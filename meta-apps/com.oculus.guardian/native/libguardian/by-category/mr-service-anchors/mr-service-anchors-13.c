// mr-service-anchors part 13 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00461d68  mr::MrSessionMrService::pause  [symbol]
//   00461e8c  mr::MrSessionMrService::pause  [symbol]
//   004627a0  mr::MrSessionMrService::pollEvent  [symbol]
//   004628c4  mr::MrSessionMrService::pollEvent  [symbol]
//   00461e94  mr::MrSessionMrService::resume  [symbol]
//   00462064  mr::MrSessionMrService::resume  [symbol]
//   00461878  mr::MrSessionMrService::sessionHandle  [symbol]
//   00461884  mr::MrSessionMrService::sessionHandle  [symbol]
//   004626b4  mr::MrSessionMrService::setJsonConfig  [symbol]
//   00462798  mr::MrSessionMrService::setJsonConfig  [symbol]
//   00462694  mr::MrSessionMrService::triangleMeshDelegate  [symbol]
//   0046269c  mr::MrSessionMrService::triangleMeshDelegate  [symbol]
//   004626a4  mr::MrSessionMrService::xrApiHelper  [symbol]
//   004626ac  mr::MrSessionMrService::xrApiHelper  [symbol]
//   004614b0  mr::MrSessionMrService::~MrSessionMrService  [symbol]
//   00461824  mr::MrSessionMrService::~MrSessionMrService  [symbol]
//   00461850  mr::MrSessionMrService::~MrSessionMrService  [symbol]
//   004633a8  mr::ShaderProgramService::ShaderProgramService  [symbol]
//   0046368c  mr::ShaderProgramService::deleting_destructor_for_HandleManagedObjectAutomatic<mr::ShaderProgram>  [symbol]
//   004636c0  mr::ShaderProgramService::id  [symbol]
//   00463708  mr::ShaderProgramService::id  [symbol]
//   004636b0  mr::ShaderProgramService::name  [symbol]
//   004636f8  mr::ShaderProgramService::name  [symbol]
//   004636b8  mr::ShaderProgramService::owner  [symbol]
//   00463700  mr::ShaderProgramService::owner  [symbol]
//   00463580  mr::ShaderProgramService::populateMetadata  [symbol]
//   0046362c  mr::ShaderProgramService::populateMetadata  [symbol]
//   004634dc  mr::ShaderProgramService::shaderHandle  [symbol]
//   004634e8  mr::ShaderProgramService::shaderHandle  [symbol]
//   004634f4  mr::ShaderProgramService::validateParameters  [symbol]
//   00463578  mr::ShaderProgramService::validateParameters  [symbol]
//   00463634  mr::ShaderProgramService::~ShaderProgramService  [symbol]
//   004636c8  mr::ShaderProgramService::~ShaderProgramService  [symbol]
//   004636d0  mr::ShaderProgramService::~ShaderProgramService  [symbol]
//   00467780  mr::ShaderUsageTracker::ShaderUsageTracker  [symbol]
//   004677bc  mr::ShaderUsageTracker::addShader  [symbol]
//   00467810  mr::ShaderUsageTracker::findShader  [symbol]
//   00467a58  mr::ShaderUsageTracker::releaseShader  [symbol]
//   004679d8  mr::ShaderUsageTracker::stopUsingShader  [symbol]
//   00467904  mr::ShaderUsageTracker::useShader  [symbol]
//   00467794  mr::ShaderUsageTracker::~ShaderUsageTracker  [symbol]
//   00466610  mr::TriangleMeshDelegate::~TriangleMeshDelegate  [symbol]
//   00466618  mr::TriangleMeshFactory::createTriangleMesh  [symbol]
//   004666c8  mr::TriangleMeshFactory::createTriangleMeshImmutable  [symbol]
//   00466784  mr::TriangleMeshFactory::destroyTriangleMesh  [symbol]
//   0046516c  mr::TriangleMeshGeometryInstance::TriangleMeshGeometryInstance  [symbol]
//   00466364  mr::TriangleMeshGeometryInstance::deleting_destructor  [symbol]
//   00466388  mr::TriangleMeshGeometryInstance::onDestroyedByManager  [symbol]
//   0046630c  mr::TriangleMeshGeometryInstance::~TriangleMeshGeometryInstance  [symbol]
//   00466dfc  mr::TriangleMeshSdk::TriangleMeshSdk  [symbol]
//   00466f54  mr::TriangleMeshSdk::TriangleMeshSdk  [symbol]
//   0046748c  mr::TriangleMeshSdk::buffersUpdated  [symbol]
//   004674d0  mr::TriangleMeshSdk::buffersUpdated  [symbol]
//   00467040  mr::TriangleMeshSdk::create  [symbol]
//   004670b8  mr::TriangleMeshSdk::create  [symbol]
//   00467588  mr::TriangleMeshSdk::deallocate  [symbol]
//   00467594  mr::TriangleMeshSdk::destroyAndDeallocate  [symbol]
//   004673f4  mr::TriangleMeshSdk::indexBuffer  [symbol]
//   00467410  mr::TriangleMeshSdk::indexBuffer  [symbol]
//   0046742c  mr::TriangleMeshSdk::indexBuffer  [symbol]
//   0046744c  mr::TriangleMeshSdk::indexBuffer  [symbol]
//   0046747c  mr::TriangleMeshSdk::indexBufferVersion  [symbol]
//   00467484  mr::TriangleMeshSdk::indexBufferVersion  [symbol]
//   0046722c  mr::TriangleMeshSdk::indexElementSize  [symbol]
//   00467234  mr::TriangleMeshSdk::indexElementSize  [symbol]
//   004672b4  mr::TriangleMeshSdk::maxTriangleCount  [symbol]
//   004672e0  mr::TriangleMeshSdk::maxTriangleCount  [symbol]
//   0046724c  mr::TriangleMeshSdk::maxVertexCount  [symbol]
//   00467280  mr::TriangleMeshSdk::maxVertexCount  [symbol]
//   0046757c  mr::TriangleMeshSdk::onDestroyedByManager  [symbol]
//   0046721c  mr::TriangleMeshSdk::parentSession  [symbol]
//   00467224  mr::TriangleMeshSdk::parentSession  [symbol]
//   00467344  mr::TriangleMeshSdk::triangleCount  [symbol]
//   00467360  mr::TriangleMeshSdk::triangleCount  [symbol]
//   0046737c  mr::TriangleMeshSdk::vertexBuffer  [symbol]
//   00467398  mr::TriangleMeshSdk::vertexBuffer  [symbol]
//   004673b4  mr::TriangleMeshSdk::vertexBuffer  [symbol]
//   004673d4  mr::TriangleMeshSdk::vertexBuffer  [symbol]
//   00467514  mr::TriangleMeshSdk::vertexBufferUpdated  [symbol]
//   00467548  mr::TriangleMeshSdk::vertexBufferUpdated  [symbol]
//   0046746c  mr::TriangleMeshSdk::vertexBufferVersion  [symbol]
//   00467474  mr::TriangleMeshSdk::vertexBufferVersion  [symbol]
//   0046730c  mr::TriangleMeshSdk::vertexCount  [symbol]
//   00467328  mr::TriangleMeshSdk::vertexCount  [symbol]
//   0046723c  mr::TriangleMeshSdk::windingOrder  [symbol]
//   00467244  mr::TriangleMeshSdk::windingOrder  [symbol]
//   00467608  mr::TriangleMeshSdk::~TriangleMeshSdk  [symbol]
//   00467660  mr::TriangleMeshSdk::~TriangleMeshSdk  [symbol]
//   004676c0  mr::TriangleMeshSdk::~TriangleMeshSdk  [symbol]
//   0046771c  mr::TriangleMeshSdk::~TriangleMeshSdk  [symbol]
//   004663fc  mr::TriangleMeshServiceDelegate::TriangleMeshServiceDelegate  [symbol]
//   00466410  mr::TriangleMeshServiceDelegate::onCreatedTriangleMesh  [symbol]
//   00466420  mr::TriangleMeshServiceDelegate::onCreatedTriangleMeshImmutable  [symbol]
//   00466434  mr::TriangleMeshServiceDelegate::onDestroyedTriangleMesh  [symbol]
//   004664c8  mr::TriangleMeshServiceDelegate::onUpdatedTriangleMeshData  [symbol]
//   004665cc  mr::TriangleMeshServiceDelegate::onUpdatedTriangleMeshVertices  [symbol]
//   00466614  mr::TriangleMeshServiceDelegate::~TriangleMeshServiceDelegate  [symbol]
//   0045e878  mr::getSdkRuntimeHandleManager  [symbol]
//   00481784  mr::handleDataTypeForInterface<mr::MrCompositionLayer>  [symbol]
//   00481700  mr::handleDataTypeForInterface<mr::MrFeatureInterface>  [symbol]
//   00481758  mr::handleDataTypeForInterface<mr::MrFreespaceFeature>  [symbol]
//   0048172c  mr::handleDataTypeForInterface<mr::MrPassthroughFeature>  [symbol]
//   004816bc  mr::handleDataTypeForInterface<mr::MrSessionInterface>  [symbol]
//   004817b0  mr::handleDataTypeForInterface<mr::PlaneFeature>  [symbol]
//   004817dc  mr::handleDataTypeForInterface<mr::ShaderProgram>  [symbol]
//   00481808  mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>  [symbol]
//   00481834  mr::handleDataTypeForInterface<mr::TriangleMeshSdk>  [symbol]
//   00488efc  mr::isRotationValid<double>  [symbol]
//   00488ed4  mr::isRotationValid<float>  [symbol]
//   00467cac  mr::service_client::serviceClientSupported  [symbol]
//   00489380  mr::sophusSE3ToMatrix<double>  [symbol]
//   004894b8  mr::sophusSE3ToMatrix<float>  [symbol]
//   00489348  mr::sophusSE3ToQuatTrans<double>  [symbol]
//   00489364  mr::sophusSE3ToQuatTrans<float>  [symbol]
//   00489330  mr::sophusSE3ToQuaternion<double>  [symbol]
//   0048933c  mr::sophusSE3ToQuaternion<float>  [symbol]
//   00489308  mr::sophusSE3ToTranslation<double>  [symbol]
//   0048931c  mr::sophusSE3ToTranslation<float>  [symbol]
//   00489550  mr::transformToSophusSE3  [symbol]
//   00488f20  mr::transformToSophusSE3<double>  [symbol]
//   00489118  mr::transformToSophusSE3<float>  [symbol]
//   004844dc  mr::xr_api_helper::createXrApiHelper  [symbol]
//   004844e4  mr::xr_api_helper::createXrApiHelper  [symbol]
//   004844d4  mr::xr_api_helper::requiresSessionHandle  [symbol]
//   00476a70  reflect::EventHandler<MrEventDataBuffer>::EventHandler<MrEventDataBuffer>  [symbol]
//   002f5b18  reflect::EventHandler<rssdk::KeyboardAnchorPoseEventData>::EventHandler<rssdk::KeyboardAnchorPoseEventData>  [symbol]
//   002f69d4  reflect::EventHandler<rssdk::KeyboardAnchorPoseEventData>::~EventHandler<rssdk::KeyboardAnchorPoseEventData>  [symbol]
//   002f6a14  reflect::EventHandler<rssdk::KeyboardAnchorPoseEventData>::~EventHandler<rssdk::KeyboardAnchorPoseEventData>  [symbol]
//   002f5ab4  reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>::EventHandler<rssdk::KeyboardAnchorUVEventData>  [symbol]
//   002f67e0  reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>::~EventHandler<rssdk::KeyboardAnchorUVEventData>  [symbol]
//   002f6820  reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>::~EventHandler<rssdk::KeyboardAnchorUVEventData>  [symbol]
//   0046fac0  reflect::SerializeRPCRequest<MrFreespaceGuardianEvent>  [symbol]
//   00476560  reflect::SerializeRPCRequest<mr::MrCompositionLayerGeometryInstanceRequest>  [symbol]
//   004734e0  reflect::SerializeRPCRequest<mr::MrCompositionLayerSetHandsIntensityReq>  [symbol]
//   00472bc8  reflect::SerializeRPCRequest<mr::MrCompositionLayerSetStyleReq>  [symbol]
//   00474100  reflect::SerializeRPCRequest<mr::MrCompositionLayerSetUniformsReq>  [symbol]
//   0048a554  xrCreatePlaneFB  [symbol]
//   0048a854  xrCreatePlaneTrackerFB  [symbol]
//   0048a5d4  xrCreateRoomEntityFB  [symbol]
//   0048a314  xrCreateSpatialAnchorFB  [symbol]
//   0048a594  xrCreateVolumeFB  [symbol]
//   0048a894  xrDestroyPlaneTrackerFB  [symbol]
//   0048a354  xrEnumerateSupportedComponentsFB  [symbol]
//   0048a3d4  xrGetComponentStatusFB  [symbol]
//   0048a7d4  xrGetSpaceBoundary2DFB  [symbol]
//   0048a714  xrGetSpaceBoundingBox2DFB  [symbol]
//   0048a754  xrGetSpaceBoundingBox3DFB  [symbol]
//   0048a814  xrGetSpaceRoomLayoutFB  [symbol]
//   0048a794  xrGetSpaceSemanticLabelsFB  [symbol]
//   0048a414  xrGetSpatialEntityUuidFB  [symbol]
//   0048a454  xrQuerySpatialEntityFB  [symbol]
//   0048a394  xrSetComponentEnabledFB  [symbol]
//   0048a614  xrSetComponentEnabledPrivilegedFB  [symbol]
//   0048a514  xrSpatialEntityEraseSpaceFB  [symbol]
//   0048a654  xrSpatialEntityRebaseSpaceFB  [symbol]
//   0048a4d4  xrSpatialEntitySaveSpaceFB  [symbol]
//   0048a494  xrTerminateSpatialEntityQueryFB  [symbol]
//   0048a694  xrUpdatePlaneFB  [symbol]
//   0048a6d4  xrUpdateVolumeFB  [symbol]
//   002f6878  reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>::vfunction3  [class]
//   002f6984  std::__ndk1::__shared_ptr_pointer<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>,reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>>::vfunction4  [class]
//   00333a20  FUN_00333a20  [none]
//   00333afc  FUN_00333afc  [none]
//   00419980  FUN_00419980  [none]
//   00419a7c  FUN_00419a7c  [none]
//   00419b78  FUN_00419b78  [none]
//   004215cc  FUN_004215cc  [none]
//   00421e48  FUN_00421e48  [none]
//   0045edc4  FUN_0045edc4  [none]
//   0045f0a4  FUN_0045f0a4  [none]
//   0045f4d8  FUN_0045f4d8  [none]
//   00466578  FUN_00466578  [none]

// ==== 00461d68  mr::MrSessionMrService::pause  size=260

/* mr::MrSessionMrService::pause() */

int __thiscall
mr::MrSessionMrService::pause
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  
  std::__ndk1::mutex::lock
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)(this + 0xe0),
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  plVar2 = *(long **)(this + 0x28);
  if (plVar2 == (long *)0x0) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 00461e38 to 00461e4b has its CatchHandler @ 00461e70 */
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "Session cannot be paused because it is in a wrong state.",0x38);
    }
    iVar1 = -5;
  }
  else {
    plVar4 = *(long **)(this + 0x30);
    if (plVar4 != (long *)0x0) {
                    /* try { // try from 00461da0 to 00461da7 has its CatchHandler @ 00461e74 */
      (**(code **)(*plVar4 + 0x30))(plVar4);
      plVar2 = *(long **)(this + 0x28);
    }
                    /* try { // try from 00461db4 to 00461dbb has its CatchHandler @ 00461e78 */
    iVar1 = (**(code **)(*plVar2 + 0x48))(plVar2,1);
    if (iVar1 == -6) {
      if (2 < (*(uint *)(PTR_channel_00523680 + 0x10) & 0xf)) {
                    /* try { // try from 00461de4 to 00461df7 has its CatchHandler @ 00461e6c */
        arvr::logging::log(3,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "MR Session disconnected prior to sending the \"paused\" event.",0x3c);
      }
      iVar1 = 0;
    }
                    /* try { // try from 00461dfc to 00461dff has its CatchHandler @ 00461e78 */
    uVar3 = xr_api_helper::requiresSessionHandle();
    if ((uVar3 & 1) != 0) {
      plVar2 = *(long **)(this + 0x20);
      *(undefined8 *)(this + 0x20) = 0;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))();
      }
    }
  }
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return iVar1;
}


// ==== 00461e8c  mr::MrSessionMrService::pause  size=8

/* non-virtual thunk to mr::MrSessionMrService::pause() */

int __thiscall
mr::MrSessionMrService::pause
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  iVar1 = pause(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
                param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


// ==== 004627a0  mr::MrSessionMrService::pollEvent  size=264

/* mr::MrSessionMrService::pollEvent(MrEventDataBuffer&) */

int __thiscall
mr::MrSessionMrService::pollEvent
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  mutex *this_00;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  lVar3 = std::__ndk1::chrono::steady_clock::now
                    (param_1_00,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                     param_11,param_12,param_13,param_14,param_15,param_16);
  this_00 = (mutex *)(this + 0x110);
  std::__ndk1::mutex::lock
            (extraout_q0,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,this_00,extraout_x1,
             param_11,param_12,param_13,param_14,param_15,param_16);
  if (lVar3 - *(long *)(this + 0x108) < 66000000) {
    iVar2 = 1;
  }
  else {
    *(long *)(this + 0x108) = lVar3;
    std::__ndk1::mutex::unlock(this_00);
    this_00 = (mutex *)(this + 0xe0);
    std::__ndk1::mutex::lock
              (extraout_q0_00,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,this_00,
               extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
    plVar4 = *(long **)(this + 0x28);
    if (plVar4 == (long *)0x0) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 00462874 to 00462887 has its CatchHandler @ 004628a8 */
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "Cannot poll event because the session is in a wrong state.",0x3a);
      }
      iVar2 = -5;
    }
    else {
                    /* try { // try from 00462814 to 0046281b has its CatchHandler @ 004628b0 */
      iVar2 = (**(code **)(*plVar4 + 0x80))(plVar4,param_10);
      if ((iVar2 < 0) && ((*(uint *)(PTR_channel_00523680 + 0x10) & 0xf) != 0)) {
        auVar1._8_8_ = uVar6;
        auVar1._0_8_ = uVar5;
                    /* try { // try from 00462838 to 00462857 has its CatchHandler @ 004628ac */
        arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                  (extraout_q0_01,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,
                   (LogFormatter<MrResult> *)PTR_channel_00523680,1,
                   (long ****)"Polling event failed with error code: {}",(undefined1 (*) [16])0x28,
                   iVar2,param_14,param_15,param_16);
      }
    }
  }
  std::__ndk1::mutex::unlock(this_00);
  return iVar2;
}


// ==== 004628c4  mr::MrSessionMrService::pollEvent  size=8

/* non-virtual thunk to mr::MrSessionMrService::pollEvent(MrEventDataBuffer&) */

int __thiscall
mr::MrSessionMrService::pollEvent
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  iVar1 = pollEvent(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
                    param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return iVar1;
}


// ==== 00461e94  mr::MrSessionMrService::resume  size=432

/* mr::MrSessionMrService::resume(MrSessionConfiguration const*) */

undefined4 __thiscall
mr::MrSessionMrService::resume
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,int *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  XrApiHelperImpl<XrSession_T*>_vftable *pXVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 extraout_x1;
  int *piVar7;
  undefined1 extraout_q0 [16];
  XrApiHelperImpl<XrSession_T*>_vftable *local_50;
  xr_api_helper *local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(xr_api_helper **)(lVar1 + 0x28);
  std::__ndk1::mutex::lock
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (mutex *)(this + 0xe0),param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(this + 0x28) == 0) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 00461f24 to 00461f37 has its CatchHandler @ 0046204c */
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "Session cannot be resumed because it is in a wrong state.",0x39);
    }
    uVar3 = 0xfffffffb;
    goto LAB_00461fc0;
  }
  if (*(long *)(this + 0x20) == 0) {
    piVar7 = param_10;
    if (param_10 != (int *)0x0) {
      do {
        if (*piVar7 == 0x3d094) break;
        piVar7 = *(int **)(piVar7 + 2);
      } while (piVar7 != (int *)0x0);
      do {
        if (*param_10 == 0x3d093) {
          if (piVar7 != (int *)0x0) goto LAB_00461fa0;
          if ((param_10 == (int *)0x0) || (*(long *)(param_10 + 10) == 0)) goto LAB_00461fbc;
                    /* try { // try from 00461f90 to 00461f97 has its CatchHandler @ 00462044 */
          xr_api_helper::createXrApiHelper(&local_50);
          goto LAB_00461ffc;
        }
        param_10 = *(int **)(param_10 + 2);
      } while (param_10 != (int *)0x0);
      if (piVar7 != (int *)0x0) {
LAB_00461fa0:
                    /* try { // try from 00461fa0 to 00461fa3 has its CatchHandler @ 00462048 */
        uVar5 = xr_api_helper::requiresSessionHandle();
        if (((uint)uVar5 & (uint)(*(xr_api_helper **)(piVar7 + 10) == (xr_api_helper *)0x0)) == 0) {
                    /* try { // try from 00461ff4 to 00461ffb has its CatchHandler @ 00462044 */
          xr_api_helper::createXrApiHelper
                    ((XrApiHelperImpl<XrSession_T*> *)&local_50,extraout_q0,param_2,param_3,param_4,
                     param_5,param_6,param_7,param_8,*(xr_api_helper **)(piVar7 + 10),extraout_x1,
                     param_11,param_12,param_13,param_14,param_15,param_16);
LAB_00461ffc:
          pXVar2 = local_50;
          local_50 = (XrApiHelperImpl<XrSession_T*>_vftable *)0x0;
          plVar6 = *(long **)(this + 0x20);
          *(XrApiHelperImpl<XrSession_T*>_vftable **)(this + 0x20) = pXVar2;
          if (plVar6 == (long *)0x0) {
            local_50 = (XrApiHelperImpl<XrSession_T*>_vftable *)0x0;
          }
          else {
            (**(code **)(*plVar6 + 8))();
            pXVar2 = local_50;
            local_50 = (XrApiHelperImpl<XrSession_T*>_vftable *)0x0;
            if (pXVar2 != (XrApiHelperImpl<XrSession_T*>_vftable *)0x0) {
              (**(code **)(pXVar2->~XrApiHelperImpl<XrSession_T*> + 8))();
            }
          }
          goto LAB_00461edc;
        }
      }
    }
LAB_00461fbc:
    uVar3 = 0xfffffffd;
  }
  else {
LAB_00461edc:
    if (*(long **)(this + 0x30) != (long *)0x0) {
                    /* try { // try from 00461eec to 00461f03 has its CatchHandler @ 00462050 */
      (**(code **)(**(long **)(this + 0x30) + 0x38))();
    }
    uVar3 = (**(code **)(**(long **)(this + 0x28) + 0x48))(*(long **)(this + 0x28),2);
  }
LAB_00461fc0:
  iVar4 = std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  if (*(xr_api_helper **)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return uVar3;
}


// ==== 00462064  mr::MrSessionMrService::resume  size=8

/* non-virtual thunk to mr::MrSessionMrService::resume(MrSessionConfiguration const*) */

undefined4 __thiscall
mr::MrSessionMrService::resume
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,int *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  
  uVar1 = resume(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
                 param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1;
}


// ==== 00461878  mr::MrSessionMrService::sessionHandle  size=12

/* mr::MrSessionMrService::sessionHandle() const */

ulong __thiscall mr::MrSessionMrService::sessionHandle(MrSessionMrService *this)

{
  return (this->data).offset_0x0;
}


// ==== 00461884  mr::MrSessionMrService::sessionHandle  size=12

/* non-virtual thunk to mr::MrSessionMrService::sessionHandle() const */

undefined8 __thiscall mr::MrSessionMrService::sessionHandle(MrSessionMrService *this)

{
  return this[-1].data.offset_0x108;
}


// ==== 004626b4  mr::MrSessionMrService::setJsonConfig  size=200

/* mr::MrSessionMrService::setJsonConfig(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

int __thiscall
mr::MrSessionMrService::setJsonConfig
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  int iVar2;
  long *plVar3;
  undefined1 extraout_q0 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = param_2._8_8_;
  uVar4 = param_2._0_8_;
  std::__ndk1::mutex::lock
            (param_1_00,uVar4,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)(this + 0xe0)
             ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  plVar3 = *(long **)(this + 0x28);
  if (plVar3 == (long *)0x0) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 00462748 to 0046275b has its CatchHandler @ 0046277c */
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "Cannot pass custom JSON config because the session is in a wrong state.",
                         0x47);
    }
    iVar2 = -5;
  }
  else {
                    /* try { // try from 004626e8 to 004626ef has its CatchHandler @ 00462784 */
    iVar2 = (**(code **)(*plVar3 + 0x78))(plVar3,param_10);
    if ((iVar2 < 0) && ((*(uint *)(PTR_channel_00523680 + 0x10) & 0xf) != 0)) {
      auVar1._8_8_ = uVar5;
      auVar1._0_8_ = uVar4;
                    /* try { // try from 0046270c to 0046272b has its CatchHandler @ 00462780 */
      arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                (extraout_q0,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,
                 (LogFormatter<MrResult> *)PTR_channel_00523680,1,
                 (long ****)"Setting custom JSON config failed with error code: {}",
                 (undefined1 (*) [16])0x35,iVar2,param_14,param_15,param_16);
    }
  }
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return iVar2;
}


// ==== 00462798  mr::MrSessionMrService::setJsonConfig  size=8

/* non-virtual thunk to mr::MrSessionMrService::setJsonConfig(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

int __thiscall
mr::MrSessionMrService::setJsonConfig
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  iVar1 = setJsonConfig(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        this + -0x18,param_10,param_11,param_12,param_13,param_14,param_15,param_16)
  ;
  return iVar1;
}


// ==== 00462694  mr::MrSessionMrService::triangleMeshDelegate  size=8

/* mr::MrSessionMrService::triangleMeshDelegate() */

long * __thiscall mr::MrSessionMrService::triangleMeshDelegate(MrSessionMrService *this)

{
  return (this->data).offset_0x20;
}


// ==== 0046269c  mr::MrSessionMrService::triangleMeshDelegate  size=8

/* non-virtual thunk to mr::MrSessionMrService::triangleMeshDelegate() */

long * __thiscall mr::MrSessionMrService::triangleMeshDelegate(MrSessionMrService *this)

{
  return (this->data).offset_0x8;
}


// ==== 004626a4  mr::MrSessionMrService::xrApiHelper  size=8

/* mr::MrSessionMrService::xrApiHelper() const */

long * __thiscall mr::MrSessionMrService::xrApiHelper(MrSessionMrService *this)

{
  return (this->data).offset_0x0;
}


// ==== 004626ac  mr::MrSessionMrService::xrApiHelper  size=8

/* non-virtual thunk to mr::MrSessionMrService::xrApiHelper() const */

ulong __thiscall mr::MrSessionMrService::xrApiHelper(MrSessionMrService *this)

{
  return (this->data).offset_0x0;
}


// ==== 004614b0  mr::MrSessionMrService::~MrSessionMrService  size=292

/* mr::MrSessionMrService::~MrSessionMrService() */

void __thiscall
mr::MrSessionMrService::~MrSessionMrService
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  undefined *puVar1;
  uint uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar4;
  MrSessionMrService *pMVar5;
  undefined1 extraout_q0 [16];
  undefined1 auVar6 [16];
  
  puVar1 = PTR_vtable_00523698 + 0xb8;
  *(undefined **)this = PTR_vtable_00523698 + 0x10;
  *(undefined **)(this + 0x18) = puVar1;
  pMVar5 = this + 0x28;
  if (*(long *)pMVar5 != 0) {
                    /* try { // try from 004614e8 to 004614ef has its CatchHandler @ 004615d8 */
    uVar2 = destroy(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                    param_11,param_12,param_13,param_14,param_15,param_16);
    param_13 = (char *)(ulong)uVar2;
    if (((int)uVar2 < 0) && ((*(uint *)(PTR_channel_00523680 + 0x10) & 0xf) != 0)) {
                    /* try { // try from 0046150c to 00461527 has its CatchHandler @ 004615d4 */
      param_11 = "destroy failed with error code: {}";
      param_12 = 0x22;
      arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (LogFormatter<MrResult> *)PTR_channel_00523680,1,(long ****)0x21139e,
                 (undefined1 (*) [16])0x22,uVar2,param_14,param_15,param_16);
    }
  }
  std::__ndk1::mutex::~mutex((mutex *)(this + 0x110));
  std::__ndk1::mutex::~mutex((mutex *)(this + 0xe0));
  HandleManager::~HandleManager((HandleManager *)(this + 0x60));
  auVar6 = std::__ndk1::
           __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
           ::clear((__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                    *)(this + 0x48));
  plVar3 = *(long **)(this + 0x40);
  *(undefined8 *)(this + 0x40) = 0;
  uVar4 = extraout_x1;
  if (plVar3 != (long *)0x0) {
    auVar6 = (**(code **)(*plVar3 + 0x30))();
    uVar4 = extraout_x1_00;
  }
  plVar3 = *(long **)(this + 0x38);
  *(undefined8 *)(this + 0x38) = 0;
  if (plVar3 != (long *)0x0) {
    auVar6 = (**(code **)(*plVar3 + 0x50))();
    uVar4 = extraout_x1_01;
  }
  plVar3 = *(long **)(this + 0x30);
  *(undefined8 *)(this + 0x30) = 0;
  if (plVar3 != (long *)0x0) {
    auVar6 = (**(code **)(*plVar3 + 0x50))();
    uVar4 = extraout_x1_02;
  }
  plVar3 = *(long **)pMVar5;
  *(undefined8 *)pMVar5 = 0;
  if (plVar3 != (long *)0x0) {
    auVar6 = (**(code **)(*plVar3 + 8))();
    uVar4 = extraout_x1_03;
  }
  plVar3 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x20) = 0;
  if (plVar3 != (long *)0x0) {
    auVar6 = (**(code **)(*plVar3 + 8))();
    uVar4 = extraout_x1_04;
  }
  HandleManagedObject::~HandleManagedObject
            (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObject *)this,uVar4,param_11,param_12,param_13,param_14,param_15,param_16
            );
  return;
}


// ==== 00461824  mr::MrSessionMrService::~MrSessionMrService  size=8

/* non-virtual thunk to mr::MrSessionMrService::~MrSessionMrService() */

void __thiscall
mr::MrSessionMrService::~MrSessionMrService
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  ~MrSessionMrService(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00461850  mr::MrSessionMrService::~MrSessionMrService  size=40

/* non-virtual thunk to mr::MrSessionMrService::~MrSessionMrService() */

void __thiscall
mr::MrSessionMrService::~MrSessionMrService
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          MrSessionMrService *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  ~MrSessionMrService(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  operator_delete(this + -0x18);
  return;
}


// ==== 004633a8  mr::ShaderProgramService::ShaderProgramService  size=172

/* mr::ShaderProgramService::ShaderProgramService(int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, mr::MrFeatureInterface&,
   mr::HandleManagedObjectCreateInfo const&, std::__ndk1::vector<MrShaderUniformMetadata,
   std::__ndk1::allocator<MrShaderUniformMetadata> >&&) */

void __thiscall
mr::ShaderProgramService::ShaderProgramService
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,ShaderProgramService *this,undefined4 param_10,byte *param_11,
          undefined8 param_12,undefined8 *param_13,undefined8 *param_14,ulong param_15,
          ulong param_16)

{
  undefined *puVar1;
  undefined *puVar2;
  ShaderProgramService *pSVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ShaderProgramService *pSVar6;
  undefined1 extraout_q0 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = param_3_00._0_8_;
  uVar7 = param_2_00._0_8_;
  puVar1 = PTR_vtable_005236a8 + 0x10;
  puVar2 = PTR_vtable_005236a8 + 0x68;
  *(undefined **)this = puVar1;
  pSVar6 = this + 0x18;
  *(undefined **)pSVar6 = puVar2;
  pSVar3 = pSVar6;
  uVar4 = param_12;
  puVar5 = param_14;
  HandleManagedObjectAutomatic<mr::ShaderProgram>::HandleManagedObjectAutomatic<mr::ShaderProgram>
            (param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,
             (HandleManagedObjectAutomatic<mr::ShaderProgram> *)this,param_13,(char *)pSVar6,
             param_12,param_13,(ulong)param_14,param_15,param_16);
  *(undefined **)this = puVar1;
  *(undefined **)pSVar6 = puVar2;
  *(undefined4 *)(this + 0x20) = param_10;
                    /* try { // try from 0046340c to 00463413 has its CatchHandler @ 00463454 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(extraout_q0,uVar7,uVar8,param_4_00,param_5_00,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x28),param_11,pSVar3,uVar4,param_13,puVar5,param_15,param_16);
  *(undefined8 *)(this + 0x40) = param_12;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x48) = *param_14;
  *(undefined8 *)(this + 0x50) = param_14[1];
  *(undefined8 *)(this + 0x58) = param_14[2];
  *param_14 = 0;
  param_14[1] = 0;
  param_14[2] = 0;
  return;
}


// ==== 0046368c  mr::ShaderProgramService::deleting_destructor_for_HandleManagedObjectAutomatic<mr::ShaderProgram>  size=36

/* mr::ShaderProgramService::~ShaderProgramService() */

void __thiscall
mr::ShaderProgramService::deleting_destructor_for_HandleManagedObjectAutomatic<mr::ShaderProgram>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ShaderProgramService *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  ~ShaderProgramService
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,param_11,
             param_12,param_13,param_14,param_15,param_16);
  operator_delete(this);
  return;
}


// ==== 004636c0  mr::ShaderProgramService::id  size=8

/* mr::ShaderProgramService::id() const */

undefined4 __thiscall mr::ShaderProgramService::id(ShaderProgramService *this)

{
  return (this->data).offset_0x0;
}


// ==== 00463708  mr::ShaderProgramService::id  size=8

/* non-virtual thunk to mr::ShaderProgramService::id() const */

undefined4 __thiscall mr::ShaderProgramService::id(ShaderProgramService *this)

{
  return (int)(this->data).offset_0x0;
}


// ==== 004636b0  mr::ShaderProgramService::name  size=8

/* mr::ShaderProgramService::name() const */

ShaderProgramService * __thiscall mr::ShaderProgramService::name(ShaderProgramService *this)

{
  return (ShaderProgramService *)&(this->data).offset_0x8;
}


// ==== 004636f8  mr::ShaderProgramService::name  size=8

/* non-virtual thunk to mr::ShaderProgramService::name() const */

ShaderProgramService * __thiscall mr::ShaderProgramService::name(ShaderProgramService *this)

{
  return (ShaderProgramService *)&(this->data).offset_0x8;
}


// ==== 004636b8  mr::ShaderProgramService::owner  size=8

/* mr::ShaderProgramService::owner() const */

undefined8 __thiscall mr::ShaderProgramService::owner(ShaderProgramService *this)

{
  return (this->data).offset_0x20;
}


// ==== 00463700  mr::ShaderProgramService::owner  size=8

/* non-virtual thunk to mr::ShaderProgramService::owner() const */

undefined8 __thiscall mr::ShaderProgramService::owner(ShaderProgramService *this)

{
  return *(undefined8 *)&(this->data).offset_0x8;
}


// ==== 00463580  mr::ShaderProgramService::populateMetadata  size=172

/* mr::ShaderProgramService::populateMetadata(MrShaderProgramMetadata*) const */

void __thiscall mr::ShaderProgramService::populateMetadata(ShaderProgramService *this,int *param_1)

{
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  
  *param_1 = (int)((ulong)((long)(this->data).offset_0x30 - (long)(this->data).offset_0x28) >> 2) *
             -0xf0f0f0f;
  pvVar1 = (this->data).offset_0x28;
  if ((this->data).offset_0x30 != pvVar1) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      *(undefined4 *)((long)param_1 + lVar2 + 4) = *(undefined4 *)((long)pvVar1 + lVar2);
      strncpy((char *)((long)param_1 + lVar2 + 8),
              (char *)((long)(this->data).offset_0x28 + lVar2 + 4),0x40);
      pvVar1 = (this->data).offset_0x28;
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x44;
    } while (uVar3 < (ulong)(((long)(this->data).offset_0x30 - (long)pvVar1 >> 2) *
                            -0xf0f0f0f0f0f0f0f));
  }
  return;
}


// ==== 0046362c  mr::ShaderProgramService::populateMetadata  size=8

/* non-virtual thunk to mr::ShaderProgramService::populateMetadata(MrShaderProgramMetadata*) const
    */

void __thiscall mr::ShaderProgramService::populateMetadata(ShaderProgramService *this,int *param_1)

{
  populateMetadata((ShaderProgramService *)&this[-1].data.offset_0x28,param_1);
  return;
}


// ==== 004634dc  mr::ShaderProgramService::shaderHandle  size=12

/* mr::ShaderProgramService::shaderHandle() const */

ulong __thiscall mr::ShaderProgramService::shaderHandle(ShaderProgramService *this)

{
  return (this->data).offset_0x0;
}


// ==== 004634e8  mr::ShaderProgramService::shaderHandle  size=12

/* non-virtual thunk to mr::ShaderProgramService::shaderHandle() const */

void * __thiscall mr::ShaderProgramService::shaderHandle(ShaderProgramService *this)

{
  return this[-1].data.offset_0x30;
}


// ==== 004634f4  mr::ShaderProgramService::validateParameters  size=132

/* mr::ShaderProgramService::validateParameters(gsl::span<MrShaderUniformValue const,
   18446744073709551615ul>) const */

bool __thiscall
mr::ShaderProgramService::validateParameters(ShaderProgramService *this,ulong param_1,int *param_2)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  ulong uVar7;
  
  piVar5 = (int *)(this->data).offset_0x28;
  lVar4 = (long)(this->data).offset_0x30 - (long)piVar5;
  if (param_1 == (lVar4 >> 2) * -0xf0f0f0f0f0f0f0f) {
    if (lVar4 == 0) {
      return true;
    }
    uVar1 = param_1;
    if (param_1 < 2) {
      uVar1 = 1;
    }
    if (*param_2 == *piVar5) {
      piVar6 = param_2 + 0x11;
      uVar3 = 1;
      do {
        uVar7 = uVar3;
        piVar5 = piVar5 + 0x11;
        if (uVar1 == uVar7) break;
        iVar2 = *piVar6;
        piVar6 = piVar6 + 0x11;
        uVar3 = uVar7 + 1;
      } while (iVar2 == *piVar5);
      return param_1 <= uVar7;
    }
  }
  return false;
}


// ==== 00463578  mr::ShaderProgramService::validateParameters  size=8

/* non-virtual thunk to mr::ShaderProgramService::validateParameters(gsl::span<MrShaderUniformValue
   const, 18446744073709551615ul>) const */

bool __thiscall
mr::ShaderProgramService::validateParameters(ShaderProgramService *this,ulong param_1,int *param_2)

{
  bool bVar1;
  
  bVar1 = validateParameters((ShaderProgramService *)&this[-1].data.offset_0x28,param_1,param_2);
  return bVar1;
}


// ==== 00463634  mr::ShaderProgramService::~ShaderProgramService  size=88

/* mr::ShaderProgramService::~ShaderProgramService() */

void __thiscall
mr::ShaderProgramService::~ShaderProgramService
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ShaderProgramService *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  undefined *puVar1;
  void *this_00;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  this_00 = *(void **)(this + 0x48);
  puVar1 = PTR_vtable_005236a8 + 0x68;
  *(undefined **)this = PTR_vtable_005236a8 + 0x10;
  *(undefined **)(this + 0x18) = puVar1;
  if (this_00 != (void *)0x0) {
    *(void **)(this + 0x50) = this_00;
    operator_delete(this_00);
    param_10 = extraout_x1;
    param_1 = extraout_q0;
  }
  if (((byte)this[0x28] & 1) != 0) {
    operator_delete(*(void **)(this + 0x38));
    param_10 = extraout_x1_00;
    param_1 = extraout_q0_00;
  }
  HandleManagedObjectAutomatic<mr::ShaderProgram>::~HandleManagedObjectAutomatic<mr::ShaderProgram>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObjectAutomatic<mr::ShaderProgram> *)this,param_10,param_11,param_12,
             param_13,param_14,param_15,param_16);
  return;
}


// ==== 004636c8  mr::ShaderProgramService::~ShaderProgramService  size=8

/* non-virtual thunk to mr::ShaderProgramService::~ShaderProgramService() */

void __thiscall
mr::ShaderProgramService::~ShaderProgramService
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ShaderProgramService *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  ~ShaderProgramService
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004636d0  mr::ShaderProgramService::~ShaderProgramService  size=40

/* non-virtual thunk to mr::ShaderProgramService::~ShaderProgramService() */

void __thiscall
mr::ShaderProgramService::~ShaderProgramService
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ShaderProgramService *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  ~ShaderProgramService
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  operator_delete(this + -0x18);
  return;
}


// ==== 00467780  mr::ShaderUsageTracker::ShaderUsageTracker  size=20

/* mr::ShaderUsageTracker::ShaderUsageTracker() */

void __thiscall mr::ShaderUsageTracker::ShaderUsageTracker(ShaderUsageTracker *this)

{
  *(ShaderUsageTracker **)this = this;
  *(ShaderUsageTracker **)(this + 8) = this;
  *(undefined8 *)(this + 0x10) = 0;
  *(ShaderUsageTracker **)(this + 0x18) = this + 0x18;
  *(ShaderUsageTracker **)(this + 0x20) = this + 0x18;
  *(undefined8 *)(this + 0x28) = 0;
  return;
}


// ==== 004677bc  mr::ShaderUsageTracker::addShader  size=84

/* mr::ShaderUsageTracker::addShader(std::__ndk1::unique_ptr<mr::ShaderProgram,
   std::__ndk1::default_delete<mr::ShaderProgram> >&&) */

long __thiscall
mr::ShaderUsageTracker::addShader
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ShaderUsageTracker *this,long *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x18,param_10,param_11,param_12,param_13,param_14,param_15,param_16)
  ;
  lVar2 = *param_10;
  *param_10 = 0;
  plVar1[1] = (long)this;
  plVar1[2] = lVar2;
  lVar2 = *(long *)this;
  *plVar1 = lVar2;
  *(long **)(lVar2 + 8) = plVar1;
  *(long **)this = plVar1;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return plVar1[2];
}


// ==== 00467810  mr::ShaderUsageTracker::findShader  size=244

/* mr::ShaderUsageTracker::findShader(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) const */

undefined8 __thiscall mr::ShaderUsageTracker::findShader(ShaderUsageTracker *this,byte *param_1)

{
  byte *__s2;
  size_t __n;
  size_t sVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  size_t sVar6;
  byte *__s1;
  ShaderUsageTracker *pSVar7;
  
  pSVar7 = *(ShaderUsageTracker **)(this + 8);
  if (pSVar7 == this) {
LAB_004678e0:
    if (pSVar7 != this) {
      return *(undefined8 *)(pSVar7 + 0x10);
    }
  }
  else {
    do {
      pbVar5 = (byte *)(**(code **)(**(long **)(pSVar7 + 0x10) + 0x28))();
      bVar2 = *pbVar5;
      bVar3 = *param_1;
      sVar6 = (size_t)(bVar2 >> 1);
      __n = sVar6;
      if ((bVar2 & 1) != 0) {
        __n = *(size_t *)(pbVar5 + 8);
      }
      sVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        sVar1 = *(size_t *)(param_1 + 8);
      }
      if (__n == sVar1) {
        __s1 = *(byte **)(pbVar5 + 0x10);
        if ((bVar2 & 1) == 0) {
          __s1 = pbVar5 + 1;
        }
        __s2 = param_1 + 1;
        if ((bVar3 & 1) != 0) {
          __s2 = *(byte **)(param_1 + 0x10);
        }
        if ((bVar2 & 1) == 0) {
          while( true ) {
            if (__n == 0) goto LAB_004678e0;
            pbVar5 = pbVar5 + 1;
            if (*pbVar5 != *__s2) break;
            sVar6 = sVar6 - 1;
            __s2 = __s2 + 1;
            __n = sVar6;
          }
        }
        else if ((__n == 0) || (iVar4 = memcmp(__s1,__s2,__n), iVar4 == 0)) goto LAB_004678e0;
      }
      pSVar7 = *(ShaderUsageTracker **)(pSVar7 + 8);
    } while (pSVar7 != this);
  }
  return 0;
}


// ==== 00467a58  mr::ShaderUsageTracker::releaseShader  size=280

/* mr::ShaderUsageTracker::releaseShader(mr::ShaderProgram*) */

undefined8 __thiscall mr::ShaderUsageTracker::releaseShader(ShaderUsageTracker *this,long param_1)

{
  ShaderUsageTracker *pSVar1;
  ShaderUsageTracker *this_00;
  
  pSVar1 = *(ShaderUsageTracker **)(this + 8);
  if (pSVar1 == this) {
LAB_00467a9c:
    if (pSVar1 != this) {
      if (*(long *)(this + 0x28) != 0) {
        this_00 = *(ShaderUsageTracker **)(this + 0x20);
        while (this_00 != this + 0x18) {
          if (*(long *)(this_00 + 0x18) == param_1) {
            if (this_00 == this + 0x18) break;
            (**(code **)(**(long **)(this_00 + 0x10) + 0x78))(*(long **)(this_00 + 0x10),param_1);
            *(long *)(*(long *)this_00 + 8) = *(long *)(this_00 + 8);
            **(long **)(this_00 + 8) = *(long *)this_00;
            *(long *)(this + 0x28) = *(long *)(this + 0x28) + -1;
            operator_delete(this_00);
            this_00 = *(ShaderUsageTracker **)(this + 0x20);
          }
          else {
            this_00 = *(ShaderUsageTracker **)(this_00 + 8);
          }
        }
      }
      std::__ndk1::
      list<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
      ::erase((list<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
               *)this,(long *)pSVar1);
      return 0;
    }
  }
  else {
    do {
      if (*(long *)(pSVar1 + 0x10) == param_1) goto LAB_00467a9c;
      pSVar1 = *(ShaderUsageTracker **)(pSVar1 + 8);
    } while (pSVar1 != this);
  }
  if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
    arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                       "Program not found in the list owned by the feature",0x32);
  }
  return 0xfffffffd;
}


// ==== 004679d8  mr::ShaderUsageTracker::stopUsingShader  size=128

/* mr::ShaderUsageTracker::stopUsingShader(mr::ShaderProgram*, mr::MrCompositionLayer*) */

undefined8 __thiscall
mr::ShaderUsageTracker::stopUsingShader(ShaderUsageTracker *this,long param_1,long param_2)

{
  ShaderUsageTracker *pSVar1;
  ShaderUsageTracker *this_00;
  
  this_00 = *(ShaderUsageTracker **)(this + 0x20);
  pSVar1 = this + 0x18;
  if (this_00 == pSVar1) {
LAB_00467a10:
    if ((this_00 != pSVar1) && (*(long *)(this_00 + 0x18) == param_1)) {
      *(long *)(*(long *)this_00 + 8) = *(long *)(this_00 + 8);
      **(long **)(this_00 + 8) = *(long *)this_00;
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + -1;
      operator_delete(this_00);
      return 0;
    }
  }
  else {
    do {
      if (*(long *)(this_00 + 0x10) == param_2) goto LAB_00467a10;
      this_00 = *(ShaderUsageTracker **)(this_00 + 8);
    } while (this_00 != pSVar1);
  }
  return 0xfffffffd;
}


// ==== 00467904  mr::ShaderUsageTracker::useShader  size=212

/* mr::ShaderUsageTracker::useShader(mr::ShaderProgram*, mr::MrCompositionLayer*) */

undefined8 __thiscall
mr::ShaderUsageTracker::useShader
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ShaderUsageTracker *this,long param_10,long param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  ShaderUsageTracker *pSVar2;
  ShaderUsageTracker *pSVar3;
  long lVar4;
  
  pSVar2 = *(ShaderUsageTracker **)(this + 8);
  if (pSVar2 == this) {
LAB_00467948:
    if (pSVar2 != this) {
      pSVar3 = *(ShaderUsageTracker **)(this + 0x20);
      pSVar2 = this + 0x18;
      if (pSVar3 == pSVar2) {
LAB_00467984:
        if (pSVar3 != pSVar2) {
          *(long *)(pSVar3 + 0x18) = param_10;
          return 0;
        }
      }
      else {
        do {
          if (*(long *)(pSVar3 + 0x10) == param_11) goto LAB_00467984;
          pSVar3 = *(ShaderUsageTracker **)(pSVar3 + 8);
        } while (pSVar3 != pSVar2);
      }
      plVar1 = (long *)operator_new(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,
                                    param_8,0x20,param_10,param_11,param_12,param_13,param_14,
                                    param_15,param_16);
      plVar1[2] = param_11;
      plVar1[3] = param_10;
      lVar4 = *(long *)(this + 0x18);
      *plVar1 = lVar4;
      plVar1[1] = (long)pSVar2;
      *(long **)(lVar4 + 8) = plVar1;
      *(long **)(this + 0x18) = plVar1;
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + 1;
      return 0;
    }
  }
  else {
    do {
      if (*(long *)(pSVar2 + 0x10) == param_10) goto LAB_00467948;
      pSVar2 = *(ShaderUsageTracker **)(pSVar2 + 8);
    } while (pSVar2 != this);
  }
  return 0xfffffffc;
}


// ==== 00467794  mr::ShaderUsageTracker::~ShaderUsageTracker  size=40

/* mr::ShaderUsageTracker::~ShaderUsageTracker() */

void __thiscall mr::ShaderUsageTracker::~ShaderUsageTracker(ShaderUsageTracker *this)

{
  std::__ndk1::
  __list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
  ::clear((__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
           *)(this + 0x18));
  std::__ndk1::
  __list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
  ::clear((__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
           *)this);
  return;
}


// ==== 00466610  mr::TriangleMeshDelegate::~TriangleMeshDelegate  size=4

/* mr::TriangleMeshDelegate::~TriangleMeshDelegate()
   mr::TriangleMeshDelegate member function inherited by mr::TriangleMeshServiceDelegate */

void __thiscall mr::TriangleMeshDelegate::~TriangleMeshDelegate(void)

{
  return;
}


// ==== 00466618  mr::TriangleMeshFactory::createTriangleMesh  size=176

/* mr::TriangleMeshFactory::createTriangleMesh(MrTriangleMeshCreateInfo const*, mr::HandleManager&,
   mr::MrSessionInterface*, mr::TriangleMeshDelegate&, mr::TriangleMeshSdk**) */

int mr::TriangleMeshFactory::createTriangleMesh
              (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
              undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
              undefined8 param_8,long param_9,HandleManager *param_10,undefined8 param_11,
              undefined8 *param_12,undefined8 *param_13,undefined8 param_14,ulong param_15,
              ulong param_16)

{
  long lVar1;
  int iVar2;
  TriangleMeshSdk *pTVar3;
  undefined1 extraout_q0 [16];
  undefined4 local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_5c = 0;
  iVar2 = (**(code **)*param_12)(param_12,param_9,&local_5c);
  if (-1 < iVar2) {
    pTVar3 = TriangleMeshSdk::create
                       (extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,
                        param_8,local_5c,param_9,param_10,param_11,(ulong)param_12,param_14,param_15
                        ,param_16);
    *param_13 = pTVar3;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004666c8  mr::TriangleMeshFactory::createTriangleMeshImmutable  size=188

/* mr::TriangleMeshFactory::createTriangleMeshImmutable(MrTriangleMeshImmutableCreateInfo const*,
   mr::HandleManager&, mr::MrSessionInterface*, mr::TriangleMeshDelegate&, mr::TriangleMeshSdk**) */

int mr::TriangleMeshFactory::createTriangleMeshImmutable
              (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
              undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
              undefined8 param_8,long param_9,HandleManager *param_10,long *param_11,long *param_12,
              undefined8 *param_13,undefined8 param_14,ulong param_15,ulong param_16)

{
  long lVar1;
  int iVar2;
  TriangleMeshSdk *pTVar3;
  undefined1 extraout_q0 [16];
  byte local_60 [4];
  undefined4 local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_5c = 0;
  local_60[0] = 0;
  iVar2 = (**(code **)(*param_12 + 8))(param_12,param_9,&local_5c,local_60);
  if (-1 < iVar2) {
    pTVar3 = TriangleMeshSdk::create
                       (extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,
                        param_8,local_5c,param_9,(ulong)local_60[0],param_10,param_11,
                        (ulong)param_12,param_15,param_16);
    *param_13 = pTVar3;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00466784  mr::TriangleMeshFactory::destroyTriangleMesh  size=68

/* mr::TriangleMeshFactory::destroyTriangleMesh(MrTriangleMesh_T*, mr::HandleManager&) */

TriangleMeshSdk *
mr::TriangleMeshFactory::destroyTriangleMesh
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,ulong param_9,HandleManager *param_10,undefined8 param_11,
          undefined8 param_12,char *param_13,undefined8 ***param_14,ulong param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  uint uVar2;
  ulong uVar3;
  TriangleMeshSdk *this;
  undefined8 extraout_x1;
  char *pcVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = param_2_00._8_8_;
  uVar5 = param_2_00._0_8_;
  uVar3 = handleDataTypeForInterface<mr::TriangleMeshSdk>();
  pcVar4 = (char *)(uVar3 & 0xffffffff);
  this = (TriangleMeshSdk *)
         HandleManager::internalInterfaceForHandle
                   (extraout_q0,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                    param_9,(long)pcVar4,param_12,param_13,param_14,param_15,param_16);
  if (this != (TriangleMeshSdk *)0x0) {
    auVar1._8_8_ = uVar6;
    auVar1._0_8_ = uVar5;
    uVar2 = TriangleMeshSdk::destroyAndDeallocate
                      (extraout_q0_00,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       extraout_x1,pcVar4,param_12,param_13,param_14,param_15,param_16);
    this = (TriangleMeshSdk *)(ulong)(~uVar2 >> 0x1f);
  }
  return this;
}


// ==== 0046516c  mr::TriangleMeshGeometryInstance::TriangleMeshGeometryInstance  size=276

/* mr::TriangleMeshGeometryInstance& std::__ndk1::list<mr::TriangleMeshGeometryInstance,
   std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>
   >::emplace_back<mr::HandleManagedObjectCreateInfo, int&, mr::MrCompositionLayerMrService*,
   mr::TriangleMeshSdk*&, MrMatrix4f const&, decltype(nullptr)>(mr::HandleManagedObjectCreateInfo&&,
   int&, mr::MrCompositionLayerMrService*&&, mr::TriangleMeshSdk*&, MrMatrix4f const&,
   decltype(nullptr)&&) */

TriangleMeshGeometryInstance * __thiscall
mr::TriangleMeshGeometryInstance::TriangleMeshGeometryInstance
          (TriangleMeshGeometryInstance *this,undefined1 param_1_00 [16],long *param_2_00,
          undefined8 *param_3_00,undefined1 (*param_4_00) [16],ulong param_5_00,ulong param_6_00,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 *param_10,
          undefined4 *param_11,long *param_12,long *param_13,undefined1 (*param_14) [16],
          ulong param_15,ulong param_16)

{
  onDestroyedByManager *poVar1;
  ~TriangleMeshGeometryInstance *p_Var2;
  undefined4 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  TriangleMeshGeometryInstance_vftable *pTVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined1 (*pauVar11) [16];
  long lVar12;
  TriangleMeshGeometryInstance_vftable *pTVar13;
  onDestroyedByManager **this_00;
  deleting_destructor *pdVar14;
  long lVar15;
  undefined8 in_d0;
  onDestroyedByManager *poVar16;
  undefined8 in_register_00005008;
  ~TriangleMeshGeometryInstance *p_Var17;
  undefined8 in_d1;
  deleting_destructor *pdVar18;
  onDestroyedByManager *poVar19;
  undefined8 in_d2;
  ~TriangleMeshGeometryInstance *p_Var20;
  deleting_destructor *pdVar21;
  undefined8 in_d3;
  onDestroyedByManager *poVar22;
  ~TriangleMeshGeometryInstance *p_Var23;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  lVar4 = tpidr_el0;
  lVar12 = *(long *)(lVar4 + 0x28);
  auVar5._8_8_ = in_register_00005008;
  auVar5._0_8_ = in_d0;
  plVar9 = param_2_00;
  puVar10 = param_3_00;
  pauVar11 = param_4_00;
  pTVar8 = (TriangleMeshGeometryInstance_vftable *)
           operator_new(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x88,param_1_00._0_8_,
                        param_1_00._8_8_,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00);
  pTVar8->~TriangleMeshGeometryInstance = (~TriangleMeshGeometryInstance *)0x0;
  p_Var17 = *(~TriangleMeshGeometryInstance **)(*param_4_00 + 8);
  poVar16 = *(onDestroyedByManager **)*param_4_00;
  auVar5 = *param_4_00;
  poVar19 = *(onDestroyedByManager **)(param_4_00[1] + 8);
  pdVar18 = *(deleting_destructor **)param_4_00[1];
  auVar6 = param_4_00[1];
  pdVar21 = *(deleting_destructor **)(param_4_00[2] + 8);
  p_Var20 = *(~TriangleMeshGeometryInstance **)param_4_00[2];
  auVar7 = param_4_00[2];
  p_Var23 = *(~TriangleMeshGeometryInstance **)(param_4_00[3] + 8);
  poVar22 = *(onDestroyedByManager **)param_4_00[3];
  uVar3 = *(undefined4 *)param_1_00._8_8_;
  lVar15 = *param_2_00;
  pdVar14 = (deleting_destructor *)*param_3_00;
  poVar1 = (onDestroyedByManager *)(PTR_vtable_005236c8 + 0x10);
  this_00 = &pTVar8->onDestroyedByManager;
  *this_00 = poVar1;
                    /* try { // try from 004651f0 to 004651ff has its CatchHandler @ 00465280 */
  HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::
  HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>
            (auVar5,auVar6,auVar7,poVar22,in_d4,in_d5,in_d6,in_d7,
             (HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance> *)this_00,
             (undefined8 *)param_1_00._0_8_,(char *)this_00,plVar9,puVar10,(ulong)pauVar11,
             param_5_00,param_6_00);
  p_Var2 = (~TriangleMeshGeometryInstance *)0x0;
  if (lVar15 != 0) {
    p_Var2 = (~TriangleMeshGeometryInstance *)(lVar15 + 0x18);
  }
  *(undefined4 *)&pTVar8[1].onDestroyedByManager = uVar3;
  pTVar8[5].deleting_destructor = (deleting_destructor *)0x0;
  pTVar8->deleting_destructor = (deleting_destructor *)this;
  pTVar8->onDestroyedByManager = poVar1;
  pTVar8[2].~TriangleMeshGeometryInstance = p_Var2;
  pTVar8[2].deleting_destructor = pdVar14;
  pTVar8[4].deleting_destructor = pdVar21;
  pTVar8[4].~TriangleMeshGeometryInstance = p_Var20;
  pTVar8[5].~TriangleMeshGeometryInstance = p_Var23;
  pTVar8[4].onDestroyedByManager = poVar22;
  pTVar8[3].~TriangleMeshGeometryInstance = p_Var17;
  pTVar8[2].onDestroyedByManager = poVar16;
  pTVar8[3].onDestroyedByManager = poVar19;
  pTVar8[3].deleting_destructor = pdVar18;
  pTVar13 = this->vftablePtr;
  pTVar8->~TriangleMeshGeometryInstance = (~TriangleMeshGeometryInstance *)pTVar13;
  pTVar13->deleting_destructor = (deleting_destructor *)pTVar8;
  lVar15 = (this->data).offset_0x8;
  this->vftablePtr = pTVar8;
  (this->data).offset_0x8 = lVar15 + 1;
  if (*(long *)(lVar4 + 0x28) == lVar12) {
    return (TriangleMeshGeometryInstance *)this_00;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00466364  mr::TriangleMeshGeometryInstance::deleting_destructor  size=36

/* mr::TriangleMeshGeometryInstance::~TriangleMeshGeometryInstance() */

void __thiscall
mr::TriangleMeshGeometryInstance::deleting_destructor
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          TriangleMeshGeometryInstance *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  ~TriangleMeshGeometryInstance
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance> *)this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  operator_delete(this);
  return;
}


// ==== 00466388  mr::TriangleMeshGeometryInstance::onDestroyedByManager  size=4

/* mr::TriangleMeshGeometryInstance::onDestroyedByManager(unsigned long) */

void __thiscall
mr::TriangleMeshGeometryInstance::onDestroyedByManager(TriangleMeshGeometryInstance *this)

{
  return;
}


// ==== 0046630c  mr::TriangleMeshGeometryInstance::~TriangleMeshGeometryInstance  size=68

/* mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::~HandleManagedObjectAutomatic()
    */

void __thiscall
mr::TriangleMeshGeometryInstance::~TriangleMeshGeometryInstance
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance> *this,undefined8 param_10,
          char *param_11,undefined8 param_12,char *param_13,undefined8 ***param_14,ulong param_15,
          undefined8 param_16)

{
  undefined8 extraout_x1;
  
  *(undefined **)this = PTR_vtable_005236d8 + 0x10;
  if (*(long *)(this + 8) != 0) {
                    /* try { // try from 00466338 to 0046633f has its CatchHandler @ 00466350 */
    param_1 = HandleManagedObject::destroyHandle
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (HandleManagedObject *)this,param_10,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    param_10 = extraout_x1;
  }
  HandleManagedObject::~HandleManagedObject
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObject *)this,param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  return;
}


// ==== 00466dfc  mr::TriangleMeshSdk::TriangleMeshSdk  size=288

/* mr::TriangleMeshSdk::TriangleMeshSdk(int, MrTriangleMeshCreateInfo const*, mr::HandleManager&,
   mr::MrSessionInterface*, mr::TriangleMeshDelegate&) */

void __thiscall
mr::TriangleMeshSdk::TriangleMeshSdk
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,TriangleMeshSdk *this,undefined4 param_10,long param_11,
          HandleManager *param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  long lVar6;
  HandleManager *pHVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar15 = param_3_00._8_8_;
  uVar14 = param_3_00._0_8_;
  uVar13 = param_2_00._8_8_;
  uVar12 = param_2_00._0_8_;
  lVar6 = param_11;
  pHVar7 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  puVar5 = PTR_vtable_00523708;
  *(undefined4 *)(this + 0x20) = param_10;
  *(undefined8 *)(this + 0x28) = param_13;
  *(ulong *)(this + 0x30) = param_14;
  this[0x24] = (TriangleMeshSdk)0x1;
  *(undefined **)this = puVar5 + 0x10;
  *(undefined **)(this + 0x18) = puVar5 + 0xb0;
  this[0x38] = *(TriangleMeshSdk *)(param_11 + 0x18);
  uVar1 = *(undefined4 *)(param_11 + 0x1c);
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x3c) = uVar1;
  *(undefined8 *)(this + 0x80) = 0;
                    /* try { // try from 00466e88 to 00466f07 has its CatchHandler @ 00466f1c */
  auVar2 = FUN_003b9584(ZEXT816(0),uVar12,uVar14,param_4_00,param_5_00,param_6,param_7,param_8,
                        (long *)(this + 0x58),(ulong)(uint)(*(int *)(param_11 + 0x10) * 3),lVar6,
                        pHVar7,uVar8,uVar9,param_15,param_16);
  uVar10 = (ulong)(*(int *)(param_11 + 0x14) * (uint)*(byte *)(param_11 + 0x18) * 3);
  uVar11 = *(long *)(this + 0x78) - *(long *)(this + 0x70);
  if (uVar11 < uVar10) {
    FUN_002dba00(auVar2,uVar12,uVar14,param_4_00,param_5_00,param_6,param_7,param_8,
                 (long *)(this + 0x70),uVar10 - uVar11,lVar6,pHVar7,uVar8,uVar9,param_15,param_16);
  }
  else if (uVar10 < uVar11) {
    *(ulong *)(this + 0x78) = *(long *)(this + 0x70) + uVar10;
  }
  if (*(long **)(this + 0x28) == (long *)0x0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (**(code **)(**(long **)(this + 0x28) + 0x10))();
  }
  uVar11 = handleDataTypeForInterface<mr::TriangleMeshSdk>();
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  auVar3._8_8_ = uVar13;
  auVar3._0_8_ = uVar12;
  auVar4._8_8_ = uVar15;
  auVar4._0_8_ = uVar14;
  HandleManagedObject::registerHandle
            (auVar2,auVar3,auVar4,param_4_00,param_5_00,param_6,param_7,param_8,(ulong)this,param_12
             ,(char *)this,uVar11 & 0xffffffff,uVar10,uVar9,param_15,param_16);
  return;
}


// ==== 00466f54  mr::TriangleMeshSdk::TriangleMeshSdk  size=180

/* mr::TriangleMeshSdk::TriangleMeshSdk(mr::TriangleMeshSdk::ImmutableTag const&, int,
   mr::HandleManager&, mr::MrSessionInterface*, mr::TriangleMeshDelegate&) */

void __thiscall
mr::TriangleMeshSdk::TriangleMeshSdk
          (undefined1 param_1 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,TriangleMeshSdk *this,undefined8 param_10,undefined4 param_11,
          HandleManager *param_12,long *param_13,ulong param_14,ulong param_15,ulong param_16)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  
  uVar4 = param_14;
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  puVar2 = PTR_vtable_00523708;
  *(undefined4 *)(this + 0x20) = param_11;
  this[0x24] = (TriangleMeshSdk)0x0;
  *(long **)(this + 0x28) = param_13;
  *(ulong *)(this + 0x30) = param_14;
  this[0x38] = (TriangleMeshSdk)0x0;
  *(undefined8 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined8 *)(this + 0x4c) = 0;
  *(undefined8 *)(this + 100) = 0;
  *(undefined8 *)(this + 0x5c) = 0;
  *(undefined8 *)(this + 0x74) = 0;
  *(undefined8 *)(this + 0x6c) = 0;
  *(undefined **)this = puVar2 + 0x10;
  *(undefined **)(this + 0x18) = puVar2 + 0xb0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  if (param_13 != (long *)0x0) {
                    /* try { // try from 00466fcc to 00466ff3 has its CatchHandler @ 00467008 */
    param_13 = (long *)(**(code **)(*param_13 + 0x10))(param_13);
  }
  uVar3 = handleDataTypeForInterface<mr::TriangleMeshSdk>();
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  HandleManagedObject::registerHandle
            (auVar1,param_2_00,param_3_00,param_4_00,param_5_00,param_6,param_7,param_8,(ulong)this,
             param_12,(char *)this,uVar3 & 0xffffffff,(ulong)param_13,uVar4,param_15,param_16);
  return;
}


// ==== 0046748c  mr::TriangleMeshSdk::buffersUpdated  size=68

/* mr::TriangleMeshSdk::buffersUpdated(unsigned int, unsigned int) */

undefined8 __thiscall
mr::TriangleMeshSdk::buffersUpdated(TriangleMeshSdk *this,undefined4 param_1,undefined4 param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  if ((this->data).offset_0x4 == (TriangleMeshSdk)0x1) {
    lVar4 = (this->data).offset_0x30;
    lVar3 = (this->data).offset_0x28;
    *(undefined4 *)&(this->data).offset_0x20 = param_1;
    *(undefined4 *)((long)&(this->data).offset_0x20 + 4) = param_2;
    plVar1 = (long *)(this->data).offset_0x10;
    (this->data).offset_0x30 = lVar4 + 1;
    (this->data).offset_0x28 = lVar3 + 1;
                    /* WARNING: Could not recover jumptable at 0x004674c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*plVar1 + 0x18))(plVar1,this);
    return uVar2;
  }
  return 0xfffffffd;
}


// ==== 004674d0  mr::TriangleMeshSdk::buffersUpdated  size=68

/* non-virtual thunk to mr::TriangleMeshSdk::buffersUpdated(unsigned int, unsigned int) */

undefined8 __thiscall
mr::TriangleMeshSdk::buffersUpdated(TriangleMeshSdk *this,undefined4 param_1,undefined4 param_2)

{
  TriangleMeshSdk_vftable_for_TriangleMesh *pTVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(char *)((long)&(this->data).offset_0x0 + 4) == '\x01') {
    lVar4 = *(long *)&(this->data).offset_0x18;
    uVar3 = (this->data).offset_0x10;
    pTVar1 = this->vftablePtr;
    *(undefined4 *)&(this->data).offset_0x8 = param_1;
    *(undefined4 *)((long)&(this->data).offset_0x8 + 4) = param_2;
    *(long *)&(this->data).offset_0x18 = lVar4 + 1;
    (this->data).offset_0x10 = uVar3 + 1;
                    /* WARNING: Could not recover jumptable at 0x00467508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(pTVar1->~TriangleMeshSdk + 0x18))(pTVar1,&this[-1].data.offset_0x50);
    return uVar2;
  }
  return 0xfffffffd;
}


// ==== 00467040  mr::TriangleMeshSdk::create  size=100

/* mr::TriangleMeshSdk::create(int, MrTriangleMeshCreateInfo const*, mr::HandleManager&,
   mr::MrSessionInterface*, mr::TriangleMeshDelegate&) */

TriangleMeshSdk *
mr::TriangleMeshSdk::create
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined4 param_9,long param_10,HandleManager *param_11,
          undefined8 param_12,ulong param_13,undefined8 param_14,ulong param_15,ulong param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  TriangleMeshSdk *this;
  undefined1 extraout_q0 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar6 = param_3_00._8_8_;
  uVar5 = param_3_00._0_8_;
  uVar4 = param_2_00._8_8_;
  uVar3 = param_2_00._0_8_;
  this = (TriangleMeshSdk *)
         operator_new(param_1_00,uVar3,uVar5,param_4_00,param_5_00,param_6,param_7,param_8,0x88,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar1._8_8_ = uVar4;
  auVar1._0_8_ = uVar3;
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
                    /* try { // try from 00467074 to 0046708b has its CatchHandler @ 004670a4 */
  TriangleMeshSdk(extraout_q0,auVar1,auVar2,param_4_00,param_5_00,param_6,param_7,param_8,this,
                  param_9,param_10,param_11,param_12,param_13,param_15,param_16);
  return this;
}


// ==== 004670b8  mr::TriangleMeshSdk::create  size=332

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::TriangleMeshSdk::create(int, MrTriangleMeshImmutableCreateInfo const*, bool,
   mr::HandleManager&, mr::MrSessionInterface*, mr::TriangleMeshDelegate&) */

TriangleMeshSdk *
mr::TriangleMeshSdk::create
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7,
          undefined8 param_8,undefined4 param_9,long param_10,ulong param_11,HandleManager *param_12
          ,long *param_13,ulong param_14,ulong param_15,ulong param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  TriangleMeshSdk *this;
  void *pvVar9;
  undefined8 extraout_x1;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined1 local_68;
  undefined1 auStack_67 [15];
  long local_58;
  
  uVar13 = param_3._8_8_;
  uVar12 = param_3._0_8_;
  uVar11 = param_2_00._8_8_;
  uVar10 = param_2_00._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((param_11 & 1) == 0) {
    this = (TriangleMeshSdk *)
           operator_new(param_1_00,uVar10,uVar12,param_4_00,param_5_00,param_6_00,param_7,param_8,
                        0x88,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    auVar2._8_8_ = extraout_var_00;
    auVar2._0_8_ = extraout_d0_00;
    auVar4._8_8_ = uVar11;
    auVar4._0_8_ = uVar10;
    auVar6._8_8_ = uVar13;
    auVar6._0_8_ = uVar12;
                    /* try { // try from 004671bc to 004671cf has its CatchHandler @ 00467204 */
    TriangleMeshSdk(auVar2,auVar4,auVar6,param_4_00,param_5_00,param_6_00,param_7,param_8,this,
                    extraout_x1,param_9,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    auVar8._8_8_ = _UNK_0023a250;
    auVar8._0_8_ = _DAT_0023a248;
    uStack_78 = _UNK_0023a250;
    local_80 = _DAT_0023a248;
    _local_70 = CONCAT44(*(undefined4 *)(param_10 + 0x20),*(undefined4 *)(param_10 + 0x10));
    _local_68 = CONCAT71((int7)((ulong)_UNK_0023a260 >> 8),*(undefined1 *)(param_10 + 0x30));
    _local_68 = CONCAT44(*(undefined4 *)(param_10 + 0x34),_local_68);
    uVar10 = _DAT_0023a258;
    uVar11 = _UNK_0023a260;
    this = (TriangleMeshSdk *)
           operator_new(auVar8,_DAT_0023a258,uVar12,param_4_00,param_5_00,param_6_00,param_7,param_8
                        ,0x88,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    auVar5._8_8_ = uVar11;
    auVar5._0_8_ = uVar10;
    auVar7._8_8_ = uVar13;
    auVar7._0_8_ = uVar12;
                    /* try { // try from 00467130 to 00467147 has its CatchHandler @ 00467208 */
    TriangleMeshSdk(auVar3,auVar5,auVar7,param_4_00,param_5_00,param_6_00,param_7,param_8,this,
                    param_9,(long)&local_80,param_12,param_13,param_14,param_15,param_16);
    pvVar9 = (void *)(**(code **)(*(long *)this + 0x50))(this);
    memcpy(pvVar9,*(void **)(param_10 + 0x18),(ulong)(uint)(*(int *)(param_10 + 0x10) * 3) << 2);
    pvVar9 = (void *)(**(code **)(*(long *)this + 0x60))(this);
    memcpy(pvVar9,*(void **)(param_10 + 0x28),
           (ulong)(*(int *)(param_10 + 0x20) * (uint)*(byte *)(param_10 + 0x30) * 3));
    (**(code **)(*(long *)this + 0x80))
              (this,*(undefined4 *)(param_10 + 0x10),*(undefined4 *)(param_10 + 0x20));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00467588  mr::TriangleMeshSdk::deallocate  size=12

/* mr::TriangleMeshSdk::deallocate() */

void __thiscall mr::TriangleMeshSdk::deallocate(TriangleMeshSdk *this)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 UNRECOVERED_JUMPTABLE [16];
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  TriangleMeshSdk *in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  
  UNRECOVERED_JUMPTABLE._8_8_ = this->vftablePtr->~TriangleMeshSdk;
  UNRECOVERED_JUMPTABLE._0_8_ = this;
  auVar1._8_8_ = in_x3;
  auVar1._0_8_ = in_x2;
                    /* WARNING: Could not recover jumptable at 0x00467590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE._8_8_)
            (UNRECOVERED_JUMPTABLE,auVar1,in_x4,in_x5,in_x6,in_x7,in_stack_00000000,
             in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
             in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040,
             in_stack_00000048);
  return;
}


// ==== 00467594  mr::TriangleMeshSdk::destroyAndDeallocate  size=116

/* mr::TriangleMeshSdk::destroyAndDeallocate() */

int __thiscall
mr::TriangleMeshSdk::destroyAndDeallocate
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          TriangleMeshSdk *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  
  iVar1 = (**(code **)(**(long **)(this + 0x30) + 0x10))(*(long **)(this + 0x30),this);
  if ((-1 < iVar1) || ((iVar1 + 6U < 6 && ((1 << (ulong)(iVar1 + 6U & 0x1f) & 0x27U) != 0)))) {
    HandleManagedObject::destroyHandle
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (HandleManagedObject *)this,extraout_x1,param_11,param_12,param_13,param_14,param_15,
               param_16);
    (**(code **)(*(long *)this + 8))(this);
  }
  return iVar1;
}


// ==== 004673f4  mr::TriangleMeshSdk::indexBuffer  size=28

/* mr::TriangleMeshSdk::indexBuffer() const */

long __thiscall mr::TriangleMeshSdk::indexBuffer(TriangleMeshSdk *this)

{
  if ((this->data).offset_0x4 == (TriangleMeshSdk)0x1) {
    return (this->data).offset_0x50;
  }
  return 0;
}


// ==== 00467410  mr::TriangleMeshSdk::indexBuffer  size=28

/* non-virtual thunk to mr::TriangleMeshSdk::indexBuffer() const */

void * __thiscall mr::TriangleMeshSdk::indexBuffer(TriangleMeshSdk *this)

{
  if (*(char *)((long)&(this->data).offset_0x0 + 4) == '\x01') {
    return (this->data).offset_0x38;
  }
  return (void *)0x0;
}


// ==== 0046742c  mr::TriangleMeshSdk::indexBuffer  size=32

/* mr::TriangleMeshSdk::indexBuffer() */

undefined8 __thiscall mr::TriangleMeshSdk::indexBuffer(TriangleMeshSdk *this)

{
  undefined8 uVar1;
  
  if ((this->data).offset_0x4 == (TriangleMeshSdk)0x1) {
                    /* WARNING: Could not recover jumptable at 0x00467440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*this->vftablePtr->indexBuffer)(this);
    return uVar1;
  }
  return 0;
}


// ==== 0046744c  mr::TriangleMeshSdk::indexBuffer  size=32

/* non-virtual thunk to mr::TriangleMeshSdk::indexBuffer() */

undefined8 __thiscall mr::TriangleMeshSdk::indexBuffer(TriangleMeshSdk *this)

{
  undefined8 uVar1;
  
  if (*(char *)((long)&(this->data).offset_0x0 + 4) == '\x01') {
                    /* WARNING: Could not recover jumptable at 0x00467460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(this[-1].data.offset_0x50 + 0x68))();
    return uVar1;
  }
  return 0;
}


// ==== 0046747c  mr::TriangleMeshSdk::indexBufferVersion  size=8

/* mr::TriangleMeshSdk::indexBufferVersion() const */

undefined8 __thiscall mr::TriangleMeshSdk::indexBufferVersion(TriangleMeshSdk *this)

{
  return (this->data).offset_0x30;
}


// ==== 00467484  mr::TriangleMeshSdk::indexBufferVersion  size=8

/* non-virtual thunk to mr::TriangleMeshSdk::indexBufferVersion() const */

undefined8 __thiscall mr::TriangleMeshSdk::indexBufferVersion(TriangleMeshSdk *this)

{
  undefined8 uVar1;
  
  uVar1._0_1_ = (this->data).offset_0x18;
  uVar1._1_3_ = *(undefined3 *)&(this->data).field_0x19;
  uVar1._4_4_ = (this->data).offset_0x1c;
  return uVar1;
}


// ==== 0046722c  mr::TriangleMeshSdk::indexElementSize  size=8

/* mr::TriangleMeshSdk::indexElementSize() const */

TriangleMeshSdk __thiscall mr::TriangleMeshSdk::indexElementSize(TriangleMeshSdk *this)

{
  return (this->data).offset_0x18;
}


// ==== 00467234  mr::TriangleMeshSdk::indexElementSize  size=8

/* non-virtual thunk to mr::TriangleMeshSdk::indexElementSize() const */

TriangleMeshSdk __thiscall mr::TriangleMeshSdk::indexElementSize(TriangleMeshSdk *this)

{
  return *(TriangleMeshSdk *)&(this->data).offset_0x0;
}


// ==== 004672b4  mr::TriangleMeshSdk::maxTriangleCount  size=44

/* mr::TriangleMeshSdk::maxTriangleCount() const */

ulong __thiscall mr::TriangleMeshSdk::maxTriangleCount(TriangleMeshSdk *this)

{
  ulong uVar1;
  ulong uVar2;
  
  if ((this->data).offset_0x4 == (TriangleMeshSdk)0x1) {
    uVar2 = (ulong)(byte)(this->data).offset_0x18 * 3;
    uVar1 = 0;
    if (uVar2 != 0) {
      uVar1 = ((this->data).offset_0x58 - (this->data).offset_0x50) / uVar2;
    }
    return uVar1;
  }
  return 0;
}


// ==== 004672e0  mr::TriangleMeshSdk::maxTriangleCount  size=44

/* non-virtual thunk to mr::TriangleMeshSdk::maxTriangleCount() const */

ulong __thiscall mr::TriangleMeshSdk::maxTriangleCount(TriangleMeshSdk *this)

{
  ulong uVar1;
  ulong uVar2;
  
  if (*(char *)((long)&(this->data).offset_0x0 + 4) == '\x01') {
    uVar2 = (ulong)*(byte *)&(this->data).offset_0x0 * 3;
    uVar1 = 0;
    if (uVar2 != 0) {
      uVar1 = (ulong)((long)(this->data).offset_0x40 - (long)(this->data).offset_0x38) / uVar2;
    }
    return uVar1;
  }
  return 0;
}


// ==== 0046724c  mr::TriangleMeshSdk::maxVertexCount  size=52

/* mr::TriangleMeshSdk::maxVertexCount() const */

ulong __thiscall mr::TriangleMeshSdk::maxVertexCount(TriangleMeshSdk *this)

{
  if ((this->data).offset_0x4 == (TriangleMeshSdk)0x1) {
    return (ulong)((long)(this->data).offset_0x40 - (long)(this->data).offset_0x38 >> 2) / 3;
  }
  return 0;
}


// ==== 00467280  mr::TriangleMeshSdk::maxVertexCount  size=52

/* non-virtual thunk to mr::TriangleMeshSdk::maxVertexCount() const */

ulong __thiscall mr::TriangleMeshSdk::maxVertexCount(TriangleMeshSdk *this)

{
  if (*(char *)((long)&(this->data).offset_0x0 + 4) == '\x01') {
    return (ulong)((long)((this->data).offset_0x28 - (this->data).offset_0x20) >> 2) / 3;
  }
  return 0;
}


// ==== 0046757c  mr::TriangleMeshSdk::onDestroyedByManager  size=12

/* mr::TriangleMeshSdk::onDestroyedByManager(unsigned long) */

void __thiscall mr::TriangleMeshSdk::onDestroyedByManager(TriangleMeshSdk *this)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 UNRECOVERED_JUMPTABLE [16];
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  TriangleMeshSdk *in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  
  UNRECOVERED_JUMPTABLE._8_8_ = this->vftablePtr->~TriangleMeshSdk;
  UNRECOVERED_JUMPTABLE._0_8_ = this;
  auVar1._8_8_ = in_x3;
  auVar1._0_8_ = in_x2;
                    /* WARNING: Could not recover jumptable at 0x00467584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE._8_8_)
            (UNRECOVERED_JUMPTABLE,auVar1,in_x4,in_x5,in_x6,in_x7,in_stack_00000000,
             in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
             in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040,
             in_stack_00000048);
  return;
}


// ==== 0046721c  mr::TriangleMeshSdk::parentSession  size=8

/* mr::TriangleMeshSdk::parentSession() const */

long * __thiscall mr::TriangleMeshSdk::parentSession(TriangleMeshSdk *this)

{
  return (this->data).offset_0x8;
}


// ==== 00467224  mr::TriangleMeshSdk::parentSession  size=8

/* non-virtual thunk to mr::TriangleMeshSdk::parentSession() const */

undefined8 __thiscall mr::TriangleMeshSdk::parentSession(TriangleMeshSdk *this)

{
  return (this->data).offset_0x8;
}


// ==== 00467344  mr::TriangleMeshSdk::triangleCount  size=28

/* mr::TriangleMeshSdk::triangleCount() const */

undefined4 __thiscall mr::TriangleMeshSdk::triangleCount(TriangleMeshSdk *this)

{
  if ((this->data).offset_0x4 == (TriangleMeshSdk)0x1) {
    return *(undefined4 *)((long)&(this->data).offset_0x20 + 4);
  }
  return 0;
}


// ==== 00467360  mr::TriangleMeshSdk::triangleCount  size=28

/* non-virtual thunk to mr::TriangleMeshSdk::triangleCount() const */

undefined4 __thiscall mr::TriangleMeshSdk::triangleCount(TriangleMeshSdk *this)

{
  if (*(char *)((long)&(this->data).offset_0x0 + 4) == '\x01') {
    return *(undefined4 *)((long)&(this->data).offset_0x8 + 4);
  }
  return 0;
}


// ==== 0046737c  mr::TriangleMeshSdk::vertexBuffer  size=28

/* mr::TriangleMeshSdk::vertexBuffer() const */

void * __thiscall mr::TriangleMeshSdk::vertexBuffer(TriangleMeshSdk *this)

{
  if ((this->data).offset_0x4 == (TriangleMeshSdk)0x1) {
    return (this->data).offset_0x38;
  }
  return (void *)0x0;
}


// ==== 00467398  mr::TriangleMeshSdk::vertexBuffer  size=28

/* non-virtual thunk to mr::TriangleMeshSdk::vertexBuffer() const */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBuffer(TriangleMeshSdk *this)

{
  if (*(char *)((long)&(this->data).offset_0x0 + 4) == '\x01') {
    return (this->data).offset_0x20;
  }
  return 0;
}


// ==== 004673b4  mr::TriangleMeshSdk::vertexBuffer  size=32

/* mr::TriangleMeshSdk::vertexBuffer() */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBuffer(TriangleMeshSdk *this)

{
  undefined8 uVar1;
  
  if ((this->data).offset_0x4 == (TriangleMeshSdk)0x1) {
                    /* WARNING: Could not recover jumptable at 0x004673c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*this->vftablePtr->vertexBuffer)(this);
    return uVar1;
  }
  return 0;
}


// ==== 004673d4  mr::TriangleMeshSdk::vertexBuffer  size=32

/* non-virtual thunk to mr::TriangleMeshSdk::vertexBuffer() */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBuffer(TriangleMeshSdk *this)

{
  undefined8 uVar1;
  
  if (*(char *)((long)&(this->data).offset_0x0 + 4) == '\x01') {
                    /* WARNING: Could not recover jumptable at 0x004673e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(this[-1].data.offset_0x50 + 0x58))();
    return uVar1;
  }
  return 0;
}


// ==== 00467514  mr::TriangleMeshSdk::vertexBufferUpdated  size=52

/* mr::TriangleMeshSdk::vertexBufferUpdated() */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBufferUpdated(TriangleMeshSdk *this)

{
  undefined8 uVar1;
  
  if ((this->data).offset_0x4 == (TriangleMeshSdk)0x1) {
    (this->data).offset_0x28 = (this->data).offset_0x28 + 1;
                    /* WARNING: Could not recover jumptable at 0x0046753c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)(this->data).offset_0x10 + 0x20))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00467548  mr::TriangleMeshSdk::vertexBufferUpdated  size=52

/* non-virtual thunk to mr::TriangleMeshSdk::vertexBufferUpdated() */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBufferUpdated(TriangleMeshSdk *this)

{
  TriangleMeshSdk_vftable_for_TriangleMesh *pTVar1;
  undefined8 uVar2;
  
  if (*(char *)((long)&(this->data).offset_0x0 + 4) == '\x01') {
    pTVar1 = this->vftablePtr;
    (this->data).offset_0x10 = (this->data).offset_0x10 + 1;
                    /* WARNING: Could not recover jumptable at 0x00467570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(pTVar1->~TriangleMeshSdk + 0x20))();
    return uVar2;
  }
  return 0xfffffffd;
}


// ==== 0046746c  mr::TriangleMeshSdk::vertexBufferVersion  size=8

/* mr::TriangleMeshSdk::vertexBufferVersion() const */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBufferVersion(TriangleMeshSdk *this)

{
  return (this->data).offset_0x28;
}


// ==== 00467474  mr::TriangleMeshSdk::vertexBufferVersion  size=8

/* non-virtual thunk to mr::TriangleMeshSdk::vertexBufferVersion() const */

ulong __thiscall mr::TriangleMeshSdk::vertexBufferVersion(TriangleMeshSdk *this)

{
  return (this->data).offset_0x10;
}


// ==== 0046730c  mr::TriangleMeshSdk::vertexCount  size=28

/* mr::TriangleMeshSdk::vertexCount() const */

undefined4 __thiscall mr::TriangleMeshSdk::vertexCount(TriangleMeshSdk *this)

{
  if ((this->data).offset_0x4 == (TriangleMeshSdk)0x1) {
    return *(undefined4 *)&(this->data).offset_0x20;
  }
  return 0;
}


// ==== 00467328  mr::TriangleMeshSdk::vertexCount  size=28

/* non-virtual thunk to mr::TriangleMeshSdk::vertexCount() const */

undefined4 __thiscall mr::TriangleMeshSdk::vertexCount(TriangleMeshSdk *this)

{
  if (*(char *)((long)&(this->data).offset_0x0 + 4) == '\x01') {
    return *(undefined4 *)&(this->data).offset_0x8;
  }
  return 0;
}


// ==== 0046723c  mr::TriangleMeshSdk::windingOrder  size=8

/* mr::TriangleMeshSdk::windingOrder() const */

undefined4 __thiscall mr::TriangleMeshSdk::windingOrder(TriangleMeshSdk *this)

{
  return (this->data).offset_0x1c;
}


// ==== 00467244  mr::TriangleMeshSdk::windingOrder  size=8

/* non-virtual thunk to mr::TriangleMeshSdk::windingOrder() const */

undefined4 __thiscall mr::TriangleMeshSdk::windingOrder(TriangleMeshSdk *this)

{
  return *(undefined4 *)&(this->data).offset_0x4;
}


// ==== 00467608  mr::TriangleMeshSdk::~TriangleMeshSdk  size=88

/* mr::TriangleMeshSdk::~TriangleMeshSdk() */

void __thiscall
mr::TriangleMeshSdk::~TriangleMeshSdk
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          TriangleMeshSdk *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  pvVar2 = *(void **)(this + 0x70);
  puVar1 = PTR_vtable_00523708 + 0xb0;
  *(undefined **)this = PTR_vtable_00523708 + 0x10;
  *(undefined **)(this + 0x18) = puVar1;
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x78) = pvVar2;
    operator_delete(pvVar2);
    param_10 = extraout_x1;
    param_1 = extraout_q0;
  }
  pvVar2 = *(void **)(this + 0x58);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x60) = pvVar2;
    operator_delete(pvVar2);
    param_10 = extraout_x1_00;
    param_1 = extraout_q0_00;
  }
  HandleManagedObject::~HandleManagedObject
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObject *)this,param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  return;
}


// ==== 00467660  mr::TriangleMeshSdk::~TriangleMeshSdk  size=96

/* mr::TriangleMeshSdk::~TriangleMeshSdk() */

void __thiscall
mr::TriangleMeshSdk::~TriangleMeshSdk
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          TriangleMeshSdk *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  pvVar2 = *(void **)(this + 0x70);
  puVar1 = PTR_vtable_00523708 + 0xb0;
  *(undefined **)this = PTR_vtable_00523708 + 0x10;
  *(undefined **)(this + 0x18) = puVar1;
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x78) = pvVar2;
    operator_delete(pvVar2);
    param_10 = extraout_x1;
    param_1 = extraout_q0;
  }
  pvVar2 = *(void **)(this + 0x58);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x60) = pvVar2;
    operator_delete(pvVar2);
    param_10 = extraout_x1_00;
    param_1 = extraout_q0_00;
  }
  HandleManagedObject::~HandleManagedObject
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObject *)this,param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  operator_delete(this);
  return;
}


// ==== 004676c0  mr::TriangleMeshSdk::~TriangleMeshSdk  size=92

/* non-virtual thunk to mr::TriangleMeshSdk::~TriangleMeshSdk() */

void __thiscall
mr::TriangleMeshSdk::~TriangleMeshSdk
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          TriangleMeshSdk *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  puVar1 = PTR_vtable_00523708;
  *(undefined **)(this + -0x18) = PTR_vtable_00523708 + 0x10;
  pvVar2 = *(void **)(this + 0x58);
  *(undefined **)this = puVar1 + 0xb0;
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x60) = pvVar2;
    operator_delete(pvVar2);
    param_10 = extraout_x1;
    param_1 = extraout_q0;
  }
  pvVar2 = *(void **)(this + 0x40);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x48) = pvVar2;
    operator_delete(pvVar2);
    param_10 = extraout_x1_00;
    param_1 = extraout_q0_00;
  }
  HandleManagedObject::~HandleManagedObject
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObject *)(this + -0x18),param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0046771c  mr::TriangleMeshSdk::~TriangleMeshSdk  size=100

/* non-virtual thunk to mr::TriangleMeshSdk::~TriangleMeshSdk() */

void __thiscall
mr::TriangleMeshSdk::~TriangleMeshSdk
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          TriangleMeshSdk *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  HandleManagedObject *this_00;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  puVar1 = PTR_vtable_00523708;
  this_00 = (HandleManagedObject *)(this + -0x18);
  *(undefined **)this_00 = PTR_vtable_00523708 + 0x10;
  pvVar2 = *(void **)(this + 0x58);
  *(undefined **)this = puVar1 + 0xb0;
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x60) = pvVar2;
    operator_delete(pvVar2);
    param_10 = extraout_x1;
    param_1 = extraout_q0;
  }
  pvVar2 = *(void **)(this + 0x40);
  if (pvVar2 != (void *)0x0) {
    *(void **)(this + 0x48) = pvVar2;
    operator_delete(pvVar2);
    param_10 = extraout_x1_00;
    param_1 = extraout_q0_00;
  }
  HandleManagedObject::~HandleManagedObject
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  operator_delete(this_00);
  return;
}


// ==== 004663fc  mr::TriangleMeshServiceDelegate::TriangleMeshServiceDelegate  size=20

/* mr::TriangleMeshServiceDelegate::TriangleMeshServiceDelegate(mr::GeometryServiceClientInterface&)
    */

void __thiscall
mr::TriangleMeshServiceDelegate::TriangleMeshServiceDelegate
          (TriangleMeshServiceDelegate *this,undefined8 param_1)

{
  this->vftablePtr = (TriangleMeshServiceDelegate_vftable *)(PTR_vtable_005236f8 + 0x10);
  (this->data).offset_0x0 = param_1;
  return;
}


// ==== 00466410  mr::TriangleMeshServiceDelegate::onCreatedTriangleMesh  size=16

/* mr::TriangleMeshServiceDelegate::onCreatedTriangleMesh(MrTriangleMeshCreateInfo const*, int*) */

void __thiscall
mr::TriangleMeshServiceDelegate::onCreatedTriangleMesh(TriangleMeshServiceDelegate *this)

{
                    /* WARNING: Could not recover jumptable at 0x0046641c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)(this->data).offset_0x0)();
  return;
}


// ==== 00466420  mr::TriangleMeshServiceDelegate::onCreatedTriangleMeshImmutable  size=20

/* mr::TriangleMeshServiceDelegate::onCreatedTriangleMeshImmutable(MrTriangleMeshImmutableCreateInfo
   const*, int*, bool*) */

void __thiscall
mr::TriangleMeshServiceDelegate::onCreatedTriangleMeshImmutable
          (TriangleMeshServiceDelegate *this,undefined8 param_1,undefined8 param_3_00,
          undefined1 *param_3)

{
  *param_3 = 0;
                    /* WARNING: Could not recover jumptable at 0x00466430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x0 + 8))();
  return;
}


// ==== 00466434  mr::TriangleMeshServiceDelegate::onDestroyedTriangleMesh  size=148

/* mr::TriangleMeshServiceDelegate::onDestroyedTriangleMesh(mr::TriangleMeshSdk&) */

uint __thiscall
mr::TriangleMeshServiceDelegate::onDestroyedTriangleMesh
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          TriangleMeshServiceDelegate *this,long param_10)

{
  uint uVar1;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  
  uVar1 = (**(code **)(**(long **)(this + 8) + 0x10))
                    (*(long **)(this + 8),*(undefined4 *)(param_10 + 0x20));
  if (((int)uVar1 < 0) && ((uVar1 < 0xfffffffa || ((0x27U >> (ulong)(uVar1 + 6 & 0x1f) & 1) == 0))))
  {
    if ((PTR_channel_005236e8[0x10] & 0xf) != 0) {
      arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
                (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (LogFormatter<long,MrResult> *)PTR_channel_005236e8,1,
                 (long ****)"Failed to destroy a service-side triangle mesh with handle {}: {}",
                 (undefined1 (*) [16])0x41,(long)*(int *)(param_10 + 0x20),uVar1,in_x6,in_x7);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 004664c8  mr::TriangleMeshServiceDelegate::onUpdatedTriangleMeshData  size=176

/* mr::TriangleMeshServiceDelegate::onUpdatedTriangleMeshData(mr::TriangleMeshSdk&) */

void __thiscall
mr::TriangleMeshServiceDelegate::onUpdatedTriangleMeshData
          (TriangleMeshServiceDelegate *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  auVar4 = FUN_00466578(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  lVar2 = (**(code **)(*param_1 + 0x60))(param_1);
  iVar1 = (**(code **)(*param_1 + 0x48))(param_1);
  auVar5 = (**(code **)(*param_1 + 0x20))(param_1);
  iVar1 = iVar1 * (auVar5._0_4_ & 0xff) * 3;
  if ((lVar2 == 0) && (iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00333afc(auVar5._0_8_,auVar5._8_8_,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  plVar3 = (long *)(this->data).offset_0x0;
                    /* WARNING: Could not recover jumptable at 0x00466570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar3 + 0x18))(plVar3,(int)param_1[4],auVar4._0_8_,auVar4._8_8_,iVar1,lVar2);
  return;
}


// ==== 004665cc  mr::TriangleMeshServiceDelegate::onUpdatedTriangleMeshVertices  size=68

/* mr::TriangleMeshServiceDelegate::onUpdatedTriangleMeshVertices(mr::TriangleMeshSdk&) */

void __thiscall
mr::TriangleMeshServiceDelegate::onUpdatedTriangleMeshVertices
          (TriangleMeshServiceDelegate *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  undefined1 auVar2 [16];
  
  auVar2 = FUN_00466578(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  plVar1 = (long *)(this->data).offset_0x0;
                    /* WARNING: Could not recover jumptable at 0x0046660c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x20))(plVar1,(int)param_1[4],auVar2._0_8_,auVar2._8_8_);
  return;
}


// ==== 00466614  mr::TriangleMeshServiceDelegate::~TriangleMeshServiceDelegate  size=4

/* mr::TriangleMeshServiceDelegate::~TriangleMeshServiceDelegate() */

void __thiscall
mr::TriangleMeshServiceDelegate::~TriangleMeshServiceDelegate(TriangleMeshServiceDelegate *this)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 0045e878  mr::getSdkRuntimeHandleManager  size=12

/* mr::getSdkRuntimeHandleManager() */

undefined8 mr::getSdkRuntimeHandleManager(void)

{
  return DAT_0054bc68;
}


// ==== 00481784  mr::handleDataTypeForInterface<mr::MrCompositionLayer>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::MrCompositionLayer>() */

undefined8 mr::handleDataTypeForInterface<mr::MrCompositionLayer>(void)

{
  return 3;
}


// ==== 00481700  mr::handleDataTypeForInterface<mr::MrFeatureInterface>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::MrFeatureInterface>() */

undefined8 mr::handleDataTypeForInterface<mr::MrFeatureInterface>(void)

{
  return 2;
}


// ==== 00481758  mr::handleDataTypeForInterface<mr::MrFreespaceFeature>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::MrFreespaceFeature>() */

undefined8 mr::handleDataTypeForInterface<mr::MrFreespaceFeature>(void)

{
  return 2;
}


// ==== 0048172c  mr::handleDataTypeForInterface<mr::MrPassthroughFeature>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::MrPassthroughFeature>() */

undefined8 mr::handleDataTypeForInterface<mr::MrPassthroughFeature>(void)

{
  return 2;
}


// ==== 004816bc  mr::handleDataTypeForInterface<mr::MrSessionInterface>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::MrSessionInterface>() */

undefined8 mr::handleDataTypeForInterface<mr::MrSessionInterface>(void)

{
  return 1;
}


// ==== 004817b0  mr::handleDataTypeForInterface<mr::PlaneFeature>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::PlaneFeature>() */

undefined8 mr::handleDataTypeForInterface<mr::PlaneFeature>(void)

{
  return 2;
}


// ==== 004817dc  mr::handleDataTypeForInterface<mr::ShaderProgram>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::ShaderProgram>() */

undefined8 mr::handleDataTypeForInterface<mr::ShaderProgram>(void)

{
  return 0xfe;
}


// ==== 00481808  mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>() */

undefined8 mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>(void)

{
  return 5;
}


// ==== 00481834  mr::handleDataTypeForInterface<mr::TriangleMeshSdk>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::TriangleMeshSdk>() */

undefined8 mr::handleDataTypeForInterface<mr::TriangleMeshSdk>(void)

{
  return 4;
}


// ==== 00488efc  mr::isRotationValid<double>  size=36

/* bool mr::isRotationValid<double>(double const*) */

bool mr::isRotationValid<double>(double *param_1)

{
  return DAT_0020f860 <
         param_1[2] * param_1[2] + *param_1 * *param_1 +
         param_1[3] * param_1[3] + param_1[1] * param_1[1];
}


// ==== 00488ed4  mr::isRotationValid<float>  size=40

/* bool mr::isRotationValid<float>(float const*) */

bool mr::isRotationValid<float>(undefined8 *param_1)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  
  fVar4 = (float)param_1[1];
  fVar5 = (float)((ulong)param_1[1] >> 0x20);
  fVar2 = (float)*param_1;
  fVar3 = (float)((ulong)*param_1 >> 0x20);
  fVar2 = fVar2 * fVar2;
  fVar3 = fVar3 * fVar3;
  fVar4 = fVar4 * fVar4;
  fVar5 = fVar5 * fVar5;
  auVar6._4_4_ = fVar3;
  auVar6._0_4_ = fVar2;
  auVar6._8_4_ = fVar4;
  auVar6._12_4_ = fVar5;
  auVar1._4_4_ = fVar3;
  auVar1._0_4_ = fVar2;
  auVar1._8_4_ = fVar4;
  auVar1._12_4_ = fVar5;
  auVar6 = NEON_ext(auVar6,auVar1,8,1);
  return DAT_00233568 < fVar2 + fVar3 + auVar6._0_4_ + auVar6._4_4_;
}


// ==== 00467cac  mr::service_client::serviceClientSupported  size=8

/* mr::service_client::serviceClientSupported() */

undefined8 mr::service_client::serviceClientSupported(void)

{
  return 1;
}


// ==== 00489380  mr::sophusSE3ToMatrix<double>  size=164

/* void mr::sophusSE3ToMatrix<double>(Sophus::SE3<double, 0> const&, double*) */

void mr::sophusSE3ToMatrix<double>(SE3Base<Sophus::SE3<double,0>> *param_1,void *param_2)

{
  long lVar1;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Sophus::SE3Base<Sophus::SE3<double,0>>::matrix((long)&local_140,param_1);
  local_c0 = local_140;
  uStack_b8 = local_120;
  local_a0 = uStack_138;
  uStack_98 = uStack_118;
  local_b0 = local_100;
  uStack_a8 = local_e0;
  local_90 = uStack_f8;
  uStack_88 = uStack_d8;
  local_80 = local_130;
  uStack_78 = local_110;
  local_60 = uStack_128;
  uStack_58 = uStack_108;
  local_70 = local_f0;
  uStack_68 = local_d0;
  local_50 = uStack_e8;
  uStack_48 = uStack_c8;
  memcpy(param_2,&local_c0,0x80);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004894b8  mr::sophusSE3ToMatrix<float>  size=152

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void mr::sophusSE3ToMatrix<float>(Sophus::SE3<float, 0> const&, float*) */

void mr::sophusSE3ToMatrix<float>(float *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  Sophus::SE3Base<Sophus::SE3<float,0>>::matrix3x4(&local_70,param_1);
  uVar10 = uStack_48;
  uVar9 = uStack_4c;
  uVar8 = local_50;
  uVar7 = uStack_54;
  uVar6 = local_58;
  uVar5 = uStack_5c;
  uStack_5c = local_60;
  uVar4 = uStack_64;
  local_50 = uStack_68;
  local_60 = uStack_6c;
  uVar3 = _UNK_0020f568;
  uVar2 = _DAT_0020f560;
  uStack_6c = uStack_64;
  uStack_68 = local_58;
  uStack_64 = uStack_4c;
  local_58 = uStack_54;
  uStack_54 = uStack_48;
  uStack_4c = uVar5;
  uStack_48 = uVar8;
  uStack_38 = _UNK_0020f568;
  local_40 = _DAT_0020f560;
  param_2[1] = CONCAT44(uVar9,uVar6);
  *param_2 = CONCAT44(uVar4,local_70);
  param_2[3] = CONCAT44(uVar10,uVar7);
  param_2[2] = CONCAT44(uStack_5c,local_60);
  param_2[5] = CONCAT44(uStack_44,uVar8);
  param_2[4] = CONCAT44(uVar5,local_50);
  param_2[7] = uVar3;
  param_2[6] = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00489348  mr::sophusSE3ToQuatTrans<double>  size=28

/* void mr::sophusSE3ToQuatTrans<double>(Sophus::SE3<double, 0> const&, double*, double*) */

void mr::sophusSE3ToQuatTrans<double>(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1;
  uVar3 = param_1[3];
  uVar2 = param_1[2];
  param_2[1] = param_1[1];
  *param_2 = uVar1;
  param_2[3] = uVar3;
  param_2[2] = uVar2;
  uVar1 = param_1[4];
  uVar2 = param_1[6];
  param_3[1] = param_1[5];
  *param_3 = uVar1;
  param_3[2] = uVar2;
  return;
}


// ==== 00489364  mr::sophusSE3ToQuatTrans<float>  size=28

/* void mr::sophusSE3ToQuatTrans<float>(Sophus::SE3<float, 0> const&, float*, float*) */

void mr::sophusSE3ToQuatTrans<float>(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_1;
  param_2[1] = param_1[1];
  *param_2 = uVar1;
  uVar2 = *(undefined4 *)(param_1 + 3);
  *param_3 = param_1[2];
  *(undefined4 *)(param_3 + 1) = uVar2;
  return;
}


// ==== 00489330  mr::sophusSE3ToQuaternion<double>  size=12

/* void mr::sophusSE3ToQuaternion<double>(Sophus::SE3<double, 0> const&, double*) */

void mr::sophusSE3ToQuaternion<double>(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1;
  uVar3 = param_1[3];
  uVar2 = param_1[2];
  param_2[1] = param_1[1];
  *param_2 = uVar1;
  param_2[3] = uVar3;
  param_2[2] = uVar2;
  return;
}


// ==== 0048933c  mr::sophusSE3ToQuaternion<float>  size=12

/* void mr::sophusSE3ToQuaternion<float>(Sophus::SE3<float, 0> const&, float*) */

void mr::sophusSE3ToQuaternion<float>(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  param_2[1] = param_1[1];
  *param_2 = uVar1;
  return;
}


// ==== 00489308  mr::sophusSE3ToTranslation<double>  size=20

/* void mr::sophusSE3ToTranslation<double>(Sophus::SE3<double, 0> const&, double*) */

void mr::sophusSE3ToTranslation<double>(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  param_2[1] = *(undefined8 *)(param_1 + 0x28);
  *param_2 = uVar1;
  param_2[2] = uVar2;
  return;
}


// ==== 0048931c  mr::sophusSE3ToTranslation<float>  size=20

/* void mr::sophusSE3ToTranslation<float>(Sophus::SE3<float, 0> const&, float*) */

void mr::sophusSE3ToTranslation<float>(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *param_2 = *(undefined8 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 1) = uVar1;
  return;
}


// ==== 00489550  mr::transformToSophusSE3  size=8

/* mr::transformToSophusSE3(OSSDK::Transform const&) */

void mr::transformToSophusSE3
               (undefined8 *param_1_00,mr *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,char *param_6,undefined8 param_7,ulong param_8,undefined8 param_9)

{
  transformToSophusSE3<float>
            (param_1_00,param_2,(undefined8 *)(param_2 + 0x10),param_4,param_5,param_6,param_7,
             param_8,param_9);
  return;
}


// ==== 00488f20  mr::transformToSophusSE3<double>  size=292

/* Sophus::SE3<double, 0> mr::transformToSophusSE3<double>(double const*, double const*) */

void __thiscall
mr::transformToSophusSE3<double>
          (double *param_1_00,mr *this,double *param_3,undefined8 param_4,undefined8 param_5,
          char *param_6,undefined8 param_7,ulong param_8,undefined8 param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  ulong uVar5;
  long lVar6;
  undefined8 unaff_x29;
  double dVar7;
  undefined8 extraout_d0;
  double dVar8;
  undefined8 extraout_var;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  double dVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 in_stack_ffffffffffffff90;
  undefined8 in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 *in_stack_ffffffffffffffa8;
  uint in_stack_ffffffffffffffb0;
  long ****in_stack_ffffffffffffffb8;
  undefined1 (*in_stack_ffffffffffffffc0) [16];
  undefined8 in_stack_ffffffffffffffd8;
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  dVar10 = *(double *)(this + 8);
  dVar9 = *(double *)this;
  dVar8 = *(double *)(this + 0x18);
  dVar7 = *(double *)(this + 0x10);
  dVar12 = dVar7 * dVar7 + dVar9 * dVar9 + dVar8 * dVar8 + dVar10 * dVar10;
  if (dVar12 <= DAT_0020f860) {
    dVar7 = DAT_0020f860;
    if (((PTR_channel_00523218[0x10] & 0xf) != 0) &&
       (uVar5 = arvr::logging::detail::
                groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::_lambda()_2_>
                          (ZEXT816(0x404e000000000000),dVar9,DAT_0020f860,dVar12,in_d4,in_d5,in_d6,
                           in_d7,(ulong)this,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                          ), -1 < (long)uVar5)) {
      param_6 = "MIXEDREALITY.TransformHelpers";
      param_7 = 0x1d;
      auVar14._8_8_ = "{}: {}transformToSophusSE3 received quaternion of length 0";
      auVar14._0_8_ = 1;
      auVar15._8_8_ = "MIXEDREALITY.TransformHelpers";
      auVar15._0_8_ = 0x3a;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                (PTR_channel_00523218,auVar14,auVar15,0x1d,uVar5,param_9,in_stack_ffffffffffffff90,
                 in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                 in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,lVar6
                 ,unaff_d8,in_stack_ffffffffffffffd8,unaff_x29);
      param_8 = uVar5;
    }
    bVar4 = arvr::logging::mustFixShouldCrash();
    if ((bVar4 & 1) != 0) {
      auVar2._8_8_ = extraout_var;
      auVar2._0_8_ = extraout_d0;
      auVar3._8_8_ = dVar10;
      auVar3._0_8_ = dVar9;
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                (auVar2,auVar3,dVar7,dVar12,in_d4,in_d5,in_d6,in_d7,0,0x218845,(long ****)0x228d0f,
                 (undefined1 (*) [16])0x34,param_6,param_7,param_8,param_9);
    }
    *param_1_00 = 0.0;
    param_1_00[1] = 0.0;
    param_1_00[5] = 0.0;
    param_1_00[6] = 0.0;
    param_1_00[3] = 1.0;
    param_1_00[4] = 0.0;
    param_1_00[2] = 0.0;
  }
  else {
    dVar11 = param_3[1];
    dVar12 = *param_3;
    dVar13 = param_3[2];
    Sophus::SO3Base<Sophus::SO3<double,0>>::normalize
              ((SO3Base<Sophus::SO3<double,0>> *)&stack0xffffffffffffffa0);
    param_1_00[6] = dVar13;
    param_1_00[1] = dVar10;
    *param_1_00 = dVar9;
    param_1_00[3] = dVar8;
    param_1_00[2] = dVar7;
    param_1_00[5] = dVar11;
    param_1_00[4] = dVar12;
  }
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00489118  mr::transformToSophusSE3<float>  size=284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Sophus::SE3<float, 0> mr::transformToSophusSE3<float>(float const*, float const*) */

void __thiscall
mr::transformToSophusSE3<float>
          (undefined8 *param_1_00,mr *this,undefined8 *param_3,undefined8 param_4,undefined8 param_5
          ,char *param_6,undefined8 param_7,ulong param_8,undefined8 param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte bVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined1 (*unaff_x29) [16];
  undefined8 unaff_x30;
  undefined4 uVar8;
  undefined4 extraout_s0;
  undefined4 uVar9;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar10;
  undefined4 extraout_var_01;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  undefined1 auVar16 [16];
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  long ****unaff_d8;
  undefined8 uVar17;
  uint unaff_s9;
  undefined4 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_ffffffffffffffb0;
  undefined8 uVar21;
  undefined8 in_stack_ffffffffffffffb8;
  undefined8 uVar22;
  undefined8 in_stack_ffffffffffffffc0;
  
  lVar1 = tpidr_el0;
  puVar7 = *(undefined8 **)(lVar1 + 0x28);
  uVar22 = *(undefined8 *)(this + 8);
  fVar14 = (float)((ulong)uVar22 >> 0x20);
  uVar21 = *(undefined8 *)this;
  fVar12 = (float)((ulong)uVar21 >> 0x20);
  uVar15 = 0;
  fVar11 = (float)uVar21 * (float)uVar21;
  fVar12 = fVar12 * fVar12;
  fVar13 = (float)uVar22 * (float)uVar22;
  fVar14 = fVar14 * fVar14;
  auVar16._4_4_ = fVar12;
  auVar16._0_4_ = fVar11;
  auVar16._8_4_ = fVar13;
  auVar16._12_4_ = fVar14;
  auVar3._4_4_ = fVar12;
  auVar3._0_4_ = fVar11;
  auVar3._8_4_ = fVar13;
  auVar3._12_4_ = fVar14;
  auVar16 = NEON_ext(auVar16,auVar3,8,1);
  uVar17 = auVar16._0_8_;
  fVar13 = auVar16._0_4_ + auVar16._4_4_;
  fVar14 = fVar11 + fVar12 + fVar13;
  fVar13 = fVar11 + fVar12 + fVar13;
  uVar8 = 0;
  uVar9 = 0;
  if (fVar14 <= DAT_00233568) {
    fVar12 = DAT_00233568;
    if (((PTR_channel_00523218[0x10] & 0xf) != 0) &&
       (uVar6 = arvr::logging::detail::
                groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::_lambda()_2_>
                          (ZEXT816(0x404e000000000000),CONCAT44(fVar13,fVar14),
                           (ulong)(uint)DAT_00233568,uVar17,in_d4,in_d5,in_d6,in_d7,(ulong)this,
                           param_3,param_4,param_5,param_6,param_7,param_8,param_9),
       -1 < (long)uVar6)) {
      param_6 = "MIXEDREALITY.TransformHelpers";
      param_7 = 0x1d;
      auVar19._8_8_ = "{}: {}transformToSophusSE3 received quaternion of length 0";
      auVar19._0_8_ = 1;
      auVar20._8_8_ = "MIXEDREALITY.TransformHelpers";
      auVar20._0_8_ = 0x3a;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                (PTR_channel_00523218,auVar19,auVar20,0x1d,uVar6,param_9,in_stack_ffffffffffffffb0,
                 in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,puVar7,unaff_s9,unaff_d8,
                 unaff_x29,unaff_x30,unaff_x20,unaff_x19,in_stack_00000000);
      param_8 = uVar6;
    }
    bVar5 = arvr::logging::mustFixShouldCrash();
    if ((bVar5 & 1) != 0) {
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_4_ = extraout_var_00;
      auVar2._12_4_ = extraout_var_01;
      auVar4._4_4_ = fVar13;
      auVar4._0_4_ = fVar14;
      auVar4._8_4_ = uVar8;
      auVar4._12_4_ = uVar9;
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                (auVar2,auVar4,CONCAT44(uVar15,fVar12),uVar17,in_d4,in_d5,in_d6,in_d7,0,0x218845,
                 (long ****)0x228d0f,(undefined1 (*) [16])0x34,param_6,param_7,param_8,param_9);
    }
    uVar15 = (undefined4)_UNK_0020f568;
    uVar10 = (undefined4)((ulong)_UNK_0020f568 >> 0x20);
    uVar8 = (undefined4)_DAT_0020f560;
    uVar9 = (undefined4)((ulong)_DAT_0020f560 >> 0x20);
    param_1_00[2] = 0;
    *(undefined4 *)(param_1_00 + 3) = 0;
  }
  else {
    uVar17 = *param_3;
    uVar18 = *(undefined4 *)(param_3 + 1);
    Sophus::SO3Base<Sophus::SO3<float,0>>::normalize
              ((SO3Base<Sophus::SO3<float,0>> *)&stack0xffffffffffffffb0);
    uVar15 = (undefined4)uVar22;
    uVar10 = (undefined4)((ulong)uVar22 >> 0x20);
    uVar8 = (undefined4)uVar21;
    uVar9 = (undefined4)((ulong)uVar21 >> 0x20);
    param_1_00[2] = uVar17;
    *(undefined4 *)(param_1_00 + 3) = uVar18;
  }
  param_1_00[1] = CONCAT44(uVar10,uVar15);
  *param_1_00 = CONCAT44(uVar9,uVar8);
  if (*(undefined8 **)(lVar1 + 0x28) == puVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004844dc  mr::xr_api_helper::createXrApiHelper  size=8

/* mr::xr_api_helper::createXrApiHelper(void*) */

void mr::xr_api_helper::createXrApiHelper(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


// ==== 004844e4  mr::xr_api_helper::createXrApiHelper  size=200

/* mr::xr_api_helper::createXrApiHelper(XrSession_T*) */

void __thiscall
mr::xr_api_helper::createXrApiHelper
          (XrApiHelperImpl<XrSession_T*> *param_1_00,undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,xr_api_helper *this,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  int iVar2;
  XrApiHelperImpl<XrSession_T*>_vftable *pXVar3;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pXVar3 = (XrApiHelperImpl<XrSession_T*>_vftable *)
           operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x20,
                        param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  uStack_58 = 0;
  uStack_48 = 0;
  local_50 = 0x3f800000;
  pXVar3->vfunction4 = (vfunction4 *)0x0;
  pXVar3->~XrApiHelperImpl<XrSession_T*> =
       (~XrApiHelperImpl<XrSession_T*> *)
       &(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vftable;
  pXVar3->~XrApiHelperImpl<XrSession_T*> = (~XrApiHelperImpl<XrSession_T*> *)this;
  pXVar3->vfunction1 = (vfunction1 *)0x0;
  uStack_68 = 0;
  local_70 = 0x25;
  local_60 = 0x3b9b71f8;
  uStack_5c = 0;
                    /* try { // try from 00484558 to 0048457f has its CatchHandler @ 004845ac */
  iVar2 = xrCreateReferenceSpace(this,&local_70);
  if (-1 < iVar2) {
    local_60 = 2;
    xrCreateReferenceSpace(pXVar3->~XrApiHelperImpl<XrSession_T*>,&local_70,&pXVar3->vfunction4);
  }
  param_1_00->vftablePtr = pXVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004844d4  mr::xr_api_helper::requiresSessionHandle  size=8

/* mr::xr_api_helper::requiresSessionHandle() */

undefined8 mr::xr_api_helper::requiresSessionHandle(void)

{
  return 1;
}


// ==== 00476a70  reflect::EventHandler<MrEventDataBuffer>::EventHandler<MrEventDataBuffer>  size=108

/* reflect::EventHandler<MrEventDataBuffer>::EventHandler(char const*) */

void __thiscall
reflect::EventHandler<MrEventDataBuffer>::EventHandler<MrEventDataBuffer>
          (EventHandler<MrEventDataBuffer> *this,char *param_1)

{
  undefined *puVar1;
  size_t sVar2;
  int iVar3;
  
  this->vftablePtr = (EventHandler<MrEventDataBuffer>_vftable *)(PTR_vtable_00523db8 + 0x10);
  (this->data).offset_0x0 = param_1;
  sVar2 = strlen(param_1);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar3;
  puVar1 = PTR_vtable_00523dc0;
  (this->data).offset_0x38 = 0;
  this->vftablePtr = (EventHandler<MrEventDataBuffer>_vftable *)(puVar1 + 0x10);
  return;
}


// ==== 002f5b18  reflect::EventHandler<rssdk::KeyboardAnchorPoseEventData>::EventHandler<rssdk::KeyboardAnchorPoseEventData>  size=100

void __thiscall
reflect::EventHandler<rssdk::KeyboardAnchorPoseEventData>::
EventHandler<rssdk::KeyboardAnchorPoseEventData>
          (EventHandler<rssdk::KeyboardAnchorPoseEventData> *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  
  this->vftablePtr =
       (EventHandler<rssdk::KeyboardAnchorPoseEventData>_vftable *)&EventHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar1 = strlen(param_1);
  iVar2 = 0x1505;
  for (; sVar1 != 0; sVar1 = sVar1 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar2;
  this->vftablePtr = &vftable;
  (this->data).offset_0x38 = 0;
  return;
}


// ==== 002f69d4  reflect::EventHandler<rssdk::KeyboardAnchorPoseEventData>::~EventHandler<rssdk::KeyboardAnchorPoseEventData>  size=64

void __thiscall
reflect::EventHandler<rssdk::KeyboardAnchorPoseEventData>::
~EventHandler<rssdk::KeyboardAnchorPoseEventData>
          (EventHandler<rssdk::KeyboardAnchorPoseEventData> *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x002f6a0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002f6a00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 002f6a14  reflect::EventHandler<rssdk::KeyboardAnchorPoseEventData>::~EventHandler<rssdk::KeyboardAnchorPoseEventData>  size=88

void __thiscall
reflect::EventHandler<rssdk::KeyboardAnchorPoseEventData>::
~EventHandler<rssdk::KeyboardAnchorPoseEventData>
          (EventHandler<rssdk::KeyboardAnchorPoseEventData> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_002f6a5c;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_002f6a5c:
  operator_delete(this);
  return;
}


// ==== 002f5ab4  reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>::EventHandler<rssdk::KeyboardAnchorUVEventData>  size=100

void __thiscall
reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>::
EventHandler<rssdk::KeyboardAnchorUVEventData>
          (EventHandler<rssdk::KeyboardAnchorUVEventData> *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  
  this->vftablePtr =
       (EventHandler<rssdk::KeyboardAnchorUVEventData>_vftable *)&EventHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar1 = strlen(param_1);
  iVar2 = 0x1505;
  for (; sVar1 != 0; sVar1 = sVar1 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar2;
  this->vftablePtr = &vftable;
  (this->data).offset_0x38 = 0;
  return;
}


// ==== 002f67e0  reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>::~EventHandler<rssdk::KeyboardAnchorUVEventData>  size=64

void __thiscall
reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>::
~EventHandler<rssdk::KeyboardAnchorUVEventData>
          (EventHandler<rssdk::KeyboardAnchorUVEventData> *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x002f6818. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002f680c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 002f6820  reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>::~EventHandler<rssdk::KeyboardAnchorUVEventData>  size=88

void __thiscall
reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>::
~EventHandler<rssdk::KeyboardAnchorUVEventData>
          (EventHandler<rssdk::KeyboardAnchorUVEventData> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_002f6868;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_002f6868:
  operator_delete(this);
  return;
}


// ==== 0046fac0  reflect::SerializeRPCRequest<MrFreespaceGuardianEvent>  size=628

/* bool reflect::SerializeRPCRequest<MrFreespaceGuardianEvent>(unsigned int, unsigned int, unsigned
   short, bool, reflect::TelemetryCollection, MrFreespaceGuardianEvent const&,
   reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<MrFreespaceGuardianEvent>
          (TypeInfo_TriviallyCopyable *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,long *param_7,undefined8 param_8)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  long lVar4;
  undefined3 uVar5;
  undefined4 uVar6;
  uint uVar7;
  TypeInfo_TriviallyCopyable *this;
  int *piVar8;
  size_t sVar9;
  uint *puVar10;
  undefined8 uVar11;
  long *plVar12;
  byte bVar13;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar3 = (uint)param_5;
  local_60 = (undefined4)param_2;
  local_64[0] = (ushort)param_3;
  uVar11 = param_4;
  plVar12 = param_7;
  this = TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                   (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (this == (TypeInfo_TriviallyCopyable *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_7,local_64,2);
  FUN_002f5ff8(param_7,&local_60,4);
  if (local_64[0] < 2) {
    piVar8 = &(this->data).offset_0x10;
    sVar9 = 4;
  }
  else {
    uVar5 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,(byte)param_4) & 0xffffff01;
    if (uVar3 != 0) {
      bVar13 = 0xc;
      if ((uVar3 & 0xfffffffe) != 2) {
        bVar13 = 4;
      }
      bVar13 = bVar13 | (byte)param_4 & 1;
      local_5c = CONCAT31(uVar5,bVar13);
      if (uVar3 == 3) {
        local_5c = CONCAT31(uVar5,bVar13) | 0x10;
      }
    }
    piVar8 = (int *)&local_5c;
    sVar9 = 1;
  }
  FUN_002f5ff8(param_7,piVar8,sVar9);
  (*this->vftablePtr[1].~OSDialogDisplayingState)(this);
  puVar2 = (uint *)param_7[3];
  uVar6 = SUB84(param_1,0);
  for (puVar1 = (uint *)param_7[2]; puVar1 != puVar2; puVar1 = puVar1 + 4) {
    if (**(uint **)(puVar1 + 2) == 0xffffffff) {
      local_5c = 0;
      uVar3 = puVar1[1];
      puVar10 = &local_5c;
    }
    else {
      uVar7 = ipc_SetFdAsClient(uVar6,0,(ulong)**(uint **)(puVar1 + 2),uVar11,param_5,param_6,
                                plVar12,param_8);
      uVar3 = puVar1[1];
      *puVar1 = uVar7;
      puVar10 = puVar1;
    }
    uVar11 = 4;
    param_5 = 0;
    param_6 = 0;
    FUN_002f604c(param_7,(ulong)uVar3,puVar10,4,0,0);
  }
  puVar2 = (uint *)param_7[6];
  for (puVar1 = (uint *)param_7[5]; puVar1 != puVar2; puVar1 = puVar1 + 4) {
    if (**(long **)(puVar1 + 2) == 0) {
      local_5c = 0;
      uVar3 = puVar1[1];
      puVar10 = &local_5c;
    }
    else {
      uVar7 = ipc_SetSurfaceAsClient
                        (uVar6,0,**(long **)(puVar1 + 2),uVar11,param_5,param_6,plVar12,param_8);
      uVar3 = puVar1[1];
      *puVar1 = uVar7;
      puVar10 = puVar1;
    }
    uVar11 = 4;
    param_5 = 0;
    param_6 = 0;
    FUN_002f604c(param_7,(ulong)uVar3,puVar10,4,0,0);
  }
  puVar2 = (uint *)param_7[9];
  for (puVar1 = (uint *)param_7[8]; puVar1 != puVar2; puVar1 = puVar1 + 4) {
    if (**(long **)(puVar1 + 2) == 0) {
      local_5c = 0;
      uVar3 = puVar1[1];
      puVar10 = &local_5c;
    }
    else {
      uVar7 = ipc_SetBinderAsClient
                        (uVar6,0,**(long **)(puVar1 + 2),uVar11,param_5,param_6,plVar12,param_8);
      uVar3 = puVar1[1];
      *puVar1 = uVar7;
      puVar10 = puVar1;
    }
    uVar11 = 4;
    param_5 = 0;
    param_6 = 0;
    FUN_002f604c(param_7,(ulong)uVar3,puVar10,4,0,0);
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 00476560  reflect::SerializeRPCRequest<mr::MrCompositionLayerGeometryInstanceRequest>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrCompositionLayerGeometryInstanceRequest>(unsigned int,
   unsigned int, unsigned short, bool, reflect::TelemetryCollection,
   mr::MrCompositionLayerGeometryInstanceRequest const&, reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<mr::MrCompositionLayerGeometryInstanceRequest>
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,long *param_15,undefined8 param_16)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  uint *puVar8;
  size_t sVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  byte bVar14;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar2 = (uint)param_13;
  local_60 = (undefined4)param_10;
  local_64[0] = (ushort)param_11;
  uVar11 = param_12;
  uVar12 = param_14;
  plVar13 = param_15;
  plVar7 = (long *)mr::MrCompositionLayerGeometryInstanceRequest::GetTypeInfo
                             (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                             );
  if (plVar7 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_15,local_64,2);
  FUN_002f5ff8(param_15,&local_60,4);
  if (local_64[0] < 2) {
    puVar8 = (uint *)(plVar7 + 3);
    sVar9 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,(byte)param_12) & 0xffffff01;
    if (uVar2 != 0) {
      bVar14 = 0xc;
      if ((uVar2 & 0xfffffffe) != 2) {
        bVar14 = 4;
      }
      bVar14 = bVar14 | (byte)param_12 & 1;
      local_5c = CONCAT31(uVar4,bVar14);
      if (uVar2 == 3) {
        local_5c = CONCAT31(uVar4,bVar14) | 0x10;
      }
    }
    puVar8 = &local_5c;
    sVar9 = 1;
  }
  FUN_002f5ff8(param_15,puVar8,sVar9);
  (**(code **)(*plVar7 + 0x28))(plVar7,param_14,param_15);
  puVar1 = (uint *)param_15[3];
  uVar5 = (undefined4)param_9;
  for (puVar8 = (uint *)param_15[2]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(uint **)(puVar8 + 2) == 0xffffffff) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetFdAsClient(uVar5,0,(ulong)**(uint **)(puVar8 + 2),uVar11,param_13,uVar12,
                                plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[6];
  for (puVar8 = (uint *)param_15[5]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetSurfaceAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[9];
  for (puVar8 = (uint *)param_15[8]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetBinderAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 004734e0  reflect::SerializeRPCRequest<mr::MrCompositionLayerSetHandsIntensityReq>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrCompositionLayerSetHandsIntensityReq>(unsigned int,
   unsigned int, unsigned short, bool, reflect::TelemetryCollection,
   mr::MrCompositionLayerSetHandsIntensityReq const&, reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<mr::MrCompositionLayerSetHandsIntensityReq>
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,long *param_15,undefined8 param_16)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  uint *puVar8;
  size_t sVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  byte bVar14;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar2 = (uint)param_13;
  local_60 = (undefined4)param_10;
  local_64[0] = (ushort)param_11;
  uVar11 = param_12;
  uVar12 = param_14;
  plVar13 = param_15;
  plVar7 = (long *)mr::MrCompositionLayerSetHandsIntensityReq::GetTypeInfo
                             (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                             );
  if (plVar7 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_15,local_64,2);
  FUN_002f5ff8(param_15,&local_60,4);
  if (local_64[0] < 2) {
    puVar8 = (uint *)(plVar7 + 3);
    sVar9 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,(byte)param_12) & 0xffffff01;
    if (uVar2 != 0) {
      bVar14 = 0xc;
      if ((uVar2 & 0xfffffffe) != 2) {
        bVar14 = 4;
      }
      bVar14 = bVar14 | (byte)param_12 & 1;
      local_5c = CONCAT31(uVar4,bVar14);
      if (uVar2 == 3) {
        local_5c = CONCAT31(uVar4,bVar14) | 0x10;
      }
    }
    puVar8 = &local_5c;
    sVar9 = 1;
  }
  FUN_002f5ff8(param_15,puVar8,sVar9);
  (**(code **)(*plVar7 + 0x28))(plVar7,param_14,param_15);
  puVar1 = (uint *)param_15[3];
  uVar5 = (undefined4)param_9;
  for (puVar8 = (uint *)param_15[2]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(uint **)(puVar8 + 2) == 0xffffffff) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetFdAsClient(uVar5,0,(ulong)**(uint **)(puVar8 + 2),uVar11,param_13,uVar12,
                                plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[6];
  for (puVar8 = (uint *)param_15[5]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetSurfaceAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[9];
  for (puVar8 = (uint *)param_15[8]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetBinderAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 00472bc8  reflect::SerializeRPCRequest<mr::MrCompositionLayerSetStyleReq>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrCompositionLayerSetStyleReq>(unsigned int, unsigned int,
   unsigned short, bool, reflect::TelemetryCollection, mr::MrCompositionLayerSetStyleReq const&,
   reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<mr::MrCompositionLayerSetStyleReq>
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,long *param_15,undefined8 param_16)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  uint *puVar8;
  size_t sVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  byte bVar14;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar2 = (uint)param_13;
  local_60 = (undefined4)param_10;
  local_64[0] = (ushort)param_11;
  uVar11 = param_12;
  uVar12 = param_14;
  plVar13 = param_15;
  plVar7 = (long *)mr::MrCompositionLayerSetStyleReq::GetTypeInfo
                             (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                             );
  if (plVar7 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_15,local_64,2);
  FUN_002f5ff8(param_15,&local_60,4);
  if (local_64[0] < 2) {
    puVar8 = (uint *)(plVar7 + 3);
    sVar9 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,(byte)param_12) & 0xffffff01;
    if (uVar2 != 0) {
      bVar14 = 0xc;
      if ((uVar2 & 0xfffffffe) != 2) {
        bVar14 = 4;
      }
      bVar14 = bVar14 | (byte)param_12 & 1;
      local_5c = CONCAT31(uVar4,bVar14);
      if (uVar2 == 3) {
        local_5c = CONCAT31(uVar4,bVar14) | 0x10;
      }
    }
    puVar8 = &local_5c;
    sVar9 = 1;
  }
  FUN_002f5ff8(param_15,puVar8,sVar9);
  (**(code **)(*plVar7 + 0x28))(plVar7,param_14,param_15);
  puVar1 = (uint *)param_15[3];
  uVar5 = (undefined4)param_9;
  for (puVar8 = (uint *)param_15[2]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(uint **)(puVar8 + 2) == 0xffffffff) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetFdAsClient(uVar5,0,(ulong)**(uint **)(puVar8 + 2),uVar11,param_13,uVar12,
                                plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[6];
  for (puVar8 = (uint *)param_15[5]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetSurfaceAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[9];
  for (puVar8 = (uint *)param_15[8]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetBinderAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 00474100  reflect::SerializeRPCRequest<mr::MrCompositionLayerSetUniformsReq>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrCompositionLayerSetUniformsReq>(unsigned int, unsigned
   int, unsigned short, bool, reflect::TelemetryCollection, mr::MrCompositionLayerSetUniformsReq
   const&, reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<mr::MrCompositionLayerSetUniformsReq>
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,long *param_15,undefined8 param_16)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  uint *puVar8;
  size_t sVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  byte bVar14;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar2 = (uint)param_13;
  local_60 = (undefined4)param_10;
  local_64[0] = (ushort)param_11;
  uVar11 = param_12;
  uVar12 = param_14;
  plVar13 = param_15;
  plVar7 = (long *)mr::MrCompositionLayerSetUniformsReq::GetTypeInfo
                             (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                             );
  if (plVar7 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_15,local_64,2);
  FUN_002f5ff8(param_15,&local_60,4);
  if (local_64[0] < 2) {
    puVar8 = (uint *)(plVar7 + 3);
    sVar9 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,(byte)param_12) & 0xffffff01;
    if (uVar2 != 0) {
      bVar14 = 0xc;
      if ((uVar2 & 0xfffffffe) != 2) {
        bVar14 = 4;
      }
      bVar14 = bVar14 | (byte)param_12 & 1;
      local_5c = CONCAT31(uVar4,bVar14);
      if (uVar2 == 3) {
        local_5c = CONCAT31(uVar4,bVar14) | 0x10;
      }
    }
    puVar8 = &local_5c;
    sVar9 = 1;
  }
  FUN_002f5ff8(param_15,puVar8,sVar9);
  (**(code **)(*plVar7 + 0x28))(plVar7,param_14,param_15);
  puVar1 = (uint *)param_15[3];
  uVar5 = (undefined4)param_9;
  for (puVar8 = (uint *)param_15[2]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(uint **)(puVar8 + 2) == 0xffffffff) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetFdAsClient(uVar5,0,(ulong)**(uint **)(puVar8 + 2),uVar11,param_13,uVar12,
                                plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[6];
  for (puVar8 = (uint *)param_15[5]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetSurfaceAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[9];
  for (puVar8 = (uint *)param_15[8]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetBinderAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 0048a554  xrCreatePlaneFB  size=64

/* xrCreatePlaneFB(XrSession_T*, XrPlaneCreateInfoFB const*, XrSpace_T**) */

void xrCreatePlaneFB(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                    undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                    undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f08)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a854  xrCreatePlaneTrackerFB  size=64

/* xrCreatePlaneTrackerFB(XrSession_T*, XrPlaneTrackerBaseCreateInfoFB const*, XrPlaneTrackerFB_T**,
   unsigned long*) */

void xrCreatePlaneTrackerFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a874. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f68)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a5d4  xrCreateRoomEntityFB  size=64

/* xrCreateRoomEntityFB(XrSession_T*, XrRoomEntityCreateInfoFB const*, XrSpace_T**) */

void xrCreateRoomEntityFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a5f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f18)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a314  xrCreateSpatialAnchorFB  size=64

/* xrCreateSpatialAnchorFB(XrSession_T*, XrSpatialAnchorCreateInfoFB const*, XrSpace_T**) */

void xrCreateSpatialAnchorFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ec0)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a594  xrCreateVolumeFB  size=64

/* xrCreateVolumeFB(XrSession_T*, XrVolumeCreateInfoFB const*, XrSpace_T**) */

void xrCreateVolumeFB(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                     undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                     undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a5b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f10)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a894  xrDestroyPlaneTrackerFB  size=64

/* xrDestroyPlaneTrackerFB(XrPlaneTrackerFB_T*, unsigned long*) */

void xrDestroyPlaneTrackerFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a8b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f70)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a354  xrEnumerateSupportedComponentsFB  size=64

/* xrEnumerateSupportedComponentsFB(XrSpace_T*, unsigned int, unsigned int*,
   XrSpaceComponentTypeFB*) */

void xrEnumerateSupportedComponentsFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a374. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ec8)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a3d4  xrGetComponentStatusFB  size=64

/* xrGetComponentStatusFB(XrSpace_T*, XrSpaceComponentTypeFB, XrSpaceComponentStatusFB*) */

void xrGetComponentStatusFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a3f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ed8)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a7d4  xrGetSpaceBoundary2DFB  size=64

/* xrGetSpaceBoundary2DFB(XrSession_T*, XrSpace_T*, XrBoundary2DFB*) */

void xrGetSpaceBoundary2DFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a7f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f58)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a714  xrGetSpaceBoundingBox2DFB  size=64

/* xrGetSpaceBoundingBox2DFB(XrSession_T*, XrSpace_T*, XrRect2Df*) */

void xrGetSpaceBoundingBox2DFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f40)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a754  xrGetSpaceBoundingBox3DFB  size=64

/* xrGetSpaceBoundingBox3DFB(XrSession_T*, XrSpace_T*, XrRect3DfFB*) */

void xrGetSpaceBoundingBox3DFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f48)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a814  xrGetSpaceRoomLayoutFB  size=64

/* xrGetSpaceRoomLayoutFB(XrSession_T*, XrSpace_T*, XrRoomLayoutFB*) */

void xrGetSpaceRoomLayoutFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f60)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a794  xrGetSpaceSemanticLabelsFB  size=64

/* xrGetSpaceSemanticLabelsFB(XrSession_T*, XrSpace_T*, XrSemanticLabelsFB*) */

void xrGetSpaceSemanticLabelsFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a7b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f50)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a414  xrGetSpatialEntityUuidFB  size=64

/* xrGetSpatialEntityUuidFB(XrSpace_T*, XrSpatialEntityUuidFBX2*) */

void xrGetSpatialEntityUuidFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ee0)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a454  xrQuerySpatialEntityFB  size=64

/* xrQuerySpatialEntityFB(XrSession_T*, XrSpaceQueryInfoBaseHeaderFB const*, unsigned long*) */

void xrQuerySpatialEntityFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a474. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ee8)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a394  xrSetComponentEnabledFB  size=64

/* xrSetComponentEnabledFB(XrSpace_T*, XrComponentEnableRequestFBX2 const*, unsigned long*) */

void xrSetComponentEnabledFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a3b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ed0)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a614  xrSetComponentEnabledPrivilegedFB  size=64

/* xrSetComponentEnabledPrivilegedFB(XrSpace_T*, XrComponentEnableRequestFBX2 const*, unsigned
   long*) */

void xrSetComponentEnabledPrivilegedFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f20)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a514  xrSpatialEntityEraseSpaceFB  size=64

/* xrSpatialEntityEraseSpaceFB(XrSession_T*, XrSpaceEraseInfoFB const*, unsigned long*) */

void xrSpatialEntityEraseSpaceFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f00)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a654  xrSpatialEntityRebaseSpaceFB  size=64

/* xrSpatialEntityRebaseSpaceFB(XrSession_T*, XrSpatialEntityRebaseSpaceInfoFB const*, unsigned
   long*) */

void xrSpatialEntityRebaseSpaceFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a674. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f28)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a4d4  xrSpatialEntitySaveSpaceFB  size=64

/* xrSpatialEntitySaveSpaceFB(XrSession_T*, XrSpaceSaveInfoFB const*, unsigned long*) */

void xrSpatialEntitySaveSpaceFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a4f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ef8)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a494  xrTerminateSpatialEntityQueryFB  size=64

/* xrTerminateSpatialEntityQueryFB(XrSession_T*, unsigned long const*) */

void xrTerminateSpatialEntityQueryFB
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a4b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551ef0)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a694  xrUpdatePlaneFB  size=64

/* xrUpdatePlaneFB(XrSession_T*, XrSpace_T*, XrPlaneUpdateInfoFB const*) */

void xrUpdatePlaneFB(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                    undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                    undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a6b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f30)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 0048a6d4  xrUpdateVolumeFB  size=64

/* xrUpdateVolumeFB(XrSession_T*, XrSpace_T*, XrVolumeUpdateInfoFB const*) */

void xrUpdateVolumeFB(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                     undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                     undefined8 param_8)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((DAT_00551eb8 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0048a6f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00551f38)();
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x22d162,
             (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,in_x4,in_x5,in_x6,in_x7);
}


// ==== 002f6878  reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>::vfunction3  size=240

uint __thiscall
reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>::vfunction3
          (EventHandler<rssdk::KeyboardAnchorUVEventData> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,long *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  undefined8 unaff_x23;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 in_stack_ffffffffffffff90;
  ulong uVar8;
  undefined8 uVar9;
  void *this_00;
  undefined4 in_stack_ffffffffffffffb0;
  int iVar10;
  undefined8 in_stack_ffffffffffffffd8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  plVar4 = (long *)FUN_003a3314(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (plVar4 != (long *)0x0) {
    iVar10 = 0;
    uVar2 = FUN_002f5ff8((long *)param_1._0_8_,&stack0xffffffffffffffb4,4);
    uVar3 = 0;
    if ((uVar2 & 1) == 0) goto LAB_002f6934;
    if ((int)plVar4[3] == iVar10) {
      uVar8 = 0;
      uVar9 = 0;
      this_00 = (void *)0x0;
                    /* try { // try from 002f68ec to 002f6963 has its CatchHandler @ 002f6968 */
      auVar7 = (**(code **)(*plVar4 + 0x28))(plVar4,&stack0xffffffffffffff90);
      auVar6._0_8_ = auVar7._8_8_;
      uVar3 = auVar7._0_4_;
      if ((auVar7 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        plVar4 = (long *)(this->data).offset_0x38;
        if (plVar4 == (long *)0x0) {
          auVar6._8_8_ = param_1._0_8_;
                    /* WARNING: Subroutine does not return */
          std::__ndk1::bad_function_call::~bad_function_call
                    ((bad_function_call *)0x0,auVar6,param_2,param_3._0_8_,param_3._8_8_,param_4,
                     param_5,in_stack_ffffffffffffff90,uVar8,uVar9,this_00,
                     CONCAT44(iVar10,in_stack_ffffffffffffffb0),lVar5,unaff_x29,unaff_x30,unaff_x23,
                     in_stack_ffffffffffffffd8);
        }
        (**(code **)(*plVar4 + 0x30))(plVar4,&stack0xffffffffffffff90);
      }
      if ((uVar8 & 1) != 0) {
        operator_delete(this_00);
      }
      goto LAB_002f6934;
    }
  }
  uVar3 = 0;
LAB_002f6934:
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f6984  std::__ndk1::__shared_ptr_pointer<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>,reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>>::vfunction4  size=80

long __thiscall
std::__ndk1::
__shared_ptr_pointer<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>,reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>>
::vfunction4(__shared_ptr_pointer<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>,reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>>
             *this,long param_1)

{
  int iVar1;
  __shared_ptr_pointer<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>,reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>>
  *p_Var2;
  
  if ((*(char **)(param_1 + 8) ==
       "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5rssdk25KeyboardAnchorUVEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
      ) || (iVar1 = strcmp(*(char **)(param_1 + 8),
                           "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5rssdk25KeyboardAnchorUVEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
                          ), iVar1 == 0)) {
    p_Var2 = this + 3;
  }
  else {
    p_Var2 = (__shared_ptr_pointer<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>*,std::__ndk1::shared_ptr<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>::__shared_ptr_default_delete<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>,reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>,std::__ndk1::allocator<reflect::EventHandler<rssdk::KeyboardAnchorUVEventData>>>
              *)0x0;
  }
  return (long)p_Var2;
}


// ==== 00333a20  FUN_00333a20  size=116

void FUN_00333a20(long *param_1)

{
  long lVar1;
  long *this;
  long *plVar2;
  
  if (param_1[2] != 0) {
    lVar1 = *param_1;
    this = (long *)param_1[1];
    *(undefined8 *)(*this + 8) = *(undefined8 *)(lVar1 + 8);
    **(long **)(lVar1 + 8) = *this;
    param_1[2] = 0;
    while (this != param_1) {
      plVar2 = (long *)this[1];
      FUN_002cfa48((long)(this + 2));
      operator_delete(this);
      this = plVar2;
    }
  }
  return;
}


// ==== 00333afc  FUN_00333afc  size=12

void FUN_00333afc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
                    /* WARNING: Subroutine does not return */
  std::terminate(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
}


// ==== 00419980  FUN_00419980  size=192

void FUN_00419980(undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,char *param_10,ulong *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  GotAnchorDumpsysEvent *this;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this = (GotAnchorDumpsysEvent *)
         operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x58,param_11,
                      param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 004199bc to 004199c7 has its CatchHandler @ 00419a68 */
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  FUN_002ca5f0(auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_60,param_10,
               param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = (void *)param_11[2];
  uStack_78 = param_11[1];
  local_80 = *param_11;
  param_11[1] = 0;
  param_11[2] = 0;
  *param_11 = 0;
                    /* try { // try from 004199e0 to 004199ef has its CatchHandler @ 00419a40 */
  OVR::Guardian::GotAnchorDumpsysEvent::GotAnchorDumpsysEvent(this,local_60,&local_80);
  *param_1 = this;
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00419a7c  FUN_00419a7c  size=192

void FUN_00419a7c(undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,char *param_10,ulong *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  GotAnchorDumpsysEvent *this;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this = (GotAnchorDumpsysEvent *)
         operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x58,param_11,
                      param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 00419ab8 to 00419ac3 has its CatchHandler @ 00419b64 */
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  FUN_002ca5f0(auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_60,param_10,
               param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = (void *)param_11[2];
  uStack_78 = param_11[1];
  local_80 = *param_11;
  param_11[1] = 0;
  param_11[2] = 0;
  *param_11 = 0;
                    /* try { // try from 00419adc to 00419aeb has its CatchHandler @ 00419b3c */
  OVR::Guardian::GotAnchorDumpsysEvent::GotAnchorDumpsysEvent(this,local_60,&local_80);
  *param_1 = this;
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00419b78  FUN_00419b78  size=192

void FUN_00419b78(undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,char *param_10,ulong *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  GotAnchorDumpsysEvent *this;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this = (GotAnchorDumpsysEvent *)
         operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x58,param_11,
                      param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 00419bb4 to 00419bbf has its CatchHandler @ 00419c60 */
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  FUN_002ca5f0(auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_60,param_10,
               param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = (void *)param_11[2];
  uStack_78 = param_11[1];
  local_80 = *param_11;
  param_11[1] = 0;
  param_11[2] = 0;
  *param_11 = 0;
                    /* try { // try from 00419bd8 to 00419be7 has its CatchHandler @ 00419c38 */
  OVR::Guardian::GotAnchorDumpsysEvent::GotAnchorDumpsysEvent(this,local_60,&local_80);
  *param_1 = this;
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004215cc  FUN_004215cc  size=448

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004215cc(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,ulong param_9,undefined8 param_10,byte *param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  ulong uVar1;
  long ****pppplVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  uint uVar7;
  undefined1 (*pauVar8) [16];
  long lVar9;
  bool bVar10;
  undefined4 uVar11;
  uint uVar12;
  long lVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 *puVar14;
  byte *pbVar15;
  long lVar16;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 uVar17;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar18;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  uint in_stack_ffffffffffffffa0;
  long ****in_stack_ffffffffffffffa8;
  undefined1 (*in_stack_ffffffffffffffb0) [16];
  
  uVar18 = param_1._8_8_;
  uVar17 = param_1._0_8_;
  lVar3 = tpidr_el0;
  lVar16 = *(long *)(lVar3 + 0x28);
  uVar6 = (uint)param_10;
  uVar7 = (uint)param_9;
  if ((uVar6 != uVar7) && ((PTR_channel_005232d0[0x10] & 0xf) != 0)) {
    pbVar15 = param_11;
    if ((DAT_005426b8 & 1) == 0) {
      uVar12 = __cxa_guard_acquire((char *)&DAT_005426b8,param_10,param_11,param_12,param_13,
                                   param_14,param_15,param_16);
      param_9 = (ulong)uVar12;
      param_10 = extraout_x1;
      uVar17 = extraout_d0_00;
      uVar18 = extraout_var_00;
      if (uVar12 != 0) {
        DAT_005426a8 = _UNK_0020ee78;
        DAT_005426a0 = _DAT_0020ee70;
        DAT_005426b0 = 0;
        param_9 = __cxa_guard_release((undefined4 *)&DAT_005426b8,extraout_x1,pbVar15,param_12,
                                      param_13,param_14,param_15,param_16);
        param_10 = extraout_x1_00;
        uVar17 = extraout_d0_01;
        uVar18 = extraout_var_01;
      }
    }
    auVar4._8_8_ = uVar18;
    auVar4._0_8_ = uVar17;
    lVar13 = std::__ndk1::chrono::steady_clock::now
                       (auVar4,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                        ,param_10,pbVar15,param_12,param_13,param_14,param_15,param_16);
    lVar9 = DAT_005426a0;
    if (DAT_005426a0 <= lVar13) {
      puVar14 = &DAT_005426a0;
      lVar13 = FUN_00506020(DAT_005426a0,DAT_005426a8 + lVar13,&DAT_005426a0);
      if (lVar13 == lVar9) {
        uVar11 = FUN_005060b0(0,&DAT_005426b0);
        if (5 < uVar7) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        auVar5._8_8_ = extraout_var;
        auVar5._0_8_ = extraout_d0;
        FUN_002ca5f0(auVar5,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                     (ulong *)&stack0xffffffffffffffa0,(&PTR_s_INVALID_00518450)[(int)uVar7],puVar14
                     ,param_12,param_13,param_14,param_15,param_16);
        pbVar15 = *(byte **)(param_11 + 0x10);
        bVar10 = (*param_11 & 1) == 0;
        if (bVar10) {
          pbVar15 = param_11 + 1;
        }
        uVar1 = (ulong)(*param_11 >> 1);
        if (!bVar10) {
          uVar1 = *(ulong *)(param_11 + 8);
        }
        pppplVar2 = (long ****)(ulong)(byte)((byte)in_stack_ffffffffffffffa0 >> 1);
        pauVar8 = (undefined1 (*) [16])((ulong)&stack0xffffffffffffffa0 | 1);
        if ((in_stack_ffffffffffffffa0 & 1) != 0) {
          pppplVar2 = in_stack_ffffffffffffffa8;
          pauVar8 = in_stack_ffffffffffffffb0;
        }
        auVar19._8_8_ = "{}{}: {} Called in an invalid state. {}";
        auVar19._0_8_ = 1;
        auVar20._8_4_ = uVar11;
        auVar20._0_8_ = 0x27;
        auVar20._12_4_ = 0;
                    /* try { // try from 004216c4 to 004216f7 has its CatchHandler @ 0042178c */
        arvr::logging::detail::
        LogFormatter<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
        ::
        fmtAndLog<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                  (PTR_channel_005232d0,auVar19,auVar20,"checkStateEq",0xc,param_16,pbVar15,uVar1,
                   pauVar8,pppplVar2,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                   in_stack_ffffffffffffffb0,lVar16,unaff_x29,unaff_x30,unaff_x24,unaff_x23,
                   unaff_x22,unaff_x21,unaff_x20);
        if ((in_stack_ffffffffffffffa0 & 1) != 0) {
          operator_delete(in_stack_ffffffffffffffb0);
        }
        goto LAB_0042171c;
      }
    }
    FUN_00506110(1,&DAT_005426b0);
  }
LAB_0042171c:
  if (*(long *)(lVar3 + 0x28) != lVar16) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6 == uVar7);
  }
  return;
}


// ==== 00421e48  FUN_00421e48  size=428

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00421e48(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,ulong param_9,byte *param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  ulong uVar1;
  long ****pppplVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  undefined1 (*pauVar7) [16];
  long lVar8;
  bool bVar9;
  undefined4 uVar10;
  uint uVar11;
  long lVar12;
  byte *pbVar13;
  byte *extraout_x1;
  byte *extraout_x1_00;
  undefined8 *puVar14;
  long lVar15;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 uVar16;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar17;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  uint in_stack_ffffffffffffffa0;
  long ****in_stack_ffffffffffffffa8;
  undefined1 (*in_stack_ffffffffffffffb0) [16];
  undefined8 in_stack_ffffffffffffffd8;
  
  uVar17 = param_1._8_8_;
  uVar16 = param_1._0_8_;
  lVar3 = tpidr_el0;
  lVar15 = *(long *)(lVar3 + 0x28);
  iVar6 = (int)param_9;
  if ((iVar6 == 1) && ((PTR_channel_005232d0[0x10] & 0xf) != 0)) {
    pbVar13 = param_10;
    if ((DAT_005426d8 & 1) == 0) {
      uVar11 = __cxa_guard_acquire((char *)&DAT_005426d8,param_10,param_11,param_12,param_13,
                                   param_14,param_15,param_16);
      param_9 = (ulong)uVar11;
      pbVar13 = extraout_x1;
      uVar16 = extraout_d0_00;
      uVar17 = extraout_var_00;
      if (uVar11 != 0) {
        DAT_005426c8 = _UNK_0020ee78;
        DAT_005426c0 = _DAT_0020ee70;
        DAT_005426d0 = 0;
        param_9 = __cxa_guard_release((undefined4 *)&DAT_005426d8,extraout_x1,param_11,param_12,
                                      param_13,param_14,param_15,param_16);
        pbVar13 = extraout_x1_00;
        uVar16 = extraout_d0_01;
        uVar17 = extraout_var_01;
      }
    }
    auVar4._8_8_ = uVar17;
    auVar4._0_8_ = uVar16;
    lVar12 = std::__ndk1::chrono::steady_clock::now
                       (auVar4,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                        ,pbVar13,param_11,param_12,param_13,param_14,param_15,param_16);
    lVar8 = DAT_005426c0;
    if (DAT_005426c0 <= lVar12) {
      puVar14 = &DAT_005426c0;
      lVar12 = FUN_00506020(DAT_005426c0,DAT_005426c8 + lVar12,&DAT_005426c0);
      if (lVar12 == lVar8) {
        uVar10 = FUN_005060b0(0,&DAT_005426d0);
        auVar5._8_8_ = extraout_var;
        auVar5._0_8_ = extraout_d0;
        FUN_002ca5f0(auVar5,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                     (ulong *)&stack0xffffffffffffffa0,"IDLE",puVar14,param_12,param_13,param_14,
                     param_15,param_16);
        pbVar13 = *(byte **)(param_10 + 0x10);
        bVar9 = (*param_10 & 1) == 0;
        if (bVar9) {
          pbVar13 = param_10 + 1;
        }
        uVar1 = (ulong)(*param_10 >> 1);
        if (!bVar9) {
          uVar1 = *(ulong *)(param_10 + 8);
        }
        pppplVar2 = (long ****)(ulong)(byte)((byte)in_stack_ffffffffffffffa0 >> 1);
        pauVar7 = (undefined1 (*) [16])((ulong)&stack0xffffffffffffffa0 | 1);
        if ((in_stack_ffffffffffffffa0 & 1) != 0) {
          pppplVar2 = in_stack_ffffffffffffffa8;
          pauVar7 = in_stack_ffffffffffffffb0;
        }
        auVar18._8_8_ = "{}{}: {} Called in an invalid state. {}";
        auVar18._0_8_ = 1;
        auVar19._8_4_ = uVar10;
        auVar19._0_8_ = 0x27;
        auVar19._12_4_ = 0;
                    /* try { // try from 00421f30 to 00421f63 has its CatchHandler @ 00421ff4 */
        arvr::logging::detail::
        LogFormatter<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
        ::
        fmtAndLog<arvr::logging::detail::GroupNSecCount,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                  (PTR_channel_005232d0,auVar18,auVar19,"checkStateNotEq",0xf,param_16,pbVar13,uVar1
                   ,pauVar7,pppplVar2,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                   in_stack_ffffffffffffffb0,lVar15,unaff_x29,unaff_x30,unaff_x23,
                   in_stack_ffffffffffffffd8,unaff_x22,unaff_x21,unaff_x20);
        if ((in_stack_ffffffffffffffa0 & 1) != 0) {
          operator_delete(in_stack_ffffffffffffffb0);
        }
        goto LAB_00421f88;
      }
    }
    FUN_00506110(1,&DAT_005426d0);
  }
LAB_00421f88:
  if (*(long *)(lVar3 + 0x28) != lVar15) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6 != 1);
  }
  return;
}


// ==== 0045edc4  FUN_0045edc4  size=72

long FUN_0045edc4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 ulong param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  HandleManager *this;
  ulong uVar1;
  long lVar2;
  undefined1 extraout_q0 [16];
  
  this = DAT_0054bc68;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar1 = mr::handleDataTypeForInterface<mr::TriangleMeshSdk>();
    lVar2 = mr::HandleManager::internalInterfaceForHandle
                      (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_9,uVar1 & 0xffffffff,param_12,param_13,param_14,param_15,param_16);
    return lVar2;
  }
  return 0;
}


// ==== 0045f0a4  FUN_0045f0a4  size=364

int FUN_0045f0a4(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,ulong param_9,ulong param_10,ulong param_11,undefined8 param_12,
                long param_13,undefined8 *param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  HandleManager *this;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  ulong extraout_x1;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  long local_60;
  long local_58;
  
  this = DAT_0054bc68;
  uVar13 = param_2._8_8_;
  uVar12 = param_2._0_8_;
  plVar11 = &local_60;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_14 != (undefined8 *)0x0) {
    uVar9 = param_12;
    lVar7 = param_13;
    puVar10 = param_14;
    if (DAT_0054bc68 == (HandleManager *)0x0) {
      plVar6 = (long *)0x0;
      uVar8 = param_10;
      uVar5 = param_11;
    }
    else {
      uVar5 = mr::handleDataTypeForInterface<mr::MrCompositionLayer>();
      uVar5 = uVar5 & 0xffffffff;
      plVar6 = (long *)mr::HandleManager::internalInterfaceForHandle
                                 (extraout_q0,uVar12,param_3,param_4,param_5,param_6,param_7,param_8
                                  ,this,param_9,uVar5,uVar9,lVar7,puVar10,param_15,param_16);
      uVar8 = extraout_x1;
      param_1 = extraout_q0_00;
    }
    lVar7 = FUN_0045edc4(param_1,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                         uVar8,uVar5,uVar9,lVar7,puVar10,param_15,param_16);
    iVar3 = -4;
    if ((plVar6 == (long *)0x0) || (lVar7 == 0)) goto LAB_0045f188;
    if (param_13 != 0) {
      iVar3 = (**(code **)(*plVar6 + 0x88))(plVar6,lVar7,param_11,param_12,param_13);
      if (-1 < iVar3) {
        iVar3 = (**(code **)(*plVar6 + 0x98))(plVar6,local_60);
        if (iVar3 < 0) {
          iVar4 = (**(code **)(*plVar6 + 0x90))(plVar6);
          if ((iVar4 < 0) && ((*(uint *)(PTR_channel_00523680 + 0x10) & 0xf) != 0)) {
            auVar2._8_8_ = uVar13;
            auVar2._0_8_ = uVar12;
            arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                      (extraout_q0_01,auVar2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (LogFormatter<MrResult> *)PTR_channel_00523680,1,
                       (long ****)"Failed to destroyGeometryInstance with error code: {}",
                       (undefined1 (*) [16])0x35,iVar4,plVar11,param_15,param_16);
          }
        }
        else {
          *param_14 = *(undefined8 *)(local_60 + 8);
        }
      }
      goto LAB_0045f188;
    }
  }
  iVar3 = -3;
LAB_0045f188:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar3;
}


// ==== 0045f4d8  FUN_0045f4d8  size=176

undefined8
FUN_0045f4d8(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            ulong param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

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
  uVar7 = param_2._8_8_;
  uVar5 = param_2._0_8_;
  if (DAT_0054bc68 != (HandleManager *)0x0) {
    uVar6 = param_12;
    uVar2 = mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>();
    lVar3 = mr::HandleManager::internalInterfaceForHandle
                      (extraout_q0,uVar5,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_9,uVar2 & 0xffffffff,uVar6,param_13,param_14,param_15,param_16);
    if (lVar3 != 0) {
      plVar4 = *(long **)(lVar3 + 0x20);
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0045f550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(*plVar4 + 0xb0))(plVar4,lVar3,param_10,param_11,param_12);
        return uVar5;
      }
      auVar1._8_8_ = uVar7;
      auVar1._0_8_ = uVar5;
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                (extraout_q0_00,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,1,0x2185da,
                 (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,param_15,
                 param_16);
    }
  }
  return 0xfffffffc;
}


// ==== 00466578  FUN_00466578  size=84

undefined1  [16]
FUN_00466578(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  lVar2 = (**(code **)(*param_1 + 0x50))();
  auVar3 = (**(code **)(*param_1 + 0x40))(param_1);
  uVar1 = auVar3._0_4_ * 3;
  if ((lVar2 == 0) && (uVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00333afc(auVar3._0_8_,auVar3._8_8_,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  auVar3._4_4_ = 0;
  auVar3._0_4_ = uVar1;
  auVar3._8_8_ = lVar2;
  return auVar3;
}


