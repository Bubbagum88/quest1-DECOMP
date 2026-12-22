// rendering-gl part 4 of 6. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004633a8  ShaderProgramService  [symbol]
//   00467780  ShaderUsageTracker  [symbol]
//   0049ab00  ShutdownGoogleLogging  [symbol]
//   0049d044  ShutdownGoogleLoggingUtilities  [symbol]
//   00466dfc  TriangleMeshSdk  [symbol]
//   00466f54  TriangleMeshSdk  [symbol]
//   004663fc  TriangleMeshServiceDelegate  [symbol]
//   003fb16c  VrGuardianService__FUN_003fb16c  [neighbor]
//   003fb1ac  VrGuardianService__FUN_003fb1ac  [neighbor]
//   003fb204  VrGuardianService__FUN_003fb204  [neighbor]
//   003fb2e8  VrGuardianService__FUN_003fb2e8  [neighbor]
//   003fb338  VrGuardianService__FUN_003fb338  [neighbor]
//   003fb38c  VrGuardianService__FUN_003fb38c  [neighbor]
//   003fb580  VrGuardianService__FUN_003fb580  [neighbor]
//   003fb99c  VrGuardianService__FUN_003fb99c  [neighbor]
//   003fbbec  VrGuardianService__FUN_003fbbec  [neighbor]
//   003fbc54  VrGuardianService__FUN_003fbc54  [neighbor]
//   003fbce4  VrGuardianService__FUN_003fbce4  [neighbor]
//   003fbdd8  VrGuardianService__FUN_003fbdd8  [neighbor]
//   003fbde0  VrGuardianService__FUN_003fbde0  [neighbor]
//   003fbe30  VrGuardianService__FUN_003fbe30  [neighbor]
//   003fbe88  VrGuardianService__FUN_003fbe88  [neighbor]
//   003fbebc  VrGuardianService__FUN_003fbebc  [neighbor]
//   003fd944  VrGuardianService__FUN_003fd944  [neighbor]
//   003fd950  VrGuardianService__FUN_003fd950  [neighbor]
//   003fd974  VrGuardianService__FUN_003fd974  [neighbor]
//   003fdae8  VrGuardianService__FUN_003fdae8  [neighbor]
//   003fdaf4  VrGuardianService__FUN_003fdaf4  [neighbor]
//   003fdb18  VrGuardianService__FUN_003fdb18  [neighbor]
//   003fdc74  VrGuardianService__FUN_003fdc74  [neighbor]
//   003fdc80  VrGuardianService__FUN_003fdc80  [neighbor]
//   003fdca4  VrGuardianService__FUN_003fdca4  [neighbor]
//   003fde0c  VrGuardianService__FUN_003fde0c  [neighbor]
//   003fde18  VrGuardianService__FUN_003fde18  [neighbor]
//   003fde3c  VrGuardianService__FUN_003fde3c  [neighbor]
//   003fdfa4  VrGuardianService__FUN_003fdfa4  [neighbor]
//   003fdfb0  VrGuardianService__FUN_003fdfb0  [neighbor]
//   003fdfd4  VrGuardianService__FUN_003fdfd4  [neighbor]
//   003fe16c  VrGuardianService__FUN_003fe16c  [neighbor]
//   003fe178  VrGuardianService__FUN_003fe178  [neighbor]
//   003fe19c  VrGuardianService__FUN_003fe19c  [neighbor]
//   003fe2f4  VrGuardianService__FUN_003fe2f4  [neighbor]
//   003fe300  VrGuardianService__FUN_003fe300  [neighbor]
//   003fe324  VrGuardianService__FUN_003fe324  [neighbor]
//   003fe440  VrGuardianService__FUN_003fe440  [neighbor]
//   003fe44c  VrGuardianService__FUN_003fe44c  [neighbor]
//   003fe470  VrGuardianService__FUN_003fe470  [neighbor]
//   003fe570  VrGuardianService__FUN_003fe570  [neighbor]
//   003fe57c  VrGuardianService__FUN_003fe57c  [neighbor]
//   003fe5a0  VrGuardianService__FUN_003fe5a0  [neighbor]
//   003fe6c0  VrGuardianService__FUN_003fe6c0  [neighbor]
//   003fe6cc  VrGuardianService__FUN_003fe6cc  [neighbor]
//   003fe6f0  VrGuardianService__FUN_003fe6f0  [neighbor]
//   003fe814  VrGuardianService__FUN_003fe814  [neighbor]
//   003fe820  VrGuardianService__FUN_003fe820  [neighbor]
//   003fe844  VrGuardianService__FUN_003fe844  [neighbor]
//   003fe9a0  VrGuardianService__FUN_003fe9a0  [neighbor]
//   003fe9ac  VrGuardianService__FUN_003fe9ac  [neighbor]
//   003fe9d0  VrGuardianService__FUN_003fe9d0  [neighbor]
//   003feb2c  VrGuardianService__FUN_003feb2c  [neighbor]
//   003feb38  VrGuardianService__FUN_003feb38  [neighbor]
//   003feb5c  VrGuardianService__FUN_003feb5c  [neighbor]
//   003fed98  VrGuardianService__FUN_003fed98  [neighbor]
//   003feda4  VrGuardianService__FUN_003feda4  [neighbor]
//   003fedc8  VrGuardianService__FUN_003fedc8  [neighbor]
//   003fef34  VrGuardianService__FUN_003fef34  [neighbor]
//   003fef40  VrGuardianService__FUN_003fef40  [neighbor]
//   003fef64  VrGuardianService__FUN_003fef64  [neighbor]
//   003ff0ec  VrGuardianService__FUN_003ff0ec  [neighbor]
//   003ff0f8  VrGuardianService__FUN_003ff0f8  [neighbor]
//   003ff11c  VrGuardianService__FUN_003ff11c  [neighbor]
//   003ff284  VrGuardianService__FUN_003ff284  [neighbor]
//   003ff290  VrGuardianService__FUN_003ff290  [neighbor]
//   003ff2b4  VrGuardianService__FUN_003ff2b4  [neighbor]
//   003ff41c  VrGuardianService__FUN_003ff41c  [neighbor]
//   003ff428  VrGuardianService__FUN_003ff428  [neighbor]
//   003ff44c  VrGuardianService__FUN_003ff44c  [neighbor]
//   003ff5ac  VrGuardianService__FUN_003ff5ac  [neighbor]
//   003ff5b8  VrGuardianService__FUN_003ff5b8  [neighbor]
//   003ff5dc  VrGuardianService__FUN_003ff5dc  [neighbor]
//   003ff820  VrGuardianService__FUN_003ff820  [neighbor]
//   003ff82c  VrGuardianService__FUN_003ff82c  [neighbor]
//   003ff850  VrGuardianService__FUN_003ff850  [neighbor]
//   003ffa38  VrGuardianService__FUN_003ffa38  [neighbor]
//   003ffa44  VrGuardianService__FUN_003ffa44  [neighbor]
//   003ffa68  VrGuardianService__FUN_003ffa68  [neighbor]
//   003ffbc4  VrGuardianService__FUN_003ffbc4  [neighbor]
//   003ffbd0  VrGuardianService__FUN_003ffbd0  [neighbor]
//   003ffbf4  VrGuardianService__FUN_003ffbf4  [neighbor]
//   003ffd50  VrGuardianService__FUN_003ffd50  [neighbor]
//   003ffd5c  VrGuardianService__FUN_003ffd5c  [neighbor]
//   003ffd80  VrGuardianService__FUN_003ffd80  [neighbor]
//   003fff08  VrGuardianService__FUN_003fff08  [neighbor]
//   003fff14  VrGuardianService__FUN_003fff14  [neighbor]
//   003fff38  VrGuardianService__FUN_003fff38  [neighbor]
//   004000a4  VrGuardianService__FUN_004000a4  [neighbor]
//   004000b0  VrGuardianService__FUN_004000b0  [neighbor]
//   004000d4  VrGuardianService__FUN_004000d4  [neighbor]
//   004001f4  VrGuardianService__FUN_004001f4  [neighbor]
//   00400200  VrGuardianService__FUN_00400200  [neighbor]
//   00400224  VrGuardianService__FUN_00400224  [neighbor]
//   00400390  VrGuardianService__FUN_00400390  [neighbor]
//   0040039c  VrGuardianService__FUN_0040039c  [neighbor]
//   004003c0  VrGuardianService__FUN_004003c0  [neighbor]
//   00400628  VrGuardianService__FUN_00400628  [neighbor]
//   00400634  VrGuardianService__FUN_00400634  [neighbor]
//   00400658  VrGuardianService__FUN_00400658  [neighbor]
//   004007c0  VrGuardianService__FUN_004007c0  [neighbor]
//   004007cc  VrGuardianService__FUN_004007cc  [neighbor]
//   004007f0  VrGuardianService__FUN_004007f0  [neighbor]
//   0040098c  VrGuardianService__FUN_0040098c  [neighbor]
//   00400998  VrGuardianService__FUN_00400998  [neighbor]
//   004009bc  VrGuardianService__FUN_004009bc  [neighbor]
//   004677bc  addShader  [symbol]
//   00464c80  assignShaderProgram  [symbol]
//   00464d90  assignShaderProgram  [symbol]
//   004695c8  assignShaderProgram  [symbol]
//   0046a2e4  assignShaderProgram  [symbol]
//   0046748c  buffersUpdated  [symbol]
//   004674d0  buffersUpdated  [symbol]
//   0041d584  cancelFloorOnlyEditMode  [symbol]
//   0041d798  cancelFloorOnlyEditMode  [symbol]
//   00467040  create  [symbol]
//   004670b8  create  [symbol]
//   00466618  createTriangleMesh  [symbol]
//   004698e0  createTriangleMesh  [symbol]
//   0046a330  createTriangleMesh  [symbol]
//   004666c8  createTriangleMeshImmutable  [symbol]
//   004699c8  createTriangleMeshImmutable  [symbol]
//   0046a338  createTriangleMeshImmutable  [symbol]
//   00467588  deallocate  [symbol]
//   00467594  destroyAndDeallocate  [symbol]
//   00466784  destroyTriangleMesh  [symbol]
//   00469afc  destroyTriangleMesh  [symbol]
//   0046a340  destroyTriangleMesh  [symbol]
//   00467810  findShader  [symbol]
//   004018bc  getFloorBoundary  [symbol]
//   0040179c  getFloorPose  [symbol]
//   00466d94  getPlayspaceScanOutput  [symbol]
//   00466db0  getPlayspaceScanOutput  [symbol]
//   00468f84  getPlayspaceScanOutput  [symbol]
//   0046a284  getPlayspaceScanOutput  [symbol]
//   004db894  global  [symbol]
//   0048bfe4  globalLogLevel  [symbol]
//   0048bff4  globalLogLevelUnstripped  [symbol]
//   004817dc  handleDataTypeForInterface<mr::ShaderProgram>  [symbol]
//   00481808  handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>  [symbol]
//   00481834  handleDataTypeForInterface<mr::TriangleMeshSdk>  [symbol]
//   004636c0  id  [symbol]
//   004673f4  indexBuffer  [symbol]
//   00467410  indexBuffer  [symbol]
//   0046742c  indexBuffer  [symbol]
//   0046744c  indexBuffer  [symbol]
//   0046747c  indexBufferVersion  [symbol]
//   00467484  indexBufferVersion  [symbol]
//   0046722c  indexElementSize  [symbol]
//   00467234  indexElementSize  [symbol]
//   004817e4  internalInterfaceForHandle<mr::ShaderProgram>  [symbol]
//   00481810  internalInterfaceForHandle<mr::TriangleMeshGeometryInstance>  [symbol]
//   0048183c  internalInterfaceForHandle<mr::TriangleMeshSdk>  [symbol]
//   00492b98  ipc_SetGlobalCustomOptions  [symbol]
//   00460550  make_span<MrShaderUniformValue_const>  [symbol]
//   004672b4  maxTriangleCount  [symbol]
//   004672e0  maxTriangleCount  [symbol]
//   0046724c  maxVertexCount  [symbol]
//   00467280  maxVertexCount  [symbol]
//   004636b0  name  [symbol]
//   00466410  onCreatedTriangleMesh  [symbol]
//   00466420  onCreatedTriangleMeshImmutable  [symbol]
//   0046757c  onDestroyedByManager  [symbol]
//   00466434  onDestroyedTriangleMesh  [symbol]
//   004664c8  onUpdatedTriangleMeshData  [symbol]
//   004665cc  onUpdatedTriangleMeshVertices  [symbol]
//   004636b8  owner  [symbol]
//   0046721c  parentSession  [symbol]
//   00467224  parentSession  [symbol]
//   00463580  populateMetadata  [symbol]
//   0046362c  populateMetadata  [symbol]
//   0048bf44  refetchGlobalLogLevel  [symbol]
//   004817d0  registerHandle<mr::ShaderProgram>  [symbol]
//   004817fc  registerHandle<mr::TriangleMeshGeometryInstance>  [symbol]
//   00481828  registerHandle<mr::TriangleMeshSdk>  [symbol]
//   00468458  releasePassthroughShader  [symbol]
//   00467a58  releaseShader  [symbol]
//   0046312c  releaseShaderProgram  [symbol]
//   0046319c  releaseShaderProgram  [symbol]
//   00466b68  releaseShaderProgram  [symbol]
//   00466b70  releaseShaderProgram  [symbol]
//   00464d98  removeShaderProgram  [symbol]
//   00464e94  removeShaderProgram  [symbol]
//   004696a8  removeShaderProgram  [symbol]
//   0046a2ec  removeShaderProgram  [symbol]
//   004682a4  requestPassthroughShader  [symbol]
//   004631a4  requestShaderProgram  [symbol]
//   00463380  requestShaderProgram  [symbol]
//   0041bcc4  setFloorHeightOfGuardian  [symbol]
//   0041bd94  setFloorHeightOfGuardian  [symbol]
//   0048bf78  setGlobalLogLevel  [symbol]
//   00464e9c  setShaderUniforms  [symbol]
//   00464f44  setShaderUniforms  [symbol]
//   00469788  setShaderUniforms  [symbol]
//   0046a2f4  setShaderUniforms  [symbol]
//   004634dc  shaderHandle  [symbol]
//   004634e8  shaderHandle  [symbol]
//   00464f4c  shaderProgramReleased  [symbol]
//   00464f64  shaderProgramReleased  [symbol]
//   004679d8  stopUsingShader  [symbol]
//   00463398  stopUsingShaderProgram  [symbol]
//   004633a0  stopUsingShaderProgram  [symbol]
//   00467344  triangleCount  [symbol]
//   00467360  triangleCount  [symbol]
//   00462694  triangleMeshDelegate  [symbol]
//   0046269c  triangleMeshDelegate  [symbol]
//   00469bdc  updateMeshData  [symbol]
//   0046a348  updateMeshData  [symbol]
//   00469cc4  updateMeshVertices  [symbol]
//   0046a350  updateMeshVertices  [symbol]
//   00467904  useShader  [symbol]
//   00463388  useShaderProgram  [symbol]
//   00463390  useShaderProgram  [symbol]
//   004634f4  validateParameters  [symbol]
//   00463578  validateParameters  [symbol]
//   0046737c  vertexBuffer  [symbol]
//   00467398  vertexBuffer  [symbol]
//   004673b4  vertexBuffer  [symbol]
//   004673d4  vertexBuffer  [symbol]
//   00467514  vertexBufferUpdated  [symbol]
//   00467548  vertexBufferUpdated  [symbol]
//   0046746c  vertexBufferVersion  [symbol]
//   00467474  vertexBufferVersion  [symbol]
//   0046730c  vertexCount  [symbol]
//   00467328  vertexCount  [symbol]
//   0046723c  windingOrder  [symbol]
//   00467244  windingOrder  [symbol]
//   002cda10  FUN_002cda10  [none]
//   002d7d64  FUN_002d7d64  [none]
//   002da8c4  FUN_002da8c4  [none]
//   002da95c  FUN_002da95c  [none]
//   002da9fc  FUN_002da9fc  [none]
//   002dacb8  FUN_002dacb8  [none]
//   002dad88  FUN_002dad88  [none]
//   002dae58  FUN_002dae58  [none]
//   002daf28  FUN_002daf28  [none]
//   002daf98  FUN_002daf98  [none]
//   002db334  FUN_002db334  [none]
//   002db370  FUN_002db370  [none]
//   002db39c  FUN_002db39c  [none]
//   002db3c8  FUN_002db3c8  [none]
//   002db804  FUN_002db804  [none]
//   002dba00  FUN_002dba00  [none]
//   002dbb54  FUN_002dbb54  [none]
//   002dbd40  FUN_002dbd40  [none]
//   002dbed0  FUN_002dbed0  [none]
//   002ecc44  FUN_002ecc44  [none]
//   002ecc50  FUN_002ecc50  [none]
//   002eccc4  FUN_002eccc4  [none]
//   002ecd4c  FUN_002ecd4c  [none]
//   002ecd8c  FUN_002ecd8c  [none]
//   002f4558  FUN_002f4558  [none]
//   002f4564  FUN_002f4564  [none]
//   002f45f4  FUN_002f45f4  [none]
//   002f4684  FUN_002f4684  [none]
//   002f4714  FUN_002f4714  [none]
//   002f487c  FUN_002f487c  [none]
//   002f49e4  FUN_002f49e4  [none]
//   002f4b4c  FUN_002f4b4c  [none]
//   002f4c88  FUN_002f4c88  [none]
//   002f4d00  FUN_002f4d00  [none]
//   002f4d78  FUN_002f4d78  [none]
//   002f4e94  FUN_002f4e94  [none]
//   002f55bc  FUN_002f55bc  [none]
//   002f55e0  FUN_002f55e0  [none]
//   002f561c  FUN_002f561c  [none]
//   002f5624  FUN_002f5624  [none]
//   002f562c  FUN_002f562c  [none]
//   002f5924  FUN_002f5924  [none]
//   002f5988  FUN_002f5988  [none]
//   002f59ec  FUN_002f59ec  [none]
//   002f5a50  FUN_002f5a50  [none]

// ==== 004633a8  ShaderProgramService  size=172

/* mr::ShaderProgramService::ShaderProgramService(int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, mr::MrFeatureInterface&,
   mr::HandleManagedObjectCreateInfo const&, std::__ndk1::vector<MrShaderUniformMetadata,
   std::__ndk1::allocator<MrShaderUniformMetadata> >&&) */

void __thiscall
mr::ShaderProgramService::ShaderProgramService
          (ShaderProgramService *this,int param_1,basic_string *param_2,MrFeatureInterface *param_3,
          HandleManagedObjectCreateInfo *param_4,vector *param_5)

{
  ShaderProgram *pSVar1;
  
                    /* try { // try from 004633b4 to 00563407 has its CatchHandler @ 0046325c */
  *(undefined ***)this = &PTR__ShaderProgramService_005196e8;
  pSVar1 = (ShaderProgram *)(this + 0x18);
  *(undefined ***)pSVar1 = &PTR__ShaderProgramService_00519740;
                    /* catch() { ... } // from try @ 004632f4 with catch @ 004633f0
                       catch() { ... } // from try @ 00463378 with catch @ 004633f0 */
                    /* catch() { ... } // from try @ 004632d0 with catch @ 004633f4
                       catch() { ... } // from try @ 00463338 with catch @ 004633f4 */
  HandleManagedObjectAutomatic<mr::ShaderProgram>::HandleManagedObjectAutomatic
            ((HandleManagedObjectAutomatic<mr::ShaderProgram> *)this,param_4,pSVar1);
  *(undefined ***)this = &PTR__ShaderProgramService_005196e8;
  *(undefined ***)pSVar1 = &PTR__ShaderProgramService_00519740;
  *(int *)(this + 0x20) = param_1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x28),param_2);
  *(MrFeatureInterface **)(this + 0x40) = param_3;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x48) = *(undefined8 *)param_5;
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_5 + 8);
  *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_5 + 0x10);
  *(undefined8 *)param_5 = 0;
  *(undefined8 *)(param_5 + 8) = 0;
  *(undefined8 *)(param_5 + 0x10) = 0;
  return;
}


// ==== 00467780  ShaderUsageTracker  size=20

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


// ==== 0049ab00  ShutdownGoogleLogging  size=64

/* google::ShutdownGoogleLogging() */

void google::ShutdownGoogleLogging(void)

{
  void *pvVar1;
  
  glog_internal_namespace_::ShutdownGoogleLoggingUtilities();
  LogDestination::DeleteLogDestinations();
  pvVar1 = DAT_005631d8;
  if (DAT_005631d8 != (void *)0x0) {
    FUN_002d23dc(DAT_005631d8);
    operator_delete(pvVar1);
  }
  DAT_005631d8 = (void *)0x0;
  return;
}


// ==== 0049d044  ShutdownGoogleLoggingUtilities  size=156

/* google::glog_internal_namespace_::ShutdownGoogleLoggingUtilities() */

void google::glog_internal_namespace_::ShutdownGoogleLoggingUtilities(void)

{
  long lVar1;
  basic_ostream *pbVar2;
  LogMessageFatal aLStack_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (DAT_00563f08 == 0) {
    LogMessageFatal::LogMessageFatal
              (aLStack_38,"third-party/glog/glog-0.3.4/src/utilities.cc",0x14f);
    pbVar2 = (basic_ostream *)LogMessage::stream((LogMessage *)aLStack_38);
    pbVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar2,"Check failed: IsGoogleLoggingInitialized() ",0x2b);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (pbVar2,
               "You called ShutdownGoogleLogging() without calling InitGoogleLogging() first!",0x4d)
    ;
                    /* WARNING: Subroutine does not return */
    LogMessageFatal::~LogMessageFatal(aLStack_38);
  }
  DAT_00563f08 = 0;
  closelog();
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049d100 with catch @ 0049d088
                       catch(type#1 @ 00000000) { ... } // from try @ 0049d180 with catch @ 0049d088
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00466dfc  TriangleMeshSdk  size=288

/* mr::TriangleMeshSdk::TriangleMeshSdk(int, MrTriangleMeshCreateInfo const*, mr::HandleManager&,
   mr::MrSessionInterface*, mr::TriangleMeshDelegate&) */

void __thiscall
mr::TriangleMeshSdk::TriangleMeshSdk
          (TriangleMeshSdk *this,int param_1,MrTriangleMeshCreateInfo *param_2,
          HandleManager *param_3,MrSessionInterface *param_4,TriangleMeshDelegate *param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
                    /* try { // try from 00466e10 to 00566e1b has its CatchHandler @ 00467070 */
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  *(int *)(this + 0x20) = param_1;
  *(MrSessionInterface **)(this + 0x28) = param_4;
  *(TriangleMeshDelegate **)(this + 0x30) = param_5;
  this[0x24] = (TriangleMeshSdk)0x1;
  *(undefined ***)this = &PTR__TriangleMeshSdk_00519cb0;
  *(undefined ***)(this + 0x18) = &PTR__TriangleMeshSdk_00519d50;
  this[0x38] = *(TriangleMeshSdk *)(param_2 + 0x18);
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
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
  FUN_003b9584(this + 0x58,*(int *)(param_2 + 0x10) * 3);
  uVar3 = (ulong)(*(int *)(param_2 + 0x14) * (uint)(byte)param_2[0x18] * 3);
  uVar4 = *(long *)(this + 0x78) - *(long *)(this + 0x70);
                    /* try { // try from 00466ea8 to 00566eaf has its CatchHandler @ 004670c0 */
  if (uVar4 < uVar3) {
                    /* try { // try from 00466eb0 to 00566f1b has its CatchHandler @ 00466c9c */
    FUN_002dba00(this + 0x70,uVar3 - uVar4);
  }
  else if (uVar4 != uVar3) {
    *(ulong *)(this + 0x78) = *(long *)(this + 0x70) + uVar3;
  }
  if (*(long **)(this + 0x28) == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(**(long **)(this + 0x28) + 0x10))();
  }
  uVar1 = handleDataTypeForInterface<mr::TriangleMeshSdk>();
  HandleManagedObject::registerHandle(this,param_3,this,uVar1,uVar2);
  return;
}


// ==== 00466f54  TriangleMeshSdk  size=180

/* mr::TriangleMeshSdk::TriangleMeshSdk(mr::TriangleMeshSdk::ImmutableTag const&, int,
   mr::HandleManager&, mr::MrSessionInterface*, mr::TriangleMeshDelegate&) */

void __thiscall
mr::TriangleMeshSdk::TriangleMeshSdk
          (TriangleMeshSdk *this,ImmutableTag *param_1,int param_2,HandleManager *param_3,
          MrSessionInterface *param_4,TriangleMeshDelegate *param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
                    /* try { // try from 00466f70 to 00566f7b has its CatchHandler @ 0046707c */
                    /* try { // try from 00466f7c to 0056700b has its CatchHandler @ 00466c9c */
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  *(int *)(this + 0x20) = param_2;
  this[0x24] = (TriangleMeshSdk)0x0;
  *(MrSessionInterface **)(this + 0x28) = param_4;
  *(TriangleMeshDelegate **)(this + 0x30) = param_5;
  this[0x38] = (TriangleMeshSdk)0x0;
  *(undefined8 *)(this + 0x44) = 0;
  *(undefined8 *)(this + 0x3c) = 0;
  *(undefined8 *)(this + 0x54) = 0;
  *(undefined8 *)(this + 0x4c) = 0;
  *(undefined8 *)(this + 100) = 0;
  *(undefined8 *)(this + 0x5c) = 0;
  *(undefined8 *)(this + 0x74) = 0;
  *(undefined8 *)(this + 0x6c) = 0;
  *(undefined ***)this = &PTR__TriangleMeshSdk_00519cb0;
  *(undefined ***)(this + 0x18) = &PTR__TriangleMeshSdk_00519d50;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  uVar2 = 0;
  if (param_4 != (MrSessionInterface *)0x0) {
    uVar2 = (**(code **)(*(long *)param_4 + 0x10))(param_4);
  }
  uVar1 = handleDataTypeForInterface<mr::TriangleMeshSdk>();
  HandleManagedObject::registerHandle(this,param_3,this,uVar1,uVar2);
  return;
}


// ==== 004663fc  TriangleMeshServiceDelegate  size=20

/* mr::TriangleMeshServiceDelegate::TriangleMeshServiceDelegate(mr::GeometryServiceClientInterface&)
    */

void __thiscall
mr::TriangleMeshServiceDelegate::TriangleMeshServiceDelegate
          (TriangleMeshServiceDelegate *this,GeometryServiceClientInterface *param_1)

{
                    /* catch() { ... } // from try @ 004662e4 with catch @ 00466400 */
  *(undefined ***)this = &PTR_onCreatedTriangleMesh_00519a88;
  *(GeometryServiceClientInterface **)(this + 8) = param_1;
  return;
}


// ==== 003fb16c  FUN_003fb16c  size=64

void FUN_003fb16c(undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[8];
  *param_1 = &PTR_FUN_00516400;
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x003fb1a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003fb198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 003fb1ac  FUN_003fb1ac  size=88

void FUN_003fb1ac(undefined8 *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[8];
  *param_1 = &PTR_FUN_00516400;
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003fb1f4;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003fb1f4:
  operator_delete(param_1);
  return;
}


// ==== 003fb204  FUN_003fb204  size=228

/* WARNING: Type propagation algorithm not settling */

uint FUN_003fb204(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  ulong uVar4;
  int local_54 [2];
  undefined1 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)FUN_003e7b5c();
  if (plVar3 != (long *)0x0) {
    local_54[0] = 0;
    uVar4 = FUN_002f5ff8(param_2,local_54,4);
    uVar2 = 0;
    if ((uVar4 & 1) == 0) goto LAB_003fb2b4;
    if ((int)plVar3[3] == local_54[0]) {
      local_54[1] = 0;
      local_4c = 1;
      uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,local_54 + 1,param_2);
      if ((uVar2 & 1) != 0) {
        plVar3 = *(long **)(param_1 + 0x40);
        if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_002f6178();
        }
        (**(code **)(*plVar3 + 0x30))(plVar3,local_54 + 1);
      }
      goto LAB_003fb2b4;
    }
  }
  uVar2 = 0;
LAB_003fb2b4:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fb2e8  FUN_003fb2e8  size=80

long FUN_003fb2e8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5gssdk29SceneCaptureCompleteEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk110shared_ptrIN7reflect12EventHandlerIN5gssdk29SceneCaptureCompleteEventDataEEEE27__shared_ptr_default_deleteIS5_S5_EE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 0x18;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fb338  FUN_003fb338  size=84

void FUN_003fb338(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_002ec768(param_1,param_1[2]);
    lVar1 = param_1[1];
    param_1[2] = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 003fb38c  FUN_003fb38c  size=84

void FUN_003fb38c(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_002e534c(param_1,param_1[2]);
    lVar1 = param_1[1];
    param_1[2] = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 003fb580  FUN_003fb580  size=888

void FUN_003fb580(long *param_1,undefined4 param_2,basic_string *param_3,basic_string *param_4,
                 basic_string *param_5,undefined4 param_6,undefined4 param_7)

{
  recursive_mutex *this;
  long lVar1;
  __shared_weak_count *this_00;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  undefined4 *puVar5;
  long *plVar6;
  basic_string *local_a0;
  __shared_weak_count *local_98;
  basic_string *local_90;
  __shared_weak_count *local_88;
  undefined4 local_7c;
  undefined1 auStack_78 [8];
  basic_string *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar3 = (ulong)((byte)*param_5 >> 1);
  if (((byte)*param_5 & 1) != 0) {
    uVar3 = *(ulong *)(param_5 + 8);
  }
  local_7c = param_2;
  if (uVar3 != 0) {
    std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_1 + 0x19));
    uVar3 = FUN_003fbbec(param_1,param_1 + 0xf,param_5);
    uVar2 = local_7c;
    if ((uVar3 & 1) == 0) {
      local_90 = param_5;
      lVar4 = FUN_003eee88(param_1 + 0xf,param_5,&DAT_0024f13f,&local_90,&local_70);
      *(undefined4 *)(lVar4 + 0x28) = uVar2;
    }
    std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_1 + 0x19));
  }
  uVar3 = FUN_003efe8c(param_1,param_1 + 0x14,&local_7c);
  if ((uVar3 & 1) != 0) goto LAB_003fb8c4;
  puVar5 = operator_new(0x70);
  *puVar5 = 0;
  *(undefined8 *)(puVar5 + 4) = 0;
  *(undefined8 *)(puVar5 + 2) = 0;
  *(undefined8 *)(puVar5 + 8) = 0;
  *(undefined8 *)(puVar5 + 6) = 0;
  *(undefined8 *)(puVar5 + 0xc) = 0;
  *(undefined8 *)(puVar5 + 10) = 0;
  *(undefined8 *)(puVar5 + 0x10) = 0;
  *(undefined8 *)(puVar5 + 0xe) = 0;
  *(undefined8 *)(puVar5 + 0x14) = 0;
  *(undefined8 *)(puVar5 + 0x12) = 0;
  *(undefined8 *)(puVar5 + 0x18) = 0;
  *(undefined8 *)(puVar5 + 0x16) = 0;
  puVar5[0x1a] = 0;
  FUN_003fbc54(&local_90,puVar5,0);
  *(undefined4 *)local_90 = local_7c;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (local_90 + 8),param_3);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (local_90 + 0x20),param_4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (local_90 + 0x38),param_5);
  *(undefined4 *)(local_90 + 0x50) = param_6;
  *(undefined4 *)(local_90 + 0x54) = param_7;
  this = (recursive_mutex *)(param_1 + 0x19);
  std::__ndk1::recursive_mutex::lock(this);
  uVar3 = FUN_003fbbec(param_1,param_1 + 5,param_3);
  if ((uVar3 & 1) != 0) {
    local_70 = param_3;
    lVar4 = FUN_003eee88(param_1 + 5,param_3,&DAT_0024f13f,&local_70,auStack_78);
    *(undefined4 *)(local_90 + 0x58) = *(undefined4 *)(lVar4 + 0x28);
  }
  std::__ndk1::recursive_mutex::unlock(this);
  std::__ndk1::recursive_mutex::lock(this);
  for (plVar6 = (long *)param_1[0xc]; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
                    /* try { // try from 003fb73c to 004fb777 has its CatchHandler @ 003fb73c
                       catch() { ... } // from try @ 003fb73c with catch @ 003fb73c
                       catch() { ... } // from try @ 003fb7c0 with catch @ 003fb73c */
    if ((*(byte *)(plVar6 + 2) & 1) == 0) {
      lVar4 = (long)plVar6 + 0x11;
    }
    else {
      lVar4 = plVar6[4];
    }
    uVar3 = ipc_CheckClientPermission((int)param_1[4],local_7c,lVar4);
    if ((uVar3 & 1) != 0) {
      *(uint *)(local_90 + 0x58) = *(uint *)(local_90 + 0x58) | *(uint *)(plVar6 + 5);
    }
  }
                    /* try { // try from 003fb778 to 004fb783 has its CatchHandler @ 003fb7f8 */
  std::__ndk1::recursive_mutex::unlock(this);
  local_70 = (basic_string *)CONCAT44(local_70._4_4_,0x10);
  uVar3 = ipc_GetCustomClientData((int)param_1[4],local_7c,local_90 + 0x5c,&local_70);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 003fb7bc to 004fb7bf has its CatchHandler @ 003fb7dc */
                    /* try { // try from 003fb7c0 to 004fb813 has its CatchHandler @ 003fb73c */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_GetCustomClientData failed");
LAB_003fb7fc:
    *(undefined8 *)(local_90 + 100) = 0;
    *(undefined8 *)(local_90 + 0x5c) = 0;
  }
  else if ((int)local_70 != 0x10) {
                    /* catch() { ... } // from try @ 003fb7bc with catch @ 003fb7dc */
    if (0 < (int)local_70) {
                    /* catch() { ... } // from try @ 003fb778 with catch @ 003fb7f8 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_GetCustomServerData size mismatch: %i, %i",
                          (ulong)local_70 & 0xffffffff,0x10);
    }
    goto LAB_003fb7fc;
  }
  uVar2 = local_7c;
  local_a0 = local_90;
  local_98 = local_88;
  if (local_88 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_88 + 8);
  }
  FUN_003fbce4(param_1,uVar2,&local_a0);
  this_00 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  (**(code **)(*param_1 + 0x48))(param_1,local_7c,param_3,param_4);
  (**(code **)(*param_1 + 0x50))(param_1,local_90);
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_88 + 0x10))(local_88);
    std::__ndk1::__shared_weak_count::__release_weak(local_88);
  }
LAB_003fb8c4:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fb99c  FUN_003fb99c  size=508

void FUN_003fb99c(long *param_1,undefined4 param_2,byte *param_3,byte *param_4,byte *param_5)

{
  recursive_mutex *this;
  ulong uVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  undefined4 local_f4;
  undefined4 local_f0 [2];
  ulong local_e8 [2];
  void *local_d8;
  ulong auStack_d0 [2];
  void *pvStack_c0;
  ulong local_b8 [2];
  void *local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined1 auStack_80 [24];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  this = (recursive_mutex *)(param_1 + 0x19);
  local_f0[0] = 0;
  local_e8[1] = 0;
  local_e8[0] = 0;
  auStack_d0[0] = 0;
  local_d8 = (void *)0x0;
  pvStack_c0 = (void *)0x0;
  auStack_d0[1] = 0;
  local_b8[1] = 0;
  local_b8[0] = 0;
  uStack_a0 = 0;
  local_a8 = (void *)0x0;
  uStack_90 = 0;
  uStack_8c = 0;
  local_98 = 0;
  uStack_94 = 0;
  local_88 = 0;
  local_f4 = param_2;
  std::__ndk1::recursive_mutex::lock(this);
  uVar1 = (ulong)(*param_5 >> 1);
  if ((*param_5 & 1) != 0) {
    uVar1 = *(ulong *)(param_5 + 8);
  }
  if (uVar1 != 0) {
    FUN_003fbe88(param_1 + 0xf,param_5);
  }
  lVar3 = FUN_002f75b0(param_1 + 0x14,&local_f4);
  if (lVar3 == 0) {
    pbVar4 = *(byte **)(param_3 + 0x10);
    pbVar5 = *(byte **)(param_4 + 0x10);
    pbVar6 = *(byte **)(param_5 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar4 = param_3 + 1;
    }
    if ((*param_4 & 1) == 0) {
      pbVar5 = param_4 + 1;
    }
    if ((*param_5 & 1) == 0) {
      pbVar6 = param_5 + 1;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "ClientInfoMap did not contain the clientId package: %s, process: %s, processWithPid %s"
                        ,pbVar4,pbVar5,pbVar6);
    std::__ndk1::recursive_mutex::unlock(this);
  }
  else {
    puVar7 = *(undefined4 **)(lVar3 + 0x18);
                    /* catch() { ... } // from try @ 003fba90 with catch @ 003fba4c */
    local_f0[0] = *puVar7;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              local_e8,(basic_string *)(puVar7 + 2));
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              auStack_d0,(basic_string *)(puVar7 + 8));
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              local_b8,(basic_string *)(puVar7 + 0xe));
    uStack_a0 = *(undefined8 *)(puVar7 + 0x14);
    uStack_8c = (undefined4)*(undefined8 *)(puVar7 + 0x19);
    local_88 = (undefined4)((ulong)*(undefined8 *)(puVar7 + 0x19) >> 0x20);
                    /* try { // try from 003fba88 to 004fba8f has its CatchHandler @ 003fbabc */
                    /* try { // try from 003fba90 to 004fbac7 has its CatchHandler @ 003fba4c */
    uStack_90 = (undefined4)((ulong)*(undefined8 *)(puVar7 + 0x17) >> 0x20);
    local_98 = (undefined4)*(undefined8 *)(puVar7 + 0x16);
    uStack_94 = (undefined4)((ulong)*(undefined8 *)(puVar7 + 0x16) >> 0x20);
    FUN_0030d28c(auStack_80,param_1 + 0x14,lVar3);
    FUN_002ed6b0(auStack_80,0);
    std::__ndk1::recursive_mutex::unlock(this);
                    /* catch() { ... } // from try @ 003fba88 with catch @ 003fbabc */
    (**(code **)(*param_1 + 0x58))(param_1,local_f4,param_3,param_4);
    (**(code **)(*param_1 + 0x60))(param_1,local_f0);
  }
  if ((local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if ((auStack_d0[0] & 1) != 0) {
    operator_delete(pvStack_c0);
  }
  if ((local_e8[0] & 1) != 0) {
    operator_delete(local_d8);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fbbec  FUN_003fbbec  size=84

bool FUN_003fbbec(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_1 + 200));
  lVar1 = FUN_0039a5e8(param_2,param_3);
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_1 + 200));
  return lVar1 != 0;
}


// ==== 003fbc54  FUN_003fbc54  size=112

void FUN_003fbc54(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *param_1 = param_2;
  puVar2 = operator_new(0x20);
  puVar2[2] = 0;
  puVar2[3] = param_2;
  *puVar2 = &PTR____shared_weak_count_00516490;
  puVar2[1] = 0;
                    /* catch() { ... } // from try @ 003fbd34 with catch @ 003fbc98 */
  param_1[1] = puVar2;
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fbce4  FUN_003fbce4  size=224

void FUN_003fbce4(long param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  __shared_weak_count *this;
  undefined4 local_5c;
  undefined1 auStack_58 [8];
  undefined4 *local_50;
  long local_48;
  
                    /* try { // try from 003fbce4 to 004fbcef has its CatchHandler @ 003fbd84 */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_5c = param_2;
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_1 + 200));
  local_50 = &local_5c;
                    /* try { // try from 003fbd28 to 004fbd33 has its CatchHandler @ 003fbd68 */
                    /* try { // try from 003fbd34 to 004fbdab has its CatchHandler @ 003fbc98 */
  lVar3 = FUN_003efef4(param_1 + 0xa0,&local_5c,&DAT_0024f13f,&local_50,auStack_58);
  uVar1 = *param_3;
  lVar4 = param_3[1];
  if (lVar4 != 0) {
    FUN_00506170(1,lVar4 + 8);
  }
  this = *(__shared_weak_count **)(lVar3 + 0x20);
  *(undefined8 *)(lVar3 + 0x18) = uVar1;
  *(long *)(lVar3 + 0x20) = lVar4;
                    /* catch() { ... } // from try @ 003fbd28 with catch @ 003fbd68 */
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar4 == 0)) {
                    /* catch() { ... } // from try @ 003fbce4 with catch @ 003fbd84 */
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_1 + 200));
                    /* catch() { ... } // from try @ 003fbcd0 with catch @ 003fbd9c */
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fbdd8  FUN_003fbdd8  size=8

void FUN_003fbdd8(long param_1)

{
  FUN_003fbe30((undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x18));
  return;
}


// ==== 003fbde0  FUN_003fbde0  size=80

long FUN_003fbde0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "NSt6__ndk110shared_ptrIN7reflect20RuntimeIPCServerBase13PerClientInfoEE27__shared_ptr_default_deleteIS3_S3_EE"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "NSt6__ndk110shared_ptrIN7reflect20RuntimeIPCServerBase13PerClientInfoEE27__shared_ptr_default_deleteIS3_S3_EE"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 0x18;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 003fbe30  FUN_003fbe30  size=88

void FUN_003fbe30(undefined8 param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    if ((*(byte *)((long)param_2 + 0x38) & 1) != 0) {
      operator_delete(*(void **)((long)param_2 + 0x48));
    }
    if ((*(byte *)((long)param_2 + 0x20) & 1) != 0) {
      operator_delete(*(void **)((long)param_2 + 0x30));
    }
    if ((*(byte *)((long)param_2 + 8) & 1) != 0) {
      operator_delete(*(void **)((long)param_2 + 0x18));
    }
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 003fbe88  FUN_003fbe88  size=52

bool FUN_003fbe88(undefined8 param_1)

{
  long lVar1;
  
  lVar1 = FUN_002e5dcc();
  if (lVar1 != 0) {
                    /* try { // try from 003fbea0 to 004fbee7 has its CatchHandler @ 003fbea0
                       catch() { ... } // from try @ 003fbea0 with catch @ 003fbea0
                       catch() { ... } // from try @ 003fbf34 with catch @ 003fbea0 */
    FUN_003fbebc(param_1,lVar1);
  }
  return lVar1 != 0;
}


// ==== 003fbebc  FUN_003fbebc  size=112

undefined8 FUN_003fbebc(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long local_50;
  undefined1 auStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = *param_2;
                    /* try { // try from 003fbee8 to 004fbef3 has its CatchHandler @ 003fbf84 */
  FUN_0030d28c(&local_50);
  lVar2 = local_50;
  local_50 = 0;
  if (lVar2 != 0) {
    FUN_002e5a94(auStack_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fd944  FUN_003fd944  size=12

undefined ** FUN_003fd944(void)

{
  return &PTR_PTR_00516760;
}


// ==== 003fd950  FUN_003fd950  size=36

void FUN_003fd950(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516780;
                    /* try { // try from 003fd96c to 004fd977 has its CatchHandler @ 003fd9e8 */
  return;
}


// ==== 003fd974  FUN_003fd974  size=16

void FUN_003fd974(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516780;
  return;
}


// ==== 003fdae8  FUN_003fdae8  size=12

undefined ** FUN_003fdae8(void)

{
  return &PTR_PTR_005167f0;
}


// ==== 003fdaf4  FUN_003fdaf4  size=36

void FUN_003fdaf4(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516810;
  return;
}


// ==== 003fdb18  FUN_003fdb18  size=16

void FUN_003fdb18(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516810;
  return;
}


// ==== 003fdc74  FUN_003fdc74  size=12

undefined ** FUN_003fdc74(void)

{
  return &PTR_PTR_00516880;
}


// ==== 003fdc80  FUN_003fdc80  size=36

void FUN_003fdc80(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_005168a0;
  return;
}


// ==== 003fdca4  FUN_003fdca4  size=16

void FUN_003fdca4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_005168a0;
  return;
}


// ==== 003fde0c  FUN_003fde0c  size=12

undefined ** FUN_003fde0c(void)

{
  return &PTR_PTR_00516910;
}


// ==== 003fde18  FUN_003fde18  size=36

void FUN_003fde18(void)

{
  undefined8 *puVar1;
  
                    /* catch() { ... } // from try @ 003fdd28 with catch @ 003fde18 */
                    /* catch() { ... } // from try @ 003fdcec with catch @ 003fde1c */
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516930;
                    /* catch() { ... } // from try @ 003fded4 with catch @ 003fde38 */
  return;
}


// ==== 003fde3c  FUN_003fde3c  size=16

void FUN_003fde3c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516930;
  return;
}


// ==== 003fdfa4  FUN_003fdfa4  size=12

undefined ** FUN_003fdfa4(void)

{
  return &PTR_PTR_005169a0;
}


// ==== 003fdfb0  FUN_003fdfb0  size=36

void FUN_003fdfb0(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_005169c0;
                    /* try { // try from 003fdfcc to 004fe007 has its CatchHandler @ 003fdfcc
                       catch() { ... } // from try @ 003fdfcc with catch @ 003fdfcc
                       catch() { ... } // from try @ 003fe028 with catch @ 003fdfcc */
  return;
}


// ==== 003fdfd4  FUN_003fdfd4  size=16

void FUN_003fdfd4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_005169c0;
  return;
}


// ==== 003fe16c  FUN_003fe16c  size=12

undefined ** FUN_003fe16c(void)

{
  return &PTR_PTR_00516a20;
}


// ==== 003fe178  FUN_003fe178  size=36

void FUN_003fe178(void)

{
  undefined8 *puVar1;
  
                    /* try { // try from 003fe178 to 004fe187 has its CatchHandler @ 003fe3ec */
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516a40;
  return;
}


// ==== 003fe19c  FUN_003fe19c  size=16

void FUN_003fe19c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516a40;
  return;
}


// ==== 003fe2f4  FUN_003fe2f4  size=12

undefined ** FUN_003fe2f4(void)

{
  return &PTR_PTR_00516aa0;
}


// ==== 003fe300  FUN_003fe300  size=36

void FUN_003fe300(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516ac0;
  return;
}


// ==== 003fe324  FUN_003fe324  size=16

void FUN_003fe324(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516ac0;
  return;
}


// ==== 003fe440  FUN_003fe440  size=12

undefined ** FUN_003fe440(void)

{
  return &PTR_PTR_00516b20;
}


// ==== 003fe44c  FUN_003fe44c  size=36

void FUN_003fe44c(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516b40;
  return;
}


// ==== 003fe470  FUN_003fe470  size=16

void FUN_003fe470(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516b40;
  return;
}


// ==== 003fe570  FUN_003fe570  size=12

undefined ** FUN_003fe570(void)

{
  return &PTR_PTR_00516bb0;
}


// ==== 003fe57c  FUN_003fe57c  size=36

void FUN_003fe57c(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516bd0;
  return;
}


// ==== 003fe5a0  FUN_003fe5a0  size=16

void FUN_003fe5a0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516bd0;
  return;
}


// ==== 003fe6c0  FUN_003fe6c0  size=12

undefined ** FUN_003fe6c0(void)

{
                    /* try { // try from 003fe6c0 to 004fe707 has its CatchHandler @ 003fe74c */
  return &PTR_PTR_00516c40;
}


// ==== 003fe6cc  FUN_003fe6cc  size=36

void FUN_003fe6cc(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516c60;
  return;
}


// ==== 003fe6f0  FUN_003fe6f0  size=16

void FUN_003fe6f0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516c60;
  return;
}


// ==== 003fe814  FUN_003fe814  size=12

undefined ** FUN_003fe814(void)

{
  return &PTR_PTR_00516cd0;
}


// ==== 003fe820  FUN_003fe820  size=36

void FUN_003fe820(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516cf0;
  return;
}


// ==== 003fe844  FUN_003fe844  size=16

void FUN_003fe844(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516cf0;
  return;
}


// ==== 003fe9a0  FUN_003fe9a0  size=12

undefined ** FUN_003fe9a0(void)

{
  return &PTR_PTR_00516d50;
}


// ==== 003fe9ac  FUN_003fe9ac  size=36

void FUN_003fe9ac(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516d70;
  return;
}


// ==== 003fe9d0  FUN_003fe9d0  size=16

void FUN_003fe9d0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516d70;
  return;
}


// ==== 003feb2c  FUN_003feb2c  size=12

undefined ** FUN_003feb2c(void)

{
  return &PTR_PTR_00516dd0;
}


// ==== 003feb38  FUN_003feb38  size=36

void FUN_003feb38(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516df0;
  return;
}


// ==== 003feb5c  FUN_003feb5c  size=16

void FUN_003feb5c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516df0;
  return;
}


// ==== 003fed98  FUN_003fed98  size=12

undefined * FUN_003fed98(void)

{
  return &DAT_00516e60;
}


// ==== 003feda4  FUN_003feda4  size=36

void FUN_003feda4(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516e80;
  return;
}


// ==== 003fedc8  FUN_003fedc8  size=16

void FUN_003fedc8(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516e80;
  return;
}


// ==== 003fef34  FUN_003fef34  size=12

undefined ** FUN_003fef34(void)

{
  return &PTR_PTR_00516ef0;
}


// ==== 003fef40  FUN_003fef40  size=36

void FUN_003fef40(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516f10;
  return;
}


// ==== 003fef64  FUN_003fef64  size=16

void FUN_003fef64(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516f10;
  return;
}


// ==== 003ff0ec  FUN_003ff0ec  size=12

undefined ** FUN_003ff0ec(void)

{
  return &PTR_PTR_00516f80;
}


// ==== 003ff0f8  FUN_003ff0f8  size=36

void FUN_003ff0f8(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00516fa0;
  return;
}


// ==== 003ff11c  FUN_003ff11c  size=16

void FUN_003ff11c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00516fa0;
  return;
}


// ==== 003ff284  FUN_003ff284  size=12

undefined ** FUN_003ff284(void)

{
  return &PTR_PTR_00517010;
}


// ==== 003ff290  FUN_003ff290  size=36

void FUN_003ff290(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00517030;
  return;
}


// ==== 003ff2b4  FUN_003ff2b4  size=16

void FUN_003ff2b4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00517030;
  return;
}


// ==== 003ff41c  FUN_003ff41c  size=12

undefined ** FUN_003ff41c(void)

{
  return &PTR_PTR_00517090;
}


// ==== 003ff428  FUN_003ff428  size=36

void FUN_003ff428(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_005170b0;
  return;
}


// ==== 003ff44c  FUN_003ff44c  size=16

void FUN_003ff44c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_005170b0;
  return;
}


// ==== 003ff5ac  FUN_003ff5ac  size=12

undefined ** FUN_003ff5ac(void)

{
  return &PTR_PTR_00517120;
}


// ==== 003ff5b8  FUN_003ff5b8  size=36

void FUN_003ff5b8(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00517140;
  return;
}


// ==== 003ff5dc  FUN_003ff5dc  size=16

void FUN_003ff5dc(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00517140;
  return;
}


// ==== 003ff820  FUN_003ff820  size=12

undefined ** FUN_003ff820(void)

{
  return &PTR_PTR_005171b0;
}


// ==== 003ff82c  FUN_003ff82c  size=36

void FUN_003ff82c(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_005171d0;
  return;
}


// ==== 003ff850  FUN_003ff850  size=16

void FUN_003ff850(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_005171d0;
  return;
}


// ==== 003ffa38  FUN_003ffa38  size=12

undefined ** FUN_003ffa38(void)

{
  return &PTR_PTR_00517240;
}


// ==== 003ffa44  FUN_003ffa44  size=36

void FUN_003ffa44(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00517260;
  return;
}


// ==== 003ffa68  FUN_003ffa68  size=16

void FUN_003ffa68(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00517260;
  return;
}


// ==== 003ffbc4  FUN_003ffbc4  size=12

undefined ** FUN_003ffbc4(void)

{
  return &PTR_PTR_005172d0;
}


// ==== 003ffbd0  FUN_003ffbd0  size=36

void FUN_003ffbd0(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_005172f0;
  return;
}


// ==== 003ffbf4  FUN_003ffbf4  size=16

void FUN_003ffbf4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_005172f0;
  return;
}


// ==== 003ffd50  FUN_003ffd50  size=12

undefined ** FUN_003ffd50(void)

{
  return &PTR_PTR_00517360;
}


// ==== 003ffd5c  FUN_003ffd5c  size=36

void FUN_003ffd5c(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00517380;
  return;
}


// ==== 003ffd80  FUN_003ffd80  size=16

void FUN_003ffd80(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00517380;
  return;
}


// ==== 003fff08  FUN_003fff08  size=12

undefined ** FUN_003fff08(void)

{
  return &PTR_PTR_005173f0;
}


// ==== 003fff14  FUN_003fff14  size=36

void FUN_003fff14(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00517410;
  return;
}


// ==== 003fff38  FUN_003fff38  size=16

void FUN_003fff38(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00517410;
  return;
}


// ==== 004000a4  FUN_004000a4  size=12

undefined * FUN_004000a4(void)

{
  return &DAT_00517470;
}


// ==== 004000b0  FUN_004000b0  size=36

void FUN_004000b0(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00517490;
  return;
}


// ==== 004000d4  FUN_004000d4  size=16

void FUN_004000d4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00517490;
  return;
}


// ==== 004001f4  FUN_004001f4  size=12

undefined ** FUN_004001f4(void)

{
  return &PTR_PTR_00517500;
}


// ==== 00400200  FUN_00400200  size=36

void FUN_00400200(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00517520;
  return;
}


// ==== 00400224  FUN_00400224  size=16

void FUN_00400224(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00517520;
  return;
}


// ==== 00400390  FUN_00400390  size=12

undefined * FUN_00400390(void)

{
  return &DAT_00517580;
}


// ==== 0040039c  FUN_0040039c  size=36

void FUN_0040039c(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_005175a0;
  return;
}


// ==== 004003c0  FUN_004003c0  size=16

void FUN_004003c0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_005175a0;
  return;
}


// ==== 00400628  FUN_00400628  size=12

undefined ** FUN_00400628(void)

{
  return &PTR_PTR_00517610;
}


// ==== 00400634  FUN_00400634  size=36

void FUN_00400634(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00517630;
  return;
}


// ==== 00400658  FUN_00400658  size=16

void FUN_00400658(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00517630;
  return;
}


// ==== 004007c0  FUN_004007c0  size=12

undefined ** FUN_004007c0(void)

{
  return &PTR_PTR_005176a0;
}


// ==== 004007cc  FUN_004007cc  size=36

void FUN_004007cc(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_005176c0;
                    /* try { // try from 004007e8 to 0050097f has its CatchHandler @ 004007e8
                       catch() { ... } // from try @ 004007e8 with catch @ 004007e8
                       catch() { ... } // from try @ 0040098c with catch @ 004007e8
                       catch() { ... } // from try @ 004009c8 with catch @ 004007e8 */
  return;
}


// ==== 004007f0  FUN_004007f0  size=16

void FUN_004007f0(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_005176c0;
  return;
}


// ==== 0040098c  FUN_0040098c  size=12

undefined ** FUN_0040098c(void)

{
                    /* try { // try from 0040098c to 005009bb has its CatchHandler @ 004007e8 */
  return &PTR_PTR_00517730;
}


// ==== 00400998  FUN_00400998  size=36

void FUN_00400998(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_00517750;
  return;
}


// ==== 004009bc  FUN_004009bc  size=16

void FUN_004009bc(undefined8 param_1,undefined8 *param_2)

{
                    /* try { // try from 004009bc to 005009c7 has its CatchHandler @ 00400ab0 */
  *param_2 = &PTR_FUN_00517750;
                    /* try { // try from 004009c8 to 00500acf has its CatchHandler @ 004007e8 */
  return;
}


// ==== 004677bc  addShader  size=84

/* mr::ShaderUsageTracker::addShader(std::__ndk1::unique_ptr<mr::ShaderProgram,
   std::__ndk1::default_delete<mr::ShaderProgram> >&&) */

long __thiscall mr::ShaderUsageTracker::addShader(ShaderUsageTracker *this,unique_ptr *param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = operator_new(0x18);
  lVar2 = *(long *)param_1;
  *(undefined8 *)param_1 = 0;
  plVar1[1] = (long)this;
  plVar1[2] = lVar2;
  lVar2 = *(long *)this;
  *plVar1 = lVar2;
  *(long **)(lVar2 + 8) = plVar1;
  *(long **)this = plVar1;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
                    /* try { // try from 0046780c to 0056782b has its CatchHandler @ 004679cc */
  return plVar1[2];
}


// ==== 00464c80  assignShaderProgram  size=272

/* mr::MrCompositionLayerMrService::assignShaderProgram(mr::ShaderProgram*) */

int __thiscall
mr::MrCompositionLayerMrService::assignShaderProgram
          (MrCompositionLayerMrService *this,ShaderProgram *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long *plVar4;
  
  if (*(ShaderProgram **)(this + 0x48) == param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(long **)(this + 0x28) + 0x70))
                      (*(long **)(this + 0x28),param_1,this + 0x18);
    if (-1 < iVar1) {
      plVar4 = *(long **)(this + 0x30);
      uVar3 = *(undefined4 *)(this + 0x3c);
      uVar2 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
      iVar1 = (**(code **)(*plVar4 + 0x28))(plVar4,uVar3,uVar2);
      if (-1 < iVar1) {
        *(ShaderProgram **)(this + 0x48) = param_1;
        return iVar1;
      }
      (**(code **)(**(long **)(this + 0x28) + 0x78))(*(long **)(this + 0x28),param_1,this + 0x18);
    }
    if ((DAT_005270e8 & 0xf) != 0) {
      uVar3 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
                    /* try { // try from 00464d50 to 00564dc3 has its CatchHandler @ 00464d50
                       catch() { ... } // from try @ 00464d50 with catch @ 00464d50
                       catch() { ... } // from try @ 00464de8 with catch @ 00464d50
                       catch() { ... } // from try @ 00464e68 with catch @ 00464d50 */
      arvr::logging::detail::LogFormatter<long,long,MrResult>::fmtAndLog<long,long,MrResult>
                ((LogFormatter<long,long,MrResult> *)
                 &arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                  ::channel,1,"Failed to assign a shader {} to a layer {}: {}",0x2e,uVar3,
                 (long)*(int *)(this + 0x3c),iVar1);
    }
  }
  return iVar1;
}


// ==== 00464d90  assignShaderProgram  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::assignShaderProgram(mr::ShaderProgram*) */

void __thiscall
mr::MrCompositionLayerMrService::assignShaderProgram
          (MrCompositionLayerMrService *this,ShaderProgram *param_1)

{
  assignShaderProgram(this + -0x18,param_1);
  return;
}


// ==== 004695c8  assignShaderProgram  size=224

/* mr::InternalServiceClientImpl::assignShaderProgram(int, int) */

void __thiscall
mr::InternalServiceClientImpl::assignShaderProgram
          (InternalServiceClientImpl *this,int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_3c;
  undefined1 local_38 [4];
  int local_34;
  int iStack_30;
  long local_28;
  
                    /* try { // try from 004695d0 to 0056969f has its CatchHandler @ 004695d0
                       catch() { ... } // from try @ 004695d0 with catch @ 004695d0
                       catch() { ... } // from try @ 00469704 with catch @ 004695d0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38[0] = 4;
  local_3c = 0xffffffff;
  local_34 = param_1;
  iStack_30 = param_2;
  uVar4 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrCompositionLayerShaderOperationTraced
                    (uVar4,local_38,&local_3c,2,0,0);
  uVar3 = local_3c;
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED: not permitted"
                           ,0x52);
      }
      uVar3 = 0xfffffff5;
    }
    else {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED",
                           0x43);
      }
      uVar3 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
                    /* try { // try from 004696a0 to 005696ab has its CatchHandler @ 00469780 */
  return;
}


// ==== 0046a2e4  assignShaderProgram  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::assignShaderProgram(int, int) */

void __thiscall
mr::InternalServiceClientImpl::assignShaderProgram
          (InternalServiceClientImpl *this,int param_1,int param_2)

{
  assignShaderProgram(this + -0x10,param_1,param_2);
  return;
}


// ==== 0046748c  buffersUpdated  size=68

/* mr::TriangleMeshSdk::buffersUpdated(unsigned int, unsigned int) */

undefined8 __thiscall
mr::TriangleMeshSdk::buffersUpdated(TriangleMeshSdk *this,uint param_1,uint param_2)

{
  undefined8 uVar1;
  
  if (this[0x24] == (TriangleMeshSdk)0x1) {
    *(uint *)(this + 0x40) = param_1;
    *(uint *)(this + 0x44) = param_2;
                    /* try { // try from 004674b4 to 005674df has its CatchHandler @ 004675b8 */
    *(long *)(this + 0x50) = *(long *)(this + 0x50) + 1;
    *(long *)(this + 0x48) = *(long *)(this + 0x48) + 1;
                    /* WARNING: Could not recover jumptable at 0x004674c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(this + 0x30) + 0x18))(*(long **)(this + 0x30),this);
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 004674d0  buffersUpdated  size=68

/* non-virtual thunk to mr::TriangleMeshSdk::buffersUpdated(unsigned int, unsigned int) */

undefined8 __thiscall
mr::TriangleMeshSdk::buffersUpdated(TriangleMeshSdk *this,uint param_1,uint param_2)

{
  undefined8 uVar1;
  
  if (this[0xc] == (TriangleMeshSdk)0x1) {
                    /* try { // try from 004674e0 to 0056767b has its CatchHandler @ 004670e4 */
    *(uint *)(this + 0x28) = param_1;
    *(uint *)(this + 0x2c) = param_2;
    *(long *)(this + 0x38) = *(long *)(this + 0x38) + 1;
    *(long *)(this + 0x30) = *(long *)(this + 0x30) + 1;
                    /* WARNING: Could not recover jumptable at 0x00467508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(this + 0x18) + 0x18))(*(long **)(this + 0x18),this + -0x18);
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 0041d584  cancelFloorOnlyEditMode  size=432

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchorGuardianContainer::cancelFloorOnlyEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::cancelFloorOnlyEditMode
          (SpatialAnchorGuardianContainer *this)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar1;
  __shared_weak_count *this_03;
  long lVar2;
  SpatialAnchorGuardianContainer *pSVar3;
  undefined1 auVar4 [16];
  long local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  for (pSVar3 = *(SpatialAnchorGuardianContainer **)(this + 0x10); pSVar3 != this + 8;
      pSVar3 = *(SpatialAnchorGuardianContainer **)(pSVar3 + 8)) {
    this_00 = *(SpatialAnchor **)(pSVar3 + 0x10);
    this_01 = *(__shared_weak_count **)(pSVar3 + 0x18);
    if (this_01 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_01 + 8);
    }
    lVar2 = *(long *)(this_00 + 0x60);
    this_02 = *(__shared_weak_count **)(this_00 + 0x68);
    if (this_02 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this_02 + 8);
    }
    if (lVar2 != 0) {
      if (2 < (_DAT_00527028 & 0xf)) {
        auVar4 = SpatialAnchor::getUuid(this_00);
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,3,"{} Restore guardian data for anchor {}",0x26,
                     "cancelFloorOnlyEditMode",0x17,auVar4._0_8_,auVar4._8_8_);
      }
      local_78 = lVar2;
      local_70 = this_02;
      if (this_02 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_02 + 8);
      }
      SpatialAnchor::setGuardianData(this_00,&local_78);
      this_03 = local_70;
      if ((local_70 != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar2 == 0)) {
        (**(code **)(*(long *)this_03 + 0x10))(this_03);
        std::__ndk1::__shared_weak_count::__release_weak(this_03);
      }
    }
    if ((this_02 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this_02 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_02 + 0x10))(this_02);
      std::__ndk1::__shared_weak_count::__release_weak(this_02);
    }
    if ((this_01 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this_01 + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this_01 + 0x10))(this_01);
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0041d798  cancelFloorOnlyEditMode  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::cancelFloorOnlyEditMode() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::cancelFloorOnlyEditMode
          (SpatialAnchorGuardianContainer *this)

{
  cancelFloorOnlyEditMode(this + -200);
  return;
}


// ==== 00467040  create  size=100

/* mr::TriangleMeshSdk::create(int, MrTriangleMeshCreateInfo const*, mr::HandleManager&,
   mr::MrSessionInterface*, mr::TriangleMeshDelegate&) */

TriangleMeshSdk *
mr::TriangleMeshSdk::create
          (int param_1,MrTriangleMeshCreateInfo *param_2,HandleManager *param_3,
          MrSessionInterface *param_4,TriangleMeshDelegate *param_5)

{
  TriangleMeshSdk *this;
  
  this = operator_new(0x88);
                    /* catch() { ... } // from try @ 00466e10 with catch @ 00467070 */
                    /* catch() { ... } // from try @ 00466d94 with catch @ 00467074 */
                    /* catch() { ... } // from try @ 0046700c with catch @ 00467078 */
                    /* catch() { ... } // from try @ 00466f70 with catch @ 0046707c */
                    /* catch() { ... } // from try @ 00466d40 with catch @ 00467080 */
                    /* catch() { ... } // from try @ 00466f1c with catch @ 00467088 */
  TriangleMeshSdk(this,param_1,param_2,param_3,param_4,param_5);
  return this;
}


// ==== 004670b8  create  size=332

/* mr::TriangleMeshSdk::create(int, MrTriangleMeshImmutableCreateInfo const*, bool,
   mr::HandleManager&, mr::MrSessionInterface*, mr::TriangleMeshDelegate&) */

TriangleMeshSdk *
mr::TriangleMeshSdk::create
          (int param_1,MrTriangleMeshImmutableCreateInfo *param_2,bool param_3,
          HandleManager *param_4,MrSessionInterface *param_5,TriangleMeshDelegate *param_6)

{
  long lVar1;
  TriangleMeshSdk *this;
  void *pvVar2;
  ImmutableTag *extraout_x1;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  uint local_68;
  undefined4 local_64;
  long local_58;
  
                    /* catch() { ... } // from try @ 00466ea8 with catch @ 004670c0 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004670e4 to 00567137 has its CatchHandler @ 004670e4
                       catch() { ... } // from try @ 004670e4 with catch @ 004670e4
                       catch() { ... } // from try @ 0046728c with catch @ 004670e4
                       catch() { ... } // from try @ 004674e0 with catch @ 004670e4 */
  if (param_3) {
    uStack_78 = 0;
    local_80 = 0x1f;
    _local_70 = CONCAT44(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x10));
    _local_68 = CONCAT44(*(undefined4 *)(param_2 + 0x34),(uint)(byte)param_2[0x30]);
    this = operator_new(0x88);
                    /* try { // try from 00467138 to 0056713f has its CatchHandler @ 004675c0 */
    TriangleMeshSdk(this,param_1,(MrTriangleMeshCreateInfo *)&local_80,param_4,param_5,param_6);
                    /* try { // try from 0046714c to 0056714f has its CatchHandler @ 004675bc */
    pvVar2 = (void *)(**(code **)(*(long *)this + 0x50))(this);
    memcpy(pvVar2,*(void **)(param_2 + 0x18),(ulong)(uint)(*(int *)(param_2 + 0x10) * 3) << 2);
    pvVar2 = (void *)(**(code **)(*(long *)this + 0x60))(this);
                    /* try { // try from 00467188 to 0056718f has its CatchHandler @ 004675e4 */
    memcpy(pvVar2,*(void **)(param_2 + 0x28),
           (ulong)(*(int *)(param_2 + 0x20) * (uint)(byte)param_2[0x30] * 3));
                    /* try { // try from 0046719c to 005671a7 has its CatchHandler @ 004675e0 */
    (**(code **)(*(long *)this + 0x80))
              (this,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x20));
  }
  else {
    this = operator_new(0x88);
                    /* try { // try from 004671c4 to 0056721f has its CatchHandler @ 004675f0 */
    TriangleMeshSdk(this,extraout_x1,param_1,param_4,param_5,param_6);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00466618  createTriangleMesh  size=176

/* mr::TriangleMeshFactory::createTriangleMesh(MrTriangleMeshCreateInfo const*, mr::HandleManager&,
   mr::MrSessionInterface*, mr::TriangleMeshDelegate&, mr::TriangleMeshSdk**) */

int mr::TriangleMeshFactory::createTriangleMesh
              (MrTriangleMeshCreateInfo *param_1,HandleManager *param_2,MrSessionInterface *param_3,
              TriangleMeshDelegate *param_4,TriangleMeshSdk **param_5)

{
  long lVar1;
  int iVar2;
  TriangleMeshSdk *pTVar3;
  int local_5c;
  long local_58;
  
                    /* try { // try from 00466628 to 0056667b has its CatchHandler @ 004664bc */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_5c = 0;
                    /* catch() { ... } // from try @ 00466600 with catch @ 00466664 */
                    /* catch() { ... } // from try @ 004665a4 with catch @ 00466668 */
  iVar2 = (*(code *)**(undefined8 **)param_4)(param_4,param_1,&local_5c);
  if (-1 < iVar2) {
                    /* try { // try from 0046667c to 005668df has its CatchHandler @ 0046667c
                       catch() { ... } // from try @ 0046667c with catch @ 0046667c
                       catch() { ... } // from try @ 004668f0 with catch @ 0046667c
                       catch() { ... } // from try @ 00466944 with catch @ 0046667c
                       catch() { ... } // from try @ 00466980 with catch @ 0046667c
                       catch() { ... } // from try @ 004669d8 with catch @ 0046667c
                       catch() { ... } // from try @ 00466af4 with catch @ 0046667c */
    pTVar3 = (TriangleMeshSdk *)TriangleMeshSdk::create(local_5c,param_1,param_2,param_3,param_4);
    *param_5 = pTVar3;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004698e0  createTriangleMesh  size=232

/* mr::InternalServiceClientImpl::createTriangleMesh(MrTriangleMeshCreateInfo const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::createTriangleMesh
          (InternalServiceClientImpl *this,MrTriangleMeshCreateInfo *param_1,int *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_38;
  MrTriangleMeshCreateInfo *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0xffffffff;
  local_30 = param_1;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrTriangleMeshCreateTraced(uVar3,&local_30,&local_38,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_38 & 0xffffffff;
    if (-1 < (int)local_38) {
      *param_2 = local_38._4_4_;
    }
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrTriangleMeshCreate FAILED: not permitted",
                         0x45);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrTriangleMeshCreate FAILED",0x36);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a330  createTriangleMesh  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::createTriangleMesh(MrTriangleMeshCreateInfo
   const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::createTriangleMesh
          (InternalServiceClientImpl *this,MrTriangleMeshCreateInfo *param_1,int *param_2)

{
  createTriangleMesh(this + -0x18,param_1,param_2);
  return;
}


// ==== 004666c8  createTriangleMeshImmutable  size=188

/* mr::TriangleMeshFactory::createTriangleMeshImmutable(MrTriangleMeshImmutableCreateInfo const*,
   mr::HandleManager&, mr::MrSessionInterface*, mr::TriangleMeshDelegate&, mr::TriangleMeshSdk**) */

int mr::TriangleMeshFactory::createTriangleMeshImmutable
              (MrTriangleMeshImmutableCreateInfo *param_1,HandleManager *param_2,
              MrSessionInterface *param_3,TriangleMeshDelegate *param_4,TriangleMeshSdk **param_5)

{
  long lVar1;
  int iVar2;
  TriangleMeshSdk *pTVar3;
  bool local_60 [4];
  int local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_5c = 0;
  local_60[0] = false;
  iVar2 = (**(code **)(*(long *)param_4 + 8))(param_4,param_1,&local_5c,local_60);
  if (-1 < iVar2) {
    pTVar3 = (TriangleMeshSdk *)
             TriangleMeshSdk::create(local_5c,param_1,local_60[0],param_2,param_3,param_4);
    *param_5 = pTVar3;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004699c8  createTriangleMeshImmutable  size=308

/* mr::InternalServiceClientImpl::createTriangleMeshImmutable(MrTriangleMeshImmutableCreateInfo
   const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::createTriangleMeshImmutable
          (InternalServiceClientImpl *this,MrTriangleMeshImmutableCreateInfo *param_1,int *param_2)

{
  MrTriangleMeshImmutableCreateInfo MVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 local_58;
  MrTriangleMeshImmutableCreateInfo local_50 [4];
  undefined4 local_4c;
  long local_48;
  ulong uStack_40;
  long local_38;
  ulong uStack_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if ((((*(long *)(param_1 + 0x28) == 0) || (*(long *)(param_1 + 0x18) == 0)) ||
      (MVar1 = param_1[0x30], MVar1 == (MrTriangleMeshImmutableCreateInfo)0x0)) ||
     ((*(int *)(param_1 + 0x10) == 0 || (*(int *)(param_1 + 0x20) == 0)))) {
    uVar5 = 0xfffffffd;
  }
  else {
    local_4c = *(undefined4 *)(param_1 + 0x34);
    uStack_40 = (ulong)(uint)(*(int *)(param_1 + 0x10) * 3);
    uStack_30 = (ulong)((uint)(byte)MVar1 * *(int *)(param_1 + 0x20) * 3);
                    /* catch() { ... } // from try @ 004698b0 with catch @ 00469a28 */
    local_58 = 0xffffffff;
    local_50[0] = MVar1;
    local_48 = *(long *)(param_1 + 0x18);
    local_38 = *(long *)(param_1 + 0x28);
    uVar4 = MrServiceIPCClient::instance();
                    /* catch() { ... } // from try @ 00469870 with catch @ 00469a44 */
    iVar3 = MrServiceIPCClient::MrTriangleMeshImmutableCreateTraced(uVar4,local_50,&local_58,2,0,0);
    if (iVar3 == 0) {
      uVar5 = local_58 & 0xffffffff;
      if (-1 < (int)local_58) {
        *param_2 = local_58._4_4_;
      }
    }
    else {
                    /* catch() { ... } // from try @ 00469848 with catch @ 00469a64 */
      if (iVar3 == 9) {
        if ((DAT_005270e8 & 0xf) != 0) {
          arvr::logging::log(1,arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                               ::channel,DAT_005270e0,
                             "InternalServiceClientImpl: MrTriangleMeshImmutableCreate FAILED: not permitted"
                             ,0x4e);
        }
        uVar5 = 0xfffffff5;
      }
      else {
        if ((DAT_005270e8 & 0xf) != 0) {
          arvr::logging::log(1,arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                               ::channel,DAT_005270e0,
                             "InternalServiceClientImpl: MrTriangleMeshImmutableCreate FAILED",0x3f)
          ;
        }
        uVar5 = 0xfffffffa;
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
                    /* try { // try from 00469ab0 to 00569b37 has its CatchHandler @ 00469ab0
                       catch() { ... } // from try @ 00469ab0 with catch @ 00469ab0
                       catch() { ... } // from try @ 00469b40 with catch @ 00469ab0
                       catch() { ... } // from try @ 00469be0 with catch @ 00469ab0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0046a338  createTriangleMeshImmutable  size=8

/* non-virtual thunk to
   mr::InternalServiceClientImpl::createTriangleMeshImmutable(MrTriangleMeshImmutableCreateInfo
   const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::createTriangleMeshImmutable
          (InternalServiceClientImpl *this,MrTriangleMeshImmutableCreateInfo *param_1,int *param_2)

{
                    /* catch() { ... } // from try @ 0046a2f4 with catch @ 0046a338 */
                    /* catch() { ... } // from try @ 0046a2e0 with catch @ 0046a33c */
  createTriangleMeshImmutable(this + -0x18,param_1,param_2);
  return;
}


// ==== 00467588  deallocate  size=12

/* mr::TriangleMeshSdk::deallocate() */

void __thiscall mr::TriangleMeshSdk::deallocate(TriangleMeshSdk *this)

{
                    /* WARNING: Could not recover jumptable at 0x00467590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 8))();
  return;
}


// ==== 00467594  destroyAndDeallocate  size=116

/* mr::TriangleMeshSdk::destroyAndDeallocate() */

int __thiscall mr::TriangleMeshSdk::destroyAndDeallocate(TriangleMeshSdk *this)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004672f4 with catch @ 004675b4 */
  iVar1 = (**(code **)(**(long **)(this + 0x30) + 0x10))(*(long **)(this + 0x30),this);
                    /* catch() { ... } // from try @ 004674b4 with catch @ 004675b8 */
                    /* catch() { ... } // from try @ 0046714c with catch @ 004675bc */
                    /* catch() { ... } // from try @ 00467138 with catch @ 004675c0 */
                    /* catch() { ... } // from try @ 00467264 with catch @ 004675c8 */
                    /* catch() { ... } // from try @ 00467484 with catch @ 004675d0 */
                    /* catch() { ... } // from try @ 00467358 with catch @ 004675d4 */
                    /* catch() { ... } // from try @ 00467344 with catch @ 004675d8 */
                    /* catch() { ... } // from try @ 00467238 with catch @ 004675dc */
  if ((-1 < iVar1) || ((iVar1 + 6U < 6 && ((1 << (ulong)(iVar1 + 6U & 0x1f) & 0x27U) != 0)))) {
                    /* catch() { ... } // from try @ 0046719c with catch @ 004675e0 */
                    /* catch() { ... } // from try @ 00467188 with catch @ 004675e4 */
    HandleManagedObject::destroyHandle((HandleManagedObject *)this);
                    /* catch() { ... } // from try @ 00467404 with catch @ 004675ec */
                    /* catch() { ... } // from try @ 004671c4 with catch @ 004675f0 */
    (**(code **)(*(long *)this + 8))(this);
  }
  return iVar1;
}


// ==== 00466784  destroyTriangleMesh  size=68

/* mr::TriangleMeshFactory::destroyTriangleMesh(MrTriangleMesh_T*, mr::HandleManager&) */

uint mr::TriangleMeshFactory::destroyTriangleMesh(MrTriangleMesh_T *param_1,HandleManager *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  TriangleMeshSdk *this;
  
  uVar1 = handleDataTypeForInterface<mr::TriangleMeshSdk>();
  this = (TriangleMeshSdk *)HandleManager::internalInterfaceForHandle(param_2,param_1,uVar1);
  uVar2 = 0;
  if (this != (TriangleMeshSdk *)0x0) {
    uVar2 = TriangleMeshSdk::destroyAndDeallocate(this);
    uVar2 = ~uVar2 >> 0x1f;
  }
  return uVar2;
}


// ==== 00469afc  destroyTriangleMesh  size=224

/* mr::InternalServiceClientImpl::destroyTriangleMesh(int) */

void __thiscall
mr::InternalServiceClientImpl::destroyTriangleMesh(InternalServiceClientImpl *this,int param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_40;
  undefined1 local_38 [4];
  int local_34;
  undefined4 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38[0] = 7;
  uStack_30 = 0;
  local_40 = 0xffffffff;
  local_34 = param_1;
  uVar3 = MrServiceIPCClient::instance();
                    /* try { // try from 00469b38 to 00569b3f has its CatchHandler @ 00469c78 */
                    /* try { // try from 00469b40 to 00569bdb has its CatchHandler @ 00469ab0 */
  iVar2 = MrServiceIPCClient::MrPresentationOperationTraced(uVar3,local_38,&local_40,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_40 & 0xffffffff;
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a340  destroyTriangleMesh  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::destroyTriangleMesh(int) */

void __thiscall
mr::InternalServiceClientImpl::destroyTriangleMesh(InternalServiceClientImpl *this,int param_1)

{
                    /* catch() { ... } // from try @ 0046a1f8 with catch @ 0046a340 */
                    /* catch() { ... } // from try @ 0046a278 with catch @ 0046a344 */
  destroyTriangleMesh(this + -0x18,param_1);
  return;
}


// ==== 00467810  findShader  size=244

/* mr::ShaderUsageTracker::findShader(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) const */

undefined8 __thiscall
mr::ShaderUsageTracker::findShader(ShaderUsageTracker *this,basic_string *param_1)

{
  basic_string *__s2;
  size_t __n;
  size_t sVar1;
  basic_string bVar2;
  basic_string bVar3;
  int iVar4;
  basic_string *pbVar5;
  size_t sVar6;
  basic_string *__s1;
  ShaderUsageTracker *pSVar7;
  
  pSVar7 = *(ShaderUsageTracker **)(this + 8);
                    /* try { // try from 0046782c to 0056788b has its CatchHandler @ 00467710 */
  if (pSVar7 == this) {
LAB_004678e0:
    if (pSVar7 != this) {
      return *(undefined8 *)(pSVar7 + 0x10);
    }
  }
  else {
    do {
      pbVar5 = (basic_string *)(**(code **)(**(long **)(pSVar7 + 0x10) + 0x28))();
      bVar2 = *pbVar5;
      bVar3 = *param_1;
      sVar6 = (size_t)((byte)bVar2 >> 1);
      __n = sVar6;
      if (((byte)bVar2 & 1) != 0) {
        __n = *(size_t *)(pbVar5 + 8);
      }
      sVar1 = (ulong)((byte)bVar3 >> 1);
      if (((byte)bVar3 & 1) != 0) {
        sVar1 = *(size_t *)(param_1 + 8);
      }
      if (__n == sVar1) {
        __s1 = *(basic_string **)(pbVar5 + 0x10);
        if (((byte)bVar2 & 1) == 0) {
          __s1 = pbVar5 + 1;
        }
        __s2 = param_1 + 1;
                    /* try { // try from 0046788c to 005678ab has its CatchHandler @ 004679d0 */
        if (((byte)bVar3 & 1) != 0) {
          __s2 = *(basic_string **)(param_1 + 0x10);
        }
        if (((byte)bVar2 & 1) == 0) {
          while( true ) {
            if (__n == 0) goto LAB_004678e0;
            pbVar5 = pbVar5 + 1;
            if (*pbVar5 != *__s2) break;
                    /* try { // try from 004678ac to 0056790f has its CatchHandler @ 00467710 */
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


// ==== 004018bc  getFloorBoundary  size=616

/* OVR::Guardian::PlaneTracker::getFloorBoundary(XrSession_T*, XrPosef const&,
   std::__ndk1::vector<OVR::Vector3<float>, std::__ndk1::allocator<OVR::Vector3<float> > >&) */

bool __thiscall
OVR::Guardian::PlaneTracker::getFloorBoundary
          (PlaneTracker *this,XrSession_T *param_1,XrPosef *param_2,vector *param_3)

{
  float *pfVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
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
  void *local_88;
  void *local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  void *local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  querySpaces(this,param_1);
  uStack_68 = 0;
  local_70 = 0x3b9d759a;
  local_58 = (void *)0x0;
  local_60 = 0;
  iVar4 = xrGetSpaceBoundary2DFB(param_1,*(XrSpace_T **)(this + 0x18),(XrBoundary2DFB *)&local_70);
  if (iVar4 == 0) {
    if (4 < (DAT_00526f48 & 0xf)) {
      arvr::logging::log(5,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00526f40,"xrGetSpaceBoundary2DFB first call: SUCCEEDED",
                         0x2c);
    }
    local_60 = CONCAT44(local_60._4_4_,local_60._4_4_);
    std::__ndk1::vector<XrVector2f,std::__ndk1::allocator<XrVector2f>>::vector
              ((vector<XrVector2f,std::__ndk1::allocator<XrVector2f>> *)&local_88,
               (ulong)local_60._4_4_);
    local_58 = local_88;
    iVar4 = xrGetSpaceBoundary2DFB(param_1,*(XrSpace_T **)(this + 0x18),(XrBoundary2DFB *)&local_70)
    ;
    bVar3 = iVar4 == 0;
    if (iVar4 == 0) {
      if (4 < (DAT_00526f48 & 0xf)) {
        arvr::logging::log(5,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                             ::channel,DAT_00526f40,"xrGetSpaceBoundary2DFB second call: SUCCEEDED",
                           0x2d);
      }
      FUN_002db334(param_3,local_60._4_4_);
      lVar8 = *(long *)param_3;
      if (*(long *)(param_3 + 8) != lVar8) {
        lVar5 = 0;
        lVar6 = 0;
        uVar7 = 0;
        do {
          fVar10 = *(float *)param_2;
          fVar11 = *(float *)(param_2 + 4);
          fVar12 = *(float *)(param_2 + 8);
          fVar13 = *(float *)(param_2 + 0xc);
          fVar14 = *(float *)(param_2 + 0x14);
          fVar17 = *(float *)((long)local_88 + lVar5);
          fVar19 = ((float *)((long)local_88 + lVar5))[1];
          fVar16 = fVar11 * 0.0 + (fVar19 * fVar13 - fVar10 * 0.0) + fVar12 * fVar17;
          fVar18 = ((fVar13 * 0.0 - fVar10 * fVar17) - fVar11 * fVar19) - fVar12 * 0.0;
          fVar15 = *(float *)(param_2 + 0x18);
          fVar20 = (fVar11 * 0.0 + fVar10 * 0.0 + fVar13 * fVar17) - fVar12 * fVar19;
          fVar17 = fVar12 * 0.0 + ((fVar13 * 0.0 + fVar10 * fVar19) - fVar11 * fVar17);
          pfVar1 = (float *)(lVar8 + lVar6);
          *pfVar1 = *(float *)(param_2 + 0x10) +
                    ((fVar13 * fVar20 - fVar10 * fVar18) - fVar16 * fVar12) + fVar17 * fVar11;
          pfVar1[1] = fVar14 + (((fVar12 * fVar20 - fVar11 * fVar18) + fVar16 * fVar13) -
                               fVar17 * fVar10);
          pfVar1[2] = fVar15 + (-(fVar11 * fVar20) - fVar12 * fVar18) + fVar16 * fVar10 +
                               fVar17 * fVar13;
          lVar8 = *(long *)param_3;
          uVar7 = uVar7 + 1;
          lVar6 = lVar6 + 0xc;
          lVar5 = lVar5 + 8;
          uVar9 = (*(long *)(param_3 + 8) - lVar8 >> 2) * -0x5555555555555555;
        } while (uVar7 <= uVar9 && uVar9 - uVar7 != 0);
      }
    }
    else if ((DAT_00526f48 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00526f40,"xrGetSpaceBoundary2DFB second call: FAILED",0x2a)
      ;
    }
    if (local_88 != (void *)0x0) {
      local_80 = local_88;
      operator_delete(local_88);
    }
  }
  else {
    if ((DAT_00526f48 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00526f40,"xrGetSpaceBoundary2DFB first call: FAILED",0x29);
    }
    bVar3 = false;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return bVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040179c  getFloorPose  size=288

/* OVR::Guardian::PlaneTracker::getFloorPose(XrSpace_T*, long, XrPosef&) const */

bool __thiscall
OVR::Guardian::PlaneTracker::getFloorPose
          (PlaneTracker *this,XrSpace_T *param_1,long param_2,XrPosef *param_3)

{
  long lVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  long local_38;
  
  auVar3._8_8_ = param_1;
  auVar3._0_8_ = this;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this[0x10] == (PlaneTracker)0x0) {
    if ((DAT_00526f48 & 0xe) != 0) {
      auVar3 = arvr::logging::log(2,arvr::logging::detail::
                                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                                    ::channel,DAT_00526f40,"Floor plane has not been detected",0x21)
      ;
    }
    bVar2 = false;
  }
  else {
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_50 = 0;
    local_4c = 0;
    uStack_68 = 0;
    local_70 = 0x2a;
    auVar3 = xrLocateSpace(*(undefined8 *)(this + 0x18),param_1,param_2,&local_70);
    bVar2 = auVar3._0_4_ == 0;
    if (auVar3._0_4_ == 0) {
      if (4 < (DAT_00526f48 & 0xf)) {
        auVar3 = arvr::logging::log(5,arvr::logging::detail::
                                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                                      ::channel,DAT_00526f40,"xrLocateSpace: SUCCEEDED",0x18);
      }
      *(ulong *)(param_3 + 0x14) = CONCAT44(uStack_40,uStack_44);
      *(ulong *)(param_3 + 0xc) = CONCAT44(uStack_48,local_4c);
      *(ulong *)(param_3 + 8) = CONCAT44(local_4c,uStack_50);
      *(undefined8 *)param_3 = uStack_58;
    }
    else if ((DAT_00526f48 & 0xe) != 0) {
      auVar3 = arvr::logging::log(2,arvr::logging::detail::
                                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                                    ::channel,DAT_00526f40,"xrLocateSpace: FAILED",0x15);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar3._0_8_,auVar3._8_8_);
}


// ==== 00466d94  getPlayspaceScanOutput  size=28

/* mr::MrFreespaceFeatureMrServiceImpl::getPlayspaceScanOutput(MrPlayspaceScanOutput*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::getPlayspaceScanOutput
          (MrFreespaceFeatureMrServiceImpl *this,MrPlayspaceScanOutput *param_1)

{
  undefined8 uVar1;
  
                    /* try { // try from 00466d94 to 00566d9f has its CatchHandler @ 00467074 */
  if (param_1 != (MrPlayspaceScanOutput *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00466da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(this + 0x28) + 0x38))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00466db0  getPlayspaceScanOutput  size=28

/* non-virtual thunk to
   mr::MrFreespaceFeatureMrServiceImpl::getPlayspaceScanOutput(MrPlayspaceScanOutput*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::getPlayspaceScanOutput
          (MrFreespaceFeatureMrServiceImpl *this,MrPlayspaceScanOutput *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (MrPlayspaceScanOutput *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00466dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x38))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00468f84  getPlayspaceScanOutput  size=252

/* mr::InternalServiceClientImpl::getPlayspaceScanOutput(mr::MrPlayspaceScanOutput_IPC*) */

void __thiscall
mr::InternalServiceClientImpl::getPlayspaceScanOutput
          (InternalServiceClientImpl *this,MrPlayspaceScanOutput_IPC *param_1)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_40 [2];
  MrPlayspaceScanOutput_IPC *local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 == (MrPlayspaceScanOutput_IPC *)0x0) {
                    /* WARNING: Subroutine does not return */
    arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
              ((CheckFormatter<> *)0x1,"outPss",&DAT_00232a58,0);
  }
  local_2c = 0;
  local_40[0] = 0xffffffff;
  local_38 = param_1;
  uVar4 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrFreespaceGetPlayspaceScanOutputTraced
                    (uVar4,&local_2c,local_40,2,0,0);
  uVar3 = local_40[0];
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrFreespaceGetPlayspaceScanOutput FAILED: not permitted"
                           ,0x52);
      }
      uVar3 = 0xfffffff5;
    }
    else {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrFreespaceGetPlayspaceScanOutput FAILED",
                           0x43);
      }
      uVar3 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 0046a284  getPlayspaceScanOutput  size=8

/* non-virtual thunk to
   mr::InternalServiceClientImpl::getPlayspaceScanOutput(mr::MrPlayspaceScanOutput_IPC*) */

void __thiscall
mr::InternalServiceClientImpl::getPlayspaceScanOutput
          (InternalServiceClientImpl *this,MrPlayspaceScanOutput_IPC *param_1)

{
  getPlayspaceScanOutput(this + -8,param_1);
  return;
}


// ==== 004db894  global  size=256

/* std::__ndk1::locale::global(std::__ndk1::locale const&) */

void __thiscall std::__ndk1::locale::global(locale *this,locale *param_1)

{
  ulong uVar1;
  char *__locale;
  bool bVar2;
  int iVar3;
  locale *plVar4;
  locale *in_x8;
  long lVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_38 [8];
  ulong local_30;
  char *local_28;
  
  plVar4 = (locale *)__global();
  locale(in_x8,plVar4);
  __shared_count::__add_shared(*(__shared_count **)this);
  __shared_count::__release_shared(*(__shared_count **)plVar4);
  lVar5 = *(long *)this;
  *(long *)plVar4 = lVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
            (local_38,(basic_string *)(lVar5 + 0x130));
  uVar1 = (ulong)((byte)local_38[0] >> 1);
  if (((byte)local_38[0] & 1) != 0) {
    uVar1 = local_30;
  }
  if (uVar1 == 1) {
    iVar3 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_38,0,0xffffffffffffffff,"*",1);
    bVar2 = iVar3 != 0;
  }
  else {
    bVar2 = true;
  }
  if (((byte)local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  if (bVar2) {
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
              (local_38,(basic_string *)(*(long *)plVar4 + 0x130));
    __locale = (char *)((ulong)local_38 | 1);
    if (((byte)local_38[0] & 1) != 0) {
      __locale = local_28;
    }
                    /* catch() { ... } // from try @ 004db840 with catch @ 004db970 */
    setlocale(6,__locale);
    if (((byte)local_38[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 004db7f0 with catch @ 004db97c */
      operator_delete(local_28);
    }
  }
                    /* catch() { ... } // from try @ 004db7a0 with catch @ 004db988 */
  return;
}


// ==== 0048bfe4  globalLogLevel  size=16

/* arvr::logging::globalLogLevel() */

uint arvr::logging::globalLogLevel(void)

{
  return DAT_005271a8 & 0xf;
}


// ==== 0048bff4  globalLogLevelUnstripped  size=12

/* arvr::logging::globalLogLevelUnstripped() */

undefined4 arvr::logging::globalLogLevelUnstripped(void)

{
  return DAT_005271a8;
}


// ==== 004817dc  handleDataTypeForInterface<mr::ShaderProgram>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::ShaderProgram>() */

undefined8 mr::handleDataTypeForInterface<mr::ShaderProgram>(void)

{
  return 0xfe;
}


// ==== 00481808  handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>() */

undefined8 mr::handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>(void)

{
  return 5;
}


// ==== 00481834  handleDataTypeForInterface<mr::TriangleMeshSdk>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::TriangleMeshSdk>() */

undefined8 mr::handleDataTypeForInterface<mr::TriangleMeshSdk>(void)

{
  return 4;
}


// ==== 004636c0  id  size=8

/* mr::ShaderProgramService::id() const */

undefined4 __thiscall mr::ShaderProgramService::id(ShaderProgramService *this)

{
  return *(undefined4 *)(this + 0x20);
}


// ==== 004673f4  indexBuffer  size=28

/* mr::TriangleMeshSdk::indexBuffer() const */

undefined8 __thiscall mr::TriangleMeshSdk::indexBuffer(TriangleMeshSdk *this)

{
  if (this[0x24] == (TriangleMeshSdk)0x1) {
                    /* try { // try from 00467404 to 0056745f has its CatchHandler @ 004675ec */
    return *(undefined8 *)(this + 0x70);
  }
  return 0;
}


// ==== 00467410  indexBuffer  size=28

/* non-virtual thunk to mr::TriangleMeshSdk::indexBuffer() const */

undefined8 __thiscall mr::TriangleMeshSdk::indexBuffer(TriangleMeshSdk *this)

{
  if (this[0xc] == (TriangleMeshSdk)0x1) {
    return *(undefined8 *)(this + 0x58);
  }
  return 0;
}


// ==== 0046742c  indexBuffer  size=32

/* mr::TriangleMeshSdk::indexBuffer() */

undefined8 __thiscall mr::TriangleMeshSdk::indexBuffer(TriangleMeshSdk *this)

{
  undefined8 uVar1;
  
  if (this[0x24] == (TriangleMeshSdk)0x1) {
                    /* WARNING: Could not recover jumptable at 0x00467440. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)this + 0x68))();
    return uVar1;
  }
  return 0;
}


// ==== 0046744c  indexBuffer  size=32

/* non-virtual thunk to mr::TriangleMeshSdk::indexBuffer() */

undefined8 __thiscall mr::TriangleMeshSdk::indexBuffer(TriangleMeshSdk *this)

{
  undefined8 uVar1;
  
  if (this[0xc] == (TriangleMeshSdk)0x1) {
                    /* WARNING: Could not recover jumptable at 0x00467460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)(this + -0x18) + 0x68))();
    return uVar1;
  }
  return 0;
}


// ==== 0046747c  indexBufferVersion  size=8

/* mr::TriangleMeshSdk::indexBufferVersion() const */

undefined8 __thiscall mr::TriangleMeshSdk::indexBufferVersion(TriangleMeshSdk *this)

{
  return *(undefined8 *)(this + 0x50);
}


// ==== 00467484  indexBufferVersion  size=8

/* non-virtual thunk to mr::TriangleMeshSdk::indexBufferVersion() const */

undefined8 __thiscall mr::TriangleMeshSdk::indexBufferVersion(TriangleMeshSdk *this)

{
                    /* try { // try from 00467484 to 00567493 has its CatchHandler @ 004675d0 */
  return *(undefined8 *)(this + 0x38);
}


// ==== 0046722c  indexElementSize  size=8

/* mr::TriangleMeshSdk::indexElementSize() const */

TriangleMeshSdk __thiscall mr::TriangleMeshSdk::indexElementSize(TriangleMeshSdk *this)

{
  return this[0x38];
}


// ==== 00467234  indexElementSize  size=8

/* non-virtual thunk to mr::TriangleMeshSdk::indexElementSize() const */

TriangleMeshSdk __thiscall mr::TriangleMeshSdk::indexElementSize(TriangleMeshSdk *this)

{
                    /* try { // try from 00467238 to 00567243 has its CatchHandler @ 004675dc */
  return this[0x20];
}


// ==== 004817e4  internalInterfaceForHandle<mr::ShaderProgram>  size=24

/* mr::ShaderProgram* mr::HandleManager::internalInterfaceForHandle<mr::ShaderProgram>(unsigned
   long) const */

ShaderProgram * __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::ShaderProgram>(HandleManager *this,ulong param_1)

{
  ShaderProgram *pSVar1;
  
  if (param_1 >> 0x38 == 0xfe) {
    pSVar1 = (ShaderProgram *)internalInterfaceForHandle(this,param_1);
    return pSVar1;
  }
  return (ShaderProgram *)0x0;
}


// ==== 00481810  internalInterfaceForHandle<mr::TriangleMeshGeometryInstance>  size=24

/* mr::TriangleMeshGeometryInstance*
   mr::HandleManager::internalInterfaceForHandle<mr::TriangleMeshGeometryInstance>(unsigned long)
   const */

TriangleMeshGeometryInstance * __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::TriangleMeshGeometryInstance>
          (HandleManager *this,ulong param_1)

{
  TriangleMeshGeometryInstance *pTVar1;
  
  if (param_1 >> 0x38 == 5) {
    pTVar1 = (TriangleMeshGeometryInstance *)internalInterfaceForHandle(this,param_1);
    return pTVar1;
  }
  return (TriangleMeshGeometryInstance *)0x0;
}


// ==== 0048183c  internalInterfaceForHandle<mr::TriangleMeshSdk>  size=24

/* mr::TriangleMeshSdk* mr::HandleManager::internalInterfaceForHandle<mr::TriangleMeshSdk>(unsigned
   long) const */

TriangleMeshSdk * __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::TriangleMeshSdk>
          (HandleManager *this,ulong param_1)

{
  TriangleMeshSdk *pTVar1;
  
  if (param_1 >> 0x38 == 4) {
    pTVar1 = (TriangleMeshSdk *)internalInterfaceForHandle(this,param_1);
    return pTVar1;
  }
  return (TriangleMeshSdk *)0x0;
}


// ==== 00492b98  ipc_SetGlobalCustomOptions  size=100

void ipc_SetGlobalCustomOptions(undefined8 param_1)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 00492bc0 to 00592bc7 has its CatchHandler @ 00492ee8 */
                    /* WARNING: Could not recover jumptable at 0x00492bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553278)(param_1);
  return;
}


// ==== 00460550  make_span<MrShaderUniformValue_const>  size=48

/* gsl::span<MrShaderUniformValue const, 18446744073709551615ul> gsl::make_span<MrShaderUniformValue
   const>(MrShaderUniformValue const*, gsl::span<MrShaderUniformValue const,
   18446744073709551615ul>::size_type) */

undefined1  [16] gsl::make_span<MrShaderUniformValue_const>(long param_1,long param_2)

{
  undefined1 auVar1 [16];
  
  if ((param_2 != -1) && ((param_1 != 0 || (param_2 == 0)))) {
    auVar1._8_8_ = param_1;
    auVar1._0_8_ = param_2;
    return auVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00333afc();
}


// ==== 004672b4  maxTriangleCount  size=44

/* mr::TriangleMeshSdk::maxTriangleCount() const */

ulong __thiscall mr::TriangleMeshSdk::maxTriangleCount(TriangleMeshSdk *this)

{
  ulong uVar1;
  
  if (this[0x24] == (TriangleMeshSdk)0x1) {
    uVar1 = 0;
    if ((ulong)(byte)this[0x38] * 3 != 0) {
      uVar1 = (ulong)(*(long *)(this + 0x78) - *(long *)(this + 0x70)) /
              ((ulong)(byte)this[0x38] * 3);
    }
    return uVar1;
  }
  return 0;
}


// ==== 004672e0  maxTriangleCount  size=44

/* non-virtual thunk to mr::TriangleMeshSdk::maxTriangleCount() const */

ulong __thiscall mr::TriangleMeshSdk::maxTriangleCount(TriangleMeshSdk *this)

{
  ulong uVar1;
  
  if (this[0xc] == (TriangleMeshSdk)0x1) {
                    /* try { // try from 004672f4 to 0056731b has its CatchHandler @ 004675b4 */
    uVar1 = 0;
    if ((ulong)(byte)this[0x20] * 3 != 0) {
      uVar1 = (ulong)(*(long *)(this + 0x60) - *(long *)(this + 0x58)) /
              ((ulong)(byte)this[0x20] * 3);
    }
    return uVar1;
  }
  return 0;
}


// ==== 0046724c  maxVertexCount  size=52

/* mr::TriangleMeshSdk::maxVertexCount() const */

ulong __thiscall mr::TriangleMeshSdk::maxVertexCount(TriangleMeshSdk *this)

{
  if (this[0x24] == (TriangleMeshSdk)0x1) {
                    /* try { // try from 00467264 to 0056728b has its CatchHandler @ 004675c8 */
    return (ulong)(*(long *)(this + 0x60) - *(long *)(this + 0x58) >> 2) / 3;
  }
  return 0;
}


// ==== 00467280  maxVertexCount  size=52

/* non-virtual thunk to mr::TriangleMeshSdk::maxVertexCount() const */

ulong __thiscall mr::TriangleMeshSdk::maxVertexCount(TriangleMeshSdk *this)

{
  if (this[0xc] == (TriangleMeshSdk)0x1) {
                    /* try { // try from 0046728c to 005672f3 has its CatchHandler @ 004670e4 */
    return (ulong)(*(long *)(this + 0x48) - *(long *)(this + 0x40) >> 2) / 3;
  }
  return 0;
}


// ==== 004636b0  name  size=8

/* mr::ShaderProgramService::name() const */

ShaderProgramService * __thiscall mr::ShaderProgramService::name(ShaderProgramService *this)

{
  return this + 0x28;
}


// ==== 00466410  onCreatedTriangleMesh  size=16

/* mr::TriangleMeshServiceDelegate::onCreatedTriangleMesh(MrTriangleMeshCreateInfo const*, int*) */

void mr::TriangleMeshServiceDelegate::onCreatedTriangleMesh
               (MrTriangleMeshCreateInfo *param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0046641c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined8 **)(param_1 + 8))();
  return;
}


// ==== 00466420  onCreatedTriangleMeshImmutable  size=20

/* mr::TriangleMeshServiceDelegate::onCreatedTriangleMeshImmutable(MrTriangleMeshImmutableCreateInfo
   const*, int*, bool*) */

void __thiscall
mr::TriangleMeshServiceDelegate::onCreatedTriangleMeshImmutable
          (TriangleMeshServiceDelegate *this,MrTriangleMeshImmutableCreateInfo *param_1,int *param_2
          ,bool *param_3)

{
  *param_3 = false;
                    /* WARNING: Could not recover jumptable at 0x00466430. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 8))();
  return;
}


// ==== 0046757c  onDestroyedByManager  size=12

/* mr::TriangleMeshSdk::onDestroyedByManager(unsigned long) */

void mr::TriangleMeshSdk::onDestroyedByManager(ulong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00467584. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 8))();
  return;
}


// ==== 00466434  onDestroyedTriangleMesh  size=148

/* mr::TriangleMeshServiceDelegate::onDestroyedTriangleMesh(mr::TriangleMeshSdk&) */

uint __thiscall
mr::TriangleMeshServiceDelegate::onDestroyedTriangleMesh
          (TriangleMeshServiceDelegate *this,TriangleMeshSdk *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(long **)(this + 8) + 0x10))
                    (*(long **)(this + 8),*(undefined4 *)(param_1 + 0x20));
  if (((int)uVar1 < 0) && ((uVar1 < 0xfffffffa || ((0x27U >> (ulong)(uVar1 + 6 & 0x1f) & 1) == 0))))
  {
    if ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)73,(char)88,(char)69,(char)68,(char)82,(char)69,(char)65,(char)76,(char)73,(char)84,(char)89,(char)58,(char)32,(char)84,(char)114,(char)105,(char)97,(char)110,(char)103,(char)108,(char)101,(char)77,(char)101,(char)115,(char)104,(char)83,(char)101,(char)114,(char)118,(char)105,(char)99,(char)101,(char)68,(char)101,(char)108,(char)101,(char)103,(char)97,(char)116,(char)101,(char)0>>
         ::channel[0x10] & 0xf) != 0) {
                    /* try { // try from 004664bc to 005665a3 has its CatchHandler @ 004664bc
                       catch() { ... } // from try @ 004664bc with catch @ 004664bc
                       catch() { ... } // from try @ 00466628 with catch @ 004664bc */
      arvr::logging::detail::LogFormatter<long,MrResult>::fmtAndLog<long,MrResult>
                ((LogFormatter<long,MrResult> *)
                 arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)73,(char)88,(char)69,(char)68,(char)82,(char)69,(char)65,(char)76,(char)73,(char)84,(char)89,(char)58,(char)32,(char)84,(char)114,(char)105,(char)97,(char)110,(char)103,(char)108,(char)101,(char)77,(char)101,(char)115,(char)104,(char)83,(char)101,(char)114,(char)118,(char)105,(char)99,(char)101,(char)68,(char)101,(char)108,(char)101,(char)103,(char)97,(char)116,(char)101,(char)0>>
                 ::channel,1,"Failed to destroy a service-side triangle mesh with handle {}: {}",
                 0x41,(long)*(int *)(param_1 + 0x20),uVar1);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 004664c8  onUpdatedTriangleMeshData  size=176

/* mr::TriangleMeshServiceDelegate::onUpdatedTriangleMeshData(mr::TriangleMeshSdk&) */

void __thiscall
mr::TriangleMeshServiceDelegate::onUpdatedTriangleMeshData
          (TriangleMeshServiceDelegate *this,TriangleMeshSdk *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  auVar4 = FUN_00466578(param_1);
  lVar3 = (**(code **)(*(long *)param_1 + 0x60))(param_1);
  iVar1 = (**(code **)(*(long *)param_1 + 0x48))(param_1);
  uVar2 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
  iVar1 = iVar1 * (uVar2 & 0xff) * 3;
  if ((lVar3 == 0) && (iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_00333afc();
  }
                    /* WARNING: Could not recover jumptable at 0x00466570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 0x18))
            (*(long **)(this + 8),*(undefined4 *)(param_1 + 0x20),auVar4._0_8_,auVar4._8_8_,iVar1,
             lVar3);
  return;
}


// ==== 004665cc  onUpdatedTriangleMeshVertices  size=68

/* mr::TriangleMeshServiceDelegate::onUpdatedTriangleMeshVertices(mr::TriangleMeshSdk&) */

void __thiscall
mr::TriangleMeshServiceDelegate::onUpdatedTriangleMeshVertices
          (TriangleMeshServiceDelegate *this,TriangleMeshSdk *param_1)

{
  undefined1 auVar1 [16];
  
  auVar1 = FUN_00466578(param_1);
                    /* try { // try from 00466600 to 00566627 has its CatchHandler @ 00466664 */
                    /* WARNING: Could not recover jumptable at 0x0046660c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 8) + 0x20))
            (*(long **)(this + 8),*(undefined4 *)(param_1 + 0x20),auVar1._0_8_,auVar1._8_8_);
  return;
}


// ==== 004636b8  owner  size=8

/* mr::ShaderProgramService::owner() const */

undefined8 __thiscall mr::ShaderProgramService::owner(ShaderProgramService *this)

{
  return *(undefined8 *)(this + 0x40);
}


// ==== 0046721c  parentSession  size=8

/* mr::TriangleMeshSdk::parentSession() const */

undefined8 __thiscall mr::TriangleMeshSdk::parentSession(TriangleMeshSdk *this)

{
  return *(undefined8 *)(this + 0x28);
}


// ==== 00467224  parentSession  size=8

/* non-virtual thunk to mr::TriangleMeshSdk::parentSession() const */

undefined8 __thiscall mr::TriangleMeshSdk::parentSession(TriangleMeshSdk *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 00463580  populateMetadata  size=172

/* mr::ShaderProgramService::populateMetadata(MrShaderProgramMetadata*) const */

void __thiscall
mr::ShaderProgramService::populateMetadata
          (ShaderProgramService *this,MrShaderProgramMetadata *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  *(int *)param_1 =
       (int)((ulong)(*(long *)(this + 0x50) - *(long *)(this + 0x48)) >> 2) * -0xf0f0f0f;
  lVar1 = *(long *)(this + 0x48);
                    /* try { // try from 004635b4 to 005635ef has its CatchHandler @ 0046362c */
  if (*(long *)(this + 0x50) != lVar1) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      *(undefined4 *)(param_1 + lVar2 + 4) = *(undefined4 *)(lVar1 + lVar2);
                    /* try { // try from 004635f0 to 00563643 has its CatchHandler @ 00463498 */
      strncpy((char *)(param_1 + lVar2 + 8),(char *)(*(long *)(this + 0x48) + lVar2 + 4),0x40);
      lVar1 = *(long *)(this + 0x48);
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 0x44;
    } while (uVar3 < (ulong)((*(long *)(this + 0x50) - lVar1 >> 2) * -0xf0f0f0f0f0f0f0f));
  }
  return;
}


// ==== 0046362c  populateMetadata  size=8

/* non-virtual thunk to mr::ShaderProgramService::populateMetadata(MrShaderProgramMetadata*) const
    */

void __thiscall
mr::ShaderProgramService::populateMetadata
          (ShaderProgramService *this,MrShaderProgramMetadata *param_1)

{
                    /* catch() { ... } // from try @ 00463530 with catch @ 0046362c
                       catch() { ... } // from try @ 004635b4 with catch @ 0046362c */
                    /* catch() { ... } // from try @ 0046350c with catch @ 00463630
                       catch() { ... } // from try @ 00463574 with catch @ 00463630 */
  populateMetadata(this + -0x18,param_1);
  return;
}


// ==== 0048bf44  refetchGlobalLogLevel  size=48

/* arvr::logging::Channel::refetchGlobalLogLevel() */

void __thiscall arvr::logging::Channel::refetchGlobalLogLevel(Channel *this)

{
  undefined4 uVar1;
  
                    /* try { // try from 0048bf54 to 0058c08f has its CatchHandler @ 0048bf54
                       catch() { ... } // from try @ 0048bf54 with catch @ 0048bf54
                       catch() { ... } // from try @ 0048c0a0 with catch @ 0048bf54 */
  if (0xf < *(uint *)(this + 0x10)) {
    uVar1 = globalLogLevelUnstripped();
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ==== 004817d0  registerHandle<mr::ShaderProgram>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::ShaderProgram>(mr::HandleManager&,
   mr::ShaderProgram*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::ShaderProgram>
               (HandleManager *param_1,ShaderProgram *param_2,ulong param_3)

{
                    /* try { // try from 004817d4 to 00581903 has its CatchHandler @ 004817d4
                       catch() { ... } // from try @ 004817d4 with catch @ 004817d4
                       catch() { ... } // from try @ 0048190c with catch @ 004817d4 */
  registerHandle();
  return;
}


// ==== 004817fc  registerHandle<mr::TriangleMeshGeometryInstance>  size=12

/* void 
   mr::HandleManagedObject::registerHandle<mr::TriangleMeshGeometryInstance>(mr::HandleManager&,
   mr::TriangleMeshGeometryInstance*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::TriangleMeshGeometryInstance>
               (HandleManager *param_1,TriangleMeshGeometryInstance *param_2,ulong param_3)

{
  registerHandle();
  return;
}


// ==== 00481828  registerHandle<mr::TriangleMeshSdk>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::TriangleMeshSdk>(mr::HandleManager&,
   mr::TriangleMeshSdk*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::TriangleMeshSdk>
               (HandleManager *param_1,TriangleMeshSdk *param_2,ulong param_3)

{
  registerHandle();
  return;
}


// ==== 00468458  releasePassthroughShader  size=224

/* mr::InternalServiceClientImpl::releasePassthroughShader(int, int) */

void __thiscall
mr::InternalServiceClientImpl::releasePassthroughShader
          (InternalServiceClientImpl *this,int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_3c;
  undefined1 local_38 [4];
  int local_34;
  int iStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38[0] = 6;
  local_3c = 0xffffffff;
  local_34 = param_1;
  iStack_30 = param_2;
  uVar4 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrCompositionLayerShaderOperationTraced
                    (uVar4,local_38,&local_3c,2,0,0);
  uVar3 = local_3c;
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED: not permitted"
                           ,0x52);
      }
      uVar3 = 0xfffffff5;
    }
    else {
      if ((DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 00468508 to 0056850f has its CatchHandler @ 00468644 */
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED",
                           0x43);
      }
      uVar3 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00468534 to 0056855b has its CatchHandler @ 0046863c */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 00467a58  releaseShader  size=280

/* mr::ShaderUsageTracker::releaseShader(mr::ShaderProgram*) */

undefined8 __thiscall
mr::ShaderUsageTracker::releaseShader(ShaderUsageTracker *this,ShaderProgram *param_1)

{
  ShaderUsageTracker *pSVar1;
  ShaderUsageTracker *pSVar2;
  
  pSVar1 = *(ShaderUsageTracker **)(this + 8);
  if (pSVar1 == this) {
LAB_00467a9c:
    if (pSVar1 != this) {
      if (*(long *)(this + 0x28) != 0) {
        pSVar2 = *(ShaderUsageTracker **)(this + 0x20);
        while (pSVar2 != this + 0x18) {
          if (*(ShaderProgram **)(pSVar2 + 0x18) == param_1) {
            if (pSVar2 == this + 0x18) break;
            (**(code **)(**(long **)(pSVar2 + 0x10) + 0x78))(*(long **)(pSVar2 + 0x10),param_1);
            *(long *)(*(long *)pSVar2 + 8) = *(long *)(pSVar2 + 8);
            **(long **)(pSVar2 + 8) = *(long *)pSVar2;
            *(long *)(this + 0x28) = *(long *)(this + 0x28) + -1;
            operator_delete(pSVar2);
            pSVar2 = *(ShaderUsageTracker **)(this + 0x20);
          }
          else {
            pSVar2 = *(ShaderUsageTracker **)(pSVar2 + 8);
          }
        }
      }
      std::__ndk1::
      list<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
      ::erase((list<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
               *)this,pSVar1);
      return 0;
    }
  }
  else {
    do {
      if (*(ShaderProgram **)(pSVar1 + 0x10) == param_1) goto LAB_00467a9c;
      pSVar1 = *(ShaderUsageTracker **)(pSVar1 + 8);
    } while (pSVar1 != this);
  }
  if ((DAT_005270e8 & 0xf) != 0) {
    arvr::logging::log(1,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                         ::channel,DAT_005270e0,"Program not found in the list owned by the feature"
                       ,0x32);
  }
  return 0xfffffffd;
}


// ==== 0046312c  releaseShaderProgram  size=112

/* mr::MrPassthroughFeatureMrServiceImpl::releaseShaderProgram(mr::ShaderProgram*) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::releaseShaderProgram
          (MrPassthroughFeatureMrServiceImpl *this,ShaderProgram *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
                    /* try { // try from 0046313c to 00563177 has its CatchHandler @ 004631b4 */
  uVar1 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
  iVar2 = ShaderUsageTracker::releaseShader((ShaderUsageTracker *)(this + 0x38),param_1);
  if (-1 < iVar2) {
                    /* try { // try from 00463178 to 005631cb has its CatchHandler @ 00463020 */
                    /* WARNING: Could not recover jumptable at 0x00463188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x28) + 0x58))(*(long **)(this + 0x28),0,uVar1);
    return;
  }
  return;
}


// ==== 0046319c  releaseShaderProgram  size=8

/* non-virtual thunk to
   mr::MrPassthroughFeatureMrServiceImpl::releaseShaderProgram(mr::ShaderProgram*) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::releaseShaderProgram
          (MrPassthroughFeatureMrServiceImpl *this,ShaderProgram *param_1)

{
  releaseShaderProgram(this + -0x18,param_1);
  return;
}


// ==== 00466b68  releaseShaderProgram  size=8

/* mr::MrFreespaceFeatureMrServiceImpl::releaseShaderProgram(mr::ShaderProgram*) */

undefined8 mr::MrFreespaceFeatureMrServiceImpl::releaseShaderProgram(ShaderProgram *param_1)

{
  return 0xffffffff;
}


// ==== 00466b70  releaseShaderProgram  size=8

/* non-virtual thunk to
   mr::MrFreespaceFeatureMrServiceImpl::releaseShaderProgram(mr::ShaderProgram*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::releaseShaderProgram
          (MrFreespaceFeatureMrServiceImpl *this,ShaderProgram *param_1)

{
  return 0xffffffff;
}


// ==== 00464d98  removeShaderProgram  size=252

/* mr::MrCompositionLayerMrService::removeShaderProgram(mr::ShaderProgram*) */

undefined8 __thiscall
mr::MrCompositionLayerMrService::removeShaderProgram
          (MrCompositionLayerMrService *this,ShaderProgram *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long *plVar4;
  
  if (param_1 == (ShaderProgram *)0x0) {
    return 0xfffffffd;
  }
  if (*(ShaderProgram **)(this + 0x48) != (ShaderProgram *)0x0) {
                    /* try { // try from 00464dc4 to 00564de7 has its CatchHandler @ 00464ea4 */
    if (*(ShaderProgram **)(this + 0x48) != param_1) {
      return 0xfffffffd;
    }
    iVar1 = (**(code **)(**(long **)(this + 0x28) + 0x78))
                      (*(long **)(this + 0x28),param_1,this + 0x18);
    if (iVar1 < 0) {
      *(undefined8 *)(this + 0x48) = 0;
    }
    else {
                    /* try { // try from 00464de8 to 00564e1b has its CatchHandler @ 00464d50 */
      plVar4 = *(long **)(this + 0x30);
      uVar3 = *(undefined4 *)(this + 0x3c);
      uVar2 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
      iVar1 = (**(code **)(*plVar4 + 0x30))(plVar4,uVar3,uVar2);
      *(undefined8 *)(this + 0x48) = 0;
      if (-1 < iVar1) {
        return 0;
      }
    }
    if ((DAT_005270e8 & 0xf) != 0) {
      uVar3 = (**(code **)(*(long *)param_1 + 0x38))(param_1);
                    /* try { // try from 00464e68 to 00564eb7 has its CatchHandler @ 00464d50 */
      arvr::logging::detail::LogFormatter<long,long,MrResult>::fmtAndLog<long,long,MrResult>
                ((LogFormatter<long,long,MrResult> *)
                 &arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                  ::channel,1,"Failed to remove a shader {} from the layer {}: {}",0x32,uVar3,
                 (long)*(int *)(this + 0x3c),iVar1);
    }
    return 0;
  }
  return 0xfffffffd;
}


// ==== 00464e94  removeShaderProgram  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::removeShaderProgram(mr::ShaderProgram*) */

void __thiscall
mr::MrCompositionLayerMrService::removeShaderProgram
          (MrCompositionLayerMrService *this,ShaderProgram *param_1)

{
  removeShaderProgram(this + -0x18,param_1);
  return;
}


// ==== 004696a8  removeShaderProgram  size=224

/* mr::InternalServiceClientImpl::removeShaderProgram(int, int) */

void __thiscall
mr::InternalServiceClientImpl::removeShaderProgram
          (InternalServiceClientImpl *this,int param_1,int param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_3c;
  undefined1 local_38 [4];
  int local_34;
  int iStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004696c8 to 005696d3 has its CatchHandler @ 00469760 */
  local_38[0] = 5;
  local_3c = 0xffffffff;
  local_34 = param_1;
  iStack_30 = param_2;
                    /* try { // try from 004696d8 to 00569703 has its CatchHandler @ 00469764 */
  uVar4 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrCompositionLayerShaderOperationTraced
                    (uVar4,local_38,&local_3c,2,0,0);
  uVar3 = local_3c;
  if (iVar2 != 0) {
                    /* try { // try from 00469704 to 0056979b has its CatchHandler @ 004695d0 */
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED: not permitted"
                           ,0x52);
      }
      uVar3 = 0xfffffff5;
    }
    else {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED",
                           0x43);
      }
                    /* catch() { ... } // from try @ 004696c8 with catch @ 00469760 */
      uVar3 = 0xfffffffa;
    }
  }
                    /* catch() { ... } // from try @ 004696d8 with catch @ 00469764 */
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
                    /* catch() { ... } // from try @ 004696a0 with catch @ 00469780 */
  return;
}


// ==== 0046a2ec  removeShaderProgram  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::removeShaderProgram(int, int) */

void __thiscall
mr::InternalServiceClientImpl::removeShaderProgram
          (InternalServiceClientImpl *this,int param_1,int param_2)

{
  removeShaderProgram(this + -0x10,param_1,param_2);
  return;
}


// ==== 004682a4  requestPassthroughShader  size=376

/* mr::InternalServiceClientImpl::requestPassthroughShader(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, int, int&,
   std::__ndk1::vector<MrShaderUniformMetadata, std::__ndk1::allocator<MrShaderUniformMetadata> >&)
    */

int __thiscall
mr::InternalServiceClientImpl::requestPassthroughShader
          (InternalServiceClientImpl *this,basic_string *param_1,int param_2,int *param_3,
          vector *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  void *pvVar4;
  int local_78;
  int local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  int local_58 [2];
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50[0] = 0;
  local_50[1] = 0;
  local_40 = (void *)0x0;
  local_58[0] = param_2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            local_50,param_1);
  local_74 = 0;
  uStack_70 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  local_78 = -1;
  local_5c = 0;
  uVar3 = MrServiceIPCClient::instance();
                    /* try { // try from 00468300 to 0056835b has its CatchHandler @ 004683f4 */
  iVar2 = MrServiceIPCClient::MrPassthroughRequestShaderTraced(uVar3,local_58,&local_78,2,0,0);
  if (iVar2 == 0) {
    iVar2 = local_78;
    if (-1 < local_78) {
      *param_3 = local_74;
      pvVar4 = *(void **)param_4;
                    /* try { // try from 00468374 to 0056839b has its CatchHandler @ 004683f0 */
      if (pvVar4 != (void *)0x0) {
        *(void **)(param_4 + 8) = pvVar4;
        operator_delete(pvVar4);
        *(undefined8 *)param_4 = 0;
        *(undefined8 *)(param_4 + 8) = 0;
        *(undefined8 *)(param_4 + 0x10) = 0;
      }
      *(ulong *)(param_4 + 8) = CONCAT44(uStack_64,uStack_68);
      *(ulong *)param_4 = CONCAT44(uStack_6c,uStack_70);
      *(ulong *)(param_4 + 0x10) = CONCAT44(local_5c,uStack_60);
                    /* try { // try from 0046839c to 0056842f has its CatchHandler @ 0046828c */
      uStack_70 = 0;
      uStack_6c = 0;
      uStack_68 = 0;
      uStack_64 = 0;
      uStack_60 = 0;
      local_5c = 0;
      iVar2 = local_78;
    }
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPassthroughRequestShader FAILED: not permitted"
                         ,0x4b);
    }
    iVar2 = -0xb;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrPassthroughRequestShader FAILED",0x3c);
    }
    iVar2 = -6;
  }
  if ((void *)CONCAT44(uStack_6c,uStack_70) != (void *)0x0) {
    uStack_68 = uStack_70;
    uStack_64 = uStack_6c;
    operator_delete((void *)CONCAT44(uStack_6c,uStack_70));
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
                    /* catch() { ... } // from try @ 00468374 with catch @ 004683f0 */
                    /* catch() { ... } // from try @ 00468300 with catch @ 004683f4 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004631a4  requestShaderProgram  size=352

/* mr::MrPassthroughFeatureMrServiceImpl::requestShaderProgram(char const*, mr::ShaderProgram**) */

int __thiscall
mr::MrPassthroughFeatureMrServiceImpl::requestShaderProgram
          (MrPassthroughFeatureMrServiceImpl *this,char *param_1,ShaderProgram **param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ShaderProgramService *pSVar4;
  ShaderProgram *pSVar5;
  long *plVar6;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ShaderProgramService *local_98;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  int local_74;
  basic_string local_70 [16];
  void *local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 004630b8 with catch @ 004631b4
                       catch() { ... } // from try @ 0046313c with catch @ 004631b4 */
                    /* catch() { ... } // from try @ 00463094 with catch @ 004631b8
                       catch() { ... } // from try @ 004630fc with catch @ 004631b8 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_74 = 0;
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_80 = 0;
  plVar6 = *(long **)(this + 0x28);
  FUN_002ca5f0(local_70);
  iVar3 = (**(code **)(*plVar6 + 0x50))(plVar6,local_70,0,&local_74,&local_90);
  if (((byte)local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (-1 < iVar3) {
    local_a8 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
    uStack_a0 = *(undefined8 *)(this + 8);
    pSVar4 = operator_new(0x60);
    iVar2 = local_74;
                    /* try { // try from 0046325c to 005632cf has its CatchHandler @ 0046325c
                       catch() { ... } // from try @ 0046325c with catch @ 0046325c
                       catch() { ... } // from try @ 004633b4 with catch @ 0046325c */
    FUN_002ca5f0(local_70,param_1);
    ShaderProgramService::ShaderProgramService
              (pSVar4,iVar2,local_70,(MrFeatureInterface *)(this + 0x18),
               (HandleManagedObjectCreateInfo *)&local_a8,(vector *)&local_90);
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
    local_98 = pSVar4 + 0x18;
    pSVar5 = (ShaderProgram *)
             ShaderUsageTracker::addShader
                       ((ShaderUsageTracker *)(this + 0x38),(unique_ptr *)&local_98);
    pSVar4 = local_98;
    *param_2 = pSVar5;
    local_98 = (ShaderProgramService *)0x0;
    if (pSVar4 != (ShaderProgramService *)0x0) {
      (**(code **)(*(long *)pSVar4 + 8))();
    }
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
                    /* try { // try from 004632d0 to 005632df has its CatchHandler @ 004633f4 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 004632f4 to 0056332f has its CatchHandler @ 004633f0 */
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00463380  requestShaderProgram  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::requestShaderProgram(char const*,
   mr::ShaderProgram**) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::requestShaderProgram
          (MrPassthroughFeatureMrServiceImpl *this,char *param_1,ShaderProgram **param_2)

{
  requestShaderProgram(this + -0x18,param_1,param_2);
  return;
}


// ==== 0041bcc4  setFloorHeightOfGuardian  size=148

/* OVR::Guardian::SpatialAnchorGuardianContainer::setFloorHeightOfGuardian(unsigned int, float) */

void OVR::Guardian::SpatialAnchorGuardianContainer::setFloorHeightOfGuardian
               (uint param_1,float param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 in_register_00005004;
  long local_48;
  __shared_weak_count *local_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  getGuardianData(param_1);
  if (local_48 != 0) {
                    /* try { // try from 0041bcfc to 0051bd3f has its CatchHandler @ 0041bcfc
                       catch() { ... } // from try @ 0041bcfc with catch @ 0041bcfc
                       catch() { ... } // from try @ 0041bd9c with catch @ 0041bcfc */
    FUN_002dfc5c(CONCAT44(in_register_00005004,param_2));
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
                    /* try { // try from 0041bd40 to 0051bd47 has its CatchHandler @ 0041be18 */
                    /* try { // try from 0041bd50 to 0051bd57 has its CatchHandler @ 0041be00 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041bd94  setFloorHeightOfGuardian  size=8

/* non-virtual thunk to
   OVR::Guardian::SpatialAnchorGuardianContainer::setFloorHeightOfGuardian(unsigned int, float) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::setFloorHeightOfGuardian
          (SpatialAnchorGuardianContainer *this,uint param_1,float param_2)

{
                    /* try { // try from 0041bd98 to 0051bd9b has its CatchHandler @ 0041bdb4 */
  setFloorHeightOfGuardian((int)this - 200,param_2);
  return;
}


// ==== 0048bf78  setGlobalLogLevel  size=108

/* arvr::logging::setGlobalLogLevel(arvr::logging::Level) */

void arvr::logging::setGlobalLogLevel(uint param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  param_1 = param_1 & 0xf;
  local_28 = *(long *)(lVar1 + 0x28);
  if (4 < param_1) {
    param_1 = 5;
  }
  DAT_005271a8 = param_1 | 0xfffffff0;
  forEachChannel(Channel::refetchGlobalLogLevel,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00464e9c  setShaderUniforms  size=168

/* mr::MrCompositionLayerMrService::setShaderUniforms(mr::ShaderProgram*,
   gsl::span<MrShaderUniformValue const, 18446744073709551615ul>) */

undefined8
mr::MrCompositionLayerMrService::setShaderUniforms
          (long param_1,long *param_2,ulong param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  
                    /* catch() { ... } // from try @ 00464dc4 with catch @ 00464ea4
                       catch() { ... } // from try @ 00464e1c with catch @ 00464ea4 */
  if (*(long **)(param_1 + 0x48) == (long *)0x0) {
    uVar4 = 0xfffffffb;
  }
  else {
    if ((*(long **)(param_1 + 0x48) == param_2) &&
       (uVar3 = (**(code **)(*param_2 + 0x18))(param_2,param_3,param_4), (uVar3 & 1) != 0)) {
      plVar5 = *(long **)(param_1 + 0x30);
      uVar1 = *(undefined4 *)(param_1 + 0x3c);
      uVar2 = (**(code **)(**(long **)(param_1 + 0x48) + 0x38))();
                    /* WARNING: Could not recover jumptable at 0x00464f24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,uVar1,uVar2,param_3 & 0xffffffff,param_4);
      return uVar4;
    }
    uVar4 = 0xfffffffd;
  }
  return uVar4;
}


// ==== 00464f44  setShaderUniforms  size=8

/* non-virtual thunk to mr::MrCompositionLayerMrService::setShaderUniforms(mr::ShaderProgram*,
   gsl::span<MrShaderUniformValue const, 18446744073709551615ul>) */

void __thiscall
mr::MrCompositionLayerMrService::setShaderUniforms(MrCompositionLayerMrService *this)

{
  setShaderUniforms(this + -0x18);
  return;
}


// ==== 00469788  setShaderUniforms  size=304

/* mr::InternalServiceClientImpl::setShaderUniforms(int, int, int, MrShaderUniformValue const*) */

undefined4 __thiscall
mr::InternalServiceClientImpl::setShaderUniforms
          (InternalServiceClientImpl *this,int param_1,int param_2,int param_3,
          MrShaderUniformValue *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 local_5c;
  int local_58;
  int iStack_54;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  long local_38;
  
                    /* try { // try from 0046979c to 00569847 has its CatchHandler @ 0046979c
                       catch() { ... } // from try @ 0046979c with catch @ 0046979c
                       catch() { ... } // from try @ 004698b8 with catch @ 0046979c */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
  local_58 = param_1;
  iStack_54 = param_2;
  if (0 < param_3) {
    std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>::resize
              ((vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>> *)
               &local_50,(ulong)(uint)param_3);
    memcpy(local_50,param_4,(ulong)(uint)param_3 * 0x44);
  }
  local_5c = 0xffffffff;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrCompositionLayerSetShaderUniformsTraced
                    (uVar3,&local_58,&local_5c,2,0,0);
  uVar4 = local_5c;
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrCompositionLayerSetShaderUniforms FAILED: not permitted"
                           ,0x54);
      }
      uVar4 = 0xfffffff5;
                    /* try { // try from 00469848 to 0056984f has its CatchHandler @ 00469a64 */
    }
    else {
      if ((DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 00469870 to 0056987b has its CatchHandler @ 00469a44 */
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrCompositionLayerSetShaderUniforms FAILED",
                           0x45);
      }
      uVar4 = 0xfffffffa;
    }
  }
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 004698b0 to 005698b7 has its CatchHandler @ 00469a28 */
  return uVar4;
}


// ==== 0046a2f4  setShaderUniforms  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::setShaderUniforms(int, int, int,
   MrShaderUniformValue const*) */

void __thiscall
mr::InternalServiceClientImpl::setShaderUniforms
          (InternalServiceClientImpl *this,int param_1,int param_2,int param_3,
          MrShaderUniformValue *param_4)

{
                    /* try { // try from 0046a2f4 to 0056a2f7 has its CatchHandler @ 0046a338 */
                    /* try { // try from 0046a2f8 to 0056a377 has its CatchHandler @ 0046a114 */
  setShaderUniforms(this + -0x10,param_1,param_2,param_3,param_4);
  return;
}


// ==== 004634dc  shaderHandle  size=12

/* mr::ShaderProgramService::shaderHandle() const */

undefined8 __thiscall mr::ShaderProgramService::shaderHandle(ShaderProgramService *this)

{
  return *(undefined8 *)(this + 8);
}


// ==== 004634e8  shaderHandle  size=12

/* non-virtual thunk to mr::ShaderProgramService::shaderHandle() const */

undefined8 __thiscall mr::ShaderProgramService::shaderHandle(ShaderProgramService *this)

{
  return *(undefined8 *)(this + -0x10);
}


// ==== 00464f4c  shaderProgramReleased  size=24

/* mr::MrCompositionLayerMrService::shaderProgramReleased(mr::ShaderProgram*) */

void __thiscall
mr::MrCompositionLayerMrService::shaderProgramReleased
          (MrCompositionLayerMrService *this,ShaderProgram *param_1)

{
  if (*(ShaderProgram **)(this + 0x48) != param_1) {
    return;
  }
  *(undefined8 *)(this + 0x48) = 0;
  return;
}


// ==== 00464f64  shaderProgramReleased  size=24

/* non-virtual thunk to mr::MrCompositionLayerMrService::shaderProgramReleased(mr::ShaderProgram*)
    */

void __thiscall
mr::MrCompositionLayerMrService::shaderProgramReleased
          (MrCompositionLayerMrService *this,ShaderProgram *param_1)

{
  if (*(ShaderProgram **)(this + 0x30) != param_1) {
    return;
  }
  *(undefined8 *)(this + 0x30) = 0;
  return;
}


// ==== 004679d8  stopUsingShader  size=128

/* mr::ShaderUsageTracker::stopUsingShader(mr::ShaderProgram*, mr::MrCompositionLayer*) */

undefined8 __thiscall
mr::ShaderUsageTracker::stopUsingShader
          (ShaderUsageTracker *this,ShaderProgram *param_1,MrCompositionLayer *param_2)

{
  ShaderUsageTracker *pSVar1;
  ShaderUsageTracker *pSVar2;
  
  pSVar2 = *(ShaderUsageTracker **)(this + 0x20);
  pSVar1 = this + 0x18;
  if (pSVar2 == pSVar1) {
LAB_00467a10:
    if ((pSVar2 != pSVar1) && (*(ShaderProgram **)(pSVar2 + 0x18) == param_1)) {
      *(long *)(*(long *)pSVar2 + 8) = *(long *)(pSVar2 + 8);
      **(long **)(pSVar2 + 8) = *(long *)pSVar2;
      *(long *)(this + 0x28) = *(long *)(this + 0x28) + -1;
      operator_delete(pSVar2);
      return 0;
    }
  }
  else {
    do {
      if (*(MrCompositionLayer **)(pSVar2 + 0x10) == param_2) goto LAB_00467a10;
      pSVar2 = *(ShaderUsageTracker **)(pSVar2 + 8);
    } while (pSVar2 != pSVar1);
  }
  return 0xfffffffd;
}


// ==== 00463398  stopUsingShaderProgram  size=8

/* mr::MrPassthroughFeatureMrServiceImpl::stopUsingShaderProgram(mr::ShaderProgram*,
   mr::MrCompositionLayer*) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::stopUsingShaderProgram
          (MrPassthroughFeatureMrServiceImpl *this,ShaderProgram *param_1,
          MrCompositionLayer *param_2)

{
  ShaderUsageTracker::stopUsingShader((ShaderUsageTracker *)(this + 0x38),param_1,param_2);
  return;
}


// ==== 004633a0  stopUsingShaderProgram  size=8

/* non-virtual thunk to
   mr::MrPassthroughFeatureMrServiceImpl::stopUsingShaderProgram(mr::ShaderProgram*,
   mr::MrCompositionLayer*) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::stopUsingShaderProgram
          (MrPassthroughFeatureMrServiceImpl *this,ShaderProgram *param_1,
          MrCompositionLayer *param_2)

{
  ShaderUsageTracker::stopUsingShader((ShaderUsageTracker *)(this + 0x20),param_1,param_2);
  return;
}


// ==== 00467344  triangleCount  size=28

/* mr::TriangleMeshSdk::triangleCount() const */

undefined4 __thiscall mr::TriangleMeshSdk::triangleCount(TriangleMeshSdk *this)

{
                    /* try { // try from 00467344 to 0056734b has its CatchHandler @ 004675d8 */
  if (this[0x24] == (TriangleMeshSdk)0x1) {
    return *(undefined4 *)(this + 0x44);
  }
                    /* try { // try from 00467358 to 00567363 has its CatchHandler @ 004675d4 */
  return 0;
}


// ==== 00467360  triangleCount  size=28

/* non-virtual thunk to mr::TriangleMeshSdk::triangleCount() const */

undefined4 __thiscall mr::TriangleMeshSdk::triangleCount(TriangleMeshSdk *this)

{
  if (this[0xc] == (TriangleMeshSdk)0x1) {
    return *(undefined4 *)(this + 0x2c);
  }
  return 0;
}


// ==== 00462694  triangleMeshDelegate  size=8

/* mr::MrSessionMrService::triangleMeshDelegate() */

undefined8 __thiscall mr::MrSessionMrService::triangleMeshDelegate(MrSessionMrService *this)

{
  return *(undefined8 *)(this + 0x40);
}


// ==== 0046269c  triangleMeshDelegate  size=8

/* non-virtual thunk to mr::MrSessionMrService::triangleMeshDelegate() */

undefined8 __thiscall mr::MrSessionMrService::triangleMeshDelegate(MrSessionMrService *this)

{
  return *(undefined8 *)(this + 0x28);
}


// ==== 00469bdc  updateMeshData  size=232

/* mr::InternalServiceClientImpl::updateMeshData(int, gsl::span<float const,
   18446744073709551615ul>, gsl::span<unsigned char const, 18446744073709551615ul>) */

void mr::InternalServiceClientImpl::updateMeshData
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_54;
  undefined1 local_50 [4];
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
                    /* try { // try from 00469bdc to 00569bdf has its CatchHandler @ 00469c54 */
                    /* try { // try from 00469be0 to 00569cb3 has its CatchHandler @ 00469ab0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_50[0] = 2;
  local_54 = 0xffffffff;
  local_4c = param_2;
  local_48 = param_4;
  uStack_40 = param_3;
  local_38 = param_6;
  uStack_30 = param_5;
  uVar4 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrTriangleMeshUpdateDataTraced(uVar4,local_50,&local_54,2,0,0);
  uVar3 = local_54;
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) != 0) {
                    /* catch() { ... } // from try @ 00469bdc with catch @ 00469c54 */
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrTriangleMeshUpdateData FAILED: not permitted"
                           ,0x49);
      }
      uVar3 = 0xfffffff5;
    }
    else {
                    /* catch() { ... } // from try @ 00469b38 with catch @ 00469c78 */
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrTriangleMeshUpdateData FAILED",0x3a);
      }
      uVar3 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
                    /* try { // try from 00469cb4 to 00569d4f has its CatchHandler @ 00469cb4
                       catch() { ... } // from try @ 00469cb4 with catch @ 00469cb4
                       catch() { ... } // from try @ 00469d84 with catch @ 00469cb4 */
  return;
}


// ==== 0046a348  updateMeshData  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::updateMeshData(int, gsl::span<float const,
   18446744073709551615ul>, gsl::span<unsigned char const, 18446744073709551615ul>) */

void __thiscall mr::InternalServiceClientImpl::updateMeshData(InternalServiceClientImpl *this)

{
                    /* catch() { ... } // from try @ 0046a234 with catch @ 0046a348 */
                    /* catch() { ... } // from try @ 0046a220 with catch @ 0046a34c */
  updateMeshData(this + -0x18);
  return;
}


// ==== 00469cc4  updateMeshVertices  size=232

/* mr::InternalServiceClientImpl::updateMeshVertices(int, gsl::span<float const,
   18446744073709551615ul>) */

void mr::InternalServiceClientImpl::updateMeshVertices
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_54;
  undefined1 local_50 [4];
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_50[0] = 1;
  local_38 = 0;
  uStack_30 = 0;
  local_54 = 0xffffffff;
  local_4c = param_2;
  local_48 = param_4;
  uStack_40 = param_3;
  uVar4 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrTriangleMeshUpdateDataTraced(uVar4,local_50,&local_54,2,0,0);
  uVar3 = local_54;
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrTriangleMeshUpdateData FAILED: not permitted"
                           ,0x49);
      }
                    /* try { // try from 00469d50 to 00569d57 has its CatchHandler @ 00469e88 */
      uVar3 = 0xfffffff5;
    }
    else {
      if ((DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 00469d78 to 00569d83 has its CatchHandler @ 00469e64 */
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrTriangleMeshUpdateData FAILED",0x3a);
      }
                    /* try { // try from 00469d84 to 00569ec3 has its CatchHandler @ 00469cb4 */
      uVar3 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 0046a350  updateMeshVertices  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::updateMeshVertices(int, gsl::span<float
   const, 18446744073709551615ul>) */

void __thiscall mr::InternalServiceClientImpl::updateMeshVertices(InternalServiceClientImpl *this)

{
  updateMeshVertices(this + -0x18);
  return;
}


// ==== 00467904  useShader  size=212

/* mr::ShaderUsageTracker::useShader(mr::ShaderProgram*, mr::MrCompositionLayer*) */

undefined8 __thiscall
mr::ShaderUsageTracker::useShader
          (ShaderUsageTracker *this,ShaderProgram *param_1,MrCompositionLayer *param_2)

{
  long *plVar1;
  ShaderUsageTracker *pSVar2;
  ShaderUsageTracker *pSVar3;
  long lVar4;
  
                    /* try { // try from 00467910 to 0056792f has its CatchHandler @ 004679c8 */
  pSVar2 = *(ShaderUsageTracker **)(this + 8);
  if (pSVar2 == this) {
LAB_00467948:
    if (pSVar2 != this) {
      pSVar3 = *(ShaderUsageTracker **)(this + 0x20);
      pSVar2 = this + 0x18;
      if (pSVar3 == pSVar2) {
LAB_00467984:
        if (pSVar3 != pSVar2) {
          *(ShaderProgram **)(pSVar3 + 0x18) = param_1;
          return 0;
        }
      }
      else {
        do {
          if (*(MrCompositionLayer **)(pSVar3 + 0x10) == param_2) goto LAB_00467984;
          pSVar3 = *(ShaderUsageTracker **)(pSVar3 + 8);
        } while (pSVar3 != pSVar2);
      }
      plVar1 = operator_new(0x20);
      plVar1[2] = (long)param_2;
      plVar1[3] = (long)param_1;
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
                    /* try { // try from 00467930 to 005679ef has its CatchHandler @ 00467710 */
      if (*(ShaderProgram **)(pSVar2 + 0x10) == param_1) goto LAB_00467948;
      pSVar2 = *(ShaderUsageTracker **)(pSVar2 + 8);
    } while (pSVar2 != this);
  }
                    /* catch() { ... } // from try @ 00467910 with catch @ 004679c8 */
                    /* catch() { ... } // from try @ 0046780c with catch @ 004679cc */
                    /* catch() { ... } // from try @ 0046788c with catch @ 004679d0 */
  return 0xfffffffc;
}


// ==== 00463388  useShaderProgram  size=8

/* mr::MrPassthroughFeatureMrServiceImpl::useShaderProgram(mr::ShaderProgram*,
   mr::MrCompositionLayer*) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::useShaderProgram
          (MrPassthroughFeatureMrServiceImpl *this,ShaderProgram *param_1,
          MrCompositionLayer *param_2)

{
  ShaderUsageTracker::useShader((ShaderUsageTracker *)(this + 0x38),param_1,param_2);
  return;
}


// ==== 00463390  useShaderProgram  size=8

/* non-virtual thunk to mr::MrPassthroughFeatureMrServiceImpl::useShaderProgram(mr::ShaderProgram*,
   mr::MrCompositionLayer*) */

void __thiscall
mr::MrPassthroughFeatureMrServiceImpl::useShaderProgram
          (MrPassthroughFeatureMrServiceImpl *this,ShaderProgram *param_1,
          MrCompositionLayer *param_2)

{
  ShaderUsageTracker::useShader((ShaderUsageTracker *)(this + 0x20),param_1,param_2);
  return;
}


// ==== 004634f4  validateParameters  size=132

/* mr::ShaderProgramService::validateParameters(gsl::span<MrShaderUniformValue const,
   18446744073709551615ul>) const */

bool mr::ShaderProgramService::validateParameters(long param_1,ulong param_2,int *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  int *piVar4;
  ulong uVar5;
  
  piVar4 = *(int **)(param_1 + 0x48);
  lVar3 = *(long *)(param_1 + 0x50) - (long)piVar4;
                    /* try { // try from 0046350c to 0056351b has its CatchHandler @ 00463630 */
  if (param_2 == (lVar3 >> 2) * -0xf0f0f0f0f0f0f0f) {
    if (lVar3 == 0) {
                    /* try { // try from 00463574 to 005635af has its CatchHandler @ 00463630 */
      return true;
    }
    uVar1 = param_2;
    if (param_2 < 2) {
      uVar1 = 1;
    }
    if (*param_3 == *piVar4) {
      uVar2 = 1;
      do {
        uVar5 = uVar2;
        param_3 = param_3 + 0x11;
                    /* try { // try from 00463530 to 0056356b has its CatchHandler @ 0046362c */
        piVar4 = piVar4 + 0x11;
        if (uVar1 == uVar5) break;
        uVar2 = uVar5 + 1;
      } while (*param_3 == *piVar4);
      return param_2 <= uVar5;
    }
  }
  return false;
}


// ==== 00463578  validateParameters  size=8

/* non-virtual thunk to mr::ShaderProgramService::validateParameters(gsl::span<MrShaderUniformValue
   const, 18446744073709551615ul>) const */

void __thiscall mr::ShaderProgramService::validateParameters(ShaderProgramService *this)

{
  validateParameters(this + -0x18);
  return;
}


// ==== 0046737c  vertexBuffer  size=28

/* mr::TriangleMeshSdk::vertexBuffer() const */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBuffer(TriangleMeshSdk *this)

{
  if (this[0x24] == (TriangleMeshSdk)0x1) {
    return *(undefined8 *)(this + 0x58);
  }
  return 0;
}


// ==== 00467398  vertexBuffer  size=28

/* non-virtual thunk to mr::TriangleMeshSdk::vertexBuffer() const */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBuffer(TriangleMeshSdk *this)

{
  if (this[0xc] == (TriangleMeshSdk)0x1) {
    return *(undefined8 *)(this + 0x40);
  }
  return 0;
}


// ==== 004673b4  vertexBuffer  size=32

/* mr::TriangleMeshSdk::vertexBuffer() */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBuffer(TriangleMeshSdk *this)

{
  undefined8 uVar1;
  
  if (this[0x24] == (TriangleMeshSdk)0x1) {
                    /* WARNING: Could not recover jumptable at 0x004673c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)this + 0x58))();
    return uVar1;
  }
  return 0;
}


// ==== 004673d4  vertexBuffer  size=32

/* non-virtual thunk to mr::TriangleMeshSdk::vertexBuffer() */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBuffer(TriangleMeshSdk *this)

{
  undefined8 uVar1;
  
  if (this[0xc] == (TriangleMeshSdk)0x1) {
                    /* WARNING: Could not recover jumptable at 0x004673e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*(long *)(this + -0x18) + 0x58))();
    return uVar1;
  }
  return 0;
}


// ==== 00467514  vertexBufferUpdated  size=52

/* mr::TriangleMeshSdk::vertexBufferUpdated() */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBufferUpdated(TriangleMeshSdk *this)

{
  undefined8 uVar1;
  
  if (this[0x24] == (TriangleMeshSdk)0x1) {
    *(long *)(this + 0x48) = *(long *)(this + 0x48) + 1;
                    /* WARNING: Could not recover jumptable at 0x0046753c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(this + 0x30) + 0x20))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00467548  vertexBufferUpdated  size=52

/* non-virtual thunk to mr::TriangleMeshSdk::vertexBufferUpdated() */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBufferUpdated(TriangleMeshSdk *this)

{
  undefined8 uVar1;
  
  if (this[0xc] == (TriangleMeshSdk)0x1) {
    *(long *)(this + 0x30) = *(long *)(this + 0x30) + 1;
                    /* WARNING: Could not recover jumptable at 0x00467570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(this + 0x18) + 0x20))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 0046746c  vertexBufferVersion  size=8

/* mr::TriangleMeshSdk::vertexBufferVersion() const */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBufferVersion(TriangleMeshSdk *this)

{
  return *(undefined8 *)(this + 0x48);
}


// ==== 00467474  vertexBufferVersion  size=8

/* non-virtual thunk to mr::TriangleMeshSdk::vertexBufferVersion() const */

undefined8 __thiscall mr::TriangleMeshSdk::vertexBufferVersion(TriangleMeshSdk *this)

{
  return *(undefined8 *)(this + 0x30);
}


// ==== 0046730c  vertexCount  size=28

/* mr::TriangleMeshSdk::vertexCount() const */

undefined4 __thiscall mr::TriangleMeshSdk::vertexCount(TriangleMeshSdk *this)

{
  if (this[0x24] == (TriangleMeshSdk)0x1) {
    return *(undefined4 *)(this + 0x40);
  }
  return 0;
}


// ==== 00467328  vertexCount  size=28

/* non-virtual thunk to mr::TriangleMeshSdk::vertexCount() const */

undefined4 __thiscall mr::TriangleMeshSdk::vertexCount(TriangleMeshSdk *this)

{
  if (this[0xc] == (TriangleMeshSdk)0x1) {
    return *(undefined4 *)(this + 0x28);
  }
  return 0;
}


// ==== 0046723c  windingOrder  size=8

/* mr::TriangleMeshSdk::windingOrder() const */

undefined4 __thiscall mr::TriangleMeshSdk::windingOrder(TriangleMeshSdk *this)

{
  return *(undefined4 *)(this + 0x3c);
}


// ==== 00467244  windingOrder  size=8

/* non-virtual thunk to mr::TriangleMeshSdk::windingOrder() const */

undefined4 __thiscall mr::TriangleMeshSdk::windingOrder(TriangleMeshSdk *this)

{
  return *(undefined4 *)(this + 0x24);
}


// ==== 002cda10  FUN_002cda10  size=8

void FUN_002cda10(long param_1)

{
  FUN_002dc970(param_1 + 0x68);
  return;
}


// ==== 002d7d64  FUN_002d7d64  size=116

void FUN_002d7d64(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (*(int *)((long)param_1 + 0x134) != 0) {
    glDeleteTextures(1,(undefined4 *)((long)param_1 + 0x134));
    *(undefined4 *)((long)param_1 + 0x134) = 0;
  }
  FUN_002dc970((long)param_1 + 0x3c);
  lVar1 = *param_1;
  lVar2 = param_1[1];
  while (lVar2 != lVar1) {
    lVar2 = lVar2 + -0x60;
    FUN_002ce6dc(lVar2);
  }
  param_1[1] = lVar1;
  param_1[4] = param_1[3];
  return;
}


// ==== 002da8c4  FUN_002da8c4  size=152

undefined4 * FUN_002da8c4(undefined4 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_002da95c();
  param_1[4] = *(undefined4 *)(param_2 + 2);
  param_1[1] = *(undefined4 *)((long)param_2 + 4);
  *param_1 = *(undefined4 *)param_2;
  param_1[2] = *(undefined4 *)(param_2 + 1);
  param_1[3] = *(undefined4 *)((long)param_2 + 0xc);
  param_1[6] = *(undefined4 *)(param_2 + 3);
  param_1[7] = *(undefined4 *)((long)param_2 + 0x1c);
  uVar2 = param_2[5];
  uVar1 = param_2[4];
  *(undefined8 *)(param_1 + 0xc) = param_2[6];
  *(undefined8 *)(param_1 + 10) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  param_1[5] = *(undefined4 *)((long)param_2 + 0x14);
  param_2[6] = 0xff7fffffff7fffff;
  param_2[2] = 0x400000000;
  param_2[3] = 0;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[5] = 0xff7fffff7f7fffff;
  param_2[4] = 0x7f7fffff7f7fffff;
  return param_1;
}


// ==== 002da95c  FUN_002da95c  size=160

void FUN_002da95c(int *param_1)

{
  if (param_1[4] != 0) {
    glDeleteVertexArrays(1);
  }
  if (param_1[1] != 0) {
    glDeleteBuffers(1);
  }
  if (*param_1 != 0) {
    glDeleteBuffers(1,param_1);
  }
  if (param_1[2] != 0) {
    glDeleteBuffers(1);
  }
  if (param_1[3] != 0) {
    glDeleteBuffers(1);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[0xc] = -0x800001;
  param_1[0xd] = -0x800001;
  param_1[10] = 0x7f7fffff;
  param_1[0xb] = -0x800001;
  param_1[8] = 0x7f7fffff;
  param_1[9] = 0x7f7fffff;
  return;
}


// ==== 002da9fc  FUN_002da9fc  size=668

void FUN_002da9fc(undefined4 *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002da95c();
  param_1[6] = (int)((ulong)(param_2[1] - *param_2) >> 2) * -0x55555555;
  param_1[7] = (int)((ulong)(param_3[1] - *param_3) >> 1);
  glGenBuffers(1,param_1);
  glGenBuffers(1,param_1 + 1);
  glGenVertexArrays(1,param_1 + 4);
  glBindVertexArray(param_1[4]);
  glBindBuffer(0x8892,*param_1);
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = 0;
  FUN_002dacb8(&local_60,param_2,0,0x1406,3);
  FUN_002dacb8(&local_60,param_2 + 3,1,0x1406,3);
  FUN_002dacb8(&local_60,param_2 + 6,2,0x1406,3);
  FUN_002dacb8(&local_60,param_2 + 9,3,0x1406,3);
  FUN_002dad88(&local_60,param_2 + 0xc,4,0x1406,4);
  FUN_002dae58(&local_60,param_2 + 0xf,5,0x1406,2);
  FUN_002dae58(&local_60,param_2 + 0x12,6,0x1406,2);
  FUN_002dad88(&local_60,param_2 + 0x15,7,0x1404,4);
  FUN_002dad88(&local_60,param_2 + 0x18,8,0x1406,4);
  glBufferData(0x8892,(long)local_58 - (long)local_60,local_60,0x88e4);
  glBindBuffer(0x8893,param_1[1]);
  glBufferData(0x8893,param_3[1] - *param_3,*param_3,0x88e4);
  glBindVertexArray(0);
  glDisableVertexAttribArray(0);
  glDisableVertexAttribArray(1);
  glDisableVertexAttribArray(2);
  glDisableVertexAttribArray(3);
  glDisableVertexAttribArray(4);
  glDisableVertexAttribArray(5);
  glDisableVertexAttribArray(6);
  glDisableVertexAttribArray(7);
  glDisableVertexAttribArray(8);
  glDisableVertexAttribArray(10);
  glDisableVertexAttribArray(0xb);
  *(undefined8 *)(param_1 + 10) = 0xff7fffff7f7fffff;
  *(undefined8 *)(param_1 + 8) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(param_1 + 0xc) = 0xff7fffffff7fffff;
  if (0 < (int)param_1[6]) {
    lVar2 = 0;
    lVar3 = 0;
    do {
      FUN_002daf28(param_1 + 8,*param_2 + lVar2);
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0xc;
    } while (lVar3 < (int)param_1[6]);
  }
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


// ==== 002dacb8  FUN_002dacb8  size=208

void FUN_002dacb8(long *param_1,long *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  size_t __n;
  long lVar2;
  ulong uVar3;
  
  __n = param_2[1] - *param_2;
  if (__n != 0) {
    lVar2 = *param_1;
    uVar3 = param_1[1] - lVar2;
    uVar1 = uVar3 + __n;
    if (uVar3 < uVar1) {
      FUN_002dba00(param_1,__n);
      lVar2 = *param_1;
    }
    else if (uVar3 != uVar1) {
      param_1[1] = lVar2 + uVar1;
    }
    memcpy((void *)(lVar2 + uVar3),(void *)*param_2,__n);
    glEnableVertexAttribArray(param_3);
    glVertexAttribPointer(param_3,param_5,param_4,0,0xc,uVar3);
    return;
  }
  glDisableVertexAttribArray(param_3);
  return;
}


// ==== 002dad88  FUN_002dad88  size=208

void FUN_002dad88(long *param_1,long *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  size_t __n;
  long lVar2;
  ulong uVar3;
  
  __n = param_2[1] - *param_2;
  if (__n != 0) {
    lVar2 = *param_1;
    uVar3 = param_1[1] - lVar2;
    uVar1 = uVar3 + __n;
    if (uVar3 < uVar1) {
      FUN_002dba00(param_1,__n);
      lVar2 = *param_1;
    }
    else if (uVar3 != uVar1) {
      param_1[1] = lVar2 + uVar1;
    }
    memcpy((void *)(lVar2 + uVar3),(void *)*param_2,__n);
    glEnableVertexAttribArray(param_3);
    glVertexAttribPointer(param_3,param_5,param_4,0,0x10,uVar3);
    return;
  }
  glDisableVertexAttribArray(param_3);
  return;
}


// ==== 002dae58  FUN_002dae58  size=208

void FUN_002dae58(long *param_1,long *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  ulong uVar1;
  size_t __n;
  long lVar2;
  ulong uVar3;
  
  __n = param_2[1] - *param_2;
  if (__n != 0) {
    lVar2 = *param_1;
    uVar3 = param_1[1] - lVar2;
    uVar1 = uVar3 + __n;
    if (uVar3 < uVar1) {
      FUN_002dba00(param_1,__n);
      lVar2 = *param_1;
    }
    else if (uVar3 != uVar1) {
      param_1[1] = lVar2 + uVar1;
    }
    memcpy((void *)(lVar2 + uVar3),(void *)*param_2,__n);
    glEnableVertexAttribArray(param_3);
    glVertexAttribPointer(param_3,param_5,param_4,0,8,uVar3);
    return;
  }
  glDisableVertexAttribArray(param_3);
  return;
}


// ==== 002daf28  FUN_002daf28  size=112

void FUN_002daf28(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_1;
  if (*param_2 <= *param_1) {
    fVar1 = *param_2;
  }
  *param_1 = fVar1;
  fVar1 = param_1[1];
  if (param_2[1] <= param_1[1]) {
    fVar1 = param_2[1];
  }
  param_1[1] = fVar1;
  fVar1 = param_1[2];
  if (param_2[2] <= param_1[2]) {
    fVar1 = param_2[2];
  }
  param_1[2] = fVar1;
  fVar1 = param_1[3];
  if (param_1[3] <= *param_2) {
    fVar1 = *param_2;
  }
  param_1[3] = fVar1;
  fVar1 = param_1[4];
  if (param_1[4] <= param_2[1]) {
    fVar1 = param_2[1];
  }
  param_1[4] = fVar1;
  fVar1 = param_1[5];
  if (param_1[5] <= param_2[2]) {
    fVar1 = param_2[2];
  }
  param_1[5] = fVar1;
  return;
}


// ==== 002daf98  FUN_002daf98  size=892

void FUN_002daf98(undefined4 *param_1,long *param_2,long *param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined4 param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *local_80;
  void *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_002da95c();
  param_1[6] = (int)((ulong)(param_2[1] - *param_2) >> 2) * -0x55555555;
  param_1[7] = (int)((ulong)(param_3[1] - *param_3) >> 1);
  glGenBuffers(1,param_1);
  glGenBuffers(1,param_1 + 1);
  glGenVertexArrays(1,param_1 + 4);
  glBindVertexArray(param_1[4]);
  glBindBuffer(0x8892,*param_1);
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  FUN_002dacb8(&local_80,param_2,0,0x1406,3);
  FUN_002dacb8(&local_80,param_2 + 3,1,0x1406,3);
  FUN_002dacb8(&local_80,param_2 + 6,2,0x1406,3);
  FUN_002dacb8(&local_80,param_2 + 9,3,0x1406,3);
  FUN_002dad88(&local_80,param_2 + 0xc,4,0x1406,4);
  FUN_002dae58(&local_80,param_2 + 0xf,5,0x1406,2);
  FUN_002dae58(&local_80,param_2 + 0x12,6,0x1406,2);
  FUN_002dad88(&local_80,param_2 + 0x15,7,0x1404,4);
  FUN_002dad88(&local_80,param_2 + 0x18,8,0x1406,4);
  glBufferData(0x8892,(long)local_78 - (long)local_80,local_80,0x88e4);
  glBindBuffer(0x8893,param_1[1]);
  glBufferData(0x8893,param_3[1] - *param_3,*param_3,0x88e4);
  glGenBuffers(1,param_1 + 2);
  glBindBuffer(0x8892,param_1[2]);
  glEnableVertexAttribArray(10);
  glVertexAttribPointer(10,3,0x1406,0,0,0);
  glVertexAttribDivisor(10,1);
  glBufferData(0x8892,param_5,param_4,0x88e4);
  glGenBuffers(1,param_1 + 3);
  glBindBuffer(0x8892,param_1[3]);
  glEnableVertexAttribArray(0xb);
  glVertexAttribPointer(0xb,1,0x1406,0,0,0);
  glVertexAttribDivisor(0xb,1);
  glBufferData(0x8892,param_7,param_6,0x88e4);
  glBindVertexArray(0);
  glDisableVertexAttribArray(0);
  glDisableVertexAttribArray(1);
  glDisableVertexAttribArray(2);
  glDisableVertexAttribArray(3);
  glDisableVertexAttribArray(4);
  glDisableVertexAttribArray(5);
  glDisableVertexAttribArray(6);
  glDisableVertexAttribArray(7);
  glDisableVertexAttribArray(8);
  glDisableVertexAttribArray(10);
  glDisableVertexAttribArray(0xb);
  *(undefined8 *)(param_1 + 10) = 0xff7fffff7f7fffff;
  *(undefined8 *)(param_1 + 8) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(param_1 + 0xc) = 0xff7fffffff7fffff;
  if (0 < (int)param_1[6]) {
    lVar2 = 0;
    lVar3 = 0;
    do {
      FUN_002daf28(param_1 + 8,*param_2 + lVar2);
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0xc;
    } while (lVar3 < (int)param_1[6]);
  }
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    operator_delete(local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002db334  FUN_002db334  size=60

void FUN_002db334(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_1[1] - *param_1 >> 2;
  uVar2 = lVar1 * -0x5555555555555555;
  if (uVar2 < param_2) {
    FUN_002dbb54(param_1,param_2 + lVar1 * 0x5555555555555555);
    return;
  }
  if (uVar2 - param_2 != 0) {
    param_1[1] = *param_1 + param_2 * 0xc;
  }
  return;
}


// ==== 002db370  FUN_002db370  size=44

void FUN_002db370(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 3;
  if (uVar1 < param_2) {
    FUN_002dbd40(param_1,param_2 - uVar1);
    return;
  }
  if (uVar1 != param_2) {
    param_1[1] = *param_1 + param_2 * 8;
  }
  return;
}


// ==== 002db39c  FUN_002db39c  size=44

void FUN_002db39c(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 1;
  if (uVar1 < param_2) {
    FUN_002dbed0(param_1,param_2 - uVar1);
    return;
  }
  if (uVar1 != param_2) {
    param_1[1] = *param_1 + param_2 * 2;
  }
  return;
}


// ==== 002db3c8  FUN_002db3c8  size=1036

/* WARNING: Type propagation algorithm not settling */

void FUN_002db3c8(undefined8 *param_1,undefined1 param_2 [16],float *param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 uVar14;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  void *local_1d0;
  void *local_1c8;
  undefined8 local_1c0;
  undefined1 auStack_1b8 [120];
  undefined1 auStack_140 [96];
  float local_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  long local_80;
  
  uVar14 = param_2._8_8_;
  auVar8._0_8_ = param_2._0_8_;
  lVar3 = tpidr_el0;
  local_80 = *(long *)(lVar3 + 0x28);
  fStack_d4 = *param_3;
  fStack_c4 = param_3[1];
  local_a8 = param_3[2];
  local_e0 = -fStack_d4;
  fStack_dc = -fStack_c4;
  local_d8 = -local_a8;
  local_d0 = fStack_dc;
  fStack_cc = local_d8;
  local_c8 = fStack_d4;
  local_c0 = local_d8;
  fStack_bc = local_e0;
  local_b8 = fStack_c4;
  fStack_b4 = local_d8;
  local_b0 = local_e0;
  fStack_ac = fStack_dc;
  fStack_a4 = fStack_d4;
  local_a0 = fStack_dc;
  fStack_9c = local_a8;
  local_98 = fStack_d4;
  fStack_94 = fStack_c4;
  local_90 = local_a8;
  fStack_8c = local_e0;
  local_88 = fStack_c4;
  fStack_84 = local_a8;
  memset(auStack_1b8,0,0xd8);
  auVar6._0_5_ = CONCAT14(~-((param_4 & 2) == 0),(uint)(~-((param_4 & 1) == 0) & 1)) & 0x1ffffffff;
  auVar6._5_3_ = 0;
  auVar6[8] = ~-((param_4 & 4) == 0) & 1;
  auVar6._9_3_ = 0;
  auVar6[0xc] = ~-((param_4 & 8) == 0) & 1;
  auVar6._13_3_ = 0;
  auVar7._4_4_ = (uint)(byte)(auVar6._0_5_ >> 0x20) + (uint)((param_4 & 0x20) != 0);
  auVar7._0_4_ = (int)auVar6._0_5_ + (uint)((param_4 & 0x10) != 0);
  auVar7._8_4_ = (uint)auVar6[8] + (uint)((param_4 & 0x40) != 0);
  auVar7._12_4_ = (uint)auVar6[0xc] + (uint)((param_4 & 0x80) != 0);
  auVar7 = NEON_ext(auVar6,auVar7,8,1);
  auVar7 = NEON_ext(auVar7,auVar7,8,1);
  iVar5 = auVar7._0_4_ + auVar7._4_4_ + auVar7._8_4_ + auVar7._12_4_;
  iVar2 = iVar5 * 4;
  FUN_002db334(auStack_1b8,iVar2);
  FUN_002db370(auStack_140,iVar2);
  local_1d0 = (void *)0x0;
  local_1c8 = (void *)0x0;
  local_1c0 = 0;
  FUN_002db39c(&local_1d0,(long)(iVar5 * 6));
  bVar1 = (param_4 & 1) != 0;
  if (bVar1) {
    local_1e0 = 0x3f800000;
    auVar8._8_8_ = uVar14;
    local_1d8 = 0;
    local_1f0 = 0x3f80000000000000;
    local_1e8 = 0;
    FUN_002db804(auVar8,0,auStack_1b8,local_1d0,&fStack_bc,&local_c8,&fStack_d4,&local_e0,&local_1e0
                 ,&local_1f0);
  }
  uVar4 = (uint)bVar1;
  if ((param_4 >> 1 & 1) != 0) {
    local_1e0 = 0x3f800000;
    auVar9._8_8_ = uVar14;
    auVar9._0_8_ = auVar8._0_8_;
    local_1d8 = 0;
    local_1f0 = 0x3f80000000000000;
    local_1e8 = 0;
    FUN_002db804(auVar9,uVar4 << 2,auStack_1b8,
                 (void *)((long)local_1d0 + (ulong)((uVar4 | uVar4 << 1) << 1) * 2),&local_b0,
                 &fStack_a4,&local_98,&fStack_8c,&local_1e0,&local_1f0);
    uVar4 = uVar4 + 1;
  }
  if ((param_4 >> 2 & 1) != 0) {
    local_1e0 = 0x3f800000;
    auVar11._8_8_ = uVar14;
    auVar11._0_8_ = auVar8._0_8_;
    local_1d8 = 0;
    local_1f0 = 0;
    local_1e8 = 0x3f800000;
    FUN_002db804(auVar11,uVar4 << 2,auStack_1b8,(void *)((long)local_1d0 + (ulong)(uVar4 * 6) * 2),
                 &local_e0,&fStack_d4,&fStack_a4,&local_b0,&local_1e0,&local_1f0);
    uVar4 = uVar4 + 1;
  }
  if ((param_4 >> 3 & 1) != 0) {
    local_1e0 = 0x3f800000;
    auVar12._8_8_ = uVar14;
    auVar12._0_8_ = auVar8._0_8_;
    local_1d8 = 0;
    local_1f0 = 0;
    local_1e8 = 0x3f800000;
    FUN_002db804(auVar12,uVar4 << 2,auStack_1b8,(void *)((long)local_1d0 + (ulong)(uVar4 * 6) * 2),
                 &fStack_8c,&local_98,&local_c8,&fStack_bc,&local_1e0,&local_1f0);
    uVar4 = uVar4 + 1;
  }
  if ((param_4 >> 4 & 1) != 0) {
    local_1e0 = 0x3f80000000000000;
    auVar13._8_8_ = uVar14;
    auVar13._0_8_ = auVar8._0_8_;
    local_1d8 = 0;
    local_1f0 = 0;
    local_1e8 = 0x3f800000;
    FUN_002db804(auVar13,uVar4 << 2,auStack_1b8,(void *)((long)local_1d0 + (ulong)(uVar4 * 6) * 2),
                 &local_e0,&local_b0,&fStack_8c,&fStack_bc,&local_1e0,&local_1f0);
    uVar4 = uVar4 + 1;
  }
  if ((param_4 >> 5 & 1) != 0) {
    local_1e0 = 0x3f80000000000000;
    auVar10._8_8_ = uVar14;
    auVar10._0_8_ = auVar8._0_8_;
    local_1d8 = 0;
    local_1f0 = 0;
    local_1e8 = 0x3f800000;
    FUN_002db804(auVar10,uVar4 << 2,auStack_1b8,(void *)((long)local_1d0 + (ulong)(uVar4 * 6) * 2),
                 &fStack_a4,&fStack_d4,&local_c8,&local_98,&local_1e0,&local_1f0);
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0;
  param_1[6] = 0xff7fffffff7fffff;
  *(undefined8 *)((long)param_1 + 0x14) = 4;
  param_1[5] = 0xff7fffff7f7fffff;
  param_1[4] = 0x7f7fffff7f7fffff;
  FUN_002da9fc(param_1,auStack_1b8,&local_1d0);
  *(undefined4 *)((long)param_1 + 0x14) = 4;
  if (local_1d0 != (void *)0x0) {
    local_1c8 = local_1d0;
    operator_delete(local_1d0);
  }
  FUN_002cdfb4(auStack_1b8);
  if (*(long *)(lVar3 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002db804  FUN_002db804  size=508

void FUN_002db804(float param_1,uint param_2,long *param_3,short *param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9,float *param_10)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  short sVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  
  uVar7 = *(undefined8 *)param_5;
  lVar1 = (-(ulong)(param_2 >> 0x1f) & 0xfffffffe00000000 | (ulong)param_2 << 1) +
          (long)(int)param_2;
  puVar8 = (undefined8 *)(*param_3 + lVar1 * 4);
  *(float *)(puVar8 + 1) = param_5[2];
  *puVar8 = uVar7;
  uVar6 = -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3;
  *(float *)(param_3[0xf] + uVar6) =
       (param_9[1] * param_5[1] + *param_5 * *param_9 + param_5[2] * param_9[2]) * param_1;
  *(float *)(param_3[0xf] + (long)(int)param_2 * 8 + 4) =
       (param_10[1] * param_5[1] + *param_5 * *param_10 + param_5[2] * param_10[2]) * param_1;
  uVar7 = *(undefined8 *)param_6;
  lVar4 = *param_3 + lVar1 * 4;
  *(float *)(lVar4 + 0x14) = param_6[2];
  *(undefined8 *)(lVar4 + 0xc) = uVar7;
  lVar4 = (long)(int)param_2 + 1;
  *(float *)(param_3[0xf] + lVar4 * 8) =
       (param_9[1] * param_6[1] + *param_6 * *param_9 + param_6[2] * param_9[2]) * param_1;
  *(float *)(param_3[0xf] + lVar4 * 8 + 4) =
       (param_10[1] * param_6[1] + *param_6 * *param_10 + param_6[2] * param_10[2]) * param_1;
  uVar7 = *(undefined8 *)param_7;
  uVar2 = param_2 + 2;
  puVar8 = (undefined8 *)(*param_3 + (long)(int)uVar2 * 0xc);
  *(float *)(puVar8 + 1) = param_7[2];
  *puVar8 = uVar7;
  *(float *)(param_3[0xf] + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3)) =
       (param_9[1] * param_7[1] + *param_7 * *param_9 + param_7[2] * param_9[2]) * param_1;
  *(float *)(param_3[0xf] + (long)(int)uVar2 * 8 + 4) =
       (param_10[1] * param_7[1] + *param_7 * *param_10 + param_7[2] * param_10[2]) * param_1;
  uVar7 = *(undefined8 *)param_8;
  lVar3 = uVar6 + 0x18;
  lVar1 = *param_3 + lVar1 * 4;
  *(float *)(lVar1 + 0x2c) = param_8[2];
  *(undefined8 *)(lVar1 + 0x24) = uVar7;
  *(float *)(param_3[0xf] + lVar3) =
       (param_9[1] * param_8[1] + *param_8 * *param_9 + param_8[2] * param_9[2]) * param_1;
  sVar5 = (short)param_2;
  *(float *)(param_3[0xf] + lVar3 + 4) =
       (param_10[1] * param_8[1] + *param_8 * *param_10 + param_8[2] * param_10[2]) * param_1;
  *param_4 = sVar5;
  param_4[1] = (short)lVar4;
  param_4[2] = (short)uVar2;
  param_4[3] = sVar5;
  param_4[4] = (short)uVar2;
  param_4[5] = sVar5 + 3;
  return;
}


// ==== 002dba00  FUN_002dba00  size=300

void FUN_002dba00(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  void *local_70;
  void *local_68;
  void *local_60;
  long local_58;
  long *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  pvVar2 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar2) < param_2) {
    lVar7 = (long)pvVar2 - *param_1;
    uVar1 = lVar7 + param_2;
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    uVar5 = param_1[2] - *param_1;
    uVar6 = uVar5 * 2;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    local_50 = param_1 + 2;
    if (0x3ffffffffffffffe < uVar5) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (uVar1 == 0) {
      local_70 = (void *)0x0;
    }
    else {
      local_70 = operator_new(uVar1);
    }
    local_68 = (void *)((long)local_70 + lVar7);
    local_58 = (long)local_70 + uVar1;
    pvVar2 = (void *)((long)local_68 + param_2);
    memset(local_68,0,param_2);
    local_60 = pvVar2;
    FUN_002ce924(param_1,&local_70);
    if (local_60 != local_68) {
      local_60 = local_68;
    }
    if (local_70 != (void *)0x0) {
      operator_delete(local_70);
    }
  }
  else {
    pvVar4 = pvVar2;
    if (param_2 != 0) {
      pvVar4 = (void *)((long)pvVar2 + param_2);
      memset(pvVar2,0,param_2);
    }
    param_1[1] = (long)pvVar4;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dbb54  FUN_002dbb54  size=420

void FUN_002dbb54(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  void *__s;
  void *local_70;
  long local_68;
  void *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  __s = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)__s >> 2) * -0x5555555555555555) < param_2) {
    lVar3 = ((long)__s - *param_1 >> 2) * -0x5555555555555555;
    uVar1 = lVar3 + param_2;
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    lVar4 = param_1[2] - *param_1 >> 2;
    uVar5 = lVar4 * 0x5555555555555556;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
      uVar1 = 0x1555555555555555;
    }
    FUN_002ce8a8(&local_70,uVar1,lVar3,param_1 + 2);
    sVar6 = ((param_2 * 0xc - 0xc) / 0xc) * 0xc + 0xc;
    memset(local_60,0,sVar6);
    local_60 = (void *)((long)local_60 + sVar6);
    FUN_002ce924(param_1,&local_70);
    if ((long)local_60 - local_68 != 0) {
      local_60 = (void *)((long)local_60 +
                         ((((long)local_60 - local_68) - 0xcU) / 0xc ^ 0xffffffffffffffff) * 0xc);
    }
    if (local_70 != (void *)0x0) {
      operator_delete(local_70);
    }
  }
  else {
    if (param_2 != 0) {
      sVar6 = ((param_2 * 0xc - 0xc) / 0xc) * 0xc + 0xc;
      memset(__s,0,sVar6);
      __s = (void *)((long)__s + sVar6);
    }
    param_1[1] = (long)__s;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dbd40  FUN_002dbd40  size=344

void FUN_002dbd40(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  void *local_70;
  void *local_68;
  void *local_60;
  void *local_58;
  long *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  pvVar3 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar3 >> 3) < param_2) {
    lVar1 = (long)pvVar3 - *param_1 >> 3;
    uVar2 = param_2 + lVar1;
    if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    lVar6 = param_1[2] - *param_1;
    uVar7 = lVar6 >> 2;
    if (uVar2 <= uVar7) {
      uVar2 = uVar7;
    }
    local_50 = param_1 + 2;
    if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
      uVar2 = 0x1fffffffffffffff;
    }
    if (uVar2 == 0) {
      local_70 = (void *)0x0;
    }
    else {
      if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_70 = operator_new(uVar2 << 3);
    }
    local_68 = (void *)((long)local_70 + lVar1 * 8);
    local_58 = (void *)((long)local_70 + uVar2 * 8);
    pvVar3 = (void *)((long)local_68 + param_2 * 8);
    memset(local_68,0,param_2 << 3);
    local_60 = pvVar3;
    FUN_002ce924(param_1,&local_70);
    if ((long)local_60 - (long)local_68 != 0) {
      local_60 = (void *)((long)local_60 +
                         (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff) * 8);
    }
    if (local_70 != (void *)0x0) {
      operator_delete(local_70);
    }
  }
  else {
    pvVar5 = pvVar3;
    if (param_2 != 0) {
      pvVar5 = (void *)((long)pvVar3 + param_2 * 8);
      memset(pvVar3,0,param_2 << 3);
    }
    param_1[1] = (long)pvVar5;
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dbed0  FUN_002dbed0  size=332

void FUN_002dbed0(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  void *local_70;
  void *local_68;
  void *local_60;
  void *local_58;
  long *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  pvVar3 = (void *)param_1[1];
  if ((ulong)(param_1[2] - (long)pvVar3 >> 1) < param_2) {
    lVar1 = (long)pvVar3 - *param_1 >> 1;
    uVar2 = param_2 + lVar1;
    if ((long)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    uVar6 = param_1[2] - *param_1;
    if (uVar2 <= uVar6) {
      uVar2 = uVar6;
    }
    local_50 = param_1 + 2;
    if (0x3ffffffffffffffe < (ulong)((long)uVar6 >> 1)) {
      uVar2 = 0x7fffffffffffffff;
    }
    if (uVar2 == 0) {
      local_70 = (void *)0x0;
    }
    else {
      if ((long)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_70 = operator_new(uVar2 << 1);
    }
    local_68 = (void *)((long)local_70 + lVar1 * 2);
    local_58 = (void *)((long)local_70 + uVar2 * 2);
    pvVar3 = (void *)((long)local_68 + param_2 * 2);
    memset(local_68,0,param_2 << 1);
    local_60 = pvVar3;
    FUN_002ce924(param_1,&local_70);
    if ((long)local_60 - (long)local_68 != 0) {
      local_60 = (void *)((long)local_60 +
                         (((long)local_60 - (long)local_68) - 2U >> 1 ^ 0xffffffffffffffff) * 2);
    }
    if (local_70 != (void *)0x0) {
      operator_delete(local_70);
    }
  }
  else {
    pvVar5 = pvVar3;
    if (param_2 != 0) {
      pvVar5 = (void *)((long)pvVar3 + param_2 * 2);
      memset(pvVar3,0,param_2 << 1);
    }
    param_1[1] = (long)pvVar5;
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ecc44  FUN_002ecc44  size=12

undefined ** FUN_002ecc44(void)

{
  return &PTR_PTR_00509ed8;
}


// ==== 002ecc50  FUN_002ecc50  size=116

void FUN_002ecc50(ulong *param_1,long param_2)

{
  void *__src;
  ulong __n;
  undefined1 *__dest;
  ulong uVar1;
  
  __src = *(void **)(param_2 + 8);
  __n = *(ulong *)(param_2 + 0x10);
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_002eccb0;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar1);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1 | 1;
  }
  memcpy(__dest,__src,__n);
LAB_002eccb0:
  __dest[__n] = 0;
  return;
}


// ==== 002eccc4  FUN_002eccc4  size=136

void FUN_002eccc4(long param_1,ulong param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined1 *puVar6;
  
  puVar6 = *(undefined1 **)(param_1 + 8);
  uVar1 = *(ulong *)(param_1 + 0x18) + (*(ulong *)(param_1 + 0x18) >> 1);
  if (param_2 <= uVar1) {
    param_2 = uVar1;
  }
  puVar4 = operator_new(param_2);
  puVar2 = puVar6;
  puVar3 = puVar4;
  for (lVar5 = *(long *)(param_1 + 0x10); lVar5 != 0; lVar5 = lVar5 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 **)(param_1 + 8) = puVar4;
  *(ulong *)(param_1 + 0x18) = param_2;
  if (puVar6 != (undefined1 *)(param_1 + 0x20)) {
    operator_delete(puVar6);
    return;
  }
  return;
}


// ==== 002ecd4c  FUN_002ecd4c  size=64

void FUN_002ecd4c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = operator_new(0x20);
  *puVar1 = &PTR_FUN_00509f40;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 002ecd8c  FUN_002ecd8c  size=32

void FUN_002ecd8c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_00509f40;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 002f4558  FUN_002f4558  size=12

undefined ** FUN_002f4558(void)

{
  return &PTR_PTR_0050a540;
}


// ==== 002f4564  FUN_002f4564  size=144

undefined8 FUN_002f4564(undefined8 param_1)

{
  long lVar1;
  code *pcVar2;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ecb10(alStack_70);
  FUN_002f4714(alStack_70,param_1);
  if (alStack_70 == local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_002f45c8;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_002f45c8:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f45f4  FUN_002f45f4  size=144

undefined8 FUN_002f45f4(undefined8 param_1)

{
  long lVar1;
  code *pcVar2;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ecb10(alStack_70);
  FUN_002f487c(alStack_70,param_1);
  if (alStack_70 == local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_002f4658;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_002f4658:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f4684  FUN_002f4684  size=144

undefined8 FUN_002f4684(undefined8 param_1)

{
  long lVar1;
  code *pcVar2;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ecb10(alStack_70);
  FUN_002f49e4(alStack_70,param_1);
  if (alStack_70 == local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_002f46e8;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_002f46e8:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f4714  FUN_002f4714  size=352

void FUN_002f4714(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
        (**(code **)(*plVar2 + 0x18))(plVar2,local_60);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
        (**(code **)(local_60[0] + 0x18))(local_60,param_2);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
    }
    else {
      plVar3 = (long *)param_2[4];
      if (param_2 == plVar3) {
        (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = param_1[4];
        param_1[4] = (long)param_1;
      }
      else {
        param_1[4] = (long)plVar3;
        param_2[4] = (long)plVar2;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f487c  FUN_002f487c  size=352

void FUN_002f487c(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
        (**(code **)(*plVar2 + 0x18))(plVar2,local_60);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
        (**(code **)(local_60[0] + 0x18))(local_60,param_2);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
    }
    else {
      plVar3 = (long *)param_2[4];
      if (param_2 == plVar3) {
        (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = param_1[4];
        param_1[4] = (long)param_1;
      }
      else {
        param_1[4] = (long)plVar3;
        param_2[4] = (long)plVar2;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f49e4  FUN_002f49e4  size=352

void FUN_002f49e4(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
        (**(code **)(*plVar2 + 0x18))(plVar2,local_60);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
        (**(code **)(local_60[0] + 0x18))(local_60,param_2);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
    }
    else {
      plVar3 = (long *)param_2[4];
      if (param_2 == plVar3) {
        (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = param_1[4];
        param_1[4] = (long)param_1;
      }
      else {
        param_1[4] = (long)plVar3;
        param_2[4] = (long)plVar2;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f4b4c  FUN_002f4b4c  size=316

void FUN_002f4b4c(undefined8 *param_1)

{
  undefined8 *__s;
  undefined1 auVar1 [16];
  
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[1] = 0x3c0000003c;
  *param_1 = &PTR_FUN_00512568;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  ovrUnifiedTelemetry::ovrUnifiedTelemetry((ovrUnifiedTelemetry *)(param_1 + 0x16),false);
  __s = param_1 + 0x1a;
  auVar1 = NEON_fmov(0xbf800000,4);
  param_1[0x19] = 0;
  do {
    memset(__s,0,0xac);
    *(long *)((long)__s + 0xb4) = auVar1._8_8_;
    *(long *)((long)__s + 0xac) = auVar1._0_8_;
    *(undefined4 *)((long)__s + 0xbc) = 0xbf800000;
    memset(__s + 0x18,0,0x9c);
    *(undefined1 *)((long)__s + 0x15c) = 1;
    __s[0x2d] = 0;
    __s[0x2c] = 0;
    __s[0x2f] = 0;
    __s[0x2e] = 0;
    __s[0x31] = 0;
    __s[0x30] = 0;
    *(undefined8 *)((long)__s + 0x194) = 0;
    *(undefined8 *)((long)__s + 0x18c) = 0;
    __s[0x34] = 0;
    __s[0x35] = 0;
    __s = __s + 0x36;
  } while (__s != param_1 + 0x86);
  memset(param_1 + 0x86,0,0xac);
  *(long *)((long)param_1 + 0x4e4) = auVar1._8_8_;
  *(long *)((long)param_1 + 0x4dc) = auVar1._0_8_;
  *(undefined4 *)((long)param_1 + 0x4ec) = 0xbf800000;
  memset(param_1 + 0x9e,0,0x9c);
  *(undefined1 *)((long)param_1 + 0x58c) = 1;
  param_1[0xb3] = 0;
  param_1[0xb2] = 0;
  param_1[0xb5] = 0;
  param_1[0xb4] = 0;
  param_1[0xb7] = 0;
  param_1[0xb6] = 0;
  *(undefined8 *)((long)param_1 + 0x5c4) = 0;
  *(undefined8 *)((long)param_1 + 0x5bc) = 0;
  param_1[0xbb] = 0;
  param_1[0xba] = 0;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  return;
}


// ==== 002f4c88  FUN_002f4c88  size=96

void FUN_002f4c88(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  param_1[2] = 0;
  *param_1 = puVar1;
  if (param_3 != 0) {
    param_3 = param_3 << 5;
    do {
      FUN_002f7664(param_1,puVar1,param_2,param_2);
      param_3 = param_3 + -0x20;
      param_2 = param_2 + 0x20;
    } while (param_3 != 0);
  }
  return;
}


// ==== 002f4d00  FUN_002f4d00  size=96

void FUN_002f4d00(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  param_1[2] = 0;
  *param_1 = puVar1;
  if (param_3 != 0) {
    param_3 = param_3 << 5;
    do {
      FUN_002f7778(param_1,puVar1,param_2,param_2);
      param_3 = param_3 + -0x20;
      param_2 = param_2 + 0x20;
    } while (param_3 != 0);
  }
  return;
}


// ==== 002f4d78  FUN_002f4d78  size=284

void FUN_002f4d78(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_0050a920;
  FUN_002cfa48(param_1 + 0xca);
  FUN_002cfa48(param_1 + 200);
  FUN_002cfa48(param_1 + 0xc6);
  FUN_002cfa48(param_1 + 0xc4);
  FUN_002cfa48(param_1 + 0xc2);
  FUN_002cfa48(param_1 + 0xc0);
  FUN_002cfa48(param_1 + 0xbe);
  FUN_002cfa48(param_1 + 0xbc);
  FUN_002cfa48(param_1 + 0xba);
  FUN_002cfa48(param_1 + 0xb8);
  pvVar1 = (void *)param_1[0xb6];
  *(undefined4 *)(param_1 + 0xb7) = 0;
  param_1[0xb6] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0xb2];
  *(undefined4 *)(param_1 + 0xb3) = 0;
  param_1[0xb2] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0xaf];
  param_1[0xaf] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  FUN_002f7380(param_1 + 0xa9);
  pvVar1 = (void *)param_1[0xa6];
  param_1[0xa6] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x46];
  param_1[0x46] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)param_1[0x3b];
  param_1[0x3b] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  if ((*(byte *)(param_1 + 0x34) & 1) != 0) {
    operator_delete((void *)param_1[0x36]);
  }
  if ((*(byte *)(param_1 + 0x31) & 1) != 0) {
    operator_delete((void *)param_1[0x33]);
  }
  pvVar1 = (void *)param_1[0x2e];
  param_1[0x2e] = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  FUN_002f5d0c(param_1);
  return;
}


// ==== 002f4e94  FUN_002f4e94  size=1104

void FUN_002f4e94(undefined8 *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[8] = 0;
  param_1[0xe] = 0;
  param_1[1] = 0x40026;
  *param_1 = &PTR_FUN_0050a920;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = "SpaceState";
  *(undefined4 *)(param_1 + 0x1e) = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((long)param_1 + 0x15c) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = "CurrentPrimaryPackageState";
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  *(undefined4 *)(param_1 + 0x37) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)((long)param_1 + 0x1c4) = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = "TrackedKeyboardState";
  param_1[0x39] = 0;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)(param_1 + 0x43) = 0;
  *(undefined1 *)((long)param_1 + 0x21c) = 0;
  lVar3 = 0;
  param_1[0x44] = 0;
  *(undefined4 *)(param_1 + 0x45) = 0;
  param_1[0x46] = 0;
  param_1[0x47] = "PerformanceManagerState";
  *(undefined4 *)(param_1 + 0x48) = 0;
  do {
    *(undefined8 *)((long)param_1 + lVar3 + 0x244) = 4;
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0xf0);
  lVar3 = 0;
  do {
    *(undefined8 *)((long)param_1 + lVar3 + 0x334) = 4;
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0xf0);
  lVar3 = 0;
  do {
    *(undefined8 *)((long)param_1 + lVar3 + 0x424) = 4;
    lVar3 = lVar3 + 8;
  } while (lVar3 != 0xf0);
  *(undefined4 *)((long)param_1 + 0x51c) = 0;
  *(undefined1 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)((long)param_1 + 0x52c) = 0;
  *(undefined8 *)((long)param_1 + 0x524) = 0;
  *(undefined4 *)((long)param_1 + 0x534) = 0;
  param_1[0xa7] = "KPIFeatureMeasurementsState";
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xad) = 0;
  *(undefined4 *)((long)param_1 + 0x56c) = 0;
  *(undefined4 *)(param_1 + 0xae) = 0;
  param_1[0xaf] = 0;
  param_1[0xab] = 0;
  *(undefined8 *)((long)param_1 + 0x55d) = 0;
  param_1[0xb0] = "ClientRequestedFeatureState";
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xb2] = 0;
  param_1[0xb1] = 0;
  *(undefined4 *)(param_1 + 0xb3) = 0x19fe378a;
  param_1[0xb4] = "ClientKPIMetricsState";
  param_1[0xb6] = 0;
  param_1[0xb5] = 0;
  *(undefined4 *)(param_1 + 0xb7) = 0x19fe378a;
  pvVar1 = operator_new(0x50);
  FUN_002f5924(pvVar1,"PackageChangeEvent");
  param_1[0xb8] = pvVar1;
  puVar2 = operator_new(0x20);
  puVar2[2] = 0;
  puVar2[3] = pvVar1;
  *puVar2 = &PTR____shared_weak_count_0050aa88;
  puVar2[1] = 0;
  param_1[0xb9] = puVar2;
  pvVar1 = operator_new(0x50);
  FUN_002f5988(pvVar1,"SuspendResumeEvent");
  param_1[0xba] = pvVar1;
  puVar2 = operator_new(0x20);
  puVar2[2] = 0;
  puVar2[3] = pvVar1;
  *puVar2 = &PTR____shared_weak_count_0050ab18;
  puVar2[1] = 0;
  param_1[0xbb] = puVar2;
  pvVar1 = operator_new(0x50);
  FUN_002f59ec(pvVar1,"ForceShowGuardianEvent");
  param_1[0xbc] = pvVar1;
  puVar2 = operator_new(0x20);
  puVar2[2] = 0;
  puVar2[3] = pvVar1;
  *puVar2 = &PTR____shared_weak_count_0050aba8;
  puVar2[1] = 0;
  param_1[0xbd] = puVar2;
  pvVar1 = operator_new(0x50);
  FUN_002f5a50(pvVar1,"ActiveClientDestroyedEvent");
  param_1[0xbe] = pvVar1;
  puVar2 = operator_new(0x20);
  puVar2[2] = 0;
  puVar2[3] = pvVar1;
  *puVar2 = &PTR____shared_weak_count_0050ac38;
  puVar2[1] = 0;
  param_1[0xbf] = puVar2;
  pvVar1 = operator_new(0x50);
  FUN_002f5ab4(pvVar1,"KeyboardAnchorUVEvent");
  param_1[0xc0] = pvVar1;
  puVar2 = operator_new(0x20);
  puVar2[2] = 0;
  puVar2[3] = pvVar1;
  *puVar2 = &PTR____shared_weak_count_0050acc8;
  puVar2[1] = 0;
  param_1[0xc1] = puVar2;
  pvVar1 = operator_new(0x50);
  FUN_002f5b18(pvVar1,"KeyboardAnchorPoseEvent");
  param_1[0xc2] = pvVar1;
  puVar2 = operator_new(0x20);
  puVar2[2] = 0;
  puVar2[3] = pvVar1;
  *puVar2 = &PTR____shared_weak_count_0050ad58;
  puVar2[1] = 0;
  param_1[0xc3] = puVar2;
  pvVar1 = operator_new(0x50);
  FUN_002f5b7c(pvVar1,"InternalPerformanceChangeEvent");
  param_1[0xc4] = pvVar1;
  puVar2 = operator_new(0x20);
  puVar2[2] = 0;
  puVar2[3] = pvVar1;
  *puVar2 = &PTR____shared_weak_count_0050ade8;
  puVar2[1] = 0;
  param_1[0xc5] = puVar2;
  pvVar1 = operator_new(0x50);
  FUN_002f5be0(pvVar1,"FocusChangeEvent");
  param_1[0xc6] = pvVar1;
  puVar2 = operator_new(0x20);
  puVar2[2] = 0;
  puVar2[3] = pvVar1;
  *puVar2 = &PTR____shared_weak_count_0050ae78;
  puVar2[1] = 0;
  param_1[199] = puVar2;
  pvVar1 = operator_new(0x50);
  FUN_002f5c44(pvVar1,"ForegroundChangeEvent");
  param_1[200] = pvVar1;
  puVar2 = operator_new(0x20);
  puVar2[2] = 0;
  puVar2[3] = pvVar1;
  *puVar2 = &PTR____shared_weak_count_0050af08;
  puVar2[1] = 0;
  param_1[0xc9] = puVar2;
  pvVar1 = operator_new(0x50);
  FUN_002f5ca8(pvVar1,"BodyTrackingFidelityChangeEvent");
  param_1[0xca] = pvVar1;
  puVar2 = operator_new(0x20);
  puVar2[2] = 0;
  puVar2[3] = pvVar1;
  *puVar2 = &PTR____shared_weak_count_0050af98;
  puVar2[1] = 0;
  param_1[0xcb] = puVar2;
  return;
}


// ==== 002f55bc  FUN_002f55bc  size=36

void FUN_002f55bc(void *param_1)

{
  FUN_002f4d78();
  operator_delete(param_1);
  return;
}


// ==== 002f55e0  FUN_002f55e0  size=60

void FUN_002f55e0(long param_1)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    ipc_DisconnectFromServer();
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  if (*(char *)(param_1 + 0x10) != '\0') {
    ipc_Shutdown();
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  return;
}


// ==== 002f561c  FUN_002f561c  size=8

undefined8 FUN_002f561c(void)

{
  return 4;
}


// ==== 002f5624  FUN_002f5624  size=8

undefined8 FUN_002f5624(void)

{
  return 1;
}


// ==== 002f562c  FUN_002f562c  size=632

bool FUN_002f562c(long param_1,uint param_2)

{
  long *plVar1;
  __shared_weak_count *this;
  undefined4 uVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  undefined4 local_4108;
  ushort local_4104 [2];
  undefined **local_4100;
  undefined2 local_40f8;
  undefined8 local_40f0;
  undefined8 uStack_40e8;
  undefined8 uStack_40e0;
  undefined8 uStack_40d8;
  undefined8 local_40d0;
  undefined8 uStack_40c8;
  undefined8 uStack_40c0;
  undefined8 uStack_40b8;
  undefined8 local_40b0;
  undefined8 uStack_40a8;
  undefined1 *local_40a0;
  ulong uStack_4098;
  undefined4 local_408c;
  undefined1 auStack_4088 [8192];
  undefined **local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  if (*(int *)(param_1 + 0xc) != 0) {
    local_2088 = &PTR_FUN_0050afe8;
    local_78 = 0;
    local_80 = auStack_2080;
    uVar5 = ipc_GetRuntimeVersion();
LAB_002f56cc:
    do {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
      if (uVar5 < 0x24) {
        if ((param_2 & 1) == 0) {
          uVar6 = ipc_PollClientEvent(uVar2,auStack_4088,0x2000);
        }
        else {
          uVar6 = ipc_PollClientPrivateEvent(uVar2,auStack_4088,0x2000);
        }
      }
      else {
        uVar6 = ipc_PollClientEvent2(uVar2,&local_2088,param_2 & 1);
      }
      if ((int)uVar6 < 1) goto LAB_002f5830;
      local_40a0 = local_80;
      if (uVar5 < 0x24) {
        local_40a0 = auStack_4088;
      }
      local_40f8 = 1;
      uStack_40c8 = 0;
      local_40d0 = 0;
      uStack_40b8 = 0;
      uStack_40c0 = 0;
      uStack_40a8 = 0;
      local_40b0 = 0;
      uStack_40e8 = 0;
      local_40f0 = 0;
      uStack_40d8 = 0;
      uStack_40e0 = 0;
      local_4100 = &PTR_FUN_0050b038;
      local_4104[0] = 0;
      uStack_4098 = (ulong)uVar6;
      uVar7 = FUN_002f5ff8(&local_4100,local_4104,2);
      if ((uVar7 & 1) != 0) {
        if (local_4104[0] < 2) {
          local_4108 = 0;
          uVar7 = FUN_002f5ff8(&local_4100,&local_4108,4);
          if ((uVar7 & 1) != 0) {
            local_408c = local_4108;
            lVar8 = FUN_002f75b0(param_1 + 0xc0,&local_408c);
            if (lVar8 != 0) {
              plVar1 = *(long **)(lVar8 + 0x18);
              this = *(__shared_weak_count **)(lVar8 + 0x20);
              if (this != (__shared_weak_count *)0x0) {
                FUN_00506170(1,this + 8);
              }
              if (plVar1 != (long *)0x0) {
                (**(code **)(*plVar1 + 0x10))(plVar1,&local_4100);
              }
              if ((this != (__shared_weak_count *)0x0) &&
                 (lVar8 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar8 == 0)) {
                (**(code **)(*(long *)this + 0x10))(this);
                std::__ndk1::__shared_weak_count::__release_weak(this);
              }
              FUN_002f7440(&local_4100);
              goto LAB_002f56cc;
            }
          }
        }
        else {
          __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                              "PollAndHandleClientEvents: Invalid version: %i");
        }
      }
      FUN_002f7440(&local_4100);
    } while( true );
  }
  bVar4 = false;
LAB_002f5868:
  if (*(long *)(lVar3 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar4;
LAB_002f5830:
  bVar4 = uVar6 == 0;
  local_2088 = &PTR_FUN_0050afe8;
  if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
    operator_delete__(local_80);
  }
  goto LAB_002f5868;
}


// ==== 002f5924  FUN_002f5924  size=100

void FUN_002f5924(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0050aa20;
  param_1[1] = param_2;
  sVar1 = strlen(param_2);
  iVar2 = 0x1505;
  for (; sVar1 != 0; sVar1 = sVar1 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar2;
  *param_1 = &PTR_FUN_0050a9d0;
  param_1[8] = 0;
  return;
}


// ==== 002f5988  FUN_002f5988  size=100

void FUN_002f5988(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0050aa20;
  param_1[1] = param_2;
  sVar1 = strlen(param_2);
  iVar2 = 0x1505;
  for (; sVar1 != 0; sVar1 = sVar1 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar2;
  *param_1 = &PTR_FUN_0050aad8;
  param_1[8] = 0;
  return;
}


// ==== 002f59ec  FUN_002f59ec  size=100

void FUN_002f59ec(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0050aa20;
  param_1[1] = param_2;
  sVar1 = strlen(param_2);
  iVar2 = 0x1505;
  for (; sVar1 != 0; sVar1 = sVar1 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar2;
  *param_1 = &PTR_FUN_0050ab68;
  param_1[8] = 0;
  return;
}


// ==== 002f5a50  FUN_002f5a50  size=100

void FUN_002f5a50(undefined8 *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0050aa20;
  param_1[1] = param_2;
  sVar1 = strlen(param_2);
  iVar2 = 0x1505;
  for (; sVar1 != 0; sVar1 = sVar1 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar2;
  *param_1 = &PTR_FUN_0050abf8;
  param_1[8] = 0;
  return;
}


