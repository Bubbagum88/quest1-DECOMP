// mr-service-anchors part 2 of 7. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0046c60c  MrPassthroughRequestShaderTraced  [symbol]
//   0045e908  MrPassthroughSetStyle  [symbol]
//   0045fbb4  MrPassthroughStart  [symbol]
//   0045e884  MrPassthroughStyleMakeInterpolatedColorMap  [symbol]
//   00471e80  MrPresentationOperationTraced  [symbol]
//   0046027c  MrReleaseShaderProgram  [symbol]
//   0046b7b0  MrSessionClientSendEventTraced  [symbol]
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
//   0046e590  MrSessionIpcOperationOnFreespaceTraced  [symbol]
//   0046a958  MrSessionIpcOperationOnPassthroughTraced  [symbol]
//   0045f8dc  MrSessionLeaveVrMode  [symbol]
//   0046133c  MrSessionMrService  [symbol]
//   0045f9a0  MrSessionPollEvent  [symbol]
//   0045fa24  MrSessionProcess  [symbol]
//   00460580  MrSessionSetJsonConfig_DevForTesting  [symbol]
//   0046dc78  MrSetJsonConfigTraced  [symbol]
//   004602f4  MrShaderProgramGetMetadata  [symbol]
//   00460490  MrShaderProgramSetUniforms  [symbol]
//   00383cbc  MrSurface::ComputeBoundsDistance  [checklist]
//   00383e8c  MrSurface::ComputeMarkerDistance  [checklist]
//   00389c28  MrSurface::BuildBoundsBox  [checklist]
//   0038a528  MrSurface::BuildMarkerPolygon  [checklist]
//   0045eebc  MrTriangleMeshBeginUpdate  [symbol]
//   0045ef5c  MrTriangleMeshBeginVertexBufferUpdate  [symbol]
//   00474374  MrTriangleMeshCreateTraced  [symbol]
//   0045eef0  MrTriangleMeshEndUpdate  [symbol]
//   0045efd4  MrTriangleMeshEndVertexBufferUpdate  [symbol]
//   0045ee64  MrTriangleMeshGetIndexBuffer  [symbol]
//   0045ee0c  MrTriangleMeshGetVertexBuffer  [symbol]
//   00474c8c  MrTriangleMeshImmutableCreateTraced  [symbol]
//   004755a4  MrTriangleMeshUpdateDataTraced  [symbol]
//   00432534  PlaceNewAnchorDumpsysEvent  [symbol]
//   00400bb8  PlaneTracker  [symbol]
//   0047695c  ProcessEvent  [symbol]
//   004326ac  ReceivedSpaceSaveDumpsysEvent  [symbol]
//   0046fac0  SerializeRPCRequest<MrFreespaceGuardianEvent>  [symbol]
//   00476560  SerializeRPCRequest<mr::MrCompositionLayerGeometryInstanceRequest>  [symbol]
//   004734e0  SerializeRPCRequest<mr::MrCompositionLayerSetHandsIntensityReq>  [symbol]
//   00472bc8  SerializeRPCRequest<mr::MrCompositionLayerSetStyleReq>  [symbol]
//   00474100  SerializeRPCRequest<mr::MrCompositionLayerSetUniformsReq>  [symbol]
//   0040eba4  SpatialAnchor  [symbol]
//   0040ee24  SpatialAnchor  [symbol]
//   0040f070  SpatialAnchor  [symbol]
//   0040f2b4  SpatialAnchor  [symbol]
//   004200e4  SpatialAnchor::MakeShared  [checklist]
//   004128b8  SpatialAnchorContainer  [symbol]
//   00416f24  SpatialAnchorDiscovery  [symbol]
//   0041b71c  SpatialAnchorGuardianContainer  [symbol]
//   00420e50  SpatialAnchorPipeline  [symbol]
//   0042b76c  SpatialAnchorSurfaceContainer  [symbol]
//   004327d4  SpecialEntitiesQueryDumpsysEvent  [symbol]
//   00432c88  SurfaceAnchor  [symbol]
//   004322bc  XRCreateSpatialAnchorFBDumpsysEvent  [symbol]
//   004323f8  XRGetSpatialEntityUuidFBDumpsysEvent  [symbol]
//   00432108  XRSpatialEntitySaveSpaceFBDumpsysEvent  [symbol]
//   00423a4c  addBreadcrumbsEventForAnchorSearchFinished  [symbol]
//   004191bc  addDiscoveredSpatialAnchor  [symbol]
//   0041c434  addGuardian  [symbol]
//   00424ea0  addGuardianAnchorAtHeadPose  [symbol]
//   004250f0  addGuardianPlaneAnchorAtRawSpace  [symbol]
//   0041c43c  addGuardianWithPlaneAnchor  [symbol]
//   0041cb40  addGuardianWithPlaneAnchor  [symbol]
//   004261f4  addSurfaceAnchor  [symbol]
//   00427af8  anchorPipelineBlockingForQuery  [symbol]

// ==== 0046c60c  MrPassthroughRequestShaderTraced  size=592

/* mr::MrServiceIPCClient::MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest
   const&, mr::MrPassthroughNamedShaderResponse&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) const */

int mr::MrServiceIPCClient::MrPassthroughRequestShaderTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrPassthroughRequestShader");
    iVar6 = 1;
  }
  else {
    if (((MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrPassthroughRequestShader");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
    if (((MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_0054fe10;
      uVar4 = DAT_0054fe08;
      if ((MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_0054fe01;
        uVar4 = (ulong)(MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
                    /* try { // try from 0046c838 to 0056c98b has its CatchHandler @ 0046c838
                       catch() { ... } // from try @ 0046c838 with catch @ 0046c838
                       catch() { ... } // from try @ 0046c998 with catch @ 0046c838
                       catch() { ... } // from try @ 0046c9d4 with catch @ 0046c838 */
    if (((MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::
                 calcRPCHash<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>
                           ("MrPassthroughRequestShader");
      __cxa_guard_release(&MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::
            CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,"MrPassthroughRequestShader"
                       ,uVar7,uVar8,param_2,param_3,param_4,param_5,param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrPassthroughRequestShader",iVar6);
    }
  }
  return iVar6;
}


// ==== 0045e908  MrPassthroughSetStyle  size=436

void MrPassthroughSetStyle(undefined8 param_1,undefined8 param_2,int *param_3)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  HandleManager *pHVar5;
  undefined4 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  int *piVar10;
  float fVar11;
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
  
  pHVar5 = DAT_0054bc68;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar6 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar7 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar5,param_2,uVar6);
    pHVar5 = DAT_0054bc68;
                    /* try { // try from 0045e960 to 0055ea9f has its CatchHandler @ 0045e960
                       catch() { ... } // from try @ 0045e960 with catch @ 0045e960
                       catch() { ... } // from try @ 0045eaac with catch @ 0045e960 */
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar6 = mr::handleDataTypeForInterface<mr::MrPassthroughFeature>();
      lVar8 = mr::HandleManager::internalInterfaceForHandle(pHVar5,param_1,uVar6);
      uVar9 = 0xfffffffc;
      if ((plVar7 != (long *)0x0) && (lVar8 != 0)) {
        if ((param_3 != (int *)0x0) && (piVar10 = param_3, *param_3 == 0xb)) {
LAB_0045e9a8:
          if (*piVar10 != 0x3d1bc) goto code_r0x0045e9b4;
          local_190 = *(undefined8 *)param_3;
          uStack_178 = *(undefined8 *)(param_3 + 6);
          uStack_180 = *(undefined8 *)(param_3 + 4);
          local_170 = *(undefined8 *)(param_3 + 8);
          puStack_188 = local_168;
          local_160 = 0;
          local_168[0] = 0x3b9c9706;
          fVar11 = (float)piVar10[5];
          lVar8 = 0;
          local_194 = (float)piVar10[6] - fVar11 * (float)piVar10[4];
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
            local_194 = fVar11 / 255.0 + local_194;
            local_158[lVar8] = (char)(int)(*pfVar3 * 255.0);
            lVar8 = lVar8 + 1;
          } while (lVar8 != 0x100);
                    /* try { // try from 0045eaa0 to 0055eaab has its CatchHandler @ 0045ead4 */
          lVar8 = *plVar7;
          param_3 = (int *)&local_190;
          goto LAB_0045eaac;
        }
        uVar9 = 0xfffffffd;
      }
      goto LAB_0045e9d0;
    }
  }
  uVar9 = 0xfffffffc;
  goto LAB_0045e9d0;
code_r0x0045e9b4:
  piVar1 = piVar10 + 2;
  piVar10 = *(int **)piVar1;
  if (*(int **)piVar1 == (int *)0x0) goto code_r0x0045e9bc;
  goto LAB_0045e9a8;
code_r0x0045e9bc:
  lVar8 = *plVar7;
LAB_0045eaac:
                    /* try { // try from 0045eaac to 0055eb07 has its CatchHandler @ 0045e960 */
  uVar9 = (**(code **)(lVar8 + 0x58))(plVar7,param_3);
LAB_0045e9d0:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


// ==== 0045fbb4  MrPassthroughStart  size=88

undefined8 MrPassthroughStart(undefined8 param_1)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrPassthroughFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045fbf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x18))();
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0045e884  MrPassthroughStyleMakeInterpolatedColorMap  size=132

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
  
  iVar5 = 2;
  iVar6 = 3;
  iVar3 = 0;
  iVar4 = 1;
  lVar2 = 0;
                    /* try { // try from 0045e898 to 0055e89b has its CatchHandler @ 0045e900 */
                    /* try { // try from 0045e8a0 to 0055e8a3 has its CatchHandler @ 0045e8c0 */
                    /* try { // try from 0045e8a4 to 0055e913 has its CatchHandler @ 0045e854 */
  auVar7 = NEON_fmov(0x3f800000,4);
  do {
    auVar9._4_4_ = iVar4;
    auVar9._0_4_ = iVar3;
    auVar9._8_4_ = iVar5;
    auVar9._12_4_ = iVar6;
                    /* catch() { ... } // from try @ 0045e8a0 with catch @ 0045e8c0 */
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
                    /* catch() { ... } // from try @ 0045e898 with catch @ 0045e900 */
  } while (lVar2 != 0x1000);
  return;
}


// ==== 00471e80  MrPresentationOperationTraced  size=592

/* mr::MrServiceIPCClient::MrPresentationOperationTraced(mr::MrPresentationRequest const&,
   mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
   const */

int mr::MrServiceIPCClient::MrPresentationOperationTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrPresentationOperation");
    iVar6 = 1;
  }
  else {
    if (((MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrPresentationOperation");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
    if (((MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_005501b8;
      uVar4 = DAT_005501b0;
      if ((MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_005501a9;
        uVar4 = (ulong)(MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
    if (((MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<mr::MrPresentationRequest,mr::MrGenericIpcResponse>
                           ("MrPresentationOperation");
      __cxa_guard_release(&MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrPresentationOperationTraced(mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,"MrPresentationOperation",
                       uVar7,uVar8,param_2,param_3,param_4,param_5,param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* try { // try from 00471f8c to 005720ff has its CatchHandler @ 00471f8c
                       catch() { ... } // from try @ 00471f8c with catch @ 00471f8c
                       catch() { ... } // from try @ 0047210c with catch @ 00471f8c */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrPresentationOperation",iVar6);
    }
  }
  return iVar6;
}


// ==== 0046027c  MrReleaseShaderProgram  size=120

/* MrReleaseShaderProgram(MrShaderProgram_T*) */

undefined8 MrReleaseShaderProgram(MrShaderProgram_T *param_1)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::ShaderProgram>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar3 != (long *)0x0) {
      plVar4 = (long *)(**(code **)(*plVar3 + 0x30))();
      if (plVar4 == (long *)0x0) {
        return 0xffffffff;
      }
                    /* WARNING: Could not recover jumptable at 0x004602d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (**(code **)(*plVar4 + 0x40))(plVar4,plVar3);
      return uVar5;
    }
  }
  return 0xfffffffc;
}


// ==== 0046b7b0  MrSessionClientSendEventTraced  size=592

/* mr::MrServiceIPCClient::MrSessionClientSendEventTraced(MrSessionClientEventType const&,
   MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

int mr::MrServiceIPCClient::MrSessionClientSendEventTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrSessionClientSendEvent");
    iVar6 = 1;
  }
  else {
                    /* catch() { ... } // from try @ 0046b958 with catch @ 0046b918 */
    if (((MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrSessionClientSendEvent");
                    /* try { // try from 0046b950 to 0056b957 has its CatchHandler @ 0046b984 */
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
                    /* try { // try from 0046b958 to 0056b98f has its CatchHandler @ 0046b918 */
      __cxa_guard_release(&MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
    if (((MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
                    /* catch() { ... } // from try @ 0046b950 with catch @ 0046b984 */
      pcVar2 = DAT_0054fd60;
      uVar4 = DAT_0054fd58;
      if ((MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_0054fd51;
        uVar4 = (ulong)(MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
    if (((MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<MrSessionClientEventType,MrResult>("MrSessionClientSendEvent")
      ;
      __cxa_guard_release(&MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrSessionClientSendEventTraced(MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<MrSessionClientEventType,MrResult>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,"MrSessionClientSendEvent",
                       uVar7,uVar8,param_2,param_3,param_4,param_5,param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrSessionClientSendEvent",iVar6);
    }
  }
  return iVar6;
}


// ==== 0045f724  MrSessionCreate  size=268

int MrSessionCreate(int *param_1,undefined8 *param_2)

{
  int iVar1;
  MrSessionMrService *pMVar2;
  undefined8 uVar3;
  int *piVar4;
  
  if (DAT_0054bc68 == 0) {
    iVar1 = -3;
    if ((param_1 != (int *)0x0) && (param_2 != (undefined8 *)0x0)) {
      if (*param_1 == 1) {
        piVar4 = param_1;
        if (*(long *)(param_1 + 4) == 0x100000001) {
          do {
            piVar4 = *(int **)(piVar4 + 2);
            if (piVar4 == (int *)0x0) goto LAB_0045f80c;
          } while (1 < *piVar4 - 0x3d093U);
          pMVar2 = operator_new(0x138);
          mr::MrSessionMrService::MrSessionMrService(pMVar2);
          pMVar2 = pMVar2 + 0x18;
          iVar1 = (**(code **)(*(long *)pMVar2 + 0x20))(pMVar2,param_1);
          if (iVar1 < 0) {
            (**(code **)(*(long *)pMVar2 + 8))(pMVar2);
          }
          else {
            uVar3 = (**(code **)(*(long *)pMVar2 + 0x10))(pMVar2);
            *param_2 = uVar3;
            DAT_0054bc68 = (**(code **)(*(long *)pMVar2 + 0x18))(pMVar2);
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

int MrSessionCreateCompositionLayer(undefined8 param_1,int *param_2,undefined8 *param_3)

{
  long lVar1;
  HandleManager *pHVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long *local_50;
  long local_48;
  
  pHVar2 = DAT_0054bc68;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar3 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar5 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar3);
    if (plVar5 != (long *)0x0) {
      iVar4 = -3;
      if ((param_2 != (int *)0x0) && (param_3 != (undefined8 *)0x0)) {
        if (*param_2 == 0x15) {
          local_50 = (long *)0x0;
          iVar4 = (**(code **)(*plVar5 + 0x50))(plVar5,param_2,&local_50);
          if (-1 < iVar4) {
            if (local_50 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                        ((CheckFormatter<> *)0x1,"layer",&DAT_00232a58,0);
            }
            uVar6 = (**(code **)(*local_50 + 0x10))();
            *param_3 = uVar6;
          }
        }
        else {
          iVar4 = -3;
        }
      }
      goto LAB_0045fd68;
    }
  }
  iVar4 = -4;
LAB_0045fd68:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00460b14  MrSessionCreateFreespace  size=204

/* MrSessionCreateFreespace(MrSession_T*, MrBaseInStructure const*, MrFreespaceFeature_T**) */

int MrSessionCreateFreespace
              (MrSession_T *param_1,MrBaseInStructure *param_2,MrFreespaceFeature_T **param_3)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  HandleManager *pHVar4;
  long *plVar5;
  MrFreespaceFeature_T *pMVar6;
  long *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pHVar4 = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (pHVar4 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar5 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar4,param_1,uVar2);
    if (plVar5 != (long *)0x0) {
      if (param_3 == (MrFreespaceFeature_T **)0x0) {
        iVar3 = -3;
      }
      else {
        local_50 = (long *)0x0;
        iVar3 = (**(code **)(*plVar5 + 0x60))(plVar5,param_2,&local_50);
        if (-1 < iVar3) {
          pMVar6 = (MrFreespaceFeature_T *)(**(code **)(*local_50 + 0x58))();
          *param_3 = pMVar6;
        }
      }
      goto LAB_00460ba8;
    }
  }
  iVar3 = -4;
LAB_00460ba8:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045fa34  MrSessionCreatePassthrough  size=236

int MrSessionCreatePassthrough(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  HandleManager *pHVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  long *local_50;
  long local_48;
  
  pHVar2 = DAT_0054bc68;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar3 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar5 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar3);
    if (plVar5 != (long *)0x0) {
      if (param_3 == (undefined8 *)0x0) {
        iVar4 = -3;
      }
      else {
        local_50 = (long *)0x0;
        iVar4 = (**(code **)(*plVar5 + 0x40))(plVar5,param_2,&local_50);
        if (-1 < iVar4) {
          if (local_50 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                      ((CheckFormatter<> *)0x1,"feature",&DAT_00232a58,0);
          }
          uVar6 = (**(code **)(*local_50 + 0x58))();
          *param_3 = uVar6;
        }
      }
      goto LAB_0045facc;
    }
  }
  iVar4 = -4;
LAB_0045facc:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045f85c  MrSessionDestroy  size=128

int MrSessionDestroy(undefined8 param_1)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar4 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar4 != (long *)0x0) {
      iVar3 = (**(code **)(*plVar4 + 0x28))();
      if (iVar3 < 0) {
        return iVar3;
      }
      DAT_0054bc68 = (HandleManager *)0x0;
      (**(code **)(*plVar4 + 8))(plVar4);
      return iVar3;
    }
  }
  return -4;
}


// ==== 0045fdbc  MrSessionDestroyCompositionLayer  size=148

undefined8 MrSessionDestroyCompositionLayer(undefined8 param_1,undefined8 param_2)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    pHVar1 = DAT_0054bc68;
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
      lVar4 = mr::HandleManager::internalInterfaceForHandle(pHVar1,param_2,uVar2);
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

undefined8 MrSessionDestroyFreespace(MrFreespaceFeature_T *param_1)

{
  undefined4 uVar1;
  HandleManager *pHVar2;
  long *plVar3;
  long *plVar4;
  undefined8 uVar5;
  
  pHVar2 = (HandleManager *)mr::getSdkRuntimeHandleManager();
  if (pHVar2 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::MrFreespaceFeature>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar2,param_1,uVar1);
    if (plVar3 != (long *)0x0) {
      plVar4 = (long *)(**(code **)(*plVar3 + 0x98))();
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00460c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar4 + 0x68))(plVar4,plVar3);
        return uVar5;
      }
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                ((CheckFormatter<> *)0x1,"session",&DAT_00232a58,0);
    }
  }
  return 0xfffffffc;
}


// ==== 0045fb20  MrSessionDestroyPassthrough  size=148

undefined8 MrSessionDestroyPassthrough(undefined8 param_1,undefined8 param_2)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    pHVar1 = DAT_0054bc68;
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar2 = mr::handleDataTypeForInterface<mr::MrPassthroughFeature>();
      lVar4 = mr::HandleManager::internalInterfaceForHandle(pHVar1,param_2,uVar2);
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

undefined8 MrSessionEnterVrMode(undefined8 param_1,undefined8 param_2)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045f988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x38))(plVar3,param_2);
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0045fa2c  MrSessionGetObjectForHandle_DevForTesting  size=8

/* MrSessionGetObjectForHandle_DevForTesting(unsigned long, void**) */

undefined8 MrSessionGetObjectForHandle_DevForTesting(ulong param_1,void **param_2)

{
  return 0xfffffff6;
}


// ==== 0046e590  MrSessionIpcOperationOnFreespaceTraced  size=592

/* mr::MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType const&,
   mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
   const */

int mr::MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
                    /* try { // try from 0046e5b8 to 0056e5c3 has its CatchHandler @ 0046f558 */
                    /* try { // try from 0046e5c4 to 0056e60b has its CatchHandler @ 0046e274 */
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
                    /* try { // try from 0046e6bc to 0056e6d3 has its CatchHandler @ 0046f508 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrSessionIpcOperationOnFreespace");
    iVar6 = 1;
  }
  else {
    if (((MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrSessionIpcOperationOnFreespace");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
    if (((MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
                    /* try { // try from 0046e75c to 0056e773 has its CatchHandler @ 0046f4c8 */
      pcVar2 = DAT_0054ff30;
      uVar4 = DAT_0054ff28;
      if ((MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
                    /* try { // try from 0046e774 to 0056e7f7 has its CatchHandler @ 0046e274 */
        pcVar2 = &DAT_0054ff21;
        uVar4 = (ulong)(MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
                    /* try { // try from 0046e60c to 0056e617 has its CatchHandler @ 0046f550 */
                    /* try { // try from 0046e618 to 0056e65b has its CatchHandler @ 0046e274 */
    if (((MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>
                           ("MrSessionIpcOperationOnFreespace");
      __cxa_guard_release(&MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
                    /* try { // try from 0046e65c to 0056e667 has its CatchHandler @ 0046f548 */
                    /* try { // try from 0046e668 to 0056e6bb has its CatchHandler @ 0046e274 */
    iVar6 = reflect::CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrSessionIpcOperationOnFreespace",uVar7,uVar8,param_2,param_3,param_4,
                       param_5,param_6);
    if (iVar6 == 0) {
                    /* try { // try from 0046e6d4 to 0056e75b has its CatchHandler @ 0046e274 */
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrSessionIpcOperationOnFreespace",iVar6);
    }
  }
  return iVar6;
}


// ==== 0046a958  MrSessionIpcOperationOnPassthroughTraced  size=592

/* mr::MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

int mr::MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
                    /* try { // try from 0046a960 to 0056a9ab has its CatchHandler @ 0046a960
                       catch() { ... } // from try @ 0046a960 with catch @ 0046a960
                       catch() { ... } // from try @ 0046a9b0 with catch @ 0046a960 */
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrSessionIpcOperationOnPassthrough");
    iVar6 = 1;
  }
  else {
                    /* try { // try from 0046a9ac to 0056a9af has its CatchHandler @ 0046a9d8 */
                    /* try { // try from 0046a9b0 to 0056a9ef has its CatchHandler @ 0046a960 */
                    /* try { // try from 0046aac0 to 0056aac3 has its CatchHandler @ 0046ab44 */
    if (((MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrSessionIpcOperationOnPassthrough");
                    /* try { // try from 0046aae4 to 0056aaef has its CatchHandler @ 0046ab3c */
                    /* try { // try from 0046aaf0 to 0056ab5f has its CatchHandler @ 0046a9f0 */
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
    if (((MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_0054fcd8;
      uVar4 = DAT_0054fcd0;
      if ((MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
                    /* catch() { ... } // from try @ 0046aae4 with catch @ 0046ab3c */
        pcVar2 = &DAT_0054fcc9;
        uVar4 = (ulong)(MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
                    /* catch() { ... } // from try @ 0046aac0 with catch @ 0046ab44 */
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
                    /* catch() { ... } // from try @ 0046a9ac with catch @ 0046a9d8 */
    if (((MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>
                           ("MrSessionIpcOperationOnPassthrough");
      __cxa_guard_release(&MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
                    /* try { // try from 0046a9f0 to 0056aabf has its CatchHandler @ 0046a9f0
                       catch() { ... } // from try @ 0046a9f0 with catch @ 0046a9f0
                       catch() { ... } // from try @ 0046aaf0 with catch @ 0046a9f0 */
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrSessionIpcOperationOnPassthrough",uVar7,uVar8,param_2,param_3,param_4,
                       param_5,param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrSessionIpcOperationOnPassthrough",iVar6);
    }
  }
  return iVar6;
}


// ==== 0045f8dc  MrSessionLeaveVrMode  size=88

undefined8 MrSessionLeaveVrMode(undefined8 param_1)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045f920. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar3 + 0x30))();
      return uVar4;
    }
  }
  return 0xfffffffc;
}


// ==== 0046133c  MrSessionMrService  size=120

/* mr::MrSessionMrService::MrSessionMrService() */

void __thiscall mr::MrSessionMrService::MrSessionMrService(MrSessionMrService *this)

{
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  *(undefined ***)this = &PTR__MrSessionMrService_005193d0;
  *(undefined ***)(this + 0x18) = &PTR__MrSessionMrService_00519478;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(MrSessionMrService **)(this + 0x48) = this + 0x48;
  *(MrSessionMrService **)(this + 0x50) = this + 0x48;
  *(undefined8 *)(this + 0x58) = 0;
  HandleManager::HandleManager((HandleManager *)(this + 0x60));
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  return;
}


// ==== 0045f9a0  MrSessionPollEvent  size=132

undefined8 MrSessionPollEvent(undefined8 param_1,int *param_2)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrSessionInterface>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar3 != (long *)0x0) {
      if ((param_2 != (int *)0x0) && (*param_2 == 0x65)) {
                    /* WARNING: Could not recover jumptable at 0x0045fa04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (**(code **)(*plVar3 + 0x88))(plVar3,param_2);
        return uVar4;
      }
      return 0xfffffffd;
    }
  }
  return 0xfffffffc;
}


// ==== 0045fa24  MrSessionProcess  size=8

/* MrSessionProcess(MrSession_T*) */

undefined8 MrSessionProcess(MrSession_T *param_1)

{
  return 0xfffffff6;
}


// ==== 00460580  MrSessionSetJsonConfig_DevForTesting  size=8

/* MrSessionSetJsonConfig_DevForTesting(MrSession_T*, char const*, unsigned int) */

undefined8 MrSessionSetJsonConfig_DevForTesting(MrSession_T *param_1,char *param_2,uint param_3)

{
  return 0xfffffff6;
}


// ==== 0046dc78  MrSetJsonConfigTraced  size=592

/* mr::MrServiceIPCClient::MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest const&, MrResult&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

int mr::MrServiceIPCClient::MrSetJsonConfigTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrSetJsonConfig");
    iVar6 = 1;
  }
  else {
    if (((MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrSetJsonConfig");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
    if (((MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_0054fed0;
      uVar4 = DAT_0054fec8;
      if ((MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_0054fec1;
        uVar4 = (ulong)(MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
                    /* try { // try from 0046de94 to 0056de9f has its CatchHandler @ 0046e00c */
    }
                    /* try { // try from 0046dea0 to 0056decf has its CatchHandler @ 0046dd40 */
    if (((MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<mr::MrSetJsonConfigRequest,MrResult>("MrSetJsonConfig");
      __cxa_guard_release(&MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
                    /* try { // try from 0046dd40 to 0056de93 has its CatchHandler @ 0046dd40
                       catch() { ... } // from try @ 0046dd40 with catch @ 0046dd40
                       catch() { ... } // from try @ 0046dea0 with catch @ 0046dd40
                       catch() { ... } // from try @ 0046dedc with catch @ 0046dd40 */
    iVar6 = reflect::CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,"MrSetJsonConfig",uVar7,
                       uVar8,param_2,param_3,param_4,param_5,param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrSetJsonConfig",iVar6);
    }
  }
  return iVar6;
}


// ==== 004602f4  MrShaderProgramGetMetadata  size=116

/* MrShaderProgramGetMetadata(MrShaderProgram_T*, MrShaderProgramMetadata*) */

undefined8 MrShaderProgramGetMetadata(MrShaderProgram_T *param_1,MrShaderProgramMetadata *param_2)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::ShaderProgram>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    if (plVar3 != (long *)0x0) {
      if (param_2 != (MrShaderProgramMetadata *)0x0) {
        (**(code **)(*plVar3 + 0x20))(plVar3,param_2);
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
          (MrCompositionLayer_T *param_1,MrShaderProgram_T *param_2,int param_3,
          MrShaderUniformValue *param_4)

{
  HandleManager *pHVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  pHVar1 = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar2 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
    plVar3 = (long *)mr::HandleManager::internalInterfaceForHandle(pHVar1,param_1,uVar2);
    pHVar1 = DAT_0054bc68;
    if (DAT_0054bc68 != (HandleManager *)0x0) {
      uVar2 = mr::handleDataTypeForInterface<mr::ShaderProgram>();
      lVar4 = mr::HandleManager::internalInterfaceForHandle(pHVar1,param_2,uVar2);
      if ((plVar3 != (long *)0x0) && (lVar4 != 0)) {
        auVar6 = gsl::make_span<MrShaderUniformValue_const>(param_4,(long)param_3);
                    /* WARNING: Could not recover jumptable at 0x00460534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar3 + 0x80))(plVar3,lVar4,auVar6._0_8_,auVar6._8_8_);
        return uVar5;
      }
    }
  }
  return 0xfffffffc;
}


// ==== 00383cbc  FUN_00383cbc  size=404

void FUN_00383cbc(undefined8 param_1,long param_2)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined4 local_b4;
  char *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  ulong local_88;
  ulong local_80;
  void *local_78;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002ce380(&local_a0,param_2 + 0x38);
  if (local_98 != local_a0) {
    local_88 = CONCAT44(local_88._4_4_,0x7f7fffff);
    local_b4 = 0xff7fffff;
    local_b0 = (char *)CONCAT44(local_b0._4_4_,0x7f7fffff);
    FUN_00383f74(param_1,&local_a0,&local_88,&local_b0,&local_b4);
    *(undefined4 *)(param_2 + 0xb0) = (undefined4)local_88;
    *(undefined4 *)(param_2 + 0xb4) = local_b0._0_4_;
    goto LAB_00383d34;
  }
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_88,*(undefined4 *)(param_2 + 0x34));
  if ((char)local_80 == '\0') goto LAB_00383d34;
  local_b0 = 
  "void OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::CalculateSurfaceBoundsDistance(GuardianSurfaceMgr::SurfaceMapData &)"
  ;
  uStack_a8 = 0x7f;
  auVar4 = FUN_002e2f90(&local_b0);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_88 | 1);
    local_88 = CONCAT71(local_88._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_00383de8;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_88 = uVar3 | 1;
    local_80 = __n;
    local_78 = pvVar2;
LAB_00383de8:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_88 | 1);
  if ((local_88 & 1) != 0) {
    pvVar2 = local_78;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
               ,"%s: we have utility surface %u with no bound polygon.",pvVar2,
               *(undefined4 *)(param_2 + 0x30));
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


// ==== 00383e8c  FUN_00383e8c  size=200

void FUN_00383e8c(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ce380(&local_50,param_2 + 0x68);
  if (local_48 == local_50) {
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,
                 "GuardianSurfaceDistanceCalculationMgr::CalculateSurfaceMarkerDistance: we have surface %u with no marker polygon."
                 ,*(undefined4 *)(param_2 + 0x30));
  }
  else {
    local_58 = 0x7f7fffff;
    uStack_54 = 0x7f7fffff;
    local_5c = 0xff7fffff;
    FUN_00383f74(param_1,&local_50,&uStack_54,&local_58,&local_5c);
    *(undefined4 *)(param_2 + 0xb8) = local_5c;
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


// ==== 00389c28  FUN_00389c28  size=2276

void FUN_00389c28(float param_1,float param_2,long *param_3,undefined8 *param_4,undefined8 *param_5,
                 undefined8 *param_6,undefined4 param_7)

{
  float *pfVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  ulong __n;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *pvVar7;
  ulong uVar8;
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
  float local_190;
  float fStack_18c;
  undefined4 local_188;
  float fStack_184;
  float local_180;
  undefined4 local_178;
  float fStack_174;
  float local_170;
  undefined4 local_168;
  float fStack_164;
  float local_160;
  undefined4 local_158;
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
  undefined8 local_e0;
  undefined8 local_d8;
  ulong local_d0;
  void *local_c8;
  float local_a8;
  float fStack_a4;
  float local_a0;
  long local_98;
  
  lVar4 = tpidr_el0;
  local_98 = *(long *)(lVar4 + 0x28);
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_d8,param_7);
  if ((char)local_d0 == '\0') goto LAB_0038a4c4;
  pfVar1 = (float *)*param_3;
  if (1 < (ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar17 = *pfVar1;
    fVar18 = pfVar1[2];
    fVar20 = pfVar1[3];
    fVar21 = pfVar1[5];
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_d8,param_7);
    if (((int)local_d8 == 0) && (lVar2 = *param_3, param_3[1] - lVar2 == 0x30)) {
      fVar17 = *(float *)(lVar2 + 0xc);
      fVar18 = *(float *)(lVar2 + 0x14);
      fVar20 = *(float *)(lVar2 + 0x18);
      fVar21 = *(float *)(lVar2 + 0x20);
    }
    fVar9 = fVar20 - fVar17;
    fVar10 = param_2 - param_2;
    fVar12 = fVar21 - fVar18;
    fVar14 = SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar12 * fVar12);
    fVar19 = 1.0 / fVar14;
    if (fVar14 == 0.0) {
      fVar19 = fVar14;
    }
    fVar10 = fVar10 * fVar19;
    fVar9 = fVar9 * fVar19;
    fVar12 = fVar12 * fVar19;
    fVar14 = SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar12 * fVar12);
    param_4[1] = *param_4;
    fVar19 = 1.0 / fVar14;
    if (fVar14 == 0.0) {
      fVar19 = fVar14;
    }
    fVar14 = fVar10 * fVar19 * 0.0;
    fVar11 = fVar12 * fVar19 * 0.0 - fVar9 * fVar19 * 0.0;
    param_5[1] = *param_5;
    fVar15 = fVar12 * fVar19 + fVar14;
    fVar14 = -(fVar9 * fVar19) - fVar14;
    fVar13 = SQRT(fVar11 * fVar11 + fVar15 * fVar15 + fVar14 * fVar14);
    param_6[1] = *param_6;
    fVar19 = 1.0 / fVar13;
    if (fVar13 == 0.0) {
      fVar19 = fVar13;
    }
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_d8,param_7);
    fVar16 = fStack_a4 * fVar15 * fVar19;
    fStack_154 = fStack_a4 * fVar11 * fVar19;
    fStack_a4 = fStack_a4 * fVar14 * fVar19;
    local_a0 = local_a0 + param_1;
    fVar13 = local_a0 * fVar15 * fVar19;
    fVar11 = local_a0 * fVar11 * fVar19;
    local_a0 = local_a0 * fVar14 * fVar19;
    fVar15 = param_2 - fVar10 * local_a8;
    param_2 = fVar10 * local_a8 + param_2;
    fVar18 = fVar18 - fVar12 * local_a8;
    fVar17 = fVar17 - fVar9 * local_a8;
    fVar22 = fVar17 + fVar16;
    fVar14 = param_2 + fStack_154;
    param_2 = param_2 + fVar11;
    fVar20 = fVar20 + fVar9 * local_a8;
    fVar16 = fVar20 + fVar16;
    fVar20 = fVar20 + fVar13;
    fVar17 = fVar17 + fVar13;
    fVar21 = fVar21 + fVar12 * local_a8;
    fStack_154 = fVar15 + fStack_154;
    fVar13 = fVar18 + fStack_a4;
    fVar12 = fVar21 + fStack_a4;
    fVar21 = fVar21 + local_a0;
    fVar15 = fVar15 + fVar11;
    fVar18 = fVar18 + local_a0;
    local_118 = (fVar22 + fVar16) * 0.5;
    fStack_114 = (fStack_154 + fVar14) * 0.5;
    local_128 = (fVar16 + fVar20) * 0.5;
    fStack_124 = (fVar14 + param_2) * 0.5;
    local_120 = (fVar12 + fVar21) * 0.5;
    local_138 = (fVar20 + fVar17) * 0.5;
    fStack_134 = (param_2 + fVar15) * 0.5;
    local_130 = (fVar21 + fVar18) * 0.5;
    local_148 = (fVar22 + fVar17) * 0.5;
    fStack_144 = (fStack_154 + fVar15) * 0.5;
    local_140 = (fVar13 + fVar18) * 0.5;
    local_110 = (fVar13 + fVar12) * 0.5;
    fVar19 = (fVar17 + fVar20 + fVar22 + fVar16) * 0.25;
    fVar9 = (fVar15 + param_2 + fStack_154 + fVar14) * 0.25;
    fVar10 = (fVar18 + fVar21 + fVar13 + fVar12) * 0.25;
    local_d8 = CONCAT44(fStack_154,fVar22);
    local_d0 = CONCAT44(local_d0._4_4_,fVar13);
    local_e8 = (char *)CONCAT44(fVar14,fVar16);
    local_e0 = CONCAT44(local_e0._4_4_,fVar12);
    local_108 = fVar17;
    fStack_104 = fVar15;
    local_100 = fVar18;
    local_f8 = fVar20;
    fStack_f4 = param_2;
    local_f0 = fVar21;
    local_150 = fVar13;
    local_158 = FUN_00389bd8();
    fStack_164 = fVar14;
    local_160 = fVar12;
    local_168 = FUN_00389bd8(fVar16,fVar14,fVar12,fVar19,fVar9,fVar10);
    fStack_174 = param_2;
    local_170 = fVar21;
    local_178 = FUN_00389bd8(fVar20,param_2,fVar21,fVar19,fVar9,fVar10);
    fStack_184 = fVar15;
    local_180 = fVar18;
    local_188 = FUN_00389bd8(fVar17,fVar15,fVar18,fVar19,fVar9,fVar10);
    puVar6 = (undefined8 *)param_4[1];
    if (puVar6 < (undefined8 *)param_4[2]) {
      puVar5 = puVar6 + 1;
      *puVar6 = CONCAT44(fVar13,fVar22);
      param_4[1] = puVar5;
    }
    else {
      local_190 = fVar22;
      fStack_18c = fVar13;
      FUN_002d936c(param_4,&local_190);
      puVar5 = (undefined8 *)param_4[1];
    }
    local_190 = local_118;
    fStack_18c = local_110;
    if (puVar5 < (undefined8 *)param_4[2]) {
      puVar6 = puVar5 + 1;
      *puVar5 = CONCAT44(local_110,local_118);
      param_4[1] = puVar6;
    }
    else {
      FUN_002d936c(param_4,&local_190);
      puVar6 = (undefined8 *)param_4[1];
    }
    local_190 = (float)local_e8;
    fStack_18c = (float)(undefined4)local_e0;
    if (puVar6 < (undefined8 *)param_4[2]) {
      puVar5 = puVar6 + 1;
      *puVar6 = CONCAT44((undefined4)local_e0,(float)local_e8);
      param_4[1] = puVar5;
    }
    else {
      FUN_002d936c(param_4,&local_190);
      puVar5 = (undefined8 *)param_4[1];
    }
    local_190 = local_128;
    fStack_18c = local_120;
    if (puVar5 < (undefined8 *)param_4[2]) {
      puVar6 = puVar5 + 1;
      *puVar5 = CONCAT44(local_120,local_128);
      param_4[1] = puVar6;
    }
    else {
      FUN_002d936c(param_4,&local_190);
      puVar6 = (undefined8 *)param_4[1];
    }
    local_190 = local_f8;
    fStack_18c = local_f0;
    if (puVar6 < (undefined8 *)param_4[2]) {
      puVar5 = puVar6 + 1;
      *puVar6 = CONCAT44(local_f0,local_f8);
      param_4[1] = puVar5;
    }
    else {
      FUN_002d936c(param_4,&local_190);
      puVar5 = (undefined8 *)param_4[1];
    }
    local_190 = local_138;
    fStack_18c = local_130;
    if (puVar5 < (undefined8 *)param_4[2]) {
      puVar6 = puVar5 + 1;
      *puVar5 = CONCAT44(local_130,local_138);
      param_4[1] = puVar6;
    }
    else {
      FUN_002d936c(param_4,&local_190);
      puVar6 = (undefined8 *)param_4[1];
    }
    local_190 = local_108;
    fStack_18c = local_100;
    if (puVar6 < (undefined8 *)param_4[2]) {
      puVar5 = puVar6 + 1;
      *puVar6 = CONCAT44(local_100,local_108);
      param_4[1] = puVar5;
    }
    else {
      FUN_002d936c(param_4,&local_190);
      puVar5 = (undefined8 *)param_4[1];
    }
    local_190 = local_148;
    fStack_18c = local_140;
    if (puVar5 < (undefined8 *)param_4[2]) {
      *puVar5 = CONCAT44(local_140,local_148);
      param_4[1] = puVar5 + 1;
    }
    else {
      FUN_002d936c(param_4,&local_190);
    }
    puVar3 = (ulong *)param_5[1];
    if (puVar3 == (ulong *)param_5[2]) {
      FUN_002ce73c(param_5,&local_d8);
      puVar6 = (undefined8 *)param_5[1];
    }
    else {
      puVar6 = (undefined8 *)((long)puVar3 + 0xc);
      *(undefined4 *)(puVar3 + 1) = (undefined4)local_d0;
      *puVar3 = local_d8;
      param_5[1] = puVar6;
    }
    if (puVar6 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_118);
      puVar5 = (undefined8 *)param_5[1];
    }
    else {
      puVar5 = (undefined8 *)((long)puVar6 + 0xc);
      *(float *)(puVar6 + 1) = local_110;
      *puVar6 = CONCAT44(fStack_114,local_118);
      param_5[1] = puVar5;
    }
    if (puVar5 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_e8);
      puVar6 = (undefined8 *)param_5[1];
    }
    else {
      puVar6 = (undefined8 *)((long)puVar5 + 0xc);
      *(undefined4 *)(puVar5 + 1) = (undefined4)local_e0;
      *puVar5 = local_e8;
      param_5[1] = puVar6;
    }
    if (puVar6 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_128);
      puVar5 = (undefined8 *)param_5[1];
    }
    else {
      puVar5 = (undefined8 *)((long)puVar6 + 0xc);
      *(float *)(puVar6 + 1) = local_120;
      *puVar6 = CONCAT44(fStack_124,local_128);
      param_5[1] = puVar5;
    }
    if (puVar5 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_f8);
      puVar6 = (undefined8 *)param_5[1];
    }
    else {
      puVar6 = (undefined8 *)((long)puVar5 + 0xc);
      *(float *)(puVar5 + 1) = local_f0;
      *puVar5 = CONCAT44(fStack_f4,local_f8);
      param_5[1] = puVar6;
    }
    if (puVar6 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_138);
      puVar5 = (undefined8 *)param_5[1];
    }
    else {
      puVar5 = (undefined8 *)((long)puVar6 + 0xc);
      *(float *)(puVar6 + 1) = local_130;
      *puVar6 = CONCAT44(fStack_134,local_138);
      param_5[1] = puVar5;
    }
    if (puVar5 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_108);
      puVar6 = (undefined8 *)param_5[1];
    }
    else {
      puVar6 = (undefined8 *)((long)puVar5 + 0xc);
      *(float *)(puVar5 + 1) = local_100;
      *puVar5 = CONCAT44(fStack_104,local_108);
      param_5[1] = puVar6;
    }
    if (puVar6 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_148);
    }
    else {
      *(float *)(puVar6 + 1) = local_140;
      *puVar6 = CONCAT44(fStack_144,local_148);
      param_5[1] = (long)puVar6 + 0xc;
    }
    puVar6 = (undefined8 *)param_6[1];
    if (puVar6 == (undefined8 *)param_6[2]) {
      FUN_002ce73c(param_6,&local_158);
      puVar5 = (undefined8 *)param_6[1];
    }
    else {
      puVar5 = (undefined8 *)((long)puVar6 + 0xc);
      *(float *)(puVar6 + 1) = local_150;
      *puVar6 = CONCAT44(fStack_154,local_158);
      param_6[1] = puVar5;
    }
    if (puVar5 == (undefined8 *)param_6[2]) {
      FUN_002ce73c(param_6,&local_168);
      puVar6 = (undefined8 *)param_6[1];
    }
    else {
      puVar6 = (undefined8 *)((long)puVar5 + 0xc);
      *(float *)(puVar5 + 1) = local_160;
      *puVar5 = CONCAT44(fStack_164,local_168);
      param_6[1] = puVar6;
    }
    if (puVar6 == (undefined8 *)param_6[2]) {
      FUN_002ce73c(param_6,&local_178);
      puVar5 = (undefined8 *)param_6[1];
    }
    else {
      puVar5 = (undefined8 *)((long)puVar6 + 0xc);
      *(float *)(puVar6 + 1) = local_170;
      *puVar6 = CONCAT44(fStack_174,local_178);
      param_6[1] = puVar5;
    }
    if (puVar5 == (undefined8 *)param_6[2]) {
      FUN_002ce73c(param_6,&local_188);
    }
    else {
      *(float *)(puVar5 + 1) = local_180;
      *puVar5 = CONCAT44(fStack_184,local_188);
      param_6[1] = (long)puVar5 + 0xc;
    }
    goto LAB_0038a4c4;
  }
  local_e8 = 
  "static void OVR::Guardian::GuardianSurfaceHelper::BuildSurfaceBoundsPolygon(const std::vector<Vector3f> &, std::vector<Vector2f> &, std::vector<Vector3f> &, std::vector<Vector3f> &, gssdk::GuardianSurfaceType, float, float)"
  ;
  local_e0 = 0xdf;
  auVar23 = FUN_002e2f90(&local_e8);
  __n = auVar23._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar7 = (void *)((ulong)&local_d8 | 1);
    local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar23._8_4_ << 1));
    if (__n != 0) goto LAB_0038a1fc;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar8);
    local_d8 = uVar8 | 1;
    local_d0 = __n;
    local_c8 = pvVar7;
LAB_0038a1fc:
    memcpy(pvVar7,auVar23._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar7 + __n) = 0;
  pvVar7 = (void *)((ulong)&local_d8 | 1);
  if ((local_d8 & 1) != 0) {
    pvVar7 = local_c8;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar7);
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


// ==== 0038a528  FUN_0038a528  size=808

void FUN_0038a528(float param_1,float param_2,long *param_3,undefined8 *param_4,undefined4 param_5)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  ulong __n;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  void *pvVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (param_4 != (undefined8 *)0x0) {
    param_4[1] = *param_4;
  }
  pfVar1 = (float *)*param_3;
  if (1 < (ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar14 = *pfVar1;
    fVar15 = pfVar1[2];
    fVar16 = pfVar1[3];
    fVar17 = pfVar1[5];
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_b8,param_5);
    if (((int)local_b8 == 0) && (lVar2 = *param_3, param_3[1] - lVar2 == 0x30)) {
      fVar14 = *(float *)(lVar2 + 0xc);
      fVar15 = *(float *)(lVar2 + 0x14);
      fVar16 = *(float *)(lVar2 + 0x18);
      fVar17 = *(float *)(lVar2 + 0x20);
    }
    fVar10 = fVar16 - fVar14;
    param_2 = param_2 - param_2;
    fVar12 = fVar17 - fVar15;
    fVar13 = SQRT(fVar10 * fVar10 + param_2 * param_2 + fVar12 * fVar12);
    fVar9 = 1.0 / fVar13;
    if (fVar13 == 0.0) {
      fVar9 = fVar13;
    }
    fVar10 = fVar10 * fVar9;
    param_2 = param_2 * fVar9;
    fVar12 = fVar12 * fVar9;
    if (param_4 != (undefined8 *)0x0) {
      param_4[1] = *param_4;
    }
    fVar13 = SQRT(param_2 * param_2 + fVar10 * fVar10 + fVar12 * fVar12);
    fVar9 = 1.0 / fVar13;
    if (fVar13 == 0.0) {
      fVar9 = fVar13;
    }
    fVar13 = param_2 * fVar9 * 0.0;
    fVar11 = fVar12 * fVar9 + fVar13;
    fVar12 = fVar12 * fVar9 * 0.0 - fVar10 * fVar9 * 0.0;
    fVar13 = -(fVar10 * fVar9) - fVar13;
    fVar10 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13);
    fVar9 = 1.0 / fVar10;
    if (fVar10 == 0.0) {
      fVar9 = fVar10;
    }
    if (param_4 != (undefined8 *)0x0) {
      local_b8 = CONCAT44(fVar15,fVar14);
      puVar5 = (undefined8 *)param_4[1];
      fVar10 = fVar11 * fVar9 * param_1;
      param_1 = fVar13 * fVar9 * param_1;
      if (puVar5 < (undefined8 *)param_4[2]) {
        puVar4 = puVar5 + 1;
        *puVar5 = local_b8;
        param_4[1] = puVar4;
      }
      else {
        FUN_002d936c(param_4,&local_b8);
        puVar4 = (undefined8 *)param_4[1];
      }
      local_b8 = CONCAT44(fVar17,fVar16);
      if (puVar4 < (undefined8 *)param_4[2]) {
        puVar5 = puVar4 + 1;
        *puVar4 = local_b8;
        param_4[1] = puVar5;
      }
      else {
        FUN_002d936c(param_4,&local_b8);
        puVar5 = (undefined8 *)param_4[1];
      }
      local_b8 = CONCAT44(fVar17 + param_1,fVar16 + fVar10);
      if (puVar5 < (undefined8 *)param_4[2]) {
        puVar6 = puVar5 + 1;
        *puVar5 = local_b8;
        param_4[1] = puVar6;
      }
      else {
        FUN_002d936c(param_4,&local_b8);
        puVar6 = (ulong *)param_4[1];
      }
      local_b8 = CONCAT44(fVar15 + param_1,fVar14 + fVar10);
      if (puVar6 < (ulong *)param_4[2]) {
        *puVar6 = local_b8;
        param_4[1] = puVar6 + 1;
      }
      else {
        FUN_002d936c(param_4,&local_b8);
      }
    }
    goto LAB_0038a810;
  }
  local_c8 = 
  "static void OVR::Guardian::GuardianSurfaceHelper::BuildSurfaceMarkerBoundsPolygon(const std::vector<Vector3f> &, std::vector<Vector2f> *, gssdk::GuardianSurfaceType, float, float)"
  ;
  uStack_c0 = 0xb3;
  auVar18 = FUN_002e2f90(&local_c8);
  __n = auVar18._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar7 = (void *)((ulong)&local_b8 | 1);
    local_b8 = CONCAT71(local_b8._1_7_,(char)(auVar18._8_4_ << 1));
    if (__n != 0) goto LAB_0038a70c;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar8);
    local_b8 = uVar8 | 1;
    local_b0 = __n;
    local_a8 = pvVar7;
LAB_0038a70c:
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
LAB_0038a810:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045eebc  MrTriangleMeshBeginUpdate  size=52

undefined4 MrTriangleMeshBeginUpdate(void)

{
  long lVar1;
  undefined4 uVar2;
  
  lVar1 = FUN_0045edc4();
  if (lVar1 != 0) {
    uVar2 = 0xfffffffd;
                    /* catch() { ... } // from try @ 0045edd8 with catch @ 0045eed4
                       catch() { ... } // from try @ 0045ee5c with catch @ 0045eed4 */
                    /* catch() { ... } // from try @ 0045edb4 with catch @ 0045eed8
                       catch() { ... } // from try @ 0045ee1c with catch @ 0045eed8 */
    if (*(char *)(lVar1 + 0x24) != '\0') {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0xfffffffc;
}


// ==== 0045ef5c  MrTriangleMeshBeginVertexBufferUpdate  size=120

undefined8 MrTriangleMeshBeginVertexBufferUpdate(undefined8 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  
  plVar3 = (long *)FUN_0045edc4();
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
      *param_2 = uVar2;
    }
  }
  return uVar4;
}


// ==== 00474374  MrTriangleMeshCreateTraced  size=592

/* mr::MrServiceIPCClient::MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest const&,
   mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
   const */

int mr::MrServiceIPCClient::MrTriangleMeshCreateTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrTriangleMeshCreate");
    iVar6 = 1;
  }
  else {
    if (((MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrTriangleMeshCreate");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
    if (((MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_00550338;
      uVar4 = DAT_00550330;
      if ((MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_00550329;
        uVar4 = (ulong)(MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release(&MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
    if (((MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
                    /* try { // try from 004745ac to 005745b7 has its CatchHandler @ 004746e0 */
      MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>
                           ("MrTriangleMeshCreate");
                    /* try { // try from 004745b8 to 005745e7 has its CatchHandler @ 00474414 */
      __cxa_guard_release(&MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
                    /* try { // try from 00474414 to 005745ab has its CatchHandler @ 00474414
                       catch() { ... } // from try @ 00474414 with catch @ 00474414
                       catch() { ... } // from try @ 004745b8 with catch @ 00474414
                       catch() { ... } // from try @ 004745f4 with catch @ 00474414 */
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,"MrTriangleMeshCreate",uVar7
                       ,uVar8,param_2,param_3,param_4,param_5,param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrTriangleMeshCreate",iVar6);
    }
  }
  return iVar6;
}


// ==== 0045eef0  MrTriangleMeshEndUpdate  size=108

undefined8 MrTriangleMeshEndUpdate(undefined8 param_1,int param_2,int param_3)

{
  long *plVar1;
  undefined8 uVar2;
  
  plVar1 = (long *)FUN_0045edc4();
  if (plVar1 == (long *)0x0) {
    uVar2 = 0xfffffffc;
  }
  else if (*(char *)((long)plVar1 + 0x24) == '\0') {
    uVar2 = 0xfffffffd;
  }
  else {
    uVar2 = 0xfffffffd;
    if ((param_2 != 0) && (param_3 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x0045ef40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(*plVar1 + 0x80))(plVar1,param_2,param_3);
      return uVar2;
    }
  }
  return uVar2;
}


// ==== 0045efd4  MrTriangleMeshEndVertexBufferUpdate  size=108

undefined8 MrTriangleMeshEndVertexBufferUpdate(void)

{
  int iVar1;
  long *plVar2;
  undefined8 uVar3;
  
  plVar2 = (long *)FUN_0045edc4();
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

undefined8 MrTriangleMeshGetIndexBuffer(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  plVar1 = (long *)FUN_0045edc4();
  if (plVar1 == (long *)0x0) {
    uVar3 = 0xfffffffc;
  }
  else if ((param_2 == (undefined8 *)0x0) || (*(char *)((long)plVar1 + 0x24) == '\0')) {
    uVar3 = 0xfffffffd;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 0x60))();
                    /* try { // try from 0045ee98 to 0055eeeb has its CatchHandler @ 0045ed40 */
    uVar3 = 0;
    *param_2 = uVar2;
  }
  return uVar3;
}


// ==== 0045ee0c  MrTriangleMeshGetVertexBuffer  size=88

undefined8 MrTriangleMeshGetVertexBuffer(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
                    /* try { // try from 0045ee1c to 0055ee57 has its CatchHandler @ 0045eed8 */
  plVar1 = (long *)FUN_0045edc4();
  if (plVar1 == (long *)0x0) {
    uVar3 = 0xfffffffc;
  }
  else if ((param_2 == (undefined8 *)0x0) || (*(char *)((long)plVar1 + 0x24) == '\0')) {
    uVar3 = 0xfffffffd;
  }
  else {
    uVar2 = (**(code **)(*plVar1 + 0x50))();
    uVar3 = 0;
    *param_2 = uVar2;
  }
                    /* try { // try from 0045ee5c to 0055ee97 has its CatchHandler @ 0045eed4 */
  return uVar3;
}


// ==== 00474c8c  MrTriangleMeshImmutableCreateTraced  size=592

/* mr::MrServiceIPCClient::MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

int mr::MrServiceIPCClient::MrTriangleMeshImmutableCreateTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
                    /* try { // try from 00474da8 to 00574dbb has its CatchHandler @ 00475730 */
                    /* try { // try from 00474dbc to 00574de7 has its CatchHandler @ 004746fc */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrTriangleMeshImmutableCreate");
    iVar6 = 1;
  }
  else {
                    /* try { // try from 00474ce0 to 00574cf3 has its CatchHandler @ 00475738 */
                    /* try { // try from 00474df8 to 00574e6f has its CatchHandler @ 004746fc */
    if (((MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
      FUN_002ca5f0(&MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrTriangleMeshImmutableCreate");
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
      __cxa_guard_release(&MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
    }
                    /* try { // try from 00474cf4 to 00574d1f has its CatchHandler @ 004746fc */
    if (((MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_00550398;
      uVar4 = DAT_00550390;
      if ((MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
                    /* try { // try from 00474e70 to 00574e83 has its CatchHandler @ 00475728 */
        pcVar2 = &DAT_00550389;
        uVar4 = (ulong)(MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
                    /* try { // try from 00474e84 to 00574eaf has its CatchHandler @ 004746fc */
      }
      __cxa_guard_release(&MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
                    /* try { // try from 00474eb0 to 00574ebf has its CatchHandler @ 00475724 */
    if (((MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
                    /* try { // try from 00474ec0 to 00574f37 has its CatchHandler @ 004746fc */
      MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::
                 calcRPCHash<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>
                           ("MrTriangleMeshImmutableCreate");
      __cxa_guard_release(&MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
                    /* try { // try from 00474d20 to 00574d2f has its CatchHandler @ 00475734 */
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
                    /* try { // try from 00474d30 to 00574da7 has its CatchHandler @ 004746fc */
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::
            CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrTriangleMeshImmutableCreate",uVar7,uVar8,param_2,param_3,param_4,param_5,
                       param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrTriangleMeshImmutableCreate",iVar6);
    }
  }
                    /* try { // try from 00474de8 to 00574df7 has its CatchHandler @ 0047572c */
  return iVar6;
}


// ==== 004755a4  MrTriangleMeshUpdateDataTraced  size=592

/* mr::MrServiceIPCClient::MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client
   const&, MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

int mr::MrServiceIPCClient::MrTriangleMeshUpdateDataTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  char *pcVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
                    /* try { // try from 004755b8 to 005755c7 has its CatchHandler @ 004756dc */
                    /* try { // try from 004755c8 to 0057563f has its CatchHandler @ 004746fc */
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
                    /* catch() { ... } // from try @ 00475640 with catch @ 004756d8 */
                    /* catch() { ... } // from try @ 004755b8 with catch @ 004756dc */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrTriangleMeshUpdateData");
                    /* catch() { ... } // from try @ 00475578 with catch @ 004756e0 */
    iVar6 = 1;
                    /* catch() { ... } // from try @ 004754f0 with catch @ 004756e4 */
  }
  else {
                    /* catch() { ... } // from try @ 00475108 with catch @ 0047570c */
                    /* catch() { ... } // from try @ 004750c8 with catch @ 00475710 */
                    /* catch() { ... } // from try @ 00475040 with catch @ 00475714 */
                    /* catch() { ... } // from try @ 00475000 with catch @ 00475718 */
    if (((MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::nStr & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::nStr), iVar6 != 0)) {
                    /* catch() { ... } // from try @ 00474f78 with catch @ 0047571c */
                    /* catch() { ... } // from try @ 00474f38 with catch @ 00475720 */
                    /* catch() { ... } // from try @ 00474eb0 with catch @ 00475724 */
                    /* catch() { ... } // from try @ 00474e70 with catch @ 00475728 */
                    /* catch() { ... } // from try @ 00474de8 with catch @ 0047572c */
      FUN_002ca5f0(&MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,"MrTriangleMeshUpdateData");
                    /* catch() { ... } // from try @ 00474da8 with catch @ 00475730 */
                    /* catch() { ... } // from try @ 00474d20 with catch @ 00475734 */
                    /* catch() { ... } // from try @ 00474ce0 with catch @ 00475738 */
                    /* catch() { ... } // from try @ 00474c58 with catch @ 0047573c */
                    /* catch() { ... } // from try @ 00474c18 with catch @ 00475740 */
                    /* catch() { ... } // from try @ 00474b90 with catch @ 00475744 */
                    /* catch() { ... } // from try @ 00474b50 with catch @ 00475748 */
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,
                   &MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                    ::nStr,&PTR_LOOP_005089e0);
                    /* catch() { ... } // from try @ 00474ac8 with catch @ 0047574c */
                    /* catch() { ... } // from try @ 00474a88 with catch @ 00475750 */
                    /* catch() { ... } // from try @ 00474a00 with catch @ 00475754 */
      __cxa_guard_release(&MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::nStr);
                    /* catch() { ... } // from try @ 004749c0 with catch @ 00475758 */
    }
                    /* catch() { ... } // from try @ 00474938 with catch @ 0047575c */
                    /* catch() { ... } // from try @ 004748f8 with catch @ 00475768 */
    if (((MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV1 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV1), iVar6 != 0)) {
      pcVar2 = DAT_005503f8;
      uVar4 = DAT_005503f0;
      if ((MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
           ::nStr & 1) == 0) {
        pcVar2 = &DAT_005503e9;
        uVar4 = (ulong)(MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::nStr >> 1);
      }
      MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV1 = 0x1505;
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
                    /* catch() { ... } // from try @ 00474870 with catch @ 004757a0 */
        MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::hashV1 = MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                   ::hashV1 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
                    /* catch() { ... } // from try @ 00474830 with catch @ 004757ac */
      __cxa_guard_release(&MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV1);
    }
    if (((MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
          ::hashV2 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(&MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                     ::hashV2), iVar6 != 0)) {
      MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::hashV2 = reflect::calcRPCHash<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>
                           ("MrTriangleMeshUpdateData");
      __cxa_guard_release(&MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                           ::hashV2);
    }
    uVar3 = *(uint *)(param_1 + 0x10);
                    /* try { // try from 00475640 to 00575653 has its CatchHandler @ 004756d8 */
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00475654 to 0057584f has its CatchHandler @ 004746fc */
                    /* WARNING: Load size is inaccurate */
    puVar1 = &MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
              ::hashV2;
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = &MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                ::hashV1;
    }
    iVar6 = reflect::CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,"MrTriangleMeshUpdateData",
                       uVar7,uVar8,param_2,param_3,param_4,param_5,param_6);
    if (iVar6 == 0) {
                    /* catch() { ... } // from try @ 004754b0 with catch @ 004756e8 */
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrTriangleMeshUpdateData",iVar6);
    }
  }
                    /* catch() { ... } // from try @ 00475428 with catch @ 004756ec */
                    /* catch() { ... } // from try @ 004753e8 with catch @ 004756f0 */
                    /* catch() { ... } // from try @ 00475360 with catch @ 004756f4 */
                    /* catch() { ... } // from try @ 00475320 with catch @ 004756f8 */
                    /* catch() { ... } // from try @ 00475298 with catch @ 004756fc */
                    /* catch() { ... } // from try @ 00475258 with catch @ 00475700 */
                    /* catch() { ... } // from try @ 004751d0 with catch @ 00475704 */
                    /* catch() { ... } // from try @ 00475190 with catch @ 00475708 */
  return iVar6;
}


// ==== 00432534  PlaceNewAnchorDumpsysEvent  size=84

/* OVR::Guardian::PlaceNewAnchorDumpsysEvent::PlaceNewAnchorDumpsysEvent(bool,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >)
    */

void __thiscall
OVR::Guardian::PlaceNewAnchorDumpsysEvent::PlaceNewAnchorDumpsysEvent
          (PlaceNewAnchorDumpsysEvent *this,byte param_1,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 3;
                    /* try { // try from 0043253c to 00532547 has its CatchHandler @ 0043266c */
  *(char **)(this + 0x10) = "PlaceNewAnchor";
                    /* try { // try from 00432548 to 00532587 has its CatchHandler @ 00431d8c */
  this[0x28] = (PlaceNewAnchorDumpsysEvent)(param_1 & 1);
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__PlaceNewAnchorDumpsysEvent_00518a70;
  uVar2 = param_3[1];
  uVar1 = *param_3;
  *(undefined8 *)(this + 0x40) = param_3[2];
  *(undefined8 *)(this + 0x38) = uVar2;
  *(undefined8 *)(this + 0x30) = uVar1;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
  return;
}


// ==== 00400bb8  PlaneTracker  size=24

/* OVR::Guardian::PlaneTracker::PlaneTracker() */

void __thiscall OVR::Guardian::PlaneTracker::PlaneTracker(PlaneTracker *this)

{
                    /* try { // try from 00400bc0 to 00500bcf has its CatchHandler @ 00400c30 */
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__PlaneTrackerInterface_005177e0;
  return;
}


// ==== 0047695c  ProcessEvent  size=120

/* mr::MrServiceIPCClient::ProcessEvent(MrEventDataBuffer&) */

void __thiscall
mr::MrServiceIPCClient::ProcessEvent(MrServiceIPCClient *this,MrEventDataBuffer *param_1)

{
  long *plVar1;
  
                    /* catch() { ... } // from try @ 00476990 with catch @ 00476968 */
  (**(code **)(*(long *)this + 0x40))(this,0);
  if (*(long *)(this + 0x108) != 0) {
                    /* try { // try from 0047698c to 0057698f has its CatchHandler @ 0047699c */
                    /* try { // try from 00476990 to 005769af has its CatchHandler @ 00476968 */
    memcpy(param_1,(void *)(*(long *)(this + 0x100) + 0x10),0x78);
                    /* catch() { ... } // from try @ 0047698c with catch @ 0047699c */
    plVar1 = *(long **)(this + 0x100);
    *(long *)(*plVar1 + 8) = plVar1[1];
    *(long *)plVar1[1] = *plVar1;
    *(long *)(this + 0x108) = *(long *)(this + 0x108) + -1;
    operator_delete(plVar1);
    return;
  }
  return;
}


// ==== 004326ac  ReceivedSpaceSaveDumpsysEvent  size=76

/* OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::ReceivedSpaceSaveDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::ReceivedSpaceSaveDumpsysEvent::ReceivedSpaceSaveDumpsysEvent
          (ReceivedSpaceSaveDumpsysEvent *this,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "ReceivedSpaceSave";
                    /* catch() { ... } // from try @ 00432350 with catch @ 004326c8 */
                    /* catch() { ... } // from try @ 004322d8 with catch @ 004326cc */
                    /* catch() { ... } // from try @ 00432230 with catch @ 004326d0 */
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
                    /* catch() { ... } // from try @ 00431dfc with catch @ 004326d4 */
                    /* catch() { ... } // from try @ 004323b4 with catch @ 004326d8 */
  *(undefined ***)this = &PTR__ReceivedSpaceSaveDumpsysEvent_00518a98;
                    /* catch() { ... } // from try @ 004321a0 with catch @ 004326dc
                       catch() { ... } // from try @ 00432218 with catch @ 004326dc
                       catch() { ... } // from try @ 00432334 with catch @ 004326dc */
  uVar2 = param_2[1];
  uVar1 = *param_2;
                    /* catch() { ... } // from try @ 00431f40 with catch @ 004326e4 */
  *(undefined8 *)(this + 0x38) = param_2[2];
                    /* catch() { ... } // from try @ 004320a4 with catch @ 004326e8 */
  *(undefined8 *)(this + 0x30) = uVar2;
  *(undefined8 *)(this + 0x28) = uVar1;
                    /* catch() { ... } // from try @ 00431ec0 with catch @ 004326ec */
  param_2[1] = 0;
  param_2[2] = 0;
                    /* catch() { ... } // from try @ 00431e54 with catch @ 004326f0 */
  *param_2 = 0;
                    /* catch() { ... } // from try @ 00432030 with catch @ 004326f4 */
  return;
}


// ==== 0046fac0  SerializeRPCRequest<MrFreespaceGuardianEvent>  size=628

/* bool reflect::SerializeRPCRequest<MrFreespaceGuardianEvent>(unsigned int, unsigned int, unsigned
   short, bool, reflect::TelemetryCollection, MrFreespaceGuardianEvent const&,
   reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<MrFreespaceGuardianEvent>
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
  plVar6 = (long *)TypeInfoMgr<MrFreespaceGuardianEvent>::GetTypeInfo();
                    /* try { // try from 0046fb08 to 0056fb0f has its CatchHandler @ 0046fbb0 */
  if (plVar6 == (long *)0x0) {
                    /* try { // try from 0046fd14 to 0056fd17 has its CatchHandler @ 0046fd88 */
                    /* try { // try from 0046fd18 to 0056fdc7 has its CatchHandler @ 0046fbf4 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* try { // try from 0046fb10 to 0056fbeb has its CatchHandler @ 0046fabc */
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
    uVar8 = 1;
  }
  FUN_002f5ff8(param_7,puVar7,uVar8);
  (**(code **)(*plVar6 + 0x28))(plVar6,param_6,param_7);
  puVar1 = *(uint **)(param_7 + 0x18);
                    /* catch() { ... } // from try @ 0046fb08 with catch @ 0046fbb0 */
  for (puVar7 = *(uint **)(param_7 + 0x10); puVar7 != puVar1; puVar7 = puVar7 + 4) {
    if (**(int **)(puVar7 + 2) == -1) {
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
                    /* try { // try from 0046fbf4 to 0056fc6f has its CatchHandler @ 0046fbf4
                       catch() { ... } // from try @ 0046fbf4 with catch @ 0046fbf4
                       catch() { ... } // from try @ 0046fc74 with catch @ 0046fbf4
                       catch() { ... } // from try @ 0046fd18 with catch @ 0046fbf4 */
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
                    /* try { // try from 0046fc70 to 0056fc73 has its CatchHandler @ 0046fd8c */
                    /* try { // try from 0046fc74 to 0056fd13 has its CatchHandler @ 0046fbf4 */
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
    __stack_chk_fail();
  }
  return true;
}


// ==== 00476560  SerializeRPCRequest<mr::MrCompositionLayerGeometryInstanceRequest>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrCompositionLayerGeometryInstanceRequest>(unsigned int,
   unsigned int, unsigned short, bool, reflect::TelemetryCollection,
   mr::MrCompositionLayerGeometryInstanceRequest const&, reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<mr::MrCompositionLayerGeometryInstanceRequest>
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
  
                    /* catch() { ... } // from try @ 00476518 with catch @ 00476574 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_64[0] = param_3;
  local_60 = param_2;
  plVar6 = (long *)mr::MrCompositionLayerGeometryInstanceRequest::GetTypeInfo();
  if (plVar6 == (long *)0x0) {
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
    __stack_chk_fail();
  }
  return true;
}


// ==== 004734e0  SerializeRPCRequest<mr::MrCompositionLayerSetHandsIntensityReq>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrCompositionLayerSetHandsIntensityReq>(unsigned int,
   unsigned int, unsigned short, bool, reflect::TelemetryCollection,
   mr::MrCompositionLayerSetHandsIntensityReq const&, reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<mr::MrCompositionLayerSetHandsIntensityReq>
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
  plVar6 = (long *)mr::MrCompositionLayerSetHandsIntensityReq::GetTypeInfo();
  if (plVar6 == (long *)0x0) {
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
                    /* try { // try from 00473708 to 0057385b has its CatchHandler @ 00473708
                       catch() { ... } // from try @ 00473708 with catch @ 00473708
                       catch() { ... } // from try @ 00473868 with catch @ 00473708
                       catch() { ... } // from try @ 004738a4 with catch @ 00473708 */
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return true;
}


// ==== 00472bc8  SerializeRPCRequest<mr::MrCompositionLayerSetStyleReq>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrCompositionLayerSetStyleReq>(unsigned int, unsigned int,
   unsigned short, bool, reflect::TelemetryCollection, mr::MrCompositionLayerSetStyleReq const&,
   reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<mr::MrCompositionLayerSetStyleReq>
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
  plVar6 = (long *)mr::MrCompositionLayerSetStyleReq::GetTypeInfo();
  if (plVar6 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472ba4 with catch @ 00472c24
                        */
  FUN_002f5ff8(param_7,local_64,2);
  FUN_002f5ff8(param_7,&local_60,4);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472b3c with catch @ 00472c40
                        */
  if (local_64[0] < 2) {
    puVar7 = (uint *)(plVar6 + 3);
    uVar8 = 4;
  }
  else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472afc with catch @ 00472c44
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472abc with catch @ 00472c48
                        */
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
    __stack_chk_fail();
  }
  return true;
}


// ==== 00474100  SerializeRPCRequest<mr::MrCompositionLayerSetUniformsReq>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrCompositionLayerSetUniformsReq>(unsigned int, unsigned
   int, unsigned short, bool, reflect::TelemetryCollection, mr::MrCompositionLayerSetUniformsReq
   const&, reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<mr::MrCompositionLayerSetUniformsReq>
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
  plVar6 = (long *)mr::MrCompositionLayerSetUniformsReq::GetTypeInfo();
  if (plVar6 == (long *)0x0) {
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
    __stack_chk_fail();
  }
  return true;
}


// ==== 0040eba4  SpatialAnchor  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::SpatialAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   XrSpace_T*) */

void __thiscall
OVR::Guardian::SpatialAnchor::SpatialAnchor
          (SpatialAnchor *this,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 in_x7;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 0040ea44 with catch @ 0040ebe8 */
  *(undefined ***)this = &PTR__SpatialAnchor_00517c68;
  *(undefined8 *)(this + 8) = param_4;
  *(undefined2 *)(this + 0x10) = 0;
                    /* catch() { ... } // from try @ 0040e9b4 with catch @ 0040ebf0 */
  *(undefined8 *)(this + 0x1c) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x4c) = 0;
  *(undefined8 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x5c) = 0;
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined8 *)(this + 0x69) = 0;
  *(undefined8 *)(this + 0x61) = 0;
  uVar5 = uRam0000000000541e58;
  uVar4 = _DAT_00541e50;
  *(undefined8 *)(this + 0x90) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = param_2;
  *(undefined8 *)(this + 0xb0) = param_3;
  *(undefined8 *)(this + 0x80) = uVar5;
  *(undefined8 *)(this + 0x78) = uVar4;
                    /* catch() { ... } // from try @ 0040e910 with catch @ 0040ec30 */
  if (4 < (_DAT_00526fa8 & 0xf)) {
    getDebugTypeStr();
    uVar1 = (ulong)(local_60[0] >> 1);
    pvVar3 = (void *)((ulong)local_60 | 1);
    if ((local_60[0] & 1) != 0) {
      uVar1 = local_58;
      pvVar3 = local_50;
    }
                    /* catch() { ... } // from try @ 0040e874 with catch @ 0040ec70 */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                ::channel,5,"Created {} anchor {} with uuid: {}",0x22,pvVar3,uVar1,param_4,in_x7,
               param_2,param_3);
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
                    /* catch() { ... } // from try @ 0040e7d8 with catch @ 0040ecb0 */
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0040ee24  SpatialAnchor  size=472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::SpatialAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   XrSpace_T*, std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>) */

void __thiscall
OVR::Guardian::SpatialAnchor::SpatialAnchor
          (SpatialAnchor *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          long *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  SpatialAnchor *pSVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  SpatialAnchor *pSVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  long local_68;
  
                    /* catch() { ... } // from try @ 0040e430 with catch @ 0040ee30 */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *(undefined ***)this = &PTR__SpatialAnchor_00517c68;
  *(undefined8 *)(this + 8) = param_4;
                    /* catch() { ... } // from try @ 0040e390 with catch @ 0040ee70 */
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x1c) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(long *)(this + 0x30) = *param_5;
  lVar8 = param_5[1];
  *(long *)(this + 0x38) = lVar8;
  if (lVar8 != 0) {
                    /* catch() { ... } // from try @ 0040e2f4 with catch @ 0040eeb0 */
    FUN_00506170(1,lVar8 + 8);
  }
  this[0x70] = (SpatialAnchor)0x0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  uVar7 = uRam0000000000541e58;
  uVar6 = _DAT_00541e50;
  *(undefined8 *)(this + 0xa8) = param_2;
                    /* catch() { ... } // from try @ 0040e25c with catch @ 0040eef0 */
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x80) = uVar7;
  *(undefined8 *)(this + 0x78) = uVar6;
  *(undefined8 *)(this + 0x90) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xb0) = param_3;
  if (*param_5 == 0) {
                    /* catch() { ... } // from try @ 0040deec with catch @ 0040efe0 */
                    /* WARNING: Subroutine does not return */
    arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
              ((CheckFormatter<> *)0x1,"(guardianData) != nullptr",&DAT_00232a58,0);
  }
  if (4 < (_DAT_00526fa8 & 0xf)) {
    getDebugTypeStr();
                    /* catch() { ... } // from try @ 0040e1c4 with catch @ 0040ef30 */
    pSVar1 = this + 0xb0;
    pSVar5 = this + 0xa8;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar1 = this + 0x80;
      pSVar5 = this + 0x78;
    }
    uVar2 = (ulong)(local_80[0] >> 1);
    pvVar4 = (void *)((ulong)local_80 | 1);
    if ((local_80[0] & 1) != 0) {
      uVar2 = local_78;
      pvVar4 = local_70;
    }
                    /* catch() { ... } // from try @ 0040e128 with catch @ 0040ef70 */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                ::channel,5,"Created {}  anchor: {} {} {}",0x1c,pvVar4,uVar2,param_4,param_8,
               *(undefined8 *)pSVar5,*(undefined8 *)pSVar1,*(undefined4 *)*param_5);
    if ((local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
                    /* catch() { ... } // from try @ 0040e0c4 with catch @ 0040efb0 */
                    /* catch() { ... } // from try @ 0040e074 with catch @ 0040efb8 */
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 0040e028 with catch @ 0040efc0 */
                    /* catch() { ... } // from try @ 0040dfd4 with catch @ 0040efc8 */
                    /* catch() { ... } // from try @ 0040df88 with catch @ 0040efd0 */
                    /* catch() { ... } // from try @ 0040df38 with catch @ 0040efd8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040f070  SpatialAnchor  size=504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::SpatialAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   XrSpace_T*, std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>) */

void __thiscall
OVR::Guardian::SpatialAnchor::SpatialAnchor
          (SpatialAnchor *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          long *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  SpatialAnchor *pSVar1;
  SpatialAnchor *pSVar2;
  void *pvVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  long lVar9;
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  *(undefined ***)this = &PTR__SpatialAnchor_00517c68;
  *(undefined8 *)(this + 8) = param_4;
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x1c) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(long *)(this + 0x40) = *param_5;
  lVar9 = param_5[1];
  *(long *)(this + 0x48) = lVar9;
  if (lVar9 != 0) {
    FUN_00506170(1,lVar9 + 8);
  }
  this[0x70] = (SpatialAnchor)0x0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  uVar7 = uRam0000000000541e58;
  uVar6 = _DAT_00541e50;
  *(undefined8 *)(this + 0xa8) = param_2;
                    /* catch() { ... } // from try @ 0040de90 with catch @ 0040f13c */
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
                    /* catch() { ... } // from try @ 0040de50 with catch @ 0040f144 */
  *(undefined8 *)(this + 0x80) = uVar7;
  *(undefined8 *)(this + 0x78) = uVar6;
  *(undefined8 *)(this + 0x90) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xb0) = param_3;
                    /* catch() { ... } // from try @ 0040de0c with catch @ 0040f14c */
  if (*param_5 == 0) {
                    /* try { // try from 0040f254 to 0050f28f has its CatchHandler @ 0040f254
                       catch() { ... } // from try @ 0040f254 with catch @ 0040f254
                       catch() { ... } // from try @ 0040f298 with catch @ 0040f254 */
                    /* WARNING: Subroutine does not return */
    arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
              ((CheckFormatter<> *)0x1,"(surfaceData) != nullptr",&DAT_00232a58,0);
  }
                    /* catch() { ... } // from try @ 0040ddc8 with catch @ 0040f154 */
                    /* catch() { ... } // from try @ 0040dd84 with catch @ 0040f15c */
                    /* catch() { ... } // from try @ 0040dd44 with catch @ 0040f164 */
  if (4 < (_DAT_00526fa8 & 0xf)) {
    getDebugTypeStr();
    lVar9 = *(long *)(this + 0x40);
    pSVar1 = this + 0xa8;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar1 = this + 0x78;
    }
    pSVar2 = this + 0xb0;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar2 = this + 0x80;
    }
    bVar8 = (local_80[0] & 1) != 0;
    pvVar3 = (void *)((ulong)local_80 | 1);
    if (bVar8) {
      pvVar3 = local_70;
    }
    uVar4 = (ulong)(local_80[0] >> 1);
    if (bVar8) {
      uVar4 = local_78;
    }
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                ::channel,5,"Created {} anchor: {} {} {} {} {}",0x21,pvVar3,uVar4,param_4,param_8,
               *(undefined8 *)pSVar1,*(undefined8 *)pSVar2,*param_5,*(undefined4 *)(lVar9 + 4),
               (*(long *)(lVar9 + 0x10) - *(long *)(lVar9 + 8) >> 2) * -0x5555555555555555);
    if ((local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040f2b4  SpatialAnchor  size=480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::SpatialAnchor(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   XrSpace_T*, std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>) */

void __thiscall
OVR::Guardian::SpatialAnchor::SpatialAnchor
          (SpatialAnchor *this,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          long *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  SpatialAnchor *pSVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  SpatialAnchor *pSVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  long lVar9;
  undefined4 *puVar10;
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
                    /* catch() { ... } // from try @ 0040f290 with catch @ 0040f2ec */
  *(undefined ***)this = &PTR__SpatialAnchor_00517c68;
  *(undefined8 *)(this + 8) = param_4;
  *(undefined2 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x1c) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x14) = 0;
                    /* try { // try from 0040f308 to 0050f353 has its CatchHandler @ 0040f308
                       catch() { ... } // from try @ 0040f308 with catch @ 0040f308
                       catch() { ... } // from try @ 0040f358 with catch @ 0040f308 */
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x34) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(long *)(this + 0x50) = *param_5;
  lVar9 = param_5[1];
  *(long *)(this + 0x58) = lVar9;
  if (lVar9 != 0) {
    FUN_00506170(1,lVar9 + 8);
  }
                    /* try { // try from 0040f354 to 0050f357 has its CatchHandler @ 0040f3ec */
                    /* try { // try from 0040f358 to 0050f427 has its CatchHandler @ 0040f308 */
  *(undefined8 *)(this + 0x68) = 0;
  this[0x70] = (SpatialAnchor)0x0;
  *(undefined8 *)(this + 0x60) = 0;
  uVar7 = uRam0000000000541e58;
  uVar6 = _DAT_00541e50;
  *(undefined8 *)(this + 0xa8) = param_2;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x80) = uVar7;
  *(undefined8 *)(this + 0x78) = uVar6;
  *(undefined8 *)(this + 0x90) = 0x3f80000000000000;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xb0) = param_3;
  if (*param_5 == 0) {
                    /* WARNING: Subroutine does not return */
    arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
              ((CheckFormatter<> *)0x1,"(roomEntityData) != nullptr",&DAT_00232a58,0);
  }
  if (4 < (_DAT_00526fa8 & 0xf)) {
    getDebugTypeStr();
    puVar10 = *(undefined4 **)(this + 0x50);
    pSVar1 = this + 0xb0;
    pSVar5 = this + 0xa8;
    if (this[0x70] != (SpatialAnchor)0x0) {
      pSVar1 = this + 0x80;
      pSVar5 = this + 0x78;
    }
                    /* catch() { ... } // from try @ 0040f354 with catch @ 0040f3ec */
    bVar8 = (local_80[0] & 1) != 0;
    pvVar2 = (void *)((ulong)local_80 | 1);
    if (bVar8) {
      pvVar2 = local_70;
    }
    uVar3 = (ulong)(local_80[0] >> 1);
    if (bVar8) {
      uVar3 = local_78;
    }
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)0>>
                ::channel,5,"Created {} room entity: {} {} {} {} {}",0x26,pvVar2,uVar3,param_4,
               param_8,*(undefined8 *)pSVar5,*(undefined8 *)pSVar1,*param_5,*puVar10,
               *(undefined8 *)(puVar10 + 2),*(undefined8 *)(puVar10 + 4));
    if ((local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004200e4  FUN_004200e4  size=92

void FUN_004200e4(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0xd0);
  std::__ndk1::
  __shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
  ::
  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>&>
            ();
  *param_1 = (long)pvVar1 + 0x18;
  param_1[1] = (long)pvVar1;
  return;
}


// ==== 004128b8  SpatialAnchorContainer  size=116

/* OVR::Guardian::SpatialAnchorContainer::SpatialAnchorContainer(int) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::SpatialAnchorContainer
          (SpatialAnchorContainer *this,int param_1)

{
  *(SpatialAnchorContainer **)(this + 0x20) = this + 0x20;
  *(SpatialAnchorContainer **)(this + 0x28) = this + 0x20;
  *(undefined8 *)(this + 0x30) = 0;
  *(long *)(this + 0x38) = (long)param_1;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  this[0x40] = (SpatialAnchorContainer)0x0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined ***)this = &PTR__SpatialAnchorContainer_00517d58;
  *(SpatialAnchorContainer **)(this + 8) = this + 8;
  *(SpatialAnchorContainer **)(this + 0x10) = this + 8;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x98) = 0x3f800000;
  *(undefined8 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 100) = 0x3f800000;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  if (-1 < param_1) {
    return;
  }
  *(undefined8 *)(this + 0x38) = 0x2f;
  return;
}


// ==== 00416f24  SpatialAnchorDiscovery  size=104

/* OVR::Guardian::SpatialAnchorDiscovery::SpatialAnchorDiscovery(OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,
   OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, int,
   gsl::not_null<OVR::Guardian::IGuardianGatekeeperAndSysPropMgr*>) */

void __thiscall
OVR::Guardian::SpatialAnchorDiscovery::SpatialAnchorDiscovery
          (SpatialAnchorDiscovery *this,undefined8 param_2,undefined8 param_3,undefined4 param_4,
          long param_5)

{
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x20) = param_3;
  *(undefined8 *)(this + 8) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x10) = param_2;
  *(undefined ***)this = &PTR__SpatialAnchorDiscovery_00517e60;
  *(undefined4 *)(this + 0x28) = param_4;
  if (param_5 != 0) {
    *(long *)(this + 0x30) = param_5;
    this[0x38] = (SpatialAnchorDiscovery)0x0;
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)(this + 0x80) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x40) = 0;
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x68) = 0;
    *(undefined8 *)(this + 0x60) = 0;
    *(undefined4 *)(this + 0x78) = 0x3f800000;
    *(undefined4 *)(this + 0x88) = 0x38d1b717;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00333afc();
}


// ==== 0041b71c  SpatialAnchorGuardianContainer  size=132

/* OVR::Guardian::SpatialAnchorGuardianContainer::SpatialAnchorGuardianContainer(int) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::SpatialAnchorGuardianContainer
          (SpatialAnchorGuardianContainer *this,int param_1)

{
  int iVar1;
  
  this[0x40] = (SpatialAnchorGuardianContainer)0x0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(SpatialAnchorGuardianContainer **)(this + 0x20) = this + 0x20;
  *(SpatialAnchorGuardianContainer **)(this + 0x28) = this + 0x20;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0x98) = 0x3f800000;
  *(undefined4 *)(this + 0xc0) = 0x3f800000;
  iVar1 = 0x19;
  if (0 < param_1) {
    iVar1 = param_1;
  }
  *(SpatialAnchorGuardianContainer **)(this + 0x10) = this + 8;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__SpatialAnchorGuardianContainer_00517ec8;
  *(SpatialAnchorGuardianContainer **)(this + 8) = this + 8;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined ***)(this + 200) = &PTR__SpatialAnchorGuardianContainer_00518058;
  *(undefined8 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 100) = 0x3f800000;
  *(undefined8 *)(this + 0x30) = 0;
  *(long *)(this + 0x38) = (long)iVar1;
  return;
}


// ==== 00420e50  SpatialAnchorPipeline  size=348

/* OVR::Guardian::SpatialAnchorPipeline::SpatialAnchorPipeline(std::__ndk1::unique_ptr<OVR::Guardian::SpatialAnchorGuardianContainerInterface,
   std::__ndk1::default_delete<OVR::Guardian::SpatialAnchorGuardianContainerInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::SpatialAnchorSurfaceContainerInterface,
   std::__ndk1::default_delete<OVR::Guardian::SpatialAnchorSurfaceContainerInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::RoomEntityContainerInterface,
   std::__ndk1::default_delete<OVR::Guardian::RoomEntityContainerInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::PlaneTrackerInterface,
   std::__ndk1::default_delete<OVR::Guardian::PlaneTrackerInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::SpatialAnchorDiscoveryInterface,
   std::__ndk1::default_delete<OVR::Guardian::SpatialAnchorDiscoveryInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::RoomRealignmentEstimatorInterface,
   std::__ndk1::default_delete<OVR::Guardian::RoomRealignmentEstimatorInterface> >,
   gsl::not_null<OVR::Guardian::IGuardianJSONHelper*>,
   gsl::not_null<OVR::Guardian::IGuardianGatekeeperAndSysPropMgr*>) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::SpatialAnchorPipeline
          (SpatialAnchorPipeline *this,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
          undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,long param_8,long param_9)

{
  GuardianBreadcrumbsHelperImpl *this_00;
  undefined8 uVar1;
  
  this[8] = (SpatialAnchorPipeline)0x0;
  *(undefined ***)this = &PTR_FUN_00518288;
  uVar1 = *param_2;
  *param_2 = 0;
  *(undefined8 *)(this + 0x10) = uVar1;
  uVar1 = *param_3;
  *param_3 = 0;
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = *param_4;
  *param_4 = 0;
  *(undefined8 *)(this + 0x20) = uVar1;
  uVar1 = *param_5;
  *param_5 = 0;
  *(undefined8 *)(this + 0x28) = uVar1;
  uVar1 = *param_6;
  *param_6 = 0;
  *(undefined8 *)(this + 0x30) = uVar1;
  uVar1 = *param_7;
  *param_7 = 0;
  *(undefined8 *)(this + 0x38) = uVar1;
  if (param_8 != 0) {
    *(long *)(this + 0x40) = param_8;
    if (param_9 != 0) {
      *(undefined8 *)(this + 0x58) = 0;
      *(undefined8 *)(this + 0x50) = 0;
      *(long *)(this + 0x48) = param_9;
      *(undefined4 *)(this + 0xac) = 1;
      *(undefined4 *)(this + 0xd8) = 0x3f800000;
      *(undefined8 *)(this + 0xa0) = 0;
      *(undefined2 *)(this + 0xa8) = 0;
      *(undefined8 *)(this + 0x68) = 0;
      *(undefined8 *)(this + 0x60) = 0;
      *(undefined8 *)(this + 0x78) = 0;
      *(undefined8 *)(this + 0x70) = 0;
      *(undefined8 *)(this + 0x88) = 0;
      *(undefined8 *)(this + 0x80) = 0;
      *(undefined8 *)(this + 0x91) = 0;
      *(undefined8 *)(this + 0x89) = 0;
      *(undefined8 *)(this + 0xb8) = 0;
      *(undefined8 *)(this + 0xb0) = 0;
      *(undefined8 *)(this + 200) = 0;
      *(undefined8 *)(this + 0xc0) = 0;
      *(undefined8 *)(this + 0xd0) = 0;
      *(undefined2 *)(this + 0xe0) = 0;
      this[0xe2] = (SpatialAnchorPipeline)0x0;
      *(undefined4 *)(this + 0xe4) = 0;
      if (*(long *)(this + 0x10) == 0) {
                    /* try { // try from 00420f5c to 005210b3 has its CatchHandler @ 00420f5c
                       catch() { ... } // from try @ 00420f5c with catch @ 00420f5c
                       catch() { ... } // from try @ 0042110c with catch @ 00420f5c
                       catch() { ... } // from try @ 004212f0 with catch @ 00420f5c */
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  ((CheckFormatter<> *)0x1,"(guardianContainer_) != nullptr",&DAT_00232a58,0);
      }
      if (*(long *)(this + 0x18) != 0) {
        if (*(long *)(this + 0x30) != 0) {
          this_00 = (GuardianBreadcrumbsHelperImpl *)FUN_002eb988();
          GuardianBreadcrumbsHelperImpl::AddWorkstreamWithConfigs(this_00,"SpatialAnchor",true);
          return;
        }
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  ((CheckFormatter<> *)0x1,"(anchorDiscovery_) != nullptr",&DAT_00232a58,0);
      }
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                ((CheckFormatter<> *)0x1,"(surfaceContainer_) != nullptr",&DAT_00232a58,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00333afc();
}


// ==== 0042b76c  SpatialAnchorSurfaceContainer  size=80

/* OVR::Guardian::SpatialAnchorSurfaceContainer::SpatialAnchorSurfaceContainer(int) */

void __thiscall
OVR::Guardian::SpatialAnchorSurfaceContainer::SpatialAnchorSurfaceContainer
          (SpatialAnchorSurfaceContainer *this,int param_1)

{
  int iVar1;
  
  SpatialAnchorContainer::SpatialAnchorContainer((SpatialAnchorContainer *)this,param_1);
  iVar1 = 0x2f;
  if (0 < param_1) {
    iVar1 = param_1;
  }
  *(undefined ***)(this + 200) = &PTR__SpatialAnchorSurfaceContainer_005185c8;
  *(undefined ***)this = &PTR__SpatialAnchorSurfaceContainer_00518490;
  *(long *)(this + 0x38) = (long)iVar1;
  return;
}


// ==== 004327d4  SpecialEntitiesQueryDumpsysEvent  size=84

/* OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, unsigned long, int) */

void __thiscall
OVR::Guardian::SpecialEntitiesQueryDumpsysEvent::SpecialEntitiesQueryDumpsysEvent
          (SpecialEntitiesQueryDumpsysEvent *this,undefined8 *param_2,undefined8 param_3,
          undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "SpecialEntitiesQuery";
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__SpecialEntitiesQueryDumpsysEvent_00518ac0;
                    /* try { // try from 00432804 to 0053280f has its CatchHandler @ 00432868 */
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(this + 0x38) = param_2[2];
                    /* try { // try from 00432810 to 005328d3 has its CatchHandler @ 00432758 */
  *(undefined8 *)(this + 0x30) = uVar2;
  *(undefined8 *)(this + 0x28) = uVar1;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  *(undefined8 *)(this + 0x40) = param_3;
  *(undefined4 *)(this + 0x48) = param_4;
  return;
}


// ==== 00432c88  SurfaceAnchor  size=32

/* OVR::Guardian::SurfaceAnchor::SurfaceAnchor(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, int) */

void __thiscall
OVR::Guardian::SurfaceAnchor::SurfaceAnchor
          (SurfaceAnchor *this,undefined8 *param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(this + 0x10) = param_2[2];
  *(undefined8 *)(this + 8) = uVar2;
  *(undefined8 *)this = uVar1;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  *(undefined4 *)(this + 0x18) = param_3;
  return;
}


// ==== 004322bc  XRCreateSpatialAnchorFBDumpsysEvent  size=64

/* OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::XRCreateSpatialAnchorFBDumpsysEvent(bool,
   int) */

void __thiscall
OVR::Guardian::XRCreateSpatialAnchorFBDumpsysEvent::XRCreateSpatialAnchorFBDumpsysEvent
          (XRCreateSpatialAnchorFBDumpsysEvent *this,bool param_1,int param_2)

{
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "XRCreateSpatialAnchorFB";
                    /* try { // try from 004322d8 to 005322e3 has its CatchHandler @ 004326cc */
                    /* try { // try from 004322e4 to 00532333 has its CatchHandler @ 00431d8c */
  this[0x28] = (XRCreateSpatialAnchorFBDumpsysEvent)param_1;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__DumpsysEvent_00518a20;
  *(int *)(this + 0x2c) = param_2;
  return;
}


// ==== 004323f8  XRGetSpatialEntityUuidFBDumpsysEvent  size=64

/* OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::XRGetSpatialEntityUuidFBDumpsysEvent(bool,
   int) */

void __thiscall
OVR::Guardian::XRGetSpatialEntityUuidFBDumpsysEvent::XRGetSpatialEntityUuidFBDumpsysEvent
          (XRGetSpatialEntityUuidFBDumpsysEvent *this,bool param_1,int param_2)

{
  *(undefined4 *)(this + 8) = 3;
                    /* try { // try from 00432404 to 0053240f has its CatchHandler @ 00432688 */
  *(char **)(this + 0x10) = "XRGetSpatialEntityUuidFB";
                    /* try { // try from 00432410 to 00532433 has its CatchHandler @ 00431d8c */
  this[0x28] = (XRGetSpatialEntityUuidFBDumpsysEvent)param_1;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__DumpsysEvent_00518a48;
  *(int *)(this + 0x2c) = param_2;
                    /* try { // try from 00432434 to 0053243f has its CatchHandler @ 0043267c */
  return;
}


// ==== 00432108  XRSpatialEntitySaveSpaceFBDumpsysEvent  size=88

/* OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::XRSpatialEntitySaveSpaceFBDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, bool, int) */

void __thiscall
OVR::Guardian::XRSpatialEntitySaveSpaceFBDumpsysEvent::XRSpatialEntitySaveSpaceFBDumpsysEvent
          (XRSpatialEntitySaveSpaceFBDumpsysEvent *this,undefined8 *param_2,byte param_3,
          undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "XRSpatialEntitySaveSpaceFB";
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__XRSpatialEntitySaveSpaceFBDumpsysEvent_005189f8;
                    /* try { // try from 0043213c to 00532147 has its CatchHandler @ 0043265c */
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(this + 0x38) = param_2[2];
  *(undefined8 *)(this + 0x30) = uVar2;
  *(undefined8 *)(this + 0x28) = uVar1;
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
                    /* try { // try from 00432154 to 0053215f has its CatchHandler @ 00432658 */
  this[0x40] = (XRSpatialEntitySaveSpaceFBDumpsysEvent)(param_3 & 1);
  *(undefined4 *)(this + 0x44) = param_4;
  return;
}


// ==== 00423a4c  addBreadcrumbsEventForAnchorSearchFinished  size=1220

/* OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForAnchorSearchFinished(std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > >) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForAnchorSearchFinished
          (SpatialAnchorPipeline *this,long *param_2)

{
  code *pcVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  char *pcVar5;
  byte bVar6;
  __shared_weak_count *p_Var7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  byte local_170 [16];
  void *local_160;
  byte local_158 [16];
  void *local_148;
  char *local_140;
  __shared_weak_count *local_138;
  long *local_130;
  __shared_weak_count *local_128;
  long *local_120;
  __shared_weak_count *local_118;
  undefined8 local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_e0 [16];
  void *local_d0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c8 [16];
  void *local_b8;
  undefined8 *local_b0;
  code *local_a8;
  char *local_a0;
  undefined8 *local_90;
  code *pcStack_88;
  char *local_80;
  code *local_78;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  fmt::v8::vformat(local_c8,"Finished Anchor Search - locatable Anchors:\n",0x2c,0,&local_90);
  local_90 = (undefined8 *)(param_2[1] - *param_2 >> 4);
  pcStack_88 = (code *)0x0;
  fmt::v8::vformat(local_e0,"Finished Anchor Search - {} locatable Anchors: ",0x2f,4,&local_90);
  local_f8 = 0;
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  local_110 = 0;
  local_108 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
  puVar9 = (undefined8 *)*param_2;
  puVar3 = (undefined8 *)param_2[1];
  if (puVar9 != puVar3) {
    puVar10 = puVar9;
    do {
      if (4 < (DAT_00527048 & 0xf)) {
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,5,"{}",2,*puVar9,puVar9[1]);
      }
      local_a8 = FUN_003264c0;
      local_b0 = puVar10;
      fmt::v8::vformat(&local_90,"{}, ",4,0xf,&local_b0);
      pcVar1 = (code *)((ulong)local_90 >> 1 & 0x7f);
      pcVar5 = (char *)((ulong)&local_90 | 1);
      if (((ulong)local_90 & 1) != 0) {
        pcVar1 = pcStack_88;
        pcVar5 = local_80;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_e0,pcVar5,(ulong)pcVar1);
      if (((ulong)local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      (**(code **)(**(long **)(this + 0x10) + 0x68))(&local_120,*(long **)(this + 0x10),puVar9);
      (**(code **)(**(long **)(this + 0x18) + 0x68))(&local_130,*(long **)(this + 0x18),puVar9);
      if (local_120 == (long *)0x0) {
        if (local_130 != (long *)0x0) {
          (**(code **)(*local_130 + 0x30))(&local_140);
          if (local_140 != (char *)0x0) {
            pcStack_88 = FUN_003264c0;
            local_80 = local_140;
            local_78 = FUN_0039a6e8;
            local_90 = puVar10;
            fmt::v8::vformat(&local_b0,"{}, {} - (couch:0, desk:1, wall:4, other:5)\n",0x2c,0xff,
                             &local_90);
            pcVar1 = (code *)((ulong)local_b0 >> 1 & 0x7f);
            pcVar5 = (char *)((ulong)&local_b0 | 1);
            if (((ulong)local_b0 & 1) != 0) {
              pcVar1 = local_a8;
              pcVar5 = local_a0;
            }
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (local_c8,pcVar5,(ulong)pcVar1);
            if (((ulong)local_b0 & 1) != 0) {
              operator_delete(local_a0);
            }
            FUN_002debcc(local_170,puVar9);
            SurfaceAnchor::SurfaceAnchor
                      ((SurfaceAnchor *)&local_90,local_170,*(undefined4 *)local_140);
            if (local_108 < local_100) {
              local_108[2] = local_80;
              local_108[1] = pcStack_88;
              *local_108 = local_90;
              pcStack_88 = (code *)0x0;
              local_80 = (char *)0x0;
              local_90 = (undefined8 *)0x0;
              *(undefined4 *)(local_108 + 3) = local_78._0_4_;
              pvVar2 = local_160;
              local_108 = local_108 + 4;
              bVar6 = local_170[0];
            }
            else {
              std::__ndk1::
              vector<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
              ::__push_back_slow_path<OVR::Guardian::SurfaceAnchor>
                        ((vector<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
                          *)&local_110,(SurfaceAnchor *)&local_90);
              pvVar2 = local_160;
              bVar6 = local_170[0];
              if (((ulong)local_90 & 1) != 0) {
                operator_delete(local_80);
                pvVar2 = local_160;
                bVar6 = local_170[0];
              }
            }
            goto joined_r0x00423dc4;
          }
          goto LAB_00423dd0;
        }
      }
      else {
        (**(code **)(*local_120 + 0x28))(&local_140);
        if (local_140 != (char *)0x0) {
          pcStack_88 = FUN_003264c0;
          local_80 = "Guardian Stationary";
          if (local_140[0x91] != '\0') {
            local_80 = "Guardian Roomscale";
          }
          local_78 = (code *)0x0;
          local_90 = puVar10;
          fmt::v8::vformat(&local_b0,"{}, {}\n",7,0xcf,&local_90);
          pcVar1 = (code *)((ulong)local_b0 >> 1 & 0x7f);
          pcVar5 = (char *)((ulong)&local_b0 | 1);
          if (((ulong)local_b0 & 1) != 0) {
            pcVar1 = local_a8;
            pcVar5 = local_a0;
          }
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (local_c8,pcVar5,(ulong)pcVar1);
          if (((ulong)local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
          FUN_002debcc(local_158,puVar9);
          GuardianAnchor::GuardianAnchor((GuardianAnchor *)&local_90,local_158,local_140[0x91]);
          if (local_f0 < local_e8) {
            local_f0[2] = local_80;
            local_f0[1] = pcStack_88;
            *local_f0 = local_90;
            pcStack_88 = (code *)0x0;
            local_80 = (char *)0x0;
            local_90 = (undefined8 *)0x0;
            *(undefined1 *)(local_f0 + 3) = local_78._0_1_;
            pvVar2 = local_148;
            local_f0 = local_f0 + 4;
            bVar6 = local_158[0];
          }
          else {
            std::__ndk1::
            vector<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
            ::__push_back_slow_path<OVR::Guardian::GuardianAnchor>
                      ((vector<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
                        *)&local_f8,(GuardianAnchor *)&local_90);
            pvVar2 = local_148;
            bVar6 = local_158[0];
            if (((ulong)local_90 & 1) != 0) {
              operator_delete(local_80);
              pvVar2 = local_148;
              bVar6 = local_158[0];
            }
          }
joined_r0x00423dc4:
          if ((bVar6 & 1) != 0) {
            operator_delete(pvVar2);
          }
        }
LAB_00423dd0:
        p_Var7 = local_138;
        if ((local_138 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
        }
      }
      p_Var7 = local_128;
      if ((local_128 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
      }
      p_Var7 = local_118;
      if ((local_118 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
      }
      puVar9 = puVar9 + 2;
      puVar10 = puVar10 + 2;
    } while (puVar3 != puVar9);
  }
  pvVar2 = (void *)((ulong)local_e0 | 1);
  if (((byte)local_e0[0] & 1) != 0) {
    pvVar2 = local_d0;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/SpatialAnchor/SpatialAnchorPipeline.cpp"
               ,&DAT_002184c4,pvVar2);
  FUN_002eb95c(local_c8);
  std::__ndk1::
  __vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>::
  ~__vector_base((__vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
                  *)&local_110);
  std::__ndk1::
  __vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
  ::~__vector_base((__vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
                    *)&local_f8);
  if (((byte)local_e0[0] & 1) != 0) {
    operator_delete(local_d0);
  }
  if (((byte)local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004191bc  addDiscoveredSpatialAnchor  size=160

/* OVR::Guardian::SpatialAnchorDiscovery::addDiscoveredSpatialAnchor(unsigned long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void OVR::Guardian::SpatialAnchorDiscovery::addDiscoveredSpatialAnchor
               (long param_1,ulong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
                    /* try { // try from 004191d4 to 005191df has its CatchHandler @ 0041972c */
  local_38 = *(long *)(lVar2 + 0x28);
  local_50 = param_2;
  local_48 = param_3;
  uStack_40 = param_4;
                    /* try { // try from 004191e0 to 005191ef has its CatchHandler @ 00419724 */
  lVar3 = std::__ndk1::
          __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
          ::find<unsigned_long>
                    ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
                      *)(param_1 + 0x58),&local_50);
  if (lVar3 != 0) {
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
    ::erase((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
             *)(param_1 + 0x58),lVar3);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x48);
  if (puVar1 < *(undefined8 **)(param_1 + 0x50)) {
    puVar1[1] = uStack_40;
    *puVar1 = local_48;
    *(undefined8 **)(param_1 + 0x48) = puVar1 + 2;
  }
  else {
    std::__ndk1::
    vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
    ::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&>
              ((vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                *)(param_1 + 0x40),(Uuid *)&local_48);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041c434  addGuardian  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::addGuardian(long, XrSpace_T*,
   OVR::Pose<float> const&, XrSession_T* const&, OVR::Guardian::GuardianData const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::addGuardian
          (SpatialAnchorGuardianContainer *this,long param_1,XrSpace_T *param_2,Pose *param_3,
          XrSession_T **param_4,GuardianData *param_5)

{
  addGuardian((long)(this + -200),(XrSpace_T *)param_1,param_2,(XrSession_T **)param_3,
              (GuardianData *)param_4);
  return;
}


// ==== 00424ea0  addGuardianAnchorAtHeadPose  size=504

/* OVR::Guardian::SpatialAnchorPipeline::addGuardianAnchorAtHeadPose(XrSession_T* const&,
   XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OVR::Guardian::GuardianData const&) */

void OVR::Guardian::SpatialAnchorPipeline::addGuardianAnchorAtHeadPose
               (undefined8 *param_1_00,long param_1,undefined8 param_2,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  ulong local_90 [2];
  void *local_80;
  undefined4 local_78;
  long *local_68;
  __shared_weak_count *local_60;
  long local_58;
  
                    /* try { // try from 00424eb4 to 00524ecb has its CatchHandler @ 00424f10 */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00424ecc to 00524f2b has its CatchHandler @ 00424e68 */
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  FUN_002ca5f0(local_90,"addGuardianAnchorAtHeadPose");
  uVar3 = FUN_004215cc(uVar1,5,local_90);
  if ((local_90[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 00424eb4 with catch @ 00424f10 */
    operator_delete(local_80);
  }
  if ((uVar3 & 1) != 0) {
    if (4 < (DAT_00527048 & 0xf)) {
      FUN_00333f78(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,5,"{} ",3,"addGuardianAnchorAtHeadPose",0x1b);
    }
    local_80 = (void *)0x0;
    local_78 = 0;
    local_90[1] = 0x3f80000000000000;
    local_90[0] = 0;
    (**(code **)(**(long **)(param_1 + 0x10) + 0x130))
              (&local_68,*(long **)(param_1 + 0x10),param_5,param_4,local_90,param_2,param_6);
    if (local_68 != (long *)0x0) {
      if (4 < (DAT_00527048 & 0xf)) {
        auVar5 = (**(code **)(*local_68 + 0x18))();
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                      ::channel,5,"{} newAnchor uuid: {}",0x15,"addGuardianAnchorAtHeadPose",0x1b,
                     auVar5._0_8_,auVar5._8_8_);
      }
      (**(code **)(*local_68 + 0x28))(param_1_00);
      if ((local_60 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)local_60 + 0x10))(local_60);
        std::__ndk1::__shared_weak_count::__release_weak(local_60);
      }
      goto LAB_00425068;
    }
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_60 + 0x10))(local_60);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
    }
  }
  *param_1_00 = 0;
  param_1_00[1] = 0;
LAB_00425068:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004250f0  addGuardianPlaneAnchorAtRawSpace  size=424

/* OVR::Guardian::SpatialAnchorPipeline::addGuardianPlaneAnchorAtRawSpace(XrSession_T* const&,
   XrSpace_T*, OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   OVR::Guardian::GuardianData const&) */

void OVR::Guardian::SpatialAnchorPipeline::addGuardianPlaneAnchorAtRawSpace
               (undefined8 *param_1_00,long param_1,undefined8 param_2,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined1 auVar6 [16];
  byte local_70;
  undefined7 uStack_6f;
  __shared_weak_count *local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  FUN_002ca5f0(&local_70,"addGuardianPlaneAnchorAtRawSpace");
  uVar3 = FUN_004215cc(uVar1,5,&local_70);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((uVar3 & 1) != 0) {
    (**(code **)(**(long **)(param_1 + 0x10) + 0x138))
              (&local_70,*(long **)(param_1 + 0x10),param_5,param_4,param_2,param_6);
    plVar4 = (long *)CONCAT71(uStack_6f,local_70);
    if (plVar4 != (long *)0x0) {
      if (4 < (DAT_00527048 & 0xf)) {
        auVar6 = (**(code **)(*plVar4 + 0x18))();
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                      ::channel,5,"{} newAnchor uuid: {}",0x15,"addGuardianPlaneAnchorAtRawSpace",
                     0x20,auVar6._0_8_,auVar6._8_8_);
        plVar4 = (long *)CONCAT71(uStack_6f,local_70);
      }
      (**(code **)(*plVar4 + 0x28))(param_1_00);
      if ((local_68 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)local_68 + 0x10))(local_68);
        std::__ndk1::__shared_weak_count::__release_weak(local_68);
      }
      goto LAB_00425268;
    }
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_68 + 0x10))(local_68);
      std::__ndk1::__shared_weak_count::__release_weak(local_68);
    }
  }
  *param_1_00 = 0;
  param_1_00[1] = 0;
LAB_00425268:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041c43c  addGuardianWithPlaneAnchor  size=368

/* OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor(long, XrSpace_T*,
   XrSession_T* const&, OVR::Guardian::GuardianData const&) */

void OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor
               (long param_1,XrSpace_T *param_2,XrSession_T **param_3,GuardianData *param_4)

{
  int iVar1;
  long lVar2;
  __shared_weak_count *this;
  int iVar3;
  long lVar4;
  long *in_x8;
  long *plVar5;
  undefined1 auVar6 [16];
  int *local_90;
  __shared_weak_count *local_88;
  int *local_80;
  __shared_weak_count *local_78;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar1 = *(int *)(param_1 + 0x100) + 1;
  *(int *)(param_1 + 0x100) = iVar1;
  iVar3 = genNextNewUsageTimeId((SpatialAnchorGuardianContainer *)param_1);
  placePlaneAnchor(param_1,param_2,param_3);
  if (*in_x8 != 0) {
    FUN_0041fe34(&local_80,auStack_70);
    auVar6 = (**(code **)(*(long *)*in_x8 + 0x18))();
    *(undefined1 (*) [16])(local_80 + 0x28) = auVar6;
    *local_80 = iVar1;
    local_80[1] = iVar3;
    plVar5 = (long *)*in_x8;
    local_90 = local_80;
    local_88 = local_78;
    if (local_78 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_78 + 8);
    }
    (**(code **)(*plVar5 + 0x50))(plVar5,&local_90);
    this = local_88;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041cb40  addGuardianWithPlaneAnchor  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor(long, XrSpace_T*,
   XrSession_T* const&, OVR::Guardian::GuardianData const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::addGuardianWithPlaneAnchor
          (SpatialAnchorGuardianContainer *this,long param_1,XrSpace_T *param_2,
          XrSession_T **param_3,GuardianData *param_4)

{
  addGuardianWithPlaneAnchor
            ((long)(this + -200),(XrSpace_T *)param_1,(XrSession_T **)param_2,
             (GuardianData *)param_3);
  return;
}


// ==== 004261f4  addSurfaceAnchor  size=352

/* OVR::Guardian::SpatialAnchorPipeline::addSurfaceAnchor(XrSession_T*, XrSpace_T*, XrSpace_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, OVR::Guardian::SurfaceData
   const&) */

void OVR::Guardian::SpatialAnchorPipeline::addSurfaceAnchor
               (undefined8 *param_1_00,long param_1,undefined8 param_2,undefined8 param_3,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  byte local_80;
  undefined7 uStack_7f;
  __shared_weak_count *local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  FUN_002ca5f0(&local_80,"addSurfaceAnchor");
  uVar3 = FUN_004215cc(uVar1,5,&local_80);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((uVar3 & 1) != 0) {
    (**(code **)(**(long **)(param_1 + 0x18) + 0xe0))
              (&local_80,*(long **)(param_1 + 0x18),param_6,param_3,param_5,param_2,param_7);
    if ((long *)CONCAT71(uStack_7f,local_80) != (long *)0x0) {
      (**(code **)(*(long *)CONCAT71(uStack_7f,local_80) + 0x30))(param_1_00);
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)local_78 + 0x10))(local_78);
        std::__ndk1::__shared_weak_count::__release_weak(local_78);
      }
      goto LAB_00426320;
    }
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
  }
  *param_1_00 = 0;
  param_1_00[1] = 0;
LAB_00426320:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00427af8  anchorPipelineBlockingForQuery  size=8

/* OVR::Guardian::SpatialAnchorPipeline::anchorPipelineBlockingForQuery() const */

SpatialAnchorPipeline __thiscall
OVR::Guardian::SpatialAnchorPipeline::anchorPipelineBlockingForQuery(SpatialAnchorPipeline *this)

{
  return this[0xa8];
}


