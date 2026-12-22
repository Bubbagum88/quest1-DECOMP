// surfaces-and-map-data part 2 of 5. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00389604  GuardianSurfaceHelper::FourPointsToRectangle  [checklist]
//   003899c0  GuardianSurfaceHelper::SnapFourthPointToPlane  [checklist]
//   00389ad0  GuardianSurfaceHelper__FUN_00389ad0  [neighbor]
//   00389b44  GuardianSurfaceHelper__FUN_00389b44  [neighbor]
//   00389bd8  GuardianSurfaceHelper__FUN_00389bd8  [neighbor]
//   0038bbf0  GuardianSurfaceHelper::DragFaceOrHandle  [checklist]
//   0038bf54  GuardianSurfaceHelper::MoveAllPoints  [checklist]
//   0038d230  GuardianSurfaceHelper::RayBoxTestByKind  [checklist]
//   0038ea34  GuardianSurfaceHelper::ComputeProximityScore  [checklist]
//   0038ec78  GuardianSurfaceHelper::VerticalHorizontalProximityWeight  [checklist]
//   0038ece8  GuardianSurfaceHelper::PointAttractorTerm  [checklist]
//   00391b34  GuardianSurfaceMgr__FUN_00391b34  [neighbor]
//   00391d90  GuardianSurfaceMgr__FUN_00391d90  [neighbor]
//   00391df4  GuardianSurfaceMgr__FUN_00391df4  [neighbor]
//   00391fe0  GuardianSurfaceMgr__FUN_00391fe0  [neighbor]
//   003920d8  GuardianSurfaceMgr__FUN_003920d8  [neighbor]
//   00392200  GuardianSurfaceMgr__FUN_00392200  [neighbor]
//   003929f4  GuardianSurfaceMgr__FUN_003929f4  [neighbor]
//   00392f3c  GuardianSurfaceMgr__FUN_00392f3c  [neighbor]
//   003930c4  GuardianSurfaceMgr__FUN_003930c4  [neighbor]
//   003930cc  GuardianSurfaceMgr__FUN_003930cc  [neighbor]
//   00393230  GuardianSurfaceMgr__FUN_00393230  [neighbor]
//   003933b4  GuardianSurfaceMgr__FUN_003933b4  [neighbor]
//   003933d4  GuardianSurfaceMgr__FUN_003933d4  [neighbor]
//   00393544  GuardianSurfaceMgr__FUN_00393544  [neighbor]
//   00393754  GuardianSurfaceMgr__FUN_00393754  [neighbor]
//   00393f6c  GuardianSurfaceMgr__FUN_00393f6c  [neighbor]
//   00394714  GuardianSurfaceMgr__FUN_00394714  [neighbor]
//   0039482c  GuardianSurfaceMgr__FUN_0039482c  [neighbor]
//   00394838  GuardianSurfaceMgr__FUN_00394838  [neighbor]
//   00394888  GuardianSurfaceMgr__FUN_00394888  [neighbor]
//   00394898  GuardianSurfaceMgr__FUN_00394898  [neighbor]
//   003948d0  GuardianSurfaceMgr__FUN_003948d0  [neighbor]
//   00394b54  GuardianSurfaceMgr__FUN_00394b54  [neighbor]
//   00394ba0  GuardianSurfaceMgr__FUN_00394ba0  [neighbor]
//   00394cc8  GuardianSurfaceMgr__FUN_00394cc8  [neighbor]
//   00394d4c  GuardianSurfaceMgr__FUN_00394d4c  [neighbor]
//   00394d5c  GuardianSurfaceMgr__FUN_00394d5c  [neighbor]
//   00394d6c  GuardianSurfaceMgr__FUN_00394d6c  [neighbor]
//   00394d7c  GuardianSurfaceMgr__FUN_00394d7c  [neighbor]
//   00394d8c  GuardianSurfaceMgr__FUN_00394d8c  [neighbor]
//   00394d9c  GuardianSurfaceMgr__FUN_00394d9c  [neighbor]
//   00394dac  GuardianSurfaceMgr__FUN_00394dac  [neighbor]
//   00394dbc  GuardianSurfaceMgr__FUN_00394dbc  [neighbor]
//   00394dcc  GuardianSurfaceMgr__FUN_00394dcc  [neighbor]
//   00394e08  GuardianSurfaceMgr__FUN_00394e08  [neighbor]
//   00394e4c  GuardianSurfaceMgr__FUN_00394e4c  [neighbor]
//   00394e60  GuardianSurfaceMgr__FUN_00394e60  [neighbor]
//   00394e70  GuardianSurfaceMgr__FUN_00394e70  [neighbor]
//   00394ed0  GuardianSurfaceMgr__FUN_00394ed0  [neighbor]
//   00394f20  GuardianSurfaceMgr__FUN_00394f20  [neighbor]
//   00394f70  GuardianSurfaceMgr__FUN_00394f70  [neighbor]
//   00394fb0  GuardianSurfaceMgr__FUN_00394fb0  [neighbor]
//   00394ff8  GuardianSurfaceMgr__FUN_00394ff8  [neighbor]
//   003950c4  GuardianSurfaceMgr__FUN_003950c4  [neighbor]
//   00395a84  GuardianSurfaceMgr__FUN_00395a84  [neighbor]
//   00395af0  GuardianSurfaceMgr__FUN_00395af0  [neighbor]
//   00395b00  GuardianSurfaceMgr__FUN_00395b00  [neighbor]
//   00395bc0  GuardianSurfaceMgr__FUN_00395bc0  [neighbor]
//   00395bd0  GuardianSurfaceMgr__FUN_00395bd0  [neighbor]
//   00395be0  GuardianSurfaceMgr__FUN_00395be0  [neighbor]
//   00395bf0  GuardianSurfaceMgr__FUN_00395bf0  [neighbor]
//   003960f0  GuardianSurfaceMgr__FUN_003960f0  [neighbor]
//   00396134  GuardianSurfaceMgr__FUN_00396134  [neighbor]
//   00396778  GuardianSurfaceMgr__FUN_00396778  [neighbor]
//   00396868  GuardianSurfaceMgr__FUN_00396868  [neighbor]
//   00396bf0  GuardianSurfaceMgr__FUN_00396bf0  [neighbor]
//   0039701c  GuardianSurfaceMgr__FUN_0039701c  [neighbor]
//   00397080  GuardianSurfaceMgr__FUN_00397080  [neighbor]
//   003970b8  GuardianSurfaceMgr__FUN_003970b8  [neighbor]
//   00397340  GuardianSurfaceMgr__FUN_00397340  [neighbor]
//   00397348  GuardianSurfaceMgr__FUN_00397348  [neighbor]
//   0039743c  GuardianSurfaceMgr__FUN_0039743c  [neighbor]
//   00397458  GuardianSurfaceMgr__FUN_00397458  [neighbor]
//   00397460  GuardianSurfaceMgr__FUN_00397460  [neighbor]
//   00397534  GuardianSurfaceMgr__FUN_00397534  [neighbor]
//   00397bb8  GuardianSurfaceMgr__FUN_00397bb8  [neighbor]
//   00397be4  GuardianSurfaceMgr__FUN_00397be4  [neighbor]
//   0039803c  GuardianSurfaceMgr__FUN_0039803c  [neighbor]
//   003981f4  GuardianSurfaceMgr__FUN_003981f4  [neighbor]
//   0039820c  GuardianSurfaceMgr__FUN_0039820c  [neighbor]
//   00398214  GuardianSurfaceMgr__FUN_00398214  [neighbor]
//   00398220  GuardianSurfaceMgr__FUN_00398220  [neighbor]
//   00398228  GuardianSurfaceMgr__FUN_00398228  [neighbor]
//   00398234  GuardianSurfaceMgr__FUN_00398234  [neighbor]
//   0039823c  GuardianSurfaceMgr__FUN_0039823c  [neighbor]
//   00398248  GuardianSurfaceMgr__FUN_00398248  [neighbor]
//   00398250  GuardianSurfaceMgr__FUN_00398250  [neighbor]
//   00398598  GuardianSurfaceMgr__FUN_00398598  [neighbor]
//   00398784  GuardianSurfaceMgr__FUN_00398784  [neighbor]
//   003989c4  GuardianSurfaceMgr__FUN_003989c4  [neighbor]
//   003989d4  GuardianSurfaceMgr__FUN_003989d4  [neighbor]
//   00398aa0  GuardianSurfaceMgr__FUN_00398aa0  [neighbor]
//   00398b74  GuardianSurfaceMgr__FUN_00398b74  [neighbor]
//   00398bf0  GuardianSurfaceMgr__FUN_00398bf0  [neighbor]
//   00398e5c  GuardianSurfaceMgr__FUN_00398e5c  [neighbor]
//   0039926c  GuardianSurfaceMgr__FUN_0039926c  [neighbor]
//   003992a4  GuardianSurfaceMgr__FUN_003992a4  [neighbor]
//   003909a0  GuardianSurfaceMode::UpdateVisibilityVotes  [checklist]
//   0039110c  GuardianSurfaceMode::ClassifySurfacesRelativeToHead  [checklist]
//   00391464  GuardianSurfaceMode::IsRelevantSurfaceActive  [checklist]
//   003918ac  GuardianSurfaceMode::ClearRoom  [checklist]
//   003919fc  GuardianSurfaceMode::RemoveKind1And2Surfaces  [checklist]
//   00391e44  GuardianSurfaceMode::AnyValidSurfaceHasFlag  [checklist]
//   003923e4  GuardianSurfaceMode::RebuildSurfaceRenderable  [checklist]
//   00392568  GuardianSurfaceMode::DrawInViewSurfaces  [checklist]
//   003925f8  GuardianSurfaceMode::DrawSortedSurfaces  [checklist]
//   003927d0  GuardianSurfaceMode::DrawPass  [checklist]
//   0039368c  GuardianSurfaceMode::ResetSession  [checklist]
//   00393794  GuardianSurfaceMode::PushAvailabilityFlags  [checklist]
//   00395114  GuardianSurfaceMode::BuildSurfacesSnapshot  [checklist]
//   003962bc  GuardianSurfaceMode::StartEditCurrentSurface  [checklist]
//   003964d4  GuardianSurfaceMode::CancelEdit  [checklist]
//   003965ec  GuardianSurfaceMode::MakeVerticalLineSegment  [checklist]
//   00396990  GuardianSurfaceMode::GetHeadDistanceToSurface  [checklist]
//   00396ab8  GuardianSurfaceMode::RecomputeDerivedGeometry  [checklist]
//   00396d04  GuardianSurfaceMode::IsRelevantSurfaceNear  [checklist]
//   00396d48  GuardianSurfaceMode::FillProximityStatus  [checklist]
//   00396e78  GuardianSurfaceMode::CreateSurfaceFromClientRecord  [checklist]
//   00397488  GuardianSurfaceMode::AbortDrawing  [checklist]
//   003976ac  GuardianSurfaceMode::FinishDrawingSurface  [checklist]
//   003978dc  GuardianSurfaceMode::CommitRoomboxWalls  [checklist]
//   00398288  GuardianSurfaceMode::RaycastSurfaces  [checklist]
//   003984c4  GuardianSurfaceMode::RaycastFilterByMode  [checklist]
//   00398e64  GuardianSurfaceMode::StartRoomCapture  [checklist]
//   00399c90  GuardianSurfaceMode::IsSurfaceLimitExceeded  [checklist]
//   003940e4  GuardianSurfaceTelemetry::SendSurfacesEvent  [checklist]
//   00394484  GuardianSurfaceTelemetry::FormatSurfacesJson  [checklist]
//   0039f4a0  GuardianSurfaceUtil__FUN_0039f4a0  [neighbor]
//   003a080c  GuardianSurfaceUtil__FUN_003a080c  [neighbor]
//   003c51b4  GuardianTransform__FUN_003c51b4  [neighbor]
//   003c5210  GuardianTransform__FUN_003c5210  [neighbor]
//   00329880  MapDataMgr::BuildSpatialAnchorPipeline  [checklist]
//   00329c4c  MapDataMgr::ConstructPipeline  [checklist]
//   0032aaa8  MapDataMgr::UpdateStationaryPolygon  [checklist]
//   0032b5a8  MapDataMgr::ResetGuardian  [checklist]
//   0032be0c  MapDataMgr::SetActiveGuardianValid  [checklist]

// ==== 00389604  FUN_00389604  size=924

byte FUN_00389604(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  byte bVar2;
  undefined8 *puVar3;
  float *pfVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_90;
  float local_88;
  undefined4 local_80;
  float fStack_7c;
  float local_78;
  undefined8 local_70;
  float local_68;
  float *local_60;
  float *local_58;
  float *local_50;
  undefined8 local_48;
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2[1] - *param_2 == 0x30) {
    local_60 = (float *)0x0;
    local_58 = (float *)0x0;
    local_50 = (float *)0x0;
    FUN_002ce73c(&local_60,*param_2 + 0xc);
    if (local_58 == local_50) {
      FUN_002ce73c(&local_60);
    }
    else {
      uVar6 = *(undefined8 *)(*param_2 + 0x18);
      local_58[2] = *(float *)(*param_2 + 0x20);
      *(undefined8 *)local_58 = uVar6;
      local_58 = local_58 + 3;
    }
    bVar2 = FUN_00387300(param_3,&local_60);
    pfVar4 = local_60 + 3;
    pfVar7 = (float *)*param_2;
    fVar12 = (float)*(undefined8 *)(local_60 + 4) - (float)*(undefined8 *)(local_60 + 1);
    fVar13 = (float)((ulong)*(undefined8 *)(local_60 + 4) >> 0x20) -
             (float)((ulong)*(undefined8 *)(local_60 + 1) >> 0x20);
    fVar11 = *pfVar4 - *local_60;
    fVar14 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13);
    fVar9 = (float)*(undefined8 *)(pfVar7 + 9) - (float)*(undefined8 *)(pfVar7 + 6);
    fVar10 = (float)((ulong)*(undefined8 *)(pfVar7 + 9) >> 0x20) -
             (float)((ulong)*(undefined8 *)(pfVar7 + 6) >> 0x20);
    fVar8 = 1.0 / fVar14;
    if (fVar14 == 0.0) {
      fVar8 = fVar14;
    }
    fVar12 = fVar12 * fVar8 * 0.0;
    fVar14 = fVar12 - fVar13 * fVar8;
    fVar13 = fVar13 * fVar8 * 0.0 - fVar11 * fVar8 * 0.0;
    fVar12 = fVar11 * fVar8 - fVar12;
    fVar11 = SQRT(fVar14 * fVar14 + fVar13 * fVar13 + fVar12 * fVar12);
    fVar8 = 1.0 / fVar11;
    if (fVar11 == 0.0) {
      fVar8 = fVar11;
    }
    fVar11 = pfVar7[0xb] - pfVar7[8];
    if ((fVar9 * -fVar14 * fVar8 + fVar10 * -fVar13 * fVar8) - fVar8 * fVar12 * fVar11 < 0.0) {
      fVar8 = local_60[2];
      uVar6 = *(undefined8 *)local_60;
      bVar2 = 1;
      local_60[2] = local_60[5];
      *(undefined8 *)local_60 = *(undefined8 *)pfVar4;
      local_60[5] = fVar8;
      *(undefined8 *)pfVar4 = uVar6;
      pfVar7 = (float *)*param_2;
      fVar9 = (float)*(undefined8 *)(pfVar7 + 9) - (float)*(undefined8 *)(pfVar7 + 6);
      fVar10 = (float)((ulong)*(undefined8 *)(pfVar7 + 9) >> 0x20) -
               (float)((ulong)*(undefined8 *)(pfVar7 + 6) >> 0x20);
      fVar11 = pfVar7[0xb] - pfVar7[8];
    }
    fVar12 = pfVar7[1];
    fVar14 = pfVar7[4];
    uVar6 = *(undefined8 *)local_60;
    local_78 = local_60[2];
    fVar13 = fVar14 - fVar12;
    fVar15 = SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11);
    local_70 = *(undefined8 *)(local_60 + 3);
    local_68 = local_60[5];
    local_48._0_4_ = (undefined4)uVar6;
    local_48._4_4_ = (float)((ulong)uVar6 >> 0x20);
    fVar8 = 1.0 / fVar15;
    if (fVar15 == 0.0) {
      fVar8 = fVar15;
    }
    fStack_7c = local_48._4_4_ -
                SQRT((pfVar7[3] - *pfVar7) * (pfVar7[3] - *pfVar7) + fVar13 * fVar13 +
                     (pfVar7[5] - pfVar7[2]) * (pfVar7[5] - pfVar7[2]));
    local_80 = (undefined4)local_48;
    local_90 = CONCAT44((float)((ulong)local_70 >> 0x20) + fVar10 * fVar8 * fVar15,
                        (float)local_70 + fVar9 * fVar8 * fVar15);
    local_88 = local_68 + fVar11 * fVar8 * fVar15;
    puVar5 = (undefined8 *)*param_1;
    param_1[1] = puVar5;
    local_48 = uVar6;
    local_40 = local_78;
    if (puVar5 == (undefined8 *)param_1[2]) {
      FUN_002ce73c(param_1,&local_80);
      puVar3 = (undefined8 *)param_1[1];
    }
    else {
      puVar3 = (undefined8 *)((long)puVar5 + 0xc);
      *(float *)(puVar5 + 1) = local_78;
      *puVar5 = CONCAT44(fStack_7c,(undefined4)local_48);
      param_1[1] = puVar3;
    }
    if (puVar3 == (undefined8 *)param_1[2]) {
      FUN_002ce73c(param_1,&local_48);
      puVar5 = (undefined8 *)param_1[1];
    }
    else {
      puVar5 = (undefined8 *)((long)puVar3 + 0xc);
      *(float *)(puVar3 + 1) = local_40;
      *puVar3 = local_48;
      param_1[1] = puVar5;
    }
    if (puVar5 == (undefined8 *)param_1[2]) {
      FUN_002ce73c(param_1,&local_70);
      puVar3 = (undefined8 *)param_1[1];
    }
    else {
      puVar3 = (undefined8 *)((long)puVar5 + 0xc);
      *(float *)(puVar5 + 1) = local_68;
      *puVar5 = local_70;
      param_1[1] = puVar3;
    }
    if (puVar3 == (undefined8 *)param_1[2]) {
      FUN_002ce73c(param_1,&local_90);
    }
    else {
      *(float *)(puVar3 + 1) = local_88;
      *puVar3 = local_90;
      param_1[1] = (long)puVar3 + 0xc;
    }
    bVar2 = bVar2 | fVar14 < fVar12;
    if (local_60 != (float *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[GuardianSurfaceHelper] Error : Wrong input vector size");
    bVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003899c0  FUN_003899c0  size=272

float FUN_003899c0(long *param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar1 = *param_1;
  if (param_1[1] - lVar1 == 0x30) {
    fVar4 = *(float *)(lVar1 + 0x1c);
    fVar5 = *(float *)(lVar1 + 0x20);
    fVar6 = *(float *)(lVar1 + 0x18);
    fVar3 = fVar4 - *(float *)(lVar1 + 0x10);
    fVar2 = fVar6 - *(float *)(lVar1 + 0xc);
    fVar7 = fVar5 - *(float *)(lVar1 + 0x14);
    fVar8 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar7 * fVar7);
    fVar9 = 1.0 / fVar8;
    if (fVar8 == 0.0) {
      fVar9 = fVar8;
    }
    fVar2 = fVar2 * fVar9;
    fVar7 = fVar7 * fVar9;
    fVar3 = fVar3 * fVar9 * 0.0;
    fVar9 = fVar7 * 0.0 - fVar2 * 0.0;
    fVar8 = fVar3 - fVar7;
    fVar3 = fVar2 - fVar3;
    fVar10 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar3 * fVar3);
    fVar9 = 1.0 / fVar10;
    if (fVar10 == 0.0) {
      fVar9 = fVar10;
    }
    fVar7 = fVar9 * (-(fVar7 * 0.0) - -(fVar2 * 0.0));
    fVar2 = (*(float *)(lVar1 + 0x28) - fVar4) * fVar7 +
            fVar9 * -fVar8 * (*(float *)(lVar1 + 0x24) - fVar6) +
            fVar9 * -fVar3 * (*(float *)(lVar1 + 0x2c) - fVar5);
    *(float *)(lVar1 + 0x24) = fVar6 + fVar2 * fVar9 * -fVar8;
    *(float *)(lVar1 + 0x28) = fVar4 + fVar2 * fVar7;
    *(float *)(lVar1 + 0x2c) = fVar5 + fVar2 * fVar9 * -fVar3;
    return ABS(fVar2);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[GuardianSurfaceHelper] Error : Wrong input vector size");
  return 0.0;
}


// ==== 00389ad0  FUN_00389ad0  size=116

undefined8 FUN_00389ad0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_00389b44();
  if ((((uVar1 & 1) == 0) ||
      (uVar1 = FUN_00389b44(param_1,param_3,param_2,param_4), (uVar1 & 1) == 0)) ||
     (uVar1 = FUN_00389b44(param_1,param_4,param_2,param_3), (uVar1 & 1) == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 00389b44  FUN_00389b44  size=148

bool FUN_00389b44(float *param_1,float *param_2,undefined8 *param_3,undefined8 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = *(float *)(param_3 + 1);
  fVar7 = (float)((ulong)*param_3 >> 0x20);
  fVar3 = (float)*param_3;
  fVar1 = (float)*param_4 - fVar3;
  fVar2 = (float)((ulong)*param_4 >> 0x20) - fVar7;
  fVar5 = (float)*(undefined8 *)(param_1 + 1) - fVar7;
  fVar6 = (float)((ulong)*(undefined8 *)(param_1 + 1) >> 0x20) - fVar4;
  fVar7 = (float)*(undefined8 *)(param_2 + 1) - fVar7;
  fVar8 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20) - fVar4;
  fVar4 = *(float *)(param_4 + 1) - fVar4;
  return 0.0 <= (-(fVar2 * (*param_1 - fVar3)) + fVar5 * fVar1) *
                (-(fVar2 * (*param_2 - fVar3)) + fVar7 * fVar1) +
                (-(fVar4 * fVar5) + fVar6 * fVar2) * (-(fVar4 * fVar7) + fVar8 * fVar2) +
                (fVar4 * (*param_2 - fVar3) - fVar1 * fVar8) *
                (fVar4 * (*param_1 - fVar3) - fVar1 * fVar6);
}


// ==== 00389bd8  FUN_00389bd8  size=80

float FUN_00389bd8(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  float fVar2;
  
  param_4 = param_4 - param_1;
  fVar2 = SQRT((param_5 - param_2) * (param_5 - param_2) + param_4 * param_4 +
               (param_6 - param_3) * (param_6 - param_3));
  fVar1 = 1.0 / fVar2;
  if (fVar2 == 0.0) {
    fVar1 = fVar2;
  }
  return param_1 + param_4 * fVar1 * 0.28;
}


// ==== 0038bbf0  FUN_0038bbf0  size=800

void FUN_0038bbf0(void **param_1,long *param_2,long *param_3,float *param_4,float *param_5,
                 undefined8 param_6,undefined4 *param_7)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  float *pfVar5;
  ulong uVar6;
  long lVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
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
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *puStack_100;
  void *local_f8;
  void *local_f0;
  undefined8 local_e8;
  float *local_e0 [3];
  undefined8 local_c8;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  undefined8 uStack_b0;
  float local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float fStack_9c;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  pfVar8 = (float *)*param_2;
  fVar9 = *param_5;
  fVar22 = param_5[1];
  fVar25 = param_5[2];
  fVar12 = pfVar8[3];
  fVar16 = *pfVar8;
  uVar14 = *(undefined8 *)(pfVar8 + 4);
  fVar10 = pfVar8[0xc];
  uVar11 = *(undefined8 *)(pfVar8 + 0xd);
  fVar13 = pfVar8[6];
  pfVar5 = pfVar8 + (long)*(int *)*param_3 * 3;
  fVar26 = *param_4;
  fVar20 = param_4[1];
  fVar19 = param_4[2];
  uVar15 = *(undefined8 *)(pfVar8 + 7);
  fVar21 = *pfVar5;
  fVar24 = pfVar5[1];
  fVar23 = pfVar5[2];
  fVar17 = (float)*(undefined8 *)(pfVar8 + 1);
  fVar18 = (float)((ulong)*(undefined8 *)(pfVar8 + 1) >> 0x20);
  FUN_002ce240(local_e0);
  lVar7 = *param_3;
  if (param_3[1] != lVar7) {
    fVar9 = (fVar22 - fVar24) * fVar20 + fVar26 * (fVar9 - fVar21) + fVar19 * (fVar25 - fVar23);
    uVar6 = 0;
    do {
      lVar1 = uVar6 * 4;
      fVar19 = param_4[2];
      uVar6 = uVar6 + 1;
      pfVar5 = local_e0[0] + (long)*(int *)(lVar7 + lVar1) * 3;
      *(ulong *)pfVar5 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar5 >> 0x20) +
                    (float)((ulong)*(undefined8 *)param_4 >> 0x20) * fVar9,
                    (float)*(undefined8 *)pfVar5 + (float)*(undefined8 *)param_4 * fVar9);
      pfVar5[2] = pfVar5[2] + fVar19 * fVar9;
      lVar7 = *param_3;
    } while (uVar6 < (ulong)(param_3[1] - lVar7 >> 2));
  }
  fVar9 = local_e0[0][3];
  fVar19 = (float)*(undefined8 *)(local_e0[0] + 1);
  fVar20 = (float)((ulong)*(undefined8 *)(local_e0[0] + 1) >> 0x20);
  if (0.0 < (fVar17 - (float)uVar11) * (fVar19 - (float)*(undefined8 *)(local_e0[0] + 0xd)) +
            (*local_e0[0] - local_e0[0][0xc]) * (fVar16 - fVar10) +
            (fVar18 - (float)((ulong)uVar11 >> 0x20)) *
            (fVar20 - (float)((ulong)*(undefined8 *)(local_e0[0] + 0xd) >> 0x20))) {
    fVar10 = (float)*(undefined8 *)(local_e0[0] + 4);
    fVar21 = (float)((ulong)*(undefined8 *)(local_e0[0] + 4) >> 0x20);
    fVar22 = (float)uVar14;
    fVar23 = (float)((ulong)uVar14 >> 0x20);
    if ((0.0 < (fVar22 - fVar17) * (fVar10 - fVar19) + (fVar9 - *local_e0[0]) * (fVar12 - fVar16) +
               (fVar23 - fVar18) * (fVar21 - fVar20)) &&
       (0.0 < ((float)uVar15 - fVar22) * ((float)*(undefined8 *)(local_e0[0] + 7) - fVar10) +
              (local_e0[0][6] - fVar9) * (fVar13 - fVar12) +
              ((float)((ulong)uVar15 >> 0x20) - fVar23) *
              ((float)((ulong)*(undefined8 *)(local_e0[0] + 7) >> 0x20) - fVar21))) {
      local_f8 = (void *)0x0;
      local_f0 = (void *)0x0;
      local_e8 = 0;
      fStack_c0 = local_e0[0][0xe];
      local_c8 = *(undefined8 *)(local_e0[0] + 0xc);
      fStack_b4 = local_e0[0][2];
      uStack_bc = (undefined4)*(undefined8 *)local_e0[0];
      uStack_b8 = (undefined4)((ulong)*(undefined8 *)local_e0[0] >> 0x20);
      local_a8 = local_e0[0][5];
      uStack_b0 = *(undefined8 *)(local_e0[0] + 3);
      fStack_9c = local_e0[0][8];
      uVar11 = *(undefined8 *)(local_e0[0] + 6);
      uStack_a4 = (undefined4)uVar11;
      uStack_a0 = (undefined4)((ulong)uVar11 >> 0x20);
      puVar4 = operator_new(0x30);
      local_108 = puVar4 + 6;
      puVar4[3] = uStack_b0;
      puVar4[2] = CONCAT44(fStack_b4,uStack_b8);
      puVar4[5] = CONCAT44(fStack_9c,uStack_a0);
      puVar4[4] = CONCAT44(uStack_a4,local_a8);
      puVar4[1] = CONCAT44(uStack_bc,fStack_c0);
      *puVar4 = local_c8;
      local_110 = puVar4;
      puStack_100 = local_108;
      FUN_00389604(&local_f8,&local_110,param_6);
      local_108 = puVar4;
      operator_delete(puVar4);
      uVar3 = FUN_0038701c(*param_7,&local_f8);
      if (&local_f8 != param_1 && ((uVar3 ^ 0xffffffff) & 1) == 0) {
        FUN_002fb4e8(param_1,local_f8,local_f0);
      }
      if (local_f8 != (void *)0x0) {
        local_f0 = local_f8;
        operator_delete(local_f8);
      }
      if (local_e0[0] == (float *)0x0) goto LAB_0038bed0;
    }
  }
  operator_delete(local_e0[0]);
LAB_0038bed0:
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038bf54  FUN_0038bf54  size=380

void FUN_0038bf54(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 *param_4,
                 float *param_5,undefined8 param_6)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  float *pfVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *puStack_70;
  undefined8 local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = (undefined8 *)*param_2;
  if ((undefined8 *)param_2[1] != puVar2) {
    lVar3 = 0;
    pfVar4 = (float *)((long)puVar2 + (long)*(int *)*param_3 * 0xc);
    uVar5 = 1;
    uVar8 = *param_4;
    fVar9 = *(float *)(param_4 + 1);
    fVar7 = (param_5[1] - pfVar4[1]) * (float)((ulong)uVar8 >> 0x20) +
            (*param_5 - *pfVar4) * (float)uVar8 + fVar9 * (param_5[2] - pfVar4[2]);
    while( true ) {
      puVar2 = (undefined8 *)((long)puVar2 + lVar3);
      *puVar2 = CONCAT44((float)((ulong)*puVar2 >> 0x20) + (float)((ulong)uVar8 >> 0x20) * fVar7,
                         (float)*puVar2 + (float)uVar8 * fVar7);
      *(float *)(puVar2 + 1) = *(float *)(puVar2 + 1) + fVar9 * fVar7;
      puVar2 = (undefined8 *)*param_2;
      uVar6 = (param_2[1] - (long)puVar2 >> 2) * -0x5555555555555555;
      if (uVar6 < uVar5 || uVar6 - uVar5 == 0) break;
      uVar8 = *param_4;
      fVar9 = *(float *)(param_4 + 1);
      lVar3 = lVar3 + 0xc;
      uVar5 = uVar5 + 1;
    }
  }
  uStack_60 = *(undefined4 *)(puVar2 + 7);
  local_68 = puVar2[6];
  uStack_54 = *(undefined4 *)(puVar2 + 1);
  uStack_5c = (undefined4)*puVar2;
  uStack_58 = (undefined4)((ulong)*puVar2 >> 0x20);
  local_48 = *(undefined4 *)((long)puVar2 + 0x14);
  uStack_50 = *(undefined8 *)((long)puVar2 + 0xc);
  uStack_3c = *(undefined4 *)(puVar2 + 4);
  uStack_44 = (undefined4)puVar2[3];
  uStack_40 = (undefined4)((ulong)puVar2[3] >> 0x20);
  puVar2 = operator_new(0x30);
  local_78 = puVar2 + 6;
  puVar2[3] = uStack_50;
  puVar2[2] = CONCAT44(uStack_54,uStack_58);
  puVar2[5] = CONCAT44(uStack_3c,uStack_40);
  puVar2[4] = CONCAT44(uStack_44,local_48);
  puVar2[1] = CONCAT44(uStack_5c,uStack_60);
  *puVar2 = local_68;
  local_80 = puVar2;
  puStack_70 = local_78;
  FUN_00389604(param_1,&local_80,param_6);
  operator_delete(puVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038d230  FUN_0038d230  size=828

uint FUN_0038d230(undefined8 param_1,long *param_2,undefined4 *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  void *local_108;
  void *local_100;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined4 local_b8;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_d8,*param_3);
  uVar4 = 0;
  switch(local_d8._4_4_) {
  case 0:
    puVar5 = (undefined8 *)*param_2;
    uStack_d0 = *(undefined4 *)(puVar5 + 1);
    local_d8 = (void *)*puVar5;
    uStack_c4 = *(undefined4 *)((long)puVar5 + 0x14);
    uStack_cc = (undefined4)*(undefined8 *)((long)puVar5 + 0xc);
    uStack_c8 = (undefined4)((ulong)*(undefined8 *)((long)puVar5 + 0xc) >> 0x20);
    uVar7 = *(undefined8 *)((long)puVar5 + 0xc);
    fVar9 = *(float *)((long)puVar5 + 0x14);
    uVar11 = *puVar5;
    fVar15 = *(float *)(puVar5 + 1);
    puVar5 = operator_new(0x30);
    puVar5[2] = CONCAT44(uStack_c4,uStack_c8);
    *(float *)(puVar5 + 4) = fVar9 + 0.0;
    puVar5[3] = CONCAT44((float)((ulong)uVar7 >> 0x20) + (float)param_1,(float)uVar7 + 0.0);
    *(ulong *)((long)puVar5 + 0x24) =
         CONCAT44((float)((ulong)uVar11 >> 0x20) + (float)param_1,(float)uVar11 + 0.0);
    puVar5[1] = CONCAT44(uStack_cc,uStack_d0);
    *puVar5 = local_d8;
    *(float *)((long)puVar5 + 0x2c) = fVar15 + 0.0;
    goto joined_r0x0038d3e4;
  case 1:
    puVar5 = (undefined8 *)*param_2;
    uStack_d0 = *(undefined4 *)((long)puVar5 + 0x14);
    local_d8 = *(void **)((long)puVar5 + 0xc);
    uVar1 = *(undefined4 *)(puVar5 + 1);
    uVar7 = *puVar5;
    uVar12 = *(undefined4 *)((long)puVar5 + 0xc);
    uVar8 = *(undefined4 *)(puVar5 + 2);
    uVar6 = *(undefined4 *)puVar5;
    uVar16 = *(undefined4 *)((long)puVar5 + 4);
    uVar14 = *(undefined4 *)((long)puVar5 + 0x14);
    uVar10 = *(undefined4 *)(puVar5 + 1);
    puVar5 = operator_new(0x30);
    *(undefined4 *)(puVar5 + 1) = uStack_d0;
    *(undefined4 *)((long)puVar5 + 0xc) = uVar12;
    *(undefined4 *)(puVar5 + 2) = uVar16;
    *(undefined4 *)((long)puVar5 + 0x14) = uVar14;
    *puVar5 = local_d8;
    *(undefined4 *)(puVar5 + 4) = uVar1;
    *(undefined4 *)((long)puVar5 + 0x24) = uVar6;
    *(undefined4 *)(puVar5 + 5) = uVar8;
    puVar5[3] = uVar7;
    *(undefined4 *)((long)puVar5 + 0x2c) = uVar10;
joined_r0x0038d3e4:
    if (local_f0 != (undefined8 *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
    local_f0 = puVar5;
    local_e8 = puVar5 + 6;
    local_e0 = puVar5 + 6;
    uVar4 = FUN_0038cc7c(&local_f0,param_4,param_5,param_6,param_7);
    break;
  case 2:
    uVar4 = FUN_0038ce14(param_2,param_4,param_5,param_6,param_7);
    break;
  case 4:
    FUN_002ce240(&local_108,param_2);
    FUN_0038c3c0(&local_d8,param_1,0x800000,&local_108);
    pvVar3 = local_d8;
    uStack_d0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c4 = 0;
    local_d8 = (void *)0x0;
    if (local_108 != (void *)0x0) {
      local_100 = local_108;
      operator_delete(local_108);
    }
    uStack_d0 = *(undefined4 *)((long)pvVar3 + 0x14);
    local_d8 = *(void **)((long)pvVar3 + 0xc);
    uStack_c4 = *(undefined4 *)((long)pvVar3 + 0x20);
    uStack_cc = (undefined4)*(undefined8 *)((long)pvVar3 + 0x18);
    uStack_c8 = (undefined4)((ulong)*(undefined8 *)((long)pvVar3 + 0x18) >> 0x20);
    local_b8 = *(undefined4 *)((long)pvVar3 + 0x2c);
    uStack_c0 = *(undefined8 *)((long)pvVar3 + 0x24);
    uVar11 = *(undefined8 *)((long)pvVar3 + 0xc);
    uVar13 = *(undefined8 *)((long)pvVar3 + 0x24);
    fVar15 = *(float *)((long)pvVar3 + 0x14);
    fVar17 = *(float *)((long)pvVar3 + 0x2c);
    uVar7 = *(undefined8 *)((long)pvVar3 + 0x18);
    fVar9 = *(float *)((long)pvVar3 + 0x20);
    puVar5 = operator_new(0x30);
    *(ulong *)((long)puVar5 + 0x24) =
         CONCAT44(((float)((ulong)uVar11 >> 0x20) + (float)((ulong)uVar13 >> 0x20)) -
                  (float)((ulong)uVar7 >> 0x20),((float)uVar11 + (float)uVar13) - (float)uVar7);
    *(undefined4 *)(puVar5 + 4) = local_b8;
    puVar5[1] = CONCAT44(uStack_cc,uStack_d0);
    *puVar5 = local_d8;
    puVar5[3] = uStack_c0;
    puVar5[2] = CONCAT44(uStack_c4,uStack_c8);
    *(float *)((long)puVar5 + 0x2c) = (fVar15 + fVar17) - fVar9;
    if (local_f0 != (undefined8 *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
    local_f0 = puVar5;
    local_e8 = puVar5 + 6;
    local_e0 = puVar5 + 6;
    uVar4 = FUN_0038cc7c(&local_f0,param_4,param_5,param_6,param_7);
    operator_delete(pvVar3);
  }
  if (local_f0 != (undefined8 *)0x0) {
    local_e8 = local_f0;
    operator_delete(local_f0);
  }
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038ea34  FUN_0038ea34  size=548

float FUN_0038ea34(undefined8 param_1,undefined8 param_2,undefined8 param_3,float param_4,
                  float param_5,float param_6,float param_7,float param_8,long *param_9,
                  undefined8 param_10,ulong param_11,undefined8 *param_12)

{
  long lVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  void *local_f8;
  void *local_f0;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  undefined4 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  FUN_002ce240(&local_f8);
  local_90 = *(undefined4 *)((long)param_9 + 0xec);
  uStack_98 = *(undefined8 *)((long)param_9 + 0xe4);
  uStack_a0 = *(undefined8 *)((long)param_9 + 0xdc);
  uStack_a8 = *(undefined8 *)((long)param_9 + 0xd4);
  local_b0 = *(undefined8 *)((long)param_9 + 0xcc);
  local_c0 = (undefined4)param_9[0x22];
  lStack_d8 = param_9[0x1f];
  local_e0 = param_9[0x1e];
  lStack_c8 = param_9[0x21];
  lStack_d0 = param_9[0x20];
  uVar6 = param_2;
  uVar8 = param_3;
  fVar2 = (float)FUN_0038aa00(param_1,&local_f8,&local_b0,&local_e0);
  if (local_f8 != (void *)0x0) {
    local_f0 = local_f8;
    operator_delete(local_f8);
  }
  fVar9 = (float)uVar6 - (float)param_2;
  fVar7 = fVar2 - (float)param_1;
  fVar10 = (float)uVar8 - (float)param_3;
  fVar12 = SQRT(param_5 * param_5 + param_4 * param_4 + param_6 * param_6);
  fVar3 = 1.0 / fVar12;
  if (fVar12 == 0.0) {
    fVar3 = fVar12;
  }
  fVar11 = SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar10 * fVar10);
  fVar5 = 1.0 / fVar11;
  if (fVar11 == 0.0) {
    fVar5 = fVar11;
  }
  fVar3 = (float)FUN_0038a878(param_5 * fVar3 * fVar9 * fVar5 + fVar7 * fVar5 * param_4 * fVar3 +
                              fVar10 * fVar5 * param_6 * fVar3,0xbf800000,0x3f800000,0x3f000000,
                              0x3f800000);
  uStack_108 = param_12[1];
  local_110 = *param_12;
  local_100 = param_12[2];
  fVar7 = (float)(**(code **)(*param_9 + 0x48))(param_1,param_2,param_3,param_9,&local_110);
  if ((param_11 & 1) != 0) {
    fVar2 = (float)(**(code **)(*param_9 + 0x50))
                             (param_1,param_2,param_3,fVar2,(float)uVar6,uVar8,param_9);
    fVar7 = fVar7 + fVar2;
  }
  uVar4 = FUN_0038a86c(fVar12 * fVar3,fVar7 + param_7,fVar7 + param_8);
  if (*(long *)(lVar1 + 0x28) == local_88) {
    fVar2 = (float)NEON_fminnm(uVar4,0x41000000);
    if (fVar2 <= -8.0) {
      fVar2 = -8.0;
    }
    return fVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038ec78  FUN_0038ec78  size=112

float FUN_0038ec78(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar1 = SQRT((param_1 - param_4) * (param_1 - param_4) + 0.0 +
               (param_3 - param_6) * (param_3 - param_6)) * 5.0;
  fVar3 = param_2 - param_5;
  if (param_2 - param_5 <= fVar1) {
    fVar3 = fVar1;
  }
  uVar2 = FUN_0038a86c(fVar3,0x3e99999a,0x3f19999a);
  fVar3 = (float)NEON_fminnm(uVar2,0x3f800000);
  if (fVar3 <= 0.0) {
    fVar3 = 0.0;
  }
  return fVar3 * 0.2;
}


// ==== 0038ece8  FUN_0038ece8  size=128

float FUN_0038ece8(float param_1,float param_2,float param_3,undefined8 param_4,char *param_5)

{
  undefined4 uVar1;
  float fVar2;
  
  if (*param_5 == '\0') {
    fVar2 = 0.0;
  }
  else {
    uVar1 = FUN_0038a86c(SQRT((param_2 - *(float *)(param_5 + 8)) *
                              (param_2 - *(float *)(param_5 + 8)) +
                              (param_1 - *(float *)(param_5 + 4)) *
                              (param_1 - *(float *)(param_5 + 4)) +
                              (param_3 - *(float *)(param_5 + 0xc)) *
                              (param_3 - *(float *)(param_5 + 0xc))),0,
                         *(undefined4 *)(param_5 + 0x10));
    fVar2 = (float)NEON_fminnm(uVar1,0x3f800000);
    if (fVar2 <= 0.0) {
      fVar2 = 0.0;
    }
    fVar2 = *(float *)(param_5 + 0x14) + fVar2 * 0.5;
  }
  return fVar2;
}


// ==== 00391b34  FUN_00391b34  size=524

void FUN_00391b34(long *param_1,byte *param_2)

{
  char *__s1;
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined8 uVar5;
  byte *__s2;
  long *plVar6;
  undefined4 *puVar7;
  char *local_78;
  char *local_70;
  char *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) == 0) goto LAB_00391d14;
  local_60 = (undefined4 *)0x0;
  local_58 = (undefined4 *)0x0;
  local_50 = (undefined4 *)0x0;
  plVar6 = (long *)param_1[0x8e];
  if (plVar6 != (long *)0x0) {
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_78,(basic_string *)(plVar6 + 0x1d));
      __s1 = (char *)((ulong)&local_78 | 1);
      if (((ulong)local_78 & 1) != 0) {
        __s1 = local_68;
      }
      __s2 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        __s2 = *(byte **)(param_2 + 0x10);
      }
      iVar4 = strcmp(__s1,(char *)__s2);
      if (iVar4 == 0) {
        if (local_58 == local_50) {
          FUN_002e6988(&local_60);
        }
        else {
          *local_58 = (int)plVar6[2];
          local_58 = local_58 + 1;
        }
      }
      if (((ulong)local_78 & 1) != 0) {
        operator_delete(local_68);
      }
      puVar3 = local_58;
      puVar2 = local_60;
      plVar6 = (long *)*plVar6;
    } while (plVar6 != (long *)0x0);
    puVar7 = local_60;
    if (local_58 != local_60) {
      do {
        (**(code **)(*param_1 + 0x1b0))(param_1,*puVar7,0);
        puVar7 = puVar7 + 1;
      } while (puVar7 != local_58);
      if (puVar3 != puVar2) {
        local_78 = (char *)0x0;
        local_70 = (char *)0x0;
        local_68 = (char *)0x0;
        plVar6 = (long *)param_1[0x8e];
        if (plVar6 == (long *)0x0) {
LAB_00391ca4:
          plVar6 = (long *)(**(code **)(*(long *)param_1[3] + 0x140))();
          uVar5 = (**(code **)(*(long *)param_1[2] + 0x308))();
          (**(code **)(*plVar6 + 0x128))(plVar6,uVar5);
        }
        else {
          do {
            if (*(char *)((long)plVar6 + 0xdb) != '\0') {
              if (local_70 == local_68) {
                FUN_002e6988(&local_78);
              }
              else {
                *(int *)local_70 = (int)plVar6[9];
                local_70 = local_70 + 4;
              }
            }
            plVar6 = (long *)*plVar6;
          } while (plVar6 != (long *)0x0);
          if (local_70 == local_78) goto LAB_00391ca4;
          (**(code **)(*param_1 + 0x308))(param_1);
        }
        (**(code **)(*(long *)param_1[2] + 200))((long *)param_1[2],0);
        if (local_78 != (char *)0x0) {
          local_70 = local_78;
          operator_delete(local_78);
        }
      }
    }
  }
  if (local_60 != (undefined4 *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
LAB_00391d14:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00391d90  FUN_00391d90  size=100

undefined8 FUN_00391d90(long *param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    lVar1 = (**(code **)(*param_1 + 0x1f8))();
    for (plVar2 = *(long **)(lVar1 + 0x10); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
      if ((*(int *)((long)plVar2 + 0x4c) == param_2) && (*(char *)(plVar2 + 0x1b) != '\0')) {
        return 1;
      }
    }
  }
  return 0;
}


// ==== 00391df4  FUN_00391df4  size=80

bool FUN_00391df4(long *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    lVar2 = (**(code **)(*param_1 + 0x1f8))();
    plVar3 = *(long **)(lVar2 + 0x10);
    if (plVar3 != (long *)0x0) {
      do {
        plVar1 = plVar3 + 0x1b;
        if ((char)*plVar1 != '\0') break;
        plVar3 = (long *)*plVar3;
      } while (plVar3 != (long *)0x0);
      return (char)*plVar1 != '\0';
    }
  }
  return false;
}


// ==== 00391fe0  FUN_00391fe0  size=248

void FUN_00391fe0(long *param_1)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x288))();
  if ((uVar1 & 1) != 0) {
    (**(code **)(*(long *)param_1[0x7d] + 0xb0))();
  }
  uVar1 = (**(code **)(*param_1 + 0x3b8))(param_1);
  if ((uVar1 & 1) != 0) {
    (**(code **)(*(long *)param_1[0x7b] + 0x80))();
  }
  uVar1 = (**(code **)(*param_1 + 0x3d0))(param_1);
  if ((uVar1 & 1) != 0) {
    (**(code **)(*(long *)param_1[0x7f] + 0x88))();
  }
  uVar1 = (**(code **)(*param_1 + 0x3d8))(param_1);
  if ((uVar1 & 1) != 0) {
    (**(code **)(*(long *)param_1[0x7f] + 0x80))();
  }
  uVar1 = (**(code **)(*param_1 + 0x3b0))(param_1);
  if ((uVar1 & 1) != 0) {
    (**(code **)(*(long *)param_1[0x7d] + 0xb0))();
  }
  uVar1 = (**(code **)(*param_1 + 0x3c8))(param_1);
  if ((uVar1 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x003920c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)param_1[0x7f] + 0x80))();
    return;
  }
  return;
}


// ==== 003920d8  FUN_003920d8  size=296

void FUN_003920d8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = (**(code **)(**(long **)(param_4 + 1000) + 0xe0))();
  uVar3 = param_2;
  uVar4 = param_3;
  uVar2 = (**(code **)(**(long **)(param_4 + 1000) + 0xd8))();
  (**(code **)(**(long **)(param_4 + 0x368) + 8))
            (uVar1,param_2,param_3,*(undefined4 *)(param_4 + 0x444),*(long **)(param_4 + 0x368),
             param_5,param_6);
  (**(code **)(**(long **)(param_4 + 0x378) + 8))
            (uVar1,param_2,param_3,0x3ba3d70a,*(long **)(param_4 + 0x378),param_5,param_6);
  (**(code **)(**(long **)(param_4 + 0x388) + 8))
            (uVar2,uVar3,uVar4,*(undefined4 *)(param_4 + 0x440),*(long **)(param_4 + 0x388),param_5,
             param_6);
                    /* WARNING: Could not recover jumptable at 0x003921fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_4 + 0x398) + 8))
            (uVar2,uVar3,uVar4,0x3ba3d70a,*(long **)(param_4 + 0x398),param_5,param_6);
  return;
}


// ==== 00392200  FUN_00392200  size=252

void FUN_00392200(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  (**(code **)(**(long **)(param_1 + 0x3c8) + 0x28))();
  if (*(char *)(param_1 + 0x59b) != '\0') {
    (**(code **)(**(long **)(param_1 + 0x368) + 0x28))
              (*(long **)(param_1 + 0x368),param_2,param_3,param_4,param_5,param_6);
    (**(code **)(**(long **)(param_1 + 0x378) + 0x28))
              (*(long **)(param_1 + 0x378),param_2,param_3,param_4,param_5,param_6);
  }
  if (*(char *)(param_1 + 0x59c) != '\0') {
    (**(code **)(**(long **)(param_1 + 0x388) + 0x28))
              (*(long **)(param_1 + 0x388),param_2,param_3,param_4,param_5,param_6);
    (**(code **)(**(long **)(param_1 + 0x398) + 0x28))
              (*(long **)(param_1 + 0x398),param_2,param_3,param_4,param_5,param_6);
  }
                    /* WARNING: Could not recover jumptable at 0x003922f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x3c8) + 0x30))();
  return;
}


// ==== 003929f4  FUN_003929f4  size=160

void FUN_003929f4(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(param_1 + 0x50);
  FUN_002ca5f0(local_40,"drawDeskWorkrooms");
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  (**(code **)(*plVar2 + 0x10))(plVar2,local_40,&local_58,&local_70);
  FUN_002d23dc(&local_70);
  FUN_002d23dc(&local_58);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00392f3c  FUN_00392f3c  size=332

bool FUN_00392f3c(long *param_1)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  bool bVar5;
  ulong uVar6;
  byte local_88 [16];
  void *local_78;
  void *local_70;
  void *local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  (**(code **)(*(long *)param_1[3] + 0x198))(&local_70);
  uVar4 = (long)local_68 - (long)local_70;
  if (0 < (int)(uVar4 >> 2)) {
    if (local_68 != local_70) {
      bVar5 = true;
      uVar6 = 0;
      do {
        uVar1 = *(undefined4 *)((long)local_70 + uVar6 * 4);
        uVar3 = (**(code **)(*(long *)param_1[3] + 0x1c8))((long *)param_1[3],uVar1);
        if ((uVar3 & 1) != 0) {
          *(undefined4 *)(param_1 + 0xaa) = uVar1;
          (**(code **)(*(long *)param_1[3] + 0x1a0))(local_88,(long *)param_1[3],uVar1);
          (**(code **)(*param_1 + 0x318))(param_1,local_88);
          if ((local_88[0] & 1) != 0) {
            operator_delete(local_78);
          }
          goto LAB_00393000;
        }
        uVar3 = uVar6 + 1;
        bVar5 = (long)uVar3 < (long)(uVar4 * 0x40000000) >> 0x20;
        if ((uVar4 >> 2 & 0xffffffff) - 1 == uVar6) goto LAB_00392ffc;
        uVar6 = uVar3;
      } while (uVar3 < (ulong)((long)local_68 - (long)local_70 >> 2));
    }
    std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
  }
  bVar5 = false;
LAB_00392ffc:
  *(undefined4 *)(param_1 + 0xaa) = 0;
LAB_00393000:
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return bVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003930c4  FUN_003930c4  size=8

void FUN_003930c4(long param_1,basic_string *param_2)

{
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x538),param_2);
  return;
}


// ==== 003930cc  FUN_003930cc  size=300

void FUN_003930cc(long *param_1)

{
  undefined4 uVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  byte local_78 [16];
  void *local_68;
  void *local_60;
  void *local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  iVar4 = (**(code **)(*param_1 + 0x340))();
  (**(code **)(*(long *)param_1[3] + 0x198))(&local_60,(long *)param_1[3]);
  pvVar3 = local_58;
  if (local_58 != local_60) {
    uVar6 = 0;
    do {
      uVar1 = *(undefined4 *)((long)local_60 + uVar6 * 4);
      (**(code **)(*(long *)param_1[3] + 0x1a0))(local_78,(long *)param_1[3],uVar1);
      iVar5 = (**(code **)(*param_1 + 0x340))(param_1,local_78);
      if (iVar4 == iVar5) {
        (**(code **)(*(long *)param_1[3] + 0x1c0))((long *)param_1[3],uVar1);
        if ((local_78[0] & 1) != 0) {
          operator_delete(local_68);
        }
        if (local_60 == (void *)0x0) goto LAB_0039319c;
        goto LAB_00393194;
      }
      if ((local_78[0] & 1) != 0) {
        operator_delete(local_68);
      }
      uVar6 = uVar6 + 1;
      pvVar3 = local_60;
    } while (uVar6 < (ulong)((long)local_58 - (long)local_60 >> 2));
  }
  local_60 = pvVar3;
  if (local_60 != (void *)0x0) {
LAB_00393194:
    operator_delete(local_60);
  }
LAB_0039319c:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00393230  FUN_00393230  size=328

void FUN_00393230(long *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined4 unaff_w21;
  ulong uVar5;
  byte local_78 [16];
  void *local_68;
  void *local_60;
  void *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar2 = (**(code **)(*param_1 + 0x340))();
  (**(code **)(*(long *)param_1[3] + 0x198))(&local_60,(long *)param_1[3]);
  uVar4 = (long)local_58 - (long)local_60;
  if (0 < (int)(uVar4 >> 2)) {
    if (local_58 != local_60) {
      uVar5 = 0;
      do {
        unaff_w21 = *(undefined4 *)((long)local_60 + uVar5 * 4);
        (**(code **)(*(long *)param_1[3] + 0x1a0))(local_78,(long *)param_1[3],unaff_w21);
        iVar3 = (**(code **)(*param_1 + 0x340))(param_1,local_78);
        if (iVar3 == iVar2) goto LAB_00393314;
        if ((local_78[0] & 1) != 0) {
          operator_delete(local_68);
        }
        if ((uVar4 >> 2 & 0xffffffff) - 1 == uVar5) goto LAB_0039333c;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (ulong)((long)local_58 - (long)local_60 >> 2));
    }
    std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
LAB_00393314:
    (**(code **)(*(long *)param_1[3] + 0x1b8))((long *)param_1[3],unaff_w21,param_1 + 0xa7);
    if ((local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
  }
LAB_0039333c:
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003933b4  FUN_003933b4  size=32

undefined4 FUN_003933b4(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = FUN_0039a5e8(param_1 + 0x610);
  uVar1 = 0;
  if (lVar2 != 0) {
    uVar1 = *(undefined4 *)(lVar2 + 0x28);
  }
  return uVar1;
}


// ==== 003933d4  FUN_003933d4  size=312

byte FUN_003933d4(long *param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  byte unaff_w22;
  ulong uVar5;
  byte local_88 [16];
  void *local_78;
  void *local_70;
  void *local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  (**(code **)(*(long *)param_1[3] + 0x198))(&local_70);
  uVar4 = (long)local_68 - (long)local_70;
  if ((int)(uVar4 >> 2) < 1) {
    unaff_w22 = 0;
  }
  else {
    if (local_68 != local_70) {
      unaff_w22 = true;
      uVar5 = 0;
      do {
        (**(code **)(*(long *)param_1[3] + 0x1a0))
                  (local_88,(long *)param_1[3],*(undefined4 *)((long)local_70 + uVar5 * 4));
        iVar3 = (**(code **)(*param_1 + 0x340))(param_1,local_88);
        if ((local_88[0] & 1) != 0) {
          operator_delete(local_78);
        }
        if (iVar3 == 0) goto joined_r0x00393500;
        uVar1 = uVar5 + 1;
        unaff_w22 = (long)uVar1 < (long)(uVar4 * 0x40000000) >> 0x20;
        if ((uVar4 >> 2 & 0xffffffff) - 1 == uVar5) goto joined_r0x00393500;
        uVar5 = uVar1;
      } while (uVar1 < (ulong)((long)local_68 - (long)local_70 >> 2));
    }
    std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
  }
joined_r0x00393500:
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return unaff_w22 & 1;
}


// ==== 00393544  FUN_00393544  size=276

undefined4 FUN_00393544(long *param_1)

{
  long lVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  byte local_78 [16];
  void *local_68;
  void *local_60;
  void *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar3 = (**(code **)(*param_1 + 0x340))();
  (**(code **)(*(long *)param_1[3] + 0x198))(&local_60,(long *)param_1[3]);
  pvVar2 = local_58;
  if (local_58 != local_60) {
    uVar6 = 0;
    do {
      uVar5 = *(undefined4 *)((long)local_60 + uVar6 * 4);
      (**(code **)(*(long *)param_1[3] + 0x1a0))(local_78,(long *)param_1[3],uVar5);
      iVar4 = (**(code **)(*param_1 + 0x340))(param_1,local_78);
      if ((local_78[0] & 1) != 0) {
        operator_delete(local_68);
      }
      if (iVar3 == iVar4) {
        if (local_60 == (void *)0x0) goto LAB_0039361c;
        goto LAB_00393614;
      }
      uVar6 = uVar6 + 1;
      pvVar2 = local_60;
    } while (uVar6 < (ulong)((long)local_58 - (long)local_60 >> 2));
  }
  local_60 = pvVar2;
  uVar5 = 0;
  if (local_60 != (void *)0x0) {
LAB_00393614:
    operator_delete(local_60);
  }
LAB_0039361c:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 00393754  FUN_00393754  size=64

void FUN_00393754(long param_1,undefined8 param_2,undefined4 param_3)

{
  long *plVar1;
  
  plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x28) + 0x270))();
                    /* WARNING: Could not recover jumptable at 0x00393790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x98))(plVar1,param_2,param_3);
  return;
}


// ==== 00393f6c  FUN_00393f6c  size=220

void FUN_00393f6c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,basic_string *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1,param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x18,param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  FUN_002ce380(param_1 + 0x38,param_2 + 0x38);
  FUN_002ce240(param_1 + 0x50,param_2 + 0x50);
  FUN_002ce380(param_1 + 0x68,param_2 + 0x68);
  FUN_002ce240(param_1 + 0x80,param_2 + 0x80);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  lVar1 = *(long *)(param_2 + 0xa0);
  *(long *)(param_1 + 0xa0) = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  uVar3 = *(undefined8 *)(param_2 + 0xc0);
  uVar2 = *(undefined8 *)(param_2 + 0xb8);
  uVar5 = *(undefined8 *)(param_2 + 0xb0);
  uVar4 = *(undefined8 *)(param_2 + 0xa8);
  param_1[200] = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  (param_2 + 200);
  *(undefined8 *)(param_1 + 0xc0) = uVar3;
  *(undefined8 *)(param_1 + 0xb8) = uVar2;
  *(undefined8 *)(param_1 + 0xb0) = uVar5;
  *(undefined8 *)(param_1 + 0xa8) = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0xd0,param_2 + 0xd0);
  return;
}


// ==== 00394714  FUN_00394714  size=224

undefined4 FUN_00394714(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  undefined4 uVar2;
  long lVar3;
  undefined8 local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x68) + 0x20))(&local_48,*(long **)(param_1 + 0x68),0xb);
  this = local_40;
  if (local_40 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_40 + 8);
    if ((local_40 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)local_40 + 0x10))(local_40);
      std::__ndk1::__shared_weak_count::__release_weak(local_40);
    }
  }
  uVar2 = FUN_0033ceb4(local_48);
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0039482c  FUN_0039482c  size=12

void FUN_0039482c(long param_1,undefined1 *param_2)

{
  *(undefined1 *)(param_1 + 0x4d0) = *param_2;
  return;
}


// ==== 00394838  FUN_00394838  size=80

void FUN_00394838(long *param_1,long param_2)

{
  (**(code **)(*(long *)param_1[0x7d] + 0x78))();
  *(undefined1 *)((long)param_1 + 0x59b) = *(undefined1 *)(param_2 + 0x54);
  *(undefined1 *)((long)param_1 + 0x59c) = *(undefined1 *)(param_2 + 0x55);
                    /* WARNING: Could not recover jumptable at 0x00394884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x100))(param_1,param_2);
  return;
}


// ==== 00394888  FUN_00394888  size=16

void FUN_00394888(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00394894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 1000) + 0x80))();
  return;
}


// ==== 00394898  FUN_00394898  size=56

void FUN_00394898(long param_1)

{
  (**(code **)(**(long **)(param_1 + 1000) + 0x88))();
                    /* WARNING: Could not recover jumptable at 0x003948cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 1000) + 0x90))();
  return;
}


// ==== 003948d0  FUN_003948d0  size=612

undefined4
FUN_003948d0(undefined1 param_1 [16],float param_2,float param_3,long *param_4,long param_5)

{
  long lVar1;
  bool bVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  undefined4 uVar6;
  long *plVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_1b0;
  ulong uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  int local_180;
  undefined4 local_17c;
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
  undefined8 local_118;
  undefined8 uStack_110;
  undefined1 local_ed;
  undefined1 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  float local_88;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  uStack_98 = *(undefined8 *)(param_5 + 0x24);
  local_a0 = *(undefined8 *)(param_5 + 0x1c);
  local_88 = *(float *)(param_5 + 0x34);
  local_90 = *(undefined8 *)(param_5 + 0x2c);
  local_1b0 = 0;
  uStack_1a8 = uStack_1a8 & 0xffffffff00000000;
  fVar8 = (float)FUN_002d1ec8(&local_a0,&local_1b0);
  local_1b0 = 0;
  fVar8 = fVar8 + (float)local_90;
  fVar14 = param_2 + local_90._4_4_;
  fVar15 = param_3 + local_88;
  uStack_1a8 = CONCAT44(uStack_1a8._4_4_,0xbf800000);
  fVar9 = (float)FUN_002d1ec8(&local_a0,&local_1b0);
  local_ed = 0;
  uStack_198 = 0;
  local_1a0 = 0;
  uStack_188 = 0;
  uStack_190 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  local_17c = 0xffffffff;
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
  uStack_110 = 0;
  local_118 = 0;
  local_b0 = 0;
  local_c0 = 0;
  local_a8 = 0;
  local_b8 = 0;
  local_e8 = 1;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e0 = 0;
  fVar11 = (param_2 + local_90._4_4_) - fVar14;
  fVar10 = (fVar9 + (float)local_90) - fVar8;
  fVar12 = (param_3 + local_88) - fVar15;
  fVar13 = SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12);
  fVar9 = 1.0 / fVar13;
  if (fVar13 == 0.0) {
    fVar9 = fVar13;
  }
  uVar4 = (**(code **)(*param_4 + 0x298))
                    (fVar8,fVar14,fVar15,fVar10 * fVar9,fVar11 * fVar9,fVar12 * fVar9,param_4,
                     &local_b0,&local_c0,&local_1b0,2);
  *(undefined4 *)(param_4 + 0x8b) = 0;
  lVar5 = (**(code **)(*param_4 + 0x1f8))(param_4);
  plVar7 = *(long **)(lVar5 + 0x10);
  if (plVar7 != (long *)0x0) {
    bVar2 = false;
    do {
      if ((char)plVar7[0x1b] != '\0') {
        if (((uVar4 & 1) == 0) || ((int)plVar7[9] != local_180)) {
          *(undefined1 *)((long)plVar7 + 0xd9) = 0;
        }
        else {
          bVar3 = (**(code **)(*(long *)param_4[10] + 0x78))();
          *(byte *)((long)plVar7 + 0xd9) = ~bVar3 & 1;
          if ((bVar3 & 1) == 0) {
            bVar2 = true;
            *(int *)(param_4 + 0x8b) = local_180;
          }
        }
      }
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
    if (*(char *)(param_5 + 0xdf) == '\0') {
      bVar2 = (bool)(bVar2 & *(char *)(param_5 + 0xe0) != '\0');
    }
    if (bVar2) {
      (**(code **)(*(long *)param_4[0x7d] + 0xc0))((long *)param_4[0x7d],local_17c);
      uVar6 = 2;
      goto LAB_00394af0;
    }
  }
  uVar6 = 0;
LAB_00394af0:
  FUN_00337bc8(&local_1b0);
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00394b54  FUN_00394b54  size=76

undefined8 FUN_00394b54(long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(**(long **)(param_1 + 1000) + 0xe8))();
  if ((uVar1 & 1) != 0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x00394b9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(**(long **)(param_1 + 0x3d8) + 0x90))();
  return uVar2;
}


// ==== 00394ba0  FUN_00394ba0  size=72

void FUN_00394ba0(long *param_1)

{
  ulong uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = (**(code **)(*param_1 + 0x3b8))();
  if ((uVar1 & 1) == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)param_1[0x7d] + 0xf0);
  }
  else {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)param_1[0x7b] + 0x98);
  }
                    /* WARNING: Could not recover jumptable at 0x00394be4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 00394cc8  FUN_00394cc8  size=132

void FUN_00394cc8(long param_1,long param_2)

{
  float fVar1;
  
  if (*(char *)(param_2 + 0xdc) == '\0') {
    fVar1 = (float)NEON_fminnm(*(float *)(param_1 + 0x440) + 0.0005,0x3c449ba6);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x440) + -0.0005;
    if (fVar1 <= 0.005) {
      fVar1 = 0.005;
    }
  }
  *(float *)(param_1 + 0x440) = fVar1;
  if (*(char *)(param_2 + 0xdd) == '\0') {
    fVar1 = (float)NEON_fminnm(*(float *)(param_1 + 0x444) + 0.0005,0x3c449ba6);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x444) + -0.0005;
    if (fVar1 <= 0.005) {
      fVar1 = 0.005;
    }
  }
  *(float *)(param_1 + 0x444) = fVar1;
  return;
}


// ==== 00394d4c  FUN_00394d4c  size=16

void FUN_00394d4c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00394d58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x408) + 0x40))();
  return;
}


// ==== 00394d5c  FUN_00394d5c  size=16

void FUN_00394d5c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00394d68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x408) + 0xa0))();
  return;
}


// ==== 00394d6c  FUN_00394d6c  size=16

void FUN_00394d6c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00394d78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x408) + 0x58))();
  return;
}


// ==== 00394d7c  FUN_00394d7c  size=16

void FUN_00394d7c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00394d88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x408) + 0xa8))();
  return;
}


// ==== 00394d8c  FUN_00394d8c  size=16

void FUN_00394d8c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00394d98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x408) + 0x78))();
  return;
}


// ==== 00394d9c  FUN_00394d9c  size=16

void FUN_00394d9c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00394da8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x408) + 0x90))();
  return;
}


// ==== 00394dac  FUN_00394dac  size=16

void FUN_00394dac(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00394db8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x408) + 0x98))();
  return;
}


// ==== 00394dbc  FUN_00394dbc  size=16

void FUN_00394dbc(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00394dc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x408) + 0xb8))();
  return;
}


// ==== 00394dcc  FUN_00394dcc  size=60

undefined4 FUN_00394dcc(long *param_1)

{
  undefined4 uVar1;
  undefined1 auVar2 [12];
  
  if (((*(byte *)(param_1 + 0x6b) & 1) == 0) ||
     (auVar2 = (**(code **)(*param_1 + 0x478))(), (auVar2._8_4_ & 0xff) == 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(auVar2._0_8_ + 0x34);
  }
  return uVar1;
}


// ==== 00394e08  FUN_00394e08  size=68

undefined4 FUN_00394e08(long *param_1)

{
  undefined4 uVar1;
  undefined1 auVar2 [12];
  
  uVar1 = 0;
  if (((*(byte *)(param_1 + 0x6b) & 1) != 0) &&
     (auVar2 = (**(code **)(*param_1 + 0x478))(), (auVar2._8_4_ & 0xff) != 0)) {
    uVar1 = *(undefined4 *)(auVar2._0_8_ + 0xa8);
  }
  return uVar1;
}


// ==== 00394e4c  FUN_00394e4c  size=20

void FUN_00394e4c(long param_1,uint param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00394e5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x408) + 0x28))(*(long **)(param_1 + 0x408),param_2 & 1);
  return;
}


// ==== 00394e60  FUN_00394e60  size=16

void FUN_00394e60(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00394e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x2a0))();
  return;
}


// ==== 00394e70  FUN_00394e70  size=96

float FUN_00394e70(long *param_1)

{
  float *pfVar1;
  long lVar2;
  long *plVar3;
  float fVar4;
  
  lVar2 = (**(code **)(*param_1 + 0x1f8))();
  plVar3 = *(long **)(lVar2 + 0x10);
  if (plVar3 == (long *)0x0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = 0.0;
    do {
      pfVar1 = (float *)(plVar3 + 0x18);
      plVar3 = (long *)*plVar3;
      if (fVar4 <= *pfVar1) {
        fVar4 = *pfVar1;
      }
    } while (plVar3 != (long *)0x0);
  }
  if ((char)param_1[0x96] != '\0') {
    fVar4 = 1.0;
  }
  return fVar4;
}


// ==== 00394ed0  FUN_00394ed0  size=80

void FUN_00394ed0(long *param_1,byte param_2)

{
  if (*(byte *)((long)param_1 + 0x44e) == (param_2 & 1)) {
    return;
  }
  (**(code **)(*param_1 + 0x3a0))();
                    /* WARNING: Could not recover jumptable at 0x00394f1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1[0x81] + 0x20))();
  return;
}


// ==== 00394f20  FUN_00394f20  size=80

void FUN_00394f20(long *param_1,byte param_2)

{
  if (*(byte *)((long)param_1 + 0x44f) == (param_2 & 1)) {
    return;
  }
  (**(code **)(*param_1 + 0x3a8))();
                    /* WARNING: Could not recover jumptable at 0x00394f6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1[0x81] + 0x20))();
  return;
}


// ==== 00394f70  FUN_00394f70  size=64

bool FUN_00394f70(long param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  
  lVar2 = *(long *)(param_1 + 0x5b0) - *(long *)(param_1 + 0x5a8);
  if (lVar2 == 0) {
    return false;
  }
  uVar3 = 0;
  do {
    iVar1 = *(int *)(*(long *)(param_1 + 0x5a8) + uVar3 * 4);
    if (iVar1 != 0) break;
    uVar3 = uVar3 + 1;
  } while (uVar3 < (ulong)(lVar2 >> 2));
  return iVar1 != 0;
}


// ==== 00394fb0  FUN_00394fb0  size=72

undefined8 FUN_00394fb0(long param_1)

{
  long *plVar1;
  
  plVar1 = (long *)OVR::Guardian::kSurfaceTypeAttributesMap._16_8_;
  while( true ) {
    if (plVar1 == (long *)0x0) {
      return 0;
    }
    if ((*(int *)((long)plVar1 + 0x14) - 1U < 2) &&
       (*(int *)(*(long *)(param_1 + 0x5a8) + (long)*(int *)(plVar1 + 2) * 4) != 0)) break;
    plVar1 = (long *)*plVar1;
  }
  return 1;
}


// ==== 00394ff8  FUN_00394ff8  size=204

byte FUN_00394ff8(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  byte bVar7;
  void *local_40;
  void *local_38;
  long local_28;
  
  lVar5 = tpidr_el0;
  local_28 = *(long *)(lVar5 + 0x28);
  (**(code **)(*param_1 + 0x408))(&local_40);
  uVar6 = (long)local_38 - (long)local_40;
  if (uVar6 == 0) {
    bVar7 = 1;
    if (local_38 == (void *)0x0) goto LAB_0039509c;
  }
  else {
    uVar4 = uVar6;
    if ((long)uVar6 < 0) {
      uVar4 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar4) {
      uVar4 = 1;
    }
    uVar3 = (long)local_40 - (long)local_38;
    if ((long)local_40 - (long)local_38 <= (long)uVar6) {
      uVar3 = uVar6;
    }
    uVar6 = 0;
    bVar7 = 1;
    do {
      lVar1 = uVar6 * 4;
      lVar2 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      bVar7 = bVar7 & *(uint *)(param_1[0xb5] + lVar2) <= *(uint *)((long)local_40 + lVar1);
      local_38 = local_40;
    } while (uVar6 < uVar4 * (uVar3 >> 2));
  }
  operator_delete(local_38);
LAB_0039509c:
  if (*(long *)(lVar5 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar7;
}


// ==== 003950c4  FUN_003950c4  size=80

void FUN_003950c4(long param_1,uint param_2)

{
  if ((*(char *)(param_1 + 0x4c8) != '\0') &&
     ((**(code **)(**(long **)(param_1 + 0x58) + 0x30))
                (*(long **)(param_1 + 0x58),*(undefined4 *)(param_1 + 0x4b8),
                 *(undefined4 *)(param_1 + 0x4c0),param_2 & 1), *(char *)(param_1 + 0x4c8) != '\0'))
  {
    *(undefined1 *)(param_1 + 0x4c8) = 0;
  }
  return;
}


// ==== 00395a84  FUN_00395a84  size=88

void FUN_00395a84(undefined8 *param_1,long *param_2)

{
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 7;
    FUN_00360750(param_1,lVar1);
    FUN_00360628(param_1,*param_2,param_2[1],lVar1);
  }
  return;
}


// ==== 00395af0  FUN_00395af0  size=16

void FUN_00395af0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00395afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 1000) + 200))();
  return;
}


// ==== 00395b00  FUN_00395b00  size=160

void FUN_00395b00(undefined8 param_1,long param_2)

{
  long lVar1;
  void *local_48;
  void *local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_2 + 1000) + 0xd0))(&local_48);
  if ((ulong)(((long)local_40 - (long)local_48 >> 2) * -0x5555555555555555) < 2) {
    FUN_002db334(&local_48,2);
  }
  FUN_002ce240(param_1,&local_48);
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00395bc0  FUN_00395bc0  size=16

void FUN_00395bc0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00395bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x3a8) + 8))();
  return;
}


// ==== 00395bd0  FUN_00395bd0  size=16

void FUN_00395bd0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00395bdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x3a8) + 0x10))();
  return;
}


// ==== 00395be0  FUN_00395be0  size=16

void FUN_00395be0(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00395bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x3a8) + 0x18))();
  return;
}


// ==== 00395bf0  FUN_00395bf0  size=224

undefined8 FUN_00395bf0(long *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  iVar1 = (**(code **)(*(long *)param_1[0x81] + 0x58))();
  uVar2 = (**(code **)(*(long *)param_1[2] + 0x288))((long *)param_1[2]);
  lVar3 = FUN_002d70e4(&OVR::Guardian::kWorkroomPackageNames,uVar2);
  lVar4 = FUN_002d70e4(OVR::Guardian::kSystemPackageNames,uVar2);
  if ((((iVar1 == 4) && (uVar5 = (**(code **)(*param_1 + 0x2a0))(param_1), (uVar5 & 1) == 0)) &&
      (uVar5 = (**(code **)(*(long *)param_1[2] + 0x1f0))(), lVar4 == 0 && lVar3 == 0)) &&
     (((uVar5 & 1) == 0 &&
      (iVar1 = (**(code **)(*(long *)param_1[0x81] + 0x68))(), iVar1 == param_2)))) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 003960f0  FUN_003960f0  size=68

void FUN_003960f0(long *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(long *)param_1[3] + 0xe8))((long *)param_1[3],*param_2);
                    /* WARNING: Could not recover jumptable at 0x00396130. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1b0))(param_1,uVar1,0);
  return;
}


// ==== 00396134  FUN_00396134  size=360

void FUN_00396134(long *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    iVar2 = (**(code **)(*(long *)param_1[0x81] + 0x88))();
    auVar4 = (**(code **)(*param_1 + 0x478))(param_1,iVar2);
    if (((auVar4._8_8_ & 0xff) == 0) || (*(int *)(auVar4._0_8_ + 0x34) != param_2)) {
      iVar2 = (**(code **)(*(long *)param_1[3] + 0xe8))((long *)param_1[3],param_2);
    }
    if (iVar2 != 0) {
      (**(code **)(*(long *)param_1[3] + 0xd0))(&local_50,(long *)param_1[3],iVar2);
      auVar4 = (**(code **)(*param_1 + 0x478))(param_1,iVar2);
      if ((auVar4._8_8_ & 0xff) != 0) {
        if (1 < (ulong)(((long)local_48 - (long)local_50 >> 2) * -0x5555555555555555)) {
          if ((void **)(param_1 + 0x83) != &local_50) {
            FUN_002fb4e8();
          }
          uVar3 = *(undefined4 *)(auVar4._0_8_ + 0xac);
          *(int *)(param_1 + 0x86) = iVar2;
          *(undefined4 *)((long)param_1 + 0x434) = uVar3;
          uVar3 = (**(code **)(*(long *)param_1[0x81] + 0x58))();
          *(undefined4 *)(param_1 + 0x8a) = uVar3;
          uVar3 = (**(code **)(*(long *)param_1[0x81] + 0x68))((long *)param_1[0x81]);
          *(undefined4 *)((long)param_1 + 0x454) = uVar3;
        }
      }
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00396778  FUN_00396778  size=240

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
FUN_00396778(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_1
            ,basic_string *param_2)

{
  long lVar1;
  __shared_weak_count *this;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1,param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0x18,param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  if (param_1 !=
      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)param_2) {
    FUN_00333540(param_1 + 0x38,*(undefined8 *)(param_2 + 0x38),*(undefined8 *)(param_2 + 0x40));
    FUN_002fb4e8(param_1 + 0x50,*(undefined8 *)(param_2 + 0x50),*(undefined8 *)(param_2 + 0x58));
    FUN_00333540(param_1 + 0x68,*(undefined8 *)(param_2 + 0x68),*(undefined8 *)(param_2 + 0x70));
    FUN_002fb4e8(param_1 + 0x80,*(undefined8 *)(param_2 + 0x80),*(undefined8 *)(param_2 + 0x88));
  }
  uVar2 = *(undefined8 *)(param_2 + 0x98);
  lVar1 = *(long *)(param_2 + 0xa0);
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  this = *(__shared_weak_count **)(param_1 + 0xa0);
  *(undefined8 *)(param_1 + 0x98) = uVar2;
  *(long *)(param_1 + 0xa0) = lVar1;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar1 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  uVar3 = *(undefined8 *)(param_2 + 0xc0);
  uVar2 = *(undefined8 *)(param_2 + 0xb8);
  uVar5 = *(undefined8 *)(param_2 + 0xb0);
  uVar4 = *(undefined8 *)(param_2 + 0xa8);
  param_1[200] = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  (param_2 + 200);
  *(undefined8 *)(param_1 + 0xc0) = uVar3;
  *(undefined8 *)(param_1 + 0xb8) = uVar2;
  *(undefined8 *)(param_1 + 0xb0) = uVar5;
  *(undefined8 *)(param_1 + 0xa8) = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(param_1 + 0xd0,param_2 + 0xd0);
  return param_1;
}


// ==== 00396868  FUN_00396868  size=236

void FUN_00396868(long *param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auStack_58 [8];
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    auVar4 = (**(code **)(*param_1 + 0x478))();
    if (((auVar4._8_8_ & 0xff) != 0) &&
       (puVar3 = *(undefined8 **)(auVar4._0_8_ + 0x98), puVar3 != (undefined8 *)0x0)) {
      (**(code **)(*(long *)param_1[0x79] + 8))(auStack_58);
      (**(code **)*puVar3)(puVar3,param_1 + 0xe,param_1 + 0x2d,auStack_58,param_2);
      if ((local_50 != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar2 == 0)) {
        (**(code **)(*(long *)local_50 + 0x10))(local_50);
        std::__ndk1::__shared_weak_count::__release_weak(local_50);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00396bf0  FUN_00396bf0  size=244

void FUN_00396bf0(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined8 *local_40;
  undefined8 *local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    local_40 = (undefined8 *)0x0;
    local_38 = (undefined8 *)0x0;
    local_30 = 0;
    auVar6 = (**(code **)(*param_1 + 0x478))();
    lVar2 = auVar6._0_8_;
    if ((auVar6._8_8_ & 0xff) != 0) {
      if (&local_40 == (undefined8 **)(lVar2 + 0x80)) {
        puVar3 = (undefined8 *)0x0;
        puVar4 = (undefined8 *)0x0;
      }
      else {
        FUN_002fb4e8(&local_40,*(undefined8 *)(lVar2 + 0x80),*(undefined8 *)(lVar2 + 0x88));
        puVar3 = local_40;
        puVar4 = local_38;
      }
      if ((long)puVar4 - (long)puVar3 == 0x30) {
        uVar5 = *puVar3;
        *(undefined4 *)(param_3 + 1) = *(undefined4 *)(puVar3 + 1);
        *param_3 = uVar5;
        uVar5 = *(undefined8 *)((long)puVar3 + 0xc);
        *(undefined4 *)((long)param_3 + 0x14) = *(undefined4 *)((long)puVar3 + 0x14);
        *(undefined8 *)((long)param_3 + 0xc) = uVar5;
        uVar5 = puVar3[3];
        *(undefined4 *)(param_3 + 4) = *(undefined4 *)(puVar3 + 4);
        param_3[3] = uVar5;
        uVar5 = *(undefined8 *)((long)puVar3 + 0x24);
        *(undefined4 *)((long)param_3 + 0x2c) = *(undefined4 *)((long)puVar3 + 0x2c);
        *(undefined8 *)((long)param_3 + 0x24) = uVar5;
      }
      else if (puVar3 == (undefined8 *)0x0) goto LAB_00396cc0;
      local_38 = puVar3;
      operator_delete(puVar3);
    }
  }
LAB_00396cc0:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0039701c  FUN_0039701c  size=100

undefined8 FUN_0039701c(long *param_1,undefined4 param_2)

{
  ulong extraout_x1;
  
  if (((*(byte *)(param_1 + 0x6b) & 1) != 0) &&
     ((**(code **)(*param_1 + 0x478))(), (extraout_x1 & 0xff) != 0)) {
    (**(code **)(*param_1 + 0x1b0))(param_1,param_2,0);
    return 1;
  }
  return 0;
}


// ==== 00397080  FUN_00397080  size=56

undefined8 FUN_00397080(long *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x003970b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*param_1 + 0x1a8))(param_2[0xe],param_1,*param_2,param_2 + 2,1,param_2[1],0);
  return uVar1;
}


// ==== 003970b8  FUN_003970b8  size=528

void FUN_003970b8(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2,int param_3)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong *puVar4;
  basic_string *pbVar5;
  long lVar6;
  uint extraout_w1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  char *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(param_1,&DAT_00232a58);
  (**(code **)(**(long **)(param_2 + 0x10) + 0x2d0))();
  if ((param_3 - 0x27U < 0x2c) && ((1L << ((ulong)(param_3 - 0x27U) & 0x3f) & 0x80000001001U) != 0))
  {
    FUN_002ca5f0(local_78,"false");
    puVar4 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::insert(local_78,0,"&surfaceVisibilityToggleIsShown=");
    local_50 = (char *)puVar4[2];
    uStack_58 = puVar4[1];
    local_60 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    uVar1 = local_60 >> 1 & 0x7f;
    pcVar3 = (char *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      uVar1 = uStack_58;
      pcVar3 = local_50;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,pcVar3,uVar1);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    if (((byte)local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    FUN_002ca5f0(local_78,"false");
    puVar4 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::insert(local_78,0,"&surfaceVisibilityToggle=");
    local_50 = (char *)puVar4[2];
    uStack_58 = puVar4[1];
    local_60 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    uVar1 = local_60 >> 1 & 0x7f;
    pcVar3 = (char *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      uVar1 = uStack_58;
      pcVar3 = local_50;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,pcVar3,uVar1);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    if (((byte)local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
  }
  if ((extraout_w1 >> 0xe & 1) != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,"&surfaceRefinementEnabled=true");
  }
  pbVar5 = (basic_string *)(**(code **)(**(long **)(param_2 + 0x10) + 0x290))();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_60,pbVar5);
  lVar6 = FUN_002d70e4(&OVR::Guardian::kWorkroomPackageNames,&local_60);
  if (lVar6 != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,"&returnPackageIsWorkrooms=true");
  }
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00397340  FUN_00397340  size=8

void FUN_00397340(long param_1)

{
  FUN_003970b8(param_1 + -8);
  return;
}


// ==== 00397348  FUN_00397348  size=236

undefined8
FUN_00397348(long param_1,
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_2)

{
  ulong uVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  
  iVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x20))();
  if (iVar2 == 0x3c) {
    uVar1 = (ulong)((byte)*param_2 >> 1);
    if (((byte)*param_2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if ((uVar1 == 10) &&
       (iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(param_2,0,0xffffffffffffffff,"forceSetup",10), iVar2 == 0)) {
      plVar3 = *(long **)(param_1 + 0x10);
      uVar4 = 0;
      goto LAB_00397418;
    }
  }
  iVar2 = (**(code **)(**(long **)(param_1 + 0x50) + 0x20))();
  if (iVar2 != 0x3d) {
    return 0;
  }
  uVar1 = (ulong)((byte)*param_2 >> 1);
  if (((byte)*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 != 0x12) {
    return 0;
  }
  iVar2 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                    (param_2,0,0xffffffffffffffff,"switchToStationary",0x12);
  if (iVar2 != 0) {
    return 0;
  }
  plVar3 = *(long **)(param_1 + 0x10);
  uVar4 = 1;
LAB_00397418:
  (**(code **)(*plVar3 + 200))(plVar3,uVar4);
  return 0;
}


// ==== 0039743c  FUN_0039743c  size=28

undefined8 FUN_0039743c(long param_1)

{
  FUN_00397348(param_1 + -8);
  return 0;
}


// ==== 00397458  FUN_00397458  size=8

long FUN_00397458(long param_1)

{
  return param_1 + 0x460;
}


// ==== 00397460  FUN_00397460  size=40

void FUN_00397460(long param_1,long param_2)

{
  if (param_1 + 0x460 != param_2) {
    *(undefined4 *)(param_1 + 0x480) = *(undefined4 *)(param_2 + 0x20);
    FUN_0039c244(param_1 + 0x460,*(undefined8 *)(param_2 + 0x10),0);
    return;
  }
  return;
}


// ==== 00397534  FUN_00397534  size=316

void FUN_00397534(long *param_1,int param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined4 uVar4;
  basic_string *pbVar5;
  long lVar6;
  void *local_70;
  void *local_68;
  undefined4 local_58;
  undefined4 local_54;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = param_1[0x86];
  pbVar5 = (basic_string *)(**(code **)(*(long *)param_1[2] + 0x290))();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_50,pbVar5);
  lVar6 = FUN_002d70e4(&OVR::Guardian::kWorkroomPackageNames,local_50);
  if (param_2 == 1) {
    uVar3 = 1;
    if ((lVar6 == 0) && ((char)param_1[0x9a] == '\0')) {
      uVar3 = (**(code **)(*param_1 + 0x458))(param_1);
    }
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(param_1 + 0x9a) = 0;
  (**(code **)(*(long *)param_1[0x7d] + 0xd0))(&local_70);
  uVar4 = (**(code **)(*param_1 + 0x1a8))
                    (local_58,param_1,local_54,&local_70,~uVar3 & 1,(int)lVar2,0);
  (**(code **)(*param_1 + 0xc0))(param_1);
  (**(code **)(*(long *)param_1[0x81] + 0xa0))((long *)param_1[0x81],uVar4);
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00397bb8  FUN_00397bb8  size=44

void FUN_00397bb8(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 2;
  if (uVar1 < param_2) {
    FUN_0039c498(param_1,param_2 - uVar1);
    return;
  }
  if (uVar1 != param_2) {
    param_1[1] = *param_1 + param_2 * 4;
  }
  return;
}


// ==== 00397be4  FUN_00397be4  size=136

void FUN_00397be4(undefined8 *param_1,long *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  long *plVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((*(byte *)(param_2 + 0x6b) & 1) != 0) {
    lVar2 = (**(code **)(*param_2 + 0x1f8))();
    for (plVar3 = *(long **)(lVar2 + 0x10); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
      if ((*(int *)((long)plVar3 + 0x4c) == 4) && (*(char *)(plVar3 + 0x1b) != '\0')) {
        puVar1 = (undefined4 *)param_1[1];
        if (puVar1 == (undefined4 *)param_1[2]) {
          FUN_002e6988(param_1);
        }
        else {
          *puVar1 = *(undefined4 *)(plVar3 + 9);
          param_1[1] = puVar1 + 1;
        }
      }
    }
  }
  return;
}


// ==== 0039803c  FUN_0039803c  size=364

void FUN_0039803c(long *param_1)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  undefined4 *puVar6;
  byte local_78 [16];
  void *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = (**(code **)(*(long *)param_1[6] + 0x58))((long *)param_1[6],6);
  if ((uVar5 & 1) == 0) {
    (**(code **)(*(long *)param_1[3] + 0x198))(&local_60);
    puVar6 = local_58;
    if (local_58 != local_60) {
      (**(code **)(*(long *)param_1[0x7f] + 0x90))((long *)param_1[0x7f],*local_60);
      puVar6 = local_60;
    }
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x340))(param_1,param_1 + 0xb0);
    (**(code **)(*(long *)param_1[3] + 0x198))(&local_60,(long *)param_1[3]);
    puVar6 = local_58;
    if (local_58 != local_60) {
      uVar5 = 0;
      do {
        uVar1 = local_60[uVar5];
        (**(code **)(*(long *)param_1[3] + 0x1a0))(local_78,(long *)param_1[3],uVar1);
        iVar4 = (**(code **)(*param_1 + 0x340))(param_1,local_78);
        if (iVar3 == iVar4) {
          (**(code **)(*(long *)param_1[0x7f] + 0x90))((long *)param_1[0x7f],uVar1);
        }
        if ((local_78[0] & 1) != 0) {
          operator_delete(local_68);
        }
        uVar5 = uVar5 + 1;
        puVar6 = local_60;
      } while (uVar5 < (ulong)((long)local_58 - (long)local_60 >> 2));
    }
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003981f4  FUN_003981f4  size=24

bool FUN_003981f4(long param_1)

{
  return *(char *)(param_1 + 0x59d) != '\0' || *(char *)(param_1 + 0x59e) != '\0';
}


// ==== 0039820c  FUN_0039820c  size=8

undefined1 FUN_0039820c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x5a0);
}


// ==== 00398214  FUN_00398214  size=12

void FUN_00398214(long param_1,undefined1 *param_2)

{
  *(undefined1 *)(param_1 + 0x5a0) = *param_2;
  return;
}


// ==== 00398220  FUN_00398220  size=8

undefined1 FUN_00398220(long param_1)

{
  return *(undefined1 *)(param_1 + 0x59a);
}


// ==== 00398228  FUN_00398228  size=12

void FUN_00398228(long param_1,undefined1 *param_2)

{
  *(undefined1 *)(param_1 + 0x59a) = *param_2;
  return;
}


// ==== 00398234  FUN_00398234  size=8

undefined1 FUN_00398234(long param_1)

{
  return *(undefined1 *)(param_1 + 0x59f);
}


// ==== 0039823c  FUN_0039823c  size=12

void FUN_0039823c(long param_1,undefined1 *param_2)

{
  *(undefined1 *)(param_1 + 0x59f) = *param_2;
  return;
}


// ==== 00398248  FUN_00398248  size=8

undefined1 FUN_00398248(long param_1)

{
  return *(undefined1 *)(param_1 + 0x59d);
}


// ==== 00398250  FUN_00398250  size=56

void FUN_00398250(long *param_1,undefined1 *param_2)

{
  (**(code **)(*param_1 + 0x368))(param_1,*param_2);
  *(undefined1 *)((long)param_1 + 0x59d) = *param_2;
  return;
}


// ==== 00398598  FUN_00398598  size=456

undefined4 FUN_00398598(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = (undefined8 *)0x0;
  local_68 = (undefined8 *)0x0;
  local_60 = (undefined8 *)0x0;
  lVar9 = *param_1;
  uVar7 = (ulong)(param_1[1] - lVar9) >> 3;
  if (0 < (int)uVar7) {
    lVar10 = 0;
    lVar11 = 0;
    do {
      lVar11 = lVar11 + 1;
      iVar1 = 0;
      iVar6 = (int)uVar7;
      if (iVar6 != 0) {
        iVar1 = (int)lVar11 / iVar6;
      }
      FUN_002e8d0c(&local_a0,lVar9 + lVar10,lVar9 + (ulong)(uint)((int)lVar11 - iVar1 * iVar6) * 8);
      if (local_68 < local_60) {
        *(undefined8 *)((long)local_68 + 0x24) = uStack_7c;
        *(ulong *)((long)local_68 + 0x1c) = CONCAT44(uStack_80,local_84);
        local_68[1] = uStack_98;
        *local_68 = local_a0;
        local_68[3] = CONCAT44(local_84,uStack_88);
        local_68[2] = uStack_90;
        local_68 = (undefined8 *)((long)local_68 + 0x2c);
      }
      else {
        FUN_002e8db4(&local_70,&local_a0);
      }
      lVar9 = *param_1;
      lVar10 = lVar10 + 8;
      uVar7 = (ulong)(param_1[1] - lVar9) >> 3;
    } while (lVar11 < (int)uVar7);
  }
  FUN_002e8d0c(&local_a0,param_2,param_3);
  local_a8 = 0;
  if (local_68 == local_70) {
    uVar8 = 0;
    puVar4 = local_68;
    puVar3 = local_68;
  }
  else {
    lVar9 = 0;
    uVar7 = 0;
    uVar8 = 0;
    fVar14 = 3.4028235e+38;
    do {
      uVar5 = FUN_00399d9c(&local_a0,(long)local_70 + lVar9,&local_a8);
      if ((uVar5 & 1) != 0) {
        fVar12 = (float)local_a8 - (float)*param_2;
        fVar13 = (float)((ulong)local_a8 >> 0x20) - (float)((ulong)*param_2 >> 0x20);
        fVar12 = fVar12 * fVar12 + fVar13 * fVar13;
        if (fVar14 <= fVar12) {
          uVar8 = 1;
        }
        else {
          uVar8 = 1;
          *param_4 = local_a8;
          fVar14 = fVar12;
        }
      }
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 0x2c;
      uVar5 = ((long)local_68 - (long)local_70 >> 2) * 0x2e8ba2e8ba2e8ba3;
      puVar4 = local_70;
      puVar3 = local_68;
    } while (uVar7 <= uVar5 && uVar5 - uVar7 != 0);
  }
  local_68 = puVar4;
  if (local_68 != (undefined8 *)0x0) {
    operator_delete(local_68);
    puVar3 = local_68;
  }
  local_68 = puVar3;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}


// ==== 00398784  FUN_00398784  size=520

void * FUN_00398784(long *param_1,void *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  void *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  void *pvStack_78;
  long *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar10 = (long)param_4 - (long)param_3;
  if (0 < (long)uVar10) {
    puVar6 = (undefined8 *)param_1[1];
    lVar9 = (long)uVar10 >> 3;
    if (param_1[2] - (long)puVar6 >> 3 < lVar9) {
      lVar12 = *param_1;
      uVar1 = lVar9 + ((long)puVar6 - lVar12 >> 3);
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      lVar5 = param_1[2] - lVar12;
      uVar8 = lVar5 >> 2;
      if (uVar1 <= uVar8) {
        uVar1 = uVar8;
      }
      local_70 = param_1 + 2;
      if (0xffffffffffffffe < (ulong)(lVar5 >> 3)) {
        uVar1 = 0x1fffffffffffffff;
      }
      if (uVar1 == 0) {
        local_90 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        local_90 = operator_new(uVar1 << 3);
      }
      uVar8 = uVar10;
      if ((long)uVar10 < 0) {
        uVar8 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar8) {
        uVar8 = 1;
      }
      uVar2 = (long)param_3 - (long)param_4;
      if ((long)param_3 - (long)param_4 <= (long)uVar10) {
        uVar2 = uVar10;
      }
      pvStack_78 = (void *)((long)local_90 + uVar1 * 8);
      local_88 = (undefined8 *)((long)local_90 + ((long)param_2 - lVar12 >> 3) * 8);
      local_80 = local_88 + lVar9;
      lVar9 = uVar8 * (uVar2 >> 3) * 8;
      puVar6 = local_88;
      do {
        lVar9 = lVar9 + -8;
        *puVar6 = *param_3;
        puVar6 = puVar6 + 1;
        param_3 = param_3 + 1;
      } while (lVar9 != 0);
      param_2 = (void *)FUN_0039cfe4(param_1,&local_90,param_2);
      if ((long)local_80 - (long)local_88 != 0) {
        local_80 = local_80 + (((long)local_80 - (long)local_88) - 8U >> 3 ^ 0xffffffffffffffff);
      }
      if (local_90 != (void *)0x0) {
        operator_delete(local_90);
      }
    }
    else {
      lVar12 = (long)puVar6 - (long)param_2 >> 3;
      puVar11 = param_4;
      if (lVar12 < lVar9) {
        puVar11 = param_3 + lVar12;
        puVar4 = puVar6;
        for (puVar7 = puVar11; puVar7 != param_4; puVar7 = puVar7 + 1) {
          *puVar4 = *puVar7;
          puVar4 = puVar4 + 1;
        }
        param_1[1] = (long)puVar4;
        if ((long)puVar6 - (long)param_2 < 1) goto LAB_00398940;
      }
      FUN_0039cfa0(param_1,param_2,puVar6,(void *)((long)param_2 + lVar9 * 8));
      if ((long)puVar11 - (long)param_3 != 0) {
        memmove(param_2,param_3,(long)puVar11 - (long)param_3);
      }
    }
  }
LAB_00398940:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003989c4  FUN_003989c4  size=16

void FUN_003989c4(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x003989d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x3b8) + 0x10))();
  return;
}


// ==== 003989d4  FUN_003989d4  size=204

void FUN_003989d4(long *param_1,undefined4 *param_2)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*param_1 + 0x58))(param_1,6);
  if ((uVar3 & 1) == 0) {
    *param_2 = 0x7f7fffff;
  }
  else {
    uVar2 = (**(code **)(*(long *)param_1[3] + 0xe8))((long *)param_1[3],6);
    (**(code **)(*(long *)param_1[3] + 0xd0))(&local_50,(long *)param_1[3],uVar2);
    if (local_48 == local_50) {
      *param_2 = 0x7f7fffff;
      if (local_48 == (void *)0x0) goto LAB_00398a78;
    }
    else {
      *param_2 = *(undefined4 *)((long)local_50 + 4);
    }
    local_48 = local_50;
    operator_delete(local_50);
  }
LAB_00398a78:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00398aa0  FUN_00398aa0  size=180

void FUN_00398aa0(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined4 local_120 [13];
  int local_ec;
  char local_60;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_120[0] = 0;
  FUN_00398b74(param_1,0xe,local_120);
  lVar2 = (**(code **)(*param_2 + 0x1f8))(param_2);
  for (plVar3 = *(long **)(lVar2 + 0x10); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    FUN_00393f6c(local_120,plVar3 + 3);
    if (local_60 != '\0') {
      *(int *)(*param_1 + (long)local_ec * 4) = *(int *)(*param_1 + (long)local_ec * 4) + 1;
    }
    FUN_00337bc8(local_120);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00398b74  FUN_00398b74  size=92

void FUN_00398b74(undefined8 *param_1,long param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    FUN_002e6adc();
    puVar1 = (undefined4 *)param_1[1];
    lVar3 = param_2 << 2;
    puVar2 = puVar1;
    do {
      lVar3 = lVar3 + -4;
      *puVar2 = *param_3;
      puVar2 = puVar2 + 1;
    } while (lVar3 != 0);
    param_1[1] = puVar1 + param_2;
  }
  return;
}


// ==== 00398bf0  FUN_00398bf0  size=428

void FUN_00398bf0(long param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  byte local_120 [16];
  void *local_110;
  undefined1 auStack_108 [8];
  undefined1 *local_100;
  void *local_f8;
  void *local_f0;
  undefined1 local_e0;
  undefined1 auStack_d8 [24];
  undefined1 local_c0;
  undefined1 auStack_b8 [24];
  undefined1 local_a0;
  undefined1 auStack_98 [24];
  undefined1 local_80;
  byte local_78 [16];
  undefined8 local_68;
  undefined1 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(&local_f8,"Bedroom");
  local_e0 = 0;
  FUN_002ca5f0(auStack_d8,"Office");
  local_c0 = 0;
  FUN_002ca5f0(auStack_b8,"LivingRoom");
  local_a0 = 0;
  FUN_002ca5f0(auStack_98,"Other");
  local_80 = 0;
  FUN_002ca5f0(local_78,&DAT_00232a58);
  local_60 = 0;
  FUN_0039d088(param_1 + 0x558,&local_f8,&local_58);
  lVar3 = 0;
  do {
    if ((local_78[lVar3] & 1) != 0) {
      operator_delete(*(void **)((long)&local_68 + lVar3));
    }
    lVar3 = lVar3 + -0x20;
  } while (lVar3 != -0xa0);
  (**(code **)(**(long **)(param_1 + 0x18) + 0x198))(&local_f8);
  pvVar2 = local_f0;
  if (local_f0 != local_f8) {
    uVar4 = 0;
    do {
      (**(code **)(**(long **)(param_1 + 0x18) + 0x1a0))
                (local_120,*(long **)(param_1 + 0x18),*(undefined4 *)((long)local_f8 + uVar4 * 4));
      local_100 = local_120;
      lVar3 = FUN_0039d330(param_1 + 0x558,local_120,&DAT_0024a605,&local_100,auStack_108);
      *(undefined1 *)(lVar3 + 0x28) = 1;
      if ((local_120[0] & 1) != 0) {
        operator_delete(local_110);
      }
      uVar4 = uVar4 + 1;
      pvVar2 = local_f8;
    } while (uVar4 < (ulong)((long)local_f0 - (long)local_f8 >> 2));
  }
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00398e5c  FUN_00398e5c  size=8

long FUN_00398e5c(long param_1)

{
  return param_1 + 0x558;
}


// ==== 0039926c  FUN_0039926c  size=56

bool FUN_0039926c(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  uVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x288))();
  lVar2 = FUN_002d70e4(&OVR::Guardian::kWorkroomPackageNames,uVar1);
  return lVar2 != 0;
}


// ==== 003992a4  FUN_003992a4  size=184

void FUN_003992a4(undefined8 *param_1,long param_2)

{
  undefined4 *puVar1;
  long lVar2;
  long *plVar3;
  undefined4 local_138 [2];
  undefined1 auStack_130 [232];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  plVar3 = *(long **)(param_2 + 0x470);
  if (plVar3 != (long *)0x0) {
    do {
      local_138[0] = (undefined4)plVar3[2];
      FUN_00393f6c(auStack_130,plVar3 + 3);
      puVar1 = (undefined4 *)param_1[1];
      if (puVar1 == (undefined4 *)param_1[2]) {
        FUN_002e6988(param_1,local_138);
      }
      else {
        *puVar1 = local_138[0];
        param_1[1] = puVar1 + 1;
      }
      FUN_00337bc8(auStack_130);
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003909a0  FUN_003909a0  size=984

void FUN_003909a0(long *param_1)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  code *pcVar7;
  long *plVar8;
  float fVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  (*(code *)**(undefined8 **)param_1[0xc])((undefined8 *)param_1[0xc],3);
  (*(code *)**(undefined8 **)param_1[0xc])((undefined8 *)param_1[0xc],6);
  (**(code **)(*(long *)param_1[7] + 0xb8))(0,0,(long *)param_1[7],1,0);
  uVar4 = (**(code **)(*(long *)param_1[0x81] + 0xa8))();
  if (((uVar4 & 1) != 0) && (uVar4 = (**(code **)(*param_1 + 0x2a0))(param_1), (uVar4 & 1) == 0)) {
    uVar11 = (**(code **)(*(long *)param_1[0x81] + 0xc0))();
    (**(code **)(*(long *)param_1[0xc] + 0x10))((long *)param_1[0xc],3,1,1);
    (**(code **)(*(long *)param_1[0xc] + 0x10))(uVar11,(long *)param_1[0xc],3,0,1);
    (**(code **)(*(long *)param_1[0xc] + 0x10))(0x3e19999a,(long *)param_1[0xc],3,3,0);
  }
  uVar4 = (**(code **)(*(long *)param_1[0x81] + 0xa8))();
  if ((uVar4 & 1) == 0) {
    uVar4 = (**(code **)(*(long *)param_1[2] + 0xa8))();
    if (((((uVar4 & 1) != 0) || (uVar4 = FUN_00391464(param_1), (uVar4 & 1) == 0)) ||
        (fVar9 = (float)(**(code **)(*(long *)param_1[0x81] + 0x80))(), fVar9 <= -0.3)) ||
       (iVar3 = (**(code **)(*(long *)param_1[0x81] + 0x50))(), iVar3 == 1)) {
      uVar4 = (**(code **)(*(long *)param_1[2] + 0xa8))();
      if (((uVar4 & 1) == 0) || (uVar4 = FUN_00391464(param_1), (uVar4 & 1) == 0))
      goto LAB_00390c24;
      (**(code **)(*(long *)param_1[0xb] + 0x18))(&local_58);
      pfVar5 = (float *)(**(code **)(*local_58 + 0x78))();
      if (0.05 <= *pfVar5) {
        fVar9 = (float)(**(code **)(*(long *)param_1[0x81] + 0x80))();
        bVar1 = -0.3 < fVar9;
      }
      else {
        bVar1 = true;
      }
      if ((local_50 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)local_50 + 0x10))(local_50);
        std::__ndk1::__shared_weak_count::__release_weak(local_50);
      }
      if (!bVar1) goto LAB_00390c24;
    }
    plVar8 = (long *)param_1[7];
    uVar12 = 0x38d1b717;
    uVar11 = 0;
    pcVar7 = *(code **)(*plVar8 + 0xb8);
  }
  else {
    plVar8 = (long *)param_1[7];
    uVar12 = (**(code **)(*(long *)param_1[0x81] + 0xc0))();
    uVar11 = 1;
    pcVar7 = *(code **)(*plVar8 + 0xb8);
  }
  (*pcVar7)(uVar12,0,plVar8,1,uVar11);
LAB_00390c24:
  fVar9 = (float)(**(code **)(*param_1 + 0x178))(param_1);
  if ((fVar9 != 0.0) || (uVar4 = (**(code **)(*param_1 + 0x2a0))(param_1), (uVar4 & 1) != 0)) {
    (**(code **)(*(long *)param_1[0xc] + 0x10))(0x3f800000,(long *)param_1[0xc],3,4,0);
  }
  uVar4 = (**(code **)(*param_1 + 0x2a0))(param_1);
  if ((uVar4 & 1) != 0) {
    (**(code **)(*(long *)param_1[0xc] + 0x10))(0x3f800000,(long *)param_1[0xc],6,1,0);
    (**(code **)(*(long *)param_1[0xc] + 0x10))(0,(long *)param_1[0xc],6,0,1);
  }
  iVar3 = (**(code **)(*(long *)param_1[0x81] + 0x50))();
  if (iVar3 != 0) {
    fVar9 = (float)(**(code **)(*(long *)param_1[0x81] + 0x80))();
    if (-0.2 < fVar9) {
      uVar10 = (**(code **)(*(long *)param_1[0x81] + 0x80))();
      fVar9 = (float)NEON_fminnm(uVar10,0);
      if (fVar9 <= -0.2) {
        fVar9 = -0.2;
      }
      fVar9 = (float)NEON_fminnm(ABS(fVar9 / 0.2),0x3f800000);
      (**(code **)(*(long *)param_1[0xc] + 0x10))(1.0 - fVar9,(long *)param_1[0xc],3,6,0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0039110c  FUN_0039110c  size=716

void FUN_0039110c(undefined1 param_1 [16],float param_2,float param_3,long *param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  undefined4 local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 *local_b0;
  void *local_a8;
  void *local_a0;
  int local_94;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  param_4[0x9f] = param_4[0x9e];
  param_4[0x9c] = param_4[0x9b];
  local_c0 = (undefined8 *)0x0;
  local_b8 = (undefined8 *)0x0;
  local_b0 = (undefined8 *)0x0;
  local_d8 = (undefined8 *)0x0;
  local_d0 = (undefined8 *)0x0;
  local_c8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
  fVar6 = (float)FUN_003c8cb0(param_5);
  local_f8 = fVar6;
  fStack_f4 = param_3;
  uVar2 = (**(code **)(*(long *)param_4[3] + 0x30))();
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_4 + 0x91));
  lVar3 = (**(code **)(*param_4 + 0x1f8))(param_4);
  for (plVar5 = *(long **)(lVar3 + 0x10); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    OVR::Guardian::GetSurfaceTypeAttributes
              ((Guardian *)&local_a8,*(undefined4 *)((long)plVar5 + 0x4c));
    if (local_94 != 2) {
      (**(code **)(*(long *)param_4[3] + 0xd0))
                (&local_a8,(long *)param_4[3],*(undefined4 *)(plVar5 + 9));
      fVar7 = 0.0;
      fVar8 = 0.0;
      fVar9 = 0.0;
      if (1 < (ulong)(((long)local_a0 - (long)local_a8 >> 2) * -0x5555555555555555)) {
        fVar7 = (float)FUN_00388bf0(*(undefined4 *)((long)plVar5 + 0xc4),&local_a8,
                                    *(undefined4 *)((long)plVar5 + 0x4c));
      }
      local_100 = *(undefined4 *)(plVar5 + 9);
      fStack_fc = SQRT((fVar8 - param_2) * (fVar8 - param_2) + (fVar7 - fVar6) * (fVar7 - fVar6) +
                       (fVar9 - param_3) * (fVar9 - param_3));
      local_110 = 0;
      local_108 = fVar7;
      fStack_104 = fVar9;
      uVar4 = FUN_00398598(uVar2,&local_f8,&local_108,&local_110);
      if (*(int *)((long)plVar5 + 0x4c) == 4) {
        if (local_e8 == local_e0) {
          FUN_0039c628(&local_f0,&local_100);
        }
        else {
          *local_e8 = CONCAT44(fStack_fc,local_100);
          local_e8 = local_e8 + 1;
        }
      }
      else if ((uVar4 & 1) == 0) {
        if (local_b8 == local_b0) {
          FUN_0039c628(&local_c0,&local_100);
        }
        else {
          *local_b8 = CONCAT44(fStack_fc,local_100);
          local_b8 = local_b8 + 1;
        }
      }
      else if (local_d0 == local_c8) {
        FUN_0039c628(&local_d8,&local_100);
      }
      else {
        *local_d0 = CONCAT44(fStack_fc,local_100);
        local_d0 = local_d0 + 1;
      }
      if (local_a8 != (void *)0x0) {
        local_a0 = local_a8;
        operator_delete(local_a8);
      }
    }
  }
  FUN_0039c77c(local_c0,local_b8,&local_a8);
  FUN_00398784(param_4 + 0x9b,param_4[0x9b],local_c0,local_b8);
  FUN_0039c77c(local_d8,local_d0,&local_a8);
  FUN_0039c77c(local_f0,local_e8,&local_a8);
  plVar5 = param_4 + 0x9e;
  FUN_00398784(plVar5,*plVar5,local_d8,local_d0);
  FUN_00398784(plVar5,param_4[0x9f],local_f0,local_e8);
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_4 + 0x91));
  if (local_f0 != (undefined8 *)0x0) {
    local_e8 = local_f0;
    operator_delete(local_f0);
  }
  if (local_d8 != (undefined8 *)0x0) {
    local_d0 = local_d8;
    operator_delete(local_d8);
  }
  if (local_c0 != (undefined8 *)0x0) {
    local_b8 = local_c0;
    operator_delete(local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00391464  FUN_00391464  size=144

void FUN_00391464(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  Guardian aGStack_68 [8];
  char local_60;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    lVar2 = (**(code **)(*param_1 + 0x1f8))();
    for (plVar4 = *(long **)(lVar2 + 0x10); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      OVR::Guardian::GetSurfaceTypeAttributes(aGStack_68,*(undefined4 *)((long)plVar4 + 0x4c));
      if ((local_60 != '\0') && (*(char *)(plVar4 + 0x1b) != '\0')) {
        uVar3 = 1;
        goto LAB_003914c8;
      }
    }
  }
  uVar3 = 0;
LAB_003914c8:
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 003918ac  FUN_003918ac  size=280

void FUN_003918ac(long *param_1)

{
  long lVar1;
  undefined4 *puVar2;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    (**(code **)(*param_1 + 0x470))(&local_50);
    puVar2 = local_50;
    if (local_50 != local_48) {
      do {
        (**(code **)(*param_1 + 0x1b0))(param_1,*puVar2,1);
        puVar2 = puVar2 + 1;
      } while (puVar2 != local_48);
      if (local_50 != puVar2) {
        local_54 = 0;
        local_70 = (void *)0x0;
        local_68 = (void *)0x0;
        local_60 = 0;
        (**(code **)(*param_1 + 0x2b8))
                  (param_1,"oculus_guardian_room_capture_clear_room",&local_54,0xffffffff,&local_70,
                   0);
        if (local_70 != (void *)0x0) {
          local_68 = local_70;
          operator_delete(local_70);
        }
      }
    }
    param_1[0xa2] = param_1[0xa1];
    param_1[0xa5] = param_1[0xa4];
    if (local_50 != (undefined4 *)0x0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003919fc  FUN_003919fc  size=272

void FUN_003919fc(long *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined4 *local_90;
  undefined4 *local_88;
  undefined4 *local_80;
  int local_78 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    local_90 = (undefined4 *)0x0;
    local_88 = (undefined4 *)0x0;
    local_80 = (undefined4 *)0x0;
    lVar2 = (**(code **)(*param_1 + 0x1f8))();
    plVar3 = *(long **)(lVar2 + 0x10);
    if (plVar3 != (long *)0x0) {
      do {
        OVR::Guardian::GetSurfaceTypeAttributes
                  ((Guardian *)local_78,*(undefined4 *)((long)plVar3 + 0x4c));
        if ((local_78[0] - 1U < 2) && ((char)plVar3[0x1b] != '\0')) {
          if (local_88 == local_80) {
            FUN_002e6988(&local_90);
          }
          else {
            *local_88 = (int)plVar3[9];
            local_88 = local_88 + 1;
          }
        }
        plVar3 = (long *)*plVar3;
      } while (plVar3 != (long *)0x0);
      puVar4 = local_90;
      if (local_90 != local_88) {
        do {
          (**(code **)(*param_1 + 0x1b0))(param_1,*puVar4,0);
          puVar4 = puVar4 + 1;
        } while (puVar4 != local_88);
      }
    }
    if (local_90 != (undefined4 *)0x0) {
      local_88 = local_90;
      operator_delete(local_90);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00391e44  FUN_00391e44  size=144

void FUN_00391e44(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  Guardian aGStack_68 [13];
  char local_5b;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    lVar2 = (**(code **)(*param_1 + 0x1f8))();
    for (plVar4 = *(long **)(lVar2 + 0x10); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      OVR::Guardian::GetSurfaceTypeAttributes(aGStack_68,*(undefined4 *)((long)plVar4 + 0x4c));
      if ((local_5b != '\0') && (*(char *)(plVar4 + 0x1b) != '\0')) {
        uVar3 = 1;
        goto LAB_00391ea8;
      }
    }
  }
  uVar3 = 0;
LAB_00391ea8:
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 003923e4  FUN_003923e4  size=316

void FUN_003923e4(long *param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  void *local_d0;
  void *local_c8;
  void *local_b8;
  void *local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  Guardian aGStack_78 [4];
  undefined4 local_74;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    (**(code **)(*(long *)param_1[3] + 0xd0))(&local_b8);
    if ((((1 < (ulong)(((long)local_b0 - (long)local_b8 >> 2) * -0x5555555555555555)) &&
         (auVar5 = (**(code **)(*param_1 + 0x478))(param_1,param_2), lVar2 = auVar5._0_8_,
         (auVar5._8_8_ & 0xff) != 0)) && (*(long **)(lVar2 + 0x98) != (long *)0x0)) &&
       (uVar3 = (**(code **)(**(long **)(lVar2 + 0x98) + 0x68))(), (uVar3 & 1) != 0)) {
      plVar4 = *(long **)(lVar2 + 0x98);
      FUN_002ce240(&local_d0,&local_b8);
      OVR::Guardian::GetSurfaceTypeAttributes(aGStack_78,*(undefined4 *)(lVar2 + 0x34));
      uStack_98 = 0;
      local_a0 = 0;
      uStack_88 = 0;
      uStack_90 = 0;
      local_80 = 0x3f800000;
      (**(code **)(*plVar4 + 0x18))
                (*(undefined4 *)(lVar2 + 0xac),plVar4,&local_d0,local_74,&local_a0);
      FUN_002cb96c(&local_a0);
      if (local_d0 != (void *)0x0) {
        local_c8 = local_d0;
        operator_delete(local_d0);
      }
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00392568  FUN_00392568  size=144

void FUN_00392568(long *param_1,long param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  ulong uVar1;
  
  if ((*(float *)(param_2 + 0xc5b8) != 0.0) &&
     (uVar1 = (**(code **)(*param_1 + 0x3c0))(), (uVar1 & 1) == 0)) {
    FUN_003925f8(param_1,param_2,param_3,param_4,param_5,param_6,1);
    return;
  }
  return;
}


// ==== 003925f8  FUN_003925f8  size=436

void FUN_003925f8(long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6,ulong param_7)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  undefined1 auVar7 [16];
  Guardian aGStack_e8 [11];
  char local_dd;
  Guardian aGStack_a8 [11];
  char local_9d;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_1 + 0x91));
    plVar1 = param_1 + 0x9e;
    if ((param_7 & 1) == 0) {
      plVar1 = param_1 + 0x9b;
    }
    lVar5 = *plVar1;
    iVar6 = (int)((ulong)(plVar1[1] - lVar5) >> 3);
    if (-1 < iVar6 + -1) {
      iVar6 = iVar6 + -2;
      while( true ) {
        auVar7 = (**(code **)(*param_1 + 0x478))
                           (param_1,*(undefined4 *)(lVar5 + (ulong)(iVar6 + 1) * 8));
        lVar5 = auVar7._0_8_;
        if (((((auVar7._8_8_ & 0xff) != 0) && (*(char *)(lVar5 + 0xc0) != '\0')) &&
            (uVar4 = (**(code **)(**(long **)(lVar5 + 0x98) + 0x68))(), (uVar4 & 1) != 0)) &&
           (*(float *)(lVar5 + 0xa8) != 0.0)) {
          uVar4 = (**(code **)(*(long *)param_1[6] + 0x58))((long *)param_1[6],0x15);
          if ((uVar4 & 1) == 0) {
            bVar3 = false;
          }
          else {
            OVR::Guardian::GetSurfaceTypeAttributes(aGStack_a8,*(undefined4 *)(lVar5 + 0x34));
            bVar3 = false;
            if (local_9d != '\0') {
              (**(code **)(*param_1 + 0x140))(param_1,(int)param_1[0x8b]);
              OVR::Guardian::GetSurfaceTypeAttributes(aGStack_e8);
              bVar3 = local_dd != '\0';
            }
          }
          (**(code **)(**(long **)(lVar5 + 0x98) + 0x48))
                    (*(long **)(lVar5 + 0x98),param_2,param_3,param_4,param_5,param_6,
                     bVar3 | *(char *)(lVar5 + 0xc1) != '\0');
        }
        if (iVar6 < 0) break;
        lVar5 = *plVar1;
        iVar6 = iVar6 + -1;
      }
    }
    std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_1 + 0x91));
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003927d0  FUN_003927d0  size=548

void FUN_003927d0(long *param_1,long param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined8 param_6)

{
  ulong uVar1;
  
  if (*(float *)(param_2 + 0xc5b8) != 0.0) {
    if (*(char *)(param_2 + 0xc4d1) == '\0') {
      FUN_003925f8(param_1,param_2,param_3,param_4,param_5,param_6,0);
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x3d0))(param_1);
      if ((uVar1 & 1) != 0) {
        (**(code **)(*(long *)param_1[0x7f] + 0x28))
                  ((long *)param_1[0x7f],param_2,param_3,param_4,param_5,param_6);
      }
      uVar1 = (**(code **)(*param_1 + 0x3d8))(param_1);
      if ((uVar1 & 1) != 0) {
        (**(code **)(*(long *)param_1[0x7f] + 0x30))
                  ((long *)param_1[0x7f],param_2,param_3,param_4,param_5,param_6);
      }
      uVar1 = (**(code **)(*param_1 + 0x3c8))(param_1);
      if ((uVar1 & 1) != 0) {
        (**(code **)(*(long *)param_1[0x7f] + 0x98))();
        (**(code **)(*(long *)param_1[0x7f] + 0x30))
                  ((long *)param_1[0x7f],param_2,param_3,param_4,param_5,param_6);
      }
    }
    if (*(char *)(param_2 + 0xc4cf) != '\0') {
      (**(code **)(*(long *)param_1[0x7d] + 0x28))
                ((long *)param_1[0x7d],param_2,param_3,param_4,param_5,param_6);
    }
    if (*(char *)(param_2 + 0xc4d0) != '\0') {
      (**(code **)(*(long *)param_1[0x7b] + 0x30))
                ((long *)param_1[0x7b],param_2,param_3,param_4,param_5,param_6);
    }
    if (*(char *)(param_2 + 0xc4ce) != '\0') {
      (**(code **)(*(long *)param_1[0x77] + 0x20))
                ((long *)param_1[0x77],param_2,param_3,param_4,param_5,param_6);
    }
    uVar1 = (**(code **)(*(long *)param_1[0x7d] + 0x130))();
    if ((uVar1 & 1) != 0) {
      (**(code **)(*(long *)param_1[0x7d] + 0x128))();
    }
    uVar1 = (**(code **)(*(long *)param_1[0x7b] + 0xa0))();
    if ((uVar1 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x003929d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1[0x7b] + 0x88))();
      return;
    }
  }
  return;
}


// ==== 0039368c  FUN_0039368c  size=200

void FUN_0039368c(long *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  Guardian aGStack_68 [44];
  undefined4 local_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)param_1[0x7d] + 0xf8))();
  (**(code **)(*(long *)param_1[0x7b] + 0x78))();
  *(undefined4 *)(param_1 + 0x86) = 0;
  param_1[0x84] = param_1[0x83];
  param_1[0x8a] = 1;
  (**(code **)(*(long *)param_1[0x7d] + 200))();
  OVR::Guardian::GetSurfaceTypeAttributes(aGStack_68);
  *(undefined4 *)((long)param_1 + 0x434) = local_3c;
  lVar2 = (**(code **)(*param_1 + 0x1f8))(param_1);
  for (plVar3 = *(long **)(lVar2 + 0x10); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    *(undefined1 *)((long)plVar3 + 0xd9) = 0;
  }
  param_1[0xb6] = param_1[0xb5];
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00393794  FUN_00393794  size=520

void FUN_00393794(long *param_1,ulong param_2)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  Guardian aGStack_88 [16];
  int local_78;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar5 = (long *)param_1[5];
  if ((param_2 & 1) == 0) {
    (**(code **)(*plVar5 + 0x230))(plVar5,0,0);
    (**(code **)(*(long *)param_1[5] + 0x230))((long *)param_1[5],1,0);
    (**(code **)(*(long *)param_1[5] + 0x238))((long *)param_1[5],5,0);
    (**(code **)(*(long *)param_1[5] + 0x238))((long *)param_1[5],4,0);
    (**(code **)(*(long *)param_1[5] + 0x238))((long *)param_1[5],1,0);
    plVar5 = (long *)param_1[5];
    bVar2 = 0;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x58))(param_1,0);
    (**(code **)(*plVar5 + 0x230))(plVar5,0,uVar3 & 1);
    plVar5 = (long *)param_1[5];
    uVar3 = (**(code **)(*param_1 + 0x58))(param_1,1);
    (**(code **)(*plVar5 + 0x230))(plVar5,1,uVar3 & 1);
    iVar4 = (**(code **)(*(long *)param_1[0x81] + 0x58))();
    bVar2 = (**(code **)(*(long *)param_1[2] + 0x180))((long *)param_1[2]);
    plVar5 = (long *)param_1[5];
    OVR::Guardian::GetSurfaceTypeAttributes(aGStack_88,0);
    (**(code **)(*plVar5 + 0x238))(plVar5,5,iVar4 == local_78);
    plVar5 = (long *)param_1[5];
    OVR::Guardian::GetSurfaceTypeAttributes(aGStack_88,1);
    (**(code **)(*plVar5 + 0x238))(plVar5,4,iVar4 == local_78);
    (**(code **)(*(long *)param_1[5] + 0x238))((long *)param_1[5],1,iVar4 == 1 & bVar2);
    plVar5 = (long *)param_1[5];
    bVar2 = iVar4 == 1 & (bVar2 ^ 1);
  }
  (**(code **)(*plVar5 + 0x238))(plVar5,2,bVar2);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00395114  FUN_00395114  size=1128

void FUN_00395114(ulong *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 uVar14;
  int iVar15;
  undefined4 uVar16;
  long lVar17;
  ulong uVar18;
  uint extraout_w1;
  long *plVar19;
  float fVar20;
  undefined1 auVar21 [16];
  void *local_210;
  void *local_208;
  undefined8 local_1f8;
  long local_1f0;
  long local_1e8;
  ulong local_1e0;
  ulong uStack_1d8;
  void *local_1d0;
  ulong local_1c8;
  ulong uStack_1c0;
  void *local_1b8;
  ulong local_1b0;
  ulong uStack_1a8;
  undefined8 local_1a0;
  uint uStack_198;
  undefined4 local_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  uint local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  ulong uStack_160;
  ulong local_158;
  undefined2 local_150;
  uint local_148;
  undefined4 uStack_144;
  Guardian local_140 [8];
  char cStack_138;
  undefined7 uStack_137;
  undefined8 local_130;
  ulong local_100 [2];
  void *local_f0;
  ulong auStack_e8 [2];
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  uint uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a0 [16];
  void *local_90;
  undefined2 local_88;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_2 + 0x6b) & 1) == 0) {
    *(undefined4 *)(param_1 + 0xe) = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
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
    FUN_002ca5f0(param_1 + 0xf,"-1");
    *(undefined1 *)(param_1 + 0x13) = 0;
    *(undefined2 *)(param_1 + 0x12) = 0x100;
    *(undefined4 *)((long)param_1 + 0x9c) = 0;
  }
  else {
    local_1f8 = 0;
    local_1f0 = 0;
    local_1e8 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    local_b4 = 0;
    uStack_c0 = 0;
    auStack_e8[0] = 0;
    local_f0 = (void *)0x0;
    local_d8 = (void *)0x0;
    auStack_e8[1] = 0;
    local_100[1] = 0;
    local_100[0] = 0;
    FUN_002ca5f0(local_a0,"-1");
    local_88 = CONCAT11(1,(undefined1)local_88);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(local_a0,"-1");
    lVar17 = (**(code **)(*param_2 + 0x1f8))(param_2);
    plVar19 = *(long **)(lVar17 + 0x10);
    if (plVar19 != (long *)0x0) {
      do {
        if ((char)plVar19[0x1b] != '\0') {
          (**(code **)(*(long *)param_2[3] + 0xd0))(&local_210,(long *)param_2[3],(int)plVar19[9]);
          if (1 < (ulong)(((long)local_208 - (long)local_210 >> 2) * -0x5555555555555555)) {
            FUN_003956c8(&local_1e0,*(undefined4 *)((long)plVar19 + 0xc4),param_2,&local_210,
                         *(undefined4 *)((long)plVar19 + 0x4c));
            uStack_188 = *(undefined4 *)((long)plVar19 + 0x4c);
            std::__ndk1::to_string((__ndk1 *)(ulong)*(uint *)(plVar19 + 9),extraout_w1);
            if ((local_180 & 1) != 0) {
              operator_delete((void *)CONCAT44(uStack_16c,local_170));
            }
            local_170 = (undefined4)local_130;
            uStack_16c = (undefined4)((ulong)local_130 >> 0x20);
            uStack_178 = (undefined4)CONCAT71(uStack_137,cStack_138);
            uStack_174 = (undefined4)((uint7)uStack_137 >> 0x18);
            local_180 = local_140._0_4_;
            uStack_17c = local_140._4_4_;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_1c8,(basic_string *)(plVar19 + 6));
            fVar20 = (float)(**(code **)(*(long *)param_2[8] + 0x70))();
            local_1a0 = CONCAT44(fVar20 + local_1a0._4_4_,(undefined4)local_1a0);
            local_168._0_2_ = CONCAT11((char)plVar19[0x1c],local_168._0_1_);
            OVR::Guardian::GetSurfaceTypeAttributes(local_140,*(undefined4 *)((long)plVar19 + 0x4c))
            ;
            if (cStack_138 == '\0') {
              local_168._0_2_ = (ushort)(byte)local_168._0_1_;
            }
            uVar18 = (**(code **)(*(long *)param_2[0x81] + 0xa8))();
            if (((uVar18 & 1) != 0) &&
               (iVar15 = (**(code **)(*(long *)param_2[0x81] + 0x68))(), iVar15 == (int)plVar19[9]))
            {
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)local_100,(basic_string *)&local_1e0);
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)auStack_e8,(basic_string *)&local_1c8);
              uStack_ac = uStack_18c;
              uStack_a8 = uStack_188;
              uStack_b0 = uStack_190;
              uStack_c8 = uStack_1a8;
              local_d0 = local_1b0;
              uStack_b8 = uStack_198;
              local_b4 = local_194;
              uStack_c0 = local_1a0;
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              operator=(local_a0,(basic_string *)&local_180);
              local_88 = (ushort)local_168;
            }
            if (local_1f0 == local_1e8) {
              FUN_0039bbfc(&local_1f8,&local_1e0);
            }
            else {
              FUN_0039bb4c(&local_1f8,&local_1e0);
            }
            if ((local_180 & 1) != 0) {
              operator_delete((void *)CONCAT44(uStack_16c,local_170));
            }
            if ((local_1c8 & 1) != 0) {
              operator_delete(local_1b8);
            }
            if ((local_1e0 & 1) != 0) {
              operator_delete(local_1d0);
            }
          }
          if (local_210 != (void *)0x0) {
            local_208 = local_210;
            operator_delete(local_210);
          }
        }
        plVar19 = (long *)*plVar19;
      } while (plVar19 != (long *)0x0);
    }
    uVar16 = (**(code **)(*(long *)param_2[0x81] + 0x88))();
    auVar21 = (**(code **)(*param_2 + 0x478))(param_2,uVar16);
    if ((auVar21._8_8_ & 0xff) == 0) {
      uVar16 = 0xffffffff;
    }
    else {
      uVar16 = *(undefined4 *)(auVar21._0_8_ + 0x34);
    }
    FUN_00395a84(&local_1e0,&local_1f8);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_1c8,(basic_string *)local_100);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_1b0,(basic_string *)auStack_e8);
    uStack_190 = (undefined4)uStack_c8;
    uStack_18c = (undefined4)(uStack_c8 >> 0x20);
    uStack_198 = (uint)local_d0;
    local_194 = (undefined4)(local_d0 >> 0x20);
    local_180 = uStack_b8;
    uStack_188 = (undefined4)uStack_c0;
    uStack_184 = (undefined4)(uStack_c0 >> 0x20);
    uStack_174 = uStack_ac;
    local_170 = uStack_a8;
    uStack_17c = local_b4;
    uStack_178 = uStack_b0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_168,(basic_string *)local_a0);
    local_150 = local_88;
    uVar14 = (**(code **)(*(long *)param_2[0x81] + 0xb0))();
    uVar13 = local_158;
    uVar12 = uStack_160;
    uVar11 = local_168;
    uVar10 = local_1a0;
    uVar9 = uStack_1a8;
    uVar8 = local_1b0;
    pvVar7 = local_1b8;
    uVar6 = uStack_1c0;
    uVar5 = local_1c8;
    pvVar4 = local_1d0;
    uVar3 = uStack_1d8;
    uVar18 = local_1e0;
    local_1e0 = 0;
    uStack_1d8 = 0;
    local_1d0 = (void *)0x0;
    uVar2 = CONCAT31(local_148._1_3_,uVar14);
    local_148 = uVar2 & 0xffffff01;
    uStack_1c0 = 0;
    local_1b8 = (void *)0x0;
    local_1c8 = 0;
    uStack_1a8 = 0;
    local_1a0 = 0;
    local_1b0 = 0;
    param_1[1] = uVar3;
    *param_1 = uVar18;
    param_1[4] = uVar6;
    param_1[3] = uVar5;
    param_1[7] = uVar9;
    param_1[6] = uVar8;
    *(ulong *)((long)param_1 + 0x6c) = CONCAT44(local_170,uStack_174);
    *(ulong *)((long)param_1 + 100) = CONCAT44(uStack_178,uStack_17c);
    uStack_160 = 0;
    local_158 = 0;
    local_168 = 0;
    param_1[2] = (ulong)pvVar4;
    param_1[5] = (ulong)pvVar7;
    param_1[8] = uVar10;
    param_1[0xc] = CONCAT44(uStack_17c,local_180);
    param_1[0xb] = CONCAT44(uStack_184,uStack_188);
    param_1[10] = CONCAT44(uStack_18c,uStack_190);
    param_1[9] = CONCAT44(local_194,uStack_198);
    param_1[0x11] = uVar13;
    param_1[0x10] = uVar12;
    param_1[0xf] = uVar11;
    *(undefined2 *)(param_1 + 0x12) = local_150;
    param_1[0x13] = CONCAT44(uVar16,uVar2) & 0xffffffffffffff01;
    uStack_144 = uVar16;
    FUN_0035e774(&local_1e0);
    if (((byte)local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
    if ((auStack_e8[0] & 1) != 0) {
      operator_delete(local_d8);
    }
    if ((local_100[0] & 1) != 0) {
      operator_delete(local_f0);
    }
    FUN_0035e774(&local_1f8);
  }
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003962bc  FUN_003962bc  size=472

void FUN_003962bc(long *param_1,char *param_2,undefined8 param_3)

{
  void **ppvVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined4 *local_78;
  undefined4 *local_70;
  undefined4 *puStack_68;
  void *local_60;
  void *local_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((int)param_1[0x8b] != 0) {
    (**(code **)(*(long *)param_1[3] + 0xd0))(&local_60,(long *)param_1[3],(int)param_1[0x8b]);
    if ((1 < (ulong)(((long)local_58 - (long)local_60 >> 2) * -0x5555555555555555)) &&
       (auVar7 = (**(code **)(*param_1 + 0x478))(param_1,(int)param_1[0x8b]),
       (auVar7._8_8_ & 0xff) != 0)) {
      ppvVar1 = (void **)(param_1 + 0x83);
      if (ppvVar1 != &local_60) {
        FUN_002fb4e8(ppvVar1,local_60,local_58);
      }
      *(undefined4 *)((long)param_1 + 0x434) = *(undefined4 *)(auVar7._0_8_ + 0xac);
      *(int *)(param_1 + 0x86) = (int)param_1[0x8b];
      uVar5 = (**(code **)(*(long *)param_1[0x81] + 0x58))();
      *(undefined4 *)(param_1 + 0x8a) = uVar5;
      uVar5 = (**(code **)(*(long *)param_1[0x81] + 0x68))((long *)param_1[0x81]);
      *(undefined4 *)((long)param_1 + 0x454) = uVar5;
      if (*param_2 == '\0') {
        lVar4 = param_1[0x8b];
        *(undefined1 *)((long)param_1 + 0x45c) = 1;
        local_78 = operator_new(4);
        local_70 = local_78 + 1;
        puStack_68 = local_78 + 1;
        *local_78 = (int)lVar4;
        uVar6 = (**(code **)(*param_1 + 0x428))(param_1);
        pcVar2 = "partial_room_capture";
        if ((uVar6 & 1) == 0) {
          pcVar2 = "full_room_capture";
        }
        (**(code **)(*param_1 + 0x2b8))
                  (param_1,"oculus_guardian_room_capture_surface_reset",param_3,0x69,&local_78,
                   pcVar2);
        if (local_78 != (undefined4 *)0x0) {
          local_70 = local_78;
          operator_delete(local_78);
        }
      }
      else {
        (**(code **)(*(long *)param_1[0x7d] + 0x38))
                  (*(undefined4 *)((long)param_1 + 0x434),(long *)param_1[0x7d],ppvVar1,
                   *(undefined4 *)(auVar7._0_8_ + 0x34));
      }
    }
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003964d4  FUN_003964d4  size=156

void FUN_003964d4(long *param_1)

{
  long lVar1;
  Guardian aGStack_68 [44];
  undefined4 local_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((int)param_1[0x8b] != 0) {
    (**(code **)(*param_1 + 0x1b0))(param_1,(int)param_1[0x8b],0);
  }
  *(undefined4 *)(param_1 + 0x8b) = 0;
  param_1[0x84] = param_1[0x83];
  *(undefined4 *)(param_1 + 0x86) = 0;
  param_1[0x8a] = 1;
  (**(code **)(*(long *)param_1[0x7d] + 200))();
  OVR::Guardian::GetSurfaceTypeAttributes(aGStack_68);
  *(undefined4 *)((long)param_1 + 0x434) = local_3c;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003965ec  FUN_003965ec  size=396

void FUN_003965ec(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined8 param_4,
                 long param_5,long param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_c0;
  float fStack_bc;
  float local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  float local_98;
  float fStack_94;
  float local_90;
  Guardian aGStack_88 [4];
  int local_84;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_98 = *(float *)(param_6 + 0x4c);
  fVar5 = local_98 * 0.0;
  uStack_a8 = *(undefined8 *)(param_6 + 0x38);
  local_b0 = *(undefined8 *)(param_6 + 0x30);
  fStack_94 = fVar5;
  local_90 = fVar5;
  fVar4 = (float)FUN_002d1ec8(&local_b0,&local_98);
  local_c0 = -fVar4;
  fVar6 = -fVar5;
  local_b8 = -param_3;
  fStack_bc = fVar6;
  local_98 = fVar4;
  fStack_94 = fVar5;
  local_90 = param_3;
  OVR::Guardian::GetSurfaceTypeAttributes(aGStack_88,*(undefined4 *)(param_6 + 0x58));
  if (local_84 == 1) {
    fVar5 = *(float *)(param_6 + 0x50) * 0.5;
    fStack_94 = fStack_94 + fVar5;
    fVar6 = fVar6 - fVar5;
  }
  local_98 = *(float *)(param_6 + 0x40) + local_98;
  local_c0 = *(float *)(param_6 + 0x40) - fVar4;
  fStack_94 = *(float *)(param_6 + 0x44) + fStack_94;
  fStack_bc = *(float *)(param_6 + 0x44) + fVar6;
  local_90 = *(float *)(param_6 + 0x48) + local_90;
  local_b8 = *(float *)(param_6 + 0x48) - param_3;
  puVar1 = *(undefined8 **)(param_5 + 8);
  if (puVar1 == *(undefined8 **)(param_5 + 0x10)) {
    FUN_002ce73c(param_5,&local_c0);
    puVar3 = *(undefined8 **)(param_5 + 8);
  }
  else {
    puVar3 = (undefined8 *)((long)puVar1 + 0xc);
    *(float *)(puVar1 + 1) = local_b8;
    *puVar1 = CONCAT44(fStack_bc,local_c0);
    *(undefined8 **)(param_5 + 8) = puVar3;
  }
  if (puVar3 == *(undefined8 **)(param_5 + 0x10)) {
    FUN_002ce73c(param_5,&local_98);
  }
  else {
    *(float *)(puVar3 + 1) = local_90;
    *puVar3 = CONCAT44(fStack_94,local_98);
    *(long *)(param_5 + 8) = (long)puVar3 + 0xc;
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00396990  FUN_00396990  size=260

void FUN_00396990(undefined1 param_1 [16],undefined1 param_2 [16],undefined4 param_3,long *param_4,
                 undefined4 param_5)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined4 local_68;
  undefined4 uStack_64;
  void *local_60;
  void *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*(long *)param_4[3] + 0x30))();
  (**(code **)(*(long *)param_4[3] + 0xd0))(&local_60,(long *)param_4[3],param_5);
  fVar3 = 0.0;
  if (1 < (ulong)(((long)local_58 - (long)local_60 >> 2) * -0x5555555555555555)) {
    auVar4 = (**(code **)(*param_4 + 0x478))(param_4,param_5);
    fVar3 = 0.0;
    if ((auVar4._8_8_ & 0xff) != 0) {
      local_68 = FUN_00388bf0(0,&local_60,*(undefined4 *)(auVar4._0_8_ + 0x34));
      uStack_64 = param_3;
      fVar3 = (float)FUN_0038402c(uVar2,&local_68);
    }
  }
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(fVar3 < 0.0);
}


// ==== 00396ab8  FUN_00396ab8  size=276

void FUN_00396ab8(long *param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) != 0) {
    (**(code **)(*(long *)param_1[3] + 0xd0))(&local_50);
    uVar2 = (**(code **)(*param_1 + 0x170))(param_1);
    if (1 < (ulong)(((long)local_48 - (long)local_50 >> 2) * -0x5555555555555555)) {
      auVar4 = (**(code **)(*param_1 + 0x478))(param_1,param_2);
      lVar3 = auVar4._0_8_;
      if ((auVar4._8_8_ & 0xff) != 0) {
        FUN_00389c28(*(undefined4 *)(lVar3 + 0xac),uVar2,&local_50,lVar3 + 0x38,lVar3 + 0x50,
                     lVar3 + 0x80,*(undefined4 *)(lVar3 + 0x34));
        FUN_0038a528(*(undefined4 *)(lVar3 + 0xac),uVar2,&local_50,lVar3 + 0x68,
                     *(undefined4 *)(lVar3 + 0x34));
      }
    }
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00396d04  FUN_00396d04  size=68

uint FUN_00396d04(long *param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = FUN_00391464();
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x2a0))(param_1);
    uVar1 = uVar1 ^ 1;
  }
  return uVar1 & 1;
}


// ==== 00396d48  FUN_00396d48  size=304

void FUN_00396d48(undefined4 *param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uVar4 = (**(code **)(*(long *)param_2[0x81] + 0xa8))();
  if ((uVar4 & 1) == 0) {
    uVar4 = FUN_00391464(param_2);
    if ((uVar4 & 1) == 0) goto LAB_00396dd4;
    pcVar6 = *(code **)(*(long *)param_2[0x81] + 0x88);
  }
  else {
    pcVar6 = *(code **)(*(long *)param_2[0x81] + 0x68);
  }
  uVar3 = (*pcVar6)();
  (**(code **)(*param_2 + 0x148))(param_2,uVar3,&local_70);
LAB_00396dd4:
  uVar3 = (**(code **)(*(long *)param_2[0x81] + 0x58))();
  *param_1 = uVar3;
  uVar3 = (**(code **)(*(long *)param_2[0x81] + 0x48))();
  param_1[1] = uVar3;
  uVar3 = (**(code **)(*(long *)param_2[0x81] + 0x80))();
  param_1[2] = uVar3;
  bVar2 = FUN_00391464(param_2);
  *(byte *)(param_1 + 3) = bVar2 & 1;
  lVar5 = (**(code **)(*(long *)param_2[2] + 0x1b8))();
  uVar3 = *(undefined4 *)(lVar5 + 0xc584);
  *(undefined8 *)(param_1 + 0xf) = uStack_48;
  *(undefined8 *)(param_1 + 0xd) = uStack_50;
  *(undefined8 *)(param_1 + 7) = uStack_68;
  *(undefined8 *)(param_1 + 5) = local_70;
  *(undefined8 *)(param_1 + 0xb) = uStack_58;
  *(undefined8 *)(param_1 + 9) = local_60;
  param_1[4] = uVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00396e78  FUN_00396e78  size=312

undefined4 FUN_00396e78(long *param_1,basic_string *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  void *local_e0;
  void *local_d8;
  undefined8 local_d0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c8 [16];
  void *local_b8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b0 [16];
  void *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  undefined2 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
    uVar3 = 0;
  }
  else {
    local_e0 = (void *)0x0;
    local_d8 = (void *)0x0;
    local_d0 = 0;
    uVar3 = *(undefined4 *)(param_2 + 0x54);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_c8,param_2);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_b0,param_2 + 0x18);
    uStack_74 = *(undefined8 *)(param_2 + 0x54);
    uStack_90 = *(undefined8 *)(param_2 + 0x38);
    local_98 = *(undefined8 *)(param_2 + 0x30);
    uStack_88 = *(undefined8 *)(param_2 + 0x40);
    uStack_78 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x4c) >> 0x20);
    uStack_80 = (undefined4)*(undefined8 *)(param_2 + 0x48);
    local_7c = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x48) >> 0x20);
    uVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_68,param_2 + 0x60);
    local_50 = *(undefined2 *)(param_2 + 0x78);
    FUN_003965ec(uVar2,&local_e0,local_c8);
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    if (((byte)local_b0[0] & 1) != 0) {
      operator_delete(local_a0);
    }
    if (((byte)local_c8[0] & 1) != 0) {
      operator_delete(local_b8);
    }
    uVar3 = (**(code **)(*param_1 + 0x1a8))
                      (uVar3,param_1,*(undefined4 *)(param_2 + 0x58),&local_e0,1,0,0);
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      operator_delete(local_e0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00397488  FUN_00397488  size=172

void FUN_00397488(long *param_1)

{
  long lVar1;
  Guardian aGStack_68 [44];
  undefined4 local_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x368))(param_1,0);
  (**(code **)(*param_1 + 0x1d8))(param_1);
  (**(code **)(*param_1 + 0xc0))(param_1);
  *(undefined4 *)(param_1 + 0x86) = 0;
  param_1[0x84] = param_1[0x83];
  param_1[0x8a] = 1;
  (**(code **)(*(long *)param_1[0x7d] + 200))();
  OVR::Guardian::GetSurfaceTypeAttributes(aGStack_68);
  *(undefined4 *)((long)param_1 + 0x434) = local_3c;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003976ac  FUN_003976ac  size=492

undefined8 FUN_003976ac(long *param_1,ulong param_2,undefined4 *param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  undefined4 local_80;
  undefined4 local_7c;
  Guardian aGStack_78 [8];
  char local_70;
  undefined4 local_4c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x368))(param_1,0);
  *param_3 = (int)param_1[0x86];
  *(undefined4 *)(param_1 + 0x8b) = 0;
  if ((param_2 & 1) == 0) {
    (**(code **)(*param_1 + 0x1d8))(param_1);
    uVar3 = 1;
  }
  else {
    (**(code **)(*(long *)param_1[0x7d] + 0xd0))(&local_98);
    OVR::Guardian::GetSurfaceTypeAttributes(aGStack_78,local_7c);
    if ((local_70 != '\0') && ((long)local_90 - (long)local_98 == 0x30)) {
      FUN_002ce240(&local_b0,&local_98);
      FUN_0038c588(&local_98,&local_80,&local_b0);
      if (local_b0 != (void *)0x0) {
        local_a8 = local_b0;
        operator_delete(local_b0);
      }
    }
    uVar2 = (**(code **)(*param_1 + 0x1a8))(local_80,param_1,local_7c,&local_98,1,*param_3,1);
    *param_3 = uVar2;
    OVR::Guardian::GetSurfaceTypeAttributes(aGStack_78,local_7c);
    if (local_70 != '\0') {
      (**(code **)(*(long *)param_1[0x81] + 0xa0))((long *)param_1[0x81],*param_3);
    }
    if (*(char *)((long)param_1 + 0x45c) == '\0') {
      if ((char)param_1[0xb3] == '\0') {
        uVar3 = 2;
      }
      else {
        uVar3 = 3;
        *(undefined1 *)(param_1 + 0xb3) = 0;
      }
    }
    else {
      auVar4 = (**(code **)(*param_1 + 0x478))(param_1,*param_3);
      if ((auVar4._8_8_ & 0xff) != 0) {
        *(undefined1 *)(auVar4._0_8_ + 0xc1) = 1;
      }
      uVar3 = 1;
      *(undefined4 *)(param_1 + 0x8b) = *param_3;
    }
    if (local_98 != (void *)0x0) {
      local_90 = local_98;
      operator_delete(local_98);
    }
  }
  *(undefined1 *)((long)param_1 + 0x45c) = 0;
  param_1[0x84] = param_1[0x83];
  *(undefined4 *)(param_1 + 0x86) = 0;
  param_1[0x8a] = 1;
  (**(code **)(*(long *)param_1[0x7d] + 200))();
  OVR::Guardian::GetSurfaceTypeAttributes(aGStack_78);
  *(undefined4 *)((long)param_1 + 0x434) = local_4c;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003978dc  FUN_003978dc  size=676

void FUN_003978dc(long *param_1,ulong param_2,undefined8 param_3)

{
  int *piVar1;
  char *pcVar2;
  long lVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  undefined4 *puVar8;
  long *plVar9;
  long *plVar10;
  int *piVar11;
  undefined4 local_ac;
  long *local_a8;
  long local_a0 [2];
  undefined4 *local_90;
  undefined4 *local_88;
  undefined4 *local_80;
  undefined1 auStack_78 [8];
  int *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  (**(code **)(*param_1 + 0x370))(param_1,0);
  if ((param_2 & 1) != 0) {
    local_90 = (undefined4 *)0x0;
    local_88 = (undefined4 *)0x0;
    local_80 = (undefined4 *)0x0;
    (**(code **)(*param_1 + 0x48))(param_1);
    param_1[0xa2] = param_1[0xa1];
    FUN_00397bb8(param_1 + 0xa1,1);
    local_a0[0] = 0;
    local_a0[1] = 0;
    local_a8 = local_a0;
    plVar5 = (long *)(**(code **)(*(long *)param_1[0x7b] + 0x28))();
    if (*plVar5 != plVar5[1]) {
      piVar11 = (int *)(*plVar5 + 0x34);
      do {
        local_ac = (**(code **)(*param_1 + 0x1a8))
                             (piVar11[-3],param_1,piVar11[-2],piVar11 + -9,1,0,1);
        if (local_88 == local_80) {
          FUN_002e6988(&local_90,&local_ac);
        }
        else {
          *local_88 = local_ac;
          local_88 = local_88 + 1;
        }
        uVar4 = local_ac;
        if (piVar11[-2] == 4) {
          if (piVar11[-1] == 0) {
            *(undefined4 *)param_1[0xa1] = local_ac;
          }
          if (*piVar11 != -1) {
            local_70 = piVar11;
            lVar6 = FUN_00302240(&local_a8,piVar11,&DAT_0024a605,&local_70,auStack_78);
            *(undefined4 *)(lVar6 + 0x20) = uVar4;
          }
        }
        piVar1 = piVar11 + 1;
        piVar11 = piVar11 + 0xe;
      } while (piVar1 != (int *)plVar5[1]);
    }
    puVar8 = (undefined4 *)param_1[0xa4];
    param_1[0xa5] = (long)puVar8;
    if (local_a8 != local_a0) {
      plVar5 = local_a8;
      while( true ) {
        if (puVar8 == (undefined4 *)param_1[0xa6]) {
          FUN_002e6988(param_1 + 0xa4);
        }
        else {
          *puVar8 = (int)plVar5[4];
          param_1[0xa5] = (long)(puVar8 + 1);
        }
        plVar9 = (long *)plVar5[1];
        if ((long *)plVar5[1] == (long *)0x0) {
          plVar9 = plVar5 + 2;
          plVar10 = (long *)*plVar9;
          if ((long *)*plVar10 != plVar5) {
            do {
              lVar6 = *plVar9;
              plVar9 = (long *)(lVar6 + 0x10);
              plVar10 = (long *)*plVar9;
            } while (*plVar10 != lVar6);
          }
        }
        else {
          do {
            plVar10 = plVar9;
            plVar9 = (long *)*plVar10;
          } while ((long *)*plVar10 != (long *)0x0);
        }
        if (plVar10 == local_a0) break;
        puVar8 = (undefined4 *)param_1[0xa5];
        plVar5 = plVar10;
      }
    }
    uVar7 = (**(code **)(*param_1 + 0x428))(param_1);
    pcVar2 = "partial_room_capture";
    if ((uVar7 & 1) == 0) {
      pcVar2 = "full_room_capture";
    }
    (**(code **)(*param_1 + 0x2b8))
              (param_1,"oculus_guardian_room_capture_surface_complete",param_3,0xffffffff,&local_90,
               pcVar2);
    FUN_002f3f70(&local_a8,local_a0[0]);
    if (local_90 != (undefined4 *)0x0) {
      local_88 = local_90;
      operator_delete(local_90);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00398288  FUN_00398288  size=516

int FUN_00398288(float param_1,undefined4 param_2,float param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,long *param_7,float *param_8,
                undefined8 *param_9,undefined8 param_10,undefined4 param_11)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  void *local_d0;
  void *local_c8;
  undefined8 local_b8;
  undefined4 local_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  float local_88;
  undefined4 uStack_84;
  float local_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  local_98 = param_4;
  uStack_94 = param_5;
  local_90 = param_6;
  local_88 = param_1;
  uStack_84 = param_2;
  local_80 = param_3;
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_7 + 0x91));
  lVar2 = (**(code **)(*param_7 + 0x1f8))(param_7);
  plVar4 = *(long **)(lVar2 + 0x10);
  if (plVar4 == (long *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    do {
      if ((char)plVar4[0x1b] != '\0') {
        local_9c = *(undefined4 *)((long)plVar4 + 0x4c);
        uVar3 = FUN_003984c4(param_7,local_9c,param_11);
        if ((uVar3 & 1) != 0) {
          local_a8 = 0.0;
          fStack_a4 = 0.0;
          local_a0 = 0.0;
          local_b8 = 0;
          local_b0 = 0;
          (**(code **)(*(long *)param_7[3] + 0xd0))(&local_d0,(long *)param_7[3],(int)plVar4[9]);
          if ((1 < (ulong)(((long)local_c8 - (long)local_d0 >> 2) * -0x5555555555555555)) &&
             (uVar3 = FUN_0038d230(*(undefined4 *)((long)plVar4 + 0xc4),&local_d0,&local_9c,
                                   &local_88,&local_98,&local_a8,&local_b8), (uVar3 & 1) != 0)) {
            if ((iVar5 == 0) ||
               (fVar6 = fStack_a4 - *(float *)((ulong)&local_88 | 4),
               fVar7 = param_8[1] - *(float *)((ulong)&local_88 | 4),
               fVar6 * fVar6 + (local_a8 - local_88) * (local_a8 - local_88) +
               (local_a0 - local_80) * (local_a0 - local_80) <
               fVar7 * fVar7 + (*param_8 - local_88) * (*param_8 - local_88) +
               (param_8[2] - local_80) * (param_8[2] - local_80))) {
              param_8[2] = local_a0;
              *(ulong *)param_8 = CONCAT44(fStack_a4,local_a8);
              *(undefined4 *)(param_9 + 1) = local_b0;
              *param_9 = local_b8;
              FUN_00396778(param_10,plVar4 + 3);
            }
            iVar5 = 1;
          }
          if (local_d0 != (void *)0x0) {
            local_c8 = local_d0;
            operator_delete(local_d0);
          }
        }
      }
      plVar4 = (long *)*plVar4;
    } while (plVar4 != (long *)0x0);
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_7 + 0x91));
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}


// ==== 003984c4  FUN_003984c4  size=212

byte FUN_003984c4(long param_1,int param_2,int param_3)

{
  long lVar1;
  byte bVar2;
  Guardian aGStack_b8 [11];
  char local_ad;
  int local_78 [2];
  char local_6e;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_3 == 2) {
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_78,param_2);
    if (local_6e == '\0') {
      OVR::Guardian::GetSurfaceTypeAttributes(aGStack_b8,param_2);
      if (local_ad == '\0') {
        bVar2 = 0;
      }
      else {
        bVar2 = (**(code **)(**(long **)(param_1 + 0x30) + 0x58))(*(long **)(param_1 + 0x30),0x15);
      }
    }
    else {
      bVar2 = 1;
    }
  }
  else if (param_3 == 1) {
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_78,param_2);
    bVar2 = local_78[0] == 0;
  }
  else {
    bVar2 = param_2 == 4;
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar2 & 1;
}


// ==== 00398e64  FUN_00398e64  size=488

void FUN_00398e64(long *param_1,undefined8 *param_2)

{
  void **ppvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  uint local_a0;
  undefined4 uStack_9c;
  undefined6 uStack_98;
  char cStack_92;
  undefined1 uStack_91;
  void *local_90;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  local_b8 = (void *)((ulong)local_b8 & 0xffffffff00000000);
  FUN_00398b74(&local_a0,0xe,&local_b8);
  pvVar6 = (void *)param_1[0xb5];
  ppvVar1 = (void **)(param_1 + 0xb5);
  if (pvVar6 != (void *)0x0) {
    param_1[0xb6] = (long)pvVar6;
    operator_delete(pvVar6);
    *ppvVar1 = (void *)0x0;
    param_1[0xb6] = 0;
    param_1[0xb7] = 0;
  }
  param_1[0xb6] = CONCAT17(uStack_91,CONCAT16(cStack_92,uStack_98));
  *ppvVar1 = (void *)CONCAT44(uStack_9c,local_a0);
  param_1[0xb7] = (long)local_90;
  if (((int *)param_2[4] == (int *)param_2[3]) || (*(int *)param_2[3] != 1)) {
    local_a0 = 0;
    FUN_00398b74(&local_b8,0xe,&local_a0);
    piVar3 = (int *)param_2[1];
    for (piVar2 = (int *)*param_2; piVar2 != piVar3; piVar2 = piVar2 + 1) {
      iVar4 = *piVar2;
      OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_a0,iVar4);
      if (cStack_92 != '\0') {
        *(int *)((long)local_b8 + (long)iVar4 * 4) = *(int *)((long)local_b8 + (long)iVar4 * 4) + 1;
      }
    }
    if (ppvVar1 != &local_b8) {
      FUN_002e6cf8(ppvVar1,local_b8,local_b0);
    }
    uVar7 = (**(code **)(*param_1 + 0x428))(param_1);
    if (((uVar7 & 1) != 0) && (uVar7 = (**(code **)(*param_1 + 0x430))(param_1), (uVar7 & 1) != 0))
    {
      *(undefined4 *)((long)*ppvVar1 + 0x10) = 1;
    }
    (**(code **)(*(long *)param_1[0xd] + 0x40))((long *)param_1[0xd],"startRoomCaptureSignal",0x16);
    if (local_b8 == (void *)0x0) goto LAB_0039901c;
    local_b0 = local_b8;
    local_90 = local_b8;
  }
  else {
    plVar8 = (long *)param_1[10];
    FUN_002ca5f0(&local_a0,"drawDeskWorkrooms");
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_a8 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = 0;
    (**(code **)(*plVar8 + 0x10))(plVar8,&local_a0,&local_b8,&local_d0);
    FUN_002d23dc(&local_d0);
    FUN_002d23dc(&local_b8);
    if ((local_a0 & 1) == 0) goto LAB_0039901c;
  }
  operator_delete(local_90);
LAB_0039901c:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00399c90  FUN_00399c90  size=176

void FUN_00399c90(long param_1)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  uint uVar4;
  undefined1 auStack_170 [52];
  undefined4 local_13c;
  int local_88 [16];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(param_1 + 0x470);
  if (plVar3 == (long *)0x0) {
    bVar2 = false;
  }
  else {
    uVar4 = 0;
    do {
      FUN_00393f6c(auStack_170,plVar3 + 3);
      OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)local_88,local_13c);
      if (local_88[0] != 2) {
        uVar4 = uVar4 + 1;
      }
      FUN_00337bc8(auStack_170);
      plVar3 = (long *)*plVar3;
    } while (plVar3 != (long *)0x0);
    bVar2 = 0x18 < uVar4;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 003940e4  FUN_003940e4  size=736

void FUN_003940e4(long *param_1,undefined8 param_2,undefined8 param_3,int param_4,long *param_5,
                 undefined8 param_6)

{
  undefined4 *puVar1;
  long lVar2;
  __shared_weak_count *this;
  ulong *puVar3;
  int iVar4;
  char *pcVar5;
  basic_string *pbVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined4 *puVar11;
  undefined1 auStack_100 [24];
  undefined2 local_e8;
  undefined6 uStack_e6;
  undefined8 uStack_e0;
  void *local_d8;
  ulong local_d0;
  __shared_weak_count *p_Stack_c8;
  void *local_c0;
  undefined8 local_b0;
  ulong *local_a8;
  ulong *local_a0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [8];
  ulong local_90;
  void *local_88;
  ulong local_80 [2];
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (((DAT_0052fb50 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0052fb50), iVar4 != 0)) {
    FUN_002ca5f0(&DAT_0052fb38,"OS app");
    __cxa_atexit(std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 ~basic_string,&DAT_0052fb38,&PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_0052fb50);
  }
  local_80[0] = 0;
  local_80[1] = 0;
  local_70 = (void *)0x0;
  if (param_4 != -1) {
    pcVar5 = (char *)(**(code **)(*(long *)param_1[10] + 0x68))((long *)param_1[10],param_4);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           local_80,pcVar5);
  }
  pbVar6 = (basic_string *)(**(code **)(*(long *)param_1[2] + 0x290))();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_98,pbVar6);
  uVar7 = (ulong)((byte)local_98[0] >> 1);
  if (((byte)local_98[0] & 1) != 0) {
    uVar7 = local_90;
  }
  if ((uVar7 == 0) || (uVar7 = (**(code **)(*param_1 + 0x468))(param_1), (uVar7 & 1) == 0)) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(local_98,(basic_string *)&DAT_0052fb38);
  }
  local_b0 = 0;
  local_a8 = (ulong *)0x0;
  local_a0 = (ulong *)0x0;
  puVar11 = (undefined4 *)*param_5;
  puVar1 = (undefined4 *)param_5[1];
  if (puVar11 == puVar1) {
    local_d0 = 0;
    p_Stack_c8 = (__shared_weak_count *)0x0;
    local_c0 = (void *)0x0;
  }
  else {
    do {
      (**(code **)(*(long *)param_1[3] + 200))(&local_d0,(long *)param_1[3],*puVar11);
      puVar3 = local_a8;
      if (local_d0 != 0) {
        if (local_a8 == local_a0) {
          FUN_002d2570(&local_b0,&local_d0);
        }
        else {
          *local_a8 = local_d0;
          local_a8[1] = (ulong)p_Stack_c8;
          if (p_Stack_c8 != (__shared_weak_count *)0x0) {
            FUN_00506170(1,p_Stack_c8 + 8);
          }
          local_a8 = puVar3 + 2;
        }
      }
      this = p_Stack_c8;
      if ((p_Stack_c8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Stack_c8 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      puVar11 = puVar11 + 1;
    } while (puVar1 != puVar11);
    local_d0 = 0;
    p_Stack_c8 = (__shared_weak_count *)0x0;
    local_c0 = (void *)0x0;
    if (param_5[1] != *param_5) {
      uVar9 = FUN_00368bac(auStack_100,&local_b0);
      FUN_00394484(&local_e8,uVar9,auStack_100);
      if ((local_d0 & 1) != 0) {
        operator_delete(local_c0);
      }
      local_d0 = CONCAT62(uStack_e6,local_e8);
      local_e8 = 0;
      p_Stack_c8 = (__shared_weak_count *)uStack_e0;
      local_c0 = local_d8;
      FUN_002d2030(auStack_100);
    }
  }
  plVar10 = (long *)(**(code **)(*(long *)param_1[5] + 0x270))();
  (**(code **)(*plVar10 + 0xa8))(plVar10,param_2,local_80,local_98,&local_d0,param_3,param_6);
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  FUN_002d2030(&local_b0);
  if (((byte)local_98[0] & 1) != 0) {
    operator_delete(local_88);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00394484  FUN_00394484  size=548

void FUN_00394484(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],ulong param_3,ulong param_4,undefined8 param_5,
                 long *param_6)

{
  SurfaceData *this;
  __shared_weak_count *this_00;
  long lVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_110;
  ulong local_108;
  char *local_100;
  ulong local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  long local_90;
  
  lVar1 = tpidr_el0;
  local_90 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(param_1,&DAT_00232a58);
  lVar3 = *param_6;
  if (param_6[1] != lVar3) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      this = *(SurfaceData **)(lVar3 + lVar4);
      this_00 = (__shared_weak_count *)((undefined8 *)(lVar3 + lVar4))[1];
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_00 + 8);
      }
      if (this != (SurfaceData *)0x0) {
        uVar6 = OVR::Guardian::SurfaceData::GetDimension(this);
        uVar7 = param_3;
        uVar8 = param_4;
        local_e0 = OVR::Guardian::GetStringFromSurfaceType(*(undefined4 *)this);
        local_f0 = (ulong)*(uint *)(this + 4);
        local_a0 = (ulong)(byte)this[0x6c];
        local_d0 = uVar6 & 0xffffffff;
        local_c0 = param_3 & 0xffffffff;
        local_b0 = param_4 & 0xffffffff;
        uStack_d8 = 0;
        uStack_c8 = 0;
        uStack_b8 = 0;
        uStack_a8 = 0;
        uStack_e8 = 0;
        uStack_98 = 0;
        fmt::v8::vformat(&local_110,
                         "{{\"surface_id\": {},\"surface_type\": \"{}\",\"surface_length\": {},\"surface_height\": {},\"surface_depth\": {},\"surface_visibility\": {} }}"
                         ,0x81,0x7999c2,&local_f0);
        uVar6 = (ulong)local_110 >> 1 & 0x7f;
        pcVar2 = (char *)((ulong)&local_110 | 1);
        if (((ulong)local_110 & 1) != 0) {
          uVar6 = local_108;
          pcVar2 = local_100;
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,pcVar2,uVar6);
        param_3 = uVar7;
        param_4 = uVar8;
        if (((ulong)local_110 & 1) != 0) {
          operator_delete(local_100);
          param_3 = uVar7;
          param_4 = uVar8;
        }
        if (uVar5 < (param_6[1] - *param_6 >> 4) - 1U) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (param_1,",");
        }
      }
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)this_00 + 0x10))(this_00);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      lVar3 = *param_6;
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (uVar5 < (ulong)(param_6[1] - lVar3 >> 4));
  }
  local_108 = *(ulong *)(param_1 + 8);
  local_110 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
               (param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    local_110 = param_1 + 1;
    local_108 = (ulong)((byte)*param_1 >> 1);
  }
  fmt::v8::vformat(&local_f0,"[{}]",4,0xd,&local_110);
  if (((byte)*param_1 & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x10));
  }
  *(undefined8 *)(param_1 + 0x10) = local_e0;
  *(undefined8 *)(param_1 + 8) = uStack_e8;
  *(ulong *)param_1 = local_f0;
  if (*(long *)(lVar1 + 0x28) == local_90) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0039f4a0  FUN_0039f4a0  size=124

void FUN_0039f4a0(undefined8 *param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  uVar4 = CONCAT44(param_2,param_2);
  uVar5 = CONCAT44(param_2,param_2);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar2 = operator_new(0x40);
  param_1[1] = puVar2 + 8;
  param_1[2] = puVar2 + 8;
  *param_1 = puVar2;
  puVar2[5] = uVar5;
  puVar2[4] = uVar4;
  puVar2[7] = uVar5;
  puVar2[6] = uVar4;
  puVar2[1] = uVar5;
  *puVar2 = uVar4;
  puVar2[3] = uVar5;
  puVar2[2] = uVar4;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a080c  FUN_003a080c  size=1264

void FUN_003a080c(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,undefined8 param_7,undefined8 param_8,int *param_9,ulong param_10)

{
  int iVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fStack0000000000000000;
  float fStack0000000000000004;
  float in_stack_00000008;
  float in_stack_00000010;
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
  void *local_118;
  void *local_110;
  void *local_100;
  void *local_f8;
  undefined8 local_f0;
  void *local_e8;
  void *local_e0;
  undefined8 local_d8;
  void *local_d0;
  void *local_c8;
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  long local_88;
  
  lVar2 = tpidr_el0;
  fVar5 = param_5 - param_2;
  fVar3 = param_4 - param_1;
  fVar7 = param_6 - param_3;
  fVar8 = SQRT(fVar5 * fVar5 + fVar3 * fVar3 + fVar7 * fVar7);
  fVar9 = 1.0 / fVar8;
  if (fVar8 == 0.0) {
    fVar9 = fVar8;
  }
  fVar7 = fVar7 * fVar9;
  fVar6 = fVar5 * fVar9 * 0.0;
  fVar10 = fVar7 * 0.0 - fVar3 * fVar9 * 0.0;
  fVar11 = fVar7 + fVar6;
  fVar6 = -(fVar3 * fVar9) - fVar6;
  local_88 = *(long *)(lVar2 + 0x28);
  fVar4 = SQRT(fVar10 * fVar10 + fVar11 * fVar11 + fVar6 * fVar6);
  fVar8 = 1.0 / fVar4;
  if (fVar4 == 0.0) {
    fVar8 = fVar4;
  }
  local_b8 = (void *)0x0;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  local_d0 = (void *)0x0;
  local_c8 = (void *)0x0;
  local_c0 = 0;
  local_e8 = (void *)0x0;
  local_e0 = (void *)0x0;
  local_d8 = 0;
  local_100 = (void *)0x0;
  local_f8 = (void *)0x0;
  local_f0 = 0;
  if ((param_10 & 1) != 0) {
    uStack_98 = 0x3fc90fdb00000000;
    local_a0 = 0x3fc90fdb;
    FUN_002e6cf8(&local_b8,&local_a0,auStack_90);
    uStack_98 = 0x3fc90fdb00000000;
    local_a0 = 0x3fc90fdb;
    FUN_002e6cf8(&local_d0,&local_a0,auStack_90);
    uStack_98 = 0x3fc90fdb3fc90fdb;
    local_a0 = 0x3fc90fdb3fc90fdb;
    FUN_002e6cf8(&local_e8,&local_a0,auStack_90);
    local_a0 = 0;
    uStack_98 = 0;
    FUN_002e6cf8(&local_100,&local_a0,auStack_90);
  }
  iVar1 = *param_9;
  FUN_002ce2c4(&local_118,&DAT_0052fbd0);
  FUN_0037d280(&local_130,&local_b8);
  fVar4 = fVar11 * fVar8 * in_stack_00000010;
  fVar10 = fVar10 * fVar8 * in_stack_00000010;
  fVar8 = fVar6 * fVar8 * in_stack_00000010;
  fVar3 = fVar3 * fVar9 * in_stack_00000010;
  fVar9 = fVar5 * fVar9 * in_stack_00000010;
  fVar7 = fVar7 * in_stack_00000010;
  FUN_0039e4d4(param_1 + fVar3,param_2 + fVar9,param_3 + fVar7,param_4 - fVar3,iVar1,param_7,param_8
               ,&local_118,&local_130);
  if (local_130 != (void *)0x0) {
    local_128 = local_130;
    operator_delete(local_130);
  }
  if (local_118 != (void *)0x0) {
    local_110 = local_118;
    operator_delete(local_118);
  }
  iVar1 = *param_9;
  FUN_002ce2c4(&local_148,&DAT_0052fbd0);
  FUN_0037d280(&local_160,&local_e8);
  FUN_0039e4d4(iVar1 + 4,param_7,param_8,&local_148,&local_160);
  if (local_160 != (void *)0x0) {
    local_158 = local_160;
    operator_delete(local_160);
  }
  if (local_148 != (void *)0x0) {
    local_140 = local_148;
    operator_delete(local_148);
  }
  iVar1 = *param_9;
  FUN_002ce2c4(&local_178,&DAT_0052fbd0);
  FUN_0037d280(&local_190,&local_100);
  FUN_0039e4d4(param_4 - fVar3,param_5 - fVar9,param_6 - fVar7,iVar1 + 8,param_7,param_8,&local_178,
               &local_190);
  if (local_190 != (void *)0x0) {
    local_188 = local_190;
    operator_delete(local_190);
  }
  if (local_178 != (void *)0x0) {
    local_170 = local_178;
    operator_delete(local_178);
  }
  iVar1 = *param_9;
  FUN_002ce2c4(&local_1a8,&DAT_0052fbd0);
  FUN_0037d280(&local_1c0,&local_d0);
  FUN_0039e4d4(fVar3 + ((param_1 + fStack0000000000000000) - fVar4),
               fVar9 + ((param_2 + fStack0000000000000004) - fVar10),
               fVar7 + ((param_3 + in_stack_00000008) - fVar8),
               ((param_4 + fStack0000000000000000) - fVar4) - fVar3,
               ((param_5 + fStack0000000000000004) - fVar10) - fVar9,
               ((param_6 + in_stack_00000008) - fVar8) - fVar7,iVar1 + 0xc,param_7,param_8,
               &local_1a8,&local_1c0);
  if (local_1c0 != (void *)0x0) {
    local_1b8 = local_1c0;
    operator_delete(local_1c0);
  }
  if (local_1a8 != (void *)0x0) {
    local_1a0 = local_1a8;
    operator_delete(local_1a8);
  }
  *param_9 = *param_9 + 0x10;
  if (local_100 != (void *)0x0) {
    local_f8 = local_100;
    operator_delete(local_100);
  }
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    operator_delete(local_e8);
  }
  if (local_d0 != (void *)0x0) {
    local_c8 = local_d0;
    operator_delete(local_d0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    operator_delete(local_b8);
  }
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c51b4  FUN_003c51b4  size=92

void FUN_003c51b4(undefined8 *param_1,long param_2)

{
  long lVar1;
  
  lVar1 = FUN_003c5f88(param_2 + 0x28);
  if (param_2 + 0x30 == lVar1) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = *(undefined8 *)(lVar1 + 0x38);
    lVar1 = *(long *)(lVar1 + 0x40);
    param_1[1] = lVar1;
    if (lVar1 != 0) {
      FUN_00506170(1,lVar1 + 8);
    }
  }
  return;
}


// ==== 003c5210  FUN_003c5210  size=196

undefined8 FUN_003c5210(long *param_1,basic_string *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_60,param_2);
  (**(code **)(*param_1 + 0x48))(&local_48,param_1,local_60);
  uVar2 = (**(code **)(*local_48 + 0x58))();
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00329880  FUN_00329880  size=688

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


// ==== 00329c4c  FUN_00329c4c  size=440

void FUN_00329c4c(undefined8 *param_1,long *param_2,long *param_3,long *param_4,undefined8 *param_5,
                 undefined8 *param_6,undefined8 *param_7,long *param_8,long *param_9)

{
  long lVar1;
  long *plVar2;
  SpatialAnchorPipeline *pSVar3;
  long lVar4;
  long lVar5;
  long *local_98;
  long *local_90;
  long *local_88;
  long *local_80;
  long *local_78;
  long *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pSVar3 = operator_new(0xe8);
  lVar4 = *param_2;
  *param_2 = 0;
  lVar5 = *param_3;
  local_70 = (long *)0x0;
  if (lVar4 != 0) {
    local_70 = (long *)(lVar4 + 200);
  }
  *param_3 = 0;
  local_78 = (long *)0x0;
  if (lVar5 != 0) {
    local_78 = (long *)(lVar5 + 200);
  }
  lVar4 = *param_4;
  *param_4 = 0;
  local_88 = (long *)*param_5;
  local_80 = (long *)0x0;
  if (lVar4 != 0) {
    local_80 = (long *)(lVar4 + 200);
  }
  *param_5 = 0;
  local_90 = (long *)*param_6;
  *param_6 = 0;
  local_98 = (long *)*param_7;
  *param_7 = 0;
  if ((*param_8 == 0) || (*param_9 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00333afc();
  }
  OVR::Guardian::SpatialAnchorPipeline::SpatialAnchorPipeline
            (pSVar3,&local_70,&local_78,&local_80,&local_88,&local_90,&local_98,*param_8,*param_9);
  plVar2 = local_98;
  *param_1 = pSVar3;
  local_98 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = local_90;
  local_90 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = local_88;
  local_88 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = local_80;
  local_80 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = local_78;
  local_78 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = local_70;
  local_70 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032aaa8  FUN_0032aaa8  size=508

void FUN_0032aaa8(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long *param_4)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  float local_60;
  float fStack_5c;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianMapDataMgr::UpdateStationaryPolygon");
  }
  param_4[0x3d] = param_4[0x3c];
  (**(code **)(*param_4 + 0x150))(&local_58,param_4);
  p_Var2 = local_50;
  lVar5 = local_58;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (lVar5 != 0) {
    (**(code **)(*param_4 + 0x150))(&local_58,param_4);
    lVar5 = local_58;
    local_60 = (float)FUN_002d1ec8(local_58 + 0xcc,local_58 + 0x14);
    p_Var2 = local_50;
    local_60 = local_60 + *(float *)(lVar5 + 0xdc);
    fStack_5c = param_3 + *(float *)(lVar5 + 0xe4);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    (**(code **)(*param_4 + 0x150))(&local_58,param_4);
    p_Var2 = local_50;
    *(undefined4 *)(local_58 + 8) = 0x3fd9999a;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    (**(code **)(*param_4 + 0x150))(&local_58,param_4);
    *(undefined4 *)(local_58 + 0x10) = 0x3fd9999a;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    FUN_0032ad08(0x3f19999a,0x3f19999a,&local_60,param_4 + 0x3c,0,0);
  }
  if ((uVar3 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0032b5a8  FUN_0032b5a8  size=340

void FUN_0032b5a8(long *param_1)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  byte local_50;
  undefined7 uStack_4f;
  __shared_weak_count *local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (2 < (DAT_005267c0 & 0xf)) {
    FUN_0032a470(&local_50,param_1);
    p_Var1 = (__shared_weak_count *)(ulong)(local_50 >> 1);
    pvVar3 = (void *)((ulong)&local_50 | 1);
    if ((local_50 & 1) != 0) {
      p_Var1 = local_48;
      pvVar3 = local_40;
    }
    FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,3,"GuardianMapDataMgr::ResetGuardian: {}",0x25,
                 pvVar3,p_Var1);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
  }
  (**(code **)(*param_1 + 0x150))(&local_50,param_1);
  p_Var1 = local_48;
  lVar5 = CONCAT71(uStack_4f,local_50);
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  if (lVar5 != 0) {
    (**(code **)(*param_1 + 0x150))(&local_50,param_1);
    FUN_0032b750(CONCAT71(uStack_4f,local_50));
    if ((local_48 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_48 + 0x10))(local_48);
      std::__ndk1::__shared_weak_count::__release_weak(local_48);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0032be0c  FUN_0032be0c  size=1824

void FUN_0032be0c(long *param_1)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  void *pvVar3;
  undefined4 *puVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 uVar11;
  double dVar12;
  undefined4 uVar13;
  double dVar14;
  undefined4 uVar15;
  undefined4 in_s3;
  undefined1 auStack_148 [8];
  __shared_weak_count *local_140;
  undefined1 auStack_138 [8];
  __shared_weak_count *local_130;
  long local_128;
  __shared_weak_count *p_Stack_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined1 auStack_10c [4];
  undefined1 auStack_108 [4];
  float local_104;
  long local_100;
  __shared_weak_count *local_f8;
  undefined4 *local_f0;
  float local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  float fStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined1 local_d0 [8];
  __shared_weak_count *p_Stack_c8;
  void *local_c0;
  undefined4 local_b8;
  long local_a8;
  __shared_weak_count *p_Stack_a0;
  byte local_88;
  undefined7 uStack_87;
  __shared_weak_count *p_Stack_80;
  void *local_78;
  undefined4 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  (**(code **)(*param_1 + 0x150))(&local_88);
  p_Var1 = p_Stack_80;
  lVar8 = CONCAT71(uStack_87,local_88);
  if ((p_Stack_80 == (__shared_weak_count *)0x0) ||
     (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Stack_80 + 8), lVar6 != 0)) {
    if (lVar8 == 0) goto LAB_0032bf80;
LAB_0032be68:
    plVar7 = (long *)(**(code **)(*(long *)param_1[0x17] + 0x270))();
    (**(code **)(*plVar7 + 0x68))();
    if (2 < (DAT_005267c0 & 0xf)) {
      FUN_0032a470(&local_88,param_1);
      p_Var1 = (__shared_weak_count *)(ulong)(local_88 >> 1);
      pvVar3 = (void *)((ulong)&local_88 | 1);
      if ((local_88 & 1) != 0) {
        p_Var1 = p_Stack_80;
        pvVar3 = local_78;
      }
      FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,3,
                   "GuardianMapDataMgr::SetActiveGuardianValid anchorUuid = {}",0x3a,pvVar3,p_Var1);
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
    }
    (**(code **)(*param_1 + 0x150))(&local_88,param_1);
    if (*(char *)(CONCAT71(uStack_87,local_88) + 0x91) == '\0') {
      bVar5 = false;
    }
    else {
      (**(code **)(*param_1 + 0x150))(&local_a8,param_1);
      bVar5 = *(int *)(local_a8 + 0xe8) != 1;
      if ((p_Stack_a0 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Stack_a0 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Stack_a0 + 0x10))(p_Stack_a0);
        std::__ndk1::__shared_weak_count::__release_weak(p_Stack_a0);
      }
    }
    p_Var1 = p_Stack_80;
    if ((p_Stack_80 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Stack_80 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
    }
    if (!bVar5) {
      plVar7 = (long *)param_1[0x16];
      FUN_0032a100(param_1);
      (**(code **)(*plVar7 + 0xb8))(&local_88,plVar7);
      local_c0 = local_78;
      p_Stack_c8 = p_Stack_80;
      local_b8 = local_70;
      FUN_003c8c18(&local_a8,local_d0);
      (**(code **)(*param_1 + 0x150))(&local_100,param_1);
      uStack_e4 = *(undefined4 *)(local_100 + 0x2c);
      local_f0 = (undefined4 *)
                 CONCAT44(-(float)((ulong)*(undefined8 *)(local_100 + 0x20) >> 0x20),
                          -(float)*(undefined8 *)(local_100 + 0x20));
      local_e8 = -*(float *)(local_100 + 0x28);
      fStack_dc = local_e8;
      local_d8 = uStack_e4;
      local_e0 = FUN_002d1f54(&local_f0,&local_a8);
      p_Var1 = local_f8;
      uStack_d4 = in_s3;
      if ((local_f8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      FUN_0033426c(&local_e0,&local_104,auStack_108,auStack_10c);
      uVar15 = 0x54442d18;
      local_118 = 0x3f80000000000000;
      dVar14 = (double)local_104 / 1.5707963267948966;
      dVar12 = dVar14 + 4.5;
      local_110 = 0;
      FUN_0032c5b4((float)((int)dVar12 & 3) * 1.5707964,&local_f0,&local_118);
      uVar13 = SUB84(dVar14,0);
      (**(code **)(*param_1 + 0x150))(&local_100,param_1);
      uVar11 = FUN_002d1f54(&local_f0,local_100 + 0x20);
      (**(code **)(*param_1 + 0x150))(&local_128,param_1);
      *(undefined4 *)(local_128 + 0x20) = uVar11;
      *(undefined4 *)(local_128 + 0x24) = uVar13;
      *(undefined4 *)(local_128 + 0x28) = uVar15;
      *(undefined4 *)(local_128 + 0x2c) = in_s3;
      if ((p_Stack_120 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Stack_120 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Stack_120 + 0x10))(p_Stack_120);
        std::__ndk1::__shared_weak_count::__release_weak(p_Stack_120);
      }
      p_Var1 = local_f8;
      if ((local_f8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      if (((int)dVar12 & 1U) != 0) {
        (**(code **)(*param_1 + 0x150))(&local_f0,param_1);
        puVar4 = local_f0;
        (**(code **)(*param_1 + 0x150))(&local_100,param_1);
        uVar11 = puVar4[0xf];
        puVar4[0xf] = *(undefined4 *)(local_100 + 0x44);
        *(undefined4 *)(local_100 + 0x44) = uVar11;
        if ((local_f8 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
          std::__ndk1::__shared_weak_count::__release_weak(local_f8);
        }
        p_Var1 = (__shared_weak_count *)CONCAT44(uStack_e4,local_e8);
        if ((p_Var1 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
        }
      }
      uVar10 = (**(code **)(*(long *)param_1[0x18] + 0x58))((long *)param_1[0x18],0xe);
      if ((uVar10 & 1) != 0) {
        (**(code **)(*param_1 + 0x150))(auStack_138,param_1);
        (**(code **)(*param_1 + 0x58))(param_1,auStack_138);
        if ((local_130 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,local_130 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)local_130 + 0x10))(local_130);
          std::__ndk1::__shared_weak_count::__release_weak(local_130);
        }
      }
      if (DAT_0053f700 != '\0') {
        (**(code **)(*param_1 + 0x150))(&local_f0,param_1);
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMapDataMgr.cpp",
                     "[%s][%s] Setting guardian[%u] valid.","spatial_anchor_key","roomscale_key",
                     *local_f0);
        p_Var1 = (__shared_weak_count *)CONCAT44(uStack_e4,local_e8);
        if ((p_Var1 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
        }
      }
      (**(code **)(*param_1 + 0x150))(&local_f0,param_1);
      p_Var1 = (__shared_weak_count *)CONCAT44(uStack_e4,local_e8);
      *(undefined1 *)(local_f0 + 0x24) = 1;
      if ((p_Var1 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      plVar7 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
      uVar9 = (**(code **)(*(long *)param_1[0x1d] + 0x20))((long *)param_1[0x1d]);
      (**(code **)(*param_1 + 0x150))(&local_f0,param_1);
      (**(code **)(*plVar7 + 0x50))
                (plVar7,uVar9,*(undefined8 *)(local_f0 + 0x28),*(undefined8 *)(local_f0 + 0x2a));
      p_Var1 = (__shared_weak_count *)CONCAT44(uStack_e4,local_e8);
      if ((p_Var1 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      (**(code **)(*param_1 + 0x150))(auStack_148,param_1);
      (**(code **)(*param_1 + 0x178))(param_1,auStack_148);
      if ((local_140 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_140 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)local_140 + 0x10))(local_140);
        std::__ndk1::__shared_weak_count::__release_weak(local_140);
      }
      uVar9 = 1;
      goto LAB_0032c4f8;
    }
    if ((DAT_005267c0 & 0xe) != 0) {
      FUN_0032a470(&local_88,param_1);
      p_Var1 = (__shared_weak_count *)(ulong)(local_88 >> 1);
      pvVar3 = (void *)((ulong)&local_88 | 1);
      if ((local_88 & 1) != 0) {
        p_Var1 = p_Stack_80;
        pvVar3 = local_78;
      }
      FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,2,
                   "GuardianMapDataMgr::SetActiveGuardianValid: Stage is invalid. anchorUuid = {}",
                   0x4d,pvVar3,p_Var1);
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
    }
  }
  else {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
    if (lVar8 != 0) goto LAB_0032be68;
LAB_0032bf80:
    if ((DAT_005267c0 & 0xe) != 0) {
      arvr::logging::log(2,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "GuardianMapDataMgr::SetActiveGuardianValid: active guardian is null.",0x44
                        );
    }
  }
  uVar9 = 0;
LAB_0032c4f8:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}


