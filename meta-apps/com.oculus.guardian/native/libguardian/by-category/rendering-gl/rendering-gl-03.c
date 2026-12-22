// rendering-gl part 3 of 6. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0034760c  GuardianRender::TrackBufferResolution  [checklist]
//   00347718  GuardianRender::UpdateRenderState  [checklist]
//   003481dc  GuardianRender::ClearAndSetFramebuffer  [checklist]
//   00348304  GuardianRender::RenderContent  [checklist]
//   00348810  GuardianRender::SubmitFrame  [checklist]
//   003490bc  GuardianRender::UpdateStationaryMeshes  [checklist]
//   0034938c  GuardianRender::UpdateSurfaceMeshes  [checklist]
//   003493f4  GuardianRender__FUN_003493f4  [neighbor]
//   003494a0  GuardianRender__FUN_003494a0  [neighbor]
//   00349518  GuardianRender__FUN_00349518  [neighbor]
//   00349d18  GuardianRender__FUN_00349d18  [neighbor]
//   00349f40  GuardianRender__FUN_00349f40  [neighbor]
//   00349fd8  GuardianRender__FUN_00349fd8  [neighbor]
//   0034a050  GuardianRender__FUN_0034a050  [neighbor]
//   0034a1b0  GuardianRender__FUN_0034a1b0  [neighbor]
//   0034a754  GuardianRender__FUN_0034a754  [neighbor]
//   0034a7b4  GuardianRender__FUN_0034a7b4  [neighbor]
//   0034a7e4  GuardianRender__FUN_0034a7e4  [neighbor]
//   0034a8a0  GuardianRender::Dtor  [checklist]
//   0034ab0c  GuardianRender::DestroyMrSession  [checklist]
//   0034aba8  GuardianRender__FUN_0034aba8  [neighbor]
//   0034abb0  GuardianRender::WaitForFrameConsumed  [checklist]
//   0034acb8  GuardianRender::Suspend  [checklist]
//   0034ad6c  GuardianRender::SuspendWithEmptyFrame  [checklist]
//   0034ae94  GuardianRender::Resume  [checklist]
//   003a3978  GuardianRender::InitOpenXrManager  [checklist]
//   003c97ac  GuardianRender::DumpVisibilityState  [checklist]
//   00309b6c  GuardianSwapchain::Create  [checklist]
//   00309d9c  GuardianSwapchain::GetImageTexture  [checklist]
//   00309f38  GuardianSwapchain::Destroy  [checklist]
//   00309fa8  GuardianSwapchain::AcquireAndWait  [checklist]
//   0030a130  GuardianSwapchain::Release  [checklist]
//   003ca328  GuardianVisibilityMgr::UpdateFrame  [checklist]
//   003cc588  GuardianWall::AddVisibleHoleIndexes  [checklist]
//   003cce3c  GuardianWall__FUN_003cce3c  [neighbor]
//   003cce78  GuardianWall__FUN_003cce78  [neighbor]
//   003cced0  GuardianWall__FUN_003cced0  [neighbor]
//   003cd110  GuardianWall__FUN_003cd110  [neighbor]
//   003cd278  GuardianWall::BuildFromPoints  [checklist]
//   003cdebc  GuardianWall::GetWorldFromTexU  [checklist]
//   003ce008  GuardianWall::Draw  [checklist]
//   00463468  HandleManagedObjectAutomatic  [symbol]
//   0049aafc  InitGoogleLogging  [symbol]
//   0049cf84  InitGoogleLoggingUtilities  [symbol]
//   0049cdb8  IsGoogleLoggingInitialized  [symbol]
//   00348fc8  PlayspaceScan::GetScanGridSettings  [checklist]
//   0033f99c  PlayspaceScanRenderer::InitGl  [checklist]
//   0033fb20  PlayspaceScanRenderer::Draw  [checklist]
//   0033fd44  PlayspaceScanRenderer::ShutdownGlResources  [checklist]
//   0047064c  ReadResponse<MrPlayspaceScanGridSettings>  [symbol]
//   0046cf24  ReadResponse<mr::MrPassthroughNamedShaderResponse>  [symbol]
//   0047112c  ReadResponse<mr::MrPlayspaceScanResponse>  [symbol]
//   0046ccb0  SerializeRPCRequest<mr::MrPassthroughNamedShaderRequest>  [symbol]
//   00474a18  SerializeRPCRequest<mr::MrTriangleMeshCreateRequest>  [symbol]
//   00475330  SerializeRPCRequest<mr::MrTriangleMeshImmutableCreateRequest_Client>  [symbol]
//   00475c48  SerializeRPCRequest<mr::MrTriangleMeshUpdateDataRequest_Client>  [symbol]
//   0049d250  SetVLOGLevel  [symbol]

// ==== 0034760c  FUN_0034760c  size=268

void FUN_0034760c(long param_1,long param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar3 = *(int *)(param_2 + 0xc62c);
  *(int *)(param_1 + 0x41a4c) = iVar3;
  if (iVar3 == *(int *)(param_1 + 0x41a48)) {
    cVar4 = *(char *)(param_1 + 0x1a83e);
    if (cVar4 == *(char *)(param_1 + 0x1a83f)) {
      return;
    }
  }
  else {
    pcVar2 = "Low";
    if (iVar3 != 1) {
      pcVar2 = "Normal";
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Buffer resolution changed to: %s",pcVar2);
    *(int *)(param_1 + 0x41a48) = *(int *)(param_1 + 0x41a4c);
    iVar3 = *(int *)(param_1 + 0x18);
    uVar6 = 0xb4;
    if (iVar3 != 1) {
      uVar6 = 0x100;
    }
    uVar5 = 0x2d0;
    if (iVar3 != 1) {
      uVar5 = 0x400;
    }
    uVar1 = 0x640;
    if (iVar3 != 4) {
      uVar1 = uVar5;
    }
    uVar5 = 0x280;
    if (*(int *)(param_1 + 0x41a4c) != 0) {
      uVar5 = 0xa0;
      uVar1 = uVar6;
    }
    *(undefined4 *)(param_1 + 0x1a910) = uVar1;
    *(undefined4 *)(param_1 + 0x1a914) = uVar5;
    cVar4 = *(char *)(param_1 + 0x1a83e);
    if (cVar4 == *(char *)(param_1 + 0x1a83f)) goto LAB_00347704;
  }
  *(char *)(param_1 + 0x1a83f) = cVar4;
LAB_00347704:
  FUN_0034644c(param_1);
  return;
}


// ==== 00347718  FUN_00347718  size=2392

void FUN_00347718(long param_1,int *param_2)

{
  long *plVar1;
  ulong *puVar2;
  long lVar3;
  long lVar4;
  char cVar5;
  char cVar6;
  long lVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  undefined8 uVar13;
  ulong uVar14;
  void *pvVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined4 *puVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  int *piVar24;
  long lVar25;
  undefined4 *puVar26;
  long *plVar27;
  long lVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  undefined4 uVar34;
  float *local_170;
  float *local_168;
  float *pfStack_160;
  float local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  float local_148;
  undefined8 local_140;
  undefined8 *puStack_138;
  undefined8 *local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 *puStack_f8;
  undefined8 local_f0;
  undefined8 *puStack_e8;
  undefined8 *local_e0;
  undefined8 uStack_d8;
  undefined8 *local_c0;
  undefined8 uStack_b8;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_80;
  
  lVar7 = tpidr_el0;
  local_80 = *(long *)(lVar7 + 0x28);
  plVar27 = (long *)(param_1 + 0x1a8b0);
  uVar12 = ATrace_isEnabled();
  if ((uVar12 & 1) != 0) {
    ATrace_beginSection("GuardianRender::UpdateRenderState");
  }
  iVar11 = *param_2;
  cVar5 = *(char *)((long)param_2 + 0xc47f);
  cVar6 = *(char *)((long)param_2 + 0xc481);
  if ((iVar11 == *(int *)(param_1 + 0x1a878)) && ((*(byte *)(param_1 + 0x1a6f9) & 1) == 0)) {
    bVar9 = false;
    bVar8 = false;
  }
  else {
    bVar9 = false;
    *(undefined4 *)(param_1 + 0x1a6f9) = 0;
    if (cVar5 == '\0' && cVar6 != '\0') {
      fVar29 = (float)param_2[0x3105] - *(float *)(param_1 + 0x1a8f8);
      fVar31 = (float)param_2[0x3107] - *(float *)(param_1 + 0x1a900);
      if ((3.0 - *(float *)(param_1 + 0x1a904) <= SQRT(fVar29 * fVar29 + 0.0 + fVar31 * fVar31)) ||
         (dVar30 = (double)FUN_003e1e78(), 1.0 < dVar30 - (double)*(float *)(param_1 + 0x1a908))) {
        dVar30 = (double)FUN_003e1e78();
        *(float *)(param_1 + 0x1a908) = (float)dVar30;
        bVar9 = true;
      }
      else {
        bVar9 = false;
      }
    }
    uVar10 = ATrace_isEnabled();
    if ((uVar10 & 1) != 0) {
      ATrace_beginSection("GuardianRender::UpdateGuardianPolygons");
    }
    FUN_002e53c8(plVar27);
    FUN_002e53c8();
    FUN_002cec8c(&local_c0,param_2 + 0x3108);
    uStack_b8 = (undefined8 *)CONCAT44(param_2[0x310c],(undefined4)uStack_b8);
    uStack_a8 = CONCAT44(param_2[0x310d],(undefined4)uStack_a8);
    uStack_98 = CONCAT44(param_2[0x310e],(undefined4)uStack_98);
    puStack_138 = uStack_b8;
    local_140 = local_c0;
    uStack_128 = uStack_a8;
    local_130 = local_b0;
    uStack_118 = uStack_98;
    local_120 = local_a0;
    uStack_108 = uStack_88;
    uStack_110 = uStack_90;
    puVar32 = local_c0;
    puVar33 = local_b0;
    FUN_003493f4(&local_100,&local_140);
    if (0 < param_2[4]) {
      lVar25 = 0;
      iVar23 = 0;
      do {
        local_c0 = (undefined8 *)0x0;
        uStack_b8 = (undefined8 *)0x0;
        local_b0 = (undefined8 *)0x0;
        FUN_0031a420(plVar27,&local_c0);
        if (local_c0 != (undefined8 *)0x0) {
          uStack_b8 = local_c0;
          operator_delete(local_c0);
        }
        local_c0 = (undefined8 *)0x0;
        uStack_b8 = (undefined8 *)0x0;
        local_b0 = (undefined8 *)0x0;
        FUN_0031a420(param_1 + 0x1a8c8,&local_c0);
        if (local_c0 != (undefined8 *)0x0) {
          uStack_b8 = local_c0;
          operator_delete(local_c0);
        }
        iVar16 = param_2[lVar25 + 0x85];
        if (0 < iVar16) {
          lVar3 = *plVar27;
          lVar4 = *(long *)(param_1 + 0x1a8c8);
          lVar28 = 0;
          lVar17 = (*(long *)(param_1 + 0x1a8b8) - lVar3 >> 3) * -0x5555555555555555 + -1;
          lVar18 = lVar3 + lVar17 * 0x18;
          plVar1 = (long *)(lVar18 + 8);
          lVar21 = (*(long *)(param_1 + 0x1a8d0) - lVar4 >> 3) * -0x5555555555555555 + -1;
          lVar22 = lVar4 + lVar21 * 0x18;
          puVar2 = (ulong *)(lVar22 + 8);
          piVar24 = param_2 + (long)iVar23 * 3 + 0x105;
          do {
            local_c0 = *(undefined8 **)piVar24;
            uStack_b8 = (undefined8 *)CONCAT44(uStack_b8._4_4_,piVar24[2]);
            puVar19 = (undefined8 *)*plVar1;
            if (puVar19 == *(undefined8 **)(lVar18 + 0x10)) {
              FUN_002ce73c(lVar3 + lVar17 * 0x18,&local_c0);
            }
            else {
              *(int *)(puVar19 + 1) = piVar24[2];
              *puVar19 = local_c0;
              *plVar1 = (long)puVar19 + 0xc;
            }
            uVar34 = FUN_002e4894(&local_100,&local_c0);
            local_140 = (undefined8 *)CONCAT44((int)puVar32,uVar34);
            puStack_138 = (undefined8 *)CONCAT44(puStack_138._4_4_,(int)puVar33);
            puVar19 = (undefined8 *)*puVar2;
            if (puVar19 < *(undefined8 **)(lVar22 + 0x10)) {
              *(int *)(puVar19 + 1) = (int)puVar33;
              *puVar19 = local_140;
              *puVar2 = (long)puVar19 + 0xc;
            }
            else {
              FUN_002d9200(lVar4 + lVar21 * 0x18,&local_140);
            }
            iVar16 = param_2[lVar25 + 0x85];
            lVar28 = lVar28 + 1;
            piVar24 = piVar24 + 3;
          } while (lVar28 < iVar16);
        }
        lVar25 = lVar25 + 1;
        iVar23 = iVar16 + iVar23;
      } while (lVar25 < param_2[4]);
    }
    if ((uVar10 & 1) != 0) {
      ATrace_endSection();
    }
    FUN_003490bc(param_2[1],param_2[3],(float)bVar9,param_1);
    FUN_0034938c(param_1);
    FUN_00305bb4(param_1 + 0x20,param_2 + 1,param_1 + 0x1a8c8);
    FUN_002da95c(param_1 + 0xdd8);
    if (*(char *)((long)param_2 + 0xc482) == '\0') {
      uVar10 = param_2[0x3122];
      if ((-1 < (int)uVar10) &&
         ((int)uVar10 <
          (int)((ulong)(*(long *)(param_1 + 0x1a8d0) - *(long *)(param_1 + 0x1a8c8)) >> 3) *
          -0x55555555)) {
        FUN_003cd278(param_1 + 0xda8,*(long *)(param_1 + 0x1a8c8) + (ulong)uVar10 * 0x18);
      }
    }
    uVar14 = (**(code **)(**(long **)(param_1 + 0x1900) + 600))();
    if ((uVar14 & 1) != 0) {
      (**(code **)(**(long **)(param_1 + 0x1900) + 0x88))(*(long **)(param_1 + 0x1900),0x14,0x14);
    }
    (**(code **)(**(long **)(param_1 + 0x1900) + 0x80))();
    bVar8 = true;
    *(int *)(param_1 + 0x1a878) = iVar11;
  }
  iVar11 = param_2[0x3123];
  if (iVar11 != *(int *)(param_1 + 0x1a87c)) {
    (**(code **)**(undefined8 **)(param_1 + 0x1918))
              (*(undefined8 **)(param_1 + 0x1918),param_2 + 0x3124);
    *(int *)(param_1 + 0x1a87c) = iVar11;
  }
  local_140 = (undefined8 *)0x0;
  puStack_138 = (undefined8 *)0x0;
  local_130 = (undefined8 *)0x0;
  uVar13 = FUN_002cd194();
  FUN_003494a0(uVar13,&local_140);
  FUN_002cda18(param_1 + 0x1780,&local_140);
  uVar14 = FUN_002fcfc0();
  if ((uVar14 & 1) != 0) {
    FUN_00317c04(&local_c0,*(undefined8 *)(param_1 + 0x1a5c8),
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",0x6af);
    local_100 = (undefined4 *)0x0;
    puStack_f8 = (undefined4 *)0x0;
    local_f0 = 0;
    uVar13 = FUN_002d4c9c();
    FUN_002d6d04(uVar13,&local_100);
    uVar13 = FUN_002cf1fc();
    FUN_002d0428(uVar13,&local_100);
    FUN_002d7dd8(param_1 + 0x1640,uStack_b8,*(undefined8 *)(param_1 + 0x1a5d0),&local_100);
    FUN_0034d90c(&local_100);
    FUN_00317c80(&local_c0);
  }
  FUN_00305930(param_1 + 0x20,param_1 + 0x1a8c8);
  if (!bVar8) goto LAB_00348024;
  uVar10 = FUN_0034536c(param_1);
  if (bVar9 || (uVar10 & 1) != 0) {
    uVar14 = FUN_0034536c(param_1);
    if ((uVar14 & 1) == 0) {
      plVar27 = (long *)(param_1 + 0x1a8e0);
    }
    else {
      plVar27 = (long *)(*plVar27 + (long)param_2[0x3122] * 0x18);
    }
    uStack_a8 = 0;
    local_b0 = (undefined8 *)0x0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_b8 = (undefined8 *)0x0;
    local_c0 = (undefined8 *)0x0;
    local_154 = *(float *)(param_1 + 0x1a930) / 3.0;
    if (*(float *)(param_1 + 0x1a930) <= 0.0) {
      local_154 = 0.026666665;
    }
    FUN_0034bb44(&local_c0,(plVar27[1] - *plVar27 >> 2) * -0x5555555555555555 + 1);
    puVar20 = (undefined4 *)plVar27[1];
    if (puVar20 != (undefined4 *)*plVar27) {
      lVar25 = 0;
      uVar14 = 0;
      puVar20 = (undefined4 *)*plVar27;
      do {
        local_100 = (undefined4 *)
                    CONCAT44(((undefined4 *)((long)puVar20 + lVar25))[2],
                             *(undefined4 *)((long)puVar20 + lVar25));
        if (uStack_b8 == local_b0) {
          FUN_0034bd68(&local_c0,&local_100);
        }
        else {
          *uStack_b8 = local_100;
          uStack_b8 = uStack_b8 + 1;
        }
        puVar20 = (undefined4 *)*plVar27;
        uVar14 = uVar14 + 1;
        lVar25 = lVar25 + 0xc;
      } while (uVar14 < (ulong)((plVar27[1] - (long)puVar20 >> 2) * -0x5555555555555555));
    }
    local_100 = (undefined4 *)CONCAT44(puVar20[2],*puVar20);
    if (uStack_b8 == local_b0) {
      FUN_0034bd68(&local_c0,&local_100);
    }
    else {
      *uStack_b8 = local_100;
      uStack_b8 = uStack_b8 + 1;
    }
    puStack_e8 = (undefined8 *)0x0;
    local_f0 = 0;
    uStack_d8 = 0;
    local_e0 = (undefined8 *)0x0;
    puStack_f8 = (undefined4 *)0x0;
    local_100 = (undefined4 *)0x0;
    FUN_0034bebc(&local_c0,&local_100,&local_154,&local_150);
    puVar32 = puStack_e8;
    puVar33 = local_e0;
    while (puVar19 = puVar33, puVar19 != puVar32) {
      puVar33 = puVar19 + -3;
      pvVar15 = (void *)*puVar33;
      if (pvVar15 != (void *)0x0) {
        puVar19[-2] = pvVar15;
        operator_delete(pvVar15);
      }
    }
    local_e0 = puVar32;
    FUN_0034cbb8(uStack_a8,local_a0,&puStack_e8,&local_154,&local_150);
    local_168 = (float *)0x0;
    pfStack_160 = (float *)0x0;
    local_170 = (float *)0x0;
    FUN_0034bc54(&local_170,(long)puStack_f8 - (long)local_100 >> 3);
    puVar20 = puStack_f8;
    if (local_100 != puStack_f8) {
      uVar34 = *(undefined4 *)(*plVar27 + 4);
      puVar26 = local_100;
      do {
        local_150 = *puVar26;
        local_148 = (float)puVar26[1];
        uStack_14c = uVar34;
        if (local_168 < pfStack_160) {
          local_168[2] = local_148;
          *(ulong *)local_168 = CONCAT44(uVar34,local_150);
          local_168 = local_168 + 3;
        }
        else {
          FUN_002d9200(&local_170,&local_150);
        }
        puVar26 = puVar26 + 2;
      } while (puVar26 != puVar20);
    }
    FUN_002e5390(&puStack_e8);
    if (local_100 != (undefined4 *)0x0) {
      puStack_f8 = local_100;
      operator_delete(local_100);
    }
    FUN_002e5390(&uStack_a8);
    if (local_c0 != (undefined8 *)0x0) {
      uStack_b8 = local_c0;
      operator_delete(local_c0);
    }
    if (*(long *)(param_1 + 0x1a818) == 0) {
      uVar10 = 0;
    }
    else {
      uVar14 = ATrace_isEnabled();
      if ((uVar14 & 1) != 0) {
        ATrace_beginSection("MrFreespaceSetGuardianBoundary");
      }
      local_c0 = (undefined8 *)((ulong)local_c0 & 0xffffffff00000000);
      iVar11 = (int)((ulong)((long)local_168 - (long)local_170) >> 2) * -0x55555555;
      uVar10 = MrFreespaceSetGuardianBoundary
                         (*(MrFreespaceFeature_T **)(param_1 + 0x1a818),iVar11,local_170,
                          (int *)&local_c0);
      if ((int)uVar10 < 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "MrFreespaceSetGuardianBoundary failed, error code: %d",uVar10);
      }
      else if ((int)local_c0 != iVar11) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "MrFreespaceSetGuardianBoundary: only %d out of %d points accepted",
                     (ulong)local_c0 & 0xffffffff,iVar11);
      }
      uVar10 = ~uVar10 >> 0x1f;
      if ((uVar14 & 1) != 0) {
        ATrace_endSection();
      }
    }
    if (local_170 != (float *)0x0) {
      local_168 = local_170;
      operator_delete(local_170);
    }
    if (uVar10 == 0) goto LAB_00348024;
  }
  else {
    if (*(long *)(param_1 + 0x1a818) == 0) goto LAB_00348024;
    uVar14 = ATrace_isEnabled();
    if ((uVar14 & 1) != 0) {
      ATrace_beginSection("MrFreespaceSetGuardianBoundary");
    }
    iVar11 = MrFreespaceSetGuardianBoundary
                       (*(MrFreespaceFeature_T **)(param_1 + 0x1a818),0,(float *)0x0,(int *)0x0);
    if (iVar11 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "MrFreespaceSetGuardianBoundary(nullptr) failed, error code: %d",iVar11);
    }
    if ((uVar14 & 1) != 0) {
      ATrace_endSection();
    }
    if (iVar11 < 0) goto LAB_00348024;
  }
  uVar14 = ATrace_isEnabled();
  if ((uVar14 & 1) != 0) {
    ATrace_beginSection("SendPlayspaceScanRenderingTelemetry");
  }
  FUN_0033fb0c(*(undefined8 *)(param_1 + 0x1638));
  if ((uVar14 & 1) != 0) {
    ATrace_endSection();
  }
LAB_00348024:
  FUN_0034d898(&local_140);
  if ((uVar12 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar7 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003481dc  FUN_003481dc  size=268

void FUN_003481dc(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianRender::ClearFrameBufferAndSetCurrent");
  }
  FUN_00309f8c(param_2);
  uVar4 = FUN_0030a2d4();
  if ((uVar4 & 1) == 0) {
    glDisable(0xb71);
  }
  else {
    glDepthMask(1);
    glEnable(0xb71);
    glDepthFunc(0x201);
  }
  uVar1 = FUN_0030a2e0(param_2);
  uVar2 = FUN_0030a2f8(param_2);
  glViewport(0,0,uVar1,uVar2);
  uVar1 = FUN_0030a2e0(param_2);
  uVar2 = FUN_0030a2f8(param_2);
  glScissor(0,0,uVar1,uVar2);
  glClearColor(0,0,0,0);
  uVar4 = FUN_0030a2d4();
  if ((uVar4 & 1) == 0) {
    glClear(0x4000);
  }
  else {
    glClear(0x4100);
  }
  glEnable(0xbe2);
  glBlendFunc(0x302,0x303);
  if ((uVar3 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}


// ==== 00348304  FUN_00348304  size=1144

void FUN_00348304(long param_1,long param_2,long param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  long *local_e0;
  __shared_weak_count *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianRender::RenderGuardianContent");
  }
  glBlendFuncSeparate(0x302,0x303,1,0x303);
  uStack_a8 = *(undefined8 *)(param_2 + 0xc428);
  local_b0 = *(undefined8 *)(param_2 + 0xc420);
  local_98 = *(undefined4 *)(param_2 + 0xc438);
  local_a0 = *(undefined8 *)(param_2 + 0xc430);
  puVar1 = (undefined4 *)(param_1 + 0x1a91c);
  if (0.0 < *(float *)(param_2 + 0xc5ac)) {
    local_c0 = 0;
    local_b8 = 0;
    uStack_c8 = 0x3f80000000000000;
    local_d0 = 0;
    FUN_00305dbc(param_1 + 0x20,param_2,param_3,*puVar1,param_4,&local_d0);
  }
  if (0.0 < *(float *)(param_2 + 0xc5b4)) {
    if (*(int *)(param_1 + 0x1a938) < 1) {
      (**(code **)(**(long **)(param_1 + 0x1908) + 0x18))(&local_e0);
      uVar4 = (**(code **)(*local_e0 + 0x70))();
      local_c0 = 0;
      uStack_c8 = 0x3f80000000000000;
      local_d0 = 0;
      local_b8 = 0;
      FUN_00305dc4(param_1 + 0x20,uVar4,param_2,param_3,*puVar1,param_4,&local_d0);
    }
    else {
      fVar9 = *(float *)(param_1 + 0x1a92c);
      fVar7 = *(float *)(param_1 + 0x1a930);
      fVar8 = *(float *)(param_1 + 0x1a928);
      (**(code **)(**(long **)(param_1 + 0x1908) + 0x18))(&local_e0);
      uVar4 = (**(code **)(*local_e0 + 0x70))();
      local_c0 = 0;
      uStack_c8 = 0x3f80000000000000;
      local_d0 = 0;
      local_b8 = 0;
      FUN_00305e70(fVar8 + fVar7 * 0.5,fVar9 + fVar7 * 0.5,fVar7 + fVar7,param_1 + 0x20,uVar4,
                   param_2,param_3,*puVar1,param_4,&local_d0);
    }
    if ((local_d8 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_d8 + 0x10))(local_d8);
      std::__ndk1::__shared_weak_count::__release_weak(local_d8);
    }
    FUN_00305f4c(param_1 + 0x20,param_2,param_3,*puVar1,param_4,&local_b0);
  }
  if ((*(char *)(param_2 + 0xc47f) == '\0') ||
     ((0.0 < *(float *)(param_2 + 0xc5b0) &&
      (FUN_00306040(param_1 + 0x20,param_2,param_3,*puVar1,param_4,&local_b0),
      *(char *)(param_2 + 0xc47f) == '\0')))) {
    local_c0 = 0;
    local_b8 = 0;
    uStack_c8 = 0x3f80000000000000;
    local_d0 = 0;
    FUN_00306134(param_1 + 0x20,param_2,param_3,*puVar1,param_4,&local_d0);
    local_c0 = 0;
    uStack_c8 = 0x3f80000000000000;
    local_d0 = 0;
    local_b8 = 0;
    (**(code **)(**(long **)(param_1 + 0x1900) + 0xa0))
              (*(long **)(param_1 + 0x1900),param_2,param_3,*puVar1,param_4,&local_d0);
  }
  else {
    local_c0 = 0;
    uStack_c8 = 0x3f80000000000000;
    local_d0 = 0;
    local_b8 = 0;
    (**(code **)(**(long **)(param_1 + 0x1900) + 0xa0))
              (*(long **)(param_1 + 0x1900),param_2,param_3,*puVar1,param_4,&local_d0);
    FUN_003ce008(param_1 + 0xda8,param_2,param_3,*puVar1,param_4,&local_b0);
  }
  uVar6 = FUN_00349518(param_1);
  if ((uVar6 & 1) != 0) {
    local_d0 = *(undefined8 *)(param_3 + 0x170);
    uStack_c8 = CONCAT44(uStack_c8._4_4_,*(undefined4 *)(param_3 + 0x178));
    FUN_0033fb20(*(undefined8 *)(param_2 + 0xc5c8),*(undefined8 *)(param_1 + 0x1638),&local_d0,
                 *puVar1,param_4);
  }
  local_c0 = 0;
  uStack_c8 = 0x3f80000000000000;
  local_d0 = 0;
  local_b8 = 0;
  (**(code **)(**(long **)(param_1 + 0x1900) + 0xa8))
            (*(long **)(param_1 + 0x1900),param_2,param_3,*puVar1,param_4,&local_d0);
  uVar6 = (**(code **)(**(long **)(param_1 + 0x1900) + 600))();
  if ((uVar6 & 1) != 0) {
    local_c0 = 0;
    uStack_c8 = 0x3f80000000000000;
    local_d0 = 0;
    local_b8 = 0;
    (**(code **)(**(long **)(param_1 + 0x1900) + 0x90))
              (*(long **)(param_1 + 0x1900),param_2,param_3,*puVar1,param_4,&local_d0);
  }
  uVar6 = FUN_002fcfc0();
  if ((uVar6 & 1) != 0) {
    glDisable(0xb71);
    uStack_c8 = 0x3f80000000000000;
    local_d0 = 0;
    local_c0 = 0;
    local_b8 = 0;
    FUN_002d8ad4(param_1 + 0x1640,param_2,param_3,*puVar1,param_4,&local_d0);
    glEnable(0xb71);
  }
  uStack_c8 = 0x3f80000000000000;
  local_d0 = 0;
  local_c0 = 0;
  local_b8 = 0;
  FUN_002ce068(param_1 + 0x1780,param_2,param_3,*puVar1,param_4,&local_d0);
  if ((uVar3 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00348810  FUN_00348810  size=908

undefined8 FUN_00348810(double param_1,long param_2,long param_3,uint param_4,undefined8 param_5)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 local_1ba8;
  undefined8 uStack_1ba0;
  long local_1b98;
  undefined4 local_1b90;
  uint uStack_1b8c;
  undefined8 *local_1b88;
  undefined8 local_1b80 [16];
  undefined4 local_1b00 [8];
  undefined4 local_1ae0 [2];
  long local_1ad8;
  undefined4 local_1ad0;
  undefined8 local_1acc;
  undefined1 auStack_1ac0 [8];
  undefined1 auStack_1ab8 [12];
  undefined8 local_1aac [3];
  undefined1 auStack_1a90 [8];
  undefined1 auStack_1a88 [8];
  undefined8 uStack_1a80;
  undefined8 local_1a78 [13];
  undefined4 local_1a10;
  undefined8 local_1a0c;
  undefined1 auStack_1a00 [8];
  undefined1 auStack_19f8 [8];
  undefined4 uStack_19f0;
  undefined8 local_19ec;
  undefined1 auStack_19e4 [12];
  undefined8 auStack_19d8 [11];
  long local_1980 [800];
  long local_80;
  
  lVar3 = tpidr_el0;
  local_80 = *(long *)(lVar3 + 0x28);
  lVar12 = **(long **)(param_2 + 0x18e0);
  if (lVar12 == 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "SubmitFrame: ovr_ == nullptr");
  }
  else {
    uVar7 = ATrace_isEnabled();
    if ((uVar7 & 1) != 0) {
      ATrace_beginSection("GuardianRender::SubmitFrame");
    }
    lVar9 = 0;
    puVar10 = local_1b00;
    do {
      *(undefined4 **)((long)local_1b80 + lVar9) = puVar10;
      uVar11 = *(undefined8 *)(lVar12 + 8);
      lVar9 = lVar9 + 8;
      *puVar10 = 0;
      *(undefined4 **)(puVar10 + 2) = puVar10 + 0x5c;
      *(undefined8 *)(puVar10 + 4) = 0;
      puVar10[0x5c] = 0x3b9b6a29;
      *(undefined4 **)(puVar10 + 0x5e) = puVar10 + 100;
      *(undefined8 *)(puVar10 + 0x62) = 1;
      *(undefined8 *)(puVar10 + 0x60) = 1;
      puVar10[100] = 0x3b9c73c9;
      *(undefined8 *)(puVar10 + 0x66) = 0;
      *(undefined8 *)(puVar10 + 0x68) = 0xffffffff7fffffff;
      *(undefined8 *)(puVar10 + 6) = uVar11;
      puVar10 = puVar10 + 0x6a;
    } while (lVar9 != 0x80);
    if (0 < (int)param_4) {
      uVar14 = 0;
      do {
        lVar9 = 0;
        plVar13 = (long *)(param_3 + uVar14 * 0x30);
        lVar15 = plVar13[4];
        local_1b00[uVar14 * 0x6a] = 0x23;
        local_1ae0[uVar14 * 0x6a] = 2;
        (&local_1ad8)[uVar14 * 0x35] = (long)(&local_1ad0 + uVar14 * 0x6a);
        local_1980[uVar14 * 0x35 + 1] = lVar15;
        local_1980[uVar14 * 0x35] = lVar15;
        local_1980[uVar14 * 0x35 + 4] = plVar13[5];
        bVar6 = true;
        do {
          bVar4 = bVar6;
          lVar5 = lVar9 * 0x60 + uVar14 * 0x1a8 + -0x1b00;
          lVar15 = lVar12 + lVar9 * 0x40;
          (&local_1ad0)[uVar14 * 0x6a + lVar9 * 0x18] = 0x30;
          *(undefined8 *)(&stack0xffffffffffffe53c + lVar5 + 0x1b00) = 0;
          (&local_1acc)[uVar14 * 0x35 + lVar9 * 0xc] = 0;
          *(undefined8 *)(auStack_1ab8 + lVar5 + 0x1b04) = 0;
          *(undefined8 *)(auStack_1ac0 + lVar5 + 0x1b04) = 0;
          local_1aac[uVar14 * 0x35 + lVar9 * 0xc + 1] = 0;
          local_1aac[uVar14 * 0x35 + lVar9 * 0xc] = 0;
          *(undefined8 *)(&stack0xffffffffffffe56c + lVar5 + 0x1b00) = 0;
          local_1aac[uVar14 * 0x35 + lVar9 * 0xc + 2] = 0;
          *(undefined8 *)(auStack_1a88 + lVar5 + 0x1b04) = 0;
          *(undefined8 *)(auStack_1a90 + lVar5 + 0x1b04) = 0;
          local_1a78[uVar14 * 0x35 + lVar9 * 0xc] = 0;
          (&uStack_1a80)[uVar14 * 0x35 + lVar9 * 0xc] = 0;
          uVar11 = *(undefined8 *)(lVar15 + 0x44);
          uVar17 = *(undefined8 *)(lVar15 + 0x40);
          uVar16 = *(undefined8 *)(lVar15 + 0x38);
          local_1aac[uVar14 * 0x35 + lVar9 * 0xc] = *(undefined8 *)(lVar15 + 0x4c);
          *(undefined8 *)(auStack_1ab8 + lVar5 + 0x1b04) = uVar11;
          *(undefined8 *)(auStack_1ab8 + lVar5 + 0x1b00) = uVar17;
          *(undefined8 *)(auStack_1ac0 + lVar5 + 0x1b00) = uVar16;
          uVar11 = *(undefined8 *)(lVar15 + 0x54);
          local_1aac[uVar14 * 0x35 + lVar9 * 0xc + 2] = *(undefined8 *)(lVar15 + 0x5c);
          local_1aac[uVar14 * 0x35 + lVar9 * 0xc + 1] = uVar11;
          plVar1 = plVar13;
          if (!bVar4 && *(char *)(param_2 + 0x1a7ac) == '\0') {
            plVar1 = plVar13 + 1;
          }
          lVar15 = *plVar1;
          *(undefined8 *)(auStack_1a90 + lVar5 + 0x1b00) = *(undefined8 *)(lVar15 + 0x40);
          *(undefined8 *)(auStack_1a88 + lVar5 + 0x1b00) = 0;
          *(undefined4 *)(&uStack_1a80 + uVar14 * 0x35 + lVar9 * 0xc) =
               *(undefined4 *)(lVar15 + 0x2c);
          *(undefined4 *)((long)local_1a78 + lVar5 + 0x1afc) = *(undefined4 *)(lVar15 + 0x30);
          uVar2 = 0;
          if (*(int *)(lVar15 + 0x38) != 1) {
            uVar2 = (int)lVar9;
          }
          *(undefined4 *)(local_1a78 + uVar14 * 0x35 + lVar9 * 0xc) = uVar2;
          uVar8 = FUN_0030a2d4();
          if ((uVar8 & 1) != 0) {
            lVar15 = lVar9 * 0x40 + uVar14 * 0x1a8 + -0x1b00;
            (&local_1a10)[uVar14 * 0x6a + lVar9 * 0x10] = 0x3b9af110;
            *(undefined8 *)(auStack_19f8 + lVar15 + 0x1b04) = 0;
            *(undefined8 *)(auStack_1a00 + lVar15 + 0x1b04) = 0;
            *(undefined8 *)(&stack0xffffffffffffe5fc + lVar15 + 0x1b00) = 0;
            (&local_1a0c)[uVar14 * 0x35 + lVar9 * 8] = 0;
            auStack_19d8[uVar14 * 0x35 + lVar9 * 8] = 0;
            *(undefined8 *)(auStack_19e4 + lVar15 + 0x1b04) = 0;
            *(undefined8 *)(auStack_19e4 + lVar15 + 0x1b00) = 0;
            (&local_19ec)[uVar14 * 0x35 + lVar9 * 8] = 0;
            plVar1 = plVar13 + 2;
            if (!bVar4 && *(char *)(param_2 + 0x1a7ac) == '\0') {
              plVar1 = plVar13 + 3;
            }
            uVar11 = *(undefined8 *)(*plVar1 + 0x40);
            *(int *)(auStack_19e4 + lVar15 + 0x1afc) = (int)lVar9;
            *(undefined8 *)(auStack_1a00 + lVar15 + 0x1b00) = uVar11;
            *(undefined8 *)(auStack_19f8 + lVar15 + 0x1b00) = 0;
            uVar2 = *(undefined4 *)(param_2 + 0x1a910);
            auStack_19d8[uVar14 * 0x35 + lVar9 * 8] = 0x412000003dcccccd;
            *(undefined8 *)(auStack_19e4 + lVar15 + 0x1b04) = 0x3f80000000000000;
            (&uStack_19f0)[uVar14 * 0x6a + lVar9 * 0x10] = uVar2;
            *(undefined4 *)(&local_19ec + uVar14 * 0x35 + lVar9 * 8) = uVar2;
          }
          lVar9 = 1;
          bVar6 = false;
        } while (bVar4);
        uVar14 = uVar14 + 1;
      } while (uVar14 != param_4);
    }
    uStack_1ba0 = 0;
    local_1ba8 = 0xc;
    local_1b88 = local_1b80;
    local_1b90 = 1;
    local_1b98 = (long)(param_1 * 1000000000.0);
    uStack_1b8c = param_4;
    uVar11 = FUN_002cd194();
    FUN_002fea20(uVar11,"GuardianRender::SubmitFrame - xrEndFrame Start");
    uVar11 = xrEndFrame(*(undefined8 *)(param_2 + 0x10),&local_1ba8);
    OXR_CheckErrors(uVar11,"xrEndFrame(session_, &endFrameInfo)");
    uVar11 = FUN_002cd194();
    FUN_002fea20(uVar11,"GuardianRender::SubmitFrame - xrEndFrame End");
    *(undefined8 *)(lVar12 + 0x188) = param_5;
    if ((uVar7 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_80) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003490bc  FUN_003490bc  size=624

void FUN_003490bc(float param_1,float param_2,float param_3,long param_4)

{
  float *pfVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 local_c6d0;
  float local_c6c8;
  void *local_c6c0;
  void *local_c6b8;
  undefined8 local_c6b0;
  undefined1 auStack_c6a8 [50196];
  undefined8 local_294;
  float local_28c;
  undefined1 auStack_218 [96];
  void *local_1b8;
  void *local_1b0;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  pfVar1 = (float *)(param_4 + 0x1a830);
  uVar4 = ATrace_isEnabled();
  if ((uVar4 & 1) != 0) {
    ATrace_beginSection("GuardianRender::UpdateStationaryMeshes");
  }
  if (((*pfVar1 != param_1) || (param_3 != 0.0)) || (*(float *)(param_4 + 0x1a834) != param_2)) {
    *pfVar1 = param_1;
    *(float *)(param_4 + 0x1a834) = param_2;
    if ((param_1 != 0.0) && (param_2 != 0.0)) {
      FUN_00345570(auStack_c6a8,param_4 + 0x1920);
      FUN_002da95c(param_4 + 0x1220);
      local_c6c0 = (void *)0x0;
      local_c6b8 = (void *)0x0;
      local_c6b0 = 0;
      *(undefined8 *)(param_4 + 0x1a8e8) = *(undefined8 *)(param_4 + 0x1a8e0);
      FUN_0032ad08(*pfVar1 * 0.5,*(float *)(param_4 + 0x1a834) * 0.5,0,0,0,&local_c6c0);
      FUN_00305da8(param_4 + 0x20,(ulong)auStack_c6a8 | 4,&local_c6c0);
      FUN_003cd278(param_4 + 0x11f0,&local_c6c0);
      *(float *)(param_4 + 0x1a900) = local_28c;
      *(undefined8 *)(param_4 + 0x1a8f8) = local_294;
      *(float *)(param_4 + 0x1a904) = *pfVar1 * 0.5;
      pvVar5 = local_c6b8;
      if (local_c6b8 != local_c6c0) {
        fVar9 = 3.0 / (*pfVar1 * 0.5);
        lVar7 = 0;
        uVar8 = 0;
        do {
          uVar10 = *(undefined8 *)((long)local_c6c0 + lVar7);
          local_c6d0 = CONCAT44((float)((ulong)local_294 >> 0x20) +
                                (float)((ulong)uVar10 >> 0x20) * fVar9,
                                (float)local_294 + (float)uVar10 * fVar9);
          local_c6c8 = local_28c + *(float *)((undefined8 *)((long)local_c6c0 + lVar7) + 1) * fVar9;
          puVar2 = *(undefined8 **)(param_4 + 0x1a8e8);
          if (puVar2 < *(undefined8 **)(param_4 + 0x1a8f0)) {
            *(float *)(puVar2 + 1) = local_c6c8;
            *puVar2 = local_c6d0;
            *(ulong *)(param_4 + 0x1a8e8) = (long)puVar2 + 0xc;
          }
          else {
            FUN_002d9200((undefined8 *)(param_4 + 0x1a8e0),&local_c6d0);
          }
          uVar8 = uVar8 + 1;
          lVar7 = lVar7 + 0xc;
          uVar6 = ((long)local_c6b8 - (long)local_c6c0 >> 2) * -0x5555555555555555;
          pvVar5 = local_c6c0;
        } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
      }
      if (pvVar5 != (void *)0x0) {
        local_c6b8 = pvVar5;
        operator_delete(pvVar5);
      }
      if (local_1b8 != (void *)0x0) {
        local_1b0 = local_1b8;
        operator_delete(local_1b8);
      }
      FUN_0034b364(auStack_218);
    }
  }
  if ((uVar4 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034938c  FUN_0034938c  size=76

void FUN_0034938c(long param_1)

{
  ulong uVar1;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianRender::UpdateSurfaceMeshes");
  }
  (**(code **)(**(long **)(param_1 + 0x1900) + 0x98))();
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}


// ==== 003493f4  FUN_003493f4  size=172

void FUN_003493f4(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar3 = (float)FUN_0034ce8c();
  FUN_0034cfb0(&local_78,param_2);
  fVar3 = 1.0 / fVar3;
  lVar2 = 0;
  param_1[5] = uStack_50;
  param_1[4] = local_58;
  param_1[7] = uStack_40;
  param_1[6] = local_48;
  param_1[1] = uStack_70;
  *param_1 = local_78;
  param_1[3] = uStack_60;
  param_1[2] = local_68;
  do {
    uVar5 = ((undefined8 *)((long)param_1 + lVar2))[1];
    uVar4 = *(undefined8 *)((long)param_1 + lVar2);
    ((undefined8 *)((long)param_1 + lVar2))[1] =
         CONCAT44(fVar3 * (float)((ulong)uVar5 >> 0x20),fVar3 * (float)uVar5);
    *(undefined8 *)((long)param_1 + lVar2) =
         CONCAT44(fVar3 * (float)((ulong)uVar4 >> 0x20),fVar3 * (float)uVar4);
    lVar2 = lVar2 + 0x10;
  } while (lVar2 != 0x40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003494a0  FUN_003494a0  size=100

void FUN_003494a0(mutex *param_1,long param_2)

{
  long *plVar1;
  
  std::__ndk1::mutex::lock(param_1);
  for (plVar1 = *(long **)(param_1 + 0x38); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    if (*(long *)(param_2 + 8) == *(long *)(param_2 + 0x10)) {
      FUN_0034b80c(param_2,plVar1 + 5);
    }
    else {
      FUN_0034b798(param_2);
    }
  }
  std::__ndk1::mutex::unlock(param_1);
  return;
}


// ==== 00349518  FUN_00349518  size=184

bool FUN_00349518(long param_1)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_c678 [50305];
  char local_1f7;
  undefined1 auStack_1e8 [96];
  void *local_188;
  void *local_180;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_00345570(auStack_c678,param_1 + 0x1920);
  iVar1 = *(int *)(param_1 + 0x1a5c0);
  if (local_188 != (void *)0x0) {
    local_180 = local_188;
    operator_delete(local_188);
  }
  FUN_0034b364(auStack_1e8);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return iVar1 == 1 && local_1f7 != '\0';
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00349d18  FUN_00349d18  size=372

void FUN_00349d18(undefined8 *param_1)

{
  FUN_002f829c();
  *param_1 = &PTR_FUN_0050bda8;
  FUN_002f829c(param_1 + 0x2c);
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  param_1[0x2c] = &PTR_FUN_0050be28;
  FUN_002f829c(param_1 + 0x5c);
  param_1[0x5c] = &PTR_FUN_0050be68;
  *(undefined8 *)((long)param_1 + 0x45c) = 0;
  *(undefined8 *)((long)param_1 + 0x454) = 0;
  *(undefined8 *)((long)param_1 + 0x46c) = 0;
  *(undefined8 *)((long)param_1 + 0x464) = 0;
  *(undefined8 *)((long)param_1 + 0x474) = 0;
  param_1[0x89] = 0;
  param_1[0x88] = 0;
  *(undefined4 *)((long)param_1 + 0x44f) = 0;
  FUN_002f829c(param_1 + 0x90);
  param_1[0x90] = &PTR_FUN_0050be68;
  *(undefined8 *)((long)param_1 + 0x5fc) = 0;
  *(undefined8 *)((long)param_1 + 0x5f4) = 0;
  *(undefined8 *)((long)param_1 + 0x60c) = 0;
  *(undefined8 *)((long)param_1 + 0x604) = 0;
  *(undefined8 *)((long)param_1 + 0x614) = 0;
  param_1[0xbd] = 0;
  param_1[0xbc] = 0;
  *(undefined4 *)((long)param_1 + 0x5ef) = 0;
  param_1[0xc5] = 0;
  param_1[0xc4] = 0;
  param_1[199] = 0;
  param_1[0xc6] = 0;
  param_1[0xc9] = 0;
  param_1[200] = 0;
  FUN_002f829c(param_1 + 0xca);
  param_1[0xca] = &PTR_FUN_00509da8;
  *(undefined8 *)((long)param_1 + 0x7bc) = 0x3f80000000000000;
  *(undefined8 *)((long)param_1 + 0x7b4) = 0;
  *(undefined8 *)((long)param_1 + 0x7c4) = 0;
  *(undefined4 *)((long)param_1 + 0x7cc) = 0;
  *(undefined8 *)((long)param_1 + 0x7d4) = 0;
  param_1[0x104] = 0;
  param_1[0x100] = 0;
  param_1[0xff] = 0;
  param_1[0x102] = 0;
  param_1[0x101] = 0;
  param_1[0xfe] = 0;
  param_1[0xfd] = 0;
  param_1[0x111] = 0;
  param_1[0x110] = 0;
  param_1[0x113] = 0;
  param_1[0x112] = 0;
  FUN_002dc568((long)param_1 + 0x8a4);
  FUN_002dc568((long)param_1 + 0x99c);
  FUN_002dc568((long)param_1 + 0xa94);
  FUN_002dc568((long)param_1 + 0xb8c);
  FUN_002dc568((long)param_1 + 0xc84);
  *(undefined1 *)((long)param_1 + 0xd7c) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0xffffffff;
  return;
}


// ==== 00349f40  FUN_00349f40  size=120

void FUN_00349f40(undefined8 *param_1)

{
  FUN_002f829c();
  *param_1 = &PTR_FUN_00512e48;
  *(undefined8 *)((long)param_1 + 0x16c) = 0;
  *(undefined8 *)((long)param_1 + 0x164) = 0;
  *(undefined8 *)((long)param_1 + 0x17c) = 0;
  *(undefined8 *)((long)param_1 + 0x174) = 0;
  FUN_002dc568((long)param_1 + 0x184);
  FUN_002dc568((long)param_1 + 0x27c);
  *(undefined8 *)((long)param_1 + 0x3bc) = 0;
  *(undefined8 *)((long)param_1 + 0x3b4) = 0;
  param_1[0x74] = 0;
  param_1[0x73] = 0;
  param_1[0x76] = 0;
  param_1[0x75] = 0;
  param_1[0x70] = 0;
  param_1[0x6f] = 0;
  param_1[0x72] = 0;
  param_1[0x71] = 0;
  param_1[0x7a] = 0;
  param_1[0x79] = 0;
  param_1[0x7c] = 0;
  param_1[0x7b] = 0;
  param_1[0x7e] = 0;
  param_1[0x7d] = 0;
  param_1[0x80] = 0;
  param_1[0x7f] = 0;
  param_1[0x82] = 0;
  param_1[0x81] = 0;
  param_1[0x84] = 0;
  param_1[0x83] = 0;
  param_1[0x86] = 0;
  param_1[0x85] = 0;
  *(undefined8 *)((long)param_1 + 0x43c) = 0;
  *(undefined8 *)((long)param_1 + 0x434) = 0;
  return;
}


// ==== 00349fd8  FUN_00349fd8  size=80

void FUN_00349fd8(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 6) = 5;
  *(undefined8 *)((long)param_1 + 0x34) = 0x3c75c28f3c23d70a;
  FUN_002dc568((long)param_1 + 0x3c);
  *(undefined4 *)((long)param_1 + 0x134) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}


// ==== 0034a050  FUN_0034a050  size=352

void FUN_0034a050(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  
  puVar4 = param_1 + 0x18a3;
  *param_1 = 0;
  lVar3 = 0;
  do {
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc) = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0x14) = 0;
    memset((void *)((long)param_1 + lVar3 * 0xc630 + 0x41c),0,0xc018);
    *(undefined4 *)((long)param_1 + lVar3 * 0xc630 + 0xc434) = 0x3f800000;
    *(undefined1 *)(param_1 + lVar3 * 0x18c6 + 0x188c) = 0;
    *(undefined1 *)((long)param_1 + lVar3 * 0xc630 + 0xc464) = 0;
    *(undefined1 *)(param_1 + lVar3 * 0x18c6 + 0x1890) = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc48c) = 0xffffffff00000000;
    param_1[lVar3 * 0x18c6 + 0x1887] = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc43d) = 0;
    *(undefined4 *)((long)param_1 + lVar3 * 0xc630 + 0xc484) = 0;
    *(undefined4 *)((long)param_1 + lVar3 * 0xc630 + 0xc487) = 0;
    param_1[lVar3 * 0x18c6 + 0x1896] = 0;
    param_1[lVar3 * 0x18c6 + 0x1895] = 0;
    param_1[lVar3 * 0x18c6 + 0x1894] = 0;
    param_1[lVar3 * 0x18c6 + 0x1893] = 0;
    *(undefined4 *)(param_1 + lVar3 * 0x18c6 + 0x1897) = 0x3f800000;
    lVar2 = 0;
    *(undefined4 *)(param_1 + lVar3 * 0x18c6 + 0x189c) = 0;
    *(undefined4 *)((long)param_1 + lVar3 * 0xc630 + 0xc4dc) = 0;
    *(undefined4 *)((long)param_1 + lVar3 * 0xc630 + 0xc4e4) = 0;
    param_1[lVar3 * 0x18c6 + 0x189f] = 0;
    param_1[lVar3 * 0x18c6 + 0x18a1] = 0;
    param_1[lVar3 * 0x18c6 + 0x18a0] = 0;
    do {
      puVar1 = (undefined8 *)((long)puVar4 + lVar2);
      lVar2 = lVar2 + 0x20;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
    } while (lVar2 != 0x60);
    lVar2 = lVar3 + 1;
    puVar4 = puVar4 + 0x18c6;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc5ed) = 0;
    param_1[lVar3 * 0x18c6 + 0x18bd] = 0;
    param_1[lVar3 * 0x18c6 + 0x18c0] = 0;
    param_1[lVar3 * 0x18c6 + 0x18bf] = 0;
    param_1[lVar3 * 0x18c6 + 0x18c2] = 0;
    param_1[lVar3 * 0x18c6 + 0x18c1] = 0;
    param_1[lVar3 * 0x18c6 + 0x18c4] = 0;
    param_1[lVar3 * 0x18c6 + 0x18c3] = 0;
    *(undefined4 *)(param_1 + lVar3 * 0x18c6 + 0x18c5) = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc59c) = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc594) = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc5ac) = 0;
    *(undefined8 *)((long)param_1 + lVar3 * 0xc630 + 0xc5a4) = 0;
    lVar3 = lVar2;
  } while (lVar2 != 2);
  return;
}


// ==== 0034a1b0  FUN_0034a1b0  size=1440

void FUN_0034a1b0(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  undefined8 uVar9;
  uint *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar1 = param_2 + 0x3116;
  puVar2 = param_2 + 0x310f;
  puVar3 = param_2 + 0x3113;
  puVar4 = param_2 + 0x311b;
  puVar5 = param_2 + 0x3117;
  while( true ) {
    uVar6 = param_1[1];
    uVar11 = (ulong)uVar6 & 1;
    puVar10 = param_1 + uVar11 * 0x318c + 2;
    *param_2 = *puVar10;
    memcpy(param_2 + 1,param_1 + uVar11 * 0x318c + 3,0xc41c);
    if (puVar10 != param_2) {
      uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x310a);
      *(undefined8 *)(param_2 + 0x310a) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x310c);
      *(undefined8 *)(param_2 + 0x3108) = uVar9;
      uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x310e);
      param_2[0x310e] = param_1[uVar11 * 0x318c + 0x3110];
      *(undefined8 *)(param_2 + 0x310c) = uVar9;
    }
    cVar8 = (char)*puVar1;
    if (cVar8 == (char)param_1[uVar11 * 0x318c + 0x3118]) {
      if ((puVar10 != param_2) && (cVar8 != '\0')) {
        uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3111);
        *(undefined8 *)(param_2 + 0x3111) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3113);
        *(undefined8 *)puVar2 = uVar9;
        uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3115);
        param_2[0x3115] = param_1[uVar11 * 0x318c + 0x3117];
        *(undefined8 *)puVar3 = uVar9;
      }
    }
    else if (cVar8 == '\0') {
      uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3111);
      *(undefined8 *)(param_2 + 0x3111) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3113);
      *(undefined8 *)puVar2 = uVar9;
      uVar7 = param_1[uVar11 * 0x318c + 0x3117];
      *(undefined8 *)puVar3 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3115);
      param_2[0x3115] = uVar7;
      *(undefined1 *)puVar1 = 1;
    }
    else {
      *(undefined1 *)puVar1 = 0;
    }
    cVar8 = (char)param_2[0x311e];
    if (cVar8 == (char)param_1[uVar11 * 0x318c + 0x3120]) {
      if ((puVar10 != param_2) && (cVar8 != '\0')) {
        uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3119);
        *(undefined8 *)(param_2 + 0x3119) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x311b);
        *(undefined8 *)puVar5 = uVar9;
        uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x311d);
        param_2[0x311d] = param_1[uVar11 * 0x318c + 0x311f];
        *(undefined8 *)puVar4 = uVar9;
      }
    }
    else if (cVar8 == '\0') {
      uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3119);
      *(undefined8 *)(param_2 + 0x3119) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x311b);
      *(undefined8 *)puVar5 = uVar9;
      uVar7 = param_1[uVar11 * 0x318c + 0x311f];
      *(undefined8 *)puVar4 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x311d);
      param_2[0x311d] = uVar7;
      *(undefined1 *)(param_2 + 0x311e) = 1;
    }
    else {
      *(undefined1 *)(param_2 + 0x311e) = 0;
    }
    uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3121);
    *(undefined8 *)(param_2 + 0x3121) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3123);
    *(undefined8 *)(param_2 + 0x311f) = uVar9;
    param_2[0x3123] = param_1[uVar11 * 0x318c + 0x3125];
    if (puVar10 != param_2) {
      param_2[0x312c] = param_1[uVar11 * 0x318c + 0x312e];
      FUN_0034d494(param_2 + 0x3124,*(undefined8 *)(param_1 + uVar11 * 0x318c + 0x312a),0);
      uVar12 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x313a);
      uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3138);
      uVar14 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3136);
      uVar13 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3134);
      uVar16 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3132);
      uVar15 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3130);
      param_2[0x313a] = param_1[uVar11 * 0x318c + 0x313c];
      *(undefined8 *)(param_2 + 0x3134) = uVar14;
      *(undefined8 *)(param_2 + 0x3132) = uVar13;
      *(undefined8 *)(param_2 + 0x3138) = uVar12;
      *(undefined8 *)(param_2 + 0x3136) = uVar9;
      *(undefined8 *)(param_2 + 0x3130) = uVar16;
      *(undefined8 *)(param_2 + 0x312e) = uVar15;
      FUN_002fb4e8(param_2 + 0x313c,*(undefined8 *)(param_1 + uVar11 * 0x318c + 0x313e),
                   *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3140));
    }
    *(undefined8 *)(param_2 + 0x3142) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3144);
    memcpy(param_2 + 0x3144,param_1 + uVar11 * 0x318c + 0x3146,0x120);
    DataMemoryBarrier(2,3);
    uVar7 = *param_1;
    if (uVar7 == uVar6) break;
    uVar11 = (ulong)~uVar7 & 1;
    puVar10 = param_1 + uVar11 * 0x318c + 2;
    *param_2 = *puVar10;
    memcpy(param_2 + 1,param_1 + uVar11 * 0x318c + 3,0xc41c);
    if (puVar10 != param_2) {
      uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x310a);
      *(undefined8 *)(param_2 + 0x310a) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x310c);
      *(undefined8 *)(param_2 + 0x3108) = uVar9;
      uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x310e);
      param_2[0x310e] = param_1[uVar11 * 0x318c + 0x3110];
      *(undefined8 *)(param_2 + 0x310c) = uVar9;
    }
    cVar8 = (char)*puVar1;
    if (cVar8 == (char)param_1[uVar11 * 0x318c + 0x3118]) {
      if ((puVar10 != param_2) && (cVar8 != '\0')) {
        uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3111);
        *(undefined8 *)(param_2 + 0x3111) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3113);
        *(undefined8 *)puVar2 = uVar9;
        uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3115);
        param_2[0x3115] = param_1[uVar11 * 0x318c + 0x3117];
        *(undefined8 *)puVar3 = uVar9;
      }
    }
    else if (cVar8 == '\0') {
      uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3111);
      *(undefined8 *)(param_2 + 0x3111) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3113);
      *(undefined8 *)puVar2 = uVar9;
      uVar6 = param_1[uVar11 * 0x318c + 0x3117];
      *(undefined8 *)puVar3 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3115);
      param_2[0x3115] = uVar6;
      *(undefined1 *)puVar1 = 1;
    }
    else {
      *(undefined1 *)puVar1 = 0;
    }
    cVar8 = (char)param_2[0x311e];
    if (cVar8 == (char)param_1[uVar11 * 0x318c + 0x3120]) {
      if ((puVar10 != param_2) && (cVar8 != '\0')) {
        uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3119);
        *(undefined8 *)(param_2 + 0x3119) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x311b);
        *(undefined8 *)puVar5 = uVar9;
        uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x311d);
        param_2[0x311d] = param_1[uVar11 * 0x318c + 0x311f];
        *(undefined8 *)puVar4 = uVar9;
      }
    }
    else if (cVar8 == '\0') {
      uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3119);
      *(undefined8 *)(param_2 + 0x3119) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x311b);
      *(undefined8 *)puVar5 = uVar9;
      uVar6 = param_1[uVar11 * 0x318c + 0x311f];
      *(undefined8 *)puVar4 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x311d);
      param_2[0x311d] = uVar6;
      *(undefined1 *)(param_2 + 0x311e) = 1;
    }
    else {
      *(undefined1 *)(param_2 + 0x311e) = 0;
    }
    uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3121);
    *(undefined8 *)(param_2 + 0x3121) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3123);
    *(undefined8 *)(param_2 + 0x311f) = uVar9;
    param_2[0x3123] = param_1[uVar11 * 0x318c + 0x3125];
    if (puVar10 != param_2) {
      param_2[0x312c] = param_1[uVar11 * 0x318c + 0x312e];
      FUN_0034d494(param_2 + 0x3124,*(undefined8 *)(param_1 + uVar11 * 0x318c + 0x312a),0);
      uVar12 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x313a);
      uVar9 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3138);
      uVar14 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3136);
      uVar13 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3134);
      uVar16 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3132);
      uVar15 = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3130);
      param_2[0x313a] = param_1[uVar11 * 0x318c + 0x313c];
      *(undefined8 *)(param_2 + 0x3134) = uVar14;
      *(undefined8 *)(param_2 + 0x3132) = uVar13;
      *(undefined8 *)(param_2 + 0x3138) = uVar12;
      *(undefined8 *)(param_2 + 0x3136) = uVar9;
      *(undefined8 *)(param_2 + 0x3130) = uVar16;
      *(undefined8 *)(param_2 + 0x312e) = uVar15;
      FUN_002fb4e8(param_2 + 0x313c,*(undefined8 *)(param_1 + uVar11 * 0x318c + 0x313e),
                   *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3140));
    }
    *(undefined8 *)(param_2 + 0x3142) = *(undefined8 *)(param_1 + uVar11 * 0x318c + 0x3144);
    memcpy(param_2 + 0x3144,param_1 + uVar11 * 0x318c + 0x3146,0x120);
    DataMemoryBarrier(2,3);
    if (*param_1 == uVar7) {
      return;
    }
  }
  return;
}


// ==== 0034a754  FUN_0034a754  size=96

void FUN_0034a754(long param_1)

{
  void *pvVar1;
  long lVar2;
  
  lVar2 = -0x18c60;
  param_1 = param_1 + 0x18ac8;
  do {
    pvVar1 = *(void **)(param_1 + 0x60);
    if (pvVar1 != (void *)0x0) {
      *(void **)(param_1 + 0x68) = pvVar1;
      operator_delete(pvVar1);
    }
    FUN_0034b364(param_1);
    lVar2 = lVar2 + 0xc630;
    param_1 = param_1 + -0xc630;
  } while (lVar2 != 0);
  return;
}


// ==== 0034a7b4  FUN_0034a7b4  size=48

void FUN_0034a7b4(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0x18);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x20) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_0034ce20(param_1);
  return;
}


// ==== 0034a7e4  FUN_0034a7e4  size=188

void FUN_0034a7e4(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x85];
  *param_1 = &PTR_FUN_00512e48;
  if (pvVar1 != (void *)0x0) {
    param_1[0x86] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x82];
  if (pvVar1 != (void *)0x0) {
    param_1[0x83] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x7f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x80] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x7c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x7d] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x79];
  if (pvVar1 != (void *)0x0) {
    param_1[0x7a] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x75];
  if (pvVar1 != (void *)0x0) {
    param_1[0x76] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x72];
  if (pvVar1 != (void *)0x0) {
    param_1[0x73] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x6f];
  if (pvVar1 != (void *)0x0) {
    param_1[0x70] = pvVar1;
    operator_delete(pvVar1);
  }
  *param_1 = &PTR_FUN_00509440;
  FUN_002ce6dc(param_1 + 1);
  return;
}


// ==== 0034a8a0  FUN_0034a8a0  size=464

void FUN_0034a8a0(undefined8 *param_1)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  
  *param_1 = &PTR_FUN_0050e018;
  uVar1 = (**(code **)(*(long *)param_1[0x31d] + 0x58))((long *)param_1[0x31d],0x1c);
  if ((uVar1 & 1) == 0) {
    *(undefined1 *)((long)param_1 + 0x1a90d) = 0;
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender: Rendering status changed: %s","false");
    FUN_0034592c(param_1);
  }
  FUN_0034ab0c(param_1);
  pvVar2 = (void *)param_1[0x351c];
  if (pvVar2 != (void *)0x0) {
    param_1[0x351d] = pvVar2;
    operator_delete(pvVar2);
  }
  FUN_002e5390(param_1 + 0x3519);
  FUN_002e5390(param_1 + 0x3516);
  FUN_002da95c(param_1 + 0x3508);
  lVar4 = -0x18c60;
  puVar3 = param_1 + 0x347d;
  do {
    pvVar2 = (void *)puVar3[0xc];
    if (pvVar2 != (void *)0x0) {
      puVar3[0xd] = pvVar2;
      operator_delete(pvVar2);
    }
    FUN_0034b364(puVar3);
    lVar4 = lVar4 + 0xc630;
    puVar3 = puVar3 + -0x18c6;
  } while (lVar4 != 0);
  param_1[0x2f0] = &PTR_FUN_00509440;
  FUN_002ce6dc(param_1 + 0x2f1);
  pvVar2 = (void *)param_1[0x2cb];
  if (pvVar2 != (void *)0x0) {
    param_1[0x2cc] = pvVar2;
    operator_delete(pvVar2);
  }
  FUN_0034ce20(param_1 + 0x2c8);
  FUN_0034d44c(param_1 + 0x2c7,0);
  FUN_0034a7e4(param_1 + 0x23e);
  FUN_0034a7e4(param_1 + 0x1b5);
  param_1[4] = &PTR_FUN_0050bda8;
  FUN_002e5390(param_1 + 0x104);
  FUN_002e5390(param_1 + 0x101);
  param_1[0xce] = &PTR_FUN_00509440;
  FUN_002ce6dc(param_1 + 0xcf);
  FUN_00307494(param_1 + 0xcb);
  FUN_00307508(param_1 + 200);
  param_1[0x94] = &PTR_FUN_00509440;
  FUN_002ce6dc(param_1 + 0x95);
  param_1[0x60] = &PTR_FUN_00509440;
  FUN_002ce6dc(param_1 + 0x61);
  param_1[0x30] = &PTR_FUN_00509440;
  FUN_002ce6dc(param_1 + 0x31);
  param_1[4] = &PTR_FUN_00509440;
  FUN_002ce6dc(param_1 + 5);
  return;
}


// ==== 0034ab0c  FUN_0034ab0c  size=120

void FUN_0034ab0c(long param_1)

{
  long *plVar1;
  int iVar2;
  
  plVar1 = (long *)(param_1 + 0x1a7b8);
  if (*plVar1 != 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "DestroyMrSession: Destroying MrSession.");
    iVar2 = MrSessionDestroy(*plVar1);
    if (iVar2 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "DestroyMrSession: Failed to destroy MrSession: %d",iVar2);
      return;
    }
    *plVar1 = 0;
  }
  return;
}


// ==== 0034aba8  FUN_0034aba8  size=8

void FUN_0034aba8(undefined8 param_1,undefined8 param_2,uint param_3)

{
  FUN_00345a50(param_1,param_2,param_3 & 1);
  return;
}


// ==== 0034abb0  FUN_0034abb0  size=264

byte FUN_0034abb0(long param_1)

{
  pthread_mutex_t *__mutex;
  byte bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined4 *puVar5;
  timespec local_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  iVar4 = clock_gettime(1,&local_48);
  if (iVar4 != 0) {
    puVar5 = (undefined4 *)__errno();
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "clock_gettime() failed: %d",*puVar5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x1a5e8);
  pthread_mutex_lock(__mutex);
  bVar1 = *(byte *)(param_1 + 0x1a5d9);
  if ((bVar1 & 1) != 0) {
    lVar3 = local_48.tv_nsec + 8000000;
    if (991999999 < local_48.tv_nsec) {
      local_48.tv_sec = local_48.tv_sec + 1;
      lVar3 = local_48.tv_nsec + -992000000;
    }
    local_48.tv_nsec = lVar3;
    pthread_cond_timedwait((pthread_cond_t *)(param_1 + 0x1a640),__mutex,&local_48);
  }
  iVar4 = pthread_mutex_unlock(__mutex);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return bVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 0034acb8  FUN_0034acb8  size=180

void FUN_0034acb8(long param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x1a5da) = 1;
  *(undefined4 *)(param_1 + 0x1a5d9) = 0;
  iVar1 = MrCompositionLayerPause(*(undefined8 *)(param_1 + 0x1a7e8));
  if (iVar1 < 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Suspend: MrCompositionLayerPause failed: %d",iVar1);
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Suspend: Passthrough layer paused");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "Suspend: GuardianRender suspending.");
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_0034ad6c(param_1);
    return;
  }
  return;
}


// ==== 0034ad6c  FUN_0034ad6c  size=296

void FUN_0034ad6c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0;
  uStack_48 = 0;
  uStack_38 = 0;
  local_40 = 0;
  local_50 = 0x2c;
  uStack_58 = 0;
  local_60 = 0x21;
  uVar2 = xrWaitFrame(*(undefined8 *)(param_1 + 0x10),&local_60,&local_50);
  OXR_CheckErrors(uVar2,"xrWaitFrame(session_, &waitFrameInfo, &frameState)");
  uStack_68 = 0;
  local_70 = 0x2e;
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"GuardianRender::Suspend - xrBeginFrame Start");
  uVar2 = xrBeginFrame(*(undefined8 *)(param_1 + 0x10),&local_70);
  OXR_CheckErrors(uVar2,"xrBeginFrame(session_, &beginFrameDesc)");
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"GuardianRender::Suspend - xrBeginFrame End");
  uStack_98 = 0;
  local_80 = 0;
  local_a0 = 0xc;
  local_90 = local_40;
  local_88 = 1;
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"GuardianRender::Suspend - xrEndFrame Start");
  uVar2 = xrEndFrame(*(undefined8 *)(param_1 + 0x10),&local_a0);
  OXR_CheckErrors(uVar2,"xrEndFrame(session_, &endFrameInfo)");
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"GuardianRender::Suspend - xrEndFrame End");
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0034ae94  FUN_0034ae94  size=432

void FUN_0034ae94(long param_1)

{
  long lVar1;
  int iVar2;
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
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = "void OVR::Guardian::GuardianRender::Resume()";
  uStack_68 = 0x2c;
  auVar5 = FUN_002e2f90(&local_70);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n == 0) goto LAB_0034af34;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_0034af34:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar3 = local_50;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "[%s] GuardianRender resuming.",pvVar3);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  iVar2 = MrCompositionLayerResume(*(undefined8 *)(param_1 + 0x1a7e8));
  if (iVar2 < 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Resume: MrCompositionLayerResume failed: %d",iVar2);
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Resume: Passthrough layer resumed");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "Resume: GuardianRender updating thread states.");
  *(undefined4 *)(param_1 + 0x1a5d9) = 0;
  *(undefined4 *)(param_1 + 0x1a5da) = 0;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "Resume: GuardianRender resume complete.");
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003a3978  FUN_003a3978  size=64

void FUN_003a3978(long param_1,_JavaVM *param_2,_jobject *param_3,byte param_4)

{
  if (*(GuardianOpenXrMgr **)(param_1 + 0x68) != (GuardianOpenXrMgr *)0x0) {
    OVR::Guardian::GuardianOpenXrMgr::Init
              (*(GuardianOpenXrMgr **)(param_1 + 0x68),param_2,param_3,*(void **)(param_1 + 0x28),
               *(void **)(param_1 + 0x30),*(void **)(param_1 + 0x38),
               (basic_string *)(param_1 + 0x40),(bool)(param_4 & 1));
  }
  FUN_003a39b8(param_1);
  return;
}


// ==== 003c97ac  FUN_003c97ac  size=1300

void FUN_003c97ac(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong local_70;
  ulong local_68;
  char *local_60;
  ulong local_50 [3];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_70 = (**(code **)(*param_2 + 0x38))();
  local_70 = local_70 & 1;
  local_68 = 0;
  fmt::v8::vformat(param_1,"IsGuardianVisible: {}\n",0x16,7,&local_70);
  local_50[0] = (ulong)*(byte *)(param_2 + 0xd);
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"HideGuardian: {}\n",0x11,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x40))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsGuardianWallVisible: {}\n",0x1a,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x48))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsGuardianFloorOutlineVisible: {}\n",0x22,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x50))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsPassthroughVisible: {}\n",0x19,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x58))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsSurfacesVisible: {}\n",0x16,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x60))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsSetupFloorVisible: {}\n",0x18,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x68))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsSetupPointerVisible: {}\n",0x1a,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x70))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsIntrusionDetectionVisible: {}\n",0x20,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x78))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"AreDebugShapesVisible: {}\n",0x1a,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x80))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsForcingVisibleForDebugMenu: {}\n",0x21,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  local_50[0] = (**(code **)(*param_2 + 0x88))(param_2);
  local_50[0] = local_50[0] & 1;
  local_50[1] = 0;
  fmt::v8::vformat(&local_70,"IsForcingVisibleForLowMemKill: {}\n",0x22,7,local_50);
  uVar1 = local_70 >> 1 & 0x7f;
  pcVar3 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = local_68;
    pcVar3 = local_60;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,pcVar3,uVar1);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00309b6c  FUN_00309b6c  size=528

undefined8 *
FUN_00309b6c(long *param_1,undefined8 param_2,long param_3,undefined8 param_4,undefined4 param_5,
            undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  void *local_78;
  void *local_70;
  undefined8 local_68;
  undefined4 local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_5c = 0;
  uVar4 = xrEnumerateSwapchainFormats(param_2,0,&local_5c,0);
  OXR_CheckErrors(uVar4,"xrEnumerateSwapchainFormats(session, 0, &numOutputFormats, nullptr)");
  FUN_0030a1d4(&local_78,local_5c);
  uVar4 = xrEnumerateSwapchainFormats
                    (param_2,(ulong)((long)local_70 - (long)local_78) >> 3,&local_5c);
  OXR_CheckErrors(uVar4,
                  "xrEnumerateSwapchainFormats( session, (uint32_t)swapchainFormats.size(), &numOutputFormats, swapchainFormats.data())"
                 );
  if ((long)local_70 - (long)local_78 != 0) {
    uVar7 = 0;
    uVar5 = 1;
    do {
      if (*(long *)((long)local_78 + uVar7 * 8) == param_3) {
        if (param_3 != 0) {
          local_70 = local_78;
          operator_delete(local_78);
          puVar8 = operator_new(0x50);
          *(undefined4 *)((long)puVar8 + 0x4c) = 0xffffffff;
          bVar3 = DAT_0052ad5c != '\0';
          *puVar8 = 0;
          puVar8[1] = 0;
          *(undefined4 *)puVar8 = 9;
          uVar6 = 1;
          if (bVar3) {
            uVar6 = 2;
          }
          puVar8[3] = param_4;
          puVar8[4] = param_3;
          *(undefined4 *)(puVar8 + 5) = 1;
          *(undefined4 *)((long)puVar8 + 0x2c) = param_5;
          *(undefined4 *)(puVar8 + 6) = param_6;
          *(undefined4 *)((long)puVar8 + 0x34) = 1;
          puVar8[1] = &local_78;
          puVar8[2] = 0;
          *(undefined4 *)(puVar8 + 7) = uVar6;
          *(undefined4 *)((long)puVar8 + 0x3c) = 1;
          local_70 = (void *)0x0;
          local_68 = 0;
          local_78 = (void *)0x3b9d69e1;
          uVar4 = xrCreateSwapchain(param_2,puVar8,puVar8 + 8);
          OXR_CheckErrors(uVar4,"xrCreateSwapchain(session, &chain->createInfo, &chain->chain)");
          uVar4 = xrEnumerateSwapchainImages(puVar8[8],0,puVar8 + 9,0);
          OXR_CheckErrors(uVar4,
                          "xrEnumerateSwapchainImages(chain->chain, 0, &chain->chainLength, nullptr)"
                         );
          if (*(int *)(puVar8 + 9) != (int)param_1[9]) {
            FUN_002d140c(6,
                         "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                         ,"CreateSwapChain: Requested bufferCount (%d) != to chain length(%d)!",
                         (int)param_1[9],*(undefined4 *)(*param_1 + 0x48));
                    /* WARNING: Subroutine does not return */
            abort();
          }
          goto LAB_00309d48;
        }
        break;
      }
      uVar1 = (ulong)uVar5;
      uVar7 = (ulong)uVar5;
      uVar5 = uVar5 + 1;
    } while (uVar1 < (ulong)((long)local_70 - (long)local_78 >> 3));
  }
  FUN_002d140c(5,
               "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp",
               "CreateSwapChain: Format not supported");
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    operator_delete(local_78);
  }
  puVar8 = (undefined8 *)0x0;
LAB_00309d48:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar8;
}


// ==== 00309d9c  FUN_00309d9c  size=176

undefined4 FUN_00309d9c(undefined8 param_1,long param_2,int param_3)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar4 = (undefined4 *)(param_2 + 0x48);
  uStack_60 = 0;
  local_58 = 0;
  local_68 = 0x3b9b27c2;
  FUN_0030a23c(&local_50,*puVar4,&local_68);
  uVar3 = xrEnumerateSwapchainImages(*(undefined8 *)(param_2 + 0x40),*puVar4,puVar4,local_50);
  OXR_CheckErrors(uVar3,
                  "xrEnumerateSwapchainImages( chain->chain, chain->chainLength, &chain->chainLength, (XrSwapchainImageBaseHeader*)&images[0])"
                 );
  uVar1 = *(undefined4 *)((long)local_50 + (long)param_3 * 0x18 + 0x10);
  local_48 = local_50;
  operator_delete(local_50);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00309f38  FUN_00309f38  size=84

void FUN_00309f38(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  
  if (*param_2 != 0) {
    uVar1 = xrDestroySwapchain(*(undefined8 *)(*param_2 + 0x40));
    OXR_CheckErrors(uVar1,"xrDestroySwapchain(chain->chain)");
    *(undefined8 *)(*param_2 + 0x40) = 0;
    if ((void *)*param_2 != (void *)0x0) {
      operator_delete((void *)*param_2);
      return;
    }
  }
  return;
}


// ==== 00309fa8  FUN_00309fa8  size=392

void FUN_00309fa8(long *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0;
  local_70 = 0x37;
  local_78 = 0;
  uVar3 = xrAcquireSwapchainImage(*(undefined8 *)(*param_1 + 0x40),&local_70,(long)&local_78 + 4);
  OXR_CheckErrors(uVar3,
                  "xrAcquireSwapchainImage(colorTextureSwapChain->chain, &acquireInfo, &acquireIdx)"
                 );
  *(undefined4 *)(*param_1 + 0x4c) = local_78._4_4_;
  if (DAT_0052ad58 != '\0') {
    uVar3 = xrAcquireSwapchainImage(*(undefined8 *)(param_1[1] + 0x40),&local_70,&local_78);
    OXR_CheckErrors(uVar3,
                    "xrAcquireSwapchainImage(depthTextureSwapChain->chain, &acquireInfo, &depthChainIdx)"
                   );
    *(undefined4 *)(param_1[1] + 0x4c) = (undefined4)local_78;
  }
  local_90[0] = 0x38;
  local_88 = 0;
  uStack_80 = 100000000;
  while( true ) {
    uVar3 = xrWaitSwapchainImage(*(undefined8 *)(*param_1 + 0x40),local_90);
    iVar2 = (int)uVar3;
    OXR_CheckErrors(uVar3,"xrWait = xrWaitSwapchainImage(colorTextureSwapChain->chain, &waitInfo)");
    if (DAT_0052ad58 != '\0') {
      uVar3 = xrWaitSwapchainImage(*(undefined8 *)(param_1[1] + 0x40),local_90);
      iVar2 = (int)uVar3;
      OXR_CheckErrors(uVar3,"xrWait = xrWaitSwapchainImage(depthTextureSwapChain->chain, &waitInfo)"
                     );
    }
    if (iVar2 != 1) break;
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                 ,"Framebuffer_Acquire timeout result: %d.",1);
  }
  if (iVar2 != 0) {
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                 ,"Framebuffer_Acquire failed with non-timeout result: %d.",iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030a130  FUN_0030a130  size=152

void FUN_0030a130(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0;
  local_40 = 0x39;
  if (DAT_0052ad58 != '\0') {
    uVar2 = xrReleaseSwapchainImage(*(undefined8 *)(param_1[1] + 0x40),&local_40);
    OXR_CheckErrors(uVar2,"xrReleaseSwapchainImage(depthTextureSwapChain->chain, &releaseInfo)");
  }
  uVar2 = xrReleaseSwapchainImage(*(undefined8 *)(*param_1 + 0x40),&local_40);
  OXR_CheckErrors(uVar2,"xrReleaseSwapchainImage(colorTextureSwapChain->chain, &releaseInfo)");
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ca328  FUN_003ca328  size=52

void FUN_003ca328(undefined8 param_1)

{
  FUN_003ca0d8();
  FUN_003ca35c(param_1);
  FUN_003ca40c(param_1);
  FUN_003ca56c(param_1);
  return;
}


// ==== 003cc588  FUN_003cc588  size=2080

void FUN_003cc588(undefined1 *param_1,long param_2,long *param_3)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  int iVar15;
  long lVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  long *plVar19;
  int iVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auStack_5d0 [192];
  undefined1 auStack_510 [736];
  long local_230;
  uint local_224;
  long local_220;
  undefined1 *local_218;
  long *local_210;
  int local_208;
  int local_204;
  undefined8 *local_200;
  undefined4 local_1f8;
  int local_1f4;
  long local_1f0 [44];
  
  local_230 = tpidr_el0;
  local_1f0[0x2a] = *(long *)(local_230 + 0x28);
  local_224 = ATrace_isEnabled();
  if ((local_224 & 1) != 0) {
    ATrace_beginSection("GuardianWall::AddVisibleHoleIndexes");
  }
  memset(local_1f0 + 0x15,0,0xa8);
  memset(local_1f0,0,0xa8);
  *(undefined8 *)(param_1 + 0x3d0) = *(undefined8 *)(param_1 + 0x3c8);
  uVar3 = *(long *)(param_1 + 0x380) - *(long *)(param_1 + 0x378);
  *(undefined8 *)(param_1 + 1000) = *(undefined8 *)(param_1 + 0x3e0);
  if (uVar3 != 0) {
    lVar5 = (*(long *)(param_1 + 0x398) - *(long *)(param_1 + 0x390) >> 2) * 0x2e8ba2e8ba2e8ba3;
    if (lVar5 - (((long)uVar3 >> 2) + -1) == 0) {
      iVar20 = (int)(uVar3 >> 2) + -1;
      iVar2 = *(int *)(*(long *)(param_1 + 0x378) + (long)iVar20 * 4);
      fVar23 = *(float *)(param_2 + 0xc628);
      plVar1 = (long *)(param_1 + 0x3f8);
      FUN_003cce3c(plVar1,(param_3[1] - *param_3 >> 2) * 0x6db6db6db6db6db7);
      *(undefined8 *)(param_1 + 0x418) = *(undefined8 *)(param_1 + 0x410);
      *(undefined8 *)(param_1 + 0x430) = *(undefined8 *)(param_1 + 0x428);
      lVar5 = *param_3;
      if (0 < (int)((ulong)(param_3[1] - lVar5) >> 2) * -0x49249249) {
        lVar7 = 0;
        lVar12 = 0;
        lVar13 = 0x10;
        do {
          lVar16 = *plVar1;
          uVar14 = *(undefined8 *)(lVar5 + lVar13);
                    /* try { // try from 003cc6f0 to 004cc843 has its CatchHandler @ 003cc6f0
                       catch() { ... } // from try @ 003cc6f0 with catch @ 003cc6f0
                       catch() { ... } // from try @ 003cc850 with catch @ 003cc6f0
                       catch() { ... } // from try @ 003cc88c with catch @ 003cc6f0 */
          *(undefined4 *)((undefined8 *)(lVar16 + lVar7) + 1) =
               *(undefined4 *)((undefined8 *)(lVar5 + lVar13) + 1);
          *(undefined8 *)(lVar16 + lVar7) = uVar14;
          puVar10 = (undefined4 *)(*plVar1 + lVar7);
          puVar10[3] = *puVar10;
          puVar10[4] = puVar10[2];
          if (*(char *)(param_2 + 0xc47f) == '\0') {
            *(float *)(*plVar1 + lVar7 + 0xc) =
                 *(float *)(*plVar1 + lVar7 + 0xc) - *(float *)(param_2 + 0xc414);
            *(float *)(*plVar1 + lVar7 + 0x10) =
                 *(float *)(*plVar1 + lVar7 + 0x10) - *(float *)(param_2 + 0xc41c);
          }
          lVar5 = *param_3;
          lVar12 = lVar12 + 1;
          lVar7 = lVar7 + 0x18;
          lVar13 = lVar13 + 0x1c;
        } while (lVar12 < (int)((ulong)(param_3[1] - lVar5) >> 2) * -0x49249249);
      }
      lVar5 = *(long *)(param_1 + 0x390);
      if (0 < (int)((ulong)(*(long *)(param_1 + 0x398) - lVar5) >> 2) * -0x45d1745d) {
        local_208 = iVar2 - iVar20;
        local_210 = (long *)(param_1 + 0x410);
        local_218 = param_1 + 0x428;
        lVar12 = 0;
        do {
          *(undefined8 *)(param_1 + 0x418) = *(undefined8 *)(param_1 + 0x410);
          local_1f4 = 0;
          lVar7 = *(long *)(param_1 + 0x3f8);
          if ((int)((ulong)(*(long *)(param_1 + 0x400) - lVar7) >> 3) * -0x55555555 < 1) {
LAB_003ccc14:
            lVar13 = lVar12 + 1;
          }
          else {
            local_200 = (undefined8 *)(lVar5 + lVar12 * 0x2c);
            lVar5 = lVar5 + lVar12 * 0x2c;
            do {
              uVar14 = *(undefined8 *)(lVar7 + (long)local_1f4 * 0x18 + 0xc);
                    /* try { // try from 003cc844 to 004cc84f has its CatchHandler @ 003cc9bc */
              fVar21 = (float)*local_200 * (float)uVar14 +
                       (float)((ulong)*local_200 >> 0x20) * (float)((ulong)uVar14 >> 0x20);
                    /* try { // try from 003cc850 to 004cc87f has its CatchHandler @ 003cc6f0 */
              if (ABS(fVar21 - *(float *)(lVar5 + 8)) <= 0.24) {
                fVar21 = fVar21 - *(float *)(lVar5 + 8);
                *(float *)(lVar7 + (long)local_1f4 * 0x18 + 0x14) =
                     SQRT(ABS(fVar21 * fVar21 + -0.0576));
                    /* try { // try from 003cc880 to 004cc88b has its CatchHandler @ 003cc9b8 */
                lVar7 = *plVar1 + (long)local_1f4 * 0x18;
                uVar14 = *(undefined8 *)(lVar7 + 0xc);
                    /* try { // try from 003cc88c to 004cc9d7 has its CatchHandler @ 003cc6f0 */
                fVar21 = *(float *)(lVar7 + 0x14);
                fVar22 = (float)*(undefined8 *)(lVar5 + 0xc) * (float)uVar14 +
                         (float)((ulong)*(undefined8 *)(lVar5 + 0xc) >> 0x20) *
                         (float)((ulong)uVar14 >> 0x20);
                if ((*(float *)(lVar5 + 0x24) - fVar21 <= fVar22) &&
                   (fVar22 <= fVar21 + *(float *)(lVar5 + 0x28))) {
                  piVar8 = *(int **)(param_1 + 0x418);
                  if (piVar8 == *(int **)(param_1 + 0x420)) {
                    FUN_00307340(local_210,&local_1f4);
                  }
                  else {
                    *piVar8 = local_1f4;
                    *(int **)(param_1 + 0x418) = piVar8 + 1;
                  }
                }
              }
              local_1f4 = local_1f4 + 1;
              lVar7 = *(long *)(param_1 + 0x3f8);
            } while (local_1f4 <
                     (int)((ulong)(*(long *)(param_1 + 0x400) - lVar7) >> 3) * -0x55555555);
            lVar7 = *(long *)(param_1 + 0x418);
            lVar5 = *(long *)(param_1 + 0x410);
            if (lVar7 == lVar5) goto LAB_003ccc14;
            lVar13 = lVar12 + 1;
            iVar2 = *(int *)(*(long *)(param_1 + 0x378) + lVar13 * 4) +
                    ~*(uint *)(*(long *)(param_1 + 0x378) + lVar12 * 4);
            if (0 < iVar2) {
              iVar20 = 0;
              local_220 = lVar13;
              do {
                puVar17 = local_218;
                *(undefined8 *)(param_1 + 0x430) = *(undefined8 *)(param_1 + 0x428);
                if (0 < (int)((ulong)(lVar7 - lVar5) >> 2)) {
                  lVar13 = 0;
                  lVar7 = 0;
                  do {
                    lVar9 = *(long *)(param_1 + 0x3a8);
                    lVar16 = (long)*(int *)(*(long *)(param_1 + 0x378) + lVar12 * 4) + (long)iVar20;
                    lVar11 = lVar16 + 1;
                    iVar6 = (int)((ulong)(*(long *)(param_1 + 0x3b0) - lVar9) >> 3);
                    lVar16 = lVar16 + 2;
                    if (((int)lVar11 < iVar6) && ((int)lVar16 < iVar6)) {
                      if (iVar2 != 1) {
                    /* catch() { ... } // from try @ 003cc880 with catch @ 003cc9b8 */
                    /* catch() { ... } // from try @ 003cc844 with catch @ 003cc9bc */
                        lVar5 = *plVar1 + (long)*(int *)(lVar5 + lVar13) * 0x18;
                        uVar3 = FUN_003cce78(*(undefined4 *)(lVar5 + 0x14),local_200,lVar5 + 0xc,
                                             lVar9 + lVar11 * 8,lVar9 + lVar16 * 8);
                        if ((uVar3 & 1) == 0) goto LAB_003cca20;
                    /* catch() { ... } // from try @ 003cca70 with catch @ 003cc9d8 */
                        lVar5 = *local_210;
                      }
                      puVar10 = *(undefined4 **)(param_1 + 0x430);
                      if (puVar10 == *(undefined4 **)(param_1 + 0x438)) {
                        FUN_00307340(puVar17);
                      }
                      else {
                        *puVar10 = *(undefined4 *)(lVar5 + lVar13);
                        *(undefined4 **)(param_1 + 0x430) = puVar10 + 1;
                      }
                    }
                    else {
                      FUN_002d140c(5,
                                   "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"
                                   ,"AddVisibleHoleIndexes: Invalid hole index: %i, %i, %i");
                    }
LAB_003cca20:
                    lVar5 = *(long *)(param_1 + 0x410);
                    lVar7 = lVar7 + 1;
                    lVar13 = lVar13 + 4;
                  } while (lVar7 < (int)((ulong)(*(long *)(param_1 + 0x418) - lVar5) >> 2));
                  lVar7 = *(long *)(param_1 + 0x430);
                  lVar5 = *(long *)(param_1 + 0x428);
                  if (lVar7 != lVar5) {
                    /* try { // try from 003cca54 to 004cca6f has its CatchHandler @ 003cca84 */
                    local_204 = (iVar20 - (int)lVar12) +
                                *(int *)(*(long *)(param_1 + 0x378) + lVar12 * 4);
                    lVar13 = 0;
                    do {
                    /* try { // try from 003cca70 to 004cca97 has its CatchHandler @ 003cc9d8 */
                      lVar16 = lVar13 + 1;
                      if (0 < (int)((ulong)(lVar7 - lVar5) >> 2)) {
                    /* catch() { ... } // from try @ 003cca54 with catch @ 003cca84 */
                        lVar11 = 0;
                    /* try { // try from 003cca98 to 004ccb13 has its CatchHandler @ 003cca98
                       catch() { ... } // from try @ 003cca98 with catch @ 003cca98
                       catch() { ... } // from try @ 003ccb1c with catch @ 003cca98
                       catch() { ... } // from try @ 003ccb68 with catch @ 003cca98
                       catch() { ... } // from try @ 003ccbb4 with catch @ 003cca98
                       catch() { ... } // from try @ 003ccc1c with catch @ 003cca98
                       catch() { ... } // from try @ 003cccb4 with catch @ 003cca98 */
                        do {
                          lVar9 = *plVar1 + (long)*(int *)(lVar5 + lVar11 * 4) * 0x18;
                          fVar22 = *(float *)(lVar9 + 0x14);
                          fVar21 = *(float *)(lVar9 + 4);
                          if (((fVar23 + (float)(int)lVar13 * 0.4135649 + 0.01) - fVar22 <= fVar21)
                             && (fVar21 <= fVar23 + (float)(int)lVar16 * 0.4135649 + -0.01 + fVar22)
                             ) {
                            piVar8 = (int *)local_1f0[lVar13 * 3 + 0x16];
                            lVar7 = local_1f0[lVar13 * 3 + 0x15];
                            lVar5 = (long)piVar8 - lVar7;
                            if (lVar5 == 0) {
                              iVar6 = -1;
                            }
                            else {
                              iVar6 = *(int *)(lVar5 + lVar7 + -4);
                            }
                            plVar19 = local_1f0 + lVar13 * 3 + 1;
                    /* try { // try from 003ccb14 to 004ccb1b has its CatchHandler @ 003cce80 */
                            lVar5 = local_1f0[lVar13 * 3];
                    /* try { // try from 003ccb1c to 004ccb5b has its CatchHandler @ 003cca98 */
                            lVar7 = *plVar19 - lVar5 >> 2;
                            if (*plVar19 - lVar5 == 0) {
                              iVar15 = -1;
                            }
                            else {
                              iVar15 = *(int *)(lVar5 + lVar7 * 4 + -4);
                            }
                            local_1f4 = (local_204 + local_208 * (int)lVar13) * 6;
                    /* try { // try from 003ccb5c to 004ccb67 has its CatchHandler @ 003cce20 */
                            if ((iVar6 == -1) || (local_1f4 != iVar6 + iVar15 * 6)) {
                              if (piVar8 == (int *)local_1f0[lVar13 * 3 + 0x17]) {
                                FUN_00307340(local_1f0 + lVar13 * 3 + 0x15,&local_1f4);
                              }
                              else {
                                *piVar8 = local_1f4;
                                local_1f0[lVar13 * 3 + 0x16] = (long)(piVar8 + 1);
                              }
                              puVar10 = (undefined4 *)*plVar19;
                    /* try { // try from 003ccba8 to 004ccbb3 has its CatchHandler @ 003cce18 */
                    /* try { // try from 003ccbb4 to 004ccc03 has its CatchHandler @ 003cca98 */
                              local_1f8 = 1;
                              if (puVar10 < (undefined4 *)local_1f0[lVar13 * 3 + 2]) {
                                *puVar10 = 1;
                                *plVar19 = (long)(puVar10 + 1);
                              }
                              else {
                                FUN_003ce9f4(local_1f0 + lVar13 * 3,&local_1f8);
                              }
                            }
                            else {
                    /* try { // try from 003ccb68 to 004ccba7 has its CatchHandler @ 003cca98 */
                              *(int *)(lVar5 + lVar7 * 4 + -4) = iVar15 + 1;
                            }
                            break;
                          }
                          lVar11 = lVar11 + 1;
                        } while (lVar11 < (lVar7 - lVar5) * 0x40000000 >> 0x20);
                      }
                      if (lVar16 == 7) break;
                      lVar7 = *(long *)(param_1 + 0x430);
                      lVar5 = *(long *)(param_1 + 0x428);
                      lVar13 = lVar16;
                    } while( true );
                  }
                }
                iVar20 = iVar20 + 1;
                lVar13 = local_220;
                    /* try { // try from 003ccc04 to 004ccc1b has its CatchHandler @ 003ccdd8 */
                if (iVar20 == iVar2) break;
                lVar7 = *(long *)(param_1 + 0x418);
                lVar5 = *(long *)(param_1 + 0x410);
              } while( true );
            }
          }
          lVar5 = *(long *)(param_1 + 0x390);
          lVar12 = lVar13;
        } while (lVar13 < (int)((ulong)(*(long *)(param_1 + 0x398) - lVar5) >> 2) * -0x45d1745d);
      }
      puVar17 = auStack_5d0;
      puVar18 = auStack_510;
      lVar5 = 7;
      do {
        if (*(long *)(puVar18 + 0x3d0) != *(long *)(puVar18 + 0x3c8)) {
          if (*(long *)(param_1 + 0x3d0) == *(long *)(param_1 + 0x3c8)) {
            if (param_1 != puVar18) {
                    /* try { // try from 003cccb4 to 004cceb3 has its CatchHandler @ 003cca98 */
              FUN_002e6cf8(param_1 + 0x3c8,*(long *)(puVar18 + 0x3c8),*(long *)(puVar18 + 0x3d0));
            }
            if (param_1 != puVar17) {
              FUN_002e6cf8(param_1 + 0x3e0,*(undefined8 *)(puVar17 + 0x3e0),
                           *(undefined8 *)(puVar17 + 1000));
            }
          }
          else {
            FUN_003cced0(param_1 + 0x3c8);
                    /* try { // try from 003ccc9c to 004cccb3 has its CatchHandler @ 003ccd98 */
            FUN_003cced0(param_1 + 0x3e0,*(undefined8 *)(param_1 + 1000),
                         *(undefined8 *)(puVar17 + 0x3e0),*(undefined8 *)(puVar17 + 1000));
          }
        }
        lVar5 = lVar5 + -1;
        puVar17 = puVar17 + 0x18;
        puVar18 = puVar18 + 0x18;
      } while (lVar5 != 0);
    }
    else {
      FUN_002d140c(5,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"
                   ,"AddVisibleHoleIndexes: Invalid number of baseTileEdges_: %i, %i",lVar5,
                   uVar3 >> 2);
    }
  }
  lVar5 = 0;
  do {
    pvVar4 = *(void **)((long)local_1f0 + lVar5 + 0x90);
    if (pvVar4 != (void *)0x0) {
      *(void **)((long)local_1f0 + lVar5 + 0x98) = pvVar4;
      operator_delete(pvVar4);
    }
    lVar5 = lVar5 + -0x18;
  } while (lVar5 != -0xa8);
  lVar5 = 0;
  do {
    pvVar4 = *(void **)((long)local_1f0 + lVar5 + 0x138);
    if (pvVar4 != (void *)0x0) {
      *(void **)((long)local_1f0 + lVar5 + 0x140) = pvVar4;
      operator_delete(pvVar4);
    }
    lVar5 = lVar5 + -0x18;
  } while (lVar5 != -0xa8);
  if ((local_224 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(local_230 + 0x28) == local_1f0[0x2a]) {
                    /* catch() { ... } // from try @ 003ccc9c with catch @ 003ccd98 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cce3c  FUN_003cce3c  size=60

void FUN_003cce3c(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_1[1] - *param_1 >> 3;
  uVar2 = lVar1 * -0x5555555555555555;
  if (uVar2 < param_2) {
    FUN_003ce808(param_1,param_2 + lVar1 * 0x5555555555555555);
    return;
  }
  if (uVar2 - param_2 != 0) {
    param_1[1] = *param_1 + param_2 * 0x18;
  }
  return;
}


// ==== 003cce78  FUN_003cce78  size=88

bool FUN_003cce78(float param_1,long param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_2 + 0xc);
  fVar2 = *(float *)(param_2 + 0x10);
                    /* catch() { ... } // from try @ 003ccb14 with catch @ 003cce80 */
  fVar3 = fVar2 * param_3[1] + *param_3 * fVar1;
  fVar4 = fVar2 * param_4[1] + *param_4 * fVar1;
  fVar2 = fVar2 * param_5[1] + *param_5 * fVar1;
  fVar1 = fVar4;
  if (fVar2 <= fVar4) {
    fVar1 = fVar2;
  }
  if (fVar4 <= fVar2) {
    fVar4 = fVar2;
  }
  return fVar1 - param_1 <= fVar3 && fVar3 <= fVar4 + param_1;
}


// ==== 003cced0  FUN_003cced0  size=520

void * FUN_003cced0(long *param_1,void *param_2,undefined4 *param_3,undefined4 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long lVar12;
  void *local_90;
  undefined4 *local_88;
  undefined4 *local_80;
  void *pvStack_78;
  long *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar10 = (long)param_4 - (long)param_3;
  if (0 < (long)uVar10) {
    puVar6 = (undefined4 *)param_1[1];
    lVar9 = (long)uVar10 >> 2;
    if (param_1[2] - (long)puVar6 >> 2 < lVar9) {
      lVar12 = *param_1;
      uVar1 = lVar9 + ((long)puVar6 - lVar12 >> 2);
      if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      lVar5 = param_1[2] - lVar12;
      uVar8 = lVar5 >> 1;
      if (uVar1 <= uVar8) {
        uVar1 = uVar8;
      }
      local_70 = param_1 + 2;
      if (0x1ffffffffffffffe < (ulong)(lVar5 >> 2)) {
        uVar1 = 0x3fffffffffffffff;
      }
      if (uVar1 == 0) {
        local_90 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        local_90 = operator_new(uVar1 << 2);
                    /* try { // try from 003ccf7c to 004ccf97 has its CatchHandler @ 003ccfb8 */
      }
      uVar8 = uVar10;
      if ((long)uVar10 < 0) {
        uVar8 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar8) {
        uVar8 = 1;
      }
                    /* try { // try from 003cd010 to 004cd023 has its CatchHandler @ 003cd040 */
      uVar2 = (long)param_3 - (long)param_4;
      if ((long)param_3 - (long)param_4 <= (long)uVar10) {
        uVar2 = uVar10;
      }
      pvStack_78 = (void *)((long)local_90 + uVar1 * 4);
      local_88 = (undefined4 *)((long)local_90 + ((long)param_2 - lVar12 >> 2) * 4);
      local_80 = local_88 + lVar9;
      lVar9 = uVar8 * (uVar2 >> 2) * 4;
      puVar6 = local_88;
      do {
        lVar9 = lVar9 + -4;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cd010 with catch @ 003cd040
                        */
        *puVar6 = *param_3;
        puVar6 = puVar6 + 1;
        param_3 = param_3 + 1;
      } while (lVar9 != 0);
      param_2 = (void *)FUN_003ceb8c(param_1,&local_90,param_2);
      if ((long)local_80 - (long)local_88 != 0) {
        local_80 = local_80 + (((long)local_80 - (long)local_88) - 4U >> 2 ^ 0xffffffffffffffff);
      }
                    /* try { // try from 003cd084 to 004cd0f3 has its CatchHandler @ 003cd084
                       catch() { ... } // from try @ 003cd084 with catch @ 003cd084
                       catch() { ... } // from try @ 003cd0fc with catch @ 003cd084 */
      if (local_90 != (void *)0x0) {
        operator_delete(local_90);
      }
    }
    else {
      lVar12 = (long)puVar6 - (long)param_2 >> 2;
      puVar11 = param_4;
      if (lVar12 < lVar9) {
        puVar11 = param_3 + lVar12;
        puVar4 = puVar6;
        for (puVar7 = puVar11; puVar7 != param_4; puVar7 = puVar7 + 1) {
          *puVar4 = *puVar7;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ccf7c with catch @ 003ccfb8
                        */
          puVar4 = puVar4 + 1;
        }
        param_1[1] = (long)puVar4;
        if ((long)puVar6 - (long)param_2 < 1) goto LAB_003cd08c;
      }
      FUN_003ceb48(param_1,param_2,puVar6,(void *)((long)param_2 + lVar9 * 4));
      if ((long)puVar11 - (long)param_3 != 0) {
        memmove(param_2,param_3,(long)puVar11 - (long)param_3);
      }
    }
  }
LAB_003cd08c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cd110  FUN_003cd110  size=360

void FUN_003cd110(long param_1,short param_2,short param_3,short param_4)

{
  short sVar1;
  long lVar2;
  short *psVar3;
  short *psVar4;
  short local_4c [2];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  sVar1 = param_3 + param_2;
  psVar3 = *(short **)(param_1 + 8);
  if (psVar3 < *(short **)(param_1 + 0x10)) {
    psVar4 = psVar3 + 1;
    *psVar3 = sVar1;
                    /* catch() { ... } // from try @ 003cd0f4 with catch @ 003cd15c */
    *(short **)(param_1 + 8) = psVar4;
  }
  else {
    local_4c[0] = sVar1;
    FUN_002ceb00(param_1,local_4c);
    psVar4 = *(short **)(param_1 + 8);
  }
  if (psVar4 < *(short **)(param_1 + 0x10)) {
    psVar3 = psVar4 + 1;
    *psVar4 = param_4 + param_2;
    *(short **)(param_1 + 8) = psVar3;
  }
  else {
    local_4c[0] = param_4 + param_2;
                    /* try { // try from 003cd194 to 004cd1c7 has its CatchHandler @ 003cd194
                       catch() { ... } // from try @ 003cd194 with catch @ 003cd194
                       catch() { ... } // from try @ 003cd1d8 with catch @ 003cd194 */
    FUN_002ceb00(param_1,local_4c);
    psVar3 = *(short **)(param_1 + 8);
  }
  if (psVar3 < *(short **)(param_1 + 0x10)) {
    psVar4 = psVar3 + 1;
    *psVar3 = param_4;
    *(short **)(param_1 + 8) = psVar4;
  }
  else {
    local_4c[0] = param_4;
    FUN_002ceb00(param_1,local_4c);
                    /* try { // try from 003cd1c8 to 004cd1cf has its CatchHandler @ 003cd244 */
    psVar4 = *(short **)(param_1 + 8);
  }
                    /* try { // try from 003cd1d4 to 004cd1d7 has its CatchHandler @ 003cd234 */
                    /* try { // try from 003cd1d8 to 004cd25b has its CatchHandler @ 003cd194 */
  if (psVar4 < *(short **)(param_1 + 0x10)) {
    psVar3 = psVar4 + 1;
    *psVar4 = sVar1;
    *(short **)(param_1 + 8) = psVar3;
  }
  else {
    local_4c[0] = sVar1;
    FUN_002ceb00(param_1,local_4c);
    psVar3 = *(short **)(param_1 + 8);
  }
  if (psVar3 < *(short **)(param_1 + 0x10)) {
    psVar4 = psVar3 + 1;
    *psVar3 = param_4;
    *(short **)(param_1 + 8) = psVar4;
  }
  else {
    local_4c[0] = param_4;
    FUN_002ceb00(param_1,local_4c);
    psVar4 = *(short **)(param_1 + 8);
  }
  local_4c[0] = param_3;
  if (psVar4 < *(short **)(param_1 + 0x10)) {
                    /* catch() { ... } // from try @ 003cd1d4 with catch @ 003cd234 */
    *psVar4 = param_3;
    *(short **)(param_1 + 8) = psVar4 + 1;
  }
  else {
                    /* catch() { ... } // from try @ 003cd1c8 with catch @ 003cd244 */
    FUN_002ceb00(param_1,local_4c);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* try { // try from 003cd25c to 004cd27b has its CatchHandler @ 003cd25c
                       catch() { ... } // from try @ 003cd25c with catch @ 003cd25c
                       catch() { ... } // from try @ 003cd290 with catch @ 003cd25c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cd278  FUN_003cd278  size=2904

void FUN_003cd278(long param_1,long *param_2)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  uint uVar9;
  long lVar10;
  float *pfVar11;
  undefined8 *puVar12;
  float *pfVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  long lVar23;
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
  float local_45c;
  void *local_428;
  void *local_420;
  undefined1 auStack_410 [216];
  float local_338;
  float fStack_334;
  float fStack_330;
  undefined4 uStack_32c;
  undefined8 uStack_328;
  undefined4 uStack_320;
  undefined4 local_31c;
  undefined4 uStack_318;
  undefined8 uStack_314;
  float local_308;
  float fStack_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float fStack_2f4;
  float local_2f0;
  float local_2e8;
  float local_2e4;
  float *local_2e0;
  float *local_2d8;
  float *local_2d0;
  float *local_2c8;
  float *local_2c0;
  float *local_2b8;
  undefined8 *local_2b0;
  undefined8 *local_2a8;
  undefined8 *local_2a0;
  float *local_298;
  float *local_290;
  float *local_288;
  float local_27c;
  void *local_278;
  void *local_270;
  undefined8 local_268;
  undefined1 auStack_260 [216];
  undefined1 auStack_188 [8];
  undefined8 *local_180;
  undefined8 *local_178;
  undefined1 auStack_110 [8];
  undefined8 *local_108;
  undefined8 *local_100;
  long local_b0;
  
                    /* try { // try from 003cd27c to 004cd283 has its CatchHandler @ 003cd2bc */
                    /* try { // try from 003cd28c to 004cd28f has its CatchHandler @ 003cd2a4 */
                    /* try { // try from 003cd290 to 004cd2cf has its CatchHandler @ 003cd25c */
                    /* catch() { ... } // from try @ 003cd28c with catch @ 003cd2a4 */
  lVar10 = tpidr_el0;
  local_b0 = *(long *)(lVar10 + 0x28);
                    /* catch() { ... } // from try @ 003cd27c with catch @ 003cd2bc */
  if ((ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555) < 3) {
    FUN_002da95c(param_1 + 0x30);
    lVar10 = *(long *)(lVar10 + 0x28);
  }
  else {
    uVar9 = ATrace_isEnabled();
    if ((uVar9 & 1) != 0) {
                    /* try { // try from 003cd2f8 to 004cd30f has its CatchHandler @ 003cd368 */
      ATrace_beginSection("GuardianWall::BuildFromPoints");
    }
    memset(auStack_188,0,0xd8);
    memset(auStack_260,0,0xd8);
    local_278 = (void *)0x0;
    local_270 = (void *)0x0;
    local_268 = 0;
    local_27c = 0.0;
    local_298 = (float *)0x0;
    local_290 = (float *)0x0;
                    /* try { // try from 003cd33c to 004cd357 has its CatchHandler @ 003cd364 */
    uVar18 = (param_2[1] - *param_2 >> 2) * -0x5555555555555555;
    iVar16 = (int)uVar18;
    local_288 = (float *)0x0;
    if (-2 < iVar16) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cd33c with catch @ 003cd364
                        */
      iVar17 = iVar16 + 2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cd2f8 with catch @ 003cd368
                        */
      if (iVar17 < 2) {
        iVar17 = 1;
      }
      iVar21 = 1;
      while( true ) {
        if (local_290 == local_288) {
          FUN_00381bb8(&local_298,&local_27c);
        }
        else {
          *local_290 = local_27c;
          local_290 = local_290 + 1;
        }
        iVar2 = 0;
        if (iVar16 != 0) {
          iVar2 = (iVar21 + -1) / iVar16;
        }
        iVar20 = 0;
        if (iVar16 != 0) {
          iVar20 = iVar21 / iVar16;
        }
        pfVar11 = (float *)(*param_2 + (ulong)(uint)((iVar21 + -1) - iVar2 * iVar16) * 0xc);
        pfVar13 = (float *)(*param_2 + (ulong)(uint)(iVar21 - iVar20 * iVar16) * 0xc);
        local_27c = local_27c +
                    SQRT((pfVar11[1] - pfVar13[1]) * (pfVar11[1] - pfVar13[1]) +
                         (*pfVar11 - *pfVar13) * (*pfVar11 - *pfVar13) +
                         (pfVar11[2] - pfVar13[2]) * (pfVar11[2] - pfVar13[2])) * 2.4;
        if (iVar17 == iVar21) break;
        iVar21 = iVar21 + 1;
                    /* try { // try from 003cd40c to 004cd447 has its CatchHandler @ 003cd40c
                       catch() { ... } // from try @ 003cd40c with catch @ 003cd40c
                       catch() { ... } // from try @ 003cd464 with catch @ 003cd40c */
      }
    }
    lVar14 = (uVar18 << 0x20) + -0x100000000;
    fVar24 = ABS((float)((int)*(float *)((long)local_298 + (lVar14 >> 0x1e)) + 1) -
                 *(float *)((long)local_298 +
                           (-(uVar18 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar18 & 0xffffffff) << 2)
                           ));
                    /* try { // try from 003cd448 to 004cd453 has its CatchHandler @ 003cd4c4 */
    local_45c = 0.1;
                    /* try { // try from 003cd454 to 004cd463 has its CatchHandler @ 003cd4ac */
    if ((0.1 < fVar24) && (local_27c = 0.0, local_290 = local_298, -2 < iVar16)) {
                    /* try { // try from 003cd464 to 004cd4df has its CatchHandler @ 003cd40c */
      iVar17 = iVar16 + 2;
      if (iVar17 < 2) {
        iVar17 = 1;
      }
      iVar21 = 1;
      while( true ) {
        if (local_290 == local_288) {
                    /* catch() { ... } // from try @ 003cd454 with catch @ 003cd4ac */
          FUN_00381bb8(&local_298,&local_27c);
        }
        else {
          *local_290 = local_27c;
          local_290 = local_290 + 1;
        }
        iVar2 = 0;
        if (iVar16 != 0) {
          iVar2 = (iVar21 + -1) / iVar16;
        }
                    /* catch() { ... } // from try @ 003cd448 with catch @ 003cd4c4 */
        iVar20 = 0;
        if (iVar16 != 0) {
          iVar20 = iVar21 / iVar16;
        }
        pfVar11 = (float *)(*param_2 + (ulong)(uint)((iVar21 + -1) - iVar2 * iVar16) * 0xc);
        pfVar13 = (float *)(*param_2 + (ulong)(uint)(iVar21 - iVar20 * iVar16) * 0xc);
                    /* try { // try from 003cd4ec to 004cd50f has its CatchHandler @ 003cd4ec
                       catch() { ... } // from try @ 003cd4ec with catch @ 003cd4ec
                       catch() { ... } // from try @ 003cd524 with catch @ 003cd4ec */
        local_27c = local_27c +
                    fVar24 / ((float)iVar16 + 2.0) +
                    SQRT((pfVar11[1] - pfVar13[1]) * (pfVar11[1] - pfVar13[1]) +
                         (*pfVar11 - *pfVar13) * (*pfVar11 - *pfVar13) +
                         (pfVar11[2] - pfVar13[2]) * (pfVar11[2] - pfVar13[2])) * 2.4;
                    /* try { // try from 003cd510 to 004cd523 has its CatchHandler @ 003cd538 */
        if (iVar17 == iVar21) break;
        iVar21 = iVar21 + 1;
      }
    }
                    /* try { // try from 003cd524 to 004cd54b has its CatchHandler @ 003cd4ec */
                    /* catch() { ... } // from try @ 003cd510 with catch @ 003cd538 */
    fVar24 = local_298[iVar16];
    local_2b0 = (undefined8 *)0x0;
    local_2a8 = (undefined8 *)0x0;
    local_2a0 = (undefined8 *)0x0;
    iVar16 = (int)local_298[lVar14 >> 0x20];
    local_2c8 = (float *)0x0;
    local_2c0 = (float *)0x0;
    local_2b8 = (float *)0x0;
    local_2e0 = (float *)0x0;
    local_2d8 = (float *)0x0;
    local_2d0 = (float *)0x0;
    if (-2 < iVar16) {
      fVar33 = (float)(iVar16 + 1);
      iVar17 = 0;
      do {
        local_338 = (float)((int)((ulong)((long)local_2a8 - (long)local_2b0) >> 2) * -0x55555555);
        if (local_2d8 < local_2d0) {
          *local_2d8 = local_338;
          local_2d8 = local_2d8 + 1;
        }
        else {
          FUN_003ce9f4(&local_2e0,&local_338);
        }
        fVar31 = 0.024;
        local_2e8 = (float)iVar17;
        if (fVar33 <= (float)iVar17) {
          local_2e8 = fVar24;
        }
        local_2e4 = local_2e8 + -0.024;
        local_2e8 = local_2e8 + 0.024;
        fVar25 = local_2e4;
        local_338 = (float)FUN_003cdebc(fVar24,param_2,&local_298);
        fStack_334 = fVar25;
        fStack_330 = fVar31;
        fVar25 = local_2e8;
        local_2f8 = (float)FUN_003cdebc(fVar24,param_2,&local_298);
        fStack_2f4 = fVar25;
        local_2f0 = fVar31;
        if (local_2a8 == local_2a0) {
          FUN_002ce73c(&local_2b0,&local_338);
        }
        else {
          *(float *)(local_2a8 + 1) = fStack_330;
          *local_2a8 = CONCAT44(fStack_334,local_338);
          local_2a8 = (undefined8 *)((long)local_2a8 + 0xc);
        }
        if (local_2a8 == local_2a0) {
          FUN_002ce73c(&local_2b0,&local_2f8);
        }
        else {
          *(float *)(local_2a8 + 1) = local_2f0;
          *local_2a8 = CONCAT44(fStack_2f4,local_2f8);
          local_2a8 = (undefined8 *)((long)local_2a8 + 0xc);
        }
        if (local_2c0 == local_2b8) {
          FUN_00381bb8(&local_2c8,&local_2e4);
        }
        else {
          *local_2c0 = local_2e4;
          local_2c0 = local_2c0 + 1;
        }
        if (local_2c0 == local_2b8) {
          FUN_00381bb8(&local_2c8,&local_2e8);
        }
        else {
          *local_2c0 = local_2e8;
          local_2c0 = local_2c0 + 1;
                    /* try { // try from 003cd6ec to 004cd83b has its CatchHandler @ 003cd6ec
                       catch() { ... } // from try @ 003cd6ec with catch @ 003cd6ec
                       catch() { ... } // from try @ 003cd848 with catch @ 003cd6ec
                       catch() { ... } // from try @ 003cd884 with catch @ 003cd6ec */
        }
        if (iVar17 <= iVar16) {
          fVar25 = (float)(iVar17 + 1);
          if (fVar33 <= fVar25) {
            fVar25 = fVar24;
          }
          fVar32 = fVar25 + -0.024;
          fVar26 = (float)FUN_003cdebc(fVar24,param_2,&local_298);
          iVar21 = 1;
          do {
            fVar29 = local_2f0;
            fVar28 = fStack_2f4;
            fVar27 = local_2f8;
            fVar30 = (float)iVar21 * 0.125;
            local_2fc = local_2e8 + ((fVar25 + -0.024) - local_2e8) * fVar30;
            fVar6 = local_2fc;
            fVar7 = fVar30;
            local_308 = (float)FUN_003cdebc(fVar24,param_2,&local_298);
            local_300 = fVar7;
            fStack_304 = fVar6;
            fVar28 = (fVar28 + (fVar32 - fVar28) * fVar30) - fStack_304;
            fVar29 = (fVar29 + (fVar31 - fVar29) * fVar30) - local_300;
            fVar27 = (fVar27 + (fVar26 - fVar27) * fVar30) - local_308;
            if (0.012700001 < SQRT(fVar29 * fVar29 + fVar28 * fVar28 + fVar27 * fVar27)) {
              if (local_2a8 == local_2a0) {
                FUN_002ce73c(&local_2b0,&local_308);
              }
              else {
                *(float *)(local_2a8 + 1) = local_300;
                *local_2a8 = CONCAT44(fStack_304,local_308);
                local_2a8 = (undefined8 *)((long)local_2a8 + 0xc);
              }
              if (local_2c0 == local_2b8) {
                FUN_00381bb8(&local_2c8,&local_2fc);
              }
              else {
                *local_2c0 = local_2fc;
                local_2c0 = local_2c0 + 1;
              }
            }
            iVar21 = iVar21 + 1;
          } while (iVar21 != 8);
        }
        bVar8 = iVar17 != iVar16 + 1;
        iVar17 = iVar17 + 1;
      } while (bVar8);
    }
                    /* try { // try from 003cd878 to 004cd883 has its CatchHandler @ 003cd968 */
                    /* try { // try from 003cd884 to 004cd987 has its CatchHandler @ 003cd6ec */
    uVar19 = ((long)local_2a8 - (long)local_2b0 >> 2) * -0x5555555555555555;
    uVar18 = (long)local_2d8 - (long)local_2e0;
    iVar16 = 0;
    do {
      fVar33 = *(float *)(&DAT_0020f9b0 + (ulong)(iVar16 == 0) * 4);
      bVar4 = 0;
      fVar24 = local_45c;
      if (iVar16 != 0) {
        fVar24 = 0.0;
      }
      bVar8 = true;
      do {
        bVar5 = bVar8;
        fVar31 = fVar33;
        if (!bVar5) {
          fVar31 = 0.01;
        }
        fVar25 = fVar31 + 0.4135649;
        if (!(bool)(iVar16 == 6 & bVar4)) {
          fVar25 = fVar31;
        }
        iVar17 = (int)uVar19;
        if (0 < iVar17) {
          lVar14 = 0;
          lVar23 = 4;
          fVar31 = fVar24 + (float)iVar16 + fVar25 * 2.4180002;
          do {
            fVar32 = *(float *)((long)local_2c8 + lVar14);
            pfVar11 = (float *)((long)local_2b0 + lVar23);
            local_338 = pfVar11[-1];
            fStack_330 = pfVar11[1];
            fStack_334 = fVar25 + (float)iVar16 * 0.4135649 + *pfVar11;
            if (local_180 < local_178) {
                    /* catch() { ... } // from try @ 003cd878 with catch @ 003cd968 */
                    /* catch() { ... } // from try @ 003cd83c with catch @ 003cd96c */
              *(float *)(local_180 + 1) = fStack_330;
              *local_180 = CONCAT44(fStack_334,local_338);
              local_180 = (undefined8 *)((long)local_180 + 0xc);
            }
            else {
              FUN_002d9200(auStack_188,&local_338);
            }
            local_338 = fVar31;
            fStack_334 = fVar32;
            if (local_108 < local_100) {
              *local_108 = CONCAT44(fVar32,fVar31);
              local_108 = local_108 + 1;
            }
            else {
              FUN_002d936c(auStack_110,&local_338);
            }
            lVar14 = lVar14 + 4;
            lVar23 = lVar23 + 0xc;
          } while ((uVar19 & 0xffffffff) * 4 - lVar14 != 0);
        }
        bVar4 = 1;
        bVar8 = false;
      } while (bVar5);
      iVar16 = iVar16 + 1;
    } while (iVar16 != 7);
    iVar16 = 0;
    iVar2 = iVar17 * 2;
    iVar21 = 1;
    do {
      iVar20 = iVar21;
      iVar3 = iVar17 + -2;
      if (2 < iVar17) {
        do {
                    /* try { // try from 003cda18 to 004cdaef has its CatchHandler @ 003cda18
                       catch(type#1 @ 00000000) { ... } // from try @ 003cda18 with catch @ 003cda18
                       catch(type#1 @ 00000000) { ... } // from try @ 003cdbec with catch @ 003cda18
                       catch(type#1 @ 00000000) { ... } // from try @ 003cdc88 with catch @ 003cda18
                        */
          FUN_003cd110(&local_278,uVar19 & 0xffffffff,iVar20 + -1,iVar20);
          iVar3 = iVar3 + -1;
          iVar20 = iVar20 + 1;
        } while (iVar3 != 0);
      }
      iVar16 = iVar16 + 1;
      iVar21 = iVar21 + iVar2;
    } while (iVar16 != 7);
    iVar16 = 0;
    iVar21 = (int)(uVar18 >> 2);
    uVar18 = (ulong)(iVar21 - 1);
    do {
      if (1 < iVar21) {
        uVar15 = 0;
        do {
          iVar20 = iVar17 + iVar2 * iVar16 + (int)local_2e0[uVar15];
          FUN_003cd110(&local_278,uVar19 & 0xffffffff,iVar20,iVar20 + 1);
          uVar15 = uVar15 + 1;
        } while (uVar18 != uVar15);
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 != 6);
    iVar20 = 0;
    *(int *)(param_1 + 0x3c0) = (int)((ulong)((long)local_270 - (long)local_278) >> 1);
    iVar16 = iVar17 + 2;
    do {
      if (1 < iVar21) {
        uVar15 = 0;
        do {
          uVar1 = uVar15 + 1;
          fVar24 = local_2e0[uVar15];
          if (0 < (int)((int)local_2e0[uVar1] + ~(uint)fVar24)) {
            iVar3 = iVar16;
                    /* try { // try from 003cdaf0 to 004cdb27 has its CatchHandler @ 003cdc64 */
            for (iVar22 = ((int)local_2e0[uVar1] - (int)fVar24) + -2;
                FUN_003cd110(&local_278,uVar19 & 0xffffffff,iVar3 + (int)fVar24 + -1), iVar22 != 0;
                iVar22 = iVar22 + -1) {
              iVar3 = iVar3 + 1;
              fVar24 = local_2e0[uVar15];
            }
          }
          uVar15 = uVar1;
        } while (uVar1 != uVar18);
      }
      iVar20 = iVar20 + 1;
      iVar16 = iVar16 + iVar2;
    } while (iVar20 != 6);
    *(undefined8 *)(param_1 + 0x398) = *(undefined8 *)(param_1 + 0x390);
    *(undefined8 *)(param_1 + 0x3b0) = *(undefined8 *)(param_1 + 0x3a8);
                    /* try { // try from 003cdb44 to 004cdb4f has its CatchHandler @ 003cdc60 */
    if (1 < iVar21) {
      uVar15 = 0;
      do {
        fVar24 = local_2e0[uVar15];
        local_2f8 = *(float *)((long)local_2b0 + (long)(int)fVar24 * 0xc + 0xc);
        fStack_2f4 = *(float *)((long)local_2b0 + (long)(int)fVar24 * 0xc + 0x14);
        pfVar11 = (float *)((long)local_2b0 + (long)(int)(local_2e0 + uVar15)[1] * 0xc);
        local_308 = *pfVar11;
                    /* try { // try from 003cdb88 to 004cdb93 has its CatchHandler @ 003cdc5c */
        fStack_304 = pfVar11[2];
                    /* try { // try from 003cdb94 to 004cdb9f has its CatchHandler @ 003cdc4c */
        FUN_002e8d0c(&local_338,&local_2f8,&local_308);
                    /* try { // try from 003cdba4 to 004cdbb3 has its CatchHandler @ 003cdc30 */
        puVar12 = *(undefined8 **)(param_1 + 0x398);
        if (puVar12 < *(undefined8 **)(param_1 + 0x3a0)) {
          *(undefined8 *)((long)puVar12 + 0x24) = uStack_314;
          *(ulong *)((long)puVar12 + 0x1c) = CONCAT44(uStack_318,local_31c);
          puVar12[1] = CONCAT44(uStack_32c,fStack_330);
          *puVar12 = CONCAT44(fStack_334,local_338);
          puVar12[3] = CONCAT44(local_31c,uStack_320);
          puVar12[2] = uStack_328;
          *(long *)(param_1 + 0x398) = (long)puVar12 + 0x2c;
        }
        else {
                    /* try { // try from 003cdbe8 to 004cdbeb has its CatchHandler @ 003cdc2c */
          FUN_002e8db4(param_1 + 0x390,&local_338);
        }
                    /* try { // try from 003cdbec to 004cdc83 has its CatchHandler @ 003cda18 */
        uVar15 = uVar15 + 1;
      } while (uVar18 != uVar15);
    }
    if ((float **)(param_1 + 0x378) != &local_2e0) {
      FUN_002e6cf8((float **)(param_1 + 0x378),local_2e0,local_2d8);
    }
    if (0 < iVar17) {
      lVar14 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdbe8 with catch @ 003cdc2c
                        */
      do {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdba4 with catch @ 003cdc30
                        */
        local_338 = *(float *)((long)local_2b0 + lVar14);
        fStack_334 = ((float *)((long)local_2b0 + lVar14))[2];
        puVar12 = *(undefined8 **)(param_1 + 0x3b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdb94 with catch @ 003cdc4c
                        */
        if (puVar12 < *(undefined8 **)(param_1 + 0x3b8)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdb88 with catch @ 003cdc5c
                        */
          *puVar12 = CONCAT44(fStack_334,local_338);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdb44 with catch @ 003cdc60
                        */
          *(undefined8 **)(param_1 + 0x3b0) = puVar12 + 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdaf0 with catch @ 003cdc64
                        */
        }
        else {
          FUN_002d936c(param_1 + 0x3a8,&local_338);
        }
        lVar14 = lVar14 + 0xc;
      } while (((uVar19 & 0xffffffff) * 2 + (uVar19 & 0xffffffff)) * 4 - lVar14 != 0);
    }
                    /* try { // try from 003cdc84 to 004cdc87 has its CatchHandler @ 003cdc90 */
                    /* try { // try from 003cdc88 to 004cdc93 has its CatchHandler @ 003cda18 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdc84 with catch @ 003cdc90
                        */
                    /* try { // try from 003cdc94 to 004cdd0f has its CatchHandler @ 003cdc94
                       catch(type#1 @ 00000000) { ... } // from try @ 003cdc94 with catch @ 003cdc94
                       catch(type#1 @ 00000000) { ... } // from try @ 003cdd24 with catch @ 003cdc94
                       catch(type#1 @ 00000000) { ... } // from try @ 003cdd64 with catch @ 003cdc94
                        */
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"
                 ,"BuildFromPoints: Original: %i, New: %i, Triangles: %i",
                 (int)((ulong)(param_2[1] - *param_2) >> 2) * -0x55555555,
                 (int)((ulong)((long)local_2a8 - (long)local_2b0) >> 2) * -0x55555555,
                 (ulong)((long)local_270 - (long)local_278 >> 1) / 3);
    FUN_002cdd70(auStack_410,auStack_188);
    FUN_002cdef8(&local_428,&local_278);
    FUN_002cdc94(param_1 + 8,auStack_410,&local_428,4);
    if (local_428 != (void *)0x0) {
                    /* try { // try from 003cdd10 to 004cdd1b has its CatchHandler @ 003cdd58 */
      local_420 = local_428;
      operator_delete(local_428);
    }
                    /* try { // try from 003cdd1c to 004cdd23 has its CatchHandler @ 003cdd54 */
    FUN_002cdfb4(auStack_410);
                    /* try { // try from 003cdd24 to 004cdd5b has its CatchHandler @ 003cdc94 */
    if (local_2e0 != (float *)0x0) {
      local_2d8 = local_2e0;
      operator_delete(local_2e0);
    }
    if (local_2c8 != (float *)0x0) {
      local_2c0 = local_2c8;
      operator_delete(local_2c8);
    }
    if (local_2b0 != (undefined8 *)0x0) {
      local_2a8 = local_2b0;
      operator_delete(local_2b0);
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdd1c with catch @ 003cdd54
                        */
    if (local_298 != (float *)0x0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdd10 with catch @ 003cdd58
                        */
      local_290 = local_298;
                    /* try { // try from 003cdd5c to 004cdd63 has its CatchHandler @ 003cdd6c */
      operator_delete(local_298);
    }
                    /* try { // try from 003cdd64 to 004cdd6f has its CatchHandler @ 003cdc94 */
    if (local_278 != (void *)0x0) {
      local_270 = local_278;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003cdd5c with catch @ 003cdd6c
                        */
      operator_delete(local_278);
    }
                    /* try { // try from 003cdd70 to 004cdd9f has its CatchHandler @ 003cdd70
                       catch() { ... } // from try @ 003cdd70 with catch @ 003cdd70
                       catch() { ... } // from try @ 003cde14 with catch @ 003cdd70 */
    FUN_002cdfb4(auStack_260);
    FUN_002cdfb4(auStack_188);
    if ((uVar9 & 1) != 0) {
      ATrace_endSection();
    }
    lVar10 = *(long *)(lVar10 + 0x28);
  }
  if (lVar10 == local_b0) {
                    /* try { // try from 003cdda0 to 004cdda7 has its CatchHandler @ 003cdedc */
                    /* try { // try from 003cddb0 to 004cddb7 has its CatchHandler @ 003cdec4 */
                    /* try { // try from 003cddc0 to 004cddc7 has its CatchHandler @ 003cdeac */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cdebc  FUN_003cdebc  size=276

void FUN_003cdebc(float param_1,float param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  
                    /* catch() { ... } // from try @ 003cddb0 with catch @ 003cdec4 */
  lVar1 = *param_4;
                    /* catch() { ... } // from try @ 003cdda0 with catch @ 003cdedc */
  iVar5 = (int)((ulong)(param_4[1] - lVar1) >> 2);
  uVar4 = 0;
  fVar6 = param_2;
                    /* catch() { ... } // from try @ 003cdf40 with catch @ 003cdef8 */
  if (param_2 < 0.0) {
    fVar6 = param_1 + param_2;
  }
  do {
    do {
      if ((iVar5 - 1U & ((int)(iVar5 - 1U) >> 0x1f ^ 0xffffffffU)) == uVar4) {
        FUN_002d140c((double)param_2,5,
                     "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianWall.cpp"
                     ,"GetWorldFromTexU: Invalid U: %2.2f");
        return;
      }
      iVar3 = 0;
      if (iVar5 != 0) {
        iVar3 = (int)uVar4 / iVar5;
      }
      uVar2 = uVar4 - iVar3 * iVar5;
      uVar4 = uVar4 + 1;
    } while (fVar6 < *(float *)(lVar1 + (ulong)uVar2 * 4));
    iVar3 = 0;
    if (iVar5 != 0) {
      iVar3 = (int)uVar4 / iVar5;
    }
                    /* try { // try from 003cdf38 to 004cdf3f has its CatchHandler @ 003cdf94 */
  } while (*(float *)(lVar1 + (ulong)(uVar4 - iVar3 * iVar5) * 4) < fVar6);
  return;
}


// ==== 003ce008  FUN_003ce008  size=1812

void FUN_003ce008(long param_1,long param_2,long param_3,undefined4 param_4,int param_5,long param_6
                 )

{
  mutex *this;
  void *__dest;
  void *__src;
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  undefined4 *puVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined4 local_3f8;
  undefined1 auStack_3f0 [32];
  undefined8 *local_3d0;
  undefined8 *local_3c8;
  undefined8 *local_3c0;
  undefined8 *local_3b8;
  undefined8 *local_3b0;
  undefined8 *local_3a8;
  undefined1 auStack_3a0 [248];
  undefined1 auStack_2a8 [248];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [12];
  float local_124;
  float local_114;
  float local_104;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long local_b0;
  
  lVar6 = tpidr_el0;
  local_b0 = *(long *)(lVar6 + 0x28);
  uVar13 = ATrace_isEnabled();
  if ((uVar13 & 1) != 0) {
    ATrace_beginSection("GuardianWall::Draw");
  }
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar1 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if ((iVar1 != 0) && (*(float *)(param_2 + 0xc580) != 0.0)) {
    local_3b8 = (undefined8 *)0x0;
    local_3b0 = (undefined8 *)0x0;
    local_3a8 = (undefined8 *)0x0;
    local_3d0 = (undefined8 *)0x0;
    local_3c8 = (undefined8 *)0x0;
    local_3c0 = (undefined8 *)0x0;
    if (*(char *)(param_2 + 0xc458) != '\0') {
      FUN_002d8fdc(&local_3b8,param_2 + 0xc43c);
    }
    if (*(char *)(param_2 + 0xc478) != '\0') {
      if (local_3b0 < local_3a8) {
        uVar15 = *(undefined8 *)(param_2 + 0xc45c);
        local_3b0[1] = *(undefined8 *)(param_2 + 0xc464);
        *local_3b0 = uVar15;
        uVar15 = *(undefined8 *)(param_2 + 0xc46c);
        *(undefined4 *)(local_3b0 + 3) = *(undefined4 *)(param_2 + 0xc474);
        local_3b0[2] = uVar15;
        local_3b0 = (undefined8 *)((long)local_3b0 + 0x1c);
      }
      else {
        FUN_002d8fdc(&local_3b8);
      }
    }
    uStack_e8 = *(undefined8 *)(param_3 + 0x168);
    local_f0 = *(undefined8 *)(param_3 + 0x160);
    local_d8 = *(undefined4 *)(param_3 + 0x178);
    local_e0 = *(undefined8 *)(param_3 + 0x170);
    if (local_3b0 < local_3a8) {
      local_3b0[1] = uStack_e8;
      *local_3b0 = local_f0;
      *(undefined4 *)(local_3b0 + 3) = local_d8;
      local_3b0[2] = local_e0;
      local_3b0 = (undefined8 *)((long)local_3b0 + 0x1c);
    }
    else {
      FUN_002d8fdc(&local_3b8,&local_f0);
    }
    FUN_002e4804(auStack_3f0,param_6);
    if (local_3b0 != local_3b8) {
      uVar16 = 0;
      uVar18 = 1;
      do {
        FUN_00313d30(&local_f0,auStack_3f0,(long)local_3b8 + uVar16 * 0x1c);
        if (local_3c8 < local_3c0) {
          local_3c8[1] = uStack_e8;
          *local_3c8 = local_f0;
          *(undefined4 *)(local_3c8 + 3) = local_d8;
          local_3c8[2] = local_e0;
          local_3c8 = (undefined8 *)((long)local_3c8 + 0x1c);
        }
        else {
          FUN_002d8fdc(&local_3d0,&local_f0);
        }
        uVar17 = ((long)local_3b0 - (long)local_3b8 >> 2) * 0x6db6db6db6db6db7;
        uVar19 = (ulong)uVar18;
        uVar16 = (ulong)uVar18;
        uVar18 = uVar18 + 1;
      } while (uVar19 <= uVar17 && uVar17 - uVar19 != 0);
    }
                    /* try { // try from 003ce230 to 004ce233 has its CatchHandler @ 003ce23c */
    if (param_5 == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ce230 with catch @ 003ce23c
                        */
                    /* catch() { ... } // from try @ 003ce294 with catch @ 003ce240 */
      FUN_003cc588(param_1,param_2,&local_3d0);
    }
    if (*(char *)(param_1 + 0x160) == '\0') {
      local_400 = 0;
      local_3f8 = 0;
    }
    else {
      local_3f8 = *(undefined4 *)(param_2 + 0xc41c);
      local_400 = *(undefined8 *)(param_2 + 0xc414);
    }
    cVar4 = *(char *)(param_2 + 0xc482);
                    /* try { // try from 003ce27c to 004ce293 has its CatchHandler @ 003ce2a4 */
    uStack_408 = 0x3f80000000000000;
    local_410 = 0;
    FUN_002cec8c(&local_f0,&local_410);
                    /* try { // try from 003ce294 to 004ce2c3 has its CatchHandler @ 003ce240 */
    uStack_e8 = CONCAT44((undefined4)local_400,(undefined4)uStack_e8);
    local_d4 = local_400._4_4_;
                    /* catch() { ... } // from try @ 003ce27c with catch @ 003ce2a4 */
    uStack_c4 = local_3f8;
    uStack_158 = CONCAT44(local_400._4_4_,local_d8);
    uStack_148 = CONCAT44(local_3f8,uStack_c8);
    uStack_168 = uStack_e8;
    local_170 = local_f0;
    uStack_160 = local_e0;
    local_150 = local_d0;
    uStack_138 = uStack_b8;
    uStack_140 = uStack_c0;
    FUN_002cec8c(&local_f0,param_6);
                    /* catch() { ... } // from try @ 003ce30c with catch @ 003ce2c4 */
    uStack_e8 = CONCAT44(*(undefined4 *)(param_6 + 0x10),(undefined4)uStack_e8);
    local_d4 = *(undefined4 *)(param_6 + 0x14);
    uStack_c4 = *(undefined4 *)(param_6 + 0x18);
    uStack_198 = CONCAT44(local_d4,local_d8);
    uStack_188 = CONCAT44(uStack_c4,uStack_c8);
    uStack_1a8 = uStack_e8;
    local_1b0 = local_f0;
    uStack_1a0 = local_e0;
    local_190 = local_d0;
    uStack_178 = uStack_b8;
    uStack_180 = uStack_c0;
    FUN_002d8d30(auStack_130,&local_170,&local_1b0);
                    /* try { // try from 003ce304 to 004ce30b has its CatchHandler @ 003ce360 */
    local_124 = local_124 + 0.0;
                    /* try { // try from 003ce30c to 004ce37f has its CatchHandler @ 003ce2c4 */
    local_114 = local_114 + *(float *)(param_2 + 0xc624);
    local_104 = local_104 + 0.0;
    cVar5 = *(char *)(param_1 + 0x160);
    __dest = (void *)(param_1 + 0x68);
    __src = (void *)(param_1 + 0x184);
    if (cVar5 != '\0') {
      __src = (void *)(param_1 + 0x27c);
    }
    memcpy(__dest,__src,0xf8);
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
                    /* catch() { ... } // from try @ 003ce304 with catch @ 003ce360 */
    if (-1 < *(int *)(param_1 + 0x74)) {
      glUniform1i(*(int *)(param_1 + 0x74),param_5);
    }
    glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_130);
                    /* catch() { ... } // from try @ 003ce3c8 with catch @ 003ce380 */
    fVar30 = *(float *)(param_2 + 0xc628);
    uVar29 = *(undefined4 *)(param_2 + 0xc57c);
    uVar31 = 0x3f800000;
    uVar7 = *(undefined4 *)(param_2 + 0xc594);
    uVar8 = *(undefined4 *)(param_2 + 0xc590);
    uVar9 = *(undefined4 *)(param_2 + 0xc58c);
    uVar10 = *(undefined4 *)(param_2 + 0xc5a4);
    uVar11 = *(undefined4 *)(param_2 + 0xc5a0);
    uVar12 = *(undefined4 *)(param_2 + 0xc59c);
    if (cVar4 != '\0') {
                    /* try { // try from 003ce3c0 to 004ce3c7 has its CatchHandler @ 003ce41c */
      uVar7 = uVar31;
      uVar8 = uVar31;
      uVar9 = uVar31;
      uVar10 = uVar31;
      uVar11 = uVar31;
      uVar12 = uVar31;
    }
                    /* try { // try from 003ce3c8 to 004ce43b has its CatchHandler @ 003ce380 */
    glUniform4f(uVar9,uVar8,uVar7,*(undefined4 *)(param_2 + 0xc580),*(undefined4 *)(param_1 + 0x98))
    ;
    fVar32 = (1.0 - *(float *)(param_2 + 0xc588)) * 2.9;
    if (cVar5 == '\0') {
      glUniform4f(uVar12,uVar11,uVar10,*(undefined4 *)(param_1 + 0x440),
                  *(undefined4 *)(param_1 + 0xa4));
      lVar14 = param_1 + 0x164;
      if (cVar4 != '\0') {
        lVar14 = param_1 + 0x174;
      }
      glUniform4fv(*(undefined4 *)(param_1 + 0xb0),1,lVar14);
      glUniform2f(uVar29,fVar30 + 2.9,*(undefined4 *)(param_1 + 0xbc));
                    /* catch() { ... } // from try @ 003ce58c with catch @ 003ce548 */
      uVar19 = (long)((int)((ulong)((long)local_3b0 - (long)local_3b8) >> 2) * -0x49249249) - 1;
      uVar16 = 0;
      puVar21 = (undefined4 *)(param_1 + 200);
      while( true ) {
        uVar17 = uVar16;
        if ((long)((int)((ulong)((long)local_3b0 - (long)local_3b8) >> 2) * -0x49249249) <=
            (long)uVar16) {
          uVar17 = uVar19;
        }
        fVar22 = *(float *)((long)local_3b8 + uVar17 * 0x1c + 0x10);
        fVar23 = *(float *)((long)local_3b8 + uVar17 * 0x1c + 0x14);
        local_f0 = CONCAT44(local_f0._4_4_,fVar23);
                    /* try { // try from 003ce58c to 004ce5c3 has its CatchHandler @ 003ce548 */
        fVar24 = *(float *)((long)local_3b8 + uVar17 * 0x1c + 0x18);
        local_170 = CONCAT44(local_170._4_4_,fVar24);
                    /* try { // try from 003ce584 to 004ce58b has its CatchHandler @ 003ce5b8 */
        fVar25 = *(float *)((long)local_3b8 + uVar19 * 0x1c + 0x10);
        fVar26 = *(float *)((long)local_3b8 + uVar19 * 0x1c + 0x14);
        fVar27 = *(float *)((long)local_3b8 + uVar19 * 0x1c + 0x18);
        fVar33 = fVar23 - fVar26;
        fVar28 = fVar22 - fVar25;
        fVar34 = fVar24 - fVar27;
                    /* catch() { ... } // from try @ 003ce584 with catch @ 003ce5b8 */
        if (1.1 <= SQRT(fVar33 * fVar33 + fVar28 * fVar28 + fVar34 * fVar34)) {
          fVar24 = fVar27;
          fVar23 = fVar26;
          fVar22 = fVar25;
        }
        fVar25 = 0.0;
        if ((uVar19 & 0xffffffff) != uVar16) {
          fVar25 = *(float *)(param_2 + 0xc624);
        }
        glUniform4f(fVar22,fVar25 + fVar23,fVar24,fVar30 + fVar32,*puVar21);
        if (uVar16 == 2) break;
        uVar16 = uVar16 + 1;
        puVar21 = puVar21 + 3;
      }
    }
    else {
      lVar14 = param_1 + 0x164;
      if (cVar4 != '\0') {
        lVar14 = param_1 + 0x174;
      }
      glUniform4fv(*(undefined4 *)(param_1 + 0xa4),1,lVar14);
                    /* catch() { ... } // from try @ 003ce3c0 with catch @ 003ce41c */
      uVar19 = (long)((int)((ulong)((long)local_3b0 - (long)local_3b8) >> 2) * -0x49249249) - 1;
      uVar16 = 0;
      puVar21 = (undefined4 *)(param_1 + 0xb0);
                    /* catch() { ... } // from try @ 003ce484 with catch @ 003ce43c */
      while( true ) {
        uVar17 = uVar16;
        if ((long)((int)((ulong)((long)local_3b0 - (long)local_3b8) >> 2) * -0x49249249) <=
            (long)uVar16) {
          uVar17 = uVar19;
        }
        fVar22 = *(float *)((long)local_3b8 + uVar17 * 0x1c + 0x10);
        fVar23 = *(float *)((long)local_3b8 + uVar17 * 0x1c + 0x14);
        local_f0 = CONCAT44(local_f0._4_4_,fVar23);
        fVar24 = *(float *)((long)local_3b8 + uVar17 * 0x1c + 0x18);
        local_170 = CONCAT44(local_170._4_4_,fVar24);
        fVar25 = *(float *)((long)local_3b8 + uVar19 * 0x1c + 0x10);
        fVar26 = *(float *)((long)local_3b8 + uVar19 * 0x1c + 0x14);
        fVar27 = *(float *)((long)local_3b8 + uVar19 * 0x1c + 0x18);
                    /* try { // try from 003ce47c to 004ce483 has its CatchHandler @ 003ce4d8 */
        fVar33 = fVar23 - fVar26;
                    /* try { // try from 003ce484 to 004ce4f7 has its CatchHandler @ 003ce43c */
        fVar28 = fVar22 - fVar25;
        fVar34 = fVar24 - fVar27;
        if (1.1 <= SQRT(fVar33 * fVar33 + fVar28 * fVar28 + fVar34 * fVar34)) {
          fVar24 = fVar27;
          fVar23 = fVar26;
          fVar22 = fVar25;
        }
        fVar25 = 0.0;
        if ((uVar19 & 0xffffffff) != uVar16) {
          fVar25 = *(float *)(param_2 + 0xc624);
        }
        glUniform4f(fVar22,fVar25 + fVar23,fVar24,fVar30 + fVar32,*puVar21);
        if (uVar16 == 2) break;
                    /* catch() { ... } // from try @ 003ce47c with catch @ 003ce4d8 */
        uVar16 = uVar16 + 1;
        puVar21 = puVar21 + 3;
      }
    }
    memcpy(auStack_2a8,__dest,0xf8);
    FUN_003ce78c(this,auStack_2a8,*(undefined4 *)(param_1 + 0x3c0),0);
    lVar14 = *(long *)(param_1 + 0x3c8);
    if (0 < (int)((ulong)(*(long *)(param_1 + 0x3d0) - lVar14) >> 2)) {
      lVar20 = 0;
      do {
        iVar1 = *(int *)(param_1 + 0x3c0);
        iVar2 = *(int *)(lVar14 + lVar20 * 4);
        iVar3 = *(int *)(*(long *)(param_1 + 0x3e0) + lVar20 * 4);
        memcpy(auStack_3a0,__dest,0xf8);
        FUN_003ce78c(this,auStack_3a0,iVar3 * 6,(long)((iVar2 + iVar1) * 2));
        lVar14 = *(long *)(param_1 + 0x3c8);
        lVar20 = lVar20 + 1;
      } while (lVar20 < (int)((ulong)(*(long *)(param_1 + 0x3d0) - lVar14) >> 2));
    }
    if (local_3d0 != (undefined8 *)0x0) {
      local_3c8 = local_3d0;
      operator_delete(local_3d0);
    }
    if (local_3b8 != (undefined8 *)0x0) {
      local_3b0 = local_3b8;
      operator_delete(local_3b8);
    }
  }
  if ((uVar13 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar6 + 0x28) == local_b0) {
                    /* try { // try from 003ce6f4 to 004ce6fb has its CatchHandler @ 003ce71c */
                    /* try { // try from 003ce6fc to 004ce703 has its CatchHandler @ 003ce718 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ce6fc with catch @ 003ce718
                        */
  __stack_chk_fail();
}


// ==== 00463468  HandleManagedObjectAutomatic  size=96

/* mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::HandleManagedObjectAutomatic(mr::HandleManagedObjectCreateInfo
   const&, mr::ShaderProgram*) */

void __thiscall
mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::HandleManagedObjectAutomatic
          (HandleManagedObjectAutomatic<mr::ShaderProgram> *this,
          HandleManagedObjectCreateInfo *param_1,ShaderProgram *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  *(undefined ***)this = &PTR__HandleManagedObjectAutomatic_005197f0;
                    /* try { // try from 00463498 to 0056350b has its CatchHandler @ 00463498
                       catch() { ... } // from try @ 00463498 with catch @ 00463498
                       catch() { ... } // from try @ 004635f0 with catch @ 00463498 */
  uVar1 = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar3 = handleDataTypeForInterface<mr::ShaderProgram>();
  HandleManagedObject::registerHandle(this,uVar1,param_2,uVar3,uVar2);
  return;
}


// ==== 0049aafc  InitGoogleLogging  size=4

/* google::InitGoogleLogging(char const*) */

void google::InitGoogleLogging(char *param_1)

{
  long lVar1;
  char *pcVar2;
  basic_ostream *pbVar3;
  LogMessageFatal aLStack_48 [16];
  long lStack_38;
  
  lVar1 = tpidr_el0;
  lStack_38 = *(long *)(lVar1 + 0x28);
  if (DAT_00563f08 != (char *)0x0) {
    LogMessageFatal::LogMessageFatal
              (aLStack_48,"third-party/glog/glog-0.3.4/src/utilities.cc",0x140);
    pbVar3 = (basic_ostream *)LogMessage::stream((LogMessage *)aLStack_48);
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar3,"Check failed: !IsGoogleLoggingInitialized() ",0x2c);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (pbVar3,"You called InitGoogleLogging() twice!",0x25);
                    /* WARNING: Subroutine does not return */
    LogMessageFatal::~LogMessageFatal(aLStack_48);
  }
  pcVar2 = strrchr(param_1,0x2f);
  if (pcVar2 != (char *)0x0) {
    param_1 = pcVar2 + 1;
  }
  DAT_00563f08 = param_1;
  DAT_00563f10 = pthread_self();
  if (*(long *)(lVar1 + 0x28) == lStack_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049cf84  InitGoogleLoggingUtilities  size=192

/* google::glog_internal_namespace_::InitGoogleLoggingUtilities(char const*) */

void google::glog_internal_namespace_::InitGoogleLoggingUtilities(char *param_1)

{
  long lVar1;
  char *pcVar2;
  basic_ostream *pbVar3;
  LogMessageFatal aLStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_00563f08 != (char *)0x0) {
    LogMessageFatal::LogMessageFatal
              (aLStack_48,"third-party/glog/glog-0.3.4/src/utilities.cc",0x140);
    pbVar3 = (basic_ostream *)LogMessage::stream((LogMessage *)aLStack_48);
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar3,"Check failed: !IsGoogleLoggingInitialized() ",0x2c);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (pbVar3,"You called InitGoogleLogging() twice!",0x25);
                    /* WARNING: Subroutine does not return */
    LogMessageFatal::~LogMessageFatal(aLStack_48);
  }
  pcVar2 = strrchr(param_1,0x2f);
  if (pcVar2 != (char *)0x0) {
    param_1 = pcVar2 + 1;
  }
  DAT_00563f08 = param_1;
  DAT_00563f10 = pthread_self();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049cdb8  IsGoogleLoggingInitialized  size=20

/* google::glog_internal_namespace_::IsGoogleLoggingInitialized() */

bool google::glog_internal_namespace_::IsGoogleLoggingInitialized(void)

{
  return DAT_00563f08 != 0;
}


// ==== 00348fc8  FUN_00348fc8  size=212

void FUN_00348fc8(long param_1)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianRender::GetPlaySpaceScanGridSettings");
  }
  if (*(MrFreespaceFeature_T **)(param_1 + 0x1a818) == (MrFreespaceFeature_T *)0x0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Could not get playspace scan grid settings since FreespaceFeature is null.");
  }
  else if (*(char *)(param_1 + 0x1a934) == '\0') {
    iVar1 = MrFreespaceGetGridSettings
                      (*(MrFreespaceFeature_T **)(param_1 + 0x1a818),
                       (MrPlayspaceScanGridSettings *)(param_1 + 0x1a928));
    if (iVar1 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "MrFreespaceGetGridSettings failed, error code: %d",iVar1);
    }
    else if ((*(float *)(param_1 + 0x1a928) != 0.0) && (*(float *)(param_1 + 0x1a92c) != 0.0)) {
      *(undefined1 *)(param_1 + 0x1a934) = 1;
    }
  }
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}


// ==== 0033f99c  FUN_0033f99c  size=368

void FUN_0033f99c(long param_1)

{
  long lVar1;
  undefined1 auStack_150 [248];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPlayspaceScan/GuardianPlayspaceScanRenderer.cpp"
               ,"GuardianPlayspaceScanRenderer::InitializeGlResources: Started.");
  FUN_002dc054(auStack_150,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec3 VoxelPosition;\nattribute float FadeValue;\n\nuniform float floorHeight;\nuniform vec3 cameraPos;\n\nvarying vec2 vUV;\nvarying float vHeightValue;\nvarying float vFadeValue;\nvarying vec4 vScreenPos;\n\nvoid main()\n{\n    // T * A = B ==> T = B * A^-1\n    // to transform voxel to face viewer\n    // A is just identity matrix, so T = B\n    vec3 newZ = normalize(vec3(cameraPos.x - VoxelPosition.x, 0.f, cameraPos.z - VoxelPosition.z));\n    vec3 newY = vec3(0.f, 1.f, 0.f);\n    vec3 newX = cross(newY, newZ);\n    mat4 B = mat4(newX[0], newX[1], newX[2], 0.f,\n                  newY[0], newY[1], newY[2], 0.f,\n                  newZ[0], newZ[1], newZ[2], 0.f,\n                  0.f, 0.f, 0.f, 1.f);\n\n    float stickWidth = 0.0088f;\n\n    vec4 pos = vec4(Position[0] * stickWidth, (Position[1] + 0.5f) * (VoxelPosition[1] - floorHeight), Position[2] * stickWidth, 1.f);\n    vec4 screenPos = TransformVertex(B * pos + vec4(VoxelPosition[0], floorHeight, VoxelPosition[2], 0.f));\n    gl_Position = screenPos;\n\n    vUV = TexCoord;\n    vHeightValue = pos[1] / (VoxelPosition[1] - floorHeight);\n    vFadeValue = FadeValue;\n    vScreenPos = screenPos;\n}\n"
               ,
               "\nuniform sampler2D Texture0;\nuniform float timeStep;\n\nvarying float vFadeValue;\nvarying float vHeightValue;\nvarying vec2 vUV;\nvarying vec4 vScreenPos;\n\nvoid main()\n{\n    vec2 screenUV = (vScreenPos.xy / vScreenPos.w);\n\n    float perlin1 = texture2D(Texture0, screenUV * 0.2 - vec2(timeStep)).r;\n    float perlin2 = texture2D(Texture0, screenUV * 0.2 - vec2(timeStep * 1.01, 0.0)).r;\n    float perlinPercent = (perlin1 + perlin2);\n\n    const vec3 tipColor = vec3(255, 0.f, 72.f) / 255.f;\n    const float tipAlpha = 0.14f;\n    const vec3 bottomColor = (vec3(1.f, 90.f, 255.f) / 255.f);\n    const float bottomAlpha = 0.35f;\n\n    vec4 finalColor = vec4(tipColor * vHeightValue + bottomColor * perlinPercent * (1.f - vHeightValue), vFadeValue * (tipAlpha * vHeightValue + bottomAlpha * (1.f - vHeightValue)));\n    gl_FragColor = vec4(finalColor.xyz, finalColor.w);\n}\n"
               ,&PTR_s_floorHeight_00526938,3,300,1);
  memcpy((void *)(param_1 + 0x468),auStack_150,0xf8);
  FUN_002dc054(auStack_150,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec3 VoxelPosition;\nattribute float FadeValue;\n\nuniform vec3 cameraPos;\n\nvarying vec2 vUV;\nvarying float vFadeValue;\n\nvoid main()\n{\n    // T * A = B ==> T = B * A^-1\n    // to transform voxel to face viewer\n    // A is just identity matrix, so T = B\n    float scale = 0.0088f;\n\n    vec3 newZ = normalize(cameraPos - VoxelPosition);\n    vec3 newY = vec3(0.f, 1.f, 0.f);\n    vec3 newX = normalize(cross(newY, newZ));\n    newY = normalize(cross(newZ, newX));\n    mat4 B = mat4(newX[0], newX[1], newX[2], 0.f,\n                newY[0], newY[1], newY[2], 0.f,\n                newZ[0], newZ[1], newZ[2], 0.f,\n                0.f, 0.f, 0.f, 1.f);\n\n    gl_Position = TransformVertex(B * vec4(Position * scale, 1.f) + vec4(VoxelPosition, 0.f));\n\n    vUV = TexCoord;\n    vFadeValue = FadeValue;\n}\n"
               ,
               "\nvarying float vFadeValue;\nvarying vec2 vUV;\n\nvoid main()\n{\n    vec3 tipColor = vec3(255, 0.f, 72.f) / 255.f;\n\n    float radiusSq = (0.5 + vFadeValue / 2.f) * 0.25f;\n    float finalAlpha = 0.0f;\n    if ((vUV.x - 0.5f) * (vUV.x - 0.5f) + (vUV.y - 0.5f) * (vUV.y - 0.5f) < radiusSq)\n    {\n        finalAlpha = vFadeValue;\n    }\n    fragColor = vec4(tipColor, finalAlpha);\n}\n"
               ,&PTR_s_cameraPos_00526968,1,300,1);
  memcpy((void *)(param_1 + 0x560),auStack_150,0xf8);
  FUN_002dc054(auStack_150,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec3 VoxelPosition;\nattribute float FadeValue;\n\nuniform float floorHeight;\n\nvarying vec2 vUV;\nvarying float vFadeValue;\nout vec4 vScreenPos;\n\nvoid main() {\n    float scale = 0.0088f;\n\n    mat4 rotMat = mat4(1.f, 0.f, 0.f, 0.f,\n                        0.f, 0.f, -1.f, 0.f,\n                        0.f, 1.f, 0.f, 0.f,\n                        0.f, 0.f, 0.f, 1.f);\n\n      vec4 screenPos = TransformVertex(rotMat * vec4(Position * scale, 1.f) + vec4(VoxelPosition[0], floorHeight, VoxelPosition[2], 0.f));\n      gl_Position = screenPos;\n      vUV = TexCoord;\n      vFadeValue = FadeValue;\n      vScreenPos = screenPos;\n}\n"
               ,
               "\nuniform sampler2D Texture0;\nuniform float timeStep;\n\nvarying float vFadeValue;\nvarying vec2 vUV;\nvarying vec4 vScreenPos;\n\nvoid main()\n{\n    vec2 screenUV = (vScreenPos.xy / vScreenPos.w);\n\n    float perlin1 = texture2D(Texture0, screenUV * 0.2 - vec2(timeStep)).r;\n    float perlin2 = texture2D(Texture0, screenUV * 0.2 - vec2(timeStep * 1.01, 0.0)).r;\n    float perlinPercent = (perlin1 + perlin2);\n\n    float radiusSq = (0.5 + vFadeValue / 2.f) * 0.25f;\n    const vec3 bottomColor = vec3(1.f, 90.f, 255.f) / 255.f;\n    float finalAlpha = 0.0f;\n    if ((vUV.x - 0.5f)*(vUV.x - 0.5f) + (vUV.y - 0.5f)*(vUV.y - 0.5f) < radiusSq)\n    {\n        finalAlpha = vFadeValue;\n    }\n    fragColor = vec4(bottomColor * perlinPercent, finalAlpha);\n}\n"
               ,&DAT_00526978,2,300,1);
  memcpy((void *)(param_1 + 0x658),auStack_150,0xf8);
  FUN_003400e0(param_1 + 0x18,param_1,(void *)(param_1 + 0x468),(void *)(param_1 + 0x560),
               (void *)(param_1 + 0x658));
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPlayspaceScan/GuardianPlayspaceScanRenderer.cpp"
               ,"GuardianPlayspaceScanRenderer::InitializeGlResources: Completed.");
  FUN_00340c48(0x4014000000000000,param_1 + 0x750);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033fb20  FUN_0033fb20  size=256

void FUN_0033fb20(undefined8 param_1,long param_2,undefined8 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  ulong uVar2;
  float fVar3;
  undefined4 uVar4;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianPlayspaceScanRenderer::DrawPlayspaceScan");
  }
  uVar4 = *(undefined4 *)(param_3 + 1);
  *(undefined8 *)(param_2 + 8) = *param_3;
  *(undefined4 *)(param_2 + 0x10) = uVar4;
  FUN_00340bd8(param_1,param_2 + 0x750,param_5);
  cVar1 = glIsEnabled(0xb44);
  glEnable(0xb44);
  glCullFace(0x405);
  fVar3 = *(float *)(param_2 + 0x14) + 0.001;
  *(float *)(param_2 + 0x14) = fVar3;
  if (1.0 < fVar3) {
    do {
      fVar3 = fVar3 + -1.0;
    } while (1.0 < fVar3);
    *(float *)(param_2 + 0x14) = fVar3;
  }
  FUN_00340140(param_2 + 0x18,param_4,param_5);
  if (cVar1 == '\0') {
    glDisable(0xb44);
  }
  else {
    glEnable(0xb44);
  }
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}


// ==== 0033fd44  FUN_0033fd44  size=84

void FUN_0033fd44(long param_1)

{
  FUN_002dc970(param_1 + 0x468);
  FUN_002dc970(param_1 + 0x560);
  FUN_002dc970(param_1 + 0x658);
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPlayspaceScan/GuardianPlayspaceScanRenderer.cpp"
               ,"PlayspaceScanRenderer::ShutdownGlResources()");
  FUN_00340c48(0x4014000000000000,param_1 + 0x750);
  return;
}


// ==== 0047064c  ReadResponse<MrPlayspaceScanGridSettings>  size=1012

/* reflect::CallServerRPCResult reflect::ReadResponse<MrPlayspaceScanGridSettings>(unsigned int,
   unsigned short, reflect::TelemetryCollection, char const*, unsigned long, unsigned long, unsigned
   long, std::__ndk1::optional<unsigned long>, ipcScopedMemoryHelper&, MrPlayspaceScanGridSettings&)
    */

undefined8
reflect::ReadResponse<MrPlayspaceScanGridSettings>
          (undefined4 param_1,short param_2,uint param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,char param_10,
          long param_11,undefined8 param_12)

{
  long lVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint local_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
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
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  int local_e8;
  short local_e4 [2];
  undefined **local_e0;
  undefined2 local_d8;
  int *local_d0;
  int *piStack_c8;
  undefined8 uStack_c0;
  int *local_b8;
  int *local_b0;
  undefined8 uStack_a8;
  int *local_a0;
  int *piStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (param_3 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = ipc_GetCpuTimestamp();
  }
  local_80 = *(undefined8 *)(param_11 + 0x2008);
  uStack_78 = *(undefined8 *)(param_11 + 0x2010);
  local_d8 = 1;
  piStack_c8 = (int *)0x0;
  local_d0 = (int *)0x0;
  local_b8 = (int *)0x0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = (int *)0x0;
  piStack_98 = (int *)0x0;
  local_a0 = (int *)0x0;
                    /* catch() { ... } // from try @ 00470624 with catch @ 004706d0 */
  local_e0 = &PTR_FUN_0050b038;
                    /* catch() { ... } // from try @ 004705c8 with catch @ 004706d4 */
  uStack_88 = 0;
  local_90 = 0;
  uVar11 = FUN_002f5ff8(&local_e0,local_e4,2);
  if ((uVar11 & 1) != 0) {
    if (local_e4[0] != param_2) {
      uVar10 = 6;
      goto LAB_004709d4;
    }
    uVar11 = FUN_002f5ff8(&local_e0,&local_e8,4);
                    /* try { // try from 00470710 to 00570757 has its CatchHandler @ 00470710
                       catch() { ... } // from try @ 00470710 with catch @ 00470710
                       catch() { ... } // from try @ 004707a8 with catch @ 00470710 */
    if ((uVar11 & 1) != 0) {
      plVar12 = (long *)TypeInfoMgr<MrPlayspaceScanGridSettings>::GetTypeInfo();
      if ((int)plVar12[3] == local_e8) {
        uVar11 = (**(code **)(*plVar12 + 0x28))(plVar12,param_12,&local_e0);
        if ((uVar11 & 1) != 0) {
          local_f8 = 0;
          uStack_f0 = 0;
          local_108 = 0;
          uStack_100 = 0;
          local_118 = 0;
          uStack_110 = 0;
          local_128 = 0;
          uStack_120 = 0;
          piVar3 = local_d0;
          piVar4 = piStack_c8;
          piVar5 = local_b0;
                    /* try { // try from 00470758 to 0057075b has its CatchHandler @ 00470804 */
                    /* try { // try from 0047076c to 00570773 has its CatchHandler @ 004707fc */
                    /* try { // try from 00470790 to 005707a7 has its CatchHandler @ 00470800 */
                    /* try { // try from 004707a8 to 0057083f has its CatchHandler @ 00470710 */
                    /* catch() { ... } // from try @ 0047076c with catch @ 004707fc */
                    /* catch() { ... } // from try @ 00470790 with catch @ 00470800 */
                    /* catch() { ... } // from try @ 00470758 with catch @ 00470804 */
          if ((param_3 == 0) ||
             ((((((uVar11 = FUN_002f5ff8(&local_e0,&local_f8,8), (uVar11 & 1) != 0 &&
                  (uVar11 = FUN_002f5ff8(&local_e0,&uStack_f0,8), (uVar11 & 1) != 0)) &&
                 (uVar11 = FUN_002f5ff8(&local_e0,&uStack_100,8), (uVar11 & 1) != 0)) &&
                (uVar11 = FUN_002f5ff8(&local_e0,&local_108,8), (uVar11 & 1) != 0)) &&
               (((param_3 & 0xfffffffe) != 2 ||
                (((uVar11 = FUN_002f5ff8(&local_e0,&uStack_110,8), (uVar11 & 1) != 0 &&
                  (uVar11 = FUN_002f5ff8(&local_e0,&local_118,8), (uVar11 & 1) != 0)) &&
                 (uVar11 = FUN_002f5ff8(&local_e0,&uStack_120,8), (uVar11 & 1) != 0)))))) &&
              ((piVar3 = local_d0, piVar4 = piStack_c8, piVar5 = local_b0, param_3 != 3 ||
               (uVar11 = FUN_002f5ff8(&local_e0,&local_128,8), piVar3 = local_d0,
               piVar4 = piStack_c8, piVar5 = local_b0, (uVar11 & 1) != 0)))))) {
            for (; piVar8 = piStack_c8, bVar2 = piVar3 != piStack_c8, piStack_c8 = piVar4,
                local_b0 = piVar5, piVar6 = piStack_98, piVar7 = local_b8, bVar2;
                piVar3 = piVar3 + 4) {
              if (*piVar3 == 0) {
                    /* try { // try from 00470840 to 0057093b has its CatchHandler @ 00470840
                       catch() { ... } // from try @ 00470840 with catch @ 00470840
                       catch() { ... } // from try @ 00470944 with catch @ 00470840
                       catch() { ... } // from try @ 00470a04 with catch @ 00470840
                       catch() { ... } // from try @ 00470a90 with catch @ 00470840
                       catch() { ... } // from try @ 00470b20 with catch @ 00470840 */
                **(undefined4 **)(piVar3 + 2) = 0xffffffff;
              }
              else {
                uVar9 = ipc_GetFdAsClient(param_1);
                **(undefined4 **)(piVar3 + 2) = uVar9;
                ipc_SetFdAsClient(param_1,*piVar3,0xffffffff);
              }
              piVar4 = piStack_c8;
              piVar5 = local_b0;
              piStack_c8 = piVar8;
            }
            for (; piStack_98 = piVar6, piVar3 = local_a0, piVar7 != piVar5; piVar7 = piVar7 + 4) {
              if (*piVar7 == 0) {
                **(undefined8 **)(piVar7 + 2) = 0;
              }
              else {
                uVar13 = ipc_GetSurfaceAsClient(param_1);
                **(undefined8 **)(piVar7 + 2) = uVar13;
                ipc_SetSurfaceAsClient(param_1,*piVar7,0);
              }
              piVar6 = piStack_98;
            }
            for (; piVar3 != piVar6; piVar3 = piVar3 + 4) {
              if (*piVar3 == 0) {
                **(undefined8 **)(piVar3 + 2) = 0;
              }
              else {
                uVar13 = ipc_GetBinderAsClient(param_1);
                **(undefined8 **)(piVar3 + 2) = uVar13;
                ipc_SetBinderAsClient(param_1,*piVar3,0);
              }
            }
            if (param_3 != 0) {
              uVar13 = ipc_GetTimestamp();
              uVar14 = ipc_GetCpuTimestamp();
              uVar15 = ipc_GetCpuDurationNs(param_6,param_7);
              uStack_140 = ipc_GetCpuDurationNs(uVar10,uVar14);
              local_188 = uStack_f0;
              uStack_180 = local_f8;
                    /* try { // try from 0047093c to 00570943 has its CatchHandler @ 00470bc0 */
              local_138 = 0;
              if (param_10 != '\0') {
                local_138 = param_9;
              }
                    /* try { // try from 00470944 to 005709f7 has its CatchHandler @ 00470840 */
              local_178 = uStack_100;
              uStack_170 = local_108;
              local_158 = uStack_110;
              uStack_150 = local_118;
              local_148 = uStack_120;
              uStack_130 = local_128;
              local_1a0 = (uint)(param_3 == 3);
              uStack_19c = param_1;
              local_198 = param_4;
              uStack_190 = param_5;
              local_168 = uVar13;
              uStack_160 = uVar15;
              ipc_RecordRpcPerformance2(&local_1a0);
            }
            uVar10 = 0;
            goto LAB_004709d4;
          }
        }
      }
      else {
        plVar12 = (long *)TypeInfoMgr<reflect::InvalidResponse>::GetTypeInfo();
        if (local_e8 != (int)plVar12[3]) {
          uVar10 = 7;
          goto LAB_004709d4;
        }
        local_1a0 = 0;
        uVar11 = (**(code **)(*plVar12 + 0x28))(plVar12,&local_1a0,&local_e0);
        if ((uVar11 & 1) != 0) {
          if (local_1a0 == 0) {
            uVar10 = 8;
          }
          else {
            if (local_1a0 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = 9;
          }
          goto LAB_004709d4;
        }
      }
    }
  }
  uVar10 = 5;
LAB_004709d4:
  FUN_002f7440(&local_e0);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 004709f8 to 00570a03 has its CatchHandler @ 00470bbc */
                    /* try { // try from 00470a04 to 00570a87 has its CatchHandler @ 00470840 */
  return uVar10;
}


// ==== 0046cf24  ReadResponse<mr::MrPassthroughNamedShaderResponse>  size=1012

/* reflect::CallServerRPCResult reflect::ReadResponse<mr::MrPassthroughNamedShaderResponse>(unsigned
   int, unsigned short, reflect::TelemetryCollection, char const*, unsigned long, unsigned long,
   unsigned long, std::__ndk1::optional<unsigned long>, ipcScopedMemoryHelper&,
   mr::MrPassthroughNamedShaderResponse&) */

undefined8
reflect::ReadResponse<mr::MrPassthroughNamedShaderResponse>
          (undefined4 param_1,short param_2,uint param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,char param_10,
          long param_11,undefined8 param_12)

{
  long lVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint local_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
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
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  int local_e8;
  short local_e4 [2];
  undefined **local_e0;
  undefined2 local_d8;
  int *local_d0;
  int *piStack_c8;
  undefined8 uStack_c0;
  int *local_b8;
  int *local_b0;
  undefined8 uStack_a8;
  int *local_a0;
  int *piStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (param_3 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = ipc_GetCpuTimestamp();
  }
  local_80 = *(undefined8 *)(param_11 + 0x2008);
  uStack_78 = *(undefined8 *)(param_11 + 0x2010);
  local_d8 = 1;
                    /* try { // try from 0046cf9c to 0056cfb3 has its CatchHandler @ 0046d014 */
  piStack_c8 = (int *)0x0;
  local_d0 = (int *)0x0;
  local_b8 = (int *)0x0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = (int *)0x0;
  piStack_98 = (int *)0x0;
  local_a0 = (int *)0x0;
  local_e0 = &PTR_FUN_0050b038;
  uStack_88 = 0;
  local_90 = 0;
                    /* try { // try from 0046cfb4 to 0056d05f has its CatchHandler @ 0046ce2c */
  uVar11 = FUN_002f5ff8(&local_e0,local_e4,2);
  if ((uVar11 & 1) != 0) {
    if (local_e4[0] != param_2) {
      uVar10 = 6;
      goto LAB_0046d2ac;
    }
    uVar11 = FUN_002f5ff8(&local_e0,&local_e8,4);
    if ((uVar11 & 1) != 0) {
      plVar12 = (long *)mr::MrPassthroughNamedShaderResponse::GetTypeInfo();
                    /* catch() { ... } // from try @ 0046cf0c with catch @ 0046cff8 */
      if ((int)plVar12[3] == local_e8) {
        uVar11 = (**(code **)(*plVar12 + 0x28))(plVar12,param_12,&local_e0);
                    /* catch() { ... } // from try @ 0046cf9c with catch @ 0046d014 */
        if ((uVar11 & 1) != 0) {
          local_f8 = 0;
          uStack_f0 = 0;
          local_108 = 0;
          uStack_100 = 0;
          local_118 = 0;
          uStack_110 = 0;
          local_128 = 0;
          uStack_120 = 0;
          piVar3 = local_d0;
          piVar4 = piStack_c8;
          piVar5 = local_b0;
                    /* catch() { ... } // from try @ 0046cefc with catch @ 0046d02c */
                    /* catch() { ... } // from try @ 0046cedc with catch @ 0046d03c */
                    /* try { // try from 0046d060 to 0056d113 has its CatchHandler @ 0046d060
                       catch() { ... } // from try @ 0046d060 with catch @ 0046d060
                       catch() { ... } // from try @ 0046d158 with catch @ 0046d060
                       catch() { ... } // from try @ 0046d1f0 with catch @ 0046d060 */
          if ((param_3 == 0) ||
             ((((((uVar11 = FUN_002f5ff8(&local_e0,&local_f8,8), (uVar11 & 1) != 0 &&
                  (uVar11 = FUN_002f5ff8(&local_e0,&uStack_f0,8), (uVar11 & 1) != 0)) &&
                 (uVar11 = FUN_002f5ff8(&local_e0,&uStack_100,8), (uVar11 & 1) != 0)) &&
                (uVar11 = FUN_002f5ff8(&local_e0,&local_108,8), (uVar11 & 1) != 0)) &&
               (((param_3 & 0xfffffffe) != 2 ||
                (((uVar11 = FUN_002f5ff8(&local_e0,&uStack_110,8), (uVar11 & 1) != 0 &&
                  (uVar11 = FUN_002f5ff8(&local_e0,&local_118,8), (uVar11 & 1) != 0)) &&
                 (uVar11 = FUN_002f5ff8(&local_e0,&uStack_120,8), (uVar11 & 1) != 0)))))) &&
              ((piVar3 = local_d0, piVar4 = piStack_c8, piVar5 = local_b0, param_3 != 3 ||
               (uVar11 = FUN_002f5ff8(&local_e0,&local_128,8), piVar3 = local_d0,
               piVar4 = piStack_c8, piVar5 = local_b0, (uVar11 & 1) != 0)))))) {
            for (; piVar8 = piStack_c8, bVar2 = piVar3 != piStack_c8, piStack_c8 = piVar4,
                local_b0 = piVar5, piVar6 = piStack_98, piVar7 = local_b8, bVar2;
                piVar3 = piVar3 + 4) {
              if (*piVar3 == 0) {
                **(undefined4 **)(piVar3 + 2) = 0xffffffff;
              }
              else {
                uVar9 = ipc_GetFdAsClient(param_1);
                **(undefined4 **)(piVar3 + 2) = uVar9;
                ipc_SetFdAsClient(param_1,*piVar3,0xffffffff);
                    /* try { // try from 0046d114 to 0056d137 has its CatchHandler @ 0046d27c */
              }
              piVar4 = piStack_c8;
              piVar5 = local_b0;
              piStack_c8 = piVar8;
            }
                    /* try { // try from 0046d138 to 0056d143 has its CatchHandler @ 0046d26c */
            for (; piStack_98 = piVar6, piVar3 = local_a0, piVar7 != piVar5; piVar7 = piVar7 + 4) {
              if (*piVar7 == 0) {
                **(undefined8 **)(piVar7 + 2) = 0;
              }
              else {
                    /* try { // try from 0046d148 to 0056d157 has its CatchHandler @ 0046d238 */
                uVar13 = ipc_GetSurfaceAsClient(param_1);
                **(undefined8 **)(piVar7 + 2) = uVar13;
                    /* try { // try from 0046d158 to 0056d1d7 has its CatchHandler @ 0046d060 */
                ipc_SetSurfaceAsClient(param_1,*piVar7,0);
              }
              piVar6 = piStack_98;
            }
            for (; piVar3 != piVar6; piVar3 = piVar3 + 4) {
              if (*piVar3 == 0) {
                **(undefined8 **)(piVar3 + 2) = 0;
              }
              else {
                uVar13 = ipc_GetBinderAsClient(param_1);
                **(undefined8 **)(piVar3 + 2) = uVar13;
                ipc_SetBinderAsClient(param_1,*piVar3,0);
              }
            }
            if (param_3 != 0) {
              uVar13 = ipc_GetTimestamp();
              uVar14 = ipc_GetCpuTimestamp();
                    /* try { // try from 0046d1d8 to 0056d1ef has its CatchHandler @ 0046d254 */
              uVar15 = ipc_GetCpuDurationNs(param_6,param_7);
                    /* try { // try from 0046d1f0 to 0056d29f has its CatchHandler @ 0046d060 */
              uStack_140 = ipc_GetCpuDurationNs(uVar10,uVar14);
              local_188 = uStack_f0;
              uStack_180 = local_f8;
              local_138 = 0;
              if (param_10 != '\0') {
                local_138 = param_9;
              }
              local_178 = uStack_100;
              uStack_170 = local_108;
              local_158 = uStack_110;
              uStack_150 = local_118;
              local_148 = uStack_120;
                    /* catch() { ... } // from try @ 0046d148 with catch @ 0046d238 */
              uStack_130 = local_128;
              local_1a0 = (uint)(param_3 == 3);
              uStack_19c = param_1;
              local_198 = param_4;
              uStack_190 = param_5;
              local_168 = uVar13;
              uStack_160 = uVar15;
              ipc_RecordRpcPerformance2(&local_1a0);
            }
            uVar10 = 0;
                    /* catch() { ... } // from try @ 0046d1d8 with catch @ 0046d254 */
            goto LAB_0046d2ac;
          }
        }
      }
      else {
        plVar12 = (long *)TypeInfoMgr<reflect::InvalidResponse>::GetTypeInfo();
                    /* catch() { ... } // from try @ 0046d138 with catch @ 0046d26c */
        if (local_e8 != (int)plVar12[3]) {
          uVar10 = 7;
          goto LAB_0046d2ac;
        }
        local_1a0 = 0;
                    /* catch() { ... } // from try @ 0046d114 with catch @ 0046d27c */
        uVar11 = (**(code **)(*plVar12 + 0x28))(plVar12,&local_1a0,&local_e0);
        if ((uVar11 & 1) != 0) {
          if (local_1a0 == 0) {
            uVar10 = 8;
          }
          else {
            if (local_1a0 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
                    /* try { // try from 0046d2a0 to 0056d357 has its CatchHandler @ 0046d2a0
                       catch() { ... } // from try @ 0046d2a0 with catch @ 0046d2a0
                       catch() { ... } // from try @ 0046d39c with catch @ 0046d2a0
                       catch() { ... } // from try @ 0046d434 with catch @ 0046d2a0 */
            uVar10 = 9;
          }
          goto LAB_0046d2ac;
        }
      }
    }
  }
  uVar10 = 5;
LAB_0046d2ac:
  FUN_002f7440(&local_e0);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}


// ==== 0047112c  ReadResponse<mr::MrPlayspaceScanResponse>  size=1012

/* reflect::CallServerRPCResult reflect::ReadResponse<mr::MrPlayspaceScanResponse>(unsigned int,
   unsigned short, reflect::TelemetryCollection, char const*, unsigned long, unsigned long, unsigned
   long, std::__ndk1::optional<unsigned long>, ipcScopedMemoryHelper&, mr::MrPlayspaceScanResponse&)
    */

undefined8
reflect::ReadResponse<mr::MrPlayspaceScanResponse>
          (undefined4 param_1,short param_2,uint param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,char param_10,
          long param_11,undefined8 param_12)

{
  long lVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint local_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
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
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  int local_e8;
  short local_e4 [2];
  undefined **local_e0;
  undefined2 local_d8;
  int *local_d0;
  int *piStack_c8;
  undefined8 uStack_c0;
  int *local_b8;
  int *local_b0;
  undefined8 uStack_a8;
  int *local_a0;
  int *piStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
                    /* try { // try from 00471148 to 0057118f has its CatchHandler @ 00471148
                       catch() { ... } // from try @ 00471148 with catch @ 00471148
                       catch() { ... } // from try @ 0047119c with catch @ 00471148
                       catch() { ... } // from try @ 004711fc with catch @ 00471148 */
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (param_3 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = ipc_GetCpuTimestamp();
  }
                    /* try { // try from 00471190 to 0057119b has its CatchHandler @ 00471298 */
  local_80 = *(undefined8 *)(param_11 + 0x2008);
  uStack_78 = *(undefined8 *)(param_11 + 0x2010);
  local_d8 = 1;
                    /* try { // try from 0047119c to 005711ef has its CatchHandler @ 00471148 */
  piStack_c8 = (int *)0x0;
  local_d0 = (int *)0x0;
  local_b8 = (int *)0x0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = (int *)0x0;
  piStack_98 = (int *)0x0;
  local_a0 = (int *)0x0;
  local_e0 = &PTR_FUN_0050b038;
  uStack_88 = 0;
  local_90 = 0;
  uVar11 = FUN_002f5ff8(&local_e0,local_e4,2);
  if ((uVar11 & 1) != 0) {
    if (local_e4[0] != param_2) {
      uVar10 = 6;
      goto LAB_004714b4;
    }
    uVar11 = FUN_002f5ff8(&local_e0,&local_e8,4);
                    /* try { // try from 004711f0 to 005711fb has its CatchHandler @ 00471294 */
    if ((uVar11 & 1) != 0) {
      plVar12 = (long *)mr::MrPlayspaceScanResponse::GetTypeInfo();
                    /* try { // try from 004711fc to 005712d3 has its CatchHandler @ 00471148 */
      if ((int)plVar12[3] == local_e8) {
        uVar11 = (**(code **)(*plVar12 + 0x28))(plVar12,param_12,&local_e0);
        if ((uVar11 & 1) != 0) {
          local_f8 = 0;
          uStack_f0 = 0;
          local_108 = 0;
          uStack_100 = 0;
          local_118 = 0;
          uStack_110 = 0;
          local_128 = 0;
          uStack_120 = 0;
          piVar3 = local_d0;
          piVar4 = piStack_c8;
          piVar5 = local_b0;
                    /* catch() { ... } // from try @ 004711f0 with catch @ 00471294 */
                    /* catch() { ... } // from try @ 00471190 with catch @ 00471298 */
          if ((param_3 == 0) ||
             ((((((uVar11 = FUN_002f5ff8(&local_e0,&local_f8,8), (uVar11 & 1) != 0 &&
                  (uVar11 = FUN_002f5ff8(&local_e0,&uStack_f0,8), (uVar11 & 1) != 0)) &&
                 (uVar11 = FUN_002f5ff8(&local_e0,&uStack_100,8), (uVar11 & 1) != 0)) &&
                (uVar11 = FUN_002f5ff8(&local_e0,&local_108,8), (uVar11 & 1) != 0)) &&
               (((param_3 & 0xfffffffe) != 2 ||
                (((uVar11 = FUN_002f5ff8(&local_e0,&uStack_110,8), (uVar11 & 1) != 0 &&
                  (uVar11 = FUN_002f5ff8(&local_e0,&local_118,8), (uVar11 & 1) != 0)) &&
                 (uVar11 = FUN_002f5ff8(&local_e0,&uStack_120,8), (uVar11 & 1) != 0)))))) &&
              ((piVar3 = local_d0, piVar4 = piStack_c8, piVar5 = local_b0, param_3 != 3 ||
               (uVar11 = FUN_002f5ff8(&local_e0,&local_128,8), piVar3 = local_d0,
               piVar4 = piStack_c8, piVar5 = local_b0, (uVar11 & 1) != 0)))))) {
            for (; piVar8 = piStack_c8, bVar2 = piVar3 != piStack_c8, piStack_c8 = piVar4,
                local_b0 = piVar5, piVar6 = piStack_98, piVar7 = local_b8, bVar2;
                piVar3 = piVar3 + 4) {
              if (*piVar3 == 0) {
                **(undefined4 **)(piVar3 + 2) = 0xffffffff;
              }
              else {
                uVar9 = ipc_GetFdAsClient(param_1);
                **(undefined4 **)(piVar3 + 2) = uVar9;
                ipc_SetFdAsClient(param_1,*piVar3,0xffffffff);
              }
              piVar4 = piStack_c8;
              piVar5 = local_b0;
              piStack_c8 = piVar8;
            }
            for (; piStack_98 = piVar6, piVar3 = local_a0, piVar7 != piVar5; piVar7 = piVar7 + 4) {
              if (*piVar7 == 0) {
                **(undefined8 **)(piVar7 + 2) = 0;
              }
              else {
                uVar13 = ipc_GetSurfaceAsClient(param_1);
                **(undefined8 **)(piVar7 + 2) = uVar13;
                    /* try { // try from 00471368 to 005713ef has its CatchHandler @ 00471368
                       catch(type#1 @ 00000000) { ... } // from try @ 00471368 with catch @ 00471368
                       catch(type#1 @ 00000000) { ... } // from try @ 00471408 with catch @ 00471368
                        */
                ipc_SetSurfaceAsClient(param_1,*piVar7,0);
              }
              piVar6 = piStack_98;
            }
            for (; piVar3 != piVar6; piVar3 = piVar3 + 4) {
              if (*piVar3 == 0) {
                **(undefined8 **)(piVar3 + 2) = 0;
              }
              else {
                uVar13 = ipc_GetBinderAsClient(param_1);
                **(undefined8 **)(piVar3 + 2) = uVar13;
                ipc_SetBinderAsClient(param_1,*piVar3,0);
              }
            }
            if (param_3 != 0) {
              uVar13 = ipc_GetTimestamp();
              uVar14 = ipc_GetCpuTimestamp();
              uVar15 = ipc_GetCpuDurationNs(param_6,param_7);
                    /* try { // try from 004713f0 to 00571407 has its CatchHandler @ 00471454 */
              uStack_140 = ipc_GetCpuDurationNs(uVar10,uVar14);
                    /* try { // try from 00471408 to 00571457 has its CatchHandler @ 00471368 */
              local_188 = uStack_f0;
              uStack_180 = local_f8;
              local_138 = 0;
              if (param_10 != '\0') {
                local_138 = param_9;
              }
              local_178 = uStack_100;
              uStack_170 = local_108;
              local_158 = uStack_110;
              uStack_150 = local_118;
              local_148 = uStack_120;
              uStack_130 = local_128;
              local_1a0 = (uint)(param_3 == 3);
              uStack_19c = param_1;
              local_198 = param_4;
              uStack_190 = param_5;
              local_168 = uVar13;
              uStack_160 = uVar15;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004713f0 with catch @ 00471454
                        */
              ipc_RecordRpcPerformance2(&local_1a0);
            }
            uVar10 = 0;
            goto LAB_004714b4;
          }
        }
      }
      else {
        plVar12 = (long *)TypeInfoMgr<reflect::InvalidResponse>::GetTypeInfo();
        if (local_e8 != (int)plVar12[3]) {
          uVar10 = 7;
          goto LAB_004714b4;
        }
        local_1a0 = 0;
        uVar11 = (**(code **)(*plVar12 + 0x28))(plVar12,&local_1a0,&local_e0);
        if ((uVar11 & 1) != 0) {
          if (local_1a0 == 0) {
            uVar10 = 8;
          }
          else {
            if (local_1a0 != 1) {
                    /* try { // try from 00471514 to 005715bb has its CatchHandler @ 00471514
                       catch(type#1 @ 00000000) { ... } // from try @ 00471514 with catch @ 00471514
                       catch(type#1 @ 00000000) { ... } // from try @ 00471618 with catch @ 00471514
                       catch(type#1 @ 00000000) { ... } // from try @ 00471678 with catch @ 00471514
                       catch(type#1 @ 00000000) { ... } // from try @ 004716e4 with catch @ 00471514
                       catch(type#1 @ 00000000) { ... } // from try @ 00471754 with catch @ 00471514
                        */
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = 9;
          }
          goto LAB_004714b4;
        }
      }
    }
  }
  uVar10 = 5;
LAB_004714b4:
  FUN_002f7440(&local_e0);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}


// ==== 0046ccb0  SerializeRPCRequest<mr::MrPassthroughNamedShaderRequest>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrPassthroughNamedShaderRequest>(unsigned int, unsigned
   int, unsigned short, bool, reflect::TelemetryCollection, mr::MrPassthroughNamedShaderRequest
   const&, reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<mr::MrPassthroughNamedShaderRequest>
               (undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
               undefined8 param_6,long param_7)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  uint uVar5;
  long *plVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  byte bVar10;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
                    /* try { // try from 0046ccb8 to 0056ccc3 has its CatchHandler @ 0046cde8 */
                    /* try { // try from 0046ccc8 to 0056ccd7 has its CatchHandler @ 0046cdb4 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_64[0] = param_3;
  local_60 = param_2;
                    /* try { // try from 0046ccd8 to 0056cd57 has its CatchHandler @ 0046cbd0 */
  plVar6 = (long *)mr::MrPassthroughNamedShaderRequest::GetTypeInfo();
  if (plVar6 == (long *)0x0) {
                    /* try { // try from 0046cf0c to 0056cf1b has its CatchHandler @ 0046cff8 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0046cf1c to 0056cf9b has its CatchHandler @ 0046ce2c */
    abort();
  }
  FUN_002f5ff8(param_7,local_64,2);
  FUN_002f5ff8(param_7,&local_60,4);
  if (local_64[0] < 2) {
                    /* try { // try from 0046cd70 to 0056ce2b has its CatchHandler @ 0046cbd0 */
    puVar7 = (uint *)(plVar6 + 3);
    uVar8 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,param_4) & 0xffffff01;
    if (param_5 != 0) {
      bVar10 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar10 = 4;
      }
      bVar10 = bVar10 | param_4 & 1;
      local_5c = CONCAT31(uVar4,bVar10);
                    /* try { // try from 0046cd58 to 0056cd6f has its CatchHandler @ 0046cdd0 */
      if (param_5 == 3) {
        local_5c = CONCAT31(uVar4,bVar10) | 0x10;
      }
    }
    puVar7 = &local_5c;
    uVar8 = 1;
  }
  FUN_002f5ff8(param_7,puVar7,uVar8);
  (**(code **)(*plVar6 + 0x28))(plVar6,param_6,param_7);
  puVar1 = *(uint **)(param_7 + 0x18);
  for (puVar7 = *(uint **)(param_7 + 0x10); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(int **)(puVar7 + 2) == -1) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
                    /* catch() { ... } // from try @ 0046ccb8 with catch @ 0046cde8 */
    }
    else {
                    /* catch() { ... } // from try @ 0046ccc8 with catch @ 0046cdb4 */
      uVar5 = ipc_SetFdAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
                    /* catch() { ... } // from try @ 0046cd58 with catch @ 0046cdd0 */
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
                    /* catch() { ... } // from try @ 0046ccac with catch @ 0046cdf8 */
                    /* catch() { ... } // from try @ 0046cc8c with catch @ 0046ce00 */
  }
  puVar1 = *(uint **)(param_7 + 0x30);
  for (puVar7 = *(uint **)(param_7 + 0x28); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetSurfaceAsClient(param_1,0);
      uVar2 = puVar7[1];
                    /* try { // try from 0046ce2c to 0056cedb has its CatchHandler @ 0046ce2c
                       catch() { ... } // from try @ 0046ce2c with catch @ 0046ce2c
                       catch() { ... } // from try @ 0046cf1c with catch @ 0046ce2c
                       catch() { ... } // from try @ 0046cfb4 with catch @ 0046ce2c */
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x48);
  for (puVar7 = *(uint **)(param_7 + 0x40); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetBinderAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
                    /* try { // try from 0046cedc to 0056cefb has its CatchHandler @ 0046d03c */
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0046cefc to 0056cf07 has its CatchHandler @ 0046d02c */
  return true;
}


// ==== 00474a18  SerializeRPCRequest<mr::MrTriangleMeshCreateRequest>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrTriangleMeshCreateRequest>(unsigned int, unsigned int,
   unsigned short, bool, reflect::TelemetryCollection, mr::MrTriangleMeshCreateRequest const&,
   reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<mr::MrTriangleMeshCreateRequest>
               (undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
               undefined8 param_6,long param_7)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  uint uVar5;
  long *plVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  byte bVar10;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_64[0] = param_3;
  local_60 = param_2;
  plVar6 = (long *)mr::MrTriangleMeshCreateRequest::GetTypeInfo();
  if (plVar6 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_7,local_64,2);
  FUN_002f5ff8(param_7,&local_60,4);
                    /* try { // try from 00474a88 to 00574a9b has its CatchHandler @ 00475750 */
  if (local_64[0] < 2) {
                    /* try { // try from 00474ad8 to 00574b4f has its CatchHandler @ 004746fc */
    puVar7 = (uint *)(plVar6 + 3);
    uVar8 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,param_4) & 0xffffff01;
                    /* try { // try from 00474a9c to 00574ac7 has its CatchHandler @ 004746fc */
    if (param_5 != 0) {
      bVar10 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar10 = 4;
      }
      bVar10 = bVar10 | param_4 & 1;
      local_5c = CONCAT31(uVar4,bVar10);
      if (param_5 == 3) {
                    /* try { // try from 00474ac8 to 00574ad7 has its CatchHandler @ 0047574c */
        local_5c = CONCAT31(uVar4,bVar10) | 0x10;
      }
    }
    puVar7 = &local_5c;
    uVar8 = 1;
  }
  FUN_002f5ff8(param_7,puVar7,uVar8);
  (**(code **)(*plVar6 + 0x28))(plVar6,param_6,param_7);
  puVar1 = *(uint **)(param_7 + 0x18);
  for (puVar7 = *(uint **)(param_7 + 0x10); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(int **)(puVar7 + 2) == -1) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
                    /* try { // try from 00474b50 to 00574b63 has its CatchHandler @ 00475748 */
    }
    else {
      uVar5 = ipc_SetFdAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
                    /* try { // try from 00474b64 to 00574b8f has its CatchHandler @ 004746fc */
  }
  puVar1 = *(uint **)(param_7 + 0x30);
  for (puVar7 = *(uint **)(param_7 + 0x28); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetSurfaceAsClient(param_1,0);
                    /* try { // try from 00474b90 to 00574b9f has its CatchHandler @ 00475744 */
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
                    /* try { // try from 00474ba0 to 00574c17 has its CatchHandler @ 004746fc */
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x48);
  for (puVar7 = *(uint **)(param_7 + 0x40); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
                    /* try { // try from 00474c18 to 00574c2b has its CatchHandler @ 00475740 */
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetBinderAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
                    /* try { // try from 00474c2c to 00574c57 has its CatchHandler @ 004746fc */
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00474c58 to 00574c67 has its CatchHandler @ 0047573c */
                    /* try { // try from 00474c68 to 00574cdf has its CatchHandler @ 004746fc */
  return true;
}


// ==== 00475330  SerializeRPCRequest<mr::MrTriangleMeshImmutableCreateRequest_Client>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrTriangleMeshImmutableCreateRequest_Client>(unsigned int,
   unsigned int, unsigned short, bool, reflect::TelemetryCollection,
   mr::MrTriangleMeshImmutableCreateRequest_Client const&, reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<mr::MrTriangleMeshImmutableCreateRequest_Client>
               (undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
               undefined8 param_6,long param_7)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  uint uVar5;
  long *plVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  byte bVar10;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
                    /* try { // try from 00475334 to 0057535f has its CatchHandler @ 004746fc */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_64[0] = param_3;
  local_60 = param_2;
                    /* try { // try from 00475360 to 0057536f has its CatchHandler @ 004756f4 */
                    /* try { // try from 00475370 to 005753e7 has its CatchHandler @ 004746fc */
  plVar6 = (long *)mr::MrTriangleMeshImmutableCreateRequest_Client::GetTypeInfo();
  if (plVar6 == (long *)0x0) {
                    /* try { // try from 0047558c to 005755b7 has its CatchHandler @ 004746fc */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_7,local_64,2);
  FUN_002f5ff8(param_7,&local_60,4);
  if (local_64[0] < 2) {
    puVar7 = (uint *)(plVar6 + 3);
    uVar8 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,param_4) & 0xffffff01;
    if (param_5 != 0) {
      bVar10 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar10 = 4;
      }
      bVar10 = bVar10 | param_4 & 1;
      local_5c = CONCAT31(uVar4,bVar10);
      if (param_5 == 3) {
        local_5c = CONCAT31(uVar4,bVar10) | 0x10;
      }
    }
    puVar7 = &local_5c;
                    /* try { // try from 004753e8 to 005753fb has its CatchHandler @ 004756f0 */
    uVar8 = 1;
  }
                    /* try { // try from 004753fc to 00575427 has its CatchHandler @ 004746fc */
  FUN_002f5ff8(param_7,puVar7,uVar8);
  (**(code **)(*plVar6 + 0x28))(plVar6,param_6,param_7);
  puVar1 = *(uint **)(param_7 + 0x18);
  for (puVar7 = *(uint **)(param_7 + 0x10); puVar7 != puVar1; puVar7 = puVar7 + 4) {
                    /* try { // try from 00475428 to 00575437 has its CatchHandler @ 004756ec */
    if (**(int **)(puVar7 + 2) == -1) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
                    /* try { // try from 00475438 to 005754af has its CatchHandler @ 004746fc */
      uVar5 = ipc_SetFdAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x30);
  for (puVar7 = *(uint **)(param_7 + 0x28); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
                    /* try { // try from 004754c4 to 005754ef has its CatchHandler @ 004746fc */
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetSurfaceAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
                    /* try { // try from 004754b0 to 005754c3 has its CatchHandler @ 004756e8 */
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x48);
                    /* try { // try from 004754f0 to 005754ff has its CatchHandler @ 004756e4 */
  for (puVar7 = *(uint **)(param_7 + 0x40); puVar7 != puVar1; puVar7 = puVar7 + 4) {
                    /* try { // try from 00475500 to 00575577 has its CatchHandler @ 004746fc */
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetBinderAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00475578 to 0057558b has its CatchHandler @ 004756e0 */
  return true;
}


// ==== 00475c48  SerializeRPCRequest<mr::MrTriangleMeshUpdateDataRequest_Client>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrTriangleMeshUpdateDataRequest_Client>(unsigned int,
   unsigned int, unsigned short, bool, reflect::TelemetryCollection,
   mr::MrTriangleMeshUpdateDataRequest_Client const&, reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<mr::MrTriangleMeshUpdateDataRequest_Client>
               (undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
               undefined8 param_6,long param_7)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  uint uVar5;
  long *plVar6;
  uint *puVar7;
  undefined8 uVar8;
  uint *puVar9;
  byte bVar10;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_64[0] = param_3;
  local_60 = param_2;
                    /* catch() { ... } // from try @ 00475c38 with catch @ 00475c88 */
  plVar6 = (long *)mr::MrTriangleMeshUpdateDataRequest_Client::GetTypeInfo();
  if (plVar6 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* catch() { ... } // from try @ 00475c28 with catch @ 00475c9c */
                    /* catch() { ... } // from try @ 00475ba0 with catch @ 00475ca0 */
  FUN_002f5ff8(param_7,local_64,2);
                    /* catch() { ... } // from try @ 00475b4c with catch @ 00475cac */
                    /* catch() { ... } // from try @ 00475b5c with catch @ 00475cb4
                       catch() { ... } // from try @ 00475bb8 with catch @ 00475cb4 */
  FUN_002f5ff8(param_7,&local_60,4);
  if (local_64[0] < 2) {
    puVar7 = (uint *)(plVar6 + 3);
    uVar8 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,param_4) & 0xffffff01;
    if (param_5 != 0) {
      bVar10 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar10 = 4;
      }
      bVar10 = bVar10 | param_4 & 1;
      local_5c = CONCAT31(uVar4,bVar10);
      if (param_5 == 3) {
        local_5c = CONCAT31(uVar4,bVar10) | 0x10;
      }
    }
    puVar7 = &local_5c;
    uVar8 = 1;
  }
  FUN_002f5ff8(param_7,puVar7,uVar8);
  (**(code **)(*plVar6 + 0x28))(plVar6,param_6,param_7);
  puVar1 = *(uint **)(param_7 + 0x18);
  for (puVar7 = *(uint **)(param_7 + 0x10); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(int **)(puVar7 + 2) == -1) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetFdAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x30);
  for (puVar7 = *(uint **)(param_7 + 0x28); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetSurfaceAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  puVar1 = *(uint **)(param_7 + 0x48);
  for (puVar7 = *(uint **)(param_7 + 0x40); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(long **)(puVar7 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
    }
    else {
      uVar5 = ipc_SetBinderAsClient(param_1,0);
      uVar2 = puVar7[1];
      *puVar7 = uVar5;
      puVar9 = puVar7;
    }
    FUN_002f604c(param_7,uVar2,puVar9,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00475f3c with catch @ 00475eb8
                       catch(type#1 @ 00000000) { ... } // from try @ 00475fa8 with catch @ 00475eb8
                       catch(type#1 @ 00000000) { ... } // from try @ 004761f4 with catch @ 00475eb8
                        */
    __stack_chk_fail();
  }
  return true;
}


// ==== 0049d250  SetVLOGLevel  size=468

/* google::SetVLOGLevel(char const*, int) */

undefined4 google::SetVLOGLevel(char *param_1,int param_2)

{
  size_t sVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  ulong uVar8;
  undefined4 uVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  MutexLock aMStack_60 [8];
  long local_58;
  
  uVar9 = fLI::FLAGS_v;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  sVar5 = strlen(param_1);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_60,(Mutex *)&DAT_00563f64);
  if (DAT_00563fa0 !=
      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
    bVar3 = false;
    pbVar10 = DAT_00563fa0;
    do {
      sVar6 = strlen(param_1);
      sVar1 = (ulong)((byte)*pbVar10 >> 1);
      if (((byte)*pbVar10 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar10 + 8);
      }
      if ((sVar6 == sVar1) &&
         (iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(pbVar10,0,0xffffffffffffffff,param_1,sVar6), iVar4 == 0)) {
        if (!bVar3) {
          uVar9 = *(undefined4 *)(pbVar10 + 0x18);
        }
        *(int *)(pbVar10 + 0x18) = param_2;
LAB_0049d340:
        bVar3 = true;
      }
      else {
        if (bVar3) goto LAB_0049d340;
        if (((byte)*pbVar10 & 1) == 0) {
          pbVar7 = pbVar10 + 1;
          uVar8 = (ulong)((byte)*pbVar10 >> 1);
        }
        else {
          uVar8 = *(ulong *)(pbVar10 + 8);
          pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     **)(pbVar10 + 0x10);
        }
        uVar8 = glog_internal_namespace_::SafeFNMatch_
                          ((char *)pbVar7,uVar8,param_1,(long)(int)sVar5);
        if ((uVar8 & 1) != 0) {
          uVar9 = *(undefined4 *)(pbVar10 + 0x18);
          goto LAB_0049d340;
        }
        bVar3 = false;
                    /* try { // try from 0049d330 to 0059d4ab has its CatchHandler @ 0049d330
                       catch() { ... } // from try @ 0049d330 with catch @ 0049d330
                       catch() { ... } // from try @ 0049d4b4 with catch @ 0049d330 */
      }
      pbVar10 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                 (pbVar10 + 0x20);
    } while (pbVar10 !=
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0);
    if (bVar3) goto LAB_0049d37c;
  }
  pbVar10 = operator_new(0x28);
  *(undefined8 *)pbVar10 = 0;
  *(undefined8 *)(pbVar10 + 8) = 0;
  *(undefined8 *)(pbVar10 + 0x10) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(pbVar10,param_1);
  *(int *)(pbVar10 + 0x18) = param_2;
  *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
   (pbVar10 + 0x20) = DAT_00563fa0;
  DAT_00563fa0 = pbVar10;
LAB_0049d37c:
  if ((0 < *(int *)PTR_kLogSiteUninitialized_00527268) &&
     (((undefined4 *)PTR_kLogSiteUninitialized_00527268 != &kLogSiteUninitialized ||
      (uVar8 = InitVLOG3__((int **)&PTR_kLogSiteUninitialized_00527268,&fLI::FLAGS_v,
                           "third-party/glog/glog-0.3.4/src/vlog_is_on.cc",1), (uVar8 & 1) != 0))))
  {
    RawLog__(0,"third-party/glog/glog-0.3.4/src/vlog_is_on.cc",0xd6,
             "Set VLOG level for \"%s\" to %d",param_1,(ulong)(uint)param_2);
  }
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_60);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


