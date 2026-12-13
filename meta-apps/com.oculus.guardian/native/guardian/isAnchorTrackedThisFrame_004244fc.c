// libguardian.so  004244fc  depth=0
// refs "Attempted to call {} for anchor {} that does not exist in the surface or guardian containers."

/* OVR::Guardian::SpatialAnchorPipeline::isAnchorTrackedThisFrame(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>)
   const */

uint OVR::Guardian::SpatialAnchorPipeline::isAnchorTrackedThisFrame
               (ulong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long *local_90;
  __shared_weak_count *local_88;
  long *local_80;
  __shared_weak_count *local_78;
  byte local_70;
  undefined7 uStack_6f;
  __shared_weak_count *local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  local_58 = param_2;
  uStack_50 = param_3;
  FUN_002ca5f0(&local_70,"isAnchorTrackedThisFrame");
  uVar6 = FUN_004215cc(uVar1,5,&local_70);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  puVar3 = PTR_channel_005232d0;
  if ((uVar6 & 1) != 0) {
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
      FUN_00334164(PTR_channel_005232d0,5,"{} uuid: {}",0xb,"isAnchorTrackedThisFrame",0x18,local_58
                   ,uStack_50);
    }
    (**(code **)(**(long **)(param_1 + 0x10) + 0x68))
              (&local_70,*(long **)(param_1 + 0x10),&local_58);
    if ((long *)CONCAT71(uStack_6f,local_70) == (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 0x18) + 0x68))
                (&local_80,*(long **)(param_1 + 0x18),&local_58);
      if (local_80 == (long *)0x0) {
        (**(code **)(**(long **)(param_1 + 0x20) + 0x68))
                  (&local_90,*(long **)(param_1 + 0x20),&local_58);
        bVar4 = local_90 == (long *)0x0;
        if (local_90 != (long *)0x0) {
          param_1 = (**(code **)(*local_90 + 0xa0))();
          param_1 = param_1 & 0xffffffff;
        }
        uVar5 = (uint)param_1;
        if ((local_88 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar7 == 0)) {
          (**(code **)(*(long *)local_88 + 0x10))(local_88);
          std::__ndk1::__shared_weak_count::__release_weak(local_88);
        }
      }
      else {
        uVar5 = (**(code **)(*local_80 + 0xa0))();
        bVar4 = false;
      }
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)local_78 + 0x10))(local_78);
        std::__ndk1::__shared_weak_count::__release_weak(local_78);
      }
    }
    else {
      uVar5 = (**(code **)(*(long *)CONCAT71(uStack_6f,local_70) + 0xa0))();
      bVar4 = false;
    }
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar7 == 0)) {
      (**(code **)(*(long *)local_68 + 0x10))(local_68);
      std::__ndk1::__shared_weak_count::__release_weak(local_68);
    }
    if (!bVar4) goto LAB_0042464c;
    if ((puVar3[0x10] & 0xf) != 0) {
      FUN_00334164(PTR_channel_005232d0,1,
                   "Attempted to call {} for anchor {} that does not exist in the surface or guardian containers."
                   ,0x5d,"isAnchorTrackedThisFrame",0x18,local_58,uStack_50);
    }
  }
  uVar5 = 0;
LAB_0042464c:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return uVar5 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

