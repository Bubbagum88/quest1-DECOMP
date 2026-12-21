// rendering-gl part 1 of 6. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0030584c  BoundaryRenderer::ReleaseGlResources  [checklist]
//   00305bb4  BoundaryRenderer::RebuildSegmentMeshes  [checklist]
//   00305da8  BoundaryRenderer::BuildFloorOutlineMesh  [checklist]
//   00305dbc  BoundaryRenderer::ResetSubRenderer  [checklist]
//   00305dc4  BoundaryRenderer::DrawPassA  [checklist]
//   00305e70  BoundaryRenderer::DrawPassB  [checklist]
//   00306134  BoundaryRenderer::SetColorParams  [checklist]
//   003495d0  BoundaryRenderer::Ctor  [checklist]
//   003cc4b0  BoundaryRenderer::SetWallShaders  [checklist]
//   00470000  CallServerRPC<int,MrPlayspaceScanGridSettings>  [symbol]
//   00470d54  CallServerRPC<int,mr::MrPlayspaceScanResponse>  [symbol]
//   0046c8d8  CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>  [symbol]
//   00474640  CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>  [symbol]
//   00474f58  CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>  [symbol]
//   00475870  CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>  [symbol]
//   002cd988  DebugDraw::CreateLineProgram  [checklist]
//   002cda18  DebugDraw::BuildLineMesh  [checklist]
//   002d7c18  DebugText::Init  [checklist]
//   002d7dd8  DebugText::BuildMesh  [checklist]
//   00305744  FloorBuilder::StartThread  [checklist]
//   00305894  FloorBuilder::StopThread  [checklist]
//   00306820  FloorBuilder::ThreadEntry  [checklist]
//   00306860  FloorBuilder::RunLoop  [checklist]
//   00306a2c  FloorBuilder::ComputeFloorMeshIndices  [tag]
//   002dc568  GlProgram__FUN_002dc568  [neighbor]
//   002da778  GlUtil::DrainGlErrors  [checklist]
//   002dc054  GlUtil::CompileProgramWrapper  [checklist]
//   002dc07c  GlUtil::BuildShaderProgram  [checklist]
//   002dc5bc  GlUtil::CompileShader  [checklist]
//   0039e4b4  GlUtil::CompileProgramEs300  [checklist]
//   003c2cd0  GlUtil::CreateSrgbRepeatTexture  [checklist]
//   003c2e00  GlUtil::LoadTextureFromImageBuffer  [checklist]
//   002cb624  Glue::Thunk  [checklist]
//   002e53c8  Glue::ClearRingVector  [checklist]
//   002eb95c  Glue::RegisterSpatialAnchorLogCategory  [checklist]
//   002ecbf4  Glue::StdFunctionTarget  [checklist]
//   002ecdac  Glue::StdFunctionTarget  [checklist]
//   002f4508  Glue::StdFunctionTarget  [checklist]
//   002f6494  Glue::DispatchReflectionEvent  [checklist]
//   002f6578  Glue::StdFunctionTarget  [checklist]
//   002f89e8  Glue::Thunk  [checklist]
//   002ffbbc  Glue::StdFunctionTarget  [checklist]
//   00301c34  Glue::StdFunctionTarget  [checklist]
//   0030c704  Glue::StdFunctionTarget  [checklist]
//   00314be8  Glue::StdFunctionTarget  [checklist]
//   00314e18  Glue::StdFunctionTarget  [checklist]
//   00314f5c  Glue::StdFunctionTarget  [checklist]
//   003150a0  Glue::StdFunctionTarget  [checklist]
//   00328914  Glue::StdFunctionTarget  [checklist]
//   003336b4  Glue::StoreComputedValue  [checklist]
//   00333930  Glue::StdFunctionTarget  [checklist]
//   00333f1c  Glue::StdFunctionTarget  [checklist]
//   00336bf8  Glue::StdFunctionTarget  [checklist]
//   0033ea84  Glue::StdFunctionTarget_PassthroughMgrCallback  [checklist]
//   0033f940  Glue::StdFunctionTarget_OnDemandCallback  [checklist]
//   00341cf8  Glue::Thunk  [checklist]
//   00341f7c  Glue::Thunk  [checklist]
//   003421a4  Glue::Thunk  [checklist]
//   003421f8  Glue::Thunk  [checklist]
//   00342208  Glue::Thunk  [checklist]
//   00342240  Glue::Thunk  [checklist]
//   00342278  Glue::Thunk  [checklist]
//   0034ab84  Glue::DeletingDestructor  [checklist]
//   00352d3c  Glue::Thunk  [checklist]
//   00354850  Glue::Thunk  [checklist]
//   0035eeec  Glue::SerializeGuardianRemoteInfo  [checklist]
//   003619f4  Glue::ServerStateGetter  [checklist]
//   00361a84  Glue::ServerStateDecoder  [checklist]
//   00361cc0  Glue::ServerStateDecoder  [checklist]
//   003620a8  Glue::ServerStateGetter  [checklist]
//   00362138  Glue::ServerStateDecoder  [checklist]
//   0036285c  Glue::ServerStateGetter  [checklist]
//   003628ec  Glue::ServerStateDecoder  [checklist]
//   003631cc  Glue::ServerStateGetter  [checklist]
//   0036325c  Glue::ServerStateDecoder  [checklist]
//   00363498  Glue::ServerStateDecoder  [checklist]
//   00363b10  Glue::ServerStateWriter  [checklist]
//   00363c78  Glue::SerializeGuardianPackageInfo  [checklist]
//   00363ec0  Glue::SerializeGuardianSystemAndMapState  [checklist]
//   003641e8  Glue::ServerStateWriter  [checklist]
//   00364350  Glue::SerializeGuardianParamValues  [checklist]
//   003648c0  Glue::ServerStateWriter  [checklist]
//   00364a28  Glue::SerializeBoundaryTriggerResults  [checklist]
//   003651e0  Glue::ServerStateWriter  [checklist]
//   00365348  Glue::SerializeGuardianDialogInfo  [checklist]
//   00365590  Glue::SerializeGuardianSurfaceData  [checklist]
//   0036fa28  Glue::Thunk  [checklist]
//   0036fbec  Glue::Thunk  [checklist]
//   00370ee0  Glue::StdFunctionTarget  [checklist]
//   00370f70  Glue::StdFunctionTarget  [checklist]
//   00370fcc  Glue::StdFunctionTarget  [checklist]
//   003730ac  Glue::StdFunctionTarget  [checklist]
//   00373198  Glue::StdFunctionTarget  [checklist]
//   003733ec  Glue::StdFunctionTarget  [checklist]
//   0037347c  Glue::StdFunctionTarget  [checklist]
//   0037350c  Glue::StdFunctionTarget  [checklist]
//   003768b4  Glue::StdFunctionTarget  [checklist]
//   0037a084  Glue::Thunk  [checklist]
//   0037a0dc  Glue::Thunk  [checklist]
//   0037a240  Glue::Thunk  [checklist]
//   00382cb0  Glue::Thunk  [checklist]
//   00383370  Glue::Thunk  [checklist]
//   00386638  Glue::Thunk  [checklist]
//   00386984  Glue::Thunk  [checklist]
//   0038a86c  Glue::Thunk  [checklist]
//   0039a538  Glue::StdFunctionTarget  [checklist]
//   003a2000  Glue::RegisterTypeInternalSpacesState  [checklist]
//   003a2a08  Glue::RegisterTypeForceShowGuardianEventData  [checklist]
//   003a2d1c  Glue::RegisterTypeUpdateStateSpaceRequest  [checklist]
//   003a3000  Glue::RegisterTypeSetGuardianSystemStateRequest  [checklist]
//   003b6bd4  Glue::IpcTypeHash  [checklist]
//   003b74bc  Glue::IpcTypeHash  [checklist]
//   003b7510  Glue::CallServerRpcStub  [checklist]
//   003b78c0  Glue::SerializeRpcRequest  [checklist]
//   003b7da4  Glue::IpcTypeHash  [checklist]
//   003b7df8  Glue::CallServerRpcStub  [checklist]
//   003b81a8  Glue::SerializeRpcRequest  [checklist]
//   003b868c  Glue::IpcTypeHash  [checklist]
//   003b86e0  Glue::CallServerRpcStub  [checklist]
//   003b8a90  Glue::SerializeRpcRequest  [checklist]
//   003ba840  Glue::StdFunctionTarget_HandlerLambda  [checklist]
//   003bac80  Glue::StdFunctionTarget_Lambda3  [checklist]
//   003bb07c  Glue::StdFunctionTarget_Lambda4  [checklist]
//   003bb498  Glue::StdFunctionTarget_Lambda5  [checklist]
//   003bb540  Glue::ForwardTwoValuesThunk  [checklist]
//   003bb5a0  Glue::StdFunctionTarget_SetCurrentUserLambda6  [checklist]
//   003bb648  Glue::StdFunctionTarget_SyncSystemStateLambda7  [checklist]

// ==== 0030584c  FUN_0030584c  size=72

void FUN_0030584c(long param_1)

{
  FUN_002dc970(param_1 + 0x8a4);
  FUN_002dc970(param_1 + 0x99c);
  FUN_002dc970(param_1 + 0xa94);
  FUN_002dc970(param_1 + 0xb8c);
  FUN_002dc970(param_1 + 0xc84);
  FUN_00305894(param_1 + 0x7e0);
  return;
}


// ==== 00305bb4  FUN_00305bb4  size=348

void FUN_00305bb4(long param_1,long param_2,long *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  if (*(char *)(param_2 + 0xc47e) == '\0') {
    puVar2 = *(undefined8 **)(param_1 + 0x620);
    puVar1 = *(undefined8 **)(param_1 + 0x628);
    *(undefined1 *)(param_1 + 0xd7c) = 0;
    while (puVar1 != puVar2) {
      puVar1 = puVar1 + -0x2f;
      (**(code **)*puVar1)(puVar1);
    }
    puVar3 = *(undefined8 **)(param_1 + 0x638);
    puVar1 = *(undefined8 **)(param_1 + 0x640);
    *(undefined8 **)(param_1 + 0x628) = puVar2;
    while (puVar1 != puVar3) {
      puVar1 = puVar1 + -0x31;
      (**(code **)*puVar1)(puVar1);
    }
    *(undefined8 **)(param_1 + 0x640) = puVar3;
  }
  else {
    *(undefined1 *)(param_1 + 0xd7c) = 1;
  }
  FUN_00305d10(param_1 + 0x638,(param_3[1] - *param_3 >> 3) * -0x5555555555555555);
  if (0 < (int)((ulong)(param_3[1] - *param_3) >> 3) * -0x55555555) {
    lVar4 = 0;
    lVar5 = 0;
    lVar6 = 0;
    do {
      FUN_002e7ff4(*(undefined4 *)(param_1 + 0x8a0),*(long *)(param_1 + 0x638) + lVar4,
                   param_1 + 0xc84,0);
      FUN_002e8034(*(long *)(param_1 + 0x638) + lVar4,*param_3 + lVar5,param_2);
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 0x18;
      lVar4 = lVar4 + 0x188;
    } while (lVar6 < (int)((ulong)(param_3[1] - *param_3) >> 3) * -0x55555555);
  }
  return;
}


// ==== 00305da8  FUN_00305da8  size=20

void FUN_00305da8(long param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_002e8034(param_1 + 0x650,param_3,param_2);
  return;
}


// ==== 00305dbc  FUN_00305dbc  size=8

void FUN_00305dbc(long param_1)

{
  FUN_0030882c(param_1 + 0x160);
  return;
}


// ==== 00305dc4  FUN_00305dc4  size=172

void FUN_00305dc4(long param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                 undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = FUN_00308cec(param_1 + 0x160);
  if (((uVar1 & 1) != 0) && (*(char *)(param_3 + 0xc482) != '\0')) {
    uVar2 = *(undefined8 *)((long)param_2 + 0x1c);
    uVar4 = param_2[1];
    uVar3 = *param_2;
    uVar6 = param_2[3];
    uVar5 = param_2[2];
    *(undefined8 *)(param_1 + 0x474) = *(undefined8 *)((long)param_2 + 0x24);
    *(undefined8 *)(param_1 + 0x46c) = uVar2;
    *(undefined8 *)(param_1 + 0x468) = uVar6;
    *(undefined8 *)(param_1 + 0x460) = uVar5;
    *(undefined8 *)(param_1 + 0x458) = uVar4;
    *(undefined8 *)(param_1 + 0x450) = uVar3;
    FUN_00309048(param_1 + 0x2e0,param_3,param_4,param_5,param_6,param_7);
    return;
  }
  return;
}


// ==== 00305e70  FUN_00305e70  size=220

void FUN_00305e70(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 undefined8 *param_5,long param_6,undefined8 param_7,undefined4 param_8,
                 undefined4 param_9,undefined8 param_10)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = FUN_00308cec(param_4 + 0x160);
  if (((uVar1 & 1) != 0) && (*(char *)(param_6 + 0xc482) != '\0')) {
    uVar2 = *(undefined8 *)((long)param_5 + 0x1c);
    uVar4 = param_5[1];
    uVar3 = *param_5;
    uVar6 = param_5[3];
    uVar5 = param_5[2];
    *(undefined8 *)(param_4 + 0x614) = *(undefined8 *)((long)param_5 + 0x24);
    *(undefined8 *)(param_4 + 0x60c) = uVar2;
    *(undefined8 *)(param_4 + 0x608) = uVar6;
    *(undefined8 *)(param_4 + 0x600) = uVar5;
    *(undefined8 *)(param_4 + 0x5f8) = uVar4;
    *(undefined8 *)(param_4 + 0x5f0) = uVar3;
    FUN_00309278(param_1,param_2,param_3,param_4 + 0x480,param_6,param_7,param_8,param_9,param_10);
    return;
  }
  return;
}


// ==== 00306134  FUN_00306134  size=140

void FUN_00306134(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_2 + 0xc41c);
  uVar4 = *(undefined8 *)(param_2 + 0xc414);
  *(undefined8 *)(param_1 + 0x7bc) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x7b4) = 0;
  *(undefined4 *)(param_1 + 0x7cc) = uVar1;
  *(undefined8 *)(param_1 + 0x7c4) = uVar4;
  *(undefined1 *)(param_1 + 0x7b1) = 1;
  FUN_002e8a30(param_1 + 0x650);
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003495d0  FUN_003495d0  size=1440

void FUN_003495d0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined4 uStack_18ac8;
  undefined8 uStack_18ac4;
  undefined8 uStack_18abc;
  undefined1 auStack_186b4 [49164];
  undefined8 local_c6a8;
  undefined4 local_c6a0;
  undefined4 local_c69c;
  undefined5 local_c698;
  undefined3 uStack_c693;
  undefined4 local_c690;
  undefined1 uStack_c68c;
  char local_c670;
  undefined1 local_c66c;
  char local_c650;
  undefined8 local_c64c;
  undefined8 local_c644;
  undefined4 local_c63c;
  undefined8 local_c638;
  undefined8 uStack_c630;
  undefined8 local_c628;
  undefined8 uStack_c620;
  undefined4 local_c618;
  undefined1 local_c610;
  undefined8 local_c5f4;
  undefined4 local_c5ec;
  void *local_c5d8;
  void *local_c5d0;
  undefined8 uStack_c5c8;
  undefined4 local_c5c0;
  undefined8 local_c5b8 [15];
  undefined8 local_c53c;
  undefined8 uStack_c534;
  undefined8 uStack_c52c;
  undefined8 uStack_c524;
  undefined8 uStack_c51c;
  undefined8 uStack_c514;
  undefined8 local_c508;
  undefined8 local_c500;
  undefined8 uStack_c4f8;
  undefined5 uStack_c4e8;
  undefined3 local_c4e3;
  undefined5 uStack_c4e0;
  undefined8 local_c4d8;
  undefined8 uStack_c4d0;
  undefined8 uStack_c4c8;
  undefined8 uStack_c4c0;
  undefined8 local_c4b8;
  undefined8 uStack_c4b0;
  undefined4 local_c4a8;
  undefined4 local_c4a4;
  undefined4 local_c49c;
  undefined1 auStack_c498 [50204];
  undefined8 local_7c;
  undefined4 local_74;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0050e018;
  *(undefined4 *)(param_1 + 3) = 0;
  FUN_00349d18(param_1 + 4);
  FUN_00349f40(param_1 + 0x1b5);
  FUN_00349f40(param_1 + 0x23e);
  param_1[0x2c7] = 0;
  FUN_00349fd8(param_1 + 0x2c8);
  FUN_002f829c(param_1 + 0x2f0);
  puVar2 = param_1 + 0x324;
  param_1[0x31c] = 0;
  param_1[0x2f0] = &PTR_FUN_005093f0;
  FUN_0034a050(puVar2);
  param_1[0x34b1] = 0;
  *(undefined4 *)(param_1 + 0x34b8) = 0;
  param_1[0x34bc] = 0;
  param_1[0x34ce] = 0;
  *(undefined1 *)((long)param_1 + 0x1a6f9) = 0;
  *(undefined8 *)((long)param_1 + 0x1a6fc) = 0;
  lVar7 = 0x1a708;
  param_1[0x34ba] = 0;
  param_1[0x34b9] = 0;
  do {
    puVar6 = (undefined8 *)((long)param_1 + lVar7);
    puVar6[4] = 0;
    puVar6[1] = 0;
    *puVar6 = 0;
    puVar6[3] = 0;
    puVar6[2] = 0;
    *(undefined8 *)((long)puVar6 + 0x2c) = 0x81a500008c43;
    puVar6[8] = 0x22;
    puVar6[7] = 0x21;
    *(undefined4 *)(puVar6 + 9) = 2;
    lVar7 = lVar7 + 0x50;
  } while (puVar6 + 10 != param_1 + 0x34f5);
  *(undefined4 *)(param_1 + 0x34f5) = 2;
  *(undefined1 *)((long)param_1 + 0x1a7ac) = 0;
  param_1[0x34fb] = 0;
  *(undefined1 *)(param_1 + 0x34fc) = 0;
  param_1[0x34fd] = 0;
  param_1[0x3503] = 0;
  *(undefined1 *)(param_1 + 0x34fa) = 0;
  param_1[0x34f7] = 0;
  param_1[0x34f6] = 0;
  param_1[0x34f9] = 0;
  param_1[0x34f8] = 0;
  auVar8 = NEON_fmov(0xbf800000,4);
  param_1[0x3504] = 0xffffffffbf800000;
  param_1[0x3506] = auVar8._8_8_;
  param_1[0x3505] = auVar8._0_8_;
  *(undefined4 *)(param_1 + 0x350a) = 0;
  param_1[0x3509] = 0;
  param_1[0x3508] = 0;
  param_1[0x3507] = 0;
  *(undefined8 *)((long)param_1 + 0x1a854) = 4;
  param_1[0x350e] = 0xff7fffffff7fffff;
  *(undefined4 *)((long)param_1 + 0x1a85c) = 0;
  param_1[0x350d] = 0xff7fffff7f7fffff;
  param_1[0x350c] = 0x7f7fffff7f7fffff;
  param_1[0x350f] = 0;
  *(undefined4 *)(param_1 + 0x3510) = 0;
  param_1[0x3511] = 0;
  *(undefined4 *)(param_1 + 0x3512) = 0;
  *(undefined4 *)(param_1 + 0x3515) = 0;
  param_1[0x3514] = 0;
  param_1[0x3513] = 0;
  param_1[0x3517] = 0;
  param_1[0x3516] = 0;
  param_1[0x3519] = 0;
  param_1[0x3518] = 0;
  param_1[0x351b] = 0;
  param_1[0x351a] = 0;
  param_1[0x351d] = 0;
  param_1[0x351c] = 0;
  param_1[0x351f] = 0;
  param_1[0x351e] = 0;
  *(undefined8 *)((long)param_1 + 0x1a906) = 0;
  *(undefined8 *)((long)param_1 + 0x1a8fe) = 0;
  *(undefined1 *)((long)param_1 + 0x1a924) = 1;
  param_1[0x3522] = 0x28000000400;
  *(undefined4 *)(param_1 + 0x3523) = 0;
  *(undefined1 *)((long)param_1 + 0x1a934) = 0;
  *(undefined4 *)(param_1 + 0x834a) = 0;
  param_1[0x8349] = 0;
  param_1[0x8348] = 0;
  param_1[1] = param_2;
  param_1[2] = param_3;
  *(undefined4 *)(param_1 + 3) = param_4;
  param_1[0x31c] = param_8;
  param_1[0x31d] = param_9;
  param_1[0x31e] = param_10;
  param_1[799] = param_11;
  param_1[0x321] = param_12;
  param_1[800] = param_13;
  puVar6 = operator_new(0x88);
  *(undefined4 *)(puVar6 + 5) = 0x3f800000;
  puVar6[2] = 0;
  puVar6[1] = 0;
  puVar6[4] = 0;
  puVar6[3] = 0;
  puVar6[10] = 0;
  *(undefined4 *)((long)puVar6 + 0x4c) = 0;
  puVar6[0xe] = 0;
  puVar6[0xf] = 0;
  puVar6[0xd] = 0;
  *puVar6 = &PTR_FUN_00514718;
  param_1[0x323] = puVar6;
  uVar4 = (**(code **)(*param_9 + 0x58))(param_9,0x1c);
  uVar5 = (**(code **)(*(long *)param_1[0x31d] + 0x58))((long *)param_1[0x31d],0x1d);
  *(undefined4 *)(param_1 + 0x34bb) = 0;
  *(undefined4 *)((long)param_1 + 0x1a5da) = 0;
  uStack_18abc = 0;
  uStack_18ac4 = 0;
  memset(auStack_186b4,0,0xc018);
  local_c670 = '\0';
  local_c66c = 0;
  local_c650 = '\0';
  local_c69c = 0x3f800000;
  local_c698 = 0;
  uStack_c693 = 0;
  local_c690 = 0;
  uStack_c68c = 0;
  local_c644 = 0xffffffff00000000;
  local_c64c = (ulong)local_c64c._7_1_ << 0x38;
  uStack_c630 = 0;
  local_c638 = 0;
  uStack_c620 = 0;
  local_c628 = 0;
  local_c618 = 0x3f800000;
  local_c5f4 = 0;
  local_c5ec = 0;
  local_c5d8 = (void *)0x0;
  uStack_c5c8 = 0;
  local_c5d0 = (void *)0x0;
  lVar7 = 0;
  do {
    lVar1 = lVar7 + 0x20;
    *(undefined8 *)((long)local_c5b8 + lVar7) = 0;
    *(undefined8 *)((long)local_c5b8 + lVar7 + 8) = 0;
    *(undefined8 *)((long)local_c5b8 + lVar7 + 0x10) = 0;
    lVar7 = lVar1;
  } while (lVar1 != 0x60);
  uStack_c4e0 = 0;
  uStack_c4e8 = 0;
  local_c4e3 = 0;
  uStack_c4d0 = 0;
  local_c4d8 = 0;
  uStack_c4c0 = 0;
  uStack_c4c8 = 0;
  uStack_c4b0 = 0;
  local_c4b8 = 0;
  local_c4a8 = 0;
  uStack_c534 = 0;
  local_c53c = 0;
  uStack_c524 = 0;
  uStack_c52c = 0;
  FUN_0034a1b0(puVar2,&uStack_18ac8);
  uStack_18ac8 = 0xffffffff;
  memset(auStack_c498,0,0xc428);
  memset((void *)((ulong)&uStack_18ac8 | 4),0,0xc41c);
  local_c6a8 = local_7c;
  local_c6a0 = local_74;
  local_c69c = 0x3f800000;
  local_c698 = 0;
  uStack_c693 = 0;
  local_c690 = 0;
  if (local_c670 != '\0') {
    local_c670 = '\0';
  }
  if (local_c650 != '\0') {
    local_c650 = '\0';
  }
  local_c644 = 0xffffffff00000000;
  local_c5b8[0xe] = NEON_fmov(0x3f800000,4);
  local_c64c = 0;
  local_c5b8[0xd] = 0;
  local_c5b8[0xc] = 0;
  auVar8 = NEON_fmov(0x3f800000,4);
  uStack_c534 = auVar8._8_8_;
  local_c53c = auVar8._0_8_;
  uStack_c514 = 0;
  uStack_c51c = 0;
  local_c508 = 0;
  uStack_c4f8 = 0;
  local_c500 = 0;
  local_c4a4 = 0;
  local_c49c = 0;
  local_c610 = 0;
  local_c63c = 0xffffffff;
  local_c5c0 = 0xffffffff;
  uStack_c52c = local_c53c;
  uStack_c524 = uStack_c534;
  FUN_00345b80(puVar2,&uStack_18ac8);
  if ((uVar5 & (uVar4 ^ 1) & 1) != 0) {
    FUN_00344b08(param_1,param_6,param_7);
    FUN_003456b8(param_1,param_5);
  }
  param_1[0x3525] = 0;
  *(undefined4 *)(param_1 + 0x3526) = 0;
  if (local_c5d8 != (void *)0x0) {
    local_c5d0 = local_c5d8;
    operator_delete(local_c5d8);
  }
  FUN_0034b364(&local_c638);
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cc4b0  FUN_003cc4b0  size=216

void FUN_003cc4b0(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auStack_130 [248];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar2 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(param_1 + 0x16c) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x164) = 0x3f8000003c000000;
  *(long *)(param_1 + 0x17c) = auVar2._8_8_;
  *(long *)(param_1 + 0x174) = auVar2._0_8_;
  FUN_002dc054(auStack_130,
               "\nattribute vec3         Position;\nattribute vec2         TexCoord;\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nuniform sampler2D      Texture0;\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nuniform lowp vec4      UniformColor1;\nuniform lowp vec4      UniformColor2;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform lowp vec2      UniformValues; // crosshairValue, maxWallheight\nuniform highp vec4     RemotePos1;\nuniform highp vec4     RemotePos2;\nuniform highp vec4     RemotePos3;\n\n#define RADIUS1        0.2\n#define RADIUS2        0.22\n#define RADIUS3        0.4\n#define RADIUS4        0.45\n#define HEIGHT_FADE_FINAL    0.2\n#define HEIGHT_FADE_INITIAL    10.0\n\nfloat linstep(float edge0, float edge1, float x) {\n    if (edge1 <= edge0) {\n        return 0.0;\n    }\n    return clamp((x - edge0) / (edge1 - edge0), 0.0, 1.0);\n}\n\nvoid main()\n{\n    // len is the distance, in world units (meters), from the guardian surface to the nearest\n    // controller or the headset.\n    highp float len1 = distance(oWorldPos.xyz, RemotePos1.xyz);\n    highp float len2 = distance(oWorldPos.xyz, RemotePos2.xyz);\n    highp float len3 = distance(oWorldPos.xyz, RemotePos3.xyz);\n    highp float len = min(min(len1, len2), len3);\n\n    // Procedurally fade the grid edges.\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy));\n    highp float minAlpha = linstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y));\n    highp float maxAlpha = linstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y));\n\n    highp float wallLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) *\n        max(minAlpha, maxAlpha);\n\n    // Fade out more at the bounds of the crosses as they grow towards each other.\n    highp float lent = distance(vec2(0.0), fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float crossDelta = length(fwidth(lent));\n    lowp float crosshairValue = UniformVal..." /* TRUNCATED STRING LITERAL */
               ,&PTR_s_UniformColor1_00526e58,7,300,1);
  memcpy((void *)(param_1 + 0x184),auStack_130,0xf8);
  FUN_002dc054(auStack_130,
               "\nattribute vec3         Position;\nattribute vec2         TexCoord;\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nuniform lowp vec4      UniformColor1;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform highp vec4     RemotePos1;\nuniform highp vec4     RemotePos2;\nuniform highp vec4     RemotePos3;\n\n#define RADIUS1        0.2\n#define RADIUS2        0.22\n#define RADIUS3        0.4\n#define RADIUS4        0.45\n#define HEIGHT_FADE    0.2\n\nvoid main()\n{\n    highp float lent = distance(vec2(0.0), fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float len1 = distance(oWorldPos.xyz, RemotePos1.xyz);\n    highp float len2 = distance(oWorldPos.xyz, RemotePos2.xyz);\n    highp float len3 = distance(oWorldPos.xyz, RemotePos3.xyz);\n    highp float len = min(min(len1, len2), len3);\n    highp float globalFade = UniformColor1.w * 2.0;\n    highp float crossThreshold = UniformColor1.w / 1.5;\n    highp float crossScale = lent <= crossThreshold ? 1.0 : 0.0;\n    highp float redScale = 0.0;\n\n    if (len <= RADIUS3) {\n        redScale = 1.0;\n    } else if (len > RADIUS3 && len < RADIUS4) {\n        redScale = 1.0 - ((len - RADIUS3) / (RADIUS4 - RADIUS3));\n    } else if (len >= RADIUS4) {\n        redScale = 0.0;\n    }\n\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n    highp float wallLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n\n    highp vec4 red = vec4(1.0, 1.0, 1.0, wallLineAlpha) * vec4( 1.0, 0.0, 0.0, globalFade );\n    highp vec4 normal = vec4(1.0, 1.0, 1.0, wallLineAlpha) * vec4( UniformColor1.xyz, globalFade );\n    gl_FragColor = normal + (red - normal) * redScale;\n\n    if (len > RADIUS1 && len < RADIUS2) {\n        gl_FragColor = ..." /* TRUNCATED STRING LITERAL */
               ,&PTR_s_UniformColor1_00526ec8,5,300,1);
  memcpy((void *)(param_1 + 0x27c),auStack_130,0xf8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00470000  CallServerRPC<int,MrPlayspaceScanGridSettings>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<int, MrPlayspaceScanGridSettings>(unsigned
   int, unsigned int, unsigned short, char const*, unsigned long, unsigned long, int const&,
   MrPlayspaceScanGridSettings&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
    */

undefined4 __thiscall
reflect::CallServerRPC<int,MrPlayspaceScanGridSettings>
          (undefined4 param_1_00,undefined4 param_1,uint param_2,undefined8 param_4_00,ulong param_4
          ,ulong param_5,undefined8 param_6,undefined8 param_8_00,int param_8,undefined8 param_10,
          char param_11)

{
  long lVar1;
  undefined **ppuVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0046ffd0 with catch @ 0047004c */
  lVar6 = TypeInfoMgr<MrPlayspaceScanGridSettings>::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((CallServerRPC<int,MrPlayspaceScanGridSettings>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<int,MrPlayspaceScanGridSettings>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<int,MrPlayspaceScanGridSettings>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
                    /* catch() { ... } // from try @ 00470294 with catch @ 00470318 */
    __cxa_guard_release(&CallServerRPC<int,MrPlayspaceScanGridSettings>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
                    /* catch() { ... } // from try @ 0046fee8 with catch @ 00470084 */
  if (((CallServerRPC<int,MrPlayspaceScanGridSettings>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<int,MrPlayspaceScanGridSettings>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
    CallServerRPC<int,MrPlayspaceScanGridSettings>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<int,MrPlayspaceScanGridSettings>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
                    /* try { // try from 00470354 to 005703c7 has its CatchHandler @ 00470354
                       catch() { ... } // from try @ 00470354 with catch @ 00470354
                       catch() { ... } // from try @ 004703dc with catch @ 00470354 */
    __cxa_guard_release(&CallServerRPC<int,MrPlayspaceScanGridSettings>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<int,MrPlayspaceScanGridSettings>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_0047028c;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_00470118;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else if ((param_8 == 0) ||
          (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
           ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
            (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
    if (param_11 == '\0') {
      ipc_GetCurrentCallId(param_5 ^ param_4);
      iVar5 = 3;
    }
    else {
      iVar5 = 3;
    }
  }
  else {
LAB_00470118:
    iVar5 = 0;
  }
  local_20f8 = 0;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100 = &PTR_FUN_0050f218;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_20a0 = (void *)0x0;
  bVar3 = SerializeRPCRequest<int>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<int,MrPlayspaceScanGridSettings>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<int,MrPlayspaceScanGridSettings>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,MrPlayspaceScanGridSettings&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
        uVar4 = ReadResponse<MrPlayspaceScanGridSettings>
                          (param_1_00,param_2,iVar5,param_4_00,param_4,param_5,uVar8);
      }
                    /* try { // try from 00470250 to 00570293 has its CatchHandler @ 00470250
                       catch() { ... } // from try @ 00470250 with catch @ 00470250
                       catch() { ... } // from try @ 004702a0 with catch @ 00470250 */
      local_2088 = &PTR_FUN_0050afe8;
      ppuVar2 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (ppuVar2 = local_2088, local_80 != (undefined1 *)0x0)) {
        local_2088 = &PTR_FUN_0050afe8;
        operator_delete__(local_80);
        ppuVar2 = local_2088;
      }
    }
    else {
      uVar7 = ipc_CallServerOneWayRPC(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar4 = 0;
      ppuVar2 = local_2088;
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
    }
  }
  else {
    uVar4 = 2;
    ppuVar2 = local_2088;
  }
  local_2088 = ppuVar2;
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_0047028c:
                    /* try { // try from 00470294 to 0057029f has its CatchHandler @ 00470318 */
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 004702a0 to 00570353 has its CatchHandler @ 00470250 */
  return uVar4;
}


// ==== 00470d54  CallServerRPC<int,mr::MrPlayspaceScanResponse>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<int, mr::MrPlayspaceScanResponse>(unsigned
   int, unsigned int, unsigned short, char const*, unsigned long, unsigned long, int const&,
   mr::MrPlayspaceScanResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
    */

undefined4 __thiscall
reflect::CallServerRPC<int,mr::MrPlayspaceScanResponse>
          (undefined4 param_1_00,undefined4 param_1,uint param_2,undefined8 param_4_00,ulong param_4
          ,ulong param_5,undefined8 param_6,undefined8 param_8_00,int param_8,undefined8 param_10,
          char param_11)

{
  long lVar1;
  undefined **ppuVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar6 = mr::MrPlayspaceScanResponse::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((CallServerRPC<int,mr::MrPlayspaceScanResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<int,mr::MrPlayspaceScanResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<int,mr::MrPlayspaceScanResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
    __cxa_guard_release(&CallServerRPC<int,mr::MrPlayspaceScanResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
  if (((CallServerRPC<int,mr::MrPlayspaceScanResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<int,mr::MrPlayspaceScanResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
    CallServerRPC<int,mr::MrPlayspaceScanResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<int,mr::MrPlayspaceScanResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<int,mr::MrPlayspaceScanResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<int,mr::MrPlayspaceScanResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_00470fe0;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_00470e6c;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else if ((param_8 == 0) ||
          (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
           ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
            (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
    if (param_11 == '\0') {
      ipc_GetCurrentCallId(param_5 ^ param_4);
      iVar5 = 3;
    }
    else {
      iVar5 = 3;
    }
  }
  else {
LAB_00470e6c:
    iVar5 = 0;
  }
  local_20f8 = 0;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100 = &PTR_FUN_0050f218;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_20a0 = (void *)0x0;
  bVar3 = SerializeRPCRequest<int>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<int,mr::MrPlayspaceScanResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<int,mr::MrPlayspaceScanResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,int_const&,mr::MrPlayspaceScanResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
        uVar4 = ReadResponse<mr::MrPlayspaceScanResponse>
                          (param_1_00,param_2,iVar5,param_4_00,param_4,param_5,uVar8);
      }
      local_2088 = &PTR_FUN_0050afe8;
      ppuVar2 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (ppuVar2 = local_2088, local_80 != (undefined1 *)0x0)) {
        local_2088 = &PTR_FUN_0050afe8;
        operator_delete__(local_80);
        ppuVar2 = local_2088;
      }
    }
    else {
      uVar7 = ipc_CallServerOneWayRPC(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar4 = 0;
      ppuVar2 = local_2088;
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
    }
  }
  else {
    uVar4 = 2;
    ppuVar2 = local_2088;
  }
  local_2088 = ppuVar2;
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_00470fe0:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 0046c8d8  CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrPassthroughNamedShaderRequest,
   mr::MrPassthroughNamedShaderResponse>(unsigned int, unsigned int, unsigned short, char const*,
   unsigned long, unsigned long, mr::MrPassthroughNamedShaderRequest const&,
   mr::MrPassthroughNamedShaderResponse&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>
          (undefined4 param_1_00,undefined4 param_1,uint param_2,undefined8 param_4_00,ulong param_4
          ,ulong param_5,undefined8 param_6,undefined8 param_8_00,int param_8,undefined8 param_10,
          char param_11)

{
  long lVar1;
  undefined **ppuVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar6 = mr::MrPassthroughNamedShaderResponse::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* try { // try from 0046cbd0 to 0056cc8b has its CatchHandler @ 0046cbd0
                       catch() { ... } // from try @ 0046cbd0 with catch @ 0046cbd0
                       catch() { ... } // from try @ 0046ccd8 with catch @ 0046cbd0
                       catch() { ... } // from try @ 0046cd70 with catch @ 0046cbd0 */
  if (((CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
    __cxa_guard_release(&CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
  if (((CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
    CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_0046cb64;
  }
                    /* try { // try from 0046c98c to 0056c997 has its CatchHandler @ 0046cb54 */
  if ((param_2 & 0xffff) < 4) {
                    /* try { // try from 0046c9d4 to 0056cb6f has its CatchHandler @ 0046c838 */
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_0046c9f0;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* try { // try from 0046c998 to 0056c9c7 has its CatchHandler @ 0046c838 */
    if ((param_8 == 0) ||
       (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
        ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
         (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
      if (param_11 == '\0') {
        ipc_GetCurrentCallId(param_5 ^ param_4);
        iVar5 = 3;
      }
      else {
                    /* try { // try from 0046c9c8 to 0056c9d3 has its CatchHandler @ 0046cb50 */
        iVar5 = 3;
      }
    }
    else {
LAB_0046c9f0:
      iVar5 = 0;
    }
  }
  local_20f8 = 0;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100 = &PTR_FUN_0050f218;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_20a0 = (void *)0x0;
  bVar3 = SerializeRPCRequest<mr::MrPassthroughNamedShaderRequest>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPassthroughNamedShaderRequest_const&,mr::MrPassthroughNamedShaderResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
        uVar4 = ReadResponse<mr::MrPassthroughNamedShaderResponse>
                          (param_1_00,param_2,iVar5,param_4_00,param_4,param_5,uVar8);
      }
      local_2088 = &PTR_FUN_0050afe8;
      ppuVar2 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (ppuVar2 = local_2088, local_80 != (undefined1 *)0x0)) {
        local_2088 = &PTR_FUN_0050afe8;
        operator_delete__(local_80);
        ppuVar2 = local_2088;
      }
    }
    else {
      uVar7 = ipc_CallServerOneWayRPC(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar4 = 0;
      ppuVar2 = local_2088;
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
    }
  }
  else {
    uVar4 = 2;
    ppuVar2 = local_2088;
  }
  local_2088 = ppuVar2;
  local_2100 = &PTR_FUN_0050f218;
                    /* catch() { ... } // from try @ 0046c9c8 with catch @ 0046cb50 */
  if (local_20a0 != (void *)0x0) {
                    /* catch() { ... } // from try @ 0046c98c with catch @ 0046cb54 */
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_0046cb64:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 00474640  CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrTriangleMeshCreateRequest,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, mr::MrTriangleMeshCreateRequest const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>
          (undefined4 param_1_00,undefined4 param_1,uint param_2,undefined8 param_4_00,ulong param_4
          ,ulong param_5,undefined8 param_6,undefined8 param_8_00,int param_8,undefined8 param_10,
          char param_11)

{
  long lVar1;
  undefined **ppuVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar6 = mr::MrGenericIpcResponse::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* try { // try from 00474938 to 00574947 has its CatchHandler @ 0047575c */
  if (((CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
                    /* try { // try from 00474948 to 005749bf has its CatchHandler @ 004746fc */
    CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
    __cxa_guard_release(&CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
  if (((CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
    CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
                    /* catch() { ... } // from try @ 004745e8 with catch @ 004746dc */
    uVar4 = 8;
                    /* catch() { ... } // from try @ 004745ac with catch @ 004746e0 */
    goto LAB_004748cc;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_00474758;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* try { // try from 004746fc to 0057475f has its CatchHandler @ 004746fc
                       catch() { ... } // from try @ 004746fc with catch @ 004746fc
                       catch() { ... } // from try @ 00474770 with catch @ 004746fc
                       catch() { ... } // from try @ 00474844 with catch @ 004746fc
                       catch() { ... } // from try @ 00474880 with catch @ 004746fc
                       catch() { ... } // from try @ 0047490c with catch @ 004746fc
                       catch() { ... } // from try @ 00474948 with catch @ 004746fc
                       catch() { ... } // from try @ 004749d4 with catch @ 004746fc
                       catch() { ... } // from try @ 00474a10 with catch @ 004746fc
                       catch() { ... } // from try @ 00474a9c with catch @ 004746fc
                       catch() { ... } // from try @ 00474ad8 with catch @ 004746fc
                       catch() { ... } // from try @ 00474b64 with catch @ 004746fc
                       catch() { ... } // from try @ 00474ba0 with catch @ 004746fc
                       catch() { ... } // from try @ 00474c2c with catch @ 004746fc
                       catch() { ... } // from try @ 00474c68 with catch @ 004746fc
                       catch() { ... } // from try @ 00474cf4 with catch @ 004746fc
                       catch() { ... } // from try @ 00474d30 with catch @ 004746fc
                       catch() { ... } // from try @ 00474dbc with catch @ 004746fc
                       catch() { ... } // from try @ 00474df8 with catch @ 004746fc
                       catch() { ... } // from try @ 00474e84 with catch @ 004746fc
                       catch() { ... } // from try @ 00474ec0 with catch @ 004746fc
                       catch() { ... } // from try @ 00474f4c with catch @ 004746fc
                       catch() { ... } // from try @ 00474f88 with catch @ 004746fc
                       catch() { ... } // from try @ 00475014 with catch @ 004746fc
                       catch() { ... } // from try @ 00475050 with catch @ 004746fc
                       catch() { ... } // from try @ 004750dc with catch @ 004746fc
                       catch() { ... } // from try @ 00475118 with catch @ 004746fc
                       catch() { ... } // from try @ 004751a4 with catch @ 004746fc
                       catch() { ... } // from try @ 004751e0 with catch @ 004746fc
                       catch() { ... } // from try @ 0047526c with catch @ 004746fc
                       catch() { ... } // from try @ 004752a8 with catch @ 004746fc
                       catch() { ... } // from try @ 00475334 with catch @ 004746fc
                       catch() { ... } // from try @ 00475370 with catch @ 004746fc
                       catch() { ... } // from try @ 004753fc with catch @ 004746fc
                       catch() { ... } // from try @ 00475438 with catch @ 004746fc
                       catch() { ... } // from try @ 004754c4 with catch @ 004746fc
                       catch() { ... } // from try @ 00475500 with catch @ 004746fc
                       catch() { ... } // from try @ 0047558c with catch @ 004746fc
                       catch() { ... } // from try @ 004755c8 with catch @ 004746fc
                       catch() { ... } // from try @ 00475654 with catch @ 004746fc */
    if ((param_8 == 0) ||
       (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
        ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
         (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
      if (param_11 == '\0') {
        ipc_GetCurrentCallId(param_5 ^ param_4);
                    /* try { // try from 0047490c to 00574937 has its CatchHandler @ 004746fc */
        iVar5 = 3;
      }
      else {
        iVar5 = 3;
      }
    }
    else {
LAB_00474758:
      iVar5 = 0;
    }
  }
                    /* try { // try from 00474760 to 0057476f has its CatchHandler @ 0047580c */
  local_20f8 = 0;
                    /* try { // try from 00474770 to 0057482f has its CatchHandler @ 004746fc */
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100 = &PTR_FUN_0050f218;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_20a0 = (void *)0x0;
  bVar3 = SerializeRPCRequest<mr::MrTriangleMeshCreateRequest>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshCreateRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
                    /* try { // try from 00474830 to 00574843 has its CatchHandler @ 004757ac */
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
                    /* try { // try from 00474844 to 0057486f has its CatchHandler @ 004746fc */
                    /* try { // try from 00474870 to 0057487f has its CatchHandler @ 004757a0 */
        uVar4 = ReadResponse<mr::MrGenericIpcResponse>
                          (param_1_00,param_2,iVar5,param_4_00,param_4,param_5,uVar8);
      }
                    /* try { // try from 00474880 to 005748f7 has its CatchHandler @ 004746fc */
      local_2088 = &PTR_FUN_0050afe8;
      ppuVar2 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (ppuVar2 = local_2088, local_80 != (undefined1 *)0x0)) {
        local_2088 = &PTR_FUN_0050afe8;
        operator_delete__(local_80);
        ppuVar2 = local_2088;
      }
    }
    else {
      uVar7 = ipc_CallServerOneWayRPC(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar4 = 0;
      ppuVar2 = local_2088;
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
    }
  }
  else {
    uVar4 = 2;
    ppuVar2 = local_2088;
  }
  local_2088 = ppuVar2;
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_004748cc:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 004748f8 to 0057490b has its CatchHandler @ 00475768 */
  return uVar4;
}


// ==== 00474f58  CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>  size=876

/* reflect::CallServerRPCResult
   reflect::CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, mr::MrTriangleMeshImmutableCreateRequest_Client const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>
          (undefined4 param_1_00,undefined4 param_1,uint param_2,undefined8 param_4_00,ulong param_4
          ,ulong param_5,undefined8 param_6,undefined8 param_8_00,int param_8,undefined8 param_10,
          char param_11)

{
  long lVar1;
  undefined **ppuVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
                    /* try { // try from 00474f78 to 00574f87 has its CatchHandler @ 0047571c */
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00474f88 to 00574fff has its CatchHandler @ 004746fc */
  lVar6 = mr::MrGenericIpcResponse::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* try { // try from 00475258 to 0057526b has its CatchHandler @ 00475700 */
  if (((CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
                    /* try { // try from 0047526c to 00575297 has its CatchHandler @ 004746fc */
    __cxa_guard_release(&CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
  if (((CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
                    /* try { // try from 00475298 to 005752a7 has its CatchHandler @ 004756fc */
                    /* try { // try from 004752a8 to 0057531f has its CatchHandler @ 004746fc */
    CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_004751e4;
  }
                    /* try { // try from 00475000 to 00575013 has its CatchHandler @ 00475718 */
  if ((param_2 & 0xffff) < 4) {
                    /* try { // try from 00475050 to 005750c7 has its CatchHandler @ 004746fc */
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_00475070;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* try { // try from 00475014 to 0057503f has its CatchHandler @ 004746fc */
    if ((param_8 == 0) ||
       (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
        ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
         (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
                    /* try { // try from 00475040 to 0057504f has its CatchHandler @ 00475714 */
      if (param_11 == '\0') {
        ipc_GetCurrentCallId(param_5 ^ param_4);
        iVar5 = 3;
      }
      else {
        iVar5 = 3;
      }
    }
    else {
LAB_00475070:
      iVar5 = 0;
    }
  }
  local_20f8 = 0;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100 = &PTR_FUN_0050f218;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_20a0 = (void *)0x0;
  bVar3 = SerializeRPCRequest<mr::MrTriangleMeshImmutableCreateRequest_Client>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
                    /* try { // try from 004750c8 to 005750db has its CatchHandler @ 00475710 */
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshImmutableCreateRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
                    /* try { // try from 00475118 to 0057518f has its CatchHandler @ 004746fc */
      local_2088 = &PTR_FUN_0050afe8;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
        uVar4 = ReadResponse<mr::MrGenericIpcResponse>
                          (param_1_00,param_2,iVar5,param_4_00,param_4,param_5,uVar8);
                    /* try { // try from 00475190 to 005751a3 has its CatchHandler @ 00475708 */
      }
                    /* try { // try from 004751a4 to 005751cf has its CatchHandler @ 004746fc */
      local_2088 = &PTR_FUN_0050afe8;
      ppuVar2 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (ppuVar2 = local_2088, local_80 != (undefined1 *)0x0)) {
        local_2088 = &PTR_FUN_0050afe8;
        operator_delete__(local_80);
        ppuVar2 = local_2088;
      }
    }
    else {
      uVar7 = ipc_CallServerOneWayRPC(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar4 = 0;
      ppuVar2 = local_2088;
                    /* try { // try from 00475108 to 00575117 has its CatchHandler @ 0047570c */
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
    }
  }
  else {
    uVar4 = 2;
    ppuVar2 = local_2088;
                    /* try { // try from 004750dc to 00575107 has its CatchHandler @ 004746fc */
  }
  local_2088 = ppuVar2;
  local_2100 = &PTR_FUN_0050f218;
                    /* try { // try from 004751d0 to 005751df has its CatchHandler @ 00475704 */
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
                    /* try { // try from 004751e0 to 00575257 has its CatchHandler @ 004746fc */
  FUN_002f7440(&local_2100);
LAB_004751e4:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 00475870  CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,
   MrResult>(unsigned int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   mr::MrTriangleMeshUpdateDataRequest_Client const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>
          (undefined4 param_1_00,undefined4 param_1,uint param_2,undefined8 param_4_00,ulong param_4
          ,ulong param_5,undefined8 param_6,undefined8 param_8_00,int param_8,undefined8 param_10,
          char param_11)

{
  long lVar1;
  undefined **ppuVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004758b8 to 005758cf has its CatchHandler @ 00475938 */
  lVar6 = TypeInfoMgr<MrResult>::GetTypeInfo();
  if (lVar6 == 0) {
                    /* try { // try from 00475b4c to 00575b5b has its CatchHandler @ 00475cac */
                    /* try { // try from 00475b5c to 00575b93 has its CatchHandler @ 00475cb4 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* try { // try from 004758d0 to 0057596f has its CatchHandler @ 00475850 */
  if (((CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
    __cxa_guard_release(&CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
                    /* try { // try from 00475ba0 to 00575bab has its CatchHandler @ 00475ca0 */
  if (((CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
                    /* try { // try from 00475bb8 to 00575bc3 has its CatchHandler @ 00475cb4 */
    CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_00475afc;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_00475988;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* catch() { ... } // from try @ 004758b8 with catch @ 00475938 */
    if ((param_8 == 0) ||
       (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
        ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
         (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
      if (param_11 == '\0') {
        ipc_GetCurrentCallId(param_5 ^ param_4);
        iVar5 = 3;
      }
      else {
        iVar5 = 3;
      }
    }
    else {
LAB_00475988:
      iVar5 = 0;
    }
  }
  local_20f8 = 0;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100 = &PTR_FUN_0050f218;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_20a0 = (void *)0x0;
  bVar3 = SerializeRPCRequest<mr::MrTriangleMeshUpdateDataRequest_Client>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrTriangleMeshUpdateDataRequest_Client_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
        uVar4 = ReadResponse<MrResult>(param_1_00,param_2,iVar5,param_4_00,param_4,param_5,uVar8);
      }
      local_2088 = &PTR_FUN_0050afe8;
      ppuVar2 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (ppuVar2 = local_2088, local_80 != (undefined1 *)0x0)) {
        local_2088 = &PTR_FUN_0050afe8;
        operator_delete__(local_80);
        ppuVar2 = local_2088;
      }
    }
    else {
      uVar7 = ipc_CallServerOneWayRPC(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar4 = 0;
      ppuVar2 = local_2088;
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
    }
  }
  else {
    uVar4 = 2;
    ppuVar2 = local_2088;
  }
  local_2088 = ppuVar2;
                    /* try { // try from 00475ad8 to 00575b4b has its CatchHandler @ 00475ad8
                       catch() { ... } // from try @ 00475ad8 with catch @ 00475ad8
                       catch() { ... } // from try @ 00475c44 with catch @ 00475ad8 */
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_00475afc:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 002cd988  FUN_002cd988  size=136

void FUN_002cd988(long param_1)

{
  long lVar1;
  undefined1 auStack_130 [248];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002dc054(auStack_130,
               "\nattribute vec3 Position;\nattribute vec4 VertexColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oColor = VertexColor;\n}\n"
               ,
               "\nuniform lowp vec4 UniformColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_FragColor = oColor * UniformColor;\n}\n"
               ,&PTR_s_UniformColor_00526630,1,300,1);
  memcpy((void *)(param_1 + 0x68),auStack_130,0xf8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cda18  FUN_002cda18  size=532

void FUN_002cda18(long param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  int iVar10;
  void *local_258;
  void *local_250;
  undefined1 auStack_240 [220];
  undefined2 local_164 [2];
  undefined2 *local_160;
  undefined2 *local_158;
  undefined2 *local_150;
  long local_148;
  undefined8 *local_140;
  undefined8 *local_138;
  undefined1 auStack_e8 [8];
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (param_2[1] == *param_2) {
    FUN_002da95c(param_1 + 0x30);
  }
  else {
    uVar2 = ATrace_isEnabled();
    if ((uVar2 & 1) != 0) {
      ATrace_beginSection("GuardianDebugLines::BuildFromPoints");
    }
    memset(&local_148,0,0xd8);
    local_160 = (undefined2 *)0x0;
    local_158 = (undefined2 *)0x0;
    local_150 = (undefined2 *)0x0;
    plVar9 = (long *)*param_2;
    plVar4 = (long *)param_2[1];
    if (plVar9 != plVar4) {
      puVar3 = (undefined8 *)0x0;
      lVar5 = 0;
      do {
        puVar7 = (undefined8 *)*plVar9;
        if (puVar7 != (undefined8 *)plVar9[1]) {
          puVar8 = (undefined8 *)plVar9[3];
          iVar10 = (int)((ulong)((long)puVar3 - lVar5) >> 2) * 0xaaab;
          while( true ) {
            if (puVar3 == local_138) {
              FUN_002ce73c(&local_148,puVar7);
            }
            else {
              uVar6 = *puVar7;
              local_140 = (undefined8 *)((long)puVar3 + 0xc);
              *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar7 + 1);
              *puVar3 = uVar6;
            }
            if (local_e0 == puStack_d8) {
              FUN_002ce9a8(auStack_e8,puVar8);
            }
            else {
              uVar6 = *puVar8;
              local_e0[1] = puVar8[1];
              *local_e0 = uVar6;
              local_e0 = local_e0 + 2;
            }
            local_164[0] = (undefined2)iVar10;
            if (local_158 < local_150) {
              *local_158 = local_164[0];
              local_158 = local_158 + 1;
            }
            else {
              FUN_002ceb00(&local_160,local_164);
            }
            puVar7 = (undefined8 *)((long)puVar7 + 0xc);
            if (puVar7 == (undefined8 *)plVar9[1]) break;
            puVar8 = puVar8 + 2;
            iVar10 = iVar10 + 1;
            puVar3 = local_140;
          }
          plVar4 = (long *)param_2[1];
        }
        plVar9 = plVar9 + 6;
        puVar3 = local_140;
        lVar5 = local_148;
      } while (plVar9 != plVar4);
    }
    FUN_002cdd70(auStack_240,&local_148);
    FUN_002cdef8(&local_258,&local_160);
    FUN_002cdc94(param_1 + 8,auStack_240,&local_258,1);
    if (local_258 != (void *)0x0) {
      local_250 = local_258;
      operator_delete(local_258);
    }
    FUN_002cdfb4(auStack_240);
    if (local_160 != (undefined2 *)0x0) {
      local_158 = local_160;
      operator_delete(local_160);
    }
    FUN_002cdfb4(&local_148);
    if ((uVar2 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002d7c18  FUN_002d7c18  size=300

void FUN_002d7c18(long param_1,undefined8 param_2,undefined8 param_3)

{
  void *pvVar1;
  long lVar2;
  undefined4 uVar3;
  ulong uVar4;
  byte local_170 [16];
  void *local_160;
  undefined4 local_158 [2];
  undefined8 local_150;
  undefined1 auStack_148 [4];
  undefined1 auStack_144 [4];
  undefined1 auStack_140 [248];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_170,"Roboto.png");
  if (*(char *)(param_1 + 0x138) == '\0') {
    FUN_004a9da4(param_2,param_3);
    *(undefined1 *)(param_1 + 0x138) = 1;
  }
  pvVar1 = (void *)((ulong)local_170 | 1);
  if ((local_170[0] & 1) != 0) {
    pvVar1 = local_160;
  }
  uVar4 = FUN_004a9c98("com.oculus.guardianresources",pvVar1,&local_150,local_158);
  if ((uVar4 & 1) != 0) {
    pvVar1 = (void *)((ulong)local_170 | 1);
    if ((local_170[0] & 1) != 0) {
      pvVar1 = local_160;
    }
    uVar3 = FUN_003c2e00(pvVar1,local_150,local_158[0],auStack_144,auStack_148);
    *(undefined4 *)(param_1 + 0x134) = uVar3;
  }
  FUN_002dc054(auStack_140,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oTexCoord1 = vec2(TexCoord1.x, TexCoord1.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n    oColor = VertexColor;\n}\n"
               ,
               "\nuniform sampler2D Texture1;\nuniform lowp vec4 UniformColor;\n\nvarying highp vec2 oTexCoord1;\n\nvoid main()\n{\n    vec4 sampleTexture = texture2D(Texture1, oTexCoord1);\n    gl_FragColor = vec4(UniformColor.xyz, sampleTexture.w);\n}\n"
               ,&PTR_s_UniformColor_00526640,1,300,1);
  memcpy((void *)(param_1 + 0x3c),auStack_140,0xf8);
  if ((local_170[0] & 1) != 0) {
    operator_delete(local_160);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d7dd8  FUN_002d7dd8  size=2360

void FUN_002d7dd8(long *param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  byte bVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 *puVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iVar15;
  ulong uVar16;
  ulong uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  void *local_450;
  void *local_448;
  undefined1 auStack_438 [220];
  undefined2 local_35c [2];
  undefined8 local_358;
  undefined2 *local_350;
  undefined2 *local_348;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_340 [16];
  void *local_330;
  void *local_328;
  void *local_320;
  undefined8 local_318;
  undefined1 auStack_310 [8];
  undefined8 *local_308;
  undefined8 *local_300;
  undefined1 auStack_280 [8];
  undefined8 *local_278;
  undefined8 *local_270;
  undefined1 local_238;
  long local_230;
  long local_228;
  undefined1 local_218;
  undefined8 local_214;
  undefined8 uStack_20c;
  undefined8 local_204;
  undefined4 local_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined8 local_1dc;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_1d0 [16];
  void *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 *local_1a0;
  undefined4 local_198;
  long local_b0;
  
  lVar5 = tpidr_el0;
  local_b0 = *(long *)(lVar5 + 0x28);
  if (*(int *)((long)param_1 + 0x134) == -1) {
    FUN_002d7c18(param_1);
  }
  puVar9 = (undefined8 *)param_1[1];
  iVar7 = (int)((ulong)(param_4[1] - *param_4) >> 3);
  iVar15 = iVar7 * -0xf0f0f0f;
  iVar10 = (int)((ulong)((long)puVar9 - *param_1) >> 5);
  uVar2 = iVar10 * -0x55555555;
  iVar10 = iVar15 + iVar10 * 0x55555555;
  if (iVar10 == 0 || iVar15 < (int)uVar2) {
    iVar10 = uVar2 + iVar7 * 0xf0f0f0f;
    if ((iVar10 != 0 && iVar15 <= (int)uVar2) && (0 < iVar10)) {
      do {
        puVar9 = puVar9 + -0xc;
        FUN_002ce6dc(puVar9);
        param_1[1] = (long)puVar9;
        iVar10 = iVar10 + -1;
        param_1[4] = param_1[4] + -0x1c;
      } while (iVar10 != 0);
    }
  }
  else if (0 < iVar10) {
    iVar15 = ~uVar2 + iVar15;
    while( true ) {
      if (puVar9 < (undefined8 *)param_1[2]) {
        *(undefined8 *)((long)puVar9 + 0x34) = 0;
        *(undefined8 *)((long)puVar9 + 0x2c) = 0;
        puVar9[3] = 0;
        puVar9[2] = 0;
        puVar9[5] = 0;
        puVar9[4] = 0;
        puVar9[1] = 0;
        *puVar9 = 0;
        *(undefined8 *)((long)puVar9 + 0x3c) = 4;
        *(undefined4 *)((long)puVar9 + 0x44) = 0;
        puVar9[0xb] = 0xff7fffffff7fffff;
        puVar9[10] = 0xff7fffff7f7fffff;
        puVar9[9] = 0x7f7fffff7f7fffff;
        param_1[1] = (long)(puVar9 + 0xc);
      }
      else {
        lVar12 = ((long)puVar9 - *param_1 >> 5) * -0x5555555555555555;
        uVar16 = lVar12 + 1;
        if (0x2aaaaaaaaaaaaaa < uVar16) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        lVar8 = param_1[2] - *param_1 >> 5;
        uVar17 = lVar8 * 0x5555555555555556;
        if (uVar16 <= uVar17) {
          uVar16 = uVar17;
        }
        if (0x155555555555554 < (ulong)(lVar8 * -0x5555555555555555)) {
          uVar16 = 0x2aaaaaaaaaaaaaa;
        }
        FUN_002d8dfc(&local_1b0,uVar16,lVar12,param_1 + 2);
        *(undefined8 *)((long)local_1a0 + 0x34) = 0;
        *(undefined8 *)((long)local_1a0 + 0x2c) = 0;
        local_1a0[3] = 0;
        local_1a0[2] = 0;
        local_1a0[5] = 0;
        local_1a0[4] = 0;
        local_1a0[1] = 0;
        *local_1a0 = 0;
        *(undefined8 *)((long)local_1a0 + 0x3c) = 4;
        *(undefined4 *)((long)local_1a0 + 0x44) = 0;
        local_1a0[0xb] = 0xff7fffffff7fffff;
        local_1a0[10] = 0xff7fffff7f7fffff;
        local_1a0[9] = 0x7f7fffff7f7fffff;
        local_1a0 = local_1a0 + 0xc;
        FUN_002d8e78(param_1,&local_1b0);
        FUN_002d8f08(&local_1b0);
      }
      local_1a0 = (undefined8 *)0x0;
      local_198 = 0;
      uStack_1a8 = 0x3f80000000000000;
      local_1b0 = 0;
      puVar9 = (undefined8 *)param_1[4];
      if (puVar9 < (undefined8 *)param_1[5]) {
        puVar9[1] = 0x3f80000000000000;
        *puVar9 = 0;
        *(undefined4 *)(puVar9 + 3) = 0;
        puVar9[2] = 0;
        param_1[4] = (long)puVar9 + 0x1c;
      }
      else {
        FUN_002d8fdc(param_1 + 3,&local_1b0);
      }
      if (iVar15 == 0) break;
      puVar9 = (undefined8 *)param_1[1];
      iVar15 = iVar15 + -1;
    }
  }
  lVar12 = *param_4;
  if (param_4[1] != lVar12) {
    uVar16 = 0;
    do {
      puVar14 = (undefined1 *)(lVar12 + uVar16 * 0x88);
      local_238 = *puVar14;
      FUN_002d2938(&local_230,puVar14 + 8);
      local_218 = puVar14[0x20];
      uStack_20c = *(undefined8 *)(puVar14 + 0x2c);
      local_214 = *(undefined8 *)(puVar14 + 0x24);
      local_1fc = *(undefined4 *)(puVar14 + 0x3c);
      local_204 = *(undefined8 *)(puVar14 + 0x34);
      uStack_1f0 = *(undefined8 *)(puVar14 + 0x48);
      local_1f8 = *(undefined8 *)(puVar14 + 0x40);
      local_1e0 = *(undefined4 *)(puVar14 + 0x58);
      local_1e8 = *(undefined8 *)(puVar14 + 0x50);
      local_1dc = *(undefined8 *)(puVar14 + 0x5c);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_1d0,(basic_string *)(puVar14 + 0x68));
      lVar8 = local_230;
      local_1b8 = *(undefined4 *)(lVar12 + uVar16 * 0x88 + 0x80);
      uVar17 = (local_228 - local_230 >> 3) * -0x5555555555555555;
      if ((int)uVar17 == 0) {
        FUN_002da95c(*param_1 + uVar16 * 0x60 + 0x28);
        puVar9 = (undefined8 *)(param_1[3] + uVar16 * 0x1c);
        puVar9[1] = 0x3f80000000000000;
        *puVar9 = 0;
        puVar9[2] = 0;
        *(undefined4 *)(puVar9 + 3) = 0;
      }
      else {
        memset(auStack_310,0,0xd8);
        uVar11 = 0;
        uVar2 = 0;
        local_328 = (void *)0x0;
        local_320 = (void *)0x0;
        local_318 = 0;
        while( true ) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(local_340,(basic_string *)(lVar8 + uVar11 * 0x18));
          FUN_002d8804(&local_1b0);
          uVar6 = __strlen_chk(&local_1b0,0x100);
          if (uVar6 != 0) {
            fVar20 = (float)(uVar11 & 0xffffffff);
            uVar13 = 1;
            uVar18 = uVar2;
            do {
              fVar19 = *(float *)((long)param_1 + 0x34);
              fVar21 = (float)uVar13;
              local_350._0_4_ = 0xbe19999a;
              local_358 = (undefined2 *)
                          CONCAT44(fVar19 - fVar20 * *(float *)(param_1 + 7),
                                   fVar19 * fVar21 - fVar19);
              if (local_308 < local_300) {
                *(undefined4 *)(local_308 + 1) = 0xbe19999a;
                *local_308 = local_358;
                local_308 = (undefined8 *)((long)local_308 + 0xc);
              }
              else {
                FUN_002d9200(auStack_310,&local_358);
              }
              fVar19 = *(float *)((long)param_1 + 0x34);
              local_350._0_4_ = 0xbe19999a;
              local_358 = (undefined2 *)
                          CONCAT44(fVar19 - fVar20 * *(float *)(param_1 + 7),
                                   fVar19 + fVar21 * fVar19);
              if (local_308 < local_300) {
                *(undefined4 *)(local_308 + 1) = 0xbe19999a;
                *local_308 = local_358;
                local_308 = (undefined8 *)((long)local_308 + 0xc);
              }
              else {
                FUN_002d9200(auStack_310,&local_358);
              }
              fVar19 = *(float *)((long)param_1 + 0x34);
              local_350._0_4_ = 0xbe19999a;
              local_358 = (undefined2 *)
                          CONCAT44(-(*(float *)(param_1 + 7) * fVar20) - fVar19,
                                   fVar19 + fVar21 * fVar19);
              if (local_308 < local_300) {
                *(undefined4 *)(local_308 + 1) = 0xbe19999a;
                *local_308 = local_358;
                local_308 = (undefined8 *)((long)local_308 + 0xc);
              }
              else {
                FUN_002d9200(auStack_310,&local_358);
              }
              fVar19 = *(float *)((long)param_1 + 0x34);
              local_350 = (undefined2 *)CONCAT44(local_350._4_4_,0xbe19999a);
              local_358 = (undefined2 *)
                          CONCAT44(-(*(float *)(param_1 + 7) * fVar20) - fVar19,
                                   fVar19 * fVar21 - fVar19);
              if (local_308 < local_300) {
                *(undefined4 *)(local_308 + 1) = 0xbe19999a;
                *local_308 = local_358;
                local_308 = (undefined8 *)((long)local_308 + 0xc);
              }
              else {
                FUN_002d9200(auStack_310,&local_358);
              }
              bVar1 = *(byte *)((long)&local_1b0 + (ulong)(uVar13 - 1));
              iVar15 = (uint)bVar1 + ((uint)(int)(char)bVar1 >> 0xb & 0xf);
              fVar21 = (float)(iVar15 * 0x1000000 >> 0x1c) * 0.0625;
              fVar19 = (float)(int)(char)(bVar1 - ((byte)iVar15 & 0xf0)) * 0.0625;
              local_358 = (undefined2 *)CONCAT44(fVar21,fVar19);
              if (local_278 < local_270) {
                *local_278 = local_358;
                local_278 = local_278 + 1;
              }
              else {
                FUN_002d936c(auStack_280,&local_358);
              }
              local_358 = (undefined2 *)CONCAT44(fVar21,fVar19 + 0.0625);
              if (local_278 < local_270) {
                *local_278 = local_358;
                local_278 = local_278 + 1;
              }
              else {
                FUN_002d936c(auStack_280,&local_358);
              }
              local_358 = (undefined2 *)CONCAT44(fVar21 + 0.0625,fVar19 + 0.0625);
              if (local_278 < local_270) {
                *local_278 = local_358;
                local_278 = local_278 + 1;
              }
              else {
                FUN_002d936c(auStack_280,&local_358);
              }
              local_358 = (undefined2 *)CONCAT44(fVar21 + 0.0625,fVar19);
              if (local_278 < local_270) {
                *local_278 = local_358;
                local_278 = local_278 + 1;
              }
              else {
                FUN_002d936c(auStack_280,&local_358);
              }
              local_358 = (undefined2 *)0x0;
              local_350 = (undefined2 *)0x0;
              local_348 = (undefined2 *)0x0;
              uVar3 = (undefined2)uVar18;
              local_35c[0] = uVar3;
              FUN_002ceb00(&local_358,local_35c);
              fVar19 = (float)uVar18;
              local_35c[0] = (undefined2)(int)(fVar19 + 1.0);
              if (local_350 < local_348) {
                *local_350 = local_35c[0];
                local_350 = local_350 + 1;
              }
              else {
                FUN_002ceb00(&local_358,local_35c);
              }
              uVar4 = (undefined2)(int)(fVar19 + 2.0);
              if (local_350 < local_348) {
                *local_350 = uVar4;
                local_350 = local_350 + 1;
              }
              else {
                local_35c[0] = uVar4;
                FUN_002ceb00(&local_358,local_35c);
              }
              if (local_350 < local_348) {
                *local_350 = uVar3;
                local_350 = local_350 + 1;
              }
              else {
                local_35c[0] = uVar3;
                FUN_002ceb00(&local_358,local_35c);
              }
              if (local_350 < local_348) {
                *local_350 = uVar4;
                local_350 = local_350 + 1;
              }
              else {
                local_35c[0] = uVar4;
                FUN_002ceb00(&local_358,local_35c);
              }
              local_35c[0] = (undefined2)(int)(fVar19 + 3.0);
              if (local_350 < local_348) {
                *local_350 = local_35c[0];
                local_350 = local_350 + 1;
              }
              else {
                FUN_002ceb00(&local_358,local_35c);
              }
              FUN_002d88a0(&local_328,local_320,local_358,local_350);
              if (local_358 != (undefined2 *)0x0) {
                local_350 = local_358;
                operator_delete(local_358);
              }
              uVar13 = uVar13 + 1;
              uVar18 = uVar18 + 4;
            } while (uVar13 <= uVar6);
          }
          if (((byte)local_340[0] & 1) != 0) {
            operator_delete(local_330);
          }
          uVar11 = uVar11 + 1;
          if (uVar11 == (uVar17 & 0xffffffff)) break;
          uVar2 = uVar2 + uVar6 * 4;
          lVar8 = local_230;
        }
        lVar12 = *param_1;
        FUN_002cdd70(auStack_438,auStack_310);
        FUN_002cdef8(&local_450,&local_328);
        FUN_002cdc94(lVar12 + uVar16 * 0x60,auStack_438,&local_450,4);
        if (local_450 != (void *)0x0) {
          local_448 = local_450;
          operator_delete(local_450);
        }
        FUN_002cdfb4(auStack_438);
        puVar9 = (undefined8 *)(param_1[3] + uVar16 * 0x1c);
        if (&local_1f8 != puVar9) {
          lVar12 = param_1[3] + uVar16 * 0x1c;
          puVar9[1] = uStack_1f0;
          *puVar9 = local_1f8;
          *(undefined4 *)(lVar12 + 0x18) = local_1e0;
          *(undefined8 *)(lVar12 + 0x10) = local_1e8;
        }
        if (local_328 != (void *)0x0) {
          local_320 = local_328;
          operator_delete(local_328);
        }
        FUN_002cdfb4(auStack_310);
      }
      if (((byte)local_1d0[0] & 1) != 0) {
        operator_delete(local_1c0);
      }
      FUN_002d23dc(&local_230);
      uVar16 = uVar16 + 1;
      lVar12 = *param_4;
      uVar17 = (param_4[1] - lVar12 >> 3) * -0xf0f0f0f0f0f0f0f;
    } while (uVar16 <= uVar17 && uVar17 - uVar16 != 0);
  }
  if (*(long *)(lVar5 + 0x28) == local_b0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00305744  FUN_00305744  size=264

void FUN_00305744(undefined4 *param_1)

{
  long lVar1;
  int iVar2;
  sched_param local_78 [2];
  pthread_attr_t pStack_70;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h",
               "FloorBuilder::StartThread");
  FUN_00305894(param_1);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 0x12),(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)(param_1 + 0x1c),(pthread_condattr_t *)0x0);
  param_1[0xf] = 1;
  *param_1 = 0;
  param_1[0xe] = 0xffffffff;
  pthread_attr_init(&pStack_70);
  pthread_attr_getschedparam(&pStack_70,local_78);
  local_78[0].__sched_priority = sched_get_priority_min(0);
  pthread_attr_setschedparam(&pStack_70,local_78);
  iVar2 = pthread_create((pthread_t *)(param_1 + 0x10),&pStack_70,FUN_00306820,param_1);
  if (iVar2 != 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h",
                 "GuardianRender::StartThread: pthread_create failed");
    *(pthread_t *)(param_1 + 0x10) = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00305894  FUN_00305894  size=108

ulong FUN_00305894(long param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h"
                       ,"FloorBuilder::StopThread");
  if (*(long *)(param_1 + 0x40) != 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    FUN_00305b6c(param_1);
    pthread_join(*(pthread_t *)(param_1 + 0x40),(void **)0x0);
    pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0x48));
    uVar1 = pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x70));
    uVar2 = (ulong)uVar1;
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return uVar2;
}


// ==== 00306820  FUN_00306820  size=64

undefined8 FUN_00306820(undefined8 param_1)

{
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h",
               "FloorBuilder::ThreadEntryStatic");
  FUN_00306860(param_1);
  return 0;
}


// ==== 00306860  FUN_00306860  size=312

int FUN_00306860(undefined4 *param_1)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  pthread_t __target_thread;
  long lVar2;
  long lVar3;
  long lVar4;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/FloorBuilder.h",
               "FloorBuilder::ThreadEntry");
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"FloorBuilder");
  __mutex = (pthread_mutex_t *)(param_1 + 0x12);
  pthread_mutex_lock(__mutex);
  if ((*(byte *)(param_1 + 0xf) & 1) != 0) {
    do {
      *param_1 = 1;
      FUN_00306998(param_1 + 8,
                   (*(long *)(param_1 + 4) - *(long *)(param_1 + 2) >> 3) * -0x5555555555555555);
      lVar2 = *(long *)(param_1 + 2);
      if (0 < (int)((ulong)(*(long *)(param_1 + 4) - lVar2) >> 3) * -0x55555555) {
        lVar3 = 0;
        lVar4 = 0;
        do {
          FUN_00306a2c(param_1,lVar2 + lVar3,*(long *)(param_1 + 8) + lVar3);
          lVar2 = *(long *)(param_1 + 2);
          lVar4 = lVar4 + 1;
          lVar3 = lVar3 + 0x18;
        } while (lVar4 < (int)((ulong)(*(long *)(param_1 + 4) - lVar2) >> 3) * -0x55555555);
      }
      param_1[0xe] = param_1[0xe] + 1;
      *param_1 = 0;
      pthread_cond_wait((pthread_cond_t *)(param_1 + 0x1c),__mutex);
    } while ((*(byte *)(param_1 + 0xf) & 1) != 0);
  }
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}


// ==== 00306a2c  FUN_00306a2c  size=420

void FUN_00306a2c(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  undefined2 *puVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined2 local_8c [2];
  undefined4 local_88;
  undefined4 uStack_84;
  void *local_80;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("FloorBuilder::ComputeFloorMeshIndices");
  }
  param_3[1] = *param_3;
  lVar5 = *param_2;
  if (param_2[1] - lVar5 != 0) {
    local_70 = (undefined8 *)0x0;
    local_68 = (undefined8 *)0x0;
    local_60 = (undefined8 *)0x0;
    if (0 < (int)((ulong)(param_2[1] - lVar5) >> 2) * -0x55555555) {
      lVar6 = 0;
      lVar7 = 1;
      while( true ) {
        local_88 = *(undefined4 *)(lVar5 + lVar6);
        uStack_84 = ((undefined4 *)(lVar5 + lVar6))[2];
        if (local_68 < local_60) {
          *local_68 = CONCAT44(uStack_84,local_88);
          local_68 = local_68 + 1;
        }
        else {
          FUN_002d936c(&local_70,&local_88);
        }
        lVar5 = *param_2;
        if ((int)((ulong)(param_2[1] - lVar5) >> 2) * -0x55555555 <= lVar7) break;
        lVar6 = lVar6 + 0xc;
        lVar7 = lVar7 + 1;
      }
    }
    FUN_00306e24(&local_88,&local_70);
    pvVar4 = (void *)CONCAT44(uStack_84,local_88);
    if (0 < (int)((ulong)((long)local_80 - (long)pvVar4) >> 2)) {
      lVar5 = 0;
      do {
        local_8c[0] = (undefined2)*(undefined4 *)((long)pvVar4 + lVar5 * 4);
        puVar1 = (undefined2 *)param_3[1];
        if (puVar1 < (undefined2 *)param_3[2]) {
          *puVar1 = local_8c[0];
          param_3[1] = puVar1 + 1;
        }
        else {
          FUN_002ceb00(param_3,local_8c);
        }
        pvVar4 = (void *)CONCAT44(uStack_84,local_88);
        lVar5 = lVar5 + 1;
      } while (lVar5 < (int)((ulong)((long)local_80 - (long)pvVar4) >> 2));
    }
    if (pvVar4 != (void *)0x0) {
      local_80 = pvVar4;
      operator_delete(pvVar4);
    }
    if (local_70 != (undefined8 *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
  }
  if ((uVar3 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dc568  FUN_002dc568  size=84

void FUN_002dc568(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 6;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *(undefined1 *)((long)param_1 + 0x14) = 0xb;
  param_1[3] = 0xffffffffffffffff;
  *(undefined1 *)(param_1 + 4) = 0xb;
  *(undefined8 *)((long)param_1 + 0x24) = 0xffffffffffffffff;
  *(undefined1 *)((long)param_1 + 0x2c) = 0xb;
  param_1[1] = 0xffffffff00000000;
  *param_1 = 0;
  do {
    *puVar1 = 0xffffffffffffffff;
    *(undefined1 *)(puVar1 + 1) = 0xb;
    puVar1 = (undefined8 *)((long)puVar1 + 0xc);
  } while (puVar1 != param_1 + 0x1e);
  param_1[0x1e] = 0;
  return;
}


// ==== 002da778  FUN_002da778  size=332

bool FUN_002da778(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar2 = glGetError();
  if (iVar2 != 0) {
    pcVar1 = "<untitled>";
    if (param_1 != (char *)0x0) {
      pcVar1 = param_1;
    }
    iVar3 = iVar2;
    do {
      pcVar4 = "GL_INVALID_ENUM";
      switch(iVar3) {
      case 0x500:
        break;
      case 0x501:
        pcVar4 = "GL_INVALID_VALUE";
        break;
      case 0x502:
        pcVar4 = "GL_INVALID_OPERATION";
        break;
      default:
        pcVar4 = "Unknown gl error code";
        goto LAB_002da854;
      case 0x505:
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GL_Utils.cpp",
                     "%s GL Error: %s",pcVar1,"GL_OUT_OF_MEMORY");
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GL_Utils.cpp",
                     "GL_OUT_OF_MEMORY");
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x506:
        pcVar4 = "GL_INVALID_FRAMEBUFFER_OPERATION";
      }
LAB_002da854:
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GL_Utils.cpp",
                   "%s GL Error: %s",pcVar1,pcVar4);
      iVar3 = glGetError();
    } while (iVar3 != 0);
  }
  return iVar2 != 0;
}


// ==== 002dc054  FUN_002dc054  size=40

void FUN_002dc054(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6)

{
  FUN_002dc07c(0,param_1,0,param_2,param_3,param_4,param_5,param_6 & 1);
  return;
}


// ==== 002dc07c  FUN_002dc07c  size=1260

void FUN_002dc07c(void *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6,uint param_7,int param_8,uint param_9)

{
  char cVar1;
  long lVar2;
  long lVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int local_574;
  undefined1 auStack_570 [1024];
  undefined8 local_170;
  undefined1 auStack_168 [8];
  undefined4 local_160;
  undefined1 local_15c;
  undefined8 local_158;
  undefined1 local_150;
  undefined8 local_14c;
  undefined1 local_144;
  int local_140 [48];
  undefined8 local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  auStack_168 = (undefined1  [8])0xffffffff00000000;
  local_170 = 0;
  local_160 = 0xffffffff;
  lVar9 = 0x30;
  local_15c = 0xb;
  local_158 = 0xffffffffffffffff;
  local_150 = 0xb;
  local_14c = 0xffffffffffffffff;
  local_144 = 0xb;
  do {
    *(undefined8 *)((long)&local_170 + lVar9) = 0xffffffffffffffff;
    auStack_168[lVar9] = 0xb;
    lVar3 = lVar9 + 4;
    lVar9 = lVar9 + 0xc;
  } while ((undefined8 *)(auStack_168 + lVar3) != &local_80);
  local_80 = 0;
  if (param_8 < 300) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                 "GlProgram: Program GLSL version requested %d, but does not meet required minimum %d"
                 ,param_8,300);
  }
  iVar5 = FUN_002dc5bc(0x8b31,param_2,param_3,param_8);
  local_170._4_4_ = iVar5;
  if (iVar5 == 0) {
    FUN_002dc970(&local_170);
    if ((param_9 & 1) != 0) {
      FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                   "Failed to compile vertex shader");
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    iVar5 = FUN_002dc5bc(0x8b30,param_4,param_5,param_8);
    auStack_168._0_4_ = iVar5;
    if (iVar5 == 0) {
      FUN_002dc970(&local_170);
      if ((param_9 & 1) != 0) {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                     "Failed to compile fragment shader");
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    else {
      uVar8 = glCreateProgram();
      local_170._0_4_ = (undefined4)uVar8;
      glAttachShader(uVar8,local_170._4_4_);
      glAttachShader((undefined4)local_170,(ulong)auStack_168 & 0xffffffff);
      glBindAttribLocation((undefined4)local_170,0,"Position");
      glBindAttribLocation((undefined4)local_170,1,"Normal");
      glBindAttribLocation((undefined4)local_170,2,"Tangent");
      glBindAttribLocation((undefined4)local_170,3,"Binormal");
      glBindAttribLocation((undefined4)local_170,4,"VertexColor");
      glBindAttribLocation((undefined4)local_170,5,"TexCoord");
      glBindAttribLocation((undefined4)local_170,6,"TexCoord1");
      glBindAttribLocation((undefined4)local_170,7,"JointIndices");
      glBindAttribLocation((undefined4)local_170,8,"JointWeights");
      glBindAttribLocation((undefined4)local_170,9,"FontParms");
      glBindAttribLocation((undefined4)local_170,10,"VoxelPosition");
      glBindAttribLocation((undefined4)local_170,0xb,"FadeValue");
      glLinkProgram((undefined4)local_170);
      glGetProgramiv((undefined4)local_170,0x8b82,&local_574);
      if (local_574 != 0) {
        local_80 = 0;
        local_15c = 0;
        local_160 = glGetUniformLocation((undefined4)local_170,"ViewID");
        auStack_168._4_4_ = local_160;
        local_144 = 10;
        iVar5 = glGetUniformBlockIndex((undefined4)local_170,"SceneMatrices");
        local_14c = CONCAT44(local_14c._4_4_,iVar5);
        if (-1 < iVar5) {
          iVar7 = local_80._4_4_;
          local_80 = CONCAT44(local_80._4_4_ + 1,(int)local_80);
          local_14c = CONCAT44(iVar7,iVar5);
          glUniformBlockBinding((undefined4)local_170,iVar5);
        }
        local_150 = 8;
        uVar6 = glGetUniformLocation((undefined4)local_170,"ModelMatrix");
        local_158 = CONCAT44(uVar6,uVar6);
        glUseProgram((undefined4)local_170);
        if (0 < (int)param_7) {
          uVar10 = 0;
          piVar11 = local_140;
          do {
            cVar1 = *(char *)(param_6 + 1);
            *(char *)(piVar11 + 2) = cVar1;
            if (cVar1 == '\n') {
              iVar7 = glGetUniformBlockIndex((undefined4)local_170,*param_6);
              *piVar11 = iVar7;
              iVar5 = local_80._4_4_;
              local_80 = CONCAT44(local_80._4_4_ + 1,(int)local_80);
              piVar11[1] = iVar5;
              glUniformBlockBinding((undefined4)local_170,iVar7);
            }
            else if (cVar1 == '\t') {
              sVar4 = glGetUniformLocation((undefined4)local_170,*param_6);
              *piVar11 = (int)sVar4;
              iVar5 = (int)local_80;
              local_80 = CONCAT44(local_80._4_4_,(int)local_80 + 1);
              piVar11[1] = iVar5;
              glUniform1i(*piVar11);
            }
            else {
              sVar4 = glGetUniformLocation((undefined4)local_170,*param_6);
              *piVar11 = (int)sVar4;
              piVar11[1] = (int)sVar4;
            }
            if ((*piVar11 < 0) || (piVar11[1] < 0)) {
              FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                           "GlProgram[ %d ]: Uniforms[%d] NOT BOUND / USED",(undefined4)local_170,
                           uVar10 & 0xffffffff);
            }
            uVar10 = uVar10 + 1;
            param_6 = param_6 + 2;
            piVar11 = piVar11 + 3;
          } while (param_7 != uVar10);
        }
        iVar5 = 0;
        do {
          FUN_002dc9c0(auStack_570);
          uVar8 = glGetUniformLocation((undefined4)local_170,auStack_570);
          if ((int)uVar8 != -1) {
            glUniform1i(uVar8,iVar5);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0x10);
        glUseProgram(0);
        memcpy(param_1,&local_170,0xf8);
        goto LAB_002dc518;
      }
      glGetProgramInfoLog((undefined4)local_170,0x400,0,auStack_570);
      FUN_002dc970(&local_170);
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                   "Linking program failed: %s\n",auStack_570);
      if ((param_9 & 1) != 0) {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                     "Failed to link program");
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  FUN_002dc568(param_1);
LAB_002dc518:
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dc5bc  FUN_002dc5bc  size=864

ulong FUN_002dc5bc(int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  byte bVar7;
  ulong uVar8;
  char *pcVar9;
  byte *pbVar10;
  long lVar11;
  int local_48c;
  ulong local_488 [2];
  byte *local_478;
  byte local_470 [16];
  char *local_460;
  byte *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_3 == (char *)0x0) {
    pcVar9 = (char *)0x0;
  }
  else {
    iVar5 = strncmp(param_3,"#version ",9);
    pcVar9 = param_3;
    if (iVar5 != 0) goto LAB_002dc664;
    for (; (cVar3 = *pcVar9, cVar3 != '\0' && (cVar3 != '\n')); pcVar9 = pcVar9 + 1) {
    }
    if (cVar3 == '\n') {
      pcVar9 = pcVar9 + 1;
    }
  }
  if (pcVar9 != param_3) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                 "GlProgram: #version in source is not supported. Specify at program build time.");
    param_3 = pcVar9;
  }
LAB_002dc664:
  local_488[0] = 0;
  local_488[1] = 0;
  local_478 = (byte *)0x0;
  FUN_002dca74(local_470,"#version %d es\n",param_4);
  pcVar9 = (char *)((ulong)local_470 | 1);
  if ((local_470[0] & 1) != 0) {
    pcVar9 = local_460;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)local_488
         ,pcVar9);
  if ((local_470[0] & 1) != 0) {
    operator_delete(local_460);
  }
  if (param_2 != (char *)0x0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           local_488,param_2);
  }
  FUN_002dca74(local_470,"#define DISABLE_MULTIVIEW %d\n",DAT_00528db8 ^ 1);
  pcVar9 = (char *)((ulong)local_470 | 1);
  if ((local_470[0] & 1) != 0) {
    pcVar9 = local_460;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)local_488
         ,pcVar9);
  if ((local_470[0] & 1) != 0) {
    operator_delete(local_460);
  }
  if (param_1 == 0x8b31) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           local_488,
           "\n#ifndef DISABLE_MULTIVIEW\n #define DISABLE_MULTIVIEW 0\n#endif\n#define NUM_VIEWS 2\n#define attribute in\n#define varying out\n#if defined( GL_OVR_multiview2 ) && ! DISABLE_MULTIVIEW\n  #extension GL_OVR_multiview2 : require\n  layout(num_views=NUM_VIEWS) in;\n  #define VIEW_ID gl_ViewID_OVR\n#else\n  uniform lowp int ViewID;\n  #define VIEW_ID ViewID\n#endif\n\nuniform highp mat4 ModelMatrix;\n\n// Use a ubo in v300 path to workaround corruption issue on Adreno 420+v300\n// when uniform array of matrices used.\nuniform SceneMatrices\n{\n\thighp mat4 ViewMatrix[NUM_VIEWS];\n\thighp mat4 ProjectionMatrix[NUM_VIEWS];\n} sm;\n// Use a function macro for TransformVertex to workaround an issue on exynos8890+Android-M driver:\n// gl_ViewID_OVR outside of the vertex main block causes VIEW_ID to be 0 for every view.\n// NOTE: Driver fix has landed with Android-N.\n//highp vec4 TransformVertex( highp vec4 oPos )\n//{\n//\thighp vec4 hPos = sm.ProjectionMatrix[VIEW_ID] * ( sm.ViewMatrix[VIEW_ID] * ( ModelMatrix * oPos ) );\n//\treturn hPos;\n//}\n#define TransformVertex(localPos) (sm.ProjectionMatrix[VIEW_ID] * ( sm.ViewMatrix[VIEW_ID] * ( ModelMatrix * localPos )))\n"
          );
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           local_488,
           "\n#if __VERSION__ < 300\n\t#define in varying\n#else\n\t#define varying in\n\t#define gl_FragColor fragColor\n\tout mediump vec4 fragColor;\n\t#define texture2D texture\n\t#define textureCube texture\n#endif\n"
          );
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)local_488
         ,param_3);
  pbVar10 = (byte *)((ulong)local_488 | 1);
  if ((local_488[0] & 1) != 0) {
    pbVar10 = local_478;
  }
  uVar6 = glCreateShader(param_1);
  uVar8 = uVar6 & 0xffffffff;
  local_70 = pbVar10;
  glShaderSource(uVar6,1,&local_70,0);
  glCompileShader(uVar8);
  glGetShaderiv(uVar8,0x8b81,&local_48c);
  if (local_48c == 0) {
    pcVar9 = "vertex";
    if (param_1 != 0x8b31) {
      pcVar9 = "fragment";
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                 "Compiling %s shader: ****** failed ******\n",pcVar9);
    bVar7 = *pbVar10;
    iVar5 = 0;
    do {
      lVar11 = 0;
      while (bVar7 != 10) {
        local_470[lVar11] = bVar7;
        local_470[lVar11 + 1] = 0;
        if (((pbVar10[lVar11] == 0) || ((int)lVar11 == 0x3fe)) || (pbVar10[lVar11] == 10)) break;
        bVar7 = pbVar10[lVar11 + 1];
        lVar11 = lVar11 + 1;
        if (bVar7 == 0) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                       &DAT_002184be,iVar5 + 1,local_470);
          goto LAB_002dc898;
        }
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",&DAT_002184be
                   ,iVar5 + 1,local_470);
      local_470[0] = 0;
      pbVar1 = pbVar10 + lVar11;
      pbVar10 = pbVar10 + lVar11 + 1;
      bVar7 = *pbVar10;
      iVar2 = iVar5 + 1;
      if (*pbVar1 != 10) {
        iVar2 = iVar5;
      }
      iVar5 = iVar2;
    } while (bVar7 != 0);
LAB_002dc898:
    glGetShaderInfoLog(uVar8,0x400,0,local_470);
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp","%s\n",
                 local_470);
    glDeleteShader(uVar8);
    uVar8 = 0;
  }
  if ((local_488[0] & 1) != 0) {
    operator_delete(local_478);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}


// ==== 0039e4b4  FUN_0039e4b4  size=32

void FUN_0039e4b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  FUN_002dc054(param_2,param_3,param_4,param_5,300,1);
  return;
}


// ==== 003c2cd0  FUN_003c2cd0  size=304

void FUN_003c2cd0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,int param_7)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  if (param_7 < 1) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp"
                 ,"%s: Invalid mip count %d",param_1,param_7);
    uVar2 = 0;
  }
  else {
    glGenTextures(1,&local_4c);
    glBindTexture(0xde1,local_4c);
    glTexImage2D(0xde1,0,0x8c43,param_3,param_4,0,0x1908,0x1401,param_5);
    glTexParameteri(0xde1,0x2802,0x2901);
    glTexParameteri(0xde1,0x2803,0x2901);
    uVar2 = 0x2601;
    if (param_7 != 1) {
      uVar2 = 0x2703;
    }
    glTexParameteri(0xde1,0x2801,uVar2);
    glTexParameteri(0xde1,0x2800,0x2601);
    glBindTexture(0xde1,0);
    uVar2 = local_4c;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 003c2e00  FUN_003c2e00  size=356

int FUN_003c2e00(long param_1,long param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  long lVar1;
  int iVar2;
  void *__ptr;
  undefined1 auVar3 [16];
  undefined1 auStack_4c [4];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp",
               "Loading texture buffer %s, length %i",param_1,param_3);
  *param_4 = 0;
  *param_5 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && (0 < param_3)) {
    auVar3 = stbi_load_from_memory(param_2,param_3,param_4,param_5,auStack_4c,4);
    __ptr = auVar3._0_8_;
    if (__ptr == (void *)0x0) {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp"
                   ,"stbi_load_from_memory() failed!");
    }
    else {
      iVar2 = FUN_003c2cd0(param_1,auVar3._8_8_,*param_4,*param_5,__ptr);
      free(__ptr);
      glBindTexture(0xde1,iVar2);
      glGenerateMipmap(0xde1);
      glTexParameteri(0xde1,0x2801,0x2703);
      glBindTexture(0xde1,0);
      if (iVar2 != 0) goto LAB_003c2f34;
    }
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp",
               "Failed to load %s",param_1);
  iVar2 = 0;
LAB_003c2f34:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}


// ==== 002cb624  FUN_002cb624  size=8

void FUN_002cb624(long param_1)

{
  FUN_002cb5b4(param_1 + -0xe8);
  return;
}


// ==== 002e53c8  FUN_002e53c8  size=84

void FUN_002e53c8(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  
  puVar1 = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)param_1[1];
  while (puVar2 = puVar4, puVar2 != puVar1) {
    puVar4 = puVar2 + -3;
    pvVar3 = (void *)*puVar4;
    if (pvVar3 != (void *)0x0) {
      puVar2[-2] = pvVar3;
      operator_delete(pvVar3);
    }
  }
  param_1[1] = (long)puVar1;
  return;
}


// ==== 002eb95c  FUN_002eb95c  size=44

void FUN_002eb95c(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_002eb988();
  FUN_002ebbe0(uVar1,"SpatialAnchor",param_1);
  return;
}


// ==== 002ecbf4  FUN_002ecbf4  size=80

long FUN_002ecbf4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian29GuardianBreadcrumbsHelperImplEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJRPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian29GuardianBreadcrumbsHelperImplEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJRPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 002ecdac  FUN_002ecdac  size=80

long FUN_002ecdac(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian29GuardianBreadcrumbsHelperImplEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJRPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian29GuardianBreadcrumbsHelperImplEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJRPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 002f4508  FUN_002f4508  size=80

long FUN_002f4508(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian13GuardianInput15InputSourceViewEKFKNS_8optionalINS1_4PoseIfEEEEvEJPS4_EEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian13GuardianInput15InputSourceViewEKFKNS_8optionalINS1_4PoseIfEEEEvEJPS4_EEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 002f6494  FUN_002f6494  size=228

uint FUN_002f6494(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_64;
  undefined1 local_60 [8];
  undefined8 local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003a2a08();
  if (plVar3 != (long *)0x0) {
    local_64 = 0;
    uVar4 = FUN_002f5ff8(param_2,&local_64,4);
    uVar2 = 0;
    if ((uVar4 & 1) == 0) goto LAB_002f6544;
    if ((int)plVar3[3] == local_64) {
      local_60[0] = 0;
      local_58 = 0;
      local_50 = 0;
      uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,local_60,param_2);
      if ((uVar2 & 1) != 0) {
        plVar3 = *(long **)(param_1 + 0x40);
        if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_002f6178();
        }
        (**(code **)(*plVar3 + 0x30))(plVar3,local_60);
      }
      goto LAB_002f6544;
    }
  }
  uVar2 = 0;
LAB_002f6544:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f6578  FUN_002f6578  size=80

long FUN_002f6578(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5rssdk26ForceShowGuardianEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5rssdk26ForceShowGuardianEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 0x18;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 002f89e8  FUN_002f89e8  size=8

void FUN_002f89e8(void)

{
  FUN_0037fb8c();
  return;
}


// ==== 002ffbbc  FUN_002ffbbc  size=80

long FUN_002ffbbc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian10DebugUtilsEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian10DebugUtilsEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00301c34  FUN_00301c34  size=80

long FUN_00301c34(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian17GuardianDialogMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian17GuardianDialogMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0030c704  FUN_0030c704  size=80

long FUN_0030c704(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian31GuardianGatekeeperAndSysPropMgrEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian31GuardianGatekeeperAndSysPropMgrEFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00314be8  FUN_00314be8  size=80

long FUN_00314be8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian13GuardianInputEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian13GuardianInputEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00314e18  FUN_00314e18  size=80

long FUN_00314e18(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian13GuardianInput20InitSystemTransformsEPNS0_27IGuardianTransformHierarchyEbE3$_0"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN3OVR8Guardian13GuardianInput20InitSystemTransformsEPNS0_27IGuardianTransformHierarchyEbE3$_0"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00314f5c  FUN_00314f5c  size=80

long FUN_00314f5c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian13GuardianInput20InitSystemTransformsEPNS0_27IGuardianTransformHierarchyEbE3$_1"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN3OVR8Guardian13GuardianInput20InitSystemTransformsEPNS0_27IGuardianTransformHierarchyEbE3$_1"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003150a0  FUN_003150a0  size=80

long FUN_003150a0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian13GuardianInput20InitSystemTransformsEPNS0_27IGuardianTransformHierarchyEbE3$_2"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN3OVR8Guardian13GuardianInput20InitSystemTransformsEPNS0_27IGuardianTransformHierarchyEbE3$_2"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00328914  FUN_00328914  size=80

long FUN_00328914(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian20GuardianLifecycleMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian20GuardianLifecycleMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003336b4  FUN_003336b4  size=84

void FUN_003336b4(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00333708(auStack_30,param_1);
  *param_3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00333930  FUN_00333930  size=80

long FUN_00333930(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian18GuardianMapDataMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian18GuardianMapDataMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00333f1c  FUN_00333f1c  size=80

long FUN_00333f1c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian18GuardianMapDataMgr24InitializeAnchorPipelineEvE4$_68") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian18GuardianMapDataMgr24InitializeAnchorPipelineEvE4$_68"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00336bf8  FUN_00336bf8  size=80

long FUN_00336bf8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian14GuardianMapMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian14GuardianMapMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0033ea84  FUN_0033ea84  size=80

long FUN_0033ea84(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian22GuardianPassthroughMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian22GuardianPassthroughMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0033f940  FUN_0033f940  size=80

long FUN_0033f940(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian27GuardianPassthroughOnDemandEFviEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian27GuardianPassthroughOnDemandEFviEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00341cf8  FUN_00341cf8  size=8

void FUN_00341cf8(long param_1)

{
  FUN_00341830(param_1 + -8);
  return;
}


// ==== 00341f7c  FUN_00341f7c  size=8

void FUN_00341f7c(long param_1)

{
  FUN_00341e64(param_1 + -8);
  return;
}


// ==== 003421a4  FUN_003421a4  size=20

void FUN_003421a4(long param_1,uint param_2)

{
  FUN_00341d00(param_1 + -8,"intrusion_detection_enabled",param_2 & 1);
  return;
}


// ==== 003421f8  FUN_003421f8  size=16

void FUN_003421f8(long param_1)

{
  FUN_00341d78(param_1 + -8,"world_from_imu_y_offset");
  return;
}


// ==== 00342208  FUN_00342208  size=20

void FUN_00342208(long param_1,uint param_2)

{
  FUN_00341d00(param_1 + -8,"guardian_paused",param_2 & 1);
  return;
}


// ==== 00342240  FUN_00342240  size=56

void FUN_00342240(long param_1,byte param_2)

{
  FUN_00341d00(param_1 + -8,"intrusion_detection_has_seen_nux",param_2 & 1);
  *(byte *)(param_1 + 0x2d) = param_2 & 1;
  return;
}


// ==== 00342278  FUN_00342278  size=60

void FUN_00342278(long param_1,basic_string *param_2)

{
  FUN_00341de4(param_1 + -8,"debug_automation_guardian_status_output",param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x30),param_2);
  return;
}


// ==== 0034ab84  FUN_0034ab84  size=36

void FUN_0034ab84(void *param_1)

{
  FUN_0034a8a0();
  operator_delete(param_1);
  return;
}


// ==== 00352d3c  FUN_00352d3c  size=8

void FUN_00352d3c(long param_1)

{
  FUN_00352b38(param_1 + -0xe8);
  return;
}


// ==== 00354850  FUN_00354850  size=8

void FUN_00354850(long param_1)

{
  FUN_00353eec(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 0035eeec  FUN_0035eeec  size=164

uint FUN_0035eeec(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c[0] = 1;
  FUN_002f5ff8(param_1,local_3c,2);
  plVar3 = (long *)FUN_003e7304();
  uVar4 = FUN_002f5ff8(param_1,plVar3 + 3,4);
  if ((uVar4 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003619f4  FUN_003619f4  size=144

uint FUN_003619f4(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    local_3c = param_5;
    uVar3 = ipc_GetServerStateCopy(param_2,param_4,&local_3c);
    if ((uVar3 & 1) != 0) {
      uVar2 = FUN_00361a84(param_1,param_3,param_4,local_3c);
      goto LAB_00361a58;
    }
  }
  uVar2 = 0;
LAB_00361a58:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00361a84  FUN_00361a84  size=404

uint FUN_00361a84(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_c0;
  short local_bc [2];
  undefined **local_b8;
  undefined2 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e84d4();
  local_b0 = 1;
  lStack_50 = (long)param_4;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8 = &PTR_FUN_0050b038;
  local_bc[0] = 0;
  local_58 = param_3;
  uVar4 = FUN_002f5ff8(&local_b8,local_bc,2);
  if ((uVar4 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
    uVar4 = FUN_002f5ff8(&local_b8,&local_c0,4);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",param_1
                         );
    }
    else {
      if ((int)plVar3[3] == local_c0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,&local_b8);
        goto LAB_00361be0;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        param_1);
  }
  uVar2 = 0;
LAB_00361be0:
  FUN_002f7440(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00361cc0  FUN_00361cc0  size=404

uint FUN_00361cc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_c0;
  short local_bc [2];
  undefined **local_b8;
  undefined2 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e85e8();
  local_b0 = 1;
  lStack_50 = (long)param_4;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8 = &PTR_FUN_0050b038;
  local_bc[0] = 0;
  local_58 = param_3;
  uVar4 = FUN_002f5ff8(&local_b8,local_bc,2);
  if ((uVar4 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
    uVar4 = FUN_002f5ff8(&local_b8,&local_c0,4);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",param_1
                         );
    }
    else {
      if ((int)plVar3[3] == local_c0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,&local_b8);
        goto LAB_00361e1c;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        param_1);
  }
  uVar2 = 0;
LAB_00361e1c:
  FUN_002f7440(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003620a8  FUN_003620a8  size=144

uint FUN_003620a8(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    local_3c = param_5;
    uVar3 = ipc_GetServerStateCopy(param_2,param_4,&local_3c);
    if ((uVar3 & 1) != 0) {
      uVar2 = FUN_00362138(param_1,param_3,param_4,local_3c);
      goto LAB_0036210c;
    }
  }
  uVar2 = 0;
LAB_0036210c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00362138  FUN_00362138  size=404

uint FUN_00362138(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_c0;
  short local_bc [2];
  undefined **local_b8;
  undefined2 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e8764();
  local_b0 = 1;
  lStack_50 = (long)param_4;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8 = &PTR_FUN_0050b038;
  local_bc[0] = 0;
  local_58 = param_3;
  uVar4 = FUN_002f5ff8(&local_b8,local_bc,2);
  if ((uVar4 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
    uVar4 = FUN_002f5ff8(&local_b8,&local_c0,4);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",param_1
                         );
    }
    else {
      if ((int)plVar3[3] == local_c0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,&local_b8);
        goto LAB_00362294;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        param_1);
  }
  uVar2 = 0;
LAB_00362294:
  FUN_002f7440(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036285c  FUN_0036285c  size=144

uint FUN_0036285c(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    local_3c = param_5;
    uVar3 = ipc_GetServerStateCopy(param_2,param_4,&local_3c);
    if ((uVar3 & 1) != 0) {
      uVar2 = FUN_003628ec(param_1,param_3,param_4,local_3c);
      goto LAB_003628c0;
    }
  }
  uVar2 = 0;
LAB_003628c0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003628ec  FUN_003628ec  size=404

uint FUN_003628ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_c0;
  short local_bc [2];
  undefined **local_b8;
  undefined2 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e7840();
  local_b0 = 1;
  lStack_50 = (long)param_4;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8 = &PTR_FUN_0050b038;
  local_bc[0] = 0;
  local_58 = param_3;
  uVar4 = FUN_002f5ff8(&local_b8,local_bc,2);
  if ((uVar4 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
    uVar4 = FUN_002f5ff8(&local_b8,&local_c0,4);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",param_1
                         );
    }
    else {
      if ((int)plVar3[3] == local_c0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,&local_b8);
        goto LAB_00362a48;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        param_1);
  }
  uVar2 = 0;
LAB_00362a48:
  FUN_002f7440(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003631cc  FUN_003631cc  size=144

uint FUN_003631cc(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    local_3c = param_5;
    uVar3 = ipc_GetServerStateCopy(param_2,param_4,&local_3c);
    if ((uVar3 & 1) != 0) {
      uVar2 = FUN_0036325c(param_1,param_3,param_4,local_3c);
      goto LAB_00363230;
    }
  }
  uVar2 = 0;
LAB_00363230:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036325c  FUN_0036325c  size=404

uint FUN_0036325c(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_c0;
  short local_bc [2];
  undefined **local_b8;
  undefined2 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e9054();
  local_b0 = 1;
  lStack_50 = (long)param_4;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8 = &PTR_FUN_0050b038;
  local_bc[0] = 0;
  local_58 = param_3;
  uVar4 = FUN_002f5ff8(&local_b8,local_bc,2);
  if ((uVar4 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
    uVar4 = FUN_002f5ff8(&local_b8,&local_c0,4);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",param_1
                         );
    }
    else {
      if ((int)plVar3[3] == local_c0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,&local_b8);
        goto LAB_003633b8;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        param_1);
  }
  uVar2 = 0;
LAB_003633b8:
  FUN_002f7440(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00363498  FUN_00363498  size=404

uint FUN_00363498(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_c0;
  short local_bc [2];
  undefined **local_b8;
  undefined2 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e74d4();
  local_b0 = 1;
  lStack_50 = (long)param_4;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8 = &PTR_FUN_0050b038;
  local_bc[0] = 0;
  local_58 = param_3;
  uVar4 = FUN_002f5ff8(&local_b8,local_bc,2);
  if ((uVar4 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
    uVar4 = FUN_002f5ff8(&local_b8,&local_c0,4);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",param_1
                         );
    }
    else {
      if ((int)plVar3[3] == local_c0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,&local_b8);
        goto LAB_003635f4;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        param_1);
  }
  uVar2 = 0;
LAB_003635f4:
  FUN_002f7440(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00363b10  FUN_00363b10  size=340

uint FUN_00363b10(undefined8 param_1,undefined4 param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  if ((param_4 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin(param_2,&local_4c);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin();
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)local_4c;
    local_b8 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0 = &PTR_FUN_0050f308;
    local_60 = lVar3;
    uVar4 = FUN_00363c78(&local_c0,param_3);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,
                          local_4c);
      if ((param_4 & 1) == 0) {
        ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd(param_2);
      }
      uVar2 = 0;
    }
    else if ((param_4 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd(param_2);
    }
    FUN_002f7440(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00363c78  FUN_00363c78  size=164

uint FUN_00363c78(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c[0] = 1;
  FUN_002f5ff8(param_1,local_3c,2);
  plVar3 = (long *)FUN_003e84d4();
  uVar4 = FUN_002f5ff8(param_1,plVar3 + 3,4);
  if ((uVar4 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00363ec0  FUN_00363ec0  size=164

uint FUN_00363ec0(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c[0] = 1;
  FUN_002f5ff8(param_1,local_3c,2);
  plVar3 = (long *)FUN_003e85e8();
  uVar4 = FUN_002f5ff8(param_1,plVar3 + 3,4);
  if ((uVar4 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003641e8  FUN_003641e8  size=340

uint FUN_003641e8(undefined8 param_1,undefined4 param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  if ((param_4 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin(param_2,&local_4c);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin();
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)local_4c;
    local_b8 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0 = &PTR_FUN_0050f308;
    local_60 = lVar3;
    uVar4 = FUN_00364350(&local_c0,param_3);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,
                          local_4c);
      if ((param_4 & 1) == 0) {
        ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd(param_2);
      }
      uVar2 = 0;
    }
    else if ((param_4 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd(param_2);
    }
    FUN_002f7440(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00364350  FUN_00364350  size=164

uint FUN_00364350(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c[0] = 1;
  FUN_002f5ff8(param_1,local_3c,2);
  plVar3 = (long *)FUN_003e8764();
  uVar4 = FUN_002f5ff8(param_1,plVar3 + 3,4);
  if ((uVar4 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003648c0  FUN_003648c0  size=340

uint FUN_003648c0(undefined8 param_1,undefined4 param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  if ((param_4 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin(param_2,&local_4c);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin();
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)local_4c;
    local_b8 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0 = &PTR_FUN_0050f308;
    local_60 = lVar3;
    uVar4 = FUN_00364a28(&local_c0,param_3);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,
                          local_4c);
      if ((param_4 & 1) == 0) {
        ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd(param_2);
      }
      uVar2 = 0;
    }
    else if ((param_4 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd(param_2);
    }
    FUN_002f7440(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00364a28  FUN_00364a28  size=164

uint FUN_00364a28(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c[0] = 1;
  FUN_002f5ff8(param_1,local_3c,2);
  plVar3 = (long *)FUN_003e7840();
  uVar4 = FUN_002f5ff8(param_1,plVar3 + 3,4);
  if ((uVar4 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003651e0  FUN_003651e0  size=340

uint FUN_003651e0(undefined8 param_1,undefined4 param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  if ((param_4 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin(param_2,&local_4c);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin();
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)local_4c;
    local_b8 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0 = &PTR_FUN_0050f308;
    local_60 = lVar3;
    uVar4 = FUN_00365348(&local_c0,param_3);
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,
                          local_4c);
      if ((param_4 & 1) == 0) {
        ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd(param_2);
      }
      uVar2 = 0;
    }
    else if ((param_4 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd(param_2,local_60,uStack_68 & 0xffffffff);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd(param_2);
    }
    FUN_002f7440(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00365348  FUN_00365348  size=164

uint FUN_00365348(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c[0] = 1;
  FUN_002f5ff8(param_1,local_3c,2);
  plVar3 = (long *)FUN_003e9054();
  uVar4 = FUN_002f5ff8(param_1,plVar3 + 3,4);
  if ((uVar4 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00365590  FUN_00365590  size=164

uint FUN_00365590(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  undefined2 local_3c [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c[0] = 1;
  FUN_002f5ff8(param_1,local_3c,2);
  plVar3 = (long *)FUN_003e74d4();
  uVar4 = FUN_002f5ff8(param_1,plVar3 + 3,4);
  if ((uVar4 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_2,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036fa28  FUN_0036fa28  size=8

void FUN_0036fa28(long param_1)

{
  FUN_0036f724(param_1 + -0xe8);
  return;
}


// ==== 0036fbec  FUN_0036fbec  size=8

void FUN_0036fbec(long param_1)

{
  FUN_0036fa30(param_1 + -0xe8);
  return;
}


// ==== 00370ee0  FUN_00370ee0  size=80

long FUN_00370ee0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "N3OVR8Guardian25GuardianSetupStateMachine23autoFloorTelemetryThunkMUlvE_E") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "N3OVR8Guardian25GuardianSetupStateMachine23autoFloorTelemetryThunkMUlvE_E"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00370f70  FUN_00370f70  size=80

long FUN_00370f70(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "N3OVR8Guardian25GuardianSetupStateMachine25manualFloorTelemetryThunkMUlvE_E") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "N3OVR8Guardian25GuardianSetupStateMachine25manualFloorTelemetryThunkMUlvE_E"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00370fcc  FUN_00370fcc  size=80

long FUN_00370fcc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk110shared_ptrIN3OVR8Guardian32IGuardianRoomscalePaintingHelperEE27__shared_ptr_default_deleteIS3_NS2_31GuardianRoomscalePaintingHelperEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk110shared_ptrIN3OVR8Guardian32IGuardianRoomscalePaintingHelperEE27__shared_ptr_default_deleteIS3_NS2_31GuardianRoomscalePaintingHelperEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 0x18;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003730ac  FUN_003730ac  size=80

long FUN_003730ac(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian25GuardianSetupStateMachine17UpdateFloorHeightEvE3$_0") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian25GuardianSetupStateMachine17UpdateFloorHeightEvE3$_0"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00373198  FUN_00373198  size=80

long FUN_00373198(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian25GuardianSetupStateMachine29SubmitAutoFloorTelemetryLaterEfE3$_1") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian25GuardianSetupStateMachine29SubmitAutoFloorTelemetryLaterEfE3$_1"
                    ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003733ec  FUN_003733ec  size=80

long FUN_003733ec(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian25GuardianSetupStateMachine31SubmitManualFloorTelemetryLaterEfE3$_2") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian25GuardianSetupStateMachine31SubmitManualFloorTelemetryLaterEfE3$_2"
                    ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0037347c  FUN_0037347c  size=80

long FUN_0037347c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian25GuardianSetupStateMachine26SubmitFloorHeightTelemetryEvE3$_3") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian25GuardianSetupStateMachine26SubmitFloorHeightTelemetryEvE3$_3"
                    ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0037350c  FUN_0037350c  size=80

long FUN_0037350c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian25GuardianSetupStateMachine26SubmitFloorHeightTelemetryEvE3$_4") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian25GuardianSetupStateMachine26SubmitFloorHeightTelemetryEvE3$_4"
                    ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003768b4  FUN_003768b4  size=80

long FUN_003768b4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian23GuardianStateMachineMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian23GuardianStateMachineMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0037a084  FUN_0037a084  size=8

void FUN_0037a084(long param_1)

{
  FUN_00379ee8(param_1 + -0x160);
  return;
}


// ==== 0037a0dc  FUN_0037a0dc  size=8

void FUN_0037a0dc(long param_1)

{
  FUN_0037a08c(param_1 + -0x160);
  return;
}


// ==== 0037a240  FUN_0037a240  size=12

void FUN_0037a240(long param_1)

{
  FUN_0037a124(param_1 + -0x160);
  return;
}


// ==== 00382cb0  FUN_00382cb0  size=8

void FUN_00382cb0(long param_1)

{
  FUN_003829dc(param_1 + -0x160);
  return;
}


// ==== 00383370  FUN_00383370  size=8

void FUN_00383370(long param_1)

{
  FUN_00382ed8(param_1 + -0x160);
  return;
}


// ==== 00386638  FUN_00386638  size=8

void FUN_00386638(long param_1)

{
  FUN_00386178(param_1 + -0x160);
  return;
}


// ==== 00386984  FUN_00386984  size=8

void FUN_00386984(long param_1)

{
  FUN_00386640(param_1 + -0x160);
  return;
}


// ==== 0038a86c  FUN_0038a86c  size=12

void FUN_0038a86c(void)

{
  FUN_0038a878();
  return;
}


// ==== 0039a538  FUN_0039a538  size=80

long FUN_0039a538(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk16__bindIMN3OVR8Guardian18GuardianSurfaceMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk16__bindIMN3OVR8Guardian18GuardianSurfaceMgrEKFNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEERKNS_6vectorIS9_NS7_IS9_EEEEEJPS3_RKNS_12placeholders4__phILi1EEEEEE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003a2000  FUN_003a2000  size=188

undefined * FUN_003a2000(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0052ffb8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0052ffb8), iVar2 != 0)) {
    local_30 = 100;
    local_34[0] = 0;
    FUN_003a20f0(&local_50);
    FUN_003b4454(&DAT_0052ff58,"InternalSpacesState",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0052ffb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0052ff58;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a2a08  FUN_003a2a08  size=188

undefined * FUN_003a2a08(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00530290 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00530290), iVar2 != 0)) {
    local_30 = 0x18;
    local_34[0] = 0;
    FUN_003a2af8(&local_50);
    FUN_003b487c(&DAT_00530230,"ForceShowGuardianEventData",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00530290);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00530230;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a2d1c  FUN_003a2d1c  size=188

undefined * FUN_003a2d1c(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00530360 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00530360), iVar2 != 0)) {
    local_30 = 0x28;
    local_34[0] = 0;
    FUN_003a2e0c(&local_50);
    FUN_003b4584(&DAT_00530300,"UpdateStateSpaceRequest",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00530360);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00530300;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a3000  FUN_003a3000  size=188

undefined * FUN_003a3000(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00530430 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00530430), iVar2 != 0)) {
    local_30 = 8;
    local_34[0] = 0;
    FUN_003a30f0(&local_50);
    FUN_003b4b74(&DAT_005303d0,"SetGuardianSystemStateRequest",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00530430);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005303d0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b6bd4  FUN_003b6bd4  size=84

uint FUN_003b6bd4(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = FUN_003a2d1c();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_00361954();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 003b74bc  FUN_003b74bc  size=84

uint FUN_003b74bc(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = FUN_003a3000();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_00361954();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 003b7510  FUN_003b7510  size=840

undefined4
FUN_003b7510(undefined4 param_1,undefined4 param_2,uint param_3,undefined8 param_4,ulong param_5,
            ulong param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined8 param_10,
            char param_11)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar4 = FUN_00361954();
  if (lVar4 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((DAT_00530750 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00530750), iVar3 != 0)) {
    DAT_00530748 = FUN_003b6068();
    __cxa_guard_release(&DAT_00530750);
  }
  if (((DAT_00530760 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00530760), iVar3 != 0)) {
    DAT_00530758 = *(int *)(lVar4 + 0x18) == *(int *)(DAT_00530748 + 0x18);
    __cxa_guard_release(&DAT_00530760);
  }
  if (((param_3 & 0xffff) < 2) && (DAT_00530758 != '\0')) {
    uVar2 = 8;
    goto LAB_003b7780;
  }
  if ((param_3 & 0xffff) < 4) {
    uVar5 = ipc_IsThisRpcSampled(param_5);
    if ((uVar5 & 1) == 0) goto LAB_003b7624;
    iVar3 = 1;
    if (2 < (param_3 & 0xffff)) {
      iVar3 = 2;
    }
  }
  else if ((param_9 == 0) ||
          (((param_9 != 1 && (uVar5 = ipc_IsRpcTracingForbidden(), (uVar5 & 1) == 0)) &&
           ((uVar5 = ipc_IsRpcTracingActive(), (uVar5 & 1) != 0 ||
            (uVar5 = ipc_IsThisRpcSampled(param_5), (uVar5 & 1) != 0)))))) {
    if (param_11 == '\0') {
      ipc_GetCurrentCallId(param_6 ^ param_5);
      iVar3 = 3;
    }
    else {
      iVar3 = 3;
    }
  }
  else {
LAB_003b7624:
    iVar3 = 0;
  }
  local_20f8 = 0;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_2100 = &PTR_FUN_0050f218;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_20a0 = (void *)0x0;
  uVar5 = FUN_003b78c0(param_1,param_2,param_3,DAT_00530758,iVar3,param_7,&local_2100);
  if ((uVar5 & 1) == 0) {
    uVar2 = 2;
  }
  else {
    if (iVar3 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = ipc_GetCpuTimestamp();
    }
    if (DAT_00530758 == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar5 = ipc_CallServerRPC2(param_1,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088);
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = FUN_003b635c(param_1,param_3,iVar3,param_4,param_5,param_6,uVar6);
      }
      local_2088 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar5 = ipc_CallServerOneWayRPC(param_1,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar2 = 0;
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
    }
  }
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_003b7780:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}


// ==== 003b78c0  FUN_003b78c0  size=628

undefined8
FUN_003b78c0(undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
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
  plVar6 = (long *)FUN_003a3000();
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
  return 1;
}


// ==== 003b7da4  FUN_003b7da4  size=84

uint FUN_003b7da4(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = FUN_003a2eec();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_00361954();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 003b7df8  FUN_003b7df8  size=840

undefined4
FUN_003b7df8(undefined4 param_1,undefined4 param_2,uint param_3,undefined8 param_4,ulong param_5,
            ulong param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined8 param_10,
            char param_11)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar4 = FUN_00361954();
  if (lVar4 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((DAT_005307b0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_005307b0), iVar3 != 0)) {
    DAT_005307a8 = FUN_003b6068();
    __cxa_guard_release(&DAT_005307b0);
  }
  if (((DAT_005307c0 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_005307c0), iVar3 != 0)) {
    DAT_005307b8 = *(int *)(lVar4 + 0x18) == *(int *)(DAT_005307a8 + 0x18);
    __cxa_guard_release(&DAT_005307c0);
  }
  if (((param_3 & 0xffff) < 2) && (DAT_005307b8 != '\0')) {
    uVar2 = 8;
    goto LAB_003b8068;
  }
  if ((param_3 & 0xffff) < 4) {
    uVar5 = ipc_IsThisRpcSampled(param_5);
    if ((uVar5 & 1) == 0) goto LAB_003b7f0c;
    iVar3 = 1;
    if (2 < (param_3 & 0xffff)) {
      iVar3 = 2;
    }
  }
  else if ((param_9 == 0) ||
          (((param_9 != 1 && (uVar5 = ipc_IsRpcTracingForbidden(), (uVar5 & 1) == 0)) &&
           ((uVar5 = ipc_IsRpcTracingActive(), (uVar5 & 1) != 0 ||
            (uVar5 = ipc_IsThisRpcSampled(param_5), (uVar5 & 1) != 0)))))) {
    if (param_11 == '\0') {
      ipc_GetCurrentCallId(param_6 ^ param_5);
      iVar3 = 3;
    }
    else {
      iVar3 = 3;
    }
  }
  else {
LAB_003b7f0c:
    iVar3 = 0;
  }
  local_20f8 = 0;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_2100 = &PTR_FUN_0050f218;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_20a0 = (void *)0x0;
  uVar5 = FUN_003b81a8(param_1,param_2,param_3,DAT_005307b8,iVar3,param_7,&local_2100);
  if ((uVar5 & 1) == 0) {
    uVar2 = 2;
  }
  else {
    if (iVar3 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = ipc_GetCpuTimestamp();
    }
    if (DAT_005307b8 == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar5 = ipc_CallServerRPC2(param_1,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088);
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = FUN_003b635c(param_1,param_3,iVar3,param_4,param_5,param_6,uVar6);
      }
      local_2088 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar5 = ipc_CallServerOneWayRPC(param_1,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar2 = 0;
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
    }
  }
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_003b8068:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}


// ==== 003b81a8  FUN_003b81a8  size=628

undefined8
FUN_003b81a8(undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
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
  plVar6 = (long *)FUN_003a2eec();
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
  return 1;
}


// ==== 003b868c  FUN_003b868c  size=84

uint FUN_003b868c(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = FUN_003a317c();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_00361954();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 003b86e0  FUN_003b86e0  size=840

undefined4
FUN_003b86e0(undefined4 param_1,undefined4 param_2,uint param_3,undefined8 param_4,ulong param_5,
            ulong param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined8 param_10,
            char param_11)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined **local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  lVar4 = FUN_00361954();
  if (lVar4 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((DAT_00530810 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00530810), iVar3 != 0)) {
    DAT_00530808 = FUN_003b6068();
    __cxa_guard_release(&DAT_00530810);
  }
  if (((DAT_00530820 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00530820), iVar3 != 0)) {
    DAT_00530818 = *(int *)(lVar4 + 0x18) == *(int *)(DAT_00530808 + 0x18);
    __cxa_guard_release(&DAT_00530820);
  }
  if (((param_3 & 0xffff) < 2) && (DAT_00530818 != '\0')) {
    uVar2 = 8;
    goto LAB_003b8950;
  }
  if ((param_3 & 0xffff) < 4) {
    uVar5 = ipc_IsThisRpcSampled(param_5);
    if ((uVar5 & 1) == 0) goto LAB_003b87f4;
    iVar3 = 1;
    if (2 < (param_3 & 0xffff)) {
      iVar3 = 2;
    }
  }
  else if ((param_9 == 0) ||
          (((param_9 != 1 && (uVar5 = ipc_IsRpcTracingForbidden(), (uVar5 & 1) == 0)) &&
           ((uVar5 = ipc_IsRpcTracingActive(), (uVar5 & 1) != 0 ||
            (uVar5 = ipc_IsThisRpcSampled(param_5), (uVar5 & 1) != 0)))))) {
    if (param_11 == '\0') {
      ipc_GetCurrentCallId(param_6 ^ param_5);
      iVar3 = 3;
    }
    else {
      iVar3 = 3;
    }
  }
  else {
LAB_003b87f4:
    iVar3 = 0;
  }
  local_20f8 = 0;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_2100 = &PTR_FUN_0050f218;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_20a0 = (void *)0x0;
  uVar5 = FUN_003b8a90(param_1,param_2,param_3,DAT_00530818,iVar3,param_7,&local_2100);
  if ((uVar5 & 1) == 0) {
    uVar2 = 2;
  }
  else {
    if (iVar3 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = ipc_GetCpuTimestamp();
    }
    if (DAT_00530818 == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar5 = ipc_CallServerRPC2(param_1,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088);
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
      else {
        uVar2 = FUN_003b635c(param_1,param_3,iVar3,param_4,param_5,param_6,uVar6);
      }
      local_2088 = &PTR_FUN_0050afe8;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar5 = ipc_CallServerOneWayRPC(param_1,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar2 = 0;
      if ((uVar5 & 1) == 0) {
        uVar2 = 3;
      }
    }
  }
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_003b8950:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}


// ==== 003b8a90  FUN_003b8a90  size=628

undefined8
FUN_003b8a90(undefined4 param_1,undefined4 param_2,ushort param_3,byte param_4,uint param_5,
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
  plVar6 = (long *)FUN_003a317c();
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
  return 1;
}


// ==== 003ba840  FUN_003ba840  size=80

long FUN_003ba840(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_2") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_2"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003bac80  FUN_003bac80  size=80

long FUN_003bac80(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_3") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_3"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003bb07c  FUN_003bb07c  size=80

long FUN_003bb07c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_4") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_4"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003bb498  FUN_003bb498  size=80

long FUN_003bb498(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_5") ||
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN3OVR8Guardian14GuardianSystem30InitializeRuntimeEventHandlersEvE3$_5"),
     iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003bb540  FUN_003bb540  size=96

void FUN_003bb540(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = *param_2;
  uStack_30 = param_2[1];
  local_48 = *param_3;
  uStack_40 = param_3[1];
  FUN_003a78b8(*(undefined8 *)(param_1 + 8),&local_38,&local_48);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bb5a0  FUN_003bb5a0  size=80

long FUN_003bb5a0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) == "ZN3OVR8Guardian14GuardianSystem14SetCurrentUserEP7_JNIEnviE3$_6")
     || (iVar1 = strcmp(*(char **)(param_2 + 8),
                        "ZN3OVR8Guardian14GuardianSystem14SetCurrentUserEP7_JNIEnviE3$_6"),
        iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003bb648  FUN_003bb648  size=80

long FUN_003bb648(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) == "ZN3OVR8Guardian14GuardianSystem23SyncGuardianSystemStateEvE3$_7")
     || (iVar1 = strcmp(*(char **)(param_2 + 8),
                        "ZN3OVR8Guardian14GuardianSystem23SyncGuardianSystemStateEvE3$_7"),
        iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


