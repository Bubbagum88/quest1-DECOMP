// ipc-sdk-telemetry-prefs part 1 of 10. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0048c038  AdvancedBackendConfiguration  [symbol]
//   004a9c64  ApkLoader__FUN_004a9c64  [source]
//   004a9c98  ApkLoader__FUN_004a9c98  [neighbor]
//   004a9cd8  ApkLoader__FUN_004a9cd8  [source]
//   0046ba7c  CallServerRPC<MrSessionClientEventType,MrResult>  [symbol]
//   0046ac24  CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>  [symbol]
//   0046ead4  CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>  [symbol]
//   0046d62c  CallServerRPC<mr::MrPresentationRequest,MrResult>  [symbol]
//   0047214c  CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>  [symbol]
//   0046df44  CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>  [symbol]
//   004300f4  ConfigureView  [symbol]
//   004865d0  CreateEvent  [symbol]
//   00486488  CreateHandler  [symbol]
//   0047c220  GetMinStorageSize  [symbol]
//   0047e0e0  GetMinStorageSize  [symbol]
//   0047e9d4  GetMinStorageSize  [symbol]
//   0047ec78  GetMinStorageSize  [symbol]
//   0047ee70  GetMinStorageSize  [symbol]
//   0047f424  GetMinStorageSize  [symbol]
//   0047f8ec  GetMinStorageSize  [symbol]
//   00480124  GetMinStorageSize  [symbol]
//   004805f0  GetMinStorageSize  [symbol]
//   00480a0c  GetMinStorageSize  [symbol]
//   002f2988  Guardian::VisibilityReasonRenderLayerTables  [checklist]
//   0030b040  Guardian::GKStateDump  [checklist]
//   0030b36c  Guardian::OnDeviceConfigUpdate  [checklist]
//   0030b4f0  Guardian::GKSyspropPeriodicRefresh  [checklist]
//   003a7254  Guardian::UpdateActiveTrackingMode  [checklist]
//   003a78b8  Guardian::SDKServerStateSnapshotSync  [checklist]
//   003ab778  Guardian::SpaceSwitchDialogSurfaceBounds  [checklist]
//   003ada3c  Guardian::BroadcastInfoToShell  [checklist]
//   003ade20  Guardian::SendToastNotification  [checklist]
//   003ae240  Guardian::CancelToastNotification  [checklist]
//   003ae4c0  Guardian::GetGuardianDialogDefinition  [checklist]
//   003ae6f8  Guardian::QueryParamValue  [checklist]
//   003ae9b0  Guardian::SetGuardianDialogAndDefinition  [checklist]
//   003af1a8  Guardian::SetCurrentProcessName  [checklist]
//   003afb10  Guardian::Sync3dofStateWithTrackingService  [checklist]
//   003bc938  Guardian::StatsThreadBody  [checklist]
//   003bfdb4  Guardian::DialogRequestedTelemetry  [checklist]
//   003e9604  Guardian::IPCServerStart  [checklist]
//   003ed230  Guardian::IPCServerCtor  [checklist]

// ==== 0048c038  AdvancedBackendConfiguration  size=72

/* arvr::logging::AdvancedBackendConfiguration::AdvancedBackendConfiguration() */

void __thiscall
arvr::logging::AdvancedBackendConfiguration::AdvancedBackendConfiguration
          (AdvancedBackendConfiguration *this)

{
  byte bVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  bVar1 = FUN_0048c080();
  *(undefined2 *)(this + 0x11) = 0;
  this[0x10] = (AdvancedBackendConfiguration)(bVar1 & 1);
  this[0x13] = (AdvancedBackendConfiguration)0x1;
  *(undefined8 *)(this + 0x1c) = 0;
  *(undefined8 *)(this + 0x14) = 0;
  *(undefined8 *)(this + 0x2c) = 0;
  *(undefined8 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x34) = 0;
  return;
}


// ==== 004a9c64  FUN_004a9c64  size=52

undefined8 FUN_004a9c64(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  if (param_1 != 0) {
    uVar1 = AAssetManager_open(param_1,param_2,3);
    return uVar1;
  }
  FUN_003d17a0("arvr/libraries/apkloader/cpp/ApkLoader.cpp","GetAsset called with null assetManager"
              );
  return 0;
}


// ==== 004a9c98  FUN_004a9c98  size=64

void FUN_004a9c98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_004a97fc(param_1,1);
  FUN_004a9cd8(uVar1,param_2,param_3,param_4);
  return;
}


// ==== 004a9cd8  FUN_004a9cd8  size=204

bool FUN_004a9cd8(undefined8 param_1,undefined8 param_2,long *param_3,size_t *param_4)

{
  long lVar1;
  void *__src;
  size_t __size;
  void *__dest;
  
  *param_3 = 0;
  *param_4 = 0xffffffffffffffff;
  lVar1 = FUN_004a9c64();
  if (lVar1 == 0) {
    FUN_003d17a0("arvr/libraries/apkloader/cpp/ApkLoader.cpp","Couldn\'t open %s",param_2);
  }
  else {
    __src = (void *)AAsset_getBuffer();
    __size = AAsset_getLength64(lVar1);
    __dest = malloc(__size);
    *param_3 = (long)__dest;
    if (__dest == (void *)0x0) {
                    /* try { // try from 004a9d74 to 005a9d8b has its CatchHandler @ 004a9e44 */
      FUN_003d16fc("arvr/libraries/apkloader/cpp/ApkLoader.cpp","Couldn\'t malloc %lld for %s",
                   __size,param_2);
    }
    else {
      memcpy(__dest,__src,__size);
      *param_4 = __size;
    }
    AAsset_close(lVar1);
  }
                    /* try { // try from 004a9d8c to 005a9dc7 has its CatchHandler @ 004a9a78 */
  return *param_3 != 0;
}


// ==== 0046ba7c  CallServerRPC<MrSessionClientEventType,MrResult>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<MrSessionClientEventType, MrResult>(unsigned
   int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   MrSessionClientEventType const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<MrSessionClientEventType,MrResult>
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
  lVar6 = TypeInfoMgr<MrResult>::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((CallServerRPC<MrSessionClientEventType,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<MrSessionClientEventType,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<MrSessionClientEventType,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
    __cxa_guard_release(&CallServerRPC<MrSessionClientEventType,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
                    /* try { // try from 0046baf0 to 0056bb4b has its CatchHandler @ 0046baf0
                       catch() { ... } // from try @ 0046baf0 with catch @ 0046baf0
                       catch() { ... } // from try @ 0046bb58 with catch @ 0046baf0 */
  if (((CallServerRPC<MrSessionClientEventType,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<MrSessionClientEventType,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
    CallServerRPC<MrSessionClientEventType,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<MrSessionClientEventType,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<MrSessionClientEventType,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<MrSessionClientEventType,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_0046bd08;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_0046bb94;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* try { // try from 0046bb4c to 0056bb57 has its CatchHandler @ 0046bb94 */
                    /* try { // try from 0046bb58 to 0056bbab has its CatchHandler @ 0046baf0 */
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
LAB_0046bb94:
                    /* catch() { ... } // from try @ 0046bb4c with catch @ 0046bb94 */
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
  bVar3 = SerializeRPCRequest<MrSessionClientEventType>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<MrSessionClientEventType,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<MrSessionClientEventType,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrSessionClientEventType_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
                    /* try { // try from 0046bc4c to 0056bca3 has its CatchHandler @ 0046bc4c
                       catch() { ... } // from try @ 0046bc4c with catch @ 0046bc4c
                       catch() { ... } // from try @ 0046bcac with catch @ 0046bc4c */
      local_78 = 0;
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
                    /* try { // try from 0046bca4 to 0056bcab has its CatchHandler @ 0046bce4 */
                    /* try { // try from 0046bcac to 0056bcf7 has its CatchHandler @ 0046bc4c */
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
                    /* catch() { ... } // from try @ 0046bca4 with catch @ 0046bce4 */
  local_2100 = &PTR_FUN_0050f218;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_0046bd08:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 0046ac24  CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrFeatureOperationType,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, mr::MrFeatureOperationType const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>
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
  if (((CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
    __cxa_guard_release(&CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
  if (((CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
    CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_0046aeb0;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_0046ad3c;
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
LAB_0046ad3c:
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
  bVar3 = SerializeRPCRequest<mr::MrFeatureOperationType>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrFeatureOperationType_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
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
        uVar4 = ReadResponse<mr::MrGenericIpcResponse>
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
LAB_0046aeb0:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 0046ead4  CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrGuardianBoundaryRequest_Client,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, mr::MrGuardianBoundaryRequest_Client const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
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
                    /* try { // try from 0046eb04 to 0056eb1b has its CatchHandler @ 0046f348 */
                    /* try { // try from 0046eb1c to 0056eba3 has its CatchHandler @ 0046e274 */
  lVar6 = mr::MrGenericIpcResponse::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
    __cxa_guard_release(&CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
  if (((CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
                    /* try { // try from 0046ee20 to 0056ee37 has its CatchHandler @ 0046f208 */
    CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
                    /* try { // try from 0046ee38 to 0056eeb7 has its CatchHandler @ 0046e274 */
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_0046ed60;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_0046ebec;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* try { // try from 0046eba4 to 0056ebbb has its CatchHandler @ 0046f308 */
    if ((param_8 == 0) ||
       (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
        ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
         (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
                    /* try { // try from 0046ebbc to 0056ec43 has its CatchHandler @ 0046e274 */
      if (param_11 == '\0') {
                    /* try { // try from 0046ed98 to 0056ee1f has its CatchHandler @ 0046e274 */
        ipc_GetCurrentCallId(param_5 ^ param_4);
        iVar5 = 3;
      }
      else {
        iVar5 = 3;
      }
    }
    else {
LAB_0046ebec:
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
  bVar3 = SerializeRPCRequest<mr::MrGuardianBoundaryRequest_Client>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
                    /* try { // try from 0046ec44 to 0056ec5b has its CatchHandler @ 0046f2c8 */
    if (iVar5 == 0) {
                    /* try { // try from 0046ec5c to 0056ece3 has its CatchHandler @ 0046e274 */
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrGuardianBoundaryRequest_Client_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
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
                    /* try { // try from 0046ece4 to 0056ecfb has its CatchHandler @ 0046f288 */
                    /* try { // try from 0046ecfc to 0056ed7f has its CatchHandler @ 0046e274 */
        uVar4 = ReadResponse<mr::MrGenericIpcResponse>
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
LAB_0046ed60:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0046ed80 to 0056ed97 has its CatchHandler @ 0046f248 */
  return uVar4;
}


// ==== 0046d62c  CallServerRPC<mr::MrPresentationRequest,MrResult>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrPresentationRequest, MrResult>(unsigned
   int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   mr::MrPresentationRequest const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrPresentationRequest,MrResult>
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
                    /* try { // try from 0046d65c to 0056d673 has its CatchHandler @ 0046d6d8 */
                    /* try { // try from 0046d674 to 0056d723 has its CatchHandler @ 0046d4e4 */
  lVar6 = TypeInfoMgr<MrResult>::GetTypeInfo();
  if (lVar6 == 0) {
                    /* catch() { ... } // from try @ 0046d8a0 with catch @ 0046d91c */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((CallServerRPC<mr::MrPresentationRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrPresentationRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
                    /* catch() { ... } // from try @ 0046d800 with catch @ 0046d934 */
    CallServerRPC<mr::MrPresentationRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
                    /* catch() { ... } // from try @ 0046d7dc with catch @ 0046d944 */
    __cxa_guard_release(&CallServerRPC<mr::MrPresentationRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
  if (((CallServerRPC<mr::MrPresentationRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrPresentationRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
                    /* try { // try from 0046d968 to 0056da53 has its CatchHandler @ 0046d968
                       catch(type#1 @ 00000000) { ... } // from try @ 0046d968 with catch @ 0046d968
                       catch(type#1 @ 00000000) { ... } // from try @ 0046db08 with catch @ 0046d968
                       catch(type#1 @ 00000000) { ... } // from try @ 0046db3c with catch @ 0046d968
                       catch(type#1 @ 00000000) { ... } // from try @ 0046db94 with catch @ 0046d968
                        */
    CallServerRPC<mr::MrPresentationRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<mr::MrPresentationRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<mr::MrPresentationRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
                    /* catch() { ... } // from try @ 0046d5cc with catch @ 0046d6bc */
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<mr::MrPresentationRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_0046d8b8;
  }
                    /* catch() { ... } // from try @ 0046d65c with catch @ 0046d6d8 */
  if ((param_2 & 0xffff) < 4) {
                    /* try { // try from 0046d724 to 0056d7db has its CatchHandler @ 0046d724
                       catch() { ... } // from try @ 0046d724 with catch @ 0046d724
                       catch() { ... } // from try @ 0046d820 with catch @ 0046d724
                       catch() { ... } // from try @ 0046d8b8 with catch @ 0046d724 */
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_0046d744;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* catch() { ... } // from try @ 0046d5bc with catch @ 0046d6f0 */
                    /* catch() { ... } // from try @ 0046d598 with catch @ 0046d700 */
    if ((param_8 == 0) ||
       (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
        ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
         (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
      if (param_11 == '\0') {
        ipc_GetCurrentCallId(param_5 ^ param_4);
        iVar5 = 3;
                    /* catch() { ... } // from try @ 0046d810 with catch @ 0046d900 */
      }
      else {
        iVar5 = 3;
      }
    }
    else {
LAB_0046d744:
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
  bVar3 = SerializeRPCRequest<mr::MrPresentationRequest>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<mr::MrPresentationRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<mr::MrPresentationRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
                    /* try { // try from 0046d800 to 0056d80b has its CatchHandler @ 0046d934 */
      local_78 = 0;
                    /* try { // try from 0046d810 to 0056d81f has its CatchHandler @ 0046d900 */
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
                    /* try { // try from 0046d820 to 0056d89f has its CatchHandler @ 0046d724 */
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
                    /* try { // try from 0046d7dc to 0056d7ff has its CatchHandler @ 0046d944 */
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
                    /* try { // try from 0046d8a0 to 0056d8b7 has its CatchHandler @ 0046d91c */
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_0046d8b8:
                    /* try { // try from 0046d8b8 to 0056d967 has its CatchHandler @ 0046d724 */
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 0047214c  CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrPresentationRequest,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, mr::MrPresentationRequest const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>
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
  
                    /* catch() { ... } // from try @ 00472100 with catch @ 00472160 */
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0047219c to 0057220f has its CatchHandler @ 0047219c
                       catch() { ... } // from try @ 0047219c with catch @ 0047219c
                       catch() { ... } // from try @ 0047221c with catch @ 0047219c */
  lVar6 = mr::MrGenericIpcResponse::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* try { // try from 00472444 to 0057245f has its CatchHandler @ 00472660 */
  if (((CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
                    /* try { // try from 00472460 to 00572503 has its CatchHandler @ 00472328 */
    __cxa_guard_release(&CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
  if (((CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
    CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_004723d8;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_00472264;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* try { // try from 00472210 to 0057221b has its CatchHandler @ 004722a0 */
                    /* try { // try from 0047221c to 005722db has its CatchHandler @ 0047219c */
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
LAB_00472264:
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
                    /* catch() { ... } // from try @ 00472210 with catch @ 004722a0 */
  bVar3 = SerializeRPCRequest<mr::MrPresentationRequest>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<mr::MrPresentationRequest,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrPresentationRequest_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
                    /* try { // try from 00472328 to 005723c3 has its CatchHandler @ 00472328
                       catch(type#1 @ 00000000) { ... } // from try @ 00472328 with catch @ 00472328
                       catch(type#1 @ 00000000) { ... } // from try @ 00472460 with catch @ 00472328
                       catch(type#1 @ 00000000) { ... } // from try @ 00472514 with catch @ 00472328
                        */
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
                    /* try { // try from 004723c4 to 005723df has its CatchHandler @ 00472668 */
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_004723d8:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00472404 to 0057241f has its CatchHandler @ 00472664 */
  return uVar4;
}


// ==== 0046df44  CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrSetJsonConfigRequest,
   MrResult>(unsigned int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   mr::MrSetJsonConfigRequest const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>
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
  lVar6 = TypeInfoMgr<MrResult>::GetTypeInfo();
  if (lVar6 == 0) {
                    /* catch() { ... } // from try @ 0046e1bc with catch @ 0046e234 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* catch() { ... } // from try @ 0046e1b0 with catch @ 0046e244 */
  if (((CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
                    /* catch() { ... } // from try @ 0046e0a8 with catch @ 0046e260 */
    __cxa_guard_release(&CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
                    /* try { // try from 0046e274 to 0056e2f3 has its CatchHandler @ 0046e274
                       catch() { ... } // from try @ 0046e274 with catch @ 0046e274
                       catch() { ... } // from try @ 0046e434 with catch @ 0046e274
                       catch() { ... } // from try @ 0046e48c with catch @ 0046e274
                       catch() { ... } // from try @ 0046e4dc with catch @ 0046e274
                       catch() { ... } // from try @ 0046e528 with catch @ 0046e274
                       catch() { ... } // from try @ 0046e574 with catch @ 0046e274
                       catch() { ... } // from try @ 0046e5c4 with catch @ 0046e274
                       catch() { ... } // from try @ 0046e618 with catch @ 0046e274
                       catch() { ... } // from try @ 0046e668 with catch @ 0046e274
                       catch() { ... } // from try @ 0046e6d4 with catch @ 0046e274
                       catch() { ... } // from try @ 0046e774 with catch @ 0046e274
                       catch() { ... } // from try @ 0046e810 with catch @ 0046e274
                       catch() { ... } // from try @ 0046e8ac with catch @ 0046e274
                       catch() { ... } // from try @ 0046e94c with catch @ 0046e274
                       catch() { ... } // from try @ 0046e9e8 with catch @ 0046e274
                       catch() { ... } // from try @ 0046ea84 with catch @ 0046e274
                       catch() { ... } // from try @ 0046eb1c with catch @ 0046e274
                       catch() { ... } // from try @ 0046ebbc with catch @ 0046e274
                       catch() { ... } // from try @ 0046ec5c with catch @ 0046e274
                       catch() { ... } // from try @ 0046ecfc with catch @ 0046e274
                       catch() { ... } // from try @ 0046ed98 with catch @ 0046e274
                       catch() { ... } // from try @ 0046ee38 with catch @ 0046e274
                       catch() { ... } // from try @ 0046eed0 with catch @ 0046e274
                       catch() { ... } // from try @ 0046ef6c with catch @ 0046e274
                       catch() { ... } // from try @ 0046eff4 with catch @ 0046e274 */
  if (((CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
    CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_0046e1d0;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_0046e05c;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* catch() { ... } // from try @ 0046ded0 with catch @ 0046e008 */
                    /* catch() { ... } // from try @ 0046de94 with catch @ 0046e00c */
                    /* catch() { ... } // from try @ 0046e1d0 with catch @ 0046e028 */
    if ((param_8 == 0) ||
       (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
        ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
         (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
      if (param_11 == '\0') {
        ipc_GetCurrentCallId(param_5 ^ param_4);
        iVar5 = 3;
                    /* catch() { ... } // from try @ 0046e1c8 with catch @ 0046e21c */
      }
      else {
        iVar5 = 3;
      }
    }
    else {
LAB_0046e05c:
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
                    /* try { // try from 0046e0a8 to 0056e19f has its CatchHandler @ 0046e260 */
  bVar3 = SerializeRPCRequest<mr::MrSetJsonConfigRequest>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<mr::MrSetJsonConfigRequest,MrResult>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,mr::MrSetJsonConfigRequest_const&,MrResult&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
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
                    /* try { // try from 0046e1b0 to 0056e1b7 has its CatchHandler @ 0046e244 */
  local_2100 = &PTR_FUN_0050f218;
                    /* try { // try from 0046e1bc to 0056e1c3 has its CatchHandler @ 0046e234 */
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
                    /* try { // try from 0046e1c8 to 0056e1cf has its CatchHandler @ 0046e21c */
  FUN_002f7440(&local_2100);
LAB_0046e1d0:
                    /* try { // try from 0046e1d0 to 0056e273 has its CatchHandler @ 0046e028 */
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 004300f4  ConfigureView  size=752

/* OVR::Guardian::GuardianOpenXrMgr::ConfigureView(XrInstance_T* const&, unsigned long,
   XrViewConfigurationProperties*) */

undefined4 __thiscall
OVR::Guardian::GuardianOpenXrMgr::ConfigureView
          (GuardianOpenXrMgr *this,XrInstance_T **param_1,ulong param_2,
          XrViewConfigurationProperties *param_3)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  void *local_d0;
  void *local_c8;
  uint local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  void *local_90;
  void *local_88;
  uint local_74;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  local_74 = 0;
  uVar4 = xrEnumerateViewConfigurations(*param_1,param_2,0,&local_74,0);
  OXR_CheckErrors(uVar4,
                  "xrEnumerateViewConfigurations(instance, systemId, 0, &viewportConfigTypeCount, nullptr)"
                 );
  std::__ndk1::vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>>::
  vector((vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>> *)
         &local_90,(ulong)local_74);
  uVar4 = xrEnumerateViewConfigurations(*param_1,param_2,local_74,&local_74,local_90);
  OXR_CheckErrors(uVar4,
                  "xrEnumerateViewConfigurations( instance, systemId, viewportConfigTypeCount, &viewportConfigTypeCount, &viewportConfigurationTypes[0])"
                 );
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
               "Available Viewport Configuration Types: %d",local_74);
  if (local_74 != 0) {
    uVar6 = 0;
                    /* try { // try from 004301d8 to 005301e3 has its CatchHandler @ 00430838 */
    do {
                    /* try { // try from 004301f0 to 005301fb has its CatchHandler @ 00430830 */
      iVar2 = *(int *)((long)local_90 + uVar6 * 4);
                    /* try { // try from 004301fc to 0053027b has its CatchHandler @ 0042fba0 */
      pcVar1 = "Selected";
      if (iVar2 != 2) {
        pcVar1 = "";
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "Viewport configuration type %d : %s",iVar2,pcVar1);
      uStack_a8 = 0;
      local_b0 = 0x2d;
      local_a0 = 0;
      uVar4 = xrGetViewConfigurationProperties(*param_1,param_2,iVar2,&local_b0);
      OXR_CheckErrors(uVar4,
                      "xrGetViewConfigurationProperties(instance, systemId, viewportConfigType, &viewportConfig)"
                     );
      pcVar1 = "IsContextPriorityExtensionPresent: false";
      if (local_a0._4_4_ != 0) {
        pcVar1 = "IsContextPriorityExtensionPresent: true";
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "FovMutable=%s ConfigurationType %d",pcVar1 + 0x23,local_a0 & 0xffffffff);
                    /* try { // try from 0043027c to 0053028f has its CatchHandler @ 0043082c */
      uVar4 = xrEnumerateViewConfigurationViews(*param_1,param_2,iVar2,0,&local_b4,0);
      OXR_CheckErrors(uVar4,
                      "xrEnumerateViewConfigurationViews( instance, systemId, viewportConfigType, 0, &viewCount, nullptr)"
                     );
                    /* try { // try from 0043029c to 005302a7 has its CatchHandler @ 00430828 */
      if (local_b4 == 0) {
                    /* try { // try from 0043037c to 00530387 has its CatchHandler @ 0043081c */
                    /* try { // try from 00430388 to 005303db has its CatchHandler @ 0042fba0 */
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Empty viewport configuration type: %d",0);
LAB_00430394:
        uVar5 = 0;
        goto LAB_00430398;
      }
      local_e0 = 0;
      uStack_f8 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      local_100 = 0x29;
                    /* try { // try from 004302b4 to 005302b7 has its CatchHandler @ 00430824 */
                    /* try { // try from 004302b8 to 00530347 has its CatchHandler @ 0042fba0 */
      std::__ndk1::vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>>::
      vector((vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>> *)
             &local_d0,(ulong)local_b4,(XrViewConfigurationView *)&local_100);
      uVar4 = xrEnumerateViewConfigurationViews(*param_1,param_2,iVar2,local_b4,&local_b4,local_d0);
      OXR_CheckErrors(uVar4,
                      "xrEnumerateViewConfigurationViews( instance, systemId, viewportConfigType, viewCount, &viewCount, &elements[0])"
                     );
      if (iVar2 == 2) {
        if (local_b4 != 2) {
          FUN_002d140c(5,
                       "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                       ,"viewCount != 2");
          goto LAB_00430328;
        }
        *(undefined4 *)(this + 0x40) = *(undefined4 *)((long)local_d0 + 0x10);
        local_c8 = local_d0;
        operator_delete(local_d0);
      }
      else {
LAB_00430328:
        if (local_d0 != (void *)0x0) {
          local_c8 = local_d0;
          operator_delete(local_d0);
        }
        if (iVar2 == 2) goto LAB_00430394;
      }
      uVar6 = uVar6 + 1;
                    /* try { // try from 00430348 to 0053035b has its CatchHandler @ 004307a8 */
    } while (uVar6 < local_74);
  }
  uVar4 = xrGetViewConfigurationProperties(*param_1,param_2,2,param_3);
                    /* try { // try from 00430364 to 00530373 has its CatchHandler @ 00430958 */
  OXR_CheckErrors(uVar4,
                  "xrGetViewConfigurationProperties( instance, systemId, supportedViewConfigType, viewportConfigOut)"
                 );
  uVar5 = 1;
LAB_00430398:
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* try { // try from 004303dc to 005303ef has its CatchHandler @ 00430870 */
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004865d0  CreateEvent  size=196

/* ovrUnifiedTelemetry::CreateEvent(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void ovrUnifiedTelemetry::CreateEvent(basic_string *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  byte *in_x1;
  undefined8 *in_x8;
  byte *pbVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1[0x10] == (basic_string)0x0) {
    plVar2 = *(long **)param_1;
    if (plVar2 == (long *)0x0) {
      FUN_003bc734(4,"UnifiedTelemetryWrapper",
                   "WARNING: Attempting to create Telemetry Event while Handler is null; telemetry will not be recorded"
                  );
    }
    else {
                    /* catch() { ... } // from try @ 0048625c with catch @ 0048661c */
      pbVar4 = *(byte **)(in_x1 + 0x10);
      if ((*in_x1 & 1) == 0) {
        pbVar4 = in_x1 + 1;
      }
      lVar3 = (**(code **)(*plVar2 + 0x18))(plVar2,pbVar4);
      if (lVar3 != 0) {
                    /* try { // try from 00486640 to 0058677f has its CatchHandler @ 00486640
                       catch(type#1 @ 00000000) { ... } // from try @ 00486640 with catch @ 00486640
                       catch(type#1 @ 00000000) { ... } // from try @ 004868bc with catch @ 00486640
                       catch(type#1 @ 00000000) { ... } // from try @ 004868e0 with catch @ 00486640
                       catch(type#1 @ 00000000) { ... } // from try @ 00486938 with catch @ 00486640
                        */
        std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>::
        shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)>
                  ();
        goto LAB_00486670;
      }
    }
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    FUN_004887bc(&local_40,auStack_30);
    *in_x8 = local_40;
    in_x8[1] = uStack_38;
  }
LAB_00486670:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00486488  CreateHandler  size=292

/* ovrUnifiedTelemetry::CreateHandler() */

void __thiscall ovrUnifiedTelemetry::CreateHandler(ovrUnifiedTelemetry *this)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  __shared_weak_count *p_Var4;
  code *pcVar5;
  long lVar6;
  __shared_weak_count *this_00;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  code *pcStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_004874ac(&local_48);
  pcVar5 = pcStack_40;
  lVar6 = local_48;
  local_48 = 0;
  pcStack_40 = (code *)0x0;
  if (pcVar5 == (code *)0x0 && lVar6 == 0) {
    local_58 = 0;
    local_50 = (__shared_weak_count *)0x0;
  }
  else {
    pcVar1 = FUN_004877f4;
    if (pcVar5 != (code *)0x0) {
      pcVar1 = pcVar5;
    }
    std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler>::
    shared_ptr<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler,void(*)(OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*)>
              (&local_58,lVar6,pcVar1,0);
    pcVar5 = pcStack_40;
    lVar6 = local_48;
    local_48 = 0;
    pcStack_40 = (code *)0x0;
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(lVar6);
    }
  }
  p_Var4 = local_50;
  uVar3 = local_58;
  local_58 = 0;
  local_50 = (__shared_weak_count *)0x0;
  this_00 = *(__shared_weak_count **)(this + 8);
  *(undefined8 *)this = uVar3;
  *(__shared_weak_count **)(this + 8) = p_Var4;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  p_Var4 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if (*(long *)this == 0) {
    FUN_003bc734(4,"UnifiedTelemetryWrapper",
                 "WARNING: Could not create UnifiedTelemetry Handler, no telemetry will be recorded"
                );
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047c220  GetMinStorageSize  size=8

/* reflect::TypeInfo_ChainedStructBase::GetMinStorageSize() const */

undefined8 reflect::TypeInfo_ChainedStructBase::GetMinStorageSize(void)

{
  return 0x30;
}


// ==== 0047e0e0  GetMinStorageSize  size=44

/* reflect::TypeInfo_StdVector<XrVector3f>::GetMinStorageSize() const */

ulong __thiscall
reflect::TypeInfo_StdVector<XrVector3f>::GetMinStorageSize(TypeInfo_StdVector<XrVector3f> *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
  return lVar1 << 3 | 4;
}


// ==== 0047e9d4  GetMinStorageSize  size=44

/* reflect::TypeInfo_StdArray<float, 30000ul>::GetMinStorageSize() const */

ulong __thiscall
reflect::TypeInfo_StdArray<float,30000ul>::GetMinStorageSize(TypeInfo_StdArray<float,30000ul> *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
  return lVar1 * 30000 | 4;
}


// ==== 0047ec78  GetMinStorageSize  size=44

/* reflect::TypeInfo_StdArray<float, 10000ul>::GetMinStorageSize() const */

ulong __thiscall
reflect::TypeInfo_StdArray<float,10000ul>::GetMinStorageSize(TypeInfo_StdArray<float,10000ul> *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
  return lVar1 * 10000 | 4;
}


// ==== 0047ee70  GetMinStorageSize  size=28

/* reflect::TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC>::GetMinStorageSize() const */

void reflect::TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC>::GetMinStorageSize(void)

{
  long *plVar1;
  
  plVar1 = (long *)TypeInfoMgr<mr::MrPlayspaceScanOutput_IPC>::GetTypeInfo();
                    /* WARNING: Could not recover jumptable at 0x0047ee88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x18))();
  return;
}


// ==== 0047f424  GetMinStorageSize  size=44

/* reflect::TypeInfo_CArray<unsigned char, 256ul>::GetMinStorageSize() const */

ulong __thiscall
reflect::TypeInfo_CArray<unsigned_char,256ul>::GetMinStorageSize
          (TypeInfo_CArray<unsigned_char,256ul> *this)

{
  long lVar1;
  
                    /* catch() { ... } // from try @ 0047e718 with catch @ 0047f424 */
                    /* catch() { ... } // from try @ 0047ef24 with catch @ 0047f42c
                       catch() { ... } // from try @ 0047f01c with catch @ 0047f42c */
                    /* catch() { ... } // from try @ 0047e7d4 with catch @ 0047f430
                       catch() { ... } // from try @ 0047e8f0 with catch @ 0047f430
                       catch() { ... } // from try @ 0047ea08 with catch @ 0047f430
                       catch() { ... } // from try @ 0047eae0 with catch @ 0047f430 */
  lVar1 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
  return lVar1 << 8 | 4;
}


// ==== 0047f8ec  GetMinStorageSize  size=44

/* reflect::TypeInfo_CArray<XrColor4f, 256ul>::GetMinStorageSize() const */

ulong __thiscall
reflect::TypeInfo_CArray<XrColor4f,256ul>::GetMinStorageSize(TypeInfo_CArray<XrColor4f,256ul> *this)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
  return lVar1 << 8 | 4;
}


// ==== 00480124  GetMinStorageSize  size=44

/* reflect::TypeInfo_CArray<unsigned char, 1048576ul>::GetMinStorageSize() const */

ulong __thiscall
reflect::TypeInfo_CArray<unsigned_char,1048576ul>::GetMinStorageSize
          (TypeInfo_CArray<unsigned_char,1048576ul> *this)

{
  long lVar1;
  
                    /* try { // try from 00480130 to 0058013b has its CatchHandler @ 0048015c */
  lVar1 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
                    /* try { // try from 0048013c to 00580147 has its CatchHandler @ 00480154 */
                    /* try { // try from 00480148 to 0058019f has its CatchHandler @ 0047fb8c */
                    /* catch() { ... } // from try @ 004800d4 with catch @ 0048014c */
  return lVar1 << 0x14 | 4;
}


// ==== 004805f0  GetMinStorageSize  size=44

/* reflect::TypeInfo_StdVector<MrShaderUniformValue>::GetMinStorageSize() const */

ulong __thiscall
reflect::TypeInfo_StdVector<MrShaderUniformValue>::GetMinStorageSize
          (TypeInfo_StdVector<MrShaderUniformValue> *this)

{
  long lVar1;
  
                    /* try { // try from 004805fc to 00580607 has its CatchHandler @ 004809b4 */
  lVar1 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
                    /* try { // try from 00480608 to 00580653 has its CatchHandler @ 00480998 */
  return lVar1 << 3 | 4;
}


// ==== 00480a0c  GetMinStorageSize  size=44

/* reflect::TypeInfo_StdVector<MrShaderUniformMetadata>::GetMinStorageSize() const */

ulong __thiscall
reflect::TypeInfo_StdVector<MrShaderUniformMetadata>::GetMinStorageSize
          (TypeInfo_StdVector<MrShaderUniformMetadata> *this)

{
  long lVar1;
  
                    /* catch() { ... } // from try @ 00480514 with catch @ 00480a10 */
  lVar1 = (**(code **)(**(long **)(this + 0x20) + 0x18))();
                    /* catch() { ... } // from try @ 0048047c with catch @ 00480a2c */
  return lVar1 << 3 | 4;
}


// ==== 002f2988  FUN_002f2988  size=788

void FUN_002f2988(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  byte abStack_208 [16];
  undefined8 uStack_1f8;
  undefined4 local_1f0 [2];
  undefined1 auStack_1e8 [24];
  undefined4 local_1d0;
  undefined1 auStack_1c8 [24];
  undefined4 local_1b0;
  undefined1 auStack_1a8 [24];
  undefined4 local_190;
  undefined1 auStack_188 [24];
  undefined4 local_170;
  undefined1 auStack_168 [24];
  undefined4 local_150;
  undefined1 auStack_148 [24];
  undefined4 local_130;
  byte local_128 [16];
  undefined8 local_118;
  undefined4 local_110;
  undefined1 auStack_108 [24];
  undefined4 local_f0;
  undefined1 auStack_e8 [24];
  undefined4 local_d0;
  undefined1 auStack_c8 [24];
  undefined4 local_b0;
  undefined1 auStack_a8 [24];
  undefined4 local_90;
  undefined1 local_88 [24];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  *param_1 = &PTR_FUN_00512cd0;
  param_1[2] = 0;
  param_1[1] = param_1 + 2;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[4] = param_1 + 5;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  local_1f0[0] = 0;
  FUN_002ca5f0(auStack_1e8,"Default");
  local_1d0 = 1;
  FUN_002ca5f0(auStack_1c8,"BoundaryTriggered");
  local_1b0 = 7;
  FUN_002ca5f0(auStack_1a8,"ForceShow");
  local_190 = 2;
  FUN_002ca5f0(auStack_188,"GlanceableBounds");
  local_170 = 0xb;
  FUN_002ca5f0(auStack_168,"Debug");
  local_150 = 3;
  FUN_002ca5f0(auStack_148,"SurfaceMgr");
  local_130 = 10;
  FUN_002ca5f0(local_128,"1stPartyForcePT");
  local_110 = 9;
  FUN_002ca5f0(auStack_108,"1stPartyDisablePT");
  local_f0 = 8;
  FUN_002ca5f0(auStack_e8,"PassthroughMgr");
  local_d0 = 4;
  FUN_002ca5f0(auStack_c8,"GuardianSetup");
  local_b0 = 6;
  FUN_002ca5f0(auStack_a8,"SurfacesSetup");
  local_90 = 5;
  FUN_002ca5f0(local_88,"VerifyGuardian");
  FUN_002f788c(param_1 + 0x18,local_1f0,0xc,&uStack_1f8);
  lVar2 = 0x180;
  do {
    if ((abStack_208[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)local_1f0 + lVar2 + -8));
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != 0);
  local_1f0[0] = 1;
  FUN_002ca5f0(auStack_1e8,"FloorOutline");
  local_1d0 = 0;
  FUN_002ca5f0(auStack_1c8,"Wall");
  local_1b0 = 3;
  FUN_002ca5f0(auStack_1a8,"CrosshairSize");
  local_190 = 4;
  FUN_002ca5f0(auStack_188,"Surfaces");
  local_170 = 2;
  FUN_002ca5f0(auStack_168,"Floor");
  local_150 = 5;
  FUN_002ca5f0(auStack_148,"SetupPointer");
  local_130 = 6;
  FUN_002ca5f0(local_128,"VerticalWallFade");
  FUN_002f7904(param_1 + 0x1b,local_1f0,7,&uStack_1f8);
  lVar2 = 0;
  do {
    if ((local_128[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)&local_118 + lVar2));
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != -0xe0);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030b040  FUN_0030b040  size=504

void FUN_0030b040(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long *param_2)

{
  void *pvVar1;
  long lVar2;
  char *pcVar3;
  void *__ptr;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined4 local_8c;
  char *local_88 [2];
  void *local_78;
  undefined4 local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  __ptr = calloc(1,0x20);
  if (__ptr != (void *)0x0) {
    *(char **)((long)__ptr + 8) = "null";
    *(undefined4 *)((long)__ptr + 0x10) = 1;
    FUN_002ff0c4(__ptr,0);
    *(undefined4 *)((long)__ptr + 0x10) = 7;
  }
  lVar4 = FUN_002feb18(__ptr,"GuardianGatekeeperAndSysPropMgr");
  if (lVar4 != 0) {
    FUN_002ff0c4(lVar4,0);
    *(undefined4 *)(lVar4 + 0x10) = 7;
  }
  if (DAT_0052af88 != (long *)0x0) {
    plVar7 = DAT_0052af88;
    do {
      uVar5 = (**(code **)(*param_2 + 0x58))(param_2,(int)plVar7[2]);
      FUN_0030aee8(local_88,param_2,plVar7 + 3,1);
      pvVar1 = (void *)((ulong)local_88 | 1);
      if (((ulong)local_88[0] & 1) != 0) {
        pvVar1 = local_78;
      }
      lVar6 = FUN_002feb18(lVar4,pvVar1);
      if (lVar6 != 0) {
        FUN_002ff0c4(lVar6,0);
        pcVar3 = "IsContextPriorityExtensionPresent: true";
        if ((uVar5 & 1) == 0) {
          pcVar3 = "IsContextPriorityExtensionPresent: false";
        }
        *(undefined4 *)(lVar6 + 0x10) = 2;
        *(char **)(lVar6 + 8) = pcVar3 + 0x23;
      }
      if (((ulong)local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
  }
  local_88[0] = (char *)0x0;
  local_8c = 0;
  if (__ptr != (void *)0x0) {
    local_88[0] = (char *)0x0;
    local_8c = 0;
    local_6c = 0;
    FUN_002ff1dc(__ptr,0,local_88,&local_8c,&local_6c,0,1);
    local_8c = local_6c;
    FUN_002ff0c4(__ptr,1);
    free(__ptr);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(param_1,local_88[0]);
  free(local_88[0]);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0030b36c  FUN_0030b36c  size=288

void FUN_0030b36c(long param_1,long *param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined4 local_84;
  undefined1 auStack_80 [8];
  undefined4 *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_84 = param_3;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianGatekeeperAndSysPropMgr.cpp",
               "~~OnDeviceConfigUpdate");
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0x60));
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  local_50 = 0x3f800000;
  lVar3 = param_2[1];
  for (lVar2 = *param_2; lVar2 != lVar3; lVar2 = lVar2 + 0x18) {
    FUN_0030c760(&local_70,lVar2,lVar2);
    lVar3 = param_2[1];
  }
  local_78 = &local_84;
  lVar2 = FUN_0030ca70(param_1 + 0x10,&local_84,&DAT_00239960,&local_78,auStack_80);
  if ((undefined8 *)(lVar2 + 0x18) != &local_70) {
    *(undefined4 *)(lVar2 + 0x38) = local_50;
    FUN_0030cd3c((undefined8 *)(lVar2 + 0x18),local_60,0);
  }
  *(undefined1 *)(param_1 + 0x88) = 1;
  *(undefined4 *)(param_1 + 0x18c) = 1;
  FUN_002e5310(&local_70);
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0x60));
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030b4f0  FUN_0030b4f0  size=396

void FUN_0030b4f0(long *param_1)

{
  long lVar1;
  long lVar2;
  double dVar3;
  undefined1 auStack_48 [8];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0xc));
  dVar3 = (double)FUN_003e1e78();
  if ((char)param_1[0x11] == '\0') {
    if (*(char *)((long)param_1 + 0x89) == '\0') {
      if (1.0 < (double)(float)dVar3 - (double)param_1[0x12]) {
        param_1[0x12] = (long)(double)(float)dVar3;
        FUN_0030add4(param_1);
      }
    }
    else {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianGatekeeperAndSysPropMgr.cpp",
                   "Updating Values For UseId Update");
      local_40 = param_1 + 0x32;
      lVar2 = FUN_0030ca70(param_1 + 2,local_40,&DAT_00239960,&local_40,auStack_48);
      if (param_1 + 7 != (long *)(lVar2 + 0x18)) {
        *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(lVar2 + 0x38);
        FUN_0030cd3c(param_1 + 7,*(undefined8 *)(lVar2 + 0x28),0);
      }
      FUN_0030add4(param_1);
      *(undefined1 *)((long)param_1 + 0x89) = 0;
    }
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianGatekeeperAndSysPropMgr.cpp",
                 "Updating Values For GK Update");
    local_40 = param_1 + 0x32;
    lVar2 = FUN_0030ca70(param_1 + 2,local_40,&DAT_00239960,&local_40,auStack_48);
    if (param_1 + 7 != (long *)(lVar2 + 0x18)) {
      *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(lVar2 + 0x38);
      FUN_0030cd3c(param_1 + 7,*(undefined8 *)(lVar2 + 0x28),0);
    }
    FUN_0030add4(param_1);
    *(undefined1 *)(param_1 + 0x11) = 0;
    (**(code **)(*param_1 + 0x28))(param_1);
  }
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0xc));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a7254  FUN_003a7254  size=328

void FUN_003a7254(long *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  byte local_50;
  undefined7 uStack_4f;
  __shared_weak_count *local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar2 + 0x18))(&local_50);
  lVar3 = (**(code **)(*(long *)CONCAT71(uStack_4f,local_50) + 0x68))();
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_48 + 0x10))(local_48);
    std::__ndk1::__shared_weak_count::__release_weak(local_48);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "3dof_log: UpdateActiveTrackingMode: %i, %i",*(undefined1 *)(lVar3 + 0x21),
               *(undefined1 *)(lVar3 + 0x20));
  if (*(char *)(lVar3 + 0x21) == *(char *)(lVar3 + 0x20)) {
    if (*(char *)(lVar3 + 0x21) != '\0') {
      FUN_002ca5f0(&local_50,"notif_3dof_enabled");
      (**(code **)(*param_1 + 0x260))(param_1,&local_50,0xffffffff);
      if ((local_50 & 1) != 0) {
        operator_delete(local_40);
      }
    }
  }
  else {
    plVar2 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    (**(code **)(*plVar2 + 0x200))(plVar2,*(char *)(lVar3 + 0x20) == '\0');
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a78b8  FUN_003a78b8  size=600

void FUN_003a78b8(undefined8 param_1,int *param_2,int *param_3)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  ulong uVar7;
  byte local_b8 [16];
  void *local_a8;
  byte local_a0 [16];
  void *local_90;
  byte local_88 [16];
  void *local_78;
  byte local_70 [16];
  void *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  FUN_003a7b9c(param_1,*param_2,*param_3);
  FUN_003a75f8(param_1,extraout_x1,param_3);
  FUN_003a7c48(param_1,param_3);
  if (*param_2 != *param_3) {
    FUN_003a7ce8(local_70,param_1);
    iVar3 = *param_2;
    iVar4 = *param_3;
    FUN_003a7ce8(local_88,param_1,iVar3);
    pvVar1 = (void *)((ulong)local_88 | 1);
    if ((local_88[0] & 1) != 0) {
      pvVar1 = local_78;
    }
    pvVar2 = (void *)((ulong)local_70 | 1);
    if ((local_70[0] & 1) != 0) {
      pvVar2 = local_60;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "GuardianSDKServerStateSnapshot::Sync: Flags changed: %u, %u, %s to %s",iVar3,iVar4
                 ,pvVar1,pvVar2);
    if ((local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    FUN_002ca5f0(local_a0,"Misc/System State Flags");
    FUN_002fd408(local_88,local_70,0x2c);
    FUN_002fd704(local_a0,local_88);
    FUN_002d23dc(local_88);
    if ((local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(param_2 + 2) != *(long *)(param_3 + 2)) {
    FUN_003a7e94(local_70,param_1);
    uVar7 = *(ulong *)(param_2 + 2);
    uVar6 = *(undefined8 *)(param_3 + 2);
    FUN_003a7e94(local_88,param_1,uVar7 & 0xffffffff);
    pvVar1 = (void *)((ulong)local_88 | 1);
    if ((local_88[0] & 1) != 0) {
      pvVar1 = local_78;
    }
    pvVar2 = (void *)((ulong)local_70 | 1);
    if ((local_70[0] & 1) != 0) {
      pvVar2 = local_60;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "GuardianSDKServerStateSnapshot::Sync: Flags2 changed: %lu, %lu, %s to %s",uVar7,
                 uVar6,pvVar1,pvVar2);
    if ((local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
    FUN_002ca5f0(local_b8,"Misc/System State Flags 2");
    FUN_002fd408(local_88,local_70,0x2c);
    FUN_002fd704(local_b8,local_88);
    FUN_002d23dc(local_88);
    if ((local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
    if ((local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ab778  FUN_003ab778  size=744

void FUN_003ab778(long param_1,undefined1 *param_2)

{
  char *pcVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  uint uVar4;
  long *plVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined1 auStack_78 [8];
  __shared_weak_count *local_70;
  long *local_68;
  __shared_weak_count *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar5 + 0x18))(&local_68);
  puVar6 = (undefined4 *)(**(code **)(*local_68 + 0x28))();
  p_Var3 = local_60;
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
  uVar8 = (**(code **)(*plVar5 + 0x130))();
  if ((uVar8 & 1) != 0) {
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
    uVar8 = (**(code **)(*plVar5 + 0x2a0))();
    if ((uVar8 & 1) == 0) {
      uVar4 = FUN_003c8bec(*puVar6,1);
      uVar4 = uVar4 ^ 1;
      goto LAB_003ab864;
    }
  }
  uVar4 = 0;
LAB_003ab864:
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar5 + 0x18))(&local_68);
  (**(code **)(*local_68 + 0x1c0))(local_68,4,uVar4 & 1);
  p_Var3 = local_60;
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  pcVar1 = (char *)(param_1 + 0xcca4);
  if ((uVar4 & 1) == 0) {
    *pcVar1 = '\0';
  }
  else if (*pcVar1 == '\0') {
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
    plVar5 = (long *)(**(code **)(*plVar5 + 0x270))();
    plVar9 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))(*(long **)(param_1 + 0x58));
    (**(code **)(*plVar9 + 0x150))(auStack_78);
    plVar9 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
    uVar10 = (**(code **)(*plVar9 + 0x30))();
    (**(code **)(*plVar5 + 0x48))
              (plVar5,"guardian_space_switch_dialog_shown",puVar6,auStack_78,uVar10);
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar7 == 0)) {
      (**(code **)(*(long *)local_70 + 0x10))(local_70);
      std::__ndk1::__shared_weak_count::__release_weak(local_70);
    }
    *pcVar1 = '\x01';
    *param_2 = 1;
  }
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar5 + 0x18))(&local_68);
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
  uVar4 = (**(code **)(*plVar5 + 0x120))();
  (**(code **)(*local_68 + 0x1b8))(local_68,0x8000000,uVar4 & 1);
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)local_60 + 0x10))(local_60);
    std::__ndk1::__shared_weak_count::__release_weak(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ada3c  FUN_003ada3c  size=868

void FUN_003ada3c(long param_1,byte *param_2,byte *param_3,byte *param_4,undefined4 param_5,
                 byte *param_6)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  void *pvVar7;
  undefined1 auVar8 [16];
  undefined1 auStack_d0 [8];
  undefined8 local_c8;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  char *local_90;
  undefined8 local_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_1 + 0x110) == 0) goto LAB_003add64;
  local_90 = 
  "virtual void OVR::Guardian::GuardianSystem::BroadcastInfoToShell(const std::string &, const std::string &, const std::string &, OVR::Guardian::BroadcastActionType, const std::string &)"
  ;
  local_88 = 0xb8;
  auVar8 = FUN_002e2f90(&local_90);
  uVar2 = auVar8._8_8_;
  if (0xffffffffffffffef < uVar2) goto LAB_003add94;
  if (uVar2 < 0x17) {
    pvVar7 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar8._8_4_ << 1));
    if (uVar2 != 0) goto LAB_003adb10;
  }
  else {
    uVar6 = uVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar6);
    local_80 = uVar6 | 1;
    local_78 = uVar2;
    local_70 = pvVar7;
LAB_003adb10:
    memcpy(pvVar7,auVar8._0_8_,uVar2);
  }
  *(undefined1 *)((long)pvVar7 + uVar2) = 0;
  pbVar5 = *(byte **)(param_4 + 0x10);
  pvVar7 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar7 = local_70;
  }
  pbVar4 = *(byte **)(param_6 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar5 = param_4 + 1;
  }
  if ((*param_6 & 1) == 0) {
    pbVar4 = param_6 + 1;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] GuardianSystem::BroadcastInfoToShell %s %s",pvVar7,pbVar5,pbVar4);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(int *)(param_1 + 0x148) != -1) {
    FUN_00317c04(&local_80,*(undefined8 *)(param_1 + 0xf0),
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x730);
    pbVar5 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar5 = param_2 + 1;
    }
    FUN_00318b04(&local_90,local_78,pbVar5);
    if ((*(byte *)(param_1 + 0xb0) & 1) == 0) {
      lVar3 = param_1 + 0xb1;
    }
    else {
      lVar3 = *(long *)(param_1 + 0xc0);
    }
    FUN_00318b04(auStack_a0,local_78,lVar3);
    pbVar5 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar5 = param_3 + 1;
    }
    FUN_00318b04(auStack_b0,local_78,pbVar5);
    pbVar5 = param_4 + 1;
    if ((*param_4 & 1) != 0) {
      pbVar5 = *(byte **)(param_4 + 0x10);
    }
    FUN_00318b04(auStack_c0,local_78,pbVar5);
    pbVar5 = param_6 + 1;
    if ((*param_6 & 1) != 0) {
      pbVar5 = *(byte **)(param_6 + 0x10);
    }
    FUN_00318b04(auStack_d0,local_78,pbVar5);
    FUN_003a9850(local_78,*(undefined8 *)(param_1 + 0x100),*(undefined8 *)(param_1 + 0x110),
                 *(undefined8 *)(param_1 + 0xf8),*(undefined4 *)(param_1 + 0x148),local_88,local_a8,
                 local_b8,local_98,param_5,local_c8);
    FUN_00318d18(auStack_d0);
    FUN_00318d18(auStack_c0);
    FUN_00318d18(auStack_b0);
    FUN_00318d18(auStack_a0);
    FUN_00318d18(&local_90);
    FUN_00317c80(&local_80);
    goto LAB_003add64;
  }
  local_90 = 
  "virtual void OVR::Guardian::GuardianSystem::BroadcastInfoToShell(const std::string &, const std::string &, const std::string &, OVR::Guardian::BroadcastActionType, const std::string &)"
  ;
  local_88 = 0xb8;
  auVar8 = FUN_002e2f90(&local_90);
  uVar2 = auVar8._8_8_;
  if (0xffffffffffffffef < uVar2) {
LAB_003add94:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar2 < 0x17) {
    pvVar7 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar8._8_4_ << 1));
    if (uVar2 != 0) goto LAB_003add10;
  }
  else {
    uVar6 = uVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar6);
    local_80 = uVar6 | 1;
    local_78 = uVar2;
    local_70 = pvVar7;
LAB_003add10:
    memcpy(pvVar7,auVar8._0_8_,uVar2);
  }
  *(undefined1 *)((long)pvVar7 + uVar2) = 0;
  pvVar7 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar7 = local_70;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] GuardianSystem::BroadcastInfoToShell failed - no active user",pvVar7);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_003add64:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ade20  FUN_003ade20  size=660

undefined4 FUN_003ade20(long *param_1,byte *param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  void *pvVar7;
  undefined1 auVar8 [16];
  char *local_90;
  undefined8 local_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1[0x24] != 0) {
    local_90 = 
    "virtual int OVR::Guardian::GuardianSystem::SendToastNotification(const std::string &, int)";
    local_88 = 0x5a;
    auVar8 = FUN_002e2f90(&local_90);
    uVar4 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar4) goto LAB_003ae0a8;
    if (uVar4 < 0x17) {
      pvVar7 = (void *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar4 != 0) goto LAB_003adec8;
    }
    else {
      uVar6 = uVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar7 = operator_new(uVar6);
      local_80 = uVar6 | 1;
      local_78 = uVar4;
      local_70 = pvVar7;
LAB_003adec8:
      memcpy(pvVar7,auVar8._0_8_,uVar4);
    }
    *(undefined1 *)((long)pvVar7 + uVar4) = 0;
    pbVar5 = *(byte **)(param_2 + 0x10);
    pvVar7 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      pvVar7 = local_70;
    }
    if ((*param_2 & 1) == 0) {
      pbVar5 = param_2 + 1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] GuardianSystem::SendToastNotification %s",pvVar7,pbVar5);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((int)param_1[0x29] != -1) {
      FUN_00317c04(&local_80,param_1[0x1e],
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x751);
      pbVar5 = param_2 + 1;
      if ((*param_2 & 1) != 0) {
        pbVar5 = *(byte **)(param_2 + 0x10);
      }
      FUN_00318b04(&local_90,local_78,pbVar5);
      uVar4 = local_78;
      uVar3 = (**(code **)(*param_1 + 0x220))(param_1);
      uVar2 = FUN_003ae0f4(uVar4,uVar3,param_1[0x24],param_1[0x1f],(int)param_1[0x29],local_88,
                           param_3);
      FUN_00318d18(&local_90);
      FUN_00317c80(&local_80);
      goto LAB_003ae074;
    }
    local_90 = 
    "virtual int OVR::Guardian::GuardianSystem::SendToastNotification(const std::string &, int)";
    local_88 = 0x5a;
    auVar8 = FUN_002e2f90(&local_90);
    uVar4 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar4) {
LAB_003ae0a8:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar4 < 0x17) {
      pvVar7 = (void *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar4 != 0) goto LAB_003ae01c;
    }
    else {
      uVar6 = uVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar7 = operator_new(uVar6);
      local_80 = uVar6 | 1;
      local_78 = uVar4;
      local_70 = pvVar7;
LAB_003ae01c:
      memcpy(pvVar7,auVar8._0_8_,uVar4);
    }
    *(undefined1 *)((long)pvVar7 + uVar4) = 0;
    pvVar7 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      pvVar7 = local_70;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] GuardianSystem::SendToastNotification failed - no active user",pvVar7);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
  }
  uVar2 = 0xffffffff;
LAB_003ae074:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}


// ==== 003ae240  FUN_003ae240  size=592

void FUN_003ae240(long *param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  undefined1 auVar6 [16];
  char *local_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1[0x25] == 0) goto LAB_003ae454;
  local_90 = "virtual void OVR::Guardian::GuardianSystem::CancelToastNotification(JavaVM *, int)";
  uStack_88 = 0x52;
  auVar6 = FUN_002e2f90(&local_90);
  uVar3 = auVar6._8_8_;
  if (0xffffffffffffffef < uVar3) goto LAB_003ae484;
  if (uVar3 < 0x17) {
    pvVar5 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar6._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003ae2e8;
  }
  else {
    uVar4 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar4);
    local_80 = uVar4 | 1;
    local_78 = uVar3;
    local_70 = pvVar5;
LAB_003ae2e8:
    memcpy(pvVar5,auVar6._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar5 + uVar3) = 0;
  pvVar5 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar5 = local_70;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] %d",
               pvVar5,param_3);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if ((int)param_1[0x29] != -1) {
    FUN_00317c04(&local_80,param_2,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x773);
    uVar3 = local_78;
    uVar2 = (**(code **)(*param_1 + 0x220))(param_1);
    FUN_003a9850(uVar3,uVar2,param_1[0x25],param_1[0x1f],(int)param_1[0x29],param_3);
    FUN_00317c80(&local_80);
    goto LAB_003ae454;
  }
  local_90 = "virtual void OVR::Guardian::GuardianSystem::CancelToastNotification(JavaVM *, int)";
  uStack_88 = 0x52;
  auVar6 = FUN_002e2f90(&local_90);
  uVar3 = auVar6._8_8_;
  if (0xffffffffffffffef < uVar3) {
LAB_003ae484:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar5 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar6._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003ae400;
  }
  else {
    uVar4 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar4);
    local_80 = uVar4 | 1;
    local_78 = uVar3;
    local_70 = pvVar5;
LAB_003ae400:
    memcpy(pvVar5,auVar6._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar5 + uVar3) = 0;
  pvVar5 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar5 = local_70;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] failed - no active user",pvVar5);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_003ae454:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ae4c0  FUN_003ae4c0  size=492

void FUN_003ae4c0(undefined8 param_1,long *param_2,byte *param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  byte *pbVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_2[0x26] == 0) {
    FUN_002ca5f0(param_1,&DAT_00232a58);
    goto LAB_003ae674;
  }
  local_98 = 
  "virtual std::string OVR::Guardian::GuardianSystem::GetGuardianDialogDefinition(const std::string &)"
  ;
  uStack_90 = 99;
  auVar7 = FUN_002e2f90(&local_98);
  uVar3 = auVar7._8_8_;
  if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar5 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar7._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003ae578;
  }
  else {
    uVar6 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_70 = uVar6 | 1;
    local_68 = uVar3;
    local_60 = pvVar5;
LAB_003ae578:
    memcpy(pvVar5,auVar7._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar5 + uVar3) = 0;
  pbVar4 = *(byte **)(param_3 + 0x10);
  pvVar5 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar5 = local_60;
  }
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] %s",
               pvVar5,pbVar4);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  FUN_00317c04(&local_70,param_2[0x1e],
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x780);
  pbVar4 = param_3 + 1;
  if ((*param_3 & 1) != 0) {
    pbVar4 = *(byte **)(param_3 + 0x10);
  }
  FUN_00318b04(auStack_80,local_68,pbVar4);
  uVar3 = local_68;
  uVar2 = (**(code **)(*param_2 + 0x220))(param_2);
  uVar2 = FUN_00318b84(uVar3,uVar2,param_2[0x26],param_2[0x1f],local_78);
  FUN_00318c20(&local_98,uVar3,uVar2);
  FUN_002ca5f0(param_1,local_88);
  FUN_00318ca4(&local_98);
  FUN_00318d18(auStack_80);
  FUN_00317c80(&local_70);
LAB_003ae674:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ae6f8  FUN_003ae6f8  size=632

void FUN_003ae6f8(long *param_1,byte *param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  byte *pbVar4;
  ulong uVar5;
  void *pvVar6;
  undefined1 auVar7 [16];
  char *local_80;
  undefined8 local_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_1[0x27] == 0) goto LAB_003ae938;
  local_80 = "virtual void OVR::Guardian::GuardianSystem::QueryParamValue(const std::string &)";
  local_78 = 0x50;
  auVar7 = FUN_002e2f90(&local_80);
  uVar3 = auVar7._8_8_;
  if (0xffffffffffffffef < uVar3) goto LAB_003ae964;
  if (uVar3 < 0x17) {
    pvVar6 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar7._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003ae798;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar5);
    local_70 = uVar5 | 1;
    local_68 = uVar3;
    local_60 = pvVar6;
LAB_003ae798:
    memcpy(pvVar6,auVar7._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar6 + uVar3) = 0;
  pbVar4 = *(byte **)(param_2 + 0x10);
  pvVar6 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar6 = local_60;
  }
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] %s",
               pvVar6,pbVar4);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((int)param_1[0x29] != -1) {
    FUN_00317c04(&local_70,param_1[0x1e],
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x797);
    pbVar4 = param_2 + 1;
    if ((*param_2 & 1) != 0) {
      pbVar4 = *(byte **)(param_2 + 0x10);
    }
    FUN_00318b04(&local_80,local_68,pbVar4);
    uVar3 = local_68;
    uVar2 = (**(code **)(*param_1 + 0x220))(param_1);
    FUN_003a9850(uVar3,uVar2,param_1[0x27],param_1[0x1f],(int)param_1[0x29],local_78);
    FUN_00318d18(&local_80);
    FUN_00317c80(&local_70);
    goto LAB_003ae938;
  }
  local_80 = "virtual void OVR::Guardian::GuardianSystem::QueryParamValue(const std::string &)";
  local_78 = 0x50;
  auVar7 = FUN_002e2f90(&local_80);
  uVar3 = auVar7._8_8_;
  if (0xffffffffffffffef < uVar3) {
LAB_003ae964:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar6 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar7._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003ae8e4;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar5);
    local_70 = uVar5 | 1;
    local_68 = uVar3;
    local_60 = pvVar6;
LAB_003ae8e4:
    memcpy(pvVar6,auVar7._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar6 + uVar3) = 0;
  pvVar6 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar6 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] failed - no active user",pvVar6);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
LAB_003ae938:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ae9b0  FUN_003ae9b0  size=748

void FUN_003ae9b0(long *param_1,int param_2)

{
  char *pcVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  ulong __n;
  char *__src;
  void *pvVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  int local_89c;
  byte local_898 [16];
  void *local_888;
  long *local_880;
  __shared_weak_count *local_878;
  byte local_870 [16];
  char *local_860;
  ulong local_858;
  ulong local_850;
  void *local_848;
  undefined1 local_59;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (param_2 == -1) {
    FUN_002ca5f0(local_870,&DAT_00232a58);
  }
  else {
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x88))();
    (**(code **)(*plVar4 + 0x40))(&local_858,plVar4,param_2);
    (**(code **)(*param_1 + 0x278))(local_870,param_1,&local_858);
    if ((local_858 & 1) != 0) {
      operator_delete(local_848);
    }
    if (param_2 == 0x5d) {
      uVar5 = FUN_002cd194();
      FUN_003aed40(uVar5,local_870);
    }
  }
  local_880 = (long *)0x22cd31;
  local_878 = (__shared_weak_count *)&DAT_0000006e;
  auVar9 = FUN_002e2f90(&local_880);
  __n = auVar9._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar7 = (void *)((ulong)&local_858 | 1);
    local_858 = CONCAT71(local_858._1_7_,(char)(auVar9._8_4_ << 1));
    if (__n == 0) goto LAB_003aead4;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar8);
    local_858 = uVar8 | 1;
    local_850 = __n;
    local_848 = pvVar7;
  }
  memcpy(pvVar7,auVar9._0_8_,__n);
LAB_003aead4:
  *(undefined1 *)((long)pvVar7 + __n) = 0;
  __src = (char *)((ulong)local_870 | 1);
  pvVar7 = (void *)((ulong)&local_858 | 1);
  if ((local_858 & 1) != 0) {
    pvVar7 = local_848;
  }
  pcVar1 = __src;
  if ((local_870[0] & 1) != 0) {
    pcVar1 = local_860;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] pendingDialogDefinition = %s",pvVar7,pcVar1);
  if ((local_858 & 1) != 0) {
    operator_delete(local_848);
  }
  FUN_002ca5f0(local_898,"dialog/pending dialog definition");
  pcVar1 = __src;
  if ((local_870[0] & 1) != 0) {
    pcVar1 = local_860;
  }
  FUN_002fd018(local_898,pcVar1);
  if ((local_898[0] & 1) != 0) {
    operator_delete(local_888);
  }
  if ((local_870[0] & 1) != 0) {
    __src = local_860;
  }
  strncpy((char *)&local_858,__src,0x800);
  local_59 = 0;
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar4 + 0x18))(&local_880);
  (**(code **)(*local_880 + 400))(local_880,&local_858);
  p_Var3 = local_878;
  if ((local_878 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_878 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar4 + 0x18))(&local_880);
  local_89c = param_2;
  (**(code **)(*local_880 + 0x188))(local_880,&local_89c);
  p_Var3 = local_878;
  if ((local_878 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_878 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  if ((local_870[0] & 1) != 0) {
    operator_delete(local_860);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003af1a8  FUN_003af1a8  size=1412

void FUN_003af1a8(long *param_1,basic_string *param_2)

{
  size_t sVar1;
  size_t sVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  basic_string bVar4;
  byte bVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  basic_string *__s2;
  __shared_weak_count *p_Var13;
  char *pcVar14;
  void *pvVar15;
  basic_string *pbVar16;
  char *pcVar17;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  basic_string *pbVar18;
  undefined1 auVar19 [16];
  long *local_280;
  __shared_weak_count *local_278;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_270 [16];
  void *local_260;
  long *local_258;
  __shared_weak_count *local_250;
  void *local_248;
  undefined1 local_159;
  char acStack_158 [255];
  undefined1 local_59;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  uVar8 = (**(code **)(*param_1 + 0x50))();
  if ((uVar8 & 1) == 0) goto LAB_003af6f4;
  plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  (**(code **)(*plVar9 + 0x68))(plVar9,param_2);
  plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
  uVar10 = (**(code **)(*plVar9 + 0x70))();
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_1 + 0x16);
  bVar3 = *this;
  bVar4 = *param_2;
  uVar8 = (ulong)((byte)bVar3 >> 1);
  sVar1 = uVar8;
  if (((byte)bVar3 & 1) != 0) {
    sVar1 = param_1[0x17];
  }
  sVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(param_2 + 8);
  }
  if (sVar1 == sVar2) {
    pvVar15 = (void *)param_1[0x18];
    pbVar18 = *(basic_string **)(param_2 + 0x10);
    if (((byte)bVar3 & 1) == 0) {
      pvVar15 = (void *)((long)param_1 + 0xb1);
    }
    __s2 = pbVar18;
    if (((byte)bVar4 & 1) == 0) {
      __s2 = param_2 + 1;
    }
    if (((byte)bVar3 & 1) == 0) {
      if (sVar1 != 0) {
        pbVar16 = (basic_string *)((long)param_1 + 0xb1);
        do {
          if (*pbVar16 != *__s2) goto LAB_003af2a8;
          uVar8 = uVar8 - 1;
          pbVar16 = pbVar16 + 1;
          __s2 = __s2 + 1;
        } while (uVar8 != 0);
      }
    }
    else if ((sVar1 != 0) && (iVar7 = memcmp(pvVar15,__s2,sVar1), iVar7 != 0)) {
      if (((byte)bVar4 & 1) == 0) {
        pbVar18 = param_2 + 1;
      }
      goto LAB_003af2d0;
    }
  }
  else {
    pbVar18 = *(basic_string **)(param_2 + 0x10);
LAB_003af2a8:
    if (((byte)bVar4 & 1) == 0) {
      pbVar18 = param_2 + 1;
    }
    if (((byte)bVar3 & 1) == 0) {
      lVar12 = (long)param_1 + 0xb1;
    }
    else {
LAB_003af2d0:
      lVar12 = param_1[0x18];
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "SetCurrentProcessName: %s, previous ProcessName: %s",pbVar18,lVar12);
    lVar12 = FUN_002d70e4(&OVR::Guardian::kWorkroomPackageNames,param_2);
    lVar11 = FUN_002d70e4(OVR::Guardian::kSystemPackageNames,param_2);
    if (lVar11 != 0) {
      (**(code **)(*param_1 + 0x108))(param_1,0);
      (**(code **)(*param_1 + 0x110))(param_1,0);
    }
    if (lVar12 == 0) {
      plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
      uVar8 = (**(code **)(*plVar9 + 0x120))();
      if ((uVar8 & 1) != 0) {
        plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
        (**(code **)(*plVar9 + 0x168))(0x3ff0000000000000,plVar9,1);
      }
    }
    lVar12 = FUN_002d70e4(OVR::Guardian::kAppNeedsSurfacesClearedOnExit,this);
    if ((uVar10 & 1) == 0 && lVar12 != 0) {
      plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_270,(basic_string *)this);
      (**(code **)(*plVar9 + 0x50))(plVar9,local_270);
      if (((byte)local_270[0] & 1) != 0) {
        operator_delete(local_260);
      }
    }
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(this,param_2);
  if (((byte)*this & 1) == 0) {
    pcVar17 = (char *)((long)param_1 + 0xb1);
  }
  else {
    pcVar17 = (char *)param_1[0x18];
  }
  strncpy(acStack_158,pcVar17,0x100);
  local_59 = 0;
  plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar9 + 0x18))(&local_258);
  (**(code **)(*local_258 + 0x108))(local_258,acStack_158);
  p_Var13 = local_250;
  if ((local_250 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(0xffffffffffffffff,local_250 + 8), lVar12 == 0)) {
    (**(code **)(*(long *)p_Var13 + 0x10))(p_Var13);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
  }
  if (((uVar10 & 1) == 0) &&
     (uVar8 = (**(code **)(*param_1 + 0x90))(param_1,this), (uVar8 & 1) != 0)) {
    this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x19);
    bVar3 = *this_00;
    bVar5 = *(byte *)(param_1 + 0x16);
    uVar8 = (ulong)((byte)bVar3 >> 1);
    sVar1 = uVar8;
    if (((byte)bVar3 & 1) != 0) {
      sVar1 = param_1[0x1a];
    }
    sVar2 = (ulong)(bVar5 >> 1);
    if ((bVar5 & 1) != 0) {
      sVar2 = param_1[0x17];
    }
    if (sVar1 == sVar2) {
      pvVar15 = (void *)param_1[0x1b];
      pcVar17 = (char *)param_1[0x18];
      if (((byte)bVar3 & 1) == 0) {
        pvVar15 = (void *)((long)param_1 + 0xc9);
      }
      if ((bVar5 & 1) == 0) {
        pcVar17 = (char *)((long)param_1 + 0xb1);
      }
      if (((byte)bVar3 & 1) == 0) {
        if (sVar1 != 0) {
          pcVar14 = (char *)((long)param_1 + 0xc9);
          do {
            if (*pcVar14 != *pcVar17) goto LAB_003af528;
            uVar8 = uVar8 - 1;
            pcVar14 = pcVar14 + 1;
            pcVar17 = pcVar17 + 1;
          } while (uVar8 != 0);
        }
      }
      else if ((sVar1 != 0) && (iVar7 = memcmp(pvVar15,pcVar17,sVar1), iVar7 != 0))
      goto LAB_003af528;
    }
    else {
LAB_003af528:
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(this_00,(basic_string *)this);
      local_280 = (long *)0x22f05f;
      local_278 = (__shared_weak_count *)&DAT_00000056;
      auVar19 = FUN_002e2f90(&local_280);
      p_Var13 = auVar19._8_8_;
      if ((__shared_weak_count *)0xffffffffffffffef < p_Var13) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (p_Var13 < (__shared_weak_count *)0x17) {
        pvVar15 = (void *)((ulong)&local_258 | 1);
        local_258 = (long *)CONCAT71(local_258._1_7_,(char)(auVar19._8_4_ << 1));
        if (p_Var13 != (__shared_weak_count *)0x0) goto LAB_003af59c;
      }
      else {
        pvVar15 = operator_new((ulong)(p_Var13 + 0x10) & 0xfffffffffffffff0);
        local_258 = (long *)((ulong)(p_Var13 + 0x10) & 0xfffffffffffffff0 | 1);
        local_250 = p_Var13;
        local_248 = pvVar15;
LAB_003af59c:
        memcpy(pvVar15,auVar19._0_8_,(size_t)p_Var13);
      }
      *(__shared_weak_count *)((long)pvVar15 + (long)p_Var13) = (__shared_weak_count)0x0;
      pvVar15 = (void *)((ulong)&local_258 | 1);
      if (((ulong)local_258 & 1) != 0) {
        pvVar15 = local_248;
      }
      if (((byte)*this_00 & 1) == 0) {
        lVar12 = (long)param_1 + 0xc9;
      }
      else {
        lVar12 = param_1[0x1b];
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] Return package changed: %s",pvVar15,lVar12);
      if (((ulong)local_258 & 1) != 0) {
        operator_delete(local_248);
      }
      if (((byte)*this_00 & 1) == 0) {
        pcVar17 = (char *)((long)param_1 + 0xc9);
      }
      else {
        pcVar17 = (char *)param_1[0x1b];
      }
      strncpy((char *)&local_258,pcVar17,0x100);
      local_159 = 0;
      plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
      (**(code **)(*plVar9 + 0x18))(&local_280);
      (**(code **)(*local_280 + 0x100))(local_280,&local_258);
      p_Var13 = local_278;
      if ((local_278 != (__shared_weak_count *)0x0) &&
         (lVar12 = FUN_005061a0(0xffffffffffffffff,local_278 + 8), lVar12 == 0)) {
        (**(code **)(*(long *)p_Var13 + 0x10))(p_Var13);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
      }
    }
  }
  plVar9 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar9 + 0x18))(&local_258);
  local_280 = (long *)((ulong)local_280 & 0xffffffffffffff00);
  (**(code **)(*local_258 + 0x1a8))(local_258,&local_280);
  p_Var13 = local_250;
  if ((local_250 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(0xffffffffffffffff,local_250 + 8), lVar12 == 0)) {
    (**(code **)(*(long *)p_Var13 + 0x10))(p_Var13);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var13);
  }
LAB_003af6f4:
  if (*(long *)(lVar6 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003afb10  FUN_003afb10  size=492

void FUN_003afb10(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  byte bVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar3 + 0x18))(&local_58);
  lVar4 = (**(code **)(*local_58 + 0x68))();
  this = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
  bVar2 = (**(code **)(*plVar3 + 0x208))();
  bVar2 = bVar2 & 1;
  if (*(byte *)(lVar4 + 0x20) != bVar2) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "3dof_log: Sync3dofStateWithTrackingService: isInOrientationOnlyMode changed. New: %i"
                 ,bVar2);
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
    (**(code **)(*plVar3 + 0x18))(&local_58);
    lVar5 = FUN_0035fa28(local_58);
    *(byte *)(lVar5 + 0x244) = bVar2;
    *(undefined1 *)(local_58 + 0x3be) = 1;
    *(undefined1 *)((long)local_58 + 0x1e01) = 1;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    bVar2 = *(byte *)(lVar4 + 0x20);
  }
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
  if (bVar2 == 0) {
    (**(code **)(*plVar3 + 0xe0))(plVar3,0);
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
    lVar5 = *plVar3;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,1);
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
    lVar5 = *plVar3;
  }
  (**(code **)(lVar5 + 0xe8))(plVar3,bVar2 == 0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*(char *)(lVar4 + 0x20) != '\0');
}


// ==== 003bc938  FUN_003bc938  size=1036

undefined8 FUN_003bc938(long param_1,long *param_2)

{
  long *plVar1;
  pthread_mutex_t *__mutex;
  long *plVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  pthread_t __target_thread;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  ulong uVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  int local_244;
  undefined3 local_240;
  undefined5 uStack_23d;
  undefined3 uStack_238;
  undefined5 uStack_235;
  undefined3 local_230;
  undefined5 uStack_22d;
  undefined3 uStack_228;
  undefined5 uStack_225;
  undefined3 local_220;
  undefined5 uStack_21d;
  undefined3 uStack_218;
  undefined4 uStack_215;
  undefined4 uStack_211;
  undefined4 uStack_20d;
  undefined1 uStack_209;
  undefined7 uStack_208;
  undefined1 uStack_201;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 local_1f4;
  undefined4 uStack_1f0;
  undefined8 uStack_1ec;
  timespec local_90;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"GuardianStats");
  plVar11 = param_2 + 0xf;
  plVar1 = param_2 + 0x10;
  FUN_0031b520(*plVar11,plVar1,0);
  FUN_002ca5f0(&local_90,"1");
  uStack_1ec = 0;
  uStack_1f0 = 0;
  uStack_208 = 0;
  uStack_201 = 0;
  uStack_20d = 0;
  uStack_209 = 0;
  uStack_1f8 = 0;
  local_1f4 = 0;
  uStack_200 = 0;
  uStack_228 = 0;
  uStack_225 = 0;
  local_230 = 0;
  uStack_22d = 0;
  uStack_218 = 0;
  uStack_215 = 0;
  uStack_211 = 0;
  local_220 = 0;
  uStack_21d = 0;
  uStack_238 = 0;
  uStack_235 = 0;
  local_240 = 0;
  uStack_23d = 0;
  iVar5 = __system_property_get("debug.oculus.enableMetrics",&local_240);
  if (iVar5 != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_90,(char *)&local_240);
  }
  if (((byte)local_90.tv_sec & 1) == 0) {
    local_244 = atoi((char *)((ulong)&local_90 | 1));
  }
  else {
    local_244 = atoi((char *)CONCAT44(uStack_7c,uStack_80));
    operator_delete((char *)CONCAT44(uStack_7c,uStack_80));
  }
  local_90.tv_sec._0_4_ = 0;
  local_90.tv_nsec._4_4_ = 0;
  uStack_80 = 0;
  local_90.tv_sec._4_4_ = 0;
  local_90.tv_nsec._0_4_ = 0;
  local_240 = 0;
  uStack_225 = 0;
  local_220 = 0;
  uStack_22d = 0;
  uStack_228 = 0;
  uStack_215 = 0;
  uStack_21d = 0;
  uStack_218 = 0;
  uStack_209 = 0;
  uStack_208 = 0;
  uStack_211 = 0;
  uStack_20d = 0;
  uStack_235 = 0;
  local_230 = 0;
  uStack_23d = 0;
  uStack_238 = 0;
  memset(param_2 + 0x86,0,0xac);
  auVar12 = NEON_fmov(0xbf800000,4);
  *(long *)((long)param_2 + 0x4e4) = auVar12._8_8_;
  *(long *)((long)param_2 + 0x4dc) = auVar12._0_8_;
  *(undefined4 *)((long)param_2 + 0x4ec) = 0xbf800000;
  memset(param_2 + 0x9e,0,0x9c);
  *(undefined1 *)((long)param_2 + 0x58c) = 1;
  *(ulong *)((long)param_2 + 0x5c4) = CONCAT71(uStack_208,uStack_209);
  *(ulong *)((long)param_2 + 0x5bc) = CONCAT44(uStack_20d,uStack_211);
  *(ulong *)((long)param_2 + 0x595) = CONCAT53(uStack_235,uStack_238);
  *(ulong *)((long)param_2 + 0x58d) = CONCAT53(uStack_23d,local_240);
  *(ulong *)((long)param_2 + 0x5a5) = CONCAT53(uStack_225,uStack_228);
  *(ulong *)((long)param_2 + 0x59d) = CONCAT53(uStack_22d,local_230);
  *(ulong *)((long)param_2 + 0x5b5) =
       CONCAT17((undefined1)uStack_211,CONCAT43(uStack_215,uStack_218));
  *(ulong *)((long)param_2 + 0x5ad) = CONCAT53(uStack_21d,local_220);
  auVar12._8_4_ = (undefined4)local_90.tv_nsec;
  auVar12._0_8_ = CONCAT44(local_90.tv_sec._4_4_,(undefined4)local_90.tv_sec);
  auVar12._12_4_ = local_90.tv_nsec._4_4_;
  *(long *)((long)param_2 + 0x5d4) = auVar12._8_8_;
  *(ulong *)((long)param_2 + 0x5cc) = CONCAT44(local_90.tv_sec._4_4_,(undefined4)local_90.tv_sec);
  *(undefined4 *)((long)param_2 + 0x5dc) = uStack_80;
  FUN_003bcd60(param_1,param_2);
  if ((*(byte *)(param_2 + 0xe) & 1) == 0) {
    __mutex = (pthread_mutex_t *)(param_2 + 3);
    plVar2 = param_2 + 0x19;
    uVar10 = 1000000000;
    do {
      iVar5 = clock_gettime(1,&local_90);
      if (iVar5 != 0) {
        puVar9 = (undefined4 *)__errno();
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianTelemetry.cpp",
                     "clock_gettime() failed: %d",*puVar9);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0 < (long)uVar10) {
        local_90.tv_sec = local_90.tv_sec + uVar10 / 1000000000;
        local_90.tv_nsec = uVar10 % 1000000000 + local_90.tv_nsec;
        if (999999999 < local_90.tv_nsec) {
          local_90.tv_sec = local_90.tv_sec + 1;
          local_90.tv_nsec = local_90.tv_nsec + -1000000000;
        }
      }
      pthread_mutex_lock(__mutex);
      pthread_cond_timedwait((pthread_cond_t *)(param_2 + 8),__mutex,&local_90);
      pthread_mutex_unlock(__mutex);
      lVar7 = std::__ndk1::chrono::steady_clock::now();
      iVar3 = *(int *)((long)param_2 + 0xc);
      iVar5 = iVar3 + 1;
      *(int *)((long)param_2 + 0xc) = iVar5;
      if ((-1 < iVar3) && (((int)param_2[1] <= iVar5 || ((*(byte *)(param_2 + 0xe) & 1) != 0)))) {
        if (local_244 != 0) {
          std::__ndk1::mutex::lock((mutex *)&DAT_00530cd8);
          memcpy(&local_240,(void *)(param_2[0xbd] + 8),0x1b0);
          std::__ndk1::mutex::unlock((mutex *)&DAT_00530cd8);
          uVar6 = FUN_00506140(1,param_2 + 0x19);
          memcpy(param_2 + 0x19 + (ulong)(~uVar6 & 1) * 0x36 + 1,&local_240,0x1b0);
          FUN_00506140(1,(long)param_2 + 0xcc);
          FUN_003bd154(&local_240,plVar2);
          (**(code **)(*param_2 + 0x20))(param_2,plVar11,&local_240,param_2 + 0x16);
          FUN_003bd154(&local_240,plVar2);
          (**(code **)(*param_2 + 0x28))(param_2,plVar11,&local_240,param_2 + 0x16);
          FUN_003bd154(&local_240,plVar2);
          memcpy(param_2 + 0x86,&local_240,0x1b0);
        }
        *(undefined4 *)((long)param_2 + 0xc) = 0;
      }
      lVar8 = std::__ndk1::chrono::steady_clock::now();
      uVar10 = (lVar7 + 1000000000) - lVar8;
    } while ((*(byte *)(param_2 + 0xe) & 1) == 0);
  }
  (**(code **)(*(long *)*plVar1 + 0xb0))((long *)*plVar1,*(undefined8 *)(param_1 + 0x98));
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  iVar5 = (**(code **)(*(long *)*plVar11 + 0x28))();
  if (iVar5 != 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "DetachCurrentThread() returned %i",iVar5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *plVar1 = 0;
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}


// ==== 003bfdb4  FUN_003bfdb4  size=328

void FUN_003bfdb4(long param_1,char *param_2,char *param_3)

{
  ovrUnifiedTelemetry *this;
  long lVar1;
  long lVar2;
  basic_string local_60 [16];
  void *local_50;
  shared_ptr asStack_48 [8];
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_003bc220(asStack_48,param_1,"oculus_guardian_oneshot_nonsensitive");
  FUN_002ca5f0(local_60,"guardian_state_triggered");
  this = (ovrUnifiedTelemetry *)(param_1 + 0xb0);
  ovrUnifiedTelemetry::SetExtra(this,asStack_48,local_60,"guardian_dialog_requested");
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  FUN_002ca5f0(local_60,"prev_requested_dialog_name");
  ovrUnifiedTelemetry::SetExtra(this,asStack_48,local_60,param_2);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  FUN_002ca5f0(local_60,"requested_dialog_name");
  ovrUnifiedTelemetry::SetExtra(this,asStack_48,local_60,param_3);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  ovrUnifiedTelemetry::Record(this,asStack_48,false);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e9604  FUN_003e9604  size=7208

void FUN_003e9604(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 uVar7;
  long *plVar8;
  code *pcVar9;
  long local_838;
  __shared_weak_count *local_830;
  long local_828;
  __shared_weak_count *local_820;
  long local_818;
  __shared_weak_count *local_810;
  long local_808;
  __shared_weak_count *local_800;
  long local_7f8;
  __shared_weak_count *local_7f0;
  long local_7e8;
  __shared_weak_count *local_7e0;
  long local_7d8;
  __shared_weak_count *local_7d0;
  long local_7c8;
  __shared_weak_count *local_7c0;
  long local_7b8;
  __shared_weak_count *local_7b0;
  long local_7a8;
  __shared_weak_count *local_7a0;
  long local_798;
  __shared_weak_count *local_790;
  long local_788;
  __shared_weak_count *local_780;
  long local_778;
  __shared_weak_count *local_770;
  long local_768;
  __shared_weak_count *local_760;
  long local_758;
  __shared_weak_count *local_750;
  long local_748;
  __shared_weak_count *local_740;
  long local_738;
  __shared_weak_count *local_730;
  long local_728;
  __shared_weak_count *local_720;
  long local_718;
  __shared_weak_count *local_710;
  long local_708;
  __shared_weak_count *local_700;
  long local_6f8;
  __shared_weak_count *local_6f0;
  long local_6e8;
  __shared_weak_count *local_6e0;
  long local_6d8;
  __shared_weak_count *local_6d0;
  long local_6c8;
  __shared_weak_count *local_6c0;
  long local_6b8;
  __shared_weak_count *local_6b0;
  long local_6a8;
  __shared_weak_count *local_6a0;
  long local_698;
  __shared_weak_count *local_690;
  long local_688;
  __shared_weak_count *local_680;
  long local_678;
  __shared_weak_count *local_670;
  long local_668;
  __shared_weak_count *local_660;
  long local_658;
  __shared_weak_count *local_650;
  byte local_648 [16];
  void *local_638;
  undefined **local_630 [4];
  undefined ***local_610;
  undefined **local_600 [4];
  undefined ***local_5e0;
  undefined **local_5d0 [4];
  undefined ***local_5b0;
  undefined **local_5a0 [4];
  undefined ***local_580;
  undefined **local_570 [4];
  undefined ***local_550;
  undefined **local_540 [4];
  undefined ***local_520;
  undefined **local_510 [4];
  undefined ***local_4f0;
  undefined **local_4e0 [4];
  undefined ***local_4c0;
  undefined **local_4b0 [4];
  undefined ***local_490;
  undefined **local_480 [4];
  undefined ***local_460;
  undefined **local_450 [4];
  undefined ***local_430;
  undefined **local_420 [4];
  undefined ***local_400;
  undefined **local_3f0 [4];
  undefined ***local_3d0;
  undefined **local_3c0 [4];
  undefined ***local_3a0;
  undefined **local_390 [4];
  undefined ***local_370;
  undefined **local_360 [4];
  undefined ***local_340;
  undefined **local_330 [4];
  undefined ***local_310;
  undefined **local_300 [4];
  undefined ***local_2e0;
  undefined **local_2d0 [4];
  undefined ***local_2b0;
  undefined **local_2a0 [4];
  undefined ***local_280;
  undefined **local_270 [4];
  undefined ***local_250;
  undefined **local_240 [4];
  undefined ***local_220;
  undefined **local_210 [4];
  undefined ***local_1f0;
  undefined **local_1e0 [4];
  undefined ***local_1c0;
  undefined **local_1b0 [4];
  undefined ***local_190;
  undefined **local_180 [4];
  undefined ***local_160;
  undefined **local_150 [4];
  undefined ***local_130;
  undefined **local_120 [4];
  undefined ***local_100;
  undefined **local_f0 [4];
  undefined ***local_d0;
  undefined **local_c0 [4];
  undefined ***local_a0;
  undefined **local_90 [4];
  undefined ***local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(local_648,"com.oculus.guardian");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.systemdriver");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.vrshell");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.shellenv");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.finalvr");
                    /* catch() { ... } // from try @ 003e95e0 with catch @ 003e9718 */
  FUN_003eb418(param_1,local_648,1);
                    /* catch() { ... } // from try @ 003e95a4 with catch @ 003e971c */
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.systemux");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.firsttimenux");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.guidebook");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.Oculus.Hands24");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.Oculus.Hands24.MR");
  FUN_003eb418(param_1,local_648,1);
                    /* try { // try from 003e980c to 004e985f has its CatchHandler @ 003e980c
                       catch() { ... } // from try @ 003e980c with catch @ 003e980c
                       catch() { ... } // from try @ 003e9864 with catch @ 003e980c
                       catch() { ... } // from try @ 003e99b4 with catch @ 003e980c
                       catch() { ... } // from try @ 003e9a4c with catch @ 003e980c */
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.Oculus.Hands24.research");
  FUN_003eb418(param_1,local_648,1);
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
  }
  FUN_002ca5f0(local_648,"com.oculus.marc");
                    /* try { // try from 003e9860 to 004e9863 has its CatchHandler @ 003e9a8c */
                    /* try { // try from 003e9864 to 004e99ab has its CatchHandler @ 003e980c */
  FUN_003eb418(param_1,local_648,1);
  plVar6 = OVR::Guardian::kWorkroomPackageNames;
  if ((local_648[0] & 1) != 0) {
    operator_delete(local_638);
    plVar6 = OVR::Guardian::kWorkroomPackageNames;
  }
  while (plVar6 != (long *)0x543748) {
    FUN_003eb418(param_1,plVar6 + 4,1);
    plVar8 = (long *)plVar6[1];
    if ((long *)plVar6[1] == (long *)0x0) {
      plVar8 = plVar6 + 2;
      bVar3 = *(long **)*plVar8 != plVar6;
      plVar6 = (long *)*plVar8;
      if (bVar3) {
        do {
          lVar4 = *plVar8;
          plVar8 = (long *)(lVar4 + 0x10);
          plVar6 = (long *)*plVar8;
        } while (*plVar6 != lVar4);
      }
    }
    else {
      do {
        plVar6 = plVar8;
        plVar8 = (long *)*plVar6;
      } while ((long *)*plVar6 != (long *)0x0);
    }
  }
  local_90[0] = &PTR_FUN_005166f0;
  local_70 = local_90;
  FUN_003e53c8(param_1[0x28] + 0x20,local_90);
  if (local_90 == local_70) {
    pcVar9 = (code *)(*local_70)[4];
LAB_003e9944:
    (*pcVar9)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_70)[5];
    goto LAB_003e9944;
  }
  local_658 = param_1[0x28];
  local_650 = (__shared_weak_count *)param_1[0x29];
  if (local_650 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_650 + 8);
  }
  FUN_003eb4c0(param_1,&local_658);
  p_Var2 = local_650;
  if ((local_650 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_650 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e99ac to 004e99b3 has its CatchHandler @ 003e9a88 */
                    /* try { // try from 003e99b4 to 004e9a43 has its CatchHandler @ 003e980c */
  local_c0[0] = &PTR_FUN_00516780;
  local_a0 = local_c0;
  FUN_003e53c8(param_1[0x2a] + 0x20,local_c0);
  if (local_c0 == local_a0) {
    pcVar9 = (code *)(*local_a0)[4];
LAB_003e99e8:
    (*pcVar9)();
  }
  else if (local_a0 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_a0)[5];
    goto LAB_003e99e8;
  }
  local_668 = param_1[0x2a];
  local_660 = (__shared_weak_count *)param_1[0x2b];
  if (local_660 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_660 + 8);
  }
  FUN_003eb4c0(param_1,&local_668);
  p_Var2 = local_660;
  if ((local_660 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_660 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e9a44 to 004e9a4b has its CatchHandler @ 003e9a84 */
                    /* try { // try from 003e9a4c to 004e9ac7 has its CatchHandler @ 003e980c */
  local_f0[0] = &PTR_FUN_00516810;
  local_d0 = local_f0;
  FUN_003e53c8(param_1[0x2c] + 0x20,local_f0);
  if (local_f0 == local_d0) {
                    /* catch() { ... } // from try @ 003e9a44 with catch @ 003e9a84 */
                    /* catch() { ... } // from try @ 003e99ac with catch @ 003e9a88 */
    pcVar9 = (code *)(*local_d0)[4];
LAB_003e9a8c:
                    /* catch() { ... } // from try @ 003e9860 with catch @ 003e9a8c */
    (*pcVar9)();
  }
  else if (local_d0 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_d0)[5];
    goto LAB_003e9a8c;
  }
  local_678 = param_1[0x2c];
  local_670 = (__shared_weak_count *)param_1[0x2d];
  if (local_670 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_670 + 8);
  }
  FUN_003eb4c0(param_1,&local_678);
  p_Var2 = local_670;
  if ((local_670 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_670 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_120[0] = &PTR_FUN_005168a0;
  local_100 = local_120;
  FUN_003e53c8(param_1[0x2e] + 0x20,local_120);
  if (local_120 == local_100) {
    pcVar9 = (code *)(*local_100)[4];
LAB_003e9b30:
    (*pcVar9)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_100)[5];
    goto LAB_003e9b30;
  }
  local_688 = param_1[0x2e];
  local_680 = (__shared_weak_count *)param_1[0x2f];
  if (local_680 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_680 + 8);
  }
  FUN_003eb4c0(param_1,&local_688);
  p_Var2 = local_680;
  if ((local_680 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_680 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_150[0] = &PTR_FUN_00516930;
  local_130 = local_150;
  FUN_003e53c8(param_1[0x30] + 0x20,local_150);
  if (local_150 == local_130) {
    pcVar9 = (code *)(*local_130)[4];
LAB_003e9bd4:
    (*pcVar9)();
  }
  else if (local_130 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_130)[5];
    goto LAB_003e9bd4;
  }
  local_698 = param_1[0x30];
  local_690 = (__shared_weak_count *)param_1[0x31];
  if (local_690 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_690 + 8);
  }
  FUN_003eb4c0(param_1,&local_698);
  p_Var2 = local_690;
  if ((local_690 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_690 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_180[0] = &PTR_FUN_005169c0;
  local_160 = local_180;
  FUN_003e53c8(param_1[0x32] + 0x20,local_180);
  if (local_180 == local_160) {
    pcVar9 = (code *)(*local_160)[4];
LAB_003e9c78:
    (*pcVar9)();
  }
  else if (local_160 != (undefined ***)0x0) {
                    /* try { // try from 003e9c68 to 004e9cdf has its CatchHandler @ 003e9c68
                       catch(type#1 @ 00000000) { ... } // from try @ 003e9c68 with catch @ 003e9c68
                       catch(type#1 @ 00000000) { ... } // from try @ 003e9ce8 with catch @ 003e9c68
                       catch(type#1 @ 00000000) { ... } // from try @ 003e9fec with catch @ 003e9c68
                       catch(type#1 @ 00000000) { ... } // from try @ 003ea06c with catch @ 003e9c68
                        */
    pcVar9 = (code *)(*local_160)[5];
    goto LAB_003e9c78;
  }
  local_6a8 = param_1[0x32];
  local_6a0 = (__shared_weak_count *)param_1[0x33];
  if (local_6a0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_6a0 + 8);
  }
  FUN_003eb4c0(param_1,&local_6a8);
  p_Var2 = local_6a0;
  if ((local_6a0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_6a0 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e9ce0 to 004e9ce7 has its CatchHandler @ 003ea044 */
                    /* try { // try from 003e9ce8 to 004e9d53 has its CatchHandler @ 003e9c68 */
  local_1b0[0] = &PTR_FUN_00516a40;
  local_190 = local_1b0;
  FUN_003e53c8(param_1[0x34] + 0x20,local_1b0);
  if (local_1b0 == local_190) {
    pcVar9 = (code *)(*local_190)[4];
LAB_003e9d1c:
    (*pcVar9)();
  }
  else if (local_190 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_190)[5];
    goto LAB_003e9d1c;
  }
  local_6b8 = param_1[0x34];
  local_6b0 = (__shared_weak_count *)param_1[0x35];
  if (local_6b0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_6b0 + 8);
  }
  FUN_003eb4c0(param_1,&local_6b8);
  p_Var2 = local_6b0;
                    /* try { // try from 003e9d54 to 004e9d5f has its CatchHandler @ 003ea058 */
  if ((local_6b0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_6b0 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e9d7c to 004e9d7f has its CatchHandler @ 003ea050 */
  local_1e0[0] = &PTR_FUN_00516ac0;
  local_1c0 = local_1e0;
  FUN_003e53c8(param_1[0x36] + 0x20,local_1e0);
                    /* try { // try from 003e9d9c to 004e9dc3 has its CatchHandler @ 003ea05c */
  if (local_1e0 == local_1c0) {
    pcVar9 = (code *)(*local_1c0)[4];
LAB_003e9dc0:
    (*pcVar9)();
  }
  else if (local_1c0 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_1c0)[5];
    goto LAB_003e9dc0;
  }
  local_6c8 = param_1[0x36];
  local_6c0 = (__shared_weak_count *)param_1[0x37];
  if (local_6c0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_6c0 + 8);
  }
                    /* try { // try from 003e9de0 to 004e9deb has its CatchHandler @ 003ea054 */
  FUN_003eb4c0(param_1,&local_6c8);
  p_Var2 = local_6c0;
  if ((local_6c0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_6c0 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_210[0] = &PTR_FUN_00516b40;
  local_1f0 = local_210;
                    /* try { // try from 003e9e3c to 004e9e3f has its CatchHandler @ 003ea04c */
  FUN_003e53c8(param_1[0x38] + 0x20,local_210);
  if (local_210 == local_1f0) {
    pcVar9 = (code *)(*local_1f0)[4];
LAB_003e9e64:
    (*pcVar9)();
  }
  else if (local_1f0 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_1f0)[5];
    goto LAB_003e9e64;
  }
  local_6d8 = param_1[0x38];
  local_6d0 = (__shared_weak_count *)param_1[0x39];
  if (local_6d0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_6d0 + 8);
  }
  FUN_003eb4c0(param_1,&local_6d8);
  p_Var2 = local_6d0;
  if ((local_6d0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_6d0 + 8), lVar4 == 0)) {
                    /* try { // try from 003e9eb4 to 004e9ec3 has its CatchHandler @ 003ea040 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_240[0] = &PTR_FUN_00516bd0;
  local_220 = local_240;
  FUN_003e53c8(param_1[0x3a] + 0x20,local_240);
  if (local_240 == local_220) {
    pcVar9 = (code *)(*local_220)[4];
LAB_003e9f08:
    (*pcVar9)();
  }
  else {
                    /* try { // try from 003e9ef0 to 004e9efb has its CatchHandler @ 003ea03c */
    if (local_220 != (undefined ***)0x0) {
      pcVar9 = (code *)(*local_220)[5];
      goto LAB_003e9f08;
    }
  }
  local_6e8 = param_1[0x3a];
  local_6e0 = (__shared_weak_count *)param_1[0x3b];
  if (local_6e0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_6e0 + 8);
  }
  FUN_003eb4c0(param_1,&local_6e8);
  p_Var2 = local_6e0;
                    /* try { // try from 003e9f40 to 004e9f5f has its CatchHandler @ 003ea048 */
  if ((local_6e0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_6e0 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_270[0] = &PTR_FUN_00516c60;
  local_250 = local_270;
  FUN_003e53c8(param_1[0x3c] + 0x20,local_270);
  if (local_270 == local_250) {
    pcVar9 = (code *)(*local_250)[4];
LAB_003e9fac:
    (*pcVar9)();
  }
  else if (local_250 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_250)[5];
    goto LAB_003e9fac;
  }
  local_6f8 = param_1[0x3c];
  local_6f0 = (__shared_weak_count *)param_1[0x3d];
  if (local_6f0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_6f0 + 8);
  }
  FUN_003eb4c0(param_1,&local_6f8);
  p_Var2 = local_6f0;
                    /* try { // try from 003e9fe8 to 004e9feb has its CatchHandler @ 003ea038 */
                    /* try { // try from 003e9fec to 004ea067 has its CatchHandler @ 003e9c68 */
  if ((local_6f0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_6f0 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2a0[0] = &PTR_FUN_00516cf0;
  local_280 = local_2a0;
  FUN_003e53c8(param_1[0x3e] + 0x20,local_2a0);
  if (local_2a0 == local_280) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9f40 with catch @ 003ea048
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9e3c with catch @ 003ea04c
                        */
    pcVar9 = (code *)(*local_280)[4];
LAB_003ea050:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9d7c with catch @ 003ea050
                        */
    (*pcVar9)();
  }
  else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9fe8 with catch @ 003ea038
                        */
    if (local_280 != (undefined ***)0x0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9ef0 with catch @ 003ea03c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9eb4 with catch @ 003ea040
                        */
      pcVar9 = (code *)(*local_280)[5];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9ce0 with catch @ 003ea044
                        */
      goto LAB_003ea050;
    }
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9de0 with catch @ 003ea054
                        */
  local_708 = param_1[0x3e];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9d54 with catch @ 003ea058
                        */
  local_700 = (__shared_weak_count *)param_1[0x3f];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e9d9c with catch @ 003ea05c
                        */
  if (local_700 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003ea068 to 004ea06b has its CatchHandler @ 003ea074 */
                    /* try { // try from 003ea06c to 004ea077 has its CatchHandler @ 003e9c68 */
    FUN_00506170(1,local_700 + 8);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ea068 with catch @ 003ea074
                        */
  FUN_003eb4c0(param_1,&local_708);
  p_Var2 = local_700;
  if ((local_700 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_700 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2d0[0] = &PTR_FUN_00516d70;
  local_2b0 = local_2d0;
  FUN_003e53c8(param_1[0x40] + 0x20,local_2d0);
  if (local_2d0 == local_2b0) {
    pcVar9 = (code *)(*local_2b0)[4];
LAB_003ea0f4:
    (*pcVar9)();
  }
  else if (local_2b0 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_2b0)[5];
    goto LAB_003ea0f4;
  }
  local_718 = param_1[0x40];
  local_710 = (__shared_weak_count *)param_1[0x41];
  if (local_710 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_710 + 8);
  }
                    /* try { // try from 003ea11c to 004ea167 has its CatchHandler @ 003ea11c
                       catch() { ... } // from try @ 003ea11c with catch @ 003ea11c
                       catch() { ... } // from try @ 003ea188 with catch @ 003ea11c */
  FUN_003eb4c0(param_1,&local_718);
  p_Var2 = local_710;
  if ((local_710 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_710 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_300[0] = &PTR_FUN_00516df0;
                    /* try { // try from 003ea168 to 004ea187 has its CatchHandler @ 003ea258 */
  local_2e0 = local_300;
  FUN_003e53c8(param_1[0x42] + 0x20,local_300);
  if (local_300 == local_2e0) {
    pcVar9 = (code *)(*local_2e0)[4];
LAB_003ea198:
    (*pcVar9)();
  }
  else if (local_2e0 != (undefined ***)0x0) {
                    /* try { // try from 003ea188 to 004ea293 has its CatchHandler @ 003ea11c */
    pcVar9 = (code *)(*local_2e0)[5];
    goto LAB_003ea198;
  }
  local_728 = param_1[0x42];
  local_720 = (__shared_weak_count *)param_1[0x43];
  if (local_720 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_720 + 8);
  }
  FUN_003eb4c0(param_1,&local_728);
  p_Var2 = local_720;
  if ((local_720 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_720 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_330[0] = &PTR_FUN_00516e80;
  local_310 = local_330;
  FUN_003e53c8(param_1[0x44] + 0x20,local_330);
  if (local_330 == local_310) {
    pcVar9 = (code *)(*local_310)[4];
LAB_003ea23c:
    (*pcVar9)();
  }
  else if (local_310 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_310)[5];
    goto LAB_003ea23c;
  }
  local_738 = param_1[0x44];
  local_730 = (__shared_weak_count *)param_1[0x45];
  if (local_730 != (__shared_weak_count *)0x0) {
                    /* catch() { ... } // from try @ 003ea168 with catch @ 003ea258 */
    FUN_00506170(1,local_730 + 8);
  }
  FUN_003eb4c0(param_1,&local_738);
  p_Var2 = local_730;
  if ((local_730 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_730 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003ea294 to 004ea2eb has its CatchHandler @ 003ea294
                       catch() { ... } // from try @ 003ea294 with catch @ 003ea294
                       catch() { ... } // from try @ 003ea2f0 with catch @ 003ea294
                       catch() { ... } // from try @ 003ea574 with catch @ 003ea294
                       catch() { ... } // from try @ 003ea5dc with catch @ 003ea294 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_360[0] = &PTR_FUN_00516f10;
  local_340 = local_360;
  FUN_003e53c8(param_1[0x62] + 0x20,local_360);
  if (local_360 == local_340) {
    pcVar9 = (code *)(*local_340)[4];
LAB_003ea2e0:
    (*pcVar9)();
  }
  else if (local_340 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_340)[5];
    goto LAB_003ea2e0;
  }
  local_748 = param_1[0x62];
  local_740 = (__shared_weak_count *)param_1[99];
                    /* try { // try from 003ea2ec to 004ea2ef has its CatchHandler @ 003ea6b0 */
                    /* try { // try from 003ea2f0 to 004ea56f has its CatchHandler @ 003ea294 */
  if (local_740 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_740 + 8);
  }
  FUN_003eb4c0(param_1,&local_748);
  p_Var2 = local_740;
  if ((local_740 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_740 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_390[0] = &PTR_FUN_00516fa0;
  local_370 = local_390;
  FUN_003e53c8(param_1[0x60] + 0x20,local_390);
  if (local_390 == local_370) {
    pcVar9 = (code *)(*local_370)[4];
LAB_003ea384:
    (*pcVar9)();
  }
  else if (local_370 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_370)[5];
    goto LAB_003ea384;
  }
  local_758 = param_1[0x60];
  local_750 = (__shared_weak_count *)param_1[0x61];
  if (local_750 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_750 + 8);
  }
  FUN_003eb4c0(param_1,&local_758);
  p_Var2 = local_750;
  if ((local_750 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_750 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_3c0[0] = &PTR_FUN_00517030;
  local_3a0 = local_3c0;
  FUN_003e53c8(param_1[100] + 0x20,local_3c0);
  if (local_3c0 == local_3a0) {
    pcVar9 = (code *)(*local_3a0)[4];
LAB_003ea428:
    (*pcVar9)();
  }
  else if (local_3a0 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_3a0)[5];
    goto LAB_003ea428;
  }
  local_768 = param_1[100];
  local_760 = (__shared_weak_count *)param_1[0x65];
  if (local_760 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_760 + 8);
  }
  FUN_003eb4c0(param_1,&local_768);
  p_Var2 = local_760;
  if ((local_760 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_760 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_3f0[0] = &PTR_FUN_005170b0;
  local_3d0 = local_3f0;
  FUN_003e53c8(param_1[0x5a] + 0x20,local_3f0);
  if (local_3f0 == local_3d0) {
    pcVar9 = (code *)(*local_3d0)[4];
LAB_003ea4cc:
    (*pcVar9)();
  }
  else if (local_3d0 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_3d0)[5];
    goto LAB_003ea4cc;
  }
  local_778 = param_1[0x5a];
  local_770 = (__shared_weak_count *)param_1[0x5b];
  if (local_770 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_770 + 8);
  }
  FUN_003eb4c0(param_1,&local_778);
  p_Var2 = local_770;
  if ((local_770 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_770 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_420[0] = &PTR_FUN_00517140;
  local_400 = local_420;
  FUN_003e53c8(param_1[0x46] + 0x20,local_420);
  if (local_420 == local_400) {
    pcVar9 = (code *)(*local_400)[4];
LAB_003ea570:
                    /* try { // try from 003ea570 to 004ea573 has its CatchHandler @ 003ea6ac */
    (*pcVar9)();
  }
  else if (local_400 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_400)[5];
    goto LAB_003ea570;
  }
                    /* try { // try from 003ea574 to 004ea5d7 has its CatchHandler @ 003ea294 */
  local_788 = param_1[0x46];
  local_780 = (__shared_weak_count *)param_1[0x47];
  if (local_780 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_780 + 8);
  }
  FUN_003eb4c0(param_1,&local_788);
  p_Var2 = local_780;
  if ((local_780 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_780 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003ea5d8 to 004ea5db has its CatchHandler @ 003ea6a8 */
                    /* try { // try from 003ea5dc to 004ea6eb has its CatchHandler @ 003ea294 */
  local_450[0] = &PTR_FUN_005171d0;
  local_430 = local_450;
  FUN_003e53c8(param_1[0x48] + 0x20,local_450);
  if (local_450 == local_430) {
    pcVar9 = (code *)(*local_430)[4];
LAB_003ea614:
    (*pcVar9)();
  }
  else if (local_430 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_430)[5];
    goto LAB_003ea614;
  }
  local_798 = param_1[0x48];
  local_790 = (__shared_weak_count *)param_1[0x49];
  if (local_790 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_790 + 8);
  }
  FUN_003eb4c0(param_1,&local_798);
  p_Var2 = local_790;
  if ((local_790 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_790 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_480[0] = &PTR_FUN_00517260;
  local_460 = local_480;
  FUN_003e53c8(param_1[0x54] + 0x20,local_480);
  if (local_480 == local_460) {
                    /* catch() { ... } // from try @ 003ea2ec with catch @ 003ea6b0 */
    pcVar9 = (code *)(*local_460)[4];
LAB_003ea6b8:
    (*pcVar9)();
  }
  else if (local_460 != (undefined ***)0x0) {
                    /* catch() { ... } // from try @ 003ea5d8 with catch @ 003ea6a8 */
    pcVar9 = (code *)(*local_460)[5];
                    /* catch() { ... } // from try @ 003ea570 with catch @ 003ea6ac */
    goto LAB_003ea6b8;
  }
  local_7a8 = param_1[0x54];
  local_7a0 = (__shared_weak_count *)param_1[0x55];
  if (local_7a0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_7a0 + 8);
  }
  FUN_003eb4c0(param_1,&local_7a8);
  p_Var2 = local_7a0;
                    /* try { // try from 003ea6ec to 004ea733 has its CatchHandler @ 003ea6ec
                       catch() { ... } // from try @ 003ea6ec with catch @ 003ea6ec
                       catch() { ... } // from try @ 003eac20 with catch @ 003ea6ec
                       catch() { ... } // from try @ 003eac9c with catch @ 003ea6ec */
  if ((local_7a0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_7a0 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_4b0[0] = &PTR_FUN_005172f0;
  local_490 = local_4b0;
                    /* try { // try from 003ea734 to 004ea743 has its CatchHandler @ 003eae1c */
  FUN_003e53c8(param_1[0x50] + 0x20,local_4b0);
  if (local_4b0 == local_490) {
    pcVar9 = (code *)(*local_490)[4];
LAB_003ea75c:
    (*pcVar9)();
  }
  else if (local_490 != (undefined ***)0x0) {
                    /* try { // try from 003ea748 to 004ea753 has its CatchHandler @ 003eae04 */
    pcVar9 = (code *)(*local_490)[5];
    goto LAB_003ea75c;
  }
  local_7b8 = param_1[0x50];
  local_7b0 = (__shared_weak_count *)param_1[0x51];
  if (local_7b0 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003ea770 to 004ea777 has its CatchHandler @ 003eadec */
    FUN_00506170(1,local_7b0 + 8);
  }
  FUN_003eb4c0(param_1,&local_7b8);
  p_Var2 = local_7b0;
                    /* try { // try from 003ea790 to 004ea7a3 has its CatchHandler @ 003eadd4 */
  if ((local_7b0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_7b0 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003ea7c0 to 004ea7c7 has its CatchHandler @ 003eadbc */
  local_4e0[0] = &PTR_FUN_00517380;
  local_4c0 = local_4e0;
  FUN_003e53c8(param_1[0x5c] + 0x20,local_4e0);
  if (local_4e0 == local_4c0) {
    pcVar9 = (code *)(*local_4c0)[4];
LAB_003ea800:
    (*pcVar9)();
  }
  else {
                    /* try { // try from 003ea7e8 to 004ea7f3 has its CatchHandler @ 003eada4 */
    if (local_4c0 != (undefined ***)0x0) {
      pcVar9 = (code *)(*local_4c0)[5];
      goto LAB_003ea800;
    }
  }
  local_7c8 = param_1[0x5c];
  local_7c0 = (__shared_weak_count *)param_1[0x5d];
                    /* try { // try from 003ea810 to 004ea817 has its CatchHandler @ 003ead8c */
  if (local_7c0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_7c0 + 8);
  }
  FUN_003eb4c0(param_1,&local_7c8);
  p_Var2 = local_7c0;
                    /* try { // try from 003ea830 to 004ea83b has its CatchHandler @ 003ead74 */
  if ((local_7c0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_7c0 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_510[0] = &PTR_FUN_00517410;
  local_4f0 = local_510;
  FUN_003e53c8(param_1[0x5e] + 0x20,local_510);
  if (local_510 == local_4f0) {
    pcVar9 = (code *)(*local_4f0)[4];
LAB_003ea8a4:
    (*pcVar9)();
  }
  else if (local_4f0 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_4f0)[5];
    goto LAB_003ea8a4;
  }
  local_7d8 = param_1[0x5e];
                    /* try { // try from 003ea8ac to 004ea8bb has its CatchHandler @ 003ead70 */
  local_7d0 = (__shared_weak_count *)param_1[0x5f];
  if (local_7d0 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003ea8c0 to 004ea8cb has its CatchHandler @ 003ead6c */
    FUN_00506170(1,local_7d0 + 8);
  }
  FUN_003eb4c0(param_1,&local_7d8);
  p_Var2 = local_7d0;
  if ((local_7d0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_7d0 + 8), lVar4 == 0)) {
                    /* try { // try from 003ea8e8 to 004ea8ef has its CatchHandler @ 003ead68 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003ea908 to 004ea91b has its CatchHandler @ 003ead64 */
  local_540[0] = &PTR_FUN_00517490;
  local_520 = local_540;
  FUN_003e53c8(param_1[0x56] + 0x20,local_540);
  if (local_540 == local_520) {
    pcVar9 = (code *)(*local_520)[4];
LAB_003ea948:
    (*pcVar9)();
  }
  else if (local_520 != (undefined ***)0x0) {
                    /* try { // try from 003ea938 to 004ea93f has its CatchHandler @ 003ead60 */
    pcVar9 = (code *)(*local_520)[5];
    goto LAB_003ea948;
  }
  local_7e8 = param_1[0x56];
  local_7e0 = (__shared_weak_count *)param_1[0x57];
  if (local_7e0 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003ea95c to 004ea967 has its CatchHandler @ 003ead5c */
    FUN_00506170(1,local_7e0 + 8);
  }
  FUN_003eb4c0(param_1,&local_7e8);
  p_Var2 = local_7e0;
                    /* try { // try from 003ea984 to 004ea98b has its CatchHandler @ 003ead58 */
  if ((local_7e0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_7e0 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003ea9a4 to 004ea9af has its CatchHandler @ 003ead54 */
  local_570[0] = &PTR_FUN_00517520;
  local_550 = local_570;
  FUN_003e53c8(param_1[0x58] + 0x20,local_570);
  if (local_570 == local_550) {
    pcVar9 = (code *)(*local_550)[4];
LAB_003ea9ec:
    (*pcVar9)();
  }
  else if (local_550 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_550)[5];
    goto LAB_003ea9ec;
  }
  local_7f8 = param_1[0x58];
  local_7f0 = (__shared_weak_count *)param_1[0x59];
  if (local_7f0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_7f0 + 8);
  }
  FUN_003eb4c0(param_1,&local_7f8);
  p_Var2 = local_7f0;
                    /* try { // try from 003eaa20 to 004eaa2f has its CatchHandler @ 003ead50 */
  if ((local_7f0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_7f0 + 8), lVar4 == 0)) {
                    /* try { // try from 003eaa34 to 004eaa3f has its CatchHandler @ 003ead4c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003eaa5c to 004eaa63 has its CatchHandler @ 003ead48 */
  local_5a0[0] = &PTR_FUN_005175a0;
  local_580 = local_5a0;
  FUN_003e53c8(param_1[0x4a] + 0x20,local_5a0);
  if (local_5a0 == local_580) {
    pcVar9 = (code *)(*local_580)[4];
LAB_003eaa90:
    (*pcVar9)();
  }
  else if (local_580 != (undefined ***)0x0) {
                    /* try { // try from 003eaa7c to 004eaa8f has its CatchHandler @ 003ead44 */
    pcVar9 = (code *)(*local_580)[5];
    goto LAB_003eaa90;
  }
  local_808 = param_1[0x4a];
  local_800 = (__shared_weak_count *)param_1[0x4b];
  if (local_800 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003eaaac to 004eaab3 has its CatchHandler @ 003ead40 */
    FUN_00506170(1,local_800 + 8);
  }
  FUN_003eb4c0(param_1,&local_808);
  p_Var2 = local_800;
                    /* try { // try from 003eaad0 to 004eaadb has its CatchHandler @ 003ead3c */
  if ((local_800 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_800 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003eaaf8 to 004eaaff has its CatchHandler @ 003ead38 */
  local_5d0[0] = &PTR_FUN_00517630;
  local_5b0 = local_5d0;
  FUN_003e53c8(param_1[0x4c] + 0x20,local_5d0);
                    /* try { // try from 003eab18 to 004eab23 has its CatchHandler @ 003ead34 */
  if (local_5d0 == local_5b0) {
    pcVar9 = (code *)(*local_5b0)[4];
LAB_003eab34:
    (*pcVar9)();
  }
  else if (local_5b0 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_5b0)[5];
    goto LAB_003eab34;
  }
  local_818 = param_1[0x4c];
  local_810 = (__shared_weak_count *)param_1[0x4d];
  if (local_810 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_810 + 8);
  }
  FUN_003eb4c0(param_1,&local_818);
  p_Var2 = local_810;
  if ((local_810 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_810 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003eab94 to 004eaba3 has its CatchHandler @ 003ead30 */
  local_600[0] = &PTR_FUN_005176c0;
  local_5e0 = local_600;
                    /* try { // try from 003eabb0 to 004eabb7 has its CatchHandler @ 003ead28 */
  FUN_003e53c8(param_1[0x4e] + 0x50,local_600);
  if (local_600 == local_5e0) {
    pcVar9 = (code *)(*local_5e0)[4];
LAB_003eabd8:
    (*pcVar9)();
  }
  else if (local_5e0 != (undefined ***)0x0) {
                    /* try { // try from 003eabc4 to 004eabd7 has its CatchHandler @ 003eae24 */
    pcVar9 = (code *)(*local_5e0)[5];
    goto LAB_003eabd8;
  }
  local_828 = param_1[0x4e];
  local_820 = (__shared_weak_count *)param_1[0x4f];
  if (local_820 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003eabf4 to 004eabfb has its CatchHandler @ 003ead10 */
    FUN_00506170(1,local_820 + 8);
  }
  FUN_003eb4c0(param_1,&local_828);
  p_Var2 = local_820;
                    /* try { // try from 003eac14 to 004eac1f has its CatchHandler @ 003eacf8 */
  if ((local_820 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_820 + 8), lVar4 == 0)) {
                    /* try { // try from 003eac20 to 004eac7f has its CatchHandler @ 003ea6ec */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_630[0] = &PTR_FUN_00517750;
  local_610 = local_630;
  FUN_003e53c8(param_1[0x52] + 0x50,local_630);
  if (local_630 == local_610) {
    pcVar9 = (code *)(*local_610)[4];
LAB_003eac7c:
    (*pcVar9)();
  }
  else if (local_610 != (undefined ***)0x0) {
    pcVar9 = (code *)(*local_610)[5];
    goto LAB_003eac7c;
  }
                    /* try { // try from 003eac80 to 004eac8f has its CatchHandler @ 003eacf4 */
  local_838 = param_1[0x52];
  local_830 = (__shared_weak_count *)param_1[0x53];
  if (local_830 != (__shared_weak_count *)0x0) {
                    /* try { // try from 003eac90 to 004eac9b has its CatchHandler @ 003eace0 */
    FUN_00506170(1,local_830 + 8);
  }
                    /* try { // try from 003eac9c to 004eae77 has its CatchHandler @ 003ea6ec */
  FUN_003eb4c0(param_1,&local_838);
  p_Var2 = local_830;
  if ((local_830 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_830 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* catch() { ... } // from try @ 003eac90 with catch @ 003eace0 */
                    /* catch() { ... } // from try @ 003eac80 with catch @ 003eacf4 */
  uVar5 = FUN_003eb798(param_1,param_2,param_3,param_4,"guardianserver",0);
                    /* catch() { ... } // from try @ 003eac14 with catch @ 003eacf8 */
  if ((uVar5 & 1) != 0) {
    lVar4 = param_1[4];
    plVar6 = (long *)FUN_003e8358();
                    /* catch() { ... } // from try @ 003eabf4 with catch @ 003ead10 */
    uVar7 = (**(code **)(*plVar6 + 0x18))();
                    /* catch() { ... } // from try @ 003eabb0 with catch @ 003ead28 */
    uVar5 = FUN_003eb9d0(param_1 + 0x66,(int)lVar4,uVar7,1);
    if ((uVar5 & 1) != 0) {
                    /* catch() { ... } // from try @ 003eab94 with catch @ 003ead30 */
      lVar4 = param_1[4];
                    /* catch() { ... } // from try @ 003eab18 with catch @ 003ead34 */
                    /* catch() { ... } // from try @ 003eaaf8 with catch @ 003ead38 */
      plVar6 = (long *)FUN_00361954();
                    /* catch() { ... } // from try @ 003eaad0 with catch @ 003ead3c */
                    /* catch() { ... } // from try @ 003eaaac with catch @ 003ead40 */
                    /* catch() { ... } // from try @ 003eaa7c with catch @ 003ead44 */
      uVar7 = (**(code **)(*plVar6 + 0x18))();
                    /* catch() { ... } // from try @ 003eaa5c with catch @ 003ead48 */
                    /* catch() { ... } // from try @ 003eaa34 with catch @ 003ead4c */
                    /* catch() { ... } // from try @ 003eaa20 with catch @ 003ead50 */
                    /* catch() { ... } // from try @ 003ea9a4 with catch @ 003ead54 */
                    /* catch() { ... } // from try @ 003ea984 with catch @ 003ead58 */
      uVar5 = FUN_003ebb70(param_1 + 0x6e,(int)lVar4,uVar7,1);
                    /* catch() { ... } // from try @ 003ea95c with catch @ 003ead5c */
      if ((uVar5 & 1) != 0) {
                    /* catch() { ... } // from try @ 003ea938 with catch @ 003ead60 */
                    /* catch() { ... } // from try @ 003ea908 with catch @ 003ead64 */
        lVar4 = param_1[4];
                    /* catch() { ... } // from try @ 003ea8e8 with catch @ 003ead68 */
                    /* catch() { ... } // from try @ 003ea8c0 with catch @ 003ead6c */
        plVar6 = (long *)FUN_003e84d4();
                    /* catch() { ... } // from try @ 003ea8ac with catch @ 003ead70 */
                    /* catch() { ... } // from try @ 003ea830 with catch @ 003ead74 */
        uVar7 = (**(code **)(*plVar6 + 0x18))();
                    /* catch() { ... } // from try @ 003ea810 with catch @ 003ead8c */
        uVar5 = FUN_003ebd10(param_1 + 0x74,(int)lVar4,uVar7,1);
        if ((uVar5 & 1) != 0) {
          lVar4 = param_1[4];
          plVar6 = (long *)FUN_003e84d4();
                    /* catch() { ... } // from try @ 003ea7e8 with catch @ 003eada4 */
          uVar7 = (**(code **)(*plVar6 + 0x18))();
                    /* catch() { ... } // from try @ 003ea7c0 with catch @ 003eadbc */
          uVar5 = FUN_003ebd10(param_1 + 0x99,(int)lVar4,uVar7,1);
          if ((uVar5 & 1) != 0) {
            lVar4 = param_1[4];
            plVar6 = (long *)FUN_003e85e8();
                    /* catch() { ... } // from try @ 003ea790 with catch @ 003eadd4 */
            uVar7 = (**(code **)(*plVar6 + 0x18))();
                    /* catch() { ... } // from try @ 003ea770 with catch @ 003eadec */
            uVar5 = FUN_003ebeb0(param_1 + 0xbe,(int)lVar4,uVar7,1);
            if ((uVar5 & 1) != 0) {
              lVar4 = param_1[4];
              plVar6 = (long *)FUN_00361954();
                    /* catch() { ... } // from try @ 003ea748 with catch @ 003eae04 */
              uVar7 = (**(code **)(*plVar6 + 0x18))();
                    /* catch() { ... } // from try @ 003ea734 with catch @ 003eae1c */
              uVar5 = FUN_003ebb70(param_1 + 0xc4,(int)lVar4,uVar7,1);
                    /* catch() { ... } // from try @ 003eabc4 with catch @ 003eae24 */
              if ((uVar5 & 1) != 0) {
                lVar4 = param_1[4];
                plVar6 = (long *)FUN_003e6be4();
                uVar7 = (**(code **)(*plVar6 + 0x18))();
                uVar5 = FUN_003ec050(param_1 + 0xca,(int)lVar4,uVar7,1);
                if ((uVar5 & 1) != 0) {
                  lVar4 = param_1[4];
                  plVar6 = (long *)FUN_00361954();
                  uVar7 = (**(code **)(*plVar6 + 0x18))();
                  uVar5 = FUN_003ebb70(param_1 + 0xd1,(int)lVar4,uVar7,1);
                  if ((uVar5 & 1) != 0) {
                    lVar4 = param_1[4];
                    plVar6 = (long *)FUN_003e8764();
                    uVar7 = (**(code **)(*plVar6 + 0x18))();
                    uVar5 = FUN_003ec1f0(param_1 + 0xd7,(int)lVar4,uVar7,1);
                    if ((uVar5 & 1) != 0) {
                      lVar4 = param_1[4];
                      plVar6 = (long *)FUN_003e7304();
                      uVar7 = (**(code **)(*plVar6 + 0x18))();
                      uVar5 = FUN_003ec390(param_1 + 0xe5,(int)lVar4,uVar7,1);
                      if ((uVar5 & 1) != 0) {
                        lVar4 = param_1[4];
                        plVar6 = (long *)FUN_00362520();
                        uVar7 = (**(code **)(*plVar6 + 0x18))();
                        uVar5 = FUN_003ec530(param_1 + 0xf0,(int)lVar4,uVar7,1);
                        if ((uVar5 & 1) != 0) {
                          lVar4 = param_1[4];
                          plVar6 = (long *)FUN_003e6be4();
                          uVar7 = (**(code **)(*plVar6 + 0x18))();
                          uVar5 = FUN_003ec050(param_1 + 0xf6,(int)lVar4,uVar7,1);
                          if ((uVar5 & 1) != 0) {
                            lVar4 = param_1[4];
                            plVar6 = (long *)FUN_003627dc();
                            uVar7 = (**(code **)(*plVar6 + 0x18))();
                            uVar5 = FUN_003ec6d0(param_1 + 0xfd,(int)lVar4,uVar7,1);
                            if ((uVar5 & 1) != 0) {
                              lVar4 = param_1[4];
                              plVar6 = (long *)FUN_003e7840();
                              uVar7 = (**(code **)(*plVar6 + 0x18))();
                              uVar5 = FUN_003ec870(param_1 + 0x103,(int)lVar4,uVar7,1);
                              if ((uVar5 & 1) != 0) {
                                lVar4 = param_1[4];
                                plVar6 = (long *)FUN_00362cd4();
                                uVar7 = (**(code **)(*plVar6 + 0x18))();
                                uVar5 = FUN_003eca10(param_1 + 0x114,(int)lVar4,uVar7,1);
                                if ((uVar5 & 1) != 0) {
                                  lVar4 = param_1[4];
                                  plVar6 = (long *)FUN_003e92d4();
                                  uVar7 = (**(code **)(*plVar6 + 0x18))();
                                  uVar5 = FUN_003ecbb0(param_1 + 0x11a,(int)lVar4,uVar7,1);
                                  if ((uVar5 & 1) != 0) {
                                    lVar4 = param_1[4];
                                    plVar6 = (long *)FUN_003e92d4();
                                    uVar7 = (**(code **)(*plVar6 + 0x18))();
                                    uVar5 = FUN_003ecbb0(param_1 + 0x140,(int)lVar4,uVar7,1);
                                    if ((uVar5 & 1) != 0) {
                                      lVar4 = param_1[4];
                                      plVar6 = (long *)FUN_003e92d4();
                                      uVar7 = (**(code **)(*plVar6 + 0x18))();
                                      uVar5 = FUN_003ecbb0(param_1 + 0x166,(int)lVar4,uVar7,1);
                                      if ((uVar5 & 1) != 0) {
                                        lVar4 = param_1[4];
                                        plVar6 = (long *)FUN_00362cd4();
                                        uVar7 = (**(code **)(*plVar6 + 0x18))();
                                        uVar5 = FUN_003eca10(param_1 + 0x18c,(int)lVar4,uVar7,1);
                                        if ((uVar5 & 1) != 0) {
                                          lVar4 = param_1[4];
                                          plVar6 = (long *)FUN_00362cd4();
                                          uVar7 = (**(code **)(*plVar6 + 0x18))();
                                          uVar5 = FUN_003eca10(param_1 + 0x192,(int)lVar4,uVar7,1);
                                          if ((uVar5 & 1) != 0) {
                                            lVar4 = param_1[4];
                                            plVar6 = (long *)FUN_003e8f40();
                                            uVar7 = (**(code **)(*plVar6 + 0x18))();
                                            uVar5 = FUN_003ecd50(param_1 + 0x198,(int)lVar4,uVar7,1)
                                            ;
                                            if ((uVar5 & 1) != 0) {
                                              lVar4 = param_1[4];
                                              plVar6 = (long *)FUN_003e9054();
                                              uVar7 = (**(code **)(*plVar6 + 0x18))();
                                              uVar5 = FUN_003ecef0(param_1 + 0x29d,(int)lVar4,uVar7,
                                                                   1);
                                              if ((uVar5 & 1) != 0) {
                                                uVar5 = FUN_003ed090(param_1 + 0x2a4,(int)param_1[4]
                                                                     ,0x2a50,1);
                                                if ((uVar5 & 1) != 0) {
                                                  lVar4 = param_1[4];
                                                  plVar6 = (long *)FUN_00361954();
                                                  uVar7 = (**(code **)(*plVar6 + 0x18))();
                                                  uVar5 = FUN_003ebb70(param_1 + 0x2be,(int)lVar4,
                                                                       uVar7,1);
                                                  if ((uVar5 & 1) != 0) {
                                                    lVar4 = param_1[4];
                                                    plVar6 = (long *)FUN_003627dc();
                                                    uVar7 = (**(code **)(*plVar6 + 0x18))();
                                                    uVar5 = FUN_003ec6d0(param_1 + 0x2c4,(int)lVar4,
                                                                         uVar7,1);
                                                    if ((uVar5 & 1) != 0) {
                                                      ipc_FinalizeServerState((int)param_1[4]);
                                                      uVar7 = 1;
                                                      goto LAB_003eb1fc;
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    (**(code **)(*param_1 + 0x18))(param_1);
  }
  uVar7 = 0;
LAB_003eb1fc:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


// ==== 003ed230  FUN_003ed230  size=2532

void FUN_003ed230(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 local_90 [2];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar1 = tpidr_el0;
  local_80 = *(long *)(lVar1 + 0x28);
  *param_1 = &PTR_FUN_00515570;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 9) = 0x3f800000;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  std::__ndk1::recursive_mutex::recursive_mutex((recursive_mutex *)(param_1 + 0x19));
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0x3f800000;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0x3f800000;
  *param_1 = &PTR_FUN_005154c8;
  FUN_003f0f3c(param_1 + 0x28,local_90,"GuardianSetConfigParam",&DAT_0024f140);
  FUN_003f1af4(param_1 + 0x2a,local_90,"GuardianSetConfigParamNoWait",&DAT_0024f140);
  FUN_003f24b8(param_1 + 0x2c,local_90,"StartGuardianSetupNoWait",&DAT_0024f140);
  FUN_003f2a4c(param_1 + 0x2e,local_90,"SetGuardianMode",&DAT_0024f140);
  FUN_003f2ff4(param_1 + 0x30,local_90,"ClearGuardianDataNoWait",&DAT_0024f140);
  FUN_003f3608(param_1 + 0x32,local_90,"ClearSurfaceDataNoWait",&DAT_0024f140);
                    /* try { // try from 003ed3e0 to 004ed587 has its CatchHandler @ 003ed3e0
                       catch() { ... } // from try @ 003ed3e0 with catch @ 003ed3e0
                       catch() { ... } // from try @ 003ed590 with catch @ 003ed3e0 */
  FUN_003f36b4(param_1 + 0x34,local_90,"ClearReturnPackageNoWait",&DAT_0024f140);
  FUN_003f3760(param_1 + 0x36,local_90,"SetActiveHandNoWait",&DAT_0024f140);
  FUN_003f380c(local_90,"SetGuardianLaserPoseOffsetNoWait",&DAT_0024f140);
  FUN_003f3db4(local_90,"SetGuardianHitDialogNoWait",&DAT_0024f140);
  FUN_003f4348(local_90,"ForwardDialogResultNoWait",&DAT_0024f140);
  FUN_003f24b8(local_90,"SetPassthroughFlagNoWait",&DAT_0024f140);
  FUN_003f4944(local_90,"ClearPassthroughFlagNoWait",&DAT_0024f140);
  FUN_003f49f0(local_90,"ReportServiceCrashNoWait",&DAT_0024f140);
  FUN_003f5004(local_90,"OnShellVrModeChangeNoWait",&DAT_0024f140);
  local_90[0] = 0;
  FUN_003f5598(auStack_88,"GetGuardianSurfaceData",local_90);
  FUN_003f6018(local_90,"SetGuardianSurfaceCreationStep",&DAT_0024f140);
  FUN_003f69ec(local_90,"AddGuardianSurface",&DAT_0024f140);
  FUN_003f745c(local_90,"RemoveGuardianSurface",&DAT_0024f140);
  local_90[0] = 0;
                    /* try { // try from 003ed588 to 004ed58f has its CatchHandler @ 003ed698 */
  FUN_003f7a04(auStack_88,"RequestSceneCaptureFlow",local_90);
                    /* try { // try from 003ed590 to 004ed6af has its CatchHandler @ 003ed3e0 */
  FUN_003f7fd4(local_90,"RequestAddSceneDataViaJson",&DAT_0024f140);
  local_90[0] = 0;
  FUN_003f85ac(auStack_88,"RequestSceneRealignmentFlow",local_90);
  FUN_003f8b54(local_90,"SetGuardianSurfaceCreationStepNoWait",&DAT_0024f140);
  FUN_003f9144(local_90,"GetIsGuardianDisabled",&DAT_0024f140);
  FUN_003f96ec(local_90,"SetIsGuardianDisabled",&DAT_0024f140);
  FUN_003f9c94(local_90,"CheckSupportedVrFeatures",&DAT_0024f140);
  FUN_003fa23c(local_90,"DisableGuardian",&DAT_0024f140);
  FUN_003fa2e8(param_1 + 0x5e,local_90,"ForceGuardianPassthrough",&DAT_0024f140);
                    /* catch() { ... } // from try @ 003ed588 with catch @ 003ed698 */
  FUN_003fa394(param_1 + 0x60,local_90,"ForceGuardianSetup",&DAT_0024f140);
  local_90[0] = 0;
  FUN_003fa93c(param_1 + 0x62,auStack_88,"ForceGuardianVisible",local_90);
  local_90[0] = 0;
  FUN_003faef8(param_1 + 100,auStack_88,"RequestPassthroughOnDemand",local_90);
  *(undefined4 *)(param_1 + 0x67) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  param_1[0x69] = 0;
  *(undefined4 *)(param_1 + 0x6a) = 0;
  param_1[0x66] = "SystemState";
  *(undefined1 *)((long)param_1 + 0x354) = 0;
  param_1[0x6e] = "IsGuardianVisible";
  param_1[0x6b] = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  param_1[0x6d] = 0;
  *(undefined4 *)(param_1 + 0x6f) = 0;
  *(undefined1 *)((long)param_1 + 0x37c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined1 *)((long)param_1 + 900) = 0;
  param_1[0x74] = "ReturnPackageInfo";
  param_1[0x71] = 0;
  *(undefined4 *)(param_1 + 0x72) = 0;
  param_1[0x73] = 0;
  *(undefined4 *)(param_1 + 0x75) = 0;
  *(undefined4 *)((long)param_1 + 0x4ac) = 0;
  *(undefined1 *)(param_1 + 0x96) = 0;
  *(undefined8 *)((long)param_1 + 0x4bc) = 0;
  *(undefined8 *)((long)param_1 + 0x4b4) = 0;
  *(undefined4 *)((long)param_1 + 0x4c4) = 0;
  param_1[0x99] = "CurrentPackageInfo";
  *(undefined4 *)(param_1 + 0x9a) = 0;
  *(undefined4 *)((long)param_1 + 0x5d4) = 0;
  *(undefined1 *)(param_1 + 0xbb) = 0;
  *(undefined8 *)((long)param_1 + 0x5e4) = 0;
  *(undefined4 *)((long)param_1 + 0x5ec) = 0;
  *(undefined8 *)((long)param_1 + 0x5dc) = 0;
  param_1[0xbe] = "CurrentGuardianSystemAndMapState";
  *(undefined4 *)(param_1 + 0xbf) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)((long)param_1 + 0x604) = 0;
  param_1[0xc4] = "MapHasGuardian";
  param_1[0xc1] = 0;
  *(undefined4 *)(param_1 + 0xc2) = 0;
  param_1[0xc3] = 0;
  *(undefined4 *)(param_1 + 0xc5) = 0;
  *(undefined1 *)((long)param_1 + 0x62c) = 0;
  *(undefined4 *)(param_1 + 0xc6) = 0;
  *(undefined1 *)((long)param_1 + 0x634) = 0;
  param_1[0xca] = "PointerPose";
  param_1[199] = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  param_1[0xc9] = 0;
  param_1[0xce] = 0;
  *(undefined4 *)(param_1 + 0xcf) = 0;
  param_1[0xd0] = 0;
  param_1[0xcc] = 0;
  *(undefined8 *)((long)param_1 + 0x665) = 0;
  param_1[0xcb] = 0;
  param_1[0xd1] = "IsTrackingLost";
  *(undefined4 *)(param_1 + 0xd2) = 0;
  *(undefined1 *)((long)param_1 + 0x694) = 0;
  *(undefined4 *)(param_1 + 0xd3) = 0;
  *(undefined1 *)((long)param_1 + 0x69c) = 0;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd6] = 0;
  FUN_003f07f4(param_1 + 0xd7,"GuardianParams",0);
  param_1[0xe5] = "RemoteInfo";
  param_1[0xed] = 0;
  *(undefined4 *)(param_1 + 0xee) = 0;
  param_1[0xef] = 0;
  param_1[0xe8] = 0;
  param_1[0xe7] = 0;
                    /* try { // try from 003ed894 to 004ed9e7 has its CatchHandler @ 003ed894
                       catch() { ... } // from try @ 003ed894 with catch @ 003ed894
                       catch() { ... } // from try @ 003ed9f4 with catch @ 003ed894
                       catch() { ... } // from try @ 003eda30 with catch @ 003ed894 */
  param_1[0xea] = 0;
  param_1[0xe9] = 0;
  *(undefined8 *)((long)param_1 + 0x75d) = 0;
  *(undefined8 *)((long)param_1 + 0x755) = 0;
  *(undefined4 *)(param_1 + 0xe6) = 0;
  *(undefined4 *)((long)param_1 + 0x733) = 0;
  param_1[0xf0] = "GuardianDistance";
  param_1[0xf3] = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  param_1[0xf5] = 0;
  param_1[0xf1] = 0;
  *(undefined8 *)((long)param_1 + 0x78d) = 0;
  param_1[0xf6] = "PaintOrigin";
  param_1[0xfa] = 0;
  *(undefined4 *)(param_1 + 0xfb) = 0;
  param_1[0xfc] = 0;
  param_1[0xf8] = 0;
  *(undefined8 *)((long)param_1 + 0x7c5) = 0;
  param_1[0xfd] = "ErrorStatus";
  param_1[0xf7] = 0;
  param_1[0x100] = 0;
  *(undefined4 *)(param_1 + 0x101) = 0;
  param_1[0x102] = 0;
  param_1[0xfe] = 0;
  *(undefined8 *)((long)param_1 + 0x7f5) = 0;
  lVar4 = 0;
  param_1[0x103] = "TriggerResults";
  *(undefined4 *)(param_1 + 0x104) = 0;
  do {
    puVar3 = (undefined8 *)((long)param_1 + lVar4 + 0x824);
    lVar4 = lVar4 + 0x20;
    *puVar3 = 0;
    puVar3[1] = 0;
    *(undefined8 *)((long)puVar3 + 0x15) = 0;
    puVar3[2] = 0;
  } while (lVar4 != 0x60);
  *(undefined4 *)((long)param_1 + 0x884) = 0;
  *(undefined1 *)(param_1 + 0x111) = 0;
  *(undefined8 *)((long)param_1 + 0x894) = 0;
  *(undefined8 *)((long)param_1 + 0x88c) = 0;
  param_1[0x114] = "GuardianAudio";
  *(undefined4 *)((long)param_1 + 0x89c) = 0;
  param_1[0x117] = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  param_1[0x119] = 0;
  param_1[0x115] = 0;
  *(undefined8 *)((long)param_1 + 0x8ad) = 0;
  param_1[0x11a] = "PendingPersistentGuardianAudioDefinition";
  param_1[0x11b] = 0;
  param_1[0x13c] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x13d) = 0;
  *(undefined8 *)((long)param_1 + 0x9f4) = 0;
  *(undefined8 *)((long)param_1 + 0x9ec) = 0;
  *(undefined4 *)((long)param_1 + 0x9fc) = 0;
  param_1[0x140] = "PendingOnDemandLoopingGuardianAudioDefinition";
  param_1[0x141] = 0;
  param_1[0x162] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x163) = 0;
  *(undefined4 *)((long)param_1 + 0xb2c) = 0;
  *(undefined8 *)((long)param_1 + 0xb24) = 0;
  *(undefined8 *)((long)param_1 + 0xb1c) = 0;
  param_1[0x166] = "PendingOnDemandOneShotGuardianAudioDefinition";
                    /* try { // try from 003ed9e8 to 004ed9f3 has its CatchHandler @ 003edb60 */
  param_1[0x188] = 0x3f800000;
  param_1[0x167] = 0;
                    /* try { // try from 003ed9f4 to 004eda23 has its CatchHandler @ 003ed894 */
  *(undefined1 *)(param_1 + 0x189) = 0;
  *(undefined4 *)((long)param_1 + 0xc5c) = 0;
  *(undefined8 *)((long)param_1 + 0xc54) = 0;
  *(undefined8 *)((long)param_1 + 0xc4c) = 0;
  param_1[0x18c] = "PassthroughFlags";
  *(undefined4 *)(param_1 + 0x18d) = 0;
  *(undefined4 *)(param_1 + 0x18e) = 0;
  *(undefined1 *)((long)param_1 + 0xc74) = 0;
                    /* try { // try from 003eda24 to 004eda2f has its CatchHandler @ 003edb5c */
  param_1[0x192] = "GuardianDialog";
                    /* try { // try from 003eda30 to 004edb7b has its CatchHandler @ 003ed894 */
  param_1[399] = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  param_1[0x191] = 0;
  param_1[0x193] = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)((long)param_1 + 0xca4) = 0;
  param_1[0x198] = "PendingGuardianDialogDefinition";
  param_1[0x195] = 0;
  *(undefined4 *)(param_1 + 0x196) = 0;
  param_1[0x197] = 0;
  *(undefined4 *)(param_1 + 0x199) = 0;
  *(undefined4 *)((long)param_1 + 0x14cc) = 0;
  *(undefined1 *)(param_1 + 0x29a) = 0;
  *(undefined4 *)((long)param_1 + 0x14e4) = 0;
  *(undefined8 *)((long)param_1 + 0x14dc) = 0;
  *(undefined8 *)((long)param_1 + 0x14d4) = 0;
  param_1[0x29d] = "DialogInfo";
  param_1[0x29e] = 0xffffffff00000000;
  param_1[0x29f] = 0;
  *(undefined2 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)((long)param_1 + 0x1504) = 0;
  *(undefined1 *)(param_1 + 0x2a1) = 0;
  *(undefined8 *)((long)param_1 + 0x1514) = 0;
  *(undefined8 *)((long)param_1 + 0x150c) = 0;
  *(undefined4 *)((long)param_1 + 0x151c) = 0;
  param_1[0x2a4] = "SurfaceInfo";
  *(undefined4 *)(param_1 + 0x2a5) = 0;
  param_1[0x2a7] = 0;
  param_1[0x2a6] = 0;
  param_1[0x2a9] = 0;
  param_1[0x2a8] = 0;
  param_1[0x2ab] = 0;
  param_1[0x2aa] = 0;
  param_1[0x2ad] = 0;
  param_1[0x2ac] = 0;
  param_1[0x2af] = 0;
  param_1[0x2ae] = 0;
  param_1[0x2b1] = 0;
  param_1[0x2b0] = 0;
  param_1[0x2b3] = 0;
  param_1[0x2b2] = 0;
  FUN_002ca5f0(param_1 + 0x2b5,"-1");
  *(undefined1 *)((long)param_1 + 0x15c1) = 1;
  *(undefined4 *)(param_1 + 0x2ba) = 0;
  *(undefined1 *)((long)param_1 + 0x15d4) = 0;
  param_1[0x2be] = "CurrentPackageModeSet";
  param_1[699] = 0;
  *(undefined4 *)(param_1 + 700) = 0;
  param_1[0x2bd] = 0;
  *(undefined4 *)(param_1 + 0x2bf) = 0;
  *(undefined1 *)((long)param_1 + 0x15fc) = 0;
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  *(undefined1 *)((long)param_1 + 0x1604) = 0;
  param_1[0x2c1] = 0;
  *(undefined4 *)(param_1 + 0x2c2) = 0;
  param_1[0x2c3] = 0;
  param_1[0x2c4] = "CurrentPackageVrAppSupport";
  param_1[0x2c5] = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x2c6) = 0;
  *(undefined1 *)((long)param_1 + 0x1634) = 0;
  param_1[0x2c7] = 0;
                    /* catch() { ... } // from try @ 003eda24 with catch @ 003edb5c */
  *(undefined4 *)(param_1 + 0x2c8) = 0;
                    /* catch() { ... } // from try @ 003ed9e8 with catch @ 003edb60 */
  param_1[0x2c9] = 0;
  pvVar2 = operator_new(0x50);
  FUN_003f0854(pvVar2,"BroadcastInitGuardianServiceEvent");
                    /* try { // try from 003edb7c to 004edbcb has its CatchHandler @ 003edb7c
                       catch() { ... } // from try @ 003edb7c with catch @ 003edb7c
                       catch() { ... } // from try @ 003edc48 with catch @ 003edb7c
                       catch() { ... } // from try @ 003edd00 with catch @ 003edb7c
                       catch() { ... } // from try @ 003eddb8 with catch @ 003edb7c
                       catch() { ... } // from try @ 003ede50 with catch @ 003edb7c
                       catch() { ... } // from try @ 003edf24 with catch @ 003edb7c */
  param_1[0x2ca] = pvVar2;
  puVar3 = operator_new(0x20);
  puVar3[2] = 0;
  puVar3[3] = pvVar2;
  *puVar3 = &PTR____shared_weak_count_005163b0;
  puVar3[1] = 0;
  param_1[0x2cb] = puVar3;
  pvVar2 = operator_new(0x50);
  FUN_003f08b8(pvVar2,"SceneCaptureCompleteEvent");
  param_1[0x2cc] = pvVar2;
  puVar3 = operator_new(0x20);
                    /* try { // try from 003edbcc to 004edbd7 has its CatchHandler @ 003edf10 */
  puVar3[2] = 0;
  puVar3[3] = pvVar2;
  *puVar3 = &PTR____shared_weak_count_00516440;
  puVar3[1] = 0;
  param_1[0x2cd] = puVar3;
                    /* try { // try from 003edbe4 to 004edbe7 has its CatchHandler @ 003edeb8 */
  if (*(long *)(lVar1 + 0x28) == local_80) {
                    /* try { // try from 003edc00 to 004edc03 has its CatchHandler @ 003edf38 */
                    /* try { // try from 003edc04 to 004edc0b has its CatchHandler @ 003edf34 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


