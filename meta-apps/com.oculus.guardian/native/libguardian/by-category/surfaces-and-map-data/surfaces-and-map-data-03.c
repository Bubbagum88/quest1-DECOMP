// surfaces-and-map-data part 3 of 5. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0032dd78  MapDataMgr::UpdateSpatialAnchorData  [checklist]
//   0032f144  MapDataMgr::PublishPlayArea  [checklist]
//   00331380  MapDataMgr::AddSurface  [checklist]
//   00331d8c  MapDataMgr::UpdateCurrentRenderState  [checklist]
//   00332758  MapDataMgr::OnActiveBoundaryAnchorChanged  [checklist]
//   00387f94  Polygon3D::EnsureClockwise  [checklist]
//   002e8880  Ring2D::BuildOffsetRings  [checklist]
//   002e8d0c  Ring2D::BuildEdgeLine  [checklist]
//   002eb1b0  Ring2D::SignedDistanceToPoint  [checklist]
//   0034bebc  Ring2D::Simplify  [checklist]
//   0034c2d4  Ring2D::FarthestVertexFrom  [checklist]
//   0034c388  Ring2D::SimplifyStep  [checklist]
//   003692b4  SceneSurfaceRenderer::BuildFlatColorProgram  [checklist]
//   003693e8  SceneSurfaceRenderer::AddSurface  [checklist]
//   003695d0  SceneSurfaceRenderer::RebuildMeshesScaled  [checklist]
//   00369ec4  SceneSurfaceRenderer::Draw  [checklist]
//   0036a114  SceneSurfaceRenderer::SortByEyeDistance  [checklist]
//   00383958  SceneSurfaces::ProcessPass  [checklist]
//   0038399c  SceneSurfaces::NotifyNewValidSurfaces  [checklist]
//   00383a20  SceneSurfaces::PickHighestHorizontalSurface  [checklist]
//   003a2eec  SetGuardianPolygonRequest::DescribeType  [checklist]
//   00433c6c  SetPolygonData  [symbol]
//   003dac60  StandaloneSurface::BuildStateMachine  [checklist]
//   003dce54  StandaloneSurface::LeaveControllerRequired  [checklist]
//   003dcfdc  StandaloneSurface::EnterControllerRequired  [checklist]
//   003dd17c  StandaloneSurface::UpdateDrawing  [checklist]
//   003dd4f4  StandaloneSurface::UpdateFound  [checklist]
//   003dd83c  StandaloneSurface::UpdateDeskHeight  [checklist]
//   003dde0c  StandaloneSurface::UpdateConfirm  [checklist]
//   0037a124  Surface::Draw  [checklist]
//   003845a8  Surface::ForceShowBounds  [checklist]
//   0033854c  SurfaceDrawing::RenderStep  [checklist]
//   003387a8  SurfaceDrawing::InputStep  [checklist]
//   003389a4  SurfaceDrawing::FloorHeightStep  [checklist]
//   00338dd8  SurfaceDrawing::PlaceMrObjectStep  [checklist]
//   00339550  SurfaceDrawing::StartEditExisting  [checklist]
//   00339c28  SurfaceDrawing::TwoPointEditStep  [checklist]
//   00339d54  SurfaceDrawing::TwoHandEditStep  [checklist]
//   00339eec  SurfaceDrawing::PlaceFlatMrObjectStep  [checklist]
//   0033a474  SurfaceDrawing::SetSurfaceType  [checklist]
//   0033a5a4  SurfaceDrawing::DispatchStartByType  [checklist]
//   00379ee8  SurfaceMesh::BuildByMarkerType  [checklist]
//   0037d2f8  SurfaceMesh::BuildHorizontalBoundingBoxTop  [checklist]
//   0037d73c  SurfaceMesh::BuildObjectBoundingBoxWrapper  [checklist]
//   0037d974  SurfaceMesh::BuildVerticalBoundingBoxFrontWrapper  [checklist]
//   0037e410  SurfaceMesh::BuildHorizontalBoxOutline  [checklist]
//   0037f494  SurfaceMesh::BuildVerticalBoxOutlineFrontWrapper  [checklist]

// ==== 0032dd78  FUN_0032dd78  size=4016

ulong FUN_0032dd78(long *param_1)

{
  void *pvVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *p_Var3;
  code *pcVar4;
  char cVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  void *pvVar9;
  long *plVar10;
  bool bVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 *puVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 local_1b0;
  __shared_weak_count *local_1a8;
  undefined1 auStack_1a0 [8];
  __shared_weak_count *local_198;
  int *local_190;
  __shared_weak_count *p_Stack_188;
  int *local_180;
  __shared_weak_count *local_178;
  long local_170;
  __shared_weak_count *local_168;
  long *local_160;
  __shared_weak_count *local_158;
  byte local_150 [8];
  __shared_weak_count *local_148;
  void *local_140;
  byte local_138 [16];
  void *local_128;
  byte local_120 [16];
  void *local_110;
  long local_108;
  __shared_weak_count *local_100;
  long *local_f8;
  __shared_weak_count *local_f0;
  byte local_e8;
  long *local_e0;
  __shared_weak_count *local_d8;
  long *local_d0;
  long *local_c0;
  code *local_b8;
  void *local_b0;
  long *local_a0;
  __shared_weak_count *local_98;
  void *local_90;
  __shared_weak_count *p_Stack_88;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  if ((4 < (DAT_005267c0 & 0xf)) &&
     (FUN_00334840(&PTR_s_GuardianMapDataMgr_005267b0,5,"[{}][{}]  -------- Begin {} --------",0x24,
                   "spatial_anchor_key",0x12,"roomscale_key",0xd,"UpdateSpatialAnchorData",0x17),
     4 < (DAT_005267c0 & 0xf))) {
    plVar15 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
    uVar12 = (**(code **)(*plVar15 + 0x10))();
    FUN_00334940(&PTR_s_GuardianMapDataMgr_005267b0,5,"{}:{} Pipeline state before update: {}",0x26,
                 "UpdateSpatialAnchorData",0x17,0x202,uVar12);
  }
  plVar15 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
  uVar16 = (**(code **)(*(long *)param_1[0x1d] + 0x20))((long *)param_1[0x1d]);
  uVar17 = (**(code **)(*(long *)param_1[0x1d] + 0x30))((long *)param_1[0x1d]);
  uVar18 = (**(code **)(*(long *)param_1[0x1d] + 0x28))((long *)param_1[0x1d]);
  dVar7 = (double)FUN_003e1e78();
  dVar8 = (double)FUN_0032a100(param_1);
  uVar13 = (**(code **)(*(long *)param_1[0x1c] + 0x88))();
  (**(code **)(*(long *)param_1[0x1b] + 0x18))(&local_a0,(long *)param_1[0x1b]);
  puVar19 = (undefined4 *)(**(code **)(*local_a0 + 0x78))();
  (**(code **)(*plVar15 + 0x30))
            (&local_f8,*puVar19,plVar15,uVar16,uVar17,uVar18,(long)(dVar7 * 1000000000.0),
             (long)(dVar8 * 1000000000.0),uVar13 & 1);
  p_Var2 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar20 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (4 < (DAT_005267c0 & 0xf)) {
    plVar15 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
    uVar12 = (**(code **)(*plVar15 + 0x10))();
    FUN_00334940(&PTR_s_GuardianMapDataMgr_005267b0,5,"{}:{} Pipeline state after update: {}",0x25,
                 "UpdateSpatialAnchorData",0x17,0x20e,uVar12);
  }
  plVar15 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
  iVar14 = (**(code **)(*plVar15 + 0x10))();
  if (iVar14 == 5) {
    if (4 < (DAT_005267c0 & 0xf)) {
      if (local_f8 == (long *)0x0) {
        FUN_002ca5f0(&local_a0,"nullptr");
      }
      else {
        FUN_002debcc(&local_a0,local_f8 + 0x14);
      }
      (**(code **)(*param_1 + 0x150))(&local_e0,param_1);
      plVar15 = local_e0;
      if (local_e0 == (long *)0x0) {
        FUN_002ca5f0(&local_c0,"nullptr");
      }
      else {
        (**(code **)(*param_1 + 0x150))(&local_108,param_1);
        FUN_002debcc(&local_c0,local_108 + 0xa0);
      }
      (**(code **)(*param_1 + 0x150))(local_150,param_1);
      FUN_00334a40(&PTR_s_GuardianMapDataMgr_005267b0,5,
                   "{}:{} bestGuardian: {} {}, getActiveGuardian(): {} {} bestIsTransient: {}",0x49,
                   "UpdateSpatialAnchorData",0x17,0x218);
      p_Var2 = local_148;
      if ((local_148 != (__shared_weak_count *)0x0) &&
         (lVar20 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar20 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      if (((ulong)local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      if (((plVar15 != (long *)0x0) && (local_100 != (__shared_weak_count *)0x0)) &&
         (lVar20 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar20 == 0)) {
        (**(code **)(*(long *)local_100 + 0x10))(local_100);
        std::__ndk1::__shared_weak_count::__release_weak(local_100);
      }
      p_Var2 = local_d8;
      if ((local_d8 != (__shared_weak_count *)0x0) &&
         (lVar20 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar20 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
    }
    (**(code **)(*param_1 + 0x210))(param_1);
    (**(code **)(*param_1 + 0x150))(&local_a0,param_1);
    p_Var2 = local_98;
    plVar10 = local_a0;
    plVar15 = local_f8;
    if ((local_98 != (__shared_weak_count *)0x0) &&
       (lVar20 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar20 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    if (plVar15 == plVar10) {
      FUN_002ca5f0(local_120,"spatial anchor/active guardian anchor");
      FUN_0032a270(&local_a0,&local_f8);
      pvVar1 = (void *)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        pvVar1 = local_90;
      }
      FUN_002fd018(local_120,pvVar1);
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_120[0] & 1) != 0) {
        operator_delete(local_110);
      }
      goto LAB_0032e4e8;
    }
    if (local_f8 != (long *)0x0) {
      (**(code **)(*param_1 + 0x210))(param_1);
      plVar15 = (long *)(**(code **)(*(long *)param_1[0x17] + 0x270))();
      (**(code **)(*plVar15 + 0x68))();
      FUN_0032a470(&local_e0,param_1);
      FUN_0032a270(local_150,&local_f8);
      local_98 = (__shared_weak_count *)((ulong)local_e0 >> 1 & 0x7f);
      local_a0 = (long *)((ulong)&local_e0 | 1);
      if (((ulong)local_e0 & 1) != 0) {
        local_98 = local_d8;
        local_a0 = local_d0;
      }
      p_Stack_88 = (__shared_weak_count *)(ulong)(local_150[0] >> 1);
      local_90 = (void *)((ulong)local_150 | 1);
      if ((local_150[0] & 1) != 0) {
        p_Stack_88 = local_148;
        local_90 = local_140;
      }
      fmt::v8::vformat(&local_c0,
                       "GuardianMapDataMgr::UpdateSpatialAnchorData: Anchor changed: {}, {}",0x43,
                       0xdd,&local_a0);
      if ((local_150[0] & 1) != 0) {
        operator_delete(local_140);
      }
      if (((ulong)local_e0 & 1) != 0) {
        operator_delete(local_d0);
      }
      pvVar1 = (void *)((ulong)&local_c0 | 1);
      if (((ulong)local_c0 & 1) != 0) {
        pvVar1 = local_b0;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMapDataMgr.cpp",
                   &DAT_002184c4,pvVar1);
      (**(code **)(*param_1 + 0x118))(param_1);
      (**(code **)(*param_1 + 0x150))(local_150,param_1);
      local_160 = local_f8;
      local_158 = local_f0;
      if (local_f0 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_f0 + 8);
      }
      (**(code **)(*param_1 + 0x168))(param_1,&local_160);
      p_Var2 = local_158;
      if ((local_158 != (__shared_weak_count *)0x0) &&
         (lVar20 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar20 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      if (local_e8 == 0) {
        (**(code **)(*param_1 + 0x160))(&local_a0,param_1);
        if (local_a0 == (long *)0x0) {
          bVar11 = true;
        }
        else {
          (**(code **)(*param_1 + 0x150))(&local_e0,param_1);
          lVar20 = local_e0[0x14];
          lVar21 = local_e0[0x15];
          (**(code **)(*param_1 + 0x160))(&local_170,param_1);
          bVar11 = true;
          if ((lVar20 == *(long *)(local_170 + 0xa0)) && (lVar21 == *(long *)(local_170 + 0xa8))) {
            (**(code **)(*param_1 + 0x150))(&local_180,param_1);
            iVar14 = *local_180;
            (**(code **)(*param_1 + 0x160))(&local_190,param_1);
            bVar11 = iVar14 != *local_190;
            if ((p_Stack_188 != (__shared_weak_count *)0x0) &&
               (lVar20 = FUN_005061a0(0xffffffffffffffff,p_Stack_188 + 8), lVar20 == 0)) {
              (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
              std::__ndk1::__shared_weak_count::__release_weak(p_Stack_188);
            }
            if ((local_178 != (__shared_weak_count *)0x0) &&
               (lVar20 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar20 == 0)) {
              (**(code **)(*(long *)local_178 + 0x10))(local_178);
              std::__ndk1::__shared_weak_count::__release_weak(local_178);
            }
          }
          if ((local_168 != (__shared_weak_count *)0x0) &&
             (lVar20 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar20 == 0)) {
            (**(code **)(*(long *)local_168 + 0x10))(local_168);
            std::__ndk1::__shared_weak_count::__release_weak(local_168);
          }
          p_Var2 = local_d8;
          if ((local_d8 != (__shared_weak_count *)0x0) &&
             (lVar20 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar20 == 0)) {
            (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
          }
        }
        p_Var2 = local_98;
        if ((local_98 != (__shared_weak_count *)0x0) &&
           (lVar20 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar20 == 0)) {
          (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
        }
        if (bVar11) {
          (**(code **)(*param_1 + 0x150))(&local_a0,param_1);
          p_Var2 = local_98;
          *(undefined1 *)(local_a0 + 0x13) = 1;
          if ((local_98 != (__shared_weak_count *)0x0) &&
             (lVar20 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar20 == 0)) {
            (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
          }
        }
        else {
          (**(code **)(*(long *)param_1[0x1e] + 0x40))((long *)param_1[0x1e],"enterVR",7);
        }
        (**(code **)(*param_1 + 0x150))(auStack_1a0,param_1);
        uVar23 = (**(code **)(*param_1 + 0xa0))(param_1,auStack_1a0,0,0);
        if ((local_198 != (__shared_weak_count *)0x0) &&
           (lVar20 = FUN_005061a0(0xffffffffffffffff,local_198 + 8), lVar20 == 0)) {
          (**(code **)(*(long *)local_198 + 0x10))(local_198);
          std::__ndk1::__shared_weak_count::__release_weak(local_198);
        }
        if ((uVar23 & 1) == 0) {
          if ((DAT_005267c0 & 0xf) != 0) {
            FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,1,"{}: validation failed {}",0x18,
                         "UpdateSpatialAnchorData",0x17,local_f8[0x14],local_f8[0x15]);
          }
        }
        else if (2 < (DAT_005267c0 & 0xf)) {
          FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,3,"{}: validation success {}",0x19,
                       "UpdateSpatialAnchorData",0x17,local_f8[0x14],local_f8[0x15]);
        }
        (**(code **)(*param_1 + 0x150))(&local_a0,param_1);
        p_Var2 = local_98;
        cVar5 = *(char *)((long)local_a0 + 0x91);
        if ((local_98 != (__shared_weak_count *)0x0) &&
           (lVar20 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar20 == 0)) {
          (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
        }
        if (cVar5 == '\0') {
          if (2 < (DAT_005267c0 & 0xf)) {
            FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,3,"{} box valid {}",0xf,
                         "UpdateSpatialAnchorData",0x17,local_f8[0x14],local_f8[0x15]);
          }
        }
        else {
          (**(code **)(*param_1 + 0x150))(&local_a0,param_1);
          p_Var2 = local_98;
          lVar20 = local_a0[0x1d];
          if ((local_98 != (__shared_weak_count *)0x0) &&
             (lVar21 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar21 == 0)) {
            (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
          }
          if ((int)lVar20 == 1) {
            if (2 < (DAT_005267c0 & 0xf)) {
              FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,3,"{} stage valid {}",0x11,
                           "UpdateSpatialAnchorData",0x17,local_f8[0x14],local_f8[0x15]);
            }
          }
          else {
            if (local_f8 == (long *)0x0) {
              FUN_002ca5f0(&local_a0,"nullptr");
            }
            else {
              local_e0 = local_f8;
              local_d8 = (__shared_weak_count *)FUN_003336b4;
              fmt::v8::vformat(&local_a0,"{}",2,0xf,&local_e0);
            }
            if ((DAT_005267c0 & 0xf) != 0) {
              FUN_00334b6c(&PTR_s_GuardianMapDataMgr_005267b0,1,
                           "{} MUSTFIX! Stage validation failed. Erasing this persistent guardian and resetting.\nbestGuardian: {}\n{}\n"
                           ,0x69,"UpdateSpatialAnchorData",0x17,local_f8);
            }
            plVar15 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
            uVar16 = (**(code **)(*(long *)param_1[0x1d] + 0x20))();
            (**(code **)(*param_1 + 0x150))(&local_e0,param_1);
            (**(code **)(*plVar15 + 0x58))(plVar15,uVar16,local_e0[0x14],local_e0[0x15]);
            p_Var2 = local_d8;
            if ((local_d8 != (__shared_weak_count *)0x0) &&
               (lVar20 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar20 == 0)) {
              (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
            }
            local_1b0 = 0;
            local_1a8 = (__shared_weak_count *)0x0;
            (**(code **)(*param_1 + 0x168))(param_1,&local_1b0);
            p_Var2 = local_1a8;
            if ((local_1a8 != (__shared_weak_count *)0x0) &&
               (lVar20 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar20 == 0)) {
              (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
            }
            if (((ulong)local_a0 & 1) != 0) {
              operator_delete(local_90);
            }
          }
        }
        (**(code **)(*(long *)param_1[0x17] + 0x90))();
        if (4 < (DAT_005267c0 & 0xf)) {
          FUN_00334840(&PTR_s_GuardianMapDataMgr_005267b0,5,"[{}][{}]  -------- End {} --------",
                       0x22,"spatial_anchor_key",0x12,"roomscale_key",0xd,"UpdateSpatialAnchorData",
                       0x17);
        }
      }
      else {
        if (2 < (DAT_005267c0 & 0xf)) {
          FUN_0032a270(&local_a0,local_150);
          FUN_0032a270(&local_e0,&local_f8);
          bVar11 = ((ulong)local_a0 & 1) != 0;
          pvVar1 = (void *)((ulong)&local_a0 | 1);
          if (bVar11) {
            pvVar1 = local_90;
          }
          p_Var2 = (__shared_weak_count *)((ulong)local_a0 >> 1 & 0x7f);
          if (bVar11) {
            p_Var2 = local_98;
          }
          p_Var3 = (__shared_weak_count *)((ulong)local_e0 >> 1 & 0x7f);
          plVar15 = (long *)((ulong)&local_e0 | 1);
          if (((ulong)local_e0 & 1) != 0) {
            p_Var3 = local_d8;
            plVar15 = local_d0;
          }
          FUN_00334840(&PTR_s_GuardianMapDataMgr_005267b0,3,
                       "{}: Guardian changed to a transient guardian. previous: {}, transient: {}",
                       0x49,"UpdateSpatialAnchorData",0x17,pvVar1,p_Var2,plVar15,p_Var3);
          if (((ulong)local_e0 & 1) != 0) {
            operator_delete(local_d0);
          }
          if (((ulong)local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
        }
        (**(code **)(*(long *)param_1[0x17] + 0x98))();
      }
      uVar23 = (ulong)local_e8;
      if ((local_148 != (__shared_weak_count *)0x0) &&
         (lVar20 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar20 == 0)) {
        (**(code **)(*(long *)local_148 + 0x10))(local_148);
        std::__ndk1::__shared_weak_count::__release_weak(local_148);
      }
      if (((ulong)local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      uVar22 = 1;
      goto LAB_0032e4f0;
    }
    (**(code **)(*param_1 + 0x150))(&local_e0,param_1);
    if (local_e0 == (long *)0x0) {
      FUN_002ca5f0(&local_a0,"nullptr");
    }
    else {
      local_c0 = local_e0;
      local_b8 = FUN_003336b4;
      fmt::v8::vformat(&local_a0,"{}",2,0xf,&local_c0);
    }
    if ((DAT_005267c0 & 0xe) != 0) {
      FUN_0032a270(&local_c0,&local_e0);
      bVar11 = ((ulong)local_c0 & 1) != 0;
      pvVar1 = (void *)((ulong)&local_c0 | 1);
      if (bVar11) {
        pvVar1 = local_b0;
      }
      pcVar4 = (code *)((ulong)local_c0 >> 1 & 0x7f);
      if (bVar11) {
        pcVar4 = local_b8;
      }
      p_Var2 = (__shared_weak_count *)((ulong)local_a0 >> 1 & 0x7f);
      pvVar9 = (void *)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        p_Var2 = local_98;
        pvVar9 = local_90;
      }
      FUN_0033406c(&PTR_s_GuardianMapDataMgr_005267b0,2,
                   "No guardian can be found or placed this frame. Active guardian: {}\n{}",0x45,
                   pvVar1,pcVar4,pvVar9,p_Var2);
      if (((ulong)local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
    }
    FUN_002ca5f0(local_138,"spatial anchor/active guardian");
    FUN_0032a270(&local_c0,&local_e0);
    pvVar1 = (void *)((ulong)&local_c0 | 1);
    if (((ulong)local_c0 & 1) != 0) {
      pvVar1 = local_b0;
    }
    FUN_002fd018(local_138,pvVar1);
    if (((ulong)local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_138[0] & 1) != 0) {
      operator_delete(local_128);
    }
    uVar23 = (ulong)local_e8;
    if (((ulong)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    p_Var2 = local_d8;
    if ((local_d8 != (__shared_weak_count *)0x0) &&
       (lVar20 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar20 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  else {
LAB_0032e4e8:
    uVar23 = (ulong)local_e8;
  }
  uVar22 = 0;
LAB_0032e4f0:
  if ((local_f0 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(0xffffffffffffffff,local_f0 + 8), lVar20 == 0)) {
    (**(code **)(*(long *)local_f0 + 0x10))(local_f0);
    std::__ndk1::__shared_weak_count::__release_weak(local_f0);
  }
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return uVar22 | uVar23 << 8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032f144  FUN_0032f144  size=540

void FUN_0032f144(long *param_1)

{
  char cVar1;
  long lVar2;
  __shared_weak_count *this;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_90;
  __shared_weak_count *local_88;
  byte local_80;
  undefined7 uStack_7f;
  __shared_weak_count *local_78;
  void *local_70;
  void *local_68;
  void *local_60;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  (**(code **)(*param_1 + 0x150))(&local_80);
  this = local_78;
  lVar4 = CONCAT71(uStack_7f,local_80);
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (lVar4 == 0) goto LAB_0032f338;
  (**(code **)(*param_1 + 0x150))(&local_80,param_1);
  if (*(char *)(CONCAT71(uStack_7f,local_80) + 0x91) == '\0') {
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
LAB_0032f304:
    uVar5 = FUN_002cd194();
    FUN_002ca5f0(&local_80,"playArea");
    FUN_00315850(uVar5,&local_80);
  }
  else {
    cVar1 = *(char *)((long)param_1 + 0x211);
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
    if (cVar1 == '\0') goto LAB_0032f304;
    uVar5 = FUN_002cd194();
    FUN_002ca5f0(local_50,"playArea");
    uVar6 = FUN_002cd194();
    (**(code **)(*param_1 + 0x150))(&local_90,param_1);
    FUN_002fe77c(&local_80,uVar6,local_90 + 0x20,&DAT_00528248);
    FUN_003156c8(uVar5,local_50,&local_80);
    if (local_68 != (void *)0x0) {
      local_60 = local_68;
      operator_delete(local_68);
    }
    if ((void *)CONCAT71(uStack_7f,local_80) != (void *)0x0) {
      operator_delete((void *)CONCAT71(uStack_7f,local_80));
    }
    local_70 = local_40;
    local_80 = local_50[0];
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), local_70 = local_40,
       local_80 = local_50[0], lVar4 == 0)) {
      (**(code **)(*(long *)local_88 + 0x10))(local_88);
      std::__ndk1::__shared_weak_count::__release_weak(local_88);
      local_70 = local_40;
      local_80 = local_50[0];
    }
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_0032f338:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00331380  FUN_00331380  size=1184

undefined4
FUN_00331380(undefined4 param_1,long *param_2,long *param_3,uint param_4,byte param_5,int param_6,
            uint param_7,basic_string *param_8,byte param_9)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  void *pvVar4;
  __shared_weak_count *this;
  __ndk1 *p_Var5;
  ulong *puVar6;
  __ndk1 *extraout_x0;
  __ndk1 *extraout_x0_00;
  __ndk1 *extraout_x0_01;
  __ndk1 *extraout_x0_02;
  __ndk1 *extraout_x0_03;
  __ndk1 *extraout_x0_04;
  __ndk1 *extraout_x0_05;
  __ndk1 *extraout_x0_06;
  __ndk1 *extraout_x0_07;
  long lVar7;
  char *pcVar8;
  undefined4 uVar9;
  float *pfVar10;
  ulong uVar11;
  ulong uVar12;
  byte local_218 [8];
  ulong local_210;
  char *local_208;
  byte local_200 [8];
  ulong local_1f8;
  char *local_1f0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_1e8 [16];
  void *local_1d8;
  ulong local_1d0;
  ulong uStack_1c8;
  void *local_1c0;
  ulong local_1b0;
  undefined8 uStack_1a8;
  void *local_1a0;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  ulong local_170;
  undefined8 uStack_168;
  void *local_160;
  ulong local_150;
  __shared_weak_count *p_Stack_148;
  void *local_140;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_138 [8];
  ulong local_130;
  void *local_128;
  uint local_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined8 uStack_bc;
  byte local_b4;
  ulong local_b0 [2];
  void *local_a0;
  byte local_98;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  p_Var5 = (__ndk1 *)FUN_002ca5f0(local_138,&DAT_00232a58);
  pfVar10 = (float *)*param_3;
  if (pfVar10 != (float *)param_3[1]) {
    do {
      std::__ndk1::to_string(p_Var5,*pfVar10);
      puVar6 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::insert(local_1e8,0,"[");
      local_1c0 = (void *)puVar6[2];
      uStack_1c8 = puVar6[1];
      local_1d0 = *puVar6;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0;
      p_Var5 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_1d0," ");
      local_1a0 = *(void **)(p_Var5 + 0x10);
      uStack_1a8 = *(undefined8 *)(p_Var5 + 8);
      local_1b0 = *(ulong *)p_Var5;
      *(undefined8 *)(p_Var5 + 8) = 0;
      *(undefined8 *)(p_Var5 + 0x10) = 0;
      *(undefined8 *)p_Var5 = 0;
      std::__ndk1::to_string(p_Var5,pfVar10[1]);
      uVar1 = (ulong)(local_200[0] >> 1);
      pcVar3 = (char *)((ulong)local_200 | 1);
      if ((local_200[0] & 1) != 0) {
        uVar1 = local_1f8;
        pcVar3 = local_1f0;
      }
      puVar6 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_1b0,pcVar3,uVar1);
      local_180 = (void *)puVar6[2];
      uStack_188 = puVar6[1];
      local_190 = *puVar6;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0;
      p_Var5 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_190," ");
      local_160 = *(void **)(p_Var5 + 0x10);
      uStack_168 = *(undefined8 *)(p_Var5 + 8);
      local_170 = *(ulong *)p_Var5;
      *(undefined8 *)(p_Var5 + 8) = 0;
      *(undefined8 *)(p_Var5 + 0x10) = 0;
      *(undefined8 *)p_Var5 = 0;
      std::__ndk1::to_string(p_Var5,pfVar10[2]);
      uVar1 = (ulong)(local_218[0] >> 1);
      pcVar3 = (char *)((ulong)local_218 | 1);
      if ((local_218[0] & 1) != 0) {
        uVar1 = local_210;
        pcVar3 = local_208;
      }
      puVar6 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_170,pcVar3,uVar1);
      local_140 = (void *)puVar6[2];
      p_Stack_148 = (__shared_weak_count *)puVar6[1];
      local_150 = *puVar6;
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0;
      puVar6 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_150,"] ");
      pcVar8 = (char *)puVar6[2];
      uVar12 = puVar6[1];
      uVar11 = *puVar6;
      local_110 = SUB84(pcVar8,0);
      uStack_10c = (undefined4)((ulong)pcVar8 >> 0x20);
      uStack_118 = (undefined4)uVar12;
      uStack_114 = (undefined4)(uVar12 >> 0x20);
      local_120 = (uint)uVar11;
      iStack_11c = (int)(uVar11 >> 0x20);
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0;
      uVar1 = uVar11 >> 1 & 0x7f;
      pcVar3 = (char *)((ulong)&local_120 | 1);
      if ((uVar11 & 1) != 0) {
        uVar1 = uVar12;
        pcVar3 = pcVar8;
      }
      p_Var5 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(local_138,pcVar3,uVar1);
      if ((local_120 & 1) != 0) {
        operator_delete((void *)CONCAT44(uStack_10c,local_110));
        p_Var5 = extraout_x0;
      }
      if ((local_150 & 1) != 0) {
        operator_delete(local_140);
        p_Var5 = extraout_x0_00;
      }
      if ((local_218[0] & 1) != 0) {
        operator_delete(local_208);
        p_Var5 = extraout_x0_01;
      }
      if ((local_170 & 1) != 0) {
        operator_delete(local_160);
        p_Var5 = extraout_x0_02;
      }
      if ((local_190 & 1) != 0) {
        operator_delete(local_180);
        p_Var5 = extraout_x0_03;
      }
      if ((local_200[0] & 1) != 0) {
        operator_delete(local_1f0);
        p_Var5 = extraout_x0_04;
      }
      if ((local_1b0 & 1) != 0) {
        operator_delete(local_1a0);
        p_Var5 = extraout_x0_05;
      }
      if ((local_1d0 & 1) != 0) {
        operator_delete(local_1c0);
        p_Var5 = extraout_x0_06;
      }
      if (((byte)local_1e8[0] & 1) != 0) {
        operator_delete(local_1d8);
        p_Var5 = extraout_x0_07;
      }
      pfVar10 = pfVar10 + 3;
    } while (pfVar10 != (float *)param_3[1]);
  }
  if (2 < (DAT_005267c0 & 0xf)) {
    uVar1 = (ulong)((byte)local_138[0] >> 1);
    pvVar4 = (void *)((ulong)local_138 | 1);
    if (((byte)local_138[0] & 1) != 0) {
      uVar1 = local_130;
      pvVar4 = local_128;
    }
    FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,3,
                 "GuardianMapDataMgr::AddSurfacePointsToMap adding surface points to map: {}",0x4a,
                 pvVar4,uVar1);
  }
  uStack_f4 = 0;
  uStack_f0 = 0;
  uStack_fc = 0;
  uStack_f8 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_114 = 0;
  local_110 = 0;
  iStack_11c = 0;
  uStack_118 = 0;
  local_ec = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e0 = 0;
  local_c8 = 0;
  uStack_bc = 0;
  local_c4 = 0x3f800000;
  local_b0[1] = 0;
  local_a0 = (void *)0x0;
  local_b0[0] = 0;
  local_120 = param_4;
  local_e8 = param_1;
  if ((long *)&uStack_118 != param_3) {
    FUN_002fb4e8(&uStack_118,*param_3,param_3[1]);
  }
  local_b4 = param_5 & 1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            local_b0,param_8);
  local_98 = param_9 & 1;
  if (param_6 != 0) {
    iStack_11c = param_6;
  }
  (**(code **)(*param_2 + 0x20))(&local_150,param_2,&local_120,param_7 & 1);
  if (local_150 == 0) {
    if ((DAT_005267c0 & 0xe) != 0) {
      arvr::logging::log(2,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "GuardianMapDataMgr::AddSurfacePointsToMap: Failed to add surface",0x40);
    }
    uVar9 = 0xffffffff;
  }
  else {
    if (2 < (DAT_005267c0 & 0xf)) {
      FUN_00333dc8(&PTR_s_GuardianMapDataMgr_005267b0,3,
                   "GuardianMapDataMgr::AddSurfacePointsToMap: Adding additional surface {}",0x47,
                   *(undefined4 *)(local_150 + 4));
    }
    uVar9 = *(undefined4 *)(local_150 + 4);
  }
  this = p_Stack_148;
  if ((p_Stack_148 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Stack_148 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if ((local_b0[0] & 1) != 0) {
    operator_delete(local_a0);
  }
  if ((void *)CONCAT44(uStack_fc,uStack_100) != (void *)0x0) {
    uStack_f8 = uStack_100;
    uStack_f4 = uStack_fc;
    operator_delete((void *)CONCAT44(uStack_fc,uStack_100));
  }
  if ((void *)CONCAT44(uStack_114,uStack_118) != (void *)0x0) {
    local_110 = uStack_118;
    uStack_10c = uStack_114;
    operator_delete((void *)CONCAT44(uStack_114,uStack_118));
  }
  if (((byte)local_138[0] & 1) != 0) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}


// ==== 00331d8c  FUN_00331d8c  size=2252

void FUN_00331d8c(undefined1 param_1 [16],float param_2,float param_3,long *param_4,
                 undefined4 *param_5,undefined4 param_6,uint param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  __shared_weak_count *p_Var5;
  bool bVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  long *plVar15;
  undefined8 uVar16;
  long lVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  long *local_90;
  __shared_weak_count *local_88;
  ulong local_80;
  __shared_weak_count *p_Stack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar8 = ATrace_isEnabled();
  if ((uVar8 & 1) != 0) {
    ATrace_beginSection("GuardianMapDataMgr::UpdateCurrentRenderState");
  }
  param_5[3] = 0;
  param_5[0x3121] = 0xffffffff;
  (**(code **)(*param_4 + 0x150))(&local_80,param_4);
  p_Var5 = p_Stack_78;
  uVar13 = local_80;
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar9 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  if (uVar13 != 0) {
    lVar9 = 0;
    iVar18 = 0;
    while( true ) {
      (**(code **)(*param_4 + 0x150))(&local_80,param_4);
      p_Var5 = p_Stack_78;
      lVar11 = *(long *)(local_80 + 0xf0);
      lVar17 = *(long *)(local_80 + 0xf8);
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar10 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
      if ((int)((ulong)(lVar17 - lVar11) >> 3) * -0x55555555 <= lVar9) goto LAB_00332198;
      if (0x7f < (int)param_5[3]) {
        (**(code **)(*param_4 + 0x150))(&local_80,param_4);
        goto LAB_00332160;
      }
      (**(code **)(*param_4 + 0x150))(&local_80,param_4);
      p_Var5 = p_Stack_78;
      plVar15 = (long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18);
      lVar11 = *plVar15;
      lVar17 = plVar15[1];
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar10 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
      if (0xfff < (ulong)((lVar17 - lVar11 >> 2) * -0x5555555555555555 + (long)iVar18)) break;
      param_5[(long)(int)param_5[3] + 4] = iVar18;
      (**(code **)(*param_4 + 0x150))(&local_80,param_4);
      p_Var5 = p_Stack_78;
      plVar15 = (long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18);
      param_5[(long)(int)param_5[3] + 0x84] =
           (int)((ulong)(plVar15[1] - *plVar15) >> 2) * -0x55555555;
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar11 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar11 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
      lVar17 = 0;
      lVar11 = 0;
      while( true ) {
        (**(code **)(*param_4 + 0x150))(&local_80,param_4);
        p_Var5 = p_Stack_78;
        plVar15 = (long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18);
        lVar10 = *plVar15;
        lVar3 = plVar15[1];
        if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
           (lVar12 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar12 == 0)) {
          (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
        }
        if ((int)((ulong)(lVar3 - lVar10) >> 2) * -0x55555555 <= lVar11) break;
        (**(code **)(*param_4 + 0x150))(&local_80,param_4);
        p_Var5 = p_Stack_78;
        puVar1 = (undefined8 *)((long)param_5 + lVar17 + (long)iVar18 * 0xc + 0x410);
        puVar2 = (undefined8 *)(*(long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18) + lVar17);
        uVar16 = *puVar2;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar2 + 1);
        *puVar1 = uVar16;
        if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
           (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar10 == 0)) {
          (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
        }
        lVar11 = lVar11 + 1;
        lVar17 = lVar17 + 0xc;
      }
      (**(code **)(*param_4 + 0x150))(&local_80,param_4);
      p_Var5 = p_Stack_78;
      plVar15 = (long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18);
      lVar11 = *plVar15;
      lVar17 = plVar15[1];
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar10 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
      iVar18 = iVar18 + (int)((ulong)(lVar17 - lVar11) >> 2) * -0x55555555;
      lVar9 = lVar9 + 1;
      param_5[3] = param_5[3] + 1;
    }
    (**(code **)(*param_4 + 0x150))(&local_80,param_4);
LAB_00332160:
    p_Var5 = p_Stack_78;
    *(undefined4 *)(local_80 + 0xe8) = 3;
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
    }
LAB_00332198:
    uVar13 = (**(code **)(*param_4 + 0x38))(param_4);
    if ((uVar13 & 1) == 0) {
      param_5[0x3121] = 0xffffffff;
    }
    else {
      (**(code **)(*param_4 + 0x150))(&local_80,param_4);
      p_Var5 = p_Stack_78;
      param_5[0x3121] = *(undefined4 *)(local_80 + 0x138);
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar9 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar9 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
    }
  }
  bVar7 = (**(code **)(*param_4 + 0x40))(param_4);
  *(byte *)(param_5 + 0x311e) = bVar7 & 1;
  (**(code **)(*param_4 + 0x150))(&local_80,param_4);
  if (local_80 == 0) {
    *(undefined1 *)((long)param_5 + 0xc479) = 0;
  }
  else {
    (**(code **)(*param_4 + 0x150))(&local_90,param_4);
    p_Var5 = local_88;
    *(bool *)((long)param_5 + 0xc479) = (int)local_90[0x1d] == 1;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
    }
  }
  p_Var5 = p_Stack_78;
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar9 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  (**(code **)(*param_4 + 0x150))(&local_80,param_4);
  bVar6 = false;
  if (local_80 != 0) {
    bVar6 = (char)param_4[0x42] != '\0';
  }
  *(bool *)((long)param_5 + 0xc47a) = bVar6;
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar9 == 0)) {
    (**(code **)(*(long *)p_Stack_78 + 0x10))(p_Stack_78);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
  }
  bVar7 = (**(code **)(*param_4 + 0x38))(param_4);
  *(byte *)((long)param_5 + 0xc47b) = bVar7 & 1;
  (**(code **)(*(long *)param_4[0x1b] + 0x18))(&local_90);
  puVar14 = (ulong *)(**(code **)(*local_90 + 0x28))();
  p_Var5 = local_88;
  p_Stack_78 = (__shared_weak_count *)puVar14[1];
  local_80 = *puVar14;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  if (((local_80 & 1) == 0) ||
     (uVar13 = (**(code **)(*(long *)param_4[0x18] + 0x58))((long *)param_4[0x18],0x1b),
     (uVar13 & 1) == 0)) {
    bVar7 = 0;
  }
  else {
    bVar7 = (**(code **)(*param_4 + 0x38))(param_4);
  }
  *(byte *)(param_5 + 0x311f) = bVar7 & 1;
  bVar7 = FUN_00331aa8(param_4,&local_80,param_6,param_7 & 1);
  *(byte *)((long)param_5 + 0xc47d) = bVar7 & 1;
  (**(code **)(*param_4 + 0x150))(&local_90,param_4);
  p_Var5 = local_88;
  plVar15 = local_90;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  if (plVar15 != (long *)0x0) {
    (**(code **)(*param_4 + 0x150))(&local_90,param_4);
    plVar15 = local_90;
    fVar19 = (float)FUN_002d1ec8((long)local_90 + 0xcc,(long)local_90 + 0x14);
    p_Var5 = local_88;
    uVar16 = *(undefined8 *)((long)plVar15 + 0xdc);
    fVar20 = *(float *)((long)plVar15 + 0xe4);
    *(ulong *)(param_5 + 0x3104) =
         CONCAT44(param_2 + (float)((ulong)uVar16 >> 0x20),fVar19 + (float)uVar16);
    param_5[0x3106] = param_3 + fVar20;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
    }
    (**(code **)(*param_4 + 0x150))(&local_90,param_4);
    p_Var5 = local_88;
    *param_5 = (int)local_90[1];
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
    }
    (**(code **)(*param_4 + 0x150))(&local_90,param_4);
    p_Var5 = local_88;
    param_5[1] = *(undefined4 *)((long)local_90 + 0xc);
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
    }
    (**(code **)(*param_4 + 0x150))(&local_90,param_4);
    p_Var5 = local_88;
    param_5[2] = (int)local_90[2];
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
    }
    (**(code **)(*param_4 + 0x150))(&local_90,param_4);
    if ((undefined8 *)((long)local_90 + 0xcc) != (undefined8 *)(param_5 + 0x3107)) {
      uVar16 = *(undefined8 *)((long)local_90 + 0xcc);
      *(undefined8 *)(param_5 + 0x3109) = *(undefined8 *)((long)local_90 + 0xd4);
      *(undefined8 *)(param_5 + 0x3107) = uVar16;
      uVar16 = *(undefined8 *)((long)local_90 + 0xdc);
      param_5[0x310d] = *(undefined4 *)((long)local_90 + 0xe4);
      *(undefined8 *)(param_5 + 0x310b) = uVar16;
    }
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)local_88 + 0x10))(local_88);
      std::__ndk1::__shared_weak_count::__release_weak(local_88);
    }
  }
  if ((uVar8 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00332758  FUN_00332758  size=272

void FUN_00332758(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  __shared_weak_count *this;
  long lVar3;
  long *plVar4;
  undefined8 local_78;
  __shared_weak_count *local_70;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_50,"spatial anchor/active guardian anchor");
  FUN_0032a270(local_68,param_2);
  pvVar1 = (void *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    pvVar1 = local_58;
  }
  FUN_002fd018(local_50,pvVar1);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  local_78 = *param_2;
  plVar4 = *(long **)(param_1 + 0x218);
  local_70 = (__shared_weak_count *)param_2[1];
  if (local_70 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_70 + 8);
  }
  (**(code **)(*plVar4 + 0x80))(plVar4,&local_78);
  this = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00387f94  FUN_00387f94  size=652

void FUN_00387f94(undefined1 *param_1,undefined8 **param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 uVar5;
  int iVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_90 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  local_80 = (undefined8 *)0x0;
  puVar2 = *param_2;
  puVar3 = param_2[1];
  uVar8 = ((long)puVar3 - (long)puVar2 >> 2) * -0x5555555555555555;
  if (uVar8 < 3) {
    *param_1 = 0;
    FUN_002ce240(param_1 + 8,&local_90);
  }
  else {
    if ((int)uVar8 < 1) {
      iVar9 = 0;
    }
    else {
      uVar8 = uVar8 & 0xffffffff;
      lVar11 = 0;
      lVar4 = 0;
      iVar9 = 0;
      fVar19 = 0.0;
      do {
        lVar4 = lVar4 + 1;
        iVar10 = 0;
        iVar6 = (int)uVar8;
        if (iVar6 != 0) {
          iVar10 = (int)lVar4 / iVar6;
        }
        puVar7 = (undefined8 *)((long)puVar2 + (ulong)(uint)((int)lVar4 - iVar10 * iVar6) * 0xc);
        uVar13 = *(undefined8 *)((long)puVar2 + lVar11);
        uVar16 = *puVar7;
        fVar12 = (float)uVar13;
        fVar15 = (float)uVar16;
        fVar17 = fVar12 - fVar15;
        fVar18 = (float)((ulong)uVar13 >> 0x20) - (float)((ulong)uVar16 >> 0x20);
        fVar14 = *(float *)((undefined8 *)((long)puVar2 + lVar11) + 1) - *(float *)(puVar7 + 1);
        if (0.001 <= SQRT(fVar17 * fVar17 + fVar18 * fVar18 + fVar14 * fVar14)) {
          fVar19 = fVar19 + fVar14 * (fVar12 + fVar15);
          iVar9 = iVar9 + 1;
        }
        else {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                       "[%s] Skip short edge [%d - %d]","EnsureClockwiseForArbitraryPolygon");
          puVar2 = *param_2;
          puVar3 = param_2[1];
        }
        uVar8 = ((long)puVar3 - (long)puVar2 >> 2) * -0x5555555555555555;
        lVar11 = lVar11 + 0xc;
      } while (lVar4 < (int)uVar8);
      if (1 < iVar9) {
        if (0.0 <= fVar19) {
          if (&local_90 != param_2) {
            FUN_002fb4e8(&local_90);
          }
          uVar5 = 0;
        }
        else {
          iVar9 = (int)((ulong)((long)puVar3 - (long)puVar2) >> 2) * -0x55555555;
          if (0 < iVar9) {
            iVar10 = 0;
            iVar6 = -1;
            do {
              puVar2 = (undefined8 *)((long)puVar2 + (long)(iVar9 + iVar6) * 0xc);
              if (local_88 == local_80) {
                FUN_002ce73c(&local_90);
              }
              else {
                uVar13 = *puVar2;
                *(undefined4 *)(local_88 + 1) = *(undefined4 *)(puVar2 + 1);
                *local_88 = uVar13;
                local_88 = (undefined8 *)((long)local_88 + 0xc);
              }
              puVar2 = *param_2;
              iVar10 = iVar10 + 1;
              iVar6 = iVar6 + -1;
              iVar9 = (int)((ulong)((long)param_2[1] - (long)puVar2) >> 2) * -0x55555555;
            } while (iVar10 < iVar9);
          }
          uVar5 = 1;
        }
        *param_1 = uVar5;
        FUN_002ce240(param_1 + 8,&local_90);
        goto LAB_003881d8;
      }
    }
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] insufficient number of valid edges [%d]","EnsureClockwiseForArbitraryPolygon"
                 ,iVar9);
    *param_1 = 0;
    FUN_002ce240(param_1 + 8,&local_90);
  }
LAB_003881d8:
  if (local_90 != (undefined8 *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e8880  FUN_002e8880  size=400

void FUN_002e8880(float param_1,float param_2,long *param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined8 uStack_6c;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  local_60 = (undefined8 *)0x0;
  local_58 = (undefined8 *)0x0;
  local_50 = (undefined8 *)0x0;
  lVar5 = *param_3;
  uVar7 = (ulong)(param_3[1] - lVar5) >> 3;
  if (0 < (int)uVar7) {
    lVar8 = 0;
    lVar9 = 0;
    do {
      lVar9 = lVar9 + 1;
      iVar2 = 0;
      iVar6 = (int)uVar7;
      if (iVar6 != 0) {
        iVar2 = (int)lVar9 / iVar6;
      }
      FUN_002e8d0c(&local_90,lVar5 + lVar8,lVar5 + (ulong)(uint)((int)lVar9 - iVar2 * iVar6) * 8);
      if (local_58 < local_50) {
        *(undefined8 *)((long)local_58 + 0x24) = uStack_6c;
        *(ulong *)((long)local_58 + 0x1c) = CONCAT44(uStack_70,local_74);
        local_58[1] = uStack_88;
        *local_58 = local_90;
        local_58[3] = CONCAT44(local_74,uStack_78);
        local_58[2] = uStack_80;
        local_58 = (undefined8 *)((long)local_58 + 0x2c);
      }
      else {
        FUN_002e8db4(&local_60,&local_90);
      }
      lVar5 = *param_3;
      lVar8 = lVar8 + 8;
      uVar7 = (ulong)(param_3[1] - lVar5) >> 3;
    } while (lVar9 < (int)uVar7);
    if (0 < (int)uVar7) {
      lVar9 = 0;
      lVar8 = 0;
      do {
        lVar1 = lVar8 + 1;
        iVar2 = 0;
        iVar6 = (int)uVar7;
        if (iVar6 != 0) {
          iVar2 = (int)lVar1 / iVar6;
        }
        puVar3 = (undefined8 *)((long)local_60 + lVar9);
        uVar14 = *(undefined8 *)((long)local_60 + (ulong)(uint)((int)lVar1 - iVar2 * iVar6) * 0x2c);
        uVar16 = *(undefined8 *)(lVar5 + lVar8 * 8);
        lVar9 = lVar9 + 0x2c;
        fVar10 = (float)*puVar3 + (float)uVar14;
        fVar11 = (float)((ulong)*puVar3 >> 0x20) + (float)((ulong)uVar14 >> 0x20);
        fVar12 = SQRT(fVar10 * fVar10 + fVar11 * fVar11);
        fVar13 = 1.0 / fVar12;
        if (fVar12 == 0.0) {
          fVar13 = fVar12;
        }
        fVar12 = (float)uVar16;
        fVar15 = (float)((ulong)uVar16 >> 0x20);
        *(ulong *)(lVar5 + lVar8 * 8) =
             CONCAT44(fVar15 + param_1 * fVar11 * fVar13,fVar12 + param_1 * fVar10 * fVar13);
        *(ulong *)(*param_4 + lVar8 * 8) =
             CONCAT44(fVar15 + param_2 * fVar11 * fVar13,fVar12 + param_2 * fVar10 * fVar13);
        lVar5 = *param_3;
        uVar7 = (ulong)(param_3[1] - lVar5) >> 3;
        lVar8 = lVar1;
      } while (lVar1 < (int)uVar7);
    }
  }
  if (local_60 != (undefined8 *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e8d0c  FUN_002e8d0c  size=168

void FUN_002e8d0c(float *param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  uVar3 = *param_2;
  *(undefined8 *)(param_1 + 5) = uVar3;
  uVar4 = *param_3;
  fVar1 = (float)uVar3;
  fVar5 = (float)((ulong)uVar3 >> 0x20);
  fVar2 = (float)((ulong)uVar4 >> 0x20);
  fVar9 = fVar2 - fVar5;
  fVar8 = (float)uVar4 - fVar1;
  fVar10 = SQRT(fVar9 * fVar9 + fVar8 * fVar8);
  fVar6 = 1.0 / fVar10;
  if (fVar10 == 0.0) {
    fVar6 = fVar10;
  }
  fVar8 = fVar8 * fVar6;
  fVar7 = fVar9 * fVar6;
  param_1[3] = fVar8;
  param_1[4] = fVar7;
  fVar10 = fVar7 * fVar5 + fVar1 * fVar8;
  fVar7 = fVar7 * fVar2 + (float)uVar4 * fVar8;
  fVar2 = fVar10;
  if (fVar7 <= fVar10) {
    fVar2 = fVar7;
  }
  if (fVar10 <= fVar7) {
    fVar10 = fVar7;
  }
  *(undefined8 *)(param_1 + 7) = uVar4;
  *param_1 = fVar6 * -fVar9;
  param_1[1] = fVar8;
  param_1[2] = fVar8 * fVar5 + fVar1 * fVar6 * -fVar9;
  param_1[9] = fVar2;
  param_1[10] = fVar10;
  return;
}


// ==== 002eb1b0  FUN_002eb1b0  size=592

void FUN_002eb1b0(long *param_1,float *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  long local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_bc;
  float local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 auStack_a0 [2];
  undefined8 uStack_8c;
  long local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_b4 = 1e+06;
  iVar5 = FUN_002eb68c(param_1,param_2,&local_b4);
  if (iVar5 < 0) {
    *param_3 = DAT_00528278;
    *param_4 = DAT_00528278;
    fVar13 = local_b4;
  }
  else {
    plVar7 = &local_b0;
    do {
      *plVar7 = 0;
      *(undefined8 *)((long)plVar7 + 0xc) = 0;
      *(undefined8 *)((long)plVar7 + 0x1c) = 0;
      *(undefined8 *)((long)plVar7 + 0x14) = 0;
      plVar7 = (long *)((long)plVar7 + 0x2c);
    } while (plVar7 != &local_58);
    lVar8 = *param_1;
    uVar10 = param_1[1] - lVar8 >> 3;
    uVar6 = 0;
    if (uVar10 != 0) {
      uVar6 = (ulong)(long)(iVar5 + 1) / uVar10;
    }
    FUN_002e8d0c(&local_e0,lVar8 + (long)iVar5 * 8,lVar8 + ((long)(iVar5 + 1) - uVar6 * uVar10) * 8)
    ;
    uStack_a8 = uStack_d8;
    local_b0 = local_e0;
    auStack_a0[0] = uStack_d0;
    uStack_8c = uStack_bc;
    lVar8 = *param_1;
    uVar10 = param_1[1] - lVar8 >> 3;
    uVar11 = (uVar10 + (long)iVar5) - 1;
    uVar6 = 0;
    if (uVar10 != 0) {
      uVar6 = uVar11 / uVar10;
    }
    FUN_002e8d0c(&local_e0,lVar8 + (uVar11 - uVar6 * uVar10) * 8,lVar8 + (long)iVar5 * 8);
    uStack_7c = uStack_d8;
    local_84 = local_e0;
    local_74 = uStack_d0;
    uStack_60 = uStack_bc;
    lVar8 = 0;
    bVar4 = true;
    do {
      bVar3 = bVar4;
      lVar1 = lVar8 * 0x2c;
      fVar13 = *(float *)((long)auStack_a0 + lVar1) * param_2[1] +
               *param_2 * *(float *)((long)auStack_a0 + lVar1 + -4);
      if ((*(float *)((long)&uStack_8c + lVar1) + -0.0001 <= fVar13) &&
         (fVar13 <= *(float *)((long)&uStack_8c + lVar8 * 0x2c + 4) + 0.0001)) {
        fVar15 = *(float *)((long)auStack_a0 + lVar8 * 0x2c + -8);
        fVar13 = param_2[1] * *(float *)((long)&local_b0 + lVar8 * 0x2c + 4) +
                 *(float *)((long)&local_b0 + lVar1) * *param_2;
        fVar14 = ABS(fVar13 - fVar15);
        if (fVar14 < local_b4) {
          uVar9 = *(undefined8 *)((long)&local_b0 + lVar1);
          fVar13 = fVar13 - fVar15;
          *param_4 = uVar9;
          *param_3 = CONCAT44((float)((ulong)*(undefined8 *)param_2 >> 0x20) -
                              (float)((ulong)uVar9 >> 0x20) * fVar13,
                              (float)*(undefined8 *)param_2 - (float)uVar9 * fVar13);
          local_b4 = fVar14;
          goto LAB_002eb3b4;
        }
      }
      lVar8 = 1;
      bVar4 = false;
    } while (bVar3);
    uVar9 = *(undefined8 *)(*param_1 + (long)iVar5 * 8);
    *param_3 = uVar9;
    fVar14 = (float)uVar9 - (float)*(undefined8 *)param_2;
    fVar15 = (float)((ulong)uVar9 >> 0x20) - (float)((ulong)*(undefined8 *)param_2 >> 0x20);
    fVar12 = SQRT(fVar14 * fVar14 + fVar15 * fVar15);
    fVar13 = 1.0 / fVar12;
    if (fVar12 == 0.0) {
      fVar13 = fVar12;
    }
    *param_4 = CONCAT44(fVar15 * fVar13,fVar14 * fVar13);
LAB_002eb3b4:
    uVar6 = FUN_002eb714(param_2,param_1);
    fVar13 = local_b4;
    if ((uVar6 & 1) == 0) {
      fVar13 = -local_b4;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(fVar13);
}


// ==== 0034bebc  FUN_0034bebc  size=892

void FUN_0034bebc(long *param_1,long *param_2,float *param_3,undefined8 param_4)

{
  void *__src;
  int iVar1;
  void *__src_00;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
  undefined8 *puVar5;
  size_t __n;
  ulong uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  float *pfVar11;
  float *pfVar12;
  long lVar13;
  ulong uVar14;
  double dVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  double dVar18;
  undefined8 local_100;
  ulong local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 *puStack_b0;
  long *local_a8;
  long local_a0;
  undefined8 uStack_98;
  long local_90;
  
  lVar7 = tpidr_el0;
  local_90 = *(long *)(lVar7 + 0x28);
  pfVar4 = (float *)param_1[1];
  lVar13 = (long)pfVar4 - *param_1;
  if (lVar13 != 0) {
    pfVar11 = (float *)(*param_1 + 8);
    uVar14 = lVar13 >> 3;
    dVar15 = 0.0;
    if ((pfVar11 != pfVar4) && (3 < uVar14)) {
      dVar15 = 0.0;
      do {
        pfVar12 = pfVar11 + 2;
        dVar15 = dVar15 + ((double)pfVar11[-1] - (double)pfVar11[1]) *
                          ((double)pfVar11[-2] + (double)*pfVar11);
        pfVar11 = pfVar12;
      } while (pfVar4 != pfVar12);
      dVar15 = dVar15 * 0.5;
    }
    iVar1 = -(uint)(dVar15 < 0.0);
    local_a8 = &local_a0;
    if (0.0 < dVar15) {
      iVar1 = 1;
    }
    local_a0 = 0;
    uStack_98 = 0;
    FUN_0034c26c(&local_c0,uVar14);
    lVar13 = 0;
    local_c8 = 0;
    local_100 = 0;
    do {
      uVar9 = uVar14 >> 2;
      if (((lVar13 == 1) || (uVar9 = uVar14 >> 3, lVar13 == 2)) ||
         (uVar9 = uVar14 >> 2, lVar13 == 3)) {
        uVar6 = 0;
        if (uVar14 != 0) {
          uVar6 = (local_c8 + uVar9) / uVar14;
        }
        local_c8 = (local_c8 + uVar9) - uVar6 * uVar14;
      }
      uVar9 = FUN_0034c2d4(local_c8,param_1);
      puVar3 = local_c0;
      for (plVar10 = (long *)local_a0; local_c8 = uVar9, plVar10 != (long *)0x0;
          plVar10 = (long *)*plVar10) {
        if ((ulong)plVar10[4] <= uVar9) {
          if (uVar9 <= (ulong)plVar10[4]) goto LAB_0034c1d0;
          plVar10 = plVar10 + 1;
        }
      }
      __src_00 = (void *)*param_1;
      __src = (void *)((long)__src_00 + uVar9 * 8);
      __n = param_1[1] - (long)__src;
      if (__n != 0) {
        memmove(local_c0,__src,__n);
      }
      if (uVar9 != 0) {
        memmove((void *)((long)puVar3 + __n),__src_00,uVar9 << 3);
      }
      if (local_b8 == puStack_b0) {
        FUN_0034bd68(&local_c0);
      }
      else {
        *local_b8 = *(undefined8 *)(*param_1 + local_c8 * 8);
        local_b8 = local_b8 + 1;
      }
      FUN_0034c388(&local_c0,param_2,param_3,param_4);
      lVar2 = *param_2;
      pfVar4 = (float *)param_2[1];
      dVar15 = 0.0;
      if (((float *)(lVar2 + 8) != pfVar4) && (3 < (ulong)((long)pfVar4 - lVar2 >> 3))) {
        dVar15 = 0.0;
        pfVar11 = (float *)(lVar2 + 8);
        do {
          pfVar12 = pfVar11 + 2;
          dVar15 = dVar15 + ((double)pfVar11[-1] - (double)pfVar11[1]) *
                            ((double)pfVar11[-2] + (double)*pfVar11);
          pfVar11 = pfVar12;
        } while (pfVar4 != pfVar12);
        dVar15 = dVar15 * 0.5;
      }
      iVar8 = -(uint)(dVar15 < 0.0);
      if (0.0 < dVar15) {
        iVar8 = 1;
      }
      if (iVar8 == iVar1) break;
      param_2[1] = lVar2;
      if (lVar13 == 0) {
        puVar3 = (undefined8 *)*param_1;
        puVar5 = (undefined8 *)param_1[1];
        uVar17 = local_100;
        if (puVar3 != puVar5) {
          uVar17 = 0;
          while (puVar3 = puVar3 + 1, puVar3 != puVar5) {
            dVar15 = (double)(float)puVar3[-1] - (double)(float)*puVar3;
            dVar18 = (double)(float)((ulong)puVar3[-1] >> 0x20) -
                     (double)(float)((ulong)*puVar3 >> 0x20);
            uVar16 = FUN_00505528(SQRT(dVar18 * dVar18 + dVar15 * dVar15 + 0.0));
            uVar17 = FUN_00504f30(uVar17,uVar16);
          }
        }
        uVar16 = FUN_005055d0(*param_3 * 3.0);
        iVar8 = FUN_005053fc(uVar17,uVar16);
        if (iVar8 < 0) break;
      }
      FUN_00301b0c(&local_a8,&local_c8,&local_c8);
      FUN_0034c500(&local_c0,uVar14);
LAB_0034c1d0:
      lVar13 = lVar13 + 1;
    } while (lVar13 != 4);
    if (local_c0 != (undefined8 *)0x0) {
      local_b8 = local_c0;
      operator_delete(local_c0);
    }
    FUN_002f3f70(&local_a8,local_a0);
  }
  if (*(long *)(lVar7 + 0x28) != local_90) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0034c2d4  FUN_0034c2d4  size=180

long FUN_0034c2d4(long param_1,long *param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  
  lVar1 = *param_2;
  if (lVar1 != param_2[1]) {
    uVar16 = *(undefined8 *)(lVar1 + param_1 * 8);
    lVar10 = 0;
    lVar11 = param_2[1] - lVar1;
    fVar4 = -1.0;
    fVar12 = (float)uVar16;
    fVar14 = (float)((ulong)uVar16 >> 0x20);
    fVar2 = fVar12 - fVar12;
    fVar8 = fVar14 - fVar14;
    fVar7 = fVar2 * fVar2 + fVar8 * fVar8;
    lVar9 = param_1;
    do {
      uVar16 = *(undefined8 *)(lVar1 + lVar10 * 8);
      fVar13 = (float)uVar16;
      fVar15 = (float)((ulong)uVar16 >> 0x20);
      fVar3 = fVar13 - fVar12;
      fVar5 = fVar15 - fVar14;
      if ((fVar2 * fVar3 + fVar8 * fVar5 <= 0.0) ||
         (fVar6 = fVar2 * fVar3 + fVar8 * fVar5, !(bool)(~(fVar7 <= fVar6) & 1))) {
        fVar13 = fVar3 * fVar3;
        fVar5 = fVar5 * fVar5;
      }
      else {
        fVar6 = fVar6 / fVar7;
        fVar13 = fVar13 - (fVar12 + fVar2 * fVar6);
        fVar15 = fVar15 - (fVar14 + fVar8 * fVar6);
        fVar13 = fVar13 * fVar13;
        fVar5 = fVar15 * fVar15;
      }
      fVar3 = SQRT(fVar5 + fVar13 + 0.0);
      param_1 = lVar10;
      if (fVar3 <= fVar4) {
        param_1 = lVar9;
        fVar3 = fVar4;
      }
      fVar4 = fVar3;
      lVar11 = lVar11 + -8;
      lVar10 = lVar10 + 1;
      lVar9 = param_1;
    } while (lVar11 != 0);
  }
  return param_1;
}


// ==== 0034c388  FUN_0034c388  size=376

void FUN_0034c388(long *param_1,long *param_2,float *param_3)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  puVar5 = (undefined8 *)*param_1;
  puVar3 = (undefined8 *)param_1[1];
  if ((puVar3 == puVar5) || (*param_3 < 0.0)) {
    for (; puVar3 != puVar5; puVar5 = puVar5 + 1) {
      puVar1 = (undefined8 *)param_2[1];
      if (puVar1 == (undefined8 *)param_2[2]) {
        FUN_0034bd68(param_2,puVar5);
      }
      else {
        *puVar1 = *puVar5;
        param_2[1] = (long)(puVar1 + 1);
      }
    }
  }
  else {
    FUN_0034c52c(param_1,param_2);
  }
  pfVar2 = (float *)*param_2;
  lVar4 = param_2[1];
  if (lVar4 - (long)pfVar2 != 0x10) {
    return;
  }
  fVar6 = *pfVar2;
  fVar7 = *(float *)(lVar4 + -8);
  if (fVar6 != fVar7) {
    fVar8 = ABS(fVar6);
    if (fVar8 == INFINITY) {
      return;
    }
    if (NAN(fVar8)) {
      return;
    }
    fVar9 = ABS(fVar7);
    if (fVar9 == INFINITY) {
      return;
    }
    if (NAN(fVar9)) {
      return;
    }
    if (fVar9 <= fVar8) {
      fVar9 = fVar8;
    }
    if (fVar9 * 1.1920929e-07 < ABS(fVar6 - fVar7)) {
      return;
    }
  }
  fVar6 = pfVar2[1];
  fVar7 = *(float *)(lVar4 + -4);
  if (fVar6 == fVar7) {
LAB_0034c424:
    FUN_0034c500(param_2,1);
    return;
  }
  fVar8 = ABS(fVar6);
  if ((fVar8 != INFINITY) && (!NAN(fVar8))) {
    fVar9 = ABS(fVar7);
    if ((fVar9 != INFINITY) && (!NAN(fVar9))) {
      if (fVar9 <= fVar8) {
        fVar9 = fVar8;
      }
      if (ABS(fVar6 - fVar7) <= fVar9 * 1.1920929e-07) goto LAB_0034c424;
    }
  }
  return;
}


// ==== 003692b4  FUN_003692b4  size=136

void FUN_003692b4(long param_1)

{
  long lVar1;
  undefined1 auStack_130 [248];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002dc054(auStack_130,
               "\nattribute vec3 Position;\nattribute vec4 VertexColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oColor = VertexColor;\n}\n"
               ,
               "\nuniform lowp vec4 UniformColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_FragColor = UniformColor;\n}\n"
               ,&PTR_s_UniformColor_00526c78,1,300,1);
  memcpy((void *)(param_1 + 0x10),auStack_130,0xf8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003693e8  FUN_003693e8  size=404

void FUN_003693e8(undefined4 param_1,long param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 *param_5,uint param_6)

{
  long lVar1;
  __shared_weak_count *this;
  byte bVar2;
  byte bVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 *local_b8;
  __shared_weak_count *p_Stack_b0;
  undefined8 *local_a8;
  __shared_weak_count *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  void *local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 local_74;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_a8,param_4);
  bVar2 = (byte)local_90;
  bVar3 = local_90._1_1_;
  local_a8 = (undefined8 *)0x0;
  local_a0 = (__shared_weak_count *)0x0;
  local_88 = (void *)0x0;
  uStack_80 = 0;
  local_90 = (void *)0x0;
  local_98 = param_3;
  local_78 = param_1;
  local_74 = param_4;
  (**(code **)(**(long **)(param_2 + 8) + 0x20))(&local_b8);
  local_a8 = local_b8;
  local_a0 = p_Stack_b0;
  if (&local_90 != param_5) {
    FUN_002fb4e8(&local_90,*param_5,param_5[1]);
  }
  if ((param_6 & 1) == 0) {
    puVar5 = &DAT_0052dee0;
  }
  else {
    puVar5 = &DAT_0052def0;
  }
  (**(code **)*local_a8)
            (*puVar5,puVar5[1],puVar5[2],puVar5[3],local_a8,param_2 + 0x10,bVar2 & 1,bVar3 & 1);
  if (*(long *)(param_2 + 0x110) == *(long *)(param_2 + 0x118)) {
    FUN_0036a9f0(param_2 + 0x108,&local_a8);
  }
  else {
    FUN_0036a960(param_2 + 0x108,&local_a8);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  this = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003695d0  FUN_003695d0  size=400

void FUN_003695d0(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  void *local_c8;
  void *local_c0;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  float local_90;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*(char *)(param_1 + 0x124) != '\0') {
    FUN_0036979c(param_1);
  }
  puVar2 = *(undefined8 **)(param_1 + 0x110);
  for (puVar1 = *(undefined8 **)(param_1 + 0x108); puVar1 != puVar2; puVar1 = puVar1 + 8) {
    local_b0 = (undefined8 *)0x0;
    local_a8 = (undefined8 *)0x0;
    local_a0 = (undefined8 *)0x0;
    lVar4 = puVar1[3];
    uVar5 = (puVar1[4] - lVar4 >> 2) * -0x5555555555555555;
    if (0 < (int)uVar5) {
      lVar6 = 0;
      while( true ) {
        local_90 = *(float *)(param_1 + 0x120);
        uVar8 = *(undefined8 *)(lVar4 + lVar6);
        local_98 = CONCAT44((float)((ulong)uVar8 >> 0x20) * local_90,(float)uVar8 * local_90);
        local_90 = local_90 * *(float *)((undefined8 *)(lVar4 + lVar6) + 1);
        if (local_a8 < local_a0) {
          *(float *)(local_a8 + 1) = local_90;
          *local_a8 = local_98;
          local_a8 = (undefined8 *)((long)local_a8 + 0xc);
        }
        else {
          FUN_002d9200(&local_b0,&local_98);
        }
        if ((uVar5 & 0xffffffff) * 0xc + -0xc == lVar6) break;
        lVar4 = puVar1[3];
        lVar6 = lVar6 + 0xc;
      }
      plVar7 = (long *)*puVar1;
      FUN_002ce240(&local_c8,&local_b0);
      OVR::Guardian::GetSurfaceTypeAttributes
                ((Guardian *)&local_98,*(undefined4 *)((long)puVar1 + 0x34));
      (**(code **)(*plVar7 + 8))
                (*(float *)(puVar1 + 6) * *(float *)(param_1 + 0x120),plVar7,&local_c8,
                 local_98._4_4_);
      if (local_c8 != (void *)0x0) {
        local_c0 = local_c8;
        operator_delete(local_c8);
      }
    }
    if (local_b0 != (undefined8 *)0x0) {
      local_a8 = local_b0;
      operator_delete(local_b0);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00369ec4  FUN_00369ec4  size=496

void FUN_00369ec4(long param_1,undefined8 param_2,long param_3,undefined4 param_4,undefined4 param_5
                 ,long param_6)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  __shared_weak_count *this;
  long lVar4;
  int iVar5;
  undefined1 auStack_110 [16];
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  long *local_f0;
  __shared_weak_count *p_Stack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  void *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 local_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uStack_a8 = *(__shared_weak_count **)(param_3 + 0x168);
  local_b0 = *(long **)(param_3 + 0x160);
  local_98 = *(undefined4 *)(param_3 + 0x178);
  local_a0 = *(undefined8 *)(param_3 + 0x170);
  FUN_0036a114(param_1,&local_b0);
  FUN_002cec8c(&local_b0,param_6);
  uStack_a8 = (__shared_weak_count *)CONCAT44(*(undefined4 *)(param_6 + 0x10),(undefined4)uStack_a8)
  ;
  uStack_94 = *(undefined4 *)(param_6 + 0x14);
  uStack_84 = *(undefined4 *)(param_6 + 0x18);
  uStack_d8 = CONCAT44(uStack_94,local_98);
  uStack_c8 = CONCAT44(uStack_84,uStack_88);
  p_Stack_e8 = uStack_a8;
  local_f0 = local_b0;
  uStack_e0 = local_a0;
  local_d0 = local_90;
  uStack_c0 = local_80;
  FUN_0036a378(&local_b0,param_1,&local_f0);
  FUN_0035d15c(auStack_110,&local_b0);
  local_100 = uStack_a8._4_4_;
  uStack_fc = uStack_94;
  local_f8 = uStack_84;
  lVar4 = *(long *)(param_1 + 0x108);
  iVar5 = (int)((ulong)(*(long *)(param_1 + 0x110) - lVar4) >> 6);
  if (-1 < iVar5 + -1) {
    iVar5 = iVar5 + -2;
    while( true ) {
      puVar1 = (undefined8 *)(lVar4 + (ulong)(iVar5 + 1) * 0x40);
      local_b0 = (long *)*puVar1;
      uStack_a8 = (__shared_weak_count *)puVar1[1];
      if (uStack_a8 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,uStack_a8 + 8);
      }
      local_a0 = CONCAT44(local_a0._4_4_,*(undefined4 *)(puVar1 + 2));
      FUN_002ce240(&local_98,puVar1 + 3);
      lVar4 = lVar4 + (ulong)(iVar5 + 1) * 0x40;
      local_78 = *(undefined4 *)(lVar4 + 0x38);
      local_80 = *(undefined8 *)(lVar4 + 0x30);
      (**(code **)(*local_b0 + 0x20))(local_b0,param_2,param_3,param_4,param_5,auStack_110);
      pvVar3 = (void *)CONCAT44(uStack_94,local_98);
      if (pvVar3 != (void *)0x0) {
        local_90 = pvVar3;
        operator_delete(pvVar3);
      }
      this = uStack_a8;
      if ((uStack_a8 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,uStack_a8 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      if (iVar5 < 0) break;
      lVar4 = *(long *)(param_1 + 0x108);
      iVar5 = iVar5 + -1;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036a114  FUN_0036a114  size=548

void FUN_0036a114(undefined1 param_1 [16],float param_2,float param_3,long *param_4,
                 undefined8 param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 local_b8;
  float fStack_b4;
  float local_b0;
  undefined4 local_ac;
  void *local_a8;
  void *local_a0;
  undefined8 local_90;
  long local_88;
  long local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  fVar8 = (float)FUN_003c8cb0(param_5);
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  lVar6 = param_4[0x21];
  lVar7 = param_4[0x22];
  if (lVar6 != lVar7) {
    do {
      FUN_002ce240(&local_a8,lVar6 + 0x18);
      uVar9 = 0;
      if (local_a0 == local_a8) {
        fVar13 = 0.0;
        fVar12 = 0.0;
      }
      else {
        lVar3 = 0;
        uVar4 = 0;
        do {
          puVar1 = (undefined8 *)((long)local_a8 + lVar3);
          fVar12 = *(float *)(param_4 + 0x24);
          uVar4 = uVar4 + 1;
          lVar3 = lVar3 + 0xc;
          *puVar1 = CONCAT44((float)((ulong)*puVar1 >> 0x20) * fVar12,(float)*puVar1 * fVar12);
          *(float *)(puVar1 + 1) = fVar12 * *(float *)(puVar1 + 1);
          uVar5 = ((long)local_a0 - (long)local_a8 >> 2) * -0x5555555555555555;
        } while (uVar4 <= uVar5 && uVar5 - uVar4 != 0);
        fVar13 = 0.0;
        fVar12 = 0.0;
        if (1 < uVar5) {
          fVar12 = 0.0;
          uVar9 = FUN_00388bf0(*(undefined4 *)(lVar6 + 0x30),&local_a8,*(undefined4 *)(lVar6 + 0x34)
                              );
        }
      }
      local_ac = 0;
      local_b8 = uVar9;
      fStack_b4 = fVar13;
      local_b0 = fVar12;
      fVar10 = (float)(**(code **)(*param_4 + 0x88))(param_4);
      fVar14 = fVar13;
      fVar15 = fVar12;
      fVar11 = (float)FUN_0036acc4((long)param_4 + 0x134,&local_b8);
      fVar14 = (fVar13 + fVar14) - param_2;
      fVar13 = (fVar10 + fVar11) - fVar8;
      fVar12 = (fVar12 + fVar15) - param_3;
      *(float *)(lVar6 + 0x38) = SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12);
      if (local_88 == local_80) {
        FUN_0036a9f0(&local_90,lVar6);
      }
      else {
        FUN_0036a960(&local_90,lVar6);
      }
      if (local_a8 != (void *)0x0) {
        local_a0 = local_a8;
        operator_delete(local_a8);
      }
      lVar6 = lVar6 + 0x40;
    } while (lVar6 != lVar7);
    lVar6 = param_4[0x21];
    lVar7 = param_4[0x22];
    if (lVar7 != lVar6) {
      do {
        lVar7 = lVar7 + -0x40;
        FUN_0036a930(param_4 + 0x23,lVar7);
      } while (lVar6 != lVar7);
    }
  }
  param_4[0x22] = lVar6;
  FUN_0036ad30(local_90,local_88,&local_a8);
  FUN_0036a56c(param_4 + 0x21,param_4[0x21],local_90,local_88);
  FUN_0036a8bc(&local_90);
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00383958  FUN_00383958  size=68

void FUN_00383958(long *param_1)

{
  FUN_0038399c();
  FUN_00383a20(param_1);
  FUN_00383af0(param_1);
  FUN_00383ba0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00383998. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x38))(param_1);
  return;
}


// ==== 0038399c  FUN_0038399c  size=132

void FUN_0038399c(long param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x1f8))();
  for (plVar2 = *(long **)(lVar1 + 0x10); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
    if ((*(char *)(plVar2 + 0x1b) != '\0') && (*(char *)(plVar2 + 0x1c) != '\0')) {
      (**(code **)(**(long **)(param_1 + 8) + 0x490))
                (*(long **)(param_1 + 8),*(undefined4 *)(plVar2 + 9));
      FUN_00383cbc(param_1,plVar2 + 3);
      FUN_00383e8c(param_1,plVar2 + 3);
    }
  }
  return;
}


// ==== 00383a20  FUN_00383a20  size=208

void FUN_00383a20(long *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  float fVar4;
  Guardian aGStack_78 [8];
  char local_70;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x30))();
  lVar2 = (**(code **)(*(long *)param_1[1] + 0x1f8))();
  for (plVar3 = *(long **)(lVar2 + 0x10); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    if ((((*(char *)(plVar3 + 0x1b) != '\0') && (*(char *)(plVar3 + 0x1c) != '\0')) &&
        (OVR::Guardian::GetSurfaceTypeAttributes(aGStack_78,*(undefined4 *)((long)plVar3 + 0x4c)),
        local_70 != '\0')) &&
       ((fVar4 = *(float *)(plVar3 + 0x19), -0.4 < fVar4 &&
        (*(float *)((long)param_1 + 0x34) < fVar4)))) {
      *(float *)((long)param_1 + 0x34) = fVar4;
      *(undefined4 *)(param_1 + 7) = *(undefined4 *)(plVar3 + 9);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a2eec  FUN_003a2eec  size=224

undefined * FUN_003a2eec(void)

{
  long lVar1;
  int iVar2;
  void *local_70;
  void *local_68;
  undefined1 local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_005303c8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005303c8), iVar2 != 0)) {
    local_54[0] = 0;
    local_50 = 0x18;
    pcStack_48 = "Points";
    local_40 = 0;
    local_38 = FUN_003b9b98();
    local_30 = 0;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b46b4(&DAT_00530368,"SetGuardianPolygonRequest",&local_50,local_54,&local_70);
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_005303c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00530368;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00433c6c  SetPolygonData  size=1464

/* OVR::Guardian::GuardianData::SetPolygonData(std::__ndk1::vector<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >,
   std::__ndk1::allocator<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > > > const&, OVR::Pose<float> const&, float) */

void __thiscall
OVR::Guardian::GuardianData::SetPolygonData
          (GuardianData *this,vector *param_1,Pose *param_2,float param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  void *pvVar4;
  vector *extraout_x1;
  vector *extraout_x1_00;
  vector *extraout_x1_01;
  vector *extraout_x1_02;
  vector *extraout_x1_03;
  vector *extraout_x1_04;
  vector *pvVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ConvexHull2d *pCVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  long *plVar23;
  long *plVar24;
  ConvexHull2d *this_00;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  uint uVar28;
  ulong uVar30;
  float local_130;
  uint uStack_12c;
  float local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  void *local_110 [2];
  undefined8 *puStack_100;
  undefined8 local_f0;
  ulong uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 *local_b8;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined4 uStack_9c;
  ulong uStack_98;
  undefined8 uStack_90;
  long local_88;
  undefined8 *puVar29;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  FUN_002e53c8();
  FUN_002e53c8();
  FUN_002e53c8();
  *(undefined4 *)(this + 0x138) = 0xffffffff;
  FUN_002e4804(&local_130,this + 0xcc);
  FUN_002cec8c(&local_c8,&local_130);
  uStack_c0 = (void *)CONCAT44(local_120,(undefined4)uStack_c0);
  uStack_ac = uStack_11c;
  uStack_9c = local_118;
  local_110[0] = local_c8;
  puStack_100 = local_b8;
  local_f0 = local_a8;
  uStack_d8 = uStack_90;
  uStack_e0 = uStack_98;
  lVar8 = *(long *)param_1;
  if (0 < (int)((ulong)(*(long *)(param_1 + 8) - lVar8) >> 3) * -0x55555555) {
    lVar9 = 0;
    puVar29 = local_b8;
    uVar30 = uStack_98;
    do {
      plVar6 = (long *)(lVar8 + lVar9 * 0x18);
      if (2 < (ulong)(plVar6[1] - *plVar6 >> 3)) {
        local_c8 = (void *)0x0;
        uStack_c0 = (void *)0x0;
        local_b8 = (undefined8 *)0x0;
        FUN_0031a420(this + 0xf0,&local_c8);
        if (local_c8 != (void *)0x0) {
          uStack_c0 = local_c8;
          operator_delete(local_c8);
        }
        local_c8 = (void *)0x0;
        uStack_c0 = (void *)0x0;
        local_b8 = (undefined8 *)0x0;
        FUN_0031a420(this + 0x108,&local_c8);
        pvVar5 = extraout_x1;
        if (local_c8 != (void *)0x0) {
          uStack_c0 = local_c8;
          operator_delete(local_c8);
          pvVar5 = extraout_x1_00;
        }
        puVar7 = *(undefined8 **)(this + 0x128);
                    /* catch() { ... } // from try @ 00433e5c with catch @ 00433dc8 */
        if (puVar7 < *(undefined8 **)(this + 0x130)) {
          puVar11 = puVar7 + 3;
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = 0;
          *(undefined8 **)(this + 0x128) = puVar11;
        }
        else {
          lVar18 = *(long *)(this + 0x120);
          lVar8 = ((long)puVar7 - lVar18 >> 3) * -0x5555555555555555;
          uVar1 = lVar8 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          lVar18 = (long)*(undefined8 **)(this + 0x130) - lVar18 >> 3;
          uVar10 = lVar18 * 0x5555555555555556;
          if (uVar1 <= uVar10) {
            uVar1 = uVar10;
          }
          if (0x555555555555554 < (ulong)(lVar18 * -0x5555555555555555)) {
            uVar1 = 0xaaaaaaaaaaaaaaa;
          }
                    /* try { // try from 00433e30 to 00533e5b has its CatchHandler @ 00433e9c */
          FUN_002d2468(&local_c8,uVar1,lVar8,this + 0x130);
          *local_b8 = 0;
          local_b8[1] = 0;
          local_b8[2] = 0;
          local_b8 = local_b8 + 3;
          FUN_00306da0(this + 0x120,&local_c8);
                    /* try { // try from 00433e5c to 00533ebb has its CatchHandler @ 00433dc8 */
          FUN_002fb9bc(&local_c8);
          puVar11 = *(undefined8 **)(this + 0x128);
          pvVar5 = extraout_x1_01;
        }
        lVar8 = *(long *)(this + 0xf0);
        lVar18 = *(long *)(this + 0x108);
        lVar17 = *(long *)(this + 0x120);
        lVar14 = (*(long *)(this + 0xf8) - lVar8 >> 3) * -0x5555555555555555 + -1;
        plVar22 = (long *)(lVar8 + lVar14 * 0x18);
                    /* catch() { ... } // from try @ 00433e30 with catch @ 00433e9c */
        lVar15 = (*(long *)(this + 0x110) - lVar18 >> 3) * -0x5555555555555555 + -1;
        plVar23 = (long *)(lVar18 + lVar15 * 0x18);
        plVar21 = plVar22 + 1;
        *plVar21 = *plVar22;
        lVar12 = ((long)puVar11 - lVar17 >> 3) * -0x5555555555555555 + -1;
        this_00 = (ConvexHull2d *)(lVar17 + lVar12 * 0x18);
        plVar24 = plVar23 + 1;
        *plVar24 = *plVar23;
        pCVar16 = this_00 + 8;
        *(ulong *)pCVar16 = *(ulong *)this_00;
        plVar6 = (long *)(*(long *)param_1 + lVar9 * 0x18);
        lVar13 = *plVar6;
        if (0 < (int)((ulong)(plVar6[1] - lVar13) >> 3)) {
          lVar19 = 0;
          lVar20 = 0;
          do {
            uStack_12c = *(uint *)(this + 0x34);
            uVar30 = (ulong)uStack_12c;
            local_130 = ((float *)(lVar13 + lVar19))[1] * param_3;
            local_128 = *(float *)(lVar13 + lVar19) * param_3;
            fVar27 = local_128;
            fVar25 = (float)FUN_002d1ec8(param_2,&local_130);
            local_c8 = (void *)CONCAT44(fVar27 + (float)((ulong)*(undefined8 *)(param_2 + 0x10) >>
                                                        0x20),
                                        fVar25 + (float)*(undefined8 *)(param_2 + 0x10));
            fVar27 = (float)uVar30 + *(float *)(param_2 + 0x18);
            puVar29 = (undefined8 *)(ulong)(uint)fVar27;
                    /* catch() { ... } // from try @ 0043400c with catch @ 00433f78 */
            uStack_c0 = (void *)CONCAT44(uStack_c0._4_4_,fVar27);
            puVar7 = (undefined8 *)*plVar21;
            if (puVar7 == *(undefined8 **)(lVar8 + lVar14 * 0x18 + 0x10)) {
              FUN_002ce73c(plVar22,&local_c8);
            }
            else {
              *(float *)(puVar7 + 1) = fVar27;
              *puVar7 = local_c8;
              *plVar21 = (long)puVar7 + 0xc;
            }
            local_130 = (float)FUN_002e4894(local_110,&local_c8);
            uStack_12c = (uint)puVar29;
            local_128 = (float)uVar30;
            puVar7 = (undefined8 *)*plVar24;
            if (puVar7 < *(undefined8 **)(lVar18 + lVar15 * 0x18 + 0x10)) {
                    /* try { // try from 00433fe0 to 0053400b has its CatchHandler @ 0043404c */
              *(float *)(puVar7 + 1) = local_128;
              *puVar7 = CONCAT44(uStack_12c,local_130);
              *plVar24 = (long)puVar7 + 0xc;
              pvVar5 = extraout_x1_02;
            }
            else {
              FUN_002d9200(plVar23,&local_130);
              pvVar5 = extraout_x1_03;
            }
                    /* try { // try from 0043400c to 0053406b has its CatchHandler @ 00433f78 */
            lVar20 = lVar20 + 1;
            lVar19 = lVar19 + 8;
            lVar13 = *plVar6;
          } while (lVar20 < (int)((ulong)(plVar6[1] - lVar13) >> 3));
        }
        lVar8 = *plVar22;
                    /* catch() { ... } // from try @ 00433fe0 with catch @ 0043404c */
        if (0 < (int)((ulong)(*plVar21 - lVar8) >> 2) * -0x55555555) {
          lVar13 = 0;
          lVar18 = 0;
                    /* catch() { ... } // from try @ 00434104 with catch @ 0043406c */
          do {
            uVar28 = ((undefined4 *)(lVar8 + lVar13))[2];
            puVar29 = (undefined8 *)(ulong)uVar28;
            local_c8 = (void *)CONCAT44(uVar28,*(undefined4 *)(lVar8 + lVar13));
            puVar7 = *(undefined8 **)pCVar16;
            if (puVar7 < *(undefined8 **)(lVar17 + lVar12 * 0x18 + 0x10)) {
              *puVar7 = local_c8;
              *(undefined8 **)pCVar16 = puVar7 + 1;
            }
            else {
              FUN_002d936c(this_00,&local_c8);
              pvVar5 = extraout_x1_04;
            }
            lVar8 = *plVar22;
            lVar18 = lVar18 + 1;
            lVar13 = lVar13 + 0xc;
          } while (lVar18 < (int)((ulong)(*plVar21 - lVar8) >> 2) * -0x55555555);
        }
                    /* try { // try from 004340d8 to 00534103 has its CatchHandler @ 00434144 */
        ConvexHull2d::EnsureClockwise(this_00,pvVar5);
        pvVar4 = *(void **)this_00;
        if (pvVar4 != (void *)0x0) {
          *(void **)pCVar16 = pvVar4;
          operator_delete(pvVar4);
          *(undefined8 *)this_00 = 0;
          *(undefined8 *)(this_00 + 8) = 0;
          *(undefined8 *)(this_00 + 0x10) = 0;
        }
                    /* try { // try from 00434104 to 00534163 has its CatchHandler @ 0043406c */
        *(void **)this_00 = local_c8;
        *(void **)pCVar16 = uStack_c0;
        *(undefined8 **)(lVar17 + lVar12 * 0x18 + 0x10) = local_b8;
        lVar8 = *plVar22;
                    /* catch() { ... } // from try @ 004340d8 with catch @ 00434144 */
        if (0 < (int)((ulong)(*plVar21 - lVar8) >> 2) * -0x55555555) {
          lVar12 = 0;
          lVar13 = 0;
          lVar18 = 0;
          do {
            *(undefined4 *)(lVar8 + lVar13) = *(undefined4 *)(*(long *)this_00 + lVar12);
                    /* catch() { ... } // from try @ 0043420c with catch @ 00434164 */
            *(undefined4 *)(*plVar22 + lVar13 + 8) = *(undefined4 *)(*(long *)this_00 + lVar12 + 4);
            uVar26 = FUN_002e4894(local_110,*plVar22 + lVar13);
            lVar18 = lVar18 + 1;
            lVar12 = lVar12 + 8;
            puVar2 = (undefined4 *)(*plVar23 + lVar13);
            *puVar2 = uVar26;
            puVar2[1] = (int)puVar29;
            puVar2[2] = (int)uVar30;
            lVar8 = *plVar22;
            lVar13 = lVar13 + 0xc;
          } while (lVar18 < (int)((ulong)(*plVar21 - lVar8) >> 2) * -0x55555555);
        }
      }
      lVar8 = *(long *)param_1;
      lVar9 = lVar9 + 1;
    } while (lVar9 < (int)((ulong)(*(long *)(param_1 + 8) - lVar8) >> 3) * -0x55555555);
  }
                    /* try { // try from 004341e0 to 0053420b has its CatchHandler @ 0043424c */
  if (*(long *)(lVar3 + 0x28) == local_88) {
                    /* try { // try from 0043420c to 0053426b has its CatchHandler @ 00434164 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dac60  FUN_003dac60  size=3344

void FUN_003dac60(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *p_Var7;
  __shared_weak_count *p_Var8;
  __shared_weak_count *local_2f0;
  __shared_weak_count *local_2e8;
  __shared_weak_count *local_2e0;
  __shared_weak_count *local_2d8;
  __shared_weak_count *local_2d0;
  __shared_weak_count *local_2c8;
  __shared_weak_count *local_2c0;
  __shared_weak_count *local_2b8;
  __shared_weak_count *local_2b0;
  __shared_weak_count *local_2a8;
  __shared_weak_count *local_2a0;
  __shared_weak_count *local_298;
  __shared_weak_count *local_290;
  __shared_weak_count *local_288;
  __shared_weak_count *local_280;
  __shared_weak_count *local_278;
  __shared_weak_count *local_270;
  __shared_weak_count *local_268;
  __shared_weak_count *local_260;
  __shared_weak_count *local_258;
  __shared_weak_count *local_250;
  __shared_weak_count *local_248;
  __shared_weak_count *local_240;
  __shared_weak_count *local_238;
  __shared_weak_count *local_230;
  __shared_weak_count *local_228;
  __shared_weak_count *local_220;
  __shared_weak_count *local_218;
  __shared_weak_count *local_210;
  __shared_weak_count *local_208;
  __shared_weak_count *local_200;
  __shared_weak_count *local_1f8;
  __shared_weak_count *local_1f0;
  __shared_weak_count *local_1e8;
  __shared_weak_count *local_1e0;
  __shared_weak_count *local_1d8;
  __shared_weak_count *local_1d0;
  __shared_weak_count *local_1c8;
  __shared_weak_count *local_1c0;
  __shared_weak_count *local_1b8;
  __shared_weak_count *local_1b0;
  __shared_weak_count *local_1a8;
  __shared_weak_count *local_1a0;
  __shared_weak_count *local_198;
  __shared_weak_count *local_190;
  __shared_weak_count *local_188;
  __shared_weak_count *local_180;
  __shared_weak_count *local_178;
  __shared_weak_count *local_170;
  __shared_weak_count *local_168;
  __shared_weak_count *local_160;
  __shared_weak_count *local_158;
  __shared_weak_count *local_150;
  __shared_weak_count *local_148;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  __shared_weak_count *local_130;
  __shared_weak_count *local_128;
  __shared_weak_count *local_120;
  __shared_weak_count *local_118;
  __shared_weak_count *local_110;
  __shared_weak_count *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  undefined1 auStack_f0 [40];
  undefined1 auStack_c8 [40];
  undefined1 auStack_a0 [40];
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003dac40 with catch @ 003dac98 */
                    /* catch() { ... } // from try @ 003daaa0 with catch @ 003dac9c */
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00514830;
  p_Var5 = this + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00514880;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_005148f0;
  p_Var6 = this_00 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00514940;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_00514998;
  p_Var4 = this_01 + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_005149e8;
  *(undefined8 *)(this_01 + 0x20) = 0;
  this_02 = operator_new(0x28);
  *(undefined8 *)(this_02 + 0x10) = 0;
  *(undefined8 *)(this_02 + 8) = 0;
  *(undefined ***)this_02 = &PTR_FUN_00514a40;
  p_Var7 = this_02 + 0x18;
  *(undefined ***)p_Var7 = &PTR_FUN_00514a90;
  *(undefined8 *)(this_02 + 0x20) = 0;
  this_03 = operator_new(0x28);
  *(undefined8 *)(this_03 + 0x10) = 0;
  *(undefined8 *)(this_03 + 8) = 0;
  *(undefined ***)this_03 = &PTR_FUN_00514ae8;
  p_Var8 = this_03 + 0x18;
  *(undefined ***)p_Var8 = &PTR_FUN_00514b38;
  *(undefined8 *)(this_03 + 0x20) = 0;
  local_100 = p_Var5;
  local_f8 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_100);
  p_Var2 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_110 = p_Var6;
  local_108 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_110);
  p_Var2 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_120 = p_Var4;
  local_118 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_120);
  p_Var2 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_130 = p_Var7;
  local_128 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003de438(param_1,&local_130);
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_140 = p_Var8;
  local_138 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003de438(param_1,&local_140);
  p_Var2 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_150 = p_Var5;
  local_148 = this;
  FUN_00506170(1,this + 8);
  local_160 = p_Var6;
  local_158 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"standaloneSurfaceDrawingEvent",&local_150,&local_160);
  p_Var2 = local_158;
                    /* try { // try from 003daf98 to 004db053 has its CatchHandler @ 003daf98
                       catch() { ... } // from try @ 003daf98 with catch @ 003daf98
                       catch() { ... } // from try @ 003db2bc with catch @ 003daf98 */
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_170 = p_Var5;
  local_168 = this;
  FUN_00506170(1,this + 8);
  local_180 = p_Var4;
  local_178 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"standaloneSurfaceFoundEvent",&local_170,&local_180);
  p_Var2 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar3 == 0)) {
                    /* try { // try from 003db054 to 004db27f has its CatchHandler @ 003db318 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_190 = p_Var5;
  local_188 = this;
  FUN_00506170(1,this + 8);
  local_1a0 = p_Var6;
  local_198 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"standaloneSurfaceRedrawEvent",&local_190,&local_1a0);
  p_Var2 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_198 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_188 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1b0 = p_Var6;
  local_1a8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_1c0 = p_Var7;
  local_1b8 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"standaloneSurfaceAdjustHeightEvent",&local_1b0,&local_1c0);
  p_Var2 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1d0 = p_Var6;
  local_1c8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_1e0 = p_Var8;
  local_1d8 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"standaloneSurfaceConfirmEvent",&local_1d0,&local_1e0);
  p_Var2 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1f0 = p_Var7;
  local_1e8 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_200 = p_Var5;
  local_1f8 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"standaloneSurfaceSaveAndExitEvent",&local_1f0,&local_200);
  p_Var2 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar3 == 0)) {
                    /* try { // try from 003db2b4 to 004db2bb has its CatchHandler @ 003db314 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003db2bc to 004db333 has its CatchHandler @ 003daf98 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_210 = p_Var7;
  local_208 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_220 = p_Var8;
  local_218 = this_03;
  FUN_00506170(1,this_03 + 8);
                    /* catch() { ... } // from try @ 003db2b4 with catch @ 003db314 */
                    /* catch() { ... } // from try @ 003db054 with catch @ 003db318 */
  FUN_003defec(param_1,"standaloneSurfaceConfirmEvent",&local_210,&local_220);
  p_Var2 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_218 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_208 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_230 = p_Var7;
  local_228 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_240 = p_Var6;
  local_238 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"standaloneSurfaceRedrawEvent",&local_230,&local_240);
  p_Var2 = local_238;
                    /* try { // try from 003db3c8 to 004db49b has its CatchHandler @ 003db3c8
                       catch() { ... } // from try @ 003db3c8 with catch @ 003db3c8
                       catch() { ... } // from try @ 003db660 with catch @ 003db3c8 */
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_238 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_250 = p_Var8;
  local_248 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_260 = p_Var5;
  local_258 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"standaloneSurfaceSaveAndExitEvent",&local_250,&local_260);
  p_Var2 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_258 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_248;
                    /* try { // try from 003db49c to 004db4b3 has its CatchHandler @ 003db7f0 */
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_248 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_270 = p_Var8;
  local_268 = this_03;
                    /* try { // try from 003db4c8 to 004db4cf has its CatchHandler @ 003db7d8 */
  FUN_00506170(1,this_03 + 8);
  local_280 = p_Var7;
  local_278 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"standaloneSurfaceAdjustHeightEvent",&local_270,&local_280);
  p_Var2 = local_278;
  if ((local_278 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_278 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_268 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_290 = p_Var8;
  local_288 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_2a0 = p_Var6;
  local_298 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"standaloneSurfaceRedrawEvent",&local_290,&local_2a0);
  p_Var2 = local_298;
  if ((local_298 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_298 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_288;
  if ((local_288 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_288 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2b0 = p_Var4;
  local_2a8 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_2c0 = p_Var5;
  local_2b8 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"standaloneSurfaceDeleteEvent",&local_2b0,&local_2c0);
  p_Var2 = local_2b8;
  if ((local_2b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2b8 + 8), lVar3 == 0)) {
                    /* try { // try from 003db650 to 004db65f has its CatchHandler @ 003db7d4 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_2a8;
                    /* try { // try from 003db660 to 004db803 has its CatchHandler @ 003db3c8 */
  if ((local_2a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2d0 = p_Var4;
  local_2c8 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_2e0 = p_Var6;
  local_2d8 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"standaloneSurfaceRedrawEvent",&local_2d0,&local_2e0);
  p_Var2 = local_2d8;
  if ((local_2d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_2c8;
  if ((local_2c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2f0 = p_Var5;
  local_2e8 = this;
  FUN_00506170(1,this + 8);
  FUN_003df18c(param_1,"standaloneSurfacesCancelEvent",&local_2f0);
  p_Var2 = local_2e8;
  if ((local_2e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_78 = (**(code **)(*(long *)p_Var5 + 0x28))(p_Var5);
  FUN_002cb528(auStack_a0,&local_78,1);
  FUN_003df318(param_1,"switchToController",0x12,1,0,1,auStack_a0);
  FUN_002cb96c(auStack_a0);
                    /* catch() { ... } // from try @ 003db650 with catch @ 003db7d4 */
                    /* catch() { ... } // from try @ 003db4c8 with catch @ 003db7d8 */
  local_78 = (**(code **)(*(long *)p_Var5 + 0x28))(p_Var5);
  FUN_002cb528(auStack_c8,&local_78,1);
                    /* catch() { ... } // from try @ 003db49c with catch @ 003db7f0 */
  FUN_003df318(param_1,"switchToHand",0xc,0,0,1,auStack_c8);
  FUN_002cb96c(auStack_c8);
  local_78 = (**(code **)(*(long *)p_Var5 + 0x28))(p_Var5);
  FUN_002cb528(auStack_f0,&local_78,1);
  FUN_003df318(param_1,"exitMRFlowWithHand",0x12,2,"standaloneSurfacesCancelEvent",1,auStack_f0);
  FUN_002cb96c(auStack_f0);
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_03 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_03 + 0x10))(this_03);
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_02 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_02 + 0x10))(this_02);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dce54  FUN_003dce54  size=328

void FUN_003dce54(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  long *plVar2;
  long lVar3;
  undefined1 local_4c [4];
  undefined1 local_48;
  undefined7 uStack_47;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x230))();
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  local_48 = 0;
  (**(code **)(*plVar2 + 0x290))(plVar2,&local_48);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_48);
  local_4c[0] = 0;
                    /* try { // try from 003dced4 to 004dcedf has its CatchHandler @ 003dd04c */
  (**(code **)(*(long *)CONCAT71(uStack_47,local_48) + 0x110))
            ((long *)CONCAT71(uStack_47,local_48),local_4c);
  this = local_40;
                    /* try { // try from 003dcee0 to 004dcf0f has its CatchHandler @ 003dcd80 */
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
                    /* try { // try from 003dcf10 to 004dcf1b has its CatchHandler @ 003dd048 */
                    /* try { // try from 003dcf1c to 004dd067 has its CatchHandler @ 003dcd80 */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_48);
  (**(code **)(*(long *)CONCAT71(uStack_47,local_48) + 0xf8))();
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  FUN_003df5a8(*(undefined8 *)(param_1 + 8),"controllerRequiredEnd",0x15);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dcfdc  FUN_003dcfdc  size=280

void FUN_003dcfdc(long param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  undefined1 local_4c [4];
  undefined1 local_48;
  undefined7 uStack_47;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  local_48 = 1;
  (**(code **)(*plVar3 + 0x290))(plVar3,&local_48);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_48);
  local_4c[0] = 1;
                    /* catch() { ... } // from try @ 003dcf10 with catch @ 003dd048 */
                    /* catch() { ... } // from try @ 003dced4 with catch @ 003dd04c */
  (**(code **)(*(long *)CONCAT71(uStack_47,local_48) + 0x110))
            ((long *)CONCAT71(uStack_47,local_48),local_4c);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar4 == 0)) {
                    /* try { // try from 003dd068 to 004dd0d3 has its CatchHandler @ 003dd068
                       catch() { ... } // from try @ 003dd068 with catch @ 003dd068
                       catch() { ... } // from try @ 003dd0d8 with catch @ 003dd068 */
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  uVar5 = (**(code **)(*plVar3 + 0x58))(plVar3,0x13);
  if (((uVar5 & 1) == 0) ||
     (iVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x188))(), iVar2 != 1)) {
    FUN_003df5a8(*(undefined8 *)(param_1 + 8),"controllerRequiredStart",0x17);
  }
                    /* try { // try from 003dd0d4 to 004dd0d7 has its CatchHandler @ 003dd24c */
                    /* try { // try from 003dd0d8 to 004dd287 has its CatchHandler @ 003dd068 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dd17c  FUN_003dd17c  size=628

void FUN_003dd17c(long param_1)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  char *pcVar9;
  long lVar10;
  long *local_160;
  __shared_weak_count *local_158;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_150 [8];
  ulong local_148;
  void *local_140;
  int local_134;
  undefined1 auStack_130 [232];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar5 = FUN_003dc700(*(undefined8 *)(param_1 + 8));
  if ((uVar5 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfacesCancelEvent");
  }
  iVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x188))();
  if (iVar3 == 1) {
    lVar10 = *(long *)(param_1 + 8);
    uVar8 = 0x34;
LAB_003dd1f8:
    (**(code **)(**(long **)(lVar10 + 0xf0) + 0x60))(*(long **)(lVar10 + 0xf0),uVar8,7);
  }
  else if (iVar3 == 0) {
    lVar10 = *(long *)(param_1 + 8);
    uVar8 = 0x28;
    goto LAB_003dd1f8;
  }
  FUN_003dbe38(auStack_130,*(undefined8 *)(param_1 + 8));
  local_134 = 0;
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar6 + 0xe0))(plVar6,auStack_130,&local_134);
  if (local_134 == 1) {
    pcVar9 = "standaloneSurfaceAdjustHeightEvent";
  }
  else {
    if (local_134 != 2) goto LAB_003dd268;
                    /* catch() { ... } // from try @ 003dd0d4 with catch @ 003dd24c */
    pcVar9 = "standaloneSurfaceConfirmEvent";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar9);
LAB_003dd268:
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  uVar5 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x88))();
  if ((uVar5 & 1) == 0) {
    bVar2 = 1;
  }
  else {
    plVar7 = *(long **)(*(long *)(param_1 + 8) + 0x118);
    bVar2 = (**(code **)(*plVar7 + 0x58))(plVar7,0x13);
  }
  local_150[0] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                 (bVar2 & 1);
  (**(code **)(*plVar6 + 0x260))(plVar6,local_150);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_150,(basic_string *)(*(long *)(param_1 + 8) + 0x120));
  uVar5 = (ulong)((byte)local_150[0] >> 1);
  if (((byte)local_150[0] & 1) != 0) {
    uVar5 = local_148;
  }
  if ((uVar5 == 0x14) &&
     (iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_150,0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14), iVar4 == 0)) {
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_160);
    uVar5 = (**(code **)(*local_160 + 0x70))();
    if ((local_158 != (__shared_weak_count *)0x0) &&
       (lVar10 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar10 == 0)) {
      (**(code **)(*(long *)local_158 + 0x10))(local_158);
      std::__ndk1::__shared_weak_count::__release_weak(local_158);
    }
    if ((uVar5 & 1) == 0) {
      plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar6 + 200))(plVar6,"surface_creation_cancel",iVar3);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfacesCancelEvent");
    }
  }
                    /* catch() { ... } // from try @ 003dd478 with catch @ 003dd384 */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x238))();
  if (((byte)local_150[0] & 1) != 0) {
    operator_delete(local_140);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003dd4f4  FUN_003dd4f4  size=712

void FUN_003dd4f4(long param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_48 [8];
  ulong local_40;
  void *local_38;
  int local_2c;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 003dd518 to 004dd51f has its CatchHandler @ 003dd884 */
                    /* try { // try from 003dd520 to 004dd55f has its CatchHandler @ 003dd4b0 */
  local_2c = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x188))();
  if (local_2c == 1) {
    lVar6 = *(long *)(param_1 + 8);
    uVar5 = 0x33;
LAB_003dd54c:
    (**(code **)(**(long **)(lVar6 + 0xf0) + 0x60))(*(long **)(lVar6 + 0xf0),uVar5,7);
  }
  else if (local_2c == 0) {
    lVar6 = *(long *)(param_1 + 8);
    uVar5 = 0x27;
    goto LAB_003dd54c;
  }
                    /* try { // try from 003dd560 to 004dd56b has its CatchHandler @ 003dd824 */
                    /* try { // try from 003dd56c to 004dd5ab has its CatchHandler @ 003dd4b0 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_48,(basic_string *)(*(long *)(param_1 + 8) + 0x120));
  uVar7 = (ulong)((byte)local_48[0] >> 1);
  uVar1 = uVar7;
  if (((byte)local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 0xd) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_48,0,0xffffffffffffffff,"deleteSurface",0xd);
    if (iVar3 == 0) {
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar4 + 0x1b8))(plVar4,&local_2c);
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0xc0))();
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar4 + 200))(plVar4,"surface_creation_delete",local_2c);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceDeleteEvent");
      goto LAB_003dd788;
    }
                    /* try { // try from 003dd5ac to 004dd5b7 has its CatchHandler @ 003dd81c */
                    /* try { // try from 003dd5b8 to 004dd607 has its CatchHandler @ 003dd4b0 */
    uVar7 = (ulong)((byte)local_48[0] >> 1);
  }
  uVar1 = uVar7;
  if (((byte)local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_48,0,0xffffffffffffffff,"redrawDesk",10);
    if (iVar3 != 0) {
      uVar7 = (ulong)((byte)local_48[0] >> 1);
      goto LAB_003dd5fc;
    }
LAB_003dd700:
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    (**(code **)(*plVar4 + 0x1c0))(plVar4,local_2c);
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceRedrawEvent");
    goto LAB_003dd788;
  }
LAB_003dd5fc:
  uVar1 = uVar7;
  if (((byte)local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
                    /* try { // try from 003dd608 to 004dd61f has its CatchHandler @ 003dd7dc */
  if (uVar1 == 0xb) {
                    /* try { // try from 003dd620 to 004dd69f has its CatchHandler @ 003dd4b0 */
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_48,0,0xffffffffffffffff,"redrawCouch",0xb);
    if (iVar3 == 0) goto LAB_003dd700;
    uVar7 = (ulong)((byte)local_48[0] >> 1);
  }
  uVar1 = uVar7;
  if (((byte)local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 0x14) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_48,0,0xffffffffffffffff,"confirmSurfaceModify",0x14);
    if (iVar3 != 0) {
      uVar7 = (ulong)((byte)local_48[0] >> 1);
      goto LAB_003dd67c;
    }
  }
  else {
LAB_003dd67c:
    uVar1 = uVar7;
    if (((byte)local_48[0] & 1) != 0) {
      uVar1 = local_40;
    }
    if (uVar1 == 0x13) {
                    /* try { // try from 003dd6a0 to 004dd6b7 has its CatchHandler @ 003dd79c */
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_48,0,0xffffffffffffffff,"cancelSurfaceModify",0x13);
      if (iVar3 == 0) goto LAB_003dd6ec;
                    /* try { // try from 003dd6b8 to 004dd8b7 has its CatchHandler @ 003dd4b0 */
      uVar7 = (ulong)((byte)local_48[0] >> 1);
    }
    if (((byte)local_48[0] & 1) != 0) {
      uVar7 = local_40;
    }
    if ((uVar7 != 0x14) ||
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(local_48,0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14), iVar3 != 0))
    goto LAB_003dd788;
  }
LAB_003dd6ec:
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfacesCancelEvent");
LAB_003dd788:
  if (((byte)local_48[0] & 1) != 0) {
    operator_delete(local_38);
  }
                    /* catch() { ... } // from try @ 003dd6a0 with catch @ 003dd79c */
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dd83c  FUN_003dd83c  size=760

void FUN_003dd83c(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *local_150;
  __shared_weak_count *local_148;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_140 [8];
  ulong local_138;
  void *local_130;
  undefined4 local_124;
  undefined1 auStack_120 [232];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_003dc700(*(undefined8 *)(param_1 + 8));
  if ((uVar3 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfacesCancelEvent");
  }
                    /* catch() { ... } // from try @ 003dd518 with catch @ 003dd884 */
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,0x37,7);
  FUN_003dbe38(auStack_120,*(undefined8 *)(param_1 + 8));
  local_124 = 0;
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar4 + 0xe8))(plVar4,auStack_120,&local_124);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_140,(basic_string *)(*(long *)(param_1 + 8) + 0x120));
  uVar6 = (ulong)((byte)local_140[0] >> 1);
  uVar3 = uVar6;
  if (((byte)local_140[0] & 1) != 0) {
    uVar3 = local_138;
  }
  if (uVar3 == 0x12) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_140,0,0xffffffffffffffff,"exitSurfaceDrawing",0x12);
    if (iVar2 == 0) {
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar4 + 0x238))(plVar4,1);
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar4 + 200))(plVar4,"surface_creation_exit",1);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceSaveAndExitEvent");
      goto LAB_003ddae8;
    }
    uVar6 = (ulong)((byte)local_140[0] >> 1);
  }
  uVar3 = uVar6;
  if (((byte)local_140[0] & 1) != 0) {
    uVar3 = local_138;
  }
  if (uVar3 == 0x14) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_140,0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14);
    if (iVar2 == 0) {
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar4 + 200))(plVar4,"surface_creation_cancel",1);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfacesCancelEvent");
      goto LAB_003ddae8;
    }
    uVar6 = (ulong)((byte)local_140[0] >> 1);
  }
  uVar3 = uVar6;
  if (((byte)local_140[0] & 1) != 0) {
    uVar3 = local_138;
  }
  if (uVar3 == 0xf) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_140,0,0xffffffffffffffff,"resetDeskHeight",0xf);
    if (iVar2 == 0) {
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0xf0))();
      goto LAB_003ddae8;
    }
    uVar6 = (ulong)((byte)local_140[0] >> 1);
  }
  if (((byte)local_140[0] & 1) != 0) {
    uVar6 = local_138;
  }
  if ((uVar6 == 10) &&
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_140,0,0xffffffffffffffff,"redrawDesk",10), iVar2 == 0)) {
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    (**(code **)(*plVar4 + 0x1c0))(plVar4,1);
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_150);
    (**(code **)(*local_150 + 0xf8))();
    if ((local_148 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_148 + 0x10))(local_148);
      std::__ndk1::__shared_weak_count::__release_weak(local_148);
    }
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceRedrawEvent");
  }
LAB_003ddae8:
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x238))();
  if (((byte)local_140[0] & 1) != 0) {
    operator_delete(local_130);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dde0c  FUN_003dde0c  size=712

void FUN_003dde0c(long param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long *local_60;
  __shared_weak_count *local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  iVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x188))();
  if (iVar3 == 1) {
    lVar7 = *(long *)(param_1 + 8);
    uVar6 = 0x35;
LAB_003dde68:
    (**(code **)(**(long **)(lVar7 + 0xf0) + 0x60))(*(long **)(lVar7 + 0xf0),uVar6,7);
  }
  else if (iVar3 == 0) {
    lVar7 = *(long *)(param_1 + 8);
    uVar6 = 0x29;
    goto LAB_003dde68;
  }
                    /* catch() { ... } // from try @ 003ddd4c with catch @ 003dde84 */
                    /* catch() { ... } // from try @ 003ddd10 with catch @ 003dde88 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_50,(basic_string *)(*(long *)(param_1 + 8) + 0x120));
  uVar8 = (ulong)((byte)local_50[0] >> 1);
  uVar1 = uVar8;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0x12) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"exitSurfaceDrawing",0x12);
    if (iVar4 == 0) {
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar5 + 0x238))(plVar5,iVar3);
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar5 + 200))(plVar5,"surface_creation_exit",iVar3);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceSaveAndExitEvent");
      goto LAB_003de09c;
    }
    uVar8 = (ulong)((byte)local_50[0] >> 1);
  }
  uVar1 = uVar8;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0x14) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14);
    if (iVar4 == 0) {
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      (**(code **)(*plVar5 + 200))(plVar5,"surface_creation_cancel",iVar3);
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfacesCancelEvent");
      goto LAB_003de09c;
    }
    uVar8 = (ulong)((byte)local_50[0] >> 1);
  }
  uVar1 = uVar8;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0x10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_50,0,0xffffffffffffffff,"adjustDeskHeight",0x10);
    if (iVar3 == 0) {
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceAdjustHeightEvent");
      goto LAB_003de09c;
    }
    uVar8 = (ulong)((byte)local_50[0] >> 1);
  }
  if (((byte)local_50[0] & 1) != 0) {
    uVar8 = local_48;
  }
  if ((uVar8 == 0xb) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_50,0,0xffffffffffffffff,"redrawCouch",0xb), iVar3 == 0)) {
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    (**(code **)(*plVar5 + 0x1c0))(plVar5,0);
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_60);
    (**(code **)(*local_60 + 0xf8))();
    if ((local_58 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar7 == 0)) {
      (**(code **)(*(long *)local_58 + 0x10))(local_58);
      std::__ndk1::__shared_weak_count::__release_weak(local_58);
    }
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"standaloneSurfaceRedrawEvent");
  }
LAB_003de09c:
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* try { // try from 003de0c8 to 004de0f7 has its CatchHandler @ 003de0c8
                       catch() { ... } // from try @ 003de0c8 with catch @ 003de0c8
                       catch() { ... } // from try @ 003de104 with catch @ 003de0c8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037a124  FUN_0037a124  size=284

void FUN_0037a124(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined8 param_6,uint param_7)

{
  if (*(char *)(param_1 + 0x168) != '\0') {
    glEnable(0xb44);
    FUN_0037fb8c(param_1 + 0x390,param_2,param_3,param_4,param_5,param_6,param_7 & 1);
    if ((*(char *)(param_1 + 0x770) != '\0') ||
       ((*(int *)(param_1 + 0x264) == *(int *)(param_2 + 0xc4c8) &&
        (*(char *)(param_2 + 0xc4cc) != '\0')))) {
      (**(code **)(**(long **)(param_1 + 0x760) + 0x20))
                (*(long **)(param_1 + 0x760),param_2,param_3,param_4,param_5,param_6);
    }
    FUN_0037fb8c(param_1 + 0x578,param_2,param_3,param_4,param_5,param_6,param_7 & 1);
    glDisable(0xb44);
    return;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurface.cpp",
               "GuardianSurface::Draw: surface is not initialized.");
  return;
}


// ==== 003845a8  FUN_003845a8  size=112

void FUN_003845a8(double param_1,long param_2,byte param_3)

{
  double dVar1;
  
  if (0.0 < param_1) {
    dVar1 = (double)FUN_003e1e78();
    *(double *)(param_2 + 0x58) = (double)(float)dVar1 + param_1;
    *(double *)(param_2 + 0x60) = (double)(float)dVar1 + param_1 + 1.0;
    *(byte *)(param_2 + 0x68) = param_3 & 1;
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,
                 "ForceShowSurfaceBounds: Soft fade out: currentTime %2.2f, ForceShowTime %2.2f, ForceShowFadeTime %2.2f, showOutboundsSurface %d"
                );
    return;
  }
  return;
}


// ==== 0033854c  FUN_0033854c  size=444

void FUN_0033854c(long *param_1)

{
  undefined4 *puVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  void *local_a0;
  void *local_98;
  int local_88 [16];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_1[0x86] != param_1[0x87]) {
    plVar6 = (long *)param_1[100];
    FUN_002ce240(&local_a0,param_1 + 0x86);
    (**(code **)(*plVar6 + 0x18))
              ((int)param_1[0x8d],plVar6,&local_a0,*(undefined4 *)((long)param_1 + 0x464),
               param_1 + 0xa7);
    if (local_a0 != (void *)0x0) {
      local_98 = local_a0;
      operator_delete(local_a0);
    }
  }
  iVar3 = (**(code **)(*param_1 + 0x50))(param_1);
  if (iVar3 != 0) {
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_88,(int)param_1[0x8c]);
    if (local_88[0] == 1) {
      lVar5 = param_1[0x95];
      (**(code **)(*(long *)param_1[2] + 0x2c8))
                (*(undefined4 *)(lVar5 + -0xc),*(undefined4 *)(lVar5 + -8),
                 *(undefined4 *)(lVar5 + -4),(int)param_1[0x67],
                 *(undefined4 *)((long)param_1 + 0x33c),(int)param_1[0x68]);
      iVar3 = (**(code **)(*param_1 + 0x50))(param_1);
      if (iVar3 != 0) {
        lVar7 = 0;
        lVar5 = 0;
        uVar8 = 0;
        do {
          puVar1 = (undefined4 *)(param_1[0x94] + lVar7);
          (**(code **)(**(long **)(param_1[0x91] + lVar5) + 8))
                    (*puVar1,puVar1[1],puVar1[2],0x3c449ba6,*(long **)(param_1[0x91] + lVar5),0x14,
                     0x14);
          uVar8 = uVar8 + 1;
          uVar4 = (**(code **)(*param_1 + 0x50))(param_1);
          lVar5 = lVar5 + 0x10;
          lVar7 = lVar7 + 0xc;
        } while (uVar8 < (uVar4 & 0xffffffff));
      }
    }
    else if (local_88[0] == 0) {
      lVar5 = param_1[0x95];
      (**(code **)(*(long *)param_1[2] + 0x2c8))
                (*(undefined4 *)(lVar5 + -0xc),*(undefined4 *)(lVar5 + -8),
                 *(undefined4 *)(lVar5 + -4),0,0x3f800000,0);
      (**(code **)(*param_1 + 0xb8))(param_1);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003387a8  FUN_003387a8  size=480

void FUN_003387a8(long *param_1,long param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  Guardian local_88 [4];
  undefined5 local_84;
  char cStack_7f;
  undefined2 uStack_7e;
  undefined4 local_7c;
  void *local_78;
  undefined4 local_70;
  undefined4 local_5c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  OVR::Guardian::GetSurfaceTypeAttributes(local_88,(int)param_1[0x8c]);
  lVar7 = param_1[0x8a];
  puVar1 = (undefined8 *)((long)param_1 + 0x454);
  *(undefined4 *)(param_1 + 0x8d) = local_5c;
  *(long *)(param_2 + 0x58) = param_1[0x89];
  *(int *)(param_2 + 0x60) = (int)lVar7;
  uVar6 = *puVar1;
  *(undefined4 *)(param_2 + 0x6c) = *(undefined4 *)((long)param_1 + 0x45c);
  *(undefined8 *)(param_2 + 100) = uVar6;
  *(char *)(param_2 + 0xe3) = (char)param_1[0xac];
  if (*(char *)(param_2 + 0xe4) == '\0') {
    if ((char)param_1[0xac] == '\0') goto LAB_003388e0;
    (**(code **)(*(long *)param_1[5] + 0x18))((long *)param_1[5],2);
    uVar3 = FUN_0038701c((int)param_1[0x8c],param_1 + 0x86);
    if ((uVar3 & 1) != 0) {
      OVR::Guardian::GetSurfaceTypeAttributes(local_88,(int)param_1[0x8c]);
      if (cStack_7f == '\0') {
        uVar4 = 2;
      }
      else {
        (**(code **)(*param_1 + 0x88))(param_1);
        uVar4 = 1;
      }
      *param_3 = uVar4;
      goto LAB_003388e0;
    }
    pcVar5 = *(code **)(*param_1 + 0xf8);
  }
  else {
    if ((char)param_1[0xac] != '\0') goto LAB_003388e0;
    plVar8 = (long *)param_1[5];
    FUN_002ca5f0(local_88,"apk://com.oculus.guardianresources/assets/audio/gnux_surface_draw.ogg");
    (**(code **)(*plVar8 + 0x28))(0x40000000,plVar8,local_88);
    if (((byte)local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    pcVar5 = *(code **)(*param_1 + 0x118);
  }
  (*pcVar5)(param_1);
LAB_003388e0:
  FUN_003884ac(local_88,param_2,param_1 + 0x86,param_1 + 0x8e);
  *(Guardian *)(param_1 + 0xac) = local_88[0];
  *(undefined4 *)(param_1 + 0x8a) = local_7c;
  param_1[0x89] = CONCAT26(uStack_7e,CONCAT15(cStack_7f,local_84));
  *(undefined4 *)((long)param_1 + 0x45c) = local_70;
  *puVar1 = local_78;
  *(undefined4 *)((long)param_1 + 0x574) = *(undefined4 *)(param_1[0x86] + 4);
  if (*(char *)(param_2 + 0xe4) == '\0' && local_88[0] == (Guardian)0x0) {
    lVar7 = *(long *)(param_2 + 0x74);
    *(undefined4 *)(param_1 + 0x8a) = *(undefined4 *)(param_2 + 0x7c);
    param_1[0x89] = lVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x8c);
    *(undefined4 *)((long)param_1 + 0x45c) = *(undefined4 *)(param_2 + 0x94);
    *puVar1 = uVar6;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003389a4  FUN_003389a4  size=532

void FUN_003389a4(long *param_1,long param_2,undefined4 *param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  double dVar6;
  undefined8 uVar7;
  float local_f8;
  undefined1 local_f4;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined8 local_b4;
  undefined4 local_ac;
  undefined5 uStack_a8;
  undefined3 local_a3;
  undefined5 uStack_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  dVar6 = (double)FUN_003e1e78();
  if (0.800000011920929 <= dVar6 - (double)*(float *)(param_1 + 0xaf)) {
    *param_3 = 0;
    plVar2 = (long *)(**(code **)(*(long *)param_1[3] + 0x68))();
    uVar3 = (**(code **)(*plVar2 + 0x30))();
    plVar2 = (long *)(**(code **)(*(long *)param_1[3] + 0x60))((long *)param_1[3]);
    uVar4 = (**(code **)(*plVar2 + 0x30))();
    local_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    local_80 = 0;
    uStack_88 = 0x3f80000000000000;
    local_90 = 0;
    uStack_68 = 0x3f800000;
    local_64 = 0;
    local_5c = 0;
    if ((undefined8 *)(param_2 + 0xa4) != &local_90) {
      uStack_88 = *(undefined8 *)(param_2 + 0xac);
      local_90 = *(undefined8 *)(param_2 + 0xa4);
      local_78 = *(undefined4 *)(param_2 + 0xbc);
      local_80 = *(undefined8 *)(param_2 + 0xb4);
    }
    if ((undefined8 *)(param_2 + 0xc0) != (undefined8 *)&uStack_74) {
      uVar7 = *(undefined8 *)(param_2 + 0xc0);
      uStack_6c = (undefined4)*(undefined8 *)(param_2 + 200);
      uStack_68 = (undefined4)((ulong)*(undefined8 *)(param_2 + 200) >> 0x20);
      uStack_74 = (undefined4)uVar7;
      uStack_70 = (undefined4)((ulong)uVar7 >> 0x20);
      local_5c = *(undefined4 *)(param_2 + 0xd8);
      local_64 = *(undefined8 *)(param_2 + 0xd0);
    }
    local_58 = (undefined4)uVar3;
    uStack_50 = (undefined4)uVar4;
    uStack_54 = CONCAT31(uStack_54._1_3_,(char)((ulong)uVar3 >> 0x20));
    uStack_4c = (undefined1)((ulong)uVar4 >> 0x20);
    uStack_d8 = uStack_88;
    local_e0 = local_90;
    uStack_bc = CONCAT44(uStack_68,uStack_6c);
    local_c4 = CONCAT44(uStack_70,uStack_74);
    local_d0 = local_80;
    uStack_a0 = (undefined5)uVar4;
    local_c8 = local_78;
    local_ac = local_5c;
    local_b4 = local_64;
    uStack_a8 = (undefined5)CONCAT44(uStack_54,local_58);
    local_a3 = uStack_54._1_3_;
    uVar3 = (**(code **)(*(long *)param_1[3] + 0x48))();
    FUN_003887fc(&local_f8,&local_e0,param_1 + 0x86,uVar3);
    *(undefined4 *)((long)param_1 + 0x56c) = local_e8;
    *(undefined8 *)((long)param_1 + 0x564) = local_f0;
    *(undefined1 *)(param_1 + 0xae) = local_f4;
    fVar5 = *(float *)(param_1[0x86] + 4);
    if (local_f8 <= fVar5) {
      fVar5 = local_f8;
    }
    *(float *)(param_1[0x86] + 4) = fVar5;
    fVar5 = *(float *)(param_1[0x86] + 0x10);
    if (local_f8 <= fVar5) {
      fVar5 = local_f8;
    }
    *(float *)(param_1[0x86] + 0x10) = fVar5;
  }
  else {
    (**(code **)(*param_1 + 0x90))(param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00338dd8  FUN_00338dd8  size=1776

void FUN_00338dd8(undefined1 param_1 [16],float param_2,float param_3,long *param_4,long param_5)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  void *local_248;
  void *local_240;
  undefined8 local_238;
  void *local_230;
  void *local_228;
  undefined8 local_220;
  undefined8 local_218;
  float local_210;
  void *local_208;
  void *local_200;
  undefined2 local_1f0;
  undefined1 local_1ee;
  undefined8 local_1ec;
  undefined8 uStack_1e4;
  undefined8 local_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined8 *local_1c0;
  undefined8 *puStack_1b8;
  undefined8 *local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined4 local_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_fd;
  undefined1 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  local_1f0 = 0;
  local_1ee = 0;
  uStack_1e4 = 0;
  local_1ec = 0;
  uStack_1d4 = 0;
  uStack_1d0 = 0;
  local_1dc = 0;
  uStack_1cc = 0;
  uStack_1c8 = 0;
  uVar21 = *(undefined4 *)(param_5 + 0x80);
  uVar20 = *(undefined4 *)(param_5 + 0x84);
  uVar19 = *(undefined4 *)(param_5 + 0x88);
  local_1c0 = (undefined8 *)0x0;
  puStack_1b8 = (undefined8 *)CONCAT44(puStack_1b8._4_4_,0xbf800000);
  fVar11 = (float)FUN_002d1ec8(param_5 + 0x1c,&local_1c0);
  *(undefined1 *)(param_4 + 0xae) = 1;
  uVar13 = *(undefined4 *)(param_4[0x95] + -4);
  *(undefined8 *)((long)param_4 + 0x564) = *(undefined8 *)(param_4[0x95] + -0xc);
  *(undefined4 *)((long)param_4 + 0x56c) = uVar13;
  fVar12 = SQRT(param_2 * param_2 + fVar11 * fVar11 + param_3 * param_3);
  fVar14 = 1.0 / fVar12;
  if (fVar12 == 0.0) {
    fVar14 = fVar12;
  }
  plVar1 = param_4 + 0x94;
  if (((*(char *)(param_5 + 0xdf) != '\0') || (*(char *)(param_5 + 0xe0) != '\0')) &&
     (uVar4 = (**(code **)(*(long *)param_4[1] + 0x78))(), (uVar4 & 1) == 0)) {
    iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
    if ((iVar3 == 4) && (0.075 < *(float *)(param_4 + 0x8d))) {
      plVar10 = (long *)param_4[5];
      FUN_002ca5f0(&local_1c0,
                   "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation_Complete.ogg"
                  );
      (**(code **)(*plVar10 + 0x30))(0x40000000,plVar10,&local_1c0);
      if (((ulong)local_1c0 & 1) != 0) {
        operator_delete(local_1b0);
      }
      FUN_002ce240(&local_208,plVar1);
      FUN_00389604(param_4 + 0x86,&local_208,param_5);
      if (local_208 != (void *)0x0) {
        local_200 = local_208;
        operator_delete(local_208);
      }
      uVar5 = 2;
      goto LAB_00339488;
    }
    iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
    if (((iVar3 == 1) &&
        (uVar4 = (**(code **)(*(long *)param_4[6] + 0x20))((long *)param_4[6],&local_1f0,param_5),
        (uVar4 & 1) != 0)) ||
       ((iVar3 = (**(code **)(*param_4 + 0x50))(param_4), iVar3 == 2 &&
        (0.1 < *(float *)(*plVar1 + 0x10) - *(float *)(*plVar1 + 4))))) {
LAB_00339030:
      plVar10 = (long *)param_4[5];
      FUN_002ca5f0(&local_1c0,
                   "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation.ogg"
                  );
      (**(code **)(*plVar10 + 0x30))(0x40000000,plVar10,&local_1c0);
      if (((ulong)local_1c0 & 1) != 0) {
        operator_delete(local_1b0);
      }
      (**(code **)(*param_4 + 0x68))(param_4);
      plVar10 = (long *)param_4[2];
      uVar5 = 1;
    }
    else {
      iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
      if (iVar3 == 3) {
        lVar6 = param_4[0x94];
        fVar12 = *(float *)(lVar6 + 0x18) - *(float *)(lVar6 + 0xc);
        fVar15 = (float)*(undefined8 *)(lVar6 + 0x1c) - (float)*(undefined8 *)(lVar6 + 0x10);
        fVar17 = (float)((ulong)*(undefined8 *)(lVar6 + 0x1c) >> 0x20) -
                 (float)((ulong)*(undefined8 *)(lVar6 + 0x10) >> 0x20);
        OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_1c0,(int)param_4[0x8c]);
        if (uStack_1a8._4_4_ < SQRT(fVar15 * fVar15 + fVar12 * fVar12 + fVar17 * fVar17))
        goto LAB_00339030;
      }
      if ((*(char *)(param_5 + 0xdd) == '\0') && (*(char *)(param_5 + 0xdc) == '\0'))
      goto LAB_003390ac;
      plVar10 = (long *)param_4[2];
      uVar5 = 0;
    }
    (**(code **)(*plVar10 + 0x400))(plVar10,uVar5);
  }
LAB_003390ac:
  fVar11 = fVar11 * fVar14;
  param_2 = param_2 * fVar14;
  param_3 = param_3 * fVar14;
  iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
  if (iVar3 == 1) {
    local_218 = 0;
    local_210 = 0.0;
    uStack_1a8 = 0;
    local_1b0 = (undefined8 *)0x0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    puStack_1b8 = (undefined8 *)0x0;
    local_1c0 = (undefined8 *)0x0;
    local_18c = 0xffffffff;
    local_fd = 0;
    uStack_180 = 0;
    local_188 = 0;
    uStack_170 = 0;
    local_178 = 0;
    uStack_160 = 0;
    local_168 = 0;
    uStack_150 = 0;
    local_158 = 0;
    uStack_140 = 0;
    local_148 = 0;
    uStack_130 = 0;
    local_138 = 0;
    uStack_120 = 0;
    local_128 = 0;
    local_f8 = 1;
    local_e8 = 0;
    uStack_e0 = 0;
    local_f0 = 0;
    uVar4 = (**(code **)(*(long *)param_4[2] + 0x298))
                      (uVar21,uVar20,uVar19,fVar11,param_2,param_3,(long *)param_4[2],param_4[0x94],
                       &local_218,&local_1c0,1);
    if ((uVar4 & 1) == 0) {
      uVar4 = (**(code **)(*(long *)param_4[6] + 0x20))((long *)param_4[6],&local_1f0,param_5);
      if ((uVar4 & 1) == 0) {
        puVar9 = (undefined8 *)*plVar1;
        *(undefined4 *)(puVar9 + 1) = 0;
        *puVar9 = 0x4f00000000000000;
      }
      else {
        puVar9 = (undefined8 *)*plVar1;
        *(undefined4 *)(puVar9 + 1) = uStack_1c8;
        *puVar9 = CONCAT44(uStack_1cc,uStack_1d0);
      }
    }
    else {
      OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_d8,local_18c);
      if (local_d8._4_4_ == 2) {
        if (ABS(local_218._4_4_ + (float)local_218 * 0.0 + local_210 * 0.0) < 0.5) {
          uVar13 = (**(code **)(*(long *)param_4[2] + 0x170))();
          *(undefined4 *)(*plVar1 + 4) = uVar13;
        }
      }
    }
    FUN_00337bc8(&local_1c0);
  }
  else {
    iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
    if (iVar3 == 2) {
      puVar7 = (undefined4 *)param_4[0x94];
      uVar16 = puVar7[1];
      uVar18 = puVar7[2];
      uVar13 = FUN_0038b230(*puVar7,uVar16,uVar18,uVar21,uVar20,uVar19);
      lVar6 = param_4[0x94];
      *(undefined4 *)(lVar6 + 0xc) = uVar13;
      *(undefined4 *)(lVar6 + 0x10) = uVar16;
      *(undefined4 *)(lVar6 + 0x14) = uVar18;
      local_1c0 = (undefined8 *)((ulong)local_1c0 & 0xffffffff00000000);
      (**(code **)(*(long *)param_4[2] + 0x3e0))((long *)param_4[2],&local_1c0);
      lVar6 = param_4[0x94];
      fVar14 = *(float *)(lVar6 + 0x10);
      if (local_1c0._0_4_ < fVar14) {
        *(float *)(lVar6 + 0x10) = local_1c0._0_4_;
        lVar6 = *plVar1;
        fVar14 = *(float *)(lVar6 + 0x10);
      }
      if (0.1 < fVar14 - *(float *)(lVar6 + 4)) {
LAB_00339344:
        (**(code **)(*(long *)param_4[2] + 0x400))((long *)param_4[2],1);
      }
    }
    else {
      iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
      if (iVar3 == 3) {
        local_230 = (void *)0x0;
        local_228 = (void *)0x0;
        local_220 = 0;
        uVar4 = FUN_003894c8(*(undefined4 *)(*plVar1 + 0x10),uVar21,uVar20,uVar19,fVar11,param_2,
                             param_3,*plVar1 + 0x18,&local_230,0);
        if (local_230 != (void *)0x0) {
          local_228 = local_230;
          operator_delete(local_230);
        }
        if ((uVar4 & 1) == 0) {
          lVar6 = *plVar1;
          *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(lVar6 + 0xc);
          *(undefined4 *)(lVar6 + 0x20) = *(undefined4 *)(lVar6 + 0x14);
        }
        lVar8 = param_4[0x94];
        lVar6 = param_4[0x8c];
        uStack_d0 = *(undefined4 *)(lVar8 + 0x14);
        local_d8 = *(undefined8 *)(lVar8 + 0xc);
        uStack_c4 = *(undefined4 *)(lVar8 + 0x20);
        uStack_cc = (undefined4)*(undefined8 *)(lVar8 + 0x18);
        uStack_c8 = (undefined4)((ulong)*(undefined8 *)(lVar8 + 0x18) >> 0x20);
        local_1c0 = operator_new(0x18);
        puStack_1b8 = local_1c0 + 3;
        local_1c0[1] = CONCAT44(uStack_cc,uStack_d0);
        *local_1c0 = local_d8;
        local_1c0[2] = CONCAT44(uStack_c4,uStack_c8);
        local_1b0 = puStack_1b8;
        uVar4 = FUN_0038701c((int)lVar6,&local_1c0);
        if (local_1c0 != (undefined8 *)0x0) {
          puStack_1b8 = local_1c0;
          operator_delete(local_1c0);
        }
        if ((uVar4 & 1) != 0) goto LAB_00339344;
      }
      else {
        iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
        if (iVar3 == 4) {
          local_248 = (void *)0x0;
          local_240 = (void *)0x0;
          local_238 = 0;
          uVar4 = FUN_003894c8(*(undefined4 *)(*plVar1 + 0x10),uVar21,uVar20,uVar19,fVar11,param_2,
                               param_3,*plVar1 + 0x24,&local_248,0);
          if (local_248 != (void *)0x0) {
            local_240 = local_248;
            operator_delete(local_248);
          }
          if ((uVar4 & 1) == 0) {
            lVar6 = *plVar1;
            *(undefined8 *)(lVar6 + 0x24) = *(undefined8 *)(lVar6 + 0x18);
            *(undefined4 *)(lVar6 + 0x2c) = *(undefined4 *)(lVar6 + 0x20);
          }
          uVar13 = FUN_003899c0(plVar1);
          *(undefined4 *)(param_4 + 0x8d) = uVar13;
        }
      }
    }
  }
  if (*(char *)(param_5 + 0xe1) != '\0') {
    iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
    if (iVar3 != 0) {
      param_4[0x95] = param_4[0x95] + -0xc;
    }
    iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
    if (iVar3 == 0) {
      uVar5 = 1;
      goto LAB_00339488;
    }
  }
  uVar5 = 0;
LAB_00339488:
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00339550  FUN_00339550  size=332

void FUN_00339550(undefined4 param_1,long *param_2,long *param_3,undefined4 param_4)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  void *local_a8;
  void *local_a0;
  undefined8 local_90;
  long lStack_88;
  long local_80;
  undefined4 local_64;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  (**(code **)(*param_2 + 0xf8))();
  plVar1 = param_2 + 0x86;
  if (plVar1 != param_3) {
    FUN_002fb4e8(plVar1,*param_3,param_3[1]);
  }
  *(undefined4 *)(param_2 + 0x8d) = param_1;
  *(undefined4 *)(param_2 + 0x8c) = param_4;
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_90,param_4);
  if (local_90._4_4_ == 4) {
    *(undefined4 *)((long)param_2 + 0x464) = 2;
    FUN_002ce240(&local_a8,plVar1);
    lVar3 = param_2[0x8d];
    uVar5 = (**(code **)(*(long *)param_2[2] + 0x170))();
    FUN_0038c3c0(&local_90,(int)lVar3,uVar5,&local_a8);
    pvVar4 = (void *)*plVar1;
    if (pvVar4 != (void *)0x0) {
      param_2[0x87] = (long)pvVar4;
      operator_delete(pvVar4);
      *plVar1 = 0;
      param_2[0x87] = 0;
      param_2[0x88] = 0;
    }
    param_2[0x87] = lStack_88;
    param_2[0x86] = local_90;
    param_2[0x88] = local_80;
    local_90 = 0;
    lStack_88 = 0;
    local_80 = 0;
    if (local_a8 != (void *)0x0) {
      local_a0 = local_a8;
      operator_delete(local_a8);
    }
  }
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_90,(int)param_2[0x8c]);
  *(undefined4 *)(param_2 + 0x8d) = local_64;
  (**(code **)(*param_2 + 0x118))(param_2);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00339c28  FUN_00339c28  size=268

void FUN_00339c28(long param_1,long param_2,undefined8 param_3,int *param_4,int *param_5)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  void *pvVar5;
  void *local_78;
  void *local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar2 = *param_5;
  if (iVar2 < 4) {
    FUN_0038bf54(param_1 + 0x430,param_3,param_1 + 0x4d8,param_1 + 0x4fc,param_2 + 0x8c,param_2);
    iVar2 = *param_5;
  }
  if (*param_4 == iVar2) {
    FUN_0033a6a4(&local_78,param_1 + 0x4c0);
    uVar4 = FUN_0038c6a8(&local_78);
    puVar1 = (undefined8 *)(param_1 + 0x430);
    FUN_0038c754(&local_60,puVar1,uVar4,param_2 + 0x8c,param_2 + 0x74);
    pvVar5 = (void *)*puVar1;
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_1 + 0x438) = pvVar5;
      operator_delete(pvVar5);
      *puVar1 = 0;
      *(undefined8 *)(param_1 + 0x438) = 0;
      *(undefined8 *)(param_1 + 0x440) = 0;
    }
    *(undefined8 *)(param_1 + 0x438) = uStack_58;
    *(undefined8 *)(param_1 + 0x430) = local_60;
    *(undefined8 *)(param_1 + 0x440) = local_50;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00339d54  FUN_00339d54  size=376

void FUN_00339d54(long param_1,long param_2,undefined8 param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *local_a0;
  void *local_98;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0x4b9) == '\0') {
    if (*(char *)(param_1 + 0x4b8) != '\0') {
      lVar4 = param_1 + 0x4d8;
      lVar2 = param_1 + 0x4fc;
      lVar3 = param_2 + 0x8c;
      *param_5 = 0x3f4ccccd;
      goto LAB_00339e64;
    }
  }
  else {
    if (*(char *)(param_1 + 0x4b8) != '\0') {
      uVar5 = *(undefined4 *)(param_1 + 0x508);
      uVar6 = *(undefined4 *)(param_1 + 0x50c);
      uVar7 = *(undefined4 *)(param_1 + 0x510);
      uVar8 = *(undefined4 *)(param_1 + 0x514);
      uVar9 = *(undefined4 *)(param_1 + 0x518);
      uVar10 = *(undefined4 *)(param_1 + 0x51c);
      FUN_002ce240(&local_a0,param_1 + 0x520);
      FUN_0038c18c(uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,param_1 + 0x430,&local_a0,param_2);
      if (local_a0 != (void *)0x0) {
        local_98 = local_a0;
        operator_delete(local_a0);
      }
      FUN_00337d04(0x3f4ccccd,param_1);
      goto LAB_00339e90;
    }
    lVar4 = param_1 + 0x4c0;
    lVar2 = param_1 + 0x4f0;
    lVar3 = param_2 + 0x74;
    *param_4 = 0x3f4ccccd;
LAB_00339e64:
    FUN_0038bbf0(param_1 + 0x430,param_3,lVar4,lVar2,lVar3,param_2,param_1 + 0x460);
  }
  FUN_0033a760(param_1,param_4,param_5,param_6,param_7);
LAB_00339e90:
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00339eec  FUN_00339eec  size=1268

void FUN_00339eec(undefined1 param_1 [16],float param_2,float param_3,long *param_4,long param_5)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long *plVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  long local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined4 local_178;
  ulong local_170;
  undefined4 uStack_168;
  undefined4 uStack_164;
  void *local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  int local_140;
  undefined4 local_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 local_ad;
  undefined1 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  uVar14 = *(undefined4 *)(param_5 + 0x80);
  uVar13 = *(undefined4 *)(param_5 + 0x84);
  uVar12 = *(undefined4 *)(param_5 + 0x88);
  local_170 = 0;
  uStack_168 = 0xbf800000;
  fVar10 = (float)FUN_002d1ec8(param_5 + 0x1c,&local_170);
  fVar11 = SQRT(param_2 * param_2 + fVar10 * fVar10 + param_3 * param_3);
  fVar15 = 1.0 / fVar11;
  if (fVar11 == 0.0) {
    fVar15 = fVar11;
  }
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_170,(int)param_4[0x8c]);
  *(undefined4 *)(param_4 + 0x8d) = uStack_148._4_4_;
  if (*(char *)(param_5 + 0xe1) == '\0') {
    fVar10 = fVar10 * fVar15;
    param_2 = param_2 * fVar15;
    param_3 = param_3 * fVar15;
    if (((*(char *)(param_5 + 0xdf) != '\0') || (*(char *)(param_5 + 0xe0) != '\0')) &&
       (uVar5 = (**(code **)(*(long *)param_4[1] + 0x78))(), (uVar5 & 1) == 0)) {
      iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
      if (iVar3 == 1) {
        bVar2 = (**(code **)(*(long *)param_4[2] + 0x298))
                          (uVar14,uVar13,uVar12,fVar10,param_2,param_3,(long *)param_4[2],
                           param_4[0x94],param_4 + 0x67,param_4 + 0x69,0);
        *(byte *)(param_4 + 0xae) = bVar2 & 1;
        if ((bVar2 & 1) != 0) {
          local_170 = 0;
          uStack_168 = 0;
          puVar8 = (undefined8 *)param_4[0x87];
          if (puVar8 < (undefined8 *)param_4[0x88]) {
            *(undefined4 *)(puVar8 + 1) = 0;
            *puVar8 = 0;
            param_4[0x87] = (long)puVar8 + 0xc;
          }
          else {
            FUN_002d9200(param_4 + 0x86,&local_170);
          }
          (**(code **)(*param_4 + 0x118))(param_4);
          (**(code **)(*param_4 + 0x68))(param_4);
          plVar9 = (long *)param_4[5];
          FUN_002ca5f0(&local_170,
                       "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation.ogg"
                      );
          (**(code **)(*plVar9 + 0x30))(0x40000000,plVar9,&local_170);
          if ((local_170 & 1) != 0) {
            operator_delete(local_160);
          }
        }
      }
      else {
        iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
        if (iVar3 == 2) {
          uVar5 = FUN_0038701c((int)param_4[0x8c],param_4 + 0x86);
          if ((uVar5 & 1) != 0) {
            (**(code **)(*param_4 + 0x120))(param_4);
            plVar9 = (long *)param_4[5];
            FUN_002ca5f0(&local_170,
                         "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation_Complete.ogg"
                        );
            (**(code **)(*plVar9 + 0x30))(0x40000000,plVar9,&local_170);
            if ((local_170 & 1) != 0) {
              operator_delete(local_160);
            }
            (**(code **)(*(long *)param_4[2] + 0x400))((long *)param_4[2],1);
            uVar4 = 2;
            goto LAB_0033a280;
          }
          if ((*(char *)(param_5 + 0xdd) != '\0') || (*(char *)(param_5 + 0xdc) != '\0')) {
            (**(code **)(*(long *)param_4[2] + 0x400))((long *)param_4[2],0);
          }
        }
      }
    }
    iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
    if (iVar3 == 1) {
      bVar2 = (**(code **)(*(long *)param_4[2] + 0x298))
                        (uVar14,uVar13,uVar12,fVar10,param_2,param_3,(long *)param_4[2],
                         param_4[0x94],param_4 + 0x67,param_4 + 0x69,0);
      *(byte *)(param_4 + 0xae) = bVar2 & 1;
      if ((bVar2 & 1) == 0) {
        puVar8 = (undefined8 *)param_4[0x94];
        uVar4 = 0;
        *(undefined4 *)(puVar8 + 1) = 0;
        *puVar8 = 0x4f00000000000000;
      }
      else {
        puVar8 = (undefined8 *)param_4[0x86];
        uVar4 = 0;
        uVar6 = *(undefined8 *)param_4[0x94];
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)((undefined8 *)param_4[0x94] + 1);
        *puVar8 = uVar6;
        uVar12 = *(undefined4 *)((undefined8 *)param_4[0x94] + 1);
        *(undefined8 *)((long)param_4 + 0x564) = *(undefined8 *)param_4[0x94];
        *(undefined4 *)((long)param_4 + 0x56c) = uVar12;
      }
    }
    else {
      iVar3 = (**(code **)(*param_4 + 0x50))(param_4);
      if (iVar3 == 2) {
        local_180 = 0;
        local_190 = 0;
        local_13c = 0xffffffff;
        local_178 = 0;
        local_188 = 0;
        local_ad = 0;
        uStack_158 = 0;
        local_160 = (void *)0x0;
        uStack_148 = 0;
        uStack_150 = 0;
        uStack_168 = 0;
        uStack_164 = 0;
        local_170 = 0;
        uStack_130 = 0;
        local_138 = 0;
        uStack_120 = 0;
        local_128 = 0;
        uStack_110 = 0;
        local_118 = 0;
        uStack_100 = 0;
        local_108 = 0;
        uStack_f0 = 0;
        local_f8 = 0;
        uStack_e0 = 0;
        local_e8 = 0;
        uStack_d0 = 0;
        local_d8 = 0;
        local_a8 = 1;
        local_98 = 0;
        uStack_90 = 0;
        local_a0 = 0;
        uVar5 = (**(code **)(*(long *)param_4[2] + 0x298))
                          (uVar14,uVar13,uVar12,fVar10,param_2,param_3,(long *)param_4[2],&local_180
                           ,&local_190,&local_170,0);
        if (((uVar5 & 1) != 0) && (local_140 == (int)param_4[0x6f])) {
          lVar7 = param_4[0x94];
          *(undefined4 *)(lVar7 + 0x14) = local_178;
          *(undefined8 *)(lVar7 + 0xc) = local_180;
          *(undefined4 *)((long)param_4 + 0x56c) = local_178;
          *(undefined8 *)((long)param_4 + 0x564) = local_180;
          *(undefined4 *)(param_4 + 0x68) = local_188;
          param_4[0x67] = local_190;
        }
        puVar8 = (undefined8 *)param_4[0x86];
        uVar4 = *(undefined8 *)param_4[0x94];
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)((undefined8 *)param_4[0x94] + 1);
        *puVar8 = uVar4;
        lVar7 = param_4[0x86];
        uVar4 = *(undefined8 *)(param_4[0x94] + 0xc);
        *(undefined4 *)(lVar7 + 0x14) = *(undefined4 *)(param_4[0x94] + 0x14);
        *(undefined8 *)(lVar7 + 0xc) = uVar4;
        FUN_00387300(param_5,param_4 + 0x86);
        uVar5 = FUN_0038701c((int)param_4[0x8c],param_4 + 0x86);
        if ((uVar5 & 1) != 0) {
          (**(code **)(*(long *)param_4[2] + 0x400))((long *)param_4[2],1);
        }
        FUN_00337bc8(&local_170);
      }
      uVar4 = 0;
    }
  }
  else {
    (**(code **)(*param_4 + 0x120))(param_4);
    uVar4 = 1;
  }
LAB_0033a280:
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0033a474  FUN_0033a474  size=92

void FUN_0033a474(long param_1,undefined4 param_2)

{
  long lVar1;
  Guardian aGStack_68 [4];
  undefined4 local_64;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(param_1 + 0x460) = param_2;
  OVR::Guardian::GetSurfaceTypeAttributes(aGStack_68,param_2);
  *(undefined4 *)(param_1 + 0x464) = local_64;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033a5a4  FUN_0033a5a4  size=132

void FUN_0033a5a4(long *param_1)

{
  undefined4 uVar1;
  long lVar2;
  code *pcVar3;
  int local_68 [16];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_68,(int)param_1[0x8c]);
  if (local_68[0] == 1) {
    uVar1 = (undefined4)param_1[0x8c];
    pcVar3 = *(code **)(*param_1 + 0x40);
  }
  else {
    if (local_68[0] != 0) goto LAB_0033a604;
    uVar1 = (undefined4)param_1[0x8c];
    pcVar3 = *(code **)(*param_1 + 0x30);
  }
  (*pcVar3)(param_1,uVar1);
LAB_0033a604:
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00379ee8  FUN_00379ee8  size=384

void FUN_00379ee8(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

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
  switch(param_3) {
  case 0:
    FUN_0037d974(param_1 + 0x390);
    break;
  case 1:
    FUN_003801c8(param_1 + 0x390);
    break;
  case 2:
    FUN_0037d73c(param_1 + 0x390,param_2,param_4);
    break;
  case 3:
    FUN_0037fa68(param_1 + 0x390);
    break;
  case 4:
    FUN_0037d2f8(param_1 + 0x390,param_2,param_1 + 0x268);
    break;
  default:
    local_70 = 
    "virtual void OVR::Guardian::GuardianSurface::BuildSurfaceBox(const std::vector<OVR::Vector3f> &, OVR::Guardian::SurfaceMarkerMeshType, const float, const std::unordered_map<GuardianSurfaceHelper::SurfaceMarkerFace, float> &)"
    ;
    uStack_68 = 0xe0;
    auVar4 = FUN_002e2f90(&local_70);
    __n = auVar4._8_8_;
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (__n < 0x17) {
      pvVar2 = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)(auVar4._8_4_ << 1));
      if (__n != 0) goto LAB_00379fe0;
    }
    else {
      uVar3 = __n + 0x10 & 0xfffffffffffffff0;
      pvVar2 = operator_new(uVar3);
      local_60 = uVar3 | 1;
      local_58 = __n;
      local_50 = pvVar2;
LAB_00379fe0:
      memcpy(pvVar2,auVar4._0_8_,__n);
    }
    *(undefined1 *)((long)pvVar2 + __n) = 0;
    pvVar2 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      pvVar2 = local_50;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurface.cpp"
                 ,"[%s] Unknown Surface Marker Mesh Type.",pvVar2);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0037d2f8  FUN_0037d2f8  size=908

void FUN_0037d2f8(long param_1,long *param_2,long param_3)

{
  float *pfVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  ulong __n;
  undefined8 extraout_x1;
  undefined8 in_x7;
  void *pvVar5;
  ulong uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  void *local_2e8;
  void *local_2e0;
  undefined1 auStack_2d0 [216];
  void *local_1f8;
  void *local_1f0;
  void *local_1e0;
  void *local_1d8;
  undefined8 *local_1c8;
  undefined8 *local_1c0;
  undefined8 *puStack_1b8;
  void *local_1b0;
  void *local_1a8;
  undefined8 local_1a0;
  ulong local_198;
  ulong local_190;
  void *local_188;
  char *local_c0;
  undefined8 uStack_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar18 = *pfVar1;
    fVar17 = pfVar1[1];
    pcVar3 = *(char **)pfVar1;
    fVar15 = pfVar1[2];
    fVar19 = pfVar1[3];
    uVar4 = *(undefined8 *)(pfVar1 + 2);
    fVar16 = pfVar1[4];
    fVar14 = pfVar1[5];
    fVar9 = fVar16 - fVar17;
    fVar12 = fVar14 - fVar15;
    fVar10 = fVar9;
    fVar13 = fVar12;
    fVar7 = (float)FUN_00382984();
    memset(&local_198,0,0xd8);
    local_1b0 = (void *)0x0;
    local_1a8 = (void *)0x0;
    local_1a0 = 0;
    uStack_b8 = 0x3fc90fdb00000000;
    local_c0 = (char *)0x3fc90fdb;
    local_1c8 = operator_new(0x10);
    local_1c0 = local_1c8 + 2;
    local_1c8[1] = uStack_b8;
    *local_1c8 = local_c0;
    puStack_1b8 = local_1c0;
    if (*(char *)(param_3 + 0xc0) == '\0') {
      fVar9 = SQRT(fVar9 * fVar9 + (fVar19 - fVar18) * (fVar19 - fVar18) + fVar12 * fVar12) * 0.5;
      uVar8 = NEON_fminnm(fVar9,0x3cf5c28f);
      uVar11 = NEON_fminnm(fVar9 + -0.008,0x3cb43958);
      local_c0 = pcVar3;
      uStack_b8 = uVar4;
      local_b0 = fVar16;
      fStack_ac = fVar14;
      local_a8 = fVar19 + fVar7;
      fStack_a4 = fVar16 + fVar10;
      local_a0 = fVar14 + fVar13;
      fStack_9c = fVar18 + fVar7;
      local_98 = fVar17 + fVar10;
      fStack_94 = fVar15 + fVar13;
      FUN_0039dbf8(uVar8,uVar11,param_3,&local_c0,10);
    }
    FUN_002ce2c4(&local_1e0,&DAT_0052ee20);
    FUN_0037d280(&local_1f8,&local_1c8);
    FUN_0037b6f0(fVar18,fVar17,fVar15,fVar19,fVar16,fVar14,param_1,extraout_x1,&local_198,&local_1b0
                 ,&local_1e0,&local_1f8,param_3,in_x7,fVar19 + fVar7,fVar14 + fVar13,fVar18 + fVar7,
                 fVar15 + fVar13,0x3cf5c28f);
    if (local_1f8 != (void *)0x0) {
      local_1f0 = local_1f8;
      operator_delete(local_1f8);
    }
    if (local_1e0 != (void *)0x0) {
      local_1d8 = local_1e0;
      operator_delete(local_1e0);
    }
    FUN_002cdd70(auStack_2d0,&local_198);
    FUN_002cdef8(&local_2e8,&local_1b0);
    FUN_002cdc94(param_1 + 8,auStack_2d0,&local_2e8,4);
    if (local_2e8 != (void *)0x0) {
      local_2e0 = local_2e8;
      operator_delete(local_2e8);
    }
    FUN_002cdfb4(auStack_2d0);
    if (local_1c8 != (undefined8 *)0x0) {
      local_1c0 = local_1c8;
      operator_delete(local_1c8);
    }
    if (local_1b0 != (void *)0x0) {
      local_1a8 = local_1b0;
      operator_delete(local_1b0);
    }
    FUN_002cdfb4(&local_198);
    goto LAB_0037d640;
  }
  local_c0 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildHorizontalBoundingBoxTopMesh(const std::vector<Vector3f> &, const float, OVR::Guardian::GuardianSurfaceRoundedCornerHelper &)"
  ;
  uStack_b8 = 0xb0;
  auVar20 = FUN_002e2f90(&local_c0);
  __n = auVar20._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_198 | 1);
    local_198 = CONCAT71(local_198._1_7_,(char)(auVar20._8_4_ << 1));
    if (__n != 0) goto LAB_0037d5ec;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_198 = uVar6 | 1;
    local_190 = __n;
    local_188 = pvVar5;
LAB_0037d5ec:
    memcpy(pvVar5,auVar20._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  pvVar5 = (void *)((ulong)&local_198 | 1);
  if ((local_198 & 1) != 0) {
    pvVar5 = local_188;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar5);
  if ((local_198 & 1) != 0) {
    operator_delete(local_188);
  }
LAB_0037d640:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0037d73c  FUN_0037d73c  size=464

void FUN_0037d73c(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  void *local_228;
  void *local_220;
  undefined1 auStack_210 [216];
  char *local_138;
  char *local_130;
  undefined8 local_128;
  ulong local_120;
  ulong local_118;
  void *local_110;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555)) {
    memset(&local_120,0,0xd8);
    local_138 = (char *)0x0;
    local_130 = (char *)0x0;
    local_128 = 0;
    FUN_0039ead8(&local_120,&local_138,param_2,1,param_3);
    FUN_002cdd70(auStack_210,&local_120);
    FUN_002cdef8(&local_228,&local_138);
    FUN_002cdc94(param_1 + 8,auStack_210,&local_228,4);
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    FUN_002cdfb4(auStack_210);
    if (local_138 != (char *)0x0) {
      local_130 = local_138;
      operator_delete(local_138);
    }
    FUN_002cdfb4(&local_120);
    goto LAB_0037d8d8;
  }
  local_138 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildObjectBoundingBoxMesh(const std::vector<Vector3f> &, const std::unordered_map<GuardianSurfaceHelper::SurfaceMarkerFace, float> &)"
  ;
  local_130 = (char *)0xb4;
  auVar4 = FUN_002e2f90(&local_138);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_120 | 1);
    local_120 = CONCAT71(local_120._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_0037d884;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_120 = uVar3 | 1;
    local_118 = __n;
    local_110 = pvVar2;
LAB_0037d884:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_120 | 1);
  if ((local_120 & 1) != 0) {
    pvVar2 = local_110;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar2);
  if ((local_120 & 1) != 0) {
    operator_delete(local_110);
  }
LAB_0037d8d8:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0037d974  FUN_0037d974  size=472

void FUN_0037d974(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  void *local_238;
  void *local_230;
  undefined1 auStack_220 [216];
  char *local_148;
  char *local_140;
  undefined8 local_138;
  ulong local_130;
  ulong local_128;
  void *local_120;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_3[1] - *param_3 >> 2) * -0x5555555555555555)) {
    memset(&local_130,0,0xd8);
    local_148 = (char *)0x0;
    local_140 = (char *)0x0;
    local_138 = 0;
    FUN_0039f51c(param_1,param_3,&local_130,&local_148,1);
    FUN_002cdd70(auStack_220,&local_130);
    FUN_002cdef8(&local_238,&local_148);
    FUN_002cdc94(param_2 + 8,auStack_220,&local_238,4);
    if (local_238 != (void *)0x0) {
      local_230 = local_238;
      operator_delete(local_238);
    }
    FUN_002cdfb4(auStack_220);
    if (local_148 != (char *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    FUN_002cdfb4(&local_130);
    goto LAB_0037db14;
  }
  local_148 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildVerticalBoundingBoxFrontMesh(const std::vector<Vector3f> &, const float)"
  ;
  local_140 = (char *)0x7b;
  auVar4 = FUN_002e2f90(&local_148);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_130 | 1);
    local_130 = CONCAT71(local_130._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_0037dac0;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_130 = uVar3 | 1;
    local_128 = __n;
    local_120 = pvVar2;
LAB_0037dac0:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_130 | 1);
  if ((local_130 & 1) != 0) {
    pvVar2 = local_120;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar2);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
LAB_0037db14:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0037e410  FUN_0037e410  size=3432

void FUN_0037e410(undefined8 param_1,long param_2,long *param_3,long param_4)

{
  float *pfVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auVar39 [16];
  void *local_470;
  void *local_468;
  undefined1 auStack_458 [216];
  void *local_380;
  void *local_378;
  void *local_368;
  void *local_360;
  void *local_350;
  void *local_348;
  void *local_338;
  void *local_330;
  void *local_320;
  void *local_318;
  void *local_308;
  void *local_300;
  void *local_2f0;
  void *local_2e8;
  void *local_2d8;
  void *local_2d0;
  void *local_2c0;
  void *local_2b8;
  void *local_2a8;
  void *local_2a0;
  void *local_290;
  void *local_288;
  void *local_278;
  void *local_270;
  void *local_260;
  void *local_258;
  void *local_248;
  void *local_240;
  undefined8 *local_230;
  undefined8 *puStack_228;
  undefined8 *local_220;
  undefined8 *local_218;
  undefined8 *local_210;
  undefined8 *local_208;
  char *local_200;
  char *local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  undefined8 local_1d0;
  undefined8 local_1c8;
  float local_1c0;
  float local_1bc;
  void *local_1b8;
  void *pvStack_1b0;
  float local_1a0;
  float local_19c;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 *local_168;
  ulong local_160;
  ulong local_158;
  void *local_150;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  pfVar1 = (float *)*param_3;
  if (1 < (ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar37 = *pfVar1;
    fVar29 = pfVar1[1];
    uVar5 = *(ulong *)pfVar1;
    fVar30 = pfVar1[4];
    fVar32 = pfVar1[5];
    pvVar6 = *(void **)(pfVar1 + 4);
    fVar18 = pfVar1[2];
    fVar27 = pfVar1[3];
    uVar7 = *(ulong *)(pfVar1 + 2);
    fVar35 = fVar30 - fVar29;
    fVar34 = fVar27 - fVar37;
    fVar36 = fVar32 - fVar18;
    fVar19 = SQRT(fVar35 * fVar35 + fVar34 * fVar34 + fVar36 * fVar36);
    fVar25 = 1.0 / fVar19;
    if (fVar19 == 0.0) {
      fVar25 = fVar19;
    }
    fVar15 = (float)NEON_fminnm(fVar19 * 0.5,0x3cf5c28f);
    fVar20 = fVar34 * fVar25;
    fVar23 = fVar36 * fVar25;
    fVar16 = fVar35 * fVar25 * 0.0;
    fVar21 = fVar23 * 0.0 - fVar20 * 0.0;
    fVar24 = fVar23 + fVar16;
    fVar16 = -(fVar34 * fVar25) - fVar16;
    fVar8 = SQRT(fVar21 * fVar21 + fVar24 * fVar24 + fVar16 * fVar16);
    fVar21 = 1.0 / fVar8;
    if (fVar8 == 0.0) {
      fVar21 = fVar8;
    }
    fVar12 = fVar35;
    fVar17 = fVar36;
    fVar9 = (float)FUN_00382984(fVar34,fVar35,fVar36,param_1);
    fVar26 = fVar27 + fVar9;
    fVar10 = fVar32 + fVar17;
    fVar31 = fVar37 + fVar9;
    fVar28 = fVar29 + fVar12;
    fVar11 = SQRT(fVar12 * fVar12 + fVar9 * fVar9 + fVar17 * fVar17);
    fVar33 = fVar18 + fVar17;
    fVar8 = 1.0 / fVar11;
    if (fVar11 == 0.0) {
      fVar8 = fVar11;
    }
    if (*(char *)(param_4 + 0xc0) == '\0') {
      uVar13 = NEON_fminnm(fVar19 * 0.5 + -0.008,0x3cb43958);
      local_160 = uVar5;
      local_158 = uVar7;
      local_150 = pvVar6;
      local_148 = fVar26;
      local_144 = fVar30 + fVar12;
      local_140 = fVar10;
      local_13c = fVar31;
      local_138 = fVar28;
      local_134 = fVar33;
      FUN_0039dbf8(fVar15,uVar13,param_4,&local_160,10);
    }
    fVar22 = fVar35 * (fVar33 - fVar18) - fVar36 * (fVar28 - fVar29);
    fVar36 = fVar36 * (fVar31 - fVar37) - fVar34 * (fVar33 - fVar18);
    fVar14 = fVar34 * (fVar28 - fVar29) - fVar35 * (fVar31 - fVar37);
    fVar11 = SQRT(fVar36 * fVar36 + fVar22 * fVar22 + fVar14 * fVar14);
    fVar34 = 1.0 / fVar11;
    if (fVar11 == 0.0) {
      fVar34 = fVar11;
    }
    memset(&local_160,0,0xd8);
    fVar19 = (fVar15 / fVar19) * 1.5707964;
    fVar11 = 1.5707964 - fVar19;
    local_1f8 = (char *)0x0;
    local_200 = (char *)0x0;
    local_1f0 = 0;
    local_178 = (undefined8 *)CONCAT44(fVar19,fVar11);
    uStack_170 = (undefined8 *)CONCAT44(fVar11,fVar19);
    local_218 = operator_new(0x10);
    local_210 = local_218 + 2;
    local_190 = (undefined8 *)CONCAT44(fVar19,fVar11);
    local_218[1] = uStack_170;
    *local_218 = local_178;
    uStack_188 = (undefined8 *)CONCAT44(fVar11,fVar19);
    local_208 = local_210;
    local_178 = operator_new(0x10);
    uStack_170 = local_178 + 2;
    local_178[1] = uStack_188;
    *local_178 = local_190;
    puStack_228 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_230 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_168 = uStack_170;
    local_190 = operator_new(0x10);
    uStack_188 = local_190 + 2;
    local_190[1] = puStack_228;
    *local_190 = local_230;
    pvStack_1b0 = (void *)0x0;
    local_1b8 = (void *)0x0;
    local_180 = uStack_188;
    local_230 = operator_new(0x10);
    puStack_228 = local_230 + 2;
    local_230[1] = pvStack_1b0;
    *local_230 = local_1b8;
    local_220 = puStack_228;
    FUN_002ce2c4(&local_248,&DAT_0052ee20);
    uVar4 = FUN_0037d280(&local_260,&local_218);
    fVar38 = fVar15 * fVar35 * fVar25;
    fVar25 = fVar24 * fVar21 * 0.008;
    fVar35 = fVar16 * fVar21 * 0.008;
    fVar21 = fVar15 * fVar20;
    fVar16 = fVar15 * fVar23;
    FUN_0037cc64(uVar4,0,&local_160,&local_200,&local_248,&local_260);
    if (local_260 != (void *)0x0) {
      local_258 = local_260;
      operator_delete(local_260);
    }
    if (local_248 != (void *)0x0) {
      local_240 = local_248;
      operator_delete(local_248);
    }
    FUN_002ce2c4(&local_278,&DAT_0052ee20);
    uVar4 = FUN_0037d280(&local_290,&local_190);
    fVar9 = fVar15 * fVar9 * fVar8;
    fVar24 = fVar15 * fVar17 * fVar8;
    fVar20 = fVar20 * 0.008;
    fVar23 = fVar23 * 0.008;
    fVar15 = fVar15 * fVar12 * fVar8;
    fVar8 = fVar37 + fVar20 + fVar9;
    FUN_0037cc64(fVar37 + fVar9,fVar29 + fVar15,fVar18 + fVar24,fVar8,uVar4,4,&local_160,&local_200,
                 &local_278,&local_290);
    if (local_290 != (void *)0x0) {
      local_288 = local_290;
      operator_delete(local_290);
    }
    if (local_278 != (void *)0x0) {
      local_270 = local_278;
      operator_delete(local_278);
    }
    FUN_002ce2c4(&local_2a8,&DAT_0052ee20);
    uVar4 = FUN_0037d280(&local_2c0,&local_230);
    FUN_0037cc64(uVar4,8,&local_160,&local_200,&local_2a8,&local_2c0);
    if (local_2c0 != (void *)0x0) {
      local_2b8 = local_2c0;
      operator_delete(local_2c0);
    }
    if (local_2a8 != (void *)0x0) {
      local_2a0 = local_2a8;
      operator_delete(local_2a8);
    }
    FUN_002ce2c4(&local_2d8,&DAT_0052ee20);
    uVar4 = FUN_0037d280(&local_2f0,&local_178);
    FUN_0037cc64(uVar4,0xc,&local_160,&local_200,&local_2d8,&local_2f0);
    if (local_2f0 != (void *)0x0) {
      local_2e8 = local_2f0;
      operator_delete(local_2f0);
    }
    if (local_2d8 != (void *)0x0) {
      local_2d0 = local_2d8;
      operator_delete(local_2d8);
    }
    local_198 = 0x3fc90fdb3fc90fdb;
    local_1a0 = fVar11;
    local_19c = fVar11;
    FUN_002ce2c4(&local_308,&DAT_0052ee20);
    FUN_002ce240(&local_1b8,param_4);
    FUN_002ce240(&local_320,param_4 + 0x60);
    cVar2 = *(char *)(param_4 + 0xc1);
    uVar4 = FUN_0037d280(&local_338,param_4 + 200);
    fVar22 = fVar22 * fVar34;
    fVar36 = fVar36 * fVar34;
    fVar14 = fVar14 * fVar34;
    FUN_0037dbb4(fVar22,fVar36,fVar14,fVar37 + fVar21,fVar29 + fVar38,fVar18 + fVar16,uVar4,0x10,
                 &local_160,&local_200,&local_308,&local_1a0,&local_1b8,&local_320,
                 fVar21 + fVar37 + fVar25,fVar16 + fVar18 + fVar35,fVar8,fVar18 + fVar23 + fVar24,
                 fVar37 + fVar9,fVar18 + fVar24,cVar2 != '\0',&local_338);
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
    }
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
    }
    if (local_1b8 != (void *)0x0) {
      pvStack_1b0 = local_1b8;
      operator_delete(local_1b8);
    }
    if (local_308 != (void *)0x0) {
      local_300 = local_308;
      operator_delete(local_308);
    }
    local_1c8 = 0;
    local_1c0 = fVar19;
    local_1bc = fVar19;
    FUN_002ce2c4(&local_350,&DAT_0052ee20);
    FUN_002ce240(&local_1b8,param_4 + 0x18);
    FUN_002ce240(&local_320,param_4 + 0x78);
    cVar2 = *(char *)(param_4 + 0xc2);
    uVar4 = FUN_0037d280(&local_338,param_4 + 0xe0);
    FUN_0037dbb4(fVar22,fVar36,fVar14,fVar27 + fVar9,fVar30 + fVar15,fVar32 + fVar24,uVar4,0x28,
                 &local_160,&local_200,&local_350,&local_1c8,&local_1b8,&local_320,
                 (fVar27 - fVar20) + fVar9,(fVar32 - fVar23) + fVar24,(fVar27 + fVar25) - fVar21,
                 (fVar32 + fVar35) - fVar16,fVar27 - fVar21,fVar32 - fVar16,cVar2 != '\0',&local_338
                );
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
    }
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
    }
    if (local_1b8 != (void *)0x0) {
      pvStack_1b0 = local_1b8;
      operator_delete(local_1b8);
    }
    if (local_350 != (void *)0x0) {
      local_348 = local_350;
      operator_delete(local_350);
    }
    local_1d0 = 0;
    local_1d8 = fVar19;
    local_1d4 = fVar19;
    FUN_002ce2c4(&local_368,&DAT_0052ee20);
    FUN_002ce240(&local_1b8,param_4 + 0x30);
    FUN_002ce240(&local_320,param_4 + 0x90);
    cVar2 = *(char *)(param_4 + 0xc3);
    uVar4 = FUN_0037d280(&local_338,param_4 + 0xf8);
    FUN_0037dbb4(fVar22,fVar36,fVar14,fVar26 - fVar21,(fVar30 + fVar12) - fVar38,fVar10 - fVar16,
                 uVar4,0x40,&local_160,&local_200,&local_368,&local_1d8,&local_1b8,&local_320,
                 (fVar26 - fVar25) - fVar21,(fVar10 - fVar35) - fVar16,(fVar26 - fVar20) - fVar9,
                 (fVar10 - fVar23) - fVar24,fVar26 - fVar9,fVar10 - fVar24,cVar2 != '\0',&local_338)
    ;
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
    }
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
    }
    if (local_1b8 != (void *)0x0) {
      pvStack_1b0 = local_1b8;
      operator_delete(local_1b8);
    }
    if (local_368 != (void *)0x0) {
      local_360 = local_368;
      operator_delete(local_368);
    }
    local_1e8 = 0x3fc90fdb3fc90fdb;
    local_1e0 = fVar11;
    local_1dc = fVar11;
    FUN_002ce2c4(&local_380,&DAT_0052ee20);
    FUN_002ce240(&local_1b8,param_4 + 0x48);
    FUN_002ce240(&local_320,param_4 + 0xa8);
    cVar2 = *(char *)(param_4 + 0xc4);
    uVar4 = FUN_0037d280(&local_338,param_4 + 0x110);
    FUN_0037dbb4(fVar22,fVar36,fVar14,fVar31 - fVar9,fVar28 - fVar15,fVar33 - fVar24,uVar4,0x58,
                 &local_160,&local_200,&local_380,&local_1e8,&local_1b8,&local_320,
                 (fVar31 + fVar20) - fVar9,(fVar33 + fVar23) - fVar24,fVar21 + (fVar31 - fVar25),
                 fVar16 + (fVar33 - fVar35),fVar31 + fVar21,fVar33 + fVar16,cVar2 != '\0',&local_338
                );
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
    }
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
    }
    if (local_1b8 != (void *)0x0) {
      pvStack_1b0 = local_1b8;
      operator_delete(local_1b8);
    }
    if (local_380 != (void *)0x0) {
      local_378 = local_380;
      operator_delete(local_380);
    }
    FUN_002cdd70(auStack_458,&local_160);
    FUN_002cdef8(&local_470,&local_200);
    FUN_002cdc94(param_2 + 8,auStack_458,&local_470,4);
    if (local_470 != (void *)0x0) {
      local_468 = local_470;
      operator_delete(local_470);
    }
    FUN_002cdfb4(auStack_458);
    if (local_230 != (undefined8 *)0x0) {
      puStack_228 = local_230;
      operator_delete(local_230);
    }
    if (local_190 != (undefined8 *)0x0) {
      uStack_188 = local_190;
      operator_delete(local_190);
    }
    if (local_178 != (undefined8 *)0x0) {
      uStack_170 = local_178;
      operator_delete(local_178);
    }
    if (local_218 != (undefined8 *)0x0) {
      local_210 = local_218;
      operator_delete(local_218);
    }
    if (local_200 != (char *)0x0) {
      local_1f8 = local_200;
      operator_delete(local_200);
    }
    FUN_002cdfb4(&local_160);
    goto LAB_0037f134;
  }
  local_200 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildHorizontalBoxOutlineMesh(const std::vector<Vector3f> &, const float, OVR::Guardian::GuardianSurfaceRoundedCornerHelper &)"
  ;
  local_1f8 = (char *)0xac;
  auVar39 = FUN_002e2f90(&local_200);
  uVar5 = auVar39._8_8_;
  if (0xffffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar5 < 0x17) {
    pvVar6 = (void *)((ulong)&local_160 | 1);
    local_160 = CONCAT71(local_160._1_7_,(char)(auVar39._8_4_ << 1));
    if (uVar5 != 0) goto LAB_0037f0e0;
  }
  else {
    uVar7 = uVar5 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
    local_160 = uVar7 | 1;
    local_158 = uVar5;
    local_150 = pvVar6;
LAB_0037f0e0:
    memcpy(pvVar6,auVar39._0_8_,uVar5);
  }
  *(undefined1 *)((long)pvVar6 + uVar5) = 0;
  pvVar6 = (void *)((ulong)&local_160 | 1);
  if ((local_160 & 1) != 0) {
    pvVar6 = local_150;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar6);
  if ((local_160 & 1) != 0) {
    operator_delete(local_150);
  }
LAB_0037f134:
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037f494  FUN_0037f494  size=480

void FUN_0037f494(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  void *local_238;
  void *local_230;
  undefined1 auStack_220 [216];
  char *local_148;
  char *local_140;
  undefined8 local_138;
  ulong local_130;
  ulong local_128;
  void *local_120;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_3[1] - *param_3 >> 2) * -0x5555555555555555)) {
    memset(&local_130,0,0xd8);
    local_148 = (char *)0x0;
    local_140 = (char *)0x0;
    local_138 = 0;
    FUN_003a0e1c(param_1,0x3c03126f,param_3,&local_130,&local_148,1);
    FUN_002cdd70(auStack_220,&local_130);
    FUN_002cdef8(&local_238,&local_148);
    FUN_002cdc94(param_2 + 8,auStack_220,&local_238,4);
    if (local_238 != (void *)0x0) {
      local_230 = local_238;
      operator_delete(local_238);
    }
    FUN_002cdfb4(auStack_220);
    if (local_148 != (char *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    FUN_002cdfb4(&local_130);
    goto LAB_0037f63c;
  }
  local_148 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildVerticalBoxOutlineFrontMesh(const std::vector<Vector3f> &, const float)"
  ;
  local_140 = (char *)0x7a;
  auVar4 = FUN_002e2f90(&local_148);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_130 | 1);
    local_130 = CONCAT71(local_130._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_0037f5e8;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_130 = uVar3 | 1;
    local_128 = __n;
    local_120 = pvVar2;
LAB_0037f5e8:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_130 | 1);
  if ((local_130 & 1) != 0) {
    pvVar2 = local_120;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar2);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
LAB_0037f63c:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


