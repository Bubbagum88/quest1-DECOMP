// libguardian.so  004211a8  depth=0
// calls addBreadcrumbsEventForJsonData
// refs "Starting SA pipeline, session: {}, num guardians: {}, num surfaces: {}, num room entities: {}, currentTime: {}"

/* OVR::Guardian::SpatialAnchorPipeline::start(XrSession_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::start
          (SpatialAnchorPipeline *this,undefined8 param_1,undefined8 param_3)

{
  undefined4 uVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  SpatialAnchorPipeline *pSVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined1 auStack_120 [8];
  __shared_weak_count *local_118;
  undefined1 auStack_110 [8];
  __shared_weak_count *local_108;
  undefined1 auStack_100 [8];
  __shared_weak_count *local_f8;
  vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
  avStack_f0 [24];
  vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
  avStack_d8 [24];
  vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
  avStack_c0 [24];
  long local_a8;
  long lStack_a0;
  undefined8 local_98;
  long local_90;
  long lStack_88;
  undefined8 local_80;
  ulong local_78;
  ulong uStack_70;
  void *local_68;
  undefined1 local_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(this + 0xac);
  FUN_002ca5f0(&local_78,"start");
  uVar5 = FUN_004215cc(uVar1,1,&local_78);
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  if ((uVar5 & 1) != 0) {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = (void *)0x0;
    local_90 = 0;
    lStack_88 = 0;
    local_80 = 0;
    local_a8 = 0;
    lStack_a0 = 0;
    local_98 = 0;
    plVar6 = *(long **)(this + 0x40);
    if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00333afc();
    }
    (**(code **)(*plVar6 + 0x20))(plVar6,&local_78,&local_90,&local_a8);
    if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
                    /* try { // try from 004212a0 to 005212a7 has its CatchHandler @ 004213dc */
                    /* try { // try from 004212dc to 005212ef has its CatchHandler @ 004213d8 */
      arvr::logging::detail::
      LogFormatter<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
      ::
      fmtAndLog<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
                ((LogFormatter<void_const*,unsigned_long,unsigned_long,unsigned_long,OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>>
                  *)PTR_channel_005232d0,5,
                 "Starting SA pipeline, session: {}, num guardians: {}, num surfaces: {}, num room entities: {}, currentTime: {}"
                 ,0x6e,param_1,((long)(uStack_70 - local_78) >> 6) * -0x3333333333333333,
                 (lStack_88 - local_90 >> 4) * -0x71c71c71c71c71c7,
                 (lStack_a0 - local_a8 >> 3) * -0x70a3d70a3d70a3d7,param_3);
    }
    local_60[0] = 1;
                    /* try { // try from 004212f0 to 005213f7 has its CatchHandler @ 00420f5c */
    std::__ndk1::
    vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>::vector
              (avStack_c0,(vector *)&local_78);
    std::__ndk1::
    vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::vector
              (avStack_d8,(vector *)&local_90);
    pSVar7 = (SpatialAnchorPipeline *)
             std::__ndk1::
             vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
             ::vector(avStack_f0,(vector *)&local_a8);
    addBreadcrumbsEventForJsonData(pSVar7,local_60,avStack_c0,avStack_d8,avStack_f0);
    FUN_00333c44(avStack_f0);
    FUN_002fb6a4(avStack_d8);
    FUN_00333d48(avStack_c0);
    uVar4 = uStack_70;
    for (uVar5 = local_78; lVar8 = lStack_88, lVar10 = local_90, uVar5 != uVar4;
        uVar5 = uVar5 + 0x140) {
      plVar6 = *(long **)(this + 0x10);
      FUN_0041fe34(auStack_100,local_60,uVar5);
      (**(code **)(*plVar6 + 0x128))(plVar6,param_1,uVar5 + 0xa0,0,auStack_100);
      p_Var3 = local_f8;
      if ((local_f8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
    for (; lVar9 = lStack_a0, lVar11 = local_a8, lVar10 != lVar8; lVar10 = lVar10 + 0x90) {
      plVar6 = *(long **)(this + 0x18);
                    /* catch() { ... } // from try @ 004210f8 with catch @ 004213d0 */
                    /* catch() { ... } // from try @ 004210b4 with catch @ 004213d4 */
      FUN_00428cec(auStack_110,local_60,lVar10);
                    /* catch() { ... } // from try @ 004212dc with catch @ 004213d8 */
                    /* catch() { ... } // from try @ 004212a0 with catch @ 004213dc */
      (**(code **)(*plVar6 + 0x110))(plVar6,param_1,lVar10 + 0x40,0,auStack_110);
      p_Var3 = local_108;
      if ((local_108 != (__shared_weak_count *)0x0) &&
         (lVar9 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar9 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
    for (; lVar11 != lVar9; lVar11 = lVar11 + 200) {
      plVar6 = *(long **)(this + 0x20);
      FUN_00428e34(auStack_120,local_60,lVar11);
      (**(code **)(*plVar6 + 0x130))(plVar6,param_1,lVar11 + 8,0,auStack_120);
      p_Var3 = local_118;
      if ((local_118 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
    *(undefined4 *)(this + 0xac) = 5;
    FUN_00333c44(&local_a8);
    FUN_002fb6a4(&local_90);
    FUN_00333d48(&local_78);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

