// libguardian.so  00427538  depth=1
// calls isAnchorTrackedThisFrame

/* OVR::Guardian::SpatialAnchorPipeline::isRoomEntityDataTracked(unsigned int) const */

uint __thiscall
OVR::Guardian::SpatialAnchorPipeline::isRoomEntityDataTracked
          (SpatialAnchorPipeline *this,uint param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
                    /* try { // try from 0042754c to 00527567 has its CatchHandler @ 00428604 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(this + 0x20) + 0x100))(&local_48,*(long **)(this + 0x20),param_1);
  if (local_48 == 0) {
                    /* try { // try from 004275a8 to 00528607 has its CatchHandler @ 00427500 */
    if ((PTR_channel_005232d0[0x10] & 0xf) != 0) {
      FUN_0031c09c(PTR_channel_005232d0,1,"{} room entity {} not available",0x1f,
                   "isRoomEntityDataTracked",0x17,param_1);
    }
  }
  else if (*(long *)(local_48 + 8) != 0 || *(long *)(local_48 + 0x10) != 0) {
                    /* try { // try from 0042758c to 005275a7 has its CatchHandler @ 00428600 */
    uVar2 = isAnchorTrackedThisFrame(this);
    goto LAB_004275dc;
  }
  uVar2 = 0;
LAB_004275dc:
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

