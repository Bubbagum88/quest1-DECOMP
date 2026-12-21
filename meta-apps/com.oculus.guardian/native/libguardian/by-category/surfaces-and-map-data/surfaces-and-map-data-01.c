// surfaces-and-map-data part 1 of 5. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003c48a4  BoundaryTransformTree::CreatePolygonNode  [checklist]
//   003c4ca0  BoundaryTransformTree::ReparentPolygonNode  [checklist]
//   00439654  ComputeBoundsForPolygon  [symbol]
//   0043a9ec  GenerateSmoothPolygonFromVoxelGrid  [symbol]
//   0043baec  GenerateSmoothPolygonFromVoxelGrid  [symbol]
//   0043d370  GetJsonRequestStringFromSurfaceType  [symbol]
//   0043d230  GetStringFromSurfaceType  [symbol]
//   0043d4b0  GetSurfaceTypeAttributes  [symbol]
//   0043d0d0  GetSurfaceTypeFromString  [symbol]
//   0032cfa0  Guardian::MapDataStateDump  [checklist]
//   0032fba0  Guardian::ForceGuardianSetup  [checklist]
//   00330980  Guardian::CancelForcedSetup  [checklist]
//   003dc958  Guardian::StandaloneSurfaceDrawingStep  [checklist]
//   002e8a30  GuardianBoundary::Draw  [tag]
//   00390604  GuardianHazard::UpdateFrame  [checklist]
//   003906e4  GuardianHazard::UpdateVisibility  [checklist]
//   0032c5b4  GuardianMapDataMgr__FUN_0032c5b4  [neighbor]
//   0032c648  GuardianMapDataMgr__FUN_0032c648  [neighbor]
//   0032ce08  GuardianMapDataMgr__FUN_0032ce08  [neighbor]
//   0032ce9c  GuardianMapDataMgr__FUN_0032ce9c  [neighbor]
//   0032cf30  GuardianMapDataMgr__FUN_0032cf30  [neighbor]
//   0032dc80  GuardianMapDataMgr__FUN_0032dc80  [neighbor]
//   0032dcf8  GuardianMapDataMgr__FUN_0032dcf8  [neighbor]
//   0032dd00  GuardianMapDataMgr__FUN_0032dd00  [neighbor]
//   003a9a78  GuardianMapDataMgr::ShouldUpdateAnchorData  [checklist]
//   003352f0  GuardianMapMgr::Init  [checklist]
//   00335890  GuardianMapMgr::WatchRelocalization  [checklist]
//   0037a0e4  GuardianSurface__FUN_0037a0e4  [neighbor]
//   0037a0f4  GuardianSurface__FUN_0037a0f4  [neighbor]
//   0037a104  GuardianSurface__FUN_0037a104  [neighbor]
//   0037a114  GuardianSurface__FUN_0037a114  [neighbor]
//   00383af0  GuardianSurface::UpdateInUseAndAlpha  [checklist]
//   003841f0  GuardianSurface::ComputeDrawAlpha  [checklist]
//   00384410  GuardianSurface::IsHidden  [checklist]
//   0037dbb4  GuardianSurfaceComponent__FUN_0037dbb4  [neighbor]
//   0037f6dc  GuardianSurfaceComponent__FUN_0037f6dc  [neighbor]
//   0037f894  GuardianSurfaceComponent__FUN_0037f894  [neighbor]
//   0037fa68  GuardianSurfaceComponent__FUN_0037fa68  [neighbor]
//   0037fb8c  GuardianSurfaceComponent::Draw  [checklist]
//   00382ed8  GuardianSurfaceCrosshairs::Draw  [checklist]
//   003e75c8  GuardianSurfaceData::FieldList  [checklist]
//   00383f74  GuardianSurfaceDistanceCalculationMgr__FUN_00383f74  [neighbor]
//   0038402c  GuardianSurfaceDistanceCalculationMgr__FUN_0038402c  [neighbor]
//   0038453c  GuardianSurfaceDistanceCalculationMgr__FUN_0038453c  [neighbor]
//   00384618  GuardianSurfaceDistanceCalculationMgr__FUN_00384618  [neighbor]
//   00386640  GuardianSurfaceDrawCursorComponent::Draw  [checklist]
//   0038701c  GuardianSurfaceHelper::IsSurfaceSizeValid  [checklist]
//   00387300  GuardianSurfaceHelper::OrientEdgeTowardUser  [checklist]
//   00387638  GuardianSurfaceHelper__FUN_00387638  [neighbor]
//   003876a8  GuardianSurfaceHelper__FUN_003876a8  [neighbor]
//   00387940  GuardianSurfaceHelper::GetMaxLengthCursorLocation  [checklist]
//   00388248  GuardianSurfaceHelper::SortWallsIntoChain  [checklist]
//   003884ac  GuardianSurfaceHelper::TwoHandDrawStep  [checklist]
//   00388648  GuardianSurfaceHelper::DrawSurfaceWithDualInputs  [checklist]
//   003887fc  GuardianSurfaceHelper::PointerHitBothHands  [checklist]
//   00388998  GuardianSurfaceHelper::WhichHandPointsAtSurface  [checklist]
//   00388bf0  GuardianSurfaceHelper::GetSurfaceCenter  [checklist]
//   00389128  GuardianSurfaceHelper__FUN_00389128  [neighbor]
//   0038923c  GuardianSurfaceHelper::IsHandInsideWallFootprint  [checklist]
//   003894c8  GuardianSurfaceHelper__FUN_003894c8  [neighbor]

// ==== 003c48a4  FUN_003c48a4  size=824

void FUN_003c48a4(long *param_1,long param_2,long *param_3,long *param_4,byte *param_5)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  void *pvVar4;
  byte *pbVar5;
  __shared_weak_count *this;
  int iVar6;
  long *plVar7;
  long lVar8;
  char *pcVar9;
  __shared_weak_count *p_Var10;
  byte *local_a8;
  __shared_weak_count *local_a0;
  byte *local_98;
  __shared_weak_count *p_Stack_90;
  byte local_88;
  undefined7 uStack_87;
  void *local_80;
  void *local_78;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  bVar2 = *param_5;
  if ((bVar2 & 1) == 0) {
    iVar6 = strcmp((char *)(param_5 + 1)," ");
    if ((iVar6 == 0) || (bVar2 >> 1 == 0)) goto LAB_003c4a54;
LAB_003c4928:
    plVar7 = (long *)*param_3;
    if (plVar7 != (long *)0x0) {
      lVar8 = *param_4;
      lVar1 = param_4[1];
      if (lVar8 != lVar1) {
        do {
          FUN_002ce240(&local_88,lVar8);
          pvVar4 = (void *)CONCAT71(uStack_87,local_88);
          if ((ulong)(((long)local_80 - (long)pvVar4 >> 2) * -0x5555555555555555) < 3) {
            FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                         "Each polygon must have at least 3 verts.");
            *param_1 = 0;
            param_1[1] = 0;
            if ((void *)CONCAT71(uStack_87,local_88) != (void *)0x0) {
              operator_delete((void *)CONCAT71(uStack_87,local_88));
            }
            goto LAB_003c4a70;
          }
          if (pvVar4 != (void *)0x0) {
            local_80 = pvVar4;
            operator_delete(pvVar4);
          }
          lVar8 = lVar8 + 0x18;
        } while (lVar1 != lVar8);
        plVar7 = (long *)*param_3;
      }
      (**(code **)(*plVar7 + 0x70))(&local_88);
      FUN_003c6154(&local_98,auStack_70,param_4,param_5,&local_88);
      this = p_Stack_90;
      pbVar5 = local_98;
      local_98 = (byte *)0x0;
      p_Stack_90 = (__shared_weak_count *)0x0;
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
      (**(code **)(*(long *)pbVar5 + 0x70))(&local_88,pbVar5);
      lVar8 = FUN_003c5f88(param_2 + 0x28,&local_88);
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
      if (param_2 + 0x30 == lVar8) {
        (**(code **)(*(long *)pbVar5 + 0x70))(&local_88,pbVar5);
        local_98 = &local_88;
        lVar8 = FUN_003c6094(param_2 + 0x28,&local_88,&DAT_0024b333,&local_98,auStack_70);
        if (this != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this + 8);
        }
        p_Var10 = *(__shared_weak_count **)(lVar8 + 0x40);
        *(byte **)(lVar8 + 0x38) = pbVar5;
        *(__shared_weak_count **)(lVar8 + 0x40) = this;
        if ((p_Var10 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var10 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
        }
        if ((local_88 & 1) != 0) {
          operator_delete(local_78);
        }
        param_3 = (long *)*param_3;
        local_a8 = pbVar5;
        local_a0 = this;
        if (this != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this + 8);
        }
        (**(code **)(*param_3 + 0x48))(param_3,&local_a8);
        p_Var10 = local_a0;
        if ((local_a0 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
        }
        *param_1 = (long)pbVar5;
        param_1[1] = (long)this;
      }
      else {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                     "There is already a node with this name.");
        *param_1 = 0;
        param_1[1] = 0;
        if ((this != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar8 == 0)) {
          (**(code **)(*(long *)this + 0x10))(this);
          std::__ndk1::__shared_weak_count::__release_weak(this);
        }
      }
      goto LAB_003c4a70;
    }
    pcVar9 = "Polygon parent cannot be null.";
  }
  else {
    iVar6 = strcmp(*(char **)(param_5 + 0x10)," ");
    if ((iVar6 != 0) && (*(long *)(param_5 + 8) != 0)) goto LAB_003c4928;
LAB_003c4a54:
    pcVar9 = "Invalid Node Name for Transform";
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",pcVar9);
  *param_1 = 0;
  param_1[1] = 0;
LAB_003c4a70:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003c4ca0  FUN_003c4ca0  size=792

void FUN_003c4ca0(undefined1 param_1 [16],float param_2,float param_3,undefined8 param_4,
                 long *param_5,long *param_6)

{
  undefined8 *puVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  char *pcVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  long local_d0;
  __shared_weak_count *local_c8;
  long local_c0;
  __shared_weak_count *local_b8;
  undefined1 auStack_b0 [24];
  float local_98;
  byte local_90 [16];
  void *local_80;
  long *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((*param_5 == 0) || ((long *)*param_6 == (long *)0x0)) {
    pcVar8 = "New Parent and Polygon Node cannot be null.";
  }
  else {
    iVar4 = (**(code **)(*(long *)*param_6 + 0x80))();
    if (iVar4 == 1) {
      (**(code **)(*(long *)*param_6 + 0x70))(local_90);
      FUN_003c505c(&local_78,param_4,local_90);
      if ((local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      if (local_78 == (long *)0x0) {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                     "Old Parent not found, cannot reparent node with no parent.");
      }
      else {
        uVar5 = (**(code **)(*(long *)*param_5 + 0x58))();
        plVar6 = (long *)(**(code **)(*(long *)*param_6 + 0x90))();
        plVar7 = (long *)(**(code **)(*(long *)*param_6 + 0x88))();
        lVar9 = *plVar7;
        lVar11 = plVar7[1];
        if (lVar11 != lVar9) {
          uVar13 = 0;
          do {
            plVar10 = (long *)(lVar9 + uVar13 * 0x18);
            if (plVar10[1] != *plVar10) {
              lVar11 = 0;
              uVar12 = 0;
              do {
                FUN_002e4804(auStack_b0,uVar5);
                fVar14 = (float)FUN_002d1ec8(auStack_b0,*(long *)(*plVar7 + uVar13 * 0x18) + lVar11)
                ;
                fVar15 = param_2 + SUB84(auStack_b0._16_8_,4);
                param_2 = param_3 + local_98;
                puVar1 = (undefined8 *)(*(long *)(*plVar6 + uVar13 * 0x18) + lVar11);
                *puVar1 = CONCAT44(fVar15,fVar14 + (float)auStack_b0._16_8_);
                *(float *)(puVar1 + 1) = param_2;
                lVar9 = *plVar7;
                uVar12 = uVar12 + 1;
                lVar11 = lVar11 + 0xc;
                plVar10 = (long *)(lVar9 + uVar13 * 0x18);
              } while (uVar12 < (ulong)((plVar10[1] - *plVar10 >> 2) * -0x5555555555555555));
              lVar11 = plVar7[1];
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < (ulong)((lVar11 - lVar9 >> 3) * -0x5555555555555555));
        }
        local_c0 = *param_6;
        local_b8 = (__shared_weak_count *)param_6[1];
        if (local_b8 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,local_b8 + 8);
        }
        (**(code **)(*local_78 + 0x78))(local_78,&local_c0);
        p_Var3 = local_b8;
        if ((local_b8 != (__shared_weak_count *)0x0) &&
           (lVar9 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar9 == 0)) {
          (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
        }
        local_d0 = *param_6;
        param_5 = (long *)*param_5;
        local_c8 = (__shared_weak_count *)param_6[1];
        if (local_c8 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,local_c8 + 8);
        }
        (**(code **)(*param_5 + 0x48))(param_5,&local_d0);
        p_Var3 = local_c8;
        if ((local_c8 != (__shared_weak_count *)0x0) &&
           (lVar9 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar9 == 0)) {
          (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
        }
      }
      if ((local_70 != (__shared_weak_count *)0x0) &&
         (lVar9 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar9 == 0)) {
        (**(code **)(*(long *)local_70 + 0x10))(local_70);
        std::__ndk1::__shared_weak_count::__release_weak(local_70);
      }
      goto LAB_003c4f38;
    }
    pcVar8 = "Cannot reparent non-polygon node.";
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",pcVar8);
LAB_003c4f38:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00439654  ComputeBoundsForPolygon  size=216

/* OVR::Guardian::GobbBuilder::ComputeBoundsForPolygon(int) */

void OVR::Guardian::GobbBuilder::ComputeBoundsForPolygon(int param_1)

{
  long lVar1;
  ulong uVar2;
  OrientedBox2d *this;
  int in_w1;
  int in_w3;
  undefined8 *in_x8;
  long lVar3;
  uint local_50;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("ComputeBoundsForPolygon");
  }
                    /* catch() { ... } // from try @ 004395f0 with catch @ 0043969c */
  local_50 = local_50 & 0xffffff00;
  this = (OrientedBox2d *)(*(long *)((ulong)(uint)param_1 + 0x70) + (long)in_w1 * 0x18);
                    /* try { // try from 004396bc to 00539707 has its CatchHandler @ 004396bc
                       catch() { ... } // from try @ 004396bc with catch @ 004396bc
                       catch() { ... } // from try @ 004397bc with catch @ 004396bc */
  if ((ulong)(*(long *)(this + 8) - *(long *)this >> 3) < 4) {
    *(uint *)(in_x8 + 4) = local_50;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
  }
  else {
    OrientedBox2d::QuickGetLargestBoxInsideNonConvexHull(this,(vector *)0x32,200,in_w3,0.9144);
  }
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
                    /* try { // try from 00439708 to 00539713 has its CatchHandler @ 004397f4 */
  if (*(long *)(lVar1 + 0x28) == lVar3) {
                    /* try { // try from 00439724 to 005397bb has its CatchHandler @ 00439808 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043a9ec  GenerateSmoothPolygonFromVoxelGrid  size=32

/* OVR::Guardian::PaintBuffers::GenerateSmoothPolygonFromVoxelGrid(std::__ndk1::vector<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >,
   std::__ndk1::allocator<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > > >&) */

void __thiscall
OVR::Guardian::PaintBuffers::GenerateSmoothPolygonFromVoxelGrid(PaintBuffers *this,vector *param_1)

{
  MarchingSquares::GenerateSmoothPolygonFromVoxelGrid
            ((uchar *)this,*(int *)(this + 0xa0000),*(int *)(this + 0xa0004),
             *(int *)(this + 0xa0008),*(int *)(this + 0xa000c),0x100,0x100,param_1);
  return;
}


// ==== 0043baec  GenerateSmoothPolygonFromVoxelGrid  size=1040

/* OVR::Guardian::MarchingSquares::GenerateSmoothPolygonFromVoxelGrid(unsigned char const*, int,
   int, int, int, int, int, std::__ndk1::vector<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >,
   std::__ndk1::allocator<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > > >&) */

void OVR::Guardian::MarchingSquares::GenerateSmoothPolygonFromVoxelGrid
               (uchar *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7,vector *param_8)

{
  float fVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  bool bVar10;
  bool bVar11;
  long lVar12;
  float *pfVar13;
  float fVar14;
  ulong uVar15;
  long lVar16;
  float fVar17;
  float *pfVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  float fVar24;
  ulong local_138;
  float *local_130;
  long lStack_128;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  ulong *local_f8;
  ulong local_f0 [4];
  undefined4 local_d0;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  long local_b0;
  
                    /* try { // try from 0043baf4 to 0053bafb has its CatchHandler @ 0043c240 */
                    /* try { // try from 0043bafc to 0053bb67 has its CatchHandler @ 0043b9bc */
  lVar7 = tpidr_el0;
  local_b0 = *(long *)(lVar7 + 0x28);
  FUN_002e53c8(param_8);
  fVar5 = (float)(param_6 - 1);
  if (param_2 < 2) {
    param_2 = 1;
  }
                    /* try { // try from 0043bb68 to 0053bb6f has its CatchHandler @ 0043c23c */
  if (param_4 < 2) {
    param_4 = 1;
  }
                    /* try { // try from 0043bb70 to 0053bbe3 has its CatchHandler @ 0043b9bc */
  if (param_3 + 1 < (int)fVar5) {
    fVar5 = (float)(param_3 + 1);
  }
  uVar6 = param_7 - 1;
  if (param_5 + 1 < (int)uVar6) {
    uVar6 = param_5 + 1;
  }
  local_118 = (undefined8 *)0x0;
  local_110 = (undefined8 *)0x0;
  local_108 = (undefined8 *)0x0;
  local_f0[1] = 0;
  local_f0[0] = 0;
  local_f0[3] = 0;
  local_f0[2] = 0;
  local_d0 = 0x3f800000;
  if (param_4 <= (int)uVar6) {
                    /* try { // try from 0043bbe4 to 0053bbeb has its CatchHandler @ 0043c214 */
                    /* try { // try from 0043bbec to 0053bc4b has its CatchHandler @ 0043b9bc */
    uVar15 = (ulong)(uint)param_4 - 1;
    do {
      uVar2 = uVar15 + 1;
      if (param_2 <= (int)fVar5) {
        fVar14 = (float)uVar15;
        fVar19 = (float)(int)fVar14 - (float)param_7 * 0.5;
        fVar19 = fVar19 + fVar19;
        fVar17 = (float)(param_2 - 1);
        do {
          fVar20 = (float)GetVoxelSample(param_1,(int)fVar17,(int)fVar14,param_6,param_7,param_6,
                                         param_7);
                    /* try { // try from 0043bc4c to 0053bc53 has its CatchHandler @ 0043c210 */
          fVar1 = (float)((int)fVar17 + 1);
          local_c0 = fVar20;
                    /* try { // try from 0043bc54 to 0053bcb3 has its CatchHandler @ 0043b9bc */
          local_bc = (float)GetVoxelSample(param_1,(int)fVar1,(int)fVar14,param_6,param_7,param_6,
                                           param_7);
          bVar10 = 0.49 <= local_bc;
          local_b8 = (float)GetVoxelSample(param_1,(int)fVar1,(int)uVar2,param_6,param_7,param_6,
                                           param_7);
          bVar11 = 0.49 <= local_b8;
                    /* try { // try from 0043bcb4 to 0053bcbb has its CatchHandler @ 0043c20c */
          pfVar13 = (float *)(uVar2 & 0xffffffff);
                    /* try { // try from 0043bcbc to 0053bd1b has its CatchHandler @ 0043b9bc */
          local_b4 = (float)GetVoxelSample(param_1,(int)fVar17,(int)uVar2,param_6,param_7,param_6,
                                           param_7);
          GenerateSmoothedEdges
                    ((MarchingSquares *)
                     (ulong)((uint)(0.49 <= fVar20) | (uint)bVar10 << 1 | (uint)bVar11 << 2 |
                            (uint)(0.49 <= local_b4) << 3),(int)&stack0xffffffffffffffa0 - 0x60,
                     pfVar13);
          pfVar13 = local_130;
          uVar4 = (int)((ulong)(lStack_128 - (long)local_130) >> 3) * -0x55555555;
                    /* try { // try from 0043bd1c to 0053bd23 has its CatchHandler @ 0043c208 */
          uVar3 = uVar4;
          if (1 < (int)uVar4) {
            uVar3 = 2;
          }
                    /* try { // try from 0043bd24 to 0053bd93 has its CatchHandler @ 0043b9bc */
          if ((int)uVar4 < 1) {
            if (local_130 != (float *)0x0) goto LAB_0043be60;
          }
          else {
            fVar20 = (float)(int)fVar17 - (float)param_6 * 0.5;
            if ((int)uVar3 < 2) {
              uVar3 = 1;
            }
            lVar16 = 0;
            fVar20 = fVar20 + fVar20;
            pfVar18 = local_130;
            do {
              fVar24 = pfVar18[1] - pfVar18[3];
              fVar23 = *pfVar18 - pfVar18[2];
              if (0.001 <= SQRT(fVar24 * fVar24 + fVar23 * fVar23)) {
                    /* try { // try from 0043bd94 to 0053bd9b has its CatchHandler @ 0043c238 */
                pfVar18[4] = fVar17;
                pfVar18[5] = fVar14;
                    /* try { // try from 0043bd9c to 0053bdd3 has its CatchHandler @ 0043b9bc */
                *pfVar18 = fVar20 + *pfVar18 + 1.5;
                pfVar18[1] = fVar19 + pfVar18[1] + 1.5;
                pfVar18[2] = fVar20 + pfVar18[2] + 1.5;
                pfVar18[3] = fVar19 + pfVar18[3] + 1.5;
                if (local_110 == local_108) {
                    /* try { // try from 0043bdd4 to 0053bddb has its CatchHandler @ 0043c234 */
                  std::__ndk1::
                  vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
                  ::__push_back_slow_path<OVR::Guardian::MarchingSquares::Edge2d_const&>
                            ((vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
                              *)&local_118,(Edge2d *)pfVar18);
                }
                else {
                  uVar22 = *(undefined8 *)(pfVar18 + 2);
                  uVar21 = *(undefined8 *)pfVar18;
                  local_110[2] = *(undefined8 *)(pfVar18 + 4);
                  local_110[1] = uVar22;
                  *local_110 = uVar21;
                  local_110 = local_110 + 3;
                }
                    /* try { // try from 0043bddc to 0053be2b has its CatchHandler @ 0043b9bc */
                puVar9 = local_110;
                puVar8 = local_118;
                local_138 = uVar15 | (ulong)(uint)fVar17 << 0x20;
                lVar12 = std::__ndk1::
                         __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                         ::find<unsigned_long>
                                   ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                                     *)local_f0,&local_138);
                uVar4 = (int)((ulong)((long)puVar9 - (long)puVar8) >> 3) * -0x55555555 <<
                        (ulong)((uint)lVar16 & 0x1f);
                if (lVar12 == 0) {
                  local_f8 = &local_138;
                    /* try { // try from 0043be2c to 0053be33 has its CatchHandler @ 0043c230 */
                    /* try { // try from 0043be34 to 0053be8b has its CatchHandler @ 0043b9bc */
                  lVar12 = std::__ndk1::
                           __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                           ::
                           __emplace_unique_key_args<unsigned_long,std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long_const&>,std::__ndk1::tuple<>>
                                     (local_f0,(piecewise_construct_t *)&local_138,&DAT_0025323a,
                                      (tuple *)&local_f8);
                  *(uint *)(lVar12 + 0x18) = uVar4;
                }
                else {
                  *(uint *)(lVar12 + 0x18) = *(uint *)(lVar12 + 0x18) | uVar4;
                }
              }
              lVar16 = lVar16 + 0x10;
              pfVar18 = pfVar18 + 6;
            } while ((ulong)uVar3 * 0x10 - lVar16 != 0);
LAB_0043be60:
            operator_delete(pfVar13);
          }
          fVar17 = fVar1;
        } while (fVar1 != fVar5);
      }
      uVar15 = uVar2;
    } while (uVar2 != uVar6);
  }
                    /* try { // try from 0043be8c to 0053be93 has its CatchHandler @ 0043c22c */
                    /* try { // try from 0043be94 to 0053becb has its CatchHandler @ 0043b9bc */
  GeneratePointsFromEdgesUsingEdgeMap
            ((vector *)&local_118,(unordered_map *)local_f0,param_6,param_7,param_8);
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
  ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                   *)local_f0);
  if (local_118 != (undefined8 *)0x0) {
    local_110 = local_118;
    operator_delete(local_118);
  }
  if (*(long *)(lVar7 + 0x28) == local_b0) {
                    /* try { // try from 0043becc to 0053bed3 has its CatchHandler @ 0043c228 */
                    /* try { // try from 0043bed4 to 0053bf1f has its CatchHandler @ 0043b9bc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043d370  GetJsonRequestStringFromSurfaceType  size=292

/* OVR::Guardian::GetJsonRequestStringFromSurfaceType(gssdk::GuardianSurfaceType) */

void OVR::Guardian::GetJsonRequestStringFromSurfaceType(undefined4 param_1)

{
  long lVar1;
  long lVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_1;
  lVar2 = std::__ndk1::
          __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
          ::find<gssdk::GuardianSurfaceType>
                    ((__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
                      *)kSurfaceTypeStringsMap,(GuardianSurfaceType *)&local_3c);
  if (lVar2 != 0) {
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(*(undefined8 *)(lVar2 + 0x20));
    }
                    /* catch() { ... } // from try @ 0043d34c with catch @ 0043d3c4 */
    return;
  }
  local_68 = 
  "const char *OVR::Guardian::GetJsonRequestStringFromSurfaceType(const gssdk::GuardianSurfaceType)"
  ;
  uStack_60 = 0x60;
  auVar5 = FUN_002e2f90(&local_68);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n == 0) goto LAB_0043d450;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_58 = uVar4 | 1;
    local_50 = __n;
    local_48 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_0043d450:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    pvVar3 = local_48;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceTypeHelper.cpp",
               "[%s] invalid surface type",pvVar3);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_58);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0043d230  GetStringFromSurfaceType  size=292

/* OVR::Guardian::GetStringFromSurfaceType(gssdk::GuardianSurfaceType) */

void OVR::Guardian::GetStringFromSurfaceType(undefined4 param_1)

{
  long lVar1;
  long lVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_1;
  lVar2 = std::__ndk1::
          __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
          ::find<gssdk::GuardianSurfaceType>
                    ((__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
                      *)kSurfaceTypeStringsMap,(GuardianSurfaceType *)&local_3c);
  if (lVar2 != 0) {
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(*(undefined8 *)(lVar2 + 0x18));
    }
    return;
  }
  local_68 = "const char *OVR::Guardian::GetStringFromSurfaceType(const gssdk::GuardianSurfaceType)"
  ;
  uStack_60 = 0x55;
  auVar5 = FUN_002e2f90(&local_68);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)(auVar5._8_4_ << 1));
                    /* try { // try from 0043d2d8 to 0053d34b has its CatchHandler @ 0043d2d8
                       catch() { ... } // from try @ 0043d2d8 with catch @ 0043d2d8
                       catch() { ... } // from try @ 0043d36c with catch @ 0043d2d8 */
    if (__n == 0) goto LAB_0043d310;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_58 = uVar4 | 1;
    local_50 = __n;
    local_48 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_0043d310:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    pvVar3 = local_48;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceTypeHelper.cpp",
               "[%s] invalid surface type",pvVar3);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_58);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0043d34c to 0053d36b has its CatchHandler @ 0043d3c4 */
  abort();
}


// ==== 0043d4b0  GetSurfaceTypeAttributes  size=320

/* OVR::Guardian::GetSurfaceTypeAttributes(gssdk::GuardianSurfaceType) */

void __thiscall OVR::Guardian::GetSurfaceTypeAttributes(undefined8 *param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  char *local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_2;
  lVar2 = FUN_002fbff8(kSurfaceTypeAttributesMap,&local_3c);
  if (lVar2 != 0) {
    uVar5 = *(undefined8 *)(lVar2 + 0x40);
    uVar7 = *(undefined8 *)(lVar2 + 0x3c);
    uVar6 = *(undefined8 *)(lVar2 + 0x34);
    uVar9 = *(undefined8 *)(lVar2 + 0x2c);
    uVar8 = *(undefined8 *)(lVar2 + 0x24);
    uVar11 = *(undefined8 *)(lVar2 + 0x1c);
    uVar10 = *(undefined8 *)(lVar2 + 0x14);
    *(undefined8 *)((long)param_1 + 0x34) = *(undefined8 *)(lVar2 + 0x48);
    *(undefined8 *)((long)param_1 + 0x2c) = uVar5;
    param_1[3] = uVar9;
    param_1[2] = uVar8;
    param_1[5] = uVar7;
    param_1[4] = uVar6;
    param_1[1] = uVar11;
    *param_1 = uVar10;
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_68 = 
  "OVR::Guardian::SurfaceTypeAttributes OVR::Guardian::GetSurfaceTypeAttributes(gssdk::GuardianSurfaceType)"
  ;
  uStack_60 = 0x68;
  auVar12 = FUN_002e2f90(&local_68);
  __n = auVar12._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
                    /* try { // try from 0043d568 to 0053d56b has its CatchHandler @ 0043d618 */
                    /* try { // try from 0043d56c to 0053d653 has its CatchHandler @ 0043d49c */
    pvVar3 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)(auVar12._8_4_ << 1));
    if (__n == 0) goto LAB_0043d5ac;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_58 = uVar4 | 1;
    local_50 = __n;
    local_48 = pvVar3;
  }
  memcpy(pvVar3,auVar12._0_8_,__n);
LAB_0043d5ac:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    pvVar3 = local_48;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceTypeHelper.cpp",
               "[%s] invalid surface type",pvVar3);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_58);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0043d0d0  GetSurfaceTypeFromString  size=324

/* OVR::Guardian::GetSurfaceTypeFromString(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void OVR::Guardian::GetSurfaceTypeFromString(basic_string *param_1)

{
  long lVar1;
  int iVar2;
  ulong __n;
  basic_string *__s2;
  long *plVar3;
  void *pvVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  char *local_60;
  undefined8 uStack_58;
  ulong local_50;
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (kSurfaceTypeStringsMap._16_8_ != 0) {
    __s2 = *(basic_string **)(param_1 + 0x10);
    plVar3 = (long *)kSurfaceTypeStringsMap._16_8_;
    if (((byte)*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
    }
    do {
      iVar2 = strcmp((char *)plVar3[3],(char *)__s2);
      if (iVar2 == 0) {
        if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail((int)plVar3[2]);
        }
        return;
      }
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
  }
  local_60 = 
  "gssdk::GuardianSurfaceType OVR::Guardian::GetSurfaceTypeFromString(const std::string &)";
  uStack_58 = 0x57;
  auVar6 = FUN_002e2f90(&local_60);
  __n = auVar6._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_50 | 1);
    local_50 = CONCAT71(local_50._1_7_,(char)(auVar6._8_4_ << 1));
    if (__n == 0) goto LAB_0043d1d0;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_50 = uVar5 | 1;
    local_48 = __n;
    local_40 = pvVar4;
  }
  memcpy(pvVar4,auVar6._0_8_,__n);
LAB_0043d1d0:
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pvVar4 = local_40;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceTypeHelper.cpp",
               "[%s] surface string not found",pvVar4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_50);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0032cfa0  FUN_0032cfa0  size=2508

void FUN_0032cfa0(long *param_1)

{
  void *pvVar1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  ulong *puVar7;
  long lVar8;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  byte local_298 [16];
  void *local_288;
  ulong local_280;
  ulong local_278;
  char *local_270;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_268 [16];
  void *local_258;
  ulong local_250;
  ulong uStack_248;
  void *local_240;
  long local_230;
  __shared_weak_count *local_228;
  byte local_220 [16];
  void *local_210;
  byte local_208 [16];
  void *local_1f8;
  float local_1ec;
  byte local_1e8 [16];
  void *local_1d8;
  byte local_1d0 [16];
  void *local_1c0;
  byte local_1b8 [16];
  void *local_1a8;
  byte local_1a0 [16];
  void *local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  byte local_170 [16];
  void *local_160;
  byte local_158 [16];
  void *local_148;
  byte local_140 [16];
  void *local_130;
  byte local_128 [16];
  void *local_118;
  byte local_110 [16];
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 auStack_98 [8];
  ulong local_90;
  char *pcStack_88;
  void *local_80;
  char *pcStack_78;
  undefined8 local_70;
  char *pcStack_68;
  undefined8 uStack_60;
  char *pcStack_58;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar5 = (**(code **)(*(long *)param_1[0x18] + 0x58))((long *)param_1[0x18],0);
  if ((uVar5 & 1) == 0) goto LAB_0032d86c;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  plVar6 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
  (**(code **)(*plVar6 + 0x198))(plVar6,&local_b0,&local_c8,&local_e0);
  FUN_002ca5f0(local_f8,"all anchors/guardian");
  FUN_002fd704(local_f8,&local_b0);
  if ((local_f8[0] & 1) != 0) {
    operator_delete(local_e8);
  }
  FUN_002ca5f0(local_110,"all anchors/surface");
  FUN_002fd704(local_110,&local_c8);
  if ((local_110[0] & 1) != 0) {
    operator_delete(local_100);
  }
  FUN_002ca5f0(local_128,"all anchors/room ent");
  FUN_002fd704(local_128,&local_e0);
  if ((local_128[0] & 1) != 0) {
    operator_delete(local_118);
  }
  FUN_002ca5f0(local_140,"tracking/inside out/status");
  (**(code **)(*(long *)param_1[0x19] + 0x98))(&local_90);
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar1 = local_80;
  }
  FUN_002fd018(local_140,pvVar1);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_140[0] & 1) != 0) {
    operator_delete(local_130);
  }
  FUN_002ca5f0(local_158,"tracking/inside out/overall status");
  (**(code **)(*(long *)param_1[0x19] + 0xa0))(&local_90);
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar1 = local_80;
  }
  FUN_002fd018(local_158,pvVar1);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_158[0] & 1) != 0) {
    operator_delete(local_148);
  }
  FUN_002ca5f0(local_170,"tracking/inside out/env status");
  (**(code **)(*(long *)param_1[0x19] + 0xa8))(&local_90);
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar1 = local_80;
  }
  FUN_002fd018(local_170,pvVar1);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_170[0] & 1) != 0) {
    operator_delete(local_160);
  }
  local_188 = 0;
  uStack_180 = 0;
  local_178 = 0;
  (**(code **)(*(long *)param_1[0x19] + 0xb0))(&local_90);
  FUN_002cfaa0(&local_188,&local_90);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  FUN_002ca5f0(local_1a0,"tracking/inside out/env status flags");
  FUN_002fd704(local_1a0,&local_188);
  if ((local_1a0[0] & 1) != 0) {
    operator_delete(local_190);
  }
  FUN_002ca5f0(local_1b8,"tracking/cst/overall status");
  (**(code **)(*(long *)param_1[0x19] + 0xb8))(&local_90);
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar1 = local_80;
  }
  FUN_002fd018(local_1b8,pvVar1);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_1b8[0] & 1) != 0) {
    operator_delete(local_1a8);
  }
  FUN_002ca5f0(local_1d0,"tracking/cst/env status");
  (**(code **)(*(long *)param_1[0x19] + 0xc0))(&local_90);
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar1 = local_80;
  }
  FUN_002fd018(local_1d0,pvVar1);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_1d0[0] & 1) != 0) {
    operator_delete(local_1c0);
  }
  FUN_002ca5f0(local_1e8,"tracking/hmd tracking type");
  (**(code **)(*(long *)param_1[0x19] + 200))(&local_90);
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar1 = local_80;
  }
  FUN_002fd018(local_1e8,pvVar1);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_1e8[0] & 1) != 0) {
    operator_delete(local_1d8);
  }
  (**(code **)(*(long *)param_1[0x19] + 0x48))((long *)param_1[0x19],&local_1ec);
  FUN_002ca5f0(local_208,"tracking/ground plane height");
  FUN_002fd018((double)local_1ec,local_208,"%f");
  if ((local_208[0] & 1) != 0) {
    operator_delete(local_1f8);
  }
  FUN_002ca5f0(local_220,"tracking/is orientation only");
  uVar5 = (**(code **)(*(long *)param_1[0x19] + 0x60))();
  pcVar3 = "IsContextPriorityExtensionPresent: true";
  if ((uVar5 & 1) == 0) {
    pcVar3 = "IsContextPriorityExtensionPresent: false";
  }
  FUN_002fd018(local_220,pcVar3 + 0x23);
  if ((local_220[0] & 1) != 0) {
    operator_delete(local_210);
  }
  if (((DAT_0052bb20 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0052bb20), iVar4 != 0)) {
    pcStack_88 = "NotValidated";
    local_90 = 0;
    pcStack_78 = "Valid";
    local_80 = (void *)0x1;
    pcStack_68 = "TooSmall";
    local_70 = 2;
    pcStack_58 = "MaxPoints";
    uStack_60 = 3;
    FUN_0032dc80(&DAT_0052bb08,&local_90,4,&local_250);
    __cxa_atexit(FUN_0032dcf8,&DAT_0052bb08,&PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_0052bb20);
  }
  if (((DAT_0052bb40 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0052bb40), iVar4 != 0)) {
    memcpy(&local_90,&DAT_0050d088,0x50);
    FUN_0032dd00(&DAT_0052bb28,&local_90,5,&local_250);
    __cxa_atexit(FUN_0032dcf8,&DAT_0052bb28,&PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_0052bb40);
  }
  local_90 = 0;
  pcStack_88 = (char *)0x0;
  local_80 = (void *)0x0;
  (**(code **)(*param_1 + 0x150))(&local_230,param_1);
  if (local_230 == 0) {
    FUN_002ca5f0(&local_250,"No Active Guardian");
    FUN_002cfaa0(&local_90,&local_250);
    local_258 = local_240;
    if ((local_250 & 1) != 0) goto LAB_0032d7e4;
  }
  else {
    FUN_002ca5f0(local_268,"Anchor UUID: ");
    FUN_002debcc(&local_280,local_230 + 0xa0);
    uVar5 = local_280 >> 1 & 0x7f;
    pcVar3 = (char *)((ulong)&local_280 | 1);
    if ((local_280 & 1) != 0) {
      uVar5 = local_278;
      pcVar3 = local_270;
    }
    puVar7 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_268,pcVar3,uVar5);
    local_240 = (void *)puVar7[2];
    uStack_248 = puVar7[1];
    local_250 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_002cfaa0(&local_90,&local_250);
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if ((local_280 & 1) != 0) {
      operator_delete(local_270);
    }
    if (((byte)local_268[0] & 1) != 0) {
      operator_delete(local_258);
    }
    FUN_002ca5f0(local_268,"IsStageActive: ");
    std::__ndk1::to_string((__ndk1 *)(ulong)*(byte *)(local_230 + 0x91),extraout_w1);
    uVar5 = local_280 >> 1 & 0x7f;
    pcVar3 = (char *)((ulong)&local_280 | 1);
    if ((local_280 & 1) != 0) {
      uVar5 = local_278;
      pcVar3 = local_270;
    }
    puVar7 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_268,pcVar3,uVar5);
    local_240 = (void *)puVar7[2];
    uStack_248 = puVar7[1];
    local_250 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_002cfaa0(&local_90,&local_250);
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if (((byte)local_280 & 1) != 0) {
      operator_delete(local_270);
    }
    if (((byte)local_268[0] & 1) != 0) {
      operator_delete(local_258);
    }
    FUN_002ca5f0(local_268,"StageStatus: ");
    local_280 = local_230 + 0xe8;
    lVar8 = FUN_00334770(&DAT_0052bb08,local_280,&DAT_0023b2f8,&local_280,auStack_98);
    puVar7 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_268,*(char **)(lVar8 + 0x28));
    local_240 = (void *)puVar7[2];
    uStack_248 = puVar7[1];
    local_250 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_002cfaa0(&local_90,&local_250);
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if (((byte)local_268[0] & 1) != 0) {
      operator_delete(local_258);
    }
    FUN_002ca5f0(local_268,"SetupMode: ");
    local_280 = local_230 + 0x94;
    lVar8 = FUN_00334770(&DAT_0052bb28,local_280,&DAT_0023b2f8,&local_280,auStack_98);
    puVar7 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_268,*(char **)(lVar8 + 0x28));
    local_240 = (void *)puVar7[2];
    uStack_248 = puVar7[1];
    local_250 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_002cfaa0(&local_90,&local_250);
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if (((byte)local_268[0] & 1) != 0) {
      operator_delete(local_258);
    }
    FUN_002ca5f0(local_268,"IsValid: ");
    std::__ndk1::to_string((__ndk1 *)(ulong)*(byte *)(local_230 + 0x90),extraout_w1_00);
    uVar5 = local_280 >> 1 & 0x7f;
    pcVar3 = (char *)((ulong)&local_280 | 1);
    if ((local_280 & 1) != 0) {
      uVar5 = local_278;
      pcVar3 = local_270;
    }
    puVar7 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_268,pcVar3,uVar5);
    local_240 = (void *)puVar7[2];
    uStack_248 = puVar7[1];
    local_250 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_002cfaa0(&local_90,&local_250);
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if ((local_280 & 1) != 0) {
      operator_delete(local_270);
    }
    if (((byte)local_268[0] & 1) != 0) {
      operator_delete(local_258);
    }
    FUN_002ca5f0(local_268,"NeedsVerify: ");
    std::__ndk1::to_string((__ndk1 *)(ulong)*(byte *)(local_230 + 0x98),extraout_w1_01);
    uVar5 = local_280 >> 1 & 0x7f;
    pcVar3 = (char *)((ulong)&local_280 | 1);
    if ((local_280 & 1) != 0) {
      uVar5 = local_278;
      pcVar3 = local_270;
    }
    puVar7 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_268,pcVar3,uVar5);
    local_240 = (void *)puVar7[2];
    uStack_248 = puVar7[1];
    local_250 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_002cfaa0(&local_90,&local_250);
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if ((local_280 & 1) != 0) {
      operator_delete(local_270);
    }
    if (((byte)local_268[0] & 1) != 0) {
LAB_0032d7e4:
      operator_delete(local_258);
    }
  }
  FUN_002ca5f0(local_298,"Active Guardian");
  FUN_002fd704(local_298,&local_90);
  if ((local_298[0] & 1) != 0) {
    operator_delete(local_288);
  }
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)local_228 + 0x10))(local_228);
    std::__ndk1::__shared_weak_count::__release_weak(local_228);
  }
  FUN_002d23dc(&local_90);
  FUN_002d23dc(&local_188);
  FUN_002d23dc(&local_e0);
  FUN_002d23dc(&local_c8);
  FUN_002d23dc(&local_b0);
LAB_0032d86c:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032fba0  FUN_0032fba0  size=3080

void FUN_0032fba0(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long *param_4,
                 int param_5)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  undefined1 uVar6;
  long lVar7;
  bool bVar8;
  __shared_weak_count *p_Var9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  undefined1 auStack_230 [8];
  __shared_weak_count *local_228;
  long local_220;
  __shared_weak_count *p_Stack_218;
  long local_210;
  __shared_weak_count *local_208;
  long local_200;
  __shared_weak_count *local_1f8;
  undefined8 *local_1f0;
  __shared_weak_count *local_1e8;
  float local_1e0;
  float fStack_1dc;
  undefined8 *local_1d8;
  __shared_weak_count *local_1d0;
  float local_1c8;
  float local_1c0;
  undefined1 auStack_1b8 [8];
  __shared_weak_count *local_1b0;
  ulong local_1a8;
  __shared_weak_count *local_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined8 local_18c;
  undefined8 local_184;
  undefined4 local_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined1 uStack_148;
  undefined8 uStack_147;
  undefined8 local_13c;
  undefined8 uStack_134;
  undefined8 local_12c;
  undefined8 uStack_124;
  undefined1 local_11c;
  undefined2 local_118;
  undefined4 local_114;
  undefined2 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined1 local_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  if (2 < (DAT_005267c0 & 0xf)) {
    FUN_0032a470(&local_1a8,param_4);
    uVar12 = (**(code **)(*param_4 + 0x40))(param_4);
    uVar13 = (ulong)&local_1a8 | 1;
    p_Var9 = (__shared_weak_count *)(local_1a8 >> 1 & 0x7f);
    if ((local_1a8 & 1) != 0) {
      uVar13 = CONCAT44(uStack_194,local_198);
      p_Var9 = local_1a0;
    }
    uVar17 = 5;
    pcVar2 = "valid";
    if ((uVar12 & 1) == 0) {
      uVar17 = 7;
      pcVar2 = "invalid";
    }
    FUN_00334c6c(&PTR_s_GuardianMapDataMgr_005267b0,3,"ForceGuardianSetup: {}, {}, {}",0x1e,uVar13,
                 p_Var9,pcVar2,uVar17,(long)param_5);
    if ((local_1a8 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_194,local_198));
    }
  }
  (**(code **)(*(long *)param_4[0x1f] + 0xf8))();
  if ((param_5 == 3) && (uVar13 = (**(code **)(*param_4 + 0x40))(param_4), (uVar13 & 1) == 0))
  goto LAB_00330774;
  (**(code **)(*param_4 + 0x150))(&local_1a8,param_4);
  p_Var9 = local_1a0;
  uVar13 = local_1a8;
  if ((local_1a0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1a0 + 8), lVar14 == 0)) {
    (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  if (uVar13 == 0) goto LAB_00330774;
  (**(code **)(*param_4 + 0x150))(&local_1a8,param_4);
  p_Var9 = local_1a0;
  cVar5 = *(char *)(local_1a8 + 0x90);
  if ((local_1a0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1a0 + 8), lVar14 == 0)) {
    (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  if (cVar5 != '\0') {
    if (param_5 != 1) {
      (**(code **)(*(long *)param_4[0x17] + 0x20))();
    }
    (**(code **)(*param_4 + 0x150))(&local_1a8,param_4);
    if (*(char *)(local_1a8 + 0x91) == '\0') {
      bVar1 = false;
    }
    else {
      (**(code **)(*param_4 + 0x150))(&local_1d8,param_4);
      p_Var9 = local_1d0;
      if (*(int *)(local_1d8 + 0x27) < 0) {
        bVar1 = false;
      }
      else {
        bVar1 = *(int *)(local_1d8 + 0x27) <
                (int)((ulong)(local_1d8[0x25] - local_1d8[0x24]) >> 3) * -0x55555555;
      }
      bVar1 = (bool)(bVar1 ^ 1);
      if ((local_1d0 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
    }
    p_Var9 = local_1a0;
    if ((local_1a0 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1a0 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
    if (bVar1) {
      (**(code **)(*param_4 + 0x150))(&local_1a8,param_4);
      *(undefined1 *)(local_1a8 + 0x91) = 0;
      if ((local_1a0 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1a0 + 8), lVar14 == 0)) {
        (**(code **)(*(long *)local_1a0 + 0x10))(local_1a0);
        std::__ndk1::__shared_weak_count::__release_weak(local_1a0);
      }
    }
    (**(code **)(*param_4 + 0x150))(auStack_1b8,param_4);
    (**(code **)(*param_4 + 0x170))(param_4,auStack_1b8);
    if ((local_1b0 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1b0 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)local_1b0 + 0x10))(local_1b0);
      std::__ndk1::__shared_weak_count::__release_weak(local_1b0);
    }
  }
  local_1a0 = (__shared_weak_count *)0x40a000003f99999a;
  local_198 = 0x3f99999a;
  local_1a8 = 0;
  uStack_194 = 0;
  uStack_190 = 0;
  local_184 = 0;
  local_18c = 0;
  local_17c = 0x3f800000;
  uStack_134 = 0;
  local_13c = 0;
  uStack_124 = 0;
  local_12c = 0;
  local_118 = 0x100;
  local_11c = 0;
  uStack_170 = 0;
  uStack_160 = 0;
  uStack_168 = 0;
  uStack_150 = 0;
  local_158 = 0;
  uStack_147 = 0;
  uStack_14f = 0;
  uStack_148 = 0;
  local_114 = 2;
  local_f0 = 0;
  local_ec = 0x3f800000;
  local_d0 = 0x3f800000;
  local_110 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  local_108 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_e8 = 0;
  local_cc = 0;
  local_c4 = 0;
  local_bc = 1;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  local_78 = 0;
  local_70 = 0xffffffff;
  local_178 = 0xbfd6666600000000;
  (**(code **)(*param_4 + 0x150))(&local_1d8,param_4);
  p_Var9 = local_1d0;
  local_1a8 = CONCAT44(local_1a8._4_4_,*(undefined4 *)local_1d8);
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
    (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  (**(code **)(*param_4 + 0x150))(&local_1d8,param_4);
  p_Var9 = local_1d0;
  uStack_100 = local_1d8[0x15];
  local_108 = local_1d8[0x14];
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
    (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  if ((param_5 == 3) || (uVar13 = (**(code **)(*param_4 + 0x40))(param_4), (uVar13 & 1) == 0)) {
LAB_003303c0:
    if (2 < (DAT_005267c0 & 0xf)) {
      arvr::logging::log(3,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "ForceGuardianSetup - overwriteGuardianForcedSetup",0x31);
    }
    plVar16 = (long *)(**(code **)(*param_4 + 0x140))(param_4);
    (**(code **)(*plVar16 + 0x98))(plVar16,local_108,uStack_100,&local_1a8);
    if (param_5 != 3) {
      bVar1 = false;
      goto LAB_00330438;
    }
    (**(code **)(*(long *)param_4[0x17] + 0x188))();
    bVar1 = false;
  }
  else {
    FUN_0032a100(param_4);
    (**(code **)(*(long *)param_4[0x16] + 0xb8))(&local_1d8);
    local_1e0 = local_1c8;
    fStack_1dc = local_1c0;
    (**(code **)(*param_4 + 0x150))(&local_1f0,param_4);
    if (*(char *)((long)local_1f0 + 0x91) == '\0') {
      bVar1 = false;
    }
    else {
      (**(code **)(*param_4 + 0x150))(&local_200,param_4);
      if (*(int *)(local_200 + 0x138) < 0) {
        bVar1 = false;
      }
      else {
        (**(code **)(*param_4 + 0x150))(&local_210,param_4);
        iVar3 = *(int *)(local_210 + 0x138);
        (**(code **)(*param_4 + 0x150))(&local_220,param_4);
        bVar1 = iVar3 < (int)((ulong)(*(long *)(local_220 + 0x128) - *(long *)(local_220 + 0x120))
                             >> 3) * -0x55555555;
        if ((p_Stack_218 != (__shared_weak_count *)0x0) &&
           (lVar14 = FUN_005061a0(0xffffffffffffffff,p_Stack_218 + 8), lVar14 == 0)) {
          (**(code **)(*(long *)p_Stack_218 + 0x10))(p_Stack_218);
          std::__ndk1::__shared_weak_count::__release_weak(p_Stack_218);
        }
        if ((local_208 != (__shared_weak_count *)0x0) &&
           (lVar14 = FUN_005061a0(0xffffffffffffffff,local_208 + 8), lVar14 == 0)) {
          (**(code **)(*(long *)local_208 + 0x10))(local_208);
          std::__ndk1::__shared_weak_count::__release_weak(local_208);
        }
      }
      p_Var9 = local_1f8;
      if ((local_1f8 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar14 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
    }
    p_Var9 = local_1e8;
    if ((local_1e8 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
    if (bVar1) {
      (**(code **)(*param_4 + 0x150))(&local_1f0,param_4);
      (**(code **)(*param_4 + 0x150))(&local_200,param_4);
      lVar14 = local_1f0[0x24];
      iVar3 = *(int *)(local_200 + 0x138);
      if ((local_1f8 != (__shared_weak_count *)0x0) &&
         (lVar15 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar15 == 0)) {
        (**(code **)(*(long *)local_1f8 + 0x10))(local_1f8);
        std::__ndk1::__shared_weak_count::__release_weak(local_1f8);
      }
      p_Var9 = local_1e8;
      if ((local_1e8 != (__shared_weak_count *)0x0) &&
         (lVar15 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar15 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      local_1f0 = (undefined8 *)0x0;
      local_200 = 0;
      fVar18 = (float)FUN_002eb1b0(lVar14 + (long)iVar3 * 0x18,&local_1e0,&local_1f0,&local_200);
    }
    else {
      (**(code **)(*param_4 + 0x150))(&local_1f0,param_4);
      puVar10 = local_1f0;
      fVar18 = (float)FUN_002d1ec8((undefined4 *)((long)local_1f0 + 0xcc),
                                   (undefined4 *)((long)local_1f0 + 0x14));
      p_Var9 = local_1e8;
      fVar20 = *(float *)((long)puVar10 + 0xdc);
      fVar22 = *(float *)((long)puVar10 + 0xe4);
      if ((local_1e8 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar14 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      fVar22 = (param_3 + fVar22) - fStack_1dc;
      fVar18 = (fVar18 + fVar20) - local_1e0;
      fVar18 = -(SQRT(fVar22 * fVar22 + fVar18 * fVar18) + -0.85);
    }
    if (-2.0 <= fVar18) goto LAB_003303c0;
    if (2 < (DAT_005267c0 & 0xf)) {
      arvr::logging::log(3,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "ForceGuardianSetup - addNewGuardian",0x23);
    }
    (**(code **)(*param_4 + 0x18))(auStack_230,param_4,&local_1a8);
    (**(code **)(*param_4 + 0x168))(param_4,auStack_230);
    if ((local_228 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)local_228 + 0x10))(local_228);
      std::__ndk1::__shared_weak_count::__release_weak(local_228);
    }
    bVar1 = true;
LAB_00330438:
    (**(code **)(*param_4 + 0x10))(param_4);
  }
  (**(code **)(*param_4 + 0x158))(&local_1d8,param_4);
  if (local_1d8 == (undefined8 *)0x0) {
    bVar8 = false;
  }
  else {
    (**(code **)(*param_4 + 0x158))(&local_1f0,param_4);
    p_Var9 = local_1e8;
    bVar8 = param_5 == 1 && *(char *)(local_1f0 + 0x12) != '\0';
    if ((local_1e8 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
  }
  p_Var9 = local_1d0;
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
    (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  if (bVar8) {
    if (2 < (DAT_005267c0 & 0xf)) {
      arvr::logging::log(3,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "ForceGuardianSetup: Copying previous guardian info over due to shortened stationary setup"
                         ,0x59);
    }
    if (!bVar1) {
      (**(code **)(*param_4 + 0x158))(&local_1d8,param_4);
      puVar11 = local_1d8;
      (**(code **)(*param_4 + 0x150))(&local_1f0,param_4);
      puVar10 = local_1f0;
      uVar21 = *puVar11;
      uVar19 = puVar11[3];
      uVar17 = puVar11[2];
      local_1f0[1] = puVar11[1];
      *local_1f0 = uVar21;
      local_1f0[3] = uVar19;
      local_1f0[2] = uVar17;
      if (puVar11 != local_1f0) {
        uVar17 = puVar11[4];
        local_1f0[5] = puVar11[5];
        local_1f0[4] = uVar17;
        uVar17 = puVar11[6];
        *(undefined4 *)(local_1f0 + 7) = *(undefined4 *)(puVar11 + 7);
        local_1f0[6] = uVar17;
        uVar17 = *(undefined8 *)((long)puVar11 + 0x3c);
        *(undefined4 *)((long)local_1f0 + 0x44) = *(undefined4 *)((long)puVar11 + 0x44);
        *(undefined8 *)((long)local_1f0 + 0x3c) = uVar17;
        memcpy(local_1f0 + 9,puVar11 + 9,0x68);
        uVar17 = puVar11[0x16];
        puVar10[0x17] = puVar11[0x17];
        puVar10[0x16] = uVar17;
        uVar4 = *(undefined4 *)(puVar11 + 0x19);
        puVar10[0x18] = puVar11[0x18];
        *(undefined4 *)(puVar10 + 0x19) = uVar4;
        uVar17 = *(undefined8 *)((long)puVar11 + 0xcc);
        *(undefined8 *)((long)puVar10 + 0xd4) = *(undefined8 *)((long)puVar11 + 0xd4);
        *(undefined8 *)((long)puVar10 + 0xcc) = uVar17;
        uVar4 = *(undefined4 *)((long)puVar11 + 0xe4);
        *(undefined8 *)((long)puVar10 + 0xdc) = *(undefined8 *)((long)puVar11 + 0xdc);
        *(undefined4 *)((long)puVar10 + 0xe4) = uVar4;
        uVar6 = *(undefined1 *)((long)puVar11 + 0xec);
        *(undefined4 *)(puVar10 + 0x1d) = *(undefined4 *)(puVar11 + 0x1d);
        *(undefined1 *)((long)puVar10 + 0xec) = uVar6;
        FUN_00307974(puVar10 + 0x1e,puVar11[0x1e],puVar11[0x1f]);
        FUN_00307974(puVar10 + 0x21,puVar11[0x21],puVar11[0x22]);
        FUN_0033338c(puVar10 + 0x24,puVar11[0x24],puVar11[0x25]);
      }
      *(undefined4 *)(puVar10 + 0x27) = *(undefined4 *)(puVar11 + 0x27);
      if ((local_1e8 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar14 == 0)) {
        (**(code **)(*(long *)local_1e8 + 0x10))(local_1e8);
        std::__ndk1::__shared_weak_count::__release_weak(local_1e8);
      }
      p_Var9 = local_1d0;
      if ((local_1d0 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
    }
    (**(code **)(*param_4 + 0x150))(&local_1d8,param_4);
    p_Var9 = local_1d0;
    *(undefined1 *)(local_1d8 + 0x12) = 0;
    if ((local_1d0 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
    (**(code **)(*param_4 + 0x150))(&local_1d8,param_4);
    p_Var9 = local_1d0;
    *(undefined1 *)((long)local_1d8 + 0x91) = 0;
    if ((local_1d0 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
  }
  (**(code **)(*param_4 + 0x150))(&local_1d8,param_4);
  *(int *)((long)local_1d8 + 0x94) = param_5;
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
    (**(code **)(*(long *)local_1d0 + 0x10))(local_1d0);
    std::__ndk1::__shared_weak_count::__release_weak(local_1d0);
  }
  FUN_002e5390(&uStack_88);
  FUN_002e5390(&uStack_a0);
  FUN_002e5390(&local_b8);
LAB_00330774:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00330980  FUN_00330980  size=972

void FUN_00330980(long *param_1)

{
  void *pvVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *p_Var3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 local_a8;
  __shared_weak_count *local_a0;
  undefined1 local_98 [8];
  __shared_weak_count *local_90;
  undefined1 local_88 [8];
  __shared_weak_count *local_80;
  undefined1 auStack_78 [8];
  __shared_weak_count *local_70;
  byte local_68;
  undefined7 uStack_67;
  __shared_weak_count *local_60;
  void *local_58;
  byte local_50;
  undefined7 uStack_4f;
  __shared_weak_count *local_48;
  void *local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (2 < (DAT_005267c0 & 0xf)) {
    FUN_0032a470(&local_50,param_1);
    (**(code **)(*param_1 + 0x158))(auStack_78,param_1);
    FUN_0032a270(&local_68,auStack_78);
    bVar7 = (local_50 & 1) != 0;
    pvVar1 = (void *)((ulong)&local_50 | 1);
    if (bVar7) {
      pvVar1 = local_40;
    }
    p_Var2 = (__shared_weak_count *)(ulong)(local_50 >> 1);
    if (bVar7) {
      p_Var2 = local_48;
    }
    p_Var3 = (__shared_weak_count *)(ulong)(local_68 >> 1);
    pvVar5 = (void *)((ulong)&local_68 | 1);
    if ((local_68 & 1) != 0) {
      p_Var3 = local_60;
      pvVar5 = local_58;
    }
    FUN_0033406c(&PTR_s_GuardianMapDataMgr_005267b0,3,
                 "GuardianMapDataMgr::CancelForcedSetup: Setting active guardian to previous guardian. MapId Should be the same cur = {} prev = {}"
                 ,0x80,pvVar1,p_Var2,pvVar5,p_Var3);
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)local_70 + 0x10))(local_70);
      std::__ndk1::__shared_weak_count::__release_weak(local_70);
    }
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
  }
  (**(code **)(*param_1 + 0x158))(&local_50,param_1);
  (**(code **)(*param_1 + 0x150))(&local_68,param_1);
  lVar8 = CONCAT71(uStack_4f,local_50);
  if (lVar8 != 0) {
    lVar6 = CONCAT71(uStack_67,local_68);
    if (lVar6 == 0) {
      if ((DAT_005267c0 & 0xf) != 0) {
        FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,1,
                     "{}: Active guardian is null, restoring previous",0x2f,"CancelForcedSetup",0x11
                    );
      }
      local_80 = local_48;
      if (local_48 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_48 + 8);
      }
      (**(code **)(*param_1 + 0x168))(param_1,local_88);
      p_Var2 = local_80;
    }
    else {
      if ((*(long *)(lVar6 + 0xa0) == *(long *)(lVar8 + 0xa0)) &&
         (*(long *)(lVar6 + 0xa8) == *(long *)(lVar8 + 0xa8))) {
        if (2 < (DAT_005267c0 & 0xf)) {
          FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,3,"{}: Restoring previous guardian.",0x20,
                       "CancelForcedSetup",0x11);
        }
        plVar9 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
        (**(code **)(*plVar9 + 0xa0))();
        goto LAB_00330cc4;
      }
      if (2 < (DAT_005267c0 & 0xf)) {
        FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,3,
                     "{}: Removing new anchor and restoring previous guardian.",0x38,
                     "CancelForcedSetup",0x11);
      }
      plVar9 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
      uVar10 = (**(code **)(*(long *)param_1[0x1d] + 0x20))();
      (**(code **)(*plVar9 + 0x58))
                (plVar9,uVar10,*(undefined8 *)(CONCAT71(uStack_67,local_68) + 0xa0),
                 *(undefined8 *)(CONCAT71(uStack_67,local_68) + 0xa8));
      local_90 = local_48;
      if (local_48 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_48 + 8);
      }
      (**(code **)(*param_1 + 0x168))(param_1,local_98);
      p_Var2 = local_90;
      if ((local_90 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      local_a8 = 0;
      local_a0 = (__shared_weak_count *)0x0;
      (**(code **)(*param_1 + 0x170))(param_1,&local_a8);
      p_Var2 = local_a0;
    }
    if ((p_Var2 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
LAB_00330cc4:
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)local_60 + 0x10))(local_60);
    std::__ndk1::__shared_weak_count::__release_weak(local_60);
  }
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)local_48 + 0x10))(local_48);
    std::__ndk1::__shared_weak_count::__release_weak(local_48);
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003dc958  FUN_003dc958  size=1136

void FUN_003dc958(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 uVar7;
  undefined1 local_60;
  undefined7 uStack_5f;
  __shared_weak_count *local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_50,(basic_string *)(*(long *)(param_1 + 8) + 0x120));
  lVar3 = FUN_002d70e4(&DAT_005327b8,local_50);
  if (lVar3 == 0) goto LAB_003dcd6c;
  uVar6 = (ulong)((byte)local_50[0] >> 1);
  uVar5 = uVar6;
  if (((byte)local_50[0] & 1) != 0) {
    uVar5 = local_48;
  }
  if (uVar5 == 9) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"drawCouch",9);
    if (iVar2 != 0) {
      uVar6 = (ulong)((byte)local_50[0] >> 1);
      goto LAB_003dc9ec;
    }
LAB_003dcae4:
    uVar7 = 0;
  }
  else {
LAB_003dc9ec:
    uVar5 = uVar6;
    if (((byte)local_50[0] & 1) != 0) {
      uVar5 = local_48;
    }
    if (uVar5 == 0xb) {
      iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_50,0,0xffffffffffffffff,"redrawCouch",0xb);
      if (iVar2 == 0) goto LAB_003dcae4;
      uVar6 = (ulong)((byte)local_50[0] >> 1);
    }
    uVar5 = uVar6;
    if (((byte)local_50[0] & 1) != 0) {
      uVar5 = local_48;
    }
    if (uVar5 == 8) {
      iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_50,0,0xffffffffffffffff,"drawDesk",8);
      if (iVar2 != 0) {
        uVar6 = (ulong)((byte)local_50[0] >> 1);
        goto LAB_003dca6c;
      }
    }
    else {
LAB_003dca6c:
      uVar5 = uVar6;
      if (((byte)local_50[0] & 1) != 0) {
        uVar5 = local_48;
      }
                    /* catch() { ... } // from try @ 003dcb78 with catch @ 003dca74 */
      if (uVar5 == 0x11) {
        iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(local_50,0,0xffffffffffffffff,"drawDeskWorkrooms",0x11);
        if (iVar2 == 0) goto LAB_003dcaec;
        uVar6 = (ulong)((byte)local_50[0] >> 1);
      }
      if (((byte)local_50[0] & 1) != 0) {
        uVar6 = local_48;
      }
      if ((uVar6 != 10) ||
         (iVar2 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(local_50,0,0xffffffffffffffff,"redrawDesk",10), iVar2 != 0)) {
        uVar7 = 0xffffffff;
        goto LAB_003dcaf0;
      }
    }
LAB_003dcaec:
    uVar7 = 1;
  }
LAB_003dcaf0:
                    /* try { // try from 003dcb04 to 004dcb33 has its CatchHandler @ 003dcbc4 */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_60);
  (**(code **)(*(long *)CONCAT71(uStack_5f,local_60) + 0xc0))
            ((long *)CONCAT71(uStack_5f,local_60),uVar7);
  if ((local_58 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_58 + 0x10))(local_58);
    std::__ndk1::__shared_weak_count::__release_weak(local_58);
  }
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
                    /* try { // try from 003dcb5c to 004dcb77 has its CatchHandler @ 003dcbc0 */
  (**(code **)(*plVar4 + 200))(plVar4,"surface_creation_setup",uVar7);
                    /* try { // try from 003dcb78 to 004dcbdf has its CatchHandler @ 003dca74 */
  uVar5 = (ulong)((byte)local_50[0] >> 1);
  if (((byte)local_50[0] & 1) != 0) {
    uVar5 = local_48;
  }
  if ((uVar5 == 0x11) &&
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_50,0,0xffffffffffffffff,"drawDeskWorkrooms",0x11), iVar2 == 0)) {
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    local_60 = 1;
    (**(code **)(*plVar4 + 0xd8))(plVar4,&local_60);
  }
  else {
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    local_60 = 0;
                    /* catch() { ... } // from try @ 003dcb5c with catch @ 003dcbc0 */
    (**(code **)(*plVar4 + 0xd8))(plVar4,&local_60);
  }
                    /* catch() { ... } // from try @ 003dcb04 with catch @ 003dcbc4 */
  uVar6 = (ulong)((byte)local_50[0] >> 1);
  uVar5 = uVar6;
  if (((byte)local_50[0] & 1) != 0) {
    uVar5 = local_48;
  }
  if (uVar5 == 8) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"drawDesk",8);
    if (iVar2 != 0) {
      uVar6 = (ulong)((byte)local_50[0] >> 1);
      goto LAB_003dcc10;
    }
LAB_003dcd2c:
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    uVar5 = (**(code **)(*plVar4 + 0x58))(plVar4,uVar7);
    if ((uVar5 & 1) == 0) {
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceDrawingEvent");
    }
    else {
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceFoundEvent");
    }
    goto LAB_003dcd6c;
  }
LAB_003dcc10:
  uVar5 = uVar6;
  if (((byte)local_50[0] & 1) != 0) {
    uVar5 = local_48;
  }
  if (uVar5 == 9) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"drawCouch",9);
    if (iVar2 == 0) goto LAB_003dcd2c;
    uVar6 = (ulong)((byte)local_50[0] >> 1);
  }
  uVar5 = uVar6;
  if (((byte)local_50[0] & 1) != 0) {
    uVar5 = local_48;
  }
  if (uVar5 == 0x11) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"drawDeskWorkrooms",0x11);
    if (iVar2 == 0) goto LAB_003dcd2c;
    uVar6 = (ulong)((byte)local_50[0] >> 1);
  }
  uVar5 = uVar6;
  if (((byte)local_50[0] & 1) != 0) {
    uVar5 = local_48;
  }
  if (uVar5 == 10) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"redrawDesk",10);
    if (iVar2 != 0) {
      uVar6 = (ulong)((byte)local_50[0] >> 1);
      goto LAB_003dccd0;
    }
  }
  else {
LAB_003dccd0:
    if (((byte)local_50[0] & 1) != 0) {
      uVar6 = local_48;
    }
    if ((uVar6 != 0xb) ||
       (iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(local_50,0,0xffffffffffffffff,"redrawCouch",0xb), iVar2 != 0))
    goto LAB_003dcd6c;
  }
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar4 + 0x1c0))(plVar4,uVar7);
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceRedrawEvent");
LAB_003dcd6c:
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
                    /* try { // try from 003dcd80 to 004dced3 has its CatchHandler @ 003dcd80
                       catch() { ... } // from try @ 003dcd80 with catch @ 003dcd80
                       catch() { ... } // from try @ 003dcee0 with catch @ 003dcd80
                       catch() { ... } // from try @ 003dcf1c with catch @ 003dcd80 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e8a30  FUN_002e8a30  size=700

void FUN_002e8a30(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 ,long param_6)

{
  mutex *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auStack_318 [248];
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 local_198;
  undefined8 local_194;
  undefined8 local_18c;
  undefined4 local_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [64];
  undefined1 auStack_118 [12];
  float local_10c;
  float local_fc;
  float local_ec;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  
  lVar5 = tpidr_el0;
  local_98 = *(long *)(lVar5 + 0x28);
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar3 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if ((iVar3 != 0) && (*(float *)(param_2 + 0xc5b0) != 0.0)) {
    uVar10 = ATrace_isEnabled();
    if ((uVar10 & 1) != 0) {
      ATrace_beginSection("GuardianBoundary::Draw");
    }
    uStack_178 = 0;
    local_184 = 0x3f800000;
    local_198 = 0x3f800000;
    local_168 = 0;
    uStack_160 = 0x3f80000000000000;
    local_170 = 0x3f800000;
    local_18c = 0;
    local_194 = 0;
    local_180 = 0x3b03126f00000000;
    FUN_002cec8c(&local_d8,param_1 + 0x164);
    uStack_cc = *(undefined4 *)(param_1 + 0x174);
    uStack_bc = *(undefined4 *)(param_1 + 0x178);
    uStack_1d8 = CONCAT44(uStack_cc,uStack_d0);
    uStack_ac = *(undefined4 *)(param_1 + 0x17c);
    uStack_1c8 = CONCAT44(uStack_bc,uStack_c0);
    uStack_1b8 = CONCAT44(uStack_ac,uStack_b0);
    local_1e0 = local_d8;
    uStack_1d0 = local_c8;
    local_1c0 = local_b8;
    uStack_1a8 = uStack_a0;
    uStack_1b0 = local_a8;
    FUN_002d8d30(auStack_158,&local_198,&local_1e0);
    FUN_002cec8c(&local_d8,param_6);
    uStack_cc = *(undefined4 *)(param_6 + 0x10);
    uStack_bc = *(undefined4 *)(param_6 + 0x14);
    uStack_218 = CONCAT44(uStack_cc,uStack_d0);
    uStack_ac = *(undefined4 *)(param_6 + 0x18);
    uStack_208 = CONCAT44(uStack_bc,uStack_c0);
    uStack_1f8 = CONCAT44(uStack_ac,uStack_b0);
    local_220 = local_d8;
    uStack_210 = local_c8;
    local_200 = local_b8;
    uStack_1e8 = uStack_a0;
    uStack_1f0 = local_a8;
    FUN_002d8d30(auStack_118,auStack_158,&local_220);
    local_10c = local_10c + 0.0;
    local_fc = local_fc + *(float *)(param_2 + 0xc624);
    local_ec = local_ec + 0.0;
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
    if (-1 < *(int *)(param_1 + 0x74)) {
      glUniform1i(*(int *)(param_1 + 0x74),param_5);
    }
    glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_118);
    uVar9 = DAT_00529528;
    uVar8 = DAT_00529524;
    uVar6 = DAT_00529520;
    cVar4 = *(char *)(param_1 + 0x161);
    puVar1 = &DAT_00529510;
    if (cVar4 != '\0') {
      puVar1 = (undefined4 *)(param_2 + 0xc58c);
    }
    uVar11 = *(undefined4 *)(param_2 + 0xc59c);
    uVar12 = *(undefined4 *)(param_2 + 0xc5a0);
    uVar13 = *(undefined4 *)(param_2 + 0xc5a4);
    puVar2 = &DAT_00529518;
    puVar7 = &DAT_00529514;
    if (cVar4 != '\0') {
      puVar2 = (undefined4 *)(param_2 + 0xc594);
      puVar7 = (undefined4 *)(param_2 + 0xc590);
    }
    glUniform4f(*puVar1,*puVar7,*puVar2,*(undefined4 *)(param_2 + 0xc5b0),
                *(undefined4 *)(param_1 + 0x98));
    if (cVar4 != '\0') {
      uVar6 = uVar11;
      uVar8 = uVar12;
      uVar9 = uVar13;
    }
    glUniform4f(uVar6,uVar8,uVar9,*(undefined4 *)(param_1 + 0x184),*(undefined4 *)(param_1 + 0xa4));
    glUniform1f(*(float *)(param_1 + 0x180) * 0.5,*(undefined4 *)(param_1 + 0xb0));
    memcpy(auStack_318,(undefined4 *)(param_1 + 0x68),0xf8);
    FUN_002ce1a0(this,auStack_318);
    if ((uVar10 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00390604  FUN_00390604  size=224

void FUN_00390604(long *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined1 auStack_48 [32];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    (**(code **)(*param_1 + 0x78))();
    (**(code **)(*param_1 + 0x1a0))(param_1);
    uVar2 = (**(code **)(*(long *)param_1[2] + 0x330))();
    if ((uVar2 & 1) == 0) {
      (**(code **)(*(long *)param_1[0x81] + 0x18))();
      FUN_003906e4(param_1);
      FUN_003909a0(param_1);
      FUN_00390db4(param_1);
      FUN_00390f24(param_1);
      (**(code **)(*param_1 + 0x480))(param_1);
      (**(code **)(*(long *)param_1[9] + 0xb0))(auStack_48);
      FUN_0039110c(param_1,auStack_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003906e4  FUN_003906e4  size=584

void FUN_003906e4(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 *puVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined4 local_f0 [4];
  undefined8 local_e0;
  undefined4 local_d8;
  void *local_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  void *local_80;
  void *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar4 = (**(code **)(*(long *)param_4[0x81] + 0x68))();
  uVar5 = (**(code **)(*param_4 + 0x220))(param_4,uVar4);
  if ((uVar5 & 1) == 0) {
    *(undefined1 *)(param_4 + 0x96) = 0;
  }
  else {
    (**(code **)(*(long *)param_4[3] + 0xd0))(&local_80,(long *)param_4[3],uVar4);
    auVar11 = (**(code **)(*param_4 + 0x478))(param_4,uVar4);
    if (((auVar11._8_8_ & 0xff) != 0) &&
       (1 < (ulong)(((long)local_78 - (long)local_80 >> 2) * -0x5555555555555555))) {
      FUN_002ce240(&local_b0,&local_80);
      uVar4 = *(undefined4 *)(auVar11._0_8_ + 0xac);
      fVar9 = *(float *)((long)local_80 + 4);
      fVar7 = (float)(**(code **)(*param_4 + 0x170))(param_4);
      uVar5 = (ulong)(uint)ABS(fVar9 - fVar7);
      FUN_0038ad88(&local_98,uVar4,uVar5,&local_b0);
      if (local_b0 != (void *)0x0) {
        local_a8 = local_b0;
        operator_delete(local_b0);
      }
      lVar2 = param_4[0x96];
      puVar6 = (undefined8 *)param_4[0x75];
      uVar8 = (**(code **)(*(long *)param_4[2] + 0x300))();
      (**(code **)(*(long *)param_4[9] + 0x70))(&local_d0);
      uVar10 = local_c0 & 0xffffffff;
      uVar4 = local_c0._4_4_;
      (**(code **)(*(long *)param_4[9] + 0x78))(local_f0);
      bVar3 = (**(code **)*puVar6)(uVar8,uVar5,param_3,uVar10,uVar4,local_b8,puVar6,&local_98);
      *(byte *)(param_4 + 0x96) = bVar3 & 1;
      if ((char)lVar2 == '\0' && ((bVar3 ^ 0xff) & 1) == 0) {
        local_f0[0] = 0;
        local_d0 = (void *)0x0;
        local_c8 = (void *)0x0;
        local_c0 = 0;
        (**(code **)(*param_4 + 0x2b8))
                  (param_4,"oculus_guardian_room_capture_hazard_visible",local_f0,0xffffffff,
                   &local_d0,0,in_x6,in_x7,local_e0,local_d8);
        if (local_d0 != (void *)0x0) {
          local_c8 = local_d0;
          operator_delete(local_d0);
        }
      }
      if (local_98 != (void *)0x0) {
        local_90 = local_98;
        operator_delete(local_98);
      }
    }
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      operator_delete(local_80);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032c5b4  FUN_0032c5b4  size=148

void FUN_0032c5b4(float param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar3;
  undefined8 uVar2;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_8;
  float fStack_4;
  
  fVar4 = *(float *)(param_3 + 1);
  fVar1 = (float)*param_3;
  fVar3 = (float)((ulong)*param_3 >> 0x20);
  fVar5 = fVar1 * fVar1 + fVar3 * fVar3 + fVar4 * fVar4;
  if (fVar5 == 0.0) {
    uVar2 = 0;
    local_8 = 1.0;
    fStack_4 = 0.0;
  }
  else {
    fVar5 = SQRT(fVar5);
    fVar6 = 1.0 / fVar5;
    if (fVar5 == 0.0) {
      fVar6 = fVar5;
    }
    sincosf(param_1 * 0.5,&fStack_4,&local_8);
    uVar2 = CONCAT44(fVar3 * fVar6 * fStack_4,fVar1 * fVar6 * fStack_4);
    fStack_4 = fStack_4 * fVar4 * fVar6;
  }
  *param_2 = uVar2;
  *(float *)(param_2 + 1) = fStack_4;
  *(float *)((long)param_2 + 0xc) = local_8;
  return;
}


// ==== 0032c648  FUN_0032c648  size=1684

void FUN_0032c648(long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  __shared_weak_count *p_Var4;
  bool bVar5;
  long lVar6;
  undefined8 *puVar7;
  long local_98;
  __shared_weak_count *p_Stack_90;
  long local_88;
  __shared_weak_count *local_80;
  long local_78;
  __shared_weak_count *local_70;
  long local_68;
  __shared_weak_count *local_60;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  (**(code **)(*param_1 + 0x150))(&local_58);
  if (*(int *)(local_58 + 0x138) < 0) {
    bVar5 = false;
  }
  else {
    (**(code **)(*param_1 + 0x150))(&local_68,param_1);
    iVar2 = *(int *)(local_68 + 0x138);
    (**(code **)(*param_1 + 0x150))(&local_78,param_1);
    if (iVar2 < (int)((ulong)(*(long *)(local_78 + 0xf8) - *(long *)(local_78 + 0xf0)) >> 3) *
                -0x55555555) {
      (**(code **)(*param_1 + 0x150))(&local_88,param_1);
      lVar6 = *(long *)(local_88 + 0xf0);
      lVar1 = *(long *)(local_88 + 0xf8);
      (**(code **)(*param_1 + 0x150))(&local_98,param_1);
      bVar5 = lVar1 - lVar6 == *(long *)(local_98 + 0x128) - *(long *)(local_98 + 0x120);
      if ((p_Stack_90 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Stack_90 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Stack_90 + 0x10))(p_Stack_90);
        std::__ndk1::__shared_weak_count::__release_weak(p_Stack_90);
      }
      if ((local_80 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)local_80 + 0x10))(local_80);
        std::__ndk1::__shared_weak_count::__release_weak(local_80);
      }
    }
    else {
      bVar5 = false;
    }
    p_Var4 = local_70;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    p_Var4 = local_60;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
  }
  p_Var4 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if (bVar5) {
    (**(code **)(*param_1 + 0x150))(&local_58,param_1);
    lVar6 = local_58;
    (**(code **)(*param_1 + 0x150))(&local_68,param_1);
    lVar6 = *(long *)(lVar6 + 0xf0);
    iVar2 = *(int *)(local_68 + 0x138);
    (**(code **)(*param_1 + 0x150))(&local_78,param_1);
    puVar7 = (undefined8 *)(lVar6 + (long)iVar2 * 0x18);
    if (*(undefined8 **)(local_78 + 0xf0) != puVar7) {
      FUN_002fb4e8(*(undefined8 **)(local_78 + 0xf0),*puVar7,
                   *(undefined8 *)(lVar6 + (long)iVar2 * 0x18 + 8));
    }
    p_Var4 = local_70;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    p_Var4 = local_60;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    p_Var4 = local_50;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(*param_1 + 0x150))(&local_58,param_1);
    lVar6 = local_58;
    (**(code **)(*param_1 + 0x150))(&local_68,param_1);
    lVar6 = *(long *)(lVar6 + 0x120);
    iVar2 = *(int *)(local_68 + 0x138);
    (**(code **)(*param_1 + 0x150))(&local_78,param_1);
    puVar7 = (undefined8 *)(lVar6 + (long)iVar2 * 0x18);
    if (*(undefined8 **)(local_78 + 0x120) != puVar7) {
      FUN_00333540(*(undefined8 **)(local_78 + 0x120),*puVar7,
                   *(undefined8 *)(lVar6 + (long)iVar2 * 0x18 + 8));
    }
    p_Var4 = local_70;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    p_Var4 = local_60;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    p_Var4 = local_50;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(*param_1 + 0x150))(&local_58,param_1);
    FUN_0032ce08(local_58 + 0xf0,1);
    p_Var4 = local_50;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(*param_1 + 0x150))(&local_58,param_1);
    FUN_0032ce9c(local_58 + 0x120,1);
    p_Var4 = local_50;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(*param_1 + 0x150))(&local_58,param_1);
    lVar6 = local_58;
    (**(code **)(*param_1 + 0x150))(&local_68,param_1);
    lVar6 = *(long *)(lVar6 + 0x108);
    iVar2 = *(int *)(local_68 + 0x138);
    (**(code **)(*param_1 + 0x150))(&local_78,param_1);
    puVar7 = (undefined8 *)(lVar6 + (long)iVar2 * 0x18);
    if (*(undefined8 **)(local_78 + 0x108) != puVar7) {
      FUN_002fb4e8(*(undefined8 **)(local_78 + 0x108),*puVar7,
                   *(undefined8 *)(lVar6 + (long)iVar2 * 0x18 + 8));
    }
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_70 + 0x10))(local_70);
      std::__ndk1::__shared_weak_count::__release_weak(local_70);
    }
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_60 + 0x10))(local_60);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
    }
    p_Var4 = local_50;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(*param_1 + 0x150))(&local_58,param_1);
    FUN_0032ce08(local_58 + 0x108,1);
    p_Var4 = local_50;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(*param_1 + 0x150))(&local_58,param_1);
    *(undefined4 *)(local_58 + 0x138) = 0;
  }
  else {
    (**(code **)(*param_1 + 0x150))(&local_58,param_1);
    *(undefined4 *)(local_58 + 0x138) = 0xffffffff;
  }
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032ce08  FUN_0032ce08  size=148

void FUN_0032ce08(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  lVar3 = param_1[1] - *param_1 >> 3;
  uVar4 = lVar3 * -0x5555555555555555;
  if (param_2 <= uVar4) {
    if (uVar4 - param_2 != 0) {
      puVar5 = (undefined8 *)(*param_1 + param_2 * 0x18);
      puVar6 = (undefined8 *)param_1[1];
      while (puVar1 = puVar6, puVar1 != puVar5) {
        puVar6 = puVar1 + -3;
        pvVar2 = (void *)*puVar6;
        if (pvVar2 != (void *)0x0) {
          puVar1[-2] = pvVar2;
          operator_delete(pvVar2);
        }
      }
      param_1[1] = (long)puVar5;
    }
    return;
  }
  FUN_003343bc(param_1,param_2 + lVar3 * 0x5555555555555555);
  return;
}


// ==== 0032ce9c  FUN_0032ce9c  size=148

void FUN_0032ce9c(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  lVar3 = param_1[1] - *param_1 >> 3;
  uVar4 = lVar3 * -0x5555555555555555;
  if (param_2 <= uVar4) {
    if (uVar4 - param_2 != 0) {
      puVar5 = (undefined8 *)(*param_1 + param_2 * 0x18);
      puVar6 = (undefined8 *)param_1[1];
      while (puVar1 = puVar6, puVar1 != puVar5) {
        puVar6 = puVar1 + -3;
        pvVar2 = (void *)*puVar6;
        if (pvVar2 != (void *)0x0) {
          puVar1[-2] = pvVar2;
          operator_delete(pvVar2);
        }
      }
      param_1[1] = (long)puVar5;
    }
    return;
  }
  FUN_00334540(param_1,param_2 + lVar3 * 0x5555555555555555);
  return;
}


// ==== 0032cf30  FUN_0032cf30  size=112

void FUN_0032cf30(long *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  
  plVar1 = (long *)(**(code **)(*param_1 + 0x140))();
  uVar2 = (**(code **)(*(long *)param_1[0x1d] + 0x20))((long *)param_1[0x1d]);
  (**(code **)(*plVar1 + 0x38))(plVar1,uVar2);
  (**(code **)(*(long *)param_1[0x19] + 0x50))();
                    /* WARNING: Could not recover jumptable at 0x0032cf9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1[0x17] + 0x208))();
  return;
}


// ==== 0032dc80  FUN_0032dc80  size=96

void FUN_0032dc80(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  param_1[2] = 0;
  *param_1 = puVar1;
  if (param_3 != 0) {
    param_3 = param_3 << 4;
    do {
      FUN_003346c4(param_1,puVar1,param_2,param_2);
      param_3 = param_3 + -0x10;
      param_2 = param_2 + 0x10;
    } while (param_3 != 0);
  }
  return;
}


// ==== 0032dcf8  FUN_0032dcf8  size=8

void FUN_0032dcf8(long param_1)

{
  FUN_002f3f70(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 0032dd00  FUN_0032dd00  size=96

void FUN_0032dd00(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  param_1[2] = 0;
  *param_1 = puVar1;
  if (param_3 != 0) {
    param_3 = param_3 << 4;
    do {
      FUN_003346c4(param_1,puVar1,param_2,param_2);
      param_3 = param_3 + -0x10;
      param_2 = param_2 + 0x10;
    } while (param_3 != 0);
  }
  return;
}


// ==== 003a9a78  FUN_003a9a78  size=916

void FUN_003a9a78(long *param_1)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  __shared_weak_count *p_Var9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  void *pvVar13;
  undefined1 auVar14 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"UpdateSpatialAnchorData");
  uVar6 = (**(code **)(*param_1 + 0x130))(param_1);
  if ((uVar6 & 1) == 0) {
    plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x28))();
    uVar6 = (**(code **)(*plVar7 + 0x58))(plVar7,0x14);
    if (((uVar6 & 1) == 0) && (uVar6 = (**(code **)(*param_1 + 0x138))(param_1), (uVar6 & 1) != 0))
    {
      if (DAT_0053f700 != '\0') {
        pcVar10 = 
        "[%s][%s] GuardianSystem::UpdateSpatialAnchorData - Do not update spatial anchor data because of IsRelocalizing=true"
        ;
        goto LAB_003a9ae4;
      }
    }
    else if (*(char *)((long)param_1 + 0xe9) == '\0') {
      lVar11 = param_1[0x1997];
      lVar12 = (long)(int)param_1[0x1998];
      lVar8 = 0;
      if (lVar12 != 0) {
        lVar8 = lVar11 / lVar12;
      }
      param_1[0x1997] = lVar11 + 1;
      if (lVar11 == lVar8 * lVar12) {
        plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
        uVar6 = (**(code **)(*plVar7 + 0x100))();
        if ((uVar6 & 0xff) != 0) {
          if ((uVar6 & 0xff00) == 0) {
            plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x38))();
            (**(code **)(*plVar7 + 0x20))(&local_60,plVar7,1);
            FUN_00375a10(local_60);
            p_Var9 = local_58;
            if ((local_58 != (__shared_weak_count *)0x0) &&
               (lVar8 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar8 == 0)) {
              (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
            }
          }
          plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
          (**(code **)(*plVar7 + 0x150))(&local_60);
          p_Var9 = local_58;
          uVar3 = local_60;
          if ((local_58 != (__shared_weak_count *)0x0) &&
             (lVar8 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar8 == 0)) {
            (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
          }
          if (uVar3 != 0) {
            (**(code **)(*param_1 + 0x238))(param_1);
            plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
            (**(code **)(*plVar7 + 0x150))(&local_60);
            p_Var9 = local_58;
            cVar1 = *(char *)(local_60 + 0x98);
            if ((local_58 != (__shared_weak_count *)0x0) &&
               (lVar8 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar8 == 0)) {
              (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
            }
            if (cVar1 != '\0') {
              (**(code **)(*param_1 + 0x148))(param_1);
            }
          }
          (**(code **)(*param_1 + 0x230))(param_1,1,0);
        }
        bVar4 = (uVar6 & 0xff) != 0;
        goto LAB_003a9b00;
      }
    }
    else if (DAT_0053f700 != '\0') {
      local_70 = "bool OVR::Guardian::GuardianSystem::UpdateSpatialAnchorData()";
      uStack_68 = 0x3d;
      auVar14 = FUN_002e2f90(&local_70);
      p_Var9 = auVar14._8_8_;
      if ((__shared_weak_count *)0xffffffffffffffef < p_Var9) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (p_Var9 < (__shared_weak_count *)0x17) {
        pvVar13 = (void *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)(auVar14._8_4_ << 1));
        if (p_Var9 != (__shared_weak_count *)0x0) goto LAB_003a9d48;
      }
      else {
        pvVar13 = operator_new((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0);
        local_60 = (ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0 | 1;
        local_58 = p_Var9;
        local_50 = pvVar13;
LAB_003a9d48:
        memcpy(pvVar13,auVar14._0_8_,(size_t)p_Var9);
      }
      *(__shared_weak_count *)((long)pvVar13 + (long)p_Var9) = (__shared_weak_count)0x0;
      pvVar13 = (void *)((ulong)&local_60 | 1);
      if ((local_60 & 1) != 0) {
        pvVar13 = local_50;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "%s - Do not update spatial anchor data because of boundaryCheckDisabled_=true",
                   pvVar13);
      if ((local_60 & 1) != 0) {
        operator_delete(local_50);
      }
    }
  }
  else if (DAT_0053f700 != '\0') {
    pcVar10 = 
    "[%s][%s] GuardianSystem::UpdateSpatialAnchorData - Do not update spatial anchor data because of IsTrackingLoss=true"
    ;
LAB_003a9ae4:
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",pcVar10,
                 "spatial_anchor_key","roomscale_key");
  }
  bVar4 = false;
LAB_003a9b00:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}


// ==== 003352f0  FUN_003352f0  size=608

void FUN_003352f0(long param_1,long *param_2)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  __shared_weak_count *p_Var4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  __shared_weak_count *this;
  ulong local_a8;
  code *pcStack_a0;
  void *local_98;
  undefined8 local_90;
  __shared_weak_count *local_88;
  long *local_80;
  __shared_weak_count *local_78;
  undefined **local_70;
  code *pcStack_68;
  undefined8 local_60;
  long lStack_58;
  undefined ***local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar5 = (**(code **)(*param_2 + 0x98))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar5;
  uVar5 = (**(code **)(*param_2 + 0x170))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  uVar5 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  FUN_002ee568(&local_a8);
  pcVar8 = pcStack_a0;
  uVar3 = local_a8;
  local_a8 = 0;
  pcStack_a0 = (code *)0x0;
  if (pcVar8 == (code *)0x0 && uVar3 == 0) {
    local_80 = (long *)0x0;
    local_78 = (__shared_weak_count *)0x0;
  }
  else {
    pcVar1 = FUN_002ee98c;
    if (pcVar8 != (code *)0x0) {
      pcVar1 = pcVar8;
    }
    FUN_002ee918(&local_80,uVar3,pcVar1,0);
    pcVar8 = pcStack_a0;
    uVar3 = local_a8;
    local_a8 = 0;
    pcStack_a0 = (code *)0x0;
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(uVar3);
    }
  }
  if (local_80 != (long *)0x0) {
    (**(code **)(*local_80 + 8))();
  }
  FUN_003367e4(&local_a8);
  pcVar8 = pcStack_a0;
  uVar3 = local_a8;
  local_a8 = 0;
  pcStack_a0 = (code *)0x0;
  if (pcVar8 == (code *)0x0 && uVar3 == 0) {
    local_90 = 0;
    local_88 = (__shared_weak_count *)0x0;
  }
  else {
    pcVar1 = FUN_00336b28;
    if (pcVar8 != (code *)0x0) {
      pcVar1 = pcVar8;
    }
    FUN_00336ab4(&local_90,uVar3,pcVar1,0);
    pcVar8 = pcStack_a0;
    uVar3 = local_a8;
    local_a8 = 0;
    pcStack_a0 = (code *)0x0;
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(uVar3);
    }
  }
  p_Var4 = local_88;
  uVar5 = local_90;
  local_90 = 0;
  local_88 = (__shared_weak_count *)0x0;
  this = *(__shared_weak_count **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar5;
  *(__shared_weak_count **)(param_1 + 0x10) = p_Var4;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar6 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  p_Var4 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  uVar5 = FUN_002ebfe4();
  FUN_002ca5f0(&local_a8,"GuardianMapMgr");
  local_60 = 0;
  local_70 = &PTR_FUN_0050d698;
  pcStack_68 = FUN_00335618;
  lStack_58 = param_1;
  local_50 = &local_70;
  FUN_002fdfcc(uVar5,&local_a8,&local_70);
  if (&local_70 == local_50) {
    pcVar8 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_003354dc;
    pcVar8 = (code *)(*local_50)[5];
  }
  (*pcVar8)();
LAB_003354dc:
  if ((local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  p_Var4 = local_78;
  lVar6 = *(long *)(param_1 + 8);
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar6 != 0);
}


// ==== 00335890  FUN_00335890  size=396

void FUN_00335890(long param_1)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  IsRelocalizingChangedDumpsysEvent *pIVar6;
  long lVar7;
  uint uVar8;
  IsRelocalizingChangedDumpsysEvent *local_840;
  ulong local_838 [2];
  void *local_828;
  ulong local_820 [3];
  undefined1 auStack_808 [8];
  undefined1 auStack_804 [8];
  undefined8 auStack_7fc [2];
  undefined1 auStack_7ec [4];
  undefined1 auStack_7e8 [1944];
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar4 = *(long **)(param_1 + 8);
  if (plVar4 != (long *)0x0) {
    local_838[0] = 0;
    auStack_804[4] = 0;
    local_820[1] = 0;
    local_820[0] = 0;
    auStack_808 = (undefined1  [8])0x0;
    local_820[2] = 0;
    lVar7 = 0x30;
    do {
      lVar1 = lVar7 + 0x38;
      *(undefined8 *)((long)auStack_7fc + lVar7) = 0;
      *(undefined8 *)((undefined1 *)((long)register0x00000008 + -0x804) + lVar7) = 0;
      *(undefined8 *)((long)local_820 + lVar7 + 8) = 0;
      *(undefined8 *)((long)local_820 + lVar7) = 0;
      *(undefined8 *)(auStack_7e8 + lVar7 + -0x20) = 0;
      *(undefined8 *)((long)local_820 + lVar7 + 0x10) = 0;
      lVar7 = lVar1;
    } while (lVar1 != 0x260);
    lVar7 = 600;
    do {
      *(undefined8 *)((long)local_820 + lVar7) = 0xffffffffffffffff;
      *(undefined8 *)((long)local_820 + lVar7 + 0x10) = 0;
      *(undefined8 *)((long)local_820 + lVar7 + 8) = 0;
      *(undefined8 *)((undefined1 *)((long)register0x00000008 + -0x804) + lVar7 + 4) = 0;
      *(undefined8 *)(auStack_7e8 + lVar7 + -0x20) = 0;
      *(undefined8 *)((long)auStack_7fc + lVar7 + 8) = 0;
      *(undefined8 *)((long)auStack_7fc + lVar7) = 0;
      auStack_7ec[lVar7] = 0xff;
      puVar2 = auStack_7e8 + lVar7;
      lVar7 = lVar7 + 0x38;
    } while (puVar2 != auStack_50);
    uVar5 = (**(code **)(*plVar4 + 0x88))(plVar4,local_820,local_838);
    if ((uVar5 & 1) != 0) {
      uVar8 = (uint)auStack_804[4];
      goto LAB_00335954;
    }
  }
  uVar8 = 0;
LAB_00335954:
  if (uVar8 != *(byte *)(param_1 + 0x40)) {
    local_820[0] = (ulong)(uint)*(byte *)(param_1 + 0x40);
    local_820[2] = (ulong)uVar8;
    local_820[1] = 0;
    auStack_808 = (undefined1  [8])0x0;
    fmt::v8::vformat(local_838,"isRelocalizing changed [{}->{}]",0x1f,0x77,local_820);
    FUN_002eb95c(local_838);
    if ((local_838[0] & 1) != 0) {
      operator_delete(local_828);
    }
    pIVar6 = operator_new(0x30);
    OVR::Guardian::IsRelocalizingChangedDumpsysEvent::IsRelocalizingChangedDumpsysEvent
              (pIVar6,*(bool *)(param_1 + 0x40),uVar8 != 0);
    local_840 = pIVar6;
    FUN_002ebe54(&local_840);
    pIVar6 = local_840;
    local_840 = (IsRelocalizingChangedDumpsysEvent *)0x0;
    if (pIVar6 != (IsRelocalizingChangedDumpsysEvent *)0x0) {
      (**(code **)(*(long *)pIVar6 + 8))();
    }
    *(char *)(param_1 + 0x40) = (char)uVar8;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8 != 0);
}


// ==== 0037a0e4  FUN_0037a0e4  size=16

void FUN_0037a0e4(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0037a0f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x760) + 8))();
  return;
}


// ==== 0037a0f4  FUN_0037a0f4  size=16

void FUN_0037a0f4(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0037a100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x600) + 8))();
  return;
}


// ==== 0037a104  FUN_0037a104  size=16

void FUN_0037a104(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0037a110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x760) + 0x10))();
  return;
}


// ==== 0037a114  FUN_0037a114  size=16

void FUN_0037a114(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0037a120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x600) + 0x10))();
  return;
}


// ==== 00383af0  FUN_00383af0  size=176

void FUN_00383af0(long param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  float fVar4;
  
  lVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x1f8))();
  for (plVar3 = *(long **)(lVar2 + 0x10); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    bVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x4a0))
                      (*(long **)(param_1 + 8),*(undefined4 *)(plVar3 + 9));
    *(byte *)((long)plVar3 + 0xda) = bVar1 & 1;
    FUN_003841f0(param_1,plVar3 + 3);
    fVar4 = (float)NEON_fminnm((*(float *)(plVar3 + 0x19) + -0.05) / -0.3,0x3f800000);
    if (fVar4 <= 0.0) {
      fVar4 = 0.0;
    }
    *(float *)((long)plVar3 + 0xd4) = fVar4;
  }
  return;
}


// ==== 003841f0  FUN_003841f0  size=544

void FUN_003841f0(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  Guardian aGStack_88 [8];
  char local_80;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  dVar4 = (double)FUN_003e1e78();
  uVar2 = FUN_00384410(param_1,param_2);
  fVar3 = 0.0;
  if ((uVar2 & 1) != 0) goto LAB_003843dc;
  uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x3f8))();
  fVar6 = 1.0;
  if ((uVar2 & 1) == 0) {
    uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x3f0))();
    if ((uVar2 & 1) == 0) {
      uVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 0x78))();
      if (((uVar2 & 1) == 0) &&
         (uVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 0x18))(), (uVar2 & 1) == 0)) {
        if (*(int *)(param_2 + 0x30) == *(int *)(param_1 + 0x40)) {
          fVar3 = (float)NEON_fminnm(*(float *)(param_2 + 0xb4) / -0.2,0x3f800000);
        }
        else {
          uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x458))();
          fVar6 = 0.0;
          if ((uVar2 & 1) != 0) goto LAB_0038432c;
          fVar3 = (float)NEON_fminnm((-0.2935 - *(float *)(param_2 + 0xb8)) / -0.3,0x3f800000);
        }
        if (fVar3 <= 0.0) {
          fVar3 = 0.0;
        }
        fVar6 = (float)FUN_003c8bf8(fVar3);
      }
    }
    else {
      OVR::Guardian::GetSurfaceTypeAttributes(aGStack_88,*(undefined4 *)(param_2 + 0x34));
      fVar6 = 0.0;
      if (local_80 != '\0') {
        fVar6 = 1.0;
      }
    }
  }
LAB_0038432c:
  dVar5 = *(double *)(param_1 + 0x50);
  if (dVar4 < dVar5) {
    fVar3 = (float)((dVar5 - dVar4) / (dVar5 - *(double *)(param_1 + 0x48)));
    fVar6 = fVar6 * (1.0 - fVar3) + fVar3 * *(float *)(param_2 + 0xc4);
  }
  dVar5 = *(double *)(param_1 + 0x60);
  fVar3 = 0.0;
  if ((dVar4 < dVar5) &&
     (((*(int *)(param_1 + 0x3c) == 1 &&
       ((*(char *)(param_1 + 0x68) != '\0' || (*(char *)(param_2 + 0xc2) == '\0')))) ||
      (*(int *)(param_1 + 0x40) == *(int *)(param_2 + 0x30))))) {
    fVar3 = (float)NEON_fminnm((float)((dVar5 - dVar4) / (dVar5 - *(double *)(param_1 + 0x58))),
                               0x3f800000);
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    (**(code **)(**(long **)(param_2 + 0x98) + 0x78))(fVar3);
  }
  if (fVar3 <= fVar6) {
    fVar3 = fVar6;
  }
LAB_003843dc:
  *(float *)(param_2 + 0xa8) = fVar3;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00384410  FUN_00384410  size=300

void FUN_00384410(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  int local_b8 [16];
  int local_78 [5];
  int local_64;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_78,*(undefined4 *)(param_2 + 0x34));
  if ((((((*(char *)(param_2 + 0xc0) == '\0') || (local_64 == 2)) ||
        ((local_64 == 1 &&
         (uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x2a0))(), (uVar4 & 1) == 0)))) ||
       ((*(char *)(param_2 + 200) == '\0' &&
        (uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x2a0))(), (uVar4 & 1) == 0)))) ||
      ((iVar1 = *(int *)(param_2 + 0x30), iVar3 = (**(code **)(**(long **)(param_1 + 8) + 0x498))(),
       iVar1 == iVar3 &&
       (uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x3b0))(), (uVar4 & 1) != 0)))) ||
     (((OVR::Guardian::GetSurfaceTypeAttributes
                  ((Guardian *)local_78,*(undefined4 *)(param_2 + 0x34)), local_78[0] == 2 ||
       (OVR::Guardian::GetSurfaceTypeAttributes
                  ((Guardian *)local_b8,*(undefined4 *)(param_2 + 0x34)), local_b8[0] == 1)) &&
      (uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x3b8))(), (uVar4 & 1) != 0)))) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0037dbb4  FUN_0037dbb4  size=2064

void FUN_0037dbb4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined8 param_7,short param_8,long param_9
                 ,long param_10,long *param_11,uint *param_12,long *param_13,long *param_14,
                 undefined8 param_15,undefined4 param_16,undefined8 param_17,undefined4 param_18,
                 undefined8 param_19,undefined4 param_20,byte param_21,long *param_22)

{
  undefined8 *puVar1;
  ulong *puVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  long lVar6;
  short sVar7;
  short sVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  int iVar14;
  undefined8 uVar15;
  short local_d4 [2];
  short *local_d0;
  short *local_c8;
  short *local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_98 = param_15;
  local_90 = param_16;
  local_a8 = param_17;
  local_a0 = param_18;
  local_b8 = param_19;
  local_b0 = param_20;
  puVar1 = *(undefined8 **)(param_9 + 8);
  local_88 = param_4;
  uStack_84 = param_5;
  local_80 = param_6;
  local_78 = param_1;
  uStack_74 = param_2;
  local_70 = param_3;
  if (puVar1 == *(undefined8 **)(param_9 + 0x10)) {
    FUN_002ce73c(param_9,&local_88);
    lVar9 = *(long *)(param_9 + 8);
  }
  else {
    lVar9 = (long)puVar1 + 0xc;
    *(undefined4 *)(puVar1 + 1) = param_6;
    *puVar1 = CONCAT44(param_5,param_4);
    *(long *)(param_9 + 8) = lVar9;
  }
  FUN_0037b2b8(param_9,lVar9,*param_13,param_13[1]);
  puVar1 = *(undefined8 **)(param_9 + 8);
  if (puVar1 == *(undefined8 **)(param_9 + 0x10)) {
    FUN_002ce73c(param_9,&local_b8);
    puVar10 = *(undefined8 **)(param_9 + 8);
  }
  else {
    puVar10 = (undefined8 *)((long)puVar1 + 0xc);
    *(undefined4 *)(puVar1 + 1) = local_b0;
    *puVar1 = local_b8;
    *(undefined8 **)(param_9 + 8) = puVar10;
  }
  if (puVar10 == *(undefined8 **)(param_9 + 0x10)) {
    FUN_002ce73c(param_9,&local_98);
    lVar9 = *(long *)(param_9 + 8);
  }
  else {
    lVar9 = (long)puVar10 + 0xc;
    *(undefined4 *)(puVar10 + 1) = local_90;
    *puVar10 = local_98;
    *(long *)(param_9 + 8) = lVar9;
  }
  FUN_0037b2b8(param_9,lVar9,*param_14,param_14[1]);
  puVar1 = *(undefined8 **)(param_9 + 8);
  if (puVar1 == *(undefined8 **)(param_9 + 0x10)) {
    FUN_002ce73c(param_9,&local_a8);
  }
  else {
    *(undefined4 *)(puVar1 + 1) = local_a0;
    *puVar1 = local_a8;
    *(long *)(param_9 + 8) = (long)puVar1 + 0xc;
  }
  for (iVar12 = 0;
      iVar12 < (int)((ulong)(param_13[1] - *param_13) >> 2) * -0x55555555 +
               (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555 + 4; iVar12 = iVar12 + 1)
  {
    puVar1 = *(undefined8 **)(param_9 + 0x20);
    if (puVar1 == *(undefined8 **)(param_9 + 0x28)) {
      FUN_002ce73c(param_9 + 0x18,&local_78);
    }
    else {
      *(undefined4 *)(puVar1 + 1) = local_70;
      *puVar1 = CONCAT44(uStack_74,local_78);
      *(long *)(param_9 + 0x20) = (long)puVar1 + 0xc;
    }
  }
  puVar1 = *(undefined8 **)(param_9 + 0x68);
  lVar9 = param_9 + 0x60;
  if (puVar1 == *(undefined8 **)(param_9 + 0x70)) {
    FUN_002ce9a8(lVar9);
  }
  else {
    uVar15 = *(undefined8 *)*param_11;
    puVar1[1] = ((undefined8 *)*param_11)[1];
    *puVar1 = uVar15;
    *(undefined8 **)(param_9 + 0x68) = puVar1 + 2;
  }
  if (0 < (int)((ulong)(param_13[1] - *param_13) >> 2) * -0x55555555) {
    iVar12 = 0;
    do {
      puVar1 = *(undefined8 **)(param_9 + 0x68);
      if (puVar1 == *(undefined8 **)(param_9 + 0x70)) {
        FUN_002ce9a8(lVar9);
      }
      else {
        uVar15 = *(undefined8 *)(*param_11 + 0x10);
        puVar1[1] = *(undefined8 *)(*param_11 + 0x18);
        *puVar1 = uVar15;
        *(undefined8 **)(param_9 + 0x68) = puVar1 + 2;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)((ulong)(param_13[1] - *param_13) >> 2) * -0x55555555);
  }
  puVar1 = *(undefined8 **)(param_9 + 0x68);
  if (puVar1 == *(undefined8 **)(param_9 + 0x70)) {
    FUN_002ce9a8(lVar9);
    puVar10 = *(undefined8 **)(param_9 + 0x68);
  }
  else {
    uVar15 = *(undefined8 *)(*param_11 + 0x10);
    puVar10 = puVar1 + 2;
    puVar1[1] = *(undefined8 *)(*param_11 + 0x18);
    *puVar1 = uVar15;
    *(undefined8 **)(param_9 + 0x68) = puVar10;
  }
  if (puVar10 == *(undefined8 **)(param_9 + 0x70)) {
    FUN_002ce9a8(lVar9);
  }
  else {
    uVar15 = *(undefined8 *)(*param_11 + 0x20);
    puVar10[1] = *(undefined8 *)(*param_11 + 0x28);
    *puVar10 = uVar15;
    *(undefined8 **)(param_9 + 0x68) = puVar10 + 2;
  }
  if (0 < (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555) {
    iVar12 = 0;
    do {
      puVar1 = *(undefined8 **)(param_9 + 0x68);
      if (puVar1 == *(undefined8 **)(param_9 + 0x70)) {
        FUN_002ce9a8(lVar9);
      }
      else {
        uVar15 = *(undefined8 *)(*param_11 + 0x10);
        puVar1[1] = *(undefined8 *)(*param_11 + 0x18);
        *puVar1 = uVar15;
        *(undefined8 **)(param_9 + 0x68) = puVar1 + 2;
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555);
  }
  puVar1 = *(undefined8 **)(param_9 + 0x68);
  if (puVar1 == *(undefined8 **)(param_9 + 0x70)) {
    FUN_002ce9a8(lVar9);
  }
  else {
    uVar15 = *(undefined8 *)(*param_11 + 0x30);
    puVar1[1] = *(undefined8 *)(*param_11 + 0x38);
    *puVar1 = uVar15;
    *(undefined8 **)(param_9 + 0x68) = puVar1 + 2;
  }
  lVar9 = param_9 + 0x78;
  local_d0 = (short *)(ulong)*param_12;
  puVar2 = *(ulong **)(param_9 + 0x80);
  if (puVar2 < *(ulong **)(param_9 + 0x88)) {
    *puVar2 = (ulong)local_d0;
    *(ulong **)(param_9 + 0x80) = puVar2 + 1;
  }
  else {
    FUN_002d936c(lVar9,&local_d0);
  }
  lVar11 = *param_22;
  if (0 < (int)((ulong)(param_22[1] - lVar11) >> 2)) {
    lVar13 = 0;
    do {
      local_d0 = (short *)(ulong)*(uint *)(lVar11 + lVar13 * 4);
      puVar2 = *(ulong **)(param_9 + 0x80);
      if (puVar2 < *(ulong **)(param_9 + 0x88)) {
        *puVar2 = (ulong)local_d0;
        *(ulong **)(param_9 + 0x80) = puVar2 + 1;
      }
      else {
        FUN_002d936c(lVar9,&local_d0);
      }
      lVar11 = *param_22;
      lVar13 = lVar13 + 1;
    } while (lVar13 < (int)((ulong)(param_22[1] - lVar11) >> 2));
  }
  local_d0 = (short *)(ulong)param_12[1];
  puVar2 = *(ulong **)(param_9 + 0x80);
  if (puVar2 < *(ulong **)(param_9 + 0x88)) {
    *puVar2 = (ulong)local_d0;
    *(ulong **)(param_9 + 0x80) = puVar2 + 1;
  }
  else {
    FUN_002d936c(lVar9,&local_d0);
  }
  lVar11 = *param_22;
  if (0 < (int)((ulong)(param_22[1] - lVar11) >> 2)) {
    lVar13 = 0;
    do {
      local_d0 = (short *)(ulong)*(uint *)(lVar11 + lVar13 * 4);
      puVar2 = *(ulong **)(param_9 + 0x80);
      if (puVar2 < *(ulong **)(param_9 + 0x88)) {
        *puVar2 = (ulong)local_d0;
        *(ulong **)(param_9 + 0x80) = puVar2 + 1;
      }
      else {
        FUN_002d936c(lVar9,&local_d0);
      }
      lVar11 = *param_22;
      lVar13 = lVar13 + 1;
    } while (lVar13 < (int)((ulong)(param_22[1] - lVar11) >> 2));
  }
  local_d0 = (short *)(ulong)param_12[2];
  puVar2 = *(ulong **)(param_9 + 0x80);
  if (puVar2 < *(ulong **)(param_9 + 0x88)) {
    *puVar2 = (ulong)local_d0;
    *(ulong **)(param_9 + 0x80) = puVar2 + 1;
  }
  else {
    FUN_002d936c(lVar9,&local_d0);
  }
  local_d0 = (short *)0x0;
  local_c8 = (short *)0x0;
  local_c0 = (short *)0x0;
  iVar12 = (int)((ulong)(param_13[1] - *param_13) >> 2) * -0x55555555;
  if ((param_21 & 1) == 0) {
    if (-1 < iVar12) {
      iVar14 = 0;
      sVar8 = (short)iVar12 + param_8;
      while( true ) {
        sVar7 = (short)iVar14;
        sVar3 = param_8 + sVar7;
        if (local_c8 < local_c0) {
          *local_c8 = sVar3;
          local_c8 = local_c8 + 1;
        }
        else {
          local_d4[0] = sVar3;
          FUN_002ceb00(&local_d0,local_d4);
        }
        sVar5 = sVar8 + sVar7 + 2;
        if (local_c8 < local_c0) {
          *local_c8 = sVar5;
          local_c8 = local_c8 + 1;
        }
        else {
          local_d4[0] = sVar5;
          FUN_002ceb00(&local_d0,local_d4);
        }
        sVar3 = sVar3 + 1;
        if (local_c8 < local_c0) {
          *local_c8 = sVar3;
          local_c8 = local_c8 + 1;
        }
        else {
          local_d4[0] = sVar3;
          FUN_002ceb00(&local_d0,local_d4);
        }
        if (local_c8 < local_c0) {
          *local_c8 = sVar3;
          local_c8 = local_c8 + 1;
        }
        else {
          local_d4[0] = sVar3;
          FUN_002ceb00(&local_d0,local_d4);
        }
        if (local_c8 < local_c0) {
          *local_c8 = sVar5;
          local_c8 = local_c8 + 1;
        }
        else {
          local_d4[0] = sVar5;
          FUN_002ceb00(&local_d0,local_d4);
        }
        local_d4[0] = sVar8 + sVar7 + 3;
        if (local_c8 < local_c0) {
          *local_c8 = local_d4[0];
          local_c8 = local_c8 + 1;
        }
        else {
          FUN_002ceb00(&local_d0,local_d4);
        }
        if (iVar12 == iVar14) break;
        iVar14 = iVar14 + 1;
      }
    }
  }
  else if (-1 < iVar12) {
    iVar14 = 0;
    sVar8 = (short)iVar12 + param_8;
    while( true ) {
      sVar5 = (short)iVar14;
      sVar7 = param_8 + sVar5;
      sVar3 = sVar7 + 1;
      if (local_c8 < local_c0) {
        *local_c8 = sVar3;
        local_c8 = local_c8 + 1;
      }
      else {
        local_d4[0] = sVar3;
        FUN_002ceb00(&local_d0,local_d4);
      }
      sVar4 = sVar8 + sVar5 + 2;
      if (local_c8 < local_c0) {
        *local_c8 = sVar4;
        local_c8 = local_c8 + 1;
      }
      else {
        local_d4[0] = sVar4;
        FUN_002ceb00(&local_d0,local_d4);
      }
      if (local_c8 < local_c0) {
        *local_c8 = sVar7;
        local_c8 = local_c8 + 1;
      }
      else {
        local_d4[0] = sVar7;
        FUN_002ceb00(&local_d0,local_d4);
      }
      local_d4[0] = sVar8 + sVar5 + 3;
      if (local_c8 < local_c0) {
        *local_c8 = local_d4[0];
        local_c8 = local_c8 + 1;
      }
      else {
        FUN_002ceb00(&local_d0,local_d4);
      }
      if (local_c8 < local_c0) {
        *local_c8 = sVar4;
        local_c8 = local_c8 + 1;
      }
      else {
        local_d4[0] = sVar4;
        FUN_002ceb00(&local_d0,local_d4);
      }
      if (local_c8 < local_c0) {
        *local_c8 = sVar3;
        local_d4[0] = sVar3;
        local_c8 = local_c8 + 1;
      }
      else {
        local_d4[0] = sVar3;
        FUN_002ceb00(&local_d0,local_d4);
      }
      if (iVar12 == iVar14) break;
      iVar14 = iVar14 + 1;
    }
  }
  FUN_002d88a0(param_10,*(undefined8 *)(param_10 + 8),local_d0,local_c8);
  if (local_d0 != (short *)0x0) {
    local_c8 = local_d0;
    operator_delete(local_d0);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037f6dc  FUN_0037f6dc  size=380

void FUN_0037f6dc(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined2 *puVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined2 local_7c [2];
  undefined4 local_78;
  undefined4 uStack_74;
  void *local_70;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  param_3[1] = *param_3;
  lVar4 = *param_2;
  if (param_2[1] - lVar4 != 0) {
    local_60 = (undefined8 *)0x0;
    local_58 = (undefined8 *)0x0;
    local_50 = (undefined8 *)0x0;
    if (0 < (int)((ulong)(param_2[1] - lVar4) >> 2) * -0x55555555) {
      lVar5 = 0;
      lVar6 = 1;
      while( true ) {
        local_78 = *(undefined4 *)(lVar4 + lVar5);
        uStack_74 = ((undefined4 *)(lVar4 + lVar5))[2];
        if (local_58 < local_50) {
          *local_58 = CONCAT44(uStack_74,local_78);
          local_58 = local_58 + 1;
        }
        else {
          FUN_002d936c(&local_60,&local_78);
        }
        lVar4 = *param_2;
        if ((int)((ulong)(param_2[1] - lVar4) >> 2) * -0x55555555 <= lVar6) break;
        lVar5 = lVar5 + 0xc;
        lVar6 = lVar6 + 1;
      }
    }
    FUN_00306e24(&local_78,&local_60);
    pvVar3 = (void *)CONCAT44(uStack_74,local_78);
    if (0 < (int)((ulong)((long)local_70 - (long)pvVar3) >> 2)) {
      lVar4 = 0;
      do {
        local_7c[0] = (undefined2)*(undefined4 *)((long)pvVar3 + lVar4 * 4);
        puVar1 = (undefined2 *)param_3[1];
        if (puVar1 < (undefined2 *)param_3[2]) {
          *puVar1 = local_7c[0];
          param_3[1] = puVar1 + 1;
        }
        else {
          FUN_002ceb00(param_3,local_7c);
        }
        pvVar3 = (void *)CONCAT44(uStack_74,local_78);
        lVar4 = lVar4 + 1;
      } while (lVar4 < (int)((ulong)((long)local_70 - (long)pvVar3) >> 2));
    }
    if (pvVar3 != (void *)0x0) {
      local_70 = pvVar3;
      operator_delete(pvVar3);
    }
    if (local_60 != (undefined8 *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037f894  FUN_0037f894  size=468

void FUN_0037f894(undefined8 param_1,long *param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if (param_2[1] != *param_2) {
    FUN_0037f6dc(param_1,param_2,param_4);
    lVar3 = *param_2;
    if (0 < (int)((ulong)(param_2[1] - lVar3) >> 2) * -0x55555555) {
      lVar4 = 0;
      lVar5 = 0;
      auVar7 = NEON_fmov(0x3f800000,4);
      uVar6 = auVar7._0_8_;
      do {
        local_90 = *(undefined8 *)(lVar3 + lVar4);
        uStack_88 = *(undefined4 *)((undefined8 *)(lVar3 + lVar4) + 1);
        puVar1 = *(undefined8 **)(param_3 + 8);
        if (puVar1 < *(undefined8 **)(param_3 + 0x10)) {
          *(undefined4 *)(puVar1 + 1) = uStack_88;
          *puVar1 = local_90;
          *(ulong *)(param_3 + 8) = (long)puVar1 + 0xc;
        }
        else {
          FUN_002d9200(param_3,&local_90);
        }
        local_90 = 0x3fc90fdb;
        puVar1 = *(undefined8 **)(param_3 + 0x80);
        if (puVar1 < *(undefined8 **)(param_3 + 0x88)) {
          *puVar1 = 0x3fc90fdb;
          *(undefined8 **)(param_3 + 0x80) = puVar1 + 1;
        }
        else {
          FUN_002d936c(param_3 + 0x78,&local_90);
        }
        local_90 = 0xbf80000000000000;
        uStack_88 = 0;
        puVar1 = *(undefined8 **)(param_3 + 0x20);
        if (puVar1 < *(undefined8 **)(param_3 + 0x28)) {
          *(undefined4 *)(puVar1 + 1) = 0;
          *puVar1 = 0xbf80000000000000;
          *(long *)(param_3 + 0x20) = (long)puVar1 + 0xc;
        }
        else {
          FUN_002d9200(param_3 + 0x18,&local_90);
        }
        uStack_88 = auVar7._8_4_;
        uStack_84 = auVar7._12_4_;
        puVar1 = *(undefined8 **)(param_3 + 0x68);
        local_90 = uVar6;
        if (puVar1 < *(undefined8 **)(param_3 + 0x70)) {
          puVar1[1] = auVar7._8_8_;
          *puVar1 = uVar6;
          *(undefined8 **)(param_3 + 0x68) = puVar1 + 2;
        }
        else {
          FUN_00381d0c(param_3 + 0x60,&local_90);
        }
        lVar3 = *param_2;
        lVar5 = lVar5 + 1;
        lVar4 = lVar4 + 0xc;
      } while (lVar5 < (int)((ulong)(param_2[1] - lVar3) >> 2) * -0x55555555);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037fa68  FUN_0037fa68  size=212

void FUN_0037fa68(long param_1,undefined8 param_2)

{
  long lVar1;
  void *pvVar2;
  void *local_218;
  void *local_210;
  undefined1 auStack_200 [216];
  void *local_128;
  void *local_120;
  undefined8 local_118;
  undefined1 auStack_110 [216];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pvVar2 = memset(auStack_110,0,0xd8);
  local_128 = (void *)0x0;
  local_120 = (void *)0x0;
  local_118 = 0;
  FUN_0037f894(pvVar2,param_2,auStack_110,&local_128);
  FUN_002cdd70(auStack_200,auStack_110);
  FUN_002cdef8(&local_218,&local_128);
  FUN_002cdc94(param_1 + 8,auStack_200,&local_218,4);
  if (local_218 != (void *)0x0) {
    local_210 = local_218;
    operator_delete(local_218);
  }
  FUN_002cdfb4(auStack_200);
  if (local_128 != (void *)0x0) {
    local_120 = local_128;
    operator_delete(local_128);
  }
  FUN_002cdfb4(auStack_110);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037fb8c  FUN_0037fb8c  size=1472

void FUN_0037fb8c(long param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5,
                 long param_6,uint param_7)

{
  mutex *this;
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 local_340;
  undefined4 uStack_33c;
  undefined1 auStack_338 [40];
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined4 local_2e0;
  void *local_2d8;
  void *local_2d0;
  undefined8 local_2c0;
  undefined1 auStack_2b8 [248];
  ulong local_1c0;
  float *pfStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 local_178;
  undefined8 local_174;
  undefined8 local_16c;
  undefined4 local_164;
  long local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined1 auStack_138 [12];
  float local_12c;
  float local_11c;
  float local_10c;
  int local_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long local_b8;
  
  lVar2 = tpidr_el0;
  local_b8 = *(long *)(lVar2 + 0x28);
  if (*(long **)(param_1 + 0x160) == (long *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = (**(code **)(**(long **)(param_1 + 0x160) + 0x10))();
  }
  FUN_00381764(auStack_338,param_2 + 0xc490);
  uStack_308 = *(ulong *)(param_2 + 0xc4c0);
  local_310 = *(undefined8 *)(param_2 + 0xc4b8);
  local_2e0 = *(undefined4 *)(param_2 + 0xc4e8);
  uStack_2f8 = *(undefined8 *)(param_2 + 0xc4d0);
  local_300 = *(undefined8 *)(param_2 + 0xc4c8);
  uStack_2e8 = *(undefined8 *)(param_2 + 0xc4e0);
  uStack_2f0 = *(undefined8 *)(param_2 + 0xc4d8);
  FUN_002ce240(&local_2d8,param_2 + 0xc4f0);
  local_2c0 = *(undefined8 *)(param_2 + 0xc508);
  if (iVar3 == -1) {
    fVar8 = 0.0;
  }
  else {
    local_f8 = iVar3;
    lVar4 = FUN_002f75b0(auStack_338,&local_f8);
    if (lVar4 == 0) {
      fVar8 = 1.0;
    }
    else {
      local_f8 = iVar3;
      lVar4 = FUN_002f75b0(auStack_338,&local_f8);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      fVar8 = *(float *)(lVar4 + 0x34);
    }
  }
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar1 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar1 != 0) {
    uVar5 = ATrace_isEnabled();
    if ((uVar5 & 1) != 0) {
      ATrace_beginSection("GuardianSurfaceComponent::Draw");
    }
    *(float *)(param_1 + 0x168) = *(float *)(param_1 + 0x168) + 0.01;
    local_140 = 0x3f80000000000000;
    local_164 = 0x3f800000;
    local_178 = 0x3f800000;
    uStack_158 = 0;
    local_150 = 0x3f800000;
    local_148 = 0;
    local_16c = 0;
    local_174 = 0;
    local_160 = (ulong)(uint)(*(float *)(param_2 + 0xc628) * 0.0) << 0x20;
    FUN_002cec8c(&local_f8,param_6);
    uStack_f0 = (float *)CONCAT44(*(undefined4 *)(param_6 + 0x10),(undefined4)uStack_f0);
    local_dc = *(undefined4 *)(param_6 + 0x14);
    uStack_cc = *(undefined4 *)(param_6 + 0x18);
    local_1c0 = CONCAT44(uStack_f4,local_f8);
    uStack_1a8 = CONCAT44(local_dc,local_e0);
    uStack_198 = CONCAT44(uStack_cc,uStack_d0);
    pfStack_1b8 = uStack_f0;
    uStack_1b0 = uStack_e8;
    local_1a0 = local_d8;
    uStack_188 = uStack_c0;
    uStack_190 = uStack_c8;
    FUN_002d8d30(auStack_138,&local_178,&local_1c0);
    local_12c = local_12c + 0.0;
    local_11c = local_11c + *(float *)(param_2 + 0xc624);
    local_10c = local_10c + 0.0;
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
    if (-1 < *(int *)(param_1 + 0x74)) {
      glUniform1i(*(int *)(param_1 + 0x74),param_5);
    }
    glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_138);
    uVar6 = (undefined4)local_2c0;
    if (*(long **)(param_1 + 0x160) == (long *)0x0) {
      local_f8 = -1;
    }
    else {
      local_f8 = (**(code **)(**(long **)(param_1 + 0x160) + 0x10))();
    }
    lVar4 = FUN_002f75b0(auStack_338,&local_f8);
    if (lVar4 != 0) {
      local_f8 = iVar3;
      lVar4 = FUN_002f75b0(auStack_338,&local_f8);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      uVar6 = *(undefined4 *)(lVar4 + 0x30);
    }
    fVar15 = 1.0;
    if (*(char *)(param_1 + 0x1e0) != '\0') {
      fVar15 = 0.4;
    }
    glUniform4f(0x3f800000,0x3f800000,0x3f800000,fVar8 * fVar15,*(undefined4 *)(param_1 + 200));
    glUniform4f(*(undefined4 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x174),
                *(undefined4 *)(param_1 + 0x178),*(undefined4 *)(param_1 + 0x17c),
                *(undefined4 *)(param_1 + 0x98));
    glUniform4f(*(undefined4 *)(param_1 + 0x180),*(undefined4 *)(param_1 + 0x184),
                *(undefined4 *)(param_1 + 0x188),*(undefined4 *)(param_1 + 0x18c),
                *(undefined4 *)(param_1 + 0xa4));
    glUniform4f(*(undefined4 *)(param_1 + 400),*(undefined4 *)(param_1 + 0x194),
                *(undefined4 *)(param_1 + 0x198),*(undefined4 *)(param_1 + 0x19c),
                *(undefined4 *)(param_1 + 0xb0));
    glUniform4f(*(undefined4 *)(param_1 + 0x1a0),*(undefined4 *)(param_1 + 0x1a4),
                *(undefined4 *)(param_1 + 0x1a8),*(undefined4 *)(param_1 + 0x1ac),
                *(undefined4 *)(param_1 + 0xbc));
    if (local_300._5_1_ == '\0') {
      fVar7 = *(float *)(param_1 + 0x16c) + 0.04;
      *(float *)(param_1 + 0x16c) = fVar7;
    }
    else {
      FUN_002ce240(&local_f8,&local_2d8);
      uStack_f0 = (float *)CONCAT44(uStack_f4,local_f8);
      *(float *)(param_1 + 0x16c) =
           SQRT((uStack_f0[4] - uStack_f0[1]) * (uStack_f0[4] - uStack_f0[1]) +
                (uStack_f0[3] - *uStack_f0) * (uStack_f0[3] - *uStack_f0) +
                (uStack_f0[5] - uStack_f0[2]) * (uStack_f0[5] - uStack_f0[2])) / 0.1;
      operator_delete(uStack_f0);
      fVar7 = *(float *)(param_1 + 0x16c);
    }
    if (1.0 < fVar7) {
      fVar7 = 1.0;
      *(undefined4 *)(param_1 + 0x16c) = 0x3f800000;
    }
    glUniform3f(*(undefined4 *)(param_1 + 0x168),fVar7,(float)(param_7 & 1),
                *(undefined4 *)(param_1 + 0xd4));
    if ((iVar3 == (int)local_300) && (local_300._4_1_ != '\0')) {
      uVar9 = 0;
      uVar10 = 0;
      uVar11 = 0;
      uVar12 = 0;
      if (*(char *)(param_2 + 0xc458) != '\0') {
        uVar10 = *(undefined4 *)(param_2 + 0xc44c);
        uVar11 = *(undefined4 *)(param_2 + 0xc450);
        uVar12 = *(undefined4 *)(param_2 + 0xc454);
      }
      uVar13 = 0;
      uVar14 = 0;
      if (*(char *)(param_2 + 0xc478) != '\0') {
        uVar13 = *(undefined4 *)(param_2 + 0xc46c);
        uVar9 = *(undefined4 *)(param_2 + 0xc470);
        uVar14 = *(undefined4 *)(param_2 + 0xc474);
      }
      glUniform4f(*(undefined4 *)(param_3 + 0x170),*(undefined4 *)(param_3 + 0x174),
                  *(undefined4 *)(param_3 + 0x178),local_310._4_4_,*(undefined4 *)(param_1 + 0xe0));
      glUniform4f(uVar10,uVar11,uVar12,uStack_308 & 0xffffffff,*(undefined4 *)(param_1 + 0xec));
      glUniform4f(uVar13,uVar9,uVar14,uStack_308._4_4_,*(undefined4 *)(param_1 + 0xf8));
      glUniform1i(*(undefined4 *)(param_1 + 0x104),1);
      glUniform1i(*(undefined4 *)(param_1 + 0x110),*(undefined1 *)(param_1 + 0x1e0));
    }
    else {
      glUniform1i(*(undefined4 *)(param_1 + 0x104),0);
    }
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glLineWidth(0x40a00000);
    glGetIntegerv(0x80c9,&local_178);
    glGetIntegerv(0x80c8,&local_1c0);
    glGetIntegerv(0x80cb,&uStack_33c);
    glGetIntegerv(0x80ca,&local_340);
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_f8,uVar6);
    if (((byte)local_e0 & 1) != 0) {
      glBlendColor(0,0,0,(fVar8 * fVar15) / fVar15);
      glBlendFunc(0x302,0x8004);
    }
    memcpy(auStack_2b8,(undefined4 *)(param_1 + 0x68),0xf8);
    FUN_002ce1a0(this,auStack_2b8);
    glBlendFuncSeparate(local_178,local_1c0 & 0xffffffff,uStack_33c,local_340);
    if ((uVar5 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (local_2d8 != (void *)0x0) {
    local_2d0 = local_2d8;
    operator_delete(local_2d8);
  }
  FUN_0034b364(auStack_338);
  if (*(long *)(lVar2 + 0x28) == local_b8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00382ed8  FUN_00382ed8  size=1132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00382ed8(long param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5,
                 long param_6)

{
  mutex *this;
  byte bVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  double dVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 auStack_2a8 [248];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 local_168;
  undefined8 local_164;
  undefined8 local_15c;
  undefined4 local_154;
  long local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [12];
  float local_11c;
  float local_10c;
  float local_fc;
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar6 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar6 == 0) goto LAB_003832d8;
  uVar5 = ATrace_isEnabled();
  if ((uVar5 & 1) != 0) {
    ATrace_beginSection("GuardianSurfaceCrosshairs::Draw");
  }
  local_138 = 0;
  uStack_130 = 0x3f80000000000000;
  uStack_148 = 0;
  local_154 = 0x3f800000;
  local_168 = 0x3f800000;
  local_140 = 0x3f800000;
  local_15c = 0;
  local_164 = 0;
  local_150 = (ulong)(uint)(*(float *)(param_2 + 0xc628) * 0.0) << 0x20;
  FUN_002cec8c(&local_e8,param_6);
  uStack_dc = *(undefined4 *)(param_6 + 0x10);
  uStack_cc = *(undefined4 *)(param_6 + 0x14);
  uStack_1a8 = CONCAT44(uStack_dc,uStack_e0);
  uStack_bc = *(undefined4 *)(param_6 + 0x18);
  uStack_198 = CONCAT44(uStack_cc,uStack_d0);
  uStack_188 = CONCAT44(uStack_bc,uStack_c0);
  local_1b0 = local_e8;
  uStack_1a0 = local_d8;
  local_190 = local_c8;
  uStack_178 = uStack_b0;
  uStack_180 = local_b8;
  FUN_002d8d30(auStack_128,&local_168,&local_1b0);
  local_11c = local_11c + 0.0;
  local_10c = local_10c + *(float *)(param_2 + 0xc624);
  local_fc = local_fc + 0.0;
  if (*(long **)(param_1 + 0x168) == (long *)0x0) {
    dVar14 = (double)FUN_003e1e78();
  }
  else {
    fVar7 = (float)(**(code **)(**(long **)(param_1 + 0x168) + 0x80))();
    dVar14 = (double)fVar7;
  }
  if ((*(char *)(param_2 + 0xc4cf) != '\0') || (*(char *)(param_2 + 0xc4d0) != '\0')) {
    dVar14 = (double)FUN_003e1e78();
  }
  uVar11 = *(undefined4 *)(param_2 + 0xc4d4);
  uVar12 = *(undefined4 *)(param_2 + 0xc4d8);
  uVar13 = *(undefined4 *)(param_2 + 0xc4dc);
  bVar1 = *(byte *)(param_2 + 0xc4e0);
  if ((*(long **)(param_1 + 0x168) == (long *)0x0) ||
     (iVar6 = (**(code **)(**(long **)(param_1 + 0x168) + 0x10))(),
     iVar6 != *(int *)(param_2 + 0xc4c8))) {
    bVar4 = false;
    if (bVar1 != 0) goto LAB_003830a4;
LAB_0038308c:
    if (bVar4) {
      uVar10 = 0x3ee8f5c33e828f5c;
      uVar9 = 0x3e3333333d99999a;
      goto LAB_003830b8;
    }
    if (*(char *)(param_2 + 0xc4ce) == '\0') {
      uVar10 = 0x3ee8f5c33e828f5c;
      uVar9 = 0x3e3333333d99999a;
    }
    else {
      uVar10 = 0x3e828f5c3e1eb852;
      uVar9 = 0;
    }
    *(undefined8 *)(param_1 + 0x188) = uVar10;
    *(undefined8 *)(param_1 + 0x180) = uVar9;
    uVar9 = DAT_0052f020;
    uVar10 = _DAT_0052f028;
  }
  else {
    bVar4 = *(char *)(param_2 + 0xc4cc) != '\0';
    if (bVar1 == 0) goto LAB_0038308c;
LAB_003830a4:
    uVar9 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x180) >> 0x20) + 0.006,
                     (float)*(undefined8 *)(param_1 + 0x180) + 0.006);
    uVar10 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x188) >> 0x20) + 0.006,
                      (float)*(undefined8 *)(param_1 + 0x188) + 0.006);
LAB_003830b8:
    *(undefined8 *)(param_1 + 0x188) = uVar10;
    *(undefined8 *)(param_1 + 0x180) = uVar9;
    uVar9 = _DAT_0052f000;
    uVar10 = uRam000000000052f008;
  }
  *(undefined8 *)(param_1 + 0x198) = uVar10;
  *(undefined8 *)(param_1 + 400) = uVar9;
  if (*(char *)(param_1 + 0x1b0) != '\0') {
    fVar7 = (float)NEON_fminnm(*(float *)(param_1 + 0x1b4) + 0.006,0x3ecccccd);
    *(float *)(param_1 + 0x1b4) = fVar7;
    if (fVar7 == 0.4) {
      *(undefined1 *)(param_1 + 0x1b0) = 0;
    }
  }
  if (0.0 < *(float *)(param_1 + 0x1b8)) {
    uVar8 = NEON_fminnm(*(float *)(param_1 + 0x1b8),0x3ecccccd);
    *(undefined4 *)(param_1 + 0x1b4) = uVar8;
  }
  bVar2 = *(byte *)(param_2 + 0xc4e1);
  glUseProgram(*(undefined4 *)(param_1 + 0x68));
  glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
  if (-1 < *(int *)(param_1 + 0x74)) {
    glUniform1i(*(int *)(param_1 + 0x74),param_5);
  }
  glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_128);
  glUniform1f((float)dVar14,*(undefined4 *)(param_1 + 0x98));
  glUniform4f(*(undefined4 *)(param_1 + 400),*(undefined4 *)(param_1 + 0x194),
              *(undefined4 *)(param_1 + 0x198),*(undefined4 *)(param_1 + 0x19c),
              *(undefined4 *)(param_1 + 0xa4));
  glUniform4f(*(undefined4 *)(param_1 + 0x1a0),*(undefined4 *)(param_1 + 0x1a4),
              *(undefined4 *)(param_1 + 0x1a8),*(undefined4 *)(param_1 + 0x1ac),
              *(undefined4 *)(param_1 + 0xb0));
  glUniform4fv(*(undefined4 *)(param_1 + 0xbc),1,param_1 + 0x170);
  glUniform4f(uVar11,uVar12,uVar13,0x3f800000,*(undefined4 *)(param_1 + 200));
  glUniform1f(*(undefined4 *)(param_1 + 0x180),*(undefined4 *)(param_1 + 0xd4));
  glUniform1f(*(undefined4 *)(param_1 + 0x184),*(undefined4 *)(param_1 + 0xe0));
  glUniform1f(*(undefined4 *)(param_1 + 0x188),*(undefined4 *)(param_1 + 0xec));
  glUniform1f(*(undefined4 *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 0xf8));
  glUniform1f(*(undefined4 *)(param_1 + 0x1b4),*(undefined4 *)(param_1 + 0x104));
  glUniform1i(*(undefined4 *)(param_1 + 0x110),bVar2 | bVar1);
  if (bVar4) {
    *(undefined1 *)(param_1 + 0x1b0) = 1;
    glUniform1i(*(undefined4 *)(param_1 + 0x11c),1);
    uVar11 = 0;
    uVar12 = 0;
    uVar13 = 0;
    uVar8 = 0;
    if (*(char *)(param_2 + 0xc458) != '\0') {
      uVar12 = *(undefined4 *)(param_2 + 0xc44c);
      uVar13 = *(undefined4 *)(param_2 + 0xc450);
      uVar8 = *(undefined4 *)(param_2 + 0xc454);
    }
    uVar15 = 0;
    uVar16 = 0;
    if (*(char *)(param_2 + 0xc478) != '\0') {
      uVar16 = *(undefined4 *)(param_2 + 0xc46c);
      uVar15 = *(undefined4 *)(param_2 + 0xc470);
      uVar11 = *(undefined4 *)(param_2 + 0xc474);
    }
    glUniform4f(*(undefined4 *)(param_3 + 0x170),*(undefined4 *)(param_3 + 0x174),
                *(undefined4 *)(param_3 + 0x178),*(undefined4 *)(param_2 + 0xc4bc),
                *(undefined4 *)(param_1 + 0x128));
    glUniform4f(uVar12,uVar13,uVar8,*(undefined4 *)(param_2 + 0xc4c0),
                *(undefined4 *)(param_1 + 0x134));
    glUniform4f(uVar16,uVar15,uVar11,*(undefined4 *)(param_2 + 0xc4c4),
                *(undefined4 *)(param_1 + 0x140));
  }
  else {
    glUniform1i(*(undefined4 *)(param_1 + 0x11c),0);
  }
  memcpy(auStack_2a8,(undefined4 *)(param_1 + 0x68),0xf8);
  FUN_002ce1a0(this,auStack_2a8);
  if ((uVar5 & 1) != 0) {
    ATrace_endSection();
  }
LAB_003832d8:
  if (*(long *)(lVar3 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e75c8  FUN_003e75c8  size=196

void FUN_003e75c8(undefined8 param_1)

{
  long lVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "GuardianSurfaceTransforms";
  uStack_a0 = 0;
  local_98 = FUN_003fbf2c();
  local_90 = 0;
  local_88 = "ActiveSurface";
  uStack_80 = 0x18;
  local_78 = FUN_003e70b8();
  local_70 = 0;
  local_68 = "InSurfaceBounds";
  uStack_60 = 0x98;
  local_58 = FUN_00361954();
                    /* try { // try from 003e7634 to 004e7787 has its CatchHandler @ 003e7634
                       catch() { ... } // from try @ 003e7634 with catch @ 003e7634
                       catch() { ... } // from try @ 003e7794 with catch @ 003e7634
                       catch() { ... } // from try @ 003e77d0 with catch @ 003e7634 */
  local_50 = 0;
  local_48 = "SurfaceType";
  uStack_40 = 0x9c;
  local_38 = FUN_003627dc();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00383f74  FUN_00383f74  size=184

void FUN_00383f74(long param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  
  lVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x148))();
  lVar3 = 0;
  do {
    lVar1 = lVar2 + lVar3;
    if (0 < *(int *)(lVar1 + 0x80)) {
      fVar4 = (float)FUN_0038402c(param_2,lVar1 + 0x84);
      fVar5 = ABS(fVar4 - *(float *)(lVar1 + 0x8c));
      if (fVar5 <= fVar4) {
        fVar4 = fVar5;
      }
      if (fVar4 < *param_4) {
        *param_4 = fVar4;
      }
      if (*param_5 < fVar4) {
        *param_5 = fVar4;
      }
      if (lVar3 == 0) {
        *param_3 = fVar4;
      }
    }
    lVar3 = lVar3 + 0x90;
  } while (lVar3 != 0x1b0);
  return;
}


// ==== 0038402c  FUN_0038402c  size=452

void FUN_0038402c(long *param_1,float *param_2)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  float fVar11;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_9c;
  float local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 auStack_80 [2];
  undefined8 uStack_6c;
  long local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_94 = 1e+06;
  iVar5 = FUN_002eb68c(param_1,param_2,&local_94);
  fVar11 = local_94;
  if (-1 < iVar5) {
    plVar7 = &local_90;
    do {
      *plVar7 = 0;
      *(undefined8 *)((long)plVar7 + 0xc) = 0;
      *(undefined8 *)((long)plVar7 + 0x1c) = 0;
      *(undefined8 *)((long)plVar7 + 0x14) = 0;
      plVar7 = (long *)((long)plVar7 + 0x2c);
    } while (plVar7 != &local_38);
    lVar8 = *param_1;
    uVar9 = param_1[1] - lVar8 >> 3;
    uVar6 = 0;
    if (uVar9 != 0) {
      uVar6 = (ulong)(long)(iVar5 + 1) / uVar9;
    }
    FUN_002e8d0c(&local_c0,lVar8 + (long)iVar5 * 8,lVar8 + ((long)(iVar5 + 1) - uVar6 * uVar9) * 8);
    uStack_88 = uStack_b8;
    local_90 = local_c0;
    auStack_80[0] = uStack_b0;
    uStack_6c = uStack_9c;
    lVar8 = *param_1;
    uVar9 = param_1[1] - lVar8 >> 3;
    uVar10 = (uVar9 + (long)iVar5) - 1;
    uVar6 = 0;
    if (uVar9 != 0) {
      uVar6 = uVar10 / uVar9;
    }
    FUN_002e8d0c(&local_c0,lVar8 + (uVar10 - uVar6 * uVar9) * 8,lVar8 + (long)iVar5 * 8);
    uStack_5c = uStack_b8;
    local_64 = local_c0;
    local_54 = uStack_b0;
    uStack_40 = uStack_9c;
    lVar8 = 0;
    bVar4 = true;
    do {
      bVar3 = bVar4;
      lVar1 = lVar8 * 0x2c;
      fVar11 = *(float *)((long)auStack_80 + lVar1) * param_2[1] +
               *param_2 * *(float *)((long)auStack_80 + lVar1 + -4);
      if ((*(float *)((long)&uStack_6c + lVar1) + -0.0001 <= fVar11) &&
         (fVar11 <= *(float *)((long)&uStack_6c + lVar8 * 0x2c + 4) + 0.0001)) {
        lVar8 = lVar8 * 0x2c;
        fVar11 = ABS((param_2[1] * *(float *)((long)&local_90 + lVar8 + 4) +
                     *(float *)((long)&local_90 + lVar8) * *param_2) -
                     *(float *)((long)auStack_80 + lVar8 + -8));
        if (fVar11 < local_94) break;
      }
      lVar8 = 1;
      fVar11 = local_94;
      bVar4 = false;
    } while (bVar3);
    local_94 = fVar11;
    uVar6 = FUN_002eb714(param_2,param_1);
    fVar11 = local_94;
    if ((uVar6 & 1) == 0) {
      fVar11 = -local_94;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(fVar11);
}


// ==== 0038453c  FUN_0038453c  size=108

void FUN_0038453c(long param_1)

{
  long lVar1;
  long *plVar2;
  double dVar3;
  
  lVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x1f8))();
  for (plVar2 = *(long **)(lVar1 + 0x10); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
    if ((*(char *)(plVar2 + 0x1b) != '\0') && (*(char *)(plVar2 + 0x1c) != '\0')) {
      *(undefined4 *)((long)plVar2 + 0xdc) = *(undefined4 *)(plVar2 + 0x18);
    }
  }
  dVar3 = (double)FUN_003e1e78();
  *(double *)(param_1 + 0x48) = (double)(float)dVar3;
  *(double *)(param_1 + 0x50) = (double)(float)dVar3 + 1.0;
  return;
}


// ==== 00384618  FUN_00384618  size=12

void FUN_00384618(long param_1)

{
  *(undefined8 *)(param_1 + 0x34) = 0xff7fffff;
  return;
}


// ==== 00386640  FUN_00386640  size=740

void FUN_00386640(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 ,long param_6)

{
  mutex *this;
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  double dVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_2a8 [248];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 local_168;
  undefined8 local_164;
  undefined8 local_15c;
  undefined4 local_154;
  long local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [12];
  float local_11c;
  float local_10c;
  float local_fc;
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar2 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar2 != 0) {
    uVar4 = ATrace_isEnabled();
    if ((uVar4 & 1) != 0) {
      ATrace_beginSection("GuardianSurfaceDrawCursorComponent::Draw");
    }
    local_138 = 0;
    uStack_130 = 0x3f80000000000000;
    uStack_148 = 0;
    local_154 = 0x3f800000;
    local_168 = 0x3f800000;
    local_140 = 0x3f800000;
    local_15c = 0;
    local_164 = 0;
    local_150 = (ulong)(uint)(*(float *)(param_2 + 0xc628) * 0.0) << 0x20;
    FUN_002cec8c(&local_e8,param_6);
    uStack_dc = *(undefined4 *)(param_6 + 0x10);
    uStack_cc = *(undefined4 *)(param_6 + 0x14);
    uStack_1a8 = CONCAT44(uStack_dc,uStack_e0);
    uStack_bc = *(undefined4 *)(param_6 + 0x18);
    uStack_198 = CONCAT44(uStack_cc,uStack_d0);
    uStack_188 = CONCAT44(uStack_bc,uStack_c0);
    local_1b0 = local_e8;
    uStack_1a0 = local_d8;
    local_190 = local_c8;
    uStack_178 = uStack_b0;
    uStack_180 = local_b8;
    FUN_002d8d30(auStack_128,&local_168,&local_1b0);
    local_11c = local_11c + 0.0;
    local_10c = local_10c + *(float *)(param_2 + 0xc624);
    local_fc = local_fc + 0.0;
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
    if (-1 < *(int *)(param_1 + 0x74)) {
      glUniform1i(*(int *)(param_1 + 0x74),param_5);
    }
    glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_128);
    if (*(int *)(param_1 + 0x188) == 2) {
      if (*(char *)(param_1 + 0x18c) == '\0') {
        uVar7 = *(undefined4 *)(param_1 + 0x1b0);
        uVar8 = *(undefined4 *)(param_1 + 0x1b4);
        uVar10 = *(undefined4 *)(param_1 + 0x1b8);
        uVar12 = *(undefined4 *)(param_1 + 0x1bc);
        fVar5 = 1.0;
        uVar14 = uVar7;
        uVar13 = uVar8;
        uVar11 = uVar10;
        uVar9 = uVar12;
      }
      else {
        dVar6 = (double)FUN_003e1e78();
        uVar7 = *(undefined4 *)(param_1 + 400);
        uVar8 = *(undefined4 *)(param_1 + 0x194);
        uVar10 = *(undefined4 *)(param_1 + 0x198);
        uVar12 = *(undefined4 *)(param_1 + 0x19c);
        fVar5 = (float)dVar6;
        uVar14 = *(undefined4 *)(param_1 + 0x1a0);
        uVar13 = *(undefined4 *)(param_1 + 0x1a4);
        uVar11 = *(undefined4 *)(param_1 + 0x1a8);
        uVar9 = *(undefined4 *)(param_1 + 0x1ac);
      }
      glUniform1f(fVar5,*(undefined4 *)(param_1 + 0xa4));
      glUniform1i(*(undefined4 *)(param_1 + 0xb0),1);
      glUniform4f(uVar7,uVar8,uVar10,uVar12,*(undefined4 *)(param_1 + 0xbc));
      glUniform4f(uVar14,uVar13,uVar11,uVar9,*(undefined4 *)(param_1 + 200));
      glUniform4f(0x3f800000,0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(param_1 + 0x98));
    }
    else {
      glUniform1i(*(undefined4 *)(param_1 + 0xb0),0);
      puVar1 = (undefined4 *)(param_2 + 0xc4e4);
      if (*(int *)(param_1 + 0x188) != 1) {
        puVar1 = (undefined4 *)(param_2 + 0xc4e8);
      }
      FUN_00386944(*puVar1,param_1);
      glUniform4f(*(undefined4 *)(param_1 + 0x168),*(undefined4 *)(param_1 + 0x16c),
                  *(undefined4 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x174),
                  *(undefined4 *)(param_1 + 0x98));
    }
    memcpy(auStack_2a8,(undefined4 *)(param_1 + 0x68),0xf8);
    FUN_002ce1a0(this,auStack_2a8);
    if ((uVar4 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038701c  FUN_0038701c  size=712

void FUN_0038701c(undefined4 param_1,long *param_2)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  ulong __n;
  float *pfVar6;
  void *pvVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auVar18 [16];
  char *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulong local_b0;
  void *local_a8;
  float local_9c;
  float local_94;
  float fStack_90;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  pfVar6 = (float *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)pfVar6 >> 2) * -0x5555555555555555)) {
    lVar1 = 0x18;
    pfVar2 = pfVar6 + 3;
    if (param_2[1] - (long)pfVar6 != 0x30) {
      lVar1 = 0xc;
      pfVar2 = pfVar6;
    }
    pfVar6 = (float *)((long)pfVar6 + lVar1);
    fVar16 = pfVar6[1] - pfVar2[1];
    fVar17 = (*pfVar6 - *pfVar2) * (*pfVar6 - *pfVar2);
    fVar15 = (pfVar6[2] - pfVar2[2]) * (pfVar6[2] - pfVar2[2]);
    fVar14 = SQRT(fVar17 + fVar16 * fVar16 + fVar15);
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_b8);
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_b8,param_1);
    if (local_b8._4_4_ == 4) {
      pfVar6 = (float *)*param_2;
      if (param_2[1] - (long)pfVar6 != 0x18) {
        fVar15 = pfVar6[9];
        fVar16 = pfVar6[6];
        uVar11 = *(undefined8 *)(pfVar6 + 10);
        uVar13 = *(undefined8 *)(pfVar6 + 7);
        fVar17 = pfVar6[3];
        bVar4 = false;
        bVar5 = true;
        if (!NAN(fVar14) && !NAN(local_9c)) {
          bVar4 = fVar14 < local_9c;
          bVar5 = false;
        }
        goto LAB_00387240;
      }
    }
    else {
      if (local_b8._4_4_ == 2) {
        pfVar6 = (float *)*param_2;
        bVar5 = NAN(fVar14) || NAN(local_9c);
        bVar4 = fVar14 < local_9c;
        fVar15 = pfVar6[9];
        fVar16 = pfVar6[6];
        uVar11 = *(undefined8 *)(pfVar6 + 10);
        uVar13 = *(undefined8 *)(pfVar6 + 7);
        fVar17 = pfVar6[3];
LAB_00387240:
        fVar10 = (float)uVar11 - (float)uVar13;
        fVar12 = (float)((ulong)uVar11 >> 0x20) - (float)((ulong)uVar13 >> 0x20);
        fVar14 = (float)*(undefined8 *)(pfVar6 + 4) - (float)*(undefined8 *)(pfVar6 + 1);
        fVar9 = (float)((ulong)*(undefined8 *)(pfVar6 + 4) >> 0x20) -
                (float)((ulong)*(undefined8 *)(pfVar6 + 1) >> 0x20);
        bVar5 = (bVar4 == bVar5 &&
                local_94 <=
                SQRT(fVar10 * fVar10 + (fVar15 - fVar16) * (fVar15 - fVar16) + fVar12 * fVar12)) &&
                fStack_90 <=
                SQRT(fVar14 * fVar14 + (fVar17 - *pfVar6) * (fVar17 - *pfVar6) + fVar9 * fVar9);
        goto LAB_003872a0;
      }
      if (local_b8._4_4_ == 1) {
        bVar5 = local_9c <= SQRT(fVar17 + 0.0 + fVar15) && fStack_90 <= ABS(fVar16);
        goto LAB_003872a0;
      }
    }
    bVar5 = local_9c <= fVar14;
    goto LAB_003872a0;
  }
  local_c8 = 
  "static bool OVR::Guardian::GuardianSurfaceHelper::IsSurfaceSizeValid(gssdk::GuardianSurfaceType, const std::vector<Vector3f> &)"
  ;
  uStack_c0 = 0x7f;
  auVar18 = FUN_002e2f90(&local_c8);
  __n = auVar18._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar7 = (void *)((ulong)&local_b8 | 1);
    local_b8 = CONCAT71(local_b8._1_7_,(char)(auVar18._8_4_ << 1));
    if (__n != 0) goto LAB_00387190;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar8);
    local_b8 = uVar8 | 1;
    local_b0 = __n;
    local_a8 = pvVar7;
LAB_00387190:
    memcpy(pvVar7,auVar18._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar7 + __n) = 0;
  pvVar7 = (void *)((ulong)&local_b8 | 1);
  if ((local_b8 & 1) != 0) {
    pvVar7 = local_a8;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar7);
  if ((local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  bVar5 = false;
LAB_003872a0:
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar5);
  }
  return;
}


// ==== 00387300  FUN_00387300  size=796

void FUN_00387300(long param_1,long *param_2)

{
  float *pfVar1;
  long lVar2;
  undefined8 uVar3;
  ulong __n;
  void *pvVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined8 local_d0;
  float local_c8;
  undefined4 local_c0;
  float fStack_bc;
  float local_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 local_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    local_78 = local_78 & 0xffffffff00000000;
    local_90 = (char *)0x0;
    local_98 = 0;
    local_88 = CONCAT44(local_88._4_4_,0xbf800000);
    local_80 = 0x3f80000000000000;
    local_a0 = 0xbf80000000000000;
    fVar6 = pfVar1[3] - *pfVar1;
    fVar8 = pfVar1[5] - pfVar1[2];
    fVar10 = SQRT(fVar6 * fVar6 + 0.0 + fVar8 * fVar8);
    fVar7 = 1.0 / fVar10;
    if (fVar10 == 0.0) {
      fVar7 = fVar10;
    }
    fVar6 = fVar6 * fVar7;
    fVar8 = fVar8 * fVar7;
    local_a8 = fVar7 * 0.0 * 0.0;
    fStack_ac = fVar8 * 0.0 - fVar6 * 0.0;
    local_b0 = local_a8 - fVar8;
    local_a8 = fVar6 - local_a8;
    fVar10 = SQRT(fStack_ac * fStack_ac + local_b0 * local_b0 + local_a8 * local_a8);
    fVar7 = 1.0 / fVar10;
    if (fVar10 == 0.0) {
      fVar7 = fVar10;
    }
    local_b0 = local_b0 * fVar7;
    fStack_ac = fStack_ac * fVar7;
    local_a8 = local_a8 * fVar7;
    fStack_bc = fStack_ac;
    local_b8 = local_b0;
    local_c0 = FUN_002d1ec8(param_1,&local_90);
    fVar7 = (float)FUN_00387638(&local_c0,&local_a0);
    local_d0 = CONCAT44(-(float)((ulong)*(undefined8 *)(param_1 + 0x10) >> 0x20) +
                        ((float)((ulong)*(undefined8 *)pfVar1 >> 0x20) +
                        (float)((ulong)*(undefined8 *)(pfVar1 + 3) >> 0x20)) * 0.5,
                        -(float)*(undefined8 *)(param_1 + 0x10) +
                        ((float)*(undefined8 *)pfVar1 + (float)*(undefined8 *)(pfVar1 + 3)) * 0.5);
    fVar11 = 0.5;
    local_c8 = (pfVar1[2] + pfVar1[5]) * 0.5 - *(float *)(param_1 + 0x18);
    fVar10 = (float)FUN_00387638(&local_d0,&local_b0);
    fVar9 = 3.3702806e+12;
    if (fVar7 <= 0.7853982) {
      fVar10 = (float)FUN_002d1ec8(param_1,&local_80);
      fVar9 = SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11);
      fVar7 = 1.0 / fVar9;
      if (fVar9 == 0.0) {
        fVar7 = fVar9;
      }
      if (0.0 < (fVar6 * local_a8 - fVar8 * local_b0) *
                (fVar6 * fVar11 * fVar7 - fVar8 * fVar10 * fVar7)) goto LAB_00387530;
LAB_003874d4:
      uVar3 = 0;
    }
    else {
      if (1.5707964 <= fVar10) goto LAB_003874d4;
LAB_00387530:
      fVar7 = *pfVar1;
      fVar6 = pfVar1[5];
      uVar3 = 1;
      *pfVar1 = pfVar1[3];
      pfVar1[5] = pfVar1[2];
      pfVar1[2] = fVar6;
      pfVar1[3] = fVar7;
    }
    fVar7 = pfVar1[1];
    if (fVar7 < pfVar1[4]) {
      pfVar1[1] = pfVar1[4];
      pfVar1[4] = fVar7;
    }
    goto LAB_003875e0;
  }
  local_90 = 
  "static bool OVR::Guardian::GuardianSurfaceHelper::DetectAndFlipPoints(const OVR::Posef &, std::vector<Vector3f> &)"
  ;
  local_88 = 0x72;
  auVar12 = FUN_002e2f90(&local_90);
  __n = auVar12._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar12._8_4_ << 1));
    if (__n != 0) goto LAB_00387588;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_80 = uVar5 | 1;
    local_78 = __n;
    local_70 = pvVar4;
LAB_00387588:
    memcpy(pvVar4,auVar12._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar4 = local_70;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar4);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  uVar3 = 0;
LAB_003875e0:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00387638  FUN_00387638  size=112

undefined1  [16] FUN_00387638(float *param_1,float *param_2)

{
  float fVar1;
  undefined1 auVar2 [16];
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  
  fVar1 = *param_1;
  fVar3 = param_1[1];
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar7 = param_1[2];
  fVar8 = param_2[2];
  fVar1 = (fVar3 * fVar6 + fVar5 * fVar1 + fVar8 * fVar7) /
          SQRT((fVar3 * fVar3 + fVar1 * fVar1 + fVar7 * fVar7) *
               (fVar6 * fVar6 + fVar5 * fVar5 + fVar8 * fVar8));
  uVar4 = 0;
  if (fVar1 <= 1.0) {
    if (-1.0 <= fVar1) {
      auVar2._0_4_ = acosf(fVar1);
      auVar2._4_4_ = extraout_var;
      auVar2._8_8_ = extraout_var_00;
      return auVar2;
    }
    uVar4 = 0x40490fdb;
  }
  return ZEXT416(uVar4);
}


// ==== 003876a8  FUN_003876a8  size=664

void FUN_003876a8(undefined8 param_1,long *param_2)

{
  long lVar1;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_a8;
  undefined4 local_a0;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_a8 = 0;
  local_a0 = 0xbf800000;
  FUN_002d1ec8(param_1,&local_a8);
  FUN_002cec8c(&local_a8,param_1);
  uStack_b8 = 0x3f80000000000000;
  local_c0 = 0x3f80000000000000;
  FUN_0036acc4(&local_a8,&local_c0);
  uStack_b8 = 0x3f80000000000000;
  local_c0 = 0x3f800000;
  FUN_0036acc4(&local_a8,&local_c0);
  (**(code **)*param_2)(param_2);
  (**(code **)(*param_2 + 0x28))(param_2);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00387940  FUN_00387940  size=412

void FUN_00387940(long *param_1)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_1[1] - *param_1 >> 2) * -0x5555555555555555)) goto LAB_00387aa4;
  local_70 = 
  "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::GetMaxLengthCursorLocation(const std::vector<Vector3f> &, float)"
  ;
  uStack_68 = 0x7b;
  auVar4 = FUN_002e2f90(&local_70);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_00387a48;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_60 = uVar3 | 1;
    local_58 = __n;
    local_50 = pvVar2;
LAB_00387a48:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar2 = local_50;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar2);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
LAB_00387aa4:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00388248  FUN_00388248  size=584

void FUN_00388248(long *param_1)

{
  long *plVar1;
  float *pfVar2;
  long lVar3;
  void *pvVar4;
  ulong __n;
  long *plVar5;
  float fVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  void *pvVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  char *local_a0;
  undefined8 uStack_98;
  ulong local_90;
  ulong local_88;
  void *local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  plVar5 = (long *)param_1[1];
  if ((long *)*param_1 != plVar5) {
    pvVar12 = (void *)((ulong)&local_90 | 1);
    plVar9 = (long *)*param_1;
    do {
      plVar1 = plVar9 + 3;
      if (plVar1 != plVar5) {
        fVar6 = 3.4028235e+38;
        plVar8 = plVar5;
        plVar10 = plVar1;
        do {
          pfVar2 = (float *)*plVar10;
          if (((ulong)((plVar10[1] - (long)pfVar2 >> 2) * -0x5555555555555555) < 2) ||
             (lVar7 = *plVar9, (ulong)((plVar9[1] - lVar7 >> 2) * -0x5555555555555555) < 2)) {
            local_a0 = 
            "static void OVR::Guardian::GuardianSurfaceHelper::SortWallsPoints(std::vector<std::vector<Vector3f>> &)"
            ;
            uStack_98 = 0x67;
            auVar16 = FUN_002e2f90(&local_a0);
            __n = auVar16._8_8_;
            if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
              std::__ndk1::__basic_string_common<true>::__throw_length_error();
            }
            if (__n < 0x17) {
              local_90 = CONCAT71(local_90._1_7_,(char)(auVar16._8_4_ << 1));
              pvVar4 = pvVar12;
              if (__n != 0) goto LAB_0038835c;
            }
            else {
              uVar11 = __n + 0x10 & 0xfffffffffffffff0;
              pvVar4 = operator_new(uVar11);
              local_90 = uVar11 | 1;
              local_88 = __n;
              local_80 = pvVar4;
LAB_0038835c:
              memcpy(pvVar4,auVar16._0_8_,__n);
            }
            *(undefined1 *)((long)pvVar4 + __n) = 0;
            pvVar4 = pvVar12;
            if ((local_90 & 1) != 0) {
              pvVar4 = local_80;
            }
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                         "[%s] There is not enough wall points",pvVar4);
            if ((local_90 & 1) != 0) {
              operator_delete(local_80);
            }
            plVar5 = (long *)param_1[1];
          }
          else {
            fVar13 = *pfVar2 - *(float *)(lVar7 + 0xc);
            fVar14 = (float)*(undefined8 *)(pfVar2 + 1) - (float)*(undefined8 *)(lVar7 + 0x10);
            fVar15 = (float)((ulong)*(undefined8 *)(pfVar2 + 1) >> 0x20) -
                     (float)((ulong)*(undefined8 *)(lVar7 + 0x10) >> 0x20);
            fVar13 = SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15);
            if (fVar13 < fVar6) {
              plVar8 = plVar10;
              fVar6 = fVar13;
            }
          }
          plVar10 = plVar10 + 3;
        } while (plVar10 != plVar5);
        if (plVar8 != plVar5) {
          lVar7 = plVar9[3];
          plVar9[3] = *plVar8;
          *plVar8 = lVar7;
          lVar7 = plVar9[4];
          plVar9[4] = plVar8[1];
          plVar8[1] = lVar7;
          lVar7 = plVar9[5];
          plVar9[5] = plVar8[2];
          plVar8[2] = lVar7;
          plVar5 = (long *)param_1[1];
        }
      }
      plVar9 = plVar1;
    } while (plVar1 != plVar5);
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003884ac  FUN_003884ac  size=412

void FUN_003884ac(undefined1 *param_1,long param_2,long *param_3,long *param_4)

{
  char cVar1;
  char cVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_68 [32];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *param_1 = *(undefined1 *)(param_2 + 0xe3);
  uVar5 = *(undefined8 *)(param_2 + 0x58);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 4) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 100);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  if ((ulong)((param_4[1] - *param_4 >> 2) * -0x5555555555555555) < 2) {
    FUN_002db334(param_4,2);
  }
  puVar4 = (undefined4 *)*param_3;
  if ((ulong)((param_3[1] - (long)puVar4 >> 2) * -0x5555555555555555) < 2) {
    FUN_002db334(param_3,2);
    puVar4 = (undefined4 *)*param_3;
  }
  cVar1 = *(char *)(param_2 + 0xe4);
  cVar2 = *(char *)(param_2 + 0xe3);
  if ((cVar1 == '\0') || (cVar2 != '\0')) {
    if ((cVar1 == '\0') || (cVar2 == '\0')) {
      if ((cVar1 == '\0') && (cVar2 != '\0')) {
        FUN_00388648(auStack_68,param_2,param_1,param_3,param_4);
        *param_1 = 0;
      }
    }
    else {
      FUN_00388648(auStack_68,param_2,param_1,param_3,param_4);
      FUN_00387300(param_2,param_3);
    }
  }
  else {
    puVar6 = (undefined4 *)*param_4;
    if (*(char *)(param_2 + 0xdc) == '\0') {
      if (*(char *)(param_2 + 0xdd) == '\0') {
        uVar7 = 0;
        uVar8 = 0;
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined4 *)(param_2 + 0x8c);
        uVar8 = *(undefined4 *)(param_2 + 0x90);
        uVar7 = *(undefined4 *)(param_2 + 0x94);
      }
    }
    else {
      uVar9 = *(undefined4 *)(param_2 + 0x74);
      uVar8 = *(undefined4 *)(param_2 + 0x78);
      uVar7 = *(undefined4 *)(param_2 + 0x7c);
    }
    *puVar6 = uVar9;
    puVar6[1] = uVar8;
    puVar6[2] = uVar7;
    puVar6[3] = uVar9;
    puVar6[4] = uVar8;
    puVar6[5] = uVar7;
    *puVar4 = uVar9;
    puVar4[1] = uVar8;
    puVar4[2] = uVar7;
    puVar4[3] = uVar9;
    puVar4[4] = uVar8;
    puVar4[5] = uVar7;
    *param_1 = 1;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00388648  FUN_00388648  size=436

void FUN_00388648(undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined4 param_4,long param_5,undefined8 *param_6,long *param_7,long *param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  float fVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  puVar1 = (undefined8 *)*param_7;
  if ((ulong)((param_7[1] - (long)puVar1 >> 2) * -0x5555555555555555) < 2) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[GuardianSurfaceHelper::%s] Invalid surface points","DrawSurfaceWithDualInputs");
    goto LAB_003887d8;
  }
  puVar2 = (undefined8 *)*param_8;
  puVar4 = (undefined8 *)((long)puVar1 + 0xc);
  if (*(char *)(param_5 + 0xdc) == '\0') {
    if (*(char *)(param_5 + 0xdd) == '\0') goto LAB_003887d8;
    uVar3 = *(undefined8 *)((long)puVar2 + 0xc);
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)((long)puVar2 + 0x14);
    *puVar1 = uVar3;
    uVar6 = *(undefined4 *)(param_5 + 0x94);
    *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)(param_5 + 0x8c);
    *(undefined4 *)((long)puVar1 + 0x14) = uVar6;
    uVar9 = FUN_00387940(0x40924dd3,param_7);
    *(undefined4 *)((long)puVar1 + 0xc) = uVar9;
    *(undefined4 *)(puVar1 + 2) = uVar6;
    *(undefined4 *)((long)puVar1 + 0x14) = param_4;
    uVar3 = *(undefined8 *)(param_5 + 0x74);
    uVar9 = *(undefined4 *)(param_5 + 0x7c);
LAB_003887c0:
    *(undefined8 *)((long)param_6 + 4) = uVar3;
    *(undefined4 *)((long)param_6 + 0xc) = uVar9;
  }
  else {
    if (*(char *)(param_5 + 0xdd) == '\0') {
      uVar3 = *puVar2;
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar2 + 1);
      *puVar1 = uVar3;
      uVar6 = *(undefined4 *)((long)puVar1 + 4);
      uVar10 = *(undefined4 *)(param_5 + 0x7c);
      *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)(param_5 + 0x74);
      *(undefined4 *)(puVar1 + 2) = uVar6;
      *(undefined4 *)((long)puVar1 + 0x14) = uVar10;
      uVar9 = FUN_00387940(0x40924dd3,param_7);
      *(undefined4 *)((long)puVar1 + 0xc) = uVar9;
      *(undefined4 *)(puVar1 + 2) = uVar6;
      *(undefined4 *)((long)puVar1 + 0x14) = uVar10;
      uVar3 = *puVar4;
      uVar9 = *(undefined4 *)((long)puVar1 + 0x14);
      puVar4 = (undefined8 *)(param_5 + 0x8c);
      goto LAB_003887c0;
    }
    uVar9 = *(undefined4 *)(param_5 + 0x94);
    fVar5 = (*(float *)(param_5 + 0x78) + *(float *)(param_5 + 0x90)) * 0.5;
    *(undefined4 *)puVar1 = *(undefined4 *)(param_5 + 0x8c);
    *(float *)((long)puVar1 + 4) = fVar5;
    *(undefined4 *)(puVar1 + 1) = uVar9;
    uVar9 = *(undefined4 *)(param_5 + 0x7c);
    uVar3 = *puVar1;
    *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)(param_5 + 0x74);
    *(float *)(puVar1 + 2) = fVar5;
    *(undefined4 *)((long)puVar1 + 0x14) = uVar9;
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
    *puVar2 = uVar3;
    uVar3 = *puVar4;
    *(undefined4 *)((long)puVar2 + 0x14) = *(undefined4 *)((long)puVar1 + 0x14);
    *(undefined8 *)((long)puVar2 + 0xc) = uVar3;
    uVar3 = *puVar4;
    *(undefined4 *)((long)param_6 + 0xc) = *(undefined4 *)((long)puVar1 + 0x14);
    *(undefined8 *)((long)param_6 + 4) = uVar3;
    puVar4 = puVar1;
  }
  uVar3 = *puVar4;
  *(undefined4 *)(param_6 + 3) = *(undefined4 *)(puVar4 + 1);
  param_6[2] = uVar3;
LAB_003887d8:
  uVar3 = *(undefined8 *)((long)param_6 + 0xc);
  uVar8 = param_6[1];
  uVar7 = *param_6;
  *(undefined8 *)((long)param_1 + 0x14) = *(undefined8 *)((long)param_6 + 0x14);
  *(undefined8 *)((long)param_1 + 0xc) = uVar3;
  param_1[1] = uVar8;
  *param_1 = uVar7;
  return;
}


// ==== 003887fc  FUN_003887fc  size=412

void FUN_003887fc(float *param_1,undefined1 param_2 [16],undefined4 param_3,float param_4,
                 undefined8 *param_5,long *param_6)

{
  long lVar1;
  ulong uVar2;
  undefined1 uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 local_54;
  undefined4 local_4c;
  undefined5 uStack_48;
  undefined3 local_43;
  undefined5 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((ulong)((param_6[1] - *param_6 >> 2) * -0x5555555555555555) < 2) {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = 3.4028235e+38;
    param_1[2] = 3.4028235e+38;
    param_1[3] = 3.4028235e+38;
    param_1[4] = 3.4028235e+38;
  }
  else {
    uStack_78 = param_5[1];
    local_80 = *param_5;
    local_68 = *(undefined4 *)(param_5 + 3);
    local_70 = param_5[2];
    uStack_5c = *(undefined8 *)((long)param_5 + 0x24);
    local_64 = *(undefined8 *)((long)param_5 + 0x1c);
    local_4c = *(undefined4 *)((long)param_5 + 0x34);
    local_54 = *(undefined8 *)((long)param_5 + 0x2c);
    uStack_40 = (undefined5)((ulong)*(undefined8 *)((long)param_5 + 0x3d) >> 0x18);
    uStack_48 = (undefined5)param_5[7];
    local_43 = (undefined3)((ulong)param_5[7] >> 0x28);
    uVar2 = FUN_00388998(&local_80);
    if (((uVar2 & 0xff00) == 0) || ((uVar2 & 0xff) == 0)) {
      if ((uVar2 & 0xff00) != 0) {
        if (*(char *)((long)param_5 + 0x3c) == '\0') goto LAB_00388990;
        param_4 = *(float *)(param_5 + 3);
        uVar6 = param_5[2];
        fVar7 = *(float *)(param_5 + 7);
        goto LAB_00388934;
      }
      if ((uVar2 & 0xff) != 0) {
        if (*(char *)((long)param_5 + 0x44) == '\0') goto LAB_00388990;
        param_4 = *(float *)((long)param_5 + 0x34);
        uVar6 = *(undefined8 *)((long)param_5 + 0x2c);
        fVar7 = *(float *)(param_5 + 8);
        goto LAB_00388934;
      }
      uVar5 = FUN_00388bf0(0,param_6,1);
      uVar3 = 0;
      uVar6 = CONCAT44(param_3,uVar5);
      fVar7 = *(float *)(*param_6 + 4);
    }
    else {
      if ((*(char *)((long)param_5 + 0x3c) == '\0') || (*(char *)((long)param_5 + 0x44) == '\0')) {
LAB_00388990:
        FUN_00314a60();
        goto LAB_00388994;
      }
      fVar4 = *(float *)(param_5 + 7);
      fVar7 = fVar4;
      if (*(float *)(param_5 + 8) <= fVar4) {
        fVar7 = *(float *)(param_5 + 8);
      }
      if (fVar7 == fVar4) {
        uVar6 = param_5[2];
        param_4 = *(float *)(param_5 + 3);
      }
      else {
        uVar6 = *(undefined8 *)((long)param_5 + 0x2c);
        param_4 = *(float *)((long)param_5 + 0x34);
      }
LAB_00388934:
      uVar3 = 1;
    }
    *param_1 = fVar7;
    *(undefined1 *)(param_1 + 1) = uVar3;
    *(undefined8 *)(param_1 + 2) = uVar6;
    param_1[4] = param_4;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_00388994:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00388998  FUN_00388998  size=600

ulong FUN_00388998(undefined1 param_1 [16],float param_2,float param_3,long param_4,long *param_5,
                  long *param_6)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar5 = (**(code **)(*param_6 + 0x28))(param_6);
  if (((uVar5 & 0xff00000000) == 0) || ((int)uVar5 != 1)) {
    uVar5 = (**(code **)(*param_6 + 0x28))(param_6);
    if (((uVar5 & 0xff00000000) == 0) ||
       ((uVar4 = (uint)uVar5, (uVar4 >> 3 & 1) == 0 || ((uVar4 & 8) != uVar4)))) {
      fVar7 = (float)FUN_00389128(param_4);
      fVar9 = param_2;
      fVar10 = param_3;
      fVar8 = (float)FUN_00389128(param_4 + 0x1c);
      bVar2 = 0.7 < (fVar8 * 0.0 - fVar9) + fVar10 * 0.0;
      if (0.7 < (fVar7 * 0.0 - param_2) + param_3 * 0.0) goto LAB_00388b14;
    }
    else {
      FUN_0033426c(param_4 + 0x1c,0,0,&fStack_5c);
      FUN_0033426c(param_4,0,0,&local_60);
      bVar2 = 0.7853982 < ABS(fStack_5c);
      if (0.7853982 < ABS(local_60)) {
LAB_00388b14:
        uVar5 = FUN_0038923c(param_4,param_5);
        if (((uVar5 & 1) != 0) && (*(char *)(param_4 + 0x3c) != '\0')) {
          fVar9 = *(float *)(param_4 + 0x38);
          fVar10 = *(float *)(*param_5 + 4);
          bVar3 = false;
          if ((fVar10 - fVar9 <= 0.02) && (bVar3 = false, !NAN(fVar9) && !NAN(fVar10))) {
            bVar3 = fVar9 < fVar10;
          }
          uVar5 = 0x100;
          if (!bVar3) {
            uVar5 = 0;
          }
          goto joined_r0x00388b58;
        }
      }
    }
  }
  else {
    FUN_0033426c(param_4 + 0x1c,0,&fStack_64,&fStack_5c);
    FUN_0033426c(param_4,0,&local_68,&local_60);
    bVar2 = ABS(fStack_64) + ABS(fStack_5c) < 0.5235988;
    if (ABS(local_68) + ABS(local_60) < 0.5235988) goto LAB_00388b14;
  }
  uVar5 = 0;
joined_r0x00388b58:
  uVar6 = 0;
  if (bVar2) {
    uVar6 = FUN_0038923c(param_4 + 0x1c,param_5);
    if (((uVar6 & 1) == 0) || (*(char *)(param_4 + 0x44) == '\0')) {
      uVar6 = 0;
    }
    else {
      uVar6 = (ulong)(*(float *)(param_4 + 0x40) < *(float *)(*param_5 + 4) &&
                     *(float *)(*param_5 + 4) - *(float *)(param_4 + 0x40) <= 0.02);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6 | uVar5;
}


// ==== 00388bf0  FUN_00388bf0  size=1300

void FUN_00388bf0(float param_1,long *param_2,undefined4 param_3)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulong local_90;
  void *local_88;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555) < 2) {
    local_a8 = 
    "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::CalculateCenterOfSurface(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, float)"
    ;
    uStack_a0 = 0x95;
    auVar5 = FUN_002e2f90(&local_a8);
    uVar2 = auVar5._8_8_;
    if (0xffffffffffffffef < uVar2) {
LAB_003890f8:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar2 < 0x17) {
      pvVar3 = (void *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)(auVar5._8_4_ << 1));
      if (uVar2 != 0) goto LAB_00388d48;
    }
    else {
      uVar4 = uVar2 + 0x10 & 0xfffffffffffffff0;
      pvVar3 = operator_new(uVar4);
      local_98 = uVar4 | 1;
      local_90 = uVar2;
      local_88 = pvVar3;
LAB_00388d48:
      memcpy(pvVar3,auVar5._0_8_,uVar2);
    }
    *(undefined1 *)((long)pvVar3 + uVar2) = 0;
    pvVar3 = (void *)((ulong)&local_98 | 1);
    if ((local_98 & 1) != 0) {
      pvVar3 = local_88;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] Invalid surface points.",pvVar3);
    goto LAB_00388d8c;
  }
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_98,param_3);
  switch(local_98._4_4_) {
  case 0:
    if (param_1 != 0.0) {
      NEON_fmov(0x3e800000,4);
    }
    break;
  case 1:
    break;
  case 2:
    if (3 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555)) break;
    local_a8 = 
    "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::CalculateCenterOfSurface(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, float)"
    ;
    uStack_a0 = 0x95;
    auVar5 = FUN_002e2f90(&local_a8);
    uVar2 = auVar5._8_8_;
    if (0xffffffffffffffef < uVar2) goto LAB_003890f8;
    if (uVar2 < 0x17) {
      pvVar3 = (void *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)(auVar5._8_4_ << 1));
      if (uVar2 != 0) goto LAB_003890b0;
    }
    else {
      uVar4 = uVar2 + 0x10 & 0xfffffffffffffff0;
      pvVar3 = operator_new(uVar4);
      local_98 = uVar4 | 1;
      local_90 = uVar2;
      local_88 = pvVar3;
LAB_003890b0:
      memcpy(pvVar3,auVar5._0_8_,uVar2);
    }
    *(undefined1 *)((long)pvVar3 + uVar2) = 0;
    pvVar3 = (void *)((ulong)&local_98 | 1);
    if ((local_98 & 1) != 0) {
      pvVar3 = local_88;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] Invalid surface points.",pvVar3);
    goto LAB_00388d8c;
  case 3:
    if (param_2[1] - *param_2 != 0) {
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
      } while (uVar2 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555));
    }
    break;
  case 4:
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_98,param_3);
    NEON_fmov(0x3e800000,4);
    break;
  default:
    local_a8 = 
    "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::CalculateCenterOfSurface(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, float)"
    ;
    uStack_a0 = 0x95;
    auVar5 = FUN_002e2f90(&local_a8);
    uVar2 = auVar5._8_8_;
    if (0xffffffffffffffef < uVar2) goto LAB_003890f8;
    if (uVar2 < 0x17) {
      pvVar3 = (void *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)(auVar5._8_4_ << 1));
      if (uVar2 != 0) goto LAB_00389028;
    }
    else {
      uVar4 = uVar2 + 0x10 & 0xfffffffffffffff0;
      pvVar3 = operator_new(uVar4);
      local_98 = uVar4 | 1;
      local_90 = uVar2;
      local_88 = pvVar3;
LAB_00389028:
      memcpy(pvVar3,auVar5._0_8_,uVar2);
    }
    *(undefined1 *)((long)pvVar3 + uVar2) = 0;
    pvVar3 = (void *)((ulong)&local_98 | 1);
    if ((local_98 & 1) != 0) {
      pvVar3 = local_88;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] Mesh type not valid.",pvVar3);
LAB_00388d8c:
    if ((local_98 & 1) != 0) {
      operator_delete(local_88);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00389128  FUN_00389128  size=276

float FUN_00389128(undefined1 param_1 [16],float param_2,float param_3,undefined8 param_4)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 auStack_78 [64];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002cec8c(auStack_78,param_4);
  uStack_88 = 0x3f80000000000000;
  local_90 = 0x3f80000000000000;
  fVar2 = (float)FUN_0036acc4(auStack_78,&local_90);
  uStack_88 = 0x3f800000bf800000;
  local_90 = 0;
  fVar4 = param_2;
  fVar5 = param_3;
  fVar3 = (float)FUN_0036acc4(auStack_78,&local_90);
  fVar6 = SQRT(param_2 * param_2 + fVar2 * fVar2 + param_3 * param_3);
  fVar8 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar5 * fVar5);
  fVar7 = 1.0 / fVar6;
  if (fVar6 == 0.0) {
    fVar7 = fVar6;
  }
  fVar6 = 1.0 / fVar8;
  if (fVar8 == 0.0) {
    fVar6 = fVar8;
  }
  fVar4 = fVar4 * fVar6 + fVar7 * param_2;
  fVar2 = fVar3 * fVar6 + fVar7 * fVar2;
  fVar5 = fVar5 * fVar6 + fVar7 * param_3;
  fVar5 = SQRT(fVar4 * fVar4 + fVar2 * fVar2 + fVar5 * fVar5);
  fVar4 = 1.0 / fVar5;
  if (fVar5 == 0.0) {
    fVar4 = fVar5;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return fVar2 * fVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038923c  FUN_0038923c  size=624

uint FUN_0038923c(long param_1,long *param_2)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uVar11;
  char *pcVar12;
  void *pvVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  float local_108;
  float fStack_104;
  float local_100;
  undefined8 local_f8;
  float local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  ulong local_c0;
  void *local_b8;
  float local_9c;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  local_d0 = *(undefined4 *)(param_1 + 0x18);
  local_d8 = *(undefined8 *)(param_1 + 0x10);
  puVar1 = (undefined8 *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)puVar1 >> 2) * -0x5555555555555555)) {
    fVar2 = *(float *)(puVar1 + 1);
    pcVar12 = (char *)*puVar1;
    uVar9 = 1;
    local_e0 = CONCAT44(local_e0._4_4_,fVar2);
    fVar3 = *(float *)((long)puVar1 + 0x14);
    uVar11 = *(undefined8 *)((long)puVar1 + 0xc);
    local_e8._0_4_ = SUB84(pcVar12,0);
    fVar7 = (float)local_e8;
    local_e8._4_4_ = (float)((ulong)pcVar12 >> 0x20);
    fVar8 = local_e8._4_4_;
    local_f8._0_4_ = (float)uVar11;
    fVar5 = (float)local_f8;
    local_f8._4_4_ = (float)((ulong)uVar11 >> 0x20);
    fVar6 = local_f8._4_4_;
    fVar19 = (float)local_f8 - (float)local_e8;
    fVar20 = local_f8._4_4_ - local_e8._4_4_;
    fVar18 = fVar3 - fVar2;
    local_f8 = uVar11;
    local_f0 = fVar3;
    local_e8 = pcVar12;
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_c8,1);
    fVar15 = SQRT(fVar20 * fVar20 + fVar19 * fVar19 + fVar18 * fVar18);
    fVar16 = 1.0 / fVar15;
    if (fVar15 == 0.0) {
      fVar16 = fVar15;
    }
    fVar17 = fVar20 * fVar16 * 0.0;
    fVar20 = local_9c * (fVar18 * fVar16 + fVar17);
    fVar15 = local_9c * (fVar18 * fVar16 * 0.0 - fVar19 * fVar16 * 0.0);
    local_9c = local_9c * (-(fVar19 * fVar16) - fVar17);
    local_108 = fVar7 + fVar20;
    fStack_104 = fVar8 + fVar15;
    local_100 = fVar2 + local_9c;
    local_c8 = CONCAT44(fVar6 + fVar15,fVar5 + fVar20);
    local_c0 = CONCAT44(local_c0._4_4_,fVar3 + local_9c);
    uVar10 = FUN_00389ad0(&local_d8,&local_e8,&local_f8,&local_c8);
    if ((uVar10 & 1) == 0) {
      uVar9 = FUN_00389ad0(&local_d8,&local_e8,&local_108,&local_c8);
    }
    goto LAB_00389464;
  }
  local_e8 = 
  "static bool OVR::Guardian::GuardianSurfaceHelper::IsInputSourceInXZBounds(OVR::Posef &, const std::vector<Vector3f> &)"
  ;
  local_e0 = 0x76;
  auVar21 = FUN_002e2f90(&local_e8);
  uVar10 = auVar21._8_8_;
  if (0xffffffffffffffef < uVar10) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar10 < 0x17) {
    pvVar13 = (void *)((ulong)&local_c8 | 1);
    local_c8 = CONCAT71(local_c8._1_7_,(char)(auVar21._8_4_ << 1));
    if (uVar10 != 0) goto LAB_0038940c;
  }
  else {
    uVar14 = uVar10 + 0x10 & 0xfffffffffffffff0;
    pvVar13 = operator_new(uVar14);
    local_c8 = uVar14 | 1;
    local_c0 = uVar10;
    local_b8 = pvVar13;
LAB_0038940c:
    memcpy(pvVar13,auVar21._0_8_,uVar10);
  }
  *(undefined1 *)((long)pvVar13 + uVar10) = 0;
  pvVar13 = (void *)((ulong)&local_c8 | 1);
  if ((local_c8 & 1) != 0) {
    pvVar13 = local_b8;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar13);
  if ((local_c8 & 1) != 0) {
    operator_delete(local_b8);
  }
  uVar9 = 0;
LAB_00389464:
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return uVar9 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003894c8  FUN_003894c8  size=316

void FUN_003894c8(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,float *param_8,long *param_9,uint param_10)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  float fVar4;
  float fVar5;
  undefined4 uStack0000000000000000;
  undefined4 uStack0000000000000004;
  undefined4 in_stack_00000008;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *puStack_88;
  float local_80;
  float fStack_7c;
  float fStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  fVar4 = (param_3 - param_1) / ((param_5 * 0.0 - param_6) + param_7 * 0.0);
  if (0.0 <= fVar4) {
    if (param_9[1] == *param_9) {
      fVar5 = ABS(fVar4);
      param_2 = param_2 + fVar5 * param_5;
      param_3 = param_3 + fVar5 * param_6;
      param_4 = param_4 + fVar5 * param_7;
    }
    else {
      fVar5 = ABS(fVar4);
      param_2 = param_2 + fVar5 * param_5;
      param_3 = param_3 + fVar5 * param_6;
      param_4 = param_4 + fVar5 * param_7;
      uStack_74 = uStack0000000000000000;
      local_70 = uStack0000000000000004;
      uStack_6c = in_stack_00000008;
      local_80 = param_2;
      fStack_7c = param_3;
      fStack_78 = param_4;
      puVar2 = operator_new(0x18);
      local_90 = puVar2 + 3;
      puVar2[1] = CONCAT44(uStack_74,fStack_78);
      *puVar2 = CONCAT44(fStack_7c,local_80);
      puVar2[2] = CONCAT44(uStack_6c,local_70);
      local_98 = puVar2;
      puStack_88 = local_90;
      uVar3 = FUN_00386df0(&local_98,param_9,1,param_10 & 1,param_8);
      operator_delete(puVar2);
      if ((uVar3 & 1) != 0) {
        param_8[1] = param_1;
        goto LAB_003895c4;
      }
    }
    *param_8 = param_2;
    param_8[1] = param_3;
    param_8[2] = param_4;
  }
LAB_003895c4:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(0.0 <= fVar4);
}


