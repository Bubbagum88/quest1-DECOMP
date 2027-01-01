// mr-service-anchors part 1 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0030882c  GuardianFloorPlane::Draw  [checklist]
//   00346820  GuardianFreespace::SendSetupStartEndEvents  [checklist]
//   00431924  InitProcAddr<XrResult(*)(XrPlaneTrackerFB_T*,unsigned_long*)>  [symbol]
//   004315b4  InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneCreateInfoFB_const*,XrSpace_T**)>  [symbol]
//   004318cc  InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneTrackerBaseCreateInfoFB_const*,XrPlaneTrackerFB_T**,unsigned_long*)>  [symbol]
//   004316bc  InitProcAddr<XrResult(*)(XrSession_T*,XrRoomEntityCreateInfoFB_const*,XrSpace_T**)>  [symbol]
//   00431874  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrBoundary2DFB*)>  [symbol]
//   0043176c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrPlaneUpdateInfoFB_const*)>  [symbol]
//   00431664  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrRect2Df*)>  [symbol]
//   0043181c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrSemanticLabelsFB*)>  [symbol]
//   004317c4  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrVolumeUpdateInfoFB_const*)>  [symbol]
//   0043129c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialAnchorCreateInfoFB_const*,XrSpace_T**)>  [symbol]
//   00431714  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialEntityRebaseSpaceInfoFB_const*,unsigned_long*)>  [symbol]
//   0043160c  InitProcAddr<XrResult(*)(XrSession_T*,XrVolumeCreateInfoFB_const*,XrSpace_T**)>  [symbol]
//   0045f08c  MrCompositionLayerAddPassthroughSurface  [symbol]
//   0045f210  MrCompositionLayerAddPassthroughSurfaceVrApi  [symbol]
//   0045f224  MrCompositionLayerAddPassthroughSurfaceXrExt  [symbol]
//   00460368  MrCompositionLayerAssignShader  [symbol]
//   00460090  MrCompositionLayerConfigureOvr  [symbol]
//   0045fff4  MrCompositionLayerConfigureVr  [symbol]
//   0045ff04  MrCompositionLayerConfigureXrProxy  [symbol]
//   0045f2e8  MrCompositionLayerEnumerateProjectionSurfaces  [symbol]
//   0045ff7c  MrCompositionLayerGetId  [symbol]
//   0045fe50  MrCompositionLayerPause  [symbol]
//   004603fc  MrCompositionLayerRemoveShader  [symbol]
//   0045fea8  MrCompositionLayerResume  [symbol]
//   0046012c  MrCompositionLayerSetHandsIntensity  [symbol]
//   0045eabc  MrCompositionLayerSetStyleXrExt  [symbol]
//   0045eb80  MrCreateTriangleMesh  [symbol]
//   0045ec70  MrCreateTriangleMeshImmutable  [symbol]
//   0045f248  MrDestroyPassthroughGeometryInstance  [symbol]
//   0045ed80  MrDestroyTriangleMesh  [symbol]
//   00460f5c  MrFreespaceGetGridSettings  [symbol]
//   00460fc8  MrFreespaceGetPlayspaceScanOutput  [symbol]
//   00460ef0  MrFreespaceIsPlayspaceClear  [symbol]
//   00460e84  MrFreespaceSendGuardianEvent  [symbol]
//   00460d74  MrFreespaceSetGuardianBoundary  [symbol]
//   00460dfc  MrFreespaceSetGuardianSurfaces  [symbol]
//   00460d1c  MrIntrusionDetectionIsRunning  [symbol]
//   00460cc4  MrIntrusionDetectionPause  [symbol]
//   00461034  MrIntrusionDetectionSetConfigV2  [symbol]
//   00460c6c  MrIntrusionDetectionStart  [symbol]
//   0045f66c  MrPassthroughGeometryInstanceGetTransformation  [symbol]
//   0045f5bc  MrPassthroughGeometryInstanceGetTransformationInternal  [symbol]
//   0045f6a8  MrPassthroughGeometryInstanceGetTransformationVrApi  [symbol]
//   0045f684  MrPassthroughGeometryInstanceGetTransformationXrExt  [symbol]
//   0045f6b8  MrPassthroughGeometryInstanceGetTriangleMesh  [symbol]
//   0045f4c0  MrPassthroughGeometryInstanceSetTransformation  [symbol]
//   0045f5ac  MrPassthroughGeometryInstanceSetTransformationVrApi  [symbol]
//   0045f588  MrPassthroughGeometryInstanceSetTransformationXrExt  [symbol]
//   0045fc64  MrPassthroughIsRunning  [symbol]
//   0045fc0c  MrPassthroughPause  [symbol]
//   004601b0  MrPassthroughRequestShaderProgram  [symbol]
//   0045e908  MrPassthroughSetStyle  [symbol]
//   0045fbb4  MrPassthroughStart  [symbol]
//   0045e884  MrPassthroughStyleMakeInterpolatedColorMap  [symbol]
//   0046027c  MrReleaseShaderProgram  [symbol]
//   0045f724  MrSessionCreate  [symbol]
//   0045fcbc  MrSessionCreateCompositionLayer  [symbol]
//   00460b14  MrSessionCreateFreespace  [symbol]
//   0045fa34  MrSessionCreatePassthrough  [symbol]
//   0045f85c  MrSessionDestroy  [symbol]
//   0045fdbc  MrSessionDestroyCompositionLayer  [symbol]
//   00460be0  MrSessionDestroyFreespace  [symbol]
//   0045fb20  MrSessionDestroyPassthrough  [symbol]
//   0045f934  MrSessionEnterVrMode  [symbol]
//   0045fa2c  MrSessionGetObjectForHandle_DevForTesting  [symbol]
//   0045f8dc  MrSessionLeaveVrMode  [symbol]
//   0045f9a0  MrSessionPollEvent  [symbol]
//   0045fa24  MrSessionProcess  [symbol]
//   00460580  MrSessionSetJsonConfig_DevForTesting  [symbol]
//   004602f4  MrShaderProgramGetMetadata  [symbol]
//   00460490  MrShaderProgramSetUniforms  [symbol]
//   00383cbc  MrSurface::ComputeBoundsDistance  [checklist]
//   00383e8c  MrSurface::ComputeMarkerDistance  [checklist]
//   00389c28  MrSurface::BuildBoundsBox  [checklist]
//   0038a528  MrSurface::BuildMarkerPolygon  [checklist]
//   0045eebc  MrTriangleMeshBeginUpdate  [symbol]
//   0045ef5c  MrTriangleMeshBeginVertexBufferUpdate  [symbol]
//   0045eef0  MrTriangleMeshEndUpdate  [symbol]
//   0045efd4  MrTriangleMeshEndVertexBufferUpdate  [symbol]
//   0045ee64  MrTriangleMeshGetIndexBuffer  [symbol]
//   0045ee0c  MrTriangleMeshGetVertexBuffer  [symbol]
//   00432ca8  OVR::Guardian::AnchorSearchFinishedDumpsysEvent::AnchorSearchFinishedDumpsysEvent  [symbol]
//   00432d2c  OVR::Guardian::AnchorSearchFinishedDumpsysEvent::formatAdditionalData  [symbol]
//   004335f4  OVR::Guardian::AnchorSearchFinishedDumpsysEvent::~AnchorSearchFinishedDumpsysEvent  [symbol]
//   00433638  OVR::Guardian::AnchorSearchFinishedDumpsysEvent::~AnchorSearchFinishedDumpsysEvent  [symbol]
//   00431f54  OVR::Guardian::EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent  [symbol]
//   00431fac  OVR::Guardian::EraseAnchorDumpsysEvent::formatAdditionalData  [symbol]
//   00411ea4  OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent  [symbol]
//   00433238  OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent  [symbol]
//   00433278  OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent  [symbol]
//   00412080  OVR::Guardian::GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent  [symbol]
//   004331cc  OVR::Guardian::GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent  [symbol]
//   0043297c  OVR::Guardian::GotAnchorDumpsysEvent::GotAnchorDumpsysEvent  [symbol]
//   004329e0  OVR::Guardian::GotAnchorDumpsysEvent::formatAdditionalData  [symbol]
//   0041b014  OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent  [symbol]
//   00433528  OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent  [symbol]
//   00433578  OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent  [symbol]
//   00432c64  OVR::Guardian::GuardianAnchor::GuardianAnchor  [symbol]
//   00430ec4  OVR::Guardian::GuardianOpenXrMgr::GetFloorPlaneIntegrationLoaded  [symbol]
//   00430ecc  OVR::Guardian::GuardianOpenXrMgr::GetIsFloorPlaneIntegrationEnabled  [symbol]
//   00432b24  OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::IsActiveGuardianTrackedChangedDumpsysEvent  [symbol]
//   004335d0  OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::deleting_destructor  [symbol]

// ==== 0030882c  OVR::Guardian::GuardianFloorPlane::vfunction3  size=964

void __thiscall
OVR::Guardian::GuardianFloorPlane::vfunction3
          (GuardianFloorPlane *this,undefined1 param_1 [16],ulong param_2,ulong param_3,
          float *param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
          ,long param_9,long param_10,long param_11,ulong param_12,undefined8 param_13,
          float *param_14,undefined8 param_15,undefined8 param_16)

{
  GuardianBaseObject_data *this_00;
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  float fVar4;
  int iVar5;
  GuardianSystem *pGVar6;
  GuardianSystem *this_01;
  undefined8 *__src;
  undefined4 in_s0;
  undefined4 extraout_s0;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined8 in_register_00005008;
  undefined4 uVar11;
  undefined8 in_d1;
  double dVar12;
  undefined4 uVar13;
  float fVar14;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined4 in_s4;
  undefined4 in_register_00005084;
  undefined4 in_s5;
  undefined4 in_register_000050a4;
  undefined8 in_d6;
  undefined8 in_d7;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 auStack_2b8 [62];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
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
  undefined8 uStack_140;
  undefined1 auStack_138 [12];
  float local_12c;
  float local_11c;
  float local_10c;
  undefined8 local_f8;
  undefined4 uStack_f0;
  float fStack_ec;
  undefined8 local_e8;
  undefined4 uStack_e0;
  float fStack_dc;
  undefined8 local_d8;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long local_b8;
  
  lVar2 = tpidr_el0;
  local_b8 = *(long *)(lVar2 + 0x28);
  this_00 = &this->data;
  auVar3._4_4_ = in_register_00005004;
  auVar3._0_4_ = in_s0;
  auVar3._8_8_ = in_register_00005008;
  std::__ndk1::mutex::lock
            (auVar3,in_d1,in_d2,in_d3,CONCAT44(in_register_00005084,in_s4),
             CONCAT44(in_register_000050a4,in_s5),in_d6,in_d7,(mutex *)this_00,param_1._0_8_,
             param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  iVar1 = (this->data).offset_0x44;
  iVar5 = std::__ndk1::mutex::unlock((mutex *)this_00);
  if (iVar1 != 0) {
    pGVar6 = (GuardianSystem *)ATrace_isEnabled(iVar5);
    this_01 = pGVar6;
    if (((ulong)pGVar6 & 1) != 0) {
      this_01 = (GuardianSystem *)ATrace_beginSection("GuardianFloorPlane::Draw");
    }
    fVar15 = *(float *)(param_1._0_8_ + 0xc5ac);
                    /* try { // try from 003088c0 to 003088c3 has its CatchHandler @ 00308bf8 */
    GuardianSystem::vfunction47(this_01);
    FUN_00308c1c((double)CONCAT44(extraout_var,extraout_s0),(long)this,
                 *(int *)(param_1._0_8_ + 0xc484));
    iVar1 = *(int *)&this[3].data.offset_0x20;
    if (iVar1 != 0) {
      dVar12 = (double)CONCAT44(extraout_var,extraout_s0) - (double)this[3].data.offset_0x8;
      if (iVar1 == 1) {
        fVar10 = (float)dVar12;
        fVar7 = (float)NEON_fminnm((float)(dVar12 * DAT_0020f800),0x3f800000);
        if (fVar7 <= 0.0) {
          fVar7 = 0.0;
        }
        fVar8 = FUN_00308c74(fVar10,0x2397d0,1);
        fVar9 = FUN_00308c74(fVar10,0x2397d8,2);
        fVar10 = FUN_00308c74(fVar10,0x2397e8,1);
                    /* try { // try from 003089c8 to 003089cf has its CatchHandler @ 00308bf0 */
        fVar7 = FUN_003c9110(fVar7);
      }
      else {
        fVar7 = 0.0;
        fVar10 = 0.0;
        fVar9 = 0.0;
        fVar8 = 0.0;
        if (iVar1 == 2) {
          fVar7 = (float)dVar12;
          fVar8 = FUN_00308c74(fVar7,0x2397f0,2);
          fVar9 = FUN_00308c74(fVar7,0x239800,3);
          fVar10 = FUN_00308c74(fVar7,0x239818,6);
          fVar7 = 1.0;
        }
      }
      uVar13 = *(undefined4 *)(param_1._8_8_ + 0x170);
      uVar11 = *(undefined4 *)(param_1._8_8_ + 0x178);
      fVar16 = *(float *)(param_1._8_8_ + 0x174);
      fVar14 = fVar16 + DAT_002335d8;
      local_148 = 0;
      uStack_140 = 0x3f80000000000000;
      uStack_158 = 0;
      local_164 = 0x3f800000;
      local_178 = 0x3f800000;
      local_150 = 0x3f800000;
      local_16c = 0;
      local_174 = 0;
      local_160 = (ulong)(uint)(fVar7 + (*(float *)(param_1._0_8_ + 0xc628) - fVar14) * fVar14) <<
                  0x20;
      FUN_002cec8c((float *)&local_f8,param_4);
      fStack_ec = param_4[4];
      fStack_dc = param_4[5];
      uStack_1b8 = CONCAT44(fStack_ec,uStack_f0);
      fStack_cc = param_4[6];
      uStack_1a8 = CONCAT44(fStack_dc,uStack_e0);
      uStack_198 = CONCAT44(fStack_cc,uStack_d0);
      local_1c0 = local_f8;
      uStack_1b0 = local_e8;
      local_1a0 = local_d8;
      uStack_188 = uStack_c0;
      uStack_190 = local_c8;
      FUN_002d8d30((long)auStack_138,(long)&local_178,(float *)&local_1c0);
      local_12c = local_12c + 0.0;
      local_11c = local_11c + *(float *)(param_1._0_8_ + 0xc624);
      local_10c = local_10c + 0.0;
      __src = &(this->data).offset_0x60;
                    /* try { // try from 00308aa8 to 00308adf has its CatchHandler @ 00308c04 */
      glUseProgram(*(undefined4 *)__src);
      glBindBufferBase(0x8a11,*(undefined4 *)&this[1].data.offset_0x18,param_2 & 0xffffffff);
      iVar1 = *(int *)((long)&this[1].vftablePtr + 4);
      if (-1 < iVar1) {
        glUniform1i(iVar1,param_3 & 0xffffffff);
      }
      glUniformMatrix4fv(*(undefined4 *)&this[1].data.offset_0x8,1,1,auStack_138);
      fVar4 = DAT_0052ab48;
      fVar14 = DAT_0052ab44;
      fVar7 = DAT_0052ab40;
      fVar19 = *(float *)(param_1._0_8_ + 0xc59c);
      fVar18 = *(float *)(param_1._0_8_ + 0xc5a0);
      fVar17 = *(float *)(param_1._0_8_ + 0xc5a4);
                    /* try { // try from 00308b3c to 00308b73 has its CatchHandler @ 00308c00 */
      glUniform4f(fVar8 + (*(float *)(param_1._0_8_ + 0xc58c) - DAT_0052ab30) * DAT_0052ab30,
                  fVar8 + (*(float *)(param_1._0_8_ + 0xc590) - DAT_0052ab34) * DAT_0052ab34,
                  fVar8 + (*(float *)(param_1._0_8_ + 0xc594) - DAT_0052ab38) * DAT_0052ab38,
                  fVar15 * fVar9,*(undefined4 *)&this[1].data.offset_0x20);
      glUniform4f(fVar8 + (fVar19 - fVar7) * fVar7,fVar8 + (fVar18 - fVar14) * fVar14,
                  fVar8 + (fVar17 - fVar4) * fVar4,
                  *(undefined4 *)((long)&this[3].data.offset_0x20 + 4),
                  *(undefined4 *)((long)&this[1].data.offset_0x28 + 4));
      glUniform4fv(*(undefined4 *)((long)&this[1].data.offset_0x34 + 4),1,&this[3].data.offset_0x10)
      ;
                    /* try { // try from 00308b78 to 00308b87 has its CatchHandler @ 00308bfc */
      glUniform4f(uVar13,fVar16,uVar11,fVar10,this[1].data.offset_0x44);
      memcpy(auStack_2b8,__src,0xf8);
                    /* try { // try from 00308b98 to 00308ba3 has its CatchHandler @ 00308bfc */
      FUN_002ce1a0((long)this_00,auStack_2b8);
    }
    if (((ulong)pGVar6 & 1) != 0) {
                    /* try { // try from 00308ba8 to 00308bab has its CatchHandler @ 00308bf4 */
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_b8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00346820  src_GuardianRender__00346820  size=300

void src_GuardianRender__00346820
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong *puVar1;
  uint uVar2;
  undefined8 uVar3;
  char *pcVar4;
  uint uVar5;
  
  puVar1 = (ulong *)(param_9 + 0x1a818);
  if (((*(uint *)(param_9 + 0x1a890) & 0x101) == 0) &&
     ((*(byte *)(param_9 + 0x1a898) >> 2 & 1) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)(param_9 + 0x1a890) >> 0x12 & 1;
  }
  if (*puVar1 != 0) {
    uVar2 = ((uint)(*(ulong *)(param_9 + 0x1a888) >> 2) & 1 |
            (uint)((*(uint *)(param_9 + 0x1a880) & 0x101) != 0)) &
            *(uint *)(param_9 + 0x1a880) >> 0x12;
    if (uVar2 == 0 && uVar5 == 1) {
      *(undefined4 *)(param_9 + 0x1a6f9) = 1;
      uVar3 = MrFreespaceSendGuardianEvent
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*puVar1,4,
                         param_11,param_12,param_13,param_14,param_15,param_16);
      uVar5 = (uint)uVar3;
      *(undefined1 *)(param_9 + 0x1a934) = 0;
      pcVar4 = "~~Sending Freespace Guardian event MR_FREESPACE_GUARDIAN_SETUP_STARTED";
    }
    else {
      if (uVar5 != 0 || uVar2 != 1) {
        return;
      }
      *(undefined4 *)(param_9 + 0x1a6f9) = 1;
      uVar3 = MrFreespaceSendGuardianEvent
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*puVar1,5,
                         param_11,param_12,param_13,param_14,param_15,param_16);
      uVar5 = (uint)uVar3;
      pcVar4 = "~~Sending Freespace Guardian event MR_FREESPACE_GUARDIAN_SETUP_ENDED";
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",pcVar4,
                 param_12,param_13,param_14,param_15,param_16);
    if ((int)uVar5 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "MrFreespaceSendGuardianEvent failed, error code: %d",(ulong)uVar5,param_13,
                   param_14,param_15,param_16);
      return;
    }
  }
  return;
}


// ==== 00431924  InitProcAddr<XrResult(*)(XrPlaneTrackerFB_T*,unsigned_long*)>  size=88

/* void InitProcAddr<XrResult (*)(XrPlaneTrackerFB_T*, unsigned long*)>(XrInstance_T*, char const*,
   XrResult (*&)(XrPlaneTrackerFB_T*, unsigned long*)) */

ulong InitProcAddr<XrResult(*)(XrPlaneTrackerFB_T*,unsigned_long*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 004315b4  InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneCreateInfoFB_const*,XrSpace_T**)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrPlaneCreateInfoFB const*,
   XrSpace_T**)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrPlaneCreateInfoFB const*,
   XrSpace_T**)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneCreateInfoFB_const*,XrSpace_T**)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 004318cc  InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneTrackerBaseCreateInfoFB_const*,XrPlaneTrackerFB_T**,unsigned_long*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrPlaneTrackerBaseCreateInfoFB const*,
   XrPlaneTrackerFB_T**, unsigned long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*,
   XrPlaneTrackerBaseCreateInfoFB const*, XrPlaneTrackerFB_T**, unsigned long*)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneTrackerBaseCreateInfoFB_const*,XrPlaneTrackerFB_T**,unsigned_long*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 004316bc  InitProcAddr<XrResult(*)(XrSession_T*,XrRoomEntityCreateInfoFB_const*,XrSpace_T**)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrRoomEntityCreateInfoFB const*,
   XrSpace_T**)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrRoomEntityCreateInfoFB
   const*, XrSpace_T**)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrRoomEntityCreateInfoFB_const*,XrSpace_T**)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 00431874  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrBoundary2DFB*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpace_T*, XrBoundary2DFB*)>(XrInstance_T*, char
   const*, XrResult (*&)(XrSession_T*, XrSpace_T*, XrBoundary2DFB*)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrBoundary2DFB*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 0043176c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrPlaneUpdateInfoFB_const*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpace_T*, XrPlaneUpdateInfoFB
   const*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpace_T*, XrPlaneUpdateInfoFB
   const*)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrPlaneUpdateInfoFB_const*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 00431664  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrRect2Df*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpace_T*, XrRect2Df*)>(XrInstance_T*, char const*,
   XrResult (*&)(XrSession_T*, XrSpace_T*, XrRect2Df*)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrRect2Df*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 0043181c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrSemanticLabelsFB*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpace_T*, XrSemanticLabelsFB*)>(XrInstance_T*,
   char const*, XrResult (*&)(XrSession_T*, XrSpace_T*, XrSemanticLabelsFB*)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrSemanticLabelsFB*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 004317c4  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrVolumeUpdateInfoFB_const*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpace_T*, XrVolumeUpdateInfoFB
   const*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpace_T*, XrVolumeUpdateInfoFB
   const*)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrVolumeUpdateInfoFB_const*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 0043129c  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialAnchorCreateInfoFB_const*,XrSpace_T**)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpatialAnchorCreateInfoFB const*,
   XrSpace_T**)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpatialAnchorCreateInfoFB
   const*, XrSpace_T**)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialAnchorCreateInfoFB_const*,XrSpace_T**)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 00431714  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialEntityRebaseSpaceInfoFB_const*,unsigned_long*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpatialEntityRebaseSpaceInfoFB const*, unsigned
   long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpatialEntityRebaseSpaceInfoFB
   const*, unsigned long*)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialEntityRebaseSpaceInfoFB_const*,unsigned_long*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 0043160c  InitProcAddr<XrResult(*)(XrSession_T*,XrVolumeCreateInfoFB_const*,XrSpace_T**)>  size=88

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrVolumeCreateInfoFB const*,
   XrSpace_T**)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrVolumeCreateInfoFB
   const*, XrSpace_T**)) */

ulong InitProcAddr<XrResult(*)(XrSession_T*,XrVolumeCreateInfoFB_const*,XrSpace_T**)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 0045f08c  MrCompositionLayerAddPassthroughSurface  size=24

int MrCompositionLayerAddPassthroughSurface
              (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              ulong param_9,ulong param_10,ulong param_11,long param_12,long param_13,
              undefined8 *param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  if ((param_11 != 0) && (0 < param_12)) {
    iVar1 = FUN_0045f0a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return iVar1;
  }
  return -3;
}


// ==== 0045f210  MrCompositionLayerAddPassthroughSurfaceVrApi  size=20

int MrCompositionLayerAddPassthroughSurfaceVrApi
              (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              ulong param_9,ulong param_10,long param_11,undefined8 *param_12,undefined8 param_13,
              undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  iVar1 = FUN_0045f0a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,0,0,param_11,param_12,param_15,param_16);
  return iVar1;
}


// ==== 0045f224  MrCompositionLayerAddPassthroughSurfaceXrExt  size=36

/* MrCompositionLayerAddPassthroughSurfaceXrExt(MrCompositionLayer_T*, MrTriangleMesh_T*, MrMatrix4f
   const*, MrPassthroughGeometryInstance_T**) */

void MrCompositionLayerAddPassthroughSurfaceXrExt
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x218845,
             (long ****)
             "MrCompositionLayerAddPassthroughSurfaceXrExt should only be called by the XR extension"
             ,(undefined1 (*) [16])&DAT_00000056,in_x4,in_x5,in_x6,in_x7);
}


// ==== 00460368  MrCompositionLayerAssignShader  size=148

/* MrCompositionLayerAssignShader(MrCompositionLayer_T*, MrShaderProgram_T*) */

undefined8
MrCompositionLayerAssignShader
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *pHVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,
                                param_8,pHVar1,param_9,uVar2 & 0xffffffff,param_12,param_13,param_14
                                ,param_15,param_16);
    pHVar1 = DAT_0054bc68;
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar2 = mr::handleDataTypeForInterface<mr::ShaderProgram>();
      lVar4 = mr::HandleManager::internalInterfaceForHandle
                        (extraout_q0_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                         pHVar1,param_10,uVar2 & 0xffffffff,param_12,param_13,param_14,param_15,
                         param_16);
      if ((plVar3 != (long *)0x0) && (lVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x004603e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar3 + 0x68))(plVar3,lVar4);
        return uVar5;
      }
    }
  }
  return 0xfffffffc;
}


// ==== 00460090  MrCompositionLayerConfigureOvr  size=156

/* MrCompositionLayerConfigureOvr(MrCompositionLayer_T*, ovrPosef_ const*, double, ovrLayer_Union_*)
    */

undefined8
MrCompositionLayerConfigureOvr
          (undefined8 param_1,undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4_00,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          long param_10,long param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  HandleManager *this;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    auVar1._8_8_ = extraout_var;
    auVar1._0_8_ = extraout_d0;
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (auVar1,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,
                                param_8,this,param_9,uVar2 & 0xffffffff,param_12,param_13,param_14,
                                param_15,param_16);
    if (plVar3 != (long *)0x0) {
      if (param_10 == 0) {
        return 0xfffffffd;
      }
      if (param_11 == 0) {
        return 0xfffffffd;
      }
                    /* WARNING: Could not recover jumptable at 0x00460110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x50))(param_1,plVar3,param_10,param_11);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0045fff4  MrCompositionLayerConfigureVr  size=156

undefined8
MrCompositionLayerConfigureVr
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          long param_10,long param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  HandleManager *this;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    auVar1._8_8_ = extraout_var;
    auVar1._0_8_ = extraout_d0;
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                                param_9,uVar2 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar3 != (long *)0x0) {
      if (param_10 == 0) {
        return 0xfffffffd;
      }
      if (param_11 == 0) {
        return 0xfffffffd;
      }
                    /* WARNING: Could not recover jumptable at 0x00460074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x48))(param_1,plVar3,param_10,param_11);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0045ff04  MrCompositionLayerConfigureXrProxy  size=120

/* MrCompositionLayerConfigureXrProxy(MrCompositionLayer_T*, XrCompositionLayerProxyFB*) */

undefined8
MrCompositionLayerConfigureXrProxy
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          long param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,
                                param_8,this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,
                                param_15,param_16);
    if (plVar2 != (long *)0x0) {
      if (param_10 == 0) {
        return 0xfffffffd;
      }
                    /* WARNING: Could not recover jumptable at 0x0045ff5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x40))(plVar2,param_10);
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 0045f2e8  MrCompositionLayerEnumerateProjectionSurfaces  size=316

ulong MrCompositionLayerEnumerateProjectionSurfaces
                (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                ulong param_9,uint param_10,uint *param_11,long param_12,undefined8 param_13,
                undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  HandleManager *this;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 local_68;
  void *local_60;
  void *local_58;
  long local_48;
  
  this = DAT_0054bc68;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0054bc68 == (HandleManager *)0x0) {
LAB_0045f3c4:
    uVar3 = 0xfffffffc;
  }
  else {
    lVar5 = param_12;
    uVar3 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar4 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar3 & 0xffffffff,lVar5,param_13,param_14,param_15,
                                param_16);
    if (plVar4 == (long *)0x0) goto LAB_0045f3c4;
    if (param_10 == 0) {
      uVar3 = (**(code **)(*plVar4 + 0xa8))(plVar4,0,param_11,0);
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return uVar3;
      }
      goto LAB_0045f420;
    }
    local_68 = 0;
    std::__ndk1::
    vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
    ::vector(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
              *)&local_60,(ulong)param_10,&local_68,lVar5,param_13,param_14,param_15,param_16);
                    /* try { // try from 0045f368 to 0045f377 has its CatchHandler @ 0045f424 */
    uVar2 = (**(code **)(*plVar4 + 0xa8))(plVar4,param_10,param_11,local_60);
    uVar3 = (ulong)uVar2;
    if ((-1 < (int)uVar2) && (*param_11 != 0)) {
      uVar6 = 0;
      do {
        *(undefined8 *)(param_12 + uVar6 * 8) =
             *(undefined8 *)(*(long *)((long)local_60 + uVar6 * 8) + 8);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *param_11);
    }
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3;
  }
LAB_0045f420:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045ff7c  MrCompositionLayerGetId  size=120

/* MrCompositionLayerGetId(MrCompositionLayer_T*, int*) */

undefined8
MrCompositionLayerGetId
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined4 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (param_10 == (undefined4 *)0x0) {
    uVar4 = 0xfffffffd;
  }
  else {
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
      plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle
                                 (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,
                                  param_8,this,param_9,uVar2 & 0xffffffff,param_12,param_13,param_14
                                  ,param_15,param_16);
      if (plVar3 != (long *)0x0) {
        uVar1 = (**(code **)(*plVar3 + 0x18))();
        *param_10 = uVar1;
        return 0;
      }
    }
    uVar4 = 0xfffffffc;
  }
  return uVar4;
}


// ==== 0045fe50  MrCompositionLayerPause  size=88

undefined8
MrCompositionLayerPause
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045fe94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x30))();
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 004603fc  MrCompositionLayerRemoveShader  size=148

/* MrCompositionLayerRemoveShader(MrCompositionLayer_T*, MrShaderProgram_T*) */

undefined8
MrCompositionLayerRemoveShader
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *pHVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,
                                param_8,pHVar1,param_9,uVar2 & 0xffffffff,param_12,param_13,param_14
                                ,param_15,param_16);
    pHVar1 = DAT_0054bc68;
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar2 = mr::handleDataTypeForInterface<mr::ShaderProgram>();
      lVar4 = mr::HandleManager::internalInterfaceForHandle
                        (extraout_q0_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                         pHVar1,param_10,uVar2 & 0xffffffff,param_12,param_13,param_14,param_15,
                         param_16);
      if ((plVar3 != (long *)0x0) && (lVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00460478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar3 + 0x70))(plVar3,lVar4);
        return uVar5;
      }
    }
  }
  return 0xfffffffc;
}


// ==== 0045fea8  MrCompositionLayerResume  size=88

undefined8
MrCompositionLayerResume
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045feec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x38))();
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 0046012c  MrCompositionLayerSetHandsIntensity  size=132

undefined8
MrCompositionLayerSetHandsIntensity
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          int *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar2 != (long *)0x0) {
      if ((param_10 != (int *)0x0) && (*param_10 == 0x33)) {
                    /* WARNING: Could not recover jumptable at 0x00460190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*plVar2 + 0x60))(plVar2,param_10);
        return uVar3;
      }
      return 0xfffffffd;
    }
  }
  return 0xfffffffc;
}


// ==== 0045eabc  MrCompositionLayerSetStyleXrExt  size=196

/* MrCompositionLayerSetStyleXrExt(MrCompositionLayer_T*, XrPassthroughStyleFB const*) */

void MrCompositionLayerSetStyleXrExt
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,undefined8 *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  HandleManager *this;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  this = DAT_0054bc68;
  uVar5 = param_2_00._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_10 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
              (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,1,0x218634,
               (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,param_15,param_16
              );
  }
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar3 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    plVar4 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (auVar2,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,this,
                                param_9,uVar3 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar4 != (long *)0x0) {
      local_40 = param_10[4];
      uStack_58 = param_10[1];
      uStack_48 = param_10[3];
      uStack_50 = param_10[2];
      _local_60 = CONCAT44((int)((ulong)*param_10 >> 0x20),0xb);
      uVar5 = (**(code **)(*plVar4 + 0x58))(plVar4,&local_60);
      goto LAB_0045eb3c;
    }
  }
  uVar5 = 0xfffffffc;
LAB_0045eb3c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0045eb80  MrCreateTriangleMesh  size=240

void MrCreateTriangleMesh
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,int *param_10,undefined8 *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,ulong param_15,
               ulong param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  HandleManager *pHVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long local_50;
  long local_48;
  
  pHVar4 = DAT_0054bc68;
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  uVar10 = param_2._8_8_;
  uVar9 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar6 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar7 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,
                                pHVar4,param_9,uVar6 & 0xffffffff,param_12,param_13,param_14,
                                param_15,param_16);
    pHVar4 = DAT_0054bc68;
    if (plVar7 != (long *)0x0) {
      if (param_10 == (int *)0x0) {
        iVar5 = -3;
      }
      else {
        iVar5 = -3;
        if ((param_11 != (undefined8 *)0x0) && (*param_10 == 0x1f)) {
          local_50 = 0;
          puVar8 = (undefined8 *)(**(code **)(*plVar7 + 0x70))(plVar7);
          auVar2._8_8_ = uVar10;
          auVar2._0_8_ = uVar9;
          auVar3._8_8_ = uVar12;
          auVar3._0_8_ = uVar11;
          iVar5 = mr::TriangleMeshFactory::createTriangleMesh
                            (extraout_q0_00,auVar2,auVar3,param_4,param_5,param_6,param_7,param_8,
                             (long)param_10,pHVar4,plVar7,puVar8,&local_50,param_14,param_15,
                             param_16);
          if (-1 < iVar5) {
            *param_11 = *(undefined8 *)(local_50 + 8);
          }
        }
      }
      goto LAB_0045ec3c;
    }
  }
  iVar5 = -4;
LAB_0045ec3c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


// ==== 0045ec70  MrCreateTriangleMeshImmutable  size=272

void MrCreateTriangleMeshImmutable
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,int *param_10,undefined8 *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,ulong param_15,
               ulong param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  HandleManager *pHVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long local_50;
  long local_48;
  
  pHVar4 = DAT_0054bc68;
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  uVar10 = param_2._8_8_;
  uVar9 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar6 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar7 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,
                                pHVar4,param_9,uVar6 & 0xffffffff,param_12,param_13,param_14,
                                param_15,param_16);
    pHVar4 = DAT_0054bc68;
    if (plVar7 != (long *)0x0) {
      if (param_10 != (int *)0x0) {
        iVar5 = -3;
        if ((param_11 == (undefined8 *)0x0) || (*param_10 != 0x20)) goto LAB_0045ed54;
        if ((*(long *)(param_10 + 6) != 0) &&
           (((param_10[4] != 0 && (*(long *)(param_10 + 10) != 0)) && (param_10[8] != 0)))) {
          local_50 = 0;
          plVar8 = (long *)(**(code **)(*plVar7 + 0x70))(plVar7);
          auVar2._8_8_ = uVar10;
          auVar2._0_8_ = uVar9;
          auVar3._8_8_ = uVar12;
          auVar3._0_8_ = uVar11;
          iVar5 = mr::TriangleMeshFactory::createTriangleMeshImmutable
                            (extraout_q0_00,auVar2,auVar3,param_4,param_5,param_6,param_7,param_8,
                             (long)param_10,pHVar4,plVar7,plVar8,&local_50,param_14,param_15,
                             param_16);
          if (-1 < iVar5) {
            *param_11 = *(undefined8 *)(local_50 + 8);
          }
          goto LAB_0045ed54;
        }
      }
      iVar5 = -3;
      goto LAB_0045ed54;
    }
  }
  iVar5 = -4;
LAB_0045ed54:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


// ==== 0045f248  MrDestroyPassthroughGeometryInstance  size=160

undefined8
MrDestroyPassthroughGeometryInstance
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  HandleManager *this;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar6;
  
  this = DAT_0054bc68;
  uVar6 = param_2._8_8_;
  uVar4 = param_2._0_8_;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>();
    lVar3 = mr::HandleManager::internalInterfaceForHandle
                      (extraout_q0,uVar4,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_9,uVar2 & 0xffffffff,param_12,param_13,param_14,param_15,param_16);
    if (lVar3 != 0) {
      plVar5 = *(long **)(lVar3 + 0x20);
      if (plVar5 == (long *)0x0) {
        auVar1._8_8_ = uVar6;
        auVar1._0_8_ = uVar4;
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  (extraout_q0_00,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,1,0x2185da,
                   (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,param_15,
                   param_16);
      }
      uVar4 = (**(code **)(*plVar5 + 0xa0))(plVar5,lVar3);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x0045f2b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar5 + 0x90))(plVar5,lVar3);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0045ed80  MrDestroyTriangleMesh  size=68

undefined4
MrDestroyTriangleMesh
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,char *param_13,
          undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  long lVar2;
  TriangleMeshSdk *pTVar3;
  undefined4 uVar4;
  undefined1 extraout_q0 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  lVar2 = FUN_0045edc4(param_1,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = 0xfffffffc;
  if (lVar2 != 0) {
    auVar1._8_8_ = uVar6;
    auVar1._0_8_ = uVar5;
    pTVar3 = mr::TriangleMeshFactory::destroyTriangleMesh
                       (extraout_q0,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        DAT_0054bc68,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar4 = 0;
    if (((ulong)pTVar3 & 1) == 0) {
      uVar4 = 0xfffffffc;
    }
  }
  return uVar4;
}


// ==== 00460f5c  MrFreespaceGetGridSettings  size=108

/* MrFreespaceGetGridSettings(MrFreespaceFeature_T*, MrPlayspaceScanGridSettings*) */

undefined8
MrFreespaceGetGridSettings
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (this != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,
                                param_8,this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,
                                param_15,param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x80))(plVar2,param_10);
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 00460fc8  MrFreespaceGetPlayspaceScanOutput  size=108

/* MrFreespaceGetPlayspaceScanOutput(MrFreespaceFeature_T*, MrPlayspaceScanOutput*) */

undefined8
MrFreespaceGetPlayspaceScanOutput
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (this != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,
                                param_8,this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,
                                param_15,param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0046101c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x88))(plVar2,param_10);
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 00460ef0  MrFreespaceIsPlayspaceClear  size=108

/* MrFreespaceIsPlayspaceClear(MrFreespaceFeature_T*, unsigned int*) */

undefined8
MrFreespaceIsPlayspaceClear
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (this != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,
                                param_8,this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,
                                param_15,param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x78))(plVar2,param_10);
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 00460e84  MrFreespaceSendGuardianEvent  size=108

/* MrFreespaceSendGuardianEvent(MrFreespaceFeature_T*, MrFreespaceGuardianEvent) */

undefined8
MrFreespaceSendGuardianEvent
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined4 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (this != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x70))(plVar2,param_10);
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 00460d74  MrFreespaceSetGuardianBoundary  size=136

/* MrFreespaceSetGuardianBoundary(MrFreespaceFeature_T*, int, float const*, int*) */

undefined8
MrFreespaceSetGuardianBoundary
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,ulong param_9,undefined4 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  uVar3 = param_12;
  this = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (this != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7
                                ,param_8,this,param_9,uVar1 & 0xffffffff,uVar3,param_13,param_14,
                                param_15,param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x60))(plVar2,param_10,param_11,param_12);
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 00460dfc  MrFreespaceSetGuardianSurfaces  size=136

/* MrFreespaceSetGuardianSurfaces(MrFreespaceFeature_T*, int, float const*, int*) */

undefined8
MrFreespaceSetGuardianSurfaces
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,ulong param_9,undefined4 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  uVar3 = param_12;
  this = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (this != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7
                                ,param_8,this,param_9,uVar1 & 0xffffffff,uVar3,param_13,param_14,
                                param_15,param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460e68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x68))(plVar2,param_10,param_11,param_12);
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 00460d1c  MrIntrusionDetectionIsRunning  size=88

/* MrIntrusionDetectionIsRunning(MrFreespaceFeature_T*) */

uint MrIntrusionDetectionIsRunning
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               ulong param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  HandleManager *this;
  ulong uVar2;
  long *plVar3;
  undefined1 extraout_q0 [16];
  
  this = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (this != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar2 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar3 != (long *)0x0) {
      uVar1 = (**(code **)(*plVar3 + 0x28))();
      return uVar1 & 1;
    }
  }
  return 0xfc;
}


// ==== 00460cc4  MrIntrusionDetectionPause  size=88

/* MrIntrusionDetectionPause(MrFreespaceFeature_T*) */

undefined8
MrIntrusionDetectionPause
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (this != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x20))();
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 00461034  MrIntrusionDetectionSetConfigV2  size=108

/* MrIntrusionDetectionSetConfigV2(MrFreespaceFeature_T*, MrIntrusionDetectionConfigV2 const*) */

undefined8
MrIntrusionDetectionSetConfigV2
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (this != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,
                                param_8,this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,
                                param_15,param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00461088. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x90))(plVar2,param_10);
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 00460c6c  MrIntrusionDetectionStart  size=88

/* MrIntrusionDetectionStart(MrFreespaceFeature_T*) */

undefined8
MrIntrusionDetectionStart
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (this != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x18))();
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 0045f66c  MrPassthroughGeometryInstanceGetTransformation  size=24

undefined8
MrPassthroughGeometryInstanceGetTransformation
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          long param_10,long param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined8 uVar1;
  
  if ((param_10 != 0) && (0 < param_11)) {
    uVar1 = MrPassthroughGeometryInstanceGetTransformationInternal
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 0045f5bc  MrPassthroughGeometryInstanceGetTransformationInternal  size=176

/* MrPassthroughGeometryInstanceGetTransformationInternal(MrPassthroughGeometryInstance_T*,
   XrSpace_T*, long, MrMatrix4f*) */

undefined8
MrPassthroughGeometryInstanceGetTransformationInternal
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,ulong param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  HandleManager *this;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar7;
  
  this = DAT_0054bc68;
  uVar7 = param_2_00._8_8_;
  uVar5 = param_2_00._0_8_;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar6 = param_12;
    uVar2 = mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>();
    lVar3 = mr::HandleManager::internalInterfaceForHandle
                      (extraout_q0,uVar5,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,
                       param_9,uVar2 & 0xffffffff,uVar6,param_13,param_14,param_15,param_16);
    if (lVar3 != 0) {
      plVar4 = *(long **)(lVar3 + 0x20);
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045f634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar4 + 0xb8))(plVar4,lVar3,param_10,param_11,param_12);
        return uVar5;
      }
      auVar1._8_8_ = uVar7;
      auVar1._0_8_ = uVar5;
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                (extraout_q0_00,auVar1,param_3_00,param_4_00,param_5,param_6,param_7,param_8,1,
                 0x2185da,(long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,
                 param_15,param_16);
    }
  }
  return 0xfffffffc;
}


// ==== 0045f6a8  MrPassthroughGeometryInstanceGetTransformationVrApi  size=16

void MrPassthroughGeometryInstanceGetTransformationVrApi
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  MrPassthroughGeometryInstanceGetTransformationInternal
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,0,param_10,
             param_13,param_14,param_15,param_16);
  return;
}


// ==== 0045f684  MrPassthroughGeometryInstanceGetTransformationXrExt  size=36

/* MrPassthroughGeometryInstanceGetTransformationXrExt(MrPassthroughGeometryInstance_T*,
   MrMatrix4f*) */

void MrPassthroughGeometryInstanceGetTransformationXrExt
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x218845,
             (long ****)
             "MrPassthroughGeometryInstanceGetTransformationXrExt should only be called by the XR extension"
             ,(undefined1 (*) [16])0x5d,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0045f6b8  MrPassthroughGeometryInstanceGetTriangleMesh  size=108

undefined8
MrPassthroughGeometryInstanceGetTriangleMesh
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long lVar2;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>();
    lVar2 = mr::HandleManager::internalInterfaceForHandle
                      (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,param_16);
    if ((lVar2 != 0) && (*(long *)(lVar2 + 0x28) != 0)) {
      *param_10 = *(undefined8 *)(*(long *)(lVar2 + 0x28) + 8);
      return 0;
    }
  }
  return 0xfffffffc;
}


// ==== 0045f4c0  MrPassthroughGeometryInstanceSetTransformation  size=24

undefined8
MrPassthroughGeometryInstanceSetTransformation
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          long param_10,long param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined8 uVar1;
  
  if ((param_10 != 0) && (0 < param_11)) {
    uVar1 = FUN_0045f4d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 0045f5ac  MrPassthroughGeometryInstanceSetTransformationVrApi  size=16

void MrPassthroughGeometryInstanceSetTransformationVrApi
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  FUN_0045f4d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,0,param_10,
               param_13,param_14,param_15,param_16);
  return;
}


// ==== 0045f588  MrPassthroughGeometryInstanceSetTransformationXrExt  size=36

/* MrPassthroughGeometryInstanceSetTransformationXrExt(MrPassthroughGeometryInstance_T*, MrMatrix4f
   const*) */

void MrPassthroughGeometryInstanceSetTransformationXrExt
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x218845,
             (long ****)
             "MrPassthroughGeometryInstanceSetTransformationXrExt should only be called by the XR extension"
             ,(undefined1 (*) [16])0x5d,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0045fc64  MrPassthroughIsRunning  size=88

uint MrPassthroughIsRunning
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               ulong param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrPassthroughFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar2 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar3 != (long *)0x0) {
      uVar1 = (**(code **)(*plVar3 + 0x28))();
      return uVar1 & 1;
    }
  }
  return 0xfc;
}


// ==== 0045fc0c  MrPassthroughPause  size=88

undefined8
MrPassthroughPause(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  ulong param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrPassthroughFeature>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045fc50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x20))();
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 004601b0  MrPassthroughRequestShaderProgram  size=204

/* MrPassthroughRequestShaderProgram(MrPassthroughFeature_T*, char const*, MrShaderProgram_T**) */

int MrPassthroughRequestShaderProgram
              (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
              undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
              undefined8 param_8,ulong param_9,long param_10,undefined8 *param_11,
              undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
              undefined8 param_16)

{
  long lVar1;
  HandleManager *this;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 extraout_q0 [16];
  long *local_50;
  long local_48;
  
  this = DAT_0054bc68;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar3 = mr::handleDataTypeForInterface<mr::MrPassthroughFeature>();
    plVar4 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,this,param_9,uVar3 & 0xffffffff,param_12,param_13,param_14,
                                param_15,param_16);
    if (plVar4 != (long *)0x0) {
      iVar2 = -3;
      if ((param_10 != 0) && (param_11 != (undefined8 *)0x0)) {
        local_50 = (long *)0x0;
        iVar2 = (**(code **)(*plVar4 + 0x68))(plVar4,param_10,&local_50);
        if (-1 < iVar2) {
          uVar5 = (**(code **)(*local_50 + 0x10))();
          *param_11 = uVar5;
        }
      }
      goto LAB_0046024c;
    }
  }
  iVar2 = -4;
LAB_0046024c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045e908  MrPassthroughSetStyle  size=436

void MrPassthroughSetStyle
               (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6,undefined8 param_7
               ,undefined8 param_8,ulong param_9,ulong param_10,int *param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  HandleManager *pHVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  int *piVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float local_19c;
  float fStack_198;
  float local_194;
  undefined8 local_190;
  undefined4 *puStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined4 local_168 [2];
  undefined8 local_160;
  undefined1 local_158 [256];
  long local_58;
  
  pHVar7 = DAT_0054bc68;
  uVar19 = param_5._4_4_;
  uVar18 = param_5._0_4_;
  uVar17 = param_4._4_4_;
  uVar16 = param_4._0_4_;
  uVar15 = param_3._4_4_;
  uVar14 = param_3._0_4_;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar8 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    auVar5._4_4_ = extraout_var;
    auVar5._0_4_ = extraout_s0;
    auVar5._8_8_ = extraout_var_01;
    plVar9 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (auVar5,param_2,CONCAT44(uVar15,uVar14),CONCAT44(uVar17,uVar16),
                                CONCAT44(uVar19,uVar18),param_6,param_7,param_8,pHVar7,param_10,
                                uVar8 & 0xffffffff,param_12,param_13,param_14,param_15,param_16);
    pHVar7 = DAT_0054bc68;
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar8 = mr::handleDataTypeForInterface<mr::MrPassthroughFeature>();
      auVar6._4_4_ = extraout_var_00;
      auVar6._0_4_ = extraout_s0_00;
      auVar6._8_8_ = extraout_var_02;
      lVar10 = mr::HandleManager::internalInterfaceForHandle
                         (auVar6,param_2,CONCAT44(uVar15,uVar14),CONCAT44(uVar17,uVar16),
                          CONCAT44(uVar19,uVar18),param_6,param_7,param_8,pHVar7,param_9,
                          uVar8 & 0xffffffff,param_12,param_13,param_14,param_15,param_16);
      uVar11 = 0xfffffffc;
      if ((plVar9 != (long *)0x0) && (lVar10 != 0)) {
        if ((param_11 != (int *)0x0) && (piVar12 = param_11, *param_11 == 0xb)) {
LAB_0045e9a8:
          if (*piVar12 != 0x3d1bc) goto code_r0x0045e9b4;
          local_190 = *(undefined8 *)param_11;
          uStack_178 = *(undefined8 *)(param_11 + 6);
          uStack_180 = *(undefined8 *)(param_11 + 4);
          local_170 = *(undefined8 *)(param_11 + 8);
          puStack_188 = local_168;
          local_160 = 0;
          local_168[0] = 0x3b9c9706;
          fVar13 = (float)piVar12[5];
          lVar10 = 0;
          local_194 = (float)piVar12[6] - fVar13 * (float)piVar12[4];
          do {
            pfVar2 = &local_19c;
            if (local_194 <= 1.0) {
              pfVar2 = &local_194;
            }
            local_19c = 1.0;
            fStack_198 = 0.0;
            pfVar3 = &fStack_198;
            if (0.0 <= local_194) {
              pfVar3 = pfVar2;
            }
            local_194 = fVar13 / 255.0 + local_194;
            local_158[lVar10] = (char)(int)(*pfVar3 * 255.0);
            lVar10 = lVar10 + 1;
          } while (lVar10 != 0x100);
          lVar10 = *plVar9;
          param_11 = (int *)&local_190;
          goto LAB_0045eaac;
        }
        uVar11 = 0xfffffffd;
      }
      goto LAB_0045e9d0;
    }
  }
  uVar11 = 0xfffffffc;
  goto LAB_0045e9d0;
code_r0x0045e9b4:
  piVar1 = piVar12 + 2;
  piVar12 = *(int **)piVar1;
  if (*(int **)piVar1 == (int *)0x0) goto code_r0x0045e9bc;
  goto LAB_0045e9a8;
code_r0x0045e9bc:
  lVar10 = *plVar9;
LAB_0045eaac:
  uVar11 = (**(code **)(lVar10 + 0x58))(plVar9,param_11);
LAB_0045e9d0:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar11);
}


// ==== 0045fbb4  MrPassthroughStart  size=88

undefined8
MrPassthroughStart(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  ulong param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrPassthroughFeature>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045fbf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x18))();
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 0045e884  MrPassthroughStyleMakeInterpolatedColorMap  size=132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* MrPassthroughStyleMakeInterpolatedColorMap(XrColor4f, XrColor4f, XrColor4f*) */

void MrPassthroughStyleMakeInterpolatedColorMap
               (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
               float param_7,float param_8,long param_9)

{
  float *pfVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar10;
  float fVar11;
  undefined1 auVar9 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar5 = (int)_UNK_0020f4c8;
  iVar6 = (int)((ulong)_UNK_0020f4c8 >> 0x20);
  iVar3 = (int)_DAT_0020f4c0;
  iVar4 = (int)((ulong)_DAT_0020f4c0 >> 0x20);
  lVar2 = 0;
  auVar7 = NEON_fmov(0x3f800000,4);
  do {
    auVar9._4_4_ = iVar4;
    auVar9._0_4_ = iVar3;
    auVar9._8_4_ = iVar5;
    auVar9._12_4_ = iVar6;
    auVar9 = NEON_scvtf(auVar9,4);
    fVar8 = auVar9._0_4_ / 255.0;
    fVar10 = auVar9._4_4_ / 255.0;
    fVar11 = auVar9._8_4_ / 255.0;
    fVar12 = auVar9._12_4_ / 255.0;
    fVar13 = auVar7._0_4_ - fVar8;
    fVar14 = auVar7._4_4_ - fVar10;
    fVar15 = auVar7._8_4_ - fVar11;
    fVar16 = auVar7._12_4_ - fVar12;
    pfVar1 = (float *)(param_9 + lVar2);
    lVar2 = lVar2 + 0x40;
    iVar3 = iVar3 + 4;
    iVar4 = iVar4 + 4;
    iVar5 = iVar5 + 4;
    iVar6 = iVar6 + 4;
    *pfVar1 = param_1 * fVar13 + fVar8 * param_5;
    pfVar1[1] = param_2 * fVar13 + fVar8 * param_6;
    pfVar1[2] = param_3 * fVar13 + fVar8 * param_7;
    pfVar1[3] = param_4 * fVar13 + fVar8 * param_8;
    pfVar1[4] = param_1 * fVar14 + fVar10 * param_5;
    pfVar1[5] = param_2 * fVar14 + fVar10 * param_6;
    pfVar1[6] = param_3 * fVar14 + fVar10 * param_7;
    pfVar1[7] = param_4 * fVar14 + fVar10 * param_8;
    pfVar1[8] = param_1 * fVar15 + fVar11 * param_5;
    pfVar1[9] = param_2 * fVar15 + fVar11 * param_6;
    pfVar1[10] = param_3 * fVar15 + fVar11 * param_7;
    pfVar1[0xb] = param_4 * fVar15 + fVar11 * param_8;
    pfVar1[0xc] = param_1 * fVar16 + fVar12 * param_5;
    pfVar1[0xd] = param_2 * fVar16 + fVar12 * param_6;
    pfVar1[0xe] = param_3 * fVar16 + fVar12 * param_7;
    pfVar1[0xf] = param_4 * fVar16 + fVar12 * param_8;
  } while (lVar2 != 0x1000);
  return;
}


// ==== 0046027c  MrReleaseShaderProgram  size=120

/* MrReleaseShaderProgram(MrShaderProgram_T*) */

undefined8
MrReleaseShaderProgram
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::ShaderProgram>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar2 != (long *)0x0) {
      plVar3 = (long *)(**(code **)(*plVar2 + 0x30))();
      if (plVar3 == (long *)0x0) {
        return 0xffffffff;
      }
                    /* WARNING: Could not recover jumptable at 0x004602d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x40))(plVar3,plVar2);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0045f724  MrSessionCreate  size=268

int MrSessionCreate(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   int *param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  MrSessionMrService *this;
  undefined8 uVar2;
  int *piVar3;
  undefined8 ***unaff_x19;
  char *unaff_x20;
  undefined8 unaff_x21;
  MrSessionMrService_vftable_for_MrSessionInterface **this_00;
  service_client *unaff_x22;
  MrSessionMrService *unaff_x23;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  MrSessionMrService *in_stack_ffffffffffffffd8;
  undefined8 extraout_x1;
  
  if (DAT_0054bc68 == (MrSessionMrService *)0x0) {
    iVar1 = -3;
    if ((param_9 != (int *)0x0) && (param_10 != (undefined8 *)0x0)) {
      if (*param_9 == 1) {
        piVar3 = param_9;
        if (*(long *)(param_9 + 4) == 0x100000001) {
          do {
            piVar3 = *(int **)(piVar3 + 2);
            if (piVar3 == (int *)0x0) goto LAB_0045f80c;
          } while (1 < *piVar3 - 0x3d093U);
          this = (MrSessionMrService *)
                 operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x138,
                              param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0045f7c0 to 0045f7c3 has its CatchHandler @ 0045f830 */
          mr::MrSessionMrService::MrSessionMrService(this);
          this_00 = &this->vftablePtr;
          auVar4._8_8_ = param_14;
          auVar4._0_8_ = param_13;
          auVar5._8_8_ = param_9;
          auVar5._0_8_ = this_00;
          auVar7._8_8_ = param_12;
          auVar7._0_8_ = param_11;
                    /* try { // try from 0045f7cc to 0045f803 has its CatchHandler @ 0045f840 */
          iVar1 = (*(*this_00)->initialize)
                            (auVar5,auVar7,auVar4,param_15,param_16,unaff_x29,unaff_x30,unaff_x23,
                             in_stack_ffffffffffffffd8,unaff_x22,unaff_x21,unaff_x20,unaff_x19,
                             in_stack_00000000,in_stack_00000008,in_stack_00000010);
          if (iVar1 < 0) {
            auVar6._8_8_ = extraout_x1;
            auVar6._0_8_ = this_00;
            auVar8._8_8_ = param_12;
            auVar8._0_8_ = param_11;
            (*(*this_00)->~MrSessionMrService)
                      (auVar6,auVar8,param_13,param_14,param_15,param_16,unaff_x29,unaff_x30,
                       unaff_x23,in_stack_ffffffffffffffd8,(char *)unaff_x22,unaff_x21,unaff_x20,
                       unaff_x19,in_stack_00000000,in_stack_00000008);
          }
          else {
            uVar2 = (*(*this_00)->sessionHandle)(this_00);
            *param_10 = uVar2;
            DAT_0054bc68 = (*(*this_00)->handleManager)(this_00);
          }
        }
        else {
          iVar1 = -2;
        }
      }
      else {
LAB_0045f80c:
        iVar1 = -3;
      }
    }
  }
  else {
    iVar1 = -0xc;
  }
  return iVar1;
}


// ==== 0045fcbc  MrSessionCreateCompositionLayer  size=256

int MrSessionCreateCompositionLayer
              (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              ulong param_9,int *param_10,undefined8 *param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  HandleManager *this;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar7;
  long *local_50;
  long local_48;
  
  this = DAT_0054bc68;
  uVar7 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar4 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar5 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,uVar6,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar4 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar5 != (long *)0x0) {
      iVar3 = -3;
      if ((param_10 != (int *)0x0) && (param_11 != (undefined8 *)0x0)) {
        if (*param_10 == 0x15) {
          local_50 = (long *)0x0;
          iVar3 = (**(code **)(*plVar5 + 0x50))(plVar5,param_10,&local_50);
          if (-1 < iVar3) {
            if (local_50 == (long *)0x0) {
              auVar2._8_8_ = uVar7;
              auVar2._0_8_ = uVar6;
                    /* WARNING: Subroutine does not return */
              arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                        (extraout_q0_00,auVar2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                         0x218d87,(long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,
                         param_14,param_15,param_16);
            }
            uVar6 = (**(code **)(*local_50 + 0x10))();
            *param_11 = uVar6;
          }
        }
        else {
          iVar3 = -3;
        }
      }
      goto LAB_0045fd68;
    }
  }
  iVar3 = -4;
LAB_0045fd68:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00460b14  MrSessionCreateFreespace  size=204

/* MrSessionCreateFreespace(MrSession_T*, MrBaseInStructure const*, MrFreespaceFeature_T**) */

int MrSessionCreateFreespace
              (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
              undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
              undefined8 param_8,ulong param_9,undefined8 param_10,undefined8 *param_11,
              undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
              undefined8 param_16)

{
  long lVar1;
  int iVar2;
  HandleManager *this;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 extraout_q0 [16];
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (this != (HandleManager *)0x0) {
    uVar3 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar4 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,this,param_9,uVar3 & 0xffffffff,param_12,param_13,param_14,
                                param_15,param_16);
    if (plVar4 != (long *)0x0) {
      if (param_11 == (undefined8 *)0x0) {
        iVar2 = -3;
      }
      else {
        local_50 = (long *)0x0;
        iVar2 = (**(code **)(*plVar4 + 0x60))(plVar4,param_10,&local_50);
        if (-1 < iVar2) {
          uVar5 = (**(code **)(*local_50 + 0x58))();
          *param_11 = uVar5;
        }
      }
      goto LAB_00460ba8;
    }
  }
  iVar2 = -4;
LAB_00460ba8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045fa34  MrSessionCreatePassthrough  size=236

int MrSessionCreatePassthrough
              (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              ulong param_9,undefined8 param_10,undefined8 *param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  HandleManager *this;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar7;
  long *local_50;
  long local_48;
  
  this = DAT_0054bc68;
  uVar7 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar4 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar5 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,uVar6,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar4 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar5 != (long *)0x0) {
      if (param_11 == (undefined8 *)0x0) {
        iVar3 = -3;
      }
      else {
        local_50 = (long *)0x0;
        iVar3 = (**(code **)(*plVar5 + 0x40))(plVar5,param_10,&local_50);
        if (-1 < iVar3) {
          if (local_50 == (long *)0x0) {
            auVar2._8_8_ = uVar7;
            auVar2._0_8_ = uVar6;
                    /* WARNING: Subroutine does not return */
            arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                      (extraout_q0_00,auVar2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                       0x220f18,(long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,
                       param_15,param_16);
          }
          uVar6 = (**(code **)(*local_50 + 0x58))();
          *param_11 = uVar6;
        }
      }
      goto LAB_0045facc;
    }
  }
  iVar3 = -4;
LAB_0045facc:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045f85c  MrSessionDestroy  size=128

int MrSessionDestroy(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
                    undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                    undefined8 param_8,ulong param_9,undefined8 param_10,undefined8 param_11,
                    undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                    undefined8 param_16)

{
  HandleManager *this;
  int iVar1;
  ulong uVar2;
  long *plVar3;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar2 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar3 != (long *)0x0) {
      iVar1 = (**(code **)(*plVar3 + 0x28))();
      if (iVar1 < 0) {
        return iVar1;
      }
      DAT_0054bc68 = (HandleManager *)0x0;
      (**(code **)(*plVar3 + 8))(plVar3);
      return iVar1;
    }
  }
  return -4;
}


// ==== 0045fdbc  MrSessionDestroyCompositionLayer  size=148

undefined8
MrSessionDestroyCompositionLayer
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *pHVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pHVar1,param_9,uVar2 & 0xffffffff,param_12,param_13,param_14,
                                param_15,param_16);
    pHVar1 = DAT_0054bc68;
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
      lVar4 = mr::HandleManager::internalInterfaceForHandle
                        (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         pHVar1,param_10,uVar2 & 0xffffffff,param_12,param_13,param_14,param_15,
                         param_16);
      if ((plVar3 != (long *)0x0) && (lVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0045fe38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar3 + 0x58))(plVar3,lVar4);
        return uVar5;
      }
    }
  }
  return 0xfffffffc;
}


// ==== 00460be0  MrSessionDestroyFreespace  size=140

/* MrSessionDestroyFreespace(MrFreespaceFeature_T*) */

undefined8
MrSessionDestroyFreespace
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  HandleManager *this;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar6;
  
  uVar6 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  this = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (this != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar2 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar3 != (long *)0x0) {
      plVar4 = (long *)(**(code **)(*plVar3 + 0x98))();
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar4 + 0x68))(plVar4,plVar3);
        return uVar5;
      }
      auVar1._8_8_ = uVar6;
      auVar1._0_8_ = uVar5;
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                (extraout_q0_00,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,1,0x21c00e,
                 (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,param_15,
                 param_16);
    }
  }
  return 0xfffffffc;
}


// ==== 0045fb20  MrSessionDestroyPassthrough  size=148

undefined8
MrSessionDestroyPassthrough
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *pHVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pHVar1,param_9,uVar2 & 0xffffffff,param_12,param_13,param_14,
                                param_15,param_16);
    pHVar1 = DAT_0054bc68;
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar2 = mr::handleDataTypeForInterface<mr::MrPassthroughFeature>();
      lVar4 = mr::HandleManager::internalInterfaceForHandle
                        (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         pHVar1,param_10,uVar2 & 0xffffffff,param_12,param_13,param_14,param_15,
                         param_16);
      if ((plVar3 != (long *)0x0) && (lVar4 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0045fb9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar3 + 0x48))(plVar3,lVar4);
        return uVar5;
      }
    }
  }
  return 0xfffffffc;
}


// ==== 0045f934  MrSessionEnterVrMode  size=108

undefined8
MrSessionEnterVrMode
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045f988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x38))(plVar2,param_10);
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 0045fa2c  MrSessionGetObjectForHandle_DevForTesting  size=8

/* MrSessionGetObjectForHandle_DevForTesting(unsigned long, void**) */

undefined8 MrSessionGetObjectForHandle_DevForTesting(void)

{
  return 0xfffffff6;
}


// ==== 0045f8dc  MrSessionLeaveVrMode  size=88

undefined8
MrSessionLeaveVrMode
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045f920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x30))();
      return uVar3;
    }
  }
  return 0xfffffffc;
}


// ==== 0045f9a0  MrSessionPollEvent  size=132

undefined8
MrSessionPollEvent(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  ulong param_9,int *param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,
                                param_16);
    if (plVar2 != (long *)0x0) {
      if ((param_10 != (int *)0x0) && (*param_10 == 0x65)) {
                    /* WARNING: Could not recover jumptable at 0x0045fa04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (**(code **)(*plVar2 + 0x88))(plVar2,param_10);
        return uVar3;
      }
      return 0xfffffffd;
    }
  }
  return 0xfffffffc;
}


// ==== 0045fa24  MrSessionProcess  size=8

/* MrSessionProcess(MrSession_T*) */

undefined8 MrSessionProcess(void)

{
  return 0xfffffff6;
}


// ==== 00460580  MrSessionSetJsonConfig_DevForTesting  size=8

/* MrSessionSetJsonConfig_DevForTesting(MrSession_T*, char const*, unsigned int) */

undefined8 MrSessionSetJsonConfig_DevForTesting(void)

{
  return 0xfffffff6;
}


// ==== 004602f4  MrShaderProgramGetMetadata  size=116

/* MrShaderProgramGetMetadata(MrShaderProgram_T*, MrShaderProgramMetadata*) */

undefined8
MrShaderProgramGetMetadata
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          long param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long *plVar2;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::ShaderProgram>();
    plVar2 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,
                                param_8,this,param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,
                                param_15,param_16);
    if (plVar2 != (long *)0x0) {
      if (param_10 != 0) {
        (**(code **)(*plVar2 + 0x20))(plVar2,param_10);
        return 0;
      }
      return 0xfffffffd;
    }
  }
  return 0xfffffffc;
}


// ==== 00460490  MrShaderProgramSetUniforms  size=192

/* MrShaderProgramSetUniforms(MrCompositionLayer_T*, MrShaderProgram_T*, int, MrShaderUniformValue
   const*) */

undefined8
MrShaderProgramSetUniforms
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,ulong param_9,ulong param_10,int param_11,long param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *pHVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar7 [16];
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    lVar6 = param_12;
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle
                               (extraout_q0,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7
                                ,param_8,pHVar1,param_9,uVar2 & 0xffffffff,lVar6,param_13,param_14,
                                param_15,param_16);
    pHVar1 = DAT_0054bc68;
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar2 = mr::handleDataTypeForInterface<mr::ShaderProgram>();
      uVar2 = uVar2 & 0xffffffff;
      lVar4 = mr::HandleManager::internalInterfaceForHandle
                        (extraout_q0_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,
                         param_8,pHVar1,param_10,uVar2,lVar6,param_13,param_14,param_15,param_16);
      if ((plVar3 != (long *)0x0) && (lVar4 != 0)) {
        auVar7 = gsl::make_span<MrShaderUniformValue_const>
                           (param_12,(long)param_11,uVar2,lVar6,param_13,param_14,param_15,param_16)
        ;
                    /* WARNING: Could not recover jumptable at 0x00460534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar3 + 0x80))(plVar3,lVar4,auVar7._0_8_,auVar7._8_8_);
        return uVar5;
      }
    }
  }
  return 0xfffffffc;
}


// ==== 00383cbc  src_GuardianSurfaceDistanceCalculationMgr__00383cbc  size=404

void src_GuardianSurfaceDistanceCalculationMgr__00383cbc
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,long param_10,undefined8 param_11,undefined8 param_12
               ,undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  void *pvVar5;
  ulong uVar6;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auVar9 [16];
  float local_b4;
  char *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  ulong local_88;
  ulong local_80;
  void *local_78;
  long local_48;
  ulong __n;
  
  uVar7 = param_2._0_4_;
  uVar8 = param_2._4_4_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002ce380(param_1,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,&local_a0,
               (long *)(param_10 + 0x38),param_11,param_12,param_13,param_14,param_15,param_16);
  if (local_98 != local_a0) {
    local_88 = CONCAT44(local_88._4_4_,0x7f7fffff);
    local_b4 = -3.4028235e+38;
    local_b0 = (char *)CONCAT44(local_b0._4_4_,0x7f7fffff);
                    /* try { // try from 00383d10 to 00383d27 has its CatchHandler @ 00383e70 */
    FUN_00383f74(param_9,(long *)&local_a0,(float *)&local_88,(float *)&local_b0,&local_b4);
    *(float *)(param_10 + 0xb0) = (float)local_88;
    *(undefined4 *)(param_10 + 0xb4) = local_b0._0_4_;
    goto LAB_00383d34;
  }
                    /* try { // try from 00383d70 to 00383d77 has its CatchHandler @ 00383e68 */
  auVar9._4_4_ = extraout_var;
  auVar9._0_4_ = extraout_s0;
  auVar9._8_8_ = extraout_var_02;
  OVR::Guardian::GetSurfaceTypeAttributes
            (&local_88,auVar9,CONCAT44(uVar8,uVar7),param_3,param_4,param_5,param_6,param_7,param_8,
             *(int *)(param_10 + 0x34),extraout_x1,param_11,param_12,param_13,param_14,param_15,
             param_16);
  if ((char)local_80 == '\0') goto LAB_00383d34;
  local_b0 = 
  "void OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::CalculateSurfaceBoundsDistance(GuardianSurfaceMgr::SurfaceMapData &)"
  ;
  uStack_a8 = 0x7f;
                    /* try { // try from 00383d90 to 00383dd7 has its CatchHandler @ 00383e6c */
  auVar2._4_4_ = extraout_var_00;
  auVar2._0_4_ = extraout_s0_00;
  auVar2._8_8_ = extraout_var_03;
  auVar9 = FUN_002e2f90(auVar2,CONCAT44(uVar8,uVar7),param_3,param_4,param_5,param_6,param_7,param_8
                        ,(long *)&local_b0,extraout_x1_00,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  __n = auVar9._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00383e44 to 00383e4b has its CatchHandler @ 00383e6c */
    auVar3._4_4_ = extraout_var_01;
    auVar3._0_4_ = extraout_s0_01;
    auVar3._8_8_ = extraout_var_04;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar3,CONCAT44(uVar8,uVar7),param_3,param_4,param_5,param_6,param_7,param_8,
               &local_88,__n,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_88 | 1);
    local_88 = CONCAT71(local_88._1_7_,(char)(auVar9._8_4_ << 1));
    if (__n != 0) goto LAB_00383de8;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    auVar4._4_4_ = extraout_var_01;
    auVar4._0_4_ = extraout_s0_01;
    auVar4._8_8_ = extraout_var_04;
    pvVar5 = operator_new(auVar4,CONCAT44(uVar8,uVar7),param_3,param_4,param_5,param_6,param_7,
                          param_8,uVar6,__n,param_11,param_12,param_13,param_14,param_15,param_16);
    local_88 = uVar6 | 1;
    local_80 = __n;
    local_78 = pvVar5;
LAB_00383de8:
    memcpy(pvVar5,auVar9._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  pvVar5 = (void *)((ulong)&local_88 | 1);
  if ((local_88 & 1) != 0) {
    pvVar5 = local_78;
  }
                    /* try { // try from 00383e18 to 00383e2f has its CatchHandler @ 00383e50 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
               ,"%s: we have utility surface %u with no bound polygon.",pvVar5,
               (ulong)*(uint *)(param_10 + 0x30),param_14,param_15,param_16);
  if ((local_88 & 1) != 0) {
    operator_delete(local_78);
  }
LAB_00383d34:
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00383e8c  src_GuardianSurfaceDistanceCalculationMgr__00383e8c  size=200

void src_GuardianSurfaceDistanceCalculationMgr__00383e8c
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,long param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  float local_5c;
  float local_58;
  float fStack_54;
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ce380(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_50,
               (long *)(param_10 + 0x68),param_11,param_12,param_13,param_14,param_15,param_16);
  if (local_48 == local_50) {
                    /* try { // try from 00383f04 to 00383f1b has its CatchHandler @ 00383f54 */
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,
                 "GuardianSurfaceDistanceCalculationMgr::CalculateSurfaceMarkerDistance: we have surface %u with no marker polygon."
                 ,(ulong)*(uint *)(param_10 + 0x30),param_13,param_14,param_15,param_16);
  }
  else {
    local_58 = 3.4028235e+38;
    fStack_54 = 3.4028235e+38;
    local_5c = -3.4028235e+38;
                    /* try { // try from 00383edc to 00383ef3 has its CatchHandler @ 00383f58 */
    FUN_00383f74(param_9,(long *)&local_50,&fStack_54,&local_58,&local_5c);
    *(float *)(param_10 + 0xb8) = local_5c;
  }
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00389c28  src_GuardianSurfaceHelper__00389c28  size=2276

void src_GuardianSurfaceHelper__00389c28
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined1 param_7 [16],undefined1 param_8 [16]
               ,long *param_9,long *param_10,long *param_11,long *param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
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
  int iVar20;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar22;
  long *plVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  void *pvVar26;
  ulong uVar27;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar28;
  float fVar29;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  float extraout_s0_12;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar30;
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
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 uVar31;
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
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  ulong uVar36;
  ulong uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  ulong uVar41;
  float fVar42;
  float fVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined1 auVar54 [16];
  float local_190;
  float fStack_18c;
  float local_188;
  undefined4 uStack_184;
  float local_180;
  float local_178;
  float fStack_174;
  float local_170;
  float local_168;
  float fStack_164;
  float local_160;
  float local_158;
  float fStack_154;
  float local_150;
  float local_148;
  float fStack_144;
  float local_140;
  float local_138;
  float fStack_134;
  float local_130;
  float local_128;
  float fStack_124;
  float local_120;
  float local_118;
  float fStack_114;
  float local_110;
  float local_108;
  float fStack_104;
  float local_100;
  float local_f8;
  float fStack_f4;
  float local_f0;
  undefined8 local_e8;
  ulong local_e0;
  undefined8 local_d8;
  ulong local_d0;
  void *local_c8;
  float local_a8;
  float fStack_a4;
  float local_a0;
  long local_98;
  ulong uVar21;
  
  uVar30 = param_8._0_4_;
  uVar45 = param_8._4_4_;
  uVar44 = param_7._0_4_;
  uVar46 = param_7._4_4_;
  lVar4 = tpidr_el0;
  local_98 = *(long *)(lVar4 + 0x28);
  iVar20 = (int)param_13;
  plVar22 = param_11;
  plVar23 = param_12;
  uVar31 = param_2;
  OVR::Guardian::GetSurfaceTypeAttributes
            (&local_d8,param_1,param_2,param_3,param_4,param_5,param_6,param_7._0_8_,param_8._0_8_,
             iVar20,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if ((char)local_d0 == '\0') goto LAB_0038a4c4;
  pfVar1 = (float *)*param_9;
  if (1 < (ulong)((param_9[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar47 = *pfVar1;
    fVar48 = pfVar1[2];
    fVar49 = pfVar1[3];
    fVar50 = pfVar1[5];
    auVar54._4_4_ = extraout_var;
    auVar54._0_4_ = extraout_s0;
    auVar54._8_8_ = extraout_var_13;
    OVR::Guardian::GetSurfaceTypeAttributes
              (&local_d8,auVar54,uVar31,param_3,param_4,param_5,param_6,CONCAT44(uVar46,uVar44),
               CONCAT44(uVar45,uVar30),iVar20,extraout_x1,plVar22,plVar23,param_13,param_14,param_15
               ,param_16);
    if (((int)local_d8 == 0) && (lVar2 = *param_9, param_9[1] - lVar2 == 0x30)) {
      fVar47 = *(float *)(lVar2 + 0xc);
      fVar48 = *(float *)(lVar2 + 0x14);
      fVar49 = *(float *)(lVar2 + 0x18);
      fVar50 = *(float *)(lVar2 + 0x20);
    }
    fVar28 = fVar49 - fVar47;
    fVar40 = (float)param_2;
    fVar32 = fVar40 - fVar40;
    fVar34 = fVar50 - fVar48;
    fVar38 = SQRT(fVar34 + fVar34 * (fVar32 + fVar32 * fVar28 * fVar28));
    fVar29 = 1.0 / fVar38;
    if (fVar38 == 0.0) {
      fVar29 = fVar38;
    }
    fVar32 = fVar32 * fVar29;
    fVar28 = fVar28 * fVar29;
    fVar34 = fVar34 * fVar29;
    fVar38 = SQRT(fVar34 + fVar34 * (fVar28 + fVar28 * fVar32 * fVar32));
    param_10[1] = *param_10;
    fVar29 = 1.0 / fVar38;
    if (fVar38 == 0.0) {
      fVar29 = fVar38;
    }
    fVar39 = fVar34 * fVar29;
    fVar38 = fVar32 * fVar29 * 0.0;
    fVar33 = fVar39 * 0.0 - fVar28 * fVar29 * 0.0;
    param_11[1] = *param_11;
    fVar42 = fVar39 + fVar38;
    fVar38 = -(fVar28 * fVar29) - fVar38;
    fVar35 = SQRT(fVar38 + fVar38 * (fVar42 + fVar42 * fVar33 * fVar33));
    param_12[1] = *param_12;
    fVar29 = 1.0 / fVar35;
    if (fVar35 == 0.0) {
      fVar29 = fVar35;
    }
    OVR::Guardian::GetSurfaceTypeAttributes
              (&local_d8,ZEXT416((uint)fVar38),(ulong)(uint)fVar33,(ulong)(uint)fVar29,
               (ulong)(uint)(1.0 / fVar35),0,(ulong)(uint)fVar39,(ulong)(uint)fVar42,
               CONCAT44(uVar45,uVar30),iVar20,extraout_x1_00,plVar22,plVar23,param_13,param_14,
               param_15,param_16);
    fVar43 = fStack_a4 * fVar42 * fVar29;
    fVar35 = fStack_a4 * fVar33 * fVar29;
    fStack_a4 = fStack_a4 * fVar38 * fVar29;
    local_a0 = local_a0 + param_1._0_4_;
    fVar39 = local_a0 * fVar42 * fVar29;
    fVar33 = local_a0 * fVar33 * fVar29;
    local_a0 = local_a0 * fVar38 * fVar29;
    fVar51 = fVar40 - fVar32 * local_a8;
    fVar40 = fVar32 * local_a8 + fVar40;
    fVar48 = fVar48 - fVar34 * local_a8;
    fVar47 = fVar47 - fVar28 * local_a8;
    fVar52 = fVar47 + fVar43;
    fVar32 = fVar40 + fVar35;
    fVar40 = fVar40 + fVar33;
    fVar49 = fVar49 + fVar28 * local_a8;
    fVar43 = fVar49 + fVar43;
    fVar49 = fVar49 + fVar39;
    fVar47 = fVar47 + fVar39;
    fVar50 = fVar50 + fVar34 * local_a8;
    fVar35 = fVar51 + fVar35;
    fVar53 = fVar48 + fStack_a4;
    fVar28 = fVar50 + fStack_a4;
    fVar50 = fVar50 + local_a0;
    fVar51 = fVar51 + fVar33;
    fVar48 = fVar48 + local_a0;
    local_118 = (fVar52 + fVar43) * 0.5;
    fStack_114 = (fVar35 + fVar32) * 0.5;
    local_128 = (fVar43 + fVar49) * 0.5;
    fVar34 = (fVar32 + fVar40) * 0.5;
    uVar44 = 0;
    fVar38 = (fVar28 + fVar50) * 0.5;
    uVar46 = 0;
    local_138 = (fVar49 + fVar47) * 0.5;
    fStack_134 = (fVar40 + fVar51) * 0.5;
    local_130 = (fVar50 + fVar48) * 0.5;
    local_148 = (fVar52 + fVar47) * 0.5;
    fStack_144 = (fVar35 + fVar51) * 0.5;
    local_140 = (fVar53 + fVar48) * 0.5;
    local_110 = (fVar53 + fVar28) * 0.5;
    fVar33 = (fVar47 + fVar49 + fVar52 + fVar43) * 0.25;
    uVar36 = (ulong)(uint)fVar33;
    fVar39 = (fVar51 + fVar40 + fVar35 + fVar32) * 0.25;
    uVar37 = (ulong)(uint)fVar39;
    fVar42 = (fVar48 + fVar50 + fVar53 + fVar28) * 0.25;
    uVar41 = (ulong)(uint)fVar42;
    local_d8 = CONCAT44(fVar35,fVar52);
    local_d0 = CONCAT44(local_d0._4_4_,fVar53);
    local_e8 = (char *)CONCAT44(fVar32,fVar43);
    local_e0 = CONCAT44(local_e0._4_4_,fVar28);
    fVar29 = fVar53;
    fStack_124 = fVar34;
    local_120 = fVar38;
    local_108 = fVar47;
    fStack_104 = fVar51;
    local_100 = fVar48;
    local_f8 = fVar49;
    fStack_f4 = fVar40;
    local_f0 = fVar50;
    local_158 = FUN_00389bd8(fVar52,fVar35,fVar53,fVar33,fVar39,fVar42);
    fStack_154 = fVar35;
    local_150 = fVar29;
    local_168 = FUN_00389bd8(fVar43,fVar32,fVar28,fVar33,fVar39,fVar42);
    fStack_164 = fVar32;
    local_160 = fVar28;
    local_178 = FUN_00389bd8(fVar49,fVar40,fVar50,fVar33,fVar39,fVar42);
    uVar21 = (ulong)(uint)fVar51;
    fStack_174 = fVar40;
    local_170 = fVar50;
    local_188 = FUN_00389bd8(fVar47,fVar51,fVar48,fVar33,fVar39,fVar42);
    uStack_184 = (undefined4)uVar21;
    uVar27 = (ulong)(uint)fVar52;
    puVar25 = (undefined8 *)param_10[1];
    local_180 = fVar48;
    if (puVar25 < (undefined8 *)param_10[2]) {
      puVar24 = puVar25 + 1;
      *puVar25 = CONCAT44(fVar53,fVar52);
      param_10[1] = (long)puVar24;
    }
    else {
      local_190 = fVar52;
      fStack_18c = fVar53;
      FUN_002d936c(ZEXT416((uint)fVar53),uVar21,uVar27,uVar36,uVar37,uVar41,CONCAT44(uVar44,fVar34),
                   CONCAT44(uVar46,fVar38),param_10,(undefined8 *)&local_190,plVar22,plVar23,
                   param_13,param_14,param_15,param_16);
      puVar24 = (undefined8 *)param_10[1];
    }
    local_190 = local_118;
    fStack_18c = local_110;
    if (puVar24 < (undefined8 *)param_10[2]) {
      puVar25 = puVar24 + 1;
      *puVar24 = CONCAT44(local_110,local_118);
      param_10[1] = (long)puVar25;
    }
    else {
      FUN_002d936c(ZEXT416((uint)local_118),(ulong)(uint)local_110,uVar27,uVar36,uVar37,uVar41,
                   CONCAT44(uVar44,fVar34),CONCAT44(uVar46,fVar38),param_10,(undefined8 *)&local_190
                   ,plVar22,plVar23,param_13,param_14,param_15,param_16);
      puVar25 = (undefined8 *)param_10[1];
    }
    local_190 = (float)local_e8;
    fStack_18c = (float)(undefined4)local_e0;
    if (puVar25 < (undefined8 *)param_10[2]) {
      puVar24 = puVar25 + 1;
      *puVar25 = CONCAT44((undefined4)local_e0,(float)local_e8);
      param_10[1] = (long)puVar24;
    }
    else {
      FUN_002d936c(ZEXT416((uint)(float)local_e8),local_e0 & 0xffffffff,uVar27,uVar36,uVar37,uVar41,
                   CONCAT44(uVar44,fVar34),CONCAT44(uVar46,fVar38),param_10,(undefined8 *)&local_190
                   ,plVar22,plVar23,param_13,param_14,param_15,param_16);
      puVar24 = (undefined8 *)param_10[1];
    }
    local_190 = local_128;
    fStack_18c = local_120;
    if (puVar24 < (undefined8 *)param_10[2]) {
      puVar25 = puVar24 + 1;
      *puVar24 = CONCAT44(local_120,local_128);
      param_10[1] = (long)puVar25;
    }
    else {
      FUN_002d936c(ZEXT416((uint)local_128),(ulong)(uint)local_120,uVar27,uVar36,uVar37,uVar41,
                   CONCAT44(uVar44,fVar34),CONCAT44(uVar46,fVar38),param_10,(undefined8 *)&local_190
                   ,plVar22,plVar23,param_13,param_14,param_15,param_16);
      puVar25 = (undefined8 *)param_10[1];
    }
    local_190 = local_f8;
    fStack_18c = local_f0;
    if (puVar25 < (undefined8 *)param_10[2]) {
      puVar24 = puVar25 + 1;
      *puVar25 = CONCAT44(local_f0,local_f8);
      param_10[1] = (long)puVar24;
    }
    else {
      FUN_002d936c(ZEXT416((uint)local_f8),(ulong)(uint)local_f0,uVar27,uVar36,uVar37,uVar41,
                   CONCAT44(uVar44,fVar34),CONCAT44(uVar46,fVar38),param_10,(undefined8 *)&local_190
                   ,plVar22,plVar23,param_13,param_14,param_15,param_16);
      puVar24 = (undefined8 *)param_10[1];
    }
    local_190 = local_138;
    fStack_18c = local_130;
    if (puVar24 < (undefined8 *)param_10[2]) {
      puVar25 = puVar24 + 1;
      *puVar24 = CONCAT44(local_130,local_138);
      param_10[1] = (long)puVar25;
    }
    else {
      FUN_002d936c(ZEXT416((uint)local_138),(ulong)(uint)local_130,uVar27,uVar36,uVar37,uVar41,
                   CONCAT44(uVar44,fVar34),CONCAT44(uVar46,fVar38),param_10,(undefined8 *)&local_190
                   ,plVar22,plVar23,param_13,param_14,param_15,param_16);
      puVar25 = (undefined8 *)param_10[1];
    }
    local_190 = local_108;
    fStack_18c = local_100;
    if (puVar25 < (undefined8 *)param_10[2]) {
      puVar24 = puVar25 + 1;
      *puVar25 = CONCAT44(local_100,local_108);
      param_10[1] = (long)puVar24;
    }
    else {
      FUN_002d936c(ZEXT416((uint)local_108),(ulong)(uint)local_100,uVar27,uVar36,uVar37,uVar41,
                   CONCAT44(uVar44,fVar34),CONCAT44(uVar46,fVar38),param_10,(undefined8 *)&local_190
                   ,plVar22,plVar23,param_13,param_14,param_15,param_16);
      puVar24 = (undefined8 *)param_10[1];
    }
    uVar30 = 0;
    uVar31 = 0;
    uVar21 = (ulong)(uint)local_140;
    local_190 = local_148;
    fStack_18c = local_140;
    if (puVar24 < (undefined8 *)param_10[2]) {
      *puVar24 = CONCAT44(local_140,local_148);
      param_10[1] = (long)(puVar24 + 1);
      fVar50 = local_148;
    }
    else {
      FUN_002d936c(ZEXT416((uint)local_148),uVar21,uVar27,uVar36,uVar37,uVar41,
                   CONCAT44(uVar44,fVar34),CONCAT44(uVar46,fVar38),param_10,(undefined8 *)&local_190
                   ,plVar22,plVar23,param_13,param_14,param_15,param_16);
      fVar50 = extraout_s0_01;
      uVar30 = extraout_var_01;
      uVar31 = extraout_var_15;
    }
    puVar3 = (ulong *)param_11[1];
    if (puVar3 == (ulong *)param_11[2]) {
      auVar5._4_4_ = uVar30;
      auVar5._0_4_ = fVar50;
      auVar5._8_8_ = uVar31;
      FUN_002ce73c(auVar5,uVar21,uVar27,uVar36,uVar37,uVar41,CONCAT44(uVar44,fVar34),
                   CONCAT44(uVar46,fVar38),param_11,&local_d8,plVar22,plVar23,param_13,param_14,
                   param_15,param_16);
      puVar25 = (undefined8 *)param_11[1];
      fVar50 = extraout_s0_02;
      uVar30 = extraout_var_02;
      uVar31 = extraout_var_16;
    }
    else {
      puVar25 = (undefined8 *)((long)puVar3 + 0xc);
      *(undefined4 *)(puVar3 + 1) = (undefined4)local_d0;
      *puVar3 = local_d8;
      param_11[1] = (long)puVar25;
    }
    if (puVar25 == (undefined8 *)param_11[2]) {
      auVar6._4_4_ = uVar30;
      auVar6._0_4_ = fVar50;
      auVar6._8_8_ = uVar31;
      FUN_002ce73c(auVar6,uVar21,uVar27,uVar36,uVar37,uVar41,CONCAT44(uVar44,fVar34),
                   CONCAT44(uVar46,fVar38),param_11,(undefined8 *)&local_118,plVar22,plVar23,
                   param_13,param_14,param_15,param_16);
      puVar24 = (undefined8 *)param_11[1];
      fVar50 = extraout_s0_03;
      uVar30 = extraout_var_03;
      uVar31 = extraout_var_17;
    }
    else {
      puVar24 = (undefined8 *)((long)puVar25 + 0xc);
      *(float *)(puVar25 + 1) = local_110;
      *puVar25 = CONCAT44(fStack_114,local_118);
      param_11[1] = (long)puVar24;
    }
    if (puVar24 == (undefined8 *)param_11[2]) {
      auVar7._4_4_ = uVar30;
      auVar7._0_4_ = fVar50;
      auVar7._8_8_ = uVar31;
      FUN_002ce73c(auVar7,uVar21,uVar27,uVar36,uVar37,uVar41,CONCAT44(uVar44,fVar34),
                   CONCAT44(uVar46,fVar38),param_11,&local_e8,plVar22,plVar23,param_13,param_14,
                   param_15,param_16);
      puVar25 = (undefined8 *)param_11[1];
      fVar50 = extraout_s0_04;
      uVar30 = extraout_var_04;
      uVar31 = extraout_var_18;
    }
    else {
      puVar25 = (undefined8 *)((long)puVar24 + 0xc);
      *(undefined4 *)(puVar24 + 1) = (undefined4)local_e0;
      *puVar24 = local_e8;
      param_11[1] = (long)puVar25;
    }
    if (puVar25 == (undefined8 *)param_11[2]) {
      auVar8._4_4_ = uVar30;
      auVar8._0_4_ = fVar50;
      auVar8._8_8_ = uVar31;
      FUN_002ce73c(auVar8,uVar21,uVar27,uVar36,uVar37,uVar41,CONCAT44(uVar44,fVar34),
                   CONCAT44(uVar46,fVar38),param_11,(undefined8 *)&local_128,plVar22,plVar23,
                   param_13,param_14,param_15,param_16);
      puVar24 = (undefined8 *)param_11[1];
      fVar50 = extraout_s0_05;
      uVar30 = extraout_var_05;
      uVar31 = extraout_var_19;
    }
    else {
      puVar24 = (undefined8 *)((long)puVar25 + 0xc);
      *(float *)(puVar25 + 1) = local_120;
      *puVar25 = CONCAT44(fStack_124,local_128);
      param_11[1] = (long)puVar24;
    }
    if (puVar24 == (undefined8 *)param_11[2]) {
      auVar9._4_4_ = uVar30;
      auVar9._0_4_ = fVar50;
      auVar9._8_8_ = uVar31;
      FUN_002ce73c(auVar9,uVar21,uVar27,uVar36,uVar37,uVar41,CONCAT44(uVar44,fVar34),
                   CONCAT44(uVar46,fVar38),param_11,(undefined8 *)&local_f8,plVar22,plVar23,param_13
                   ,param_14,param_15,param_16);
      puVar25 = (undefined8 *)param_11[1];
      fVar50 = extraout_s0_06;
      uVar30 = extraout_var_06;
      uVar31 = extraout_var_20;
    }
    else {
      puVar25 = (undefined8 *)((long)puVar24 + 0xc);
      *(float *)(puVar24 + 1) = local_f0;
      *puVar24 = CONCAT44(fStack_f4,local_f8);
      param_11[1] = (long)puVar25;
    }
    if (puVar25 == (undefined8 *)param_11[2]) {
      auVar10._4_4_ = uVar30;
      auVar10._0_4_ = fVar50;
      auVar10._8_8_ = uVar31;
      FUN_002ce73c(auVar10,uVar21,uVar27,uVar36,uVar37,uVar41,CONCAT44(uVar44,fVar34),
                   CONCAT44(uVar46,fVar38),param_11,(undefined8 *)&local_138,plVar22,plVar23,
                   param_13,param_14,param_15,param_16);
      puVar24 = (undefined8 *)param_11[1];
      fVar50 = extraout_s0_07;
      uVar30 = extraout_var_07;
      uVar31 = extraout_var_21;
    }
    else {
      puVar24 = (undefined8 *)((long)puVar25 + 0xc);
      *(float *)(puVar25 + 1) = local_130;
      *puVar25 = CONCAT44(fStack_134,local_138);
      param_11[1] = (long)puVar24;
    }
    if (puVar24 == (undefined8 *)param_11[2]) {
      auVar11._4_4_ = uVar30;
      auVar11._0_4_ = fVar50;
      auVar11._8_8_ = uVar31;
      FUN_002ce73c(auVar11,uVar21,uVar27,uVar36,uVar37,uVar41,CONCAT44(uVar44,fVar34),
                   CONCAT44(uVar46,fVar38),param_11,(undefined8 *)&local_108,plVar22,plVar23,
                   param_13,param_14,param_15,param_16);
      puVar25 = (undefined8 *)param_11[1];
      fVar50 = extraout_s0_08;
      uVar30 = extraout_var_08;
      uVar31 = extraout_var_22;
    }
    else {
      puVar25 = (undefined8 *)((long)puVar24 + 0xc);
      *(float *)(puVar24 + 1) = local_100;
      *puVar24 = CONCAT44(fStack_104,local_108);
      param_11[1] = (long)puVar25;
    }
    if (puVar25 == (undefined8 *)param_11[2]) {
      auVar12._4_4_ = uVar30;
      auVar12._0_4_ = fVar50;
      auVar12._8_8_ = uVar31;
      FUN_002ce73c(auVar12,uVar21,uVar27,uVar36,uVar37,uVar41,CONCAT44(uVar44,fVar34),
                   CONCAT44(uVar46,fVar38),param_11,(undefined8 *)&local_148,plVar22,plVar23,
                   param_13,param_14,param_15,param_16);
      fVar50 = extraout_s0_09;
      uVar30 = extraout_var_09;
      uVar31 = extraout_var_23;
    }
    else {
      *(float *)(puVar25 + 1) = local_140;
      *puVar25 = CONCAT44(fStack_144,local_148);
      param_11[1] = (long)puVar25 + 0xc;
    }
    puVar25 = (undefined8 *)param_12[1];
    if (puVar25 == (undefined8 *)param_12[2]) {
      auVar13._4_4_ = uVar30;
      auVar13._0_4_ = fVar50;
      auVar13._8_8_ = uVar31;
      FUN_002ce73c(auVar13,uVar21,uVar27,uVar36,uVar37,uVar41,CONCAT44(uVar44,fVar34),
                   CONCAT44(uVar46,fVar38),param_12,(undefined8 *)&local_158,plVar22,plVar23,
                   param_13,param_14,param_15,param_16);
      puVar24 = (undefined8 *)param_12[1];
      fVar50 = extraout_s0_10;
      uVar30 = extraout_var_10;
      uVar31 = extraout_var_24;
    }
    else {
      puVar24 = (undefined8 *)((long)puVar25 + 0xc);
      *(float *)(puVar25 + 1) = local_150;
      *puVar25 = CONCAT44(fStack_154,local_158);
      param_12[1] = (long)puVar24;
    }
    if (puVar24 == (undefined8 *)param_12[2]) {
      auVar14._4_4_ = uVar30;
      auVar14._0_4_ = fVar50;
      auVar14._8_8_ = uVar31;
      FUN_002ce73c(auVar14,uVar21,uVar27,uVar36,uVar37,uVar41,CONCAT44(uVar44,fVar34),
                   CONCAT44(uVar46,fVar38),param_12,(undefined8 *)&local_168,plVar22,plVar23,
                   param_13,param_14,param_15,param_16);
      puVar25 = (undefined8 *)param_12[1];
      fVar50 = extraout_s0_11;
      uVar30 = extraout_var_11;
      uVar31 = extraout_var_25;
    }
    else {
      puVar25 = (undefined8 *)((long)puVar24 + 0xc);
      *(float *)(puVar24 + 1) = local_160;
      *puVar24 = CONCAT44(fStack_164,local_168);
      param_12[1] = (long)puVar25;
    }
    if (puVar25 == (undefined8 *)param_12[2]) {
      auVar15._4_4_ = uVar30;
      auVar15._0_4_ = fVar50;
      auVar15._8_8_ = uVar31;
      FUN_002ce73c(auVar15,uVar21,uVar27,uVar36,uVar37,uVar41,CONCAT44(uVar44,fVar34),
                   CONCAT44(uVar46,fVar38),param_12,(undefined8 *)&local_178,plVar22,plVar23,
                   param_13,param_14,param_15,param_16);
      puVar24 = (undefined8 *)param_12[1];
      fVar50 = extraout_s0_12;
      uVar30 = extraout_var_12;
      uVar31 = extraout_var_26;
    }
    else {
      puVar24 = (undefined8 *)((long)puVar25 + 0xc);
      *(float *)(puVar25 + 1) = local_170;
      *puVar25 = CONCAT44(fStack_174,local_178);
      param_12[1] = (long)puVar24;
    }
    if (puVar24 == (undefined8 *)param_12[2]) {
      auVar16._4_4_ = uVar30;
      auVar16._0_4_ = fVar50;
      auVar16._8_8_ = uVar31;
      FUN_002ce73c(auVar16,uVar21,uVar27,uVar36,uVar37,uVar41,CONCAT44(uVar44,fVar34),
                   CONCAT44(uVar46,fVar38),param_12,(undefined8 *)&local_188,plVar22,plVar23,
                   param_13,param_14,param_15,param_16);
    }
    else {
      *(float *)(puVar24 + 1) = local_180;
      *puVar24 = CONCAT44(uStack_184,local_188);
      param_12[1] = (long)puVar24 + 0xc;
    }
    goto LAB_0038a4c4;
  }
  local_e8 = 
  "static void OVR::Guardian::GuardianSurfaceHelper::BuildSurfaceBoundsPolygon(const std::vector<Vector3f> &, std::vector<Vector2f> &, std::vector<Vector3f> &, std::vector<Vector3f> &, gssdk::GuardianSurfaceType, float, float)"
  ;
  local_e0 = 0xdf;
  auVar17._4_4_ = extraout_var;
  auVar17._0_4_ = extraout_s0;
  auVar17._8_8_ = extraout_var_13;
  auVar54 = FUN_002e2f90(auVar17,uVar31,param_3,param_4,param_5,param_6,CONCAT44(uVar46,uVar44),
                         CONCAT44(uVar45,uVar30),&local_e8,extraout_x1,plVar22,plVar23,param_13,
                         param_14,param_15,param_16);
  uVar21 = auVar54._8_8_;
  if (0xffffffffffffffef < uVar21) {
    auVar18._4_4_ = extraout_var_00;
    auVar18._0_4_ = extraout_s0_00;
    auVar18._8_8_ = extraout_var_14;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar18,uVar31,param_3,param_4,param_5,param_6,CONCAT44(uVar46,uVar44),
               CONCAT44(uVar45,uVar30),&local_d8,uVar21,plVar22,plVar23,param_13,param_14,param_15,
               param_16);
  }
  if (uVar21 < 0x17) {
    pvVar26 = (void *)((ulong)&local_d8 | 1);
    local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar54._8_4_ << 1));
    if (uVar21 != 0) goto LAB_0038a1fc;
  }
  else {
    uVar27 = uVar21 + 0x10 & 0xfffffffffffffff0;
    auVar19._4_4_ = extraout_var_00;
    auVar19._0_4_ = extraout_s0_00;
    auVar19._8_8_ = extraout_var_14;
    pvVar26 = operator_new(auVar19,uVar31,param_3,param_4,param_5,param_6,CONCAT44(uVar46,uVar44),
                           CONCAT44(uVar45,uVar30),uVar27,uVar21,plVar22,plVar23,param_13,param_14,
                           param_15,param_16);
    local_d8 = uVar27 | 1;
    local_d0 = uVar21;
    local_c8 = pvVar26;
LAB_0038a1fc:
    memcpy(pvVar26,auVar54._0_8_,uVar21);
  }
  *(undefined1 *)((long)pvVar26 + uVar21) = 0;
  pvVar26 = (void *)((ulong)&local_d8 | 1);
  if ((local_d8 & 1) != 0) {
    pvVar26 = local_c8;
  }
                    /* try { // try from 0038a228 to 0038a23f has its CatchHandler @ 0038a50c */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar26,param_13,param_14,param_15,param_16);
  if ((local_d8 & 1) != 0) {
    operator_delete(local_c8);
  }
LAB_0038a4c4:
  if (*(long *)(lVar4 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038a528  src_GuardianSurfaceHelper__0038a528  size=808

void src_GuardianSurfaceHelper__0038a528
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined1 param_7 [16],undefined1 param_8 [16],long *param_9,long *param_10,
               undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong *puVar10;
  void *pvVar11;
  ulong uVar12;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_var;
  undefined4 uVar13;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 uVar14;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar40 [16];
  char *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulong local_b0;
  void *local_a8;
  long local_78;
  ulong __n;
  
  uVar30 = param_8._0_4_;
  uVar32 = param_8._4_4_;
  uVar26 = param_7._0_4_;
  uVar28 = param_7._4_4_;
  uVar13 = param_6._0_4_;
  uVar19 = param_6._4_4_;
  uVar29 = param_5._0_4_;
  uVar33 = param_5._4_4_;
  uVar24 = param_4._0_4_;
  uVar25 = param_4._4_4_;
  uVar21 = param_3._0_4_;
  uVar18 = param_3._4_4_;
  fVar17 = param_2._0_4_;
  uVar16 = param_2._4_4_;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (param_10 != (long *)0x0) {
    param_10[1] = *param_10;
  }
  pfVar1 = (float *)*param_9;
  if (1 < (ulong)((param_9[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar36 = *pfVar1;
    fVar37 = pfVar1[2];
    fVar38 = pfVar1[3];
    fVar39 = pfVar1[5];
    OVR::Guardian::GetSurfaceTypeAttributes
              (&local_b8,param_1,param_2._0_8_,param_3._0_8_,param_4._0_8_,param_5._0_8_,
               param_6._0_8_,param_7._0_8_,param_8._0_8_,(int)param_11,param_10,param_11,param_12,
               param_13,param_14,param_15,param_16);
    if (((int)local_b8 == 0) && (lVar2 = *param_9, param_9[1] - lVar2 == 0x30)) {
      fVar36 = *(float *)(lVar2 + 0xc);
      fVar37 = *(float *)(lVar2 + 0x14);
      fVar38 = *(float *)(lVar2 + 0x18);
      fVar39 = *(float *)(lVar2 + 0x20);
    }
    fVar15 = fVar38 - fVar36;
    fVar17 = fVar17 - fVar17;
    fVar20 = fVar39 - fVar37;
    fVar22 = SQRT(fVar20 + fVar20 * (fVar17 + fVar17 * fVar15 * fVar15));
    fVar23 = 1.0 / fVar22;
    if (fVar22 == 0.0) {
      fVar23 = fVar22;
    }
    fVar15 = fVar15 * fVar23;
    fVar17 = fVar17 * fVar23;
    fVar20 = fVar20 * fVar23;
    if (param_10 != (long *)0x0) {
      param_10[1] = *param_10;
    }
    fVar22 = SQRT(fVar20 + fVar20 * (fVar15 + fVar15 * fVar17 * fVar17));
    fVar23 = 1.0 / fVar22;
    if (fVar22 == 0.0) {
      fVar23 = fVar22;
    }
    uVar18 = 0;
    uVar24 = 0;
    uVar25 = 0;
    fVar31 = fVar17 * fVar23 * 0.0;
    uVar33 = 0;
    fVar27 = fVar15 * fVar23 * 0.0;
    uVar29 = 0;
    fVar22 = fVar20 * fVar23 + fVar31;
    fVar17 = fVar20 * fVar23 * 0.0 - fVar27;
    fVar15 = -(fVar15 * fVar23) - fVar31;
    uVar16 = 0;
    fVar20 = SQRT(fVar15 + fVar15 * (fVar22 + fVar22 * fVar17 * fVar17));
    uVar21 = 0;
    fVar17 = 1.0 / fVar20;
    if (fVar20 == 0.0) {
      fVar17 = fVar20;
    }
    if (param_10 != (long *)0x0) {
      local_b8 = CONCAT44(fVar37,fVar36);
      puVar9 = (undefined8 *)param_10[1];
      fVar22 = fVar22 * fVar17;
      uVar19 = 0;
      fVar17 = fVar15 * fVar17;
      uVar13 = 0;
      uVar14 = 0;
      fVar35 = fVar22 * param_1._0_4_;
      fVar34 = fVar17 * param_1._0_4_;
      if (puVar9 < (undefined8 *)param_10[2]) {
        puVar8 = puVar9 + 1;
        *puVar9 = local_b8;
        param_10[1] = (long)puVar8;
      }
      else {
        FUN_002d936c(ZEXT416((uint)fVar17),(ulong)(uint)fVar15,(ulong)(uint)fVar22,
                     (ulong)(uint)fVar20,(ulong)(uint)fVar23,0,(ulong)(uint)fVar27,
                     (ulong)(uint)fVar31,param_10,&local_b8,param_11,param_12,param_13,param_14,
                     param_15,param_16);
        puVar8 = (undefined8 *)param_10[1];
        fVar17 = extraout_s0_00;
        uVar13 = extraout_var_00;
        uVar14 = extraout_var_04;
      }
      local_b8 = CONCAT44(fVar39,fVar38);
      if (puVar8 < (undefined8 *)param_10[2]) {
        puVar9 = puVar8 + 1;
        *puVar8 = local_b8;
        param_10[1] = (long)puVar9;
      }
      else {
        auVar40._4_4_ = uVar13;
        auVar40._0_4_ = fVar17;
        auVar40._8_8_ = uVar14;
        FUN_002d936c(auVar40,CONCAT44(uVar16,fVar15),CONCAT44(uVar19,fVar22),CONCAT44(uVar21,fVar20)
                     ,CONCAT44(uVar18,fVar23),CONCAT44(uVar25,uVar24),CONCAT44(uVar29,fVar27),
                     CONCAT44(uVar33,fVar31),param_10,&local_b8,param_11,param_12,param_13,param_14,
                     param_15,param_16);
        puVar9 = (undefined8 *)param_10[1];
        fVar17 = extraout_s0_01;
        uVar13 = extraout_var_01;
        uVar14 = extraout_var_05;
      }
      local_b8 = CONCAT44(fVar39 + fVar34,fVar38 + fVar35);
      if (puVar9 < (undefined8 *)param_10[2]) {
        puVar10 = puVar9 + 1;
        *puVar9 = local_b8;
        param_10[1] = (long)puVar10;
      }
      else {
        auVar4._4_4_ = uVar13;
        auVar4._0_4_ = fVar17;
        auVar4._8_8_ = uVar14;
        FUN_002d936c(auVar4,CONCAT44(uVar16,fVar15),CONCAT44(uVar19,fVar22),CONCAT44(uVar21,fVar20),
                     CONCAT44(uVar18,fVar23),CONCAT44(uVar25,uVar24),CONCAT44(uVar29,fVar27),
                     CONCAT44(uVar33,fVar31),param_10,&local_b8,param_11,param_12,param_13,param_14,
                     param_15,param_16);
        puVar10 = (ulong *)param_10[1];
        fVar17 = extraout_s0_02;
        uVar13 = extraout_var_02;
        uVar14 = extraout_var_06;
      }
      local_b8 = CONCAT44(fVar37 + fVar34,fVar36 + fVar35);
      if (puVar10 < (ulong *)param_10[2]) {
        *puVar10 = local_b8;
        param_10[1] = (long)(puVar10 + 1);
      }
      else {
        auVar5._4_4_ = uVar13;
        auVar5._0_4_ = fVar17;
        auVar5._8_8_ = uVar14;
        FUN_002d936c(auVar5,CONCAT44(uVar16,fVar15),CONCAT44(uVar19,fVar22),CONCAT44(uVar21,fVar20),
                     CONCAT44(uVar18,fVar23),CONCAT44(uVar25,uVar24),CONCAT44(uVar29,fVar27),
                     CONCAT44(uVar33,fVar31),param_10,&local_b8,param_11,param_12,param_13,param_14,
                     param_15,param_16);
      }
    }
    goto LAB_0038a810;
  }
  local_c8 = 
  "static void OVR::Guardian::GuardianSurfaceHelper::BuildSurfaceMarkerBoundsPolygon(const std::vector<Vector3f> &, std::vector<Vector2f> *, gssdk::GuardianSurfaceType, float, float)"
  ;
  uStack_c0 = 0xb3;
  auVar40 = FUN_002e2f90(param_1,param_2._0_8_,param_3._0_8_,param_4._0_8_,param_5._0_8_,
                         param_6._0_8_,param_7._0_8_,param_8._0_8_,(long *)&local_c8,param_10,
                         param_11,param_12,param_13,param_14,param_15,param_16);
  __n = auVar40._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar6._4_4_ = extraout_var;
    auVar6._0_4_ = extraout_s0;
    auVar6._8_8_ = extraout_var_03;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar6,CONCAT44(uVar16,fVar17),CONCAT44(uVar18,uVar21),CONCAT44(uVar25,uVar24),
               CONCAT44(uVar33,uVar29),CONCAT44(uVar19,uVar13),CONCAT44(uVar28,uVar26),
               CONCAT44(uVar32,uVar30),&local_b8,__n,param_11,param_12,param_13,param_14,param_15,
               param_16);
  }
  if (__n < 0x17) {
    pvVar11 = (void *)((ulong)&local_b8 | 1);
    local_b8 = CONCAT71(local_b8._1_7_,(char)(auVar40._8_4_ << 1));
    if (__n != 0) goto LAB_0038a70c;
  }
  else {
    uVar12 = __n + 0x10 & 0xfffffffffffffff0;
    auVar7._4_4_ = extraout_var;
    auVar7._0_4_ = extraout_s0;
    auVar7._8_8_ = extraout_var_03;
    pvVar11 = operator_new(auVar7,CONCAT44(uVar16,fVar17),CONCAT44(uVar18,uVar21),
                           CONCAT44(uVar25,uVar24),CONCAT44(uVar33,uVar29),CONCAT44(uVar19,uVar13),
                           CONCAT44(uVar28,uVar26),CONCAT44(uVar32,uVar30),uVar12,__n,param_11,
                           param_12,param_13,param_14,param_15,param_16);
    local_b8 = uVar12 | 1;
    local_b0 = __n;
    local_a8 = pvVar11;
LAB_0038a70c:
    memcpy(pvVar11,auVar40._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar11 + __n) = 0;
  pvVar11 = (void *)((ulong)&local_b8 | 1);
  if ((local_b8 & 1) != 0) {
    pvVar11 = local_a8;
  }
                    /* try { // try from 0038a738 to 0038a74f has its CatchHandler @ 0038a850 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar11,param_13,param_14,param_15,param_16);
  if ((local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
LAB_0038a810:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045eebc  MrTriangleMeshBeginUpdate  size=52

undefined4
MrTriangleMeshBeginUpdate
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = FUN_0045edc4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (lVar1 != 0) {
    uVar2 = 0xfffffffd;
    if (*(char *)(lVar1 + 0x24) != '\0') {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0xfffffffc;
}


// ==== 0045ef5c  MrTriangleMeshBeginVertexBufferUpdate  size=120

undefined8
MrTriangleMeshBeginVertexBufferUpdate
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined4 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  plVar3 = (long *)FUN_0045edc4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  if (plVar3 == (long *)0x0) {
    uVar4 = 0xfffffffc;
  }
  else if (*(char *)((long)plVar3 + 0x24) == '\0') {
    uVar4 = 0xfffffffd;
  }
  else {
    iVar1 = (**(code **)(*plVar3 + 0x40))(plVar3);
    if (iVar1 == 0) {
      uVar4 = 0xfffffffb;
    }
    else {
      uVar2 = (**(code **)(*plVar3 + 0x40))(plVar3);
      uVar4 = 0;
      *param_10 = uVar2;
    }
  }
  return uVar4;
}


// ==== 0045eef0  MrTriangleMeshEndUpdate  size=108

undefined8
MrTriangleMeshEndUpdate
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          ulong param_10,ulong param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  undefined8 uVar2;
  
  plVar1 = (long *)FUN_0045edc4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  if (plVar1 == (long *)0x0) {
    uVar2 = 0xfffffffc;
  }
  else if (*(char *)((long)plVar1 + 0x24) == '\0') {
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = 0xfffffffd;
    if (((int)param_10 != 0) && ((int)param_11 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0045ef40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*plVar1 + 0x80))(plVar1,param_10 & 0xffffffff,param_11 & 0xffffffff);
      return uVar2;
    }
  }
  return uVar2;
}


// ==== 0045efd4  MrTriangleMeshEndVertexBufferUpdate  size=108

undefined8
MrTriangleMeshEndVertexBufferUpdate
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  
  plVar2 = (long *)FUN_0045edc4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  if (plVar2 == (long *)0x0) {
    uVar3 = 0xfffffffc;
  }
  else if (*(char *)((long)plVar2 + 0x24) == '\0') {
    uVar3 = 0xfffffffd;
  }
  else {
    iVar1 = (**(code **)(*plVar2 + 0x40))(plVar2);
    if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0045f01c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*plVar2 + 0x88))(plVar2);
      return uVar3;
    }
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}


// ==== 0045ee64  MrTriangleMeshGetIndexBuffer  size=88

undefined8
MrTriangleMeshGetIndexBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  plVar1 = (long *)FUN_0045edc4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  if (plVar1 == (long *)0x0) {
    uVar3 = 0xfffffffc;
  }
  else if ((param_10 == (undefined8 *)0x0) || (*(char *)((long)plVar1 + 0x24) == '\0')) {
    uVar3 = 0xfffffffd;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 0x60))();
    uVar3 = 0;
    *param_10 = uVar2;
  }
  return uVar3;
}


// ==== 0045ee0c  MrTriangleMeshGetVertexBuffer  size=88

undefined8
MrTriangleMeshGetVertexBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9,
          undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  plVar1 = (long *)FUN_0045edc4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  if (plVar1 == (long *)0x0) {
    uVar3 = 0xfffffffc;
  }
  else if ((param_10 == (undefined8 *)0x0) || (*(char *)((long)plVar1 + 0x24) == '\0')) {
    uVar3 = 0xfffffffd;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 0x50))();
    uVar3 = 0;
    *param_10 = uVar2;
  }
  return uVar3;
}


// ==== 00432ca8  OVR::Guardian::AnchorSearchFinishedDumpsysEvent::AnchorSearchFinishedDumpsysEvent  size=132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::AnchorSearchFinishedDumpsysEvent::AnchorSearchFinishedDumpsysEvent(std::__ndk1::vector<OVR::Guardian::GuardianAnchor,
   std::__ndk1::allocator<OVR::Guardian::GuardianAnchor> >,
   std::__ndk1::vector<OVR::Guardian::SurfaceAnchor,
   std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor> >) */

void __thiscall
OVR::Guardian::AnchorSearchFinishedDumpsysEvent::AnchorSearchFinishedDumpsysEvent
          (AnchorSearchFinishedDumpsysEvent *this,undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  
  (this->data).offset_0x0 = 3;
  (this->data).offset_0x8 = "RelocalizationFinished";
  puVar3 = PTR_vtable_00523380;
  uVar2 = _UNK_0020f208;
  uVar1 = _DAT_0020f200;
  (this->data).offset_0x28 = 0;
  (this->data).offset_0x30 = 0;
  (this->data).offset_0x20 = 0;
  (this->data).offset_0x18 = uVar2;
  (this->data).offset_0x10 = uVar1;
  this->vftablePtr = (AnchorSearchFinishedDumpsysEvent_vftable *)(puVar3 + 0x10);
  (this->data).offset_0x20 = *param_1;
  (this->data).offset_0x28 = param_1[1];
  (this->data).offset_0x30 = param_1[2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x40 = 0;
  (this->data).offset_0x48 = 0;
  (this->data).offset_0x38 = *param_2;
  (this->data).offset_0x40 = param_2[1];
  (this->data).offset_0x48 = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return;
}


// ==== 00432d2c  OVR::Guardian::AnchorSearchFinishedDumpsysEvent::formatAdditionalData  size=776

/* OVR::Guardian::AnchorSearchFinishedDumpsysEvent::formatAdditionalData() const */

void __thiscall
OVR::Guardian::AnchorSearchFinishedDumpsysEvent::formatAdditionalData
          (AnchorSearchFinishedDumpsysEvent *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,long param_12,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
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
  dynamic *pdVar34;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar35;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  char *pcVar36;
  uint *in_x8;
  undefined8 *puVar37;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  undefined8 extraout_d0_12;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_c8 [2];
  ulong local_c0 [5];
  uint local_98 [2];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *in_x8 = 5;
  in_x8[10] = 0;
  in_x8[0xb] = 0;
  in_x8[10] = 0x3f800000;
  in_x8[4] = 0;
  in_x8[5] = 0;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[8] = 0;
  in_x8[9] = 0;
  in_x8[6] = 0;
  in_x8[7] = 0;
  local_98[0] = 1;
  uStack_88 = 0;
  uStack_80 = 0;
  local_90 = 0;
                    /* try { // try from 00432d90 to 00432da7 has its CatchHandler @ 00433038 */
  pcVar36 = "";
  auVar18._8_8_ = in_register_00005028;
  auVar18._0_8_ = in_d1;
  auVar26._8_8_ = in_register_00005048;
  auVar26._0_8_ = in_d2;
  pdVar34 = (dynamic *)
            folly::dynamic::operator[]
                      (ZEXT816(0),auVar18,auVar26,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x216413,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar5._8_8_ = extraout_var;
  auVar5._0_8_ = extraout_d0;
  folly::dynamic::operator=
            (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar34,(dynamic *)local_98,pcVar36,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar4._8_8_ = extraout_var_00;
  auVar4._0_8_ = extraout_d0_00;
  auVar5 = folly::dynamic::destroy
                     (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_98,
                      extraout_x1,pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                      param_4);
  local_98[0] = 1;
  uStack_88 = 0;
  uStack_80 = 0;
  local_90 = 0;
                    /* try { // try from 00432dc4 to 00432dd7 has its CatchHandler @ 00433034 */
  pcVar36 = "";
  auVar19._8_8_ = in_register_00005028;
  auVar19._0_8_ = in_d1;
  auVar27._8_8_ = in_register_00005048;
  auVar27._0_8_ = in_d2;
  pdVar34 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar5,auVar19,auVar27,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x216434,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar6._8_8_ = extraout_var_01;
  auVar6._0_8_ = extraout_d0_01;
  folly::dynamic::operator=
            (auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar34,(dynamic *)local_98,pcVar36,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar7._8_8_ = extraout_var_02;
  auVar7._0_8_ = extraout_d0_02;
  folly::dynamic::destroy
            (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_98,extraout_x1_00,
             pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  puVar37 = (undefined8 *)(this->data).offset_0x20;
  puVar2 = (undefined8 *)(this->data).offset_0x28;
  if (puVar37 != puVar2) {
    puVar37 = puVar37 + 2;
    do {
      local_98[0] = 5;
      uStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      local_70 = 0x3f800000;
      if ((*(byte *)(puVar37 + -2) & 1) == 0) {
        pcVar35 = (char *)((long)puVar37 + -0xf);
      }
      else {
        pcVar35 = (char *)*puVar37;
      }
      local_c8[0] = 6;
      local_c0[0] = 0;
                    /* try { // try from 00432e60 to 00432e67 has its CatchHandler @ 00433060 */
      auVar5 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_c0,pcVar35,
                            pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4)
      ;
                    /* try { // try from 00432e68 to 00432e77 has its CatchHandler @ 00433050 */
      pcVar36 = "";
      auVar20._8_8_ = in_register_00005028;
      auVar20._0_8_ = in_d1;
      auVar28._8_8_ = in_register_00005048;
      auVar28._0_8_ = in_d2;
      pdVar34 = (dynamic *)
                folly::dynamic::operator[]
                          (auVar5,auVar20,auVar28,in_d3,in_d4,in_d5,in_d6,in_d7,local_98,0x222abf,""
                           ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      auVar8._8_8_ = extraout_var_03;
      auVar8._0_8_ = extraout_d0_03;
      folly::dynamic::operator=
                (auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar34,(dynamic *)local_c8,
                 pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      auVar9._8_8_ = extraout_var_04;
      auVar9._0_8_ = extraout_d0_04;
      auVar5 = folly::dynamic::destroy
                         (auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_c8,
                          extraout_x1_01,pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                          param_3._8_8_,param_4);
      local_c8[0] = 6;
      pcVar35 = "Guardian Stationary";
      if (*(char *)(puVar37 + 1) != '\0') {
        pcVar35 = "Guardian Roomscale";
      }
      local_c0[0] = 0;
                    /* try { // try from 00432eac to 00432eb3 has its CatchHandler @ 0043304c */
      auVar5 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_c0,pcVar35,
                            pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4)
      ;
                    /* try { // try from 00432eb4 to 00432ec3 has its CatchHandler @ 00433048 */
      pcVar36 = "";
      auVar21._8_8_ = in_register_00005028;
      auVar21._0_8_ = in_d1;
      auVar29._8_8_ = in_register_00005048;
      auVar29._0_8_ = in_d2;
      pdVar34 = (dynamic *)
                folly::dynamic::operator[]
                          (auVar5,auVar21,auVar29,in_d3,in_d4,in_d5,in_d6,in_d7,local_98,0x221b67,""
                           ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      auVar10._8_8_ = extraout_var_05;
      auVar10._0_8_ = extraout_d0_05;
      folly::dynamic::operator=
                (auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar34,(dynamic *)local_c8,
                 pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      auVar11._8_8_ = extraout_var_06;
      auVar11._0_8_ = extraout_d0_06;
      auVar5 = folly::dynamic::destroy
                         (auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_c8,
                          extraout_x1_02,pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                          param_3._8_8_,param_4);
                    /* try { // try from 00432ed4 to 00432eeb has its CatchHandler @ 00433068 */
      pcVar36 = "";
      auVar22._8_8_ = in_register_00005028;
      auVar22._0_8_ = in_d1;
      auVar30._8_8_ = in_register_00005048;
      auVar30._0_8_ = in_d2;
      pdVar34 = (dynamic *)
                folly::dynamic::operator[]
                          (auVar5,auVar22,auVar30,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x216413,"",
                           param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      auVar12._8_8_ = extraout_var_07;
      auVar12._0_8_ = extraout_d0_07;
      auVar5 = folly::dynamic::push_back
                         (auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar34,local_98,pcVar36
                          ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      folly::dynamic::destroy
                (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_98,extraout_x1_03
                 ,pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      puVar1 = puVar37 + 2;
      puVar37 = puVar37 + 4;
    } while (puVar1 != puVar2);
  }
  puVar37 = (undefined8 *)(this->data).offset_0x38;
  puVar2 = (undefined8 *)(this->data).offset_0x40;
  if (puVar37 != puVar2) {
    puVar37 = puVar37 + 2;
    do {
      local_98[0] = 5;
      uStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      uStack_80 = 0;
      local_70 = 0x3f800000;
      if ((*(byte *)(puVar37 + -2) & 1) == 0) {
        pcVar35 = (char *)((long)puVar37 + -0xf);
      }
      else {
        pcVar35 = (char *)*puVar37;
      }
      local_c8[0] = 6;
      local_c0[0] = 0;
                    /* try { // try from 00432f74 to 00432f7b has its CatchHandler @ 00433044 */
      auVar5 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_c0,pcVar35,
                            pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4)
      ;
                    /* try { // try from 00432f7c to 00432f8b has its CatchHandler @ 00433040 */
      pcVar36 = "";
      auVar23._8_8_ = in_register_00005028;
      auVar23._0_8_ = in_d1;
      auVar31._8_8_ = in_register_00005048;
      auVar31._0_8_ = in_d2;
      pdVar34 = (dynamic *)
                folly::dynamic::operator[]
                          (auVar5,auVar23,auVar31,in_d3,in_d4,in_d5,in_d6,in_d7,local_98,0x222abf,""
                           ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      auVar13._8_8_ = extraout_var_08;
      auVar13._0_8_ = extraout_d0_08;
      folly::dynamic::operator=
                (auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar34,(dynamic *)local_c8,
                 pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      auVar14._8_8_ = extraout_var_09;
      auVar14._0_8_ = extraout_d0_09;
      auVar5 = folly::dynamic::destroy
                         (auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_c8,
                          extraout_x1_04,pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                          param_3._8_8_,param_4);
      local_c0[0] = (ulong)*(int *)(puVar37 + 1);
      local_c8[0] = 4;
                    /* try { // try from 00432fa8 to 00432fb7 has its CatchHandler @ 0043303c */
      pcVar36 = "";
      auVar24._8_8_ = in_register_00005028;
      auVar24._0_8_ = in_d1;
      auVar32._8_8_ = in_register_00005048;
      auVar32._0_8_ = in_d2;
      pdVar34 = (dynamic *)
                folly::dynamic::operator[]
                          (auVar5,auVar24,auVar32,in_d3,in_d4,in_d5,in_d6,in_d7,local_98,0x2210a3,""
                           ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      auVar15._8_8_ = extraout_var_10;
      auVar15._0_8_ = extraout_d0_10;
      folly::dynamic::operator=
                (auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar34,(dynamic *)local_c8,
                 pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      auVar16._8_8_ = extraout_var_11;
      auVar16._0_8_ = extraout_d0_11;
      auVar5 = folly::dynamic::destroy
                         (auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_c8,
                          extraout_x1_05,pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                          param_3._8_8_,param_4);
                    /* try { // try from 00432fc8 to 00432fe3 has its CatchHandler @ 00433064 */
      pcVar36 = "";
      auVar25._8_8_ = in_register_00005028;
      auVar25._0_8_ = in_d1;
      auVar33._8_8_ = in_register_00005048;
      auVar33._0_8_ = in_d2;
      pdVar34 = (dynamic *)
                folly::dynamic::operator[]
                          (auVar5,auVar25,auVar33,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x216434,"",
                           param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      auVar17._8_8_ = extraout_var_12;
      auVar17._0_8_ = extraout_d0_12;
      auVar5 = folly::dynamic::push_back
                         (auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar34,local_98,pcVar36
                          ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      folly::dynamic::destroy
                (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_98,extraout_x1_06
                 ,pcVar36,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      puVar1 = puVar37 + 2;
      puVar37 = puVar37 + 4;
    } while (puVar1 != puVar2);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004335f4  OVR::Guardian::AnchorSearchFinishedDumpsysEvent::~AnchorSearchFinishedDumpsysEvent  size=68

/* OVR::Guardian::AnchorSearchFinishedDumpsysEvent::~AnchorSearchFinishedDumpsysEvent() */

void __thiscall
OVR::Guardian::AnchorSearchFinishedDumpsysEvent::~AnchorSearchFinishedDumpsysEvent
          (AnchorSearchFinishedDumpsysEvent *this)

{
  this->vftablePtr = (AnchorSearchFinishedDumpsysEvent_vftable *)(PTR_vtable_00523380 + 0x10);
  std::__ndk1::
  __vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>::
  ~__vector_base((__vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
                  *)&(this->data).offset_0x38);
  std::__ndk1::
  __vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
  ::~__vector_base((__vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
                    *)&(this->data).offset_0x20);
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  return;
}


// ==== 00433638  OVR::Guardian::AnchorSearchFinishedDumpsysEvent::~AnchorSearchFinishedDumpsysEvent  size=76

/* OVR::Guardian::AnchorSearchFinishedDumpsysEvent::~AnchorSearchFinishedDumpsysEvent() */

void __thiscall
OVR::Guardian::AnchorSearchFinishedDumpsysEvent::~AnchorSearchFinishedDumpsysEvent
          (AnchorSearchFinishedDumpsysEvent *this)

{
  this->vftablePtr = (AnchorSearchFinishedDumpsysEvent_vftable *)(PTR_vtable_00523380 + 0x10);
  std::__ndk1::
  __vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>::
  ~__vector_base((__vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
                  *)&(this->data).offset_0x38);
  std::__ndk1::
  __vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
  ::~__vector_base((__vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
                    *)&(this->data).offset_0x20);
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 00431f54  OVR::Guardian::EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent  size=88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, bool, int) */

void __thiscall
OVR::Guardian::EraseAnchorDumpsysEvent::EraseAnchorDumpsysEvent
          (EraseAnchorDumpsysEvent *this,undefined8 *param_1,byte param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  (this->data).offset_0x0 = 3;
  (this->data).offset_0x8 = "EraseAnchor";
  puVar1 = PTR_vtable_00523198;
  uVar2 = _DAT_0020f200;
  (this->data).offset_0x18 = _UNK_0020f208;
  (this->data).offset_0x10 = uVar2;
  this->vftablePtr = (EraseAnchorDumpsysEvent_vftable *)(puVar1 + 0x10);
  uVar3 = param_1[1];
  uVar2 = *param_1;
  (this->data).offset_0x30 = (void *)param_1[2];
  (this->data).offset_0x28 = uVar3;
  *(undefined8 *)&(this->data).offset_0x20 = uVar2;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  (this->data).offset_0x38 = param_2 & 1;
  (this->data).offset_0x3c = param_3;
  return;
}


// ==== 00431fac  OVR::Guardian::EraseAnchorDumpsysEvent::formatAdditionalData  size=304

/* OVR::Guardian::EraseAnchorDumpsysEvent::formatAdditionalData() const */

void __thiscall
OVR::Guardian::EraseAnchorDumpsysEvent::formatAdditionalData
          (EraseAnchorDumpsysEvent *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,long param_12,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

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
  dynamic *pdVar14;
  char *pcVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  uint *in_x8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_68 [2];
  ulong local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  in_x8[10] = 0;
  in_x8[0xb] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[8] = 0;
  in_x8[9] = 0;
  in_x8[6] = 0;
  in_x8[7] = 0;
  in_x8[10] = 0x3f800000;
  if (((this->data).offset_0x20 & 1) == 0) {
    pcVar15 = &(this->data).field_0x21;
  }
  else {
    pcVar15 = (char *)(this->data).offset_0x30;
  }
  local_68[0] = 6;
  local_60[0] = 0;
                    /* try { // try from 00432020 to 00432023 has its CatchHandler @ 004320f4 */
  auVar2 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pcVar15,
                        param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                        param_4);
                    /* try { // try from 00432024 to 00432037 has its CatchHandler @ 004320e4 */
  pcVar15 = "";
  auVar8._8_8_ = in_register_00005028;
  auVar8._0_8_ = in_d1;
  auVar11._8_8_ = in_register_00005048;
  auVar11._0_8_ = in_d2;
  pdVar14 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar8,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x222abf,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  folly::dynamic::operator=
            (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar14,(dynamic *)local_68,pcVar15,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar2 = folly::dynamic::destroy
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,
                      extraout_x1,pcVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                      param_4);
  local_68[0] = 2;
  local_60[0] = (ulong)(this->data).offset_0x38;
                    /* try { // try from 0043205c to 0043206f has its CatchHandler @ 004320e0 */
  pcVar15 = "";
  auVar9._8_8_ = in_register_00005028;
  auVar9._0_8_ = in_d1;
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  pdVar14 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar9,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x21628e,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar4._8_8_ = extraout_var_01;
  auVar4._0_8_ = extraout_d0_01;
  folly::dynamic::operator=
            (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar14,(dynamic *)local_68,pcVar15,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar5._8_8_ = extraout_var_02;
  auVar5._0_8_ = extraout_d0_02;
  auVar2 = folly::dynamic::destroy
                     (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,
                      extraout_x1_00,pcVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_
                      ,param_4);
  local_60[0] = (ulong)(int)(this->data).offset_0x3c;
  local_68[0] = 4;
                    /* try { // try from 00432090 to 004320a3 has its CatchHandler @ 004320dc */
  pcVar15 = "";
  auVar10._8_8_ = in_register_00005028;
  auVar10._0_8_ = in_d1;
  auVar13._8_8_ = in_register_00005048;
  auVar13._0_8_ = in_d2;
  pdVar14 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar10,auVar13,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x221d6c,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar6._8_8_ = extraout_var_03;
  auVar6._0_8_ = extraout_d0_03;
  folly::dynamic::operator=
            (auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar14,(dynamic *)local_68,pcVar15,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar7._8_8_ = extraout_var_04;
  auVar7._0_8_ = extraout_d0_04;
  folly::dynamic::destroy
            (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,extraout_x1_01,
             pcVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00411ea4  OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent  size=92

void __thiscall
OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent
          (EraseAnchorDumpsysEvent *this,EraseAnchorDumpsysEvent_vftable *param_1)

{
  formatAdditionalData *pfVar1;
  EraseAnchorDumpsysEvent_vftable *this_00;
  
  this_00 = this->vftablePtr;
  this->vftablePtr = param_1;
  if (this_00 != (EraseAnchorDumpsysEvent_vftable *)0x0) {
    pfVar1 = this_00[1].formatAdditionalData;
    this_00->~EraseAnchorDumpsysEvent = (~EraseAnchorDumpsysEvent *)(PTR_vtable_00523198 + 0x10);
    if (((ulong)pfVar1 & 1) != 0) {
      operator_delete(this_00[2].~EraseAnchorDumpsysEvent);
    }
    IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00433238  OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent  size=64

/* OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent() */

void __thiscall
OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent(EraseAnchorDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (EraseAnchorDumpsysEvent_vftable *)(PTR_vtable_00523198 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  return;
}


// ==== 00433278  OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent  size=72

/* OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent() */

void __thiscall
OVR::Guardian::EraseAnchorDumpsysEvent::~EraseAnchorDumpsysEvent(EraseAnchorDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (EraseAnchorDumpsysEvent_vftable *)(PTR_vtable_00523198 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 00412080  OVR::Guardian::GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent  size=92

void __thiscall
OVR::Guardian::GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent
          (GenericGuardianDumpsysEvent *this,GenericGuardianDumpsysEvent_vftable *param_1)

{
  formatAdditionalData *pfVar1;
  GenericGuardianDumpsysEvent_vftable *this_00;
  
  this_00 = this->vftablePtr;
  this->vftablePtr = param_1;
  if (this_00 != (GenericGuardianDumpsysEvent_vftable *)0x0) {
    pfVar1 = this_00[1].formatAdditionalData;
    this_00->~GenericGuardianDumpsysEvent =
         (~GenericGuardianDumpsysEvent *)(PTR_vtable_005231a8 + 0x10);
    if (((ulong)pfVar1 & 1) != 0) {
      operator_delete(this_00[2].~GenericGuardianDumpsysEvent);
    }
    IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 004331cc  OVR::Guardian::GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent  size=72

/* OVR::Guardian::GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent() */

void __thiscall
OVR::Guardian::GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent
          (GenericGuardianDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (GenericGuardianDumpsysEvent_vftable *)(PTR_vtable_005231a8 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 0043297c  OVR::Guardian::GotAnchorDumpsysEvent::GotAnchorDumpsysEvent  size=100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::GotAnchorDumpsysEvent::GotAnchorDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::GotAnchorDumpsysEvent::GotAnchorDumpsysEvent
          (GotAnchorDumpsysEvent *this,undefined8 *param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  (this->data).offset_0x0 = 3;
  (this->data).offset_0x8 = "GotAnchor";
  puVar1 = PTR_vtable_00523248;
  uVar2 = _DAT_0020f200;
  (this->data).offset_0x18 = _UNK_0020f208;
  (this->data).offset_0x10 = uVar2;
  this->vftablePtr = (GotAnchorDumpsysEvent_vftable *)(puVar1 + 0x10);
  uVar3 = param_1[1];
  uVar2 = *param_1;
  (this->data).offset_0x30 = (void *)param_1[2];
  (this->data).offset_0x28 = uVar3;
  *(undefined8 *)&(this->data).offset_0x20 = uVar2;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  uVar3 = param_2[1];
  uVar2 = *param_2;
  (this->data).offset_0x48 = (void *)param_2[2];
  (this->data).offset_0x40 = uVar3;
  *(undefined8 *)&(this->data).offset_0x38 = uVar2;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  return;
}


// ==== 004329e0  OVR::Guardian::GotAnchorDumpsysEvent::formatAdditionalData  size=280

/* OVR::Guardian::GotAnchorDumpsysEvent::formatAdditionalData() const */

void __thiscall
OVR::Guardian::GotAnchorDumpsysEvent::formatAdditionalData
          (GotAnchorDumpsysEvent *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,long param_12,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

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
  dynamic *pdVar10;
  char *pcVar11;
  undefined8 extraout_x1;
  char *pcVar12;
  undefined8 extraout_x1_00;
  uint *in_x8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_68 [2];
  ulong local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 5;
  in_x8[10] = 0;
  in_x8[0xb] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[8] = 0;
  in_x8[9] = 0;
  in_x8[6] = 0;
  in_x8[7] = 0;
  in_x8[10] = 0x3f800000;
  if (((this->data).offset_0x20 & 1) == 0) {
    pcVar11 = &(this->data).field_0x21;
  }
  else {
    pcVar11 = (char *)(this->data).offset_0x30;
  }
  local_68[0] = 6;
  local_60[0] = 0;
                    /* try { // try from 00432a54 to 00432a57 has its CatchHandler @ 00432b10 */
  auVar2 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pcVar11,
                        param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                        param_4);
                    /* try { // try from 00432a58 to 00432a6b has its CatchHandler @ 00432b00 */
  pcVar11 = "";
  auVar6._8_8_ = in_register_00005028;
  auVar6._0_8_ = in_d1;
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  pdVar10 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar6,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x2210ce,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  folly::dynamic::operator=
            (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar10,(dynamic *)local_68,pcVar11,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar2 = folly::dynamic::destroy
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,
                      extraout_x1,pcVar11,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                      param_4);
  if (((this->data).offset_0x38 & 1) == 0) {
    pcVar12 = &(this->data).field_0x39;
  }
  else {
    pcVar12 = (char *)(this->data).offset_0x48;
  }
  local_68[0] = 6;
  local_60[0] = 0;
                    /* try { // try from 00432aa8 to 00432aab has its CatchHandler @ 00432afc */
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pcVar12,pcVar11,
                        param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 00432aac to 00432abf has its CatchHandler @ 00432af8 */
  pcVar11 = "";
  auVar7._8_8_ = in_register_00005028;
  auVar7._0_8_ = in_d1;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  pdVar10 = (dynamic *)
            folly::dynamic::operator[]
                      (auVar2,auVar7,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,0x222abf,"",
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar4._8_8_ = extraout_var_01;
  auVar4._0_8_ = extraout_d0_01;
  folly::dynamic::operator=
            (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar10,(dynamic *)local_68,pcVar11,
             param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar5._8_8_ = extraout_var_02;
  auVar5._0_8_ = extraout_d0_02;
  folly::dynamic::destroy
            (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)local_68,extraout_x1_00,
             pcVar11,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041b014  OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent  size=108

void __thiscall
OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent
          (GotAnchorDumpsysEvent *this,GotAnchorDumpsysEvent_vftable *param_1)

{
  formatAdditionalData *pfVar1;
  GotAnchorDumpsysEvent_vftable *this_00;
  
  this_00 = this->vftablePtr;
  this->vftablePtr = param_1;
  if (this_00 != (GotAnchorDumpsysEvent_vftable *)0x0) {
    pfVar1 = this_00[2].formatAdditionalData;
    this_00->~GotAnchorDumpsysEvent = (~GotAnchorDumpsysEvent *)(PTR_vtable_00523248 + 0x10);
    if (((ulong)pfVar1 & 1) != 0) {
      operator_delete(this_00[3].~GotAnchorDumpsysEvent);
    }
    if (((ulong)this_00[1].formatAdditionalData & 1) != 0) {
      operator_delete(this_00[2].~GotAnchorDumpsysEvent);
    }
    IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00433528  OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent  size=80

/* OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent() */

void __thiscall
OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent(GotAnchorDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x38;
  this->vftablePtr = (GotAnchorDumpsysEvent_vftable *)(PTR_vtable_00523248 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x48);
  }
  if (((this->data).offset_0x20 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  return;
}


// ==== 00433578  OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent  size=88

/* OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent() */

void __thiscall
OVR::Guardian::GotAnchorDumpsysEvent::~GotAnchorDumpsysEvent(GotAnchorDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x38;
  this->vftablePtr = (GotAnchorDumpsysEvent_vftable *)(PTR_vtable_00523248 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x48);
  }
  if (((this->data).offset_0x20 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 00432c64  OVR::Guardian::GuardianAnchor::GuardianAnchor  size=36

/* OVR::Guardian::GuardianAnchor::GuardianAnchor(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, bool) */

void __thiscall
OVR::Guardian::GuardianAnchor::GuardianAnchor(GuardianAnchor *this,undefined8 *param_1,byte param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_1[1];
  uVar1 = *param_1;
  *(undefined8 *)(this + 0x10) = param_1[2];
  *(undefined8 *)(this + 8) = uVar2;
  *(undefined8 *)this = uVar1;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  this[0x18] = (GuardianAnchor)(param_2 & 1);
  return;
}


// ==== 00430ec4  OVR::Guardian::GuardianOpenXrMgr::GetFloorPlaneIntegrationLoaded  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetFloorPlaneIntegrationLoaded() const */

GuardianOpenXrMgr __thiscall
OVR::Guardian::GuardianOpenXrMgr::GetFloorPlaneIntegrationLoaded(GuardianOpenXrMgr *this)

{
  return *(GuardianOpenXrMgr *)&(this->data).offset_0x70;
}


// ==== 00430ecc  OVR::Guardian::GuardianOpenXrMgr::GetIsFloorPlaneIntegrationEnabled  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetIsFloorPlaneIntegrationEnabled() const */

GuardianOpenXrMgr __thiscall
OVR::Guardian::GuardianOpenXrMgr::GetIsFloorPlaneIntegrationEnabled(GuardianOpenXrMgr *this)

{
  return *(GuardianOpenXrMgr *)((long)&(this->data).offset_0x70 + 1);
}


// ==== 00432b24  OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::IsActiveGuardianTrackedChangedDumpsysEvent  size=68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::IsActiveGuardianTrackedChangedDumpsysEvent(bool,
   bool) */

void __thiscall
OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::
IsActiveGuardianTrackedChangedDumpsysEvent
          (IsActiveGuardianTrackedChangedDumpsysEvent *this,byte param_1,byte param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  
  (this->data).offset_0x0 = 3;
  (this->data).offset_0x8 = "IsActiveGuardianTrackedChanged";
  puVar3 = PTR_vtable_00523378;
  uVar2 = _UNK_0020f208;
  uVar1 = _DAT_0020f200;
  (this->data).offset_0x20 = param_1 & 1;
  this->vftablePtr = (IsActiveGuardianTrackedChangedDumpsysEvent_vftable *)(puVar3 + 0x10);
  (this->data).offset_0x18 = uVar2;
  (this->data).offset_0x10 = uVar1;
  (this->data).offset_0x21 = param_2 & 1;
  return;
}


// ==== 004335d0  OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::deleting_destructor  size=36

/* OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent()
    */

void __thiscall
OVR::Guardian::IsActiveGuardianTrackedChangedDumpsysEvent::deleting_destructor
          (IsActiveGuardianTrackedChangedDumpsysEvent *this)

{
  ~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


