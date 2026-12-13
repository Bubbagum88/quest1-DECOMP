// libguardian.so  00425d98  depth=0
// refs "setLastActiveGuardian"

/* OVR::Guardian::SpatialAnchorPipeline::setLastActiveGuardian(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::setLastActiveGuardian
          (SpatialAnchorPipeline *this,long *param_2)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  __shared_weak_count *this_00;
  ulong uVar4;
  long lVar5;
  undefined8 in_x7;
  long *plVar6;
  long local_60;
  __shared_weak_count *local_58;
  byte local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
                    /* try { // try from 00425da0 to 00525db3 has its CatchHandler @ 00425e08 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00425db4 to 00525e2f has its CatchHandler @ 00425b60 */
  uVar1 = *(undefined4 *)(this + 0xac);
  FUN_002ca5f0(local_50,"setLastActiveGuardian");
  uVar4 = FUN_004215cc(uVar1,5,local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar4 & 1) != 0) {
    local_60 = *param_2;
    plVar6 = *(long **)(this + 0x10);
                    /* catch() { ... } // from try @ 00425d50 with catch @ 00425e04 */
    local_58 = (__shared_weak_count *)param_2[1];
                    /* catch() { ... } // from try @ 00425da0 with catch @ 00425e08 */
                    /* catch() { ... } // from try @ 00425d7c with catch @ 00425e0c */
    if (local_58 != (__shared_weak_count *)0x0) {
                    /* catch() { ... } // from try @ 00425d04 with catch @ 00425e10 */
      FUN_00506170(1,local_58 + 8);
    }
    (**(code **)(*plVar6 + 0x120))(plVar6,&local_60);
    this_00 = local_58;
    if ((local_58 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)this_00 + 0x10))(this_00);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      if (*param_2 == 0) {
        FUN_002ca5f0(local_50,"null");
      }
      else {
        FUN_002debcc(local_50,*param_2 + 0xa0);
      }
      uVar4 = (ulong)(local_50[0] >> 1);
      pvVar3 = (void *)((ulong)local_50 | 1);
      if ((local_50[0] & 1) != 0) {
        uVar4 = local_48;
        pvVar3 = local_40;
      }
      FUN_00334b6c(PTR_channel_005232d0,5,"{} setting last active to {} {}",0x1f,
                   "setLastActiveGuardian",0x15,*param_2,in_x7,pvVar3,uVar4);
      if ((local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

