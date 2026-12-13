// libguardian.so  00329880  depth=2
// calls FUN_00329c4c

void FUN_00329880(long param_1)

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  SpatialAnchorGuardianContainer *this;
  SpatialAnchorSurfaceContainer *this_00;
  RoomEntityContainer *this_01;
  ulong uVar4;
  PlaneTracker *pPVar5;
  SpatialAnchorDiscovery *pSVar6;
  RoomRealignmentEstimator *pRVar7;
  long *plVar8;
  undefined8 uVar9;
  code *pcVar10;
  long *plVar11;
  void *local_c8 [2];
  void *local_b8;
  RoomRealignmentEstimator *local_b0;
  SpatialAnchorDiscovery *local_a8;
  PlaneTracker *local_a0;
  RoomEntityContainer *local_98;
  SpatialAnchorSurfaceContainer *local_90;
  SpatialAnchorGuardianContainer *local_88;
  undefined **local_80;
  long lStack_78;
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar11 = (long *)(param_1 + 0xc0);
  iVar3 = (**(code **)(*(long *)*plVar11 + 0x10))();
  this = operator_new(0x108);
  OVR::Guardian::SpatialAnchorGuardianContainer::SpatialAnchorGuardianContainer(this,iVar3);
  local_88 = this;
  this_00 = operator_new(0xd0);
  OVR::Guardian::SpatialAnchorSurfaceContainer::SpatialAnchorSurfaceContainer(this_00,iVar3);
  local_90 = this_00;
  this_01 = operator_new(0xd8);
  OVR::Guardian::RoomEntityContainer::RoomEntityContainer(this_01,iVar3,1);
  local_98 = this_01;
  uVar4 = (**(code **)(*(long *)*plVar11 + 0x58))((long *)*plVar11,8);
  if ((uVar4 & 1) == 0) {
    local_a0 = (PlaneTracker *)0x0;
  }
  else {
    pPVar5 = operator_new(0x28);
    OVR::Guardian::PlaneTracker::PlaneTracker(pPVar5);
    local_a0 = pPVar5;
  }
  pSVar6 = operator_new(0x90);
  if (*plVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00333afc();
  }
  OVR::Guardian::SpatialAnchorDiscovery::SpatialAnchorDiscovery(pSVar6,1000000000,3000000000,99);
  local_a8 = pSVar6;
  pRVar7 = operator_new(0x48);
  OVR::Guardian::RoomRealignmentEstimator::RoomRealignmentEstimator(pRVar7,2,false);
  local_b0 = pRVar7;
  FUN_00329c4c(local_c8,&local_88,&local_90,&local_98,&local_a0,&local_a8,&local_b0,param_1 + 0xd0,
               plVar11);
  pvVar2 = local_c8[0];
  local_c8[0] = (void *)0x0;
  plVar8 = *(long **)(param_1 + 0x218);
  *(void **)(param_1 + 0x218) = pvVar2;
  if (plVar8 == (long *)0x0) {
    local_c8[0] = (void *)0x0;
  }
  else {
    (**(code **)(*plVar8 + 8))();
    pvVar2 = local_c8[0];
    local_c8[0] = (void *)0x0;
    if (pvVar2 != (void *)0x0) {
      FUN_00333b64(pvVar2);
      operator_delete(pvVar2);
    }
  }
  pRVar7 = local_b0;
  local_b0 = (RoomRealignmentEstimator *)0x0;
  if (pRVar7 != (RoomRealignmentEstimator *)0x0) {
    operator_delete(pRVar7);
  }
  FUN_00333b08(&local_a8,0);
  pPVar5 = local_a0;
  local_a0 = (PlaneTracker *)0x0;
  if (pPVar5 != (PlaneTracker *)0x0) {
    operator_delete(pPVar5);
  }
  FUN_00333a94(&local_98,0);
  FUN_00333a94(&local_90,0);
  FUN_0033398c(&local_88,0);
  if (2 < (DAT_005267c0 & 0xf)) {
    iVar3 = (**(code **)(*(long *)*plVar11 + 0x10))();
    FUN_00333dc8(&PTR_s_GuardianMapDataMgr_005267b0,3,"setting max anchors to: {}",0x1a,(long)iVar3)
    ;
  }
  uVar9 = FUN_002ebfe4();
  FUN_002ca5f0(local_c8,"SpatialAnchorPipeline");
  local_80 = &PTR_FUN_0050d4a8;
  lStack_78 = param_1;
  local_60 = &local_80;
  FUN_002fdfcc(uVar9,local_c8,&local_80);
  if (&local_80 == local_60) {
    pcVar10 = (code *)(*local_60)[4];
  }
  else {
    if (local_60 == (undefined ***)0x0) goto LAB_00329af0;
    pcVar10 = (code *)(*local_60)[5];
  }
  (*pcVar10)();
LAB_00329af0:
  if (((ulong)local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

