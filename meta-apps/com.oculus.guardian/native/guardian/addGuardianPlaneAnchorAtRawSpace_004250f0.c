// libguardian.so  004250f0  depth=0
// refs "addGuardianPlaneAnchorAtRawSpace"

/* OVR::Guardian::SpatialAnchorPipeline::addGuardianPlaneAnchorAtRawSpace(XrSession_T* const&,
   XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OVR::Guardian::GuardianData const&) */

void OVR::Guardian::SpatialAnchorPipeline::addGuardianPlaneAnchorAtRawSpace
               (undefined8 *param_1_00,long param_1,undefined8 param_2,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined1 auVar6 [16];
  byte local_70;
  undefined7 uStack_6f;
  __shared_weak_count *local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  FUN_002ca5f0(&local_70,"addGuardianPlaneAnchorAtRawSpace");
  uVar3 = FUN_004215cc(uVar1,5,&local_70);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((uVar3 & 1) != 0) {
    (**(code **)(**(long **)(param_1 + 0x10) + 0x138))
              (&local_70,*(long **)(param_1 + 0x10),param_5,param_4,param_2,param_6);
    plVar4 = (long *)CONCAT71(uStack_6f,local_70);
    if (plVar4 != (long *)0x0) {
      if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
        auVar6 = (**(code **)(*plVar4 + 0x18))();
        FUN_00334164(PTR_channel_005232d0,5,"{} newAnchor uuid: {}",0x15,
                     "addGuardianPlaneAnchorAtRawSpace",0x20,auVar6._0_8_,auVar6._8_8_);
        plVar4 = (long *)CONCAT71(uStack_6f,local_70);
      }
      (**(code **)(*plVar4 + 0x28))(param_1_00);
      if ((local_68 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)local_68 + 0x10))(local_68);
        std::__ndk1::__shared_weak_count::__release_weak(local_68);
      }
      goto LAB_00425268;
    }
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_68 + 0x10))(local_68);
      std::__ndk1::__shared_weak_count::__release_weak(local_68);
    }
  }
  *param_1_00 = 0;
  param_1_00[1] = 0;
LAB_00425268:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

