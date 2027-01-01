// mr-service-anchors part 11 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00469158  mr::InternalServiceClientImpl::initializeLayer  [symbol]
//   0046a2b8  mr::InternalServiceClientImpl::initializeLayer  [symbol]
//   00468a40  mr::InternalServiceClientImpl::intrusionDetectionIsRunning  [symbol]
//   0046a29c  mr::InternalServiceClientImpl::intrusionDetectionIsRunning  [symbol]
//   00468964  mr::InternalServiceClientImpl::intrusionDetectionPause  [symbol]
//   0046a294  mr::InternalServiceClientImpl::intrusionDetectionPause  [symbol]
//   00468888  mr::InternalServiceClientImpl::intrusionDetectionStart  [symbol]
//   0046a28c  mr::InternalServiceClientImpl::intrusionDetectionStart  [symbol]
//   00468dc4  mr::InternalServiceClientImpl::isPlayspaceClear  [symbol]
//   0046a274  mr::InternalServiceClientImpl::isPlayspaceClear  [symbol]
//   00468540  mr::InternalServiceClientImpl::layerInterface  [symbol]
//   004680f0  mr::InternalServiceClientImpl::passthroughIsRunning  [symbol]
//   00468014  mr::InternalServiceClientImpl::passthroughPause  [symbol]
//   00467f38  mr::InternalServiceClientImpl::passthroughStart  [symbol]
//   0046869c  mr::InternalServiceClientImpl::pollEvent  [symbol]
//   00468458  mr::InternalServiceClientImpl::releasePassthroughShader  [symbol]
//   0046a074  mr::InternalServiceClientImpl::removeGeometryInstanceFromSurface  [symbol]
//   0046a314  mr::InternalServiceClientImpl::removeGeometryInstanceFromSurface  [symbol]
//   004696a8  mr::InternalServiceClientImpl::removeShaderProgram  [symbol]
//   0046a2ec  mr::InternalServiceClientImpl::removeShaderProgram  [symbol]
//   004682a4  mr::InternalServiceClientImpl::requestPassthroughShader  [symbol]
//   00468cf0  mr::InternalServiceClientImpl::sendGuardianEvent  [symbol]
//   0046a26c  mr::InternalServiceClientImpl::sendGuardianEvent  [symbol]
//   004681d0  mr::InternalServiceClientImpl::sendSessionClientEvent  [symbol]
//   0046a154  mr::InternalServiceClientImpl::setGeometryInstanceTransformation  [symbol]
//   0046a31c  mr::InternalServiceClientImpl::setGeometryInstanceTransformation  [symbol]
//   00468b20  mr::InternalServiceClientImpl::setGuardianBoundary  [symbol]
//   0046a25c  mr::InternalServiceClientImpl::setGuardianBoundary  [symbol]
//   00468c08  mr::InternalServiceClientImpl::setGuardianSurfaces  [symbol]
//   0046a264  mr::InternalServiceClientImpl::setGuardianSurfaces  [symbol]
//   004694f0  mr::InternalServiceClientImpl::setHandsIntensity  [symbol]
//   0046a2dc  mr::InternalServiceClientImpl::setHandsIntensity  [symbol]
//   00469080  mr::InternalServiceClientImpl::setIntrusionDetectionConfigV2  [symbol]
//   0046a2a4  mr::InternalServiceClientImpl::setIntrusionDetectionConfigV2  [symbol]
//   00468550  mr::InternalServiceClientImpl::setJsonConfig  [symbol]
//   00469334  mr::InternalServiceClientImpl::setLayerPaused  [symbol]
//   0046a2c8  mr::InternalServiceClientImpl::setLayerPaused  [symbol]
//   00469418  mr::InternalServiceClientImpl::setLayerStyle  [symbol]
//   0046a2d4  mr::InternalServiceClientImpl::setLayerStyle  [symbol]
//   00469788  mr::InternalServiceClientImpl::setShaderUniforms  [symbol]
//   0046a2f4  mr::InternalServiceClientImpl::setShaderUniforms  [symbol]
//   00467d5c  mr::InternalServiceClientImpl::shutdown  [symbol]
//   00469bdc  mr::InternalServiceClientImpl::updateMeshData  [symbol]
//   0046a348  mr::InternalServiceClientImpl::updateMeshData  [symbol]
//   00469cc4  mr::InternalServiceClientImpl::updateMeshVertices  [symbol]
//   0046a350  mr::InternalServiceClientImpl::updateMeshVertices  [symbol]
//   00467cb4  mr::InternalServiceClientImpl::~InternalServiceClientImpl  [symbol]
//   00467d1c  mr::InternalServiceClientImpl::~InternalServiceClientImpl  [symbol]
//   00467d20  mr::InternalServiceClientImpl::~InternalServiceClientImpl  [symbol]
//   0046a2ac  mr::InternalServiceClientImpl::~InternalServiceClientImpl  [symbol]
//   0046a2b0  mr::InternalServiceClientImpl::~InternalServiceClientImpl  [symbol]
//   0046a324  mr::InternalServiceClientImpl::~InternalServiceClientImpl  [symbol]
//   0046a328  mr::InternalServiceClientImpl::~InternalServiceClientImpl  [symbol]
//   0046a358  mr::InternalServiceClientImpl::~InternalServiceClientImpl  [symbol]
//   0046a35c  mr::InternalServiceClientImpl::~InternalServiceClientImpl  [symbol]
//   004643b4  mr::MrCompositionLayerMrService::MrCompositionLayerMrService  [symbol]
//   00465390  mr::MrCompositionLayerMrService::addGeometryInstanceToProjectionSurface  [symbol]
//   00465480  mr::MrCompositionLayerMrService::addGeometryInstanceToProjectionSurface  [symbol]
//   00464c80  mr::MrCompositionLayerMrService::assignShaderProgram  [symbol]
//   00464d90  mr::MrCompositionLayerMrService::assignShaderProgram  [symbol]
//   004648b4  mr::MrCompositionLayerMrService::configure  [symbol]
//   00464954  mr::MrCompositionLayerMrService::configure  [symbol]
//   0046495c  mr::MrCompositionLayerMrService::configure  [symbol]
//   004649fc  mr::MrCompositionLayerMrService::configure  [symbol]
//   00464a04  mr::MrCompositionLayerMrService::configure  [symbol]
//   00464a0c  mr::MrCompositionLayerMrService::configure  [symbol]
//   00464f7c  mr::MrCompositionLayerMrService::createGeometryInstance  [symbol]
//   00465294  mr::MrCompositionLayerMrService::createGeometryInstance  [symbol]
//   004645f0  mr::MrCompositionLayerMrService::deleting_destructor_for_HandleManagedObject  [symbol]
//   00464508  mr::MrCompositionLayerMrService::destroy  [symbol]
//   00464770  mr::MrCompositionLayerMrService::destroy  [symbol]
//   0046529c  mr::MrCompositionLayerMrService::destroyGeometryInstance  [symbol]
//   00465388  mr::MrCompositionLayerMrService::destroyGeometryInstance  [symbol]
//   00465548  mr::MrCompositionLayerMrService::enumerateProjectionSurfaces  [symbol]
//   004655c8  mr::MrCompositionLayerMrService::enumerateProjectionSurfaces  [symbol]
//   00465788  mr::MrCompositionLayerMrService::getGeometryInstanceTransformation  [symbol]
//   00465910  mr::MrCompositionLayerMrService::getGeometryInstanceTransformation  [symbol]
//   00464654  mr::MrCompositionLayerMrService::initialize  [symbol]
//   00464768  mr::MrCompositionLayerMrService::initialize  [symbol]
//   0046463c  mr::MrCompositionLayerMrService::layerHandle  [symbol]
//   00464648  mr::MrCompositionLayerMrService::layerHandle  [symbol]
//   00465918  mr::MrCompositionLayerMrService::layerId  [symbol]
//   00465920  mr::MrCompositionLayerMrService::layerId  [symbol]
//   00464778  mr::MrCompositionLayerMrService::pause  [symbol]
//   00464814  mr::MrCompositionLayerMrService::pause  [symbol]
//   00465488  mr::MrCompositionLayerMrService::removeGeometryInstanceFromProjectionSurface  [symbol]
//   00465540  mr::MrCompositionLayerMrService::removeGeometryInstanceFromProjectionSurface  [symbol]
//   00464d98  mr::MrCompositionLayerMrService::removeShaderProgram  [symbol]
//   00464e94  mr::MrCompositionLayerMrService::removeShaderProgram  [symbol]
//   0046481c  mr::MrCompositionLayerMrService::resume  [symbol]
//   004648ac  mr::MrCompositionLayerMrService::resume  [symbol]
//   004655d0  mr::MrCompositionLayerMrService::setGeometryInstanceTransformation  [symbol]
//   00465780  mr::MrCompositionLayerMrService::setGeometryInstanceTransformation  [symbol]
//   00464ba0  mr::MrCompositionLayerMrService::setHandsIntensity  [symbol]
//   00464c78  mr::MrCompositionLayerMrService::setHandsIntensity  [symbol]
//   00464e9c  mr::MrCompositionLayerMrService::setShaderUniforms  [symbol]
//   00464f44  mr::MrCompositionLayerMrService::setShaderUniforms  [symbol]
//   00464a14  mr::MrCompositionLayerMrService::setStyle  [symbol]
//   00464b98  mr::MrCompositionLayerMrService::setStyle  [symbol]
//   00464f4c  mr::MrCompositionLayerMrService::shaderProgramReleased  [symbol]
//   00464f64  mr::MrCompositionLayerMrService::shaderProgramReleased  [symbol]
//   00464428  mr::MrCompositionLayerMrService::~MrCompositionLayerMrService  [symbol]
//   004645e8  mr::MrCompositionLayerMrService::~MrCompositionLayerMrService  [symbol]
//   00464614  mr::MrCompositionLayerMrService::~MrCompositionLayerMrService  [symbol]
//   004667c8  mr::MrFreespaceFeatureMrServiceImpl::MrFreespaceFeatureMrServiceImpl  [symbol]
//   00466948  mr::MrFreespaceFeatureMrServiceImpl::destroy  [symbol]
//   004669bc  mr::MrFreespaceFeatureMrServiceImpl::destroy  [symbol]
//   00466870  mr::MrFreespaceFeatureMrServiceImpl::featureHandle  [symbol]
//   0046687c  mr::MrFreespaceFeatureMrServiceImpl::featureHandle  [symbol]
//   00466d5c  mr::MrFreespaceFeatureMrServiceImpl::getGridSettings  [symbol]
//   00466d78  mr::MrFreespaceFeatureMrServiceImpl::getGridSettings  [symbol]
//   00466d94  mr::MrFreespaceFeatureMrServiceImpl::getPlayspaceScanOutput  [symbol]
//   00466db0  mr::MrFreespaceFeatureMrServiceImpl::getPlayspaceScanOutput  [symbol]
//   00466888  mr::MrFreespaceFeatureMrServiceImpl::initialize  [symbol]
//   00466940  mr::MrFreespaceFeatureMrServiceImpl::initialize  [symbol]
//   004669c4  mr::MrFreespaceFeatureMrServiceImpl::isInitialized  [symbol]
//   004669cc  mr::MrFreespaceFeatureMrServiceImpl::isInitialized  [symbol]
//   00466d24  mr::MrFreespaceFeatureMrServiceImpl::isPlayspaceClear  [symbol]
//   00466d40  mr::MrFreespaceFeatureMrServiceImpl::isPlayspaceClear  [symbol]
//   00466a14  mr::MrFreespaceFeatureMrServiceImpl::isRunning  [symbol]
//   00466a5c  mr::MrFreespaceFeatureMrServiceImpl::isRunning  [symbol]
//   00466aa8  mr::MrFreespaceFeatureMrServiceImpl::onLeaveVrMode  [symbol]
//   00466b00  mr::MrFreespaceFeatureMrServiceImpl::onLeaveVrMode  [symbol]
//   00466b08  mr::MrFreespaceFeatureMrServiceImpl::onResumeVrMode  [symbol]
//   00466b60  mr::MrFreespaceFeatureMrServiceImpl::onResumeVrMode  [symbol]
//   00466dec  mr::MrFreespaceFeatureMrServiceImpl::owner  [symbol]
//   00466df4  mr::MrFreespaceFeatureMrServiceImpl::owner  [symbol]
//   004669f4  mr::MrFreespaceFeatureMrServiceImpl::pause  [symbol]
//   00466a04  mr::MrFreespaceFeatureMrServiceImpl::pause  [symbol]
//   00466b68  mr::MrFreespaceFeatureMrServiceImpl::releaseShaderProgram  [symbol]
//   00466b70  mr::MrFreespaceFeatureMrServiceImpl::releaseShaderProgram  [symbol]
//   00466d04  mr::MrFreespaceFeatureMrServiceImpl::sendGuardianEvent  [symbol]
//   00466d14  mr::MrFreespaceFeatureMrServiceImpl::sendGuardianEvent  [symbol]
//   00466b78  mr::MrFreespaceFeatureMrServiceImpl::setGuardianBoundary  [symbol]
//   00466c4c  mr::MrFreespaceFeatureMrServiceImpl::setGuardianBoundary  [symbol]
//   00466c54  mr::MrFreespaceFeatureMrServiceImpl::setGuardianSurfaces  [symbol]
//   00466cfc  mr::MrFreespaceFeatureMrServiceImpl::setGuardianSurfaces  [symbol]
//   00466dcc  mr::MrFreespaceFeatureMrServiceImpl::setIntrusionDetectionConfigV2  [symbol]
//   00466ddc  mr::MrFreespaceFeatureMrServiceImpl::setIntrusionDetectionConfigV2  [symbol]
//   004669d4  mr::MrFreespaceFeatureMrServiceImpl::start  [symbol]
//   004669e4  mr::MrFreespaceFeatureMrServiceImpl::start  [symbol]
//   00466818  mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl  [symbol]
//   0046681c  mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl  [symbol]
//   00466824  mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl  [symbol]
//   00466848  mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl  [symbol]
//   00462b5c  mr::MrPassthroughFeatureMrServiceImpl::MrPassthroughFeatureMrServiceImpl  [symbol]
//   00462f20  mr::MrPassthroughFeatureMrServiceImpl::createPassthroughLayer  [symbol]
//   00463014  mr::MrPassthroughFeatureMrServiceImpl::createPassthroughLayer  [symbol]
//   00462d60  mr::MrPassthroughFeatureMrServiceImpl::destroy  [symbol]

// ==== 00469158  mr::InternalServiceClientImpl::initializeLayer  size=252

/* mr::InternalServiceClientImpl::initializeLayer(MrCompositionLayerConfiguration const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::initializeLayer
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,InternalServiceClientImpl *this,long param_10,undefined4 *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined *puVar7;
  undefined4 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffd4;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar7 = (undefined *)0xffffffff;
  auVar6._8_8_ = param_11;
  auVar6._0_8_ = param_10;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar6,param_12,param_13,param_14,param_15,param_16
                      ,0xffffffff,
                      CONCAT44(*(undefined4 *)(param_10 + 0x10),
                               CONCAT31((int3)((uint)in_stack_ffffffffffffffc8 >> 8),1)),
                      CONCAT44(in_stack_ffffffffffffffd4,*(undefined4 *)(param_10 + 0x14)) | 4,lVar5
                      ,unaff_x29,unaff_x30,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrPresentationOperationTraced
                    (auVar2,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc0,2,0,0,param_15,
                     param_16);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar7 & 0xffffffff;
    if (-1 < (int)puVar7) {
      *param_11 = (int)((ulong)puVar7 >> 0x20);
    }
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a2b8  mr::InternalServiceClientImpl::initializeLayer  size=8

/* non-virtual thunk to
   mr::InternalServiceClientImpl::initializeLayer(MrCompositionLayerConfiguration const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::initializeLayer
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,InternalServiceClientImpl *this,long param_10,undefined4 *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  initializeLayer(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x10
                  ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00468a40  mr::InternalServiceClientImpl::intrusionDetectionIsRunning  size=224

/* mr::InternalServiceClientImpl::intrusionDetectionIsRunning() */

bool __thiscall
mr::InternalServiceClientImpl::intrusionDetectionIsRunning
          (InternalServiceClientImpl *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  long lVar9;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffc0;
  undefined *puVar10;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar9 = *(long *)(lVar1 + 0x28);
  puVar10 = (undefined *)0xffffffff;
  plVar4 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1,param_2,param_3._0_8_,param_3._8_8_,param_4
                      ,param_5,in_stack_ffffffffffffffc0,0xffffffff,
                      CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffffffffffd4 >> 8),5),
                               in_stack_ffffffffffffffd0),lVar9,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,param_6,param_7);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar5 = MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced
                    (auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar4,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffc8,2,0,0,param_4,
                     param_5);
  if ((int)uVar5 != 0) {
    if ((int)uVar5 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) == 0) goto LAB_00468ae4;
      uVar6 = *(undefined8 *)PTR_channel_00523680;
      uVar5 = *(ulong *)(PTR_channel_00523680 + 8);
      pcVar7 = "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED: not permitted";
      uVar8 = 0x51;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) == 0) goto LAB_00468ae4;
      uVar6 = *(undefined8 *)PTR_channel_00523680;
      uVar5 = *(ulong *)(PTR_channel_00523680 + 8);
      pcVar7 = "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED";
      uVar8 = 0x42;
    }
    bVar3 = arvr::logging::log(1,uVar6,uVar5,pcVar7,uVar8);
    uVar5 = (ulong)bVar3;
  }
LAB_00468ae4:
  if (*(long *)(lVar1 + 0x28) == lVar9) {
    return -1 < (int)puVar10 && 0 < (int)((ulong)puVar10 >> 0x20);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0046a29c  mr::InternalServiceClientImpl::intrusionDetectionIsRunning  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::intrusionDetectionIsRunning() */

bool __thiscall
mr::InternalServiceClientImpl::intrusionDetectionIsRunning
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  auVar2._8_8_ = param_11;
  auVar2._0_8_ = param_10;
  auVar3._8_8_ = param_14;
  auVar3._0_8_ = param_13;
  bVar1 = intrusionDetectionIsRunning
                    ((InternalServiceClientImpl *)(this + -8),auVar2,param_12,auVar3,param_15,
                     param_16,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                     in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030,
                     in_stack_00000038,in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return bVar1;
}


// ==== 00468964  mr::InternalServiceClientImpl::intrusionDetectionPause  size=220

/* mr::InternalServiceClientImpl::intrusionDetectionPause() */

void __thiscall
mr::InternalServiceClientImpl::intrusionDetectionPause
          (InternalServiceClientImpl *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffc0;
  undefined *puVar6;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar6 = (undefined *)0xffffffff;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1,param_2,param_3._0_8_,param_3._8_8_,param_4
                      ,param_5,in_stack_ffffffffffffffc0,0xffffffff,
                      CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffffffffffd4 >> 8),4),
                               in_stack_ffffffffffffffd0),lVar5,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,param_6,param_7);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced
                    (auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffc8,2,0,0,param_4,
                     param_5);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar6 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED: not permitted"
                         ,0x51);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED",0x42);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a294  mr::InternalServiceClientImpl::intrusionDetectionPause  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::intrusionDetectionPause() */

void __thiscall
mr::InternalServiceClientImpl::intrusionDetectionPause
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = param_10;
  auVar2._8_8_ = param_14;
  auVar2._0_8_ = param_13;
  intrusionDetectionPause
            ((InternalServiceClientImpl *)(this + -8),auVar1,param_12,auVar2,param_15,param_16,
             in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
             in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return;
}


// ==== 00468888  mr::InternalServiceClientImpl::intrusionDetectionStart  size=220

/* mr::InternalServiceClientImpl::intrusionDetectionStart() */

void __thiscall
mr::InternalServiceClientImpl::intrusionDetectionStart
          (InternalServiceClientImpl *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffc0;
  undefined *puVar6;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar6 = (undefined *)0xffffffff;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1,param_2,param_3._0_8_,param_3._8_8_,param_4
                      ,param_5,in_stack_ffffffffffffffc0,0xffffffff,
                      CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffffffffffd4 >> 8),3),
                               in_stack_ffffffffffffffd0),lVar5,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,param_6,param_7);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced
                    (auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffc8,2,0,0,param_4,
                     param_5);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar6 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED: not permitted"
                         ,0x51);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED",0x42);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a28c  mr::InternalServiceClientImpl::intrusionDetectionStart  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::intrusionDetectionStart() */

void __thiscall
mr::InternalServiceClientImpl::intrusionDetectionStart
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = param_10;
  auVar2._8_8_ = param_14;
  auVar2._0_8_ = param_13;
  intrusionDetectionStart
            ((InternalServiceClientImpl *)(this + -8),auVar1,param_12,auVar2,param_15,param_16,
             in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
             in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return;
}


// ==== 00468dc4  mr::InternalServiceClientImpl::isPlayspaceClear  size=244

/* mr::InternalServiceClientImpl::isPlayspaceClear(unsigned int*) */

void __thiscall
mr::InternalServiceClientImpl::isPlayspaceClear
          (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,uint *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_ffffffffffffffc0;
  undefined *puVar7;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar7 = (undefined *)0xffffffff;
  auVar6._8_8_ = param_11;
  auVar6._0_8_ = param_10;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar6,param_12,param_13,param_14,param_15,param_16
                      ,in_stack_ffffffffffffffc0,0xffffffff,
                      CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffffffffffd4 >> 8),6),
                               in_stack_ffffffffffffffd0),lVar5,unaff_x29,unaff_x30,unaff_x20,
                      unaff_x19,in_stack_00000000,in_stack_00000008);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced
                    (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffc8,2,0,0,param_15,
                     param_16);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar7 & 0xffffffff;
    if (-1 < (int)puVar7) {
      *param_10 = (uint)((int)((ulong)puVar7 >> 0x20) != 0);
    }
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED: not permitted"
                         ,0x51);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED",0x42);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a274  mr::InternalServiceClientImpl::isPlayspaceClear  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::isPlayspaceClear(unsigned int*) */

void __thiscall
mr::InternalServiceClientImpl::isPlayspaceClear
          (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,uint *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  isPlayspaceClear(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -8,
                   param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00468540  mr::InternalServiceClientImpl::layerInterface  size=8

/* mr::InternalServiceClientImpl::layerInterface() */

InternalServiceClientImpl * __thiscall
mr::InternalServiceClientImpl::layerInterface(InternalServiceClientImpl *this)

{
  return (InternalServiceClientImpl *)&this->vftablePtr;
}


// ==== 004680f0  mr::InternalServiceClientImpl::passthroughIsRunning  size=224

/* mr::InternalServiceClientImpl::passthroughIsRunning() */

bool __thiscall
mr::InternalServiceClientImpl::passthroughIsRunning
          (InternalServiceClientImpl *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  long lVar9;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffc0;
  undefined *puVar10;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar9 = *(long *)(lVar1 + 0x28);
  puVar10 = (undefined *)0xffffffff;
  plVar4 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1,param_2,param_3._0_8_,param_3._8_8_,param_4
                      ,param_5,in_stack_ffffffffffffffc0,0xffffffff,
                      CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffffffffffd4 >> 8),5),
                               in_stack_ffffffffffffffd0),lVar9,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,param_6,param_7);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar5 = MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced
                    (auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar4,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffc8,2,0,0,param_4,
                     param_5);
  if ((int)uVar5 != 0) {
    if ((int)uVar5 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) == 0) goto LAB_00468194;
      uVar6 = *(undefined8 *)PTR_channel_00523680;
      uVar5 = *(ulong *)(PTR_channel_00523680 + 8);
      pcVar7 = "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED: not permitted"
      ;
      uVar8 = 0x53;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) == 0) goto LAB_00468194;
      uVar6 = *(undefined8 *)PTR_channel_00523680;
      uVar5 = *(ulong *)(PTR_channel_00523680 + 8);
      pcVar7 = "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED";
      uVar8 = 0x44;
    }
    bVar3 = arvr::logging::log(1,uVar6,uVar5,pcVar7,uVar8);
    uVar5 = (ulong)bVar3;
  }
LAB_00468194:
  if (*(long *)(lVar1 + 0x28) == lVar9) {
    return -1 < (int)puVar10 && 0 < (int)((ulong)puVar10 >> 0x20);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00468014  mr::InternalServiceClientImpl::passthroughPause  size=220

/* mr::InternalServiceClientImpl::passthroughPause() */

void __thiscall
mr::InternalServiceClientImpl::passthroughPause
          (InternalServiceClientImpl *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffc0;
  undefined *puVar6;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar6 = (undefined *)0xffffffff;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1,param_2,param_3._0_8_,param_3._8_8_,param_4
                      ,param_5,in_stack_ffffffffffffffc0,0xffffffff,
                      CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffffffffffd4 >> 8),4),
                               in_stack_ffffffffffffffd0),lVar5,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,param_6,param_7);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced
                    (auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffc8,2,0,0,param_4,
                     param_5);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar6 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED: not permitted"
                         ,0x53);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED",0x44
                        );
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00467f38  mr::InternalServiceClientImpl::passthroughStart  size=220

/* mr::InternalServiceClientImpl::passthroughStart() */

void __thiscall
mr::InternalServiceClientImpl::passthroughStart
          (InternalServiceClientImpl *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffc0;
  undefined *puVar6;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar6 = (undefined *)0xffffffff;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1,param_2,param_3._0_8_,param_3._8_8_,param_4
                      ,param_5,in_stack_ffffffffffffffc0,0xffffffff,
                      CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffffffffffd4 >> 8),3),
                               in_stack_ffffffffffffffd0),lVar5,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,param_6,param_7);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced
                    (auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffc8,2,0,0,param_4,
                     param_5);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar6 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED: not permitted"
                         ,0x53);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED",0x44
                        );
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046869c  mr::InternalServiceClientImpl::pollEvent  size=52

/* mr::InternalServiceClientImpl::pollEvent(MrEventDataBuffer&) */

bool __thiscall
mr::InternalServiceClientImpl::pollEvent
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,int *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  MrServiceIPCClient *this_00;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = param_10;
  this_00 = (MrServiceIPCClient *)
            MrServiceIPCClient::instance
                      ((MrServiceIPCClient *)this,auVar1,param_12,param_13,param_14,param_15,
                       param_16,unaff_x29,unaff_x30,unaff_x19,in_stack_fffffffffffffff8,
                       in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
                       in_stack_00000020,in_stack_00000028);
  MrServiceIPCClient::ProcessEvent(this_00,param_10);
  return *param_10 != 0x66;
}


// ==== 00468458  mr::InternalServiceClientImpl::releasePassthroughShader  size=224

/* mr::InternalServiceClientImpl::releasePassthroughShader(int, int) */

void __thiscall
mr::InternalServiceClientImpl::releasePassthroughShader
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 in_stack_ffffffffffffffc0;
  undefined4 uVar6;
  undefined4 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar6 = 0xffffffff;
  auVar5._8_8_ = param_11;
  auVar5._0_8_ = param_10;
  plVar2 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar5,param_12,param_13,param_14,param_15,param_16
                      ,CONCAT44(0xffffffff,in_stack_ffffffffffffffc0),
                      CONCAT44((int)param_10,
                               CONCAT31((int3)((uint)in_stack_ffffffffffffffc8 >> 8),6)),
                      CONCAT44(in_stack_ffffffffffffffd4,(int)param_11),lVar4,unaff_x29,unaff_x30,
                      unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008);
  uVar3 = MrServiceIPCClient::MrCompositionLayerShaderOperationTraced
                    (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc4,2,0,0,param_15,
                     param_16);
  if ((int)uVar3 != 0) {
    if ((int)uVar3 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED: not permitted"
                           ,0x52);
      }
      uVar6 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED",
                           0x43);
      }
      uVar6 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0046a074  mr::InternalServiceClientImpl::removeGeometryInstanceFromSurface  size=224

/* mr::InternalServiceClientImpl::removeGeometryInstanceFromSurface(int, int) */

void __thiscall
mr::InternalServiceClientImpl::removeGeometryInstanceFromSurface
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined *puVar7;
  undefined4 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar7 = (undefined *)0xffffffff;
  auVar6._8_8_ = param_11;
  auVar6._0_8_ = param_10;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar6,param_12,param_13,param_14,param_15,param_16
                      ,0xffffffff,
                      CONCAT44((int)param_10,
                               CONCAT31((int3)((uint)in_stack_ffffffffffffffc8 >> 8),10)),
                      CONCAT44(in_stack_ffffffffffffffd4,(int)param_11),lVar5,unaff_x29,unaff_x30,
                      unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrPresentationOperationTraced
                    (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc0,2,0,0,param_15,
                     param_16);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar7 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a314  mr::InternalServiceClientImpl::removeGeometryInstanceFromSurface  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::removeGeometryInstanceFromSurface(int, int)
    */

void __thiscall
mr::InternalServiceClientImpl::removeGeometryInstanceFromSurface
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  removeGeometryInstanceFromSurface
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x10,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004696a8  mr::InternalServiceClientImpl::removeShaderProgram  size=224

/* mr::InternalServiceClientImpl::removeShaderProgram(int, int) */

void __thiscall
mr::InternalServiceClientImpl::removeShaderProgram
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 in_stack_ffffffffffffffc0;
  undefined4 uVar6;
  undefined4 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar6 = 0xffffffff;
  auVar5._8_8_ = param_11;
  auVar5._0_8_ = param_10;
  plVar2 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar5,param_12,param_13,param_14,param_15,param_16
                      ,CONCAT44(0xffffffff,in_stack_ffffffffffffffc0),
                      CONCAT44((int)param_10,
                               CONCAT31((int3)((uint)in_stack_ffffffffffffffc8 >> 8),5)),
                      CONCAT44(in_stack_ffffffffffffffd4,(int)param_11),lVar4,unaff_x29,unaff_x30,
                      unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008);
  uVar3 = MrServiceIPCClient::MrCompositionLayerShaderOperationTraced
                    (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc4,2,0,0,param_15,
                     param_16);
  if ((int)uVar3 != 0) {
    if ((int)uVar3 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED: not permitted"
                           ,0x52);
      }
      uVar6 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED",
                           0x43);
      }
      uVar6 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0046a2ec  mr::InternalServiceClientImpl::removeShaderProgram  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::removeShaderProgram(int, int) */

void __thiscall
mr::InternalServiceClientImpl::removeShaderProgram
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  removeShaderProgram(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x10,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004682a4  mr::InternalServiceClientImpl::requestPassthroughShader  size=376

/* mr::InternalServiceClientImpl::requestPassthroughShader(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, int, int&,
   std::__ndk1::vector<MrShaderUniformMetadata, std::__ndk1::allocator<MrShaderUniformMetadata> >&)
    */

int __thiscall
mr::InternalServiceClientImpl::requestPassthroughShader
          (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10,
          undefined8 param_11,undefined4 *param_12,undefined8 *param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  void *this;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 in_stack_ffffffffffffff80;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 in_stack_ffffffffffffffac;
  ulong uVar21;
  undefined8 uVar22;
  void *this_00;
  
  uVar10 = param_3_00._8_8_;
  uVar9 = param_3_00._0_8_;
  lVar1 = tpidr_el0;
  lVar8 = *(long *)(lVar1 + 0x28);
  uVar21 = 0;
  uVar22 = 0;
  this_00 = (void *)0x0;
  uVar5 = (undefined4)param_11;
  puVar6 = param_12;
  puVar7 = param_13;
                    /* try { // try from 004682e0 to 004682e3 has its CatchHandler @ 00468424 */
  auVar12 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=(param_1_00,param_2,uVar9,param_4_00,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&stack0xffffffffffffffb0,param_10);
  auVar11._0_8_ = auVar12._8_8_;
  uVar14 = 0;
  uVar15 = 0;
  uVar18 = 0;
  uVar19 = 0;
  uVar16 = 0;
  uVar17 = 0;
  iVar13 = -1;
  uVar20 = 0;
  auVar11._8_8_ = param_11;
                    /* try { // try from 004682fc to 00468317 has its CatchHandler @ 0046842c */
  plVar3 = MrServiceIPCClient::instance
                     (auVar12._0_8_,auVar11,puVar6,puVar7,param_14,param_15,param_16,
                      in_stack_ffffffffffffff80,0xffffffff,0,0,0,
                      CONCAT44(in_stack_ffffffffffffffac,uVar5),uVar21,uVar22,this_00,lVar8);
  auVar12._8_8_ = extraout_var;
  auVar12._0_8_ = extraout_d0;
  auVar2._8_8_ = uVar10;
  auVar2._0_8_ = uVar9;
  uVar4 = MrServiceIPCClient::MrPassthroughRequestShaderTraced
                    (auVar12,param_2,auVar2,param_4_00,param_5,param_6,param_7,param_8,plVar3,
                     &stack0xffffffffffffffa8,(undefined **)&stack0xffffffffffffff88,2,0,0,param_15,
                     param_16);
  if ((int)uVar4 == 0) {
    if (-1 < iVar13) {
      *param_12 = uVar14;
      this = (void *)*param_13;
      if (this != (void *)0x0) {
        param_13[1] = this;
        operator_delete(this);
        *param_13 = 0;
        param_13[1] = 0;
        param_13[2] = 0;
      }
      param_13[1] = CONCAT44(uVar18,uVar17);
      *param_13 = CONCAT44(uVar16,uVar15);
      param_13[2] = CONCAT44(uVar20,uVar19);
      uVar15 = 0;
      uVar16 = 0;
    }
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 0046833c to 0046834f has its CatchHandler @ 00468420 */
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPassthroughRequestShader FAILED: not permitted"
                         ,0x4b);
    }
    iVar13 = -0xb;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 004683b8 to 004683cb has its CatchHandler @ 0046841c */
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPassthroughRequestShader FAILED",0x3c);
    }
    iVar13 = -6;
  }
  if ((void *)CONCAT44(uVar16,uVar15) != (void *)0x0) {
    operator_delete((void *)CONCAT44(uVar16,uVar15));
  }
  if ((uVar21 & 1) != 0) {
    operator_delete(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == lVar8) {
    return iVar13;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00468cf0  mr::InternalServiceClientImpl::sendGuardianEvent  size=212

/* mr::InternalServiceClientImpl::sendGuardianEvent(MrFreespaceGuardianEvent) */

void __thiscall
mr::InternalServiceClientImpl::sendGuardianEvent
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined4 uVar6;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar6 = 0xfffffffa;
  auVar5._8_8_ = param_11;
  auVar5._0_8_ = param_10;
  plVar2 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar5,param_12,param_13,param_14,param_15,param_16
                      ,CONCAT44((int)param_10,0xfffffffa),lVar4,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                      in_stack_00000010,in_stack_00000018);
  uVar3 = MrServiceIPCClient::MrFreespaceSendGuardianEventTraced
                    (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffd0,2,0,0,param_15,
                     param_16);
  if ((int)uVar3 != 0) {
    if ((int)uVar3 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrFreespaceSendGuardianEvent FAILED: not permitted"
                           ,0x4d);
      }
      uVar6 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrFreespaceSendGuardianEvent FAILED",0x3e);
      }
      uVar6 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0046a26c  mr::InternalServiceClientImpl::sendGuardianEvent  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::sendGuardianEvent(MrFreespaceGuardianEvent)
    */

void __thiscall
mr::InternalServiceClientImpl::sendGuardianEvent
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  sendGuardianEvent(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -8,
                    param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004681d0  mr::InternalServiceClientImpl::sendSessionClientEvent  size=212

/* mr::InternalServiceClientImpl::sendSessionClientEvent(MrSessionClientEventType) */

void __thiscall
mr::InternalServiceClientImpl::sendSessionClientEvent
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined4 uVar6;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar6 = 0xffffffff;
  auVar5._8_8_ = param_11;
  auVar5._0_8_ = param_10;
  plVar2 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar5,param_12,param_13,param_14,param_15,param_16
                      ,CONCAT44((int)param_10,0xffffffff),lVar4,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                      in_stack_00000010,in_stack_00000018);
  uVar3 = MrServiceIPCClient::MrSessionClientSendEventTraced
                    (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffd0,2,0,0,param_15,
                     param_16);
  if ((int)uVar3 != 0) {
    if ((int)uVar3 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrSessionClientSendEvent FAILED: not permitted"
                           ,0x49);
      }
      uVar6 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrSessionClientSendEvent FAILED",0x3a);
      }
      uVar6 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0046a154  mr::InternalServiceClientImpl::setGeometryInstanceTransformation  size=248

/* mr::InternalServiceClientImpl::setGeometryInstanceTransformation(int, MrMatrix4f const*) */

void __thiscall
mr::InternalServiceClientImpl::setGeometryInstanceTransformation
          (InternalServiceClientImpl *this,undefined8 param_2_00,undefined8 *param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar11 [16];
  undefined *puVar12;
  undefined4 in_stack_ffffffffffffff88;
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  uVar7 = param_2[4];
  uVar9 = param_2[1];
  uVar8 = *param_2;
  uVar10 = param_2[2];
  puVar12 = (undefined *)0xffffffff;
  auVar11._8_8_ = param_2;
  auVar11._0_8_ = param_2_00;
  plVar4 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar11,param_3,param_4,param_5,param_6,param_7,
                      0xffffffff,(ulong)CONCAT31((int3)((uint)in_stack_ffffffffffffff88 >> 8),2),
                      CONCAT44((int)uVar8,(int)param_2_00),
                      CONCAT44((int)uVar9,(int)((ulong)uVar8 >> 0x20)),
                      CONCAT44((int)uVar10,(int)((ulong)uVar9 >> 0x20)),
                      CONCAT44((int)param_2[3],(int)((ulong)uVar10 >> 0x20)),
                      CONCAT44((int)uVar7,(int)((ulong)param_2[3] >> 0x20)),
                      CONCAT44((int)param_2[5],(int)((ulong)uVar7 >> 0x20)),
                      CONCAT44((int)param_2[6],(int)((ulong)param_2[5] >> 0x20)),
                      CONCAT44((int)param_2[7],(int)((ulong)param_2[6] >> 0x20)));
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  auVar3._8_8_ = uVar9;
  auVar3._0_8_ = uVar8;
  uVar5 = MrServiceIPCClient::MrCompositionLayerGeometryInstanceOperationTraced
                    (auVar2,uVar7,auVar3,uVar10,in_d4,in_d5,in_d6,in_d7,plVar4,
                     &stack0xffffffffffffff88,(undefined **)&stack0xffffffffffffff80,2,0,0,param_6,
                     param_7);
  if ((int)uVar5 == 0) {
    uVar5 = (ulong)puVar12 & 0xffffffff;
  }
  else if ((int)uVar5 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrCompositionLayerGeometryInstanceOperation FAILED: not permitted"
                         ,0x5c);
    }
    uVar5 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrCompositionLayerGeometryInstanceOperation FAILED"
                         ,0x4d);
    }
    uVar5 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0046a31c  mr::InternalServiceClientImpl::setGeometryInstanceTransformation  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::setGeometryInstanceTransformation(int,
   MrMatrix4f const*) */

void __thiscall
mr::InternalServiceClientImpl::setGeometryInstanceTransformation
          (InternalServiceClientImpl *this,undefined8 param_2_00,undefined8 *param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  setGeometryInstanceTransformation
            ((InternalServiceClientImpl *)&this[-1].vftablePtr,param_2_00,param_2,param_3,param_4,
             param_5,param_6,param_7);
  return;
}


// ==== 00468b20  mr::InternalServiceClientImpl::setGuardianBoundary  size=232

/* mr::InternalServiceClientImpl::setGuardianBoundary(gsl::span<XrVector3f const,
   18446744073709551615ul>, int*) */

void __thiscall
mr::InternalServiceClientImpl::setGuardianBoundary
          (InternalServiceClientImpl *this,undefined1 param_1 [16],undefined4 *param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined4 *param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *puVar6;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar6 = (undefined *)0xffffffff;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1,param_2,param_3._0_8_,param_3._8_8_,param_4
                      ,param_5,0xffffffff,param_1._8_8_,param_1._0_8_,lVar5,unaff_x29,unaff_x30,
                      unaff_x20,unaff_x19,param_6,param_7);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrFreespaceSetGuardianBoundaryTraced
                    (auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc0,2,0,0,param_4,
                     param_5);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar6 & 0xffffffff;
    if (-1 < (int)puVar6) {
      *param_2 = (int)((ulong)puVar6 >> 0x20);
    }
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrFreespaceSetGuardianBoundary FAILED: not permitted"
                         ,0x4f);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrFreespaceSetGuardianBoundary FAILED",0x40);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a25c  mr::InternalServiceClientImpl::setGuardianBoundary  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::setGuardianBoundary(gsl::span<XrVector3f
   const, 18446744073709551615ul>, int*) */

void __thiscall
mr::InternalServiceClientImpl::setGuardianBoundary
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined4 *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined4 *in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = param_10;
  auVar2._8_8_ = param_14;
  auVar2._0_8_ = param_13;
  setGuardianBoundary((InternalServiceClientImpl *)(this + -8),auVar1,param_12,auVar2,param_15,
                      param_16,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                      in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030,
                      in_stack_00000038,in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return;
}


// ==== 00468c08  mr::InternalServiceClientImpl::setGuardianSurfaces  size=232

/* mr::InternalServiceClientImpl::setGuardianSurfaces(gsl::span<XrVector3f const,
   18446744073709551615ul>, int*) */

void __thiscall
mr::InternalServiceClientImpl::setGuardianSurfaces
          (InternalServiceClientImpl *this,undefined1 param_1 [16],undefined4 *param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined4 *param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *puVar6;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar6 = (undefined *)0xffffffff;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1,param_2,param_3._0_8_,param_3._8_8_,param_4
                      ,param_5,0xffffffff,param_1._8_8_,param_1._0_8_,lVar5,unaff_x29,unaff_x30,
                      unaff_x20,unaff_x19,param_6,param_7);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrFreespaceSetGuardianSurfacesTraced
                    (auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc0,2,0,0,param_4,
                     param_5);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar6 & 0xffffffff;
    if (-1 < (int)puVar6) {
      *param_2 = (int)((ulong)puVar6 >> 0x20);
    }
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrFreespaceSetGuardianSurfaces FAILED: not permitted"
                         ,0x4f);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrFreespaceSetGuardianSurfaces FAILED",0x40);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a264  mr::InternalServiceClientImpl::setGuardianSurfaces  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::setGuardianSurfaces(gsl::span<XrVector3f
   const, 18446744073709551615ul>, int*) */

void __thiscall
mr::InternalServiceClientImpl::setGuardianSurfaces
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined4 *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined4 *in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = param_10;
  auVar2._8_8_ = param_14;
  auVar2._0_8_ = param_13;
  setGuardianSurfaces((InternalServiceClientImpl *)(this + -8),auVar1,param_12,auVar2,param_15,
                      param_16,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                      in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030,
                      in_stack_00000038,in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return;
}


// ==== 004694f0  mr::InternalServiceClientImpl::setHandsIntensity  size=216

/* mr::InternalServiceClientImpl::setHandsIntensity(int, MrPassthroughHandsIntensity const*) */

void __thiscall
mr::InternalServiceClientImpl::setHandsIntensity
          (undefined1 param_1 [16],undefined8 param_2_00,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 in_stack_ffffffffffffffc0;
  undefined4 uVar6;
  undefined4 in_stack_ffffffffffffffcc;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar6 = 0xffffffff;
  auVar5._8_8_ = param_11;
  auVar5._0_8_ = param_10;
  plVar2 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar5,param_12,param_13,param_14,param_15,param_16
                      ,CONCAT44(0xffffffff,in_stack_ffffffffffffffc0),
                      CONCAT44(in_stack_ffffffffffffffcc,(int)param_10),param_11,lVar4,unaff_x29,
                      unaff_x30,unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,
                      in_stack_00000008);
  uVar3 = MrServiceIPCClient::MrCompositionLayerSetHandsIntensityTraced
                    (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc4,2,0,0,param_15,
                     param_16);
  if ((int)uVar3 != 0) {
    if ((int)uVar3 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrCompositionLayerSetHandsIntensity FAILED: not permitted"
                           ,0x54);
      }
      uVar6 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrCompositionLayerSetHandsIntensity FAILED",
                           0x45);
      }
      uVar6 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0046a2dc  mr::InternalServiceClientImpl::setHandsIntensity  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::setHandsIntensity(int,
   MrPassthroughHandsIntensity const*) */

void __thiscall
mr::InternalServiceClientImpl::setHandsIntensity
          (undefined1 param_1 [16],undefined8 param_2_00,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  setHandsIntensity(param_1,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x10,
                    param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00469080  mr::InternalServiceClientImpl::setIntrusionDetectionConfigV2  size=216

/* mr::InternalServiceClientImpl::setIntrusionDetectionConfigV2(MrIntrusionDetectionConfigV2 const&)
    */

void __thiscall
mr::InternalServiceClientImpl::setIntrusionDetectionConfigV2
          (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined *puVar7;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar7 = (undefined *)0xffffffff;
  auVar6._8_8_ = param_11;
  auVar6._0_8_ = param_10;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar6,param_12,param_13,param_14,param_15,param_16
                      ,0xffffffff,lVar5,unaff_x29,unaff_x30,unaff_x20,unaff_x19,in_stack_00000000,
                      in_stack_00000008,in_stack_00000010,in_stack_00000018);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrIntrusionDetectionSetConfigV2Traced
                    (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,param_10,
                     (undefined **)&stack0xffffffffffffffd0,2,0,0,param_15,param_16);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar7 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrIntrusionDetectionSetConfigV2 FAILED: not permitted"
                         ,0x50);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrIntrusionDetectionSetConfigV2 FAILED",0x41);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a2a4  mr::InternalServiceClientImpl::setIntrusionDetectionConfigV2  size=8

/* non-virtual thunk to
   mr::InternalServiceClientImpl::setIntrusionDetectionConfigV2(MrIntrusionDetectionConfigV2 const&)
    */

void __thiscall
mr::InternalServiceClientImpl::setIntrusionDetectionConfigV2
          (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  setIntrusionDetectionConfigV2
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -8,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00468550  mr::InternalServiceClientImpl::setJsonConfig  size=292

/* mr::InternalServiceClientImpl::setJsonConfig(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

undefined4 __thiscall
mr::InternalServiceClientImpl::setJsonConfig
          (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 in_stack_ffffffffffffffb0;
  ulong uVar9;
  undefined8 uVar10;
  void *this;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 uVar11;
  
  uVar6 = param_3._8_8_;
  uVar5 = param_3._0_8_;
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar11 = 0xffffffff;
  uVar9 = 0;
  uVar10 = 0;
  this = (void *)0x0;
                    /* try { // try from 00468580 to 00468587 has its CatchHandler @ 00468680 */
  auVar8 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                     (param_1_00,param_2,uVar5,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&stack0xffffffffffffffb8,param_10);
  auVar7._0_8_ = auVar8._8_8_;
  uVar3 = (ulong)((byte)*param_10 >> 1);
  if (((byte)*param_10 & 1) != 0) {
    uVar3 = *(ulong *)(param_10 + 8);
  }
  if (uVar3 + 1 < 0x1000) {
    auVar7._8_8_ = param_11;
                    /* try { // try from 004685b0 to 004685cb has its CatchHandler @ 0046867c */
    plVar2 = MrServiceIPCClient::instance
                       (auVar8._0_8_,auVar7,param_12,param_13,param_14,param_15,param_16,
                        in_stack_ffffffffffffffb0,uVar9,uVar10,this,
                        CONCAT44(uVar11,in_stack_ffffffffffffffd0),lVar4,unaff_x29,unaff_x30,
                        unaff_x20,unaff_x19);
    auVar8._8_8_ = uVar6;
    auVar8._0_8_ = uVar5;
    uVar3 = MrServiceIPCClient::MrSetJsonConfigTraced
                      (extraout_q0,param_2,auVar8,param_4,param_5,param_6,param_7,param_8,plVar2,
                       &stack0xffffffffffffffb8,(undefined **)&stack0xffffffffffffffd4,2,0,0,
                       param_15,param_16);
    if ((int)uVar3 != 0) {
      if ((int)uVar3 == 9) {
        if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 004685f0 to 00468603 has its CatchHandler @ 00468678 */
          arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                             *(ulong *)(PTR_channel_00523680 + 8),
                             "InternalServiceClientImpl: MrSetJsonConfig FAILED: not permitted",0x40
                            );
        }
        uVar11 = 0xfffffff5;
      }
      else {
        if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 00468624 to 00468637 has its CatchHandler @ 00468674 */
          arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                             *(ulong *)(PTR_channel_00523680 + 8),
                             "InternalServiceClientImpl: MrSetJsonConfig FAILED",0x31);
        }
        uVar11 = 0xfffffffa;
      }
    }
  }
  else {
    uVar11 = 0xfffffffd;
  }
  if ((uVar9 & 1) != 0) {
    operator_delete(this);
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}


// ==== 00469334  mr::InternalServiceClientImpl::setLayerPaused  size=228

/* mr::InternalServiceClientImpl::setLayerPaused(int, bool) */

void __thiscall
mr::InternalServiceClientImpl::setLayerPaused
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined *puVar7;
  undefined4 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar7 = (undefined *)0xffffffff;
  auVar6._8_8_ = param_11;
  auVar6._0_8_ = param_10;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar6,param_12,param_13,param_14,param_15,param_16
                      ,0xffffffff,
                      CONCAT44((int)param_10,
                               CONCAT31((int3)((uint)in_stack_ffffffffffffffc8 >> 8),3)),
                      CONCAT44(in_stack_ffffffffffffffd4,(int)param_11) & 0xffffffff00000001,lVar5,
                      unaff_x29,unaff_x30,unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,
                      in_stack_00000008);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrPresentationOperationTraced
                    (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc0,2,0,0,param_15,
                     param_16);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar7 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a2c8  mr::InternalServiceClientImpl::setLayerPaused  size=12

/* non-virtual thunk to mr::InternalServiceClientImpl::setLayerPaused(int, bool) */

void __thiscall
mr::InternalServiceClientImpl::setLayerPaused
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,uint param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  setLayerPaused(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x10,
                 param_10,(ulong)(param_11 & 1),param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00469418  mr::InternalServiceClientImpl::setLayerStyle  size=216

/* mr::InternalServiceClientImpl::setLayerStyle(int, MrPassthroughStyle const*) */

void __thiscall
mr::InternalServiceClientImpl::setLayerStyle
          (undefined1 param_1 [16],undefined8 param_2_00,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 in_stack_ffffffffffffffc0;
  undefined4 uVar6;
  undefined4 in_stack_ffffffffffffffcc;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar6 = 0xffffffff;
  auVar5._8_8_ = param_11;
  auVar5._0_8_ = param_10;
  plVar2 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar5,param_12,param_13,param_14,param_15,param_16
                      ,CONCAT44(0xffffffff,in_stack_ffffffffffffffc0),
                      CONCAT44(in_stack_ffffffffffffffcc,(int)param_10),param_11,lVar4,unaff_x29,
                      unaff_x30,unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,
                      in_stack_00000008);
  uVar3 = MrServiceIPCClient::MrCompositionLayerSetStyleTraced
                    (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc4,2,0,0,param_15,
                     param_16);
  if ((int)uVar3 != 0) {
    if ((int)uVar3 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrCompositionLayerSetStyle FAILED: not permitted"
                           ,0x4b);
      }
      uVar6 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrCompositionLayerSetStyle FAILED",0x3c);
      }
      uVar6 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0046a2d4  mr::InternalServiceClientImpl::setLayerStyle  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::setLayerStyle(int, MrPassthroughStyle const*)
    */

void __thiscall
mr::InternalServiceClientImpl::setLayerStyle
          (undefined1 param_1 [16],undefined8 param_2_00,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  setLayerStyle(param_1,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x10,
                param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00469788  mr::InternalServiceClientImpl::setShaderUniforms  size=304

/* mr::InternalServiceClientImpl::setShaderUniforms(int, int, int, MrShaderUniformValue const*) */

undefined4 __thiscall
mr::InternalServiceClientImpl::setShaderUniforms
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,size_t param_11,ulong param_12,
          void *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  undefined4 uVar4;
  undefined8 extraout_x1;
  undefined4 uVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  undefined8 unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined4 in_stack_ffffffffffffffa0;
  undefined4 uVar12;
  void *__dest;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 in_stack_ffffffffffffffe8;
  
  uVar10 = param_3._8_8_;
  uVar9 = param_3._0_8_;
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  __dest = (void *)0x0;
  uVar13 = 0;
  uVar14 = 0;
  uVar4 = (undefined4)param_10;
  uVar5 = (undefined4)param_11;
  pvVar6 = param_13;
  if (0 < (int)param_12) {
    uVar8 = param_12 & 0xffffffff;
                    /* try { // try from 004697cc to 004697d3 has its CatchHandler @ 004698c0 */
    std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>::resize
              (param_1,param_2,uVar9,param_4_00,param_5,param_6,param_7,param_8,
               (vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>> *)
               &stack0xffffffffffffffb0,uVar8,param_11,param_12,param_13,param_14,param_15,param_16)
    ;
    param_11 = uVar8 * 0x44;
    this = (InternalServiceClientImpl *)memcpy(__dest,param_13,param_11);
    param_10 = extraout_x1;
  }
  uVar12 = 0xffffffff;
  auVar11._8_8_ = param_11;
  auVar11._0_8_ = param_10;
                    /* try { // try from 004697f0 to 0046980b has its CatchHandler @ 004698c4 */
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar11,param_12,pvVar6,param_14,param_15,param_16,
                      CONCAT44(0xffffffff,in_stack_ffffffffffffffa0),CONCAT44(uVar5,uVar4),__dest,
                      uVar13,uVar14,lVar7,unaff_x29,unaff_x30,unaff_x21,in_stack_ffffffffffffffe8);
  auVar2._8_8_ = uVar10;
  auVar2._0_8_ = uVar9;
  uVar8 = MrServiceIPCClient::MrCompositionLayerSetShaderUniformsTraced
                    (extraout_q0,param_2,auVar2,param_4_00,param_5,param_6,param_7,param_8,plVar3,
                     &stack0xffffffffffffffa8,(undefined **)&stack0xffffffffffffffa4,2,0,0,param_15,
                     param_16);
  if ((int)uVar8 != 0) {
    if ((int)uVar8 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 00469830 to 00469843 has its CatchHandler @ 004698bc */
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrCompositionLayerSetShaderUniforms FAILED: not permitted"
                           ,0x54);
      }
      uVar12 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 00469864 to 00469877 has its CatchHandler @ 004698b8 */
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrCompositionLayerSetShaderUniforms FAILED",
                           0x45);
      }
      uVar12 = 0xfffffffa;
    }
  }
  if (__dest != (void *)0x0) {
    operator_delete(__dest);
  }
  if (*(long *)(lVar1 + 0x28) != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}


// ==== 0046a2f4  mr::InternalServiceClientImpl::setShaderUniforms  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::setShaderUniforms(int, int, int,
   MrShaderUniformValue const*) */

undefined4 __thiscall
mr::InternalServiceClientImpl::setShaderUniforms
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,size_t param_11,ulong param_12,
          void *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  
  uVar1 = setShaderUniforms(param_1,param_2,param_3,param_4_00,param_5,param_6,param_7,param_8,
                            this + -0x10,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  return uVar1;
}


// ==== 00467d5c  mr::InternalServiceClientImpl::shutdown  size=36

/* mr::InternalServiceClientImpl::shutdown() */

undefined8 __thiscall
mr::InternalServiceClientImpl::shutdown
          (InternalServiceClientImpl *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  
  plVar1 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                      unaff_x29,unaff_x30,param_7,param_8,param_9,param_10,param_11,param_12,
                      param_13,param_14);
  (**(code **)(*plVar1 + 0x10))();
  return 0;
}


// ==== 00469bdc  mr::InternalServiceClientImpl::updateMeshData  size=232

/* mr::InternalServiceClientImpl::updateMeshData(int, gsl::span<float const,
   18446744073709551615ul>, gsl::span<unsigned char const, 18446744073709551615ul>) */

void __thiscall
mr::InternalServiceClientImpl::updateMeshData
          (InternalServiceClientImpl *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffa0;
  undefined4 in_stack_ffffffffffffffa8;
  undefined4 uVar5;
  undefined4 in_stack_ffffffffffffffb0;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar5 = 0xffffffff;
  plVar2 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1,param_2,param_3._0_8_,param_3._8_8_,param_4
                      ,param_5,in_stack_ffffffffffffffa0,
                      CONCAT44(0xffffffff,in_stack_ffffffffffffffa8),
                      CONCAT44(param_1._0_4_,
                               CONCAT31((int3)((uint)in_stack_ffffffffffffffb0 >> 8),2)),param_2,
                      param_1._8_8_,param_3._8_8_,param_3._0_8_,lVar4,unaff_x29,unaff_x30);
  uVar3 = MrServiceIPCClient::MrTriangleMeshUpdateDataTraced
                    (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar2,
                     &stack0xffffffffffffffb0,(undefined **)&stack0xffffffffffffffac,2,0,0,param_4,
                     param_5);
  if ((int)uVar3 != 0) {
    if ((int)uVar3 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrTriangleMeshUpdateData FAILED: not permitted"
                           ,0x49);
      }
      uVar5 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrTriangleMeshUpdateData FAILED",0x3a);
      }
      uVar5 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 0046a348  mr::InternalServiceClientImpl::updateMeshData  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::updateMeshData(int, gsl::span<float const,
   18446744073709551615ul>, gsl::span<unsigned char const, 18446744073709551615ul>) */

void __thiscall
mr::InternalServiceClientImpl::updateMeshData
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = param_10;
  auVar2._8_8_ = param_14;
  auVar2._0_8_ = param_13;
  updateMeshData((InternalServiceClientImpl *)(this + -0x18),auVar1,param_12,auVar2,param_15,
                 param_16,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
                 in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
                 in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return;
}


// ==== 00469cc4  mr::InternalServiceClientImpl::updateMeshVertices  size=232

/* mr::InternalServiceClientImpl::updateMeshVertices(int, gsl::span<float const,
   18446744073709551615ul>) */

void __thiscall
mr::InternalServiceClientImpl::updateMeshVertices
          (InternalServiceClientImpl *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffa0;
  undefined4 in_stack_ffffffffffffffa8;
  undefined4 uVar5;
  undefined4 in_stack_ffffffffffffffb0;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar5 = 0xffffffff;
  plVar2 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1,param_2,param_3._0_8_,param_3._8_8_,param_4
                      ,param_5,in_stack_ffffffffffffffa0,
                      CONCAT44(0xffffffff,in_stack_ffffffffffffffa8),
                      CONCAT44(param_1._0_4_,
                               CONCAT31((int3)((uint)in_stack_ffffffffffffffb0 >> 8),1)),param_2,
                      param_1._8_8_,0,0,lVar4,unaff_x29,unaff_x30);
  uVar3 = MrServiceIPCClient::MrTriangleMeshUpdateDataTraced
                    (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar2,
                     &stack0xffffffffffffffb0,(undefined **)&stack0xffffffffffffffac,2,0,0,param_4,
                     param_5);
  if ((int)uVar3 != 0) {
    if ((int)uVar3 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrTriangleMeshUpdateData FAILED: not permitted"
                           ,0x49);
      }
      uVar5 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrTriangleMeshUpdateData FAILED",0x3a);
      }
      uVar5 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 0046a350  mr::InternalServiceClientImpl::updateMeshVertices  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::updateMeshVertices(int, gsl::span<float
   const, 18446744073709551615ul>) */

void __thiscall
mr::InternalServiceClientImpl::updateMeshVertices
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = param_10;
  auVar2._8_8_ = param_14;
  auVar2._0_8_ = param_13;
  updateMeshVertices((InternalServiceClientImpl *)(this + -0x18),auVar1,param_12,auVar2,param_15,
                     param_16,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                     in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030,
                     in_stack_00000038,in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return;
}


// ==== 00467cb4  mr::InternalServiceClientImpl::~InternalServiceClientImpl  size=104

/* mr::service_client::createServiceClient(MrSessionConfigurationServiceHeader const*) */

void __thiscall
mr::InternalServiceClientImpl::~InternalServiceClientImpl
          (InternalServiceClientImpl *param_1_00,undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,service_client *this,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  undefined *puVar1;
  InternalServiceClientImpl_vftable_for_InternalServiceClient *pIVar2;
  passthroughStart *ppVar3;
  createPassthrough *pcVar4;
  destroyPassthrough *pdVar5;
  
  pdVar5 = *(destroyPassthrough **)(this + 0x18);
  pcVar4 = *(createPassthrough **)(this + 0x10);
  ppVar3 = *(passthroughStart **)(this + 0x20);
  pIVar2 = (InternalServiceClientImpl_vftable_for_InternalServiceClient *)
           operator_new(*(undefined1 (*) [16])(this + 0x10),param_3,param_4,param_5,param_6,param_7,
                        param_8,param_9,0x38,param_11,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  puVar1 = PTR_vtable_00523710;
  pIVar2->passthroughStart = ppVar3;
  param_1_00->vftablePtr = pIVar2;
  pIVar2->destroyPassthrough = pdVar5;
  pIVar2->createPassthrough = pcVar4;
  pIVar2->~InternalServiceClientImpl = (~InternalServiceClientImpl *)(puVar1 + 0x10);
  pIVar2->~InternalServiceClientImpl = (~InternalServiceClientImpl *)(puVar1 + 0x198);
  pIVar2->init = (init *)(puVar1 + 0x218);
  pIVar2->shutdown = (shutdown *)(puVar1 + 0x2a0);
  return;
}


// ==== 00467d1c  mr::InternalServiceClientImpl::~InternalServiceClientImpl  size=4

/* mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall mr::InternalServiceClientImpl::~InternalServiceClientImpl(void)

{
  return;
}


// ==== 00467d20  mr::InternalServiceClientImpl::~InternalServiceClientImpl  size=4

/* mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall
mr::InternalServiceClientImpl::~InternalServiceClientImpl(InternalServiceClientImpl *this)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 0046a2ac  mr::InternalServiceClientImpl::~InternalServiceClientImpl  size=4

/* non-virtual thunk to mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall mr::InternalServiceClientImpl::~InternalServiceClientImpl(void)

{
  return;
}


// ==== 0046a2b0  mr::InternalServiceClientImpl::~InternalServiceClientImpl  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall
mr::InternalServiceClientImpl::~InternalServiceClientImpl(InternalServiceClientImpl *this)

{
  operator_delete(&this[-1].vftablePtr);
  return;
}


// ==== 0046a324  mr::InternalServiceClientImpl::~InternalServiceClientImpl  size=4

/* non-virtual thunk to mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall mr::InternalServiceClientImpl::~InternalServiceClientImpl(void)

{
  return;
}


// ==== 0046a328  mr::InternalServiceClientImpl::~InternalServiceClientImpl  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall
mr::InternalServiceClientImpl::~InternalServiceClientImpl(InternalServiceClientImpl *this)

{
  operator_delete(&this[-1].vftablePtr);
  return;
}


// ==== 0046a358  mr::InternalServiceClientImpl::~InternalServiceClientImpl  size=4

/* non-virtual thunk to mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall mr::InternalServiceClientImpl::~InternalServiceClientImpl(void)

{
  return;
}


// ==== 0046a35c  mr::InternalServiceClientImpl::~InternalServiceClientImpl  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::~InternalServiceClientImpl() */

void __thiscall
mr::InternalServiceClientImpl::~InternalServiceClientImpl(InternalServiceClientImpl *this)

{
  operator_delete(&this[-1].vftablePtr);
  return;
}


// ==== 004643b4  mr::MrCompositionLayerMrService::MrCompositionLayerMrService  size=116

/* mr::MrCompositionLayerMrService::MrCompositionLayerMrService(mr::MrSessionInterface&,
   mr::MrPassthroughFeature&, mr::LayerServiceClientInterface&) */

void __thiscall
mr::MrCompositionLayerMrService::MrCompositionLayerMrService
          (MrCompositionLayerMrService *this,undefined8 param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  MrCompositionLayerMrService_vftable_for_HandleManagedObject *pMVar3;
  MrCompositionLayerMrService_vftable_for_MrCompositionLayer *pMVar4;
  
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  plVar1 = &(this->data).offset_0x30;
  plVar2 = &(this->data).offset_0x48;
  pMVar3 = (MrCompositionLayerMrService_vftable_for_HandleManagedObject *)
           (PTR_vtable_005236c0 + 0x10);
  pMVar4 = (MrCompositionLayerMrService_vftable_for_MrCompositionLayer *)
           (PTR_vtable_005236c0 + 0xe8);
  (this->data).offset_0x8 = param_2;
  (this->data).offset_0x10 = param_3;
  *(undefined2 *)&(this->data).offset_0x20 = 0;
  *(undefined8 *)&(this->data).field_0x18 = 0xffffffff00000000;
  (this->data).offset_0x28 = 0;
  (this->data).offset_0x30 = (long)plVar1;
  (this->data).offset_0x38 = (long)plVar1;
  (this->data).offset_0x40 = 0;
  (this->data).offset_0x48 = (long)plVar2;
  (this->data).offset_0x50 = (long)plVar2;
  this->vftablePtr = pMVar3;
  this->vftablePtr = pMVar4;
  (this->data).offset_0x0 = param_1;
  (this->data).offset_0x58 = 0;
  return;
}


// ==== 00465390  mr::MrCompositionLayerMrService::addGeometryInstanceToProjectionSurface  size=240

/* mr::MrCompositionLayerMrService::addGeometryInstanceToProjectionSurface(mr::TriangleMeshGeometryInstance*)
    */

int __thiscall
mr::MrCompositionLayerMrService::addGeometryInstanceToProjectionSurface
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,MrCompositionLayerMrService *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  MrCompositionLayerMrService *pMVar1;
  int iVar2;
  long *plVar3;
  undefined8 extraout_x1;
  ulong uVar4;
  MrCompositionLayerMrService *pMVar5;
  MrCompositionLayerMrService *pMVar6;
  long lVar7;
  undefined1 extraout_q0 [16];
  
  if (*(int *)(this + 0x38) == 1) {
    pMVar5 = *(MrCompositionLayerMrService **)(this + 0x70);
    pMVar1 = this + 0x68;
    if (pMVar5 == pMVar1) {
LAB_004653e0:
      if (pMVar5 != pMVar1) {
        return -3;
      }
    }
    else {
      do {
        if (*(MrCompositionLayerMrService **)(pMVar5 + 0x10) == param_10) goto LAB_004653e0;
        pMVar5 = *(MrCompositionLayerMrService **)(pMVar5 + 8);
      } while (pMVar5 != pMVar1);
    }
    pMVar6 = *(MrCompositionLayerMrService **)(this + 0x58);
    pMVar5 = this + 0x50;
    if (pMVar6 == pMVar5) {
LAB_00465414:
      if (pMVar6 != pMVar5) {
        uVar4 = (ulong)*(uint *)(param_10 + 0x18);
        iVar2 = (**(code **)(**(long **)(this + 0x30) + 0x50))
                          (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c));
        if (-1 < iVar2) {
          plVar3 = (long *)operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,
                                        param_8,0x18,extraout_x1,uVar4,param_12,param_13,param_14,
                                        param_15,param_16);
          plVar3[1] = (long)pMVar1;
          plVar3[2] = (long)param_10;
          lVar7 = *(long *)(this + 0x68);
          *plVar3 = lVar7;
          *(long **)(lVar7 + 8) = plVar3;
          *(long **)(this + 0x68) = plVar3;
          *(long *)(this + 0x78) = *(long *)(this + 0x78) + 1;
          return iVar2;
        }
        return iVar2;
      }
    }
    else {
      do {
        if (pMVar6 + 0x10 == param_10) goto LAB_00465414;
        pMVar6 = *(MrCompositionLayerMrService **)(pMVar6 + 8);
      } while (pMVar6 != pMVar5);
    }
  }
  return -3;
}


// ==== 00465480  mr::MrCompositionLayerMrService::addGeometryInstanceToProjectionSurface  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::addGeometryInstanceToProjectionSurface(mr::TriangleMeshGeometryInstance*)
    */

int __thiscall
mr::MrCompositionLayerMrService::addGeometryInstanceToProjectionSurface
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,MrCompositionLayerMrService *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  iVar1 = addGeometryInstanceToProjectionSurface
                    (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18
                     ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


// ==== 00464c80  mr::MrCompositionLayerMrService::assignShaderProgram  size=272

/* mr::MrCompositionLayerMrService::assignShaderProgram(mr::ShaderProgram*) */

ulong __thiscall
mr::MrCompositionLayerMrService::assignShaderProgram
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,long *param_10)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 in_x7;
  long *plVar5;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  
  if (*(long **)(this + 0x48) == param_10) {
    uVar6 = 0;
  }
  else {
    uVar2 = (**(code **)(**(long **)(this + 0x28) + 0x70))
                      (*(long **)(this + 0x28),param_10,this + 0x18);
    if ((int)uVar2 < 0) {
      uVar6 = (ulong)uVar2;
    }
    else {
      plVar5 = *(long **)(this + 0x30);
      uVar1 = *(undefined4 *)(this + 0x3c);
      uVar3 = (**(code **)(*param_10 + 0x38))(param_10);
      uVar2 = (**(code **)(*plVar5 + 0x28))(plVar5,uVar1,uVar3);
      uVar6 = (ulong)uVar2;
      if (-1 < (int)uVar2) {
        *(long **)(this + 0x48) = param_10;
        return uVar6;
      }
      (**(code **)(**(long **)(this + 0x28) + 0x78))(*(long **)(this + 0x28),param_10,this + 0x18);
    }
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      uVar4 = (**(code **)(*param_10 + 0x38))(param_10);
      arvr::logging::detail::LogFormatter<long,long,MrResult>::fmtAndLog<long,long,MrResult>
                (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (LogFormatter<long,long,MrResult> *)PTR_channel_00523680,1,
                 (long ****)"Failed to assign a shader {} to a layer {}: {}",
                 (undefined1 (*) [16])0x2e,uVar4 & 0xffffffff,(long)*(int *)(this + 0x3c),uVar6,
                 in_x7);
    }
  }
  return uVar6;
}


// ==== 00464d90  mr::MrCompositionLayerMrService::assignShaderProgram  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::assignShaderProgram(mr::ShaderProgram*) */

void __thiscall
mr::MrCompositionLayerMrService::assignShaderProgram
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,long *param_10)

{
  assignShaderProgram(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      this + -0x18,param_10);
  return;
}


// ==== 004648b4  mr::MrCompositionLayerMrService::configure  size=160

/* mr::MrCompositionLayerMrService::configure(XrCompositionLayerProxyFB*) */

undefined4 __thiscall
mr::MrCompositionLayerMrService::configure(MrCompositionLayerMrService *this,long param_1)

{
  long *plVar1;
  ulong uVar2;
  
  if ((this->data).field_0x21 == '\0') {
    if (param_1 == 0) {
      return 0xfffffffd;
    }
    plVar1 = (long *)(**(code **)(*(long *)(this->data).offset_0x0 + 0x78))();
    if (plVar1 != (long *)0x0) {
      uVar2 = (**(code **)(*plVar1 + 0x40))(plVar1,param_1,(this->data).offset_0x1c);
      if ((uVar2 & 1) != 0) {
        return 0;
      }
      return 0xfffffff6;
    }
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "XrApiHelper is null",0x13);
    }
  }
  return 0xfffffffb;
}


// ==== 00464954  mr::MrCompositionLayerMrService::configure  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::configure(XrCompositionLayerProxyFB*) */

undefined4 __thiscall
mr::MrCompositionLayerMrService::configure(MrCompositionLayerMrService *this,long param_1)

{
  undefined4 uVar1;
  
  uVar1 = configure((MrCompositionLayerMrService *)&this[-1].data.offset_0x48,param_1);
  return uVar1;
}


// ==== 0046495c  mr::MrCompositionLayerMrService::configure  size=160

/* mr::MrCompositionLayerMrService::configure(ovrTracking2_ const*, double, ovrLayer_Union2_*) */

undefined4 __thiscall
mr::MrCompositionLayerMrService::configure
          (MrCompositionLayerMrService *this,undefined8 param_1,long param_2)

{
  long *plVar1;
  ulong uVar2;
  
  if ((this->data).field_0x21 == '\0') {
    if (param_2 == 0) {
      return 0xfffffffd;
    }
    plVar1 = (long *)(**(code **)(*(long *)(this->data).offset_0x0 + 0x78))();
    if (plVar1 != (long *)0x0) {
      uVar2 = (**(code **)(*plVar1 + 0x38))(plVar1,param_2,(this->data).offset_0x1c);
      if ((uVar2 & 1) != 0) {
        return 0;
      }
      return 0xfffffff6;
    }
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "XrApiHelper is null",0x13);
    }
  }
  return 0xfffffffb;
}


// ==== 004649fc  mr::MrCompositionLayerMrService::configure  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::configure(ovrTracking2_ const*, double,
   ovrLayer_Union2_*) */

undefined4 __thiscall
mr::MrCompositionLayerMrService::configure
          (MrCompositionLayerMrService *this,undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  
  uVar1 = configure((MrCompositionLayerMrService *)&this[-1].data.offset_0x48,param_1,param_2);
  return uVar1;
}


// ==== 00464a04  mr::MrCompositionLayerMrService::configure  size=8

/* mr::MrCompositionLayerMrService::configure(ovrPosef_ const*, double, ovrLayer_Union_*) */

undefined8 __thiscall mr::MrCompositionLayerMrService::configure(MrCompositionLayerMrService *this)

{
  return 0xfffffff6;
}


// ==== 00464a0c  mr::MrCompositionLayerMrService::configure  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::configure(ovrPosef_ const*, double,
   ovrLayer_Union_*) */

undefined8 __thiscall mr::MrCompositionLayerMrService::configure(void)

{
  return 0xfffffff6;
}


// ==== 00464f7c  mr::MrCompositionLayerMrService::createGeometryInstance  size=496

/* mr::MrCompositionLayerMrService::createGeometryInstance(mr::TriangleMeshSdk*, XrSpace_T*, long,
   MrMatrix4f const*, mr::TriangleMeshGeometryInstance**) */

int __thiscall
mr::MrCompositionLayerMrService::createGeometryInstance
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrCompositionLayerMrService *this,long param_10,long param_11,
          long param_12,undefined1 (*param_13) [16],long *param_14,undefined8 param_15,
          ulong param_16)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined1 (*pauVar7) [16];
  long lVar8;
  undefined1 extraout_q0 [16];
  undefined1 auVar9 [16];
  undefined8 in_stack_ffffffffffffff30;
  undefined4 in_stack_ffffffffffffff58;
  undefined4 uVar10;
  long *plVar11;
  undefined1 (*in_stack_ffffffffffffff68) [16];
  ulong in_stack_ffffffffffffff70;
  ulong in_stack_ffffffffffffff78;
  
  lVar1 = tpidr_el0;
  lVar8 = *(long *)(lVar1 + 0x28);
  if (param_13 == (undefined1 (*) [16])0x0) {
    iVar2 = -3;
  }
  else {
    pauVar7 = param_13;
    plVar5 = param_14;
    plVar11 = (long *)param_10;
    plVar3 = (long *)(**(code **)(**(long **)(this + 0x20) + 0x78))();
    if (plVar3 == (long *)0x0) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),"XrApiHelper is null",0x13);
      }
      iVar2 = -5;
    }
    else {
      uVar4 = (**(code **)(*plVar3 + 0x10))();
      if ((uVar4 & 1) != 0) {
        if (param_11 == 0) {
          arvr::logging::detail::CheckFormatter<>::
          fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,void_const*>
                    (extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8
                     ,(CheckFormatter<> *)"static_cast<XrSpace>(nullptr) != space",
                     (undefined8 *)&stack0xffffffffffffff68,(long ****)&DAT_00232a58,
                     (undefined1 (*) [16])0x0,pauVar7,plVar5,param_15,param_16);
          goto LAB_00465168;
        }
        if (param_12 < 1) {
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    (extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8
                     ,1,0x228d78,(long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,pauVar7,plVar5,
                     param_15,param_16);
        }
      }
      plVar5 = (long *)(**(code **)(**(long **)(this + 0x20) + 0x78))();
      uVar4 = (**(code **)(*plVar5 + 0x18))
                        (plVar5,param_13,param_11,param_12,&stack0xffffffffffffff68);
      if ((uVar4 & 1) == 0) {
        iVar2 = -10;
      }
      else {
        uVar10 = 0;
        iVar2 = (**(code **)(**(long **)(this + 0x30) + 0x40))
                          (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c),
                           *(undefined4 *)(param_10 + 0x20),&stack0xffffffffffffff68,
                           &stack0xffffffffffffff5c);
        if (-1 < iVar2) {
          puVar6 = (undefined8 *)(**(code **)(**(long **)(this + 0x20) + 0x18))();
          auVar9._8_8_ = &stack0xffffffffffffff5c;
          auVar9._0_8_ = &stack0xffffffffffffff48;
          TriangleMeshGeometryInstance::TriangleMeshGeometryInstance
                    ((TriangleMeshGeometryInstance *)(this + 0x50),auVar9,
                     (long *)&stack0xffffffffffffff40,(undefined8 *)&stack0xffffffffffffff60,
                     param_13,(ulong)&stack0xffffffffffffff38,param_16,in_stack_ffffffffffffff30,0,
                     (long *)this,puVar6,*(undefined4 **)(this + 8),
                     (long *)CONCAT44(uVar10,in_stack_ffffffffffffff58),plVar11,
                     in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,in_stack_ffffffffffffff78);
          *param_14 = *(long *)(this + 0x50) + 0x10;
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar8) {
    return iVar2;
  }
LAB_00465168:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465294  mr::MrCompositionLayerMrService::createGeometryInstance  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::createGeometryInstance(mr::TriangleMeshSdk*, XrSpace_T*, long,
   MrMatrix4f const*, mr::TriangleMeshGeometryInstance**) */

int __thiscall
mr::MrCompositionLayerMrService::createGeometryInstance
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrCompositionLayerMrService *this,long param_10,long param_11,
          long param_12,undefined1 (*param_13) [16],long *param_14,undefined8 param_15,
          ulong param_16)

{
  int iVar1;
  
  iVar1 = createGeometryInstance
                    (param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,
                     this + -0x18,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


// ==== 004645f0  mr::MrCompositionLayerMrService::deleting_destructor_for_HandleManagedObject  size=36

/* mr::MrCompositionLayerMrService::~MrCompositionLayerMrService() */

void __thiscall
mr::MrCompositionLayerMrService::deleting_destructor_for_HandleManagedObject
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,undefined8 param_10,char *param_11,char *param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  ~MrCompositionLayerMrService
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,param_11,
             param_12,param_13,param_14,param_15,param_16);
  operator_delete(this);
  return;
}


// ==== 00464508  mr::MrCompositionLayerMrService::destroy  size=216

/* mr::MrCompositionLayerMrService::destroy() */

int __thiscall
mr::MrCompositionLayerMrService::destroy
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  
  if (this[0x40] == (MrCompositionLayerMrService)0x1) {
    iVar1 = (**(code **)(**(long **)(this + 0x30) + 8))
                      (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c));
    if ((iVar1 < 0) && ((5 < iVar1 + 6U || ((1 << (ulong)(iVar1 + 6U & 0x1f) & 0x27U) == 0)))) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
                  (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (LogFormatter<long,MrResult> *)PTR_channel_00523680,1,
                   (long ****)"Failed to destroy a layer id {}: {}",(undefined1 (*) [16])0x23,
                   (long)*(int *)(this + 0x3c),iVar1,param_15,param_16);
      }
    }
    else {
      this[0x40] = (MrCompositionLayerMrService)0x0;
      *(undefined4 *)(this + 0x3c) = 0xffffffff;
      HandleManagedObject::destroyHandle
                (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (HandleManagedObject *)this,extraout_x1,param_11,param_12,param_13,param_14,
                 param_15,param_16);
      iVar1 = 0;
    }
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x2257de,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,param_15,param_16);
}


// ==== 00464770  mr::MrCompositionLayerMrService::destroy  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::destroy() */

int __thiscall
mr::MrCompositionLayerMrService::destroy
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  int iVar1;
  
  iVar1 = destroy(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
                  param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


// ==== 0046529c  mr::MrCompositionLayerMrService::destroyGeometryInstance  size=236

/* mr::MrCompositionLayerMrService::destroyGeometryInstance(mr::TriangleMeshGeometryInstance*) */

undefined8 __thiscall
mr::MrCompositionLayerMrService::destroyGeometryInstance
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,MrCompositionLayerMrService *param_10)

{
  MrCompositionLayerMrService *pMVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  MrCompositionLayerMrService *this_00;
  
  this_00 = *(MrCompositionLayerMrService **)(this + 0x58);
  pMVar1 = this + 0x50;
  if (this_00 == pMVar1) {
LAB_004652e0:
    if (this_00 != pMVar1) {
      uVar2 = *(undefined4 *)(param_10 + 0x18);
      *(long *)(*(long *)this_00 + 8) = *(long *)(this_00 + 8);
      **(long **)(this_00 + 8) = *(long *)this_00;
      *(long *)(this + 0x60) = *(long *)(this + 0x60) + -1;
      (*(code *)**(undefined8 **)(this_00 + 0x10))();
      operator_delete(this_00);
                    /* WARNING: Could not recover jumptable at 0x00465340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(**(long **)(this + 0x30) + 0x48))
                        (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c),uVar2);
      return uVar3;
    }
  }
  else {
    do {
      if (this_00 + 0x10 == param_10) goto LAB_004652e0;
      this_00 = *(MrCompositionLayerMrService **)(this_00 + 8);
    } while (this_00 != pMVar1);
  }
  if ((PTR_channel_00523680[0x10] & 0xe) != 0) {
    arvr::logging::detail::LogFormatter<void_const*>::fmtAndLog<void_const*>
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (LogFormatter<void_const*> *)PTR_channel_00523680,2,
               (long ****)"Mesh instance {} not found in the local list.",(undefined1 (*) [16])0x2d,
               param_10,in_x5,in_x6,in_x7);
  }
  return 0xfffffffd;
}


// ==== 00465388  mr::MrCompositionLayerMrService::destroyGeometryInstance  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::destroyGeometryInstance(mr::TriangleMeshGeometryInstance*) */

void __thiscall
mr::MrCompositionLayerMrService::destroyGeometryInstance
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,MrCompositionLayerMrService *param_10)

{
  destroyGeometryInstance
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
             param_10);
  return;
}


// ==== 00465548  mr::MrCompositionLayerMrService::enumerateProjectionSurfaces  size=128

/* mr::MrCompositionLayerMrService::enumerateProjectionSurfaces(unsigned int, unsigned int*,
   mr::TriangleMeshGeometryInstance**) const */

ulong __thiscall
mr::MrCompositionLayerMrService::enumerateProjectionSurfaces
          (MrCompositionLayerMrService *this,uint param_1,undefined4 *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  
  if (param_1 == 0) {
    if (param_2 == (undefined4 *)0x0) {
      uVar1 = 0xfffffffd;
    }
    else {
      uVar1 = 0;
      *param_2 = (int)(this->data).offset_0x58;
    }
  }
  else {
    uVar1 = 0xfffffffd;
    if ((param_2 != (undefined4 *)0x0) && (param_3 != 0)) {
      uVar1 = (this->data).offset_0x58;
      if (param_1 < uVar1) {
        uVar1 = 0xfffffff4;
      }
      else {
        *param_2 = (int)uVar1;
        uVar1 = (this->data).offset_0x58;
        if (uVar1 != 0) {
          uVar1 = 0;
          plVar3 = &(this->data).offset_0x50;
          do {
            lVar2 = *plVar3;
            plVar3 = (long *)(lVar2 + 8);
            *(undefined8 *)(param_3 + uVar1 * 8) = *(undefined8 *)(lVar2 + 0x10);
            uVar1 = uVar1 + 1;
          } while (uVar1 < (ulong)(this->data).offset_0x58);
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1 & 0xffffffff;
}


// ==== 004655c8  mr::MrCompositionLayerMrService::enumerateProjectionSurfaces  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::enumerateProjectionSurfaces(unsigned int,
   unsigned int*, mr::TriangleMeshGeometryInstance**) const */

void __thiscall
mr::MrCompositionLayerMrService::enumerateProjectionSurfaces
          (MrCompositionLayerMrService *this,uint param_1,undefined4 *param_2,long param_3)

{
  enumerateProjectionSurfaces
            ((MrCompositionLayerMrService *)&this[-1].data.offset_0x48,param_1,param_2,param_3);
  return;
}


// ==== 00465788  mr::MrCompositionLayerMrService::getGeometryInstanceTransformation  size=392

/* mr::MrCompositionLayerMrService::getGeometryInstanceTransformation(mr::TriangleMeshGeometryInstance*,
   XrSpace_T*, long, MrMatrix4f*) const */

undefined8 __thiscall
mr::MrCompositionLayerMrService::getGeometryInstanceTransformation
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrCompositionLayerMrService *this,MrCompositionLayerMrService *param_10
          ,long param_11,long param_12,long param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  MrCompositionLayerMrService *pMVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  MrCompositionLayerMrService *pMVar7;
  undefined1 extraout_q0 [16];
  char *local_68;
  undefined8 uStack_60;
  char *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_13 == 0) {
LAB_00465850:
    uVar5 = 0xfffffffd;
  }
  else {
    lVar6 = param_13;
    plVar3 = (long *)(**(code **)(**(long **)(this + 0x20) + 0x78))();
    if (plVar3 != (long *)0x0) {
      uVar4 = (**(code **)(*plVar3 + 0x10))();
      if ((uVar4 & 1) != 0) {
        if (param_11 == 0) {
          local_68 = "static_cast<XrSpace>(nullptr)";
          uStack_60 = 0;
          local_58 = "space";
          uStack_50 = 0;
          arvr::logging::detail::CheckFormatter<>::
          fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,void_const*>
                    (extraout_q0,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
                     (CheckFormatter<> *)"static_cast<XrSpace>(nullptr) != space",&local_68,
                     (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,lVar6,param_14,param_15,
                     param_16);
          goto LAB_0046590c;
        }
        if (param_12 < 1) {
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    (extraout_q0,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,1,
                     0x228d78,(long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,lVar6,param_14,
                     param_15,param_16);
        }
      }
      pMVar7 = *(MrCompositionLayerMrService **)(this + 0x58);
      pMVar1 = this + 0x50;
      if (pMVar7 == pMVar1) {
LAB_00465814:
        if (pMVar7 != pMVar1) {
          plVar3 = (long *)(**(code **)(**(long **)(this + 0x20) + 0x78))();
          (**(code **)(*plVar3 + 0x28))(plVar3,param_10 + 0x30,param_11,param_12,param_13);
          uVar5 = 0;
          goto LAB_00465854;
        }
      }
      else {
        do {
          if (pMVar7 + 0x10 == param_10) goto LAB_00465814;
          pMVar7 = *(MrCompositionLayerMrService **)(pMVar7 + 8);
        } while (pMVar7 != pMVar1);
      }
      goto LAB_00465850;
    }
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "XrApiHelper is null",0x13);
    }
    uVar5 = 0xfffffffb;
  }
LAB_00465854:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return uVar5;
  }
LAB_0046590c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465910  mr::MrCompositionLayerMrService::getGeometryInstanceTransformation  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::getGeometryInstanceTransformation(mr::TriangleMeshGeometryInstance*,
   XrSpace_T*, long, MrMatrix4f*) const */

void __thiscall
mr::MrCompositionLayerMrService::getGeometryInstanceTransformation
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrCompositionLayerMrService *this,MrCompositionLayerMrService *param_10
          ,long param_11,long param_12,long param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  getGeometryInstanceTransformation
            (param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
             this + -0x18,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00464654  mr::MrCompositionLayerMrService::initialize  size=276

/* mr::MrCompositionLayerMrService::initialize(MrCompositionLayerConfiguration const&) */

int __thiscall
mr::MrCompositionLayerMrService::initialize
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrCompositionLayerMrService *this,long param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  undefined1 auVar1 [16];
  int iVar2;
  HandleManager *pHVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = param_3._8_8_;
  uVar6 = param_3._0_8_;
  if (this[0x40] == (MrCompositionLayerMrService)0x0) {
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_10 + 0x10);
    iVar2 = (**(code **)**(undefined8 **)(this + 0x30))
                      (*(undefined8 **)(this + 0x30),param_10,this + 0x3c);
    if (iVar2 < 0) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  (extraout_q0,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,
                   (LogFormatter<MrResult> *)PTR_channel_00523680,1,
                   (long ****)"Failed to initialize a layer: {}",(undefined1 (*) [16])0x20,iVar2,
                   param_14,param_15,param_16);
      }
    }
    else {
      this[0x40] = (MrCompositionLayerMrService)0x1;
      this[0x41] = (MrCompositionLayerMrService)(~*(byte *)(param_10 + 0x14) & 1);
      pHVar3 = (HandleManager *)(**(code **)(**(long **)(this + 0x20) + 0x18))();
      uVar4 = (**(code **)(**(long **)(this + 0x20) + 0x10))();
      uVar5 = handleDataTypeForInterface<mr::MrCompositionLayer>();
      auVar1._8_8_ = uVar7;
      auVar1._0_8_ = uVar6;
      HandleManagedObject::registerHandle
                (extraout_q0_00,param_2,auVar1,param_4,param_5,param_6,param_7,param_8,(ulong)this,
                 pHVar3,(char *)(this + 0x18),uVar5 & 0xffffffff,uVar4,param_14,param_15,param_16);
    }
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1_00,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,1,0x2257dd,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,param_15,param_16);
}


// ==== 00464768  mr::MrCompositionLayerMrService::initialize  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::initialize(MrCompositionLayerConfiguration
   const&) */

int __thiscall
mr::MrCompositionLayerMrService::initialize
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrCompositionLayerMrService *this,long param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  int iVar1;
  
  iVar1 = initialize(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18
                     ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


// ==== 0046463c  mr::MrCompositionLayerMrService::layerHandle  size=12

/* mr::MrCompositionLayerMrService::layerHandle() const */

ulong __thiscall mr::MrCompositionLayerMrService::layerHandle(MrCompositionLayerMrService *this)

{
  return (this->data).offset_0x0;
}


// ==== 00464648  mr::MrCompositionLayerMrService::layerHandle  size=12

/* non-virtual thunk to mr::MrCompositionLayerMrService::layerHandle() const */

long __thiscall mr::MrCompositionLayerMrService::layerHandle(MrCompositionLayerMrService *this)

{
  return this[-1].data.offset_0x50;
}


// ==== 00465918  mr::MrCompositionLayerMrService::layerId  size=8

/* mr::MrCompositionLayerMrService::layerId() const */

int __thiscall mr::MrCompositionLayerMrService::layerId(MrCompositionLayerMrService *this)

{
  return (this->data).offset_0x1c;
}


// ==== 00465920  mr::MrCompositionLayerMrService::layerId  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::layerId() const */

undefined4 __thiscall mr::MrCompositionLayerMrService::layerId(MrCompositionLayerMrService *this)

{
  return *(undefined4 *)((long)&(this->data).offset_0x0 + 4);
}


// ==== 00464778  mr::MrCompositionLayerMrService::pause  size=156

/* mr::MrCompositionLayerMrService::pause() */

int __thiscall
mr::MrCompositionLayerMrService::pause
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this)

{
  int iVar1;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  
  if (this[0x41] == (MrCompositionLayerMrService)0x0) {
    iVar1 = (**(code **)(**(long **)(this + 0x30) + 0x10))
                      (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c),1);
    if (iVar1 < 0) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
                  (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (LogFormatter<long,MrResult> *)PTR_channel_00523680,1,
                   (long ****)"Failed to pause a layer id {}: {}",(undefined1 (*) [16])0x21,
                   (long)*(int *)(this + 0x3c),iVar1,in_x6,in_x7);
      }
    }
    else {
      this[0x41] = (MrCompositionLayerMrService)0x1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


// ==== 00464814  mr::MrCompositionLayerMrService::pause  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::pause() */

int __thiscall
mr::MrCompositionLayerMrService::pause
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this)

{
  int iVar1;
  
  iVar1 = pause(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18);
  return iVar1;
}


// ==== 00465488  mr::MrCompositionLayerMrService::removeGeometryInstanceFromProjectionSurface  size=184

/* mr::MrCompositionLayerMrService::removeGeometryInstanceFromProjectionSurface(mr::TriangleMeshGeometryInstance*)
    */

int __thiscall
mr::MrCompositionLayerMrService::removeGeometryInstanceFromProjectionSurface
          (MrCompositionLayerMrService *this,long param_1)

{
  int iVar1;
  long *plVar2;
  long *this_00;
  
  if (*(int *)&(this->data).field_0x18 == 1) {
    this_00 = (long *)(this->data).offset_0x50;
    plVar2 = &(this->data).offset_0x48;
    if (this_00 == plVar2) {
LAB_004654d4:
      if (this_00 != plVar2) {
        plVar2 = (this->data).offset_0x10;
        iVar1 = (**(code **)(*plVar2 + 0x58))
                          (plVar2,(this->data).offset_0x1c,*(undefined4 *)(param_1 + 0x18));
        if (iVar1 < 0) {
          return iVar1;
        }
        *(long *)(*this_00 + 8) = this_00[1];
        *(long *)this_00[1] = *this_00;
        (this->data).offset_0x58 = (this->data).offset_0x58 + -1;
        operator_delete(this_00);
        return iVar1;
      }
    }
    else {
      do {
        if (this_00[2] == param_1) goto LAB_004654d4;
        this_00 = (long *)this_00[1];
      } while (this_00 != plVar2);
    }
  }
  return -3;
}


// ==== 00465540  mr::MrCompositionLayerMrService::removeGeometryInstanceFromProjectionSurface  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::removeGeometryInstanceFromProjectionSurface(mr::TriangleMeshGeometryInstance*)
    */

int __thiscall
mr::MrCompositionLayerMrService::removeGeometryInstanceFromProjectionSurface
          (MrCompositionLayerMrService *this,long param_1)

{
  int iVar1;
  
  iVar1 = removeGeometryInstanceFromProjectionSurface
                    ((MrCompositionLayerMrService *)&this[-1].data.offset_0x48,param_1);
  return iVar1;
}


// ==== 00464d98  mr::MrCompositionLayerMrService::removeShaderProgram  size=252

/* mr::MrCompositionLayerMrService::removeShaderProgram(mr::ShaderProgram*) */

undefined8 __thiscall
mr::MrCompositionLayerMrService::removeShaderProgram
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,long *param_10)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 in_x7;
  long *plVar5;
  undefined1 extraout_q0 [16];
  
  if (param_10 == (long *)0x0) {
    return 0xfffffffd;
  }
  if (*(long **)(this + 0x48) != (long *)0x0) {
    if (*(long **)(this + 0x48) != param_10) {
      return 0xfffffffd;
    }
    uVar2 = (**(code **)(**(long **)(this + 0x28) + 0x78))
                      (*(long **)(this + 0x28),param_10,this + 0x18);
    if ((int)uVar2 < 0) {
      *(undefined8 *)(this + 0x48) = 0;
    }
    else {
      plVar5 = *(long **)(this + 0x30);
      uVar1 = *(undefined4 *)(this + 0x3c);
      uVar3 = (**(code **)(*param_10 + 0x38))(param_10);
      uVar2 = (**(code **)(*plVar5 + 0x30))(plVar5,uVar1,uVar3);
      *(undefined8 *)(this + 0x48) = 0;
      if (-1 < (int)uVar2) {
        return 0;
      }
    }
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      uVar4 = (**(code **)(*param_10 + 0x38))(param_10);
      arvr::logging::detail::LogFormatter<long,long,MrResult>::fmtAndLog<long,long,MrResult>
                (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (LogFormatter<long,long,MrResult> *)PTR_channel_00523680,1,
                 (long ****)"Failed to remove a shader {} from the layer {}: {}",
                 (undefined1 (*) [16])0x32,uVar4 & 0xffffffff,(long)*(int *)(this + 0x3c),
                 (ulong)uVar2,in_x7);
    }
    return 0;
  }
  return 0xfffffffd;
}


// ==== 00464e94  mr::MrCompositionLayerMrService::removeShaderProgram  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::removeShaderProgram(mr::ShaderProgram*) */

void __thiscall
mr::MrCompositionLayerMrService::removeShaderProgram
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,long *param_10)

{
  removeShaderProgram(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      this + -0x18,param_10);
  return;
}


// ==== 0046481c  mr::MrCompositionLayerMrService::resume  size=144

/* mr::MrCompositionLayerMrService::resume() */

int __thiscall
mr::MrCompositionLayerMrService::resume
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this)

{
  int iVar1;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  
  if (this[0x41] == (MrCompositionLayerMrService)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(long **)(this + 0x30) + 0x10))
                      (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c),0);
    if (iVar1 < 0) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
                  (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (LogFormatter<long,MrResult> *)PTR_channel_00523680,1,
                   (long ****)"Failed to resume a layer id {}: {}",(undefined1 (*) [16])0x22,
                   (long)*(int *)(this + 0x3c),iVar1,in_x6,in_x7);
      }
    }
    else {
      this[0x41] = (MrCompositionLayerMrService)0x0;
    }
  }
  return iVar1;
}


// ==== 004648ac  mr::MrCompositionLayerMrService::resume  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::resume() */

int __thiscall
mr::MrCompositionLayerMrService::resume
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this)

{
  int iVar1;
  
  iVar1 = resume(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18);
  return iVar1;
}


// ==== 004655d0  mr::MrCompositionLayerMrService::setGeometryInstanceTransformation  size=432

/* mr::MrCompositionLayerMrService::setGeometryInstanceTransformation(mr::TriangleMeshGeometryInstance*,
   XrSpace_T*, long, MrMatrix4f const*) */

undefined8 __thiscall
mr::MrCompositionLayerMrService::setGeometryInstanceTransformation
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrCompositionLayerMrService *this,MrCompositionLayerMrService *param_10
          ,long param_11,long param_12,undefined8 *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  MrCompositionLayerMrService *pMVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  long *plVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  MrCompositionLayerMrService *pMVar11;
  undefined8 extraout_d0;
  undefined8 uVar12;
  undefined8 extraout_var;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char *local_88;
  undefined8 uStack_80;
  char *local_78;
  undefined8 uStack_70;
  long local_48;
  
  uVar12 = param_2_00._8_8_;
  uVar9 = param_2_00._0_8_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_13 == (undefined8 *)0x0) {
LAB_004656c0:
    uVar9 = 0xfffffffd;
  }
  else {
    puVar10 = param_13;
    plVar7 = (long *)(**(code **)(**(long **)(this + 0x20) + 0x78))(param_1_00._0_8_);
    if (plVar7 != (long *)0x0) {
      uVar8 = (**(code **)(*plVar7 + 0x10))();
      if ((uVar8 & 1) != 0) {
        if (param_11 == 0) {
          local_88 = "static_cast<XrSpace>(nullptr)";
          uStack_80 = 0;
          local_78 = "space";
          uStack_70 = 0;
          auVar3._8_8_ = extraout_var;
          auVar3._0_8_ = extraout_d0;
          auVar5._8_8_ = uVar12;
          auVar5._0_8_ = uVar9;
          arvr::logging::detail::CheckFormatter<>::
          fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,void_const*>
                    (auVar3,auVar5,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
                     (CheckFormatter<> *)"static_cast<XrSpace>(nullptr) != space",&local_88,
                     (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,puVar10,param_14,param_15,
                     param_16);
          goto LAB_0046577c;
        }
        if (param_12 < 1) {
          auVar4._8_8_ = extraout_var;
          auVar4._0_8_ = extraout_d0;
          auVar6._8_8_ = uVar12;
          auVar6._0_8_ = uVar9;
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    (auVar4,auVar6,param_3_00,param_4_00,param_5,param_6,param_7,param_8,1,0x228d78,
                     (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,puVar10,param_14,param_15,
                     param_16);
        }
      }
      pMVar11 = *(MrCompositionLayerMrService **)(this + 0x58);
      pMVar1 = this + 0x50;
      if (pMVar11 == pMVar1) {
LAB_0046565c:
        if (pMVar11 != pMVar1) {
          plVar7 = (long *)(**(code **)(**(long **)(this + 0x20) + 0x78))();
          (**(code **)(*plVar7 + 0x18))(plVar7,param_13,param_11,param_12,&local_88);
          uVar9 = (**(code **)(**(long **)(this + 0x30) + 0x60))
                            (*(long **)(this + 0x30),*(undefined4 *)(param_10 + 0x18),&local_88);
          if (-1 < (int)uVar9) {
            uVar14 = param_13[4];
            uVar13 = param_13[7];
            uVar12 = param_13[6];
            uVar18 = param_13[1];
            uVar17 = *param_13;
            uVar16 = param_13[3];
            uVar15 = param_13[2];
            *(undefined8 *)(param_10 + 0x58) = param_13[5];
            *(undefined8 *)(param_10 + 0x50) = uVar14;
            *(undefined8 *)(param_10 + 0x68) = uVar13;
            *(undefined8 *)(param_10 + 0x60) = uVar12;
            *(undefined8 *)(param_10 + 0x38) = uVar18;
            *(undefined8 *)(param_10 + 0x30) = uVar17;
            *(undefined8 *)(param_10 + 0x48) = uVar16;
            *(undefined8 *)(param_10 + 0x40) = uVar15;
          }
          goto LAB_004656c4;
        }
      }
      else {
        do {
          if (pMVar11 + 0x10 == param_10) goto LAB_0046565c;
          pMVar11 = *(MrCompositionLayerMrService **)(pMVar11 + 8);
        } while (pMVar11 != pMVar1);
      }
      goto LAB_004656c0;
    }
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "XrApiHelper is null",0x13);
    }
    uVar9 = 0xfffffffb;
  }
LAB_004656c4:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return uVar9;
  }
LAB_0046577c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465780  mr::MrCompositionLayerMrService::setGeometryInstanceTransformation  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::setGeometryInstanceTransformation(mr::TriangleMeshGeometryInstance*,
   XrSpace_T*, long, MrMatrix4f const*) */

void __thiscall
mr::MrCompositionLayerMrService::setGeometryInstanceTransformation
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrCompositionLayerMrService *this,MrCompositionLayerMrService *param_10
          ,long param_11,long param_12,undefined8 *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  setGeometryInstanceTransformation
            (param_1_00,param_2_00,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
             this + -0x18,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00464ba0  mr::MrCompositionLayerMrService::setHandsIntensity  size=216

/* mr::MrCompositionLayerMrService::setHandsIntensity(MrPassthroughHandsIntensity const&) */

int __thiscall
mr::MrCompositionLayerMrService::setHandsIntensity
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,long param_10)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  if (*(long *)(this + 0x48) == 0) {
    if ((*(uint *)(this + 0x38) & 0xfffffffe) == 2) {
      iVar3 = -3;
      if ((0.0 <= *(float *)(param_10 + 0x10)) && (*(float *)(param_10 + 0x10) <= 1.0)) {
        iVar3 = -3;
        if (0.0 <= *(float *)(param_10 + 0x14)) {
          uVar4 = 0x3f800000;
          uVar5 = 0;
          uVar6 = 0;
          if (((*(float *)(param_10 + 0x14) <= 1.0) &&
              (iVar3 = (**(code **)(**(long **)(this + 0x30) + 0x20))
                                 (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c)), iVar3 < 0))
             && ((PTR_channel_00523680[0x10] & 0xf) != 0)) {
            auVar1._4_4_ = extraout_var;
            auVar1._0_4_ = extraout_s0;
            auVar1._8_8_ = extraout_var_00;
            auVar2._4_4_ = uVar5;
            auVar2._0_4_ = uVar4;
            auVar2._8_8_ = uVar6;
            arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
                      (auVar1,auVar2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (LogFormatter<long,MrResult> *)PTR_channel_00523680,1,
                       (long ****)"Failed to set hands intensity for a layer {}: {}",
                       (undefined1 (*) [16])0x30,(long)*(int *)(this + 0x3c),iVar3,in_x6,in_x7);
          }
        }
      }
    }
    else {
      iVar3 = -3;
    }
  }
  else {
    iVar3 = -5;
  }
  return iVar3;
}


// ==== 00464c78  mr::MrCompositionLayerMrService::setHandsIntensity  size=8

/* non-virtual thunk to
   mr::MrCompositionLayerMrService::setHandsIntensity(MrPassthroughHandsIntensity const&) */

int __thiscall
mr::MrCompositionLayerMrService::setHandsIntensity
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,long param_10)

{
  int iVar1;
  
  iVar1 = setHandsIntensity(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            this + -0x18,param_10);
  return iVar1;
}


// ==== 00464e9c  mr::MrCompositionLayerMrService::setShaderUniforms  size=168

/* mr::MrCompositionLayerMrService::setShaderUniforms(mr::ShaderProgram*,
   gsl::span<MrShaderUniformValue const, 18446744073709551615ul>) */

undefined8 __thiscall
mr::MrCompositionLayerMrService::setShaderUniforms
          (MrCompositionLayerMrService *this,long *param_1,ulong param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  
  plVar5 = (long *)(this->data).offset_0x28;
  if (plVar5 == (long *)0x0) {
    uVar4 = 0xfffffffb;
  }
  else {
    if ((plVar5 == param_1) &&
       (uVar3 = (**(code **)(*param_1 + 0x18))(param_1,param_2,param_3), (uVar3 & 1) != 0)) {
      plVar5 = (this->data).offset_0x10;
      iVar1 = (this->data).offset_0x1c;
      uVar2 = (**(code **)(*(long *)(this->data).offset_0x28 + 0x38))();
                    /* WARNING: Could not recover jumptable at 0x00464f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,iVar1,uVar2,param_2 & 0xffffffff,param_3);
      return uVar4;
    }
    uVar4 = 0xfffffffd;
  }
  return uVar4;
}


// ==== 00464f44  mr::MrCompositionLayerMrService::setShaderUniforms  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::setShaderUniforms(mr::ShaderProgram*,
   gsl::span<MrShaderUniformValue const, 18446744073709551615ul>) */

void __thiscall
mr::MrCompositionLayerMrService::setShaderUniforms
          (MrCompositionLayerMrService *this,long *param_1,ulong param_2,undefined8 param_3)

{
  setShaderUniforms((MrCompositionLayerMrService *)&this[-1].data.offset_0x48,param_1,param_2,
                    param_3);
  return;
}


// ==== 00464a14  mr::MrCompositionLayerMrService::setStyle  size=388

/* mr::MrCompositionLayerMrService::setStyle(MrPassthroughStyle const&) */

int __thiscall
mr::MrCompositionLayerMrService::setStyle
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,long param_10)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x48) != 0) {
    iVar4 = -5;
    goto LAB_00464a5c;
  }
  if ((*(uint *)(this + 0x38) & 0xfffffffe) == 2) {
LAB_00464a58:
    iVar4 = -3;
  }
  else {
    iVar4 = -3;
    if (*(float *)(param_10 + 0x10) < 0.0) goto LAB_00464a5c;
    uVar8 = 0x3f800000;
    uVar9 = 0;
    uVar10 = 0;
    if (1.0 < *(float *)(param_10 + 0x10)) goto LAB_00464a5c;
    local_60[1] = 0;
    local_60[0] = 0;
    local_60[3] = 0;
    local_60[2] = 0;
    piVar5 = *(int **)(param_10 + 8);
    if (piVar5 != (int *)0x0) {
      uVar6 = 0;
      do {
        lVar7 = 0;
        while (*piVar5 != (&DAT_0020f3b0)[lVar7]) {
          lVar7 = lVar7 + 1;
          if (lVar7 == 4) {
            if ((PTR_channel_00523680[0x10] & 0xe) != 0) {
              arvr::logging::detail::LogFormatter<MrStructureType>::fmtAndLog<MrStructureType>
                        (ZEXT816(0),ZEXT816(0x3f800000),param_3,param_4,param_5,param_6,param_7,
                         param_8,(LogFormatter<MrStructureType> *)PTR_channel_00523680,2,
                         (long ****)
                         "Found a structure of unknown type {} attached to the style chain.",
                         (undefined1 (*) [16])0x41,*piVar5,in_x5,in_x6,in_x7);
            }
            goto LAB_00464a58;
          }
        }
        if (local_60[lVar7] == 0) {
          local_60[lVar7] = (long)piVar5;
        }
        piVar5 = *(int **)(piVar5 + 2);
        uVar6 = uVar6 + 1;
      } while (piVar5 != (int *)0x0);
      if (1 < uVar6) goto LAB_00464a58;
    }
    iVar4 = (**(code **)(**(long **)(this + 0x30) + 0x18))
                      (*(long **)(this + 0x30),*(undefined4 *)(this + 0x3c));
    if ((iVar4 < 0) && ((PTR_channel_00523680[0x10] & 0xf) != 0)) {
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_8_ = extraout_var_00;
      auVar3._4_4_ = uVar9;
      auVar3._0_4_ = uVar8;
      auVar3._8_8_ = uVar10;
      arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
                (auVar2,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                 (LogFormatter<long,MrResult> *)PTR_channel_00523680,1,
                 (long ****)"Failed to set the style for a layer {}: {}",(undefined1 (*) [16])0x2a,
                 (long)*(int *)(this + 0x3c),iVar4,in_x6,in_x7);
    }
  }
LAB_00464a5c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00464b98  mr::MrCompositionLayerMrService::setStyle  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::setStyle(MrPassthroughStyle const&) */

int __thiscall
mr::MrCompositionLayerMrService::setStyle
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,long param_10)

{
  int iVar1;
  
  iVar1 = setStyle(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
                   param_10);
  return iVar1;
}


// ==== 00464f4c  mr::MrCompositionLayerMrService::shaderProgramReleased  size=24

/* mr::MrCompositionLayerMrService::shaderProgramReleased(mr::ShaderProgram*) */

void __thiscall
mr::MrCompositionLayerMrService::shaderProgramReleased
          (MrCompositionLayerMrService *this,long param_1)

{
  if ((this->data).offset_0x28 != param_1) {
    return;
  }
  (this->data).offset_0x28 = 0;
  return;
}


// ==== 00464f64  mr::MrCompositionLayerMrService::shaderProgramReleased  size=24

/* non-virtual thunk to mr::MrCompositionLayerMrService::shaderProgramReleased(mr::ShaderProgram*)
    */

void __thiscall
mr::MrCompositionLayerMrService::shaderProgramReleased
          (MrCompositionLayerMrService *this,long param_1)

{
  if ((this->data).offset_0x10 != (long *)param_1) {
    return;
  }
  (this->data).offset_0x10 = (long *)0x0;
  return;
}


// ==== 00464428  mr::MrCompositionLayerMrService::~MrCompositionLayerMrService  size=180

/* mr::MrCompositionLayerMrService::~MrCompositionLayerMrService() */

void __thiscall
mr::MrCompositionLayerMrService::~MrCompositionLayerMrService
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,undefined8 param_10,char *param_11,char *param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar3 [16];
  
  puVar1 = PTR_vtable_005236c0 + 0xe8;
  *(undefined **)this = PTR_vtable_005236c0 + 0x10;
  *(undefined **)(this + 0x18) = puVar1;
  puVar1 = PTR_channel_00523680;
  if (this[0x40] != (MrCompositionLayerMrService)0x0) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      param_11 = *(char **)(PTR_channel_00523680 + 8);
                    /* try { // try from 00464470 to 00464483 has its CatchHandler @ 004644e0 */
      param_12 = "Composition layer has not been destroyed properly.";
      param_13 = (char *)0x32;
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,(ulong)param_11,
                         "Composition layer has not been destroyed properly.",0x32);
      param_10 = extraout_x1;
      param_1 = extraout_q0;
    }
                    /* try { // try from 00464484 to 0046448b has its CatchHandler @ 004644e4 */
    uVar2 = destroy(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                    param_11,param_12,param_13,param_14,param_15,param_16);
    param_13 = (char *)(ulong)uVar2;
    if (((int)uVar2 < 0) && ((*(uint *)(puVar1 + 0x10) & 0xf) != 0)) {
                    /* try { // try from 004644a0 to 004644bb has its CatchHandler @ 004644dc */
      param_11 = "detroy failed with error code: {}";
      param_12 = (char *)0x21;
      arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (LogFormatter<MrResult> *)PTR_channel_00523680,1,
                 (long ****)"detroy failed with error code: {}",(undefined1 (*) [16])0x21,uVar2,
                 param_14,param_15,param_16);
    }
  }
  std::__ndk1::
  __list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
  ::clear((__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
           *)(this + 0x68));
  auVar3 = std::__ndk1::
           __list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
           ::clear((__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
                    *)(this + 0x50));
  HandleManagedObject::~HandleManagedObject
            (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObject *)this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15
             ,param_16);
  return;
}


// ==== 004645e8  mr::MrCompositionLayerMrService::~MrCompositionLayerMrService  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::~MrCompositionLayerMrService() */

void __thiscall
mr::MrCompositionLayerMrService::~MrCompositionLayerMrService
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,undefined8 param_10,char *param_11,char *param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  ~MrCompositionLayerMrService
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00464614  mr::MrCompositionLayerMrService::~MrCompositionLayerMrService  size=40

/* non-virtual thunk to mr::MrCompositionLayerMrService::~MrCompositionLayerMrService() */

void __thiscall
mr::MrCompositionLayerMrService::~MrCompositionLayerMrService
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrCompositionLayerMrService *this,undefined8 param_10,char *param_11,char *param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  ~MrCompositionLayerMrService
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  operator_delete(this + -0x18);
  return;
}


// ==== 004667c8  mr::MrFreespaceFeatureMrServiceImpl::MrFreespaceFeatureMrServiceImpl  size=80

/* mr::MrFreespaceFeatureMrServiceImpl::MrFreespaceFeatureMrServiceImpl(mr::MrSessionInterface&,
   mr::FreespaceServiceClientInterface&) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::MrFreespaceFeatureMrServiceImpl
          (MrFreespaceFeatureMrServiceImpl *this,undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  puVar1 = PTR_vtable_00523700;
  (this->data).offset_0x0 = param_1;
  (this->data).offset_0x8 = param_2;
  (this->data).offset_0x10 = 0;
  this->vftablePtr =
       (MrFreespaceFeatureMrServiceImpl_vftable_for_HandleManagedObject *)(puVar1 + 0x10);
  this->vftablePtr =
       (MrFreespaceFeatureMrServiceImpl_vftable_for_MrFreespaceFeature *)(puVar1 + 200);
  return;
}


// ==== 00466948  mr::MrFreespaceFeatureMrServiceImpl::destroy  size=116

/* mr::MrFreespaceFeatureMrServiceImpl::destroy() */

int __thiscall
mr::MrFreespaceFeatureMrServiceImpl::destroy
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrFreespaceFeatureMrServiceImpl *this,undefined8 param_10,char *param_11,
          undefined8 param_12,char *param_13,undefined8 ***param_14,ulong param_15,
          undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  
  if (this[0x30] == (MrFreespaceFeatureMrServiceImpl)0x0) {
    iVar1 = -5;
  }
  else {
    iVar1 = (**(code **)(**(long **)(this + 0x28) + 8))();
    if ((-1 < iVar1) || ((iVar1 + 6U < 6 && ((1 << (ulong)(iVar1 + 6U & 0x1f) & 0x27U) != 0)))) {
      this[0x30] = (MrFreespaceFeatureMrServiceImpl)0x0;
      HandleManagedObject::destroyHandle
                (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (HandleManagedObject *)this,extraout_x1,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    }
  }
  return iVar1;
}


// ==== 004669bc  mr::MrFreespaceFeatureMrServiceImpl::destroy  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::destroy() */

int __thiscall
mr::MrFreespaceFeatureMrServiceImpl::destroy
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrFreespaceFeatureMrServiceImpl *this,undefined8 param_10,char *param_11,
          undefined8 param_12,char *param_13,undefined8 ***param_14,ulong param_15,
          undefined8 param_16)

{
  int iVar1;
  
  iVar1 = destroy(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
                  param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


// ==== 00466870  mr::MrFreespaceFeatureMrServiceImpl::featureHandle  size=12

/* mr::MrFreespaceFeatureMrServiceImpl::featureHandle() const */

ulong __thiscall
mr::MrFreespaceFeatureMrServiceImpl::featureHandle(MrFreespaceFeatureMrServiceImpl *this)

{
  return (this->data).offset_0x0;
}


// ==== 0046687c  mr::MrFreespaceFeatureMrServiceImpl::featureHandle  size=12

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::featureHandle() const */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::featureHandle(MrFreespaceFeatureMrServiceImpl *this)

{
  return this[-1].data.offset_0x8;
}


// ==== 00466d5c  mr::MrFreespaceFeatureMrServiceImpl::getGridSettings  size=28

/* mr::MrFreespaceFeatureMrServiceImpl::getGridSettings(MrPlayspaceScanGridSettings*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::getGridSettings
          (MrFreespaceFeatureMrServiceImpl *this,long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00466d6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x30))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00466d78  mr::MrFreespaceFeatureMrServiceImpl::getGridSettings  size=28

/* non-virtual thunk to
   mr::MrFreespaceFeatureMrServiceImpl::getGridSettings(MrPlayspaceScanGridSettings*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::getGridSettings
          (MrFreespaceFeatureMrServiceImpl *this,long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00466d88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x30))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00466d94  mr::MrFreespaceFeatureMrServiceImpl::getPlayspaceScanOutput  size=28

/* mr::MrFreespaceFeatureMrServiceImpl::getPlayspaceScanOutput(MrPlayspaceScanOutput*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::getPlayspaceScanOutput
          (MrFreespaceFeatureMrServiceImpl *this,long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00466da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x38))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00466db0  mr::MrFreespaceFeatureMrServiceImpl::getPlayspaceScanOutput  size=28

/* non-virtual thunk to
   mr::MrFreespaceFeatureMrServiceImpl::getPlayspaceScanOutput(MrPlayspaceScanOutput*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::getPlayspaceScanOutput
          (MrFreespaceFeatureMrServiceImpl *this,long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00466dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x38))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00466888  mr::MrFreespaceFeatureMrServiceImpl::initialize  size=184

/* mr::MrFreespaceFeatureMrServiceImpl::initialize(MrBaseInStructure const*) */

int __thiscall
mr::MrFreespaceFeatureMrServiceImpl::initialize
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrFreespaceFeatureMrServiceImpl *this,long param_10)

{
  int iVar1;
  HandleManager *pHVar2;
  ulong uVar3;
  ulong uVar4;
  ulong in_x5;
  ulong in_x6;
  ulong in_x7;
  undefined1 extraout_q0 [16];
  
  if (param_10 == 0) {
    if (this[0x30] == (MrFreespaceFeatureMrServiceImpl)0x0) {
      iVar1 = (**(code **)**(undefined8 **)(this + 0x28))(*(undefined8 **)(this + 0x28),0);
      if (-1 < iVar1) {
        pHVar2 = (HandleManager *)(**(code **)(**(long **)(this + 0x20) + 0x18))();
        uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x10))();
        uVar4 = handleDataTypeForInterface<mr::MrFreespaceFeature>();
        HandleManagedObject::registerHandle
                  (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)this,
                   pHVar2,(char *)(this + 0x18),uVar4 & 0xffffffff,uVar3,in_x5,in_x6,in_x7);
        this[0x30] = (MrFreespaceFeatureMrServiceImpl)0x1;
      }
    }
    else {
      iVar1 = -5;
    }
  }
  else {
    iVar1 = -3;
  }
  return iVar1;
}


// ==== 00466940  mr::MrFreespaceFeatureMrServiceImpl::initialize  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::initialize(MrBaseInStructure const*) */

int __thiscall
mr::MrFreespaceFeatureMrServiceImpl::initialize
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrFreespaceFeatureMrServiceImpl *this,long param_10)

{
  int iVar1;
  
  iVar1 = initialize(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18
                     ,param_10);
  return iVar1;
}


// ==== 004669c4  mr::MrFreespaceFeatureMrServiceImpl::isInitialized  size=8

/* mr::MrFreespaceFeatureMrServiceImpl::isInitialized() const */

MrFreespaceFeatureMrServiceImpl __thiscall
mr::MrFreespaceFeatureMrServiceImpl::isInitialized(MrFreespaceFeatureMrServiceImpl *this)

{
  return (MrFreespaceFeatureMrServiceImpl)(this->data).offset_0x10;
}


// ==== 004669cc  mr::MrFreespaceFeatureMrServiceImpl::isInitialized  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::isInitialized() const */

MrFreespaceFeatureMrServiceImpl __thiscall
mr::MrFreespaceFeatureMrServiceImpl::isInitialized(MrFreespaceFeatureMrServiceImpl *this)

{
  return *(MrFreespaceFeatureMrServiceImpl *)&this->vftablePtr;
}


// ==== 00466d24  mr::MrFreespaceFeatureMrServiceImpl::isPlayspaceClear  size=28

/* mr::MrFreespaceFeatureMrServiceImpl::isPlayspaceClear(unsigned int*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::isPlayspaceClear
          (MrFreespaceFeatureMrServiceImpl *this,long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00466d34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x28))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00466d40  mr::MrFreespaceFeatureMrServiceImpl::isPlayspaceClear  size=28

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::isPlayspaceClear(unsigned int*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::isPlayspaceClear
          (MrFreespaceFeatureMrServiceImpl *this,long param_1)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00466d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x28))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00466a14  mr::MrFreespaceFeatureMrServiceImpl::isRunning  size=72

/* mr::MrFreespaceFeatureMrServiceImpl::isRunning() const */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::isRunning(MrFreespaceFeatureMrServiceImpl *this)

{
  MrFreespaceFeatureMrServiceImpl MVar1;
  undefined8 uVar2;
  
  MVar1 = (*this->vftablePtr->isInitialized)(this);
  if (((byte)MVar1 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00466a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x50))();
    return uVar2;
  }
  return 0;
}


// ==== 00466a5c  mr::MrFreespaceFeatureMrServiceImpl::isRunning  size=76

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::isRunning() const */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::isRunning(MrFreespaceFeatureMrServiceImpl *this)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(this[-1].data.offset_0x0 + 0x28))(&this[-1].data);
  if ((uVar1 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00466a94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x50))();
    return uVar2;
  }
  return 0;
}


// ==== 00466aa8  mr::MrFreespaceFeatureMrServiceImpl::onLeaveVrMode  size=88

/* mr::MrFreespaceFeatureMrServiceImpl::onLeaveVrMode() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::onLeaveVrMode
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrFreespaceFeatureMrServiceImpl *this)

{
  int iVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  
  iVar1 = (**(code **)(*(long *)this + 0x38))();
  if ((iVar1 < 0) && ((*(uint *)(PTR_channel_00523680 + 0x10) & 0xf) != 0)) {
    arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (LogFormatter<MrResult> *)PTR_channel_00523680,1,
               (long ****)"pause failed with error code: {}",(undefined1 (*) [16])0x20,iVar1,in_x5,
               in_x6,in_x7);
    return;
  }
  return;
}


// ==== 00466b00  mr::MrFreespaceFeatureMrServiceImpl::onLeaveVrMode  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::onLeaveVrMode() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::onLeaveVrMode
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrFreespaceFeatureMrServiceImpl *this)

{
  onLeaveVrMode(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18);
  return;
}


// ==== 00466b08  mr::MrFreespaceFeatureMrServiceImpl::onResumeVrMode  size=88

/* mr::MrFreespaceFeatureMrServiceImpl::onResumeVrMode() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::onResumeVrMode
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrFreespaceFeatureMrServiceImpl *this)

{
  int iVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  
  iVar1 = (**(code **)(*(long *)this + 0x30))();
  if ((iVar1 < 0) && ((*(uint *)(PTR_channel_00523680 + 0x10) & 0xf) != 0)) {
    arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (LogFormatter<MrResult> *)PTR_channel_00523680,1,
               (long ****)"pause failed with error code: {}",(undefined1 (*) [16])0x20,iVar1,in_x5,
               in_x6,in_x7);
    return;
  }
  return;
}


// ==== 00466b60  mr::MrFreespaceFeatureMrServiceImpl::onResumeVrMode  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::onResumeVrMode() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::onResumeVrMode
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrFreespaceFeatureMrServiceImpl *this)

{
  onResumeVrMode(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18);
  return;
}


// ==== 00466dec  mr::MrFreespaceFeatureMrServiceImpl::owner  size=8

/* mr::MrFreespaceFeatureMrServiceImpl::owner() const */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::owner(MrFreespaceFeatureMrServiceImpl *this)

{
  return (this->data).offset_0x0;
}


// ==== 00466df4  mr::MrFreespaceFeatureMrServiceImpl::owner  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::owner() const */

ulong __thiscall mr::MrFreespaceFeatureMrServiceImpl::owner(MrFreespaceFeatureMrServiceImpl *this)

{
  return (this->data).offset_0x0;
}


// ==== 004669f4  mr::MrFreespaceFeatureMrServiceImpl::pause  size=16

/* mr::MrFreespaceFeatureMrServiceImpl::pause() */

void __thiscall mr::MrFreespaceFeatureMrServiceImpl::pause(MrFreespaceFeatureMrServiceImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00466a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x8 + 0x48))();
  return;
}


// ==== 00466a04  mr::MrFreespaceFeatureMrServiceImpl::pause  size=16

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::pause() */

void __thiscall mr::MrFreespaceFeatureMrServiceImpl::pause(MrFreespaceFeatureMrServiceImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00466a10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x8 + 0x48))();
  return;
}


// ==== 00466b68  mr::MrFreespaceFeatureMrServiceImpl::releaseShaderProgram  size=8

/* mr::MrFreespaceFeatureMrServiceImpl::releaseShaderProgram(mr::ShaderProgram*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::releaseShaderProgram(MrFreespaceFeatureMrServiceImpl *this)

{
  return 0xffffffff;
}


// ==== 00466b70  mr::MrFreespaceFeatureMrServiceImpl::releaseShaderProgram  size=8

/* non-virtual thunk to
   mr::MrFreespaceFeatureMrServiceImpl::releaseShaderProgram(mr::ShaderProgram*) */

undefined8 __thiscall mr::MrFreespaceFeatureMrServiceImpl::releaseShaderProgram(void)

{
  return 0xffffffff;
}


// ==== 00466d04  mr::MrFreespaceFeatureMrServiceImpl::sendGuardianEvent  size=16

/* mr::MrFreespaceFeatureMrServiceImpl::sendGuardianEvent(MrFreespaceGuardianEvent) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::sendGuardianEvent(MrFreespaceFeatureMrServiceImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00466d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x8 + 0x20))();
  return;
}


// ==== 00466d14  mr::MrFreespaceFeatureMrServiceImpl::sendGuardianEvent  size=16

/* non-virtual thunk to
   mr::MrFreespaceFeatureMrServiceImpl::sendGuardianEvent(MrFreespaceGuardianEvent) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::sendGuardianEvent(MrFreespaceFeatureMrServiceImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00466d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x8 + 0x20))();
  return;
}


// ==== 00466b78  mr::MrFreespaceFeatureMrServiceImpl::setGuardianBoundary  size=164

/* mr::MrFreespaceFeatureMrServiceImpl::setGuardianBoundary(int, float const*, int*) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::setGuardianBoundary
          (MrFreespaceFeatureMrServiceImpl *this,undefined8 param_2_00,long param_2,
          undefined4 *param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((int)param_2_00 < 0) || (((int)param_2_00 != 0 && (param_2 == 0)))) {
    uVar2 = 0xfffffffd;
  }
  else {
    local_3c = 0;
    auVar4 = makeVector3Span<XrVector3f,float>
                       (param_2,param_2_00,param_2,param_3,param_4,param_5,param_6,param_7);
    plVar3 = (long *)(this->data).offset_0x8;
    uVar2 = (**(code **)(*plVar3 + 0x10))(plVar3,auVar4._0_8_,auVar4._8_8_,&local_3c);
    if ((param_3 != (undefined4 *)0x0) && (-1 < (int)uVar2)) {
      *param_3 = local_3c;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00466c4c  mr::MrFreespaceFeatureMrServiceImpl::setGuardianBoundary  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::setGuardianBoundary(int, float const*,
   int*) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::setGuardianBoundary
          (MrFreespaceFeatureMrServiceImpl *this,undefined8 param_2_00,long param_2,
          undefined4 *param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  setGuardianBoundary((MrFreespaceFeatureMrServiceImpl *)&this[-1].data,param_2_00,param_2,param_3,
                      param_4,param_5,param_6,param_7);
  return;
}


// ==== 00466c54  mr::MrFreespaceFeatureMrServiceImpl::setGuardianSurfaces  size=168

/* mr::MrFreespaceFeatureMrServiceImpl::setGuardianSurfaces(int, float const*, int*) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::setGuardianSurfaces
          (MrFreespaceFeatureMrServiceImpl *this,int param_1,long param_2,undefined4 *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((param_1 < 0) || ((param_1 != 0 && (param_2 == 0)))) {
    uVar2 = 0xfffffffd;
  }
  else {
    local_3c = 0;
    auVar4 = makeVector3Span<XrVector3f,float>
                       (param_2,(ulong)(uint)(param_1 * 3),param_2,param_3,param_4,param_5,param_6,
                        param_7);
    plVar3 = (long *)(this->data).offset_0x8;
    uVar2 = (**(code **)(*plVar3 + 0x18))(plVar3,auVar4._0_8_,auVar4._8_8_,&local_3c);
    if ((param_3 != (undefined4 *)0x0) && (-1 < (int)uVar2)) {
      *param_3 = local_3c;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00466cfc  mr::MrFreespaceFeatureMrServiceImpl::setGuardianSurfaces  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::setGuardianSurfaces(int, float const*,
   int*) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::setGuardianSurfaces
          (MrFreespaceFeatureMrServiceImpl *this,int param_1,long param_2,undefined4 *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  setGuardianSurfaces((MrFreespaceFeatureMrServiceImpl *)&this[-1].data,param_1,param_2,param_3,
                      param_4,param_5,param_6,param_7);
  return;
}


// ==== 00466dcc  mr::MrFreespaceFeatureMrServiceImpl::setIntrusionDetectionConfigV2  size=16

/* mr::MrFreespaceFeatureMrServiceImpl::setIntrusionDetectionConfigV2(MrIntrusionDetectionConfigV2
   const&) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::setIntrusionDetectionConfigV2
          (MrFreespaceFeatureMrServiceImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00466dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x8 + 0x58))();
  return;
}


// ==== 00466ddc  mr::MrFreespaceFeatureMrServiceImpl::setIntrusionDetectionConfigV2  size=16

/* non-virtual thunk to
   mr::MrFreespaceFeatureMrServiceImpl::setIntrusionDetectionConfigV2(MrIntrusionDetectionConfigV2
   const&) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::setIntrusionDetectionConfigV2
          (MrFreespaceFeatureMrServiceImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x00466de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x8 + 0x58))();
  return;
}


// ==== 004669d4  mr::MrFreespaceFeatureMrServiceImpl::start  size=16

/* mr::MrFreespaceFeatureMrServiceImpl::start() */

void __thiscall mr::MrFreespaceFeatureMrServiceImpl::start(MrFreespaceFeatureMrServiceImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x004669e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x8 + 0x40))();
  return;
}


// ==== 004669e4  mr::MrFreespaceFeatureMrServiceImpl::start  size=16

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::start() */

void __thiscall mr::MrFreespaceFeatureMrServiceImpl::start(MrFreespaceFeatureMrServiceImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x004669f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x8 + 0x40))();
  return;
}


// ==== 00466818  mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl  size=4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl
          (MrFreespaceFeatureMrServiceImpl *this)

{
  undefined1 auVar1 [16];
  long lVar2;
  uint uVar3;
  long lVar4;
  HandleManagedObject_data *pHVar5;
  undefined8 in_x1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long ****unaff_x19;
  ulong uVar6;
  uint unaff_w20;
  undefined8 unaff_x29;
  undefined8 *unaff_x30;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 (*in_stack_00000000) [16];
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_ffffffffffffffd8;
  
  pHVar5 = &this->data;
  this->vftablePtr =
       (MrFreespaceFeatureMrServiceImpl_vftable_for_HandleManagedObject *)
       (PTR_vtable_00524038 + 0x10);
  uVar6 = pHVar5->offset_0x0;
  if ((uVar6 != 0) && ((PTR_channel_00523218[0x10] & 0xf) != 0)) {
    if ((DAT_00551d58 & 1) == 0) {
      uVar3 = __cxa_guard_acquire((char *)&DAT_00551d58,in_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      pHVar5 = (HandleManagedObject_data *)(ulong)uVar3;
      in_x1 = extraout_x1;
      in_d0 = extraout_d0;
      in_register_00005008 = extraout_var;
      if (uVar3 != 0) {
        DAT_00551d48 = _UNK_0020eef8;
        DAT_00551d40 = _DAT_0020eef0;
        DAT_00551d50 = 0;
        pHVar5 = (HandleManagedObject_data *)
                 __cxa_guard_release((undefined4 *)&DAT_00551d58,extraout_x1,in_x2,in_x3,in_x4,in_x5
                                     ,in_x6,in_x7);
        in_x1 = extraout_x1_00;
        in_d0 = extraout_d0_00;
        in_register_00005008 = extraout_var_00;
      }
    }
    auVar1._8_8_ = in_register_00005008;
    auVar1._0_8_ = in_d0;
    lVar4 = std::__ndk1::chrono::steady_clock::now
                      (auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pHVar5,in_x1,in_x2,in_x3,
                       in_x4,in_x5,in_x6,in_x7);
    lVar2 = DAT_00551d40;
    if ((lVar4 < DAT_00551d40) ||
       (lVar4 = FUN_00506020(DAT_00551d40,DAT_00551d48 + lVar4,&DAT_00551d40), lVar4 != lVar2)) {
      FUN_00506110(1,&DAT_00551d50);
    }
    else {
      uVar3 = FUN_005060b0(0,&DAT_00551d50);
      auVar7._8_8_ = "{}: {}Object {} of type {} deallocated before destruction.";
      auVar7._0_8_ = 1;
      auVar8._8_8_ = "MIXEDREALITY.Handle";
      auVar8._0_8_ = 0x3a;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>
                (PTR_channel_00523218,auVar7,auVar8,0x13,(ulong)uVar3,uVar6 >> 0x38,uVar6,
                 in_stack_ffffffffffffffd8,unaff_x29,unaff_x30,unaff_w20,unaff_x19,in_stack_00000000
                 ,in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
                 in_stack_00000028);
    }
  }
  return;
}


// ==== 0046681c  mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl  size=8

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrFreespaceFeatureMrServiceImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  HandleManagedObject::~HandleManagedObject
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObject *)(this + -0x18),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 00466824  mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl  size=36

/* mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrFreespaceFeatureMrServiceImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  HandleManagedObject::~HandleManagedObject
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObject *)this,param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  operator_delete(this);
  return;
}


// ==== 00466848  mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl  size=40

/* non-virtual thunk to mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl() */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::~MrFreespaceFeatureMrServiceImpl
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrFreespaceFeatureMrServiceImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  HandleManagedObject::~HandleManagedObject
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObject *)(this + -0x18),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  operator_delete((HandleManagedObject *)(this + -0x18));
  return;
}


// ==== 00462b5c  mr::MrPassthroughFeatureMrServiceImpl::MrPassthroughFeatureMrServiceImpl  size=88

/* mr::MrPassthroughFeatureMrServiceImpl::MrPassthroughFeatureMrServiceImpl(mr::MrSessionInterface&,
   mr::InternalServiceClient&) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::MrPassthroughFeatureMrServiceImpl
          (MrPassthroughFeatureMrServiceImpl *this,undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  puVar1 = PTR_vtable_005236a0;
  (this->data).offset_0x0 = param_1;
  (this->data).offset_0x8 = param_2;
  (this->data).offset_0x10 = 0;
  this->vftablePtr =
       (MrPassthroughFeatureMrServiceImpl_vftable_for_HandleManagedObject *)(puVar1 + 0x10);
  this->vftablePtr =
       (MrPassthroughFeatureMrServiceImpl_vftable_for_MrPassthroughFeature *)(puVar1 + 0xa8);
                    /* try { // try from 00462ba0 to 00462ba3 has its CatchHandler @ 00462bb4 */
  ShaderUsageTracker::ShaderUsageTracker((ShaderUsageTracker *)&(this->data).field_0x18);
  return;
}


// ==== 00462f20  mr::MrPassthroughFeatureMrServiceImpl::createPassthroughLayer  size=200

/* mr::MrPassthroughFeatureMrServiceImpl::createPassthroughLayer(MrCompositionLayerConfiguration
   const&, mr::MrCompositionLayer**) */

int __thiscall
mr::MrPassthroughFeatureMrServiceImpl::createPassthroughLayer
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrPassthroughFeatureMrServiceImpl *this,long param_10,
          undefined8 *param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  long *plVar2;
  MrCompositionLayerMrService *this_00;
  undefined8 extraout_x1;
  undefined8 *puVar3;
  MrPassthroughFeatureMrServiceImpl *pMVar4;
  undefined8 ***unaff_x19;
  char *unaff_x20;
  MrCompositionLayerMrService_vftable_for_MrCompositionLayer **ppMVar5;
  char *unaff_x21;
  char *unaff_x22;
  MrCompositionLayerMrService *unaff_x23;
  undefined8 uVar6;
  MrCompositionLayerMrService *unaff_x24;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  ulong in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 extraout_x1_00;
  
  uVar7 = param_2_00._0_8_;
  if (*(uint *)(param_10 + 0x10) < 4) {
    puVar3 = param_11;
    plVar2 = (long *)(**(code **)(**(long **)(this + 0x28) + 0x68))();
    uVar6 = *(undefined8 *)(this + 0x20);
    this_00 = (MrCompositionLayerMrService *)
              operator_new(extraout_q0,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,0x80,
                           extraout_x1,puVar3,param_12,param_13,param_14,param_15,param_16);
    pMVar4 = this + 0x18;
                    /* try { // try from 00462f74 to 00462f7f has its CatchHandler @ 00463000 */
    MrCompositionLayerMrService::MrCompositionLayerMrService(this_00,uVar6,pMVar4,plVar2);
    ppMVar5 = &this_00->vftablePtr;
    auVar8._8_8_ = param_14;
    auVar8._0_8_ = param_13;
    auVar9._8_8_ = param_10;
    auVar9._0_8_ = ppMVar5;
    auVar11._8_8_ = plVar2;
    auVar11._0_8_ = pMVar4;
                    /* try { // try from 00462f88 to 00462f93 has its CatchHandler @ 00462fe8 */
    iVar1 = (*(*ppMVar5)->initialize)
                      (auVar9,auVar11,auVar8,param_15,param_16,unaff_x29,unaff_x30,unaff_x24,
                       unaff_x23,(long)unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,
                       in_stack_00000008,in_stack_00000010);
    if (iVar1 < 0) {
      auVar10._8_8_ = extraout_x1_00;
      auVar10._0_8_ = ppMVar5;
      auVar12._8_8_ = plVar2;
      auVar12._0_8_ = pMVar4;
      (*(*ppMVar5)->~MrCompositionLayerMrService)
                (auVar10,auVar12,param_13,param_14,param_15,param_16,unaff_x29,unaff_x30,unaff_x24,
                 unaff_x23,unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,
                 in_stack_00000008);
    }
    else {
      *param_11 = ppMVar5;
    }
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22cc0e,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,param_15,param_16);
}


// ==== 00463014  mr::MrPassthroughFeatureMrServiceImpl::createPassthroughLayer  size=8

/* non-virtual thunk to
   mr::MrPassthroughFeatureMrServiceImpl::createPassthroughLayer(MrCompositionLayerConfiguration
   const&, mr::MrCompositionLayer**) */

int __thiscall
mr::MrPassthroughFeatureMrServiceImpl::createPassthroughLayer
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrPassthroughFeatureMrServiceImpl *this,long param_10,
          undefined8 *param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  iVar1 = createPassthroughLayer
                    (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                     this + -0x18,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


// ==== 00462d60  mr::MrPassthroughFeatureMrServiceImpl::destroy  size=104

/* mr::MrPassthroughFeatureMrServiceImpl::destroy() */

undefined8 __thiscall
mr::MrPassthroughFeatureMrServiceImpl::destroy
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrPassthroughFeatureMrServiceImpl *this,undefined8 param_10,char *param_11,
          undefined8 param_12,char *param_13,undefined8 ***param_14,ulong param_15,
          undefined8 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  
  if (this[0x31] != (MrPassthroughFeatureMrServiceImpl)0x0) {
    uVar2 = (**(code **)(**(long **)(this + 0x28) + 0x28))();
    if ((int)uVar2 < 0) {
      uVar1 = (int)uVar2 + 6;
      if (5 < uVar1) {
        return uVar2;
      }
      if ((1 << (ulong)(uVar1 & 0x1f) & 0x27U) == 0) {
        return uVar2;
      }
    }
    this[0x31] = (MrPassthroughFeatureMrServiceImpl)0x0;
    HandleManagedObject::destroyHandle
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (HandleManagedObject *)this,extraout_x1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  }
  return 0;
}


