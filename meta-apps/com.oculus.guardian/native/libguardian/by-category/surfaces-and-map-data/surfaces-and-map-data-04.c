// surfaces-and-map-data part 4 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00410bd4  OVR::Guardian::GuardianData::UpdateWorldSpacePolygons  [symbol]
//   0043439c  OVR::Guardian::GuardianData::WriteToJson  [symbol]
//   00328e44  OVR::Guardian::GuardianMapDataMgr::GuardianMapDataMgr  [symbol]
//   00332f88  OVR::Guardian::GuardianMapDataMgr::~GuardianMapDataMgr  [symbol]
//   0033300c  OVR::Guardian::GuardianMapDataMgr::~GuardianMapDataMgr  [symbol]
//   003367a4  OVR::Guardian::GuardianMapMgr::~GuardianMapMgr  [symbol]
//   003367b4  OVR::Guardian::GuardianMapMgr::~GuardianMapMgr  [symbol]
//   003c62bc  OVR::Guardian::GuardianPolygonTransform::GuardianPolygonTransform  [symbol]
//   0037a4c4  OVR::Guardian::GuardianSurface::deleting_destructor_for_GuardianBaseObject  [symbol]
//   0037a404  OVR::Guardian::GuardianSurface::~GuardianSurface  [symbol]
//   002f86bc  OVR::Guardian::GuardianSurfaceComponent::GuardianSurfaceComponent  [symbol]
//   002f8438  OVR::Guardian::GuardianSurfaceCrosshairs::GuardianSurfaceCrosshairs  [symbol]
//   0038388c  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::GuardianSurfaceDistanceCalculationMgr  [symbol]
//   002f81c8  OVR::Guardian::GuardianSurfaceDrawCursorComponent::GuardianSurfaceDrawCursorComponent  [symbol]
//   0038e3b8  OVR::Guardian::GuardianSurfaceIdentificationMgr::GuardianSurfaceIdentificationMgr  [symbol]
//   0038f234  OVR::Guardian::GuardianSurfaceMgr::GuardianSurfaceMgr  [symbol]
//   00399a74  OVR::Guardian::GuardianSurfaceMgr::deleting_destructor_for_IGuardianSurfaceMgr  [symbol]
//   00399930  OVR::Guardian::GuardianSurfaceMgr::~GuardianSurfaceMgr  [symbol]
//   00333098  OVR::Guardian::IGuardianMapDataMgr::~IGuardianMapDataMgr  [symbol]
//   0043baec  OVR::Guardian::MarchingSquares::GenerateSmoothPolygonFromVoxelGrid  [symbol]
//   0043a9ec  OVR::Guardian::PaintBuffers::GenerateSmoothPolygonFromVoxelGrid  [symbol]
//   004041c4  OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromKeySurfaces  [symbol]
//   004042ec  OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromKeySurfaces  [symbol]
//   003daab8  OVR::Guardian::StandaloneMrSurfaceStateMachine::StandaloneMrSurfaceStateMachine  [symbol]
//   003dc7f8  OVR::Guardian::StandaloneMrSurfaceStateMachine::~StandaloneMrSurfaceStateMachine  [symbol]
//   003dc83c  OVR::Guardian::StandaloneMrSurfaceStateMachine::~StandaloneMrSurfaceStateMachine  [symbol]
//   003dc888  OVR::Guardian::StandaloneMrSurfaceStateMachine::~StandaloneMrSurfaceStateMachine  [symbol]
//   003dc8cc  OVR::Guardian::StandaloneMrSurfaceStateMachine::~StandaloneMrSurfaceStateMachine  [symbol]
//   004349e4  OVR::Guardian::SurfaceData::GetDimension  [symbol]
//   00410e74  OVR::Guardian::SurfaceData::UpdateWorldSpacePolygons  [symbol]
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
//   003dce54  StandaloneSurface::LeaveControllerRequired  [checklist]
//   003dcfdc  StandaloneSurface::EnterControllerRequired  [checklist]
//   003dd17c  StandaloneSurface::UpdateDrawing  [checklist]

// ==== 00410bd4  OVR::Guardian::GuardianData::UpdateWorldSpacePolygons  size=672

/* OVR::Guardian::GuardianData::UpdateWorldSpacePolygons() */

void __thiscall
OVR::Guardian::GuardianData::UpdateWorldSpacePolygons
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          GuardianData *this)

{
  GuardianData *pGVar1;
  long *plVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined4 uVar7;
  long lVar8;
  undefined *this_00;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined8 in_stack_ffffffffffffff10;
  undefined8 in_stack_ffffffffffffff18;
  undefined8 uVar24;
  undefined8 in_stack_ffffffffffffff20;
  undefined8 uVar25;
  undefined8 *in_stack_ffffffffffffff28;
  undefined8 *puVar26;
  uint in_stack_ffffffffffffff30;
  long ****in_stack_ffffffffffffff38;
  long ****pppplVar27;
  undefined1 (*in_stack_ffffffffffffff40) [16];
  undefined8 in_stack_ffffffffffffff48;
  undefined8 in_stack_ffffffffffffff50;
  undefined8 in_stack_ffffffffffffff58;
  undefined8 uVar28;
  undefined4 in_stack_ffffffffffffff60;
  undefined4 in_stack_ffffffffffffff64;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined1 (*local_78) [16];
  undefined8 uStack_70;
  
  lVar8 = tpidr_el0;
  lVar9 = *(long *)(lVar8 + 0x28);
  if (*(long *)(this + 0x110) - *(long *)(this + 0x108) ==
      *(long *)(this + 0xf8) - *(long *)(this + 0xf0)) {
    if ((this[0x68] != (GuardianData)0x0) && (this[0x8c] != (GuardianData)0x0)) {
      pGVar1 = this + 0x48;
      this[0x68] = this[0x8c];
      *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x74);
      *(undefined8 *)pGVar1 = *(undefined8 *)(this + 0x6c);
      *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0x84);
      *(undefined8 *)(this + 0x58) = *(undefined8 *)(this + 0x7c);
      FUN_0032f514((float *)pGVar1,(float *)(this + 0xcc));
      FUN_002dfe88((float *)&stack0xffffffffffffff58,*(float *)(this + 0x34),(float *)pGVar1);
      if ((GuardianData *)&stack0xffffffffffffff58 != this + 0x20) {
        *(ulong *)(this + 0x28) = CONCAT44(in_stack_ffffffffffffff64,in_stack_ffffffffffffff60);
        *(undefined8 *)(this + 0x20) = in_stack_ffffffffffffff58;
        *(undefined4 *)(this + 0x38) = uStack_90;
        *(undefined8 *)(this + 0x30) = local_98;
      }
      *(undefined4 *)(this + 0x40) = 0x40a00000;
      *(float *)(this + 0x3c) = *(float *)(this + 0x60) - *(float *)(this + 0x58);
      *(float *)(this + 0x44) = *(float *)(this + 100) - *(float *)(this + 0x5c);
    }
    FUN_002cec8c((float *)&stack0xffffffffffffff58,(float *)(this + 0xcc));
    this_00 = PTR_PTR_00523178;
    uVar17 = *(undefined4 *)(this + 0xdc);
    uVar24 = CONCAT44(uVar17,in_stack_ffffffffffffff60);
    fVar19 = (float)in_stack_ffffffffffffff58;
    puVar26 = (undefined8 *)CONCAT44(*(undefined4 *)(this + 0xe0),uStack_90);
    pppplVar27 = (long ****)CONCAT44(*(undefined4 *)(this + 0xe4),uStack_80);
    lVar10 = *(long *)(this + 0x108);
    if (*(long *)(this + 0x110) != lVar10) {
      uVar14 = 0;
      uVar25 = local_98;
      uVar28 = in_stack_ffffffffffffff58;
      do {
        plVar2 = (long *)(lVar10 + uVar14 * 0x18);
        lVar11 = *plVar2;
        lVar6 = plVar2[1];
        plVar2 = (long *)(*(long *)(this + 0xf0) + uVar14 * 0x18);
        if (lVar6 - lVar11 == plVar2[1] - *plVar2) {
          if (lVar6 != lVar11) {
            uVar12 = 1;
            uVar16 = 0;
            do {
              uVar15 = uVar12;
              fVar18 = FUN_002e4894((float *)&stack0xffffffffffffff10,
                                    (float *)(lVar11 + uVar16 * 0xc));
              pfVar3 = (float *)(*(long *)(*(long *)(this + 0xf0) + uVar14 * 0x18) + uVar16 * 0xc);
              *pfVar3 = fVar18;
              pfVar3[1] = fVar19;
              pfVar3[2] = (float)local_98;
              puVar4 = (undefined4 *)
                       (*(long *)(*(long *)(this + 0xf0) + uVar14 * 0x18) + uVar16 * 0xc);
              uVar7 = puVar4[2];
              puVar5 = (undefined4 *)
                       (*(long *)(*(long *)(this + 0x120) + uVar14 * 0x18) + uVar16 * 8);
              *puVar5 = *puVar4;
              puVar5[1] = uVar7;
              lVar10 = *(long *)(this + 0x108);
              plVar2 = (long *)(lVar10 + uVar14 * 0x18);
              lVar11 = *plVar2;
              uVar13 = (plVar2[1] - lVar11 >> 2) * -0x5555555555555555;
              uVar12 = (ulong)((int)uVar15 + 1);
              uVar16 = uVar15;
            } while (uVar15 <= uVar13 && uVar13 - uVar15 != 0);
          }
        }
        else if ((this_00[0x10] & 0xe) != 0) {
          auVar20._8_8_ =
               "Guardian polygon with index {} mismatch in world space and anchor space! AnchorUuid: {}"
          ;
          auVar20._0_8_ = 2;
          auVar22._8_8_ = uVar14;
          auVar22._0_8_ = 0x57;
          arvr::logging::detail::
          LogFormatter<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
          fmtAndLog<long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                    (this_00,auVar20,auVar22,*(undefined8 *)(this + 0xa0),
                     *(undefined8 *)(this + 0xa8),in_x7,in_stack_ffffffffffffff58,uVar24,uVar25,
                     puVar26,(uint)local_88,pppplVar27,local_78,uStack_70,in_stack_ffffffffffffff50,
                     uVar28,CONCAT44(uVar17,in_stack_ffffffffffffff60));
          lVar10 = *(long *)(this + 0x108);
        }
        uVar14 = (ulong)((int)uVar14 + 1);
        uVar12 = (*(long *)(this + 0x110) - lVar10 >> 3) * -0x5555555555555555;
      } while (uVar14 <= uVar12 && uVar12 - uVar14 != 0);
    }
  }
  else if ((PTR_PTR_00523178[0x10] & 0xe) != 0) {
    auVar21._8_8_ = "Guardian polygons mismatch in world space and anchor space! AnchorUuid: {}";
    auVar21._0_8_ = 2;
    auVar23._8_8_ = *(undefined8 *)(this + 0xa0);
    auVar23._0_8_ = 0x4a;
    arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
              (PTR_PTR_00523178,auVar21,auVar23,*(undefined8 *)(this + 0xa8),in_x6,in_x7,
               in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
               in_stack_ffffffffffffff28,in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,
               in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
               in_stack_ffffffffffffff58,
               CONCAT44(in_stack_ffffffffffffff64,in_stack_ffffffffffffff60));
  }
  if (*(long *)(lVar8 + 0x28) != lVar9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0043439c  OVR::Guardian::GuardianData::WriteToJson  size=1532

/* OVR::Guardian::GuardianData::WriteToJson(ksJson*, char const*) */

void OVR::Guardian::GuardianData::WriteToJson
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined1 param_5 [16],undefined8 param_6,undefined8 param_7,
               undefined8 param_8,int *param_9,long param_10,char *param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  void *pvVar8;
  bool bVar9;
  undefined8 uVar10;
  bool bVar11;
  bool bVar12;
  long *plVar13;
  size_t sVar14;
  char *pcVar15;
  long *plVar16;
  char *pcVar17;
  undefined8 *puVar18;
  undefined1 (*extraout_x0) [16];
  long extraout_x1;
  long extraout_x1_00;
  float *pfVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  undefined4 uVar23;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  float extraout_s0_14;
  undefined4 uVar24;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined8 uVar25;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 extraout_var_28;
  float fVar26;
  undefined4 uVar27;
  undefined8 uVar28;
  float fVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b8 [16];
  void *local_a8;
  ulong local_a0;
  float *pfStack_98;
  void *local_90;
  ulong local_80;
  float local_78;
  char *local_70;
  long local_68;
  
  uVar32 = param_5._4_4_;
  uVar31 = param_5._0_4_;
  uVar30 = param_3._4_4_;
  fVar29 = param_3._0_4_;
  fVar26 = param_2_00._0_4_;
  uVar27 = param_2_00._4_4_;
  uVar28 = param_2_00._8_8_;
  uVar23 = param_1_00._0_4_;
  uVar24 = param_1_00._4_4_;
  uVar25 = param_1_00._8_8_;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((param_10 == 0) || (*(int *)(param_10 + 0x10) != 7)) {
    plVar13 = (long *)0x0;
    plVar16 = (long *)0x0;
    bVar12 = true;
  }
  else {
    pcVar17 = param_11;
    plVar13 = (long *)FUN_002fb360(param_10);
    sVar14 = strlen(param_11);
    pcVar15 = (char *)malloc(sVar14 + 1);
    *plVar13 = (long)pcVar15;
    if (pcVar15 != (char *)0x0) {
      strcpy(pcVar15,param_11);
      *(undefined1 *)(*plVar13 + sVar14) = 0;
    }
    param_11 = pcVar17;
    FUN_002ff0c4(plVar13,0);
    *(undefined4 *)(plVar13 + 2) = 7;
    plVar16 = (long *)FUN_002fb360((long)plVar13);
    pcVar17 = (char *)malloc(0xb);
    *plVar16 = (long)pcVar17;
    uVar25 = s_guardianId_00224516._0_8_;
    if (pcVar17 != (char *)0x0) {
      pcVar17[7] = 'n';
      pcVar17[8] = 'I';
      pcVar17[9] = 'd';
      pcVar17[10] = '\0';
      *(undefined8 *)pcVar17 = uVar25;
      *(undefined1 *)(*plVar16 + 10) = 0;
    }
    iVar1 = *param_9;
    FUN_002ff0c4(plVar16,0);
    *(undefined4 *)(plVar16 + 2) = 3;
    plVar16[1] = (long)iVar1;
    if ((int)plVar13[2] == 7) {
      plVar16 = (long *)FUN_002fb360((long)plVar13);
      pcVar17 = (char *)malloc(0xb);
      bVar12 = false;
      *plVar16 = (long)pcVar17;
      uVar10 = s_guardianData_>anchorUuid_00222ae7._14_8_;
      param_10 = extraout_x1_00;
      uVar23 = extraout_s0_00;
      uVar24 = extraout_var_00;
      uVar25 = extraout_var_15;
      if (pcVar17 != (char *)0x0) {
        pcVar17[7] = 'u';
        pcVar17[8] = 'i';
        pcVar17[9] = 'd';
        pcVar17[10] = '\0';
        *(undefined8 *)pcVar17 = uVar10;
        *(undefined1 *)(*plVar16 + 10) = 0;
      }
    }
    else {
      bVar12 = false;
      plVar16 = (long *)0x0;
      param_10 = extraout_x1;
      uVar23 = extraout_s0;
      uVar24 = extraout_var;
      uVar25 = extraout_var_14;
    }
  }
  auVar3._4_4_ = uVar24;
  auVar3._0_4_ = uVar23;
  auVar3._8_8_ = uVar25;
  FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_80,auVar3,CONCAT44(uVar27,fVar26),CONCAT44(uVar30,fVar29),param_4,
               CONCAT44(uVar32,uVar31),param_6,param_7,param_8,(long)(param_9 + 0x28),param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  pcVar17 = (char *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pcVar17 = local_70;
  }
  if (plVar16 != (long *)0x0) {
    FUN_002ff0c4(plVar16,0);
    *(undefined4 *)(plVar16 + 2) = 6;
    sVar14 = strlen(pcVar17);
    pcVar15 = (char *)malloc((long)((int)sVar14 + 1));
    plVar16[1] = (long)pcVar15;
    strcpy(pcVar15,pcVar17);
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  pfVar19 = (float *)(param_9 + 0x2c);
  JSONUtils::WritePosefToJson((long)plVar13,"worldFromAnchor",pfVar19);
  if ((bVar12) || ((int)plVar13[2] != 7)) {
    uVar23 = extraout_s0_01;
    uVar24 = extraout_var_01;
    uVar25 = extraout_var_16;
    if (*(char *)((long)param_9 + 0x91) != '\0') goto LAB_004346c4;
  }
  else {
    plVar16 = (long *)FUN_002fb360((long)plVar13);
    pcVar17 = (char *)malloc(0x12);
    *plVar16 = (long)pcVar17;
    uVar10 = s_guardianTimestamp_0021af67._8_8_;
    uVar25 = s_guardianTimestamp_0021af67._0_8_;
    if (pcVar17 != (char *)0x0) {
      pcVar17[0x10] = 'p';
      pcVar17[0x11] = '\0';
      *(undefined8 *)(pcVar17 + 8) = uVar10;
      *(undefined8 *)pcVar17 = uVar25;
      *(undefined1 *)(*plVar16 + 0x11) = 0;
    }
    iVar1 = param_9[1];
    FUN_002ff0c4(plVar16,0);
    *(undefined4 *)(plVar16 + 2) = 3;
    plVar16[1] = (long)iVar1;
    bVar12 = (int)plVar13[2] != 7;
    if (*(char *)((long)param_9 + 0x91) != '\0') {
      uVar23 = extraout_s0_02;
      uVar24 = extraout_var_02;
      uVar25 = extraout_var_17;
      if (bVar12) {
LAB_004346c4:
        plVar13 = (long *)0x0;
        bVar12 = true;
      }
      else {
        plVar16 = (long *)FUN_002fb360((long)plVar13);
        puVar18 = (undefined8 *)malloc(0xd);
        *plVar16 = (long)puVar18;
        if (puVar18 != (undefined8 *)0x0) {
          uVar25 = CONCAT35(s_boundaryType_002210a8._5_3_,s_boundaryType_002210a8._0_5_);
          *(ulong *)((long)puVar18 + 5) =
               CONCAT53(s_boundaryType_002210a8._8_5_,s_boundaryType_002210a8._5_3_);
          *puVar18 = uVar25;
          *(undefined1 *)(*plVar16 + 0xc) = 0;
        }
        FUN_002ff0c4(plVar16,0);
        *(undefined4 *)(plVar16 + 2) = 6;
        pcVar17 = (char *)malloc(10);
        uVar25 = s_Guardian_Roomscale_00221a8c._9_8_;
        plVar16[1] = (long)pcVar17;
        pcVar17[8] = 'e';
        pcVar17[9] = '\0';
        *(undefined8 *)pcVar17 = uVar25;
        uVar23 = extraout_s0_03;
        uVar24 = extraout_var_03;
        uVar25 = extraout_var_18;
        if ((int)plVar13[2] != 7) goto LAB_004346c4;
        plVar13 = (long *)FUN_002fb360((long)plVar13);
        pcVar17 = (char *)malloc(0x11);
        *plVar13 = (long)pcVar17;
        uVar28 = s_guardianPolygons_002166fb._8_8_;
        uVar25 = s_guardianPolygons_002166fb._0_8_;
        if (pcVar17 != (char *)0x0) {
          pcVar17[0x10] = '\0';
          *(undefined8 *)(pcVar17 + 8) = uVar28;
          *(undefined8 *)pcVar17 = uVar25;
          *(undefined1 *)(*plVar13 + 0x10) = 0;
        }
        FUN_002ff0c4(plVar13,0);
        bVar12 = false;
        *(undefined4 *)(plVar13 + 2) = 8;
        uVar23 = extraout_s0_04;
        uVar24 = extraout_var_04;
        uVar25 = extraout_var_19;
      }
      if (*(long *)(param_9 + 0x3e) != *(long *)(param_9 + 0x3c)) {
        uVar22 = 0;
        do {
          auVar5._4_4_ = uVar24;
          auVar5._0_4_ = uVar23;
          auVar5._8_8_ = uVar25;
          FUN_002ca5f0(auVar5,CONCAT44(uVar27,fVar26),CONCAT44(uVar30,fVar29),param_4,
                       CONCAT44(uVar32,uVar31),param_6,param_7,param_8,&local_80,"",pfVar19,param_12
                       ,param_13,param_14,param_15,param_16);
          plVar16 = (long *)(*(long *)(param_9 + 0x3c) + uVar22 * 0x18);
          uVar23 = extraout_s0_05;
          uVar24 = extraout_var_05;
          uVar25 = extraout_var_20;
          if (plVar16[1] != *plVar16) {
            uVar21 = 0;
            do {
              lVar20 = 0;
              bVar11 = true;
              do {
                bVar9 = bVar11;
                    /* try { // try from 00434750 to 00434757 has its CatchHandler @ 004349b0 */
                std::__ndk1::to_string
                          ((ulong *)local_b8,
                           ZEXT416(*(uint *)(*(long *)(*(long *)(param_9 + 0x48) + uVar22 * 0x18) +
                                             uVar21 * 8 + lVar20 * 4)),CONCAT44(uVar27,fVar26),
                           CONCAT44(uVar30,fVar29),param_4,CONCAT44(uVar32,uVar31),param_6,param_7,
                           param_8);
                    /* try { // try from 00434758 to 00434767 has its CatchHandler @ 004349b8 */
                auVar6._4_4_ = extraout_var_06;
                auVar6._0_4_ = extraout_s0_06;
                auVar6._8_8_ = extraout_var_21;
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                insert(auVar6,CONCAT44(uVar27,fVar26),CONCAT44(uVar30,fVar29),param_4,
                       CONCAT44(uVar32,uVar31),param_6,param_7,param_8,local_b8,0,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)0x23169b,param_12,param_13,param_14,param_15,param_16);
                local_90 = *(void **)extraout_x0[1];
                pfStack_98 = *(float **)(*extraout_x0 + 8);
                local_a0 = *(ulong *)*extraout_x0;
                auVar3 = *extraout_x0;
                *(undefined8 *)(*extraout_x0 + 8) = 0;
                *(undefined8 *)extraout_x0[1] = 0;
                *(undefined8 *)*extraout_x0 = 0;
                pfVar19 = (float *)(local_a0 >> 1 & 0x7f);
                pvVar8 = (void *)((ulong)&local_a0 | 1);
                if ((local_a0 & 1) != 0) {
                  pfVar19 = pfStack_98;
                  pvVar8 = local_90;
                }
                    /* try { // try from 00434798 to 0043479f has its CatchHandler @ 00434998 */
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(auVar3,CONCAT44(uVar27,fVar26),CONCAT44(uVar30,fVar29),param_4,
                       CONCAT44(uVar32,uVar31),param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_80,pvVar8,(ulong)pfVar19);
                uVar23 = extraout_s0_07;
                uVar24 = extraout_var_07;
                uVar25 = extraout_var_22;
                if ((local_a0 & 1) != 0) {
                  operator_delete(local_90);
                  uVar23 = extraout_s0_08;
                  uVar24 = extraout_var_08;
                  uVar25 = extraout_var_23;
                }
                if (((byte)local_b8[0] & 1) != 0) {
                  operator_delete(local_a8);
                  uVar23 = extraout_s0_09;
                  uVar24 = extraout_var_09;
                  uVar25 = extraout_var_24;
                }
                lVar20 = 1;
                bVar11 = false;
              } while (bVar9);
              uVar21 = uVar21 + 1;
              plVar16 = (long *)(*(long *)(param_9 + 0x3c) + uVar22 * 0x18);
            } while (uVar21 < (ulong)((plVar16[1] - *plVar16 >> 2) * -0x5555555555555555));
          }
          if ((!bVar12) && ((int)plVar13[2] == 8)) {
            puVar18 = (undefined8 *)FUN_002fb360((long)plVar13);
            pcVar17 = (char *)((ulong)&local_80 | 1);
            if ((local_80 & 1) != 0) {
              pcVar17 = local_70;
            }
            uVar23 = extraout_s0_10;
            uVar24 = extraout_var_10;
            uVar25 = extraout_var_25;
            if (puVar18 != (undefined8 *)0x0) {
              FUN_002ff0c4(puVar18,0);
              *(undefined4 *)(puVar18 + 2) = 6;
              sVar14 = strlen(pcVar17);
              pcVar15 = (char *)malloc((long)((int)sVar14 + 1));
              puVar18[1] = pcVar15;
              strcpy(pcVar15,pcVar17);
              uVar23 = extraout_s0_11;
              uVar24 = extraout_var_11;
              uVar25 = extraout_var_26;
            }
          }
          if ((local_80 & 1) != 0) {
            operator_delete(local_70);
            uVar23 = extraout_s0_12;
            uVar24 = extraout_var_12;
            uVar25 = extraout_var_27;
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 < (ulong)((*(long *)(param_9 + 0x3e) - *(long *)(param_9 + 0x3c) >> 3) *
                                 -0x5555555555555555));
      }
      goto LAB_00434960;
    }
    if (!bVar12) {
      plVar16 = (long *)FUN_002fb360((long)plVar13);
      puVar18 = (undefined8 *)malloc(0xd);
      *plVar16 = (long)puVar18;
      if (puVar18 != (undefined8 *)0x0) {
        uVar25 = CONCAT35(s_boundaryType_002210a8._5_3_,s_boundaryType_002210a8._0_5_);
        *(ulong *)((long)puVar18 + 5) =
             CONCAT53(s_boundaryType_002210a8._8_5_,s_boundaryType_002210a8._5_3_);
        *puVar18 = uVar25;
        *(undefined1 *)(*plVar16 + 0xc) = 0;
      }
      FUN_002ff0c4(plVar16,0);
      *(undefined4 *)(plVar16 + 2) = 6;
      pcVar17 = (char *)malloc(0xb);
      uVar25 = s_Guardian_Stationary_00211f14._9_8_;
      plVar16[1] = (long)pcVar17;
      pcVar17[7] = 'a';
      pcVar17[8] = 'r';
      pcVar17[9] = 'y';
      pcVar17[10] = '\0';
      *(undefined8 *)pcVar17 = uVar25;
    }
  }
  uVar23 = (undefined4)param_4;
  JSONUtils::WriteVector3fToJson((long)plVar13,"stationaryPositionLocal",(float *)(param_9 + 5));
  auVar4._4_4_ = extraout_var_13;
  auVar4._0_4_ = extraout_s0_13;
  auVar4._8_8_ = extraout_var_28;
  auVar7._4_4_ = uVar27;
  auVar7._0_4_ = fVar26;
  auVar7._8_8_ = uVar28;
  FUN_002d1ec8(auVar4,auVar7,fVar29,uVar23,(float *)(param_9 + 0x33),(undefined8 *)(param_9 + 5));
  local_78 = fVar29 + (float)param_9[0x39];
  local_80 = CONCAT44(fVar26 + (float)((ulong)*(undefined8 *)(param_9 + 0x37) >> 0x20),
                      extraout_s0_14 + (float)*(undefined8 *)(param_9 + 0x37));
  JSONUtils::WriteVector3fToJson((long)plVar13,"stationaryPosition",(float *)&local_80);
LAB_00434960:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00328e44  OVR::Guardian::GuardianMapDataMgr::GuardianMapDataMgr  size=140

void __thiscall
OVR::Guardian::GuardianMapDataMgr::GuardianMapDataMgr(GuardianMapDataMgr *this,long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  *(undefined4 *)&(this->data).field_0x20 = 0x3f800000;
  *(undefined4 *)&(this->data).field_0x48 = 0x3f800000;
  *(undefined4 *)&(this->data).field_0x70 = 0x3f800000;
  (this->data).offset_0x18 = 0x3f800000;
  this->vftablePtr = &vftable;
  lVar2 = 0;
  (this->data).offset_0x78 = 0x100;
  (this->data).offset_0x40 = param_1;
  (this->data).offset_0x80 = 0;
  *(undefined8 *)&(this->data).field_0x18 = 0;
  *(undefined8 *)&(this->data).field_0x10 = 0;
  *(undefined8 *)&(this->data).field_0x8 = 0;
  (this->data).offset_0x0 = 0;
  *(undefined8 *)&(this->data).field_0x30 = 0;
  (this->data).offset_0x28 = 0;
  *(undefined8 *)&(this->data).field_0x40 = 0;
  *(undefined8 *)&(this->data).field_0x38 = 0;
  *(undefined8 *)&(this->data).field_0x58 = 0;
  (this->data).offset_0x50 = 0;
  *(undefined8 *)&(this->data).field_0x68 = 0;
  *(undefined8 *)&(this->data).field_0x60 = 0;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x78 = 0;
  (this->data).offset_0x10 = 0;
  (this->data).offset_0x8 = 0;
  (this->data).offset_0xf0 = 0;
  (this->data).offset_0xe8 = 0;
  (this->data).offset_0x100 = 0;
  (this->data).offset_0xf8 = 0;
  do {
    puVar1 = (undefined8 *)(&(this->data).field_0x108 + lVar2);
    lVar2 = lVar2 + 0x24;
    *(undefined1 *)(puVar1 + 4) = 0;
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
  } while (lVar2 != 0x48);
  (this->data).offset_0x150 = 0;
  (this->data).offset_0x190 = (long *)0x0;
  (this->data).offset_0x160 = (void *)0x0;
  (this->data).offset_0x158 = (void *)0x0;
  (this->data).offset_0x170 = (void *)0x0;
  (this->data).offset_0x168 = 0;
  (this->data).offset_0x180 = 0;
  (this->data).offset_0x178 = (void *)0x0;
  (this->data).offset_0x188 = 0;
  return;
}


// ==== 00332f88  OVR::Guardian::GuardianMapDataMgr::~GuardianMapDataMgr  size=132

void __thiscall OVR::Guardian::GuardianMapDataMgr::~GuardianMapDataMgr(GuardianMapDataMgr *this)

{
  long *plVar1;
  void *pvVar2;
  
  plVar1 = (this->data).offset_0x190;
  this->vftablePtr = &vftable;
  (this->data).offset_0x190 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  pvVar2 = (this->data).offset_0x170;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x178 = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (this->data).offset_0x158;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x160 = pvVar2;
    operator_delete(pvVar2);
  }
  FUN_002e5390(&(this->data).offset_0xe8);
  plVar1 = (this->data).offset_0x40;
  (this->data).offset_0x40 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  IGuardianMapDataMgr::~IGuardianMapDataMgr((IGuardianMapDataMgr *)this);
  return;
}


// ==== 0033300c  OVR::Guardian::GuardianMapDataMgr::~GuardianMapDataMgr  size=140

void __thiscall OVR::Guardian::GuardianMapDataMgr::~GuardianMapDataMgr(GuardianMapDataMgr *this)

{
  long *plVar1;
  void *pvVar2;
  
  plVar1 = (this->data).offset_0x190;
  this->vftablePtr = &vftable;
  (this->data).offset_0x190 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  pvVar2 = (this->data).offset_0x170;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x178 = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (this->data).offset_0x158;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x160 = pvVar2;
    operator_delete(pvVar2);
  }
  FUN_002e5390(&(this->data).offset_0xe8);
  plVar1 = (this->data).offset_0x40;
  (this->data).offset_0x40 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  IGuardianMapDataMgr::~IGuardianMapDataMgr((IGuardianMapDataMgr *)this);
  operator_delete(this);
  return;
}


// ==== 003367a4  OVR::Guardian::GuardianMapMgr::~GuardianMapMgr  size=16

void __thiscall OVR::Guardian::GuardianMapMgr::~GuardianMapMgr(GuardianMapMgr *this)

{
  this->vftablePtr = &vftable;
  FUN_002cfa48((long)&this->data);
  return;
}


// ==== 003367b4  OVR::Guardian::GuardianMapMgr::~GuardianMapMgr  size=48

void __thiscall OVR::Guardian::GuardianMapMgr::~GuardianMapMgr(GuardianMapMgr *this)

{
  this->vftablePtr = &vftable;
  FUN_002cfa48((long)&this->data);
  operator_delete(this);
  return;
}


// ==== 003c62bc  OVR::Guardian::GuardianPolygonTransform::GuardianPolygonTransform  size=244

void __thiscall
OVR::Guardian::GuardianPolygonTransform::GuardianPolygonTransform
          (GuardianPolygonTransform *this,undefined1 param_1 [16],byte *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,long *param_10,byte *param_11,byte *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  long *plVar5;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined1 auVar6 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar7 [16];
  undefined8 in_stack_ffffffffffffff80;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff88;
  undefined7 in_stack_ffffffffffffff89;
  undefined8 *in_stack_ffffffffffffff90;
  byte *in_stack_ffffffffffffff98;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffffa0;
  undefined7 in_stack_ffffffffffffffa1;
  undefined8 in_stack_ffffffffffffffa8;
  void *in_stack_ffffffffffffffb0;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  auVar6._8_8_ = in_register_00005008;
  auVar6._0_8_ = in_d0;
  pbVar3 = param_2;
  auVar6 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xffffffffffffffa0,(byte *)param_1._8_8_,param_1._8_8_,param_2,
                        param_3,param_4,param_5,param_6);
                    /* try { // try from 003c62f8 to 003c6303 has its CatchHandler @ 003c63c8 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &stack0xffffffffffffff88,param_2,param_1._8_8_,pbVar3,param_3,param_4,param_5,param_6
              );
                    /* try { // try from 003c6304 to 003c6313 has its CatchHandler @ 003c63b0 */
  auVar7._8_8_ = &stack0xffffffffffffff88;
  auVar7._0_8_ = &stack0xffffffffffffffa0;
  GuardianTransform::GuardianTransform
            ((GuardianTransform *)this,auVar7,pbVar3,param_3,param_4,param_5,param_6,
             in_stack_ffffffffffffff80,CONCAT71(in_stack_ffffffffffffff89,in_stack_ffffffffffffff88)
             ,in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
             (byte *)CONCAT71(in_stack_ffffffffffffffa1,in_stack_ffffffffffffffa0),
             in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,lVar4,unaff_x29,unaff_x30);
  if (((byte)in_stack_ffffffffffffff88 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffff98);
  }
  if (((byte)in_stack_ffffffffffffffa0 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffb0);
  }
  auVar6 = ZEXT816(0);
  this->vftablePtr = &vftable;
  plVar5 = &(this->data).offset_0x8;
  (this->data).offset_0x10 = 0;
  *plVar5 = 0;
  plVar1 = &(this->data).offset_0x20;
  (this->data).offset_0x20 = 0;
  (this->data).offset_0x18 = 0;
  (this->data).offset_0x30 = 0;
  (this->data).offset_0x28 = 0;
  if (plVar5 != (long *)param_1._0_8_) {
                    /* try { // try from 003c6360 to 003c637b has its CatchHandler @ 003c63dc */
    auVar6 = FUN_00307974(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar5,
                          *(long **)param_1._0_8_,*(long **)(param_1._0_8_ + 8),pbVar3,param_3,
                          param_4,param_5,param_6);
  }
  if (plVar1 != (long *)param_1._0_8_) {
    FUN_00307974(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar1,*(long **)param_1._0_8_,
                 *(long **)(param_1._0_8_ + 8),pbVar3,param_3,param_4,param_5,param_6);
  }
  (this->data).offset_0x38 = 1;
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037a4c4  OVR::Guardian::GuardianSurface::deleting_destructor_for_GuardianBaseObject  size=36

void __thiscall
OVR::Guardian::GuardianSurface::deleting_destructor_for_GuardianBaseObject(GuardianSurface *this)

{
  ~GuardianSurface(this);
  operator_delete(this);
  return;
}


// ==== 0037a404  OVR::Guardian::GuardianSurface::~GuardianSurface  size=192

int __thiscall OVR::Guardian::GuardianSurface::~GuardianSurface(GuardianSurface *this)

{
  int iVar1;
  void *pvVar2;
  
  this->vftablePtr = &vftable_for_GuardianBaseObject;
  this->vftablePtr = &vftable_for_IGuardianSurface;
  FUN_002cfa48((long)&(this->data).offset_0x5f8);
  pvVar2 = (void *)(this->data).offset_0x5d8;
  (this->data).offset_0x410 = &GuardianSurfaceComponent::vftable.vfunction1;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x5e0 = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(this->data).offset_0x5c0;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x5c8 = pvVar2;
    operator_delete(pvVar2);
  }
  (this->data).offset_0x410 = &GuardianBaseObject::vftable.~GuardianBaseObject;
  FUN_002ce6dc((mutex *)&(this->data).field_0x418);
  pvVar2 = (void *)(this->data).offset_0x3f0;
  (this->data).offset_0x228 = &GuardianSurfaceComponent::vftable.vfunction1;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x3f8 = pvVar2;
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(this->data).offset_0x3d8;
  if (pvVar2 != (void *)0x0) {
    (this->data).offset_0x3e0 = pvVar2;
    operator_delete(pvVar2);
  }
  (this->data).offset_0x228 = &GuardianBaseObject::vftable.~GuardianBaseObject;
  FUN_002ce6dc((mutex *)&(this->data).field_0x230);
  FUN_002f88a4((undefined8 *)&(this->data).field_0x100);
  this->vftablePtr = (GuardianSurface_vftable_for_GuardianBaseObject *)&GuardianBaseObject::vftable;
  iVar1 = FUN_002ce6dc((mutex *)&this->data);
  return iVar1;
}


// ==== 002f86bc  OVR::Guardian::GuardianSurfaceComponent::GuardianSurfaceComponent  size=220

void __thiscall
OVR::Guardian::GuardianSurfaceComponent::GuardianSurfaceComponent(GuardianSurfaceComponent *this)

{
  undefined *puVar1;
  
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)this);
  puVar1 = PTR_vtable_00522ef8;
  *(undefined1 *)&this[3].data.offset_0x10 = 0;
  this->vftablePtr = (GuardianSurfaceComponent_vftable *)(puVar1 + 0x10);
  this[3].data.offset_0x8 = puVar1 + 0xc0;
                    /* try { // try from 002f86f4 to 002f86f7 has its CatchHandler @ 002f87ec */
  FUN_002dc568((undefined8 *)((long)&this[3].data.offset_0x10 + 4));
  memset(&this[5].data.field_0x30,0,0xc5);
  this[7].data.offset_0x20 = 0;
  this[7].data.offset_0x18 = 0;
  *(undefined8 *)&this[7].data.field_0x30 = 0;
  this[7].data.offset_0x28 = 0;
  *(undefined8 *)((long)&this[7].data.offset_0x3c + 4) = 0;
  *(undefined8 *)((long)&this[7].data.offset_0x34 + 4) = 0;
  this[7].data.offset_0x50 = 0;
  this[7].data.offset_0x48 = 0;
  this[7].data.offset_0x60 = 0;
  this[7].data.offset_0x58 = 0;
  this[8].data.offset_0x0 = 0;
  this[8].vftablePtr = (GuardianSurfaceComponent_vftable *)0x0;
                    /* try { // try from 002f8720 to 002f8723 has its CatchHandler @ 002f87dc */
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)&this[8].data.offset_0x8);
  this[8].data.offset_0x8 = &vftable;
  this[0xb].data.offset_0x28 = 0;
  this[0xb].data.offset_0x20 = 0;
  *(undefined8 *)((long)&this[0xb].data.offset_0x34 + 4) = 0;
  *(undefined8 *)&this[0xb].data.field_0x30 = 0;
  this[0xb].data.offset_0x48 = 0;
  *(undefined8 *)((long)&this[0xb].data.offset_0x3c + 4) = 0;
  this[0xb].data.offset_0x58 = 0;
  this[0xb].data.offset_0x50 = 0;
  this[0xc].vftablePtr = (GuardianSurfaceComponent_vftable *)0x0;
  this[0xb].data.offset_0x60 = 0;
  this[0xc].data.offset_0x8 = 0;
  this[0xc].data.offset_0x0 = 0;
  this[0xc].data.offset_0x18 = 0;
  this[0xc].data.offset_0x10 = 0;
  *(undefined8 *)((long)&this[0xc].data.offset_0x20 + 1) = 0;
  *(undefined8 *)((long)&this[0xc].data.offset_0x18 + 1) = 0;
                    /* try { // try from 002f8750 to 002f8753 has its CatchHandler @ 002f8798 */
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)&this[0xc].data.field_0x30);
  *(GuardianSurfaceComponent_vftable **)&this[0xc].data.field_0x30 = &vftable;
  this[0xf].data.offset_0x50 = 0;
  this[0xf].data.offset_0x48 = 0;
  this[0xf].data.offset_0x60 = 0;
  this[0xf].data.offset_0x58 = 0;
  this[0x10].data.offset_0x0 = 0;
  this[0x10].vftablePtr = (GuardianSurfaceComponent_vftable *)0x0;
  this[0x10].data.offset_0x10 = 0;
  this[0x10].data.offset_0x8 = 0;
  this[0x10].data.offset_0x20 = 0;
  this[0x10].data.offset_0x18 = 0;
  *(undefined8 *)&this[0x10].data.field_0x30 = 0;
  this[0x10].data.offset_0x28 = 0;
  *(undefined8 *)((long)&this[0x10].data.offset_0x3c + 4) = 0;
  *(undefined8 *)((long)&this[0x10].data.offset_0x34 + 4) = 0;
  *(undefined8 *)((long)&this[0x10].data.offset_0x48 + 1) = 0;
  *(undefined8 *)((long)&this[0x10].data.offset_0x3c + 5) = 0;
  this[0x10].data.offset_0x60 = 0;
  this[0x10].data.offset_0x58 = 0;
  *(undefined1 *)&this[0x11].vftablePtr = 0;
  return;
}


// ==== 002f8438  OVR::Guardian::GuardianSurfaceCrosshairs::GuardianSurfaceCrosshairs  size=120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianSurfaceCrosshairs::GuardianSurfaceCrosshairs(GuardianSurfaceCrosshairs *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x8 = 0;
  this->vftablePtr =
       (GuardianSurfaceCrosshairs_vftable_for_GuardianBaseObject *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::GuardianSurfaceCrosshairs,std::__ndk1::allocator<OVR::Guardian::GuardianSurfaceCrosshairs>>
        ::vftable;
                    /* try { // try from 002f8458 to 002f845b has its CatchHandler @ 002f84b0 */
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)&(this->data).offset_0x10);
  uVar4 = _UNK_0020f1e8;
  uVar3 = _DAT_0020f1e0;
  puVar1 = PTR_vtable_00522ef0 + 0x10;
  puVar2 = PTR_vtable_00522ef0 + 0x78;
  this[1].data.offset_0x18 = 0;
  this[1].data.offset_0x20 = 0;
  (this->data).offset_0x10 = puVar1;
  this[1].data.offset_0x8 = puVar2;
  *(undefined8 *)&this[1].data.field_0x30 = uVar4;
  this[1].data.offset_0x28 = uVar3;
  *(undefined4 *)((long)&this[1].data.offset_0x58 + 4) = 0;
  *(undefined4 *)&this[1].data.offset_0x60 = 0;
  *(undefined1 *)&this[1].data.offset_0x58 = 0;
  this[1].data.offset_0x50 = 0;
  this[1].data.offset_0x48 = 0;
  *(undefined8 *)((long)&this[1].data.offset_0x3c + 4) = 0;
  *(undefined8 *)((long)&this[1].data.offset_0x34 + 4) = 0;
  return;
}


// ==== 0038388c  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::GuardianSurfaceDistanceCalculationMgr  size=72

void __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::GuardianSurfaceDistanceCalculationMgr
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  undefined8 uVar1;
  
  this->vftablePtr = &vftable;
  (this->data).offset_0x28 = 0xff7fffff00000000;
  (this->data).offset_0x44 = 0;
  (this->data).offset_0x3c = 0;
  (this->data).offset_0x54 = 0;
  (this->data).offset_0x4c = 0;
  uVar1 = DAT_0020f788;
  (this->data).offset_0x38 = 0xffffffff;
  (this->data).offset_0x5c = 0;
  (this->data).offset_0x30 = uVar1;
  (this->data).offset_0x60 = 1;
  return;
}


// ==== 002f81c8  OVR::Guardian::GuardianSurfaceDrawCursorComponent::GuardianSurfaceDrawCursorComponent  size=128

void __thiscall
OVR::Guardian::GuardianSurfaceDrawCursorComponent::GuardianSurfaceDrawCursorComponent
          (GuardianSurfaceDrawCursorComponent *this)

{
  undefined *puVar1;
  
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x8 = 0;
  this->vftablePtr =
       (GuardianSurfaceDrawCursorComponent_vftable_for_GuardianBaseObject *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::GuardianSurfaceDrawCursorComponent,std::__ndk1::allocator<OVR::Guardian::GuardianSurfaceDrawCursorComponent>>
        ::vftable;
                    /* try { // try from 002f81e8 to 002f81eb has its CatchHandler @ 002f8248 */
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)&(this->data).offset_0x10);
  puVar1 = PTR_vtable_00522ee8;
  *(undefined1 *)&this[1].data.offset_0x34 = 1;
  (this->data).offset_0x10 = puVar1 + 0x10;
  this[1].data.offset_0x8 = puVar1 + 0x68;
  *(undefined4 *)&this[1].field_0x70 = 0;
  this[1].data.offset_0x18 = 0;
  this[1].data.offset_0x10 = 0;
  this[1].data.offset_0x28 = 0;
  this[1].data.offset_0x20 = 0;
  *(undefined8 *)((long)&this[1].data.offset_0x3c + 4) = 0;
  *(undefined8 *)((long)&this[1].data.offset_0x34 + 4) = 0;
  this[1].data.offset_0x50 = 0;
  this[1].data.offset_0x48 = 0;
  this[1].data.offset_0x60 = 0;
  this[1].data.offset_0x58 = 0;
  memset(&this[1].field_0x78,0,0xf0);
  return;
}


// ==== 0038e3b8  OVR::Guardian::GuardianSurfaceIdentificationMgr::GuardianSurfaceIdentificationMgr  size=192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianSurfaceIdentificationMgr::GuardianSurfaceIdentificationMgr
          (GuardianSurfaceIdentificationMgr *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  this->vftablePtr = &vftable;
  uVar5 = DAT_0020f938;
  uVar2 = _UNK_0020f3a8;
  uVar1 = _DAT_0020f3a0;
  (this->data).offset_0x18 = 0;
  (this->data).offset_0x10 = 0;
  (this->data).offset_0x28 = 0;
  (this->data).offset_0x20 = 0;
  uVar4 = _UNK_0020f598;
  uVar3 = _DAT_0020f590;
  (this->data).offset_0x7c = 1;
  (this->data).offset_0x94 = 1;
  (this->data).offset_0xac = 1;
  (this->data).offset_0x68 = 0;
  (this->data).offset_0x70 = 0;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x40 = 0;
  *(undefined8 *)((long)&(this->data).offset_0x40 + 5) = 0;
  (this->data).offset_0x50 = 0;
  (this->data).offset_0x58 = 0;
  *(undefined8 *)((long)&(this->data).offset_0x58 + 5) = 0;
  (this->data).offset_0x90 = 0;
  (this->data).offset_0xa8 = 0;
  (this->data).offset_0xc0 = 0;
  *(undefined8 *)((long)&(this->data).offset_0x28 + 5) = 0;
  (this->data).offset_0xdc = uVar2;
  (this->data).offset_0xd4 = uVar1;
  (this->data).offset_0xcc = uVar2;
  (this->data).offset_0xc4 = uVar1;
  (this->data).offset_0x104 = uVar5;
  uVar2 = _UNK_0020ef58;
  uVar1 = _DAT_0020ef50;
  (this->data).offset_0xfc = uVar4;
  (this->data).offset_0xf4 = uVar3;
  uVar5 = DAT_0020f9a8;
  (this->data).offset_0xec = uVar2;
  (this->data).offset_0xe4 = uVar1;
  uVar4 = _UNK_0020f338;
  uVar3 = _DAT_0020f330;
  *(undefined8 *)((long)&(this->data).offset_0x40 + 4) = uVar5;
  uVar2 = _UNK_0020eff8;
  uVar1 = _DAT_0020eff0;
  *(undefined8 *)((long)&(this->data).offset_0x58 + 4) = 0x3f0000003f000000;
  (this->data).offset_0x74 = 0x3f0000003f000000;
  (this->data).offset_0x88 = uVar4;
  (this->data).offset_0x80 = uVar3;
  (this->data).offset_0xa0 = uVar2;
  (this->data).offset_0x98 = uVar1;
  (this->data).offset_0xb8 = uVar2;
  (this->data).offset_0xb0 = uVar1;
  return;
}


// ==== 0038f234  OVR::Guardian::GuardianSurfaceMgr::GuardianSurfaceMgr  size=2404

/* WARNING: Type propagation algorithm not settling */

void __thiscall
OVR::Guardian::GuardianSurfaceMgr::GuardianSurfaceMgr
          (GuardianSurfaceMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 *param_4,undefined8 *param_5,undefined8 *param_6,
          undefined8 *param_7,undefined8 *param_8,undefined8 *param_9,undefined8 *param_10,
          undefined8 *param_11,undefined8 *param_12,undefined8 *param_13,undefined8 *param_14,
          undefined8 *param_15,undefined8 *param_16,undefined8 *param_17,undefined8 *param_18,
          undefined8 *param_19,undefined8 *param_20)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  ulong *puVar72;
  undefined8 uVar73;
  undefined8 uVar74;
  undefined8 uVar75;
  undefined8 *puVar76;
  GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *pGVar77;
  long lVar78;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  undefined4 extraout_s0_43;
  undefined4 extraout_s0_44;
  undefined4 extraout_s0_45;
  undefined4 extraout_s0_46;
  undefined4 extraout_s0_47;
  undefined4 extraout_s0_48;
  undefined4 extraout_s0_49;
  undefined4 extraout_s0_50;
  undefined4 extraout_s0_51;
  undefined4 extraout_s0_52;
  undefined4 extraout_s0_53;
  undefined4 extraout_s0_54;
  undefined4 extraout_s0_55;
  undefined4 extraout_s0_56;
  undefined4 extraout_s0_57;
  undefined4 extraout_s0_58;
  undefined4 extraout_s0_59;
  undefined4 extraout_s0_60;
  undefined4 extraout_s0_61;
  undefined4 uVar79;
  undefined4 extraout_s0_62;
  undefined4 extraout_s0_63;
  undefined4 extraout_s0_64;
  undefined4 extraout_s0_65;
  undefined4 extraout_s0_66;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 extraout_var_16;
  undefined4 extraout_var_17;
  undefined4 extraout_var_18;
  undefined4 extraout_var_19;
  undefined4 extraout_var_20;
  undefined4 extraout_var_21;
  undefined4 extraout_var_22;
  undefined4 extraout_var_23;
  undefined4 extraout_var_24;
  undefined4 extraout_var_25;
  undefined4 extraout_var_26;
  undefined4 extraout_var_27;
  undefined4 extraout_var_28;
  undefined4 extraout_var_29;
  undefined4 extraout_var_30;
  undefined4 extraout_var_31;
  undefined4 extraout_var_32;
  undefined4 extraout_var_33;
  undefined4 extraout_var_34;
  undefined4 extraout_var_35;
  undefined4 extraout_var_36;
  undefined4 extraout_var_37;
  undefined4 extraout_var_38;
  undefined4 extraout_var_39;
  undefined4 extraout_var_40;
  undefined4 extraout_var_41;
  undefined4 extraout_var_42;
  undefined4 extraout_var_43;
  undefined4 extraout_var_44;
  undefined4 extraout_var_45;
  undefined4 extraout_var_46;
  undefined4 extraout_var_47;
  undefined4 extraout_var_48;
  undefined4 extraout_var_49;
  undefined4 extraout_var_50;
  undefined4 extraout_var_51;
  undefined4 extraout_var_52;
  undefined4 extraout_var_53;
  undefined4 extraout_var_54;
  undefined4 extraout_var_55;
  undefined4 extraout_var_56;
  undefined4 extraout_var_57;
  undefined4 extraout_var_58;
  undefined4 extraout_var_59;
  undefined4 extraout_var_60;
  undefined4 extraout_var_61;
  undefined4 uVar80;
  undefined4 extraout_var_62;
  undefined4 extraout_var_63;
  undefined4 extraout_var_64;
  undefined4 extraout_var_65;
  undefined4 extraout_var_66;
  undefined8 extraout_var_67;
  undefined8 extraout_var_68;
  undefined8 extraout_var_69;
  undefined8 extraout_var_70;
  undefined8 extraout_var_71;
  undefined8 extraout_var_72;
  undefined8 extraout_var_73;
  undefined8 extraout_var_74;
  undefined8 extraout_var_75;
  undefined8 extraout_var_76;
  undefined8 extraout_var_77;
  undefined8 extraout_var_78;
  undefined8 extraout_var_79;
  undefined8 extraout_var_80;
  undefined8 extraout_var_81;
  undefined8 extraout_var_82;
  undefined8 extraout_var_83;
  undefined8 extraout_var_84;
  undefined8 extraout_var_85;
  undefined8 extraout_var_86;
  undefined8 extraout_var_87;
  undefined8 extraout_var_88;
  undefined8 extraout_var_89;
  undefined8 extraout_var_90;
  undefined8 extraout_var_91;
  undefined8 extraout_var_92;
  undefined8 extraout_var_93;
  undefined8 extraout_var_94;
  undefined8 extraout_var_95;
  undefined8 extraout_var_96;
  undefined8 extraout_var_97;
  undefined8 extraout_var_98;
  undefined8 extraout_var_99;
  undefined8 extraout_var_x00100;
  undefined8 extraout_var_x00101;
  undefined8 extraout_var_x00102;
  undefined8 extraout_var_x00103;
  undefined8 extraout_var_x00104;
  undefined8 extraout_var_x00105;
  undefined8 extraout_var_x00106;
  undefined8 extraout_var_x00107;
  undefined8 extraout_var_x00108;
  undefined8 extraout_var_x00109;
  undefined8 extraout_var_x00110;
  undefined8 extraout_var_x00111;
  undefined8 extraout_var_x00112;
  undefined8 extraout_var_x00113;
  undefined8 extraout_var_x00114;
  undefined8 extraout_var_x00115;
  undefined8 extraout_var_x00116;
  undefined8 extraout_var_x00117;
  undefined8 extraout_var_x00118;
  undefined8 extraout_var_x00119;
  undefined8 extraout_var_x00120;
  undefined8 extraout_var_x00121;
  undefined8 extraout_var_x00122;
  undefined8 extraout_var_x00123;
  undefined8 extraout_var_x00124;
  undefined8 extraout_var_x00125;
  undefined8 extraout_var_x00126;
  undefined8 extraout_var_x00127;
  undefined8 extraout_var_x00128;
  undefined8 extraout_var_x00129;
  undefined8 extraout_var_x00130;
  undefined8 extraout_var_x00131;
  undefined8 extraout_var_x00132;
  undefined8 extraout_var_x00133;
  undefined8 extraout_var_x00134;
  undefined8 uVar81;
  undefined8 uVar82;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  GuardianSurfaceMgr_vftable_for_DialogHandlerInterface **local_460;
  GuardianSurfaceMgr_vftable_for_DialogHandlerInterface **local_458;
  ulong uStack_450;
  undefined1 auStack_448 [24];
  undefined4 local_430 [2];
  ulong auStack_428 [2];
  ulong uStack_418;
  undefined4 local_410;
  ulong uStack_408;
  ulong auStack_400 [2];
  undefined4 local_3f0;
  ulong auStack_3e8 [3];
  undefined4 local_3d0 [2];
  ulong local_3c8 [2];
  ulong local_3b8;
  undefined4 local_3b0;
  undefined8 local_3a8;
  ulong local_3a0 [2];
  ulong local_390 [4];
  ulong auStack_370 [3];
  ulong auStack_358 [3];
  ulong auStack_340 [3];
  ulong auStack_328 [3];
  ulong auStack_310 [3];
  ulong auStack_2f8 [3];
  ulong auStack_2e0 [3];
  ulong auStack_2c8 [3];
  ulong auStack_2b0 [3];
  ulong auStack_298 [3];
  ulong auStack_280 [3];
  ulong auStack_268 [3];
  ulong auStack_250 [3];
  ulong auStack_238 [3];
  ulong auStack_220 [3];
  ulong auStack_208 [3];
  ulong auStack_1f0 [3];
  ulong auStack_1d8 [3];
  ulong auStack_1c0 [3];
  ulong auStack_1a8 [3];
  ulong auStack_190 [3];
  ulong auStack_178 [3];
  ulong auStack_160 [3];
  ulong auStack_148 [3];
  ulong auStack_130 [3];
  ulong auStack_118 [3];
  ulong auStack_100 [3];
  ulong auStack_e8 [3];
  ulong auStack_d0 [3];
  ulong auStack_b8 [3];
  ulong auStack_a0 [3];
  ulong local_88 [3];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  this->vftablePtr = &vftable_for_IGuardianSurfaceMgr;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  uVar70 = param_1._8_8_;
  uVar71 = param_2._0_8_;
  uVar73 = param_2._8_8_;
  uVar74 = param_3._0_8_;
  uVar75 = param_3._8_8_;
  puVar76 = param_4;
  FUN_002dc568(&this[7].vftablePtr);
  FUN_002dc568(&this[0x16].vftablePtr);
  FUN_002dc568(&this[0x26].vftablePtr);
  *(undefined2 *)&this[0x35].vftablePtr = 0;
  *(undefined1 *)((long)&this[0x35].vftablePtr + 2) = 0;
  this[0x36].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)"GuardianSurfaceMgr"
  ;
  this[0x36].vftablePtr = *(GuardianSurfaceMgr_vftable_for_DialogHandlerInterface **)param_1._0_8_;
  pGVar77 = *(GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr **)(param_1._0_8_ + 8);
  this[0x37].vftablePtr = pGVar77;
  uVar69 = extraout_x1;
  if (pGVar77 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    FUN_00506170(1,(long *)&pGVar77->deleting_destructor_for_IGuardianSurfaceMgr);
    uVar69 = extraout_x1_00;
  }
  this[0x37].vftablePtr = *(GuardianSurfaceMgr_vftable_for_DialogHandlerInterface **)param_1._8_8_;
  pGVar77 = *(GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr **)(param_1._8_8_ + 8);
  this[0x38].vftablePtr = pGVar77;
  if (pGVar77 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    FUN_00506170(1,(long *)&pGVar77->deleting_destructor_for_IGuardianSurfaceMgr);
    uVar69 = extraout_x1_01;
  }
  this[0x38].vftablePtr = *(GuardianSurfaceMgr_vftable_for_DialogHandlerInterface **)param_2._0_8_;
  pGVar77 = *(GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr **)(param_2._0_8_ + 8);
  this[0x39].vftablePtr = pGVar77;
  if (pGVar77 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    FUN_00506170(1,(long *)&pGVar77->deleting_destructor_for_IGuardianSurfaceMgr);
    uVar69 = extraout_x1_02;
  }
  this[0x39].vftablePtr = *(GuardianSurfaceMgr_vftable_for_DialogHandlerInterface **)param_2._8_8_;
  pGVar77 = *(GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr **)(param_2._8_8_ + 8);
  this[0x3a].vftablePtr = pGVar77;
  if (pGVar77 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    FUN_00506170(1,(long *)&pGVar77->deleting_destructor_for_IGuardianSurfaceMgr);
    uVar69 = extraout_x1_03;
  }
  this[0x3a].vftablePtr = *(GuardianSurfaceMgr_vftable_for_DialogHandlerInterface **)param_3._0_8_;
  pGVar77 = *(GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr **)(param_3._0_8_ + 8);
  this[0x3b].vftablePtr = pGVar77;
  if (pGVar77 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    FUN_00506170(1,(long *)&pGVar77->deleting_destructor_for_IGuardianSurfaceMgr);
    uVar69 = extraout_x1_04;
  }
  this[0x3b].vftablePtr = *(GuardianSurfaceMgr_vftable_for_DialogHandlerInterface **)param_3._8_8_;
  pGVar77 = *(GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr **)(param_3._8_8_ + 8);
  this[0x3c].vftablePtr = pGVar77;
  if (pGVar77 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    FUN_00506170(1,(long *)&pGVar77->deleting_destructor_for_IGuardianSurfaceMgr);
    uVar69 = extraout_x1_05;
  }
  this[0x3c].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)*param_4;
  pGVar77 = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)param_4[1];
  this[0x3d].vftablePtr = pGVar77;
  if (pGVar77 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    FUN_00506170(1,(long *)&pGVar77->deleting_destructor_for_IGuardianSurfaceMgr);
    uVar69 = extraout_x1_06;
  }
  this[0x3d].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)*param_5;
  pGVar77 = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)param_5[1];
  this[0x3e].vftablePtr = pGVar77;
  if (pGVar77 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    FUN_00506170(1,(long *)&pGVar77->deleting_destructor_for_IGuardianSurfaceMgr);
    uVar69 = extraout_x1_07;
  }
  this[0x3e].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)*param_6;
  pGVar77 = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)param_6[1];
  this[0x3f].vftablePtr = pGVar77;
  if (pGVar77 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    FUN_00506170(1,(long *)&pGVar77->deleting_destructor_for_IGuardianSurfaceMgr);
    uVar69 = extraout_x1_08;
  }
  this[0x3f].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)*param_7;
  pGVar77 = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)param_7[1];
  this[0x40].vftablePtr = pGVar77;
  if (pGVar77 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    FUN_00506170(1,(long *)&pGVar77->deleting_destructor_for_IGuardianSurfaceMgr);
    uVar69 = extraout_x1_09;
  }
  this[0x40].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)*param_8;
  pGVar77 = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)param_8[1];
  this[0x41].vftablePtr = pGVar77;
  if (pGVar77 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    FUN_00506170(1,(long *)&pGVar77->deleting_destructor_for_IGuardianSurfaceMgr);
    uVar69 = extraout_x1_10;
  }
  uVar81 = 0;
  uVar82 = 0;
  *(undefined4 *)&this[0x43].vftablePtr = 0;
  this[0x42].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  this[0x42].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0;
  this[0x41].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  *(undefined4 *)&this[0x43].vftablePtr = 0;
  *(undefined4 *)((long)&this[0x43].vftablePtr + 3) = 0;
  *(undefined4 *)&this[0x45].vftablePtr = 1;
  this[0x44].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  this[0x44].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x3c449ba63c449ba6;
  *(undefined8 *)((long)&this[0x45].vftablePtr + 4) = 0;
  *(undefined1 *)((long)&this[0x45].vftablePtr + 4) = 0;
  *(undefined2 *)((long)&this[0x45].vftablePtr + 5) = 0x101;
  this[0x46].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  this[0x46].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0;
  this[0x47].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  this[0x47].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0;
  *(undefined4 *)&this[0x48].vftablePtr = 0x3f800000;
                    /* try { // try from 0038f490 to 0038f497 has its CatchHandler @ 0038fcd4 */
  std::__ndk1::recursive_mutex::recursive_mutex
            (ZEXT816(0x3c449ba63c449ba6),0,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (recursive_mutex *)&this[0x48].vftablePtr,uVar69,uVar70,uVar71,uVar73,uVar74,uVar75,
             puVar76);
  *(undefined2 *)&this[0x4b].vftablePtr = 0;
  *(undefined1 *)&this[0x4b].vftablePtr = 0;
  *(undefined1 *)&this[0x4c].vftablePtr = 0;
  *(undefined2 *)&this[0x4d].vftablePtr = 0;
  this[0x4e].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0;
  this[0x4d].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  this[0x4f].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0;
  this[0x4e].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  this[0x50].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0;
  this[0x4f].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  this[0x51].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0;
  this[0x50].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  this[0x52].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0;
  this[0x51].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  this[0x53].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0;
  this[0x52].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  local_458 = &this[0x48].vftablePtr;
                    /* try { // try from 0038f4c0 to 0038f4d3 has its CatchHandler @ 0038fccc */
  FUN_002ca5f0(ZEXT816(0),uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&this[0x53].vftablePtr
               ,"",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  *(undefined4 *)&this[0x55].vftablePtr = 0;
  this[0x56].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0;
  this[0x55].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  this[0x57].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0;
  this[0x56].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  *(undefined4 *)&this[0x57].vftablePtr = 0x3f800000;
  local_460 = &this[0x53].vftablePtr;
                    /* try { // try from 0038f4f0 to 0038f503 has its CatchHandler @ 0038fcc4 */
  FUN_002ca5f0(ZEXT816(0),uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)(this + 0x58),"",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  *(undefined1 *)&this[0x59].vftablePtr = 1;
  *(undefined8 *)((long)&this[0x59].vftablePtr + 1) = 0;
  this[0x5a].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  this[0x5b].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)0x0;
  this[0x5b].vftablePtr = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0;
  *(undefined1 *)&this[0x5c].vftablePtr = 0;
                    /* try { // try from 0038f524 to 0038f53b has its CatchHandler @ 0038fcbc */
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_67;
  FUN_002ca5f0(auVar2,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)auStack_448,"drawCouch",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar3._4_4_ = extraout_var_00;
  auVar3._0_4_ = extraout_s0_00;
  auVar3._8_8_ = extraout_var_68;
                    /* try { // try from 0038f544 to 0038f8ab has its CatchHandler @ 0038fd54 */
  FUN_002ca5f0(auVar3,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_430,"drawDesk",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar4._4_4_ = extraout_var_01;
  auVar4._0_4_ = extraout_s0_01;
  auVar4._8_8_ = extraout_var_69;
  FUN_002ca5f0(auVar4,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&uStack_418,"drawDeskWorkrooms",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar5._4_4_ = extraout_var_02;
  auVar5._0_4_ = extraout_s0_02;
  auVar5._8_8_ = extraout_var_70;
  FUN_002ca5f0(auVar5,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_400,"drawWall",uVar70,
               uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar6._4_4_ = extraout_var_03;
  auVar6._0_4_ = extraout_s0_03;
  auVar6._8_8_ = extraout_var_71;
  FUN_002ca5f0(auVar6,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_3e8,"redrawCouch",uVar70,
               uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar7._4_4_ = extraout_var_04;
  auVar7._0_4_ = extraout_s0_04;
  auVar7._8_8_ = extraout_var_72;
  FUN_002ca5f0(auVar7,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_3d0,"redrawDesk",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar8._4_4_ = extraout_var_05;
  auVar8._0_4_ = extraout_s0_05;
  auVar8._8_8_ = extraout_var_73;
  FUN_002ca5f0(auVar8,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_3b8,"deleteSurface",uVar70,
               uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar9._4_4_ = extraout_var_06;
  auVar9._0_4_ = extraout_s0_06;
  auVar9._8_8_ = extraout_var_74;
  FUN_002ca5f0(auVar9,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_3a0,"exitSurfaceDrawing",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar10._4_4_ = extraout_var_07;
  auVar10._0_4_ = extraout_s0_07;
  auVar10._8_8_ = extraout_var_75;
  FUN_002ca5f0(auVar10,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_390 + 1,
               "cancelSurfaceDrawing",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar11._4_4_ = extraout_var_08;
  auVar11._0_4_ = extraout_s0_08;
  auVar11._8_8_ = extraout_var_76;
  FUN_002ca5f0(auVar11,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_370,"cancelSurfaceModify",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar12._4_4_ = extraout_var_09;
  auVar12._0_4_ = extraout_s0_09;
  auVar12._8_8_ = extraout_var_77;
  FUN_002ca5f0(auVar12,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_358,"confirmSurfaceModify"
               ,uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar13._4_4_ = extraout_var_10;
  auVar13._0_4_ = extraout_s0_10;
  auVar13._8_8_ = extraout_var_78;
  FUN_002ca5f0(auVar13,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_340,"adjustDeskHeight",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar14._4_4_ = extraout_var_11;
  auVar14._0_4_ = extraout_s0_11;
  auVar14._8_8_ = extraout_var_79;
  FUN_002ca5f0(auVar14,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_328,"reenableControllers",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar15._4_4_ = extraout_var_12;
  auVar15._0_4_ = extraout_s0_12;
  auVar15._8_8_ = extraout_var_80;
  FUN_002ca5f0(auVar15,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_310,"listSelectionChange",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar32._4_4_ = extraout_var_13;
  auVar32._0_4_ = extraout_s0_13;
  auVar32._8_8_ = extraout_var_81;
  FUN_002ca5f0(auVar32,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_2f8,
               "selectRoomCaptureFurnishingMenu",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar33._4_4_ = extraout_var_14;
  auVar33._0_4_ = extraout_s0_14;
  auVar33._8_8_ = extraout_var_82;
  FUN_002ca5f0(auVar33,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_2e0,
               "roomCaptureConfirmNUX",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar30._4_4_ = extraout_var_15;
  auVar30._0_4_ = extraout_s0_15;
  auVar30._8_8_ = extraout_var_83;
  FUN_002ca5f0(auVar30,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_2c8,
               "roomCaptureCreateNewRoom",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar34._4_4_ = extraout_var_16;
  auVar34._0_4_ = extraout_s0_16;
  auVar34._8_8_ = extraout_var_84;
  FUN_002ca5f0(auVar34,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_2b0,
               "roomCaptureDeleteRoom",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar35._4_4_ = extraout_var_17;
  auVar35._0_4_ = extraout_s0_17;
  auVar35._8_8_ = extraout_var_85;
  FUN_002ca5f0(auVar35,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_298,"roomCaptureEdit",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar36._4_4_ = extraout_var_18;
  auVar36._0_4_ = extraout_s0_18;
  auVar36._8_8_ = extraout_var_86;
  FUN_002ca5f0(auVar36,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_280,
               "roomCaptureEditCancel",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar37._4_4_ = extraout_var_19;
  auVar37._0_4_ = extraout_s0_19;
  auVar37._8_8_ = extraout_var_87;
  FUN_002ca5f0(auVar37,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_268,"roomCaptureEditDone",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar38._4_4_ = extraout_var_20;
  auVar38._0_4_ = extraout_s0_20;
  auVar38._8_8_ = extraout_var_88;
  FUN_002ca5f0(auVar38,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_250,
               "roomCaptureEditFurnishingCancel",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar39._4_4_ = extraout_var_21;
  auVar39._0_4_ = extraout_s0_21;
  auVar39._8_8_ = extraout_var_89;
  FUN_002ca5f0(auVar39,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_238,
               "roomCaptureEditFurnishingDelete",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar40._4_4_ = extraout_var_22;
  auVar40._0_4_ = extraout_s0_22;
  auVar40._8_8_ = extraout_var_90;
  FUN_002ca5f0(auVar40,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_220,
               "roomCaptureEditFurnishingRedraw",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar41._4_4_ = extraout_var_23;
  auVar41._0_4_ = extraout_s0_23;
  auVar41._8_8_ = extraout_var_91;
  FUN_002ca5f0(auVar41,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_208,"roomCaptureMenu",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar42._4_4_ = extraout_var_24;
  auVar42._0_4_ = extraout_s0_24;
  auVar42._8_8_ = extraout_var_92;
  FUN_002ca5f0(auVar42,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1f0,
               "roomCaptureCreateRoomBox",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar17._4_4_ = extraout_var_25;
  auVar17._0_4_ = extraout_s0_25;
  auVar17._8_8_ = extraout_var_93;
  FUN_002ca5f0(auVar17,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1d8,
               "roomCaptureSetCeiling",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar43._4_4_ = extraout_var_26;
  auVar43._0_4_ = extraout_s0_26;
  auVar43._8_8_ = extraout_var_94;
  FUN_002ca5f0(auVar43,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1c0,
               "toggleSurfaceVisibility",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar31._4_4_ = extraout_var_27;
  auVar31._0_4_ = extraout_s0_27;
  auVar31._8_8_ = extraout_var_95;
  FUN_002ca5f0(auVar31,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1a8,"finishRoomCapture",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar16._4_4_ = extraout_var_28;
  auVar16._0_4_ = extraout_s0_28;
  auVar16._8_8_ = extraout_var_96;
  FUN_002ca5f0(auVar16,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_190,
               "finishPartialRoomCapture",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar18._4_4_ = extraout_var_29;
  auVar18._0_4_ = extraout_s0_29;
  auVar18._8_8_ = extraout_var_97;
  FUN_002ca5f0(auVar18,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_178,
               "roomCaptureAcknowledgePrivacy",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar19._4_4_ = extraout_var_30;
  auVar19._0_4_ = extraout_s0_30;
  auVar19._8_8_ = extraout_var_98;
  FUN_002ca5f0(auVar19,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_160,"roomCaptureExit",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar20._4_4_ = extraout_var_31;
  auVar20._0_4_ = extraout_s0_31;
  auVar20._8_8_ = extraout_var_99;
  FUN_002ca5f0(auVar20,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_148,"roomCaptureCancel",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar21._4_4_ = extraout_var_32;
  auVar21._0_4_ = extraout_s0_32;
  auVar21._8_8_ = extraout_var_x00100;
  FUN_002ca5f0(auVar21,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_130,
               "roomCaptureEditEducationContinue",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar22._4_4_ = extraout_var_33;
  auVar22._0_4_ = extraout_s0_33;
  auVar22._8_8_ = extraout_var_x00101;
  FUN_002ca5f0(auVar22,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_118,
               "roomCaptureRefinementConfirm",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar23._4_4_ = extraout_var_34;
  auVar23._0_4_ = extraout_s0_34;
  auVar23._8_8_ = extraout_var_x00102;
  FUN_002ca5f0(auVar23,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_100,
               "roomCaptureRefinementCancel",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar24._4_4_ = extraout_var_35;
  auVar24._0_4_ = extraout_s0_35;
  auVar24._8_8_ = extraout_var_x00103;
  FUN_002ca5f0(auVar24,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_e8,
               "roomCaptureAssignSelectedLabel",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar25._4_4_ = extraout_var_36;
  auVar25._0_4_ = extraout_s0_36;
  auVar25._8_8_ = extraout_var_x00104;
  FUN_002ca5f0(auVar25,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_d0,
               "roomCaptureBackoutLabeling",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar26._4_4_ = extraout_var_37;
  auVar26._0_4_ = extraout_s0_37;
  auVar26._8_8_ = extraout_var_x00105;
  FUN_002ca5f0(auVar26,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_b8,"roomCaptureLabelRoom",
               uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar27._4_4_ = extraout_var_38;
  auVar27._0_4_ = extraout_s0_38;
  auVar27._8_8_ = extraout_var_x00106;
  FUN_002ca5f0(auVar27,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_a0,
               "tryMixedRealityAppContinue",uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
  auVar28._4_4_ = extraout_var_39;
  auVar28._0_4_ = extraout_s0_39;
  auVar28._8_8_ = extraout_var_x00107;
  FUN_002ca5f0(auVar28,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_88,"tryMixedRealityAppLater"
               ,uVar70,uVar71,uVar73,uVar74,uVar75,puVar76);
                    /* try { // try from 0038f8b0 to 0038f8c7 has its CatchHandler @ 0038fc94 */
  puVar72 = &uStack_450;
  uVar70 = 0x29;
  auVar29._4_4_ = extraout_var_40;
  auVar29._0_4_ = extraout_s0_40;
  auVar29._8_8_ = extraout_var_x00108;
  FUN_0038feb8(auVar29,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&this[0x5c].vftablePtr,
               auStack_448,0x29,puVar72,uVar73,uVar74,uVar75,puVar76);
  lVar78 = 0x3d8;
  uVar79 = extraout_s0_41;
  uVar80 = extraout_var_41;
  uVar69 = extraout_var_x00109;
  do {
    if ((*(byte *)((long)&local_460 + lVar78) & 1) != 0) {
      operator_delete(*(void **)((long)&uStack_450 + lVar78));
      uVar79 = extraout_s0_42;
      uVar80 = extraout_var_42;
      uVar69 = extraout_var_x00110;
    }
    lVar78 = lVar78 + -0x18;
  } while (lVar78 != 0);
                    /* try { // try from 0038f8e8 to 0038f8fb has its CatchHandler @ 0038fc8c */
  auVar44._4_4_ = uVar80;
  auVar44._0_4_ = uVar79;
  auVar44._8_8_ = uVar69;
  FUN_002ca5f0(auVar44,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)auStack_448,
               "roomBoxReset",uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  auVar45._4_4_ = extraout_var_43;
  auVar45._0_4_ = extraout_s0_43;
  auVar45._8_8_ = extraout_var_x00111;
                    /* try { // try from 0038f904 to 0038f993 has its CatchHandler @ 0038fd18 */
  FUN_002ca5f0(auVar45,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_430,"roomBoxUndo",
               uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  auVar46._4_4_ = extraout_var_44;
  auVar46._0_4_ = extraout_s0_44;
  auVar46._8_8_ = extraout_var_x00112;
  FUN_002ca5f0(auVar46,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&uStack_418,
               "roomCaptureCreateRoomBox",uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  auVar47._4_4_ = extraout_var_45;
  auVar47._0_4_ = extraout_s0_45;
  auVar47._8_8_ = extraout_var_x00113;
  FUN_002ca5f0(auVar47,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_400,
               "roomCaptureSetCeiling",uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  auVar48._4_4_ = extraout_var_46;
  auVar48._0_4_ = extraout_s0_46;
  auVar48._8_8_ = extraout_var_x00114;
  FUN_002ca5f0(auVar48,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_3e8,
               "cancelRoomboxCreation",uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  auVar49._4_4_ = extraout_var_47;
  auVar49._0_4_ = extraout_s0_47;
  auVar49._8_8_ = extraout_var_x00115;
  FUN_002ca5f0(auVar49,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_3d0,"refineWalls",
               uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  auVar50._4_4_ = extraout_var_48;
  auVar50._0_4_ = extraout_s0_48;
  auVar50._8_8_ = extraout_var_x00116;
  FUN_002ca5f0(auVar50,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_3b8,"confirmRefineWalls",
               uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  auVar51._4_4_ = extraout_var_49;
  auVar51._0_4_ = extraout_s0_49;
  auVar51._8_8_ = extraout_var_x00117;
  FUN_002ca5f0(auVar51,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_3a0,
               "confirmRefineWallsEducation",uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
                    /* try { // try from 0038f998 to 0038f9af has its CatchHandler @ 0038fc60 */
  puVar72 = &uStack_450;
  uVar70 = 8;
  auVar52._4_4_ = extraout_var_50;
  auVar52._0_4_ = extraout_s0_50;
  auVar52._8_8_ = extraout_var_x00118;
  FUN_0038feb8(auVar52,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)(this + 0x5e),auStack_448,
               8,puVar72,uVar73,uVar74,uVar75,puVar76);
  lVar78 = 0;
  uVar79 = extraout_s0_51;
  uVar80 = extraout_var_51;
  uVar69 = extraout_var_x00119;
  do {
    if ((*(byte *)((long)local_3a0 + lVar78) & 1) != 0) {
      operator_delete(*(void **)((long)local_390 + lVar78));
      uVar79 = extraout_s0_52;
      uVar80 = extraout_var_52;
      uVar69 = extraout_var_x00120;
    }
    lVar78 = lVar78 + -0x18;
  } while (lVar78 != -0xc0);
                    /* try { // try from 0038f9d4 to 0038f9e7 has its CatchHandler @ 0038fc58 */
  auVar53._4_4_ = uVar80;
  auVar53._0_4_ = uVar79;
  auVar53._8_8_ = uVar69;
  FUN_002ca5f0(auVar53,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)auStack_448,
               "sceneRecoveryStartRealignment",uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  auVar54._4_4_ = extraout_var_53;
  auVar54._0_4_ = extraout_s0_53;
  auVar54._8_8_ = extraout_var_x00121;
                    /* try { // try from 0038f9f0 to 0038fa6b has its CatchHandler @ 0038fcdc */
  FUN_002ca5f0(auVar54,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_430,
               "sceneRecoveryCreateWalls",uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  auVar55._4_4_ = extraout_var_54;
  auVar55._0_4_ = extraout_s0_54;
  auVar55._8_8_ = extraout_var_x00122;
  FUN_002ca5f0(auVar55,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&uStack_418,
               "sceneRecoveryConfirmRoom",uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  auVar56._4_4_ = extraout_var_55;
  auVar56._0_4_ = extraout_s0_55;
  auVar56._8_8_ = extraout_var_x00123;
  FUN_002ca5f0(auVar56,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_400,"sceneRecoveryReset",
               uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  auVar57._4_4_ = extraout_var_56;
  auVar57._0_4_ = extraout_s0_56;
  auVar57._8_8_ = extraout_var_x00124;
  FUN_002ca5f0(auVar57,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_3e8,
               "sceneRecoveryBackoutRealignment",uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  auVar58._4_4_ = extraout_var_57;
  auVar58._0_4_ = extraout_s0_57;
  auVar58._8_8_ = extraout_var_x00125;
  FUN_002ca5f0(auVar58,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_3d0,
               "sceneRecoveryStartRoomAdjustment",uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  auVar59._4_4_ = extraout_var_58;
  auVar59._0_4_ = extraout_s0_58;
  auVar59._8_8_ = extraout_var_x00126;
  FUN_002ca5f0(auVar59,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_3b8,
               "sceneRecoveryCancelRoomAdjustment",uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
                    /* try { // try from 0038fa70 to 0038fa87 has its CatchHandler @ 0038fc2c */
  puVar72 = &uStack_450;
  uVar70 = 7;
  auVar60._4_4_ = extraout_var_59;
  auVar60._0_4_ = extraout_s0_59;
  auVar60._8_8_ = extraout_var_x00127;
  FUN_0038feb8(auVar60,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&this[0x5f].vftablePtr,
               auStack_448,7,puVar72,uVar73,uVar74,uVar75,puVar76);
  lVar78 = 0;
  uVar79 = extraout_s0_60;
  uVar80 = extraout_var_60;
  uVar69 = extraout_var_x00128;
  do {
    if ((*(byte *)((long)&local_3b8 + lVar78) & 1) != 0) {
      operator_delete(*(void **)((long)&local_3a8 + lVar78));
      uVar79 = extraout_s0_61;
      uVar80 = extraout_var_61;
      uVar69 = extraout_var_x00129;
    }
    lVar78 = lVar78 + -0x18;
  } while (lVar78 != -0xa8);
                    /* try { // try from 0038faac to 0038fabf has its CatchHandler @ 0038fc18 */
  auVar61._4_4_ = uVar80;
  auVar61._0_4_ = uVar79;
  auVar61._8_8_ = uVar69;
  FUN_002ca5f0(auVar61,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)auStack_448,"Bedroom",
               uVar70,puVar72,uVar73,uVar74,uVar75,puVar76);
  local_430[0] = 1;
  auVar62._4_4_ = extraout_var_62;
  auVar62._0_4_ = extraout_s0_62;
  auVar62._8_8_ = extraout_var_x00130;
                    /* try { // try from 0038facc to 0038fad7 has its CatchHandler @ 0038fbe8 */
  FUN_002ca5f0(auVar62,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_428,"Office",uVar70,
               puVar72,uVar73,uVar74,uVar75,puVar76);
  local_410 = 2;
  auVar63._4_4_ = extraout_var_63;
  auVar63._0_4_ = extraout_s0_63;
  auVar63._8_8_ = extraout_var_x00131;
                    /* try { // try from 0038fae8 to 0038faf3 has its CatchHandler @ 0038fbdc */
  FUN_002ca5f0(auVar63,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&uStack_408,"LivingRoom",uVar70,
               puVar72,uVar73,uVar74,uVar75,puVar76);
  local_3f0 = 3;
  auVar64._4_4_ = extraout_var_64;
  auVar64._0_4_ = extraout_s0_64;
  auVar64._8_8_ = extraout_var_x00132;
                    /* try { // try from 0038fb00 to 0038fb0b has its CatchHandler @ 0038fbd0 */
  FUN_002ca5f0(auVar64,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_3e8,"Other",uVar70,puVar72
               ,uVar73,uVar74,uVar75,puVar76);
  local_3d0[0] = 4;
  auVar65._4_4_ = extraout_var_65;
  auVar65._0_4_ = extraout_s0_65;
  auVar65._8_8_ = extraout_var_x00133;
                    /* try { // try from 0038fb1c to 0038fb27 has its CatchHandler @ 0038fbc4 */
  FUN_002ca5f0(auVar65,uVar81,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_3c8,"",uVar70,puVar72,uVar73
               ,uVar74,uVar75,puVar76);
  local_3b0 = 0;
                    /* try { // try from 0038fb30 to 0038fb3f has its CatchHandler @ 0038fb98 */
  auVar66._4_4_ = extraout_var_66;
  auVar66._0_4_ = extraout_s0_66;
  auVar66._8_8_ = extraout_var_x00134;
  auVar67._8_8_ = uVar82;
  auVar67._0_8_ = uVar81;
  auVar68._8_8_ = in_register_00005048;
  auVar68._0_8_ = in_d2;
  FUN_0038ff34(auVar66,auVar67,auVar68,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)(this + 0x61),
               auStack_448,5,puVar72,uVar73,uVar74,uVar75,puVar76);
  lVar78 = 0;
  do {
    if ((*(byte *)((long)local_3c8 + lVar78) & 1) != 0) {
      operator_delete(*(void **)((long)&local_3b8 + lVar78));
    }
    lVar78 = lVar78 + -0x20;
  } while (lVar78 != -0xa0);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00399a74  OVR::Guardian::GuardianSurfaceMgr::deleting_destructor_for_IGuardianSurfaceMgr  size=36

void __thiscall
OVR::Guardian::GuardianSurfaceMgr::deleting_destructor_for_IGuardianSurfaceMgr
          (GuardianSurfaceMgr *this)

{
  ~GuardianSurfaceMgr(this);
  operator_delete(this);
  return;
}


// ==== 00399930  OVR::Guardian::GuardianSurfaceMgr::~GuardianSurfaceMgr  size=324

void __thiscall OVR::Guardian::GuardianSurfaceMgr::~GuardianSurfaceMgr(GuardianSurfaceMgr *this)

{
  GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *pGVar1;
  
  this->vftablePtr = &vftable_for_IGuardianSurfaceMgr;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  FUN_002e5310(&this[0x61].vftablePtr);
  FUN_0039a0ec(&this[0x5f].vftablePtr,&(this[0x60].vftablePtr)->~GuardianSurfaceMgr);
  FUN_0039a0ec(this + 0x5e,&(this[0x5e].vftablePtr)->vfunction1_for_DialogHandlerInterface);
  FUN_0039a0ec(&this[0x5c].vftablePtr,&(this[0x5d].vftablePtr)->~GuardianSurfaceMgr);
  pGVar1 = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)this[0x5a].vftablePtr;
  if (pGVar1 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    this[0x5b].vftablePtr = pGVar1;
    operator_delete(pGVar1);
  }
  if (((ulong)this[0x58].vftablePtr & 1) != 0) {
    operator_delete(this[0x59].vftablePtr);
  }
  FUN_002e5310(&this[0x55].vftablePtr);
  if (((ulong)this[0x53].vftablePtr & 1) != 0) {
    operator_delete(this[0x54].vftablePtr);
  }
  pGVar1 = this[0x52].vftablePtr;
  if (pGVar1 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    this[0x52].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)pGVar1;
    operator_delete(pGVar1);
  }
  pGVar1 = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)this[0x50].vftablePtr;
  if (pGVar1 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    this[0x51].vftablePtr = pGVar1;
    operator_delete(pGVar1);
  }
  pGVar1 = this[0x4f].vftablePtr;
  if (pGVar1 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    this[0x4f].vftablePtr = (GuardianSurfaceMgr_vftable_for_DialogHandlerInterface *)pGVar1;
    operator_delete(pGVar1);
  }
  pGVar1 = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)this[0x4d].vftablePtr;
  if (pGVar1 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    this[0x4e].vftablePtr = pGVar1;
    operator_delete(pGVar1);
  }
  std::__ndk1::recursive_mutex::~recursive_mutex((recursive_mutex *)&this[0x48].vftablePtr);
  FUN_0039a460(&this[0x46].vftablePtr);
  pGVar1 = (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)this[0x41].vftablePtr;
  if (pGVar1 != (GuardianSurfaceMgr_vftable_for_IGuardianSurfaceMgr *)0x0) {
    this[0x42].vftablePtr = pGVar1;
    operator_delete(pGVar1);
  }
  FUN_002cfa48((long)&this[0x40].vftablePtr);
  FUN_002cfa48((long)&this[0x3f].vftablePtr);
  FUN_002cfa48((long)&this[0x3e].vftablePtr);
  FUN_002cfa48((long)&this[0x3d].vftablePtr);
  FUN_002cfa48((long)&this[0x3c].vftablePtr);
  FUN_002cfa48((long)&this[0x3b].vftablePtr);
  FUN_002cfa48((long)&this[0x3a].vftablePtr);
  FUN_002cfa48((long)&this[0x39].vftablePtr);
  FUN_002cfa48((long)&this[0x38].vftablePtr);
  FUN_002cfa48((long)&this[0x37].vftablePtr);
  FUN_002cfa48((long)&this[0x36].vftablePtr);
  return;
}


// ==== 00333098  OVR::Guardian::IGuardianMapDataMgr::~IGuardianMapDataMgr  size=72

void __thiscall OVR::Guardian::IGuardianMapDataMgr::~IGuardianMapDataMgr(IGuardianMapDataMgr *this)

{
  this->vftablePtr = &vftable;
  FUN_002cb96c(&(this->data).offset_0x78);
  FUN_002cb96c(&(this->data).offset_0x50);
  FUN_002ec72c(&(this->data).offset_0x28);
  FUN_002ec72c(&(this->data).offset_0x0);
  return;
}


// ==== 0043baec  OVR::Guardian::MarchingSquares::GenerateSmoothPolygonFromVoxelGrid  size=1040

/* OVR::Guardian::MarchingSquares::GenerateSmoothPolygonFromVoxelGrid(unsigned char const*, int,
   int, int, int, int, int, std::__ndk1::vector<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >,
   std::__ndk1::allocator<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > > >&) */

void OVR::Guardian::MarchingSquares::GenerateSmoothPolygonFromVoxelGrid
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined1 param_4_00 [16],undefined1 param_5_00 [16],undefined1 param_6 [16],
               undefined8 param_7,undefined8 param_8_00,long param_9,int param_10,int param_11,
               uint param_12,int param_13,ulong param_14,ulong param_15,long *param_16)

{
  float fVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  uint uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float *this;
  undefined8 *puVar17;
  undefined8 *puVar18;
  bool bVar19;
  bool bVar20;
  long *plVar21;
  undefined *puVar22;
  ulong **ppuVar23;
  undefined1 *puVar24;
  ulong uVar25;
  ulong uVar26;
  long *plVar27;
  float fVar28;
  ulong uVar29;
  long lVar30;
  float fVar31;
  float *pfVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  float fVar38;
  undefined4 uVar39;
  undefined8 uVar40;
  float fVar41;
  undefined4 uVar42;
  undefined8 uVar43;
  float fVar44;
  undefined4 uVar45;
  undefined8 uVar46;
  float fVar47;
  undefined4 uVar48;
  undefined8 uVar49;
  float fVar50;
  undefined4 uVar51;
  float fVar52;
  ulong local_138;
  float *local_130;
  long lStack_128;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined1 auStack_100 [8];
  ulong *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  long local_b0;
  
  uVar51 = param_6._4_4_;
  fVar50 = param_6._0_4_;
  fVar47 = param_5_00._0_4_;
  uVar48 = param_5_00._4_4_;
  uVar49 = param_5_00._8_8_;
  fVar44 = param_4_00._0_4_;
  uVar45 = param_4_00._4_4_;
  uVar46 = param_4_00._8_8_;
  fVar41 = param_3_00._0_4_;
  uVar42 = param_3_00._4_4_;
  uVar43 = param_3_00._8_8_;
  fVar38 = param_2_00._0_4_;
  uVar39 = param_2_00._4_4_;
  uVar40 = param_2_00._8_8_;
  lVar7 = tpidr_el0;
  local_b0 = *(long *)(lVar7 + 0x28);
  iVar12 = (int)param_15;
  iVar11 = (int)param_14;
  uVar25 = param_14;
  uVar26 = param_15;
  plVar27 = param_16;
  FUN_002e53c8(param_16);
  fVar16 = DAT_0023364c;
  fVar15 = DAT_002335b4;
  fVar5 = (float)(iVar11 - 1);
  if (param_10 < 2) {
    param_10 = 1;
  }
  if ((int)param_12 < 2) {
    param_12 = 1;
  }
  if (param_11 + 1 < (int)fVar5) {
    fVar5 = (float)(param_11 + 1);
  }
  uVar6 = iVar12 - 1;
  if (param_13 + 1 < (int)uVar6) {
    uVar6 = param_13 + 1;
  }
  auVar36 = ZEXT816(0);
  local_118 = (undefined8 *)0x0;
  local_110 = (undefined8 *)0x0;
  local_108 = (undefined8 *)0x0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  local_d0 = 0x3f800000;
  if ((int)param_12 <= (int)uVar6) {
    auVar36 = ZEXT416((uint)(float)iVar11);
    fVar38 = 0.5;
    uVar39 = 0;
    uVar40 = 0;
    fVar41 = (float)iVar12;
    uVar42 = 0;
    uVar43 = 0;
    fVar52 = fVar41 * 0.5;
    uVar29 = (ulong)param_12 - 1;
    do {
      uVar2 = uVar29 + 1;
      if (param_10 <= (int)fVar5) {
        fVar28 = (float)uVar29;
        fVar33 = (float)(int)fVar28 - fVar52;
        fVar33 = fVar33 + fVar33;
        fVar31 = (float)(param_10 - 1);
        do {
          auVar36 = GetVoxelSample(param_9,(int)fVar31,(int)fVar28,iVar11,iVar12,iVar11,iVar12);
          fVar1 = (float)((int)fVar31 + 1);
          local_c0 = auVar36._0_4_;
          auVar37 = GetVoxelSample(param_9,(int)fVar1,(int)fVar28,iVar11,iVar12,iVar11,iVar12);
          local_bc = auVar37._0_4_;
          bVar19 = fVar15 <= local_bc;
          auVar37 = GetVoxelSample(param_9,(int)fVar1,(int)uVar2,iVar11,iVar12,iVar11,iVar12);
          local_b8 = auVar37._0_4_;
          bVar20 = fVar15 <= local_b8;
          puVar22 = (undefined *)(uVar2 & 0xffffffff);
          ppuVar23 = (ulong **)(param_14 & 0xffffffff);
          puVar24 = (undefined1 *)(param_15 & 0xffffffff);
          uVar25 = param_14 & 0xffffffff;
          uVar26 = param_15 & 0xffffffff;
          auVar37 = GetVoxelSample(param_9,(int)fVar31,(int)uVar2,iVar11,iVar12,iVar11,iVar12);
          local_b4 = auVar37._0_4_;
                    /* try { // try from 0043bcf4 to 0043bcff has its CatchHandler @ 0043bf00 */
          auVar36 = GenerateSmoothedEdges
                              ((long *)&local_130,
                               (uint)(fVar15 <= auVar36._0_4_) | (uint)bVar19 << 1 |
                               (uint)bVar20 << 2 | (uint)(fVar15 <= local_b4) << 3,(long)&local_c0,
                               puVar22,ppuVar23,puVar24,uVar25,uVar26,plVar27);
          this = local_130;
          uVar4 = (int)((ulong)(lStack_128 - (long)local_130) >> 3) * -0x55555555;
          uVar3 = uVar4;
          if (1 < (int)uVar4) {
            uVar3 = 2;
          }
          if ((int)uVar4 < 1) {
            if (local_130 != (float *)0x0) goto LAB_0043be60;
          }
          else {
            fVar34 = (float)(int)fVar31 - (float)iVar11 * 0.5;
            if ((int)uVar3 < 2) {
              uVar3 = 1;
            }
            lVar30 = 0;
            fVar34 = fVar34 + fVar34;
            pfVar32 = local_130;
            do {
              fVar44 = pfVar32[1];
              uVar45 = 0;
              uVar46 = 0;
              fVar41 = pfVar32[2];
              uVar42 = 0;
              uVar43 = 0;
              fVar38 = pfVar32[3];
              uVar39 = 0;
              uVar40 = 0;
              fVar47 = *pfVar32 - fVar41;
              fVar50 = (fVar44 - fVar38) * (fVar44 - fVar38);
              uVar51 = 0;
              fVar47 = SQRT(fVar47 + fVar47 * fVar50);
              uVar48 = 0;
              uVar49 = 0;
              if (fVar16 <= fVar47) {
                fVar35 = fVar34 + *pfVar32 + 1.5;
                fVar44 = fVar33 + fVar44 + 1.5;
                uVar45 = 0;
                uVar46 = 0;
                fVar41 = fVar34 + fVar41 + 1.5;
                uVar42 = 0;
                uVar43 = 0;
                fVar38 = fVar33 + fVar38 + 1.5;
                uVar39 = 0;
                uVar40 = 0;
                pfVar32[4] = fVar31;
                pfVar32[5] = fVar28;
                *pfVar32 = fVar35;
                pfVar32[1] = fVar44;
                pfVar32[2] = fVar41;
                pfVar32[3] = fVar38;
                if (local_110 == local_108) {
                    /* try { // try from 0043bdcc to 0043bdd7 has its CatchHandler @ 0043bf08 */
                  std::__ndk1::
                  vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
                  ::__push_back_slow_path<OVR::Guardian::MarchingSquares::Edge2d_const&>
                            (ZEXT416((uint)fVar35),(ulong)(uint)fVar38,(ulong)(uint)fVar41,
                             (ulong)(uint)fVar44,(ulong)(uint)fVar47,(ulong)(uint)fVar50,param_7,
                             param_8_00,
                             (vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
                              *)&local_118,(undefined8 *)pfVar32,puVar22,ppuVar23,puVar24,uVar25,
                             uVar26,plVar27);
                }
                else {
                  uVar13 = *(undefined8 *)pfVar32;
                  uVar14 = *(undefined8 *)(pfVar32 + 2);
                  local_110[2] = *(undefined8 *)(pfVar32 + 4);
                  local_110[1] = uVar14;
                  *local_110 = uVar13;
                  local_110 = local_110 + 3;
                }
                puVar18 = local_110;
                puVar17 = local_118;
                    /* try { // try from 0043bde4 to 0043be3f has its CatchHandler @ 0043bf10 */
                local_138 = uVar29 | (ulong)(uint)fVar31 << 0x20;
                plVar21 = std::__ndk1::
                          __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                          ::find<unsigned_long>
                                    ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                                      *)&local_f0,&local_138);
                uVar4 = (int)((ulong)((long)puVar18 - (long)puVar17) >> 3) * -0x55555555 <<
                        (ulong)((uint)lVar30 & 0x1f);
                if (plVar21 == (long *)0x0) {
                  local_f8 = &local_138;
                  ppuVar23 = &local_f8;
                  puVar24 = auStack_100;
                  puVar22 = &DAT_0025323a;
                  auVar36._4_4_ = uVar42;
                  auVar36._0_4_ = fVar41;
                  auVar36._8_8_ = uVar43;
                  plVar21 = std::__ndk1::
                            __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                            ::
                            __emplace_unique_key_args<unsigned_long,std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long_const&>,std::__ndk1::tuple<>>
                                      (extraout_q0,CONCAT44(uVar39,fVar38),auVar36,
                                       CONCAT44(uVar45,fVar44),CONCAT44(uVar48,fVar47),
                                       CONCAT44(uVar51,fVar50),param_7,param_8_00,
                                       (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                                        *)&local_f0,&local_138,&DAT_0025323a,ppuVar23,puVar24,uVar25
                                       ,uVar26,plVar27);
                  *(uint *)(plVar21 + 3) = uVar4;
                }
                else {
                  *(uint *)(plVar21 + 3) = *(uint *)(plVar21 + 3) | uVar4;
                }
              }
              lVar30 = lVar30 + 0x10;
              pfVar32 = pfVar32 + 6;
            } while ((ulong)uVar3 * 0x10 - lVar30 != 0);
LAB_0043be60:
            operator_delete(this);
            auVar36 = extraout_q0_00;
          }
          fVar31 = fVar1;
        } while (fVar1 != fVar5);
      }
      uVar29 = uVar2;
    } while (uVar2 != uVar6);
  }
                    /* try { // try from 0043be88 to 0043be9b has its CatchHandler @ 0043befc */
  auVar37._4_4_ = uVar39;
  auVar37._0_4_ = fVar38;
  auVar37._8_8_ = uVar40;
  auVar8._4_4_ = uVar42;
  auVar8._0_4_ = fVar41;
  auVar8._8_8_ = uVar43;
  auVar9._4_4_ = uVar45;
  auVar9._0_4_ = fVar44;
  auVar9._8_8_ = uVar46;
  auVar10._4_4_ = uVar48;
  auVar10._0_4_ = fVar47;
  auVar10._8_8_ = uVar49;
  GeneratePointsFromEdgesUsingEdgeMap
            (auVar36,auVar37,auVar8,auVar9,auVar10,CONCAT44(uVar51,fVar50),param_7,param_8_00,
             (long *)&local_118,
             (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
              *)&local_f0,iVar11,
             (vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *)
             (param_15 & 0xffffffff),param_16,uVar25,uVar26,plVar27);
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
  ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,unsigned_int>>>
                   *)&local_f0);
  if (local_118 != (undefined8 *)0x0) {
    local_110 = local_118;
    operator_delete(local_118);
  }
  if (*(long *)(lVar7 + 0x28) == local_b0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043a9ec  OVR::Guardian::PaintBuffers::GenerateSmoothPolygonFromVoxelGrid  size=32

/* OVR::Guardian::PaintBuffers::GenerateSmoothPolygonFromVoxelGrid(std::__ndk1::vector<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > >,
   std::__ndk1::allocator<std::__ndk1::vector<OVR::Vector2<float>,
   std::__ndk1::allocator<OVR::Vector2<float> > > > >&) */

void __thiscall
OVR::Guardian::PaintBuffers::GenerateSmoothPolygonFromVoxelGrid
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],undefined8 param_7
          ,undefined8 param_8,PaintBuffers *this,long *param_10)

{
  MarchingSquares::GenerateSmoothPolygonFromVoxelGrid
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
             *(int *)(this + 0xa0000),*(int *)(this + 0xa0004),*(uint *)(this + 0xa0008),
             *(int *)(this + 0xa000c),0x100,0x100,param_10);
  return;
}


// ==== 004041c4  OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromKeySurfaces  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromKeySurfaces(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > > const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromKeySurfaces
          (RoomEntityContainer *this,undefined1 param_1 [16],long *param_2,undefined1 param_3 [16],
          ulong param_4,ulong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          long param_9,undefined8 param_10,undefined8 param_11,long *param_12,char *param_13,
          undefined8 param_14,ulong param_15,long param_16)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  long *in_x8;
  long *plVar8;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined1 auVar9 [16];
  undefined8 in_d1;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  ulong in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  auVar9._8_8_ = in_register_00005008;
  auVar9._0_8_ = in_d0;
  uVar6 = param_1._8_8_;
  plVar7 = param_2;
  plVar5 = (long *)operator_new(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0xe0,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  plVar5[2] = 0;
  uVar11 = _UNK_0020f3a8;
  uVar10 = _DAT_0020f3a0;
  auVar9 = ZEXT816(0);
  *plVar5 = (long)(PTR_vtable_005230c8 + 0x10);
  plVar5[1] = 0;
  plVar8 = plVar5 + 3;
  plVar5[4] = 0;
  *plVar8 = 0;
  plVar5[0x10] = 0;
  plVar5[0xf] = 0;
  plVar5[0x12] = 0;
  plVar5[0x11] = 0;
  plVar5[6] = 0;
  plVar5[5] = 0;
  plVar5[8] = 0;
  plVar5[7] = 0;
  plVar5[10] = 0;
  plVar5[9] = 0;
  plVar5[0xc] = 0;
  plVar5[0xb] = 0;
  plVar5[0xe] = 0;
  plVar5[0xd] = 0;
  plVar5[0x14] = 0;
  plVar5[0x13] = 0;
  plVar5[0x16] = 0;
  plVar5[0x15] = 0;
  plVar5[0x18] = 0;
  plVar5[0x17] = 0;
  plVar5[0x1a] = 0;
  plVar5[0x19] = 0;
  plVar5[0x1b] = 0;
  *in_x8 = (long)plVar8;
  in_x8[1] = (long)plVar5;
  *(undefined8 *)((long)plVar5 + 0x8c) = uVar11;
  *(undefined8 *)((long)plVar5 + 0x84) = uVar10;
  *(undefined4 *)plVar8 = 0;
  plVar2 = (long *)param_2[1];
  for (plVar5 = (long *)*param_2; plVar5 != plVar2; plVar5 = plVar5 + 2) {
    puVar1 = (undefined4 *)plVar8[10];
    if (puVar1 == (undefined4 *)plVar8[0xb]) {
                    /* try { // try from 00404290 to 00404293 has its CatchHandler @ 004042d8 */
      auVar9 = FUN_002e6988(auVar9,uVar10,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar8 + 9,
                            (undefined4 *)(*plVar5 + 4),uVar6,plVar7,param_3._0_8_,param_3._8_8_,
                            param_4,param_5);
    }
    else {
      *puVar1 = *(undefined4 *)(*plVar5 + 4);
      plVar8[10] = (long)(puVar1 + 1);
    }
    plVar8 = (long *)*in_x8;
  }
  plVar8[1] = param_1._0_8_;
  plVar8[2] = param_1._8_8_;
  auVar3._8_8_ = uVar11;
  auVar3._0_8_ = uVar10;
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
                    /* try { // try from 004042ac to 004042bb has its CatchHandler @ 004042d4 */
  FUN_004038f0(auVar9,auVar3,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,param_2,
               (char *)(ulong)*(uint *)&this[1].vftablePtr,(undefined1 (*) [16])param_2,
               (char *)param_3._0_8_,param_3._8_8_,param_4,param_5);
  return;
}


// ==== 004042ec  OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromKeySurfaces  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromKeySurfaces(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > > const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::createRoomEntityDataFromKeySurfaces
          (RoomEntityContainer *param_1,undefined1 param_2 [16],undefined8 param_3,
          undefined1 param_4 [16],undefined8 param_5,ulong param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,RoomEntityContainer *this,undefined8 param_11,
          undefined8 param_12,long *param_13,char *param_14,undefined8 param_15,ulong param_16,
          long param_17)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  long in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  long *in_stack_00000030;
  char *in_stack_00000038;
  undefined8 in_stack_00000040;
  ulong in_stack_00000048;
  long in_stack_00000050;
  
  auVar1._8_8_ = param_12;
  auVar1._0_8_ = param_11;
  auVar2._8_8_ = param_15;
  auVar2._0_8_ = param_14;
  createRoomEntityDataFromKeySurfaces
            ((RoomEntityContainer *)(this + -200),auVar1,param_13,auVar2,param_16,param_17,
             in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
             in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return;
}


// ==== 003daab8  OVR::Guardian::StandaloneMrSurfaceStateMachine::StandaloneMrSurfaceStateMachine  size=404

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::StandaloneMrSurfaceStateMachine::StandaloneMrSurfaceStateMachine
          (StandaloneMrSurfaceStateMachine *this,long *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)&(this->data).field_0x48 = 0x3f800000;
  *(undefined4 *)&(this->data).field_0x70 = 0x3f800000;
  *(undefined4 *)&this->field_0xd8 = 0x3f800000;
  this->vftablePtr = &vftable_for_StateMachine;
  *(undefined8 *)&(this->data).field_0x40 = 0;
  (this->data).offset_0x80 = (void *)0x0;
  *(undefined8 *)&(this->data).field_0x88 = 0;
  (this->data).offset_0x78 = (void *)0x0;
  (this->data).field_0x90 = 0;
  *(undefined8 *)&this->field_0xd0 = 0;
  this->field_0xe0 = 0;
  *(undefined8 *)&(this->data).field_0x38 = 0;
  *(undefined8 *)&(this->data).field_0x30 = 0;
  (this->data).offset_0x28 = 0;
  *(undefined8 *)&(this->data).field_0x20 = 0;
  *(undefined8 *)&(this->data).field_0x18 = 0;
  *(undefined8 *)&(this->data).field_0x10 = 0;
  *(undefined8 *)&(this->data).field_0x8 = 0;
  *(undefined8 *)&this->data = 0;
  *(undefined8 *)&(this->data).field_0x58 = 0;
  (this->data).offset_0x50 = 0;
  *(undefined8 *)&(this->data).field_0x68 = 0;
  *(undefined8 *)&(this->data).field_0x60 = 0;
  (this->data).offset_0xa0 = (void *)0x0;
  (this->data).offset_0x98 = (void *)0x0;
  (this->data).offset_0xb0 = 0;
  *(undefined8 *)&(this->data).field_0xa8 = 0;
  *(undefined8 *)&this->field_0xc8 = 0;
  *(undefined8 *)&this->field_0xc0 = 0;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
                    /* try { // try from 003dab34 to 003dab9f has its CatchHandler @ 003dac4c */
  uVar2 = (**(code **)(*param_1 + 0x88))(param_1);
  (this->data).offset_0x0 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x128))(param_1);
  (this->data).offset_0x8 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x98))(param_1);
  (this->data).offset_0x10 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x20))(param_1);
  (this->data).offset_0x18 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x38))(param_1);
  (this->data).offset_0x20 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x28))(param_1);
  (this->data).offset_0x50 = 0x3f80000000000000;
  (this->data).offset_0x58 = 0;
  (this->data).offset_0x28 = uVar2;
  (this->data).offset_0x60 = 0;
  (this->data).offset_0x68 = 0;
  (this->data).offset_0x38 = 0;
  *(undefined8 *)&(this->data).offset_0x30 = 0;
  (this->data).offset_0x48 = 0;
  (this->data).offset_0x40 = (void *)0x0;
  (this->data).offset_0x70 = 0x3f800000;
  (this->data).offset_0x84 = 0;
  uVar1 = _UNK_0020f3a8;
  uVar2 = _DAT_0020f3a0;
  (this->data).offset_0x74 = 0;
  (this->data).offset_0x7c = 0;
  (this->data).offset_0x94 = uVar1;
  (this->data).offset_0x8c = uVar2;
  (this->data).offset_0xa8 = 0;
  (this->data).offset_0xb0 = 0;
  (this->data).offset_0xa0 = 0;
  (this->data).offset_0xf0 = 0;
  (this->data).offset_0xe8 = 0;
  *(undefined8 *)&(this->data).field_0xe4 = 0;
  (this->data).offset_0xdc = 0;
  (this->data).offset_0xd4 = 0;
  (this->data).offset_0xcc = 0;
  (this->data).offset_0xc4 = 0;
  (this->data).offset_0xbc = 0;
  (this->data).offset_0xf8 = 0x3f800000;
  (this->data).offset_0x10c = 0;
  (this->data).offset_0xfc = 0;
  (this->data).offset_0x104 = 0;
  (this->data).offset_0x114 = 0x3f800000;
  (this->data).offset_0x125 = 0;
  (this->data).offset_0x118 = 0;
  *(undefined8 *)&(this->data).field_0x120 = 0;
  return;
}


// ==== 003dc7f8  OVR::Guardian::StandaloneMrSurfaceStateMachine::~StandaloneMrSurfaceStateMachine  size=68

void __thiscall
OVR::Guardian::StandaloneMrSurfaceStateMachine::~StandaloneMrSurfaceStateMachine
          (StandaloneMrSurfaceStateMachine *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x30;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x40);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  return;
}


// ==== 003dc83c  OVR::Guardian::StandaloneMrSurfaceStateMachine::~StandaloneMrSurfaceStateMachine  size=76

void __thiscall
OVR::Guardian::StandaloneMrSurfaceStateMachine::~StandaloneMrSurfaceStateMachine
          (StandaloneMrSurfaceStateMachine *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x30;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x40);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  operator_delete(this);
  return;
}


// ==== 003dc888  OVR::Guardian::StandaloneMrSurfaceStateMachine::~StandaloneMrSurfaceStateMachine  size=68

void __thiscall
OVR::Guardian::StandaloneMrSurfaceStateMachine::~StandaloneMrSurfaceStateMachine
          (StandaloneMrSurfaceStateMachine *this)

{
  byte bVar1;
  PassthroughWarningStateMachine *this_00;
  
  this_00 = (PassthroughWarningStateMachine *)((long)&this[-1].data.offset_0x40 + 5);
  this_00->vftablePtr =
       (PassthroughWarningStateMachine_vftable_for_StateMachine *)&vftable_for_StateMachine;
  bVar1 = (this->data).field_0x30;
  this->vftablePtr =
       (StandaloneMrSurfaceStateMachine_vftable_for_StateMachine *)
       &vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x40);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine(this_00);
  return;
}


// ==== 003dc8cc  OVR::Guardian::StandaloneMrSurfaceStateMachine::~StandaloneMrSurfaceStateMachine  size=76

void __thiscall
OVR::Guardian::StandaloneMrSurfaceStateMachine::~StandaloneMrSurfaceStateMachine
          (StandaloneMrSurfaceStateMachine *this)

{
  byte bVar1;
  PassthroughWarningStateMachine *this_00;
  
  this_00 = (PassthroughWarningStateMachine *)((long)&this[-1].data.offset_0x40 + 5);
  this_00->vftablePtr =
       (PassthroughWarningStateMachine_vftable_for_StateMachine *)&vftable_for_StateMachine;
  bVar1 = (this->data).field_0x30;
  this->vftablePtr =
       (StandaloneMrSurfaceStateMachine_vftable_for_StateMachine *)
       &vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x40);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine(this_00);
  operator_delete(this_00);
  return;
}


// ==== 004349e4  OVR::Guardian::SurfaceData::GetDimension  size=684

/* OVR::Guardian::SurfaceData::GetDimension() const */

undefined1  [16] __thiscall
OVR::Guardian::SurfaceData::GetDimension
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined1 param_6 [16],undefined1 param_7 [16],
          undefined1 param_8 [16],SurfaceData *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float *pfVar6;
  long lVar7;
  undefined4 extraout_s0;
  float fVar8;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined8 uStack_78;
  long local_38;
  
  uVar22 = param_8._0_4_;
  uVar23 = param_8._4_4_;
  uVar19 = param_7._0_4_;
  uVar21 = param_7._4_4_;
  uVar16 = param_6._0_4_;
  uVar18 = param_6._4_4_;
  uVar14 = param_3._0_4_;
  uVar15 = param_3._4_4_;
  uVar9 = param_2._0_4_;
  uVar11 = param_2._4_4_;
  uVar13 = param_2._8_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x10) == *(long *)(this + 8)) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianData.cpp",
                 "[SurfaceData::GetDimension surface points size is 0",param_12,param_13,param_14,
                 param_15,param_16);
    uVar24 = 0;
LAB_00434a98:
    fVar10 = 0.0;
  }
  else {
    GetSurfaceTypeAttributes
              (&uStack_78,param_1,param_2._0_8_,param_3._0_8_,param_4,param_5,param_6._0_8_,
               param_7._0_8_,param_8._0_8_,*(int *)this,param_10,param_11,param_12,param_13,param_14
               ,param_15,param_16);
    switch(uStack_78._4_4_) {
    case 0:
      pfVar6 = *(float **)(this + 8);
      fVar10 = (float)*(undefined8 *)(pfVar6 + 1) - (float)*(undefined8 *)(pfVar6 + 4);
      fVar12 = (float)((ulong)*(undefined8 *)(pfVar6 + 1) >> 0x20) -
               (float)((ulong)*(undefined8 *)(pfVar6 + 4) >> 0x20);
      fVar10 = SQRT((*pfVar6 - pfVar6[3]) + (*pfVar6 - pfVar6[3]) * fVar10 * fVar10 +
                    fVar12 * fVar12);
      uVar24 = 0;
      break;
    case 1:
      pfVar6 = *(float **)(this + 8);
      fVar10 = pfVar6[4] - pfVar6[4];
      fVar10 = SQRT((pfVar6[2] - pfVar6[5]) +
                    (pfVar6[2] - pfVar6[5]) *
                    (fVar10 + fVar10 * (*pfVar6 - pfVar6[3]) * (*pfVar6 - pfVar6[3])));
      uVar24 = 0;
      break;
    case 2:
      lVar7 = *(long *)(this + 8);
      fVar8 = *(float *)(lVar7 + 0xc) - *(float *)(lVar7 + 0x18);
      fVar10 = *(float *)(lVar7 + 0x10) - *(float *)(lVar7 + 0x1c);
      fVar12 = *(float *)(lVar7 + 0x14) - *(float *)(lVar7 + 0x20);
      fVar10 = SQRT(fVar12 + fVar12 * (fVar8 + fVar8 * fVar10 * fVar10));
      uVar24 = 0;
      break;
    case 3:
      pfVar6 = *(float **)(this + 8);
      if (pfVar6 == *(float **)(this + 0x10)) {
        fVar10 = 0.0;
        uVar24 = 0;
      }
      else {
        fVar8 = *pfVar6;
        fVar12 = pfVar6[2];
        fVar10 = fVar8;
        fVar5 = fVar12;
        while (pfVar6 = pfVar6 + 3, pfVar6 != *(float **)(this + 0x10)) {
          fVar17 = *pfVar6;
          fVar20 = pfVar6[2];
          if (fVar17 <= fVar10) {
            fVar10 = fVar17;
          }
          if (fVar20 <= fVar12) {
            fVar12 = fVar20;
          }
          if (fVar8 <= fVar17) {
            fVar8 = fVar17;
          }
          if (fVar5 <= fVar20) {
            fVar5 = fVar20;
          }
        }
        fVar10 = ABS(fVar8 - fVar10);
        uVar24 = 0;
      }
      break;
    case 4:
      pfVar6 = *(float **)(this + 8);
      fVar10 = (float)*(undefined8 *)(pfVar6 + 1) - (float)*(undefined8 *)(pfVar6 + 4);
      fVar12 = (float)((ulong)*(undefined8 *)(pfVar6 + 1) >> 0x20) -
               (float)((ulong)*(undefined8 *)(pfVar6 + 4) >> 0x20);
      fVar10 = SQRT((*pfVar6 - pfVar6[3]) + (*pfVar6 - pfVar6[3]) * fVar10 * fVar10 +
                    fVar12 * fVar12);
      uVar24 = 0;
      break;
    default:
      uVar24 = 0;
      if ((PTR_channel_00523168[0x10] & 0xe) != 0) {
        auVar3._4_4_ = extraout_var;
        auVar3._0_4_ = extraout_s0;
        auVar3._8_8_ = extraout_var_00;
        auVar4._4_4_ = uVar11;
        auVar4._0_4_ = uVar9;
        auVar4._8_8_ = uVar13;
        arvr::logging::detail::LogFormatter<gssdk::GuardianSurfaceType>::
        fmtAndLog<gssdk::GuardianSurfaceType>
                  (auVar3,auVar4,CONCAT44(uVar15,uVar14),param_4,param_5,CONCAT44(uVar18,uVar16),
                   CONCAT44(uVar21,uVar19),CONCAT44(uVar23,uVar22),
                   (LogFormatter<gssdk::GuardianSurfaceType> *)PTR_channel_00523168,2,
                   (long ****)"Unknown SurfaceType: {}",(undefined1 (*) [16])0x17,
                   *(undefined4 *)this,param_14,param_15,param_16);
      }
      goto LAB_00434a98;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    auVar2._4_4_ = 0;
    auVar2._0_4_ = fVar10;
    auVar2._8_8_ = uVar24;
    return auVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00410e74  OVR::Guardian::SurfaceData::UpdateWorldSpacePolygons  size=256

/* OVR::Guardian::SurfaceData::UpdateWorldSpacePolygons() */

void __thiscall
OVR::Guardian::SurfaceData::UpdateWorldSpacePolygons
          (SurfaceData *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  float *pfVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_002cec8c((float *)&local_88,(float *)(this + 0x50));
  uStack_7c = *(undefined4 *)(this + 0x60);
  uStack_6c = *(undefined4 *)(this + 100);
  uStack_c8 = CONCAT44(uStack_7c,uStack_80);
  uStack_5c = *(undefined4 *)(this + 0x68);
  uStack_b8 = CONCAT44(uStack_6c,uStack_70);
  auVar3._8_8_ = uStack_50;
  auVar3._0_8_ = local_58;
  uStack_a8 = CONCAT44(uStack_5c,uStack_60);
  local_d0 = local_88;
  uStack_c0 = local_78;
  local_b0 = local_68;
  uStack_98 = uStack_50;
  uStack_a0 = local_58;
  FUN_002db334(auVar3,local_88,local_78,local_68,in_d4,in_d5,in_d6,in_d7,(long *)(this + 8),
               (*(long *)(this + 0x28) - *(long *)(this + 0x20) >> 2) * -0x5555555555555555,param_2,
               param_3,param_4,param_5,param_6,param_7);
  lVar4 = *(long *)(this + 0x20);
  if (*(long *)(this + 0x28) != lVar4) {
    lVar5 = 0;
    uVar6 = 0;
    uVar8 = local_88;
    uVar9 = local_78;
    do {
      fVar7 = FUN_002e4894((float *)&local_d0,(float *)(lVar4 + lVar5));
      uVar6 = uVar6 + 1;
      pfVar1 = (float *)(*(long *)(this + 8) + lVar5);
      *pfVar1 = fVar7;
      pfVar1[1] = (float)uVar8;
      pfVar1[2] = (float)uVar9;
      lVar4 = *(long *)(this + 0x20);
      lVar5 = lVar5 + 0xc;
    } while (uVar6 < (ulong)((*(long *)(this + 0x28) - lVar4 >> 2) * -0x5555555555555555));
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00387f94  src_GuardianSurfaceHelper__00387f94  size=652

void src_GuardianSurfaceHelper__00387f94
               (undefined1 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined1 param_5 [16],undefined1 param_6 [16],undefined8 param_7
               ,undefined8 param_8,undefined8 param_9,undefined8 **param_10,undefined8 param_11,
               undefined8 param_12,char *param_13,undefined8 param_14,ulong param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float fVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined8 *puVar9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined8 uVar18;
  uint uVar19;
  int iVar20;
  long lVar21;
  float extraout_s0;
  float fVar22;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  float extraout_var;
  float fVar23;
  float extraout_var_00;
  undefined4 extraout_var_01;
  float extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 uVar24;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  long local_78;
  
  fVar6 = DAT_0023364c;
  fVar30 = param_6._0_4_;
  fVar31 = param_6._4_4_;
  fVar28 = param_5._0_4_;
  uVar29 = param_5._4_4_;
  fVar25 = param_3._0_4_;
  uVar26 = param_3._4_4_;
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_90 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  local_80 = (undefined8 *)0x0;
  puVar7 = *param_10;
  puVar9 = param_10[1];
  uVar17 = ((long)puVar9 - (long)puVar7 >> 2) * -0x5555555555555555;
  if (uVar17 < 3) {
    *param_1 = 0;
                    /* try { // try from 00387ff4 to 00387fff has its CatchHandler @ 00388220 */
    FUN_002ce240(param_2,param_3._0_8_,param_4,param_5._0_8_,param_6._0_8_,param_7,param_8,param_9,
                 (undefined8 *)(param_1 + 8),(long *)&local_90,puVar9,param_13,param_14,param_15,
                 param_16,param_17);
  }
  else {
    if ((int)uVar17 < 1) {
      uVar19 = 0;
    }
    else {
      uVar17 = uVar17 & 0xffffffff;
      lVar21 = 0;
      uVar19 = 0;
      fVar32 = 0.0;
      lVar11 = 0;
      do {
        lVar12 = lVar11 + 1;
        iVar15 = 0;
        iVar14 = (int)uVar17;
        if (iVar14 != 0) {
          iVar15 = (int)lVar12 / iVar14;
        }
        param_15 = (ulong)(uint)((int)lVar12 - iVar15 * iVar14);
        puVar16 = (undefined8 *)((long)puVar7 + param_15 * 0xc);
        uVar24 = *(undefined8 *)((long)puVar7 + lVar21);
        fVar22 = (float)uVar24;
        fVar23 = (float)((ulong)uVar24 >> 0x20);
        param_4 = *puVar16;
        fVar30 = fVar22 - (float)param_4;
        fVar27 = (float)((ulong)param_4 >> 0x20);
        fVar31 = fVar23 - fVar27;
        fVar25 = *(float *)((undefined8 *)((long)puVar7 + lVar21) + 1) - *(float *)(puVar16 + 1);
        uVar26 = 0;
        fVar28 = SQRT(fVar25 + fVar25 * (fVar30 * fVar30 + fVar31 * fVar31));
        uVar29 = 0;
        if (fVar6 <= fVar28) {
          fVar22 = fVar22 + (float)param_4;
          fVar23 = fVar23 + fVar27;
          uVar24 = 0;
          fVar32 = fVar32 + fVar25 * fVar22;
          uVar19 = uVar19 + 1;
        }
        else {
          param_13 = "EnsureClockwiseForArbitraryPolygon";
                    /* try { // try from 00388098 to 003880ab has its CatchHandler @ 0038822c */
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                       "[%s] Skip short edge [%d - %d]","EnsureClockwiseForArbitraryPolygon",lVar11,
                       param_15,param_16,param_17);
          puVar7 = *param_10;
          puVar9 = param_10[1];
          fVar22 = extraout_s0;
          fVar23 = extraout_var;
          uVar24 = extraout_var_03;
        }
        uVar17 = ((long)puVar9 - (long)puVar7 >> 2) * -0x5555555555555555;
        lVar21 = lVar21 + 0xc;
        lVar11 = lVar12;
      } while (lVar12 < (int)uVar17);
      if (1 < (int)uVar19) {
        if (0.0 <= fVar32) {
          if (&local_90 != param_10) {
            auVar3._4_4_ = fVar23;
            auVar3._0_4_ = fVar22;
            auVar3._8_8_ = uVar24;
            FUN_002fb4e8(auVar3,CONCAT44(uVar26,fVar25),param_4,CONCAT44(uVar29,fVar28),
                         CONCAT44(fVar31,fVar30),param_7,param_8,param_9,(long *)&local_90,puVar7,
                         puVar9,param_13,lVar12,param_15,param_16,param_17);
            fVar22 = extraout_s0_02;
            fVar23 = extraout_var_02;
            uVar24 = extraout_var_06;
          }
          uVar13 = 0;
        }
        else {
          iVar15 = (int)((ulong)((long)puVar9 - (long)puVar7) >> 2) * -0x55555555;
          if (0 < iVar15) {
            iVar14 = 0;
            iVar20 = -1;
            do {
              puVar7 = (undefined8 *)((long)puVar7 + (long)(iVar15 + iVar20) * 0xc);
              if (local_88 == local_80) {
                    /* try { // try from 00388144 to 0038814b has its CatchHandler @ 00388224 */
                auVar4._4_4_ = fVar23;
                auVar4._0_4_ = fVar22;
                auVar4._8_8_ = uVar24;
                FUN_002ce73c(auVar4,CONCAT44(uVar26,fVar25),param_4,CONCAT44(uVar29,fVar28),
                             CONCAT44(fVar31,fVar30),param_7,param_8,param_9,(long *)&local_90,
                             puVar7,puVar9,param_13,lVar12,param_15,param_16,param_17);
                fVar22 = extraout_s0_00;
                fVar23 = extraout_var_00;
                uVar24 = extraout_var_04;
              }
              else {
                uVar18 = *puVar7;
                *(undefined4 *)(local_88 + 1) = *(undefined4 *)(puVar7 + 1);
                *local_88 = uVar18;
                local_88 = (undefined8 *)((long)local_88 + 0xc);
              }
              puVar7 = *param_10;
              iVar14 = iVar14 + 1;
              iVar20 = iVar20 + -1;
              iVar15 = (int)((ulong)((long)param_10[1] - (long)puVar7) >> 2) * -0x55555555;
            } while (iVar14 < iVar15);
          }
          uVar13 = 1;
        }
        *param_1 = uVar13;
        auVar5._4_4_ = fVar23;
        auVar5._0_4_ = fVar22;
        auVar5._8_8_ = uVar24;
        FUN_002ce240(auVar5,CONCAT44(uVar26,fVar25),param_4,CONCAT44(uVar29,fVar28),
                     CONCAT44(fVar31,fVar30),param_7,param_8,param_9,(undefined8 *)(param_1 + 8),
                     (long *)&local_90,puVar9,param_13,lVar12,param_15,param_16,param_17);
        goto LAB_003881d8;
      }
    }
                    /* try { // try from 00388178 to 003881d7 has its CatchHandler @ 00388228 */
    pcVar8 = "[%s] insufficient number of valid edges [%d]";
    pcVar10 = "EnsureClockwiseForArbitraryPolygon";
    uVar17 = (ulong)uVar19;
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] insufficient number of valid edges [%d]","EnsureClockwiseForArbitraryPolygon"
                 ,uVar17,param_15,param_16,param_17);
    *param_1 = 0;
    auVar2._4_4_ = extraout_var_01;
    auVar2._0_4_ = extraout_s0_01;
    auVar2._8_8_ = extraout_var_05;
    FUN_002ce240(auVar2,CONCAT44(uVar26,fVar25),param_4,CONCAT44(uVar29,fVar28),
                 CONCAT44(fVar31,fVar30),param_7,param_8,param_9,(undefined8 *)(param_1 + 8),
                 (long *)&local_90,pcVar8,pcVar10,uVar17,param_15,param_16,param_17);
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

void FUN_002e8880(float param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined1 param_7 [16],undefined8 param_8,
                 long *param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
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
  
  uVar19 = param_7._4_4_;
  uVar18 = param_7._0_4_;
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_60 = (undefined8 *)0x0;
  local_58 = (undefined8 *)0x0;
  local_50 = (undefined8 *)0x0;
  lVar6 = *param_9;
  uVar8 = (ulong)(param_9[1] - lVar6) >> 3;
  if (0 < (int)uVar8) {
    lVar9 = 0;
    lVar10 = 0;
    uVar15 = param_2;
    do {
      lVar10 = lVar10 + 1;
      iVar2 = 0;
      iVar7 = (int)uVar8;
      if (iVar7 != 0) {
        iVar2 = (int)lVar10 / iVar7;
      }
      puVar5 = (undefined8 *)(lVar6 + (ulong)(uint)((int)lVar10 - iVar2 * iVar7) * 8);
                    /* try { // try from 002e88e8 to 002e8923 has its CatchHandler @ 002e8a10 */
      FUN_002e8d0c((float *)&local_90,(undefined8 *)(lVar6 + lVar9),puVar5);
      if (local_58 < local_50) {
        *(undefined8 *)((long)local_58 + 0x24) = uStack_6c;
        *(ulong *)((long)local_58 + 0x1c) = CONCAT44(uStack_70,local_74);
        local_58[1] = uStack_88;
        *local_58 = local_90;
        local_58[3] = CONCAT44(local_74,uStack_78);
        local_58[2] = uStack_80;
        uVar15 = uStack_80;
        param_3 = local_90;
        local_58 = (undefined8 *)((long)local_58 + 0x2c);
      }
      else {
        auVar4._4_4_ = extraout_var;
        auVar4._0_4_ = extraout_s0;
        auVar4._8_8_ = extraout_var_00;
        FUN_002e8db4(auVar4,uVar15,param_3,param_4,param_5,param_6,CONCAT44(uVar19,uVar18),param_8,
                     (long *)&local_60,&local_90,puVar5,param_12,param_13,param_14,param_15,param_16
                    );
      }
      lVar6 = *param_9;
      lVar9 = lVar9 + 8;
      uVar8 = (ulong)(param_9[1] - lVar6) >> 3;
    } while (lVar10 < (int)uVar8);
    if (0 < (int)uVar8) {
      lVar10 = 0;
      lVar9 = 0;
      do {
        lVar1 = lVar9 + 1;
        iVar2 = 0;
        iVar7 = (int)uVar8;
        if (iVar7 != 0) {
          iVar2 = (int)lVar1 / iVar7;
        }
        puVar5 = (undefined8 *)((long)local_60 + lVar10);
        uVar15 = *(undefined8 *)((long)local_60 + (ulong)(uint)((int)lVar1 - iVar2 * iVar7) * 0x2c);
        uVar17 = *(undefined8 *)(lVar6 + lVar9 * 8);
        lVar10 = lVar10 + 0x2c;
        fVar11 = (float)*puVar5 + (float)uVar15;
        fVar12 = (float)((ulong)*puVar5 >> 0x20) + (float)((ulong)uVar15 >> 0x20);
        fVar13 = SQRT(fVar11 * fVar11 + fVar12 * fVar12);
        fVar14 = 1.0 / fVar13;
        if (fVar13 == 0.0) {
          fVar14 = fVar13;
        }
        fVar13 = (float)uVar17;
        fVar16 = (float)((ulong)uVar17 >> 0x20);
        *(ulong *)(lVar6 + lVar9 * 8) =
             CONCAT44(fVar16 + param_1 * fVar12 * fVar14,fVar13 + param_1 * fVar11 * fVar14);
        *(ulong *)(*param_10 + lVar9 * 8) =
             CONCAT44(fVar16 + (float)param_2 * fVar12 * fVar14,
                      fVar13 + (float)param_2 * fVar11 * fVar14);
        lVar6 = *param_9;
        uVar8 = (ulong)(param_9[1] - lVar6) >> 3;
        lVar9 = lVar1;
      } while (lVar1 < (int)uVar8);
    }
  }
  if (local_60 != (undefined8 *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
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
  fVar10 = SQRT(fVar8 + fVar8 * fVar9 * fVar9);
  fVar6 = 1.0 / fVar10;
  if (fVar10 == 0.0) {
    fVar6 = fVar10;
  }
  fVar8 = fVar8 * fVar6;
  fVar7 = fVar9 * fVar6;
  param_1[3] = fVar8;
  param_1[4] = fVar7;
  fVar10 = fVar8 + fVar1 * fVar7 * fVar5;
  fVar7 = fVar8 + (float)uVar4 * fVar7 * fVar2;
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
  param_1[2] = fVar6 * -fVar9 + fVar1 * fVar8 * fVar5;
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
  byte bVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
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
  uVar7 = FUN_002eb68c(param_1,(undefined8 *)param_2,&local_b4);
  iVar6 = (int)uVar7;
  if (iVar6 < 0) {
    *param_3 = DAT_00528278;
    *param_4 = DAT_00528278;
    fVar14 = local_b4;
  }
  else {
    plVar8 = &local_b0;
    do {
      *plVar8 = 0;
      *(undefined8 *)((long)plVar8 + 0xc) = 0;
      *(undefined8 *)((long)plVar8 + 0x1c) = 0;
      *(undefined8 *)((long)plVar8 + 0x14) = 0;
      plVar8 = (long *)((long)plVar8 + 0x2c);
    } while (plVar8 != &local_58);
    lVar9 = *param_1;
    uVar11 = param_1[1] - lVar9 >> 3;
    uVar7 = 0;
    if (uVar11 != 0) {
      uVar7 = (ulong)(long)(iVar6 + 1) / uVar11;
    }
    FUN_002e8d0c((float *)&local_e0,(undefined8 *)(lVar9 + (long)iVar6 * 8),
                 (undefined8 *)(lVar9 + ((long)(iVar6 + 1) - uVar7 * uVar11) * 8));
    uStack_a8 = uStack_d8;
    local_b0 = local_e0;
    auStack_a0[0] = uStack_d0;
    uStack_8c = uStack_bc;
    lVar9 = *param_1;
    uVar11 = param_1[1] - lVar9 >> 3;
    uVar12 = (uVar11 + (long)iVar6) - 1;
    uVar7 = 0;
    if (uVar11 != 0) {
      uVar7 = uVar12 / uVar11;
    }
    FUN_002e8d0c((float *)&local_e0,(undefined8 *)(lVar9 + (uVar12 - uVar7 * uVar11) * 8),
                 (undefined8 *)(lVar9 + (long)iVar6 * 8));
    uStack_7c = uStack_d8;
    local_84 = local_e0;
    local_74 = uStack_d0;
    uStack_60 = uStack_bc;
    lVar9 = 0;
    bVar4 = true;
    do {
      bVar3 = bVar4;
      lVar1 = lVar9 * 0x2c;
      fVar14 = *(float *)((long)auStack_a0 + lVar1 + -4) +
               *param_2 * *(float *)((long)auStack_a0 + lVar1) * param_2[1];
      if ((*(float *)((long)&uStack_8c + lVar1) + DAT_002335e8 <= fVar14) &&
         (fVar14 <= *(float *)((long)&uStack_8c + lVar9 * 0x2c + 4) + DAT_002334b4)) {
        fVar16 = *(float *)((long)auStack_a0 + lVar9 * 0x2c + -8);
        fVar14 = *param_2 +
                 *(float *)((long)&local_b0 + lVar1) *
                 param_2[1] * *(float *)((long)&local_b0 + lVar9 * 0x2c + 4);
        fVar15 = ABS(fVar14 - fVar16);
        if (fVar15 < local_b4) {
          uVar10 = *(undefined8 *)((long)&local_b0 + lVar1);
          fVar14 = fVar14 - fVar16;
          *param_4 = uVar10;
          *param_3 = CONCAT44((float)((ulong)*(undefined8 *)param_2 >> 0x20) -
                              (float)((ulong)uVar10 >> 0x20) * fVar14,
                              (float)*(undefined8 *)param_2 - (float)uVar10 * fVar14);
          local_b4 = fVar15;
          goto LAB_002eb3b4;
        }
      }
      lVar9 = 1;
      bVar4 = false;
    } while (bVar3);
    uVar10 = *(undefined8 *)(*param_1 + (long)iVar6 * 8);
    *param_3 = uVar10;
    fVar15 = (float)uVar10 - (float)*(undefined8 *)param_2;
    fVar16 = (float)((ulong)uVar10 >> 0x20) - (float)((ulong)*(undefined8 *)param_2 >> 0x20);
    fVar13 = SQRT(fVar15 * fVar15 + fVar16 * fVar16);
    fVar14 = 1.0 / fVar13;
    if (fVar13 == 0.0) {
      fVar14 = fVar13;
    }
    *param_4 = CONCAT44(fVar16 * fVar14,fVar15 * fVar14);
LAB_002eb3b4:
    bVar5 = FUN_002eb714((undefined8 *)param_2,param_1);
    fVar14 = local_b4;
    if ((bVar5 & 1) == 0) {
      fVar14 = -local_b4;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(fVar14);
}


// ==== 0034bebc  FUN_0034bebc  size=892

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0034bebc(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6,
                 undefined8 param_7,undefined8 param_8,long *param_9,long *param_10,float *param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  void *__src;
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  void *__src_00;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  float *pfVar14;
  undefined8 uVar15;
  long *plVar16;
  float *pfVar17;
  float *pfVar18;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  double dVar22;
  double dVar23;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined4 uVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  double dVar30;
  undefined8 uVar31;
  double dVar32;
  undefined8 uVar33;
  double dVar34;
  undefined8 uVar35;
  ulong local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 *puStack_b0;
  undefined8 **local_a8;
  undefined8 *local_a0;
  undefined8 uStack_98;
  long local_90;
  
  uVar35 = param_5._8_8_;
  dVar34 = param_5._0_8_;
  uVar33 = param_4._8_8_;
  dVar32 = param_4._0_8_;
  uVar31 = param_3._8_8_;
  dVar30 = param_3._0_8_;
  uVar27 = param_2._0_4_;
  uVar28 = param_2._4_4_;
  uVar29 = param_2._8_8_;
  lVar6 = tpidr_el0;
  local_90 = *(long *)(lVar6 + 0x28);
  pfVar14 = (float *)param_9[1];
  lVar19 = (long)pfVar14 - *param_9;
  if (lVar19 != 0) {
    pfVar17 = (float *)(*param_9 + 8);
    uVar20 = lVar19 >> 3;
    auVar25 = ZEXT816(0);
    if ((pfVar17 != pfVar14) && (3 < uVar20)) {
      dVar22 = 0.0;
      do {
        pfVar18 = pfVar17 + 2;
        dVar32 = (double)*pfVar17;
        uVar33 = 0;
        dVar34 = (double)pfVar17[1];
        uVar35 = 0;
        dVar30 = (double)pfVar17[-1] - dVar34;
        uVar31 = 0;
        dVar22 = dVar22 + dVar30 * ((double)pfVar17[-2] + dVar32);
        pfVar17 = pfVar18;
      } while (pfVar14 != pfVar18);
      uVar27 = 0;
      uVar28 = 0x3fe00000;
      uVar29 = 0;
      auVar25._0_8_ = dVar22 * 0.5;
      auVar25._8_8_ = 0;
    }
    iVar2 = -(uint)(auVar25._0_8_ < 0.0);
    local_a8 = &local_a0;
    if (0.0 < auVar25._0_8_) {
      iVar2 = 1;
    }
    local_a0 = (undefined8 *)0x0;
    uStack_98 = 0;
                    /* try { // try from 0034bf80 to 0034bf8b has its CatchHandler @ 0034c238 */
    pfVar14 = param_11;
    uVar15 = param_12;
    FUN_0034c26c(auVar25,CONCAT44(uVar28,uVar27),dVar30,dVar32,dVar34,param_6,param_7,param_8,
                 &local_c0,uVar20,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar12 = _UNK_0020eed8;
    uVar11 = _DAT_0020eed0;
    dVar22 = (double)CONCAT44(uVar28,uVar27);
    lVar19 = 0;
    local_c8 = 0;
    do {
      uVar13 = uVar20 >> 2;
      if (((lVar19 == 1) || (uVar13 = uVar20 >> 3, lVar19 == 2)) ||
         (uVar13 = uVar20 >> 2, lVar19 == 3)) {
        uVar5 = 0;
        if (uVar20 != 0) {
          uVar5 = (local_c8 + uVar13) / uVar20;
        }
        local_c8 = (local_c8 + uVar13) - uVar5 * uVar20;
      }
                    /* try { // try from 0034bffc to 0034c003 has its CatchHandler @ 0034c244 */
      uVar13 = FUN_0034c2d4(local_c8,param_9);
      puVar1 = local_c0;
      for (plVar16 = local_a0; local_c8 = uVar13, plVar16 != (long *)0x0; plVar16 = (long *)*plVar16
          ) {
        if ((ulong)plVar16[4] <= uVar13) {
          if (uVar13 <= (ulong)plVar16[4]) goto LAB_0034c1d0;
          plVar16 = plVar16 + 1;
        }
      }
      __src_00 = (void *)*param_9;
      __src = (void *)((long)__src_00 + uVar13 * 8);
      pfVar17 = (float *)(param_9[1] - (long)__src);
      auVar25 = extraout_q0;
      if (pfVar17 != (float *)0x0) {
        pfVar14 = pfVar17;
        memmove(local_c0,__src,(size_t)pfVar17);
        auVar25 = extraout_q0_00;
      }
      if (uVar13 != 0) {
        pfVar14 = (float *)(uVar13 << 3);
        memmove((void *)((long)puVar1 + (long)pfVar17),__src_00,(size_t)pfVar14);
        auVar25 = extraout_q0_01;
      }
      puVar1 = (undefined8 *)(*param_9 + local_c8 * 8);
      if (local_b8 == puStack_b0) {
                    /* try { // try from 0034c090 to 0034c0ab has its CatchHandler @ 0034c244 */
        auVar25 = FUN_0034bd68(auVar25,dVar22,dVar30,dVar32,dVar34,param_6,param_7,param_8,
                               (long *)&local_c0,puVar1,pfVar14,uVar15,param_13,param_14,param_15,
                               param_16);
      }
      else {
        *local_b8 = *puVar1;
        local_b8 = local_b8 + 1;
      }
      auVar7._8_8_ = uVar29;
      auVar7._0_8_ = dVar22;
      uVar15 = param_12;
      auVar8._8_8_ = uVar31;
      auVar8._0_8_ = dVar30;
      auVar9._8_8_ = uVar33;
      auVar9._0_8_ = dVar32;
      auVar10._8_8_ = uVar35;
      auVar10._0_8_ = dVar34;
      FUN_0034c388(auVar25,auVar7,auVar8,auVar9,auVar10,param_6,param_7,param_8,(long *)&local_c0,
                   param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      lVar4 = *param_10;
      pfVar14 = (float *)param_10[1];
      auVar24 = ZEXT816(0);
      if (((float *)(lVar4 + 8) != pfVar14) && (3 < (ulong)((long)pfVar14 - lVar4 >> 3))) {
        dVar23 = 0.0;
        pfVar17 = (float *)(lVar4 + 8);
        do {
          pfVar18 = pfVar17 + 2;
          dVar32 = (double)*pfVar17;
          uVar33 = 0;
          dVar34 = (double)pfVar17[1];
          uVar35 = 0;
          dVar22 = (double)pfVar17[-2] + dVar32;
          uVar29 = 0;
          dVar30 = (double)pfVar17[-1] - dVar34;
          uVar31 = 0;
          dVar23 = dVar23 + dVar30 * dVar22;
          pfVar17 = pfVar18;
        } while (pfVar14 != pfVar18);
        auVar24._0_8_ = dVar23 * 0.5;
        auVar24._8_8_ = 0;
      }
      iVar3 = -(uint)(auVar24._0_8_ < 0.0);
      if (0.0 < auVar24._0_8_) {
        iVar3 = 1;
      }
      if (iVar3 == iVar2) break;
      param_10[1] = lVar4;
      if (lVar19 == 0) {
        puVar1 = (undefined8 *)param_9[1];
        auVar26._8_8_ = uVar12;
        auVar26._0_8_ = uVar11;
        if ((undefined8 *)*param_9 != puVar1) {
          puVar21 = (undefined8 *)*param_9 + 1;
          if (puVar21 != puVar1) {
            do {
              dVar22 = (double)(float)puVar21[-1] - (double)(float)*puVar21;
              dVar23 = (double)(float)((ulong)puVar21[-1] >> 0x20) -
                       (double)(float)((ulong)*puVar21 >> 0x20);
              auVar25 = FUN_00505528((ulong)SQRT(dVar23 * dVar23 + dVar22 * dVar22 + 0.0));
              auVar26 = FUN_00504f30(auVar26,auVar25);
              puVar21 = puVar21 + 1;
            } while (puVar1 != puVar21);
          }
        }
        auVar25 = FUN_005055d0((uint)(*param_11 * 3.0));
        uVar29 = auVar25._8_8_;
        uVar27 = auVar25._0_4_;
        uVar28 = auVar25._4_4_;
        uVar13 = FUN_005053fc(auVar26,auVar25);
        dVar22 = (double)CONCAT44(uVar28,uVar27);
        auVar24 = extraout_q0_02;
        if ((int)uVar13 < 0) break;
      }
                    /* try { // try from 0034c1b4 to 0034c1cf has its CatchHandler @ 0034c240 */
      pfVar14 = (float *)&local_c8;
      FUN_00301b0c(auVar24,dVar22,dVar30,dVar32,dVar34,param_6,param_7,param_8,(long *)&local_a8,
                   &local_c8,(long *)pfVar14,uVar15,param_13,param_14,param_15,param_16);
      FUN_0034c500(extraout_q0_03,dVar22,dVar30,dVar32,dVar34,param_6,param_7,param_8,
                   (long *)&local_c0,uVar20,pfVar14,uVar15,param_13,param_14,param_15,param_16);
LAB_0034c1d0:
      lVar19 = lVar19 + 1;
    } while (lVar19 != 4);
    if (local_c0 != (undefined8 *)0x0) {
      local_b8 = local_c0;
      operator_delete(local_c0);
    }
    param_1 = FUN_002f3f70(&local_a8,local_a0);
  }
  if (*(long *)(lVar6 + 0x28) != local_90) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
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

void FUN_0034c388(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6,
                 undefined8 param_7,undefined8 param_8,long *param_9,long *param_10,float *param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  float fVar9;
  float extraout_s0;
  undefined4 uVar10;
  undefined4 extraout_var;
  undefined8 uVar11;
  undefined8 extraout_var_00;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  
  uVar6 = param_5._0_4_;
  uVar20 = param_5._4_4_;
  fVar18 = param_4._0_4_;
  uVar19 = param_4._4_4_;
  uVar7 = param_3._0_4_;
  uVar17 = param_3._4_4_;
  uVar12 = param_2._0_4_;
  uVar14 = param_2._4_4_;
  fVar9 = param_1._0_4_;
  uVar10 = param_1._4_4_;
  uVar11 = param_1._8_8_;
  puVar8 = (undefined8 *)*param_9;
  puVar3 = (undefined8 *)param_9[1];
  if (puVar3 == puVar8) {
LAB_0034c3ec:
    for (; puVar3 != puVar8; puVar8 = puVar8 + 1) {
      puVar1 = (undefined8 *)param_10[1];
      if (puVar1 == (undefined8 *)param_10[2]) {
        auVar5._4_4_ = uVar10;
        auVar5._0_4_ = fVar9;
        auVar5._8_8_ = uVar11;
        FUN_0034bd68(auVar5,CONCAT44(uVar14,uVar12),CONCAT44(uVar17,uVar7),CONCAT44(uVar19,fVar18),
                     CONCAT44(uVar20,uVar6),param_6,param_7,param_8,param_10,puVar8,param_11,
                     param_12,param_13,param_14,param_15,param_16);
        fVar9 = extraout_s0;
        uVar10 = extraout_var;
        uVar11 = extraout_var_00;
      }
      else {
        *puVar1 = *puVar8;
        param_10[1] = (long)(puVar1 + 1);
      }
    }
  }
  else {
    fVar9 = *param_11;
    uVar10 = 0;
    uVar11 = 0;
    if (fVar9 < 0.0) goto LAB_0034c3ec;
    FUN_0034c52c(ZEXT416((uint)fVar9),param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  pfVar2 = (float *)*param_10;
  lVar4 = param_10[1];
  if (lVar4 - (long)pfVar2 != 0x10) {
    return;
  }
  fVar9 = *pfVar2;
  fVar13 = *(float *)(lVar4 + -8);
  if (fVar9 != fVar13) {
    fVar16 = ABS(fVar9);
    if (fVar16 == INFINITY) {
      return;
    }
    if (NAN(fVar16)) {
      return;
    }
    fVar18 = ABS(fVar13);
    uVar19 = 0;
    uVar6 = 0x7f800000;
    uVar20 = 0;
    if (fVar18 == INFINITY) {
      return;
    }
    if (NAN(fVar18)) {
      return;
    }
    fVar15 = fVar18;
    if (fVar18 <= fVar16) {
      fVar15 = fVar16;
    }
    uVar7 = 0x34000000;
    uVar17 = 0;
    if (fVar15 * 1.1920929e-07 < ABS(fVar9 - fVar13)) {
      return;
    }
  }
  fVar13 = pfVar2[1];
  fVar9 = *(float *)(lVar4 + -4);
  if (fVar13 == fVar9) {
LAB_0034c424:
    FUN_0034c500(ZEXT416((uint)fVar13),(ulong)(uint)fVar9,CONCAT44(uVar17,uVar7),
                 CONCAT44(uVar19,fVar18),CONCAT44(uVar20,uVar6),param_6,param_7,param_8,param_10,1,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  fVar16 = ABS(fVar13);
  if ((fVar16 != INFINITY) && (!NAN(fVar16))) {
    fVar18 = ABS(fVar9);
    uVar19 = 0;
    uVar6 = 0x7f800000;
    uVar20 = 0;
    if ((fVar18 != INFINITY) && (!NAN(fVar18))) {
      fVar13 = ABS(fVar13 - fVar9);
      fVar9 = fVar18;
      if (fVar18 <= fVar16) {
        fVar9 = fVar16;
      }
      uVar7 = 0x34000000;
      uVar17 = 0;
      fVar9 = fVar9 * 1.1920929e-07;
      if (fVar13 <= fVar9) goto LAB_0034c424;
    }
  }
  return;
}


// ==== 003692b4  OVR::Guardian::GuardianSceneVisualizer::vfunction4  size=136

void __thiscall
OVR::Guardian::GuardianSceneVisualizer::vfunction4
          (GuardianSceneVisualizer *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  undefined1 in_q0 [16];
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 auStack_130 [31];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002dc054(auStack_130,in_q0,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               "\nattribute vec3 Position;\nattribute vec4 VertexColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oColor = VertexColor;\n}\n"
               ,
               "\nuniform lowp vec4 UniformColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_FragColor = UniformColor;\n}\n"
               ,&PTR_s_UniformColor_00526c78,1,300,1);
  memcpy(&(this->data).field_0x8,auStack_130,0xf8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003693e8  OVR::Guardian::GuardianSceneVisualizer::vfunction7  size=404

void __thiscall
OVR::Guardian::GuardianSceneVisualizer::vfunction7
          (GuardianSceneVisualizer *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,long *param_12,ulong param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16
          )

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  __shared_weak_count *this_00;
  byte bVar7;
  byte bVar8;
  long lVar9;
  undefined8 extraout_x1;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined4 *puVar15;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 in_register_00005008;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined4 in_s1;
  undefined4 uVar16;
  undefined4 in_register_00005024;
  undefined4 uVar17;
  undefined4 in_s2;
  undefined4 uVar18;
  undefined4 in_register_00005044;
  undefined4 uVar19;
  undefined4 in_s3;
  undefined4 uVar20;
  undefined4 in_register_00005064;
  undefined4 uVar21;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 *local_b8;
  __shared_weak_count *p_Stack_b0;
  undefined8 *local_a8;
  __shared_weak_count *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  void *local_88;
  undefined8 uStack_80;
  int local_74;
  long local_68;
  
  uVar14 = param_2._8_8_;
  plVar11 = param_2._0_8_;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  auVar3._4_4_ = in_register_00005004;
  auVar3._0_4_ = in_s0;
  plVar12 = plVar11;
  auVar3._8_8_ = in_register_00005008;
  GetSurfaceTypeAttributes
            (&local_a8,auVar3,CONCAT44(in_register_00005024,in_s1),
             CONCAT44(in_register_00005044,in_s2),CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,
             in_d6,in_d7,(int)param_1._8_8_,param_1._0_8_,param_1._8_8_,plVar11,uVar14,param_3._0_8_
             ,param_3._8_8_,param_4._0_8_);
  bVar7 = (byte)local_90;
  bVar8 = local_90._1_1_;
  local_a8 = (undefined8 *)0x0;
  local_a0 = (__shared_weak_count *)0x0;
  local_88 = (void *)0x0;
  uStack_80 = 0;
  local_90 = (void *)0x0;
                    /* try { // try from 0036946c to 00369473 has its CatchHandler @ 00369580 */
  local_98 = (int)param_1._0_8_;
  local_74 = (int)param_1._8_8_;
  (**(code **)(**(long **)&this->data + 0x20))(&local_b8);
  local_a8 = local_b8;
  local_a0 = p_Stack_b0;
  if (&local_90 != plVar11) {
    auVar4._4_4_ = extraout_var;
    auVar4._0_4_ = extraout_s0;
    auVar4._8_8_ = extraout_var_01;
                    /* try { // try from 0036948c to 0036948f has its CatchHandler @ 0036957c */
    FUN_002fb4e8(auVar4,CONCAT44(in_register_00005024,in_s1),CONCAT44(in_register_00005044,in_s2),
                 CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,&local_90,
                 (void *)*plVar11,(void *)plVar11[1],plVar12,uVar14,param_3._0_8_,param_3._8_8_,
                 param_4._0_8_);
  }
  if ((param_2 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    puVar15 = &DAT_0052dee0;
  }
  else {
    puVar15 = &DAT_0052def0;
  }
  uVar20 = puVar15[3];
  uVar21 = 0;
  uVar18 = puVar15[2];
  uVar19 = 0;
  uVar16 = puVar15[1];
  uVar17 = 0;
                    /* try { // try from 003694d4 to 00369503 has its CatchHandler @ 00369584 */
  uVar10 = (ulong)(bVar7 & 1);
  uVar13 = (ulong)(bVar8 & 1);
  (**(code **)*local_a8)(*puVar15,local_a8,&(this->data).field_0x8);
  puVar1 = &(this->data).offset_0x100;
  if (this[1].vftablePtr == *(GuardianSceneVisualizer_vftable **)&this[1].data) {
    auVar5._4_4_ = extraout_var_00;
    auVar5._0_4_ = extraout_s0_00;
    auVar5._8_8_ = extraout_var_02;
    FUN_0036a9f0(auVar5,CONCAT44(uVar17,uVar16),CONCAT44(uVar19,uVar18),CONCAT44(uVar21,uVar20),
                 in_d4,in_d5,in_d6,in_d7,puVar1,&local_a8,uVar10,uVar13,uVar14,param_3._0_8_,
                 param_3._8_8_,param_4._0_8_);
  }
  else {
    auVar6._4_4_ = extraout_var_00;
    auVar6._0_4_ = extraout_s0_00;
    auVar6._8_8_ = extraout_var_02;
    FUN_0036a960(auVar6,CONCAT44(uVar17,uVar16),CONCAT44(uVar19,uVar18),CONCAT44(uVar21,uVar20),
                 in_d4,in_d5,in_d6,in_d7,(long)puVar1,&local_a8,uVar10,uVar13,uVar14,param_3._0_8_,
                 param_3._8_8_,param_4._0_8_);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  this_00 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(local_a0 + 1)), lVar9 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,uVar10,uVar13,uVar14,param_3._0_8_,param_3._8_8_,param_4._0_8_);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003695d0  OVR::Guardian::GuardianSceneVisualizer::vfunction8  size=400

void __thiscall
OVR::Guardian::GuardianSceneVisualizer::vfunction8
          (GuardianSceneVisualizer *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,ulong param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  GuardianSceneVisualizer_vftable *pGVar1;
  GuardianSceneVisualizer_vftable *pGVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 extraout_x1;
  vfunction4 *pvVar10;
  ulong uVar11;
  long lVar12;
  ~GuardianSceneVisualizer *p_Var13;
  undefined4 in_s0;
  float fVar14;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 in_register_00005004;
  undefined4 uVar15;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 in_register_00005008;
  undefined8 uVar16;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined4 in_s1;
  float fVar17;
  undefined4 in_register_00005024;
  float fVar18;
  undefined8 in_register_00005028;
  undefined4 in_s2;
  float fVar19;
  undefined4 in_register_00005044;
  undefined4 uVar20;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  void *local_c8;
  void *local_c0;
  ulong *local_b0;
  ulong *local_a8;
  ulong *local_a0;
  ulong local_98;
  float local_90;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (this[1].data.field_0xc != '\0') {
    auVar4._4_4_ = in_register_00005004;
    auVar4._0_4_ = in_s0;
    auVar4._8_8_ = in_register_00005008;
    auVar7._4_4_ = in_register_00005024;
    auVar7._0_4_ = in_s1;
    auVar7._8_8_ = in_register_00005028;
    auVar8._4_4_ = in_register_00005044;
    auVar8._0_4_ = in_s2;
    auVar8._8_8_ = in_register_00005048;
    auVar9._8_8_ = in_register_00005068;
    auVar9._0_8_ = in_d3;
    FUN_0036979c(auVar4,auVar7,auVar8,auVar9,in_d4,in_d5,in_d6,in_d7,(long)this,param_1._0_8_,
                 param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_
                );
  }
  pGVar2 = this[1].vftablePtr;
  for (pGVar1 = (GuardianSceneVisualizer_vftable *)(this->data).offset_0x100; pGVar1 != pGVar2;
      pGVar1 = (GuardianSceneVisualizer_vftable *)&pGVar1->vfunction9) {
    local_b0 = (ulong *)0x0;
    local_a8 = (ulong *)0x0;
    local_a0 = (ulong *)0x0;
    pvVar10 = pGVar1->vfunction4;
    uVar11 = ((long)pGVar1->vfunction5 - (long)pvVar10 >> 2) * -0x5555555555555555;
    if (0 < (int)uVar11) {
      lVar12 = 0;
      while( true ) {
        fVar14 = *(float *)&this[1].data.field_0x8;
        uVar16 = *(undefined8 *)(pvVar10 + lVar12);
        fVar19 = *(float *)(pvVar10 + lVar12 + 8);
        uVar20 = 0;
        fVar17 = (float)uVar16 * fVar14;
        fVar18 = (float)((ulong)uVar16 >> 0x20) * fVar14;
        fVar14 = fVar14 * fVar19;
        uVar15 = 0;
        uVar16 = 0;
        local_98 = CONCAT44(fVar18,fVar17);
        local_90 = fVar14;
        if (local_a8 < local_a0) {
          *(float *)(local_a8 + 1) = fVar14;
          *local_a8 = local_98;
          local_a8 = (ulong *)((long)local_a8 + 0xc);
        }
        else {
                    /* try { // try from 003696a0 to 003696ab has its CatchHandler @ 00369780 */
          FUN_002d9200(ZEXT416((uint)fVar14),CONCAT44(fVar18,fVar17),(ulong)(uint)fVar19,in_d3,in_d4
                       ,in_d5,in_d6,in_d7,(long *)&local_b0,&local_98,param_1._8_8_,param_2._0_8_,
                       param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
          fVar14 = extraout_s0;
          uVar15 = extraout_var;
          uVar16 = extraout_var_01;
        }
        if ((uVar11 & 0xffffffff) * 0xc + -0xc == lVar12) break;
        pvVar10 = pGVar1->vfunction4;
        lVar12 = lVar12 + 0xc;
      }
      p_Var13 = pGVar1->~GuardianSceneVisualizer;
                    /* try { // try from 003696c8 to 003696d3 has its CatchHandler @ 00369760 */
      auVar5._4_4_ = uVar15;
      auVar5._0_4_ = fVar14;
      auVar5._8_8_ = uVar16;
      FUN_002ce240(auVar5,CONCAT44(fVar18,fVar17),CONCAT44(uVar20,fVar19),in_d3,in_d4,in_d5,in_d6,
                   in_d7,&local_c8,(long *)&local_b0,param_1._8_8_,param_2._0_8_,param_2._8_8_,
                   param_3._0_8_,param_3._8_8_,param_4._0_8_);
                    /* try { // try from 003696d8 to 00369703 has its CatchHandler @ 00369764 */
      auVar6._4_4_ = extraout_var_00;
      auVar6._0_4_ = extraout_s0_00;
      auVar6._8_8_ = extraout_var_02;
      GetSurfaceTypeAttributes
                (&local_98,auVar6,CONCAT44(fVar18,fVar17),CONCAT44(uVar20,fVar19),in_d3,in_d4,in_d5,
                 in_d6,in_d7,*(int *)((long)&pGVar1->vfunction7 + 4),extraout_x1,param_1._8_8_,
                 param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
      param_1._8_8_ = local_98 >> 0x20;
      (**(code **)(*(long *)p_Var13 + 8))
                (*(float *)&pGVar1->vfunction7 * *(float *)&this[1].data.field_0x8,p_Var13,&local_c8
                );
      if (local_c8 != (void *)0x0) {
        local_c0 = local_c8;
        operator_delete(local_c8);
      }
    }
    if (local_b0 != (ulong *)0x0) {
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


// ==== 00369ec4  OVR::Guardian::GuardianSceneVisualizer::vfunction10  size=496

void __thiscall
OVR::Guardian::GuardianSceneVisualizer::vfunction10
          (GuardianSceneVisualizer *this,undefined1 param_1 [16],undefined1 param_2 [16],
          ulong param_3,undefined1 param_4 [16],undefined8 param_5,undefined1 param_6 [16],
          undefined8 param_7,undefined1 param_8 [16],long *param_9,undefined8 param_10,long param_11
          ,ulong param_12,ulong param_13,float *param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  void *this_00;
  undefined1 auVar8 [16];
  __shared_weak_count *this_01;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 uVar10;
  ulong uVar11;
  float *pfVar12;
  int iVar13;
  ulong uVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined8 uVar17;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined4 in_s1;
  undefined4 uVar18;
  undefined4 in_register_00005024;
  undefined4 uVar19;
  undefined8 in_register_00005028;
  ulong in_d2;
  ulong uVar20;
  undefined8 in_d3;
  void *pvVar21;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_register_000050a8;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_register_000050e8;
  float afStack_110 [4];
  undefined4 local_100;
  undefined4 uStack_fc;
  uint local_f8;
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
  uint uStack_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uStack_a8 = *(__shared_weak_count **)(param_1._8_8_ + 0x168);
  local_b0 = *(long **)*(undefined1 (*) [16])(param_1._8_8_ + 0x160);
  uVar14 = param_2._0_8_ & 0xffffffff;
  local_98 = *(undefined4 *)(param_1._8_8_ + 0x178);
  local_a0 = *(undefined8 *)(param_1._8_8_ + 0x170);
  auVar4._4_4_ = in_register_00005024;
  auVar4._0_4_ = in_s1;
  uVar10 = param_1._8_8_;
  uVar11 = param_2._8_8_;
  pfVar12 = (float *)param_3;
  auVar4._8_8_ = in_register_00005028;
  auVar5._8_8_ = in_register_00005068;
  auVar5._0_8_ = in_d3;
  auVar6._8_8_ = in_register_000050a8;
  auVar6._0_8_ = in_d5;
  auVar7._8_8_ = in_register_000050e8;
  auVar7._0_8_ = in_d7;
  FUN_0036a114(*(undefined1 (*) [16])(param_1._8_8_ + 0x160),auVar4,in_d2,auVar5,in_d4,auVar6,in_d6,
               auVar7,(long *)this,(float *)&local_b0,param_1._8_8_,param_2._0_8_,param_2._8_8_,
               param_3,param_4._0_8_,param_4._8_8_);
  FUN_002cec8c((float *)&local_b0,(float *)param_3);
  uStack_a8 = (__shared_weak_count *)CONCAT44(*(undefined4 *)(param_3 + 0x10),(undefined4)uStack_a8)
  ;
  uStack_94 = *(undefined4 *)(param_3 + 0x14);
  uStack_84 = *(uint *)(param_3 + 0x18);
  uStack_d8 = CONCAT44(uStack_94,local_98);
  uStack_c8 = CONCAT44(uStack_84,uStack_88);
  auVar8._8_4_ = local_78;
  auVar8._0_8_ = local_80;
  auVar8._12_4_ = uStack_74;
  p_Stack_e8 = uStack_a8;
  local_f0 = local_b0;
  uStack_e0 = local_a0;
  local_d0 = local_90;
  uStack_c0 = local_80;
  pvVar21 = local_90;
  FUN_0036a378((long)&local_b0,auVar8,(uint)local_b0,(int)local_a0,(long *)this,(float *)&local_f0);
  FUN_0035d15c(afStack_110,(float *)&local_b0);
  uVar16 = 0;
  uVar17 = 0;
  uVar19 = 0;
  uVar20 = (ulong)uStack_84;
  local_100 = uStack_a8._4_4_;
  uStack_fc = uStack_94;
  local_f8 = uStack_84;
  lVar9 = (this->data).offset_0x100;
  iVar13 = (int)((ulong)((long)this[1].vftablePtr - lVar9) >> 6);
  if (-1 < iVar13 + -1) {
    iVar13 = iVar13 + -2;
    uVar15 = uStack_a8._4_4_;
    uVar18 = uStack_94;
    while( true ) {
      puVar1 = (undefined8 *)(lVar9 + (ulong)(iVar13 + 1) * 0x40);
      local_b0 = (long *)*puVar1;
      uStack_a8 = (__shared_weak_count *)puVar1[1];
      if (uStack_a8 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(uStack_a8 + 1));
        uVar15 = extraout_s0;
        uVar16 = extraout_var;
        uVar17 = extraout_var_04;
      }
      local_a0 = CONCAT44(local_a0._4_4_,*(undefined4 *)(puVar1 + 2));
      auVar3._4_4_ = uVar16;
      auVar3._0_4_ = uVar15;
      auVar3._8_8_ = uVar17;
                    /* try { // try from 00369fec to 00369ff3 has its CatchHandler @ 0036a0d8 */
      FUN_002ce240(auVar3,CONCAT44(uVar19,uVar18),uVar20,pvVar21,in_d4,in_d5,in_d6,in_d7,
                   (undefined8 *)&local_98,puVar1 + 3,uVar10,param_2._0_8_,uVar11,pfVar12,
                   param_4._0_8_,param_4._8_8_);
      lVar9 = lVar9 + (ulong)(iVar13 + 1) * 0x40;
      local_78 = *(undefined4 *)(lVar9 + 0x38);
      local_80 = *(undefined8 *)(lVar9 + 0x30);
                    /* try { // try from 0036a014 to 0036a02b has its CatchHandler @ 0036a0b4 */
      uVar11 = param_2._8_8_ & 0xffffffff;
      pfVar12 = afStack_110;
      uVar10 = param_1._8_8_;
      param_2._0_8_ = uVar14;
      (**(code **)(*local_b0 + 0x20))(local_b0,param_1._0_8_);
      this_00 = (void *)CONCAT44(uStack_94,local_98);
      uVar15 = extraout_s0_00;
      uVar16 = extraout_var_00;
      uVar17 = extraout_var_05;
      if (this_00 != (void *)0x0) {
        local_90 = this_00;
        operator_delete(this_00);
        uVar15 = extraout_s0_01;
        uVar16 = extraout_var_01;
        uVar17 = extraout_var_06;
      }
      this_01 = uStack_a8;
      if ((uStack_a8 != (__shared_weak_count *)0x0) &&
         (lVar9 = FUN_005061a0(-1,(long *)(uStack_a8 + 1)), uVar15 = extraout_s0_02,
         uVar16 = extraout_var_02, uVar17 = extraout_var_07, lVar9 == 0)) {
        (*this_01->vftablePtr->__cxa_pure_virtual)
                  (this_01,extraout_x1,uVar10,param_2._0_8_,uVar11,pfVar12,param_4._0_8_,
                   param_4._8_8_);
        std::__ndk1::__shared_weak_count::__release_weak(this_01);
        uVar15 = extraout_s0_03;
        uVar16 = extraout_var_03;
        uVar17 = extraout_var_08;
      }
      if (iVar13 < 0) break;
      lVar9 = (this->data).offset_0x100;
      iVar13 = iVar13 + -1;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036a114  FUN_0036a114  size=548

void FUN_0036a114(undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,
                 undefined1 param_4 [16],undefined8 param_5,undefined1 param_6 [16],
                 undefined8 param_7,undefined1 param_8 [16],long *param_9,float *param_10,
                 undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  float fVar12;
  float fVar13;
  float extraout_s0;
  float fVar14;
  float fVar15;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar16;
  undefined4 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 uVar17;
  undefined8 extraout_var_08;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  float local_b8;
  float fStack_b4;
  float local_b0;
  undefined4 local_ac;
  void *local_a8;
  void *local_a0;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  long local_78;
  
  uVar28 = param_8._8_8_;
  uVar27 = param_8._0_8_;
  uVar26 = param_6._8_8_;
  uVar25 = param_6._0_8_;
  uVar24 = param_4._4_4_;
  fVar23 = param_4._0_4_;
  fVar18 = param_2._0_4_;
  uVar21 = param_2._4_4_;
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  fVar12 = FUN_003c8cb0(param_1,param_2,(float)param_3,fVar23,param_10);
  local_90 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  local_80 = (undefined8 *)0x0;
  puVar10 = (undefined8 *)param_9[0x21];
  puVar11 = (undefined8 *)param_9[0x22];
  fVar13 = fVar18;
  uVar8 = param_3;
  if (puVar10 != puVar11) {
    fVar19 = fVar12;
    uVar16 = extraout_var;
    uVar17 = extraout_var_04;
    do {
                    /* try { // try from 0036a180 to 0036a187 has its CatchHandler @ 0036a364 */
      auVar3._4_4_ = uVar16;
      auVar3._0_4_ = fVar19;
      auVar3._8_8_ = uVar17;
      FUN_002ce240(auVar3,CONCAT44(uVar21,fVar13),uVar8,CONCAT44(uVar24,fVar23),param_5,uVar25,
                   param_7,uVar27,&local_a8,puVar10 + 3,param_11,param_12,param_13,param_14,param_15
                   ,param_16);
      fVar13 = 0.0;
      if (local_a0 == local_a8) {
        fVar20 = 0.0;
        fVar19 = 0.0;
      }
      else {
        lVar7 = 0;
        uVar8 = 0;
        do {
          puVar1 = (undefined8 *)((long)local_a8 + lVar7);
          fVar19 = *(float *)(param_9 + 0x24);
          fVar23 = *(float *)(puVar1 + 1);
          uVar24 = 0;
          uVar8 = uVar8 + 1;
          lVar7 = lVar7 + 0xc;
          *puVar1 = CONCAT44((float)((ulong)*puVar1 >> 0x20) * fVar19,(float)*puVar1 * fVar19);
          *(float *)(puVar1 + 1) = fVar19 * fVar23;
          uVar9 = ((long)local_a0 - (long)local_a8 >> 2) * -0x5555555555555555;
        } while (uVar8 <= uVar9 && uVar9 - uVar8 != 0);
        fVar20 = 0.0;
        fVar19 = 0.0;
        if (1 < uVar9) {
                    /* try { // try from 0036a1f8 to 0036a1ff has its CatchHandler @ 0036a340 */
          fVar19 = 0.0;
          auVar5._8_8_ = uVar26;
          auVar5._0_8_ = uVar25;
          auVar6._8_8_ = uVar28;
          auVar6._0_8_ = uVar27;
          src_GuardianSurfaceHelper__00388bf0
                    (ZEXT416(*(uint *)(puVar10 + 6)),0,0,(ulong)(uint)fVar23,param_5,auVar5,param_7,
                     auVar6,(long *)&local_a8,(ulong)*(uint *)((long)puVar10 + 0x34),param_11,
                     param_12,param_13,param_14,param_15,param_16);
          fVar13 = extraout_s0;
        }
      }
      local_ac = 0;
      local_b8 = fVar13;
      fStack_b4 = fVar20;
      local_b0 = fVar19;
                    /* try { // try from 0036a220 to 0036a227 has its CatchHandler @ 0036a34c */
      fVar14 = (float)(**(code **)(*param_9 + 0x88))(param_9);
                    /* try { // try from 0036a234 to 0036a23f has its CatchHandler @ 0036a348 */
      fVar13 = fVar20;
      fVar22 = fVar19;
      fVar15 = FUN_0036acc4((float *)((long)param_9 + 0x134),&local_b8);
      fVar13 = (fVar20 + fVar13) - fVar18;
      fVar20 = (fVar14 + fVar15) - fVar12;
      fVar13 = fVar13 * fVar13;
      uVar21 = 0;
      fVar19 = (fVar19 + fVar22) - (float)param_3;
      uVar8 = (ulong)(uint)fVar19;
      fVar19 = SQRT(fVar19 + fVar19 * (fVar20 + fVar20 * fVar13));
      *(float *)(puVar10 + 7) = fVar19;
      if (local_88 == local_80) {
        FUN_0036a9f0(ZEXT416((uint)fVar19),(ulong)(uint)fVar13,uVar8,CONCAT44(uVar24,fVar23),param_5
                     ,uVar25,param_7,uVar27,(long *)&local_90,puVar10,param_11,param_12,param_13,
                     param_14,param_15,param_16);
        fVar19 = extraout_s0_01;
        uVar16 = extraout_var_01;
        uVar17 = extraout_var_06;
      }
      else {
                    /* try { // try from 0036a278 to 0036a293 has its CatchHandler @ 0036a344 */
        FUN_0036a960(ZEXT416((uint)fVar19),(ulong)(uint)fVar13,uVar8,CONCAT44(uVar24,fVar23),param_5
                     ,uVar25,param_7,uVar27,(long)&local_90,puVar10,param_11,param_12,param_13,
                     param_14,param_15,param_16);
        fVar19 = extraout_s0_00;
        uVar16 = extraout_var_00;
        uVar17 = extraout_var_05;
      }
      if (local_a8 != (void *)0x0) {
        local_a0 = local_a8;
        operator_delete(local_a8);
        fVar19 = extraout_s0_02;
        uVar16 = extraout_var_02;
        uVar17 = extraout_var_07;
      }
      puVar10 = puVar10 + 8;
    } while (puVar10 != puVar11);
    puVar10 = (undefined8 *)param_9[0x21];
    puVar11 = (undefined8 *)param_9[0x22];
    if (puVar11 != puVar10) {
      do {
        puVar11 = puVar11 + -8;
        FUN_0036a930(param_9 + 0x23,(long)puVar11);
      } while (puVar10 != puVar11);
    }
  }
  param_9[0x22] = (long)puVar10;
                    /* try { // try from 0036a2e0 to 0036a2e7 has its CatchHandler @ 0036a33c */
  FUN_0036ad30(local_90,local_88,&local_a8);
  auVar4._4_4_ = extraout_var_03;
  auVar4._0_4_ = extraout_s0_03;
  auVar4._8_8_ = extraout_var_08;
                    /* try { // try from 0036a2f4 to 0036a2f7 has its CatchHandler @ 0036a338 */
  FUN_0036a56c(auVar4,CONCAT44(uVar21,fVar13),uVar8,CONCAT44(uVar24,fVar23),param_5,uVar25,param_7,
               uVar27,param_9 + 0x21,(undefined8 *)param_9[0x21],local_90,local_88,param_13,param_14
               ,param_15,param_16);
  FUN_0036a8bc(&local_90);
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00383958  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction4  size=68

void __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction4
          (GuardianSurfaceDistanceCalculationMgr *this,undefined1 param_1 [16],
          undefined1 param_2 [16],ulong param_3,undefined1 param_4 [16],undefined8 param_5,
          undefined8 param_6,long param_7,undefined8 param_8,long *param_9,char *param_10,
          char *param_11,ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 UNRECOVERED_JUMPTABLE [16];
  
  auVar1._8_8_ = in_register_00005028;
  auVar1._0_8_ = in_d1;
  FUN_0038399c(in_q0,auVar1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,param_1._0_8_,
               param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4._0_8_,param_4._8_8_);
  auVar2._8_8_ = in_register_00005028;
  auVar2._0_8_ = in_d1;
  FUN_00383a20(extraout_q0,auVar2,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,extraout_x1,
               param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4._0_8_,param_4._8_8_);
  auVar3._8_8_ = in_register_00005068;
  auVar3._0_8_ = in_d3;
  FUN_00383af0(extraout_q0_00,in_d1,in_d2,auVar3,in_d4,in_d5,in_d6,in_d7,(long)this,extraout_x1_00,
               param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4._0_8_,param_4._8_8_);
  src_GuardianSurfaceDistanceCalculationMgr__00383ba0((long)this);
  UNRECOVERED_JUMPTABLE._0_8_ = this->vftablePtr->vfunction8;
  UNRECOVERED_JUMPTABLE._8_8_ = param_1._8_8_;
                    /* WARNING: Could not recover jumptable at 0x00383998. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE._0_8_)
            (this,UNRECOVERED_JUMPTABLE,(char *)param_2._0_8_,(char *)param_2._8_8_,param_3,
             param_4._0_8_,param_4._8_8_,param_5,param_6,param_7,param_8,(char *)param_9,param_10,
             param_11,param_12,param_13,param_14);
  return;
}


// ==== 0038399c  FUN_0038399c  size=132

void FUN_0038399c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined1 auVar1 [16];
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined1 extraout_q0 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  lVar2 = (**(code **)(**(long **)(param_9 + 8) + 0x1f8))();
  for (plVar3 = *(long **)(lVar2 + 0x10); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    if ((*(char *)(plVar3 + 0x1b) != '\0') && (*(char *)(plVar3 + 0x1c) != '\0')) {
      auVar4 = (**(code **)(**(long **)(param_9 + 8) + 0x490))
                         (*(long **)(param_9 + 8),*(undefined4 *)(plVar3 + 9));
      auVar1._8_8_ = uVar6;
      auVar1._0_8_ = uVar5;
      src_GuardianSurfaceDistanceCalculationMgr__00383cbc
                (auVar4,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (long)(plVar3 + 3),param_11,param_12,param_13,param_14,param_15,param_16);
      src_GuardianSurfaceDistanceCalculationMgr__00383e8c
                (extraout_q0,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (long)(plVar3 + 3),param_11,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return;
}


// ==== 00383a20  FUN_00383a20  size=208

void FUN_00383a20(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  float fVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  long *plVar6;
  float extraout_s0;
  float extraout_s0_00;
  float fVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar8;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined8 uStack_78;
  char local_70;
  long local_38;
  
  uVar11 = param_2._4_4_;
  fVar10 = param_2._0_4_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_9 + 0x30))(param_1._0_4_);
  lVar4 = (**(code **)(*(long *)param_9[1] + 0x1f8))();
  fVar3 = DAT_00233578;
  uVar5 = extraout_x1;
  fVar7 = extraout_s0;
  uVar8 = extraout_var;
  uVar9 = extraout_var_01;
  for (plVar6 = *(long **)(lVar4 + 0x10); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    if (((*(char *)(plVar6 + 0x1b) != '\0') && (*(char *)(plVar6 + 0x1c) != '\0')) &&
       (auVar2._4_4_ = uVar8, auVar2._0_4_ = fVar7, auVar2._8_8_ = uVar9,
       OVR::Guardian::GetSurfaceTypeAttributes
                 (&uStack_78,auVar2,CONCAT44(uVar11,fVar10),param_3,param_4,param_5,param_6,param_7,
                  param_8,*(int *)((long)plVar6 + 0x4c),uVar5,param_11,param_12,param_13,param_14,
                  param_15,param_16), uVar5 = extraout_x1_00, fVar7 = extraout_s0_00,
       uVar8 = extraout_var_00, uVar9 = extraout_var_02, local_70 != '\0')) {
      fVar7 = *(float *)(plVar6 + 0x19);
      uVar8 = 0;
      uVar9 = 0;
      if (fVar3 < fVar7) {
        fVar10 = *(float *)((long)param_9 + 0x34);
        uVar11 = 0;
        if (fVar10 < fVar7) {
          *(float *)((long)param_9 + 0x34) = fVar7;
          *(undefined4 *)(param_9 + 7) = *(undefined4 *)(plVar6 + 9);
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a2eec  FUN_003a2eec  size=224

undefined *
FUN_003a2eec(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_70;
  void *local_68;
  byte local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  TypeInfo_StdVector<rssdk::Vector3f> *local_38;
  undefined4 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_70;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_005303c8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_005303c8,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_54[0] = 0;
      local_50 = 0x18;
      pcStack_48 = "Points";
      local_40 = 0;
                    /* try { // try from 003a2f68 to 003a2f87 has its CatchHandler @ 003a2fe8 */
      local_38 = reflect::TypeInfo_StdVector<rssdk::Vector3f>::TypeInfo_StdVector<rssdk::Vector3f>
                           ((TypeInfo_StdVector<rssdk::Vector3f> *)(ulong)uVar3,extraout_x1,param_11
                            ,param_12,param_13,param_14,param_15,param_16);
      local_30 = 0;
      auVar8 = FUN_003b8d04(extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,param_8,
                            &local_70,&pcStack_48,(long)&local_28,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 003a2f88 to 003a2fa7 has its CatchHandler @ 003a2fcc */
      puVar5 = &local_50;
      pbVar6 = local_54;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b46b4(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00530368,"SetGuardianPolygonRequest",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_70);
      uVar4 = extraout_x1_00;
      if (local_70 != (void *)0x0) {
        local_68 = local_70;
        operator_delete(local_70);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_005303c8,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00530368;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dce54  OVR::Guardian::StandaloneInvalidState::vfunction4  size=328

void __thiscall
OVR::Guardian::StandaloneInvalidState::vfunction4
          (StandaloneInvalidState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  __shared_weak_count *this_00;
  deleting_destructor *pdVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 auVar4 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 local_4c [4];
  undefined1 local_48;
  undefined7 uStack_47;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pdVar2 = this[1].vftablePtr[6].deleting_destructor;
  (**(code **)(*(long *)pdVar2 + 0x230))(pdVar2,param_1._0_8_);
  pdVar2 = this[1].vftablePtr[6].deleting_destructor;
  local_48 = 0;
  (**(code **)(*(long *)pdVar2 + 0x290))(pdVar2,&local_48);
  (**(code **)(*(long *)this[1].vftablePtr[6].deleting_destructor + 0x2d0))(&local_48);
  local_4c[0] = 0;
                    /* try { // try from 003dced0 to 003dced7 has its CatchHandler @ 003dcfa0 */
  (**(code **)(*(long *)CONCAT71(uStack_47,local_48) + 0x110))
            ((long *)CONCAT71(uStack_47,local_48),local_4c);
  this_00 = local_40;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  (**(code **)(*(long *)this[1].vftablePtr[6].deleting_destructor + 0x2d0))(&local_48);
                    /* try { // try from 003dcf2c to 003dcf2f has its CatchHandler @ 003dcf9c */
  auVar4 = (**(code **)(*(long *)CONCAT71(uStack_47,local_48) + 0xf8))();
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), auVar4 = extraout_q0, lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1_00,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    auVar4 = std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  src_StateMachine__003df5a8
            (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
             "controllerRequiredEnd",0x15,param_2,param_3,param_4,param_5,param_6);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dcfdc  OVR::Guardian::StandaloneInvalidState::vfunction5  size=280

void __thiscall
OVR::Guardian::StandaloneInvalidState::vfunction5
          (StandaloneInvalidState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  int iVar2;
  deleting_destructor *pdVar3;
  long lVar4;
  ~StandaloneInvalidState *p_Var5;
  ulong uVar6;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar7 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 local_4c [4];
  undefined1 local_48;
  undefined7 uStack_47;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pdVar3 = this[1].vftablePtr[6].deleting_destructor;
  local_48 = 1;
  (**(code **)(*(long *)pdVar3 + 0x290))(pdVar3,&local_48);
  (**(code **)(*(long *)this[1].vftablePtr[6].deleting_destructor + 0x2d0))(&local_48);
  local_4c[0] = 1;
                    /* try { // try from 003dd048 to 003dd04f has its CatchHandler @ 003dd0f4 */
  (**(code **)(*(long *)CONCAT71(uStack_47,local_48) + 0x110))
            ((long *)CONCAT71(uStack_47,local_48),local_4c);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar4 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  p_Var5 = this[1].vftablePtr[7].~StandaloneInvalidState;
  uVar6 = (**(code **)(*(long *)p_Var5 + 0x58))(p_Var5,0x13);
  auVar7 = extraout_q0;
  if (((uVar6 & 1) == 0) ||
     (iVar2 = (**(code **)(*(long *)this[1].vftablePtr[6].deleting_destructor + 0x188))(),
     auVar7 = extraout_q0_00, iVar2 != 1)) {
    src_StateMachine__003df5a8
              (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "controllerRequiredStart",0x17,param_2,param_3,param_4,param_5,param_6);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dd17c  OVR::Guardian::TwoPointDrawingState::vfunction3  size=628

void __thiscall
OVR::Guardian::TwoPointDrawingState::vfunction3
          (TwoPointDrawingState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  deleting_destructor *pdVar8;
  vfunction6 *pvVar9;
  long lVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined8 extraout_x1;
  int *piVar13;
  undefined8 uVar14;
  TwoPointDrawingState_vftable *pTVar15;
  undefined1 extraout_q0 [16];
  undefined1 auVar16 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  long *local_160;
  __shared_weak_count *local_158;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_150 [8];
  ulong local_148;
  void *local_140;
  int local_134;
  undefined8 auStack_130 [29];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar7 = FUN_003dc700((long)this[1].vftablePtr);
  if ((uVar7 & 1) != 0) {
    auVar16._8_8_ = in_register_00005048;
    auVar16._0_8_ = in_d2;
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,auVar16,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "standaloneSurfacesCancelEvent");
  }
  iVar5 = (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x188))();
  if (iVar5 == 1) {
    pTVar15 = this[1].vftablePtr;
    uVar11 = 0x34;
LAB_003dd1f8:
    (**(code **)(*(long *)pTVar15[5].~TwoPointDrawingState + 0x60))
              (pTVar15[5].~TwoPointDrawingState,uVar11,7);
  }
  else if (iVar5 == 0) {
    pTVar15 = this[1].vftablePtr;
    uVar11 = 0x28;
    goto LAB_003dd1f8;
  }
  FUN_003dbe38(auStack_130,(long)this[1].vftablePtr);
  local_134 = 0;
  piVar13 = &local_134;
  pdVar8 = this[1].vftablePtr[5].deleting_destructor;
  auVar16 = (**(code **)(*(long *)pdVar8 + 0xe0))(pdVar8,auStack_130);
  if (local_134 == 1) {
    pcVar12 = "standaloneSurfaceAdjustHeightEvent";
  }
  else {
    if (local_134 != 2) goto LAB_003dd268;
    pcVar12 = "standaloneSurfaceConfirmEvent";
  }
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar16,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,pcVar12);
LAB_003dd268:
  pdVar8 = this[1].vftablePtr[5].deleting_destructor;
  uVar7 = (**(code **)(*(long *)this[1].vftablePtr[5].vfunction3 + 0x88))();
  if ((uVar7 & 1) == 0) {
    bVar4 = 1;
  }
  else {
    pvVar9 = this[1].vftablePtr[5].vfunction6;
    bVar4 = (**(code **)(*(long *)pvVar9 + 0x58))(pvVar9,0x13);
  }
  local_150[0] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                 (bVar4 & 1);
  auVar16 = (**(code **)(*(long *)pdVar8 + 0x260))(pdVar8,local_150);
  auVar16 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_150,
                         (byte *)(this[1].vftablePtr + 6),piVar13,param_2,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
  uVar7 = (ulong)((byte)local_150[0] >> 1);
  if (((byte)local_150[0] & 1) != 0) {
    uVar7 = local_148;
  }
  if (uVar7 == 0x14) {
                    /* try { // try from 003dd2e8 to 003dd303 has its CatchHandler @ 003dd42c */
    pcVar12 = "cancelSurfaceDrawing";
    uVar11 = 0xffffffffffffffff;
    uVar14 = 0x14;
    uVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_150,0,
                       0xffffffffffffffff,"cancelSurfaceDrawing",0x14,param_3._8_8_,param_4,param_5)
    ;
    if (uVar6 == 0) {
                    /* try { // try from 003dd318 to 003dd31f has its CatchHandler @ 003dd428 */
      (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x2d0))(&local_160);
                    /* try { // try from 003dd32c to 003dd32f has its CatchHandler @ 003dd3f0 */
      uVar7 = (**(code **)(*local_160 + 0x70))();
      if ((local_158 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(-1,(long *)(local_158 + 1)), lVar10 == 0)) {
        (*local_158->vftablePtr->__cxa_pure_virtual)
                  (local_158,extraout_x1,uVar11,pcVar12,uVar14,param_3._8_8_,param_4,param_5);
        std::__ndk1::__shared_weak_count::__release_weak(local_158);
      }
      if ((uVar7 & 1) == 0) {
        pdVar8 = this[1].vftablePtr[5].deleting_destructor;
                    /* try { // try from 003dd360 to 003dd393 has its CatchHandler @ 003dd430 */
        auVar16 = (**(code **)(*(long *)pdVar8 + 200))(pdVar8,"surface_creation_cancel",iVar5);
        auVar3._8_8_ = in_register_00005048;
        auVar3._0_8_ = in_d2;
        src_StateMachine__003dec5c
                  (auVar16,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
                   "standaloneSurfacesCancelEvent");
      }
    }
  }
  (**(code **)(*(long *)this[1].vftablePtr[5].~TwoPointDrawingState + 0x238))();
  if (((byte)local_150[0] & 1) != 0) {
    operator_delete(local_140);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


