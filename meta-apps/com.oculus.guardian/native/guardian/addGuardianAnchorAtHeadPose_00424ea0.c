// libguardian.so  00424ea0  depth=0
// refs "addGuardianAnchorAtHeadPose"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorPipeline::addGuardianAnchorAtHeadPose(XrSession_T* const&,
   XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OVR::Guardian::GuardianData const&) */

void OVR::Guardian::SpatialAnchorPipeline::addGuardianAnchorAtHeadPose
               (undefined8 *param_1_00,long param_1,undefined8 param_2,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  long lVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined4 local_78;
  long *local_68;
  __shared_weak_count *local_60;
  long local_58;
  
                    /* try { // try from 00424eb4 to 00524ecb has its CatchHandler @ 00424f10 */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00424ecc to 00524f2b has its CatchHandler @ 00424e68 */
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  FUN_002ca5f0(&local_90,"addGuardianAnchorAtHeadPose");
  uVar4 = FUN_004215cc(uVar1,5,&local_90);
  if ((local_90 & 1) != 0) {
                    /* catch() { ... } // from try @ 00424eb4 with catch @ 00424f10 */
    operator_delete(local_80);
  }
  puVar3 = PTR_channel_005232d0;
  if ((uVar4 & 1) != 0) {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      FUN_00333f78(PTR_channel_005232d0,5,"{} ",3,"addGuardianAnchorAtHeadPose",0x1b);
    }
    local_80 = (void *)0x0;
    local_78 = 0;
    uStack_88 = _UNK_0020f568;
    local_90 = _DAT_0020f560;
    (**(code **)(**(long **)(param_1 + 0x10) + 0x130))
              (&local_68,*(long **)(param_1 + 0x10),param_5,param_4,&local_90,param_2,param_6);
    if (local_68 != (long *)0x0) {
      if (4 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
        auVar6 = (**(code **)(*local_68 + 0x18))();
        FUN_00334164(PTR_channel_005232d0,5,"{} newAnchor uuid: {}",0x15,
                     "addGuardianAnchorAtHeadPose",0x1b,auVar6._0_8_,auVar6._8_8_);
      }
      (**(code **)(*local_68 + 0x28))(param_1_00);
      if ((local_60 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)local_60 + 0x10))(local_60);
        std::__ndk1::__shared_weak_count::__release_weak(local_60);
      }
      goto LAB_00425068;
    }
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_60 + 0x10))(local_60);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
    }
  }
  *param_1_00 = 0;
  param_1_00[1] = 0;
LAB_00425068:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

