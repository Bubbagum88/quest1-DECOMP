// surfaces-and-map-data part 4 of 5. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003801c8  SurfaceMesh::BuildVerticalBoundingBox  [checklist]
//   00380b28  SurfaceMesh::BuildVerticalBoxOutline  [checklist]
//   00381298  SurfaceMesh::BuildObjectOutlineWrapper  [checklist]
//   003829dc  SurfaceMesh::BuildCrosshairs  [checklist]
//   00386178  SurfaceMesh::BuildCursorPlane  [checklist]
//   00387af8  SurfaceMesh::GenerateFloorAndCeilingPoints  [checklist]
//   0038f234  SurfaceMgr::Ctor  [checklist]
//   003914f4  SurfaceMgr::InitAll  [checklist]
//   00391630  SurfaceMgr::CreateRenderSurface  [checklist]
//   00391ed4  SurfaceMgr::CheckMapSync  [checklist]
//   003922fc  SurfaceMgr::BuildSurfaceMarkers  [checklist]
//   00392ac0  SurfaceMgr::UpdateRoomEntity  [checklist]
//   0039399c  SurfaceMgr::DumpSurfaceMapData  [checklist]
//   00394be8  SurfaceMgr::CheckAndMarkSurfacesValid  [checklist]
//   003956c8  SurfaceMgr::CalculateSurfaceTransform  [checklist]
//   00395cd0  SurfaceMgr::CreateNewSurface  [checklist]
//   00395f64  SurfaceMgr::DeleteSurface  [checklist]
//   00396570  SurfaceMgr::RevertSurface  [checklist]
//   00399388  SurfaceMgr::GetSurfaceMapData  [checklist]
//   0039ead8  SurfaceUtil::BuildObjectBoundingBoxMesh  [checklist]
//   0039f51c  SurfaceUtil::BuildVerticalBoundingBoxFrontMesh  [checklist]
//   0039f7b8  SurfaceUtil::BuildObjectOutlineMesh  [checklist]
//   0039fc0c  SurfaceUtil::BuildObjectHorizontalOutlineMesh  [checklist]
//   0039fda8  SurfaceUtil::BuildObjectVerticalOutlineMesh  [checklist]
//   003a0e1c  SurfaceUtil::BuildVerticalBoxOutlineFrontMesh  [checklist]
//   003a13c4  SurfaceUtil::BuildHorizontalBoxMesh  [checklist]
//   003a168c  SurfaceUtil::BuildHorizontalBoxOutlineMesh  [checklist]
//   003c4484  TransformTree::AddChild  [checklist]
//   003c505c  TransformTree::GetParent  [checklist]
//   003c5328  TransformTree::DeleteNode  [checklist]
//   003c5714  TransformTree::CreateRoot  [checklist]
//   00410bd4  UpdateWorldSpacePolygons  [symbol]
//   00410e74  UpdateWorldSpacePolygons  [symbol]
//   00465390  addGeometryInstanceToProjectionSurface  [symbol]
//   00465480  addGeometryInstanceToProjectionSurface  [symbol]
//   00469f94  addGeometryInstanceToSurface  [symbol]
//   0046a30c  addGeometryInstanceToSurface  [symbol]
//   0042b7bc  addSurface  [symbol]
//   0042cbb8  addSurface  [symbol]
//   0042cebc  clearSurface  [symbol]
//   0042d438  clearSurface  [symbol]
//   004041c4  createRoomEntityDataFromKeySurfaces  [symbol]
//   004042ec  createRoomEntityDataFromKeySurfaces  [symbol]
//   00465548  enumerateProjectionSurfaces  [symbol]
//   004655c8  enumerateProjectionSurfaces  [symbol]
//   0042ae3c  find<gssdk::GuardianSurfaceType>  [symbol]
//   0043df7c  find<gssdk::GuardianSurfaceType>  [symbol]
//   00412330  format_custom_arg<OVR::Guardian::SurfaceData,fmt::v8::formatter<OVR::Guardian::SurfaceData,char,void>>  [symbol]
//   0042ca70  genNewSurfaceId  [symbol]
//   00425f80  getAllSurfaceData  [symbol]
//   0042dc88  getAllSurfaceData  [symbol]
//   0042e038  getAllSurfaceData  [symbol]
//   00411390  getRoomEntityData  [symbol]
//   00411364  getSurfaceData  [symbol]
//   00426048  getSurfaceDataFromId  [symbol]
//   0042e040  getSurfaceDataFromId  [symbol]
//   0042e118  getSurfaceDataFromId  [symbol]
//   0042611c  getSurfaceDataFromType  [symbol]

// ==== 003801c8  FUN_003801c8  size=1860

void FUN_003801c8(long param_1,long *param_2)

{
  float *pfVar1;
  long lVar2;
  undefined8 uVar3;
  ulong __n;
  undefined8 in_x6;
  undefined8 in_x7;
  void *pvVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  undefined1 auVar25 [16];
  void *local_440;
  void *local_438;
  undefined1 auStack_428 [216];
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
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 *local_220;
  undefined8 *puStack_218;
  undefined8 *local_210;
  undefined8 *local_200;
  undefined8 *puStack_1f8;
  undefined8 *local_1f0;
  undefined8 *local_1e0;
  undefined8 *puStack_1d8;
  undefined8 *local_1d0;
  undefined8 *local_1c0;
  undefined8 *puStack_1b8;
  undefined8 *local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  undefined8 *local_198;
  char *local_190;
  char *local_188;
  undefined8 local_180;
  ulong local_178;
  ulong local_170;
  void *local_168;
  undefined8 *local_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar12 = *pfVar1;
    fVar6 = pfVar1[1];
    fVar10 = pfVar1[4];
    fVar16 = pfVar1[5];
    fVar14 = pfVar1[2];
    fVar15 = pfVar1[3];
    fVar19 = fVar15 - fVar12;
    fVar7 = fVar10;
    if (fVar10 <= fVar6) {
      fVar7 = fVar6;
      fVar6 = fVar10;
    }
    fVar20 = fVar16 - fVar14;
    fVar8 = SQRT(fVar19 * fVar19 + 0.0 + fVar20 * fVar20);
    fVar10 = 1.0 / fVar8;
    if (fVar8 == 0.0) {
      fVar10 = fVar8;
    }
    memset(&local_178,0,0xd8);
    local_188 = (char *)0x0;
    local_190 = (char *)0x0;
    local_180 = 0;
    puStack_1b8 = (undefined8 *)0x0;
    local_1c0 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_1a8 = operator_new(0x10);
    local_1a0 = local_1a8 + 2;
    local_1a8[1] = puStack_1b8;
    *local_1a8 = local_1c0;
    puStack_1d8 = (undefined8 *)0x3fc90fdb;
    local_1e0 = (undefined8 *)0x3fc90fdb00000000;
    local_198 = local_1a0;
    local_1c0 = operator_new(0x10);
    puStack_1b8 = local_1c0 + 2;
    local_1c0[1] = puStack_1d8;
    *local_1c0 = local_1e0;
    puStack_1f8 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_200 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_1b0 = puStack_1b8;
    local_1e0 = operator_new(0x10);
    puStack_1d8 = local_1e0 + 2;
    local_1e0[1] = puStack_1f8;
    *local_1e0 = local_200;
    local_a0 = (undefined8 *)0x0;
    puStack_98 = (undefined8 *)0x0;
    local_1d0 = puStack_1d8;
    local_200 = operator_new(0x10);
    puStack_1f8 = local_200 + 2;
    local_200[1] = puStack_98;
    *local_200 = local_a0;
    puStack_218 = (undefined8 *)0x3fc90fdb00000000;
    local_220 = (undefined8 *)0x3fc90fdb;
    local_1f0 = puStack_1f8;
    local_a0 = operator_new(0x10);
    puStack_98 = local_a0 + 2;
    local_a0[1] = puStack_218;
    *local_a0 = local_220;
    uStack_228 = 0x3fc90fdb3fc90fdb;
    local_230 = 0;
    puStack_90 = puStack_98;
    local_220 = operator_new(0x10);
    puStack_218 = local_220 + 2;
    local_220[1] = uStack_228;
    *local_220 = local_230;
    local_210 = puStack_218;
    FUN_002ce2c4(&local_248,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_260,&local_1a8);
    fVar8 = fVar12 + fVar19;
    fVar24 = fVar14 + fVar20;
    FUN_0037cc64(uVar3,0,&local_178,&local_190,&local_248,&local_260,in_x6,in_x7,fVar15,fVar16,fVar8
                 ,fVar24);
    if (local_260 != (void *)0x0) {
      local_258 = local_260;
      operator_delete(local_260);
    }
    if (local_248 != (void *)0x0) {
      local_240 = local_248;
      operator_delete(local_248);
    }
    FUN_002ce2c4(&local_278,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_290,&local_1c0);
    fVar9 = fVar10 * 0.0 * 0.0;
    fVar11 = (fVar20 * fVar10 + fVar9) * 0.02;
    fVar9 = (-(fVar19 * fVar10) - fVar9) * 0.02;
    fVar10 = (fVar20 * fVar10 * 0.0 - fVar19 * fVar10 * 0.0) * 0.02;
    fVar18 = fVar15 + fVar11;
    fVar21 = fVar16 + fVar9;
    fVar22 = fVar8 + fVar11;
    fVar23 = fVar24 + fVar9;
    fVar11 = fVar12 + fVar11;
    fVar13 = fVar18 - fVar19;
    fVar9 = fVar14 + fVar9;
    fVar17 = fVar6 + fVar10;
    FUN_0037cc64(fVar18,fVar17,fVar21,fVar13,fVar17,uVar3,4,&local_178,&local_190,&local_278,
                 &local_290,in_x6,in_x7,fVar11,fVar9,fVar22,fVar23);
    if (local_290 != (void *)0x0) {
      local_288 = local_290;
      operator_delete(local_290);
    }
    if (local_278 != (void *)0x0) {
      local_270 = local_278;
      operator_delete(local_278);
    }
    FUN_002ce2c4(&local_2a8,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_2c0,&local_a0);
    FUN_0037cc64(fVar12,fVar7,fVar14,fVar8,fVar7 + 0.0,fVar24,uVar3,8,&local_178,&local_190,
                 &local_2a8,&local_2c0,in_x6,in_x7,fVar22,fVar23,fVar11,fVar9);
    if (local_2c0 != (void *)0x0) {
      local_2b8 = local_2c0;
      operator_delete(local_2c0);
    }
    if (local_2a8 != (void *)0x0) {
      local_2a0 = local_2a8;
      operator_delete(local_2a8);
    }
    FUN_002ce2c4(&local_2d8,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_2f0,&local_220);
    FUN_0037cc64(fVar18,fVar17,fVar21,fVar15,fVar6,fVar16,uVar3,0xc,&local_178,&local_190,&local_2d8
                 ,&local_2f0,in_x6,in_x7,fVar15 - fVar19,fVar16 - fVar20,fVar13,fVar21 - fVar20);
    if (local_2f0 != (void *)0x0) {
      local_2e8 = local_2f0;
      operator_delete(local_2f0);
    }
    if (local_2d8 != (void *)0x0) {
      local_2d0 = local_2d8;
      operator_delete(local_2d8);
    }
    FUN_002ce2c4(&local_308,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_320,&local_200);
    FUN_0037cc64(fVar18,fVar17,fVar21,fVar22,fVar7 + 0.0 + fVar10,fVar23,uVar3,0x10,&local_178,
                 &local_190,&local_308,&local_320,in_x6,in_x7,fVar8,fVar24,fVar15,fVar16);
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
    }
    if (local_308 != (void *)0x0) {
      local_300 = local_308;
      operator_delete(local_308);
    }
    FUN_002ce2c4(&local_338,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_350,&local_1e0);
    FUN_0037cc64(fVar12,fVar7,fVar14,fVar11,fVar7 + fVar10,fVar9,uVar3,0x14,&local_178,&local_190,
                 &local_338,&local_350,in_x6,in_x7,fVar13,fVar21 - fVar20,fVar15 - fVar19,
                 fVar16 - fVar20);
    if (local_350 != (void *)0x0) {
      local_348 = local_350;
      operator_delete(local_350);
    }
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
    }
    FUN_002cdd70(auStack_428,&local_178);
    FUN_002cdef8(&local_440,&local_190);
    FUN_002cdc94(param_1 + 8,auStack_428,&local_440,4);
    if (local_440 != (void *)0x0) {
      local_438 = local_440;
      operator_delete(local_440);
    }
    FUN_002cdfb4(auStack_428);
    if (local_220 != (undefined8 *)0x0) {
      puStack_218 = local_220;
      operator_delete(local_220);
    }
    if (local_a0 != (undefined8 *)0x0) {
      puStack_98 = local_a0;
      operator_delete(local_a0);
    }
    if (local_200 != (undefined8 *)0x0) {
      puStack_1f8 = local_200;
      operator_delete(local_200);
    }
    if (local_1e0 != (undefined8 *)0x0) {
      puStack_1d8 = local_1e0;
      operator_delete(local_1e0);
    }
    if (local_1c0 != (undefined8 *)0x0) {
      puStack_1b8 = local_1c0;
      operator_delete(local_1c0);
    }
    if (local_1a8 != (undefined8 *)0x0) {
      local_1a0 = local_1a8;
      operator_delete(local_1a8);
    }
    if (local_190 != (char *)0x0) {
      local_188 = local_190;
      operator_delete(local_190);
    }
    FUN_002cdfb4(&local_178);
    goto LAB_003808c8;
  }
  local_190 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildVerticalBoundingBoxMesh(const std::vector<Vector3f> &)"
  ;
  local_188 = (char *)0x69;
  auVar25 = FUN_002e2f90(&local_190);
  __n = auVar25._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_178 | 1);
    local_178 = CONCAT71(local_178._1_7_,(char)(auVar25._8_4_ << 1));
    if (__n != 0) goto LAB_00380874;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_178 = uVar5 | 1;
    local_170 = __n;
    local_168 = pvVar4;
LAB_00380874:
    memcpy(pvVar4,auVar25._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_178 | 1);
  if ((local_178 & 1) != 0) {
    pvVar4 = local_168;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar4);
  if ((local_178 & 1) != 0) {
    operator_delete(local_168);
  }
LAB_003808c8:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00380b28  FUN_00380b28  size=1508

void FUN_00380b28(long param_1,long *param_2)

{
  float *pfVar1;
  long lVar2;
  undefined8 uVar3;
  ulong __n;
  undefined8 in_x6;
  undefined8 in_x7;
  void *pvVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  void *local_3b0;
  void *local_3a8;
  undefined1 auStack_398 [216];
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
  void *local_230;
  void *local_228;
  void *local_218;
  void *local_210;
  undefined8 *local_200;
  undefined8 *puStack_1f8;
  undefined8 *local_1f0;
  undefined8 *local_1e0;
  undefined8 *puStack_1d8;
  undefined8 *local_1d0;
  undefined8 *local_1c0;
  undefined8 *puStack_1b8;
  undefined8 *local_1b0;
  undefined8 *local_1a0;
  undefined8 *local_198;
  undefined8 *local_190;
  char *local_188;
  char *local_180;
  undefined8 local_178;
  ulong local_170;
  ulong local_168;
  void *local_160;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar14 = *pfVar1;
    fVar6 = pfVar1[1];
    fVar16 = pfVar1[2];
    fVar11 = pfVar1[3];
    fVar8 = pfVar1[4];
    fVar12 = pfVar1[5];
    fVar15 = fVar11 - fVar14;
    fVar13 = fVar12 - fVar16;
    fVar9 = fVar8;
    if (fVar8 <= fVar6) {
      fVar9 = fVar6;
      fVar6 = fVar8;
    }
    fVar7 = SQRT(fVar15 * fVar15 + 0.0 + fVar13 * fVar13);
    fVar8 = 1.0 / fVar7;
    if (fVar7 == 0.0) {
      fVar8 = fVar7;
    }
    memset(&local_170,0,0xd8);
    local_180 = (char *)0x0;
    local_188 = (char *)0x0;
    local_178 = 0;
    puStack_1b8 = (undefined8 *)0x3fc90fdb00000000;
    local_1c0 = (undefined8 *)0x3fc90fdb;
    local_1a0 = operator_new(0x10);
    local_198 = local_1a0 + 2;
    local_1a0[1] = puStack_1b8;
    *local_1a0 = local_1c0;
    puStack_1d8 = (undefined8 *)0x3fc90fdb00000000;
    local_1e0 = (undefined8 *)0x3fc90fdb;
    local_190 = local_198;
    local_1c0 = operator_new(0x10);
    puStack_1b8 = local_1c0 + 2;
    local_1c0[1] = puStack_1d8;
    *local_1c0 = local_1e0;
    puStack_1f8 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_200 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_1b0 = puStack_1b8;
    local_1e0 = operator_new(0x10);
    puStack_1d8 = local_1e0 + 2;
    local_1e0[1] = puStack_1f8;
    *local_1e0 = local_200;
    local_98 = 0;
    uStack_90 = 0;
    local_1d0 = puStack_1d8;
    local_200 = operator_new(0x10);
    puStack_1f8 = local_200 + 2;
    local_200[1] = uStack_90;
    *local_200 = local_98;
    local_1f0 = puStack_1f8;
    FUN_002ce2c4(&local_218,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_230,&local_1a0);
    fVar21 = fVar14 + fVar15;
    fVar22 = fVar16 + fVar13;
    fVar7 = fVar15 * fVar8 * 0.008;
    fVar20 = fVar8 * 0.0 * 0.008;
    fVar18 = fVar13 * fVar8 * 0.008;
    fVar19 = fVar14 + 0.0 + fVar7;
    fVar8 = fVar21 - fVar7;
    fVar10 = fVar16 + 0.0 + fVar18;
    fVar17 = fVar22 - fVar18;
    FUN_0037cc64(fVar19,fVar9 + -0.008 + fVar20,fVar10,(fVar21 + 0.0) - fVar7,
                 (fVar9 + 0.0 + -0.008) - fVar20,(fVar22 + 0.0) - fVar18,uVar3,0,&local_170,
                 &local_188,&local_218,&local_230,in_x6,in_x7,fVar8,fVar17,fVar14 + fVar7,
                 fVar16 + fVar18,fVar17,fVar8,fVar9 + 0.0);
    if (local_230 != (void *)0x0) {
      local_228 = local_230;
      operator_delete(local_230);
    }
    if (local_218 != (void *)0x0) {
      local_210 = local_218;
      operator_delete(local_218);
    }
    FUN_002ce2c4(&local_248,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_260,&local_1e0);
    fVar9 = fVar9 + (fVar6 - fVar9);
    FUN_0037cc64(fVar14 + 0.0,fVar9,fVar16 + 0.0,fVar19,fVar9 + fVar20,fVar10,uVar3,4,&local_170,
                 &local_188,&local_248,&local_260,in_x6,in_x7,fVar14 + fVar7,fVar16 + fVar18,fVar14,
                 fVar16);
    if (local_260 != (void *)0x0) {
      local_258 = local_260;
      operator_delete(local_260);
    }
    if (local_248 != (void *)0x0) {
      local_240 = local_248;
      operator_delete(local_248);
    }
    FUN_002ce2c4(&local_278,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_290,&local_200);
    fVar9 = fVar11 - fVar7;
    fVar14 = fVar12 - fVar18;
    FUN_0037cc64(fVar9,fVar6 - fVar20,fVar14,uVar3,8,&local_170,&local_188,&local_278,&local_290,
                 in_x6,in_x7,fVar21,fVar22,fVar8,fVar17);
    if (local_290 != (void *)0x0) {
      local_288 = local_290;
      operator_delete(local_290);
    }
    if (local_278 != (void *)0x0) {
      local_270 = local_278;
      operator_delete(local_278);
    }
    FUN_002ce2c4(&local_2a8,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_2c0,&local_1c0);
    fVar7 = (fVar11 - fVar15) + fVar7;
    fVar18 = (fVar12 - fVar13) + fVar18;
    FUN_0037cc64(fVar7,fVar6 + fVar20,fVar18,fVar9,fVar6 - fVar20,fVar14,uVar3,0xc,&local_170,
                 &local_188,&local_2a8,&local_2c0,in_x6,in_x7,fVar9,fVar14,fVar7,fVar18);
    if (local_2c0 != (void *)0x0) {
      local_2b8 = local_2c0;
      operator_delete(local_2c0);
    }
    if (local_2a8 != (void *)0x0) {
      local_2a0 = local_2a8;
      operator_delete(local_2a8);
    }
    FUN_002cdd70(auStack_398,&local_170);
    FUN_002cdef8(&local_3b0,&local_188);
    FUN_002cdc94(param_1 + 8,auStack_398,&local_3b0,4);
    if (local_3b0 != (void *)0x0) {
      local_3a8 = local_3b0;
      operator_delete(local_3b0);
    }
    FUN_002cdfb4(auStack_398);
    if (local_200 != (undefined8 *)0x0) {
      puStack_1f8 = local_200;
      operator_delete(local_200);
    }
    if (local_1e0 != (undefined8 *)0x0) {
      puStack_1d8 = local_1e0;
      operator_delete(local_1e0);
    }
    if (local_1c0 != (undefined8 *)0x0) {
      puStack_1b8 = local_1c0;
      operator_delete(local_1c0);
    }
    if (local_1a0 != (undefined8 *)0x0) {
      local_198 = local_1a0;
      operator_delete(local_1a0);
    }
    if (local_188 != (char *)0x0) {
      local_180 = local_188;
      operator_delete(local_188);
    }
    FUN_002cdfb4(&local_170);
    goto LAB_003810c8;
  }
  local_188 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildVerticalBoxOutlineMesh(const std::vector<Vector3f> &)"
  ;
  local_180 = (char *)0x68;
  auVar23 = FUN_002e2f90(&local_188);
  __n = auVar23._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_170 | 1);
    local_170 = CONCAT71(local_170._1_7_,(char)(auVar23._8_4_ << 1));
    if (__n != 0) goto LAB_00381074;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_170 = uVar5 | 1;
    local_168 = __n;
    local_160 = pvVar4;
LAB_00381074:
    memcpy(pvVar4,auVar23._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_170 | 1);
  if ((local_170 & 1) != 0) {
    pvVar4 = local_160;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar4);
  if ((local_170 & 1) != 0) {
    operator_delete(local_160);
  }
LAB_003810c8:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00381298  FUN_00381298  size=464

void FUN_00381298(long param_1,long *param_2)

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
  if (3 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555)) {
    memset(&local_120,0,0xd8);
    local_138 = (char *)0x0;
    local_130 = (char *)0x0;
    local_128 = 0;
    FUN_0039f7b8(0x3c03126f,param_2,&local_120,&local_138,1);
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
    goto LAB_00381434;
  }
  local_138 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildObjectOutlineMesh(const std::vector<Vector3f> &)"
  ;
  local_130 = (char *)0x63;
  auVar4 = FUN_002e2f90(&local_138);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_120 | 1);
    local_120 = CONCAT71(local_120._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_003813e0;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_120 = uVar3 | 1;
    local_118 = __n;
    local_110 = pvVar2;
LAB_003813e0:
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
LAB_00381434:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003829dc  FUN_003829dc  size=620

void FUN_003829dc(undefined8 param_1,long *param_2,long *param_3)

{
  float *pfVar1;
  long lVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  void *local_268;
  void *local_260;
  undefined1 auStack_250 [216];
  char *local_178;
  char *local_170;
  undefined8 local_168;
  ulong local_160;
  ulong local_158;
  void *local_150;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_3;
  if (1 < (ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar5 = *pfVar1;
    fVar6 = pfVar1[1];
    fVar7 = pfVar1[2];
    fVar8 = pfVar1[3];
    fVar9 = pfVar1[4];
    fVar10 = pfVar1[5];
    (**(code **)(*param_2 + 0x38))(fVar8 - fVar5,fVar9 - fVar6,fVar10 - fVar7,param_1);
    memset(&local_160,0,0xd8);
    local_178 = (char *)0x0;
    local_170 = (char *)0x0;
    local_168 = 0;
    (**(code **)(*param_2 + 0x30))
              (fVar5,fVar6,fVar7,fVar8,fVar9,fVar10,param_2,0,&local_160,&local_178);
    FUN_002cdd70(auStack_250,&local_160);
    FUN_002cdef8(&local_268,&local_178);
    FUN_002cdc94(param_2 + 1,auStack_250,&local_268,4);
    if (local_268 != (void *)0x0) {
      local_260 = local_268;
      operator_delete(local_268);
    }
    FUN_002cdfb4(auStack_250);
    if (local_178 != (char *)0x0) {
      local_170 = local_178;
      operator_delete(local_178);
    }
    FUN_002cdfb4(&local_160);
    goto LAB_00382c04;
  }
  local_178 = 
  "virtual void OVR::Guardian::GuardianSurfaceCrosshairs::BuildSurfaceCrosshairsMesh(const std::vector<Vector3f> &, const float)"
  ;
  local_170 = (char *)0x7d;
  auVar11 = FUN_002e2f90(&local_178);
  __n = auVar11._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_160 | 1);
    local_160 = CONCAT71(local_160._1_7_,(char)(auVar11._8_4_ << 1));
    if (__n != 0) goto LAB_00382bb0;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_160 = uVar4 | 1;
    local_158 = __n;
    local_150 = pvVar3;
LAB_00382bb0:
    memcpy(pvVar3,auVar11._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_160 | 1);
  if ((local_160 & 1) != 0) {
    pvVar3 = local_150;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceCrosshairs.cpp"
               ,"[%s] Invalid surface points.",pvVar3);
  if ((local_160 & 1) != 0) {
    operator_delete(local_150);
  }
LAB_00382c04:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00386178  FUN_00386178  size=1188

void FUN_00386178(long param_1,long *param_2)

{
  short sVar1;
  long lVar2;
  undefined2 uVar3;
  long lVar4;
  ulong __n;
  float *pfVar5;
  undefined8 *puVar6;
  ulong *puVar7;
  undefined2 *puVar8;
  short *psVar9;
  short *psVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  int iVar13;
  void *pvVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auVar23 [16];
  undefined8 local_80;
  undefined8 local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  pfVar5 = (float *)*param_2;
  if (2 < (ulong)((param_2[1] - (long)pfVar5 >> 2) * -0x5555555555555555)) goto LAB_00386288;
  local_80 = 
  "virtual void OVR::Guardian::GuardianSurfaceDrawCursorComponent::BuildCursorPlaneMesh(std::vector<Vector3f>)"
  ;
  local_78 = 0x6b;
  auVar23 = FUN_002e2f90(&local_80);
  __n = auVar23._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar14 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar23._8_4_ << 1));
    if (__n != 0) goto LAB_00386230;
  }
  else {
    uVar15 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar14 = operator_new(uVar15);
    local_70 = uVar15 | 1;
    uStack_68 = __n;
    local_60 = pvVar14;
LAB_00386230:
    memcpy(pvVar14,auVar23._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar14 + __n) = 0;
  pvVar14 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar14 = local_60;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceDrawCursorComponent.cpp"
               ,"[%s] Error: invalid points size for building planes.",pvVar14);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  pfVar5 = (float *)*param_2;
LAB_00386288:
  lVar2 = param_1 + 0x1c8;
  fVar16 = pfVar5[3] - *pfVar5;
  fVar20 = pfVar5[6] - pfVar5[3];
  fVar17 = pfVar5[4] - pfVar5[1];
  fVar18 = pfVar5[7] - pfVar5[4];
  fVar22 = pfVar5[5] - pfVar5[2];
  fVar19 = pfVar5[8] - pfVar5[5];
  fVar21 = fVar17 * fVar19 - fVar22 * fVar18;
  fVar19 = fVar22 * fVar20 - fVar16 * fVar19;
  fVar17 = fVar16 * fVar18 - fVar17 * fVar20;
  fVar18 = SQRT(fVar19 * fVar19 + fVar21 * fVar21 + fVar17 * fVar17);
  fVar16 = 1.0 / fVar18;
  if (fVar18 == 0.0) {
    fVar16 = fVar18;
  }
  local_80 = (char *)CONCAT44(fVar19 * fVar16,fVar21 * fVar16);
  local_78 = CONCAT44(local_78._4_4_,fVar17 * fVar16);
  puVar11 = *(undefined8 **)(param_1 + 0x1d0);
  if (puVar11 == *(undefined8 **)(param_1 + 0x1d8)) {
    FUN_002ce73c(lVar2);
    puVar6 = *(undefined8 **)(param_1 + 0x1d0);
  }
  else {
    uVar12 = *(undefined8 *)pfVar5;
    puVar6 = (undefined8 *)((long)puVar11 + 0xc);
    *(float *)(puVar11 + 1) = pfVar5[2];
    *puVar11 = uVar12;
    *(undefined8 **)(param_1 + 0x1d0) = puVar6;
  }
  if (puVar6 == *(undefined8 **)(param_1 + 0x1d8)) {
    FUN_002ce73c(lVar2);
    puVar11 = *(undefined8 **)(param_1 + 0x1d0);
  }
  else {
    uVar12 = *(undefined8 *)(*param_2 + 0xc);
    puVar11 = (undefined8 *)((long)puVar6 + 0xc);
    *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(*param_2 + 0x14);
    *puVar6 = uVar12;
    *(undefined8 **)(param_1 + 0x1d0) = puVar11;
  }
  if (puVar11 == *(undefined8 **)(param_1 + 0x1d8)) {
    FUN_002ce73c(lVar2);
    puVar7 = *(ulong **)(param_1 + 0x1d0);
  }
  else {
    uVar12 = *(undefined8 *)(*param_2 + 0x18);
    puVar7 = (ulong *)((long)puVar11 + 0xc);
    *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(*param_2 + 0x20);
    *puVar11 = uVar12;
    *(ulong **)(param_1 + 0x1d0) = puVar7;
  }
  puVar11 = (undefined8 *)*param_2;
  local_70 = CONCAT44(((float)((ulong)*puVar11 >> 0x20) + (float)((ulong)puVar11[3] >> 0x20)) -
                      (float)((ulong)*(undefined8 *)((long)puVar11 + 0xc) >> 0x20),
                      ((float)*puVar11 + (float)puVar11[3]) -
                      (float)*(undefined8 *)((long)puVar11 + 0xc));
  fVar16 = (*(float *)(puVar11 + 1) + *(float *)(puVar11 + 4)) - *(float *)((long)puVar11 + 0x14);
  uStack_68 = CONCAT44(uStack_68._4_4_,fVar16);
  if (puVar7 < *(ulong **)(param_1 + 0x1d8)) {
    *(float *)(puVar7 + 1) = fVar16;
    *puVar7 = local_70;
    *(ulong *)(param_1 + 0x1d0) = (long)puVar7 + 0xc;
  }
  else {
    FUN_002d9200(lVar2,&local_70);
  }
  iVar13 = 4;
  do {
    puVar11 = *(undefined8 **)(param_1 + 0x1e8);
    if (puVar11 == *(undefined8 **)(param_1 + 0x1f0)) {
      FUN_002ce73c(param_1 + 0x1e0,&local_80);
    }
    else {
      *(undefined4 *)(puVar11 + 1) = (undefined4)local_78;
      *puVar11 = local_80;
      *(long *)(param_1 + 0x1e8) = (long)puVar11 + 0xc;
    }
    uStack_68 = 0x3e99999a3f800000;
    local_70 = 0x3f8000003f800000;
    puVar11 = *(undefined8 **)(param_1 + 0x230);
    if (puVar11 < *(undefined8 **)(param_1 + 0x238)) {
      puVar11[1] = 0x3e99999a3f800000;
      *puVar11 = 0x3f8000003f800000;
      *(undefined8 **)(param_1 + 0x230) = puVar11 + 2;
    }
    else {
      FUN_00381d0c(param_1 + 0x228,&local_70);
    }
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  lVar2 = param_1 + 0x2a0;
  uVar3 = (undefined2)*(undefined4 *)(param_1 + 0x1c0);
  puVar8 = *(undefined2 **)(param_1 + 0x2a8);
  if (puVar8 < *(undefined2 **)(param_1 + 0x2b0)) {
    psVar10 = puVar8 + 1;
    *puVar8 = uVar3;
    *(short **)(param_1 + 0x2a8) = psVar10;
  }
  else {
    local_70._0_2_ = uVar3;
    FUN_002ceb00(lVar2,&local_70);
    psVar10 = *(short **)(param_1 + 0x2a8);
  }
  local_70._0_2_ = *(short *)(param_1 + 0x1c0) + 1;
  if (psVar10 < *(short **)(param_1 + 0x2b0)) {
    psVar9 = psVar10 + 1;
    *psVar10 = (short)local_70;
    *(short **)(param_1 + 0x2a8) = psVar9;
  }
  else {
    FUN_002ceb00(lVar2,&local_70);
    psVar9 = *(short **)(param_1 + 0x2a8);
  }
  local_70._0_2_ = *(short *)(param_1 + 0x1c0) + 2;
  if (psVar9 < *(short **)(param_1 + 0x2b0)) {
    psVar10 = psVar9 + 1;
    *psVar9 = (short)local_70;
    *(short **)(param_1 + 0x2a8) = psVar10;
  }
  else {
    FUN_002ceb00(lVar2,&local_70);
    psVar10 = *(short **)(param_1 + 0x2a8);
  }
  local_70._0_2_ = (short)*(undefined4 *)(param_1 + 0x1c0);
  if (psVar10 < *(short **)(param_1 + 0x2b0)) {
    psVar9 = psVar10 + 1;
    *psVar10 = (short)local_70;
    *(short **)(param_1 + 0x2a8) = psVar9;
  }
  else {
    FUN_002ceb00(lVar2,&local_70);
    psVar9 = *(short **)(param_1 + 0x2a8);
  }
  local_70._0_2_ = *(short *)(param_1 + 0x1c0) + 2;
  if (psVar9 < *(short **)(param_1 + 0x2b0)) {
    psVar10 = psVar9 + 1;
    *psVar9 = (short)local_70;
    *(short **)(param_1 + 0x2a8) = psVar10;
  }
  else {
    FUN_002ceb00(lVar2,&local_70);
    psVar10 = *(short **)(param_1 + 0x2a8);
  }
  sVar1 = *(short *)(param_1 + 0x1c0) + 3;
  local_70 = CONCAT62(local_70._2_6_,sVar1);
  if (psVar10 < *(short **)(param_1 + 0x2b0)) {
    *psVar10 = sVar1;
    *(short **)(param_1 + 0x2a8) = psVar10 + 1;
  }
  else {
    FUN_002ceb00(lVar2,&local_70);
  }
  *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + 4;
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00387af8  FUN_00387af8  size=1116

void FUN_00387af8(long *param_1,float *param_2,ulong *param_3,ulong *param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 *puVar3;
  float *pfVar4;
  undefined8 uVar5;
  long lVar6;
  void *pvVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined8 *local_98;
  undefined8 *local_90;
  void *pvStack_88;
  ulong local_80;
  char *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar6 = *param_1;
  if (lVar6 != param_1[1]) {
    do {
      FUN_002ce240(&local_98,lVar6);
      if ((ulong)(((long)local_90 - (long)local_98 >> 2) * -0x5555555555555555) < 2) {
LAB_00387ce0:
        if (local_98 != (undefined8 *)0x0) goto LAB_00387ce4;
      }
      else {
        puVar3 = (undefined8 *)param_3[1];
        if (puVar3 == (undefined8 *)param_3[2]) {
          FUN_002ce73c(param_3);
        }
        else {
          uVar5 = *local_98;
          *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(local_98 + 1);
          *puVar3 = uVar5;
          param_3[1] = (long)puVar3 + 0xc;
        }
        local_78 = (char *)CONCAT44((float)((ulong)*local_98 >> 0x20) + *param_2,
                                    (float)*local_98 + 0.0);
        local_70 = CONCAT44(local_70._4_4_,*(float *)(local_98 + 1) + 0.0);
        puVar3 = (undefined8 *)param_4[1];
        if (puVar3 < (undefined8 *)param_4[2]) {
          *(float *)(puVar3 + 1) = *(float *)(local_98 + 1) + 0.0;
          *puVar3 = local_78;
          param_4[1] = (long)puVar3 + 0xc;
        }
        else {
          FUN_002d9200(param_4,&local_78);
        }
        plVar1 = (long *)*param_1;
        if ((long *)(lVar6 + 0x18) != (long *)param_1[1]) {
          plVar1 = (long *)(lVar6 + 0x18);
        }
        pfVar4 = (float *)((long)local_98 + 0xc);
        uVar5 = *(undefined8 *)((float *)*plVar1 + 1);
        fVar9 = (float)local_98[2] - (float)uVar5;
        fVar10 = (float)((ulong)local_98[2] >> 0x20) - (float)((ulong)uVar5 >> 0x20);
        fVar8 = *pfVar4 - *(float *)*plVar1;
        if (1e-05 < SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10)) {
          puVar3 = (undefined8 *)param_3[1];
          if (puVar3 == (undefined8 *)param_3[2]) {
            FUN_002ce73c(param_3,pfVar4);
          }
          else {
            uVar5 = *(undefined8 *)pfVar4;
            *(undefined4 *)(puVar3 + 1) = *(undefined4 *)((long)local_98 + 0x14);
            *puVar3 = uVar5;
            param_3[1] = (long)puVar3 + 0xc;
          }
          local_78 = (char *)CONCAT44((float)((ulong)*(undefined8 *)((long)local_98 + 0xc) >> 0x20)
                                      + *param_2,(float)*(undefined8 *)((long)local_98 + 0xc) + 0.0)
          ;
          fVar8 = *(float *)((long)local_98 + 0x14) + 0.0;
          local_70 = CONCAT44(local_70._4_4_,fVar8);
          puVar3 = (undefined8 *)param_4[1];
          if (puVar3 < (undefined8 *)param_4[2]) {
            *(float *)(puVar3 + 1) = fVar8;
            *puVar3 = local_78;
            param_4[1] = (long)puVar3 + 0xc;
          }
          else {
            FUN_002d9200(param_4,&local_78);
          }
          goto LAB_00387ce0;
        }
LAB_00387ce4:
        local_90 = local_98;
        operator_delete(local_98);
      }
      lVar6 = lVar6 + 0x18;
    } while (lVar6 != param_1[1]);
  }
  if (2 < (ulong)(((long)(param_3[1] - *param_3) >> 2) * -0x5555555555555555)) {
    local_78 = 
    "static void OVR::Guardian::GuardianSurfaceHelper::GenerateFloorAndCeilingPoints(const std::vector<std::vector<Vector3f>> &, const float &, std::vector<Vector3f> &, std::vector<Vector3f> &)"
    ;
    local_70 = 0xbc;
    auVar11 = FUN_002e2f90(&local_78);
    puVar3 = auVar11._8_8_;
    if ((undefined8 *)0xffffffffffffffef < puVar3) goto LAB_00387f48;
    if (puVar3 < (undefined8 *)0x17) {
      pvVar7 = (void *)((ulong)&local_98 | 1);
      local_98 = (undefined8 *)CONCAT71(local_98._1_7_,(char)(auVar11._8_4_ << 1));
      if (puVar3 != (undefined8 *)0x0) goto LAB_00387d88;
    }
    else {
      pvVar7 = operator_new((ulong)(puVar3 + 2) & 0xfffffffffffffff0);
      local_98 = (undefined8 *)((ulong)(puVar3 + 2) & 0xfffffffffffffff0 | 1);
      local_90 = puVar3;
      pvStack_88 = pvVar7;
LAB_00387d88:
      memcpy(pvVar7,auVar11._0_8_,(size_t)puVar3);
    }
    *(undefined1 *)((long)pvVar7 + (long)puVar3) = 0;
    pvVar7 = (void *)((ulong)&local_98 | 1);
    if (((ulong)local_98 & 1) != 0) {
      pvVar7 = pvStack_88;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] Generate floor points",pvVar7);
    if (((ulong)local_98 & 1) != 0) {
      operator_delete(pvStack_88);
    }
    FUN_00387f94(&local_98,param_3);
    pvVar7 = (void *)*param_3;
    if (pvVar7 != (void *)0x0) {
      param_3[1] = (ulong)pvVar7;
      operator_delete(pvVar7);
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
    }
    param_3[1] = (ulong)pvStack_88;
    *param_3 = (ulong)local_90;
    param_3[2] = local_80;
  }
  if ((ulong)(((long)(param_4[1] - *param_4) >> 2) * -0x5555555555555555) < 3) goto LAB_00387f18;
  local_78 = 
  "static void OVR::Guardian::GuardianSurfaceHelper::GenerateFloorAndCeilingPoints(const std::vector<std::vector<Vector3f>> &, const float &, std::vector<Vector3f> &, std::vector<Vector3f> &)"
  ;
  local_70 = 0xbc;
  auVar11 = FUN_002e2f90(&local_78);
  puVar3 = auVar11._8_8_;
  if ((undefined8 *)0xffffffffffffffef < puVar3) {
LAB_00387f48:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (puVar3 < (undefined8 *)0x17) {
    pvVar7 = (void *)((ulong)&local_98 | 1);
    local_98 = (undefined8 *)CONCAT71(local_98._1_7_,(char)(auVar11._8_4_ << 1));
    if (puVar3 != (undefined8 *)0x0) goto LAB_00387e90;
  }
  else {
    pvVar7 = operator_new((ulong)(puVar3 + 2) & 0xfffffffffffffff0);
    local_98 = (undefined8 *)((ulong)(puVar3 + 2) & 0xfffffffffffffff0 | 1);
    local_90 = puVar3;
    pvStack_88 = pvVar7;
LAB_00387e90:
    memcpy(pvVar7,auVar11._0_8_,(size_t)puVar3);
  }
  *(undefined1 *)((long)pvVar7 + (long)puVar3) = 0;
  pvVar7 = (void *)((ulong)&local_98 | 1);
  if (((ulong)local_98 & 1) != 0) {
    pvVar7 = pvStack_88;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Generate ceiling points",pvVar7);
  if (((ulong)local_98 & 1) != 0) {
    operator_delete(pvStack_88);
  }
  FUN_00387f94(&local_98,param_4);
  pvVar7 = (void *)*param_4;
  if (pvVar7 != (void *)0x0) {
    param_4[1] = (ulong)pvVar7;
    operator_delete(pvVar7);
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
  }
  param_4[1] = (ulong)pvStack_88;
  *param_4 = (ulong)local_90;
  param_4[2] = local_80;
LAB_00387f18:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038f234  FUN_0038f234  size=2404

void FUN_0038f234(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,
                 undefined8 *param_9,undefined8 *param_10,undefined8 *param_11,undefined8 *param_12)

{
  long lVar1;
  long lVar2;
  undefined8 *local_460;
  recursive_mutex *local_458;
  undefined8 uStack_450;
  undefined1 auStack_448 [24];
  undefined4 local_430 [2];
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [8];
  undefined4 local_410;
  undefined1 auStack_408 [8];
  undefined1 auStack_400 [16];
  undefined4 local_3f0;
  undefined1 auStack_3e8 [24];
  undefined4 local_3d0 [2];
  byte local_3c8 [16];
  byte local_3b8 [8];
  undefined4 local_3b0;
  undefined8 local_3a8;
  byte local_3a0 [16];
  undefined8 local_390;
  undefined1 auStack_388 [24];
  undefined1 auStack_370 [24];
  undefined1 auStack_358 [24];
  undefined1 auStack_340 [24];
  undefined1 auStack_328 [24];
  undefined1 auStack_310 [24];
  undefined1 auStack_2f8 [24];
  undefined1 auStack_2e0 [24];
  undefined1 auStack_2c8 [24];
  undefined1 auStack_2b0 [24];
  undefined1 auStack_298 [24];
  undefined1 auStack_280 [24];
  undefined1 auStack_268 [24];
  undefined1 auStack_250 [24];
  undefined1 auStack_238 [24];
  undefined1 auStack_220 [24];
  undefined1 auStack_208 [24];
  undefined1 auStack_1f0 [24];
  undefined1 auStack_1d8 [24];
  undefined1 auStack_1c0 [24];
  undefined1 auStack_1a8 [24];
  undefined1 auStack_190 [24];
  undefined1 auStack_178 [24];
  undefined1 auStack_160 [24];
  undefined1 auStack_148 [24];
  undefined1 auStack_130 [24];
  undefined1 auStack_118 [24];
  undefined1 auStack_100 [24];
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [24];
  undefined1 local_88 [24];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  *param_1 = &PTR_FUN_00511470;
  param_1[1] = &PTR_FUN_00511938;
  FUN_002dc568(param_1 + 0xe);
  FUN_002dc568(param_1 + 0x2d);
  FUN_002dc568(param_1 + 0x4c);
  *(undefined2 *)(param_1 + 0x6b) = 0;
  *(undefined1 *)((long)param_1 + 0x35a) = 0;
  param_1[0x6c] = "GuardianSurfaceMgr";
  param_1[0x6d] = *param_2;
  lVar2 = param_2[1];
  param_1[0x6e] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x6f] = *param_3;
  lVar2 = param_3[1];
  param_1[0x70] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x71] = *param_4;
  lVar2 = param_4[1];
  param_1[0x72] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x73] = *param_5;
  lVar2 = param_5[1];
  param_1[0x74] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x75] = *param_6;
  lVar2 = param_6[1];
  param_1[0x76] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x77] = *param_7;
  lVar2 = param_7[1];
  param_1[0x78] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x79] = *param_8;
  lVar2 = param_8[1];
  param_1[0x7a] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x7b] = *param_9;
  lVar2 = param_9[1];
  param_1[0x7c] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x7d] = *param_10;
  lVar2 = param_10[1];
  param_1[0x7e] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x7f] = *param_11;
  lVar2 = param_11[1];
  param_1[0x80] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x81] = *param_12;
  lVar2 = param_12[1];
  param_1[0x82] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  *(undefined4 *)(param_1 + 0x86) = 0;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
  param_1[0x83] = 0;
  *(undefined4 *)(param_1 + 0x87) = 0;
  *(undefined4 *)((long)param_1 + 0x43b) = 0;
  *(undefined4 *)(param_1 + 0x8a) = 1;
  param_1[0x89] = 0;
  param_1[0x88] = 0x3c449ba63c449ba6;
  *(undefined8 *)((long)param_1 + 0x454) = 0;
  *(undefined1 *)((long)param_1 + 0x45c) = 0;
  *(undefined2 *)((long)param_1 + 0x45d) = 0x101;
  param_1[0x8d] = 0;
  param_1[0x8c] = 0;
  param_1[0x8f] = 0;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x90) = 0x3f800000;
  std::__ndk1::recursive_mutex::recursive_mutex((recursive_mutex *)(param_1 + 0x91));
  *(undefined2 *)(param_1 + 0x96) = 0;
  *(undefined1 *)(param_1 + 0x97) = 0;
  *(undefined1 *)(param_1 + 0x99) = 0;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  param_1[0x9c] = 0;
  param_1[0x9b] = 0;
  param_1[0x9e] = 0;
  param_1[0x9d] = 0;
  param_1[0xa0] = 0;
  param_1[0x9f] = 0;
  param_1[0xa2] = 0;
  param_1[0xa1] = 0;
  param_1[0xa4] = 0;
  param_1[0xa3] = 0;
  param_1[0xa6] = 0;
  param_1[0xa5] = 0;
  local_458 = (recursive_mutex *)(param_1 + 0x91);
  FUN_002ca5f0(param_1 + 0xa7,&DAT_00232a58);
  *(undefined4 *)(param_1 + 0xaa) = 0;
  param_1[0xac] = 0;
  param_1[0xab] = 0;
  param_1[0xae] = 0;
  param_1[0xad] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0x3f800000;
  local_460 = param_1 + 0xa7;
  FUN_002ca5f0(param_1 + 0xb0,&DAT_00232a58);
  *(undefined1 *)(param_1 + 0xb3) = 1;
  *(undefined8 *)((long)param_1 + 0x599) = 0;
  param_1[0xb5] = 0;
  param_1[0xb7] = 0;
  param_1[0xb6] = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  FUN_002ca5f0(auStack_448,"drawCouch");
  FUN_002ca5f0(local_430,"drawDesk");
  FUN_002ca5f0(auStack_418,"drawDeskWorkrooms");
  FUN_002ca5f0(auStack_400,"drawWall");
  FUN_002ca5f0(auStack_3e8,"redrawCouch");
  FUN_002ca5f0(local_3d0,"redrawDesk");
  FUN_002ca5f0(local_3b8,"deleteSurface");
  FUN_002ca5f0(local_3a0,"exitSurfaceDrawing");
  FUN_002ca5f0(auStack_388,"cancelSurfaceDrawing");
  FUN_002ca5f0(auStack_370,"cancelSurfaceModify");
  FUN_002ca5f0(auStack_358,"confirmSurfaceModify");
  FUN_002ca5f0(auStack_340,"adjustDeskHeight");
  FUN_002ca5f0(auStack_328,"reenableControllers");
  FUN_002ca5f0(auStack_310,"listSelectionChange");
  FUN_002ca5f0(auStack_2f8,"selectRoomCaptureFurnishingMenu");
  FUN_002ca5f0(auStack_2e0,"roomCaptureConfirmNUX");
  FUN_002ca5f0(auStack_2c8,"roomCaptureCreateNewRoom");
  FUN_002ca5f0(auStack_2b0,"roomCaptureDeleteRoom");
  FUN_002ca5f0(auStack_298,"roomCaptureEdit");
  FUN_002ca5f0(auStack_280,"roomCaptureEditCancel");
  FUN_002ca5f0(auStack_268,"roomCaptureEditDone");
  FUN_002ca5f0(auStack_250,"roomCaptureEditFurnishingCancel");
  FUN_002ca5f0(auStack_238,"roomCaptureEditFurnishingDelete");
  FUN_002ca5f0(auStack_220,"roomCaptureEditFurnishingRedraw");
  FUN_002ca5f0(auStack_208,"roomCaptureMenu");
  FUN_002ca5f0(auStack_1f0,"roomCaptureCreateRoomBox");
  FUN_002ca5f0(auStack_1d8,"roomCaptureSetCeiling");
  FUN_002ca5f0(auStack_1c0,"toggleSurfaceVisibility");
  FUN_002ca5f0(auStack_1a8,"finishRoomCapture");
  FUN_002ca5f0(auStack_190,"finishPartialRoomCapture");
  FUN_002ca5f0(auStack_178,"roomCaptureAcknowledgePrivacy");
  FUN_002ca5f0(auStack_160,"roomCaptureExit");
  FUN_002ca5f0(auStack_148,"roomCaptureCancel");
  FUN_002ca5f0(auStack_130,"roomCaptureEditEducationContinue");
  FUN_002ca5f0(auStack_118,"roomCaptureRefinementConfirm");
  FUN_002ca5f0(auStack_100,"roomCaptureRefinementCancel");
  FUN_002ca5f0(auStack_e8,"roomCaptureAssignSelectedLabel");
  FUN_002ca5f0(auStack_d0,"roomCaptureBackoutLabeling");
  FUN_002ca5f0(auStack_b8,"roomCaptureLabelRoom");
  FUN_002ca5f0(auStack_a0,"tryMixedRealityAppContinue");
  FUN_002ca5f0(local_88,"tryMixedRealityAppLater");
  FUN_0038feb8(param_1 + 0xb9,auStack_448,0x29,&uStack_450);
  lVar2 = 0x3d8;
  do {
    if ((*(byte *)((long)&local_460 + lVar2) & 1) != 0) {
      operator_delete(*(void **)((long)&uStack_450 + lVar2));
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != 0);
  FUN_002ca5f0(auStack_448,"roomBoxReset");
  FUN_002ca5f0(local_430,"roomBoxUndo");
  FUN_002ca5f0(auStack_418,"roomCaptureCreateRoomBox");
  FUN_002ca5f0(auStack_400,"roomCaptureSetCeiling");
  FUN_002ca5f0(auStack_3e8,"cancelRoomboxCreation");
  FUN_002ca5f0(local_3d0,"refineWalls");
  FUN_002ca5f0(local_3b8,"confirmRefineWalls");
  FUN_002ca5f0(local_3a0,"confirmRefineWallsEducation");
  FUN_0038feb8(param_1 + 0xbc,auStack_448,8,&uStack_450);
  lVar2 = 0;
  do {
    if ((local_3a0[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)&local_390 + lVar2));
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0xc0);
  FUN_002ca5f0(auStack_448,"sceneRecoveryStartRealignment");
  FUN_002ca5f0(local_430,"sceneRecoveryCreateWalls");
  FUN_002ca5f0(auStack_418,"sceneRecoveryConfirmRoom");
  FUN_002ca5f0(auStack_400,"sceneRecoveryReset");
  FUN_002ca5f0(auStack_3e8,"sceneRecoveryBackoutRealignment");
  FUN_002ca5f0(local_3d0,"sceneRecoveryStartRoomAdjustment");
  FUN_002ca5f0(local_3b8,"sceneRecoveryCancelRoomAdjustment");
  FUN_0038feb8(param_1 + 0xbf,auStack_448,7,&uStack_450);
  lVar2 = 0;
  do {
    if ((local_3b8[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)&local_3a8 + lVar2));
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0xa8);
  FUN_002ca5f0(auStack_448,"Bedroom");
  local_430[0] = 1;
  FUN_002ca5f0(auStack_428,"Office");
  local_410 = 2;
  FUN_002ca5f0(auStack_408,"LivingRoom");
  local_3f0 = 3;
  FUN_002ca5f0(auStack_3e8,"Other");
  local_3d0[0] = 4;
  FUN_002ca5f0(local_3c8,&DAT_00232a58);
  local_3b0 = 0;
  FUN_0038ff34(param_1 + 0xc2,auStack_448,5);
  lVar2 = 0;
  do {
    if ((local_3c8[lVar2] & 1) != 0) {
      operator_delete(*(void **)(local_3b8 + lVar2));
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != -0xa0);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003914f4  FUN_003914f4  size=272

void FUN_003914f4(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_88 [16];
  void *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if ((*(byte *)(param_1 + 0x358) & 1) != 0) {
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"GuardianSurfaceMgr: initializing all surface markers and bounds polygon.");
    FUN_0039a594(param_1 + 0x460);
    (**(code **)(**(long **)(param_1 + 0x18) + 0xc0))(&local_70);
    for (puVar6 = local_70; puVar6 != local_68; puVar6 = puVar6 + 2) {
      puVar5 = (undefined4 *)*puVar6;
      if (puVar5 != (undefined4 *)0x0) {
        uVar1 = *puVar5;
        uVar2 = puVar5[1];
        uVar7 = puVar5[0xe];
        cVar3 = *(char *)(puVar5 + 0x1b);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_88,(basic_string *)(puVar5 + 0x1c));
        FUN_00391630(uVar7,param_1,uVar2,uVar1,cVar3 != '\0',0,local_88);
        if (((byte)local_88[0] & 1) != 0) {
          operator_delete(local_78);
        }
      }
    }
    FUN_002d2030(&local_70);
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00391630  FUN_00391630  size=608

void FUN_00391630(undefined4 param_1,long param_2,undefined4 param_3,undefined4 param_4,byte param_5
                 ,byte param_6,basic_string *param_7)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  undefined4 *local_198;
  __shared_weak_count *p_Stack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined4 *puStack_168;
  __shared_weak_count *p_Stack_160;
  void *local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined8 local_148;
  undefined8 uStack_140;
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
  undefined4 *local_e8;
  __shared_weak_count *p_Stack_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined2 local_c0;
  byte local_bd;
  byte local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_8c;
  undefined1 local_88 [16];
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_8c = param_3;
  if ((*(byte *)(param_2 + 0x358) & 1) != 0) {
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"GuardianSurfaceMgr: initializing a new surface %i",param_3);
    local_bd = 0;
    puStack_168 = (undefined4 *)0x0;
    local_170 = 0;
    local_158 = (void *)0x0;
    p_Stack_160 = (__shared_weak_count *)0x0;
    uStack_178 = 0;
    local_180 = 0;
    local_14c = 0xffffffff;
    uStack_140 = 0;
    local_148 = 0;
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
    p_Stack_e0 = (__shared_weak_count *)0x0;
    local_e8 = (undefined4 *)0x0;
    local_b8 = 1;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b0 = 0;
    local_88 = (**(code **)(**(long **)(param_2 + 0x18) + 0xf0))(*(long **)(param_2 + 0x18),param_3)
    ;
    FUN_002debcc(&local_198,local_88);
    if (((ulong)puStack_168 & 1) != 0) {
      operator_delete(local_158);
      param_3 = local_8c;
    }
    local_158 = (void *)local_188;
    p_Stack_160 = p_Stack_190;
    puStack_168 = local_198;
    local_d8 = 0;
    local_c0 = 1;
    local_150 = param_3;
    local_14c = param_4;
    local_d4 = param_1;
    local_bd = param_6 & 1;
    local_b8 = param_5 & 1;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_b0,param_7);
    if (*(undefined8 **)(param_2 + 0x3c8) == (undefined8 *)0x0) {
      FUN_002d140c(5,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                   ,"GuardianSurfaceMgr: surfaceUtil_ nullptr");
    }
    else {
      (**(code **)**(undefined8 **)(param_2 + 0x3c8))(&local_198);
      p_Var2 = p_Stack_e0;
      p_Stack_e0 = p_Stack_190;
      local_e8 = local_198;
      local_198 = (undefined4 *)0x0;
      p_Stack_190 = (__shared_weak_count *)0x0;
      if ((p_Var2 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      p_Var2 = p_Stack_190;
      if ((p_Stack_190 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Stack_190 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
    }
    local_198 = &local_8c;
    lVar3 = FUN_0039bf8c(param_2 + 0x460,&local_8c,&DAT_0024a605,&local_198,local_88);
    FUN_00396778(lVar3 + 0x18,&local_180);
    FUN_00396868(param_2,local_8c);
    FUN_00337bc8(&local_180);
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00391ed4  FUN_00391ed4  size=268

void FUN_00391ed4(long *param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ulong uVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
    return;
  }
  iVar2 = (**(code **)(*param_1 + 0x488))();
  if ((iVar2 < 1) || (uVar5 = (**(code **)(*(long *)param_1[2] + 0x1f8))(), (uVar5 & 1) != 0)) {
    iVar2 = (**(code **)(*param_1 + 0x488))(param_1);
    bVar1 = (**(code **)(*(long *)param_1[3] + 0xe0))((long *)param_1[3]);
    if (((iVar2 < 1 ^ bVar1) & 1) != 0) {
      return;
    }
    uVar5 = (**(code **)(*(long *)param_1[2] + 0x1f8))();
    if ((uVar5 & 1) == 0) {
      return;
    }
    if (*(char *)((long)param_1 + 0x359) == '\0') {
      return;
    }
    uVar3 = (**(code **)(*param_1 + 0x488))(param_1);
    uVar4 = (**(code **)(*(long *)param_1[3] + 0xe0))((long *)param_1[3]);
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,
                 "GuardianSurfaceMgr: surfaceMap size [%i], is not synced with guardianMapDataMgr surfaceExists: [%i]"
                 ,uVar3,uVar4 & 1);
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x38);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x40);
  }
                    /* WARNING: Could not recover jumptable at 0x00391fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1);
  return;
}


// ==== 003922fc  FUN_003922fc  size=208

void FUN_003922fc(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  
  if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
    return;
  }
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_1 + 0x91));
  lVar1 = (**(code **)(*param_1 + 0x1f8))(param_1);
  for (plVar3 = *(long **)(lVar1 + 0x10); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    if (((long *)plVar3[0x16] == (long *)0x0) ||
       (uVar2 = (**(code **)(*(long *)plVar3[0x16] + 0x68))(), (uVar2 & 1) == 0)) {
      FUN_002d140c(5,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                   ,
                   "GuardianSurfaceMgr::BuildSurfaceMarkers: attempting to build uninitialized surface"
                  );
    }
    else if (*(float *)(plVar3 + 0x18) != 0.0) {
      FUN_003923e4(param_1,*(undefined4 *)(plVar3 + 9));
    }
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_1 + 0x91));
  return;
}


// ==== 00392ac0  FUN_00392ac0  size=1032

void FUN_00392ac0(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  long *plVar6;
  undefined4 *__dest;
  char *pcVar7;
  undefined1 auVar8 [16];
  char *local_98;
  undefined8 uStack_90;
  char *local_88;
  char *local_80;
  char *local_78;
  undefined4 *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_88 = "virtual void OVR::Guardian::GuardianSurfaceMgr::UpdateRoomEntity()";
  local_80 = (char *)0x42;
  auVar8 = FUN_002e2f90(&local_88);
  puVar5 = auVar8._8_8_;
  if ((undefined4 *)0xffffffffffffffef < puVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (puVar5 < (undefined4 *)0x17) {
    __dest = (undefined4 *)((ulong)&local_70 | 1);
    local_70 = (undefined4 *)CONCAT71(local_70._1_7_,(char)(auVar8._8_4_ << 1));
    if (puVar5 != (undefined4 *)0x0) goto LAB_00392b54;
  }
  else {
    __dest = operator_new((ulong)(puVar5 + 4) & 0xfffffffffffffff0);
    local_70 = (undefined4 *)((ulong)(puVar5 + 4) & 0xfffffffffffffff0 | 1);
    local_68 = puVar5;
    local_60 = __dest;
LAB_00392b54:
    memcpy(__dest,auVar8._0_8_,(size_t)puVar5);
  }
  *(undefined1 *)((long)__dest + (long)puVar5) = 0;
  puVar5 = (undefined4 *)((ulong)&local_70 | 1);
  if (((ulong)local_70 & 1) != 0) {
    puVar5 = local_60;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
               ,"[%s] Update room entity",puVar5);
  if (((ulong)local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((char)param_1[0xb8] == '\0') goto LAB_00392e40;
  local_70 = (undefined4 *)0x0;
  local_68 = (undefined4 *)0x0;
  local_60 = (undefined4 *)0x0;
  lVar2 = (**(code **)(*param_1 + 0x1f8))(param_1);
  for (plVar6 = *(long **)(lVar2 + 0x10); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    if ((*(char *)((long)plVar6 + 0xdb) != '\0') && (*(char *)(plVar6 + 0x1b) != '\0')) {
      if (local_68 == local_60) {
        FUN_002e6988(&local_70);
      }
      else {
        *local_68 = *(undefined4 *)(plVar6 + 9);
        local_68 = local_68 + 1;
      }
    }
  }
  local_98 = "virtual void OVR::Guardian::GuardianSurfaceMgr::UpdateRoomEntity()";
  uStack_90 = 0x42;
  auVar8 = FUN_002e2f90(&local_98);
  pcVar4 = auVar8._8_8_;
  if ((char *)0xffffffffffffffef < pcVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (pcVar4 < (char *)0x17) {
    pcVar7 = (char *)((ulong)&local_88 | 1);
    local_88 = (char *)CONCAT71(local_88._1_7_,(char)(auVar8._8_4_ << 1));
    if (pcVar4 != (char *)0x0) goto LAB_00392c70;
  }
  else {
    pcVar7 = operator_new((ulong)(pcVar4 + 0x10) & 0xfffffffffffffff0);
    local_88 = (char *)((ulong)(pcVar4 + 0x10) & 0xfffffffffffffff0 | 1);
    local_80 = pcVar4;
    local_78 = pcVar7;
LAB_00392c70:
    memcpy(pcVar7,auVar8._0_8_,(size_t)pcVar4);
  }
  pcVar7[(long)pcVar4] = '\0';
  pcVar4 = (char *)((ulong)&local_88 | 1);
  if (((ulong)local_88 & 1) != 0) {
    pcVar4 = local_78;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
               ,"[%s] room entity id to update or create: %d",pcVar4,(int)param_1[0xaa]);
  if (((ulong)local_88 & 1) != 0) {
    operator_delete(local_78);
  }
  if (local_70 == local_68) {
    local_98 = "virtual void OVR::Guardian::GuardianSurfaceMgr::UpdateRoomEntity()";
    uStack_90 = 0x42;
    auVar8 = FUN_002e2f90(&local_98);
    pcVar4 = auVar8._8_8_;
    if ((char *)0xffffffffffffffef < pcVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (pcVar4 < (char *)0x17) {
      pcVar7 = (char *)((ulong)&local_88 | 1);
      local_88 = (char *)CONCAT71(local_88._1_7_,(char)(auVar8._8_4_ << 1));
      if (pcVar4 != (char *)0x0) goto LAB_00392dd8;
    }
    else {
      pcVar7 = operator_new((ulong)(pcVar4 + 0x10) & 0xfffffffffffffff0);
      local_88 = (char *)((ulong)(pcVar4 + 0x10) & 0xfffffffffffffff0 | 1);
      local_80 = pcVar4;
      local_78 = pcVar7;
LAB_00392dd8:
      memcpy(pcVar7,auVar8._0_8_,(size_t)pcVar4);
    }
    pcVar7[(long)pcVar4] = '\0';
    pcVar4 = (char *)((ulong)&local_88 | 1);
    if (((ulong)local_88 & 1) != 0) {
      pcVar4 = local_78;
    }
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"[%s] no surfaces to add into the room",pcVar4);
    pcVar4 = local_78;
    if (((ulong)local_88 & 1) != 0) goto LAB_00392e28;
  }
  else {
    (**(code **)(*(long *)param_1[3] + 0x198))(&local_88);
    uVar3 = (**(code **)(*(long *)param_1[6] + 0x58))((long *)param_1[6],6);
    if (((uVar3 & 1) == 0) && (local_80 != local_88)) {
      (**(code **)(*(long *)param_1[3] + 0x188))
                ((long *)param_1[3],*(undefined4 *)local_88,&local_70,param_1 + 0xa1,param_1 + 0xa4,
                 param_1 + 0xa7);
    }
    else {
      (**(code **)(*(long *)param_1[3] + 0x188))
                ((long *)param_1[3],(int)param_1[0xaa],&local_70,param_1 + 0xa1,param_1 + 0xa4,
                 param_1 + 0xa7);
    }
    (**(code **)(*param_1 + 0x350))(param_1);
    if (local_88 != (char *)0x0) {
      local_80 = local_88;
      pcVar4 = local_88;
LAB_00392e28:
      operator_delete(pcVar4);
    }
  }
  *(undefined1 *)(param_1 + 0xb8) = 0;
  if (local_70 != (undefined4 *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
LAB_00392e40:
  uVar3 = (**(code **)(*param_1 + 0x468))(param_1);
  if ((uVar3 & 1) != 0) {
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"PostSceneCaptureCompleteEvent called");
    (**(code **)(*param_1 + 0x460))(param_1,1);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0039399c  FUN_0039399c  size=1224

void FUN_0039399c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2,long *param_3)

{
  size_t sVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  long lVar4;
  __shared_weak_count *this;
  int iVar5;
  size_t sVar6;
  long lVar7;
  long *plVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar9;
  char *pcVar10;
  byte local_290 [16];
  char *local_280;
  byte local_278 [8];
  ulong local_270;
  char *local_268;
  long local_260;
  __shared_weak_count *local_258;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_250 [8];
  ulong local_248;
  void *local_240;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_238 [8];
  ulong local_230;
  void *local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  long *local_210;
  undefined8 uStack_208;
  undefined4 local_200;
  long *local_1f0;
  code *pcStack_1e8;
  void *local_1e0;
  undefined8 local_1d8;
  void *local_1d0;
  ulong local_1c8;
  uint local_1c0;
  char acStack_1bc [128];
  uint local_13c;
  byte local_130;
  char *local_100;
  ulong local_f8;
  char *local_f0;
  undefined8 uStack_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  code *pcStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  ulong local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  FUN_002ca5f0(param_1,&DAT_00232a58);
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            *param_3;
  pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           param_3[1];
  if (this_00 != pbVar3) {
    do {
      pcVar10 = *(char **)(param_2 + 0x360);
      sVar6 = strlen(pcVar10);
      sVar1 = (ulong)((byte)*this_00 >> 1);
      if (((byte)*this_00 & 1) != 0) {
        sVar1 = *(size_t *)(this_00 + 8);
      }
    } while (((sVar6 != sVar1) ||
             (iVar5 = std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::compare(this_00,0,0xffffffffffffffff,pcVar10,sVar6), pbVar9 = this_00,
             iVar5 != 0)) && (this_00 = this_00 + 0x18, pbVar9 = pbVar3, this_00 != pbVar3));
    if ((pbVar9 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )param_3[1]) &&
       ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_3
        != (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           param_3[1])) goto LAB_00393e30;
  }
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  local_210 = (long *)0x0;
  local_200 = 0x3f800000;
  FUN_002ca5f0(local_238,&DAT_00232a58);
  FUN_002ca5f0(local_250,&DAT_00232a58);
  plVar8 = *(long **)(param_2 + 0x470);
  if (plVar8 != (long *)0x0) {
    do {
      FUN_00393f6c(&local_1f0,plVar8 + 3);
      (**(code **)(**(long **)(param_2 + 0x18) + 200))
                (&local_260,*(long **)(param_2 + 0x18),(int)plVar8[2]);
      if (local_260 == 0) {
        FUN_002d140c(5,
                     "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                     ,"GuardianSurfaceMgr: surfaceData out of sync with surfaceMapData. Missing: %u"
                     ,(int)plVar8[2]);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_250,"{\n");
      lVar7 = local_260;
      uVar2 = (long)&local_1d8 + 1;
      if ((local_1d8 & 1) != 0) {
        uVar2 = local_1c8;
      }
      if (local_260 == 0) {
        local_90 = 0;
        local_100 = "MISMATCHED";
        local_b0 = "_";
      }
      else {
        FUN_002debcc(local_290,local_260 + 0x40);
        local_b0 = (char *)((ulong)local_290 | 1);
        if ((local_290[0] & 1) != 0) {
          local_b0 = local_280;
        }
        local_90 = 0;
        if (local_260 != 0) {
          local_90 = (ulong)(*(char *)(local_260 + 0x6c) != '\0');
        }
        local_100 = "MATCHED";
      }
      local_f0 = (char *)(ulong)*(uint *)(plVar8 + 2);
      local_a0 = (ulong)local_130;
      local_e0 = (ulong)local_1c0;
      local_80 = (ulong)local_13c;
      local_f8 = 0;
      pcStack_c8 = FUN_0039a6e8;
      uStack_b8 = 0;
      uStack_a8 = 0;
      uStack_88 = 0;
      uStack_e8 = 0;
      uStack_d8 = 0;
      uStack_98 = 0;
      uStack_78 = 0;
      local_d0 = acStack_1bc;
      local_c0 = uVar2;
      fmt::v8::vformat(local_278,
                       " Status: {}\n SurfaceId: {}, {}\n SurfaceType: {}\n AnchorId: {}, {}\n IsValid: {}\n AvailableToHome: {}\n ClosestMeshDistance :{}\n"
                       ,0x7d,0x977ccf22c,&local_100);
      uVar2 = (ulong)(local_278[0] >> 1);
      pcVar10 = (char *)((ulong)local_278 | 1);
      if ((local_278[0] & 1) != 0) {
        uVar2 = local_270;
        pcVar10 = local_268;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_250,pcVar10,uVar2);
      if ((local_278[0] & 1) != 0) {
        operator_delete(local_268);
      }
      if ((lVar7 != 0) && ((local_290[0] & 1) != 0)) {
        operator_delete(local_280);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_250,"}\n");
      lVar7 = FUN_002fbff8(&local_220,acStack_1bc);
      local_100 = acStack_1bc;
      if (lVar7 == 0) {
        lVar7 = FUN_0039b940(&local_220,acStack_1bc,&DAT_0024a605,&local_100,local_278);
        iVar5 = 1;
      }
      else {
        lVar7 = FUN_0039b940(&local_220,acStack_1bc,&DAT_0024a605,&local_100,local_278);
        iVar5 = *(int *)(lVar7 + 0x14) + 1;
      }
      this = local_258;
      *(int *)(lVar7 + 0x14) = iVar5;
      if ((local_258 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,local_258 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      FUN_00337bc8(&local_1f0);
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  if (local_210 != (long *)0x0) {
    plVar8 = local_210;
    do {
      local_1e0 = (void *)(ulong)*(uint *)((long)plVar8 + 0x14);
      local_1f0 = plVar8 + 2;
      pcStack_1e8 = FUN_0039a6e8;
      local_1d8 = 0;
      fmt::v8::vformat(&local_100,"# of {}: {}\n",0xc,0x1f,&local_1f0);
      uVar2 = (ulong)local_100 >> 1 & 0x7f;
      pcVar10 = (char *)((ulong)&local_100 | 1);
      if (((ulong)local_100 & 1) != 0) {
        uVar2 = local_f8;
        pcVar10 = local_f0;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_238,pcVar10,uVar2);
      if (((ulong)local_100 & 1) != 0) {
        operator_delete(local_f0);
      }
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  local_1f0 = *(long **)(param_2 + 0x478);
  local_1d8 = (ulong)((byte)local_238[0] >> 1);
  local_1e0 = (void *)((ulong)local_238 | 1);
  if (((byte)local_238[0] & 1) != 0) {
    local_1d8 = local_230;
    local_1e0 = local_228;
  }
  pcStack_1e8 = (code *)0x0;
  local_1c8 = (ulong)((byte)local_250[0] >> 1);
  local_1d0 = (void *)((ulong)local_250 | 1);
  if (((byte)local_250[0] & 1) != 0) {
    local_1c8 = local_248;
    local_1d0 = local_240;
  }
  fmt::v8::vformat(&local_100,
                   "* Surface Map Data *\nSurface Count Total: {}\nDetailed Count (0:couch, 1:desk, 4:wall, 5:other, 6:ceiling, 8:door, 9:window): \n{}\n\n{}\n"
                   ,0x85,0xdd4,&local_1f0);
  uVar2 = (ulong)local_100 >> 1 & 0x7f;
  pcVar10 = (char *)((ulong)&local_100 | 1);
  if (((ulong)local_100 & 1) != 0) {
    uVar2 = local_f8;
    pcVar10 = local_f0;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar10,uVar2);
  if (((ulong)local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_250[0] & 1) != 0) {
    operator_delete(local_240);
  }
  if (((byte)local_238[0] & 1) != 0) {
    operator_delete(local_228);
  }
  FUN_002cb96c(&local_220);
LAB_00393e30:
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00394be8  FUN_00394be8  size=224

void FUN_00394be8(long *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  long *plVar6;
  
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    lVar5 = (**(code **)(*param_1 + 0x1f8))();
    plVar6 = *(long **)(lVar5 + 0x10);
    if (plVar6 != (long *)0x0) {
      do {
        bVar3 = *(byte *)(plVar6 + 0x1b);
        bVar4 = (**(code **)(*(long *)param_1[3] + 0xf8))((long *)param_1[3],(int)plVar6[9]);
        *(byte *)(plVar6 + 0x1b) = bVar4 & 1;
        if (bVar3 != (bVar4 & 1)) {
          pcVar1 = "INVALID";
          if (bVar3 != 0) {
            pcVar1 = "VALID";
          }
          pcVar2 = "VALID";
          if ((bVar4 & 1) == 0) {
            pcVar2 = "INVALID";
          }
          if ((*(byte *)(plVar6 + 6) & 1) == 0) {
            lVar5 = (long)plVar6 + 0x31;
          }
          else {
            lVar5 = plVar6[8];
          }
          FUN_002d140c(5,
                       "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                       ,
                       "GuardianSurfaceMgr::CheckAndMarkSurfacesValid: surface %u changed from [%s] to [%s] for AnchorUuid [%s]"
                       ,(int)plVar6[9],pcVar1,pcVar2,lVar5);
        }
        plVar6 = (long *)*plVar6;
      } while (plVar6 != (long *)0x0);
    }
  }
  return;
}


// ==== 003956c8  FUN_003956c8  size=840

void FUN_003956c8(undefined8 *param_1,float param_2,long *param_3,long *param_4,int param_5)

{
  float *pfVar1;
  long lVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float local_120;
  float fStack_11c;
  float local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined8 uStack_e8;
  undefined8 local_d8;
  ulong local_d0;
  void *local_c8;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  param_1[10] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  FUN_002ca5f0(param_1 + 0xc,"-1");
  *(undefined1 *)((long)param_1 + 0x79) = 1;
  pfVar1 = (float *)*param_4;
  if ((ulong)((param_4[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_f0 = 
    "gssdk::GuardianSurfaceTransform OVR::Guardian::GuardianSurfaceMgr::CalculateSurfaceTransform(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, const float)"
    ;
    uStack_e8 = 0xa4;
    auVar17 = FUN_002e2f90(&local_f0);
    __n = auVar17._8_8_;
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (__n < 0x17) {
      pvVar3 = (void *)((ulong)&local_d8 | 1);
      local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar17._8_4_ << 1));
      if (__n != 0) goto LAB_00395948;
    }
    else {
      uVar4 = __n + 0x10 & 0xfffffffffffffff0;
      pvVar3 = operator_new(uVar4);
      local_d8 = uVar4 | 1;
      local_d0 = __n;
      local_c8 = pvVar3;
LAB_00395948:
      memcpy(pvVar3,auVar17._0_8_,__n);
    }
    *(undefined1 *)((long)pvVar3 + __n) = 0;
    pvVar3 = (void *)((ulong)&local_d8 | 1);
    if ((local_d8 & 1) != 0) {
      pvVar3 = local_c8;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"[%s] Invalid surface points.",pvVar3);
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
    goto LAB_003959c8;
  }
  fVar13 = *pfVar1;
  fVar5 = pfVar1[1];
  fVar14 = pfVar1[2];
  fVar15 = pfVar1[3];
  fVar6 = pfVar1[4];
  fVar16 = pfVar1[5];
  fVar8 = fVar15 - fVar13;
  local_f8 = 0;
  fVar9 = fVar16 - fVar14;
  local_110 = 0;
  local_100 = 0x3f80000000000000;
  fVar12 = SQRT(fVar8 * fVar8 + 0.0 + fVar9 * fVar9);
  fVar7 = 1.0 / fVar12;
  if (fVar12 == 0.0) {
    fVar7 = fVar12;
  }
  fVar10 = fVar7 * 0.0 * 0.0;
  fVar11 = fVar10 - fVar9 * fVar7;
  fStack_11c = fVar9 * fVar7 * 0.0 - fVar8 * fVar7 * 0.0;
  fVar10 = fVar8 * fVar7 - fVar10;
  fVar8 = SQRT(fStack_11c * fStack_11c + fVar11 * fVar11 + fVar10 * fVar10);
  fVar7 = 1.0 / fVar8;
  if (fVar8 == 0.0) {
    fVar7 = fVar8;
  }
  fStack_11c = fStack_11c * fVar7;
  local_108 = 0x3f800000;
  local_120 = fVar11 * fVar7;
  local_118 = fVar10 * fVar7;
  fVar9 = (float)FUN_00387638(&local_110,&local_120);
  fVar8 = 6.2831855 - fVar9;
  if (0.0 <= fVar11 * fVar7 - fVar10 * fVar7 * 0.0) {
    fVar8 = fVar9;
  }
  FUN_0032c5b4(fVar8,&local_f0,&local_100);
  param_1[7] = uStack_e8;
  param_1[6] = local_f0;
  fVar7 = fVar6;
  fVar8 = fVar5;
  if (param_5 == 4) {
    fVar7 = (float)(**(code **)(*param_3 + 0x170))(param_3);
    fVar8 = fVar7;
  }
  *(float *)(param_1 + 8) = (fVar13 + fVar15) * 0.5;
  *(float *)((long)param_1 + 0x44) = (fVar7 + fVar8) * 0.5;
  *(float *)(param_1 + 9) = (fVar14 + fVar16) * 0.5;
  *(int *)(param_1 + 0xb) = param_5;
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_d8,param_5);
  fVar7 = 1.0;
  fVar8 = param_2;
  switch(local_d8._4_4_) {
  case 0:
    goto switchD_00395914_caseD_0;
  case 1:
    fVar6 = fVar6 - fVar5;
    fVar8 = SQRT(fVar6 * fVar6 + 0.0) * 0.5;
    break;
  default:
    fVar8 = 1.0;
  }
  fVar12 = fVar12 * 0.5;
  fVar7 = param_2;
switchD_00395914_caseD_0:
  *(float *)((long)param_1 + 0x4c) = fVar12;
  *(float *)(param_1 + 10) = fVar8;
  *(float *)((long)param_1 + 0x54) = fVar7;
LAB_003959c8:
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00395cd0  FUN_00395cd0  size=568

int FUN_00395cd0(undefined8 param_1,long *param_2,undefined4 param_3,long *param_4,uint param_5,
                undefined4 param_6,uint param_7)

{
  long lVar1;
  int iVar2;
  basic_string *pbVar3;
  float *pfVar4;
  long *plVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d0 [16];
  void *local_c0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b8 [16];
  void *local_a8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a0 [16];
  void *local_90;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_2 + 0x6b) & 1) == 0) {
    iVar2 = 0;
  }
  else {
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"GuardianSurfaceMgr::CreateNewSurface - creating new surface of type %i",param_3);
    std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_2 + 0x91));
    pbVar3 = (basic_string *)(**(code **)(*(long *)param_2[2] + 0x290))();
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_a0,pbVar3);
    plVar5 = (long *)param_2[3];
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_b8,(basic_string *)local_a0);
    iVar2 = (**(code **)(*plVar5 + 0xb0))
                      (param_1,plVar5,param_4,param_3,param_5 & 1,param_6,1,local_b8,param_7 & 1);
    if (((byte)local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
    if (iVar2 == 0) {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                   ,"GuardianSurfaceMgr: failed to add new surface.");
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_d0,(basic_string *)local_a0);
      FUN_00391630(param_1,param_2,iVar2,param_3,param_5 & 1,param_7 & 1,local_d0);
      if (((byte)local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      (**(code **)(*(long *)param_2[5] + 0x240))((long *)param_2[5],param_3);
      plVar5 = (long *)(**(code **)(*(long *)param_2[5] + 0x270))();
      pfVar4 = (float *)*param_4;
      fVar11 = pfVar4[3];
      fVar12 = *pfVar4;
      uVar9 = *(undefined8 *)(pfVar4 + 4);
      uVar10 = *(undefined8 *)(pfVar4 + 1);
      uVar6 = (**(code **)(*param_2 + 0x170))(param_2);
      fVar7 = (float)uVar9 - (float)uVar10;
      fVar8 = (float)((ulong)uVar9 >> 0x20) - (float)((ulong)uVar10 >> 0x20);
      (**(code **)(*plVar5 + 0x90))
                (SQRT(fVar7 * fVar7 + (fVar11 - fVar12) * (fVar11 - fVar12) + fVar8 * fVar8),uVar6,
                 plVar5,param_3);
      *(undefined1 *)(param_2 + 0xb8) = 1;
    }
    if (((byte)local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
    std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_2 + 0x91));
  }
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00395f64  FUN_00395f64  size=372

void FUN_00395f64(long param_1,int param_2,ulong param_3)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_4c = param_2;
  if ((*(byte *)(param_1 + 0x358) & 1) != 0) {
    std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_1 + 0x488));
    lVar5 = FUN_002f75b0(param_1 + 0x460,&local_4c);
    if (lVar5 != 0) {
      uVar1 = *(undefined4 *)(lVar5 + 0x4c);
      FUN_0039bedc(param_1 + 0x460,&local_4c);
      if ((param_3 & 1) == 0) {
        (**(code **)(**(long **)(param_1 + 0x18) + 0xb8))(*(long **)(param_1 + 0x18),local_4c);
      }
      iVar3 = local_4c;
      iVar4 = (**(code **)(**(long **)(param_1 + 0x408) + 0x88))();
      if (iVar3 == iVar4) {
        (**(code **)(**(long **)(param_1 + 0x408) + 0x30))();
        (**(code **)(**(long **)(param_1 + 0x408) + 0x38))();
      }
      iVar3 = local_4c;
      iVar4 = (**(code **)(**(long **)(param_1 + 0x408) + 0x68))();
      if (iVar3 == iVar4) {
        (**(code **)(**(long **)(param_1 + 0x408) + 0x70))(*(long **)(param_1 + 0x408),0xffffffff);
        (**(code **)(**(long **)(param_1 + 0x408) + 0x60))(*(long **)(param_1 + 0x408),1);
        FUN_002d140c(4,
                     "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                     ,
                     "GuardianSurfaceMgr::DeleteSurface: active bound set to %i. Active surface ID set to %u."
                     ,1,0xffffffff);
      }
      (**(code **)(**(long **)(param_1 + 0x28) + 0x248))(*(long **)(param_1 + 0x28),uVar1);
    }
    *(undefined1 *)(param_1 + 0x5c0) = 1;
    std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_1 + 0x488));
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00396570  FUN_00396570  size=124

void FUN_00396570(long param_1)

{
  if (*(long *)(param_1 + 0x418) != *(long *)(param_1 + 0x420)) {
    (**(code **)(**(long **)(param_1 + 0x408) + 0x60))
              (*(long **)(param_1 + 0x408),*(undefined4 *)(param_1 + 0x450));
    (**(code **)(**(long **)(param_1 + 0x408) + 0x70))
              (*(long **)(param_1 + 0x408),*(undefined4 *)(param_1 + 0x454));
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,
                 "GuardianSurfaceMgr::RevertSurface: active bound set to %i. Active surface ID set to %i."
                 ,*(undefined4 *)(param_1 + 0x450),*(undefined4 *)(param_1 + 0x454));
    return;
  }
  return;
}


// ==== 00399388  FUN_00399388  size=320

void FUN_00399388(long param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong __n;
  void *pvVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  char *local_78;
  undefined8 uStack_70;
  ulong local_68;
  ulong local_60;
  void *local_58;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = param_2;
  lVar2 = FUN_002f75b0(param_1 + 0x460,&local_4c);
  if (lVar2 != 0) {
    lVar2 = lVar2 + 0x18;
    uVar3 = 1;
    goto LAB_00399494;
  }
  local_78 = 
  "virtual std::optional<std::reference_wrapper<GuardianSurfaceMgr::SurfaceMapData>> OVR::Guardian::GuardianSurfaceMgr::GetSurfaceMapData(uint32_t)"
  ;
  uStack_70 = 0x90;
  auVar6 = FUN_002e2f90(&local_78);
  __n = auVar6._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)(auVar6._8_4_ << 1));
    if (__n != 0) goto LAB_00399434;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_68 = uVar5 | 1;
    local_60 = __n;
    local_58 = pvVar4;
LAB_00399434:
    memcpy(pvVar4,auVar6._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_68 | 1);
  if ((local_68 & 1) != 0) {
    pvVar4 = local_58;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
               ,"[%s] surface %i does not exist in map.",pvVar4,local_4c);
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  lVar2 = 0;
  uVar3 = 0;
LAB_00399494:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar2,uVar3);
  }
  return;
}


// ==== 0039ead8  FUN_0039ead8  size=2016

void FUN_0039ead8(undefined8 param_1,undefined8 param_2,long *param_3,ulong param_4,long param_5)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  void *__dest;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  undefined1 auVar24 [16];
  void *local_250;
  void *local_248;
  void *local_238;
  void *local_230;
  void *local_220;
  void *local_218;
  void *local_208;
  void *local_200;
  void *local_1f0;
  void *local_1e8;
  void *local_1d8;
  void *local_1d0;
  void *local_1c0;
  void *local_1b8;
  void *local_1a8;
  void *local_1a0;
  void *local_190;
  void *local_188;
  void *local_178;
  void *local_170;
  void *local_160;
  void *local_158;
  void *local_148;
  void *local_140;
  void *local_130;
  void *local_128;
  undefined8 local_120;
  void *local_118;
  void *local_110;
  undefined8 local_108;
  void *local_100;
  void *local_f8;
  undefined8 local_f0;
  void *local_e8;
  void *local_e0;
  undefined8 local_d8;
  char *local_d0;
  char *local_c8;
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  void *local_a8;
  ulong local_a0 [2];
  undefined1 auStack_90 [8];
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_3;
  if ((ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_d0 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectBoundingBoxMesh(GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, const std::vector<Vector3f> &, bool, const std::unordered_map<GuardianSurfaceHelper::SurfaceMarkerFace, float> &)"
    ;
    local_c8 = (char *)0x10d;
    auVar24 = FUN_002e2f90(&local_d0);
    pvVar4 = auVar24._8_8_;
    if ((void *)0xffffffffffffffef < pvVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (pvVar4 < (void *)0x17) {
      __dest = (void *)((ulong)&local_b8 | 1);
      local_b8 = (void *)CONCAT71(local_b8._1_7_,(char)(auVar24._8_4_ << 1));
      if (pvVar4 != (void *)0x0) goto LAB_0039ece8;
    }
    else {
      uVar5 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
      __dest = operator_new(uVar5);
      local_b8 = (void *)(uVar5 | 1);
      local_b0 = pvVar4;
      local_a8 = __dest;
LAB_0039ece8:
      memcpy(__dest,auVar24._0_8_,(size_t)pvVar4);
    }
    *(undefined1 *)((long)__dest + (long)pvVar4) = 0;
    pvVar4 = (void *)((ulong)&local_b8 | 1);
    if (((ulong)local_b8 & 1) != 0) {
      pvVar4 = local_a8;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar4);
    pvVar4 = local_a8;
    if (((ulong)local_b8 & 1) == 0) goto LAB_0039f22c;
  }
  else {
    fVar11 = pfVar1[4];
    fVar6 = pfVar1[5];
    fVar20 = pfVar1[8];
    fVar16 = pfVar1[9];
    fVar21 = *pfVar1;
    fVar18 = pfVar1[1];
    fVar7 = pfVar1[6];
    fVar19 = pfVar1[7];
    fVar22 = pfVar1[10];
    fVar8 = pfVar1[0xb];
    fVar15 = pfVar1[2];
    fVar9 = pfVar1[3];
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_a8 = (void *)0x0;
    local_d0 = (char *)0x0;
    local_c8 = (char *)0x0;
    local_c0 = 0;
    local_e8 = (void *)0x0;
    local_e0 = (void *)0x0;
    local_d8 = 0;
    local_100 = (void *)0x0;
    local_f8 = (void *)0x0;
    local_f0 = 0;
    local_118 = (void *)0x0;
    local_110 = (void *)0x0;
    local_108 = 0;
    local_130 = (void *)0x0;
    local_128 = (void *)0x0;
    local_120 = 0;
    if ((param_4 & 1) != 0) {
      local_a0[1] = 0;
      local_a0[0] = 0x3fc90fdb3fc90fdb;
      FUN_002e6cf8(&local_b8,local_a0,auStack_90);
      local_a0[1] = 0x3fc90fdb;
      local_a0[0] = 0x3fc90fdb00000000;
      FUN_002e6cf8(&local_d0,local_a0,auStack_90);
      local_a0[1] = 0x3fc90fdb3fc90fdb;
      local_a0[0] = 0x3fc90fdb3fc90fdb;
      FUN_002e6cf8(&local_e8,local_a0,auStack_90);
      local_a0[0] = 0;
      local_a0[1] = 0;
      FUN_002e6cf8(&local_100,local_a0,auStack_90);
      local_a0[1] = 0x3fc90fdb00000000;
      local_a0[0] = 0x3fc90fdb;
      FUN_002e6cf8(&local_118,local_a0,auStack_90);
      local_a0[1] = 0x3fc90fdb3fc90fdb;
      local_a0[0] = 0;
      FUN_002e6cf8(&local_130,local_a0,auStack_90);
    }
    if (*(long *)(param_5 + 0x18) == 0) {
      FUN_002ce2c4(&local_148,&DAT_0052fbd0);
    }
    else {
      local_a0[0] = local_a0[0] & 0xffffffff00000000;
      lVar3 = FUN_002f75b0(param_5,local_a0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      FUN_0039f4a0(&local_148,*(undefined4 *)(lVar3 + 0x14));
    }
    FUN_0037d280(&local_160,&local_b8);
    FUN_0039e4d4(0,param_1,param_2,&local_148,&local_160);
    if (local_160 != (void *)0x0) {
      local_158 = local_160;
      operator_delete(local_160);
    }
    if (local_148 != (void *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    if (*(long *)(param_5 + 0x18) == 0) {
      FUN_002ce2c4(&local_178,&DAT_0052fbd0);
    }
    else {
      local_a0[0] = CONCAT44(local_a0[0]._4_4_,1);
      lVar3 = FUN_002f75b0(param_5,local_a0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      FUN_0039f4a0(&local_178,*(undefined4 *)(lVar3 + 0x14));
    }
    FUN_0037d280(&local_190,&local_d0);
    fVar14 = fVar7 + (fVar16 - fVar7);
    fVar17 = fVar19 + (fVar22 - fVar19);
    fVar23 = fVar20 + (fVar8 - fVar20);
    fVar12 = fVar17 + (fVar18 - fVar11);
    fVar10 = fVar14 + (fVar21 - fVar9);
    fVar13 = fVar23 + (fVar15 - fVar6);
    FUN_0039e4d4(fVar10,fVar12,4,param_1,param_2,&local_178,&local_190);
    if (local_190 != (void *)0x0) {
      local_188 = local_190;
      operator_delete(local_190);
    }
    if (local_178 != (void *)0x0) {
      local_170 = local_178;
      operator_delete(local_178);
    }
    if (*(long *)(param_5 + 0x18) == 0) {
      FUN_002ce2c4(&local_1a8,&DAT_0052fbd0);
    }
    else {
      local_a0[0] = CONCAT44(local_a0[0]._4_4_,4);
      lVar3 = FUN_002f75b0(param_5,local_a0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      FUN_0039f4a0(&local_1a8,*(undefined4 *)(lVar3 + 0x14));
    }
    FUN_0037d280(&local_1c0,&local_118);
    FUN_0039e4d4(fVar9,fVar11,fVar6,fVar7,fVar19,fVar20,8,param_1,param_2,&local_1a8,&local_1c0);
    if (local_1c0 != (void *)0x0) {
      local_1b8 = local_1c0;
      operator_delete(local_1c0);
    }
    if (local_1a8 != (void *)0x0) {
      local_1a0 = local_1a8;
      operator_delete(local_1a8);
    }
    if (*(long *)(param_5 + 0x18) == 0) {
      FUN_002ce2c4(&local_1d8,&DAT_0052fbd0);
    }
    else {
      local_a0[0] = CONCAT44(local_a0[0]._4_4_,5);
      lVar3 = FUN_002f75b0(param_5,local_a0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      FUN_0039f4a0(&local_1d8,*(undefined4 *)(lVar3 + 0x14));
    }
    FUN_0037d280(&local_1f0,&local_130);
    FUN_0039e4d4(fVar10,fVar12,fVar13,fVar7 + (fVar21 - fVar9),fVar19 + (fVar18 - fVar11),
                 fVar20 + (fVar15 - fVar6),0xc,param_1,param_2,&local_1d8,&local_1f0);
    if (local_1f0 != (void *)0x0) {
      local_1e8 = local_1f0;
      operator_delete(local_1f0);
    }
    if (local_1d8 != (void *)0x0) {
      local_1d0 = local_1d8;
      operator_delete(local_1d8);
    }
    if (*(long *)(param_5 + 0x18) == 0) {
      FUN_002ce2c4(&local_208,&DAT_0052fbd0);
    }
    else {
      local_a0[0] = CONCAT44(local_a0[0]._4_4_,3);
      lVar3 = FUN_002f75b0(param_5,local_a0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      FUN_0039f4a0(&local_208,*(undefined4 *)(lVar3 + 0x14));
    }
    FUN_0037d280(&local_220,&local_100);
    FUN_0039e4d4(fVar10,fVar12,fVar13,fVar14,fVar17,fVar23,0x10,param_1,param_2,&local_208,
                 &local_220);
    if (local_220 != (void *)0x0) {
      local_218 = local_220;
      operator_delete(local_220);
    }
    if (local_208 != (void *)0x0) {
      local_200 = local_208;
      operator_delete(local_208);
    }
    if (*(long *)(param_5 + 0x18) == 0) {
      FUN_002ce2c4(&local_238,&DAT_0052fbd0);
    }
    else {
      local_a0[0] = CONCAT44(local_a0[0]._4_4_,2);
      lVar3 = FUN_002f75b0(param_5,local_a0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      FUN_0039f4a0(&local_238,*(undefined4 *)(lVar3 + 0x14));
    }
    FUN_0037d280(&local_250,&local_e8);
    FUN_0039e4d4(fVar9,fVar11,fVar6,fVar9 + (fVar16 - fVar7),fVar11 + (fVar22 - fVar19),
                 fVar6 + (fVar8 - fVar20),0x14,param_1,param_2,&local_238,&local_250);
    if (local_250 != (void *)0x0) {
      local_248 = local_250;
      operator_delete(local_250);
    }
    if (local_238 != (void *)0x0) {
      local_230 = local_238;
      operator_delete(local_238);
    }
    if (local_130 != (void *)0x0) {
      local_128 = local_130;
      operator_delete(local_130);
    }
    if (local_118 != (void *)0x0) {
      local_110 = local_118;
      operator_delete(local_118);
    }
    if (local_100 != (void *)0x0) {
      local_f8 = local_100;
      operator_delete(local_100);
    }
    if (local_e8 != (void *)0x0) {
      local_e0 = local_e8;
      operator_delete(local_e8);
    }
    if (local_d0 != (char *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    if (local_b8 == (void *)0x0) goto LAB_0039f22c;
    local_b0 = local_b8;
    pvVar4 = local_b8;
  }
  operator_delete(pvVar4);
LAB_0039f22c:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0039f51c  FUN_0039f51c  size=564

void FUN_0039f51c(float param_1,long *param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

{
  float *pfVar1;
  long lVar2;
  void *pvVar3;
  void *__dest;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  void *local_d0;
  void *local_c8;
  void *local_b8;
  void *local_b0;
  char *local_a0;
  undefined8 uStack_98;
  void *local_90;
  void *local_88;
  void *local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if ((ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_a0 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildVerticalBoundingBoxFrontMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, const float, bool)"
    ;
    uStack_98 = 0xd4;
    auVar8 = FUN_002e2f90(&local_a0);
    pvVar3 = auVar8._8_8_;
    if ((void *)0xffffffffffffffef < pvVar3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (pvVar3 < (void *)0x17) {
      __dest = (void *)((ulong)&local_90 | 1);
      local_90 = (void *)CONCAT71(local_90._1_7_,(char)(auVar8._8_4_ << 1));
      if (pvVar3 != (void *)0x0) goto LAB_0039f6b8;
    }
    else {
      uVar4 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      __dest = operator_new(uVar4);
      local_90 = (void *)(uVar4 | 1);
      local_88 = pvVar3;
      local_80 = __dest;
LAB_0039f6b8:
      memcpy(__dest,auVar8._0_8_,(size_t)pvVar3);
    }
    *(undefined1 *)((long)__dest + (long)pvVar3) = 0;
    pvVar3 = (void *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      pvVar3 = local_80;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar3);
    pvVar3 = local_80;
    if (((ulong)local_90 & 1) == 0) goto LAB_0039f70c;
  }
  else {
    fVar5 = *pfVar1;
    fVar6 = pfVar1[1];
    fVar7 = pfVar1[2];
    local_90 = (void *)0x0;
    local_88 = (void *)0x0;
    local_80 = (void *)0x0;
    if ((param_5 & 1) != 0) {
      uStack_98 = 0x3fc90fdb00000000;
      local_a0 = (char *)0x3fc90fdb;
      FUN_002e6cf8(&local_90,&local_a0,&local_90);
    }
    FUN_002ce2c4(&local_b8,&DAT_0052fbd0);
    FUN_0037d280(&local_d0,&local_90);
    FUN_0039e4d4(fVar5 + 0.0,fVar6 + param_1,fVar7 + 0.0,fVar5,fVar6,fVar7,0,param_3,param_4,
                 &local_b8,&local_d0);
    if (local_d0 != (void *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
    if (local_90 == (void *)0x0) goto LAB_0039f70c;
    local_88 = local_90;
    pvVar3 = local_90;
  }
  operator_delete(pvVar3);
LAB_0039f70c:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0039f7b8  FUN_0039f7b8  size=984

void FUN_0039f7b8(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *__dest;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined8 *local_128;
  undefined8 *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  float local_f0;
  char *local_e8;
  char *local_e0;
  char *local_d8;
  undefined8 local_d0;
  float local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  float local_b8;
  undefined8 local_b0;
  float local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  lVar1 = *param_2;
  if ((ulong)((param_2[1] - lVar1 >> 2) * -0x5555555555555555) < 4) {
    local_e8 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectOutlineMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, bool, float)"
    ;
    local_e0 = (char *)0xc3;
    auVar11 = FUN_002e2f90(&local_e8);
    puVar3 = auVar11._8_8_;
    if ((undefined8 *)0xffffffffffffffef < puVar3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (puVar3 < (undefined8 *)0x17) {
      __dest = (undefined8 *)((ulong)&local_a0 | 1);
      local_a0 = (undefined8 *)CONCAT71(local_a0._1_7_,(char)(auVar11._8_4_ << 1));
      if (puVar3 != (undefined8 *)0x0) goto LAB_0039f908;
    }
    else {
      __dest = operator_new((ulong)(puVar3 + 2) & 0xfffffffffffffff0);
      local_a0 = (undefined8 *)((ulong)(puVar3 + 2) & 0xfffffffffffffff0 | 1);
      local_98 = puVar3;
      local_90 = __dest;
LAB_0039f908:
      memcpy(__dest,auVar11._0_8_,(size_t)puVar3);
    }
    *(undefined1 *)((long)__dest + (long)puVar3) = 0;
    puVar3 = (undefined8 *)((ulong)&local_a0 | 1);
    if (((ulong)local_a0 & 1) != 0) {
      puVar3 = local_90;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",puVar3);
    puVar3 = local_90;
    if (((ulong)local_a0 & 1) == 0) goto LAB_0039fb4c;
  }
  else {
    local_a8 = *(float *)(lVar1 + 0x14);
    local_b0 = *(undefined8 *)(lVar1 + 0xc);
    local_b8 = *(float *)(lVar1 + 0x20);
    local_c0 = *(undefined8 *)(lVar1 + 0x18);
    uVar5 = *(undefined8 *)(lVar1 + 0x24);
    uVar7 = *(undefined8 *)(lVar1 + 0x18);
    fVar8 = *(float *)(lVar1 + 0x2c);
    fVar9 = *(float *)(lVar1 + 0x20);
    fVar4 = *(float *)(lVar1 + 0x10);
    fVar10 = *(float *)(lVar1 + 4);
    local_c4 = 0;
    FUN_0039fc0c();
    local_a0 = (undefined8 *)0x0;
    local_98 = (undefined8 *)0x0;
    local_90 = (undefined8 *)0x0;
    FUN_002ce73c(&local_a0,&local_b0);
    if (local_98 == local_90) {
      FUN_002ce73c(&local_a0,&local_c0);
    }
    else {
      *(float *)(local_98 + 1) = local_b8;
      *local_98 = local_c0;
      local_98 = (undefined8 *)((long)local_98 + 0xc);
    }
    fVar4 = fVar4 - fVar10;
    FUN_0039fda8(fVar4,param_1,&local_a0,param_3,param_4,&local_c4,0,param_5 & 1);
    fVar10 = (float)uVar5 - (float)uVar7;
    fVar6 = (float)((ulong)uVar5 >> 0x20) - (float)((ulong)uVar7 >> 0x20);
    fVar8 = fVar8 - fVar9;
    local_d0 = CONCAT44(fVar6 + (float)((ulong)local_c0 >> 0x20),fVar10 + (float)local_c0);
    local_c8 = fVar8 + local_b8;
    local_e8 = (char *)0x0;
    local_e0 = (char *)0x0;
    local_d8 = (char *)0x0;
    FUN_002ce73c(&local_e8,&local_c0);
    if (local_e0 == local_d8) {
      FUN_002ce73c(&local_e8,&local_d0);
    }
    else {
      *(float *)(local_e0 + 8) = local_c8;
      *(undefined8 *)local_e0 = local_d0;
      local_e0 = local_e0 + 0xc;
    }
    FUN_0039fda8(fVar4,param_1,&local_e8,param_3,param_4,&local_c4,3,param_5 & 1);
    local_110 = (undefined8 *)0x0;
    local_108 = (undefined8 *)0x0;
    local_100 = (undefined8 *)0x0;
    local_f8 = CONCAT44(fVar6 + (float)((ulong)local_b0 >> 0x20),fVar10 + (float)local_b0);
    local_f0 = fVar8 + local_a8;
    FUN_002ce73c(&local_110,&local_d0);
    if (local_108 == local_100) {
      FUN_002ce73c(&local_110,&local_f8);
    }
    else {
      *(float *)(local_108 + 1) = local_f0;
      *local_108 = local_f8;
      local_108 = (undefined8 *)((long)local_108 + 0xc);
    }
    FUN_0039fda8(fVar4,param_1,&local_110,param_3,param_4,&local_c4,1,param_5 & 1);
    local_128 = (undefined8 *)0x0;
    local_120 = (undefined8 *)0x0;
    local_118 = (undefined8 *)0x0;
    FUN_002ce73c(&local_128,&local_f8);
    if (local_120 == local_118) {
      FUN_002ce73c(&local_128,&local_b0);
    }
    else {
      *(float *)(local_120 + 1) = local_a8;
      *local_120 = local_b0;
      local_120 = (undefined8 *)((long)local_120 + 0xc);
    }
    FUN_0039fda8(fVar4,param_1,&local_128,param_3,param_4,&local_c4,2,param_5 & 1);
    if (local_128 != (undefined8 *)0x0) {
      local_120 = local_128;
      operator_delete(local_128);
    }
    if (local_110 != (undefined8 *)0x0) {
      local_108 = local_110;
      operator_delete(local_110);
    }
    if (local_e8 != (char *)0x0) {
      local_e0 = local_e8;
      operator_delete(local_e8);
    }
    if (local_a0 == (undefined8 *)0x0) goto LAB_0039fb4c;
    local_98 = local_a0;
    puVar3 = local_a0;
  }
  operator_delete(puVar3);
LAB_0039fb4c:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0039fc0c  FUN_0039fc0c  size=384

void FUN_0039fc0c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5)

{
  long lVar1;
  long lVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar1 = *param_1;
  if (3 < (ulong)((param_1[1] - lVar1 >> 2) * -0x5555555555555555)) {
    FUN_003a080c(*(undefined4 *)(lVar1 + 0xc),*(undefined4 *)(lVar1 + 0x10),
                 *(undefined4 *)(lVar1 + 0x14),param_2,param_3,param_4,param_5 & 1);
    goto LAB_0039fd58;
  }
  local_70 = 
  "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectHorizontalOutlineMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, int &, bool, float)"
  ;
  uStack_68 = 0xd4;
  auVar5 = FUN_002e2f90(&local_70);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n != 0) goto LAB_0039fd04;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
LAB_0039fd04:
    memcpy(pvVar3,auVar5._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar3 = local_50;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
               ,"[%s] Invalid surface points.",pvVar3);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
LAB_0039fd58:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0039fda8  FUN_0039fda8  size=2248

void FUN_0039fda8(float param_1,float param_2,long *param_3,undefined8 param_4,undefined8 param_5,
                 int *param_6,undefined4 param_7,uint param_8)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  void *__dest;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  void *local_1f0;
  void *local_1e8;
  void *local_1d8;
  void *local_1d0;
  void *local_1c0;
  void *local_1b8;
  void *local_1a8;
  void *local_1a0;
  void *local_190;
  void *local_188;
  void *local_178;
  void *local_170;
  void *local_160;
  void *local_158;
  void *local_148;
  void *local_140;
  char *local_130;
  undefined8 uStack_128;
  void *local_120;
  void *local_118;
  undefined8 local_110;
  void *local_108;
  void *local_100;
  undefined8 local_f8;
  char *local_f0;
  char *local_e8;
  undefined8 local_e0;
  void *local_d8;
  void *local_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  pfVar1 = (float *)*param_3;
  if ((ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_f0 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectVerticalOutlineMesh(const std::vector<Vector3f> &, const float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, int &, GuardianSurfaceHelper::SurfaceMarkerFace, bool, float)"
    ;
    local_e8 = (char *)0x109;
    auVar20 = FUN_002e2f90(&local_f0);
    pvVar5 = auVar20._8_8_;
    if ((void *)0xffffffffffffffef < pvVar5) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (pvVar5 < (void *)0x17) {
      __dest = (void *)((ulong)&local_d8 | 1);
      local_d8 = (void *)CONCAT71(local_d8._1_7_,(char)(auVar20._8_4_ << 1));
      if (pvVar5 != (void *)0x0) goto LAB_0039ffc4;
    }
    else {
      uVar4 = (long)pvVar5 + 0x10U & 0xfffffffffffffff0;
      __dest = operator_new(uVar4);
      local_d8 = (void *)(uVar4 | 1);
      local_d0 = pvVar5;
      local_c8 = __dest;
LAB_0039ffc4:
      memcpy(__dest,auVar20._0_8_,(size_t)pvVar5);
    }
    *(undefined1 *)((long)__dest + (long)pvVar5) = 0;
    pvVar5 = (void *)((ulong)&local_d8 | 1);
    if (((ulong)local_d8 & 1) != 0) {
      pvVar5 = local_c8;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar5);
    pvVar5 = local_c8;
    if (((ulong)local_d8 & 1) == 0) goto LAB_003a061c;
  }
  else {
    fVar19 = *pfVar1;
    fVar15 = pfVar1[1];
    fVar17 = pfVar1[2];
    fVar10 = pfVar1[3];
    fVar12 = pfVar1[4];
    fVar14 = pfVar1[5];
    fVar7 = SQRT(param_1 * param_1 + 0.0);
    fVar13 = fVar12 - fVar15;
    fVar16 = fVar10 - fVar19;
    fVar18 = 1.0 / fVar7;
    if (fVar7 == 0.0) {
      fVar18 = fVar7;
    }
    fVar11 = fVar14 - fVar17;
    fVar8 = SQRT(fVar13 * fVar13 + fVar16 * fVar16 + fVar11 * fVar11);
    fVar9 = fVar18 * -param_1 * param_2;
    fVar7 = 1.0 / fVar8;
    if (fVar8 == 0.0) {
      fVar7 = fVar8;
    }
    fVar8 = -(fVar18 * -param_1 * param_2);
    if (0.0 <= fVar9) {
      fVar8 = fVar9;
    }
    local_d8 = (void *)0x0;
    local_d0 = (void *)0x0;
    local_c8 = (void *)0x0;
    local_f0 = (char *)0x0;
    local_e8 = (char *)0x0;
    local_e0 = 0;
    local_108 = (void *)0x0;
    local_100 = (void *)0x0;
    local_f8 = 0;
    local_120 = (void *)0x0;
    local_118 = (void *)0x0;
    local_110 = 0;
    if ((param_8 & 1) != 0) {
      switch(param_7) {
      case 0:
        uStack_b8 = 0x3fc90fdb00000000;
        local_c0 = 0x3fc90fdb;
        FUN_002e6cf8(&local_d8,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb00000000;
        local_c0 = 0x3fc90fdb;
        FUN_002e6cf8(&local_f0,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_108,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_120,&local_c0,&local_b0);
        break;
      case 1:
        uStack_b8 = 0x3fc90fdb;
        local_c0 = 0x3fc90fdb00000000;
        FUN_002e6cf8(&local_d8,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb;
        local_c0 = 0x3fc90fdb00000000;
        FUN_002e6cf8(&local_f0,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_108,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_120,&local_c0,&local_b0);
        break;
      case 2:
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_d8,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_f0,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_108,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_120,&local_c0,&local_b0);
        break;
      case 3:
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_d8,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_f0,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_108,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_120,&local_c0,&local_b0);
        break;
      case 4:
        uStack_b8 = 0x3fc90fdb00000000;
        local_c0 = 0x3fc90fdb;
        FUN_002e6cf8(&local_d8,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb00000000;
        local_c0 = 0x3fc90fdb;
        FUN_002e6cf8(&local_f0,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_108,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_120,&local_c0,&local_b0);
        break;
      case 5:
        uStack_b8 = 0x3fc90fdb00000000;
        local_c0 = 0x3fc90fdb;
        FUN_002e6cf8(&local_d8,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb00000000;
        local_c0 = 0x3fc90fdb;
        FUN_002e6cf8(&local_f0,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_108,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_120,&local_c0,&local_b0);
        break;
      default:
        local_130 = 
        "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectVerticalOutlineMesh(const std::vector<Vector3f> &, const float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, int &, GuardianSurfaceHelper::SurfaceMarkerFace, bool, float)"
        ;
        uStack_128 = 0x109;
        auVar20 = FUN_002e2f90(&local_130);
        uVar4 = auVar20._8_8_;
        if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (uVar4 < 0x17) {
          pvVar5 = (void *)((ulong)&local_c0 | 1);
          local_c0 = CONCAT71(local_c0._1_7_,(char)(auVar20._8_4_ << 1));
          if (uVar4 != 0) goto LAB_003a02f0;
        }
        else {
          uVar6 = uVar4 + 0x10 & 0xfffffffffffffff0;
          pvVar5 = operator_new(uVar6);
          local_c0 = uVar6 | 1;
          uStack_b8 = uVar4;
          local_b0 = pvVar5;
LAB_003a02f0:
          memcpy(pvVar5,auVar20._0_8_,uVar4);
        }
        *(undefined1 *)((long)pvVar5 + uVar4) = 0;
        pvVar5 = (void *)((ulong)&local_c0 | 1);
        if ((local_c0 & 1) != 0) {
          pvVar5 = local_b0;
        }
        FUN_002d140c(4,
                     "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                     ,"[%s] Unsupported Surface Face Type.",pvVar5);
        if ((local_c0 & 1) != 0) {
          operator_delete(local_b0);
        }
      }
    }
    iVar2 = *param_6;
    FUN_002ce2c4(&local_148,&DAT_0052fbd0);
    FUN_0037d280(&local_160,&local_f0);
    fVar18 = fVar18 * 0.0 * param_2;
    FUN_0039e4d4(fVar19 - fVar18,fVar15 - fVar8,fVar17 - fVar18,fVar10 - fVar18,fVar12 - fVar8,
                 fVar14 - fVar18,iVar2,param_4,param_5,&local_148,&local_160);
    if (local_160 != (void *)0x0) {
      local_158 = local_160;
      operator_delete(local_160);
    }
    if (local_148 != (void *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    iVar2 = *param_6;
    FUN_002ce2c4(&local_178,&DAT_0052fbd0);
    FUN_0037d280(&local_190,&local_108);
    fVar19 = fVar19 + 0.0;
    fVar15 = fVar15 - param_1;
    fVar17 = fVar17 + 0.0;
    fVar16 = fVar16 * fVar7 * param_2;
    fVar18 = fVar13 * fVar7 * param_2;
    param_2 = fVar11 * fVar7 * param_2;
    FUN_0039e4d4(fVar19,fVar15,fVar17,fVar19 + fVar16,fVar15 + fVar18,fVar17 + param_2,iVar2 + 4,
                 param_4,param_5,&local_178,&local_190);
    if (local_190 != (void *)0x0) {
      local_188 = local_190;
      operator_delete(local_190);
    }
    if (local_178 != (void *)0x0) {
      local_170 = local_178;
      operator_delete(local_178);
    }
    iVar2 = *param_6;
    FUN_002ce2c4(&local_1a8,&DAT_0052fbd0);
    FUN_0037d280(&local_1c0,&local_120);
    fVar10 = fVar10 + 0.0;
    fVar12 = fVar12 - param_1;
    fVar14 = fVar14 + 0.0;
    FUN_0039e4d4(fVar10 - fVar16,fVar12 - fVar18,fVar14 - param_2,fVar10,fVar12,fVar14,iVar2 + 8,
                 param_4,param_5,&local_1a8,&local_1c0);
    if (local_1c0 != (void *)0x0) {
      local_1b8 = local_1c0;
      operator_delete(local_1c0);
    }
    if (local_1a8 != (void *)0x0) {
      local_1a0 = local_1a8;
      operator_delete(local_1a8);
    }
    iVar2 = *param_6;
    FUN_002ce2c4(&local_1d8,&DAT_0052fbd0);
    FUN_0037d280(&local_1f0,&local_d8);
    FUN_0039e4d4(fVar19,fVar15,fVar17,fVar10,fVar12,fVar14,iVar2 + 0xc,param_4,param_5,&local_1d8,
                 &local_1f0);
    if (local_1f0 != (void *)0x0) {
      local_1e8 = local_1f0;
      operator_delete(local_1f0);
    }
    if (local_1d8 != (void *)0x0) {
      local_1d0 = local_1d8;
      operator_delete(local_1d8);
    }
    *param_6 = *param_6 + 0x10;
    if (local_120 != (void *)0x0) {
      local_118 = local_120;
      operator_delete(local_120);
    }
    if (local_108 != (void *)0x0) {
      local_100 = local_108;
      operator_delete(local_108);
    }
    if (local_f0 != (char *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
    if (local_d8 == (void *)0x0) goto LAB_003a061c;
    local_d0 = local_d8;
    pvVar5 = local_d8;
  }
  operator_delete(pvVar5);
LAB_003a061c:
  if (*(long *)(lVar3 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a0e1c  FUN_003a0e1c  size=1200

void FUN_003a0e1c(float param_1,float param_2,long *param_3,undefined8 param_4,undefined8 param_5,
                 ulong param_6)

{
  float *pfVar1;
  long lVar2;
  void *pvVar3;
  void *__dest;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  void *local_170;
  void *local_168;
  void *local_158;
  void *local_150;
  void *local_140;
  void *local_138;
  void *local_128;
  void *local_120;
  void *local_110;
  void *local_108;
  void *local_f8;
  void *local_f0;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  void *local_b0;
  void *local_a8;
  void *local_a0;
  char *local_98;
  undefined8 uStack_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_3;
  if ((ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_98 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildVerticalBoxOutlineFrontMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, const float, bool, float)"
    ;
    uStack_90 = 0xda;
    auVar20 = FUN_002e2f90(&local_98);
    pvVar3 = auVar20._8_8_;
    if ((void *)0xffffffffffffffef < pvVar3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (pvVar3 < (void *)0x17) {
      __dest = (void *)((ulong)&local_b0 | 1);
      local_b0 = (void *)CONCAT71(local_b0._1_7_,(char)(auVar20._8_4_ << 1));
      if (pvVar3 != (void *)0x0) goto LAB_003a1234;
    }
    else {
      uVar4 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      __dest = operator_new(uVar4);
      local_b0 = (void *)(uVar4 | 1);
      local_a8 = pvVar3;
      local_a0 = __dest;
LAB_003a1234:
      memcpy(__dest,auVar20._0_8_,(size_t)pvVar3);
    }
    *(undefined1 *)((long)__dest + (long)pvVar3) = 0;
    pvVar3 = (void *)((ulong)&local_b0 | 1);
    if (((ulong)local_b0 & 1) != 0) {
      pvVar3 = local_a0;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar3);
    pvVar3 = local_a0;
    if (((ulong)local_b0 & 1) == 0) goto LAB_003a1288;
  }
  else {
    fVar16 = *pfVar1;
    fVar17 = pfVar1[1];
    fVar18 = pfVar1[2];
    fVar5 = pfVar1[3];
    fVar8 = pfVar1[4];
    fVar11 = pfVar1[5];
    fVar9 = fVar8 - fVar17;
    fVar6 = fVar5 - fVar16;
    fVar12 = fVar11 - fVar18;
    fVar13 = SQRT(fVar9 * fVar9 + fVar6 * fVar6 + fVar12 * fVar12);
    fVar19 = 1.0 / fVar13;
    if (fVar13 == 0.0) {
      fVar19 = fVar13;
    }
    fVar6 = fVar6 * fVar19;
    fVar7 = fVar12 * fVar19 * 0.0;
    fVar14 = -(fVar9 * fVar19) - fVar7;
    fVar7 = fVar6 + fVar7;
    fVar15 = fVar6 * 0.0 - fVar9 * fVar19 * 0.0;
    fVar10 = SQRT(fVar7 * fVar7 + fVar14 * fVar14 + fVar15 * fVar15);
    fVar13 = 1.0 / fVar10;
    if (fVar10 == 0.0) {
      fVar13 = fVar10;
    }
    fVar10 = fVar7 * fVar13 * param_2;
    fVar7 = -(fVar7 * fVar13 * param_2);
    if (0.0 <= fVar10) {
      fVar7 = fVar10;
    }
    local_b0 = (void *)0x0;
    local_a8 = (void *)0x0;
    local_a0 = (void *)0x0;
    if ((param_6 & 1) != 0) {
      local_98 = (char *)0x0;
      uStack_90 = 0;
      FUN_002e6cf8(&local_b0,&local_98,&local_88);
    }
    FUN_002ce2c4(&local_c8,&DAT_0052fbd0);
    FUN_0037d280(&local_e0,&local_b0);
    fVar10 = fVar14 * fVar13 * param_2;
    fVar13 = fVar15 * fVar13 * param_2;
    FUN_0039e4d4(fVar16,fVar17,fVar18,0,param_4,param_5,&local_c8,&local_e0);
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      operator_delete(local_e0);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      operator_delete(local_c8);
    }
    FUN_002ce2c4(&local_f8,&DAT_0052fbd0);
    FUN_0037d280(&local_110,&local_b0);
    fVar9 = fVar9 * fVar19 * param_2;
    fVar19 = fVar12 * fVar19 * param_2;
    FUN_0039e4d4(fVar16,fVar17,fVar18,fVar16 + fVar6 * param_2,fVar17 + fVar9,fVar18 + fVar19,4,
                 param_4,param_5,&local_f8,&local_110);
    if (local_110 != (void *)0x0) {
      local_108 = local_110;
      operator_delete(local_110);
    }
    if (local_f8 != (void *)0x0) {
      local_f0 = local_f8;
      operator_delete(local_f8);
    }
    FUN_002ce2c4(&local_128,&DAT_0052fbd0);
    FUN_0037d280(&local_140,&local_b0);
    FUN_0039e4d4(fVar5 - fVar6 * param_2,fVar8 - fVar9,fVar11 - fVar19,8,param_4,param_5,&local_128,
                 &local_140);
    if (local_140 != (void *)0x0) {
      local_138 = local_140;
      operator_delete(local_140);
    }
    if (local_128 != (void *)0x0) {
      local_120 = local_128;
      operator_delete(local_128);
    }
    FUN_002ce2c4(&local_158,&DAT_0052fbd0);
    FUN_0037d280(&local_170,&local_b0);
    FUN_0039e4d4((fVar16 + 0.0) - fVar10,(fVar17 + param_1) - fVar7,(fVar18 + 0.0) - fVar13,
                 (fVar5 + 0.0) - fVar10,(fVar8 + param_1) - fVar7,(fVar11 + 0.0) - fVar13,0xc,
                 param_4,param_5,&local_158,&local_170);
    if (local_170 != (void *)0x0) {
      local_168 = local_170;
      operator_delete(local_170);
    }
    if (local_158 != (void *)0x0) {
      local_150 = local_158;
      operator_delete(local_158);
    }
    if (local_b0 == (void *)0x0) goto LAB_003a1288;
    local_a8 = local_b0;
    pvVar3 = local_b0;
  }
  operator_delete(pvVar3);
LAB_003a1288:
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a13c4  FUN_003a13c4  size=608

void FUN_003a13c4(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  float *pfVar1;
  long lVar2;
  void *pvVar3;
  void *__dest;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  char *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if ((ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_b0 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildHorizontalBoxMesh(const std::vector<Vector3f> &, float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, bool)"
    ;
    uStack_a8 = 0xc3;
    auVar11 = FUN_002e2f90(&local_b0);
    pvVar3 = auVar11._8_8_;
    if ((void *)0xffffffffffffffef < pvVar3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (pvVar3 < (void *)0x17) {
      __dest = (void *)((ulong)&local_a0 | 1);
      local_a0 = (void *)CONCAT71(local_a0._1_7_,(char)(auVar11._8_4_ << 1));
      if (pvVar3 != (void *)0x0) goto LAB_003a158c;
    }
    else {
      uVar4 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      __dest = operator_new(uVar4);
      local_a0 = (void *)(uVar4 | 1);
      local_98 = pvVar3;
      local_90 = __dest;
LAB_003a158c:
      memcpy(__dest,auVar11._0_8_,(size_t)pvVar3);
    }
    *(undefined1 *)((long)__dest + (long)pvVar3) = 0;
    pvVar3 = (void *)((ulong)&local_a0 | 1);
    if (((ulong)local_a0 & 1) != 0) {
      pvVar3 = local_90;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar3);
    pvVar3 = local_90;
    if (((ulong)local_a0 & 1) == 0) goto LAB_003a15e0;
  }
  else {
    fVar5 = *pfVar1;
    fVar6 = pfVar1[1];
    fVar7 = pfVar1[2];
    fVar8 = pfVar1[3];
    fVar9 = pfVar1[4];
    fVar10 = pfVar1[5];
    FUN_00382984(fVar8 - fVar5,fVar9 - fVar6,fVar10 - fVar7,param_1);
    local_a0 = (void *)0x0;
    local_98 = (void *)0x0;
    local_90 = (void *)0x0;
    if ((param_5 & 1) != 0) {
      uStack_a8 = 0x3fc90fdb00000000;
      local_b0 = (char *)0x3fc90fdb;
      FUN_002e6cf8(&local_a0,&local_b0,&local_a0);
    }
    FUN_002ce2c4(&local_c8,&DAT_0052fbd0);
    FUN_0037d280(&local_e0,&local_a0);
    FUN_0039e4d4(fVar5,fVar6,fVar7,fVar8,fVar9,fVar10,0,param_3,param_4,&local_c8,&local_e0);
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      operator_delete(local_e0);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      operator_delete(local_c8);
    }
    if (local_a0 == (void *)0x0) goto LAB_003a15e0;
    local_98 = local_a0;
    pvVar3 = local_a0;
  }
  operator_delete(pvVar3);
LAB_003a15e0:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a168c  FUN_003a168c  size=452

void FUN_003a168c(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5)

{
  float *pfVar1;
  long lVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  char *local_a0;
  undefined8 uStack_98;
  ulong local_90;
  ulong local_88;
  void *local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar5 = *pfVar1;
    fVar6 = pfVar1[1];
    fVar7 = pfVar1[2];
    fVar8 = pfVar1[3];
    fVar9 = pfVar1[4];
    fVar10 = pfVar1[5];
    FUN_00382984(fVar8 - fVar5,fVar9 - fVar6,fVar10 - fVar7,param_1);
    local_90 = local_90 & 0xffffffff00000000;
    FUN_003a080c(fVar5,fVar6,fVar7,fVar8,fVar9,fVar10,param_3,param_4,&local_90,param_5 & 1);
    goto LAB_003a180c;
  }
  local_a0 = 
  "static void OVR::Guardian::GuardianSurfaceUtil::BuildHorizontalBoxOutlineMesh(const std::vector<Vector3f> &, float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, bool, float)"
  ;
  uStack_98 = 0xd1;
  auVar11 = FUN_002e2f90(&local_a0);
  __n = auVar11._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_90 | 1);
    local_90 = CONCAT71(local_90._1_7_,(char)(auVar11._8_4_ << 1));
    if (__n != 0) goto LAB_003a17b8;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_90 = uVar4 | 1;
    local_88 = __n;
    local_80 = pvVar3;
LAB_003a17b8:
    memcpy(pvVar3,auVar11._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar3 = local_80;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
               ,"[%s] Invalid surface points.",pvVar3);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
LAB_003a180c:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003c4484  FUN_003c4484  size=832

void FUN_003c4484(long *param_1,long param_2,long *param_3,undefined8 param_4,byte *param_5,
                 undefined8 param_6)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  int iVar5;
  long lVar6;
  code *pcVar7;
  __shared_weak_count *p_Var8;
  __shared_weak_count *p_Var9;
  byte *local_e0;
  __shared_weak_count *local_d8;
  byte local_d0 [16];
  void *local_c0;
  byte *local_b8;
  __shared_weak_count *p_Stack_b0;
  undefined1 auStack_a8 [8];
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  bVar2 = *param_5;
  if ((bVar2 & 1) == 0) {
    iVar5 = strcmp((char *)(param_5 + 1)," ");
    if ((iVar5 != 0) && (bVar2 >> 1 != 0)) {
LAB_003c450c:
      if (*param_3 == 0) {
        lVar6 = *(long *)(param_2 + 8);
        lVar1 = *(long *)(param_2 + 0x10);
        if (lVar1 != 0) {
          FUN_00506170(1,lVar1 + 8);
        }
        p_Var9 = (__shared_weak_count *)param_3[1];
        *param_3 = lVar6;
        param_3[1] = lVar1;
        if ((p_Var9 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var9 + 8), lVar6 == 0)) {
          (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
        }
      }
      (**(code **)(*(long *)*param_3 + 0x70))(local_d0);
      FUN_003c5dcc(&local_b8,auStack_a8,param_4,param_5,local_d0);
      p_Var9 = p_Stack_b0;
      pbVar4 = local_b8;
      local_b8 = (byte *)0x0;
      p_Stack_b0 = (__shared_weak_count *)0x0;
      if ((local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      FUN_002ecb10(alStack_a0,param_6);
      (**(code **)(*(long *)pbVar4 + 0x38))(pbVar4,alStack_a0);
      if (alStack_a0 == local_80) {
        pcVar7 = *(code **)(*local_80 + 0x20);
LAB_003c4638:
        (*pcVar7)();
      }
      else if (local_80 != (long *)0x0) {
        pcVar7 = *(code **)(*local_80 + 0x28);
        goto LAB_003c4638;
      }
      (**(code **)(*(long *)pbVar4 + 0x70))(local_d0,pbVar4);
      lVar6 = FUN_003c5f88(param_2 + 0x28,local_d0);
      if ((local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      if (param_2 + 0x30 == lVar6) {
        (**(code **)(*(long *)pbVar4 + 0x70))(local_d0,pbVar4);
        local_b8 = local_d0;
        lVar6 = FUN_003c6094(param_2 + 0x28,local_d0,&DAT_0024b333,&local_b8,auStack_a8);
        if (p_Var9 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var9 + 8);
        }
        p_Var8 = *(__shared_weak_count **)(lVar6 + 0x40);
        *(byte **)(lVar6 + 0x38) = pbVar4;
        *(__shared_weak_count **)(lVar6 + 0x40) = p_Var9;
        if ((p_Var8 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var8 + 8), lVar6 == 0)) {
          (**(code **)(*(long *)p_Var8 + 0x10))(p_Var8);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
        }
        if ((local_d0[0] & 1) != 0) {
          operator_delete(local_c0);
        }
        param_3 = (long *)*param_3;
        local_e0 = pbVar4;
        local_d8 = p_Var9;
        if (p_Var9 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var9 + 8);
        }
        (**(code **)(*param_3 + 0x48))(param_3,&local_e0);
        p_Var8 = local_d8;
        if ((local_d8 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar6 == 0)) {
          (**(code **)(*(long *)p_Var8 + 0x10))(p_Var8);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
        }
        *param_1 = (long)pbVar4;
        param_1[1] = (long)p_Var9;
      }
      else {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                     "There is already a node with this name.");
        *param_1 = 0;
        param_1[1] = 0;
        if ((p_Var9 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var9 + 8), lVar6 == 0)) {
          (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
        }
      }
      goto LAB_003c45b4;
    }
  }
  else {
    iVar5 = strcmp(*(char **)(param_5 + 0x10)," ");
    if ((iVar5 != 0) && (*(long *)(param_5 + 8) != 0)) goto LAB_003c450c;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
               "Invalid Node Name for Transform");
  *param_1 = 0;
  param_1[1] = 0;
LAB_003c45b4:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003c505c  FUN_003c505c  size=312

void FUN_003c505c(undefined8 *param_1,long param_2,byte *param_3)

{
  long lVar1;
  long lVar2;
  allocator *paVar3;
  ulong uVar4;
  long lVar5;
  byte *pbVar6;
  basic_string local_60 [16];
  void *local_50;
  undefined1 auStack_48 [8];
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_3 & 1) == 0) {
    pbVar6 = param_3 + 1;
    uVar4 = (ulong)(*param_3 >> 1);
  }
  else {
    uVar4 = *(ulong *)(param_3 + 8);
    pbVar6 = *(byte **)(param_3 + 0x10);
  }
  lVar5 = uVar4 << 0x20;
  do {
    if (uVar4 == 0) {
      paVar3 = (allocator *)0xffffffffffffffff;
      goto LAB_003c50cc;
    }
    lVar2 = uVar4 - 1;
    lVar5 = lVar5 + -0x100000000;
    uVar4 = uVar4 - 1;
  } while (pbVar6[lVar2] != 0x2f);
  paVar3 = (allocator *)(lVar5 >> 0x20);
LAB_003c50cc:
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_60,(ulong)param_3,0,paVar3);
  lVar5 = FUN_003c5f88(param_2 + 0x28,local_60);
  if (param_2 + 0x30 == lVar5) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                 "Transform Node parent not found. Node may have already been removed.");
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    local_40 = local_60;
    lVar5 = FUN_003c6498(param_2 + 0x28,local_60,&DAT_0024b333,&local_40,auStack_48);
    *param_1 = *(undefined8 *)(lVar5 + 0x38);
    lVar5 = *(long *)(lVar5 + 0x40);
    param_1[1] = lVar5;
    if (lVar5 != 0) {
      FUN_00506170(1,lVar5 + 8);
    }
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c5328  FUN_003c5328  size=756

void FUN_003c5328(long *param_1,undefined8 *param_2,ulong *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  __shared_weak_count *p_Var3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  __shared_weak_count *p_Var9;
  ulong local_c8;
  __shared_weak_count *local_c0;
  void *local_b8;
  undefined8 local_b0;
  __shared_weak_count *local_a8;
  undefined8 local_a0;
  __shared_weak_count *local_98;
  undefined8 local_90;
  __shared_weak_count *local_88;
  byte local_80 [16];
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  plVar8 = (long *)*param_2;
  if (plVar8 == (long *)0x0) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                 "Cannot delete invalid transform node.");
  }
  else {
    if (*param_3 == 0) {
      (**(code **)(*plVar8 + 0x70))(local_80,plVar8);
      FUN_003c505c(&local_c8,param_1,local_80);
      p_Var3 = local_c0;
      uVar5 = local_c8;
      local_c8 = 0;
      local_c0 = (__shared_weak_count *)0x0;
      p_Var9 = (__shared_weak_count *)param_3[1];
      *param_3 = uVar5;
      param_3[1] = (ulong)p_Var3;
      if ((p_Var9 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var9 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      p_Var3 = local_c0;
      if ((local_c0 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_c0 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      if ((local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      if (*param_3 == 0) goto LAB_003c55e8;
      plVar8 = (long *)*param_2;
    }
    puVar7 = (undefined8 *)(**(code **)(*plVar8 + 0x50))(plVar8);
    puVar2 = (undefined8 *)puVar7[1];
    for (puVar7 = (undefined8 *)*puVar7; puVar7 != puVar2; puVar7 = puVar7 + 2) {
      uVar1 = *puVar7;
      p_Var3 = (__shared_weak_count *)puVar7[1];
      if (p_Var3 == (__shared_weak_count *)0x0) {
        local_88 = (__shared_weak_count *)0x0;
        local_90 = uVar1;
      }
      else {
        FUN_00506170(1,p_Var3 + 8);
        local_90 = uVar1;
        local_88 = p_Var3;
        FUN_00506170(1,p_Var3 + 8);
      }
      local_a0 = *param_2;
      local_98 = (__shared_weak_count *)param_2[1];
      if (local_98 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_98 + 8);
      }
      (**(code **)(*param_1 + 0x58))(param_1,&local_90,&local_a0);
      p_Var9 = local_98;
      if ((local_98 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      p_Var9 = local_88;
      if ((local_88 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
    local_b0 = *param_2;
    plVar8 = (long *)*param_3;
    local_a8 = (__shared_weak_count *)param_2[1];
    if (local_a8 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_a8 + 8);
    }
    (**(code **)(*plVar8 + 0x78))(plVar8,&local_b0);
    p_Var3 = local_a8;
    if ((local_a8 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
    (**(code **)(*(long *)*param_2 + 0x70))(&local_c8);
    FUN_003c65c0(param_1 + 5,&local_c8);
    if ((local_c8 & 1) != 0) {
      operator_delete(local_b8);
    }
  }
LAB_003c55e8:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c5714  FUN_003c5714  size=564

void FUN_003c5714(long param_1,long *param_2)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  __shared_weak_count *this;
  __shared_weak_count *p_Var7;
  ulong local_c0 [2];
  void *local_b0;
  undefined4 local_a8;
  undefined1 *local_98;
  __shared_weak_count *local_90;
  undefined1 auStack_88 [8];
  undefined **local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x78))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  local_b0 = (void *)0x0;
  local_c0[1] = 0x3f80000000000000;
  local_c0[0] = 0;
  local_a8 = 0;
  FUN_003c66d0(&local_98,auStack_88,local_c0,&PTR_DAT_00512700,&DAT_00232a58);
  p_Var7 = local_90;
  puVar2 = local_98;
  local_98 = (undefined1 *)0x0;
  local_90 = (__shared_weak_count *)0x0;
  this = *(__shared_weak_count **)(param_1 + 0x10);
  *(undefined1 **)(param_1 + 8) = puVar2;
  *(__shared_weak_count **)(param_1 + 0x10) = p_Var7;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  p_Var7 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  (**(code **)(**(long **)(param_1 + 8) + 0x70))(local_c0);
  local_98 = (undefined1 *)local_c0;
  lVar5 = FUN_003c6094(param_1 + 0x28,local_c0,&DAT_0024b333,&local_98,auStack_88);
  uVar3 = *(undefined8 *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 != 0) {
    FUN_00506170(1,lVar4 + 8);
  }
  p_Var7 = *(__shared_weak_count **)(lVar5 + 0x40);
  *(undefined8 *)(lVar5 + 0x38) = uVar3;
  *(long *)(lVar5 + 0x40) = lVar4;
  if ((p_Var7 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var7 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  uVar3 = FUN_002ebfe4();
  FUN_002ca5f0(local_c0,"GuardianTransformHierarchy");
  local_80 = &PTR_FUN_00512938;
  uStack_70 = 1;
  local_78 = 0x38;
  local_68 = param_1;
  local_60 = &local_80;
  FUN_002fdfcc(uVar3,local_c0,&local_80);
  if (&local_80 == local_60) {
    pcVar6 = (code *)(*local_60)[4];
  }
  else {
    if (local_60 == (undefined ***)0x0) goto LAB_003c590c;
    pcVar6 = (code *)(*local_60)[5];
  }
  (*pcVar6)();
LAB_003c590c:
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00410bd4  UpdateWorldSpacePolygons  size=672

/* OVR::Guardian::GuardianData::UpdateWorldSpacePolygons() */

void __thiscall OVR::Guardian::GuardianData::UpdateWorldSpacePolygons(GuardianData *this)

{
  GuardianData *pGVar1;
  long *plVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
                    /* try { // try from 00410bdc to 00510d97 has its CatchHandler @ 00410bdc
                       catch() { ... } // from try @ 00410bdc with catch @ 00410bdc
                       catch() { ... } // from try @ 00410e2c with catch @ 00410bdc */
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (*(long *)(this + 0x110) - *(long *)(this + 0x108) ==
      *(long *)(this + 0xf8) - *(long *)(this + 0xf0)) {
    if ((this[0x68] != (GuardianData)0x0) && (this[0x8c] != (GuardianData)0x0)) {
      pGVar1 = this + 0x48;
      this[0x68] = this[0x8c];
      *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x74);
      *(undefined8 *)pGVar1 = *(undefined8 *)(this + 0x6c);
      *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0x84);
      *(undefined8 *)(this + 0x58) = *(undefined8 *)(this + 0x7c);
      FUN_0032f514(pGVar1,this + 0xcc);
      FUN_002dfe88(&local_a8,*(undefined4 *)(this + 0x34),pGVar1);
      if ((GuardianData *)&local_a8 != this + 0x20) {
        *(ulong *)(this + 0x28) = CONCAT44(uStack_9c,uStack_a0);
        *(undefined8 *)(this + 0x20) = local_a8;
        *(undefined4 *)(this + 0x38) = uStack_90;
        *(undefined8 *)(this + 0x30) = local_98;
      }
      *(undefined4 *)(this + 0x40) = 0x40a00000;
      *(float *)(this + 0x3c) = *(float *)(this + 0x60) - *(float *)(this + 0x58);
      *(float *)(this + 0x44) = *(float *)(this + 100) - *(float *)(this + 0x5c);
    }
    FUN_002cec8c(&local_a8,this + 0xcc);
    uStack_9c = *(undefined4 *)(this + 0xdc);
    uStack_8c = *(undefined4 *)(this + 0xe0);
    uStack_e8 = CONCAT44(uStack_9c,uStack_a0);
    uStack_7c = *(undefined4 *)(this + 0xe4);
    uStack_d8 = CONCAT44(uStack_8c,uStack_90);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_f0 = local_a8;
    uStack_e0 = local_98;
    local_d0 = local_88;
    uStack_b8 = uStack_70;
    uStack_c0 = local_78;
    lVar7 = *(long *)(this + 0x108);
    if (*(long *)(this + 0x110) != lVar7) {
      uVar11 = 0;
      uVar15 = local_a8;
      uVar16 = local_98;
      do {
        plVar2 = (long *)(lVar7 + uVar11 * 0x18);
        lVar8 = *plVar2;
        lVar5 = plVar2[1];
        plVar2 = (long *)(*(long *)(this + 0xf0) + uVar11 * 0x18);
        if (lVar5 - lVar8 == plVar2[1] - *plVar2) {
          if (lVar5 != lVar8) {
            uVar9 = 1;
            uVar13 = 0;
            do {
              uVar12 = uVar9;
              uVar14 = FUN_002e4894(&local_f0,lVar8 + uVar13 * 0xc);
              puVar3 = (undefined4 *)
                       (*(long *)(*(long *)(this + 0xf0) + uVar11 * 0x18) + uVar13 * 0xc);
              *puVar3 = uVar14;
              puVar3[1] = (int)uVar15;
              puVar3[2] = (int)uVar16;
              puVar3 = (undefined4 *)
                       (*(long *)(*(long *)(this + 0xf0) + uVar11 * 0x18) + uVar13 * 0xc);
              uVar14 = puVar3[2];
              puVar4 = (undefined4 *)
                       (*(long *)(*(long *)(this + 0x120) + uVar11 * 0x18) + uVar13 * 8);
              *puVar4 = *puVar3;
              puVar4[1] = uVar14;
              lVar7 = *(long *)(this + 0x108);
                    /* try { // try from 00410d98 to 00510dc3 has its CatchHandler @ 00410e6c */
              plVar2 = (long *)(lVar7 + uVar11 * 0x18);
              lVar8 = *plVar2;
              uVar10 = (plVar2[1] - lVar8 >> 2) * -0x5555555555555555;
              uVar9 = (ulong)((int)uVar12 + 1);
              uVar13 = uVar12;
            } while (uVar12 <= uVar10 && uVar10 - uVar12 != 0);
          }
        }
        else if ((DAT_00526618 & 0xe) != 0) {
                    /* try { // try from 00410ddc to 00510e2b has its CatchHandler @ 00410e68 */
          arvr::logging::detail::
          LogFormatter<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
          fmtAndLog<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                    (&PTR_s_arvr_apps_VrGuardianService_Src__00526608,2,
                     "Guardian polygon with index {} mismatch in world space and anchor space! AnchorUuid: {}"
                     ,0x57,uVar11,*(undefined8 *)(this + 0xa0),*(undefined8 *)(this + 0xa8));
          lVar7 = *(long *)(this + 0x108);
        }
        uVar11 = (ulong)((int)uVar11 + 1);
        uVar9 = (*(long *)(this + 0x110) - lVar7 >> 3) * -0x5555555555555555;
      } while (uVar11 <= uVar9 && uVar9 - uVar11 != 0);
    }
  }
  else if ((DAT_00526618 & 0xe) != 0) {
                    /* try { // try from 00410e2c to 00510e87 has its CatchHandler @ 00410bdc */
    arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
              (&PTR_s_arvr_apps_VrGuardianService_Src__00526608,2,
               "Guardian polygons mismatch in world space and anchor space! AnchorUuid: {}",0x4a,
               *(undefined8 *)(this + 0xa0),*(undefined8 *)(this + 0xa8));
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 00410ddc with catch @ 00410e68 */
                    /* catch() { ... } // from try @ 00410d98 with catch @ 00410e6c */
  return;
}


// ==== 00410e74  UpdateWorldSpacePolygons  size=256

/* OVR::Guardian::SurfaceData::UpdateWorldSpacePolygons() */

void __thiscall OVR::Guardian::SurfaceData::UpdateWorldSpacePolygons(SurfaceData *this)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
                    /* try { // try from 00410e88 to 00510eab has its CatchHandler @ 00410e88
                       catch() { ... } // from try @ 00410e88 with catch @ 00410e88
                       catch() { ... } // from try @ 00410f8c with catch @ 00410e88 */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_002cec8c(&local_88,this + 0x50);
  uStack_7c = *(undefined4 *)(this + 0x60);
                    /* try { // try from 00410eac to 00510f8b has its CatchHandler @ 00410ff8 */
  uStack_6c = *(undefined4 *)(this + 100);
  uStack_c8 = CONCAT44(uStack_7c,uStack_80);
  uStack_5c = *(undefined4 *)(this + 0x68);
  uStack_b8 = CONCAT44(uStack_6c,uStack_70);
  uStack_a8 = CONCAT44(uStack_5c,uStack_60);
  local_d0 = local_88;
  uStack_c0 = local_78;
  local_b0 = local_68;
  uStack_98 = uStack_50;
  uStack_a0 = local_58;
  FUN_002db334(this + 8,(*(long *)(this + 0x28) - *(long *)(this + 0x20) >> 2) * -0x5555555555555555
              );
  lVar3 = *(long *)(this + 0x20);
  if (*(long *)(this + 0x28) != lVar3) {
    lVar4 = 0;
    uVar5 = 0;
    uVar7 = local_88;
    uVar8 = local_78;
    do {
      uVar6 = FUN_002e4894(&local_d0,lVar3 + lVar4);
      uVar5 = uVar5 + 1;
      puVar1 = (undefined4 *)(*(long *)(this + 8) + lVar4);
      *puVar1 = uVar6;
      puVar1[1] = (int)uVar7;
      puVar1[2] = (int)uVar8;
      lVar3 = *(long *)(this + 0x20);
      lVar4 = lVar4 + 0xc;
    } while (uVar5 < (ulong)((*(long *)(this + 0x28) - lVar3 >> 2) * -0x5555555555555555));
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465390  addGeometryInstanceToProjectionSurface  size=240

/* mr::MrCompositionLayerMrService::addGeometryInstanceToProjectionSurface(mr::TriangleMeshGeometryInstance*)
    */

int __thiscall
mr::MrCompositionLayerMrService::addGeometryInstanceToProjectionSurface
          (MrCompositionLayerMrService *this,TriangleMeshGeometryInstance *param_1)

{
  MrCompositionLayerMrService *pMVar1;
  int iVar2;
  long *plVar3;
  MrCompositionLayerMrService *pMVar4;
  MrCompositionLayerMrService *pMVar5;
  long lVar6;
  
  if (*(int *)(this + 0x38) == 1) {
    pMVar4 = *(MrCompositionLayerMrService **)(this + 0x70);
    pMVar1 = this + 0x68;
    if (pMVar4 == pMVar1) {
LAB_004653e0:
      if (pMVar4 != pMVar1) {
        return -3;
      }
    }
    else {
      do {
        if (*(TriangleMeshGeometryInstance **)(pMVar4 + 0x10) == param_1) goto LAB_004653e0;
        pMVar4 = *(MrCompositionLayerMrService **)(pMVar4 + 8);
      } while (pMVar4 != pMVar1);
    }
    pMVar5 = *(MrCompositionLayerMrService **)(this + 0x58);
    pMVar4 = this + 0x50;
    if (pMVar5 == pMVar4) {
LAB_00465414:
      if (pMVar5 != pMVar4) {
                    /* try { // try from 00465428 to 0056549b has its CatchHandler @ 00465428
                       catch() { ... } // from try @ 00465428 with catch @ 00465428
                       catch() { ... } // from try @ 004654c0 with catch @ 00465428
                       catch() { ... } // from try @ 00465540 with catch @ 00465428 */
        iVar2 = (**(code **)(**(long **)(this + 0x30) + 0x50))
                          (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c),
                           *(undefined4 *)(param_1 + 0x18));
        if (-1 < iVar2) {
          plVar3 = operator_new(0x18);
          plVar3[1] = (long)pMVar1;
          plVar3[2] = (long)param_1;
          lVar6 = *(long *)(this + 0x68);
          *plVar3 = lVar6;
          *(long **)(lVar6 + 8) = plVar3;
          *(long **)(this + 0x68) = plVar3;
          *(long *)(this + 0x78) = *(long *)(this + 0x78) + 1;
          return iVar2;
        }
        return iVar2;
      }
    }
    else {
      do {
        if (pMVar5 + 0x10 == (MrCompositionLayerMrService *)param_1) goto LAB_00465414;
        pMVar5 = *(MrCompositionLayerMrService **)(pMVar5 + 8);
      } while (pMVar5 != pMVar4);
    }
  }
  return -3;
}


// ==== 00465480  addGeometryInstanceToProjectionSurface  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::addGeometryInstanceToProjectionSurface(mr::TriangleMeshGeometryInstance*)
    */

void __thiscall
mr::MrCompositionLayerMrService::addGeometryInstanceToProjectionSurface
          (MrCompositionLayerMrService *this,TriangleMeshGeometryInstance *param_1)

{
  addGeometryInstanceToProjectionSurface(this + -0x18,param_1);
  return;
}


// ==== 00469f94  addGeometryInstanceToSurface  size=224

/* mr::InternalServiceClientImpl::addGeometryInstanceToSurface(int, int) */

void __thiscall
mr::InternalServiceClientImpl::addGeometryInstanceToSurface
          (InternalServiceClientImpl *this,int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_40;
  undefined1 local_38 [4];
  int local_34;
  int iStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38[0] = 9;
  local_40 = 0xffffffff;
  local_34 = param_1;
  iStack_30 = param_2;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrPresentationOperationTraced(uVar3,local_38,&local_40,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_40 & 0xffffffff;
  }
  else {
                    /* try { // try from 00469fec to 00569ff3 has its CatchHandler @ 0046a0d8 */
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 0046a014 to 0056a02b has its CatchHandler @ 0046a0b4 */
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted"
                           ,0x48);
      }
      uVar4 = 0xfffffff5;
    }
    else {
                    /* try { // try from 0046a02c to 0056a113 has its CatchHandler @ 00469ec4 */
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
      }
      uVar4 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a30c  addGeometryInstanceToSurface  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::addGeometryInstanceToSurface(int, int) */

void __thiscall
mr::InternalServiceClientImpl::addGeometryInstanceToSurface
          (InternalServiceClientImpl *this,int param_1,int param_2)

{
  addGeometryInstanceToSurface(this + -0x10,param_1,param_2);
  return;
}


// ==== 0042b7bc  addSurface  size=1148

/* OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface(long, XrSpace_T*, XrSpace_T*,
   XrSession_T*, OVR::Guardian::SurfaceData const&) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface
               (long param_1,XrSpace_T *param_2,XrSpace_T *param_3,XrSession_T *param_4,
               SurfaceData *param_5)

{
  undefined4 *puVar1;
  long lVar2;
  __shared_weak_count *this;
  long *plVar3;
  int iVar4;
  XrSpace_T *pXVar5;
  ulong uVar6;
  long in_x5;
  undefined8 *in_x8;
  __shared_weak_count *this_00;
  ulong uVar7;
  long lVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  long local_158;
  __shared_weak_count *local_150;
  long local_148;
  __shared_weak_count *local_140;
  SurfaceData *local_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [64];
  long *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0042b81c to 0052b8bf has its CatchHandler @ 0042b81c
                       catch() { ... } // from try @ 0042b81c with catch @ 0042b81c
                       catch() { ... } // from try @ 0042b8d8 with catch @ 0042b81c
                       catch() { ... } // from try @ 0042b940 with catch @ 0042b81c */
  uVar7 = (*(long *)(in_x5 + 0x10) - *(long *)(in_x5 + 8) >> 2) * -0x5555555555555555;
  local_138 = param_5;
  if (4 < (DAT_00527068 & 0xf)) {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,5,"{} Adding new surface with id: {} surface points: {}",0x34,"addSurface"
               ,10,*(undefined4 *)(in_x5 + 4),uVar7);
  }
  if (uVar7 < 2) {
    if ((DAT_00527068 & 0xf) != 0) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
      ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,1,"{} Failed to add surface with invalid surfacePoints. size: {}",0x3d,
                 "addSurface",10,uVar7);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
    goto LAB_0042bc04;
  }
  if (*(uint *)(in_x5 + 4) == 0) {
    placeSurfaceAnchor(param_1,param_2,(XrSession_T **)param_3,(SurfaceData *)&local_138);
  }
  else {
                    /* try { // try from 0042b8c0 to 0052b8d7 has its CatchHandler @ 0042ba08 */
                    /* try { // try from 0042b8d8 to 0052b92f has its CatchHandler @ 0042b81c */
    updateSurfaceAnchor((uint)param_1,(ulong)*(uint *)(in_x5 + 4),param_2,(XrSession_T **)param_3,
                        (SurfaceData *)&local_138);
  }
  plVar3 = local_b0;
  this_00 = (__shared_weak_count *)CONCAT44(uStack_a4,uStack_a8);
  if (local_b0 == (long *)0x0) {
    if ((DAT_00527068 & 0xf) != 0) {
                    /* catch() { ... } // from try @ 0042bab4 with catch @ 0042bb38 */
      FUN_00333f78(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,1,"{} Failed to place new anchor ",0x1e,"addSurface",10);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    FUN_00428cec(&local_148,&local_b0);
    auVar12 = (**(code **)(*plVar3 + 0x18))(plVar3);
    *(undefined1 (*) [16])(local_148 + 0x40) = auVar12;
                    /* try { // try from 0042b930 to 0052b93f has its CatchHandler @ 0042ba00 */
    auVar13 = (**(code **)(*plVar3 + 0x18))(plVar3);
    auVar12._8_8_ = DAT_005429e8;
    auVar12._0_8_ = DAT_005429e0;
                    /* try { // try from 0042b940 to 0052ba43 has its CatchHandler @ 0042b81c */
    if (auVar13 == auVar12) {
LAB_0042b988:
      FUN_002db334(local_148 + 0x20,uVar7);
      lVar8 = local_148;
      FUN_002cec8c(&local_b0,local_148 + 0x50);
      uStack_a4 = *(undefined4 *)(lVar8 + 0x60);
      local_94 = *(undefined4 *)(lVar8 + 100);
      uStack_84 = *(undefined4 *)(lVar8 + 0x68);
      uStack_128 = CONCAT44(uStack_a4,uStack_a8);
      uStack_118 = CONCAT44(local_94,uStack_98);
      uStack_108 = CONCAT44(uStack_84,uStack_88);
      local_130 = local_b0;
      uStack_120 = uStack_a0;
      local_110 = local_90;
      uStack_f8 = uStack_78;
      uStack_100 = uStack_80;
      FUN_003493f4(auStack_f0,&local_130);
      if (0 < (int)uVar7) {
        lVar8 = 0;
        plVar10 = local_b0;
        uVar11 = uStack_a0;
        do {
                    /* catch() { ... } // from try @ 0042b930 with catch @ 0042ba00 */
                    /* catch() { ... } // from try @ 0042b8c0 with catch @ 0042ba08 */
          uVar9 = FUN_002e4894(auStack_f0,*(long *)(local_148 + 8) + lVar8);
          puVar1 = (undefined4 *)(*(long *)(local_148 + 0x20) + lVar8);
          lVar8 = lVar8 + 0xc;
          *puVar1 = uVar9;
          puVar1[1] = (int)plVar10;
          puVar1[2] = (int)uVar11;
        } while (((uVar7 & 0xffffffff) * 2 + (uVar7 & 0xffffffff)) * 4 - lVar8 != 0);
      }
      local_158 = local_148;
      local_150 = local_140;
      if (local_140 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_140 + 8);
      }
                    /* try { // try from 0042ba44 to 0052bab3 has its CatchHandler @ 0042ba44
                       catch() { ... } // from try @ 0042ba44 with catch @ 0042ba44
                       catch() { ... } // from try @ 0042babc with catch @ 0042ba44 */
      (**(code **)(*plVar3 + 0x58))(plVar3,&local_158);
      this = local_150;
      if ((local_150 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_150 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      iVar4 = *(int *)(in_x5 + 4);
      if (iVar4 == 0) {
        iVar4 = genNewSurfaceId((SpatialAnchorSurfaceContainer *)param_1);
      }
      *(int *)(local_148 + 4) = iVar4;
                    /* try { // try from 0042bab4 to 0052babb has its CatchHandler @ 0042bb38 */
      if (4 < (DAT_00527068 & 0xf)) {
                    /* try { // try from 0042babc to 0052bb73 has its CatchHandler @ 0042ba44 */
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"{} Finished adding new surface {} with id: {} surface points: {}",
                   0x40,"addSurface",10,local_148,*(undefined4 *)(local_148 + 4),
                   (*(long *)(local_148 + 0x10) - *(long *)(local_148 + 8) >> 2) *
                   -0x5555555555555555);
      }
      *in_x8 = plVar3;
      in_x8[1] = this_00;
      this_00 = (__shared_weak_count *)0x0;
    }
    else {
      pXVar5 = (XrSpace_T *)(**(code **)(*plVar3 + 0x20))(plVar3);
      uVar6 = getTransformBaseSpaceFromTargetSpace
                        ((XrSpace_T *)param_4,pXVar5,(long)param_2,(Pose *)(local_148 + 0x50));
      if ((uVar6 & 1) != 0) goto LAB_0042b988;
      if ((DAT_00527068 & 0xf) != 0) {
                    /* try { // try from 0042bb74 to 0052bbb3 has its CatchHandler @ 0042bb74
                       catch() { ... } // from try @ 0042bb74 with catch @ 0042bb74
                       catch() { ... } // from try @ 0042bbd0 with catch @ 0042bb74
                       catch() { ... } // from try @ 0042bc88 with catch @ 0042bb74
                       catch() { ... } // from try @ 0042bd14 with catch @ 0042bb74 */
        FUN_00333f78(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,1,"{} Failed to locate new anchor after placement. ",0x30,
                     "addSurface",10);
      }
      SpatialAnchorContainer::removeAnchorUuid
                ((SpatialAnchorContainer *)param_1,(XrSession_T *)param_5,(Uuid *)(local_148 + 0x40)
                );
      *in_x8 = 0;
      in_x8[1] = 0;
    }
                    /* try { // try from 0042bbb4 to 0052bbbf has its CatchHandler @ 0042bdcc */
    if ((local_140 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,local_140 + 8), lVar8 == 0)) {
                    /* try { // try from 0042bbc8 to 0052bbcf has its CatchHandler @ 0042bd94 */
      (**(code **)(*(long *)local_140 + 0x10))(local_140);
                    /* try { // try from 0042bbd0 to 0052bc7b has its CatchHandler @ 0042bb74 */
      std::__ndk1::__shared_weak_count::__release_weak(local_140);
    }
  }
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
LAB_0042bc04:
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042cbb8  addSurface  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface(long, XrSpace_T*,
   XrSpace_T*, XrSession_T*, OVR::Guardian::SurfaceData const&) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface
          (SpatialAnchorSurfaceContainer *this,long param_1,XrSpace_T *param_2,XrSpace_T *param_3,
          XrSession_T *param_4,SurfaceData *param_5)

{
  addSurface((long)(this + -200),(XrSpace_T *)param_1,param_2,(XrSession_T *)param_3,
             (SurfaceData *)param_4);
  return;
}


// ==== 0042cebc  clearSurface  size=184

/* OVR::Guardian::SpatialAnchorSurfaceContainer::clearSurface(XrSession_T* const&, unsigned int) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::clearSurface(XrSession_T **param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  XrSession_T *pXVar3;
  long *local_58;
  __shared_weak_count *local_50;
  undefined1 local_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  getAnchorBySurfaceId((uint)param_1);
  if (local_58 != (long *)0x0) {
    pXVar3 = *(XrSession_T **)(ulong)param_2;
    local_48 = (**(code **)(*local_58 + 0x18))();
    SpatialAnchorContainer::removeAnchorUuid
              ((SpatialAnchorContainer *)param_1,pXVar3,(Uuid *)local_48);
  }
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042d438  clearSurface  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::clearSurface(XrSession_T*
   const&, unsigned int) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::clearSurface
          (SpatialAnchorSurfaceContainer *this,XrSession_T **param_1,uint param_2)

{
                    /* try { // try from 0042d43c to 0052d44b has its CatchHandler @ 0042da2c */
  clearSurface((XrSession_T **)(this + -200),(uint)param_1);
  return;
}


// ==== 004041c4  createRoomEntityDataFromKeySurfaces  size=272

/* OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromKeySurfaces(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > > const&) */

void OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromKeySurfaces
               (undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,long *param_5
               )

{
  long *plVar1;
  undefined4 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar4 = operator_new(0xe0);
  puVar4[2] = 0;
  *puVar4 = &PTR____shared_ptr_emplace_00517bc0;
  puVar4[1] = 0;
  puVar5 = puVar4 + 3;
  puVar4[4] = 0;
  *puVar5 = 0;
  puVar4[0x10] = 0;
  puVar4[0xf] = 0;
  puVar4[0x12] = 0;
  puVar4[0x11] = 0;
  puVar4[6] = 0;
  puVar4[5] = 0;
  puVar4[8] = 0;
  puVar4[7] = 0;
  puVar4[10] = 0;
  puVar4[9] = 0;
  puVar4[0xc] = 0;
  puVar4[0xb] = 0;
  puVar4[0xe] = 0;
  puVar4[0xd] = 0;
  puVar4[0x14] = 0;
  puVar4[0x13] = 0;
  puVar4[0x16] = 0;
  puVar4[0x15] = 0;
  puVar4[0x18] = 0;
  puVar4[0x17] = 0;
  puVar4[0x1a] = 0;
  puVar4[0x19] = 0;
  puVar4[0x1b] = 0;
  *param_1 = puVar5;
  param_1[1] = puVar4;
  *(undefined8 *)((long)puVar4 + 0x8c) = 0;
  *(undefined8 *)((long)puVar4 + 0x84) = 0x3f800000;
  *(undefined4 *)puVar5 = 0;
  plVar3 = (long *)param_5[1];
                    /* try { // try from 0040425c to 00504297 has its CatchHandler @ 0040425c
                       catch() { ... } // from try @ 0040425c with catch @ 0040425c
                       catch() { ... } // from try @ 004042a0 with catch @ 0040425c */
  for (plVar1 = (long *)*param_5; plVar1 != plVar3; plVar1 = plVar1 + 2) {
    puVar2 = (undefined4 *)puVar5[10];
    if (puVar2 == (undefined4 *)puVar5[0xb]) {
      FUN_002e6988(puVar5 + 9);
    }
    else {
      *puVar2 = *(undefined4 *)(*plVar1 + 4);
      puVar5[10] = puVar2 + 1;
    }
    puVar5 = (undefined8 *)*param_1;
                    /* try { // try from 00404298 to 0050429f has its CatchHandler @ 004042f4 */
                    /* try { // try from 004042a0 to 0050430f has its CatchHandler @ 0040425c */
  }
  puVar5[1] = param_3;
  puVar5[2] = param_4;
  FUN_004038f0(param_1,param_5,*(undefined4 *)(param_2 + 0xd0),param_5);
  return;
}


// ==== 004042ec  createRoomEntityDataFromKeySurfaces  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromKeySurfaces(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > > const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromKeySurfaces(RoomEntityContainer *this)

{
  createRoomEntityDataFromKeySurfaces(this + -200);
  return;
}


// ==== 00465548  enumerateProjectionSurfaces  size=128

/* mr::MrCompositionLayerMrService::enumerateProjectionSurfaces(unsigned int, unsigned int*,
   mr::TriangleMeshGeometryInstance**) const */

undefined8 __thiscall
mr::MrCompositionLayerMrService::enumerateProjectionSurfaces
          (MrCompositionLayerMrService *this,uint param_1,uint *param_2,
          TriangleMeshGeometryInstance **param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  MrCompositionLayerMrService *pMVar4;
  
  if (param_1 == 0) {
    if (param_2 == (uint *)0x0) {
      uVar1 = 0xfffffffd;
    }
    else {
      uVar1 = 0;
      *param_2 = (uint)*(undefined8 *)(this + 0x78);
                    /* catch() { ... } // from try @ 0046549c with catch @ 0046557c
                       catch() { ... } // from try @ 004654f4 with catch @ 0046557c */
    }
  }
  else {
    uVar1 = 0xfffffffd;
    if ((param_2 != (uint *)0x0) && (param_3 != (TriangleMeshGeometryInstance **)0x0)) {
      if ((ulong)param_1 < *(ulong *)(this + 0x78)) {
        uVar1 = 0xfffffff4;
      }
      else {
        *param_2 = (uint)*(ulong *)(this + 0x78);
        uVar1 = 0;
        if (*(long *)(this + 0x78) != 0) {
          uVar2 = 0;
          pMVar4 = this + 0x70;
          do {
            lVar3 = *(long *)pMVar4;
            pMVar4 = (MrCompositionLayerMrService *)(lVar3 + 8);
            param_3[uVar2] = *(TriangleMeshGeometryInstance **)(lVar3 + 0x10);
            uVar2 = uVar2 + 1;
          } while (uVar2 < *(ulong *)(this + 0x78));
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}


// ==== 004655c8  enumerateProjectionSurfaces  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::enumerateProjectionSurfaces(unsigned int,
   unsigned int*, mr::TriangleMeshGeometryInstance**) const */

void __thiscall
mr::MrCompositionLayerMrService::enumerateProjectionSurfaces
          (MrCompositionLayerMrService *this,uint param_1,uint *param_2,
          TriangleMeshGeometryInstance **param_3)

{
  enumerateProjectionSurfaces(this + -0x18,param_1,param_2,param_3);
  return;
}


// ==== 0042ae3c  find<gssdk::GuardianSurfaceType>  size=180

/* std::__ndk1::__hash_const_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   XrSemanticLabelFB>, void*>*>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   XrSemanticLabelFB>, std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, XrSemanticLabelFB>,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, XrSemanticLabelFB>,
   std::__ndk1::equal_to<gssdk::GuardianSurfaceType>, std::__ndk1::hash<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   XrSemanticLabelFB> > >::find<gssdk::GuardianSurfaceType>(gssdk::GuardianSurfaceType const&) const
    */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
::find<gssdk::GuardianSurfaceType>
          (__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
           *this,GuardianSurfaceType *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  uVar2 = *(ulong *)(this + 8);
  if (uVar2 != 0) {
    uVar3 = (ulong)*(int *)param_1;
    uVar8 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar2 >> 
                                                  8)),POPCOUNT((char)uVar2))))))));
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar9 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7);
    if ((uVar9 & 0xffffffff) < 2) {
      uVar4 = uVar2 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar2 <= uVar3) {
        uVar4 = 0;
        if (uVar2 != 0) {
          uVar4 = uVar3 / uVar2;
        }
        uVar4 = uVar3 - uVar4 * uVar2;
      }
    }
    plVar5 = *(long **)(*(long *)this + uVar4 * 8);
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 != (long *)0x0) {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar3) {
            if ((int)plVar5[2] == *(int *)param_1) {
              return plVar5;
            }
          }
          else {
            if ((uVar9 & 0xffffffff) < 2) {
              uVar6 = uVar6 & uVar2 - 1;
            }
            else if (uVar2 <= uVar6) {
              uVar1 = 0;
              if (uVar2 != 0) {
                uVar1 = uVar6 / uVar2;
              }
              uVar6 = uVar6 - uVar1 * uVar2;
            }
            if (uVar6 != uVar4) {
              return (long *)0x0;
            }
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      return (long *)0x0;
    }
  }
                    /* try { // try from 0042aeec to 0052af2f has its CatchHandler @ 0042aeec
                       catch() { ... } // from try @ 0042aeec with catch @ 0042aeec
                       catch() { ... } // from try @ 0042af3c with catch @ 0042aeec */
  return (long *)0x0;
}


// ==== 0043df7c  find<gssdk::GuardianSurfaceType>  size=180

/* std::__ndk1::__hash_const_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceStrings>, void*>*>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceStrings>, std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceStrings>,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,
   std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceStrings>,
   std::__ndk1::equal_to<gssdk::GuardianSurfaceType>, std::__ndk1::hash<gssdk::GuardianSurfaceType>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,
   OVR::Guardian::SurfaceStrings> > >::find<gssdk::GuardianSurfaceType>(gssdk::GuardianSurfaceType
   const&) const */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
::find<gssdk::GuardianSurfaceType>
          (__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
           *this,GuardianSurfaceType *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  uVar2 = *(ulong *)(this + 8);
                    /* try { // try from 0043df80 to 0053df8b has its CatchHandler @ 0043dfd0 */
  if (uVar2 != 0) {
    uVar3 = (ulong)*(int *)param_1;
                    /* try { // try from 0043df8c to 0053e143 has its CatchHandler @ 0043d654 */
    uVar8 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar2 >> 
                                                  8)),POPCOUNT((char)uVar2))))))));
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar9 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7);
    if ((uVar9 & 0xffffffff) < 2) {
      uVar4 = uVar2 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar2 <= uVar3) {
        uVar4 = 0;
        if (uVar2 != 0) {
          uVar4 = uVar3 / uVar2;
        }
        uVar4 = uVar3 - uVar4 * uVar2;
      }
    }
    plVar5 = *(long **)(*(long *)this + uVar4 * 8);
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
                    /* catch() { ... } // from try @ 0043df80 with catch @ 0043dfd0 */
      if (plVar5 != (long *)0x0) {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar3) {
                    /* catch() { ... } // from try @ 0043df70 with catch @ 0043dfe4 */
                    /* catch() { ... } // from try @ 0043def4 with catch @ 0043dfe8 */
                    /* catch() { ... } // from try @ 0043ded4 with catch @ 0043dfec */
            if ((int)plVar5[2] == *(int *)param_1) {
              return plVar5;
            }
          }
          else {
                    /* catch() { ... } // from try @ 0043de88 with catch @ 0043dff4 */
                    /* catch() { ... } // from try @ 0043de58 with catch @ 0043dff8 */
            if ((uVar9 & 0xffffffff) < 2) {
                    /* catch() { ... } // from try @ 0043de38 with catch @ 0043dffc */
              uVar6 = uVar6 & uVar2 - 1;
                    /* catch() { ... } // from try @ 0043de10 with catch @ 0043e000 */
            }
            else {
                    /* catch() { ... } // from try @ 0043ddf8 with catch @ 0043e004 */
                    /* catch() { ... } // from try @ 0043dd7c with catch @ 0043e008 */
              if (uVar2 <= uVar6) {
                    /* catch() { ... } // from try @ 0043dd5c with catch @ 0043e00c */
                uVar1 = 0;
                if (uVar2 != 0) {
                  uVar1 = uVar6 / uVar2;
                }
                    /* catch() { ... } // from try @ 0043dd34 with catch @ 0043e010 */
                uVar6 = uVar6 - uVar1 * uVar2;
              }
            }
                    /* catch() { ... } // from try @ 0043dd10 with catch @ 0043e014 */
                    /* catch() { ... } // from try @ 0043dce0 with catch @ 0043e018 */
            if (uVar6 != uVar4) {
              return (long *)0x0;
            }
          }
                    /* catch() { ... } // from try @ 0043dcc0 with catch @ 0043e01c */
          plVar5 = (long *)*plVar5;
                    /* catch() { ... } // from try @ 0043dc98 with catch @ 0043e020 */
        } while (plVar5 != (long *)0x0);
      }
                    /* catch() { ... } // from try @ 0043dc80 with catch @ 0043e024 */
      return (long *)0x0;
    }
  }
                    /* catch() { ... } // from try @ 0043dc04 with catch @ 0043e028 */
                    /* catch() { ... } // from try @ 0043dbe4 with catch @ 0043e02c */
  return (long *)0x0;
}


// ==== 00412330  format_custom_arg<OVR::Guardian::SurfaceData,fmt::v8::formatter<OVR::Guardian::SurfaceData,char,void>>  size=84

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<OVR::Guardian::SurfaceData, fmt::v8::formatter<OVR::Guardian::SurfaceData,
   char, void> >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<OVR::Guardian::SurfaceData,fmt::v8::formatter<OVR::Guardian::SurfaceData,char,void>>
               (void *param_1,basic_format_parse_context *param_2,basic_format_context *param_3)

{
  long lVar1;
  undefined8 uVar2;
  formatter<OVR::Guardian::SurfaceData,char,void> afStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = formatter<OVR::Guardian::SurfaceData,char,void>::
          format<fmt::v8::basic_format_context<fmt::v8::appender,char>>(afStack_30,param_1,param_3);
  *(undefined8 *)param_3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00412374 to 00512387 has its CatchHandler @ 00412a80 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042ca70  genNewSurfaceId  size=296

/* OVR::Guardian::SpatialAnchorSurfaceContainer::genNewSurfaceId() */

undefined4 __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::genNewSurfaceId(SpatialAnchorSurfaceContainer *this)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long local_13f0;
  __shared_weak_count *p_Stack_13e8;
  undefined8 local_13e0;
  random_device arStack_13d8 [8];
  ulong local_13d0 [624];
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 0042ca90 to 0052ca97 has its CatchHandler @ 0042cd70 */
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0042ca98 to 0052cae7 has its CatchHandler @ 0042c648 */
  std::__ndk1::random_device::random_device(arStack_13d8);
  local_13d0[0] = std::__ndk1::random_device::operator()(arStack_13d8);
  local_13d0[0] = local_13d0[0] & 0xffffffff;
  lVar4 = 1;
  uVar3 = local_13d0[0];
  do {
    uVar3 = (ulong)((int)lVar4 + ((uint)(uVar3 >> 0x1e) ^ (uint)uVar3) * 0x6c078965);
    local_13d0[lVar4] = uVar3;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x270);
  local_50 = 0;
                    /* try { // try from 0042cae8 to 0052caf3 has its CatchHandler @ 0042cd6c */
  local_13e0 = 0xffffffff00000000;
  uVar2 = FUN_00358978(&local_13e0,local_13d0,&local_13e0);
  while( true ) {
                    /* try { // try from 0042cb08 to 0052cb13 has its CatchHandler @ 0042cd68 */
    getAnchorBySurfaceId((uint)this);
    if ((p_Stack_13e8 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Stack_13e8 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Stack_13e8 + 0x10))(p_Stack_13e8);
                    /* try { // try from 0042cb3c to 0052cb3f has its CatchHandler @ 0042ccdc */
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_13e8);
    }
                    /* try { // try from 0042cb40 to 0052cbeb has its CatchHandler @ 0042c648 */
    if (local_13f0 == 0) break;
    uVar2 = FUN_00358978(&local_13e0,local_13d0,&local_13e0);
  }
  std::__ndk1::random_device::~random_device(arStack_13d8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00425f80  getAllSurfaceData  size=172

/* OVR::Guardian::SpatialAnchorPipeline::getAllSurfaceData() */

void OVR::Guardian::SpatialAnchorPipeline::getAllSurfaceData(void)

{
  undefined4 uVar1;
  long lVar2;
  long in_x0;
  ulong uVar3;
  undefined8 *in_x8;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(in_x0 + 0xac);
  FUN_002ca5f0(local_50,"getAllSurfaceData");
  uVar3 = FUN_004215cc(uVar1,5,local_50);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar3 & 1) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
  }
  else {
    (**(code **)(**(long **)(in_x0 + 0x18) + 0x108))();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042dc88  getAllSurfaceData  size=584

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getAllSurfaceData() */

void OVR::Guardian::SpatialAnchorSurfaceContainer::getAllSurfaceData(void)

{
  long *plVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  long in_x0;
  long lVar4;
  vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
  *in_x8;
  long lVar5;
  long lVar6;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 0042dcb0 to 0052dcc3 has its CatchHandler @ 0042dce0 */
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
                    /* try { // try from 0042dcc4 to 0052dcf7 has its CatchHandler @ 0042dc80 */
  std::__ndk1::
  vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
  ::reserve(in_x8,*(ulong *)(in_x0 + 0x18));
  for (lVar6 = *(long *)(in_x0 + 0x10); lVar6 != in_x0 + 8; lVar6 = *(long *)(lVar6 + 8)) {
                    /* catch() { ... } // from try @ 0042dcb0 with catch @ 0042dce0 */
    lVar4 = *(long *)(*(long *)(lVar6 + 0x10) + 0x40);
    p_Var2 = *(__shared_weak_count **)(*(long *)(lVar6 + 0x10) + 0x48);
    if (p_Var2 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,p_Var2 + 8);
    }
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                ((CheckFormatter<> *)0x1,"(surfaceData) != nullptr",&DAT_00232a58,0);
    }
    plVar1 = *(long **)(in_x8 + 8);
                    /* catch() { ... } // from try @ 0042dd44 with catch @ 0042dd00 */
    if (plVar1 == *(long **)(in_x8 + 0x10)) {
                    /* try { // try from 0042dd30 to 0052dd43 has its CatchHandler @ 0042dd60 */
      FUN_002d2570();
    }
    else {
      *plVar1 = lVar4;
      plVar1[1] = (long)p_Var2;
      if (p_Var2 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var2 + 8);
      }
      *(long **)(in_x8 + 8) = plVar1 + 2;
    }
                    /* try { // try from 0042dd44 to 0052dd77 has its CatchHandler @ 0042dd00 */
    if ((p_Var2 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar4 == 0)) {
                    /* catch() { ... } // from try @ 0042dd30 with catch @ 0042dd60 */
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
                    /* try { // try from 0042dd78 to 0052df0b has its CatchHandler @ 0042dd78
                       catch() { ... } // from try @ 0042dd78 with catch @ 0042dd78
                       catch() { ... } // from try @ 0042df50 with catch @ 0042dd78
                       catch() { ... } // from try @ 0042e128 with catch @ 0042dd78
                       catch() { ... } // from try @ 0042e200 with catch @ 0042dd78
                       catch() { ... } // from try @ 0042e360 with catch @ 0042dd78
                       catch() { ... } // from try @ 0042e38c with catch @ 0042dd78
                       catch() { ... } // from try @ 0042e4c8 with catch @ 0042dd78
                       catch() { ... } // from try @ 0042e644 with catch @ 0042dd78
                       catch() { ... } // from try @ 0042e7e4 with catch @ 0042dd78
                       catch() { ... } // from try @ 0042e898 with catch @ 0042dd78
                       catch() { ... } // from try @ 0042e920 with catch @ 0042dd78
                       catch() { ... } // from try @ 0042e9e4 with catch @ 0042dd78
                       catch() { ... } // from try @ 0042ea30 with catch @ 0042dd78
                       catch() { ... } // from try @ 0042ebec with catch @ 0042dd78
                       catch() { ... } // from try @ 0042ec34 with catch @ 0042dd78
                       catch() { ... } // from try @ 0042ecd8 with catch @ 0042dd78 */
  for (lVar6 = *(long *)(in_x0 + 0x28); lVar6 != in_x0 + 0x20; lVar6 = *(long *)(lVar6 + 8)) {
    lVar4 = *(long *)(*(long *)(lVar6 + 0x10) + 0x40);
    p_Var2 = *(__shared_weak_count **)(*(long *)(lVar6 + 0x10) + 0x48);
    if (p_Var2 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,p_Var2 + 8);
    }
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                ((CheckFormatter<> *)0x1,"(surfaceData) != nullptr",&DAT_00232a58,0);
    }
    plVar1 = *(long **)(in_x8 + 8);
    if (plVar1 == *(long **)(in_x8 + 0x10)) {
      FUN_002d2570();
    }
    else {
      *plVar1 = lVar4;
      plVar1[1] = (long)p_Var2;
      if (p_Var2 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var2 + 8);
      }
      *(long **)(in_x8 + 8) = plVar1 + 2;
    }
    if ((p_Var2 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  if (4 < (DAT_00527068 & 0xf)) {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
    ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)83,(char)117,(char)114,(char)102,(char)97,(char)99,(char)101,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,5,"{}: returning {} surfaces",0x19,"getAllSurfaceData",0x11,
               *(long *)(in_x8 + 8) - *(long *)in_x8 >> 4);
  }
  if (*(long *)(lVar3 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e038  getAllSurfaceData  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getAllSurfaceData() */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getAllSurfaceData(SpatialAnchorSurfaceContainer *this)

{
  getAllSurfaceData();
  return;
}


// ==== 00411390  getRoomEntityData  size=44

/* OVR::Guardian::SpatialAnchor::getRoomEntityData() const */

void OVR::Guardian::SpatialAnchor::getRoomEntityData(void)

{
  long in_x0;
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = *(long *)(in_x0 + 0x58);
  *in_x8 = *(undefined8 *)(in_x0 + 0x50);
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
                    /* try { // try from 004113b0 to 005113b7 has its CatchHandler @ 00411494 */
    FUN_00506170(1,lVar1 + 8);
  }
                    /* try { // try from 004113b8 to 005113f3 has its CatchHandler @ 00411010 */
  return;
}


// ==== 00411364  getSurfaceData  size=44

/* OVR::Guardian::SpatialAnchor::getSurfaceData() const */

void OVR::Guardian::SpatialAnchor::getSurfaceData(void)

{
  long in_x0;
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = *(long *)(in_x0 + 0x48);
  *in_x8 = *(undefined8 *)(in_x0 + 0x40);
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
                    /* try { // try from 0041138c to 005113a3 has its CatchHandler @ 00411474 */
  return;
}


// ==== 00426048  getSurfaceDataFromId  size=184

/* OVR::Guardian::SpatialAnchorPipeline::getSurfaceDataFromId(unsigned int) */

void OVR::Guardian::SpatialAnchorPipeline::getSurfaceDataFromId(uint param_1)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined4 in_w1;
  undefined8 *in_x8;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)((ulong)param_1 + 0xac);
  FUN_002ca5f0(local_60,"getSurfaceDataFromId");
  uVar3 = FUN_004215cc(uVar1,5,local_60);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if ((uVar3 & 1) == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    plVar4 = *(long **)((ulong)param_1 + 0x18);
    (**(code **)(*plVar4 + 0x118))(plVar4,in_w1);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e040  getSurfaceDataFromId  size=156

/* OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromId(unsigned int) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromId
          (SpatialAnchorSurfaceContainer *this,uint param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *in_x8;
  long lVar3;
  long *local_38;
  __shared_weak_count *local_30;
  
                    /* try { // try from 0042e040 to 0052e04b has its CatchHandler @ 0042f088 */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0042e05c to 0052e067 has its CatchHandler @ 0042ef2c */
  getAnchorBySurfaceId((uint)this);
  if (local_38 == (long *)0x0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
                    /* try { // try from 0042e070 to 0052e08b has its CatchHandler @ 0042f01c */
    (**(code **)(*local_38 + 0x30))();
  }
                    /* try { // try from 0042e094 to 0052e09f has its CatchHandler @ 0042f004 */
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_30 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_30 + 0x10))(local_30);
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042e118  getSurfaceDataFromId  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromId(unsigned
   int) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::getSurfaceDataFromId
          (SpatialAnchorSurfaceContainer *this,uint param_1)

{
  getSurfaceDataFromId(this + -200,param_1);
  return;
}


// ==== 0042611c  getSurfaceDataFromType  size=188

/* OVR::Guardian::SpatialAnchorPipeline::getSurfaceDataFromType(gssdk::GuardianSurfaceType) */

void OVR::Guardian::SpatialAnchorPipeline::getSurfaceDataFromType
               (undefined8 *param_1,long param_2,undefined4 param_3)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_2 + 0xac);
  FUN_002ca5f0(local_60,"getSurfaceDataFromType");
  uVar3 = FUN_004215cc(uVar1,5,local_60);
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if ((uVar3 & 1) == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    (**(code **)(**(long **)(param_2 + 0x18) + 0x120))(param_1,*(long **)(param_2 + 0x18),param_3);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


