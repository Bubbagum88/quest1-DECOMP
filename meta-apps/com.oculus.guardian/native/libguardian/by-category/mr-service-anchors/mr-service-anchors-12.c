// mr-service-anchors part 12 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00462dc8  mr::MrPassthroughFeatureMrServiceImpl::destroy  [symbol]
//   00462c94  mr::MrPassthroughFeatureMrServiceImpl::featureHandle  [symbol]
//   00462ca0  mr::MrPassthroughFeatureMrServiceImpl::featureHandle  [symbol]
//   00462cac  mr::MrPassthroughFeatureMrServiceImpl::initialize  [symbol]
//   00462d58  mr::MrPassthroughFeatureMrServiceImpl::initialize  [symbol]
//   00462ed0  mr::MrPassthroughFeatureMrServiceImpl::isInitialized  [symbol]
//   00462ed8  mr::MrPassthroughFeatureMrServiceImpl::isInitialized  [symbol]
//   00462ee0  mr::MrPassthroughFeatureMrServiceImpl::isRunning  [symbol]
//   00462f00  mr::MrPassthroughFeatureMrServiceImpl::isRunning  [symbol]
//   0046301c  mr::MrPassthroughFeatureMrServiceImpl::onLeaveVrMode  [symbol]
//   0046309c  mr::MrPassthroughFeatureMrServiceImpl::onLeaveVrMode  [symbol]
//   004630a4  mr::MrPassthroughFeatureMrServiceImpl::onResumeVrMode  [symbol]
//   00463124  mr::MrPassthroughFeatureMrServiceImpl::onResumeVrMode  [symbol]
//   00462e40  mr::MrPassthroughFeatureMrServiceImpl::pause  [symbol]
//   00462e88  mr::MrPassthroughFeatureMrServiceImpl::pause  [symbol]
//   0046312c  mr::MrPassthroughFeatureMrServiceImpl::releaseShaderProgram  [symbol]
//   0046319c  mr::MrPassthroughFeatureMrServiceImpl::releaseShaderProgram  [symbol]
//   004631a4  mr::MrPassthroughFeatureMrServiceImpl::requestShaderProgram  [symbol]
//   00463380  mr::MrPassthroughFeatureMrServiceImpl::requestShaderProgram  [symbol]
//   00462dd0  mr::MrPassthroughFeatureMrServiceImpl::start  [symbol]
//   00462e08  mr::MrPassthroughFeatureMrServiceImpl::start  [symbol]
//   00463398  mr::MrPassthroughFeatureMrServiceImpl::stopUsingShaderProgram  [symbol]
//   004633a0  mr::MrPassthroughFeatureMrServiceImpl::stopUsingShaderProgram  [symbol]
//   00463388  mr::MrPassthroughFeatureMrServiceImpl::useShaderProgram  [symbol]
//   00463390  mr::MrPassthroughFeatureMrServiceImpl::useShaderProgram  [symbol]
//   00462bc8  mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl  [symbol]
//   00462c08  mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl  [symbol]
//   00462c44  mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl  [symbol]
//   00462c8c  mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl  [symbol]
//   0046a364  mr::MrServiceIPCClient::InitClient  [symbol]
//   00475ebc  mr::MrServiceIPCClient::MrCompositionLayerGeometryInstanceOperationTraced  [symbol]
//   00472e3c  mr::MrServiceIPCClient::MrCompositionLayerSetHandsIntensityTraced  [symbol]
//   00473a5c  mr::MrServiceIPCClient::MrCompositionLayerSetShaderUniformsTraced  [symbol]
//   00472524  mr::MrServiceIPCClient::MrCompositionLayerSetStyleTraced  [symbol]
//   0046d360  mr::MrServiceIPCClient::MrCompositionLayerShaderOperationTraced  [symbol]
//   0046fd34  mr::MrServiceIPCClient::MrFreespaceGetGridSettingsTraced  [symbol]
//   00470a88  mr::MrServiceIPCClient::MrFreespaceGetPlayspaceScanOutputTraced  [symbol]
//   0046f398  mr::MrServiceIPCClient::MrFreespaceSendGuardianEventTraced  [symbol]
//   0046e808  mr::MrServiceIPCClient::MrFreespaceSetGuardianBoundaryTraced  [symbol]
//   0046f120  mr::MrServiceIPCClient::MrFreespaceSetGuardianSurfacesTraced  [symbol]
//   00471568  mr::MrServiceIPCClient::MrIntrusionDetectionSetConfigV2Traced  [symbol]
//   0046c60c  mr::MrServiceIPCClient::MrPassthroughRequestShaderTraced  [symbol]
//   00471e80  mr::MrServiceIPCClient::MrPresentationOperationTraced  [symbol]
//   0046b7b0  mr::MrServiceIPCClient::MrSessionClientSendEventTraced  [symbol]
//   0046e590  mr::MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced  [symbol]
//   0046a958  mr::MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced  [symbol]
//   0046dc78  mr::MrServiceIPCClient::MrSetJsonConfigTraced  [symbol]
//   00474374  mr::MrServiceIPCClient::MrTriangleMeshCreateTraced  [symbol]
//   00474c8c  mr::MrServiceIPCClient::MrTriangleMeshImmutableCreateTraced  [symbol]
//   004755a4  mr::MrServiceIPCClient::MrTriangleMeshUpdateDataTraced  [symbol]
//   0047695c  mr::MrServiceIPCClient::ProcessEvent  [symbol]
//   004767d4  mr::MrServiceIPCClient::instance  [symbol]
//   004769d4  mr::MrServiceIPCClient::queueEvent  [symbol]
//   00476918  mr::MrServiceIPCClient::~MrServiceIPCClient  [symbol]
//   00476adc  mr::MrServiceIPCClient::~MrServiceIPCClient  [symbol]
//   0046133c  mr::MrSessionMrService::MrSessionMrService  [symbol]
//   00462238  mr::MrSessionMrService::createCompositionLayer  [symbol]
//   00462338  mr::MrSessionMrService::createCompositionLayer  [symbol]
//   0046247c  mr::MrSessionMrService::createFreespaceFeature  [symbol]
//   0046260c  mr::MrSessionMrService::createFreespaceFeature  [symbol]
//   0046206c  mr::MrSessionMrService::createPassthroughFeature  [symbol]
//   004621b0  mr::MrSessionMrService::createPassthroughFeature  [symbol]
//   0046182c  mr::MrSessionMrService::deleting_destructor_for_HandleManagedObject  [symbol]
//   00461634  mr::MrSessionMrService::destroy  [symbol]
//   00461d60  mr::MrSessionMrService::destroy  [symbol]
//   00462340  mr::MrSessionMrService::destroyCompositionLayer  [symbol]
//   00462474  mr::MrSessionMrService::destroyCompositionLayer  [symbol]
//   00462614  mr::MrSessionMrService::destroyFreespaceFeature  [symbol]
//   0046268c  mr::MrSessionMrService::destroyFreespaceFeature  [symbol]
//   00461cf4  mr::MrSessionMrService::destroyFreespaceFeatureInternal  [symbol]
//   004621b8  mr::MrSessionMrService::destroyPassthroughFeature  [symbol]
//   00462230  mr::MrSessionMrService::destroyPassthroughFeature  [symbol]
//   00461c08  mr::MrSessionMrService::destroyPassthroughFeatureInternal  [symbol]
//   00461890  mr::MrSessionMrService::handleManager  [symbol]
//   00461898  mr::MrSessionMrService::handleManager  [symbol]
//   004618a0  mr::MrSessionMrService::initialize  [symbol]
//   00461c00  mr::MrSessionMrService::initialize  [symbol]

// ==== 00462dc8  mr::MrPassthroughFeatureMrServiceImpl::destroy  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::destroy() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::destroy
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrPassthroughFeatureMrServiceImpl *this,undefined8 param_10,char *param_11,
          undefined8 param_12,char *param_13,undefined8 ***param_14,ulong param_15,
          undefined8 param_16)

{
  destroy(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,param_10,
          param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00462c94  mr::MrPassthroughFeatureMrServiceImpl::featureHandle  size=12

/* mr::MrPassthroughFeatureMrServiceImpl::featureHandle() const */

ulong __thiscall
mr::MrPassthroughFeatureMrServiceImpl::featureHandle(MrPassthroughFeatureMrServiceImpl *this)

{
  return (this->data).offset_0x0;
}


// ==== 00462ca0  mr::MrPassthroughFeatureMrServiceImpl::featureHandle  size=12

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::featureHandle() const */

undefined8 __thiscall
mr::MrPassthroughFeatureMrServiceImpl::featureHandle(MrPassthroughFeatureMrServiceImpl *this)

{
  return *(undefined8 *)&this[-1].data.offset_0x10;
}


// ==== 00462cac  mr::MrPassthroughFeatureMrServiceImpl::initialize  size=172

/* mr::MrPassthroughFeatureMrServiceImpl::initialize(MrBaseInStructure const*) */

int __thiscall
mr::MrPassthroughFeatureMrServiceImpl::initialize
          (MrPassthroughFeatureMrServiceImpl *this,undefined1 param_1_00 [16],
          undefined1 param_2 [16],undefined1 param_3 [16],ulong param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,ulong param_9)

{
  int iVar1;
  long *plVar2;
  HandleManager *pHVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 extraout_q0 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  if (*(char *)((long)&(this->data).offset_0x10 + 1) == '\0') {
    plVar2 = (long *)(this->data).offset_0x8;
    iVar1 = (**(code **)(*plVar2 + 0x20))
                      (plVar2,param_1_00._0_8_,param_1_00._8_8_,param_2._0_8_,param_2._8_8_);
    *(byte *)((long)&(this->data).offset_0x10 + 1) = (byte)~(byte)((uint)iVar1 >> 0x18) >> 7;
    if (-1 < iVar1) {
      pHVar3 = (HandleManager *)(**(code **)(*(long *)(this->data).offset_0x0 + 0x18))();
      uVar4 = (**(code **)(*(long *)(this->data).offset_0x0 + 0x10))();
      uVar5 = handleDataTypeForInterface<mr::MrPassthroughFeature>();
      HandleManagedObject::registerHandle
                (extraout_q0,in_q1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)this,pHVar3,
                 (char *)&this->vftablePtr,uVar5 & 0xffffffff,uVar4,param_3._0_8_,param_3._8_8_,
                 param_4);
    }
  }
  else {
    iVar1 = -7;
  }
  return iVar1;
}


// ==== 00462d58  mr::MrPassthroughFeatureMrServiceImpl::initialize  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::initialize(MrBaseInStructure const*)
    */

int __thiscall
mr::MrPassthroughFeatureMrServiceImpl::initialize
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrPassthroughFeatureMrServiceImpl *this)

{
  int iVar1;
  undefined8 in_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  ulong in_x7;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  ulong in_stack_00000020;
  
  auVar2._8_8_ = in_x2;
  auVar2._0_8_ = in_x1;
  auVar3._8_8_ = in_x4;
  auVar3._0_8_ = in_x3;
  auVar4._8_8_ = in_x6;
  auVar4._0_8_ = in_x5;
  iVar1 = initialize((MrPassthroughFeatureMrServiceImpl *)(this + -0x18),auVar2,auVar3,auVar4,in_x7,
                     in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
                     in_stack_00000020);
  return iVar1;
}


// ==== 00462ed0  mr::MrPassthroughFeatureMrServiceImpl::isInitialized  size=8

/* mr::MrPassthroughFeatureMrServiceImpl::isInitialized() const */

MrPassthroughFeatureMrServiceImpl __thiscall
mr::MrPassthroughFeatureMrServiceImpl::isInitialized(MrPassthroughFeatureMrServiceImpl *this)

{
  return *(MrPassthroughFeatureMrServiceImpl *)((long)&(this->data).offset_0x10 + 1);
}


// ==== 00462ed8  mr::MrPassthroughFeatureMrServiceImpl::isInitialized  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::isInitialized() const */

MrPassthroughFeatureMrServiceImpl __thiscall
mr::MrPassthroughFeatureMrServiceImpl::isInitialized(MrPassthroughFeatureMrServiceImpl *this)

{
  return *(MrPassthroughFeatureMrServiceImpl *)((long)&this->vftablePtr + 1);
}


// ==== 00462ee0  mr::MrPassthroughFeatureMrServiceImpl::isRunning  size=32

/* mr::MrPassthroughFeatureMrServiceImpl::isRunning() const */

undefined8 __thiscall
mr::MrPassthroughFeatureMrServiceImpl::isRunning(MrPassthroughFeatureMrServiceImpl *this)

{
  undefined8 uVar1;
  
  if (*(char *)((long)&(this->data).offset_0x10 + 1) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00462ef4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x40))();
    return uVar1;
  }
  return 0;
}


// ==== 00462f00  mr::MrPassthroughFeatureMrServiceImpl::isRunning  size=32

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::isRunning() const */

undefined8 __thiscall
mr::MrPassthroughFeatureMrServiceImpl::isRunning(MrPassthroughFeatureMrServiceImpl *this)

{
  undefined8 uVar1;
  
  if (*(char *)((long)&this->vftablePtr + 1) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00462f14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x40))();
    return uVar1;
  }
  return 0;
}


// ==== 0046301c  mr::MrPassthroughFeatureMrServiceImpl::onLeaveVrMode  size=128

/* mr::MrPassthroughFeatureMrServiceImpl::onLeaveVrMode() */

undefined1  [16] __thiscall
mr::MrPassthroughFeatureMrServiceImpl::onLeaveVrMode
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrPassthroughFeatureMrServiceImpl *this)

{
  int iVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  if (this[0x30] == (MrPassthroughFeatureMrServiceImpl)0x1) {
    iVar1 = (**(code **)(**(long **)(this + 0x28) + 0x38))();
    param_1 = extraout_q0;
    if (iVar1 < 0) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (LogFormatter<MrResult> *)PTR_channel_00523680,1,
                   (long ****)"pause failed with error code: {}",(undefined1 (*) [16])0x20,iVar1,
                   in_x5,in_x6,in_x7);
        return extraout_q0_00;
      }
    }
    else {
      this[0x30] = (MrPassthroughFeatureMrServiceImpl)0x2;
    }
  }
  return param_1;
}


// ==== 0046309c  mr::MrPassthroughFeatureMrServiceImpl::onLeaveVrMode  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::onLeaveVrMode() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::onLeaveVrMode
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrPassthroughFeatureMrServiceImpl *this)

{
  onLeaveVrMode(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18);
  return;
}


// ==== 004630a4  mr::MrPassthroughFeatureMrServiceImpl::onResumeVrMode  size=128

/* mr::MrPassthroughFeatureMrServiceImpl::onResumeVrMode() */

undefined1  [16] __thiscall
mr::MrPassthroughFeatureMrServiceImpl::onResumeVrMode
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrPassthroughFeatureMrServiceImpl *this)

{
  int iVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  if (this[0x30] == (MrPassthroughFeatureMrServiceImpl)0x2) {
    iVar1 = (**(code **)(**(long **)(this + 0x28) + 0x30))();
    param_1 = extraout_q0;
    if (iVar1 < 0) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (LogFormatter<MrResult> *)PTR_channel_00523680,1,
                   (long ****)"start failed with error code: {}",(undefined1 (*) [16])0x20,iVar1,
                   in_x5,in_x6,in_x7);
        return extraout_q0_00;
      }
    }
    else {
      this[0x30] = (MrPassthroughFeatureMrServiceImpl)0x1;
    }
  }
  return param_1;
}


// ==== 00463124  mr::MrPassthroughFeatureMrServiceImpl::onResumeVrMode  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::onResumeVrMode() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::onResumeVrMode
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrPassthroughFeatureMrServiceImpl *this)

{
  onResumeVrMode(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18);
  return;
}


// ==== 00462e40  mr::MrPassthroughFeatureMrServiceImpl::pause  size=72

/* mr::MrPassthroughFeatureMrServiceImpl::pause() */

undefined8 __thiscall
mr::MrPassthroughFeatureMrServiceImpl::pause(MrPassthroughFeatureMrServiceImpl *this)

{
  undefined8 uVar1;
  
  if (*(char *)&(this->data).offset_0x10 == '\x02') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x38))();
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  *(undefined1 *)&(this->data).offset_0x10 = 0;
  return uVar1;
}


// ==== 00462e88  mr::MrPassthroughFeatureMrServiceImpl::pause  size=72

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::pause() */

undefined8 __thiscall
mr::MrPassthroughFeatureMrServiceImpl::pause(MrPassthroughFeatureMrServiceImpl *this)

{
  undefined8 uVar1;
  
  if (*(char *)&this->vftablePtr == '\x02') {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x38))();
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  *(undefined1 *)&this->vftablePtr = 0;
  return uVar1;
}


// ==== 0046312c  mr::MrPassthroughFeatureMrServiceImpl::releaseShaderProgram  size=112

/* mr::MrPassthroughFeatureMrServiceImpl::releaseShaderProgram(mr::ShaderProgram*) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::releaseShaderProgram
          (MrPassthroughFeatureMrServiceImpl *this,long *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long *plVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x38))(param_1);
  uVar2 = ShaderUsageTracker::releaseShader
                    ((ShaderUsageTracker *)&(this->data).field_0x18,(long)param_1);
  if (-1 < (int)uVar2) {
    plVar3 = (long *)(this->data).offset_0x8;
                    /* WARNING: Could not recover jumptable at 0x00463188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar3 + 0x58))(plVar3,0,uVar1);
    return;
  }
  return;
}


// ==== 0046319c  mr::MrPassthroughFeatureMrServiceImpl::releaseShaderProgram  size=8

/* non-virtual thunk to
   mr::MrPassthroughFeatureMrServiceImpl::releaseShaderProgram(mr::ShaderProgram*) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::releaseShaderProgram
          (MrPassthroughFeatureMrServiceImpl *this,long *param_1)

{
  releaseShaderProgram((MrPassthroughFeatureMrServiceImpl *)&this[-1].data.offset_0x8,param_1);
  return;
}


// ==== 004631a4  mr::MrPassthroughFeatureMrServiceImpl::requestShaderProgram  size=352

/* mr::MrPassthroughFeatureMrServiceImpl::requestShaderProgram(char const*, mr::ShaderProgram**) */

int __thiscall
mr::MrPassthroughFeatureMrServiceImpl::requestShaderProgram
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrPassthroughFeatureMrServiceImpl *this,char *param_10,long *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,ulong param_15,ulong param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  int iVar4;
  ShaderProgramService *pSVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  MrPassthroughFeatureMrServiceImpl *pMVar10;
  void **ppvVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar14 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ShaderProgramService *local_98;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  undefined4 local_74;
  byte local_70 [16];
  void *local_60;
  long local_58;
  
  uVar19 = param_3._8_8_;
  uVar18 = param_3._0_8_;
  uVar17 = param_2_00._8_8_;
  uVar16 = param_2_00._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_74 = 0;
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_80 = 0;
  plVar13 = *(long **)(this + 0x28);
                    /* try { // try from 004631e8 to 004631ef has its CatchHandler @ 00463360 */
  FUN_002ca5f0(param_1_00,uVar16,uVar18,param_4,param_5,param_6,param_7,param_8,(ulong *)local_70,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004631f8 to 0046320f has its CatchHandler @ 00463348 */
  puVar9 = &local_74;
  ppvVar11 = &local_90;
  uVar7 = 0;
  iVar4 = (**(code **)(*plVar13 + 0x50))(plVar13,local_70);
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (-1 < iVar4) {
                    /* try { // try from 00463234 to 0046324b has its CatchHandler @ 00463364 */
    local_a8 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
    uStack_a0 = *(undefined8 *)(this + 8);
    pSVar5 = (ShaderProgramService *)
             operator_new(extraout_q0,uVar16,uVar18,param_4,param_5,param_6,param_7,param_8,0x60,
                          extraout_x1,uVar7,puVar9,ppvVar11,param_14,param_15,param_16);
    uVar3 = local_74;
                    /* try { // try from 00463254 to 0046325f has its CatchHandler @ 0046333c */
    auVar14 = FUN_002ca5f0(extraout_q0_00,uVar16,uVar18,param_4,param_5,param_6,param_7,param_8,
                           (ulong *)local_70,param_10,uVar7,puVar9,ppvVar11,param_14,param_15,
                           param_16);
    pMVar10 = this + 0x18;
                    /* try { // try from 00463264 to 0046327b has its CatchHandler @ 00463324 */
    pbVar8 = local_70;
    puVar12 = &local_a8;
    ppvVar11 = &local_90;
    auVar15._8_8_ = uVar17;
    auVar15._0_8_ = uVar16;
    auVar2._8_8_ = uVar19;
    auVar2._0_8_ = uVar18;
    ShaderProgramService::ShaderProgramService
              (auVar14,auVar15,auVar2,param_4,param_5,param_6,param_7,param_8,pSVar5,uVar3,pbVar8,
               pMVar10,puVar12,ppvVar11,param_15,param_16);
    auVar15 = extraout_q0_01;
    if ((local_70[0] & 1) != 0) {
      operator_delete(local_60);
      auVar15 = extraout_q0_02;
    }
    local_98 = pSVar5 + 0x18;
                    /* try { // try from 00463298 to 004632a3 has its CatchHandler @ 00463304 */
    lVar6 = ShaderUsageTracker::addShader
                      (auVar15,uVar16,uVar18,param_4,param_5,param_6,param_7,param_8,
                       (ShaderUsageTracker *)(this + 0x38),(long *)&local_98,pbVar8,pMVar10,puVar12,
                       ppvVar11,param_15,param_16);
    pSVar5 = local_98;
    *param_11 = lVar6;
    local_98 = (ShaderProgramService *)0x0;
    if (pSVar5 != (ShaderProgramService *)0x0) {
      (**(code **)(*(long *)pSVar5 + 8))();
    }
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00463380  mr::MrPassthroughFeatureMrServiceImpl::requestShaderProgram  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::requestShaderProgram(char const*,
   mr::ShaderProgram**) */

int __thiscall
mr::MrPassthroughFeatureMrServiceImpl::requestShaderProgram
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrPassthroughFeatureMrServiceImpl *this,char *param_10,long *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,ulong param_15,ulong param_16)

{
  int iVar1;
  
  iVar1 = requestShaderProgram
                    (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                     this + -0x18,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


// ==== 00462dd0  mr::MrPassthroughFeatureMrServiceImpl::start  size=56

/* mr::MrPassthroughFeatureMrServiceImpl::start() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::start(MrPassthroughFeatureMrServiceImpl *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x30))();
  if (-1 < iVar1) {
    *(undefined1 *)&(this->data).offset_0x10 = 1;
  }
  return;
}


// ==== 00462e08  mr::MrPassthroughFeatureMrServiceImpl::start  size=56

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::start() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::start(MrPassthroughFeatureMrServiceImpl *this)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x30))();
  if (-1 < iVar1) {
    *(undefined1 *)&this->vftablePtr = 1;
  }
  return;
}


// ==== 00463398  mr::MrPassthroughFeatureMrServiceImpl::stopUsingShaderProgram  size=8

/* mr::MrPassthroughFeatureMrServiceImpl::stopUsingShaderProgram(mr::ShaderProgram*,
   mr::MrCompositionLayer*) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::stopUsingShaderProgram
          (MrPassthroughFeatureMrServiceImpl *this,long param_1,long param_2)

{
  ShaderUsageTracker::stopUsingShader
            ((ShaderUsageTracker *)&(this->data).field_0x18,param_1,param_2);
  return;
}


// ==== 004633a0  mr::MrPassthroughFeatureMrServiceImpl::stopUsingShaderProgram  size=8

/* non-virtual thunk to
   mr::MrPassthroughFeatureMrServiceImpl::stopUsingShaderProgram(mr::ShaderProgram*,
   mr::MrCompositionLayer*) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::stopUsingShaderProgram
          (MrPassthroughFeatureMrServiceImpl *this,long param_1,long param_2)

{
  ShaderUsageTracker::stopUsingShader((ShaderUsageTracker *)&this->data,param_1,param_2);
  return;
}


// ==== 00463388  mr::MrPassthroughFeatureMrServiceImpl::useShaderProgram  size=8

/* mr::MrPassthroughFeatureMrServiceImpl::useShaderProgram(mr::ShaderProgram*,
   mr::MrCompositionLayer*) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::useShaderProgram
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrPassthroughFeatureMrServiceImpl *this,long param_10,long param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ShaderUsageTracker::useShader
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (ShaderUsageTracker *)(this + 0x38),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 00463390  mr::MrPassthroughFeatureMrServiceImpl::useShaderProgram  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::useShaderProgram(mr::ShaderProgram*,
   mr::MrCompositionLayer*) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::useShaderProgram
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrPassthroughFeatureMrServiceImpl *this,long param_10,long param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ShaderUsageTracker::useShader
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (ShaderUsageTracker *)(this + 0x20),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 00462bc8  mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl  size=64

/* mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrPassthroughFeatureMrServiceImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined *puVar1;
  undefined8 extraout_x1;
  undefined1 auVar2 [16];
  
  puVar1 = PTR_vtable_005236a0 + 0xa8;
  *(undefined **)this = PTR_vtable_005236a0 + 0x10;
  *(undefined **)(this + 0x18) = puVar1;
  auVar2 = ShaderUsageTracker::~ShaderUsageTracker((ShaderUsageTracker *)(this + 0x38));
  HandleManagedObject::~HandleManagedObject
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObject *)this,extraout_x1,param_11,param_12,param_13,param_14,param_15,
             param_16);
  return;
}


// ==== 00462c08  mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl  size=60

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl()
    */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrPassthroughFeatureMrServiceImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined *puVar1;
  undefined8 extraout_x1;
  undefined1 auVar2 [16];
  
  puVar1 = PTR_vtable_005236a0 + 0xa8;
  *(undefined **)(this + -0x18) = PTR_vtable_005236a0 + 0x10;
  *(undefined **)this = puVar1;
  auVar2 = ShaderUsageTracker::~ShaderUsageTracker((ShaderUsageTracker *)(this + 0x20));
  HandleManagedObject::~HandleManagedObject
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObject *)(this + -0x18),extraout_x1,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 00462c44  mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl  size=72

/* mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl() */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrPassthroughFeatureMrServiceImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined *puVar1;
  undefined8 extraout_x1;
  undefined1 auVar2 [16];
  
  puVar1 = PTR_vtable_005236a0 + 0xa8;
  *(undefined **)this = PTR_vtable_005236a0 + 0x10;
  *(undefined **)(this + 0x18) = puVar1;
  auVar2 = ShaderUsageTracker::~ShaderUsageTracker((ShaderUsageTracker *)(this + 0x38));
  HandleManagedObject::~HandleManagedObject
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObject *)this,extraout_x1,param_11,param_12,param_13,param_14,param_15,
             param_16);
  operator_delete(this);
  return;
}


// ==== 00462c8c  mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl()
    */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::~MrPassthroughFeatureMrServiceImpl
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrPassthroughFeatureMrServiceImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  ~MrPassthroughFeatureMrServiceImpl
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0046a364  mr::MrServiceIPCClient::InitClient  size=392

/* mr::MrServiceIPCClient::InitClient(_JavaVM*, _JNIEnv*, _jobject*) */

void __thiscall
mr::MrServiceIPCClient::InitClient
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3_00 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrServiceIPCClient *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  __shared_weak_count *this_00;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined **ppuVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  code *pcVar13;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar14;
  undefined8 uVar15;
  long local_b0;
  __shared_weak_count *local_a8;
  uint local_a0 [2];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined *local_80;
  MrServiceIPCClient *pMStack_78;
  undefined **local_60;
  long local_48;
  
  uVar15 = param_3_00._8_8_;
  uVar14 = param_3_00._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar5 = param_11;
  uVar12 = param_12;
  if (this[0x10] == (MrServiceIPCClient)0x0) {
    local_a0[0] = 0x26;
    local_98 = param_10;
    uStack_90 = param_11;
    local_88 = param_12;
    uVar6 = ipc_Initialize(local_a0);
    this[0x10] = (MrServiceIPCClient)((int)uVar6 == 0);
    if ((int)uVar6 != 0) {
      uVar5 = 0;
      goto LAB_0046a4c0;
    }
  }
  pcVar9 = "com.oculus.mrservice";
  ipc_EnsureServiceStarted
            ("com.oculus.mrservice","com.oculus.mrservice.MrService",uVar5,uVar12,param_13,param_14,
             param_15,param_16);
  pcVar11 = "MrServiceIPCServer";
  uVar12 = 0;
  pcVar10 = pcVar9;
  uVar4 = FUN_003b4f9c(ZEXT816(0x4024000000000000),param_2_00,uVar14,param_4,param_5,param_6,param_7
                       ,param_8,(long *)this,param_10,param_11,param_12,"com.oculus.mrservice",
                       "com.oculus.mrservice",0x218f0b,0);
  uVar5 = 0;
  if ((uVar4 & 1) == 0) goto LAB_0046a4c0;
  local_b0 = *(long *)(this + 0xe8);
  local_a8 = *(__shared_weak_count **)(this + 0xf0);
  uVar5 = extraout_d0;
  uVar6 = extraout_var;
  if (local_a8 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_a8 + 1));
    uVar5 = extraout_d0_00;
    uVar6 = extraout_var_00;
  }
  local_80 = PTR_vtable_00523718 + 0x10;
                    /* try { // try from 0046a424 to 0046a433 has its CatchHandler @ 0046a4ec */
  ppuVar8 = &local_80;
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  auVar3._8_8_ = uVar15;
  auVar3._0_8_ = uVar14;
  pMStack_78 = this;
  local_60 = &local_80;
  reflect::RuntimeIPCClientBase::RegisterClientEventHandler<MrEventDataBuffer>
            (auVar2,param_2_00,auVar3,param_4,param_5,param_6,param_7,param_8,
             (RuntimeIPCClientBase *)this,&local_b0,(long *)ppuVar8,param_12,pcVar9,pcVar10,pcVar11,
             uVar12);
  if (&local_80 == local_60) {
    pcVar13 = *(code **)(*local_60 + 0x20);
LAB_0046a488:
    (*pcVar13)();
  }
  else if (local_60 != (undefined **)0x0) {
    pcVar13 = *(code **)(*local_60 + 0x28);
    goto LAB_0046a488;
  }
  this_00 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_a8 + 1)), lVar7 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,ppuVar8,param_12,pcVar9,pcVar10,pcVar11,uVar12);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  uVar5 = 1;
LAB_0046a4c0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 00475ebc  mr::MrServiceIPCClient::MrCompositionLayerGeometryInstanceOperationTraced  size=592

/* mr::MrServiceIPCClient::MrCompositionLayerGeometryInstanceOperationTraced(mr::MrCompositionLayerGeometryInstanceRequest
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

ulong mr::MrServiceIPCClient::MrCompositionLayerGeometryInstanceOperationTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrCompositionLayerGeometryInstanceOperation");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523d50 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523d50,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 00476034 to 00476047 has its CatchHandler @ 0047611c */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523d78,"MrCompositionLayerGeometryInstanceOperation",ppuVar11
                   ,param_12,uVar12,uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523d78);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523d50,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523d58 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523d58,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523d78 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523d78 + 0x10);
      if ((*PTR_nStr_00523d78 & 1) == 0) {
        pcVar2 = PTR_nStr_00523d78 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523d78 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523d70 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523d58,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523d68;
    if (((*PTR_hashV2_00523d60 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523d60,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 004760ec to 004760f7 has its CatchHandler @ 0047610c */
      uVar7 = reflect::
              calcRPCHash<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrCompositionLayerGeometryInstanceOperation",extraout_x1_04,ppuVar11,
                         param_12,uVar12,uVar13,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523d60,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523d70;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrCompositionLayerGeometryInstanceOperation",auVar16._0_8_,auVar17._0_8_,
                       param_10,param_11,iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrCompositionLayerGeometryInstanceOperation",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 00472e3c  mr::MrServiceIPCClient::MrCompositionLayerSetHandsIntensityTraced  size=592

/* mr::MrServiceIPCClient::MrCompositionLayerSetHandsIntensityTraced(mr::MrCompositionLayerSetHandsIntensityReq
   const&, MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

ulong mr::MrServiceIPCClient::MrCompositionLayerSetHandsIntensityTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrCompositionLayerSetHandsIntensity");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523bc0 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523bc0,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 00472fb4 to 00472fc7 has its CatchHandler @ 0047309c */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523be8,"MrCompositionLayerSetHandsIntensity",ppuVar11,
                   param_12,uVar12,uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523be8);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523bc0,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523bc8 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523bc8,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523be8 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523be8 + 0x10);
      if ((*PTR_nStr_00523be8 & 1) == 0) {
        pcVar2 = PTR_nStr_00523be8 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523be8 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523be0 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523bc8,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523bd8;
    if (((*PTR_hashV2_00523bd0 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523bd0,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 0047306c to 00473077 has its CatchHandler @ 0047308c */
      uVar7 = reflect::calcRPCHash<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrCompositionLayerSetHandsIntensity",extraout_x1_04,ppuVar11,param_12,
                         uVar12,uVar13,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523bd0,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523be0;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrCompositionLayerSetHandsIntensity",auVar16._0_8_,auVar17._0_8_,param_10,
                       param_11,iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrCompositionLayerSetHandsIntensity",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 00473a5c  mr::MrServiceIPCClient::MrCompositionLayerSetShaderUniformsTraced  size=592

/* mr::MrServiceIPCClient::MrCompositionLayerSetShaderUniformsTraced(mr::MrCompositionLayerSetUniformsReq
   const&, MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

ulong mr::MrServiceIPCClient::MrCompositionLayerSetShaderUniformsTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrCompositionLayerSetShaderUniforms");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523c10 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523c10,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 00473bd4 to 00473be7 has its CatchHandler @ 00473cbc */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523c38,"MrCompositionLayerSetShaderUniforms",ppuVar11,
                   param_12,uVar12,uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523c38);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523c10,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523c18 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523c18,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523c38 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523c38 + 0x10);
      if ((*PTR_nStr_00523c38 & 1) == 0) {
        pcVar2 = PTR_nStr_00523c38 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523c38 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523c30 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523c18,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523c28;
    if (((*PTR_hashV2_00523c20 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523c20,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 00473c8c to 00473c97 has its CatchHandler @ 00473cac */
      uVar7 = reflect::calcRPCHash<mr::MrCompositionLayerSetUniformsReq,MrResult>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrCompositionLayerSetShaderUniforms",extraout_x1_04,ppuVar11,param_12,
                         uVar12,uVar13,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523c20,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523c30;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrCompositionLayerSetShaderUniforms",auVar16._0_8_,auVar17._0_8_,param_10,
                       param_11,iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrCompositionLayerSetShaderUniforms",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 00472524  mr::MrServiceIPCClient::MrCompositionLayerSetStyleTraced  size=592

/* mr::MrServiceIPCClient::MrCompositionLayerSetStyleTraced(mr::MrCompositionLayerSetStyleReq
   const&, MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

ulong mr::MrServiceIPCClient::MrCompositionLayerSetStyleTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrCompositionLayerSetStyle");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523b70 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523b70,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 0047269c to 004726af has its CatchHandler @ 00472784 */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523b98,"MrCompositionLayerSetStyle",ppuVar11,param_12,uVar12,
                   uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523b98);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523b70,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523b78 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523b78,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523b98 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523b98 + 0x10);
      if ((*PTR_nStr_00523b98 & 1) == 0) {
        pcVar2 = PTR_nStr_00523b98 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523b98 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523b90 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523b78,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523b88;
    if (((*PTR_hashV2_00523b80 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523b80,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 00472754 to 0047275f has its CatchHandler @ 00472774 */
      uVar7 = reflect::calcRPCHash<mr::MrCompositionLayerSetStyleReq,MrResult>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrCompositionLayerSetStyle",extraout_x1_04,ppuVar11,param_12,uVar12,uVar13
                         ,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523b80,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523b90;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrCompositionLayerSetStyle",auVar16._0_8_,auVar17._0_8_,param_10,param_11,
                       iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrCompositionLayerSetStyle",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 0046d360  mr::MrServiceIPCClient::MrCompositionLayerShaderOperationTraced  size=592

/* mr::MrServiceIPCClient::MrCompositionLayerShaderOperationTraced(mr::MrPresentationRequest const&,
   MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

ulong mr::MrServiceIPCClient::MrCompositionLayerShaderOperationTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrCompositionLayerShaderOperation");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523880 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523880,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 0046d4d8 to 0046d4eb has its CatchHandler @ 0046d5c0 */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_005238a8,"MrCompositionLayerShaderOperation",ppuVar11,param_12,
                   uVar12,uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_005238a8);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523880,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523888 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523888,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_005238a8 + 8);
      pcVar2 = *(char **)(PTR_nStr_005238a8 + 0x10);
      if ((*PTR_nStr_005238a8 & 1) == 0) {
        pcVar2 = PTR_nStr_005238a8 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_005238a8 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_005238a0 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523888,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523898;
    if (((*PTR_hashV2_00523890 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523890,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 0046d590 to 0046d59b has its CatchHandler @ 0046d5b0 */
      uVar7 = reflect::calcRPCHash<mr::MrPresentationRequest,MrResult>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrCompositionLayerShaderOperation",extraout_x1_04,ppuVar11,param_12,uVar12
                         ,uVar13,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523890,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_005238a0;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrCompositionLayerShaderOperation",auVar16._0_8_,auVar17._0_8_,param_10,
                       param_11,iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrCompositionLayerShaderOperation",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 0046fd34  mr::MrServiceIPCClient::MrFreespaceGetGridSettingsTraced  size=592

/* mr::MrServiceIPCClient::MrFreespaceGetGridSettingsTraced(int const&,
   MrPlayspaceScanGridSettings&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
   const */

ulong mr::MrServiceIPCClient::MrFreespaceGetGridSettingsTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrFreespaceGetGridSettings");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523a30 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523a30,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 0046feac to 0046febf has its CatchHandler @ 0046ff94 */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523a58,"MrFreespaceGetGridSettings",ppuVar11,param_12,uVar12,
                   uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523a58);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523a30,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523a38 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523a38,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523a58 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523a58 + 0x10);
      if ((*PTR_nStr_00523a58 & 1) == 0) {
        pcVar2 = PTR_nStr_00523a58 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523a58 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523a50 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523a38,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523a48;
    if (((*PTR_hashV2_00523a40 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523a40,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 0046ff64 to 0046ff6f has its CatchHandler @ 0046ff84 */
      uVar7 = reflect::calcRPCHash<int,MrPlayspaceScanGridSettings>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrFreespaceGetGridSettings",extraout_x1_04,ppuVar11,param_12,uVar12,uVar13
                         ,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523a40,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523a50;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrFreespaceGetGridSettings",auVar16._0_8_,auVar17._0_8_,param_10,param_11,
                       iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceGetGridSettings",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 00470a88  mr::MrServiceIPCClient::MrFreespaceGetPlayspaceScanOutputTraced  size=592

/* mr::MrServiceIPCClient::MrFreespaceGetPlayspaceScanOutputTraced(int const&,
   mr::MrPlayspaceScanResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
   const */

ulong mr::MrServiceIPCClient::MrFreespaceGetPlayspaceScanOutputTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrFreespaceGetPlayspaceScanOutput");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523a80 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523a80,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 00470c00 to 00470c13 has its CatchHandler @ 00470ce8 */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523aa8,"MrFreespaceGetPlayspaceScanOutput",ppuVar11,param_12,
                   uVar12,uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523aa8);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523a80,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523a88 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523a88,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523aa8 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523aa8 + 0x10);
      if ((*PTR_nStr_00523aa8 & 1) == 0) {
        pcVar2 = PTR_nStr_00523aa8 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523aa8 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523aa0 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523a88,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523a98;
    if (((*PTR_hashV2_00523a90 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523a90,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 00470cb8 to 00470cc3 has its CatchHandler @ 00470cd8 */
      uVar7 = reflect::calcRPCHash<int,mr::MrPlayspaceScanResponse>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrFreespaceGetPlayspaceScanOutput",extraout_x1_04,ppuVar11,param_12,uVar12
                         ,uVar13,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523a90,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523aa0;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrFreespaceGetPlayspaceScanOutput",auVar16._0_8_,auVar17._0_8_,param_10,
                       param_11,iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceGetPlayspaceScanOutput",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 0046f398  mr::MrServiceIPCClient::MrFreespaceSendGuardianEventTraced  size=592

/* mr::MrServiceIPCClient::MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent const&,
   MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

ulong mr::MrServiceIPCClient::MrFreespaceSendGuardianEventTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 extraout_q0 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  iVar4 = (int)param_12;
  ppuVar9 = param_11;
  uVar10 = param_13;
  uVar11 = param_14;
  auVar12 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar12 = ipc_GetTimestamp(auVar12._0_8_,auVar12._8_8_,ppuVar9,param_12,uVar10,uVar11,param_15,
                             param_16);
  auVar13 = ipc_GetCpuTimestamp(auVar12._0_8_,auVar12._8_8_,ppuVar9,param_12,uVar10,uVar11,param_15,
                                param_16);
  uVar8 = auVar13._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrFreespaceSendGuardianEvent"
                       );
    uVar7 = 1;
  }
  else {
    if (((*PTR_nStr_005239d0 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_nStr_005239d0,uVar8,ppuVar9,param_12,uVar10,uVar11,param_15,
                                    param_16), uVar8 = extraout_x1, iVar6 != 0)) {
                    /* try { // try from 0046f510 to 0046f523 has its CatchHandler @ 0046f5f8 */
      FUN_002ca5f0(extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_005239f8,"MrFreespaceSendGuardianEvent",ppuVar9,param_12,uVar10
                   ,uVar11,param_15,param_16);
      ppuVar9 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_005239f8);
      __cxa_guard_release((undefined4 *)PTR_nStr_005239d0,extraout_x1_00,ppuVar9,param_12,uVar10,
                          uVar11,param_15,param_16);
      uVar8 = extraout_x1_01;
    }
    if (((*PTR_hashV1_005239d8 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_hashV1_005239d8,uVar8,ppuVar9,param_12,uVar10,uVar11,
                                    param_15,param_16), uVar8 = extraout_x1_02, iVar6 != 0)) {
      uVar7 = *(ulong *)(PTR_nStr_005239f8 + 8);
      pcVar2 = *(char **)(PTR_nStr_005239f8 + 0x10);
      if ((*PTR_nStr_005239f8 & 1) == 0) {
        pcVar2 = PTR_nStr_005239f8 + 1;
        uVar7 = (ulong)((byte)*PTR_nStr_005239f8 >> 1);
      }
      iVar6 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        iVar6 = iVar6 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_005239f0 = iVar6;
      __cxa_guard_release((undefined4 *)PTR_hashV1_005239d8,extraout_x1_02,ppuVar9,param_12,uVar10,
                          uVar11,param_15,param_16);
      uVar8 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_005239e8;
    if (((*PTR_hashV2_005239e0 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_hashV2_005239e0,uVar8,ppuVar9,param_12,uVar10,uVar11,
                                    param_15,param_16), iVar6 != 0)) {
                    /* try { // try from 0046f5c8 to 0046f5d3 has its CatchHandler @ 0046f5e8 */
      uVar5 = reflect::calcRPCHash<MrFreespaceGuardianEvent,MrResult>
                        ("MrFreespaceSendGuardianEvent",extraout_x1_04,ppuVar9,param_12,uVar10,
                         uVar11,param_15,param_16);
      *puVar1 = uVar5;
      __cxa_guard_release((undefined4 *)PTR_hashV2_005239e0,extraout_x1_05,ppuVar9,param_12,uVar10,
                          uVar11,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar5 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_005239f0;
    }
    uVar7 = reflect::WriterBuffer::~WriterBuffer
                      ((WriterBuffer *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,
                       (ulong)uVar5,"MrFreespaceSendGuardianEvent",auVar12._0_8_,auVar13._0_8_,
                       param_10,param_11,iVar4,param_13,(char)param_14);
    if ((int)uVar7 == 0) {
      uVar7 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceSendGuardianEvent",uVar7 & 0xffffffff);
      uVar7 = uVar7 & 0xffffffff;
    }
  }
  return uVar7;
}


// ==== 0046e808  mr::MrServiceIPCClient::MrFreespaceSetGuardianBoundaryTraced  size=592

/* mr::MrServiceIPCClient::MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

ulong mr::MrServiceIPCClient::MrFreespaceSetGuardianBoundaryTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrFreespaceSetGuardianBoundary");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523950 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523950,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 0046e980 to 0046e993 has its CatchHandler @ 0046ea68 */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523978,"MrFreespaceSetGuardianBoundary",ppuVar11,param_12,
                   uVar12,uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523978);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523950,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523958 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523958,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523978 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523978 + 0x10);
      if ((*PTR_nStr_00523978 & 1) == 0) {
        pcVar2 = PTR_nStr_00523978 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523978 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523970 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523958,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523968;
    if (((*PTR_hashV2_00523960 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523960,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 0046ea38 to 0046ea43 has its CatchHandler @ 0046ea58 */
      uVar7 = reflect::calcRPCHash<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrFreespaceSetGuardianBoundary",extraout_x1_04,ppuVar11,param_12,uVar12,
                         uVar13,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523960,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523970;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrFreespaceSetGuardianBoundary",auVar16._0_8_,auVar17._0_8_,param_10,
                       param_11,iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceSetGuardianBoundary",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 0046f120  mr::MrServiceIPCClient::MrFreespaceSetGuardianSurfacesTraced  size=592

/* mr::MrServiceIPCClient::MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

ulong mr::MrServiceIPCClient::MrFreespaceSetGuardianSurfacesTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrFreespaceSetGuardianSurfaces");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_005239a0 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_005239a0,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 0046f298 to 0046f2ab has its CatchHandler @ 0046f380 */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_005239c8,"MrFreespaceSetGuardianSurfaces",ppuVar11,param_12,
                   uVar12,uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_005239c8);
      __cxa_guard_release((undefined4 *)PTR_nStr_005239a0,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_005239a8 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_005239a8,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_005239c8 + 8);
      pcVar2 = *(char **)(PTR_nStr_005239c8 + 0x10);
      if ((*PTR_nStr_005239c8 & 1) == 0) {
        pcVar2 = PTR_nStr_005239c8 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_005239c8 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_005239c0 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_005239a8,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_005239b8;
    if (((*PTR_hashV2_005239b0 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_005239b0,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 0046f350 to 0046f35b has its CatchHandler @ 0046f370 */
      uVar7 = reflect::calcRPCHash<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrFreespaceSetGuardianSurfaces",extraout_x1_04,ppuVar11,param_12,uVar12,
                         uVar13,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_005239b0,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_005239c0;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrFreespaceSetGuardianSurfaces",auVar16._0_8_,auVar17._0_8_,param_10,
                       param_11,iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceSetGuardianSurfaces",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 00471568  mr::MrServiceIPCClient::MrIntrusionDetectionSetConfigV2Traced  size=592

/* mr::MrServiceIPCClient::MrIntrusionDetectionSetConfigV2Traced(MrIntrusionDetectionConfigV2
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

ulong mr::MrServiceIPCClient::MrIntrusionDetectionSetConfigV2Traced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrIntrusionDetectionSetConfigV2");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523ad0 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523ad0,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 004716e0 to 004716f3 has its CatchHandler @ 004717c8 */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523af8,"MrIntrusionDetectionSetConfigV2",ppuVar11,param_12,
                   uVar12,uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523af8);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523ad0,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523ad8 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523ad8,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523af8 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523af8 + 0x10);
      if ((*PTR_nStr_00523af8 & 1) == 0) {
        pcVar2 = PTR_nStr_00523af8 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523af8 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523af0 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523ad8,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523ae8;
    if (((*PTR_hashV2_00523ae0 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523ae0,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 00471798 to 004717a3 has its CatchHandler @ 004717b8 */
      uVar7 = reflect::calcRPCHash<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrIntrusionDetectionSetConfigV2",extraout_x1_04,ppuVar11,param_12,uVar12,
                         uVar13,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523ae0,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523af0;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrIntrusionDetectionSetConfigV2",auVar16._0_8_,auVar17._0_8_,param_10,
                       param_11,iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrIntrusionDetectionSetConfigV2",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 0046c60c  mr::MrServiceIPCClient::MrPassthroughRequestShaderTraced  size=592

/* mr::MrServiceIPCClient::MrPassthroughRequestShaderTraced(mr::MrPassthroughNamedShaderRequest
   const&, mr::MrPassthroughNamedShaderResponse&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) const */

ulong mr::MrServiceIPCClient::MrPassthroughRequestShaderTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrPassthroughRequestShader");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523830 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523830,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 0046c784 to 0046c797 has its CatchHandler @ 0046c86c */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523858,"MrPassthroughRequestShader",ppuVar11,param_12,uVar12,
                   uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523858);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523830,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523838 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523838,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523858 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523858 + 0x10);
      if ((*PTR_nStr_00523858 & 1) == 0) {
        pcVar2 = PTR_nStr_00523858 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523858 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523850 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523838,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523848;
    if (((*PTR_hashV2_00523840 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523840,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 0046c83c to 0046c847 has its CatchHandler @ 0046c85c */
      uVar7 = reflect::
              calcRPCHash<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrPassthroughRequestShader",extraout_x1_04,ppuVar11,param_12,uVar12,uVar13
                         ,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523840,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523850;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrPassthroughRequestShader",auVar16._0_8_,auVar17._0_8_,param_10,param_11,
                       iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrPassthroughRequestShader",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 00471e80  mr::MrServiceIPCClient::MrPresentationOperationTraced  size=592

/* mr::MrServiceIPCClient::MrPresentationOperationTraced(mr::MrPresentationRequest const&,
   mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
   const */

ulong mr::MrServiceIPCClient::MrPresentationOperationTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrPresentationOperation");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523b20 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523b20,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 00471ff8 to 0047200b has its CatchHandler @ 004720e0 */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523b48,"MrPresentationOperation",ppuVar11,param_12,uVar12,
                   uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523b48);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523b20,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523b28 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523b28,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523b48 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523b48 + 0x10);
      if ((*PTR_nStr_00523b48 & 1) == 0) {
        pcVar2 = PTR_nStr_00523b48 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523b48 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523b40 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523b28,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523b38;
    if (((*PTR_hashV2_00523b30 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523b30,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 004720b0 to 004720bb has its CatchHandler @ 004720d0 */
      uVar7 = reflect::calcRPCHash<mr::MrPresentationRequest,mr::MrGenericIpcResponse>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrPresentationOperation",extraout_x1_04,ppuVar11,param_12,uVar12,uVar13,
                         param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523b30,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523b40;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrPresentationOperation",auVar16._0_8_,auVar17._0_8_,param_10,param_11,iVar6
                       ,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrPresentationOperation",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 0046b7b0  mr::MrServiceIPCClient::MrSessionClientSendEventTraced  size=592

/* mr::MrServiceIPCClient::MrSessionClientSendEventTraced(MrSessionClientEventType const&,
   MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

ulong mr::MrServiceIPCClient::MrSessionClientSendEventTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 extraout_q0 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  iVar4 = (int)param_12;
  ppuVar9 = param_11;
  uVar10 = param_13;
  uVar11 = param_14;
  auVar12 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar12 = ipc_GetTimestamp(auVar12._0_8_,auVar12._8_8_,ppuVar9,param_12,uVar10,uVar11,param_15,
                             param_16);
  auVar13 = ipc_GetCpuTimestamp(auVar12._0_8_,auVar12._8_8_,ppuVar9,param_12,uVar10,uVar11,param_15,
                                param_16);
  uVar8 = auVar13._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrSessionClientSendEvent");
    uVar7 = 1;
  }
  else {
    if (((*PTR_nStr_005237c0 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_nStr_005237c0,uVar8,ppuVar9,param_12,uVar10,uVar11,param_15,
                                    param_16), uVar8 = extraout_x1, iVar6 != 0)) {
                    /* try { // try from 0046b928 to 0046b93b has its CatchHandler @ 0046ba10 */
      FUN_002ca5f0(extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_005237e8,"MrSessionClientSendEvent",ppuVar9,param_12,uVar10,
                   uVar11,param_15,param_16);
      ppuVar9 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_005237e8);
      __cxa_guard_release((undefined4 *)PTR_nStr_005237c0,extraout_x1_00,ppuVar9,param_12,uVar10,
                          uVar11,param_15,param_16);
      uVar8 = extraout_x1_01;
    }
    if (((*PTR_hashV1_005237c8 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_hashV1_005237c8,uVar8,ppuVar9,param_12,uVar10,uVar11,
                                    param_15,param_16), uVar8 = extraout_x1_02, iVar6 != 0)) {
      uVar7 = *(ulong *)(PTR_nStr_005237e8 + 8);
      pcVar2 = *(char **)(PTR_nStr_005237e8 + 0x10);
      if ((*PTR_nStr_005237e8 & 1) == 0) {
        pcVar2 = PTR_nStr_005237e8 + 1;
        uVar7 = (ulong)((byte)*PTR_nStr_005237e8 >> 1);
      }
      iVar6 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        iVar6 = iVar6 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_005237e0 = iVar6;
      __cxa_guard_release((undefined4 *)PTR_hashV1_005237c8,extraout_x1_02,ppuVar9,param_12,uVar10,
                          uVar11,param_15,param_16);
      uVar8 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_005237d8;
    if (((*PTR_hashV2_005237d0 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_hashV2_005237d0,uVar8,ppuVar9,param_12,uVar10,uVar11,
                                    param_15,param_16), iVar6 != 0)) {
                    /* try { // try from 0046b9e0 to 0046b9eb has its CatchHandler @ 0046ba00 */
      uVar5 = reflect::calcRPCHash<MrSessionClientEventType,MrResult>
                        ("MrSessionClientSendEvent",extraout_x1_04,ppuVar9,param_12,uVar10,uVar11,
                         param_15,param_16);
      *puVar1 = uVar5;
      __cxa_guard_release((undefined4 *)PTR_hashV2_005237d0,extraout_x1_05,ppuVar9,param_12,uVar10,
                          uVar11,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar5 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar5) {
      uVar5 = uVar3;
    }
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_005237e0;
    }
    uVar7 = reflect::WriterBuffer::~WriterBuffer
                      ((WriterBuffer *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,
                       (ulong)uVar5,"MrSessionClientSendEvent",auVar12._0_8_,auVar13._0_8_,param_10,
                       param_11,iVar4,param_13,(char)param_14);
    if ((int)uVar7 == 0) {
      uVar7 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrSessionClientSendEvent",uVar7 & 0xffffffff);
      uVar7 = uVar7 & 0xffffffff;
    }
  }
  return uVar7;
}


// ==== 0046e590  mr::MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced  size=592

/* mr::MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced(mr::MrFeatureOperationType const&,
   mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
   const */

ulong mr::MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrSessionIpcOperationOnFreespace");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523920 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523920,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 0046e708 to 0046e71b has its CatchHandler @ 0046e7f0 */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523948,"MrSessionIpcOperationOnFreespace",ppuVar11,param_12,
                   uVar12,uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523948);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523920,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523928 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523928,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523948 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523948 + 0x10);
      if ((*PTR_nStr_00523948 & 1) == 0) {
        pcVar2 = PTR_nStr_00523948 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523948 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523940 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523928,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523938;
    if (((*PTR_hashV2_00523930 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523930,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 0046e7c0 to 0046e7cb has its CatchHandler @ 0046e7e0 */
      uVar7 = reflect::calcRPCHash<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrSessionIpcOperationOnFreespace",extraout_x1_04,ppuVar11,param_12,uVar12,
                         uVar13,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523930,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523940;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrSessionIpcOperationOnFreespace",auVar16._0_8_,auVar17._0_8_,param_10,
                       param_11,iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrSessionIpcOperationOnFreespace",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 0046a958  mr::MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced  size=592

/* mr::MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced(mr::MrFeatureOperationType
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

ulong mr::MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrSessionIpcOperationOnPassthrough");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523730 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523730,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 0046aad0 to 0046aae3 has its CatchHandler @ 0046abb8 */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523758,"MrSessionIpcOperationOnPassthrough",ppuVar11,param_12
                   ,uVar12,uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523758);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523730,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523738 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523738,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523758 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523758 + 0x10);
      if ((*PTR_nStr_00523758 & 1) == 0) {
        pcVar2 = PTR_nStr_00523758 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523758 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523750 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523738,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523748;
    if (((*PTR_hashV2_00523740 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523740,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 0046ab88 to 0046ab93 has its CatchHandler @ 0046aba8 */
      uVar7 = reflect::calcRPCHash<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrSessionIpcOperationOnPassthrough",extraout_x1_04,ppuVar11,param_12,
                         uVar12,uVar13,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523740,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523750;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrSessionIpcOperationOnPassthrough",auVar16._0_8_,auVar17._0_8_,param_10,
                       param_11,iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrSessionIpcOperationOnPassthrough",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 0046dc78  mr::MrServiceIPCClient::MrSetJsonConfigTraced  size=592

/* mr::MrServiceIPCClient::MrSetJsonConfigTraced(mr::MrSetJsonConfigRequest const&, MrResult&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

ulong mr::MrServiceIPCClient::MrSetJsonConfigTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrSetJsonConfig");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_005238d0 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_005238d0,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 0046ddf0 to 0046de03 has its CatchHandler @ 0046ded8 */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_005238f8,"MrSetJsonConfig",ppuVar11,param_12,uVar12,uVar13,
                   param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_005238f8);
      __cxa_guard_release((undefined4 *)PTR_nStr_005238d0,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_005238d8 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_005238d8,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_005238f8 + 8);
      pcVar2 = *(char **)(PTR_nStr_005238f8 + 0x10);
      if ((*PTR_nStr_005238f8 & 1) == 0) {
        pcVar2 = PTR_nStr_005238f8 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_005238f8 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_005238f0 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_005238d8,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_005238e8;
    if (((*PTR_hashV2_005238e0 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_005238e0,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 0046dea8 to 0046deb3 has its CatchHandler @ 0046dec8 */
      uVar7 = reflect::calcRPCHash<mr::MrSetJsonConfigRequest,MrResult>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrSetJsonConfig",extraout_x1_04,ppuVar11,param_12,uVar12,uVar13,param_15,
                         param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_005238e0,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_005238f0;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrSetJsonConfig",auVar16._0_8_,auVar17._0_8_,param_10,param_11,iVar6,
                       param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrSetJsonConfig",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 00474374  mr::MrServiceIPCClient::MrTriangleMeshCreateTraced  size=592

/* mr::MrServiceIPCClient::MrTriangleMeshCreateTraced(mr::MrTriangleMeshCreateRequest const&,
   mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
   const */

ulong mr::MrServiceIPCClient::MrTriangleMeshCreateTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrTriangleMeshCreate");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523c60 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523c60,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 004744ec to 004744ff has its CatchHandler @ 004745d4 */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523c88,"MrTriangleMeshCreate",ppuVar11,param_12,uVar12,uVar13
                   ,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523c88);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523c60,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523c68 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523c68,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523c88 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523c88 + 0x10);
      if ((*PTR_nStr_00523c88 & 1) == 0) {
        pcVar2 = PTR_nStr_00523c88 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523c88 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523c80 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523c68,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523c78;
    if (((*PTR_hashV2_00523c70 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523c70,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 004745a4 to 004745af has its CatchHandler @ 004745c4 */
      uVar7 = reflect::calcRPCHash<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrTriangleMeshCreate",extraout_x1_04,ppuVar11,param_12,uVar12,uVar13,
                         param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523c70,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523c80;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrTriangleMeshCreate",auVar16._0_8_,auVar17._0_8_,param_10,param_11,iVar6,
                       param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrTriangleMeshCreate",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 00474c8c  mr::MrServiceIPCClient::MrTriangleMeshImmutableCreateTraced  size=592

/* mr::MrServiceIPCClient::MrTriangleMeshImmutableCreateTraced(mr::MrTriangleMeshImmutableCreateRequest_Client
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

ulong mr::MrServiceIPCClient::MrTriangleMeshImmutableCreateTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrTriangleMeshImmutableCreate");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523cb0 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523cb0,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 00474e04 to 00474e17 has its CatchHandler @ 00474eec */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523cd8,"MrTriangleMeshImmutableCreate",ppuVar11,param_12,
                   uVar12,uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523cd8);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523cb0,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523cb8 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523cb8,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523cd8 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523cd8 + 0x10);
      if ((*PTR_nStr_00523cd8 & 1) == 0) {
        pcVar2 = PTR_nStr_00523cd8 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523cd8 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523cd0 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523cb8,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523cc8;
    if (((*PTR_hashV2_00523cc0 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523cc0,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 00474ebc to 00474ec7 has its CatchHandler @ 00474edc */
      uVar7 = reflect::
              calcRPCHash<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrTriangleMeshImmutableCreate",extraout_x1_04,ppuVar11,param_12,uVar12,
                         uVar13,param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523cc0,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523cd0;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrTriangleMeshImmutableCreate",auVar16._0_8_,auVar17._0_8_,param_10,param_11
                       ,iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrTriangleMeshImmutableCreate",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 004755a4  mr::MrServiceIPCClient::MrTriangleMeshUpdateDataTraced  size=592

/* mr::MrServiceIPCClient::MrTriangleMeshUpdateDataTraced(mr::MrTriangleMeshUpdateDataRequest_Client
   const&, MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

ulong mr::MrServiceIPCClient::MrTriangleMeshUpdateDataTraced
                (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  iVar6 = (int)param_12;
  ppuVar11 = param_11;
  uVar12 = param_13;
  uVar13 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar11,param_12,uVar12,uVar13,param_15
                                ,param_16);
  uVar10 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrTriangleMeshUpdateData");
    uVar9 = 1;
  }
  else {
    if (((*PTR_nStr_00523d00 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_nStr_00523d00,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1, iVar8 != 0)) {
                    /* try { // try from 0047571c to 0047572f has its CatchHandler @ 00475804 */
      FUN_002ca5f0(extraout_q0_00,param_2_00,uVar14,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)PTR_nStr_00523d28,"MrTriangleMeshUpdateData",ppuVar11,param_12,uVar12,
                   uVar13,param_15,param_16);
      ppuVar11 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523d28);
      __cxa_guard_release((undefined4 *)PTR_nStr_00523d00,extraout_x1_00,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_01;
    }
    if (((*PTR_hashV1_00523d08 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV1_00523d08,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), uVar10 = extraout_x1_02, iVar8 != 0)) {
      uVar9 = *(ulong *)(PTR_nStr_00523d28 + 8);
      pcVar2 = *(char **)(PTR_nStr_00523d28 + 0x10);
      if ((*PTR_nStr_00523d28 & 1) == 0) {
        pcVar2 = PTR_nStr_00523d28 + 1;
        uVar9 = (ulong)((byte)*PTR_nStr_00523d28 >> 1);
      }
      iVar8 = 0x1505;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        iVar8 = iVar8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      *(int *)PTR_hashV1_00523d20 = iVar8;
      __cxa_guard_release((undefined4 *)PTR_hashV1_00523d08,extraout_x1_02,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
      uVar10 = extraout_x1_03;
    }
    puVar1 = (uint *)PTR_hashV2_00523d18;
    if (((*PTR_hashV2_00523d10 & 1) == 0) &&
       (iVar8 = __cxa_guard_acquire(PTR_hashV2_00523d10,uVar10,ppuVar11,param_12,uVar12,uVar13,
                                    param_15,param_16), iVar8 != 0)) {
      auVar4._8_8_ = uVar15;
      auVar4._0_8_ = uVar14;
                    /* try { // try from 004757d4 to 004757df has its CatchHandler @ 004757f4 */
      uVar7 = reflect::calcRPCHash<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>
                        (extraout_q0_01,param_2_00,auVar4,param_4,param_5,param_6,param_7,param_8,
                         "MrTriangleMeshUpdateData",extraout_x1_04,ppuVar11,param_12,uVar12,uVar13,
                         param_15,param_16);
      *puVar1 = uVar7;
      __cxa_guard_release((undefined4 *)PTR_hashV2_00523d10,extraout_x1_05,ppuVar11,param_12,uVar12,
                          uVar13,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar7 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar7) {
      uVar7 = uVar3;
    }
    if ((uVar7 & 0xffff) < 2) {
      puVar1 = (uint *)PTR_hashV1_00523d20;
    }
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    uVar9 = reflect::WriterBuffer::~WriterBuffer
                      (extraout_q0,param_2_00,auVar5,param_4,param_5,param_6,param_7,param_8,
                       (reflect *)(ulong)*(uint *)((long)param_9 + 0xc),(ulong)*puVar1,(ulong)uVar7,
                       "MrTriangleMeshUpdateData",auVar16._0_8_,auVar17._0_8_,param_10,param_11,
                       iVar6,param_13,(char)param_14);
    if ((int)uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrTriangleMeshUpdateData",uVar9 & 0xffffffff);
      uVar9 = uVar9 & 0xffffffff;
    }
  }
  return uVar9;
}


// ==== 0047695c  mr::MrServiceIPCClient::ProcessEvent  size=120

/* mr::MrServiceIPCClient::ProcessEvent(MrEventDataBuffer&) */

ulong __thiscall mr::MrServiceIPCClient::ProcessEvent(MrServiceIPCClient *this,void *param_1)

{
  bool bVar1;
  MrServiceIPCClient_vftable *this_00;
  ulong extraout_x0;
  undefined8 in_x2;
  ulong in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  bVar1 = (*this->vftablePtr->~ipcScopedMemoryHelper)(this,0,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
  if (*(long *)&this[1].data != 0) {
    memcpy(param_1,&(this[1].vftablePtr)->vfunction3,0x78);
    this_00 = this[1].vftablePtr;
    *(~MrServiceIPCClient **)(this_00->~MrServiceIPCClient + 8) = this_00->~MrServiceIPCClient;
    *(~MrServiceIPCClient **)this_00->~MrServiceIPCClient = this_00->~MrServiceIPCClient;
    *(long *)&this[1].data = *(long *)&this[1].data + -1;
    operator_delete(this_00);
    return extraout_x0;
  }
  return (ulong)bVar1;
}


// ==== 004767d4  mr::MrServiceIPCClient::instance  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::MrServiceIPCClient::instance() */

undefined8 * __thiscall
mr::MrServiceIPCClient::instance
          (MrServiceIPCClient *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  int iVar4;
  EventHandler<MrEventDataBuffer> *this_00;
  long *plVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  if (((DAT_005505c0 & 1) == 0) &&
     (iVar4 = __cxa_guard_acquire((char *)&DAT_005505c0,param_1._0_8_,param_1._8_8_,param_2,param_3,
                                  param_4,param_5,param_6), iVar4 != 0)) {
    uRam0000000000550538 = 0;
    _DAT_00550530 = 0;
    uRam0000000000550548 = 0;
    _DAT_00550540 = 0;
    uRam0000000000550558 = 0;
    _DAT_00550550 = 0;
    uRam0000000000550568 = 0;
    _DAT_00550560 = 0;
    uRam0000000000550578 = 0;
    _DAT_00550570 = 0;
    uRam0000000000550588 = 0;
    _DAT_00550580 = 0;
    DAT_00550590 = 0x3f800000;
    DAT_005504c0 = 0;
    DAT_005504f0 = 0;
    DAT_00550520 = 0;
    DAT_005504b0 = PTR_vtable_00523da0 + 0x10;
    DAT_005504b8 = DAT_0020f8c8;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = DAT_0020f8c8;
                    /* try { // try from 0047685c to 00476863 has its CatchHandler @ 004768f4 */
    this_00 = (EventHandler<MrEventDataBuffer> *)
              operator_new(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x50,extraout_x1,
                           param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 00476868 to 00476873 has its CatchHandler @ 004768e4 */
    reflect::EventHandler<MrEventDataBuffer>::EventHandler<MrEventDataBuffer>
              (this_00,"MrServiceEventPoll");
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    DAT_00550598 = this_00;
                    /* try { // try from 0047687c to 00476883 has its CatchHandler @ 004768cc */
    plVar5 = (long *)operator_new(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x20,
                                  extraout_x1_00,param_1._8_8_,param_2,param_3,param_4,param_5,
                                  param_6);
    puVar3 = PTR_vtable_00523da8;
    plVar5[2] = 0;
    plVar5[3] = (long)this_00;
    DAT_005505a8 = &DAT_005505a8;
    DAT_005505a0 = plVar5;
    *plVar5 = (long)(puVar3 + 0x10);
    plVar5[1] = 0;
    DAT_005505b0 = &DAT_005505a8;
    DAT_005505b8 = 0;
    ppuVar6 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__MrServiceIPCClient_00523db0,&DAT_005504b0);
    __cxa_guard_release((undefined4 *)&DAT_005505c0,extraout_x1_01,ppuVar6,param_2,param_3,param_4,
                        param_5,param_6);
  }
  return &DAT_005504b0;
}


// ==== 004769d4  mr::MrServiceIPCClient::queueEvent  size=156

/* mr::MrServiceIPCClient::queueEvent(MrEventDataBuffer const&) */

void __thiscall
mr::MrServiceIPCClient::queueEvent
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrServiceIPCClient *this,void *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x88,param_10,param_11,param_12,param_13,param_14,param_15,param_16)
  ;
  memcpy(plVar1 + 2,param_10,0x78);
  lVar2 = *(long *)(this + 0xf8);
  *plVar1 = lVar2;
  plVar1[1] = (long)(this + 0xf8);
  *(long **)(lVar2 + 8) = plVar1;
  lVar2 = *(long *)(this + 0x108);
  *(long **)(this + 0xf8) = plVar1;
  *(ulong *)(this + 0x108) = lVar2 + 1U;
  if (10 < lVar2 + 1U) {
    plVar1 = *(long **)(this + 0x100);
    *(long *)(*plVar1 + 8) = plVar1[1];
    *(long *)plVar1[1] = *plVar1;
    *(long *)(this + 0x108) = *(long *)(this + 0x108) + -1;
    operator_delete(plVar1);
    return;
  }
  return;
}


// ==== 00476918  mr::MrServiceIPCClient::~MrServiceIPCClient  size=68

/* mr::MrServiceIPCClient::~MrServiceIPCClient() */

void __thiscall
mr::MrServiceIPCClient::~MrServiceIPCClient
          (MrServiceIPCClient *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 extraout_x1;
  
  this->vftablePtr = (MrServiceIPCClient_vftable *)(PTR_vtable_00523da0 + 0x10);
  std::__ndk1::__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>>::clear
            ((__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> *)
             &(this->data).field_0x30);
  std::__ndk1::shared_ptr<reflect::EventHandler<MrEventDataBuffer>>::~shared_ptr
            ((shared_ptr<reflect::EventHandler<MrEventDataBuffer>> *)&(this->data).field_0x20);
  reflect::RuntimeIPCClientBase::~RuntimeIPCClientBase
            ((RuntimeIPCClientBase *)this,extraout_x1,param_2,param_3,param_4,param_5,param_6,
             param_7);
  return;
}


// ==== 00476adc  mr::MrServiceIPCClient::~MrServiceIPCClient  size=76

/* mr::MrServiceIPCClient::~MrServiceIPCClient() */

void __thiscall
mr::MrServiceIPCClient::~MrServiceIPCClient
          (MrServiceIPCClient *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 extraout_x1;
  
  this->vftablePtr = (MrServiceIPCClient_vftable *)(PTR_vtable_00523da0 + 0x10);
  std::__ndk1::__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>>::clear
            ((__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> *)
             &(this->data).field_0x30);
  std::__ndk1::shared_ptr<reflect::EventHandler<MrEventDataBuffer>>::~shared_ptr
            ((shared_ptr<reflect::EventHandler<MrEventDataBuffer>> *)&(this->data).field_0x20);
  reflect::RuntimeIPCClientBase::~RuntimeIPCClientBase
            ((RuntimeIPCClientBase *)this,extraout_x1,param_2,param_3,param_4,param_5,param_6,
             param_7);
  operator_delete(this);
  return;
}


// ==== 0046133c  mr::MrSessionMrService::MrSessionMrService  size=120

/* mr::MrSessionMrService::MrSessionMrService() */

void __thiscall mr::MrSessionMrService::MrSessionMrService(MrSessionMrService *this)

{
  long *plVar1;
  MrSessionMrService_vftable_for_MrSessionInterface *pMVar2;
  
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  plVar1 = &(this->data).offset_0x28;
  pMVar2 = (MrSessionMrService_vftable_for_MrSessionInterface *)(PTR_vtable_00523698 + 0xb8);
  this->vftablePtr =
       (MrSessionMrService_vftable_for_HandleManagedObject *)(PTR_vtable_00523698 + 0x10);
  this->vftablePtr = pMVar2;
  (this->data).offset_0x8 = (long *)0x0;
  (this->data).offset_0x0 = (long *)0x0;
  (this->data).offset_0x18 = (long *)0x0;
  (this->data).offset_0x10 = (long *)0x0;
  (this->data).offset_0x20 = (long *)0x0;
  (this->data).offset_0x28 = (long)plVar1;
  (this->data).offset_0x30 = (long)plVar1;
  (this->data).offset_0x38 = 0;
                    /* try { // try from 0046138c to 0046138f has its CatchHandler @ 004613b4 */
  HandleManager::HandleManager((HandleManager *)&(this->data).field_0x40);
  (this->data).offset_0x110 = 0;
  (this->data).offset_0xf8 = 0;
  (this->data).offset_0xf0 = 0;
  (this->data).offset_0x108 = 0;
  (this->data).offset_0x100 = 0;
  (this->data).offset_0xd8 = 0;
  (this->data).offset_0xd0 = 0;
  (this->data).offset_0xe8 = 0;
  (this->data).offset_0xe0 = 0;
  (this->data).offset_0xc8 = 0;
  (this->data).offset_0xc0 = 0;
  return;
}


// ==== 00462238  mr::MrSessionMrService::createCompositionLayer  size=236

/* mr::MrSessionMrService::createCompositionLayer(MrCompositionLayerConfiguration const&,
   mr::MrCompositionLayer**) */

int __thiscall
mr::MrSessionMrService::createCompositionLayer
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,int *param_10,long *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined8 extraout_x1;
  long lVar6;
  undefined1 extraout_q0 [16];
  long local_50;
  long local_48;
  
  plVar5 = &local_50;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__ndk1::mutex::lock
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (mutex *)(this + 0xe0),param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*param_10 == 0x15) {
    plVar4 = *(long **)(this + 0x30);
    if (plVar4 == (long *)0x0) {
      iVar2 = -8;
    }
    else {
      local_50 = 0;
                    /* try { // try from 00462294 to 004622b7 has its CatchHandler @ 00462324 */
      iVar2 = (**(code **)(*plVar4 + 0x60))(plVar4,param_10);
      lVar6 = local_50;
      if (-1 < iVar2) {
        *param_11 = local_50;
        plVar5 = (long *)operator_new(extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7
                                      ,param_8,0x18,extraout_x1,plVar5,param_12,param_13,param_14,
                                      param_15,param_16);
        plVar5[1] = (long)(this + 0x48);
        plVar5[2] = lVar6;
        lVar6 = *(long *)(this + 0x48);
        *plVar5 = lVar6;
        *(long **)(lVar6 + 8) = plVar5;
        *(long **)(this + 0x48) = plVar5;
        *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
      }
    }
  }
  else {
    iVar2 = -3;
  }
  iVar3 = std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00462338  mr::MrSessionMrService::createCompositionLayer  size=8

/* non-virtual thunk to
   mr::MrSessionMrService::createCompositionLayer(MrCompositionLayerConfiguration const&,
   mr::MrCompositionLayer**) */

int __thiscall
mr::MrSessionMrService::createCompositionLayer
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,int *param_10,long *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  iVar1 = createCompositionLayer
                    (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                     this + -0x18,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


// ==== 0046247c  mr::MrSessionMrService::createFreespaceFeature  size=348

/* mr::MrSessionMrService::createFreespaceFeature(MrBaseInStructure const*,
   mr::MrFreespaceFeature**) */

int __thiscall
mr::MrSessionMrService::createFreespaceFeature
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,long *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  long lVar2;
  MrFreespaceFeatureMrServiceImpl *this_00;
  MrFreespaceFeatureMrServiceImpl_vftable_for_MrFreespaceFeature **ppMVar3;
  undefined8 extraout_x1;
  long *plVar4;
  long unaff_x22;
  MrFreespaceFeatureMrServiceImpl *unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  plVar4 = param_11;
  std::__ndk1::mutex::lock
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (mutex *)(this + 0xe0),param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (param_11 == (long *)0x0) {
    iVar1 = -3;
  }
  else {
    if (*(long **)(this + 0x28) == (long *)0x0) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 004624f8 to 0046250b has its CatchHandler @ 004625f4 */
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "Freespace feature cannot be created: service client not initialized.",
                           0x44);
      }
    }
    else {
                    /* try { // try from 004624bc to 004624bf has its CatchHandler @ 004625f8 */
      lVar2 = (**(code **)(**(long **)(this + 0x28) + 0x60))();
      if (lVar2 != 0) {
        if (*(long *)(this + 0x38) == 0) {
                    /* try { // try from 00462560 to 00462567 has its CatchHandler @ 004625ec */
          this_00 = (MrFreespaceFeatureMrServiceImpl *)
                    operator_new(extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,
                                 param_8,0x38,extraout_x1,plVar4,param_12,param_13,param_14,param_15
                                 ,param_16);
                    /* try { // try from 00462570 to 00462577 has its CatchHandler @ 004625dc */
          MrFreespaceFeatureMrServiceImpl::MrFreespaceFeatureMrServiceImpl
                    (this_00,this + 0x18,lVar2);
          plVar4 = *(long **)(this + 0x38);
          ppMVar3 = &this_00->vftablePtr;
          *(MrFreespaceFeatureMrServiceImpl_vftable_for_MrFreespaceFeature ***)(this + 0x38) =
               ppMVar3;
          if (plVar4 != (long *)0x0) {
            (**(code **)(*plVar4 + 0x50))(plVar4);
            ppMVar3 = *(MrFreespaceFeatureMrServiceImpl_vftable_for_MrFreespaceFeature ***)
                       (this + 0x38);
          }
          auVar5._8_8_ = param_14;
          auVar5._0_8_ = param_13;
          auVar6._8_8_ = param_10;
          auVar6._0_8_ = ppMVar3;
          auVar7._8_8_ = param_12;
          auVar7._0_8_ = lVar2;
                    /* try { // try from 004625a4 to 004625ab has its CatchHandler @ 004625d8 */
          iVar1 = (*(*ppMVar3)->initialize)
                            (auVar6,auVar7,auVar5,param_15,param_16,unaff_x29,unaff_x30,unaff_x24,
                             unaff_x23,unaff_x22);
          plVar4 = *(long **)(this + 0x38);
          if (iVar1 < 0) {
            *(undefined8 *)(this + 0x38) = 0;
            if (plVar4 != (long *)0x0) {
              (**(code **)(*plVar4 + 0x50))();
            }
          }
          else {
            *param_11 = (long)plVar4;
          }
        }
        else {
          iVar1 = -7;
        }
        goto LAB_00462540;
      }
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 00462528 to 0046253b has its CatchHandler @ 004625f0 */
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "Session cannot be paused because it is in a wrong state.",0x38);
      }
    }
    iVar1 = -5;
  }
LAB_00462540:
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return iVar1;
}


// ==== 0046260c  mr::MrSessionMrService::createFreespaceFeature  size=8

/* non-virtual thunk to mr::MrSessionMrService::createFreespaceFeature(MrBaseInStructure const*,
   mr::MrFreespaceFeature**) */

int __thiscall
mr::MrSessionMrService::createFreespaceFeature
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,long *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  iVar1 = createFreespaceFeature
                    (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                     this + -0x18,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


// ==== 0046206c  mr::MrSessionMrService::createPassthroughFeature  size=280

/* mr::MrSessionMrService::createPassthroughFeature(MrBaseInStructure const*,
   mr::MrPassthroughFeature**) */

int __thiscall
mr::MrSessionMrService::createPassthroughFeature
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,long *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  MrPassthroughFeatureMrServiceImpl *this_00;
  MrPassthroughFeatureMrServiceImpl_vftable_for_MrPassthroughFeature **ppMVar2;
  undefined8 extraout_x1;
  long *plVar3;
  MrPassthroughFeatureMrServiceImpl *unaff_x23;
  long lVar4;
  undefined8 unaff_x24;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  plVar3 = param_11;
  auVar5 = std::__ndk1::mutex::lock
                     (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                      (mutex *)(this + 0xe0),param_10,param_11,param_12,param_13,param_14,param_15,
                      param_16);
  if (param_11 == (long *)0x0) {
    iVar1 = -3;
  }
  else {
    lVar4 = *(long *)(this + 0x28);
    if (lVar4 == 0) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 004620d4 to 004620e7 has its CatchHandler @ 0046219c */
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "Passthrough feature cannot be created: service client not initialized.",
                           0x46);
      }
      iVar1 = -6;
    }
    else if (*(long *)(this + 0x30) == 0) {
                    /* try { // try from 004620f0 to 004620f7 has its CatchHandler @ 00462198 */
      this_00 = (MrPassthroughFeatureMrServiceImpl *)
                operator_new(auVar5,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,0x68,
                             extraout_x1,plVar3,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00462100 to 00462107 has its CatchHandler @ 00462188 */
      MrPassthroughFeatureMrServiceImpl::MrPassthroughFeatureMrServiceImpl
                (this_00,this + 0x18,lVar4);
      plVar3 = *(long **)(this + 0x30);
      ppMVar2 = &this_00->vftablePtr;
      *(MrPassthroughFeatureMrServiceImpl_vftable_for_MrPassthroughFeature ***)(this + 0x30) =
           ppMVar2;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 0x50))(plVar3);
        ppMVar2 = *(MrPassthroughFeatureMrServiceImpl_vftable_for_MrPassthroughFeature ***)
                   (this + 0x30);
      }
      auVar5._8_8_ = param_14;
      auVar5._0_8_ = param_13;
      auVar6._8_8_ = param_10;
      auVar6._0_8_ = ppMVar2;
      auVar7._8_8_ = param_12;
      auVar7._0_8_ = lVar4;
                    /* try { // try from 00462134 to 0046213b has its CatchHandler @ 00462184 */
      iVar1 = (*(*ppMVar2)->initialize)
                        (auVar6,auVar7,auVar5,param_15,param_16,unaff_x29,unaff_x30,unaff_x24,
                         unaff_x23);
      plVar3 = *(long **)(this + 0x30);
      if (iVar1 < 0) {
        *(undefined8 *)(this + 0x30) = 0;
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 0x50))();
        }
      }
      else {
        *param_11 = (long)plVar3;
      }
    }
    else {
      iVar1 = -7;
    }
  }
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return iVar1;
}


// ==== 004621b0  mr::MrSessionMrService::createPassthroughFeature  size=8

/* non-virtual thunk to mr::MrSessionMrService::createPassthroughFeature(MrBaseInStructure const*,
   mr::MrPassthroughFeature**) */

int __thiscall
mr::MrSessionMrService::createPassthroughFeature
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,long *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  iVar1 = createPassthroughFeature
                    (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                     this + -0x18,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


// ==== 0046182c  mr::MrSessionMrService::deleting_destructor_for_HandleManagedObject  size=36

/* mr::MrSessionMrService::~MrSessionMrService() */

void __thiscall
mr::MrSessionMrService::deleting_destructor_for_HandleManagedObject
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  ~MrSessionMrService(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                      param_11,param_12,param_13,param_14,param_15,param_16);
  operator_delete(this);
  return;
}


// ==== 00461634  mr::MrSessionMrService::destroy  size=448

/* mr::MrSessionMrService::destroy() */

undefined4 __thiscall
mr::MrSessionMrService::destroy
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  uint uVar6;
  long *plVar7;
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
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  
  uVar12 = param_2._8_8_;
  uVar11 = param_2._0_8_;
  auVar10 = std::__ndk1::mutex::lock
                      (param_1,uVar11,param_3,param_4,param_5,param_6,param_7,param_8,
                       (mutex *)(this + 0xe0),param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  puVar5 = PTR_channel_00523680;
  if (*(long *)(this + 0x28) == 0) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 004617c0 to 004617d3 has its CatchHandler @ 00461800 */
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "Session cannot be destroyed because it is already destroyed.",0x3c);
    }
    uVar9 = 0xfffffffb;
  }
  else {
    uVar8 = extraout_x1;
    if (*(long *)(this + 0x30) != 0) {
      auVar1._8_8_ = uVar12;
      auVar1._0_8_ = uVar11;
                    /* try { // try from 0046166c to 00461673 has its CatchHandler @ 0046180c */
      plVar7 = destroyPassthroughFeatureInternal
                         (auVar10,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,this);
      param_13 = (char *)((ulong)plVar7 & 0xffffffff);
      uVar8 = extraout_x1_00;
      auVar10 = extraout_q0;
      if (((int)plVar7 < 0) && ((*(uint *)(puVar5 + 0x10) & 0xf) != 0)) {
                    /* try { // try from 00461688 to 004616a3 has its CatchHandler @ 004617fc */
        param_11 = "passthrough feature destroy failed with error code: {}";
        param_12 = 0x36;
        auVar10._8_8_ = uVar12;
        auVar10._0_8_ = uVar11;
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  (extraout_q0,auVar10,param_3,param_4,param_5,param_6,param_7,param_8,
                   (LogFormatter<MrResult> *)PTR_channel_00523680,1,
                   (long ****)"passthrough feature destroy failed with error code: {}",
                   (undefined1 (*) [16])0x36,(int)plVar7,param_14,param_15,param_16);
        uVar8 = extraout_x1_01;
        auVar10 = extraout_q0_00;
      }
      plVar7 = *(long **)(this + 0x30);
      *(undefined8 *)(this + 0x30) = 0;
      if (plVar7 != (long *)0x0) {
        auVar10 = (**(code **)(*plVar7 + 0x50))();
        uVar8 = extraout_x1_02;
      }
    }
    if (*(long *)(this + 0x38) != 0) {
                    /* try { // try from 004616c4 to 004616cb has its CatchHandler @ 00461808 */
      plVar7 = destroyFreespaceFeatureInternal((MrSessionMrService *)this);
      param_13 = (char *)((ulong)plVar7 & 0xffffffff);
      uVar8 = extraout_x1_03;
      auVar10 = extraout_q0_01;
      if (((int)plVar7 < 0) && ((*(uint *)(puVar5 + 0x10) & 0xf) != 0)) {
                    /* try { // try from 004616e0 to 004616fb has its CatchHandler @ 004617f8 */
        param_11 = "freespace feature destroy failed with error code: {}";
        param_12 = 0x34;
        auVar2._8_8_ = uVar12;
        auVar2._0_8_ = uVar11;
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  (extraout_q0_01,auVar2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (LogFormatter<MrResult> *)PTR_channel_00523680,1,
                   (long ****)"freespace feature destroy failed with error code: {}",
                   (undefined1 (*) [16])0x34,(int)plVar7,param_14,param_15,param_16);
        uVar8 = extraout_x1_04;
        auVar10 = extraout_q0_02;
      }
      plVar7 = *(long **)(this + 0x38);
      *(undefined8 *)(this + 0x38) = 0;
      if (plVar7 != (long *)0x0) {
        auVar10 = (**(code **)(*plVar7 + 0x50))();
        uVar8 = extraout_x1_05;
      }
    }
    plVar7 = *(long **)(this + 0x40);
    *(undefined8 *)(this + 0x40) = 0;
    if (plVar7 != (long *)0x0) {
      auVar10 = (**(code **)(*plVar7 + 0x30))();
      uVar8 = extraout_x1_06;
    }
    if (*(long **)(this + 0x28) != (long *)0x0) {
                    /* try { // try from 0046173c to 0046173f has its CatchHandler @ 00461804 */
      uVar6 = (**(code **)(**(long **)(this + 0x28) + 0x18))();
      param_13 = (char *)(ulong)uVar6;
      uVar8 = extraout_x1_07;
      auVar10 = extraout_q0_03;
      if (((int)uVar6 < 0) && ((*(uint *)(puVar5 + 0x10) & 0xf) != 0)) {
                    /* try { // try from 00461754 to 0046176f has its CatchHandler @ 004617f4 */
        param_11 = "Service client shutdown failed with error code: {}";
        param_12 = 0x32;
        auVar3._8_8_ = uVar12;
        auVar3._0_8_ = uVar11;
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  (extraout_q0_03,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                   (LogFormatter<MrResult> *)PTR_channel_00523680,1,
                   (long ****)"Service client shutdown failed with error code: {}",
                   (undefined1 (*) [16])0x32,uVar6,param_14,param_15,param_16);
        uVar8 = extraout_x1_08;
        auVar10 = extraout_q0_04;
      }
    }
    plVar7 = *(long **)(this + 0x20);
    *(undefined8 *)(this + 0x20) = 0;
    if (plVar7 != (long *)0x0) {
      auVar10 = (**(code **)(*plVar7 + 8))();
      uVar8 = extraout_x1_09;
    }
    plVar7 = *(long **)(this + 0x28);
    *(undefined8 *)(this + 0x28) = 0;
    if (plVar7 != (long *)0x0) {
      auVar10 = (**(code **)(*plVar7 + 8))();
      uVar8 = extraout_x1_10;
    }
                    /* try { // try from 004617a0 to 004617a7 has its CatchHandler @ 00461810 */
    auVar4._8_8_ = uVar12;
    auVar4._0_8_ = uVar11;
    HandleManagedObject::destroyHandle
              (auVar10,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,
               (HandleManagedObject *)this,uVar8,param_11,param_12,param_13,param_14,param_15,
               param_16);
    uVar9 = 0;
  }
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return uVar9;
}


// ==== 00461d60  mr::MrSessionMrService::destroy  size=8

/* non-virtual thunk to mr::MrSessionMrService::destroy() */

undefined4 __thiscall
mr::MrSessionMrService::destroy
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  undefined4 uVar1;
  
  uVar1 = destroy(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
                  param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1;
}


// ==== 00462340  mr::MrSessionMrService::destroyCompositionLayer  size=196

/* mr::MrSessionMrService::destroyCompositionLayer(mr::MrCompositionLayer*) */

int __thiscall
mr::MrSessionMrService::destroyCompositionLayer
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,long *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *this_00;
  int iVar1;
  list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *plVar2;
  
  std::__ndk1::mutex::lock
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (mutex *)(this + 0xe0),param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  plVar2 = *(list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
             **)(this + 0x50);
  this_00 = (list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
             *)(this + 0x48);
  if (plVar2 == this_00) {
LAB_00462390:
    if (plVar2 != this_00) {
                    /* try { // try from 004623a0 to 004623a7 has its CatchHandler @ 00462404 */
      iVar1 = (**(code **)(*param_10 + 0x28))(param_10);
      if ((-1 < iVar1) || ((iVar1 + 6U < 6 && ((1 << (ulong)(iVar1 + 6U & 0x1f) & 0x27U) != 0)))) {
        std::__ndk1::
        list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
        ::erase(this_00,(long *)plVar2);
        iVar1 = 0;
      }
      goto LAB_004623e8;
    }
  }
  else {
    do {
      if (*(long **)(plVar2 + 0x10) == param_10) goto LAB_00462390;
      plVar2 = *(list<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                 **)(plVar2 + 8);
    } while (plVar2 != this_00);
  }
  iVar1 = -4;
LAB_004623e8:
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return iVar1;
}


// ==== 00462474  mr::MrSessionMrService::destroyCompositionLayer  size=8

/* non-virtual thunk to mr::MrSessionMrService::destroyCompositionLayer(mr::MrCompositionLayer*) */

int __thiscall
mr::MrSessionMrService::destroyCompositionLayer
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,long *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  iVar1 = destroyCompositionLayer
                    (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18
                     ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


// ==== 00462614  mr::MrSessionMrService::destroyFreespaceFeature  size=100

/* mr::MrSessionMrService::destroyFreespaceFeature(mr::MrFreespaceFeature*) */

ulong __thiscall
mr::MrSessionMrService::destroyFreespaceFeature
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,long param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  ulong uVar2;
  
  std::__ndk1::mutex::lock
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (mutex *)(this + 0xe0),param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if ((param_10 == 0) || (*(long *)(this + 0x38) != param_10)) {
    uVar2 = 0xfffffffd;
  }
  else {
                    /* try { // try from 00462650 to 00462657 has its CatchHandler @ 00462678 */
    plVar1 = destroyFreespaceFeatureInternal((MrSessionMrService *)this);
    uVar2 = (ulong)plVar1 & 0xffffffff;
  }
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return uVar2;
}


// ==== 0046268c  mr::MrSessionMrService::destroyFreespaceFeature  size=8

/* non-virtual thunk to mr::MrSessionMrService::destroyFreespaceFeature(mr::MrFreespaceFeature*) */

void __thiscall
mr::MrSessionMrService::destroyFreespaceFeature
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,long param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  destroyFreespaceFeature
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00461cf4  mr::MrSessionMrService::destroyFreespaceFeatureInternal  size=108

/* mr::MrSessionMrService::destroyFreespaceFeatureInternal() */

long * __thiscall mr::MrSessionMrService::destroyFreespaceFeatureInternal(MrSessionMrService *this)

{
  uint uVar1;
  long *plVar2;
  
  plVar2 = (long *)(**(code **)(*(this->data).offset_0x18 + 8))();
  if ((-1 < (int)plVar2) ||
     ((uVar1 = (int)plVar2 + 6, uVar1 < 6 && ((1 << (ulong)(uVar1 & 0x1f) & 0x27U) != 0)))) {
    plVar2 = (this->data).offset_0x18;
    (this->data).offset_0x18 = (long *)0x0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x50))();
      plVar2 = (long *)0x0;
    }
  }
  return plVar2;
}


// ==== 004621b8  mr::MrSessionMrService::destroyPassthroughFeature  size=100

/* mr::MrSessionMrService::destroyPassthroughFeature(mr::MrPassthroughFeature*) */

ulong __thiscall
mr::MrSessionMrService::destroyPassthroughFeature
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,long param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  long *plVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  auVar4 = std::__ndk1::mutex::lock
                     (param_1_00,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                      (mutex *)(this + 0xe0),param_10,param_11,param_12,param_13,param_14,param_15,
                      param_16);
  if ((param_10 == 0) || (*(long *)(this + 0x30) != param_10)) {
    uVar3 = 0xfffffffd;
  }
  else {
    auVar1._8_8_ = uVar6;
    auVar1._0_8_ = uVar5;
                    /* try { // try from 004621f4 to 004621fb has its CatchHandler @ 0046221c */
    plVar2 = destroyPassthroughFeatureInternal
                       (auVar4,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,this);
    uVar3 = (ulong)plVar2 & 0xffffffff;
  }
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return uVar3;
}


// ==== 00462230  mr::MrSessionMrService::destroyPassthroughFeature  size=8

/* non-virtual thunk to mr::MrSessionMrService::destroyPassthroughFeature(mr::MrPassthroughFeature*)
    */

void __thiscall
mr::MrSessionMrService::destroyPassthroughFeature
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,long param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  destroyPassthroughFeature
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00461c08  mr::MrSessionMrService::destroyPassthroughFeatureInternal  size=236

/* mr::MrSessionMrService::destroyPassthroughFeatureInternal() */

long * __thiscall
mr::MrSessionMrService::destroyPassthroughFeatureInternal
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this)

{
  uint uVar1;
  int iVar2;
  long *plVar3;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *p_Var4;
  undefined1 extraout_q0 [16];
  
  iVar2 = (**(code **)(**(long **)(this + 0x30) + 0x20))();
  if ((iVar2 < 0) && ((*(uint *)(PTR_channel_00523680 + 0x10) & 0xf) != 0)) {
    arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (LogFormatter<MrResult> *)PTR_channel_00523680,1,
               (long ****)"pause failed with error code: {}",(undefined1 (*) [16])0x20,iVar2,in_x5,
               in_x6,in_x7);
  }
  for (p_Var4 = *(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                  **)(this + 0x50);
      p_Var4 != (__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                 *)(this + 0x48);
      p_Var4 = *(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                 **)(p_Var4 + 8)) {
    (**(code **)(**(long **)(p_Var4 + 0x10) + 0x28))();
  }
  std::__ndk1::
  __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  ::clear((__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
           *)(this + 0x48));
  plVar3 = (long *)(**(code **)(**(long **)(this + 0x30) + 8))();
  if ((-1 < (int)plVar3) ||
     ((uVar1 = (int)plVar3 + 6, uVar1 < 6 && ((1 << (ulong)(uVar1 & 0x1f) & 0x27U) != 0)))) {
    plVar3 = *(long **)(this + 0x30);
    *(undefined8 *)(this + 0x30) = 0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x50))();
      plVar3 = (long *)0x0;
    }
  }
  return plVar3;
}


// ==== 00461890  mr::MrSessionMrService::handleManager  size=8

/* mr::MrSessionMrService::handleManager() */

MrSessionMrService * __thiscall mr::MrSessionMrService::handleManager(MrSessionMrService *this)

{
  return (MrSessionMrService *)&(this->data).field_0x40;
}


// ==== 00461898  mr::MrSessionMrService::handleManager  size=8

/* non-virtual thunk to mr::MrSessionMrService::handleManager() */

MrSessionMrService * __thiscall mr::MrSessionMrService::handleManager(MrSessionMrService *this)

{
  return (MrSessionMrService *)&(this->data).offset_0x28;
}


// ==== 004618a0  mr::MrSessionMrService::initialize  size=800

/* mr::MrSessionMrService::initialize(MrSessionConfiguration const*) */

int __thiscall
mr::MrSessionMrService::initialize
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrSessionMrService *this,service_client *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  int iVar6;
  ulong uVar7;
  service_client *this_00;
  InternalServiceClientImpl_vftable_for_InternalServiceClient *pIVar8;
  undefined8 uVar9;
  TriangleMeshServiceDelegate *this_01;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  MrSessionMrService *pMVar10;
  undefined8 uVar11;
  InternalServiceClientImpl_vftable_for_GeometryServiceClientInterface *pIVar12;
  long *plVar13;
  code *pcVar14;
  InternalServiceClientImpl_vftable_for_GeometryServiceClientInterface *extraout_x8;
  InternalServiceClientImpl_vftable_for_FreespaceServiceClientInterface *pIVar15;
  InternalServiceClientImpl_vftable_for_FreespaceServiceClientInterface *extraout_x9;
  service_client *psVar16;
  undefined1 auVar17 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  InternalServiceClientImpl local_78;
  long local_58;
  
  uVar20 = param_3._8_8_;
  uVar19 = param_3._0_8_;
  uVar9 = param_2._8_8_;
  uVar18 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar17 = std::__ndk1::mutex::lock
                      (param_1_00,uVar18,uVar19,param_4,param_5,param_6,param_7,param_8,
                       (mutex *)(this + 0xe0),param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  if (param_10 == (service_client *)0x0) {
    local_78.vftablePtr = (InternalServiceClientImpl_vftable_for_InternalServiceClient *)0x21eb11;
    local_78.vftablePtr =
         (InternalServiceClientImpl_vftable_for_FreespaceServiceClientInterface *)0x0;
    local_78.vftablePtr =
         (InternalServiceClientImpl_vftable_for_LayerServiceClientInterface *)0x2186f7;
    local_78.vftablePtr =
         (InternalServiceClientImpl_vftable_for_GeometryServiceClientInterface *)0x0;
                    /* try { // try from 00461b6c to 00461b87 has its CatchHandler @ 00461bec */
    auVar2._8_8_ = uVar9;
    auVar2._0_8_ = uVar18;
    arvr::logging::detail::CheckFormatter<>::
    fmtAndLogFatalOp1<char_const*,char_const*,void_const*,char_const*,decltype(nullptr)>
              (auVar17,auVar2,uVar19,param_4,param_5,param_6,param_7,param_8,
               (CheckFormatter<> *)"config != nullptr",&local_78.vftablePtr,
               (long ****)"Session configuration is expected to be validated by the API function.",
               (undefined1 (*) [16])0x46,param_13,param_14,param_15,param_16);
    pIVar12 = extraout_x8;
    pIVar15 = extraout_x9;
    auVar17 = extraout_q0_04;
  }
  else {
    pIVar15 = *(InternalServiceClientImpl_vftable_for_FreespaceServiceClientInterface **)
               (param_10 + 0x10);
    pIVar12 = (InternalServiceClientImpl_vftable_for_GeometryServiceClientInterface *)0x100000001;
    if (pIVar15 ==
        (InternalServiceClientImpl_vftable_for_FreespaceServiceClientInterface *)0x100000001) {
      if (*(long *)(this + 0x28) == 0) {
                    /* try { // try from 0046192c to 0046192f has its CatchHandler @ 00461be0 */
        uVar7 = service_client::serviceClientSupported();
        psVar16 = param_10;
        if ((uVar7 & 1) == 0) {
          iVar6 = -10;
        }
        else {
          do {
            if (*(int *)psVar16 == 0x3d094) break;
            psVar16 = *(service_client **)(psVar16 + 8);
          } while (psVar16 != (service_client *)0x0);
          do {
            if (*(int *)param_10 == 0x3d093) {
              if (psVar16 != (service_client *)0x0) goto LAB_0046199c;
              if (*(long *)(param_10 + 0x28) == 0) goto LAB_00461a28;
              if (param_10 != (service_client *)0x0) {
                bVar5 = true;
                this_00 = param_10;
                uVar11 = extraout_x1;
                auVar17 = extraout_q0;
                goto LAB_004619b8;
              }
              iVar6 = 0;
              goto LAB_00461a50;
            }
            param_10 = *(service_client **)(param_10 + 8);
          } while (param_10 != (service_client *)0x0);
          if (psVar16 == (service_client *)0x0) {
LAB_00461a28:
            iVar6 = -3;
LAB_00461b04:
            plVar13 = *(long **)(this + 0x28);
            *(undefined8 *)(this + 0x28) = 0;
            if (plVar13 == (long *)0x0) goto LAB_00461b1c;
            pcVar14 = *(code **)(*plVar13 + 8);
          }
          else {
            param_10 = (service_client *)0x0;
LAB_0046199c:
                    /* try { // try from 0046199c to 0046199f has its CatchHandler @ 00461bdc */
            uVar7 = xr_api_helper::requiresSessionHandle();
            if (((uVar7 & 1) != 0) && (*(long *)(psVar16 + 0x28) == 0)) goto LAB_00461a28;
            if (psVar16 != (service_client *)0x0) {
              bVar5 = false;
              this_00 = psVar16;
              uVar11 = extraout_x1_00;
              auVar17 = extraout_q0_00;
LAB_004619b8:
                    /* try { // try from 004619b8 to 004619bf has its CatchHandler @ 00461bd4 */
              InternalServiceClientImpl::~InternalServiceClientImpl
                        (&local_78,auVar17,uVar18,uVar19,param_4,param_5,param_6,param_7,param_8,
                         this_00,uVar11,param_11,param_12,param_13,param_14,param_15,param_16);
              pIVar8 = local_78.vftablePtr;
              local_78.vftablePtr =
                   (InternalServiceClientImpl_vftable_for_InternalServiceClient *)0x0;
              plVar13 = *(long **)(this + 0x28);
              *(InternalServiceClientImpl_vftable_for_InternalServiceClient **)(this + 0x28) =
                   pIVar8;
              if (plVar13 != (long *)0x0) {
                (**(code **)(*plVar13 + 8))(plVar13);
                pIVar8 = local_78.vftablePtr;
                local_78.vftablePtr =
                     (InternalServiceClientImpl_vftable_for_InternalServiceClient *)0x0;
                if (pIVar8 != (InternalServiceClientImpl_vftable_for_InternalServiceClient *)0x0) {
                  (**(code **)(pIVar8->~InternalServiceClientImpl + 8))();
                }
                pIVar8 = *(InternalServiceClientImpl_vftable_for_InternalServiceClient **)
                          (this + 0x28);
              }
              if (pIVar8 == (InternalServiceClientImpl_vftable_for_InternalServiceClient *)0x0) {
                iVar6 = -6;
              }
              else {
                    /* try { // try from 00461a0c to 00461a0f has its CatchHandler @ 00461bdc */
                iVar6 = (**(code **)(pIVar8->~InternalServiceClientImpl + 0x10))();
                if (-1 < iVar6) {
                  uVar11 = extraout_x1_01;
                  auVar17 = extraout_q0_01;
                  if (!bVar5) goto LAB_00461a34;
                  if (param_10 == (service_client *)0x0) {
                    local_78.vftablePtr =
                         (InternalServiceClientImpl_vftable_for_InternalServiceClient *)0x0;
                  }
                  else {
LAB_00461a50:
                    xr_api_helper::createXrApiHelper(&local_78.vftablePtr);
                  }
                  goto LAB_00461a5c;
                }
              }
              goto LAB_00461b04;
            }
            iVar6 = 0;
            uVar11 = extraout_x1_00;
            auVar17 = extraout_q0_00;
LAB_00461a34:
                    /* try { // try from 00461a38 to 00461a5b has its CatchHandler @ 00461bd0 */
            xr_api_helper::createXrApiHelper
                      ((XrApiHelperImpl<XrSession_T*> *)&local_78,auVar17,uVar18,uVar19,param_4,
                       param_5,param_6,param_7,param_8,*(xr_api_helper **)(psVar16 + 0x28),uVar11,
                       param_11,param_12,param_13,param_14,param_15,param_16);
LAB_00461a5c:
            pIVar8 = local_78.vftablePtr;
            local_78.vftablePtr = (InternalServiceClientImpl_vftable_for_InternalServiceClient *)0x0
            ;
            plVar13 = *(long **)(this + 0x20);
            *(InternalServiceClientImpl_vftable_for_InternalServiceClient **)(this + 0x20) = pIVar8;
            if (plVar13 == (long *)0x0) {
              local_78.vftablePtr =
                   (InternalServiceClientImpl_vftable_for_InternalServiceClient *)0x0;
            }
            else {
              (**(code **)(*plVar13 + 8))();
              pIVar8 = local_78.vftablePtr;
              local_78.vftablePtr =
                   (InternalServiceClientImpl_vftable_for_InternalServiceClient *)0x0;
              if (pIVar8 != (InternalServiceClientImpl_vftable_for_InternalServiceClient *)0x0) {
                (**(code **)(pIVar8->~InternalServiceClientImpl + 8))();
              }
              pIVar8 = *(InternalServiceClientImpl_vftable_for_InternalServiceClient **)
                        (this + 0x20);
            }
            if (pIVar8 == (InternalServiceClientImpl_vftable_for_InternalServiceClient *)0x0) {
              iVar6 = -10;
              goto LAB_00461b04;
            }
                    /* try { // try from 00461a9c to 00461ab7 has its CatchHandler @ 00461bdc */
            uVar7 = handleDataTypeForInterface<mr::MrSessionInterface>();
            uVar7 = uVar7 & 0xffffffff;
            pMVar10 = this + 0x18;
            uVar11 = 0;
            auVar17._8_8_ = uVar9;
            auVar17._0_8_ = uVar18;
            auVar4._8_8_ = uVar20;
            auVar4._0_8_ = uVar19;
            HandleManagedObject::registerHandle
                      (extraout_q0_02,auVar17,auVar4,param_4,param_5,param_6,param_7,param_8,
                       (ulong)this,(HandleManager *)(this + 0x60),(char *)pMVar10,uVar7,0,param_14,
                       param_15,param_16);
                    /* try { // try from 00461ac4 to 00461ad3 has its CatchHandler @ 00461bd8 */
            uVar9 = (**(code **)(**(long **)(this + 0x28) + 0x70))();
            this_01 = (TriangleMeshServiceDelegate *)
                      operator_new(extraout_q0_03,uVar18,uVar19,param_4,param_5,param_6,param_7,
                                   param_8,0x10,extraout_x1_02,pMVar10,uVar7,uVar11,param_14,
                                   param_15,param_16);
                    /* try { // try from 00461ad8 to 00461adf has its CatchHandler @ 00461bc0 */
            TriangleMeshServiceDelegate::TriangleMeshServiceDelegate(this_01,uVar9);
            plVar13 = *(long **)(this + 0x40);
            *(TriangleMeshServiceDelegate **)(this + 0x40) = this_01;
            if (plVar13 == (long *)0x0) goto LAB_00461b1c;
            pcVar14 = *(code **)(*plVar13 + 0x30);
          }
          (*pcVar14)();
        }
      }
      else {
        if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 00461910 to 00461923 has its CatchHandler @ 00461be4 */
          arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                             *(ulong *)(PTR_channel_00523680 + 8),
                             "Session cannot be initialized because it is in a wrong state.",0x3d);
        }
        iVar6 = -5;
      }
LAB_00461b1c:
      std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
      if (*(long *)(lVar1 + 0x28) == local_58) {
        return iVar6;
      }
      goto LAB_00461bbc;
    }
  }
  local_78.vftablePtr = (InternalServiceClientImpl_vftable_for_InternalServiceClient *)0x21c1d4;
  local_78.vftablePtr =
       (InternalServiceClientImpl_vftable_for_LayerServiceClientInterface *)0x22e48a;
                    /* try { // try from 00461ba0 to 00461bbb has its CatchHandler @ 00461be8 */
  auVar3._8_8_ = uVar9;
  auVar3._0_8_ = uVar18;
  local_78.vftablePtr = pIVar15;
  local_78.vftablePtr = pIVar12;
  arvr::logging::detail::CheckFormatter<>::
  fmtAndLogFatalOp1<char_const*,char_const*,unsigned_long,char_const*,unsigned_long_long>
            (auVar17,auVar3,uVar19,param_4,param_5,param_6,param_7,param_8,
             (CheckFormatter<> *)
             "config->apiVersion == ((((0) & 0xffffULL) << 48) | (((1) & 0xffffULL) << 32) | ((1) & 0xffffffffULL))"
             ,&local_78.vftablePtr,
             (long ****)"API version is expected to be verified by the API function",
             (undefined1 (*) [16])0x3a,param_13,param_14,param_15,param_16);
LAB_00461bbc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00461c00  mr::MrSessionMrService::initialize  size=8

/* non-virtual thunk to mr::MrSessionMrService::initialize(MrSessionConfiguration const*) */

int __thiscall
mr::MrSessionMrService::initialize
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,MrSessionMrService *this,service_client *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  int iVar1;
  
  iVar1 = initialize(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18
                     ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


