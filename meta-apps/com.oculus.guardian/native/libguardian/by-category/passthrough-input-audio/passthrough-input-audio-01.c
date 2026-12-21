// passthrough-input-audio part 1 of 1. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00471834  CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>  [symbol]
//   002e794c  GuardianAudio::TrackRequestedMode  [checklist]
//   002e7a08  GuardianAudio::SetBackgroundAmbience  [checklist]
//   002e7acc  GuardianAudio::RequestPersistentLoop  [checklist]
//   002e7c74  GuardianAudio::RequestOnDemandLoop  [checklist]
//   002e7dc4  GuardianAudio::RequestOnDemandOneShot  [checklist]
//   002e7c1c  GuardianAudioRequests__FUN_002e7c1c  [neighbor]
//   002edf74  GuardianCollision::Tick  [checklist]
//   002edfa8  GuardianCollision::PollControllers  [checklist]
//   002ee0f8  GuardianCollision::PollHmd  [checklist]
//   002ee4b8  GuardianCollision::RecordControllerCollision  [checklist]
//   002ee510  GuardianCollision::RecordHmdCollision  [checklist]
//   00310054  GuardianInput::Init  [checklist]
//   00310bdc  GuardianInput__FUN_00310bdc  [neighbor]
//   00310e88  GuardianInput::Shutdown  [checklist]
//   00311010  GuardianInput::Resume  [checklist]
//   003114bc  GuardianInput::Suspend  [checklist]
//   003115a0  GuardianInput__FUN_003115a0  [neighbor]
//   00311690  GuardianInput::LogButtonEdges  [checklist]
//   00311984  GuardianInput__FUN_00311984  [neighbor]
//   003119a4  GuardianInput__FUN_003119a4  [neighbor]
//   003119cc  GuardianInput__FUN_003119cc  [neighbor]
//   00312078  GuardianInput::Update  [checklist]
//   00312a98  GuardianInput::UpdateHandTracking  [checklist]
//   00312cf4  GuardianInput::GetControllerTypeFromModelId  [checklist]
//   00312e1c  GuardianInput::ReadBoolAction  [checklist]
//   00312e9c  GuardianInput::ReadVec2Action  [checklist]
//   00312f1c  GuardianInput__FUN_00312f1c  [neighbor]
//   0031301c  GuardianInput__FUN_0031301c  [neighbor]
//   00313080  GuardianInput__FUN_00313080  [neighbor]
//   003130dc  GuardianInput__FUN_003130dc  [neighbor]
//   003131b0  GuardianInput__FUN_003131b0  [neighbor]
//   0031329c  GuardianInput__FUN_0031329c  [neighbor]
//   003133c4  GuardianInput__FUN_003133c4  [neighbor]
//   00313474  GuardianInput::LocateHeadPose  [checklist]
//   00314760  GuardianInput::GetHeadPose  [checklist]
//   00314768  GuardianInput::GetGuardianHeadPosition  [checklist]
//   00314890  GuardianInput::GetGuardianHeadPositionFlat  [checklist]
//   003149b8  GuardianInput::StartReplay  [checklist]
//   0031540c  GuardianInput::TickRecordReplay  [checklist]
//   00315898  GuardianInput::StartPlayback  [checklist]
//   0037410c  GuardianInput::QueryPoseSource  [checklist]
//   003156c8  GuardianInputReplay__FUN_003156c8  [neighbor]
//   00315780  GuardianInputReplay__FUN_00315780  [neighbor]
//   003157bc  GuardianInputReplay__FUN_003157bc  [neighbor]
//   00315850  GuardianInputReplay__FUN_00315850  [neighbor]
//   0034694c  GuardianPassthrough::PushIntrusionDetectionConfig  [checklist]
//   00346b3c  GuardianPassthrough::UpdateDirectionalShader  [checklist]
//   0034737c  GuardianPassthrough::UpdateRealityTunerShader  [checklist]
//   00348bc0  GuardianPassthrough::SelectMode  [checklist]
//   0033c9d0  GuardianPassthroughMgr::Init  [checklist]
//   0033efac  GuardianPassthroughOnDemand::Init  [checklist]
//   0033f150  GuardianPassthroughOnDemand::ReinitDoubleTapAfterResume  [checklist]
//   0033f24c  GuardianPassthroughOnDemand::RemoveDoubleTapListener  [checklist]
//   0033f28c  GuardianPassthroughOnDemand::RemoveDoubleTapListenerAlt  [checklist]
//   0033f2cc  GuardianPassthroughOnDemand__FUN_0033f2cc  [neighbor]
//   0033f3d0  GuardianPassthroughOnDemand::HandleDoubleTap  [checklist]
//   0033f580  GuardianPassthroughOnDemand::IsTriggerActive  [checklist]
//   002e980c  GuardianProximity::UpdateFrame  [checklist]
//   002ea11c  GuardianProximity::ThrottleUpdate  [checklist]
//   00471c0c  SerializeRPCRequest<MrIntrusionDetectionConfigV2>  [symbol]
//   00467d80  createPassthrough  [symbol]
//   0046206c  createPassthroughFeature  [symbol]
//   004621b0  createPassthroughFeature  [symbol]
//   00467e5c  destroyPassthrough  [symbol]
//   004621b8  destroyPassthroughFeature  [symbol]
//   00462230  destroyPassthroughFeature  [symbol]
//   00461c08  destroyPassthroughFeatureInternal  [symbol]
//   0048172c  handleDataTypeForInterface<mr::MrPassthroughFeature>  [symbol]
//   00481734  internalInterfaceForHandle<mr::MrPassthroughFeature>  [symbol]
//   00468a40  intrusionDetectionIsRunning  [symbol]
//   0046a29c  intrusionDetectionIsRunning  [symbol]
//   00468964  intrusionDetectionPause  [symbol]
//   0046a294  intrusionDetectionPause  [symbol]
//   00468888  intrusionDetectionStart  [symbol]
//   0046a28c  intrusionDetectionStart  [symbol]
//   004680f0  passthroughIsRunning  [symbol]
//   00468014  passthroughPause  [symbol]
//   00467f38  passthroughStart  [symbol]
//   00481720  registerHandle<mr::MrPassthroughFeature>  [symbol]
//   00466dcc  setIntrusionDetectionConfigV2  [symbol]
//   00466ddc  setIntrusionDetectionConfigV2  [symbol]
//   00469080  setIntrusionDetectionConfigV2  [symbol]
//   0046a2a4  setIntrusionDetectionConfigV2  [symbol]
//   002ee180  FUN_002ee180  [none]
//   002ee37c  FUN_002ee37c  [none]
//   0031366c  FUN_0031366c  [none]
//   003136d4  FUN_003136d4  [none]
//   00313724  FUN_00313724  [none]
//   00313768  FUN_00313768  [none]
//   003137d4  FUN_003137d4  [none]
//   00313848  FUN_00313848  [none]
//   0031397c  FUN_0031397c  [none]
//   003139ec  FUN_003139ec  [none]
//   00313ac4  FUN_00313ac4  [none]
//   00313b48  FUN_00313b48  [none]
//   00313d30  FUN_00313d30  [none]
//   00313db0  FUN_00313db0  [none]
//   00313e04  FUN_00313e04  [none]
//   00313e5c  FUN_00313e5c  [none]
//   00313e7c  FUN_00313e7c  [none]
//   00313e9c  FUN_00313e9c  [none]
//   00313ea8  FUN_00313ea8  [none]
//   00313eb4  FUN_00313eb4  [none]
//   00313f10  FUN_00313f10  [none]
//   0031402c  FUN_0031402c  [none]
//   00314148  FUN_00314148  [none]
//   00314150  FUN_00314150  [none]
//   00314168  FUN_00314168  [none]
//   00314248  FUN_00314248  [none]
//   00314548  FUN_00314548  [none]
//   0031470c  FUN_0031470c  [none]
//   0031471c  FUN_0031471c  [none]
//   00314724  FUN_00314724  [none]
//   0031486c  FUN_0031486c  [none]
//   00314914  FUN_00314914  [none]
//   0031491c  FUN_0031491c  [none]
//   00314984  FUN_00314984  [none]
//   003149a8  FUN_003149a8  [none]
//   003149b0  FUN_003149b0  [none]
//   0033f44c  FUN_0033f44c  [none]
//   0033f45c  FUN_0033f45c  [none]
//   0033f4ec  FUN_0033f4ec  [none]
//   0033f540  FUN_0033f540  [none]

// ==== 00471834  CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<MrIntrusionDetectionConfigV2,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, MrIntrusionDetectionConfigV2 const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>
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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471a08 with catch @ 00471b14
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004719cc with catch @ 00471b18
                        */
                    /* try { // try from 00471b1c to 00571c9f has its CatchHandler @ 00471b1c
                       catch() { ... } // from try @ 00471b1c with catch @ 00471b1c
                       catch() { ... } // from try @ 00471cac with catch @ 00471b1c */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::noResponseTypeInfo & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::noResponseTypeInfo), iVar5 != 0)) {
    CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::noResponseTypeInfo = FUN_003b6068();
    __cxa_guard_release(&CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::noResponseTypeInfo);
  }
  if (((CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(&CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                                   ::oneWay), iVar5 != 0)) {
    CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
    ::oneWay = *(int *)(lVar6 + 0x18) ==
               *(int *)(CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                        ::noResponseTypeInfo + 0x18);
    __cxa_guard_release(&CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                         ::oneWay);
  }
  if (((param_2 & 0xffff) < 2) &&
     (CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
      ::oneWay != '\0')) {
    uVar4 = 8;
    goto LAB_00471ac0;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_0047194c;
    iVar5 = 1;
                    /* try { // try from 0047193c to 005719cb has its CatchHandler @ 0047193c
                       catch(type#1 @ 00000000) { ... } // from try @ 0047193c with catch @ 0047193c
                       catch(type#1 @ 00000000) { ... } // from try @ 00471a20 with catch @ 0047193c
                        */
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
LAB_0047194c:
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
  bVar3 = SerializeRPCRequest<MrIntrusionDetectionConfigV2>
                    (param_1_00,param_1,param_2,
                     CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
                     ::oneWay,iVar5,param_6,&local_2100);
  if (bVar3) {
    if (iVar5 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (CallServerRPC<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>(unsigned_int,unsigned_int,unsigned_short,char_const*,unsigned_long,unsigned_long,MrIntrusionDetectionConfigV2_const&,mr::MrGenericIpcResponse&,reflect::PropagationBehavior,std::__ndk1::optional<unsigned_long>)
        ::oneWay == '\0') {
      local_2088 = &PTR_FUN_0050afe8;
                    /* try { // try from 00471a08 to 00571a1f has its CatchHandler @ 00471b14 */
      local_78 = 0;
      local_80 = auStack_2080;
                    /* try { // try from 00471a20 to 00571b1b has its CatchHandler @ 0047193c */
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
                    /* try { // try from 004719cc to 005719e3 has its CatchHandler @ 00471b18 */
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
LAB_00471ac0:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 002e794c  FUN_002e794c  size=188

void FUN_002e794c(long param_1,int param_2)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 8) != param_2) {
    switch(param_2) {
    case 0:
      pcVar1 = "SetGuardianAudio: Requesting stop of persistent audio";
      break;
    case 1:
      pcVar1 = "SetGuardianAudio: Requesting playback of persistent audio";
      break;
    case 2:
      pcVar1 = "SetGuardianAudio: Requesting stop of on-demand looping audio";
      break;
    case 3:
      pcVar1 = "SetGuardianAudio: Requesting playback of on-demand looping audio";
      break;
    case 4:
      pcVar1 = "SetGuardianAudio: Requesting playback of on-demand one shot audio";
      break;
    default:
      goto switchD_002e798c_default;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianAudioRequests.cpp",pcVar1
                );
  }
switchD_002e798c_default:
  *(int *)(param_1 + 8) = param_2;
  return;
}


// ==== 002e7a08  FUN_002e7a08  size=168

void FUN_002e7a08(long *param_1,ulong param_2)

{
  long lVar1;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((param_2 & 1) == 0) {
    if ((char)param_1[3] != '\0') {
      (**(code **)(*param_1 + 0x18))(param_1,0);
      *(undefined1 *)(param_1 + 3) = 0;
    }
  }
  else if ((char)param_1[3] == '\0') {
    FUN_002ca5f0(local_40,
                 "apk://com.oculus.guardianresources/assets/audio/gnux_background_loop_ambix.ogg");
    FUN_002e7acc(0x3f800000,param_1,local_40);
    if ((local_40[0] & 1) != 0) {
      operator_delete(local_30);
    }
    *(undefined1 *)(param_1 + 3) = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e7acc  FUN_002e7acc  size=276

void FUN_002e7acc(undefined8 param_1,long *param_2,byte *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  byte *pbVar4;
  long *local_160;
  __shared_weak_count *local_158;
  int local_150 [66];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
  }
  uVar2 = FUN_002d140c((double)(float)param_1,4,
                       "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianAudioRequests.cpp",
                       "SetPersistentGuardianAudio: Setting next persistent audio request to %s at %.2f volume."
                       ,pbVar4);
  FUN_002e7c1c(local_150,param_1,uVar2,param_3);
  local_150[0] = *(int *)((long)param_2 + 0xc) + 1;
  *(int *)((long)param_2 + 0xc) = local_150[0];
  (**(code **)(*(long *)param_2[4] + 0x18))(&local_160);
  (**(code **)(*local_160 + 0x168))(local_160,local_150);
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_158 + 0x10))(local_158);
    std::__ndk1::__shared_weak_count::__release_weak(local_158);
  }
  (**(code **)(*param_2 + 0x18))(param_2,1);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e7c74  FUN_002e7c74  size=276

void FUN_002e7c74(undefined8 param_1,long *param_2,byte *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  byte *pbVar4;
  long *local_160;
  __shared_weak_count *local_158;
  int local_150 [66];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
  }
  uVar2 = FUN_002d140c((double)(float)param_1,4,
                       "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianAudioRequests.cpp",
                       "SetOnDemandLoopingGuardianAudio: Setting next on-demand looping audio request to %s at %.2f volume."
                       ,pbVar4);
  FUN_002e7c1c(local_150,param_1,uVar2,param_3);
  local_150[0] = (int)param_2[2] + 1;
  *(int *)(param_2 + 2) = local_150[0];
  (**(code **)(*(long *)param_2[4] + 0x18))(&local_160);
  (**(code **)(*local_160 + 0x170))(local_160,local_150);
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_158 + 0x10))(local_158);
    std::__ndk1::__shared_weak_count::__release_weak(local_158);
  }
  (**(code **)(*param_2 + 0x18))(param_2,3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e7dc4  FUN_002e7dc4  size=276

void FUN_002e7dc4(undefined8 param_1,long *param_2,byte *param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  byte *pbVar4;
  long *local_160;
  __shared_weak_count *local_158;
  int local_150 [66];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
  }
  uVar2 = FUN_002d140c((double)(float)param_1,4,
                       "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianAudioRequests.cpp",
                       "SetOnDemandOneShotGuardianAudio: Setting next on-demand one-shot audio request to %s at %.2f volume."
                       ,pbVar4);
  FUN_002e7c1c(local_150,param_1,uVar2,param_3);
  local_150[0] = *(int *)((long)param_2 + 0x14) + 1;
  *(int *)((long)param_2 + 0x14) = local_150[0];
  (**(code **)(*(long *)param_2[4] + 0x18))(&local_160);
  (**(code **)(*local_160 + 0x178))(local_160,local_150);
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_158 + 0x10))(local_158);
    std::__ndk1::__shared_weak_count::__release_weak(local_158);
  }
  (**(code **)(*param_2 + 0x18))(param_2,4);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e7c1c  FUN_002e7c1c  size=88

void FUN_002e7c1c(undefined4 *param_1,undefined4 param_2,undefined8 param_3,byte *param_4)

{
  byte *__src;
  
  *param_1 = 0;
  param_1[0x41] = 0x3f800000;
  __src = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    __src = param_4 + 1;
  }
  strncpy((char *)(param_1 + 1),(char *)__src,0x100);
  *(undefined1 *)((long)param_1 + 0x103) = 0;
  param_1[0x41] = param_2;
  return;
}


// ==== 002edf74  FUN_002edf74  size=52

void FUN_002edf74(undefined8 param_1)

{
  FUN_002edfa8();
  FUN_002ee0f8(param_1);
  FUN_002ee180(param_1);
  FUN_002ee37c(param_1);
  return;
}


// ==== 002edfa8  FUN_002edfa8  size=296

void FUN_002edfa8(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  int *piVar5;
  long local_98;
  long local_90;
  undefined8 local_88;
  code *local_80;
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  char local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if ((param_1[2] != 0) && ((long *)*param_1 != (long *)0x0)) {
    (**(code **)(*(long *)*param_1 + 8))(&local_98);
    if (local_90 != 0) {
      lVar4 = local_90 * 0xb8;
      piVar5 = (int *)(local_98 + 0x10);
      do {
        plVar3 = param_1 + 6;
        if (((*piVar5 == 1) || (plVar3 = param_1 + 10, *piVar5 == 2)) &&
           (uVar2 = (**(code **)(*(long *)param_1[2] + 8))
                              (&local_78,(long *)param_1[2],*(undefined8 *)(piVar5 + -4)),
           local_60 != '\0')) {
          FUN_002ee4b8(uStack_70,local_68,(double)local_78 / 1000000000.0,uVar2,plVar3);
        }
        lVar4 = lVar4 + -0xb8;
        piVar5 = piVar5 + 0x2e;
      } while (lVar4 != 0);
    }
    if (local_80 != (code *)0x0) {
      (*local_80)(local_98,local_90,local_88);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002ee0f8  FUN_002ee0f8  size=136

void FUN_002ee0f8(long param_1)

{
  long lVar1;
  long local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  char local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_1 + 0x88) = 0;
  if ((*(long **)(param_1 + 0x20) != (long *)0x0) &&
     ((**(code **)(**(long **)(param_1 + 0x20) + 0x10))(&local_48), local_30 != '\0')) {
    FUN_002ee510(uStack_40,local_38,(double)local_48 / 1000000000.0,param_1);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ee4b8  FUN_002ee4b8  size=88

void FUN_002ee4b8(double param_1,double param_2,double param_3,undefined8 param_4,double *param_5)

{
  if (*param_5 != param_1) {
    param_5[1] = param_2;
    param_5[2] = param_3;
    *param_5 = param_1;
    *(undefined1 *)(param_5 + 3) = 1;
    FUN_002d140c((double)(float)param_1,(double)(float)param_2,(double)(float)param_3,4,
                 "arvr/apps/VrGuardianService/Src/Utils/GuardianCollisionTracker.cpp",
                 "Guardian Controller Collision: Magnitude: %.3f, Duration: %.3f sec, TimeStamp: %f sec"
                );
    return;
  }
  *(undefined1 *)(param_5 + 3) = 0;
  return;
}


// ==== 002ee510  FUN_002ee510  size=88

void FUN_002ee510(double param_1,double param_2,double param_3,long param_4)

{
  if (*(double *)(param_4 + 0x70) != param_1) {
    *(double *)(param_4 + 0x78) = param_2;
    *(double *)(param_4 + 0x80) = param_3;
    *(double *)(param_4 + 0x70) = param_1;
    *(undefined1 *)(param_4 + 0x88) = 1;
    FUN_002d140c((double)(float)param_1,(double)(float)param_2,(double)(float)param_3,4,
                 "arvr/apps/VrGuardianService/Src/Utils/GuardianCollisionTracker.cpp",
                 "Guardian HMD Collision: Magnitude: %.3f, Duration: %.3f sec, TimeStamp: %f sec");
    return;
  }
  *(undefined1 *)(param_4 + 0x88) = 0;
  return;
}


// ==== 00310054  FUN_00310054  size=2772

void FUN_00310054(long param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong *puVar3;
  long lVar4;
  code *pcVar5;
  __shared_weak_count *this;
  ulong uVar6;
  void *__dest;
  ulong uVar7;
  undefined1 auVar8 [16];
  ulong *local_198;
  ulong *local_190;
  ulong *local_188;
  undefined1 local_180 [8];
  ulong local_178;
  undefined **local_170;
  code *pcStack_168;
  undefined8 local_160;
  long lStack_158;
  undefined ***local_150;
  ulong local_140;
  ulong uStack_138;
  undefined4 local_130;
  undefined1 uStack_12c;
  undefined1 uStack_12b;
  undefined1 uStack_12a;
  undefined1 uStack_129;
  undefined4 uStack_128;
  undefined1 uStack_124;
  undefined2 uStack_123;
  undefined1 uStack_121;
  ulong *local_120;
  undefined8 local_f0;
  long lStack_e8;
  undefined1 local_e0;
  undefined4 uStack_df;
  undefined2 uStack_db;
  undefined1 uStack_d9;
  uint uStack_d8;
  undefined1 uStack_d4;
  undefined2 uStack_d3;
  undefined4 local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  uVar2 = FUN_002ebfe4();
  FUN_002ca5f0(&local_140,"GuardianInput");
  local_160 = 0;
  local_170 = &PTR_FUN_0050c8e0;
  pcStack_168 = FUN_00310bdc;
  lStack_158 = param_1;
  local_150 = &local_170;
  FUN_002fdfcc(uVar2,&local_140,&local_170);
  if (&local_170 == local_150) {
    pcVar5 = (code *)(*local_150)[4];
LAB_00310100:
    (*pcVar5)();
  }
  else if (local_150 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_150)[5];
    goto LAB_00310100;
  }
  if ((local_140 & 1) != 0) {
    operator_delete((void *)CONCAT17(uStack_129,
                                     CONCAT16(uStack_12a,
                                              CONCAT15(uStack_12b,CONCAT14(uStack_12c,local_130)))))
    ;
  }
  if (param_2 == 0) {
    local_198 = (ulong *)0x22de0a;
    local_190 = (ulong *)0x72;
    auVar8 = FUN_002e2f90(&local_198);
    uVar6 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar6 < 0x17) {
      __dest = (void *)((ulong)&local_140 | 1);
      local_140 = CONCAT71(local_140._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar6 != 0) goto LAB_00310a48;
    }
    else {
      uVar7 = uVar6 + 0x10 & 0xfffffffffffffff0;
      __dest = operator_new(uVar7);
      local_140 = uVar7 | 1;
      local_130 = SUB84(__dest,0);
      uStack_12c = (undefined1)((ulong)__dest >> 0x20);
      uStack_12b = (undefined1)((ulong)__dest >> 0x28);
      uStack_12a = (undefined1)((ulong)__dest >> 0x30);
      uStack_129 = (undefined1)((ulong)__dest >> 0x38);
      uStack_138 = uVar6;
LAB_00310a48:
      memcpy(__dest,auVar8._0_8_,uVar6);
    }
    *(undefined1 *)((long)__dest + uVar6) = 0;
    uVar6 = (ulong)&local_140 | 1;
    if ((local_140 & 1) != 0) {
      uVar6 = CONCAT17(uStack_129,
                       CONCAT16(uStack_12a,CONCAT15(uStack_12b,CONCAT14(uStack_12c,local_130))));
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "%s needs a valid OpenXr Instance!",uVar6);
    if ((local_140 & 1) == 0) goto LAB_00310a9c;
    puVar3 = (ulong *)CONCAT17(uStack_129,
                               CONCAT16(uStack_12a,
                                        CONCAT15(uStack_12b,CONCAT14(uStack_12c,local_130))));
  }
  else {
    *(undefined8 *)(param_1 + 0xd4) = 0x2a00000000;
    *(undefined4 *)(param_1 + 0xa0) = 0x2a;
    *(undefined4 *)(param_1 + 0x1088) = 0x2a;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(undefined8 *)(param_1 + 0xbc) = 0;
    *(undefined8 *)(param_1 + 0xb4) = 0;
    *(undefined8 *)(param_1 + 0xcc) = 0;
    *(undefined8 *)(param_1 + 0xc4) = 0;
    *(undefined8 *)(param_1 + 0xac) = 0;
    *(undefined8 *)(param_1 + 0xa4) = 0;
    *(undefined8 *)(param_1 + 0xf4) = 0;
    *(undefined8 *)(param_1 + 0xec) = 0;
    *(undefined8 *)(param_1 + 0x104) = 0;
    *(undefined8 *)(param_1 + 0xfc) = 0;
    *(undefined8 *)(param_1 + 0xe4) = 0;
    *(undefined8 *)(param_1 + 0xdc) = 0;
    *(undefined8 *)(param_1 + 0x10a4) = 0;
    *(undefined8 *)(param_1 + 0x109c) = 0;
    *(undefined8 *)(param_1 + 0x10b4) = 0;
    *(undefined8 *)(param_1 + 0x10ac) = 0;
    *(undefined8 *)(param_1 + 0x1094) = 0;
    *(undefined8 *)(param_1 + 0x108c) = 0;
    *(undefined4 *)(param_1 + 0x10bc) = 0;
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined8 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0;
    *(undefined8 *)(param_1 + 0x10b0) = 0;
    *(undefined8 *)(param_1 + 0xc0) = 0x3f80000000000000;
    *(undefined8 *)(param_1 + 0xb8) = 0;
    *(undefined8 *)(param_1 + 0xf8) = 0x3f80000000000000;
    *(undefined8 *)(param_1 + 0xf0) = 0;
    *(undefined8 *)(param_1 + 0x10a8) = 0x3f80000000000000;
    *(undefined8 *)(param_1 + 0x10a0) = 0;
    *(undefined4 *)(param_1 + 0x10b8) = 0;
    uVar2 = xrStringToPath(param_2,"/interaction_profiles/oculus/touch_controller",local_180);
    OXR_CheckErrors(uVar2,
                    "xrStringToPath( instance, \"/interaction_profiles/oculus/touch_controller\", &interactionProfile)"
                   );
    lVar4 = param_1 + 0x78;
    uVar2 = xrStringToPath(param_2,"/user/hand/left",lVar4);
    OXR_CheckErrors(uVar2,"xrStringToPath(instance, \"/user/hand/left\", &handSubactionPaths_[0])");
    uVar2 = xrStringToPath(param_2,"/user/hand/right",param_1 + 0x80);
    OXR_CheckErrors(uVar2,"xrStringToPath(instance, \"/user/hand/right\", &handSubactionPaths_[1])")
    ;
    memset(&local_140,0,0xd8);
    local_e0 = 0;
    local_140._0_4_ = 0x1c;
    local_70 = 1;
    local_120 = (ulong *)CONCAT44(local_120._4_4_,0x746573);
    uStack_128 = 0x7463615f;
    uStack_124 = 0x69;
    uStack_123 = 0x6e6f;
    uStack_121 = 0x5f;
    local_130 = 0x5f647267;
    uStack_12c = 0x6d;
    uStack_12b = 0x61;
    uStack_12a = 0x69;
    uStack_129 = 0x6e;
    lStack_e8._0_1_ = 'i';
    lStack_e8._1_1_ = 'o';
    lStack_e8._2_1_ = 'n';
    lStack_e8._3_1_ = 'S';
    lStack_e8._4_1_ = 'e';
    lStack_e8._5_1_ = 't';
    lStack_e8._6_1_ = ' ';
    lStack_e8._7_1_ = 'G';
    local_f0._0_1_ = 'm';
    local_f0._1_1_ = 'a';
    local_f0._2_1_ = 'i';
    local_f0._3_1_ = 'n';
    local_f0._4_1_ = ' ';
    local_f0._5_1_ = 'A';
    local_f0._6_1_ = 'c';
    local_f0._7_1_ = 't';
    local_198 = (ulong *)0x0;
    uVar2 = xrCreateActionSet(param_2,&local_140,&local_198);
    OXR_CheckErrors(uVar2,"xrCreateActionSet(instance, &asci, &as)");
    puVar3 = local_198;
    *(ulong **)(param_1 + 0x68) = local_198;
    memset(&local_140,0,0xe0);
    local_140._0_4_ = 0x1d;
    local_f0 = 0x200000004;
    local_130 = 0x5f647267;
    uStack_12c = 0x61;
    uStack_12b = 0x69;
    uStack_12a = 0x6d;
    uStack_129 = 0x5f;
    uStack_128 = 0x65736f70;
    uStack_124 = 0;
    local_e0 = 0x67;
    uStack_df = 0x615f6472;
    uStack_db = 0x6d69;
    uStack_d9 = 0x5f;
    uStack_d8 = 0x65736f70;
    uStack_d4 = 0;
    local_198 = (ulong *)0x0;
    lStack_e8 = lVar4;
    uVar2 = xrCreateAction(puVar3,&local_140,&local_198);
    OXR_CheckErrors(uVar2,"xrCreateAction(as, &aci, &action)");
    uVar2 = *(undefined8 *)(param_1 + 0x68);
    *(ulong **)(param_1 + 0x88) = local_198;
    memset(&local_140,0,0xe0);
    local_f0._0_4_ = 1;
    uStack_d8 = uStack_d8 & 0xffffff00;
    local_140._0_4_ = 0x1d;
    local_130 = 0x5f647267;
    uStack_12c = 0x61;
    uStack_12b = 0;
    local_e0 = 0x41;
    uStack_df = 0x74756220;
    uStack_db = 0x6f74;
    uStack_d9 = 0x6e;
    local_198 = (ulong *)0x0;
    uVar2 = xrCreateAction(uVar2,&local_140,&local_198);
    OXR_CheckErrors(uVar2,"xrCreateAction(as, &aci, &action)");
    uVar2 = *(undefined8 *)(param_1 + 0x68);
    *(ulong **)(param_1 + 0x118) = local_198;
    memset(&local_140,0,0xe0);
    local_f0._0_4_ = 1;
    uStack_d8 = uStack_d8 & 0xffffff00;
    local_140._0_4_ = 0x1d;
    local_130 = 0x5f647267;
    uStack_12c = 0x62;
    uStack_12b = 0;
    local_e0 = 0x42;
    uStack_df = 0x74756220;
    uStack_db = 0x6f74;
    uStack_d9 = 0x6e;
    local_198 = (ulong *)0x0;
    uVar2 = xrCreateAction(uVar2,&local_140,&local_198);
    OXR_CheckErrors(uVar2,"xrCreateAction(as, &aci, &action)");
    uVar2 = *(undefined8 *)(param_1 + 0x68);
    *(ulong **)(param_1 + 0x120) = local_198;
    memset(&local_140,0,0xe0);
    local_f0._0_4_ = 1;
    uStack_d8 = uStack_d8 & 0xffffff00;
    local_140._0_4_ = 0x1d;
    local_130 = 0x5f647267;
    uStack_12c = 0x78;
    uStack_12b = 0;
    local_e0 = 0x58;
    uStack_df = 0x74756220;
    uStack_db = 0x6f74;
    uStack_d9 = 0x6e;
    local_198 = (ulong *)0x0;
    uVar2 = xrCreateAction(uVar2,&local_140,&local_198);
    OXR_CheckErrors(uVar2,"xrCreateAction(as, &aci, &action)");
    uVar2 = *(undefined8 *)(param_1 + 0x68);
    *(ulong **)(param_1 + 0x128) = local_198;
    memset(&local_140,0,0xe0);
    local_f0 = CONCAT44(local_f0._4_4_,1);
    uStack_d8 = uStack_d8 & 0xffffff00;
    local_140._0_4_ = 0x1d;
    local_130 = 0x5f647267;
    uStack_12c = 0x79;
    uStack_12b = 0;
    local_e0 = 0x59;
    uStack_df = 0x74756220;
    uStack_db = 0x6f74;
    uStack_d9 = 0x6e;
    local_198 = (ulong *)0x0;
    uVar2 = xrCreateAction(uVar2,&local_140,&local_198);
    OXR_CheckErrors(uVar2,"xrCreateAction(as, &aci, &action)");
    uVar2 = *(undefined8 *)(param_1 + 0x68);
    *(ulong **)(param_1 + 0x130) = local_198;
    memset(&local_140,0,0xe0);
    local_140._0_4_ = 0x1d;
    local_f0 = 0x200000003;
    local_130 = 0x5f647267;
    uStack_12c = 0x74;
    uStack_12b = 0x68;
    uStack_12a = 0x75;
    uStack_129 = 0x6d;
    uStack_128 = 0x69747362;
    uStack_124 = 99;
    uStack_123 = 0x6b;
    local_e0 = 0x67;
    uStack_df = 0x745f6472;
    uStack_db = 0x7568;
    uStack_d9 = 0x6d;
    uStack_d8 = 0x69747362;
    uStack_d4 = 99;
    uStack_d3 = 0x6b;
    local_198 = (ulong *)0x0;
    lStack_e8 = lVar4;
    uVar2 = xrCreateAction(uVar2,&local_140,&local_198);
    OXR_CheckErrors(uVar2,"xrCreateAction(as, &aci, &action)");
    uVar2 = *(undefined8 *)(param_1 + 0x68);
    *(ulong **)(param_1 + 0x138) = local_198;
    memset(&local_140,0,0xe0);
    local_140 = CONCAT44(local_140._4_4_,0x1d);
    uStack_128 = 0x726567;
    uStack_d8 = 0x726567;
    local_f0 = 0x200000001;
    local_130 = 0x5f647267;
    uStack_12c = 0x74;
    uStack_12b = 0x72;
    uStack_12a = 0x69;
    uStack_129 = 0x67;
    local_e0 = 0x67;
    uStack_df = 0x745f6472;
    uStack_db = 0x6972;
    uStack_d9 = 0x67;
    local_198 = (ulong *)0x0;
    lStack_e8 = lVar4;
    uVar2 = xrCreateAction(uVar2,&local_140,&local_198);
    OXR_CheckErrors(uVar2,"xrCreateAction(as, &aci, &action)");
    *(ulong **)(param_1 + 0x140) = local_198;
    local_198 = (ulong *)0x0;
    local_190 = (ulong *)0x0;
    local_188 = (ulong *)0x0;
    uVar6 = *(ulong *)(param_1 + 0x88);
    uVar2 = xrStringToPath(param_2,"/user/hand/left/input/aim/pose",&local_178);
    OXR_CheckErrors(uVar2,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar6;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar6;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar6 = *(ulong *)(param_1 + 0x88);
    uVar2 = xrStringToPath(param_2,"/user/hand/right/input/aim/pose",&local_178);
    OXR_CheckErrors(uVar2,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar6;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar6;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar6 = *(ulong *)(param_1 + 0x118);
    uVar2 = xrStringToPath(param_2,"/user/hand/right/input/a/click",&local_178);
    OXR_CheckErrors(uVar2,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar6;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar6;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar6 = *(ulong *)(param_1 + 0x120);
    uVar2 = xrStringToPath(param_2,"/user/hand/right/input/b/click",&local_178);
    OXR_CheckErrors(uVar2,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar6;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar6;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar6 = *(ulong *)(param_1 + 0x128);
    uVar2 = xrStringToPath(param_2,"/user/hand/left/input/x/click",&local_178);
    OXR_CheckErrors(uVar2,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar6;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar6;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar6 = *(ulong *)(param_1 + 0x130);
    uVar2 = xrStringToPath(param_2,"/user/hand/left/input/y/click",&local_178);
    OXR_CheckErrors(uVar2,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar6;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar6;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar6 = *(ulong *)(param_1 + 0x138);
    uVar2 = xrStringToPath(param_2,"/user/hand/left/input/thumbstick",&local_178);
    OXR_CheckErrors(uVar2,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar6;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar6;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar6 = *(ulong *)(param_1 + 0x138);
    uVar2 = xrStringToPath(param_2,"/user/hand/right/input/thumbstick",&local_178);
    OXR_CheckErrors(uVar2,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar6;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar6;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar6 = *(ulong *)(param_1 + 0x140);
    uVar2 = xrStringToPath(param_2,"/user/hand/left/input/trigger/value",&local_178);
    OXR_CheckErrors(uVar2,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    local_140 = uVar6;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar6;
      local_190 = local_190 + 2;
    }
    else {
      FUN_00314c44(&local_198,&local_140);
    }
    uVar6 = *(ulong *)(param_1 + 0x140);
    uVar2 = xrStringToPath(param_2,"/user/hand/right/input/trigger/value",&local_178);
    OXR_CheckErrors(uVar2,"xrStringToPath(instance, bindingString, &bindingPath)");
    uStack_138 = local_178;
    if (local_190 < local_188) {
      local_190[1] = local_178;
      *local_190 = uVar6;
      local_190 = local_190 + 2;
    }
    else {
      local_140 = uVar6;
      FUN_00314c44(&local_198,&local_140);
    }
    uStack_138 = 0;
    uStack_124 = 0;
    uStack_123 = 0;
    uStack_121 = 0;
    local_140 = 0x33;
    local_130 = local_180._0_4_;
    uStack_12c = local_180[4];
    uStack_12b = local_180[5];
    uStack_12a = local_180[6];
    uStack_129 = local_180[7];
    local_120 = local_198;
    uStack_128 = (undefined4)((ulong)((long)local_190 - (long)local_198) >> 4);
    uVar2 = xrSuggestInteractionProfileBindings(param_2,&local_140);
    OXR_CheckErrors(uVar2,"xrSuggestInteractionProfileBindings(instance, &suggestions)");
    uVar2 = xrGetInstanceProcAddr(param_2,"xrGetDeviceSettingBooleanFB",param_1 + 0x180);
    OXR_CheckErrors(uVar2,
                    "xrGetInstanceProcAddr( instance, \"xrGetDeviceSettingBooleanFB\", (PFN_xrVoidFunction*)(&xrGetDeviceSettingBooleanFB_))"
                   );
    uVar2 = xrGetInstanceProcAddr(param_2,"xrCreateHandTrackerEXT",param_1 + 0x188);
    OXR_CheckErrors(uVar2,
                    "xrGetInstanceProcAddr( instance, \"xrCreateHandTrackerEXT\", (PFN_xrVoidFunction*)(&xrCreateHandTrackerEXT_))"
                   );
    uVar2 = xrGetInstanceProcAddr(param_2,"xrDestroyHandTrackerEXT",param_1 + 400);
    OXR_CheckErrors(uVar2,
                    "xrGetInstanceProcAddr( instance, \"xrDestroyHandTrackerEXT\", (PFN_xrVoidFunction*)(&xrDestroyHandTrackerEXT_))"
                   );
    uVar2 = xrGetInstanceProcAddr(param_2,"xrLocateHandJointsEXT",param_1 + 0x198);
    OXR_CheckErrors(uVar2,
                    "xrGetInstanceProcAddr( instance, \"xrLocateHandJointsEXT\", (PFN_xrVoidFunction*)(&xrLocateHandJointsEXT_))"
                   );
    if (local_198 == (ulong *)0x0) goto LAB_00310a9c;
    local_190 = local_198;
    puVar3 = local_198;
  }
  operator_delete(puVar3);
LAB_00310a9c:
  uVar2 = *param_3;
  lVar4 = param_3[1];
  if (lVar4 != 0) {
    FUN_00506170(1,lVar4 + 8);
  }
  this = *(__shared_weak_count **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  *(long *)(param_1 + 0x38) = lVar4;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00310bdc  FUN_00310bdc  size=652

void FUN_00310bdc(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  void *__ptr;
  void *pvVar6;
  char *pcVar7;
  void *__dest;
  ksJson *pkVar8;
  undefined4 local_8c;
  char *local_88 [3];
  undefined4 local_6c;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  __ptr = calloc(1,0x20);
  if (__ptr == (void *)0x0) {
    pkVar8 = (ksJson *)0x0;
  }
  else {
    *(char **)((long)__ptr + 8) = "null";
    *(undefined4 *)((long)__ptr + 0x10) = 1;
    FUN_002ff0c4(__ptr,0);
    iVar2 = *(int *)((long)__ptr + 0x14);
    iVar3 = *(int *)((long)__ptr + 0x18);
    *(undefined4 *)((long)__ptr + 0x10) = 7;
    uVar1 = 0;
    if (iVar3 >> 4 != 0) {
      uVar1 = 0x20 - (int)LZCOUNT(iVar3 >> 4);
    }
    if (iVar3 < iVar2) {
      __dest = *(void **)((long)__ptr + 8);
    }
    else {
      if ((uVar1 & 3) == 0) {
        __dest = malloc((ulong)(uVar1 * 8 + 0x20));
        if (uVar1 != 0) {
          pvVar6 = *(void **)((long)__ptr + 8);
          memcpy(__dest,pvVar6,(ulong)(uVar1 * 8));
          free(pvVar6);
        }
        *(void **)((long)__ptr + 8) = __dest;
      }
      else {
        __dest = *(void **)((long)__ptr + 8);
      }
      uVar4 = 0x10 << (ulong)(uVar1 - 1 & 0x1f);
      if ((int)uVar4 < 0x10 || uVar1 == 0) {
        uVar4 = 0x10;
      }
      pvVar6 = malloc(-(ulong)(uVar4 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar4 << 5);
      *(void **)((long)__dest + (ulong)uVar1 * 8) = pvVar6;
      *(uint *)((long)__ptr + 0x14) = iVar2 + uVar4;
    }
    iVar2 = 0;
    if (uVar1 != 0) {
      iVar2 = -0x10 << (ulong)(uVar1 - 1 & 0x1f);
    }
    pkVar8 = (ksJson *)(*(long *)((long)__dest + (ulong)uVar1 * 8) + (long)(iVar2 + iVar3) * 0x20);
    *(int *)((long)__ptr + 0x18) = iVar3 + 1;
    *(char **)(pkVar8 + 8) = "null";
    *(long *)(pkVar8 + 0x18) = 0;
    *(long *)(pkVar8 + 0x10) = 1;
    pcVar7 = malloc(0xe);
    *(char **)pkVar8 = pcVar7;
    if (pcVar7 != (char *)0x0) {
      builtin_strncpy(pcVar7,"GuardianInput",0xe);
      *(undefined1 *)(*(long *)pkVar8 + 0xd) = 0;
    }
    FUN_002ff0c4(pkVar8,0);
    *(undefined4 *)(pkVar8 + 0x10) = 7;
  }
  FUN_003e1e78();
  (**(code **)(*param_2 + 0xa0))(local_88,param_2);
  OVR::Guardian::JSONUtils::WritePosefToJson(pkVar8,"HeadPose",(Pose *)local_88);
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
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00310e88  FUN_00310e88  size=368

void FUN_00310e88(long *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  if ((uVar1 & 1) != 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::ShutdownResources also destroying OpenXr Session!");
    (**(code **)(*param_1 + 0x18))(param_1);
  }
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  uVar2 = xrDestroyAction(param_1[0x11]);
  OXR_CheckErrors(uVar2,"xrDestroyAction(aim_)");
  param_1[0x11] = 0;
  uVar2 = xrDestroyAction(param_1[0x23]);
  OXR_CheckErrors(uVar2,"xrDestroyAction(buttonA_)");
  param_1[0x23] = 0;
  uVar2 = xrDestroyAction(param_1[0x24]);
  OXR_CheckErrors(uVar2,"xrDestroyAction(buttonB_)");
  param_1[0x24] = 0;
  uVar2 = xrDestroyAction(param_1[0x25]);
  OXR_CheckErrors(uVar2,"xrDestroyAction(buttonX_)");
  param_1[0x25] = 0;
  uVar2 = xrDestroyAction(param_1[0x26]);
  OXR_CheckErrors(uVar2,"xrDestroyAction(buttonY_)");
  param_1[0x26] = 0;
  uVar2 = xrDestroyAction(param_1[0x27]);
  OXR_CheckErrors(uVar2,"xrDestroyAction(joystick_)");
  param_1[0x27] = 0;
  uVar2 = xrDestroyActionSet(param_1[0xd]);
  OXR_CheckErrors(uVar2,"xrDestroyActionSet(actionSet_)");
  param_1[0xd] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  *(undefined8 *)((long)param_1 + 0x15e) = 0;
  param_1[0x29] = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined8 *)((long)param_1 + 0x174) = 0;
  *(undefined8 *)((long)param_1 + 0x16c) = 0;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0;
  param_1[0x216] = 0;
  param_1[0x18] = 0x3f80000000000000;
  param_1[0x17] = 0;
  param_1[0x1f] = 0x3f80000000000000;
  param_1[0x1e] = 0;
  param_1[0x215] = 0x3f80000000000000;
  param_1[0x214] = 0;
  *(undefined4 *)(param_1 + 0x217) = 0;
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  return;
}


// ==== 00311010  FUN_00311010  size=1120

void FUN_00311010(long param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_b8;
  ulong local_b0;
  undefined8 local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  long lStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  if (param_2 == (long *)0x0) {
    local_b8 = "virtual void OVR::Guardian::GuardianInput::Resume(const SessionState *)";
    local_b0 = 0x47;
    auVar8 = FUN_002e2f90(&local_b8);
    uVar4 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar4 < 0x17) {
      pvVar6 = (void *)((ulong)&local_a0 | 1);
      local_a0 = CONCAT71(local_a0._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar4 != 0) goto LAB_00311360;
    }
    else {
      uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar6 = operator_new(uVar7);
      local_a0 = uVar7 | 1;
      uStack_98 = uVar4;
      local_90 = pvVar6;
LAB_00311360:
      memcpy(pvVar6,auVar8._0_8_,uVar4);
    }
    *(undefined1 *)((long)pvVar6 + uVar4) = 0;
    pvVar6 = (void *)((ulong)&local_a0 | 1);
    if ((local_a0 & 1) != 0) {
      pvVar6 = local_90;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "%s needs a valid OpenXr SessionState!",pvVar6);
  }
  else {
    lVar5 = *param_2;
    if (lVar5 != 0) {
      local_b8 = "virtual void OVR::Guardian::GuardianInput::Resume(const SessionState *)";
      local_b0 = 0x47;
      auVar8 = FUN_002e2f90(&local_b8);
      uVar4 = auVar8._8_8_;
      if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar4 < 0x17) {
        pvVar6 = (void *)((ulong)&local_a0 | 1);
        local_a0 = CONCAT71(local_a0._1_7_,(char)(auVar8._8_4_ << 1));
        if (uVar4 != 0) goto LAB_00311144;
      }
      else {
        uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
        pvVar6 = operator_new(uVar7);
        local_a0 = uVar7 | 1;
        uStack_98 = uVar4;
        local_90 = pvVar6;
LAB_00311144:
        memcpy(pvVar6,auVar8._0_8_,uVar4);
      }
      *(undefined1 *)((long)pvVar6 + uVar4) = 0;
      pvVar6 = (void *)((ulong)&local_a0 | 1);
      if ((local_a0 & 1) != 0) {
        pvVar6 = local_90;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                   "%s ... intializing session bound objects.",pvVar6);
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if (*(long *)(param_1 + 0x70) != lVar5) {
        lStack_88 = param_1 + 0x68;
        uStack_98 = 0;
        local_a0 = 0x3c;
        local_90 = (void *)0x1;
        uVar3 = xrAttachSessionActionSets(lVar5,&local_a0);
        iVar2 = OXR_CheckErrors(uVar3,"xrAttachSessionActionSets(session, &attachInfo)");
        if (iVar2 == 0) {
          *(long *)(param_1 + 0x70) = lVar5;
        }
      }
      local_b0 = local_b0 & 0xffffffff00000000;
      local_b8 = (char *)0x0;
      local_90 = *(void **)(param_1 + 0x88);
      lStack_88 = *(undefined8 *)(param_1 + 0x78);
      uStack_98 = 0;
      local_a0 = 0x26;
      local_80 = (char *)0x0;
      uStack_78 = 0x3f80000000000000;
      local_70 = 0;
      local_68 = 0x3d6147ae;
      local_a8 = 0;
      uVar3 = xrCreateActionSpace(lVar5,&local_a0,&local_a8);
      OXR_CheckErrors(uVar3,"xrCreateActionSpace(session, &asci, &actionSpace)");
      lStack_88 = *(undefined8 *)(param_1 + 0x80);
      local_90 = *(void **)(param_1 + 0x88);
      *(undefined8 *)(param_1 + 0x90) = local_a8;
      uStack_98 = 0;
      local_a0 = 0x26;
      local_68 = 0x3d6147ae;
      local_70 = 0;
      local_80 = local_b8;
      uStack_78 = CONCAT44(0x3f800000,(int)local_b0);
      local_a8 = 0;
      uVar3 = xrCreateActionSpace(lVar5,&local_a0,&local_a8);
      OXR_CheckErrors(uVar3,"xrCreateActionSpace(session, &asci, &actionSpace)");
      *(undefined8 *)(param_1 + 0x98) = local_a8;
      if (*(code **)(param_1 + 0x188) != (code *)0x0) {
        uStack_98 = 0;
        local_a0 = 0x3b9b9139;
        local_90 = (void *)0x1;
        uVar3 = (**(code **)(param_1 + 0x188))(lVar5,&local_a0,param_1 + 0x1a0);
        OXR_CheckErrors(uVar3,"xrCreateHandTrackerEXT_(session, &createInfo, &handTracker_[0])");
        local_90 = (void *)CONCAT44(local_90._4_4_,2);
        uVar3 = (**(code **)(param_1 + 0x188))(lVar5,&local_a0,param_1 + 0x1a8);
        OXR_CheckErrors(uVar3,"xrCreateHandTrackerEXT_(session, &createInfo, &handTracker_[1])");
      }
      *(long *)(param_1 + 0x48) = lVar5;
      *(long *)(param_1 + 0x50) = param_2[1];
      *(long *)(param_1 + 0x58) = param_2[2];
      *(long *)(param_1 + 0x60) = param_2[3];
      goto LAB_0031141c;
    }
    local_b8 = "virtual void OVR::Guardian::GuardianInput::Resume(const SessionState *)";
    local_b0 = 0x47;
    auVar8 = FUN_002e2f90(&local_b8);
    uVar4 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar4 < 0x17) {
      pvVar6 = (void *)((ulong)&local_a0 | 1);
      local_a0 = CONCAT71(local_a0._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar4 != 0) goto LAB_003113c8;
    }
    else {
      uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar6 = operator_new(uVar7);
      local_a0 = uVar7 | 1;
      uStack_98 = uVar4;
      local_90 = pvVar6;
LAB_003113c8:
      memcpy(pvVar6,auVar8._0_8_,uVar4);
    }
    *(undefined1 *)((long)pvVar6 + uVar4) = 0;
    pvVar6 = (void *)((ulong)&local_a0 | 1);
    if ((local_a0 & 1) != 0) {
      pvVar6 = local_90;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "%s needs a valid OpenXr Session!",pvVar6);
  }
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
LAB_0031141c:
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003114bc  FUN_003114bc  size=204

void FUN_003114bc(long param_1)

{
  undefined8 uVar1;
  
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x104c) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  uVar1 = xrDestroySpace(*(undefined8 *)(param_1 + 0x90));
  OXR_CheckErrors(uVar1,"xrDestroySpace(aimSpaces_[0])");
  uVar1 = xrDestroySpace(*(undefined8 *)(param_1 + 0x98));
  OXR_CheckErrors(uVar1,"xrDestroySpace(aimSpaces_[1])");
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  if (*(long *)(param_1 + 400) != 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::Suspend ... destroying hand trackers");
    uVar1 = (**(code **)(param_1 + 400))(*(undefined8 *)(param_1 + 0x1a0));
    OXR_CheckErrors(uVar1,"xrDestroyHandTrackerEXT_(handTracker_[0])");
    uVar1 = (**(code **)(param_1 + 400))(*(undefined8 *)(param_1 + 0x1a8));
    OXR_CheckErrors(uVar1,"xrDestroyHandTrackerEXT_(handTracker_[1])");
    *(undefined8 *)(param_1 + 0x1a0) = 0;
    *(undefined8 *)(param_1 + 0x1a8) = 0;
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  return;
}


// ==== 003115a0  FUN_003115a0  size=212

void FUN_003115a0(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_2 + 0x12b8) == '\0') {
    uVar3 = *(undefined8 *)(param_2 + 0x10b0);
    fVar5 = *(float *)(param_2 + 0x10b8);
    uVar6 = *(undefined8 *)(param_2 + 0x24);
    fVar7 = *(float *)(param_2 + 0x2c);
    uVar8 = *(undefined8 *)(param_2 + 0x10a0);
    param_1[1] = *(undefined8 *)(param_2 + 0x10a8);
    *param_1 = uVar8;
    param_1[2] = CONCAT44((float)((ulong)uVar3 >> 0x20) + (float)((ulong)uVar6 >> 0x20),
                          (float)uVar3 + (float)uVar6);
    *(float *)(param_1 + 3) = fVar5 + fVar7;
  }
  else {
    plVar4 = *(long **)(param_2 + 0x12b0);
    FUN_002ca5f0(local_50,"root/headset");
    puVar2 = (undefined8 *)(**(code **)(*plVar4 + 0x50))(plVar4,local_50);
    uVar3 = *puVar2;
    param_1[1] = puVar2[1];
    *param_1 = uVar3;
    uVar3 = puVar2[2];
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(puVar2 + 3);
    param_1[2] = uVar3;
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00311690  FUN_00311690  size=756

void FUN_00311690(long param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar1 = "down";
  pcVar2 = "up";
  if (*(char *)(param_1 + 0x148) != *param_2) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x148) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, ButtonA %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x149) != param_2[1]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x149) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, ButtonB %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x14a) != param_2[2]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x14a) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, ButtonX %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x14b) != param_2[3]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x14b) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, ButtonY %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x164) != param_2[0x1c]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x164) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftTrigger %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x165) != param_2[0x1d]) {
    if (*(char *)(param_1 + 0x165) != '\0') {
      pcVar2 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, RightTrigger %s",pcVar2);
  }
  pcVar1 = "true";
  pcVar2 = "false";
  if (*(char *)(param_1 + 0x15c) != param_2[0x14]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x15c) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftJoystickUp %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x15d) != param_2[0x15]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x15d) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftJoystickDown %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x15e) != param_2[0x16]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x15e) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftJoystickLeft %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x15f) != param_2[0x17]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x15f) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftJoystickRight %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x160) != param_2[0x18]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x160) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, RightJoystickUp %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x161) != param_2[0x19]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x161) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, RightJoystickDown %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x162) != param_2[0x1a]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x162) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, RightJoystickLeft %s",pcVar3);
  }
  if (*(char *)(param_1 + 0x163) == param_2[0x1b]) {
    return;
  }
  if (*(char *)(param_1 + 0x163) != '\0') {
    pcVar2 = pcVar1;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
               "Input during Guardian flow, RightJoystickRight %s",pcVar2);
  return;
}


// ==== 00311984  FUN_00311984  size=32

void FUN_00311984(long param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 4;
  }
  else {
    if (param_2 != 1) {
      return;
    }
    uVar1 = 2;
  }
  *(undefined4 *)(param_1 + 0x1050) = uVar1;
  return;
}


// ==== 003119a4  FUN_003119a4  size=40

void FUN_003119a4(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if ((undefined8 *)(param_1 + 8) != param_2) {
    uVar1 = *param_2;
    *(undefined8 *)(param_1 + 0x10) = param_2[1];
    *(undefined8 *)(param_1 + 8) = uVar1;
    uVar1 = param_2[2];
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 3);
    *(undefined8 *)(param_1 + 0x18) = uVar1;
  }
  return;
}


// ==== 003119cc  FUN_003119cc  size=1172

void FUN_003119cc(long param_1,long *param_2,byte param_3)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  long *plVar6;
  undefined8 uVar7;
  float fVar8;
  byte local_220 [16];
  void *local_210;
  long *local_208;
  __shared_weak_count *local_200;
  undefined1 auStack_1f8 [8];
  __shared_weak_count *local_1f0;
  byte local_1e8 [16];
  void *local_1d8;
  undefined8 local_1d0;
  __shared_weak_count *local_1c8;
  undefined1 auStack_1c0 [8];
  __shared_weak_count *local_1b8;
  byte local_1b0 [16];
  void *local_1a0;
  undefined8 local_198;
  __shared_weak_count *local_190;
  undefined1 auStack_188 [8];
  __shared_weak_count *local_180;
  byte local_178 [16];
  void *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  float local_148;
  undefined8 local_140;
  __shared_weak_count *local_138;
  long *local_130;
  __shared_weak_count *local_128;
  long alStack_120 [4];
  long *local_100;
  undefined **local_f0;
  long lStack_e8;
  undefined ***local_d0;
  undefined **local_c0;
  long lStack_b8;
  undefined ***local_a0;
  undefined **local_90;
  long lStack_88;
  undefined ***local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(long **)(param_1 + 0x12b0) = param_2;
  *(byte *)(param_1 + 0x12b8) = param_3 & 1;
  local_140 = 0;
  local_138 = (__shared_weak_count *)0x0;
  uStack_158 = 0x3f80000000000000;
  local_160 = 0;
  local_150 = 0;
  local_148 = 0.0;
  FUN_002ca5f0(local_178,"headset");
  local_90 = &PTR_FUN_0050c990;
  lStack_88 = param_1;
  local_70 = &local_90;
  (**(code **)(*param_2 + 0x18))(&local_130,param_2,&local_140,&local_160,local_178,&local_90);
  if (&local_90 == local_70) {
    pcVar5 = (code *)(*local_70)[4];
LAB_00311a94:
    (*pcVar5)();
  }
  else if (local_70 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_70)[5];
    goto LAB_00311a94;
  }
  if ((local_178[0] & 1) != 0) {
    operator_delete(local_168);
  }
  p_Var2 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_198 = 0;
  local_190 = (__shared_weak_count *)0x0;
  local_150 = 0;
  local_148 = 0.0;
  uStack_158 = 0x3f80000000000000;
  local_160 = 0;
  FUN_002ca5f0(local_1b0,"rightcontroller");
  local_c0 = &PTR_FUN_0050ca20;
  lStack_b8 = param_1;
  local_a0 = &local_c0;
  (**(code **)(*param_2 + 0x18))(auStack_188,param_2,&local_198,&local_160,local_1b0,&local_c0);
  if (&local_c0 == local_a0) {
    pcVar5 = (code *)(*local_a0)[4];
LAB_00311b58:
    (*pcVar5)();
  }
  else if (local_a0 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_a0)[5];
    goto LAB_00311b58;
  }
  if ((local_1b0[0] & 1) != 0) {
    operator_delete(local_1a0);
  }
  p_Var2 = local_190;
  if ((local_190 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_190 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1d0 = 0;
  local_1c8 = (__shared_weak_count *)0x0;
  local_150 = 0;
  local_148 = 0.0;
  uStack_158 = 0x3f80000000000000;
  local_160 = 0;
  FUN_002ca5f0(local_1e8,"leftcontroller");
  local_f0 = &PTR_FUN_0050caa0;
  lStack_e8 = param_1;
  local_d0 = &local_f0;
  (**(code **)(*param_2 + 0x18))(auStack_1c0,param_2,&local_1d0,&local_160,local_1e8,&local_f0);
  if (&local_f0 == local_d0) {
    pcVar5 = (code *)(*local_d0)[4];
LAB_00311c1c:
    (*pcVar5)();
  }
  else if (local_d0 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_d0)[5];
    goto LAB_00311c1c;
  }
  if ((local_1e8[0] & 1) != 0) {
    operator_delete(local_1d8);
  }
  p_Var2 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  lVar3 = (**(code **)(*local_130 + 0x58))();
  uVar7 = *(undefined8 *)(lVar3 + 0x10);
  fVar8 = *(float *)(lVar3 + 0x18);
  puVar4 = (undefined8 *)(**(code **)(*local_130 + 0x58))(local_130);
  uStack_158 = puVar4[1];
  local_160 = *puVar4;
  local_148 = fVar8 + -1.0;
  local_150 = CONCAT44((float)((ulong)uVar7 >> 0x20) + 0.0,(float)uVar7 + 0.0);
  plVar6 = *(long **)(param_1 + 0x12b0);
  local_208 = local_130;
  local_200 = local_128;
  if (local_128 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_128 + 8);
  }
  FUN_002ca5f0(local_220,"headsetDebug");
  local_100 = (long *)0x0;
  (**(code **)(*plVar6 + 0x18))(auStack_1f8,plVar6,&local_208,&local_160,local_220,alStack_120);
  if ((local_1f0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1f0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_1f0 + 0x10))(local_1f0);
    std::__ndk1::__shared_weak_count::__release_weak(local_1f0);
  }
  if (alStack_120 == local_100) {
    pcVar5 = *(code **)(*local_100 + 0x20);
  }
  else {
    if (local_100 == (long *)0x0) goto LAB_00311d60;
    pcVar5 = *(code **)(*local_100 + 0x28);
  }
  (*pcVar5)();
LAB_00311d60:
  if ((local_220[0] & 1) != 0) {
    operator_delete(local_210);
  }
  p_Var2 = local_200;
  if ((local_200 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_200 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_1b8 + 0x10))(local_1b8);
    std::__ndk1::__shared_weak_count::__release_weak(local_1b8);
  }
  if ((local_180 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_180 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_180 + 0x10))(local_180);
    std::__ndk1::__shared_weak_count::__release_weak(local_180);
  }
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_128 + 0x10))(local_128);
    std::__ndk1::__shared_weak_count::__release_weak(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00312078  FUN_00312078  size=2292

void FUN_00312078(double param_1,long *param_2,long param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  long **pplVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  long lVar7;
  __shared_weak_count *p_Var8;
  bool bVar9;
  byte bVar10;
  char *pcVar11;
  long lVar12;
  long lVar13;
  void *__src;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  char *pcVar17;
  int *piVar18;
  bool bVar19;
  long lVar20;
  float fVar21;
  double dVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  long *local_180;
  __shared_weak_count *local_178;
  long local_170;
  __shared_weak_count *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  long *plStack_148;
  long local_140;
  undefined8 uStack_138;
  long *local_130;
  __shared_weak_count *p_Stack_128;
  ulong local_120;
  undefined8 local_118;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long *local_e0;
  __shared_weak_count *ap_Stack_d8 [2];
  undefined4 local_c8;
  undefined1 local_c4 [68];
  long local_80;
  
  lVar7 = tpidr_el0;
  local_80 = *(long *)(lVar7 + 0x28);
  FUN_0031540c(param_2[8]);
  (**(code **)(*param_4 + 0x18))(&local_e0,param_4);
  pcVar11 = (char *)(**(code **)(*local_e0 + 0x30))();
  if (*pcVar11 == '\0') {
    lVar20 = param_2[0x218];
    param_2[0x218] = lVar20 + 1;
    lVar16 = (long)(int)param_2[0x219];
    lVar12 = 0;
    if (lVar16 != 0) {
      lVar12 = lVar20 / lVar16;
    }
    if ((ap_Stack_d8[0] != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(0xffffffffffffffff,ap_Stack_d8[0] + 8), lVar13 == 0)) {
      (**(code **)(*(long *)ap_Stack_d8[0] + 0x10))(ap_Stack_d8[0]);
      std::__ndk1::__shared_weak_count::__release_weak(ap_Stack_d8[0]);
    }
    if (lVar20 != lVar12 * lVar16) goto LAB_00312934;
  }
  else if ((ap_Stack_d8[0] != (__shared_weak_count *)0x0) &&
          (lVar12 = FUN_005061a0(0xffffffffffffffff,ap_Stack_d8[0] + 8), lVar12 == 0)) {
    (**(code **)(*(long *)ap_Stack_d8[0] + 0x10))(ap_Stack_d8[0]);
    std::__ndk1::__shared_weak_count::__release_weak(ap_Stack_d8[0]);
  }
  pcVar11 = (char *)(param_3 + 0xc458);
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  fVar21 = *(float *)(param_3 + 0xc624);
  *(undefined4 *)((long)param_2 + 0x24) = 0;
  *(undefined4 *)((long)param_2 + 0x2c) = 0;
  *(float *)(param_2 + 5) = -fVar21;
  (**(code **)(*param_4 + 0x18))(&local_130,param_4);
  __src = (void *)(**(code **)(*local_130 + 0x90))();
  memcpy(&local_e0,__src,0x60);
  p_Var8 = p_Stack_128;
  if ((p_Stack_128 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(0xffffffffffffffff,p_Stack_128 + 8), lVar12 == 0)) {
    (**(code **)(*(long *)p_Var8 + 0x10))(p_Var8);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  lVar12 = 0;
  do {
    uVar23 = *(undefined4 *)(param_3 + 0xc528 + lVar12);
    uVar5 = *(undefined1 *)(param_3 + 0xc52c + lVar12);
    uVar24 = *(undefined8 *)(param_3 + lVar12 + 0xc518);
    uVar15 = *(undefined8 *)(param_3 + lVar12 + 0xc510);
    lVar20 = lVar12 + 0x20;
    *(undefined8 *)((long)ap_Stack_d8 + lVar12 + 8) = *(undefined8 *)(param_3 + 0xc520 + lVar12);
    *(undefined4 *)(local_c4 + lVar12 + -4) = uVar23;
    *(undefined8 *)((long)ap_Stack_d8 + lVar12) = uVar24;
    *(undefined8 *)((long)&local_e0 + lVar12) = uVar15;
    local_c4[lVar12] = uVar5;
    lVar12 = lVar20;
  } while (lVar20 != 0x60);
  (**(code **)(*param_4 + 0x18))(&local_130,param_4);
  (**(code **)(*local_130 + 0x158))(local_130,&local_e0);
  p_Var8 = p_Stack_128;
  if ((p_Stack_128 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(0xffffffffffffffff,p_Stack_128 + 8), lVar12 == 0)) {
    (**(code **)(*(long *)p_Var8 + 0x10))(p_Var8);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  uVar14 = (**(code **)(*param_2 + 0x20))(param_2);
  if ((uVar14 & 1) == 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::PerFrameUpdate needs a valid OpenXr Session!");
  }
  else {
    local_140 = param_2[0xd];
    plStack_148 = &local_140;
    uStack_138 = 0;
    uStack_158 = 0;
    local_160 = 0x3d;
    local_150 = 1;
    uVar15 = xrSyncActions(param_2[9],&local_160);
    OXR_CheckErrors(uVar15,"xrSyncActions(session_, &syncInfo)");
    *(int *)(param_2 + 0x22) = (int)param_2[0x22] + 1;
    FUN_00312a98(param_1,param_2);
    param_2[0x209] = 0;
    lVar12 = 0;
    uVar23 = 4;
    bVar9 = true;
    do {
      bVar19 = bVar9;
      p_Stack_128 = (__shared_weak_count *)0x0;
      local_130 = (long *)0x3a;
      local_120 = param_2[0x11];
      local_118 = param_2[lVar12 + 0xf];
      local_f0 = 0;
      lStack_f8 = 0;
      local_100 = 0x1b;
      uVar15 = xrGetActionStatePose(param_2[9],&local_130,&local_100);
      OXR_CheckErrors(uVar15,"xrGetActionStatePose(session_, &getInfo, &state)");
      if ((int)local_f0 != 0) {
        lVar20 = (long)(int)param_2[0x209];
        *(uint *)((long)param_2 + 0x104c) = *(uint *)((long)param_2 + 0x104c) | 0xe;
        *(undefined4 *)((long)param_2 + lVar20 * 0xc + 0x101c) = uVar23;
        local_170 = param_2[6];
        local_168 = (__shared_weak_count *)param_2[7];
        if (local_168 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,local_168 + 8);
        }
        uVar23 = FUN_00312cf4(&local_170);
        p_Var8 = local_168;
        *(undefined4 *)((long)param_2 + lVar20 * 0xc + 0x1018) = uVar23;
        if ((local_168 != (__shared_weak_count *)0x0) &&
           (lVar16 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar16 == 0)) {
          (**(code **)(*(long *)p_Var8 + 0x10))(p_Var8);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
        }
        *(int *)((long)param_2 + lVar20 * 0xc + 0x1020) = (int)lVar12;
        *(int *)(param_2 + 0x209) = (int)param_2[0x209] + 1;
      }
      uVar23 = 2;
      lVar12 = 1;
      bVar9 = false;
    } while (bVar19);
    lVar12 = 0;
    uVar23 = 4;
    bVar9 = true;
    do {
      bVar19 = bVar9;
      if (*(char *)((long)param_2 + lVar12 + 0x9d0) != '\0') {
        iVar6 = (int)param_2[0x209];
        *(undefined4 *)((long)param_2 + (long)iVar6 * 0xc + 0x1018) = 1;
        param_2[0x209] =
             CONCAT44((int)((ulong)param_2[0x209] >> 0x20),(int)param_2[0x209] + 1) | 0x100000000;
        *(undefined4 *)((long)param_2 + (long)iVar6 * 0xc + 0x101c) = uVar23;
        *(int *)((long)param_2 + (long)iVar6 * 0xc + 0x1020) = (int)lVar12;
      }
      uVar23 = 2;
      lVar12 = 1;
      bVar9 = false;
    } while (bVar19);
    lStack_f8 = param_2[0x2a];
    local_100 = param_2[0x29];
    lStack_e8 = param_2[0x2c];
    local_f0 = param_2[0x2b];
    param_2[0x2b] = 0;
    *(undefined8 *)((long)param_2 + 0x15e) = 0;
    param_2[0x29] = 0;
    param_2[0x2a] = 0;
    *(undefined2 *)(param_2 + 0x2d) = 0;
    *(undefined8 *)((long)param_2 + 0x174) = 0;
    *(undefined8 *)((long)param_2 + 0x16c) = 0;
    FUN_00312e1c(&local_130,param_2,param_2[0x23],0);
    *(bool *)(param_2 + 0x29) = (int)local_120 != 0;
    FUN_00312e1c(&local_130,param_2,param_2[0x24],0);
    *(bool *)((long)param_2 + 0x149) = (int)local_120 != 0;
    FUN_00312e1c(&local_130,param_2,param_2[0x25],0);
    *(bool *)((long)param_2 + 0x14a) = (int)local_120 != 0;
    FUN_00312e1c(&local_130,param_2,param_2[0x26],0);
    *(bool *)((long)param_2 + 0x14b) = (int)local_120 != 0;
    FUN_00312e9c(&local_130,param_2,param_2[0x27],param_2[0xf]);
    *(ulong *)((long)param_2 + 0x14c) = local_120;
    FUN_00312e9c(&local_130,param_2,param_2[0x27],param_2[0x10]);
    *(ulong *)((long)param_2 + 0x154) = local_120;
    FUN_00312f1c(param_2);
    FUN_00312e1c(&local_130,param_2,param_2[0x28],param_2[0xf]);
    dVar22 = (double)NEON_ucvtf(local_120 & 0xffffffff);
    *(bool *)((long)param_2 + 0x164) = dVar22 * 1e-09 != 0.0;
    FUN_00312e1c(&local_130,param_2,param_2[0x28],param_2[0x10]);
    plVar1 = param_2 + 0x20b;
    dVar22 = (double)NEON_ucvtf(local_120 & 0xffffffff);
    *(bool *)((long)param_2 + 0x165) = dVar22 * 1e-09 != 0.0;
    bVar10 = FUN_0031301c(plVar1);
    plVar2 = param_2 + 0x20e;
    *(byte *)(param_2 + 0x2d) = bVar10 & 1;
    bVar10 = FUN_0031301c(plVar2);
    *(byte *)((long)param_2 + 0x169) = bVar10 & 1;
    uVar23 = FUN_00313080(plVar1);
    *(undefined4 *)((long)param_2 + 0x16c) = uVar23;
    uVar23 = FUN_00313080(plVar2);
    *(undefined4 *)(param_2 + 0x2e) = uVar23;
    uVar14 = FUN_003130dc(plVar1);
    uVar23 = 0;
    if ((uVar14 & 0xff00000000) != 0) {
      uVar23 = (int)uVar14;
    }
    *(undefined4 *)((long)param_2 + 0x174) = uVar23;
    uVar14 = FUN_003130dc(plVar2);
    uVar23 = 0;
    if ((uVar14 & 0xff00000000) != 0) {
      uVar23 = (int)uVar14;
    }
    *(undefined4 *)(param_2 + 0x2f) = uVar23;
    (**(code **)(*param_4 + 0x18))(&local_130,param_4);
    pcVar17 = (char *)(**(code **)(*local_130 + 0x30))();
    if (*pcVar17 == '\0') {
      uVar14 = 0;
    }
    else {
      (**(code **)(*param_4 + 0x18))(&local_180,param_4);
      piVar18 = (int *)(**(code **)(*local_180 + 0xc0))();
      if (*piVar18 == -1) {
        uVar14 = 0;
      }
      else {
        uVar14 = FUN_003131b0(&local_100,param_2 + 0x29);
        uVar14 = uVar14 & 0xffffffff;
      }
      if ((local_178 != (__shared_weak_count *)0x0) &&
         (lVar12 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar12 == 0)) {
        (**(code **)(*(long *)local_178 + 0x10))(local_178);
        std::__ndk1::__shared_weak_count::__release_weak(local_178);
      }
    }
    p_Var8 = p_Stack_128;
    if ((p_Stack_128 != (__shared_weak_count *)0x0) &&
       (lVar12 = FUN_005061a0(0xffffffffffffffff,p_Stack_128 + 8), lVar12 == 0)) {
      (**(code **)(*(long *)p_Var8 + 0x10))(p_Var8);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
    }
    if ((uVar14 & 1) != 0) {
      FUN_00311690(param_2,&local_100);
    }
    lVar12 = (long)(param_1 * 1000000000.0);
    uVar15 = xrLocateSpace(param_2[0xb],param_2[0xc],lVar12,param_2 + 0x211);
    OXR_CheckErrors(uVar15,"xrLocateSpace(headSpace_, rawSpace_, time, &rawHeadLocation_)");
    uVar15 = xrLocateSpace(param_2[0x12],param_2[0xc],lVar12,param_2 + 0x14);
    OXR_CheckErrors(uVar15,"xrLocateSpace(aimSpaces_[0], rawSpace_, time, &aimLocations_[0])");
    uVar15 = xrLocateSpace(param_2[0x13],param_2[0xc],lVar12,param_2 + 0x1b);
    OXR_CheckErrors(uVar15,"xrLocateSpace(aimSpaces_[1], rawSpace_, time, &aimLocations_[1])");
    FUN_0031329c(&local_130,plVar1);
    cVar4 = *pcVar11;
    pplVar3 = (long **)(param_3 + 0xc43c);
    if (cVar4 == local_118._4_1_) {
      if ((&local_130 != pplVar3) && (cVar4 != '\0')) {
        *(__shared_weak_count **)(param_3 + 0xc444) = p_Stack_128;
        *pplVar3 = local_130;
        *(undefined4 *)(param_3 + 0xc454) = (undefined4)local_118;
        *(ulong *)(param_3 + 0xc44c) = local_120;
      }
    }
    else if (cVar4 == '\0') {
      *(__shared_weak_count **)(param_3 + 0xc444) = p_Stack_128;
      *pplVar3 = local_130;
      *(undefined4 *)(param_3 + 0xc454) = (undefined4)local_118;
      *(ulong *)(param_3 + 0xc44c) = local_120;
      *pcVar11 = '\x01';
    }
    else {
      *pcVar11 = '\0';
    }
    FUN_0031329c(&local_130,plVar2);
    cVar4 = *(char *)(param_3 + 0xc478);
    pplVar3 = (long **)(param_3 + 0xc45c);
    if (cVar4 == local_118._4_1_) {
      if ((&local_130 != pplVar3) && (cVar4 != '\0')) {
        *(__shared_weak_count **)(param_3 + 0xc464) = p_Stack_128;
        *pplVar3 = local_130;
        *(undefined4 *)(param_3 + 0xc474) = (undefined4)local_118;
        *(ulong *)(param_3 + 0xc46c) = local_120;
      }
    }
    else if (cVar4 == '\0') {
      *(__shared_weak_count **)(param_3 + 0xc464) = p_Stack_128;
      *pplVar3 = local_130;
      *(undefined4 *)(param_3 + 0xc474) = (undefined4)local_118;
      *(ulong *)(param_3 + 0xc46c) = local_120;
      *(undefined1 *)(param_3 + 0xc478) = 1;
    }
    else {
      *(undefined1 *)(param_3 + 0xc478) = 0;
    }
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
LAB_00312934:
  if (*(long *)(lVar7 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00312a98  FUN_00312a98  size=604

void FUN_00312a98(double param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  long lStack_a8;
  undefined8 local_a0;
  long *plStack_98;
  undefined8 local_90;
  long *local_88;
  long local_80;
  
  lVar9 = tpidr_el0;
  local_80 = *(long *)(lVar9 + 0x28);
  uVar5 = (**(code **)(*param_2 + 0x20))();
  if ((uVar5 & 1) == 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::UpdateHandsXr needs a valid OpenXr Session!");
    lVar9 = *(long *)(lVar9 + 0x28);
    goto LAB_00312cb8;
  }
  if ((code *)param_2[0x30] == (code *)0x0) {
LAB_00312b20:
    lVar12 = 0;
    bVar3 = true;
    do {
      bVar7 = bVar3;
      *(undefined4 *)(param_2 + lVar12 * 9 + 0x13b) = 0x3b9c7b99;
      param_2[lVar12 * 9 + 0x13c] = 0;
      local_a0 = 0x3b9b913b;
      plStack_98 = param_2 + lVar12 * 9 + 0x13b;
      local_88 = param_2 + lVar12 * 0x82 + 0x36;
      local_90 = 0x1a00000000;
      uStack_b8 = 0;
      local_c0 = 0x3b9b913a;
      local_b0 = param_2[10];
      lStack_a8 = (long)(param_1 * 1000000000.0);
      uVar6 = (*(code *)param_2[0x33])(param_2[lVar12 + 0x34],&local_c0,&local_a0);
      OXR_CheckErrors(uVar6,"xrLocateHandJointsEXT_(handTracker_[hand], &locateInfo, &locations)");
      *(bool *)((long)param_2 + lVar12 + 0x9d0) = (int)local_90 != 0;
      if ((int)local_90 == 0) {
        *(undefined1 *)((long)param_2 + lVar12 + 0x9d2) = 0;
      }
      else {
        uVar5 = param_2[lVar12 * 0x82 + 0x3b];
        *(bool *)((long)param_2 + lVar12 + 0x9d2) = (uVar5 & 3) != 0;
        if ((uVar5 & 3) != 0) {
          lVar8 = 0;
          plVar10 = param_2 + lVar12 * 0x82 + 0x37;
          do {
            lVar2 = plVar10[3];
            lVar11 = plVar10[2];
            lVar13 = *plVar10;
            plVar1 = (long *)((long)param_2 + lVar8 + lVar12 * 0x2d8 + 0xa78);
            lVar8 = lVar8 + 0x1c;
            plVar1[-1] = plVar10[1];
            plVar1[-2] = lVar13;
            *(int *)(plVar1 + 1) = (int)lVar2;
            *plVar1 = lVar11;
            plVar10 = plVar10 + 5;
          } while (lVar8 != 0x2d8);
        }
      }
      lVar12 = 1;
      bVar3 = false;
    } while (bVar7);
  }
  else {
    plStack_98 = (long *)0x0;
    local_a0 = 0x3b9d2f49;
    local_90 = 0;
    iVar4 = (*(code *)param_2[0x30])(param_2[9],2,&local_a0);
    if ((iVar4 != 0) || ((int)local_90 != 0)) goto LAB_00312b20;
    *(undefined4 *)(param_2 + 0x13a) = 0;
  }
  lVar9 = *(long *)(lVar9 + 0x28);
LAB_00312cb8:
  if (lVar9 != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00312cf4  FUN_00312cf4  size=256

undefined8 FUN_00312cf4(long *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  undefined8 uVar5;
  long local_48;
  long local_40;
  undefined8 local_38;
  code *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if ((long *)*param_1 == (long *)0x0) {
    uVar5 = 0xe;
  }
  else {
    (**(code **)(*(long *)*param_1 + 8))(&local_48);
    if (local_40 != 0) {
      lVar3 = local_40 * 0xb8;
      piVar4 = (int *)(local_48 + 8);
      do {
        iVar1 = *piVar4;
        if (iVar1 - 4000U < 1000) {
          uVar5 = 2;
          goto LAB_00312db8;
        }
        if (iVar1 - 6000U < 1000) {
          uVar5 = 4;
          goto LAB_00312db8;
        }
        if (iVar1 - 7000U < 1000) {
          uVar5 = 8;
          goto LAB_00312db8;
        }
        lVar3 = lVar3 + -0xb8;
        piVar4 = piVar4 + 0x2e;
      } while (lVar3 != 0);
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::getRemoteType: Unrecognized controller modelId. Guardian might be running with a newer controller model"
                );
    uVar5 = 0xe;
LAB_00312db8:
    if (local_30 != (code *)0x0) {
      (*local_30)(local_48,local_40,local_38);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00312e1c  FUN_00312e1c  size=128

void FUN_00312e1c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_40 = 0;
  local_48 = 0x3a;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  *(undefined4 *)param_1 = 0x17;
  local_38 = param_3;
  uStack_30 = param_4;
  uVar2 = xrGetActionStateBoolean(*(undefined8 *)(param_2 + 0x48),&local_48,param_1);
  OXR_CheckErrors(uVar2,"xrGetActionStateBoolean(session_, &getInfo, &state)");
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00312e9c  FUN_00312e9c  size=128

void FUN_00312e9c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_40 = 0;
  local_48 = 0x3a;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined4 *)param_1 = 0x19;
  local_38 = param_3;
  uStack_30 = param_4;
  uVar2 = xrGetActionStateVector2f(*(undefined8 *)(param_2 + 0x48),&local_48,param_1);
  OXR_CheckErrors(uVar2,"xrGetActionStateVector2f(session_, &getInfo, &state)");
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00312f1c  FUN_00312f1c  size=256

void FUN_00312f1c(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)(param_1 + 0x158);
  fVar4 = *(float *)(param_1 + 0x154);
  fVar1 = *(float *)(param_1 + 0x14c);
  fVar2 = *(float *)(param_1 + 0x150);
  if (ABS(fVar3) <= ABS(fVar4)) {
    if (fVar4 <= 0.95) {
      if (fVar4 < -0.95) {
        *(undefined1 *)(param_1 + 0x162) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x163) = 1;
    }
  }
  else if (fVar3 <= 0.95) {
    if (fVar3 < -0.95) {
      *(undefined1 *)(param_1 + 0x161) = 1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x160) = 1;
  }
  if (ABS(fVar2) <= ABS(fVar1)) {
    if (0.95 < fVar1) {
      *(undefined1 *)(param_1 + 0x15f) = 1;
      return;
    }
    if (fVar1 < -0.95) {
      *(undefined1 *)(param_1 + 0x15e) = 1;
    }
  }
  else {
    if (0.95 < fVar2) {
      *(undefined1 *)(param_1 + 0x15c) = 1;
      return;
    }
    if (fVar2 < -0.95) {
      *(undefined1 *)(param_1 + 0x15d) = 1;
      return;
    }
  }
  return;
}


// ==== 0031301c  FUN_0031301c  size=100

byte FUN_0031301c(long param_1)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x10);
  uVar2 = FUN_003136d4(lVar3,param_1 + 8);
  if ((((int)uVar2 < 0) || (*(int *)(lVar3 + 0x1048) <= (int)uVar2)) ||
     (uVar2 = *(uint *)(lVar3 + (ulong)uVar2 * 0xc + 0x1020), 1 < uVar2)) {
    bVar1 = 0;
  }
  else {
    bVar1 = *(byte *)(lVar3 + (ulong)uVar2 * 0x48 + 0x9e8) >> 2 & 1;
  }
  return bVar1;
}


// ==== 00313080  FUN_00313080  size=92

undefined4 FUN_00313080(long param_1)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  
  lVar2 = *(long *)(param_1 + 0x10);
  uVar1 = FUN_003136d4(lVar2,param_1 + 8);
  uVar3 = 0;
  if (((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(lVar2 + 0x1048))) &&
     (uVar1 = *(uint *)(lVar2 + (ulong)uVar1 * 0xc + 0x1020), uVar1 < 2)) {
    uVar3 = *(undefined4 *)(lVar2 + (ulong)uVar1 * 0x48 + 0xa0c);
  }
  return uVar3;
}


// ==== 003130dc  FUN_003130dc  size=212

ulong FUN_003130dc(long *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_68 [16];
  float local_58;
  undefined8 local_54;
  char local_4c;
  undefined1 auStack_48 [16];
  float local_38;
  undefined8 local_34;
  char local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x18))(auStack_48,param_1,10);
  (**(code **)(*param_1 + 0x18))(auStack_68,param_1,5);
  if ((local_2c == '\0') || (local_4c == '\0')) {
    uVar2 = 0;
    uVar4 = 0;
    uVar3 = 0;
  }
  else {
    uVar4 = 0x100000000;
    fVar5 = (float)local_34 - (float)local_54;
    fVar6 = (float)((ulong)local_34 >> 0x20) - (float)((ulong)local_54 >> 0x20);
    uVar2 = (ulong)(uint)SQRT(fVar5 * fVar5 + (local_38 - local_58) * (local_38 - local_58) +
                              fVar6 * fVar6);
    uVar3 = uVar2 & 0xffffff00;
    uVar2 = uVar2 & 0xff;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar4 | uVar2 | uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003131b0  FUN_003131b0  size=236

bool FUN_003131b0(char *param_1,char *param_2)

{
  if (((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
      (((param_1[3] == param_2[3] && (param_1[0x1c] == param_2[0x1c])) &&
       ((param_1[0x1d] == param_2[0x1d] &&
        ((param_1[0x14] == param_2[0x14] && (param_1[0x15] == param_2[0x15])))))))) &&
     ((param_1[0x16] == param_2[0x16] &&
      ((((param_1[0x17] == param_2[0x17] && (param_1[0x18] == param_2[0x18])) &&
        (param_1[0x19] == param_2[0x19])) && (param_1[0x1a] == param_2[0x1a])))))) {
    return param_1[0x1b] != param_2[0x1b];
  }
  return true;
}


// ==== 0031329c  FUN_0031329c  size=272

void FUN_0031329c(undefined8 *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  lVar3 = *(long *)(param_2 + 0x10);
  if (*(char *)(*(long *)(lVar3 + 0x40) + 0x30) != '\0') {
    FUN_00313724(&local_58);
    param_1[1] = uStack_50;
    *param_1 = local_58;
    *(undefined4 *)(param_1 + 3) = local_40;
    param_1[2] = local_48;
    *(undefined1 *)((long)param_1 + 0x1c) = 1;
    goto LAB_00313378;
  }
  uVar2 = FUN_003136d4(lVar3,param_2 + 8);
  if ((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(lVar3 + 0x1048))) {
    uVar2 = *(uint *)(lVar3 + (ulong)uVar2 * 0xc + 0x1018);
    if (uVar2 == 1) {
      FUN_00313768(param_1,lVar3);
      goto LAB_00313378;
    }
    if (((uVar2 & 0xe) != 0) && ((uVar2 & 0xe) == uVar2)) {
      FUN_003137d4(param_1,lVar3);
      goto LAB_00313378;
    }
  }
  *(undefined1 *)param_1 = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
LAB_00313378:
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003133c4  FUN_003133c4  size=176

ulong FUN_003133c4(double param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 local_a0;
  undefined8 *puStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  local_34 = 0;
  uStack_40 = 0;
  local_3c = 0;
  uStack_58 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_60 = 0x2b;
  puStack_98 = &local_60;
  local_70 = 0;
  local_a0 = 0x2a;
  xrLocateSpace(*(undefined8 *)(param_2 + 0x58),*(undefined8 *)(param_2 + 0x60),
                (long)(param_1 * 1000000000.0),&local_a0);
  if (((uint)local_50 >> 1 & 1) != 0) {
    *param_3 = CONCAT44(uStack_38,local_3c);
    *(undefined4 *)(param_3 + 1) = local_34;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_50 >> 1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00313474  FUN_00313474  size=452

void FUN_00313474(undefined8 *param_1,double param_2,long *param_3,long param_4)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  long local_78;
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)param_1 = 0x2a;
  param_1[4] = 0x3f80000000000000;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  local_78 = param_4;
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  plVar1 = param_3 + 10;
  if (param_4 != 0) {
    plVar1 = &local_78;
  }
  uVar3 = (**(code **)(*param_3 + 0x20))(param_3);
  if ((uVar3 & 1) != 0) {
    uVar4 = xrLocateSpace(param_3[0xb],*plVar1,(long)(param_2 * 1000000000.0),param_1);
    OXR_CheckErrors(uVar4,"xrLocateSpace(headSpace_, toSpace, time, &loc)");
    goto LAB_003135f4;
  }
  local_70 = 
  "XrSpaceLocation OVR::Guardian::GuardianInput::GetHeadLocation(const double, const XrSpace) const"
  ;
  uStack_68 = 0x60;
  auVar7 = FUN_002e2f90(&local_70);
  uVar3 = auVar7._8_8_;
  if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar5 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar7._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003135a0;
  }
  else {
    uVar6 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_60 = uVar6 | 1;
    local_58 = uVar3;
    local_50 = pvVar5;
LAB_003135a0:
    memcpy(pvVar5,auVar7._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar5 + uVar3) = 0;
  pvVar5 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar5 = local_50;
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
               "%s needs a valid OpenXr Session!",pvVar5);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
LAB_003135f4:
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00314760  FUN_00314760  size=8

void FUN_00314760(long param_1)

{
  FUN_00313474(param_1,*(undefined8 *)(param_1 + 0x60));
  return;
}


// ==== 00314768  FUN_00314768  size=232

void FUN_00314768(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  float fVar5;
  byte local_88 [16];
  void *local_78;
  undefined1 auStack_70 [24];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_2 + 0x12b8) == '\0') {
    FUN_00313474(auStack_70,param_2,*(undefined8 *)(param_2 + 0x60));
    uVar3 = *(undefined8 *)(param_2 + 0x24);
    fVar5 = *(float *)(param_2 + 0x2c);
    param_1[1] = uStack_50;
    *param_1 = local_58;
    param_1[2] = CONCAT44((float)((ulong)local_48 >> 0x20) + (float)((ulong)uVar3 >> 0x20),
                          (float)local_48 + (float)uVar3);
    *(float *)(param_1 + 3) = local_40 + fVar5;
  }
  else {
    plVar4 = *(long **)(param_2 + 0x12b0);
    FUN_002ca5f0(local_88,"root/headset");
    puVar2 = (undefined8 *)(**(code **)(*plVar4 + 0x50))(plVar4,local_88);
    uVar3 = *puVar2;
    param_1[1] = puVar2[1];
    *param_1 = uVar3;
    uVar3 = puVar2[2];
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(puVar2 + 3);
    param_1[2] = uVar3;
    if ((local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00314890  FUN_00314890  size=132

void FUN_00314890(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  undefined1 auStack_70 [24];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00313474(auStack_70,param_2,*(undefined8 *)(param_2 + 0x60));
  uVar2 = *(undefined8 *)(param_2 + 0x24);
  fVar3 = *(float *)(param_2 + 0x2c);
  param_1[1] = uStack_50;
  *param_1 = local_58;
  param_1[2] = CONCAT44((float)((ulong)local_48 >> 0x20) + (float)((ulong)uVar2 >> 0x20),
                        (float)local_48 + (float)uVar2);
  *(float *)(param_1 + 3) = local_40 + fVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003149b8  FUN_003149b8  size=8

void FUN_003149b8(long param_1)

{
  FUN_00315898(*(undefined8 *)(param_1 + 0x40));
  return;
}


// ==== 0031540c  FUN_0031540c  size=564

void FUN_0031540c(double *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  double dVar4;
  byte local_f8 [16];
  void *local_e8;
  void *local_e0;
  void *pvStack_d8;
  void *local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  float local_a8;
  void *local_98;
  void *pvStack_90;
  void *local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float local_50;
  char local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((long *)param_1[0x1c] == (long *)0x0) {
LAB_00315630:
                    /* WARNING: Subroutine does not return */
    FUN_002f6178();
  }
  dVar4 = (double)(**(code **)(*(long *)param_1[0x1c] + 0x30))();
  if ((long *)param_1[0x22] == (long *)0x0) goto LAB_00315630;
  (**(code **)(*(long *)param_1[0x22] + 0x30))(&local_68);
  if ((*(char *)(param_1 + 1) != '\0') && (local_4c != '\0')) {
    uVar2 = FUN_002cd194();
    FUN_002ca5f0(&local_e0,"inputRecord");
    uVar3 = FUN_002cd194();
    if (local_4c == '\0') {
      FUN_00314a60();
LAB_00315638:
      FUN_00314a60();
      goto LAB_0031563c;
    }
    FUN_002fe5b8(&local_98,uVar3,&local_68);
    FUN_003156c8(uVar2,&local_e0,&local_98);
    if ((void *)CONCAT44(uStack_7c,local_80) != (void *)0x0) {
      operator_delete((void *)CONCAT44(uStack_7c,local_80));
    }
    if (local_98 != (void *)0x0) {
      pvStack_90 = local_98;
      operator_delete(local_98);
    }
    if (((ulong)local_e0 & 1) != 0) {
      operator_delete(local_d0);
    }
    if (1.0 < dVar4 - *param_1) {
      if (local_4c == '\0') goto LAB_00315638;
      uStack_b8 = uStack_60;
      local_c0 = local_68;
      local_a8 = local_50;
      FUN_003d0e28(dVar4,param_1 + 1,&local_c0);
      FUN_002d140c((double)local_58,(double)fStack_54,(double)local_50,4,
                   "arvr/apps/VrGuardianService/Src/Utils/GuardianInputReplay.cpp",
                   "RecordSample %f, %f, %f");
      *param_1 = dVar4;
    }
  }
  if (*(char *)(param_1 + 6) != '\0') {
    local_d0 = (void *)0x0;
    pvStack_d8 = (void *)0x3f80000000000000;
    local_e0 = (void *)0x0;
    local_c8 = 0;
    FUN_003d1144(&local_98,dVar4,param_1 + 6);
    pvStack_d8 = pvStack_90;
    local_e0 = local_98;
    local_d0 = local_88;
    local_c8 = local_80;
    uVar2 = FUN_002cd194();
    FUN_002ca5f0(local_f8,"inputReplay");
    uVar3 = FUN_002cd194();
    FUN_002fe5b8(&local_98,uVar3,&local_e0);
    FUN_003156c8(uVar2,local_f8,&local_98);
    if ((void *)CONCAT44(uStack_7c,local_80) != (void *)0x0) {
      operator_delete((void *)CONCAT44(uStack_7c,local_80));
    }
    if (local_98 != (void *)0x0) {
      pvStack_90 = local_98;
      operator_delete(local_98);
    }
    if ((local_f8[0] & 1) != 0) {
      operator_delete(local_e8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0031563c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00315898  FUN_00315898  size=96

void FUN_00315898(long param_1)

{
  if (*(long *)(param_1 + 0x48) == *(long *)(param_1 + 0x40)) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInputReplay.cpp",
                 "GuardianInputReplay::StartPlayback: No Input Replay Data");
  }
  if (*(long **)(param_1 + 0xe0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xe0) + 0x30))();
    FUN_003d0ef0(param_1 + 0x30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002f6178();
}


// ==== 0037410c  FUN_0037410c  size=192

undefined4 FUN_0037410c(undefined8 param_1,undefined1 *param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  char local_54;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_4 + 8))(&local_70,param_4);
  if (local_54 != '\0') {
    uVar3 = 1;
    *param_2 = 1;
    *(undefined8 *)(param_2 + 0xc) = uStack_68;
    *(undefined8 *)(param_2 + 4) = local_70;
    *(undefined8 *)(param_2 + 0x14) = local_60;
    *(undefined4 *)(param_2 + 0x1c) = local_58;
    param_2[2] = 0;
    uVar2 = FUN_00373acc(param_1,param_4,param_2,param_3);
    if ((uVar2 & 1) != 0) goto LAB_0037419c;
  }
  uVar3 = 0;
LAB_0037419c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003156c8  FUN_003156c8  size=164

void FUN_003156c8(mutex *param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__ndk1::mutex::lock(param_1);
  local_40 = param_2;
  lVar2 = FUN_00316544(param_1 + 0x28,param_2,&DAT_0023aa60,&local_40,auStack_48);
  if ((undefined8 *)(lVar2 + 0x28) != param_3) {
    FUN_002fb4e8((undefined8 *)(lVar2 + 0x28),*param_3,param_3[1]);
    FUN_00316cac(lVar2 + 0x40,param_3[3],param_3[4]);
  }
  std::__ndk1::mutex::unlock(param_1);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00315780  FUN_00315780  size=60

void FUN_00315780(long param_1)

{
  if (*(long **)(param_1 + 0xe0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xe0) + 0x30))();
    FUN_003d0e10(param_1 + 8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002f6178();
}


// ==== 003157bc  FUN_003157bc  size=120

void FUN_003157bc(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_1 + 8) = 0;
  uVar2 = FUN_002cd194();
  FUN_002ca5f0(local_40,"inputRecord");
  FUN_00315850(uVar2,local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00315850  FUN_00315850  size=52

void FUN_00315850(mutex *param_1,undefined8 param_2)

{
  std::__ndk1::mutex::lock(param_1);
  FUN_00316e20(param_1 + 0x28,param_2);
  std::__ndk1::mutex::unlock(param_1);
  return;
}


// ==== 0034694c  FUN_0034694c  size=496

void FUN_0034694c(long param_1)

{
  long lVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float local_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  dVar4 = (double)(**(code **)(**(long **)(param_1 + 0x18f0) + 0x58))();
  uVar5 = FUN_003c90e4((float)dVar4,0x3f800000,0x41200000,0x3d4ccccd,0);
  dVar4 = (double)(**(code **)(**(long **)(param_1 + 0x18f0) + 0x60))();
  uVar6 = FUN_003c90e4((float)dVar4,0x3f800000,0x41200000,0x3e4ccccd,0);
  iVar3 = (**(code **)(**(long **)(param_1 + 0x18f0) + 0x68))();
  fVar2 = 3.0;
  if (iVar3 != 3) {
    fVar2 = *(float *)(&DAT_0020f720 + (ulong)(iVar3 == 2) * 4);
  }
  (**(code **)(**(long **)(param_1 + 0x18f8) + 0x140))(uVar5,*(long **)(param_1 + 0x18f8));
  (**(code **)(**(long **)(param_1 + 0x18f8) + 0x148))(uVar6);
  (**(code **)(**(long **)(param_1 + 0x18f8) + 0x150))(fVar2);
  if (*(long *)(param_1 + 0x1a7b8) != 0) {
    if ((*(MrFreespaceFeature_T **)(param_1 + 0x1a818) != (MrFreespaceFeature_T *)0x0) &&
       (*(int *)(param_1 + 0x1a5c0) == 2)) {
      fVar7 = (float)uVar5;
      fVar8 = (float)uVar6;
      if ((fVar7 != *(float *)(param_1 + 0x1a820)) ||
         (((*(int *)(param_1 + 0x1a824) != 5 || (fVar8 != *(float *)(param_1 + 0x1a828))) ||
          (fVar2 != *(float *)(param_1 + 0x1a82c))))) {
        uStack_54 = 5;
        local_58 = fVar7;
        fStack_50 = fVar8;
        fStack_4c = fVar2;
        iVar3 = MrIntrusionDetectionSetConfigV2
                          (*(MrFreespaceFeature_T **)(param_1 + 0x1a818),
                           (MrIntrusionDetectionConfigV2 *)&local_58);
        if (iVar3 < 0) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "MrIntrusionDetectionSetConfig failed to set parameters");
        }
        else {
          FUN_002d140c((double)fVar7,(double)fVar8,(double)fVar2,4,
                       "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "MrIntrusionDetectionSetConfig succeeded to set parameters: %.6f, %d, %.6f, %.6f"
                       ,5);
          *(ulong *)(param_1 + 0x1a828) = CONCAT44(fStack_4c,fStack_50);
          *(ulong *)(param_1 + 0x1a820) = CONCAT44(uStack_54,local_58);
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00346b3c  FUN_00346b3c  size=988

void FUN_00346b3c(undefined1 param_1 [16],undefined8 param_2,float param_3,long param_4,long param_5
                 ,undefined8 param_6)

{
  long lVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined8 extraout_d0;
  undefined8 uVar10;
  undefined8 uVar11;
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
  char local_23c [4];
  byte local_238 [4];
  float local_234;
  float local_230;
  float fStack_22c;
  float local_228;
  undefined8 local_220;
  float local_218;
  float local_214;
  undefined4 local_1dc;
  float local_1d8;
  float fStack_1d4;
  float local_1d0;
  undefined4 local_198;
  float local_194;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_110;
  uint local_10c;
  undefined4 local_cc;
  undefined4 local_c8;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  local_220 = 0;
  local_218 = -1.0;
  fVar6 = (float)FUN_002d1ec8(param_6,&local_220);
  uVar10 = param_2;
  fVar14 = param_3;
  uVar5 = FUN_003c8cb0(param_6);
  local_228 = *(float *)(param_5 + 0xc41c);
  local_230 = (float)*(undefined8 *)(param_5 + 0xc414);
  fVar12 = (float)uVar10;
  fVar19 = fVar12 - fVar12;
  fVar22 = (float)extraout_d0;
  _local_230 = CONCAT44(fVar12,local_230);
  local_234 = SQRT(fVar19 * fVar19 + (fVar22 - local_230) * (fVar22 - local_230) +
                   (fVar14 - local_228) * (fVar14 - local_228)) + -0.6;
  local_238[0] = 0;
  uVar7 = *(undefined4 *)(param_5 + 0xc5f0);
  local_23c[0] = '\0';
  FUN_00346f18(extraout_d0,uVar10,uVar5,param_5,*(undefined4 *)(param_5 + 0xc5e0),
               *(undefined1 *)(param_5 + 0xc47f),*(undefined1 *)(param_5 + 0xc5ec),&local_234,
               &local_230,local_23c,local_238);
  cVar3 = local_23c[0];
  uVar9 = 0;
  if (local_23c[0] != '\0') {
    uVar9 = 0xbe800000;
  }
  _local_230 = CONCAT44(fVar12,local_230);
  fVar8 = (float)FUN_003c8d70(uVar9,*(undefined4 *)
                                     (&DAT_0020f970 + (ulong)(local_23c[0] == '\0') * 4),local_234);
  fVar13 = fVar22 - local_230;
  fVar15 = fVar14 - local_228;
  fVar16 = SQRT(fVar19 * fVar19 + fVar13 * fVar13 + fVar15 * fVar15);
  fVar20 = 1.0 / fVar16;
  if (fVar16 == 0.0) {
    fVar20 = fVar16;
  }
  fVar21 = (float)param_2;
  fVar17 = SQRT(fVar21 * fVar21 + fVar6 * fVar6 + param_3 * param_3);
  fVar18 = fVar15 * fVar20;
  fVar16 = fVar19 * fVar20;
  fVar2 = fVar13 * fVar20;
  if (cVar3 != '\0') {
    fVar18 = -(fVar15 * fVar20);
    fVar16 = -(fVar19 * fVar20);
    fVar2 = -(fVar13 * fVar20);
  }
  fVar19 = 1.0 / fVar17;
  if (fVar17 == 0.0) {
    fVar19 = fVar17;
  }
  fVar20 = fVar8 * -2.5 + 1.0;
  fVar19 = acosf(fVar21 * fVar19 * fVar16 + fVar2 * fVar6 * fVar19 + fVar18 * param_3 * fVar19);
  uVar10 = FUN_003c8d90((fVar19 / 0.017453292 + -55.0) / 125.0);
  uVar5 = FUN_003c8d50(0x425c0000,0x41800000,uVar10);
  uVar11 = FUN_003c8d50(0x3f800000,0x3e19999a,uVar10);
  uVar9 = FUN_003c8e38(fVar20);
  fVar6 = (float)NEON_fminnm(uVar9,0x3f800000);
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  fVar8 = (float)FUN_003c8d50(uVar5,0x425c0000,fVar6);
  uVar9 = FUN_003c8d50(uVar11,0x3f800000,fVar6);
  memset(&local_220,0,0x198);
  if (*(char *)(param_4 + 0x1a83c) == '\0') {
    fVar6 = (fVar20 * fVar8 * 0.5 + (float)uVar10 * 125.0) * 0.017453292;
  }
  else {
    fVar6 = *(float *)(param_4 + 0x1a838);
  }
  if (*(char *)(param_4 + 0x1a83d) != '\0') {
    uVar9 = 0;
  }
  FUN_00347070(fVar19,fVar6,uVar9,param_4);
  local_220 = CONCAT44(fVar22,7);
  local_1dc = 7;
  local_110 = 1;
  local_198 = 5;
  local_154 = 5;
  local_cc = 5;
  local_10c = (uint)local_238[0];
  local_218 = fVar12;
  local_214 = fVar14;
  local_1d8 = fVar2;
  fStack_1d4 = fVar16;
  local_1d0 = fVar18;
  local_194 = fVar6;
  local_150 = uVar9;
  local_c8 = uVar7;
  iVar4 = MrShaderProgramSetUniforms
                    (*(MrCompositionLayer_T **)(param_4 + 0x1a7e8),
                     *(MrShaderProgram_T **)(param_4 + 0x1a7c8),6,(MrShaderUniformValue *)&local_220
                    );
  if (iVar4 < 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Failed to set Directional Passthrough shader values: %d",iVar4);
  }
  if (*(long *)(lVar1 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0034737c  FUN_0034737c  size=244

void FUN_0034737c(undefined4 param_1,undefined4 param_2,undefined4 param_3,long param_4,
                 undefined8 param_5,undefined8 *param_6)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined1 auStack_118 [52];
  undefined4 local_e4;
  undefined8 local_e0;
  undefined4 local_a0;
  undefined4 local_9c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_003c8cb0(param_5);
  memset(auStack_118,0,0xbc);
  local_128 = 7;
  local_e4 = 6;
  local_e0 = *param_6;
  local_a0 = 5;
  local_124 = uVar3;
  uStack_120 = param_2;
  local_11c = param_3;
  local_9c = param_1;
  iVar2 = MrShaderProgramSetUniforms
                    (*(MrCompositionLayer_T **)(param_4 + 0x1a7e8),
                     *(MrShaderProgram_T **)(param_4 + 0x1a7d8),3,(MrShaderUniformValue *)&local_128
                    );
  if (iVar2 < 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Failed to set Reality Tuner Passthrough shader values: %d",iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00348bc0  FUN_00348bc0  size=1032

void FUN_00348bc0(long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  MrShaderProgram_T *pMVar4;
  MrShaderProgram_T **ppMVar5;
  float local_50;
  float fStack_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar1 = (undefined8 *)(param_1 + 0x1a7c0);
  if ((*(ulong *)(param_1 + 0x1a898) & 1) == 0) {
    if (((uint)*(ulong *)(param_1 + 0x1a898) >> 0xd & 1) == 0) {
      if (*(char *)(param_1 + 0x1a7e0) != '\0') {
        iVar3 = MrCompositionLayerRemoveShader
                          (*(MrCompositionLayer_T **)(param_1 + 0x1a7e8),
                           *(MrShaderProgram_T **)(param_1 + 0x1a7d8));
        if (iVar3 < 0) {
          if ((DAT_0052d216 & 1) == 0) {
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                         "Failed to disable reality tuner Passthrough shader: %d",iVar3);
            DAT_0052d216 = 1;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x1a7e0) = 0;
        }
      }
      if (*(char *)(param_1 + 0x1a7d0) != '\0') {
        iVar3 = MrCompositionLayerRemoveShader
                          (*(MrCompositionLayer_T **)(param_1 + 0x1a7e8),
                           *(MrShaderProgram_T **)(param_1 + 0x1a7c8));
        if (iVar3 < 0) {
          if ((DAT_0052d217 & 1) == 0) {
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                         "Failed to disable directional Passthrough shader: %d",iVar3);
            DAT_0052d217 = 1;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x1a7d0) = 0;
        }
      }
      if (*(float *)(param_1 + 0x1a800) != *(float *)(param_2 + 0xc584)) {
        *(float *)(param_1 + 0x1a800) = *(float *)(param_2 + 0xc584);
        iVar3 = MrPassthroughSetStyle(*puVar1,*(undefined8 *)(param_1 + 0x1a7e8),param_1 + 0x1a7f0);
        if ((iVar3 < 0) && ((DAT_0052d218 & 1) == 0)) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "Failed to set Passthrough style: %d",iVar3);
          DAT_0052d218 = 1;
        }
      }
      goto LAB_00348f9c;
    }
    if (*(char *)(param_1 + 0x1a7d0) != '\0') {
      iVar3 = MrCompositionLayerRemoveShader
                        (*(MrCompositionLayer_T **)(param_1 + 0x1a7e8),
                         *(MrShaderProgram_T **)(param_1 + 0x1a7c8));
      if (iVar3 < 0) {
        if ((DAT_0052d213 & 1) == 0) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "Failed to disable directional Passthrough shader: %d",iVar3);
          DAT_0052d213 = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x1a7d0) = 0;
      }
    }
    if (*(char *)(param_1 + 0x1a7e0) == '\0') {
      ppMVar5 = (MrShaderProgram_T **)(param_1 + 0x1a7d8);
      pMVar4 = *ppMVar5;
      if (pMVar4 == (MrShaderProgram_T *)0x0) {
        iVar3 = MrPassthroughRequestShaderProgram
                          ((MrPassthroughFeature_T *)*puVar1,"kPassthroughRealityTuner",ppMVar5);
        if (-1 < iVar3) {
          pMVar4 = *ppMVar5;
          goto LAB_00348dd0;
        }
        if ((DAT_0052d214 & 1) == 0) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "Failed to obtain Reality Tuner Passthrough shader: %d",iVar3);
          DAT_0052d214 = 1;
        }
      }
      else {
LAB_00348dd0:
        iVar3 = MrCompositionLayerAssignShader(*(MrCompositionLayer_T **)(param_1 + 0x1a7e8),pMVar4)
        ;
        if (-1 < iVar3) {
          *(undefined1 *)(param_1 + 0x1a7e0) = 1;
          goto LAB_00348f38;
        }
        if ((DAT_0052d215 & 1) == 0) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "Failed to enable Reality Tuner Passthrough shader: %d",iVar3);
          DAT_0052d215 = 1;
        }
      }
      if (*(char *)(param_1 + 0x1a7e0) == '\0') goto LAB_00348f9c;
    }
LAB_00348f38:
    fStack_4c = (((float)*(int *)(param_3 + 0x34) / 100.0) * 2.0 + -1.0) * 1.1;
    local_50 = fStack_4c + -0.1;
    fStack_4c = fStack_4c + 0.1;
    FUN_0034737c(1.0 / (fStack_4c - local_50),param_1,param_4,&local_50);
    goto LAB_00348f9c;
  }
  if (*(char *)(param_1 + 0x1a7e0) != '\0') {
    iVar3 = MrCompositionLayerRemoveShader
                      (*(MrCompositionLayer_T **)(param_1 + 0x1a7e8),
                       *(MrShaderProgram_T **)(param_1 + 0x1a7d8));
    if (iVar3 < 0) {
      if ((DAT_0052d210 & 1) == 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to disable reality tuner Passthrough shader: %d",iVar3);
        DAT_0052d210 = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x1a7e0) = 0;
    }
  }
  if (*(char *)(param_1 + 0x1a7d0) == '\0') {
    ppMVar5 = (MrShaderProgram_T **)(param_1 + 0x1a7c8);
    pMVar4 = *ppMVar5;
    if (pMVar4 == (MrShaderProgram_T *)0x0) {
      iVar3 = MrPassthroughRequestShaderProgram
                        ((MrPassthroughFeature_T *)*puVar1,"kPassthroughDirectionalPassthrough",
                         ppMVar5);
      if (-1 < iVar3) {
        pMVar4 = *ppMVar5;
        goto LAB_00348cd4;
      }
      if ((DAT_0052d211 & 1) == 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to obtain Directional Passthrough shader: %d",iVar3);
        DAT_0052d211 = 1;
      }
    }
    else {
LAB_00348cd4:
      iVar3 = MrCompositionLayerAssignShader(*(MrCompositionLayer_T **)(param_1 + 0x1a7e8),pMVar4);
      if (-1 < iVar3) {
        *(undefined1 *)(param_1 + 0x1a7d0) = 1;
        goto LAB_00348eec;
      }
      if ((DAT_0052d212 & 1) == 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to enable directional Passthrough shader: %d",iVar3);
        DAT_0052d212 = 1;
      }
    }
    if (*(char *)(param_1 + 0x1a7d0) == '\0') goto LAB_00348f9c;
  }
LAB_00348eec:
  FUN_00346b3c(param_1,param_2,param_4);
LAB_00348f9c:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033c9d0  FUN_0033c9d0  size=424

void FUN_0033c9d0(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  code *pcVar4;
  byte local_88 [16];
  void *local_78;
  undefined **local_70;
  code *pcStack_68;
  undefined8 local_60;
  long lStack_58;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x170))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xc0))(param_2);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xa8))(param_2);
  *(undefined8 *)(param_1 + 0x58) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x78))(param_2);
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  plVar3 = (long *)(**(code **)(*param_2 + 0x118))(param_2);
  *(long **)(param_1 + 0x60) = plVar3;
  (**(code **)(*plVar3 + 8))(plVar3,param_1 + 8);
  (**(code **)(**(long **)(param_1 + 0x40) + 0x18))(*(long **)(param_1 + 0x40),param_2);
  uVar2 = FUN_002ebfe4();
  FUN_002ca5f0(local_88,"GuardianPassthroughMgr");
  local_60 = 0;
  local_70 = &PTR_FUN_0050db28;
  pcStack_68 = FUN_0033cbc0;
  lStack_58 = param_1;
  local_50 = &local_70;
  FUN_002fdfcc(uVar2,local_88,&local_70);
  if (&local_70 == local_50) {
    pcVar4 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_0033cb40;
    pcVar4 = (code *)(*local_50)[5];
  }
  (*pcVar4)();
LAB_0033cb40:
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033efac  FUN_0033efac  size=364

void FUN_0033efac(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined **local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(long **)(param_1 + 8) = param_2;
  uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x68))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xa8))(param_2);
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x170))(param_2);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xc0))(param_2);
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x118))(param_2);
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
               ,"GuardianPassthroughOnDemand: Initialized DoubleTap");
  local_70 = &PTR_FUN_0050dc98;
  uStack_60 = 1;
  local_68 = 0x68;
  local_58 = param_1;
  local_50 = (long *)&local_70;
  (**(code **)**(undefined8 **)(param_1 + 0x60))(*(undefined8 **)(param_1 + 0x60),&local_70);
  if (&local_70 == (undefined ***)local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0033f0f0;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_0033f0f0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033f150  FUN_0033f150  size=196

void FUN_0033f150(long param_1)

{
  long lVar1;
  code *pcVar2;
  undefined **local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_1 + 0x51) = 0;
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
               ,"GuardianPassthroughOnDemand: Initialize DoubleTap callback after resume");
  local_70 = &PTR_FUN_0050dc98;
  uStack_60 = 1;
  local_68 = 0x68;
  local_58 = param_1;
  local_50 = (long *)&local_70;
  (**(code **)(**(long **)(param_1 + 0x60) + 8))(*(long **)(param_1 + 0x60),&local_70);
  if (&local_70 == (undefined ***)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0033f1ec;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_0033f1ec:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033f24c  FUN_0033f24c  size=64

void FUN_0033f24c(long param_1)

{
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
               ,"GuardianPassthroughOnDemand: remove DoubleTap listener");
                    /* WARNING: Could not recover jumptable at 0x0033f288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x60) + 0x10))();
  return;
}


// ==== 0033f28c  FUN_0033f28c  size=64

void FUN_0033f28c(long param_1)

{
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
               ,"GuardianPassthroughOnDemand:: remove DoubleTap listener");
                    /* WARNING: Could not recover jumptable at 0x0033f2c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x60) + 0x18))();
  return;
}


// ==== 0033f2cc  FUN_0033f2cc  size=260

float FUN_0033f2cc(long *param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = *(int *)((long)param_1 + 0x54);
  if (iVar1 == 0) {
    fVar2 = -1.0;
  }
  else {
    *(undefined4 *)((long)param_1 + 0x54) = 0;
    if (iVar1 == 3) {
      fVar2 = 1.0;
      if ((char)param_1[10] != '\0') {
        fVar2 = 0.0;
      }
    }
    else if (iVar1 == 2) {
      fVar2 = 1.0;
    }
    else {
      fVar2 = -1.0;
      if (iVar1 == 1) {
        fVar2 = 0.0;
      }
    }
    (**(code **)(*param_1 + 0x28))(param_1,0.0 < fVar2);
    if (fVar2 <= 0.0) {
      if (fVar2 == 0.0) {
        (**(code **)(*(long *)param_1[4] + 0x68))((long *)param_1[4],2);
        (**(code **)(*(long *)param_1[6] + 8))((long *)param_1[6],8,0);
      }
    }
    else {
      (**(code **)(*(long *)param_1[4] + 0x60))((long *)param_1[4],2);
      (**(code **)(*(long *)param_1[6] + 0x10))(0,(long *)param_1[6],8,0,1);
    }
  }
  return fVar2;
}


// ==== 0033f3d0  FUN_0033f3d0  size=124

void FUN_0033f3d0(long *param_1)

{
  ulong uVar1;
  
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
               ,"GuardianPassthroughOnDemand DoubleTap received");
  uVar1 = (**(code **)(*param_1 + 0x38))(param_1);
  if ((uVar1 & 1) != 0) {
    if (*(char *)((long)param_1 + 0x52) == '\0') {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
                   ,"GuardianPassthroughOnDemand denied PTOD DoubleTap due to Toggle");
      *(undefined1 *)(param_1 + 0xb) = 1;
    }
    else {
      *(undefined4 *)((long)param_1 + 0x54) = 3;
    }
  }
  return;
}


// ==== 0033f580  FUN_0033f580  size=492

void FUN_0033f580(float param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  undefined1 uVar4;
  long *plVar5;
  byte local_a8 [16];
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  byte local_60;
  undefined7 uStack_5f;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((char)param_2[10] == '\0') {
    bVar2 = 0;
  }
  else {
    bVar2 = (**(code **)(*param_2 + 0x38))(param_2);
    bVar2 = 0.95 < param_1 & bVar2;
  }
  (**(code **)(*(long *)param_2[8] + 0x18))(&local_60);
  (**(code **)(*(long *)CONCAT71(uStack_5f,local_60) + 0x1b8))
            ((long *)CONCAT71(uStack_5f,local_60),0x8000,bVar2);
  if ((local_58 == (__shared_weak_count *)0x0) ||
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar3 != 0)) {
    if (bVar2 != 0) goto LAB_0033f628;
LAB_0033f738:
    uVar4 = 0;
  }
  else {
    (**(code **)(*(long *)local_58 + 0x10))(local_58);
    std::__ndk1::__shared_weak_count::__release_weak(local_58);
    if (bVar2 == 0) goto LAB_0033f738;
LAB_0033f628:
    if (*(char *)((long)param_2 + 0x51) != '\0') goto LAB_0033f740;
    plVar5 = (long *)param_2[2];
    FUN_002ca5f0(&local_60,"com.oculus.vrshell.intent.action.GUARDIAN");
    FUN_002ca5f0(local_78,"systemux://guardian/update_state");
    FUN_002ca5f0(local_90,&DAT_00232a58);
    FUN_002ca5f0(local_a8,&DAT_00232a58);
    (**(code **)(*plVar5 + 600))(plVar5,&local_60,local_78,local_90,0,local_a8);
    if ((local_a8[0] & 1) != 0) {
      operator_delete(local_98);
    }
    if ((local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    plVar5 = (long *)param_2[2];
    FUN_002ca5f0(&local_60,"notif_ptondemand");
    (**(code **)(*plVar5 + 0x260))(plVar5,&local_60,0xffffffff);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    uVar4 = 1;
  }
  *(undefined1 *)((long)param_2 + 0x51) = uVar4;
LAB_0033f740:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e980c  FUN_002e980c  size=632

void FUN_002e980c(long param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  __shared_weak_count *p_Var3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  double dVar9;
  undefined4 local_70;
  undefined4 local_6c;
  long *local_68;
  __shared_weak_count *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_68);
  uVar5 = (**(code **)(*local_68 + 0x68))();
  p_Var3 = local_60;
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_002e9ac8(param_1);
  plVar7 = *(long **)(param_1 + 0x10);
  uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0xa8))();
  (**(code **)(*plVar7 + 0x130))(plVar7,param_2,uVar4 & 1);
  dVar9 = *(double *)(*(long *)(param_1 + 0x48) + 0xc5d8);
  plVar7 = (long *)(**(code **)(**(long **)(param_1 + 0x20) + 0x30))();
  uVar8 = (**(code **)(**(long **)(param_1 + 8) + 0x1f0))(*(long **)(param_1 + 8));
  if (((uVar8 & 1) == 0) && (plVar7[1] == *plVar7)) {
    (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_68);
    local_6c = 0;
    (**(code **)(*local_68 + 0x140))(local_68,&local_6c);
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_60 + 0x10))(local_60);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
    }
  }
  else {
    FUN_002e9b5c((float)dVar9,param_1,uVar5);
    local_70 = 0x461c4000;
    local_6c = 0;
    (**(code **)(**(long **)(param_1 + 0x20) + 0x150))(&local_68);
    p_Var3 = local_60;
    plVar2 = local_68;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
    if (plVar2 != (long *)0x0) {
      local_70 = FUN_002e9c68(param_1,uVar5,plVar7,param_2,&local_6c);
    }
    (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_68);
    (**(code **)(*local_68 + 0x140))(local_68,&local_70);
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_60 + 0x10))(local_60);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
    }
    FUN_002ea078(param_1,local_6c);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ea11c  FUN_002ea11c  size=316

void FUN_002ea11c(long param_1,undefined8 param_2)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_58);
  pcVar2 = (char *)(**(code **)(*local_58 + 0x30))();
  if ((*pcVar2 == '\0') &&
     (uVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x58))(*(long **)(param_1 + 0x18),0x26),
     (uVar3 & 1) == 0)) {
    lVar6 = *(long *)(param_1 + 0x110);
    *(long *)(param_1 + 0x110) = lVar6 + 1;
    lVar7 = (long)*(int *)(param_1 + 0x118);
    lVar4 = 0;
    if (lVar7 != 0) {
      lVar4 = lVar6 / lVar7;
    }
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    if (lVar6 != lVar4 * lVar7) goto LAB_002ea22c;
  }
  else if ((local_50 != (__shared_weak_count *)0x0) &&
          (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  FUN_002e980c(param_1,param_2);
  FUN_002ea294(param_1,param_2);
  FUN_002ea6ec(param_1);
LAB_002ea22c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00471c0c  SerializeRPCRequest<MrIntrusionDetectionConfigV2>  size=628

/* bool reflect::SerializeRPCRequest<MrIntrusionDetectionConfigV2>(unsigned int, unsigned int,
   unsigned short, bool, reflect::TelemetryCollection, MrIntrusionDetectionConfigV2 const&,
   reflect::WriterBuffer&) */

bool reflect::SerializeRPCRequest<MrIntrusionDetectionConfigV2>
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
  plVar6 = (long *)TypeInfoMgr<MrIntrusionDetectionConfigV2>::GetTypeInfo();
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
                    /* try { // try from 00471ca0 to 00571cab has its CatchHandler @ 00471d00 */
      bVar10 = 0xc;
      if ((param_5 & 0xfffffffe) != 2) {
        bVar10 = 4;
      }
      bVar10 = bVar10 | param_4 & 1;
                    /* try { // try from 00471cac to 00571d3b has its CatchHandler @ 00471b1c */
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
                    /* catch() { ... } // from try @ 00471ca0 with catch @ 00471d00 */
    if (**(int **)(puVar7 + 2) == -1) {
      local_5c = 0;
      uVar2 = puVar7[1];
                    /* try { // try from 00471d3c to 00571d9b has its CatchHandler @ 00471d3c
                       catch() { ... } // from try @ 00471d3c with catch @ 00471d3c
                       catch() { ... } // from try @ 00471da8 with catch @ 00471d3c */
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
                    /* try { // try from 00471d9c to 00571da7 has its CatchHandler @ 00471e2c */
      local_5c = 0;
      uVar2 = puVar7[1];
      puVar9 = &local_5c;
                    /* try { // try from 00471da8 to 00571e67 has its CatchHandler @ 00471d3c */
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
                    /* catch() { ... } // from try @ 00471d9c with catch @ 00471e2c */
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return true;
}


// ==== 00467d80  createPassthrough  size=220

/* mr::InternalServiceClientImpl::createPassthrough(MrBaseInStructure const*) */

void mr::InternalServiceClientImpl::createPassthrough(MrBaseInStructure *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_38;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00467da0 to 00567da7 has its CatchHandler @ 00467e2c */
  local_2c[0] = 1;
                    /* try { // try from 00467da8 to 00567e67 has its CatchHandler @ 00467cf8 */
  local_38 = 0xffffffff;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced
                    (uVar3,local_2c,&local_38,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_38 & 0xffffffff;
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED: not permitted"
                         ,0x53);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
                    /* catch() { ... } // from try @ 00467da0 with catch @ 00467e2c */
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED",0x44
                        );
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046206c  createPassthroughFeature  size=280

/* mr::MrSessionMrService::createPassthroughFeature(MrBaseInStructure const*,
   mr::MrPassthroughFeature**) */

int __thiscall
mr::MrSessionMrService::createPassthroughFeature
          (MrSessionMrService *this,MrBaseInStructure *param_1,MrPassthroughFeature **param_2)

{
  int iVar1;
  MrPassthroughFeatureMrServiceImpl *pMVar2;
  MrPassthroughFeature *pMVar3;
  long *plVar4;
  InternalServiceClient *pIVar5;
  
                    /* catch() { ... } // from try @ 00461f94 with catch @ 00462090
                       catch() { ... } // from try @ 00462018 with catch @ 00462090 */
                    /* catch() { ... } // from try @ 00461f70 with catch @ 00462094
                       catch() { ... } // from try @ 00461fd8 with catch @ 00462094 */
  std::__ndk1::mutex::lock((mutex *)(this + 0xe0));
  if (param_2 == (MrPassthroughFeature **)0x0) {
    iVar1 = -3;
  }
  else {
    pIVar5 = *(InternalServiceClient **)(this + 0x28);
    if (pIVar5 == (InternalServiceClient *)0x0) {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "Passthrough feature cannot be created: service client not initialized.",
                           0x46);
      }
      iVar1 = -6;
    }
    else if (*(long *)(this + 0x30) == 0) {
      pMVar2 = operator_new(0x68);
      MrPassthroughFeatureMrServiceImpl::MrPassthroughFeatureMrServiceImpl
                (pMVar2,(MrSessionInterface *)(this + 0x18),pIVar5);
      plVar4 = *(long **)(this + 0x30);
      pMVar2 = pMVar2 + 0x18;
      *(MrPassthroughFeatureMrServiceImpl **)(this + 0x30) = pMVar2;
      if (plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 0x50))(plVar4);
        pMVar2 = *(MrPassthroughFeatureMrServiceImpl **)(this + 0x30);
      }
                    /* try { // try from 00462138 to 005621ab has its CatchHandler @ 00462138
                       catch() { ... } // from try @ 00462138 with catch @ 00462138
                       catch() { ... } // from try @ 00462290 with catch @ 00462138 */
      iVar1 = (*(code *)**(undefined8 **)pMVar2)(pMVar2,param_1);
      pMVar3 = *(MrPassthroughFeature **)(this + 0x30);
      if (iVar1 < 0) {
        *(undefined8 *)(this + 0x30) = 0;
        if (pMVar3 != (MrPassthroughFeature *)0x0) {
          (**(code **)(*(long *)pMVar3 + 0x50))();
        }
      }
      else {
        *param_2 = pMVar3;
      }
    }
    else {
      iVar1 = -7;
    }
  }
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return iVar1;
}


// ==== 004621b0  createPassthroughFeature  size=8

/* non-virtual thunk to mr::MrSessionMrService::createPassthroughFeature(MrBaseInStructure const*,
   mr::MrPassthroughFeature**) */

void __thiscall
mr::MrSessionMrService::createPassthroughFeature
          (MrSessionMrService *this,MrBaseInStructure *param_1,MrPassthroughFeature **param_2)

{
  createPassthroughFeature(this + -0x18,param_1,param_2);
  return;
}


// ==== 00467e5c  destroyPassthrough  size=220

/* mr::InternalServiceClientImpl::destroyPassthrough() */

void mr::InternalServiceClientImpl::destroyPassthrough(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_38;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 2;
  local_38 = 0xffffffff;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced
                    (uVar3,local_2c,&local_38,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_38 & 0xffffffff;
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED: not permitted"
                         ,0x53);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED",0x44
                        );
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 004621b8  destroyPassthroughFeature  size=100

/* mr::MrSessionMrService::destroyPassthroughFeature(mr::MrPassthroughFeature*) */

undefined4 __thiscall
mr::MrSessionMrService::destroyPassthroughFeature
          (MrSessionMrService *this,MrPassthroughFeature *param_1)

{
  undefined4 uVar1;
  
                    /* try { // try from 004621d0 to 0056220b has its CatchHandler @ 004622cc */
  std::__ndk1::mutex::lock((mutex *)(this + 0xe0));
  if ((param_1 == (MrPassthroughFeature *)0x0) ||
     (*(MrPassthroughFeature **)(this + 0x30) != param_1)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = destroyPassthroughFeatureInternal(this);
  }
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
                    /* try { // try from 00462214 to 0056224f has its CatchHandler @ 004622d0 */
  return uVar1;
}


// ==== 00462230  destroyPassthroughFeature  size=8

/* non-virtual thunk to mr::MrSessionMrService::destroyPassthroughFeature(mr::MrPassthroughFeature*)
    */

void __thiscall
mr::MrSessionMrService::destroyPassthroughFeature
          (MrSessionMrService *this,MrPassthroughFeature *param_1)

{
  destroyPassthroughFeature(this + -0x18,param_1);
  return;
}


// ==== 00461c08  destroyPassthroughFeatureInternal  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::MrSessionMrService::destroyPassthroughFeatureInternal() */

undefined8 __thiscall
mr::MrSessionMrService::destroyPassthroughFeatureInternal(MrSessionMrService *this)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *p_Var5;
  
                    /* catch() { ... } // from try @ 00461b1c with catch @ 00461c18
                       catch() { ... } // from try @ 00461ba0 with catch @ 00461c18 */
                    /* catch() { ... } // from try @ 00461af8 with catch @ 00461c1c
                       catch() { ... } // from try @ 00461b60 with catch @ 00461c1c */
  iVar2 = (**(code **)(**(long **)(this + 0x30) + 0x20))();
  if ((iVar2 < 0) && ((_DAT_005270e8 & 0xf) != 0)) {
    arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
              ((LogFormatter<MrResult> *)
               &arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                ::channel,1,"pause failed with error code: {}",0x20,iVar2);
  }
  for (p_Var5 = *(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                  **)(this + 0x50);
      p_Var5 != (__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                 *)(this + 0x48);
      p_Var5 = *(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                 **)(p_Var5 + 8)) {
    (**(code **)(**(long **)(p_Var5 + 0x10) + 0x28))();
  }
  std::__ndk1::
  __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  ::clear((__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
           *)(this + 0x48));
  uVar3 = (**(code **)(**(long **)(this + 0x30) + 8))();
                    /* try { // try from 00461cc0 to 00561d33 has its CatchHandler @ 00461cc0
                       catch() { ... } // from try @ 00461cc0 with catch @ 00461cc0
                       catch() { ... } // from try @ 00461e18 with catch @ 00461cc0 */
  if ((-1 < (int)uVar3) ||
     ((uVar1 = (int)uVar3 + 6, uVar1 < 6 && ((1 << (ulong)(uVar1 & 0x1f) & 0x27U) != 0)))) {
    plVar4 = *(long **)(this + 0x30);
    *(undefined8 *)(this + 0x30) = 0;
    uVar3 = 0;
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x50))();
      uVar3 = 0;
    }
  }
  return uVar3;
}


// ==== 0048172c  handleDataTypeForInterface<mr::MrPassthroughFeature>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::MrPassthroughFeature>() */

undefined8 mr::handleDataTypeForInterface<mr::MrPassthroughFeature>(void)

{
                    /* try { // try from 0048172c to 00581763 has its CatchHandler @ 004816ec */
  return 2;
}


// ==== 00481734  internalInterfaceForHandle<mr::MrPassthroughFeature>  size=24

/* mr::MrPassthroughFeature*
   mr::HandleManager::internalInterfaceForHandle<mr::MrPassthroughFeature>(unsigned long) const */

MrPassthroughFeature * __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::MrPassthroughFeature>
          (HandleManager *this,ulong param_1)

{
  MrPassthroughFeature *pMVar1;
  
  if (param_1 >> 0x38 == 2) {
    pMVar1 = (MrPassthroughFeature *)internalInterfaceForHandle(this,param_1);
    return pMVar1;
  }
  return (MrPassthroughFeature *)0x0;
}


// ==== 00468a40  intrusionDetectionIsRunning  size=224

/* mr::InternalServiceClientImpl::intrusionDetectionIsRunning() */

bool mr::InternalServiceClientImpl::intrusionDetectionIsRunning(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulong uVar5;
  undefined8 local_38;
  undefined1 local_2c [4];
  long local_28;
  
                    /* catch() { ... } // from try @ 004689ac with catch @ 00468a44 */
                    /* catch() { ... } // from try @ 0046896c with catch @ 00468a48 */
                    /* catch() { ... } // from try @ 0046892c with catch @ 00468a4c */
                    /* catch() { ... } // from try @ 00468708 with catch @ 00468a50 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00468894 with catch @ 00468a58 */
                    /* catch() { ... } // from try @ 00468864 with catch @ 00468a60 */
                    /* catch() { ... } // from try @ 0046875c with catch @ 00468a64 */
  local_2c[0] = 5;
                    /* catch() { ... } // from try @ 00468748 with catch @ 00468a68 */
  local_38 = 0xffffffff;
  uVar3 = MrServiceIPCClient::instance();
                    /* catch() { ... } // from try @ 004687e4 with catch @ 00468a70 */
  iVar2 = MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced(uVar3,local_2c,&local_38,2,0,0)
  ;
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) == 0) goto LAB_00468ae4;
      pcVar4 = "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED: not permitted";
      uVar5 = 0x51;
    }
    else {
      if ((DAT_005270e8 & 0xf) == 0) goto LAB_00468ae4;
      pcVar4 = "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED";
      uVar5 = 0x42;
    }
    arvr::logging::log(1,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                         ::channel,DAT_005270e0,pcVar4,uVar5);
  }
LAB_00468ae4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return -1 < (int)local_38 && 0 < local_38._4_4_;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0046a29c  intrusionDetectionIsRunning  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::intrusionDetectionIsRunning() */

void __thiscall
mr::InternalServiceClientImpl::intrusionDetectionIsRunning(InternalServiceClientImpl *this)

{
  intrusionDetectionIsRunning();
  return;
}


// ==== 00468964  intrusionDetectionPause  size=220

/* mr::InternalServiceClientImpl::intrusionDetectionPause() */

void mr::InternalServiceClientImpl::intrusionDetectionPause(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_38;
  undefined1 local_2c [4];
  long local_28;
  
                    /* try { // try from 0046896c to 00568987 has its CatchHandler @ 00468a48 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 4;
  local_38 = 0xffffffff;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced(uVar3,local_2c,&local_38,2,0,0)
  ;
                    /* try { // try from 004689ac to 005689bf has its CatchHandler @ 00468a44 */
  if (iVar2 == 0) {
    uVar4 = local_38 & 0xffffffff;
  }
  else if (iVar2 == 9) {
                    /* try { // try from 004689c0 to 00568afb has its CatchHandler @ 00468684 */
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED: not permitted"
                         ,0x51);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED",0x42);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a294  intrusionDetectionPause  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::intrusionDetectionPause() */

void __thiscall
mr::InternalServiceClientImpl::intrusionDetectionPause(InternalServiceClientImpl *this)

{
  intrusionDetectionPause();
  return;
}


// ==== 00468888  intrusionDetectionStart  size=220

/* mr::InternalServiceClientImpl::intrusionDetectionStart() */

void mr::InternalServiceClientImpl::intrusionDetectionStart(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_38;
  undefined1 local_2c [4];
  long local_28;
  
                    /* try { // try from 00468894 to 005688bf has its CatchHandler @ 00468a58 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 3;
  local_38 = 0xffffffff;
  uVar3 = MrServiceIPCClient::instance();
                    /* try { // try from 004688c0 to 0056892b has its CatchHandler @ 00468684 */
  iVar2 = MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced(uVar3,local_2c,&local_38,2,0,0)
  ;
  if (iVar2 == 0) {
    uVar4 = local_38 & 0xffffffff;
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED: not permitted"
                         ,0x51);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 0046892c to 00568953 has its CatchHandler @ 00468a4c */
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED",0x42);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a28c  intrusionDetectionStart  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::intrusionDetectionStart() */

void __thiscall
mr::InternalServiceClientImpl::intrusionDetectionStart(InternalServiceClientImpl *this)

{
  intrusionDetectionStart();
  return;
}


// ==== 004680f0  passthroughIsRunning  size=224

/* mr::InternalServiceClientImpl::passthroughIsRunning() */

bool mr::InternalServiceClientImpl::passthroughIsRunning(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  ulong uVar5;
  undefined8 local_38;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 5;
  local_38 = 0xffffffff;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced
                    (uVar3,local_2c,&local_38,2,0,0);
  if (iVar2 != 0) {
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) == 0) goto LAB_00468194;
      pcVar4 = "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED: not permitted"
      ;
      uVar5 = 0x53;
    }
    else {
      if ((DAT_005270e8 & 0xf) == 0) goto LAB_00468194;
      pcVar4 = "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED";
      uVar5 = 0x44;
    }
    arvr::logging::log(1,arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                         ::channel,DAT_005270e0,pcVar4,uVar5);
  }
LAB_00468194:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return -1 < (int)local_38 && 0 < local_38._4_4_;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00468014  passthroughPause  size=220

/* mr::InternalServiceClientImpl::passthroughPause() */

void mr::InternalServiceClientImpl::passthroughPause(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_38;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 4;
  local_38 = 0xffffffff;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced
                    (uVar3,local_2c,&local_38,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_38 & 0xffffffff;
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED: not permitted"
                         ,0x53);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED",0x44
                        );
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00467f38  passthroughStart  size=220

/* mr::InternalServiceClientImpl::passthroughStart() */

void mr::InternalServiceClientImpl::passthroughStart(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_38;
  undefined1 local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 3;
  local_38 = 0xffffffff;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced
                    (uVar3,local_2c,&local_38,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_38 & 0xffffffff;
  }
  else if (iVar2 == 9) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED: not permitted"
                         ,0x53);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED",0x44
                        );
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00481720  registerHandle<mr::MrPassthroughFeature>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::MrPassthroughFeature>(mr::HandleManager&,
   mr::MrPassthroughFeature*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::MrPassthroughFeature>
               (HandleManager *param_1,MrPassthroughFeature *param_2,ulong param_3)

{
                    /* try { // try from 00481724 to 0058172b has its CatchHandler @ 00481758 */
  registerHandle();
  return;
}


// ==== 00466dcc  setIntrusionDetectionConfigV2  size=16

/* mr::MrFreespaceFeatureMrServiceImpl::setIntrusionDetectionConfigV2(MrIntrusionDetectionConfigV2
   const&) */

void mr::MrFreespaceFeatureMrServiceImpl::setIntrusionDetectionConfigV2
               (MrIntrusionDetectionConfigV2 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00466dd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x28) + 0x58))();
  return;
}


// ==== 00466ddc  setIntrusionDetectionConfigV2  size=16

/* non-virtual thunk to
   mr::MrFreespaceFeatureMrServiceImpl::setIntrusionDetectionConfigV2(MrIntrusionDetectionConfigV2
   const&) */

void __thiscall
mr::MrFreespaceFeatureMrServiceImpl::setIntrusionDetectionConfigV2
          (MrFreespaceFeatureMrServiceImpl *this,MrIntrusionDetectionConfigV2 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00466de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x10) + 0x58))();
  return;
}


// ==== 00469080  setIntrusionDetectionConfigV2  size=216

/* mr::InternalServiceClientImpl::setIntrusionDetectionConfigV2(MrIntrusionDetectionConfigV2 const&)
    */

void __thiscall
mr::InternalServiceClientImpl::setIntrusionDetectionConfigV2
          (InternalServiceClientImpl *this,MrIntrusionDetectionConfigV2 *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0xffffffff;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrIntrusionDetectionSetConfigV2Traced(uVar3,param_1,&local_30,2,0,0);
  if (iVar2 == 0) {
                    /* try { // try from 00469104 to 0056910f has its CatchHandler @ 0046928c */
    uVar4 = local_30 & 0xffffffff;
  }
  else {
                    /* try { // try from 004690c8 to 005690d3 has its CatchHandler @ 00469290 */
                    /* try { // try from 004690d4 to 00569103 has its CatchHandler @ 00468f74 */
    if (iVar2 == 9) {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrIntrusionDetectionSetConfigV2 FAILED: not permitted"
                           ,0x50);
      }
      uVar4 = 0xfffffff5;
    }
    else {
                    /* try { // try from 00469110 to 005692ab has its CatchHandler @ 00468f74 */
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrIntrusionDetectionSetConfigV2 FAILED",0x41)
        ;
      }
      uVar4 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a2a4  setIntrusionDetectionConfigV2  size=8

/* non-virtual thunk to
   mr::InternalServiceClientImpl::setIntrusionDetectionConfigV2(MrIntrusionDetectionConfigV2 const&)
    */

void __thiscall
mr::InternalServiceClientImpl::setIntrusionDetectionConfigV2
          (InternalServiceClientImpl *this,MrIntrusionDetectionConfigV2 *param_1)

{
  setIntrusionDetectionConfigV2(this + -8,param_1);
  return;
}


// ==== 002ee180  FUN_002ee180  size=440

void FUN_002ee180(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_68 [8];
  __shared_weak_count *local_60;
  undefined1 auStack_58 [8];
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(char *)(param_1 + 0x48) != '\0') && (70.0 < *(double *)(param_1 + 0x30))) {
    plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x90) + 0x270))();
    uVar6 = *(undefined8 *)(param_1 + 0x30);
    uVar5 = *(undefined8 *)(param_1 + 0x38);
    (**(code **)(**(long **)(param_1 + 0x98) + 0x150))(auStack_58,*(long **)(param_1 + 0x98));
    uVar3 = (**(code **)(**(long **)(param_1 + 0x98) + 0x30))();
    (**(code **)(*plVar2 + 0x30))(uVar6,uVar5,plVar2,"left",auStack_58,uVar3);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
  }
  if ((*(char *)(param_1 + 0x68) != '\0') && (70.0 < *(double *)(param_1 + 0x50))) {
    plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x90) + 0x270))();
    uVar6 = *(undefined8 *)(param_1 + 0x50);
    uVar5 = *(undefined8 *)(param_1 + 0x58);
    (**(code **)(**(long **)(param_1 + 0x98) + 0x150))(auStack_68,*(long **)(param_1 + 0x98));
    uVar3 = (**(code **)(**(long **)(param_1 + 0x98) + 0x30))();
    (**(code **)(*plVar2 + 0x30))(uVar6,uVar5,plVar2,"right",auStack_68,uVar3);
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_60 + 0x10))(local_60);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ee37c  FUN_002ee37c  size=256

void FUN_002ee37c(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_58 [8];
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(char *)(param_1 + 0x88) != '\0') && (70.0 < *(double *)(param_1 + 0x70))) {
    plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x90) + 0x270))();
    uVar6 = *(undefined8 *)(param_1 + 0x70);
    uVar5 = *(undefined8 *)(param_1 + 0x78);
    (**(code **)(**(long **)(param_1 + 0x98) + 0x150))(auStack_58,*(long **)(param_1 + 0x98));
    uVar3 = (**(code **)(**(long **)(param_1 + 0x98) + 0x30))();
    (**(code **)(*plVar2 + 0x38))(uVar6,uVar5,plVar2,auStack_58,uVar3);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031366c  FUN_0031366c  size=104

ulong FUN_0031366c(long param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x10);
  uVar1 = FUN_003136d4(lVar4,param_1 + 8);
  if (((int)uVar1 < 0) || (*(int *)(lVar4 + 0x1048) <= (int)uVar1)) {
    uVar2 = 0;
    uVar1 = 0;
    uVar3 = 0;
  }
  else {
    uVar2 = *(uint *)(lVar4 + (ulong)uVar1 * 0xc + 0x101c);
    uVar3 = 0x100000000;
    uVar1 = uVar2 & 0xffffff00;
    uVar2 = uVar2 & 0xff;
  }
  return uVar3 | (uVar1 | uVar2);
}


// ==== 003136d4  FUN_003136d4  size=80

long FUN_003136d4(long param_1,uint *param_2)

{
  long lVar1;
  uint *puVar2;
  
  if (0 < *(int *)(param_1 + 0x1048)) {
    lVar1 = 0;
    puVar2 = (uint *)(param_1 + 0x101c);
    do {
      if (((puVar2[-1] & *param_2) != 0) && ((*puVar2 & param_2[1]) != 0)) {
        return lVar1;
      }
      lVar1 = lVar1 + 1;
      puVar2 = puVar2 + 3;
    } while (lVar1 < *(int *)(param_1 + 0x1048));
  }
  return 0xffffffff;
}


// ==== 00313724  FUN_00313724  size=68

void FUN_00313724(undefined8 param_1,long param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_2 + 0xe0);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x30))(plVar1);
    FUN_003d1144(param_1,param_2 + 0x30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002f6178();
}


// ==== 00313768  FUN_00313768  size=108

void FUN_00313768(undefined8 *param_1,long param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  
  uVar1 = *(uint *)(param_2 + (long)param_3 * 0xc + 0x1020);
  if ((uVar1 < 2) && ((*(byte *)(param_2 + (ulong)uVar1 * 0x48 + 0x9e8) >> 1 & 1) != 0)) {
    lVar3 = param_2 + (ulong)uVar1 * 0x48;
    uVar4 = *(undefined8 *)(param_2 + 0x24);
    fVar5 = *(float *)(param_2 + 0x2c);
    uVar6 = *(undefined8 *)(lVar3 + 0xa00);
    fVar7 = *(float *)(lVar3 + 0xa08);
    uVar8 = *(undefined8 *)(lVar3 + 0x9f0);
    uVar2 = 1;
    param_1[1] = *(undefined8 *)(lVar3 + 0x9f8);
    *param_1 = uVar8;
    param_1[2] = CONCAT44((float)((ulong)uVar6 >> 0x20) + (float)((ulong)uVar4 >> 0x20),
                          (float)uVar6 + (float)uVar4);
    *(float *)(param_1 + 3) = fVar7 + fVar5;
  }
  else {
    uVar2 = 0;
    *(undefined1 *)param_1 = 0;
  }
  *(undefined1 *)((long)param_1 + 0x1c) = uVar2;
  return;
}


// ==== 003137d4  FUN_003137d4  size=116

void FUN_003137d4(undefined8 *param_1,long param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  
  uVar1 = *(uint *)(param_2 + (long)param_3 * 0xc + 0x1020);
  if ((uVar1 < 2) && ((*(byte *)(param_2 + (ulong)uVar1 * 0x38 + 0xb0) & 10) != 0)) {
    lVar3 = param_2 + (ulong)uVar1 * 0x38;
    uVar4 = *(undefined8 *)(param_2 + 0x24);
    fVar5 = *(float *)(param_2 + 0x2c);
    uVar6 = *(undefined8 *)(lVar3 + 200);
    fVar7 = *(float *)(lVar3 + 0xd0);
    uVar8 = *(undefined8 *)(lVar3 + 0xb8);
    uVar2 = 1;
    param_1[1] = *(undefined8 *)(lVar3 + 0xc0);
    *param_1 = uVar8;
    param_1[2] = CONCAT44((float)((ulong)uVar6 >> 0x20) + (float)((ulong)uVar4 >> 0x20),
                          (float)uVar6 + (float)uVar4);
    *(float *)(param_1 + 3) = fVar7 + fVar5;
  }
  else {
    uVar2 = 0;
    *(undefined1 *)param_1 = 0;
  }
  *(undefined1 *)((long)param_1 + 0x1c) = uVar2;
  return;
}


// ==== 00313848  FUN_00313848  size=308

void FUN_00313848(undefined8 *param_1,long *param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auStack_68 [28];
  char local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar6 = param_2[2];
  iVar2 = FUN_003136d4(lVar6,param_2 + 1);
  if ((((-1 < iVar2) && (iVar2 < *(int *)(lVar6 + 0x1048))) &&
      ((**(code **)(*param_2 + 8))(auStack_68,param_2), local_4c != '\0')) &&
     ((uVar3 = (**(code **)(*param_2 + 0x28))(param_2), (uVar3 & 0xff00000000) != 0 &&
      ((int)uVar3 == 1)))) {
    uVar3 = (**(code **)*param_2)(param_2);
    iVar2 = (int)uVar3;
    if (((uVar3 & 0xff00000000) != 0) && (iVar2 == 4 || iVar2 == 2)) {
      lVar6 = param_2[2] + (ulong)(iVar2 == 2) * 0x2d8 + (ulong)param_3 * 0x1c;
      uVar5 = *(undefined8 *)(lVar6 + 0xa68);
      param_1[1] = *(undefined8 *)(lVar6 + 0xa70);
      *param_1 = uVar5;
      uVar5 = *(undefined8 *)(lVar6 + 0xa78);
      *(undefined4 *)(param_1 + 3) = *(undefined4 *)(lVar6 + 0xa80);
      uVar4 = 1;
      param_1[2] = uVar5;
      goto LAB_0031394c;
    }
  }
  uVar4 = 0;
  *(undefined1 *)param_1 = 0;
LAB_0031394c:
  *(undefined1 *)((long)param_1 + 0x1c) = uVar4;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0031397c  FUN_0031397c  size=88

void FUN_0031397c(undefined8 param_1,long *param_2,undefined4 param_3)

{
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  (**(code **)(*param_2 + 0x10))(param_1,param_2,param_3);
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  return;
}


// ==== 003139ec  FUN_003139ec  size=216

void FUN_003139ec(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined1 uVar2;
  undefined1 auStack_78 [24];
  float local_60;
  char local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  float local_40;
  char local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_2 + 0x18))(&local_58,param_2,10);
  (**(code **)(*param_2 + 0x18))(auStack_78,param_2,5);
  if ((local_3c == '\0') || (local_5c == '\0')) {
    uVar2 = 0;
    *(undefined1 *)param_1 = 0;
  }
  else {
    uVar2 = 1;
    param_1[1] = uStack_50;
    *param_1 = local_58;
    param_1[2] = CONCAT44(((float)((ulong)local_48 >> 0x20) + SUB84(auStack_78._16_8_,4)) * 0.5,
                          ((float)local_48 + (float)auStack_78._16_8_) * 0.5);
    *(float *)(param_1 + 3) = (local_40 + local_60) * 0.5;
  }
  *(undefined1 *)((long)param_1 + 0x1c) = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00313ac4  FUN_00313ac4  size=132

ulong FUN_00313ac4(long param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x10);
  if (*(char *)(*(long *)(lVar5 + 0x40) + 0x30) == '\0') {
    uVar1 = FUN_003136d4(lVar5,param_1 + 8);
    if (((int)uVar1 < 0) || (*(int *)(lVar5 + 0x1048) <= (int)uVar1)) {
      uVar3 = 0;
      uVar4 = 0;
      uVar2 = 0;
    }
    else {
      uVar4 = (ulong)*(uint *)(lVar5 + (ulong)uVar1 * 0xc + 0x1018);
      uVar2 = uVar4 & 0xffffff00;
      uVar4 = uVar4 & 0xff;
      uVar3 = 0x100000000;
    }
  }
  else {
    uVar2 = 0;
    uVar3 = 0x100000000;
    uVar4 = 0xe;
  }
  return uVar4 | uVar3 | uVar2;
}


// ==== 00313b48  FUN_00313b48  size=488

ulong FUN_00313b48(long *param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  float fVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 auStack_98 [20];
  float local_84;
  undefined1 auStack_78 [20];
  float local_64;
  char local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*param_1 + 0x28))();
  if ((uVar3 & 0xff00000000) != 0) {
    uVar2 = (uint)uVar3;
    if (((uVar3 & 0xe) == 0) || ((uVar2 & 0xe) != uVar2)) {
      if (uVar2 == 1) {
        lVar5 = 0;
        fVar4 = 3.4028235e+38;
        do {
          (**(code **)(*param_1 + 0x10))
                    (auStack_78,param_1,*(undefined4 *)((long)&DAT_0023a370 + lVar5));
          lVar5 = lVar5 + 4;
          if (local_64 <= fVar4 && local_5c != '\0') {
            fVar4 = local_64;
          }
        } while (lVar5 != 0x30);
        if (fVar4 != 3.4028235e+38) goto LAB_00313cdc;
      }
    }
    else {
      (**(code **)(*param_1 + 8))(auStack_78,param_1);
      if (local_5c != '\0') {
        uVar3 = (**(code **)*param_1)(param_1);
        uVar3 = (ulong)((uVar3 & 0xff00000000) == 0 || (int)uVar3 != 4);
        lVar5 = param_1[2] + uVar3 * 0x18;
        puVar8 = *(undefined8 **)(lVar5 + 0x10d0);
        fVar4 = local_64;
        if (puVar8 != *(undefined8 **)(lVar5 + 0x10d8)) {
          do {
            if (local_5c == '\0') {
              FUN_00314a60();
              goto LAB_00313d2c;
            }
            uStack_b8 = 0x3f80000000000000;
            local_c0 = 0;
            local_a8 = *(undefined4 *)(puVar8 + 1);
            puVar9 = (undefined8 *)((long)puVar8 + 0xc);
            local_b0 = *puVar8;
            FUN_00313d30(auStack_98,auStack_78,&local_c0);
            if (local_84 <= fVar4) {
              fVar4 = local_84;
            }
            puVar8 = puVar9;
          } while (puVar9 != *(undefined8 **)(param_1[2] + uVar3 * 0x18 + 0x10d8));
        }
LAB_00313cdc:
        uVar6 = (ulong)(uint)fVar4;
        uVar3 = uVar6 & 0x1ffffff00;
        uVar7 = 0x100000000;
        goto LAB_00313cec;
      }
    }
  }
  uVar6 = 0;
  uVar7 = 0;
  uVar3 = 0;
LAB_00313cec:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar7 | uVar6 & 0xff | uVar3;
  }
LAB_00313d2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00313d30  FUN_00313d30  size=128

void FUN_00313d30(undefined4 *param_1,undefined1 param_2 [16],float param_3,float param_4,
                 undefined4 param_5,long param_6,long param_7)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  
  uVar1 = FUN_002d1f54();
  fVar3 = param_3;
  fVar4 = param_4;
  fVar2 = (float)FUN_002d1ec8(param_6,param_7 + 0x10);
  uVar5 = *(undefined8 *)(param_6 + 0x10);
  fVar6 = *(float *)(param_6 + 0x18);
  *param_1 = uVar1;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  *(ulong *)(param_1 + 4) = CONCAT44(fVar3 + (float)((ulong)uVar5 >> 0x20),fVar2 + (float)uVar5);
  param_1[6] = fVar4 + fVar6;
  return;
}


// ==== 00313db0  FUN_00313db0  size=84

bool FUN_00313db0(long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x10);
  iVar2 = FUN_003136d4(lVar3,param_1 + 8);
  if (*(char *)(*(long *)(lVar3 + 0x40) + 0x30) == '\0') {
    if (iVar2 < 0) {
      bVar1 = false;
    }
    else {
      bVar1 = iVar2 < *(int *)(lVar3 + 0x1048);
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


// ==== 00313e04  FUN_00313e04  size=88

long * FUN_00313e04(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = (long *)(**(code **)(*param_1 + 0x50))();
  uVar2 = (**(code **)(*plVar1 + 0x38))();
  if ((uVar2 & 1) != 0) {
    return plVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00313e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar1 = (long *)(**(code **)(*param_1 + 0x58))(param_1);
  return plVar1;
}


// ==== 00313e5c  FUN_00313e5c  size=32

long FUN_00313e5c(long param_1)

{
  long lVar1;
  
  lVar1 = param_1 + 0x1070;
  if (*(int *)(param_1 + 0x1050) != 2) {
    lVar1 = param_1 + 0x1058;
  }
  return lVar1;
}


// ==== 00313e7c  FUN_00313e7c  size=32

long FUN_00313e7c(long param_1)

{
  long lVar1;
  
  lVar1 = param_1 + 0x1058;
  if (*(int *)(param_1 + 0x1050) != 2) {
    lVar1 = param_1 + 0x1070;
  }
  return lVar1;
}


// ==== 00313e9c  FUN_00313e9c  size=12

long FUN_00313e9c(long param_1)

{
  return param_1 + 0x1070;
}


// ==== 00313ea8  FUN_00313ea8  size=12

long FUN_00313ea8(long param_1)

{
  return param_1 + 0x1058;
}


// ==== 00313eb4  FUN_00313eb4  size=92

void FUN_00313eb4(long param_1,long param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_2 + 0x20);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x30))(plVar1,param_1 + 0x1058);
    plVar1 = *(long **)(param_2 + 0x20);
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00313f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x30))(plVar1,param_1 + 0x1070);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_002f6178();
}


// ==== 00313f10  FUN_00313f10  size=256

void FUN_00313f10(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  byte local_70 [16];
  void *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  char local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((char)param_2[599] == '\0') {
    plVar4 = (long *)(**(code **)(*param_2 + 0x60))();
    (**(code **)(*plVar4 + 8))(&local_58);
    if (local_3c == '\0') {
      param_1[2] = 0;
      *(undefined4 *)(param_1 + 3) = 0;
      param_1[1] = 0x3f80000000000000;
      *param_1 = 0;
    }
    else {
      param_1[1] = uStack_50;
      *param_1 = local_58;
      *(undefined4 *)(param_1 + 3) = local_40;
      param_1[2] = local_48;
    }
  }
  else {
    plVar4 = (long *)param_2[0x256];
    FUN_002ca5f0(local_70,"root/leftcontroller");
    puVar2 = (undefined8 *)(**(code **)(*plVar4 + 0x50))(plVar4,local_70);
    uVar3 = *puVar2;
    param_1[1] = puVar2[1];
    *param_1 = uVar3;
    uVar3 = puVar2[2];
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(puVar2 + 3);
    param_1[2] = uVar3;
    if ((local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031402c  FUN_0031402c  size=256

void FUN_0031402c(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  byte local_70 [16];
  void *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  char local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((char)param_2[599] == '\0') {
    plVar4 = (long *)(**(code **)(*param_2 + 0x68))();
    (**(code **)(*plVar4 + 8))(&local_58);
    if (local_3c == '\0') {
      param_1[2] = 0;
      *(undefined4 *)(param_1 + 3) = 0;
      param_1[1] = 0x3f80000000000000;
      *param_1 = 0;
    }
    else {
      param_1[1] = uStack_50;
      *param_1 = local_58;
      *(undefined4 *)(param_1 + 3) = local_40;
      param_1[2] = local_48;
    }
  }
  else {
    plVar4 = (long *)param_2[0x256];
    FUN_002ca5f0(local_70,"root/rightcontroller");
    puVar2 = (undefined8 *)(**(code **)(*plVar4 + 0x50))(plVar4,local_70);
    uVar3 = *puVar2;
    param_1[1] = puVar2[1];
    *param_1 = uVar3;
    uVar3 = puVar2[2];
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(puVar2 + 3);
    param_1[2] = uVar3;
    if ((local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00314148  FUN_00314148  size=8

long FUN_00314148(long param_1)

{
  return param_1 + 0x148;
}


// ==== 00314150  FUN_00314150  size=24

void FUN_00314150(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)(param_2 + 0x170);
  uVar1 = *(undefined8 *)(param_2 + 0x168);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x178);
  param_1[1] = uVar2;
  *param_1 = uVar1;
  return;
}


// ==== 00314168  FUN_00314168  size=224

void FUN_00314168(undefined1 param_1 [16],undefined1 param_2 [16],undefined4 param_3,long *param_4,
                 long param_5,uint param_6)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  if ((param_6 & 1) == 0) {
    uVar2 = *(undefined4 *)(param_5 + 0x10);
    param_3 = *(undefined4 *)(param_5 + 0x18);
  }
  else {
    uVar2 = FUN_003c8cb0(param_5);
  }
  param_4[0x220] = CONCAT44(param_3,uVar2);
  param_4[0x222] = 0;
  param_4[0x221] = 0;
  param_4[0x224] = 0;
  param_4[0x223] = 0;
  param_4[0x226] = 0;
  param_4[0x225] = 0;
  param_4[0x228] = 0;
  param_4[0x227] = 0;
  param_4[0x22a] = 0;
  param_4[0x229] = 0;
  param_4[0x22c] = 0;
  param_4[0x22b] = 0;
  param_4[0x22e] = 0;
  param_4[0x22d] = 0;
  param_4[0x22f] = 0;
  *(undefined4 *)(param_4 + 0x230) = 1;
  *(long *)((long)param_4 + 0x1184) = CONCAT44(param_3,uVar2);
  *(undefined4 *)((long)param_4 + 0x118c) = 0;
  uVar1 = (**(code **)(*param_4 + 0x68))(param_4);
  FUN_00314248(param_4,uVar1);
  uVar1 = (**(code **)(*param_4 + 0x60))(param_4);
  FUN_00314248(param_4,uVar1);
  return;
}


// ==== 00314248  FUN_00314248  size=768

void FUN_00314248(long param_1,long *param_2,undefined8 param_3,float *param_4)

{
  undefined8 *puVar1;
  float fVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined1 auStack_a8 [16];
  float local_98;
  float local_90;
  char local_8c;
  undefined1 auStack_88 [16];
  float local_78;
  float local_70;
  char local_6c;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  param_4[0x20] = 0.0;
  uVar4 = DAT_00528278;
  param_4[0x23] = 0.0;
  *(undefined8 *)param_4 = uVar4;
  *(undefined8 *)(param_4 + 0x21) = uVar4;
  (**(code **)(*param_2 + 8))(auStack_88,param_2);
  if (local_6c != '\0') {
    param_4[0x20] = 1.4013e-45;
    *param_4 = local_78;
    param_4[1] = local_70;
    param_4[0x21] = local_78 + param_4[0x21];
    param_4[0x22] = local_70 + param_4[0x22];
    uVar6 = (**(code **)(*param_2 + 0x28))(param_2);
    uVar5 = (uint)uVar6;
    fVar9 = local_78;
    fVar10 = local_70;
    if (((uVar6 & 0xff00000000) == 0) || (uVar5 != 1)) {
      if (((uVar6 & 0xff00000000) != 0) && (((uVar6 & 0xe) != 0 && ((uVar5 & 0xe) == uVar5)))) {
        uVar6 = (**(code **)*param_2)(param_2);
        param_1 = param_1 + (ulong)((uVar6 & 0xff00000000) == 0 || (int)uVar6 != 4) * 0x18;
        uVar6 = (*(long *)(param_1 + 0x10d8) - *(long *)(param_1 + 0x10d0) >> 2) *
                -0x5555555555555555;
        if (0 < (int)uVar6) {
          lVar7 = 0;
          fVar8 = local_78;
          fVar11 = local_70;
          do {
            local_78 = fVar8;
            local_70 = fVar11;
            if ((int)param_4[0x20] < 0x10) {
              if (local_6c == '\0') {
                FUN_00314a60();
                goto LAB_00314544;
              }
              puVar1 = (undefined8 *)(*(long *)(param_1 + 0x10d0) + lVar7);
              uStack_c8 = 0x3f80000000000000;
              local_d0 = 0;
              local_b8 = *(undefined4 *)(puVar1 + 1);
              local_c0 = *puVar1;
              FUN_00313d30(auStack_a8,auStack_88,&local_d0);
              fVar2 = param_4[0x20];
              param_4[0x20] = (float)((int)fVar2 + 1);
              param_4[(long)(int)fVar2 * 2] = local_98;
              (param_4 + (long)(int)fVar2 * 2)[1] = local_90;
              fVar2 = local_98;
              if (fVar9 <= local_98) {
                fVar2 = fVar9;
              }
              fVar9 = fVar2;
              fVar2 = local_90;
              if (fVar10 <= local_90) {
                fVar2 = fVar10;
              }
              fVar10 = fVar2;
              local_78 = local_98;
              if (local_98 <= fVar8) {
                local_78 = fVar8;
              }
              local_70 = local_90;
              if (local_90 <= fVar11) {
                local_70 = fVar11;
              }
              param_4[0x21] = local_98 + param_4[0x21];
              param_4[0x22] = local_90 + param_4[0x22];
            }
            lVar7 = lVar7 + 0xc;
            fVar8 = local_78;
            fVar11 = local_70;
          } while (((uVar6 & 0xffffffff) * 2 + (uVar6 & 0xffffffff)) * 4 - lVar7 != 0);
        }
      }
    }
    else {
      lVar7 = 0;
      fVar8 = local_78;
      fVar11 = local_70;
      do {
        (**(code **)(*param_2 + 0x10))
                  (auStack_a8,param_2,*(undefined4 *)((long)&DAT_0023a3a0 + lVar7));
        fVar2 = param_4[0x20];
        local_78 = fVar8;
        local_70 = fVar11;
        if (((int)fVar2 < 0x10) && (local_8c != '\0')) {
          param_4[0x20] = (float)((int)fVar2 + 1);
          param_4[(long)(int)fVar2 * 2] = local_98;
          (param_4 + (long)(int)fVar2 * 2)[1] = local_90;
          fVar2 = local_98;
          if (fVar9 <= local_98) {
            fVar2 = fVar9;
          }
          fVar9 = fVar2;
          fVar2 = local_90;
          if (fVar10 <= local_90) {
            fVar2 = fVar10;
          }
          fVar10 = fVar2;
          local_78 = local_98;
          if (local_98 <= fVar8) {
            local_78 = fVar8;
          }
          local_70 = local_90;
          if (local_90 <= fVar11) {
            local_70 = fVar11;
          }
          param_4[0x21] = local_98 + param_4[0x21];
          param_4[0x22] = local_90 + param_4[0x22];
        }
        lVar7 = lVar7 + 4;
        fVar8 = local_78;
        fVar11 = local_70;
      } while (lVar7 != 0x2c);
    }
    fVar8 = local_70 - fVar10;
    if (local_70 - fVar10 <= local_78 - fVar9) {
      fVar8 = local_78 - fVar9;
    }
    *(ulong *)(param_4 + 0x21) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_4 + 0x21) >> 0x20) *
                  (1.0 / (float)(int)param_4[0x20]),
                  (float)*(undefined8 *)(param_4 + 0x21) * (1.0 / (float)(int)param_4[0x20]));
    param_4[0x23] = fVar8 * 0.5;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_00314544:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00314548  FUN_00314548  size=416

void FUN_00314548(long param_1,int param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002ce240(&local_60,&OVR::Guardian::kQuestControllerTestPoints);
  if (param_2 == 1) {
    FUN_002fb4e8(&local_60,OVR::Guardian::kQuestControllerTestPoints,DAT_00543790);
  }
  else if (param_2 == 4) {
    FUN_002fb4e8(&local_60,OVR::Guardian::kStarletControllerTestPoints,DAT_005437c0);
  }
  else if (param_2 == 2) {
    FUN_002fb4e8(&local_60,OVR::Guardian::kQuest2ControllerTestPoints,DAT_005437a8);
  }
  puVar2 = *(undefined8 **)(param_1 + 0x10d0);
  *(undefined8 **)(param_1 + 0x10d8) = puVar2;
  *(undefined8 *)(param_1 + 0x10f0) = *(undefined8 *)(param_1 + 0x10e8);
  if (local_60 != local_58) {
    puVar4 = local_60;
    while( true ) {
      if (puVar2 == *(undefined8 **)(param_1 + 0x10e0)) {
        FUN_002ce73c(param_1 + 0x10d0,puVar4);
      }
      else {
        uVar3 = *puVar4;
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar4 + 1);
        *puVar2 = uVar3;
        *(long *)(param_1 + 0x10d8) = (long)puVar2 + 0xc;
      }
      local_68 = *(undefined4 *)(puVar4 + 1);
      local_70._0_4_ = (float)*puVar4;
      local_70 = CONCAT44((int)((ulong)*puVar4 >> 0x20),-(float)local_70);
      puVar2 = *(undefined8 **)(param_1 + 0x10f0);
      if (puVar2 == *(undefined8 **)(param_1 + 0x10f8)) {
        FUN_002ce73c(param_1 + 0x10e8,&local_70);
      }
      else {
        *(undefined4 *)(puVar2 + 1) = local_68;
        *puVar2 = local_70;
        *(long *)(param_1 + 0x10f0) = (long)puVar2 + 0xc;
      }
      if ((undefined8 *)((long)local_58 + -0xc) == puVar4) break;
      puVar2 = *(undefined8 **)(param_1 + 0x10d8);
      puVar4 = (undefined8 *)((long)puVar4 + 0xc);
    }
  }
  if (local_60 != (undefined8 *)0x0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0031470c  FUN_0031470c  size=16

bool FUN_0031470c(long param_1)

{
  return *(long *)(param_1 + 0x48) != 0;
}


// ==== 0031471c  FUN_0031471c  size=8

undefined4 FUN_0031471c(long param_1)

{
  return *(undefined4 *)(param_1 + 0x1050);
}


// ==== 00314724  FUN_00314724  size=60

bool FUN_00314724(long *param_1)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = (long *)(**(code **)(*param_1 + 0x50))();
  uVar2 = (**(code **)(*plVar1 + 0x28))();
  return (uVar2 & 0xff00000000) != 0 && (int)uVar2 == 1;
}


// ==== 0031486c  FUN_0031486c  size=36

void FUN_0031486c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar4 = *(undefined8 *)(param_2 + 0x10a0);
  uVar3 = *(undefined8 *)(param_2 + 0x1098);
  uVar2 = *(undefined8 *)(param_2 + 0x10b0);
  uVar1 = *(undefined8 *)(param_2 + 0x10a8);
  uVar6 = *(undefined8 *)(param_2 + 0x1090);
  uVar5 = *(undefined8 *)(param_2 + 0x1088);
  param_1[6] = *(undefined8 *)(param_2 + 0x10b8);
  param_1[3] = uVar4;
  param_1[2] = uVar3;
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  param_1[1] = uVar6;
  *param_1 = uVar5;
  return;
}


// ==== 00314914  FUN_00314914  size=8

long FUN_00314914(long param_1)

{
  return param_1 + 8;
}


// ==== 0031491c  FUN_0031491c  size=104

void FUN_0031491c(undefined8 *param_1)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = (void *)param_1[8];
  *param_1 = &PTR_FUN_0050c758;
  if (pvVar1 != (void *)0x0) {
    FUN_00314a94(pvVar1);
    operator_delete(pvVar1);
  }
  lVar2 = 0;
  do {
    pvVar1 = *(void **)((long)param_1 + lVar2 + 0x10e8);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)param_1 + lVar2 + 0x10f0) = pvVar1;
      operator_delete(pvVar1);
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0x30);
  FUN_002cfa48(param_1 + 6);
  return;
}


// ==== 00314984  FUN_00314984  size=36

void FUN_00314984(void *param_1)

{
  FUN_0031491c();
  operator_delete(param_1);
  return;
}


// ==== 003149a8  FUN_003149a8  size=8

void FUN_003149a8(long param_1)

{
  FUN_00315780(*(undefined8 *)(param_1 + 0x40));
  return;
}


// ==== 003149b0  FUN_003149b0  size=8

void FUN_003149b0(long param_1)

{
  FUN_003157bc(*(undefined8 *)(param_1 + 0x40));
  return;
}


// ==== 0033f44c  FUN_0033f44c  size=16

void FUN_0033f44c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0033f458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x60) + 0x20))();
  return;
}


// ==== 0033f45c  FUN_0033f45c  size=144

uint FUN_0033f45c(long param_1)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = (**(code **)(**(long **)(param_1 + 0x20) + 0x58))();
  if (((((uVar2 & 0xfffffffd) == 0) &&
       (uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x130))(), (uVar2 & 1) == 0)) &&
      (uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x138))(), (uVar2 & 1) == 0)) &&
     (uVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x248))(), (uVar2 & 1) != 0)) {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x48) + 0x70))();
    uVar1 = uVar1 ^ 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1 & 1;
}


// ==== 0033f4ec  FUN_0033f4ec  size=84

void FUN_0033f4ec(long param_1,byte param_2)

{
  (**(code **)(**(long **)(param_1 + 0x18) + 0x128))
            (*(long **)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x52),0);
  *(byte *)(param_1 + 0x52) = param_2 & 1;
                    /* WARNING: Could not recover jumptable at 0x0033f53c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x18) + 0x128))(*(long **)(param_1 + 0x18),param_2 & 1,1);
  return;
}


// ==== 0033f540  FUN_0033f540  size=64

void FUN_0033f540(long *param_1,int param_2)

{
  ulong uVar1;
  
  if ((param_2 == 1) || (uVar1 = (**(code **)(*param_1 + 0x38))(param_1), (uVar1 & 1) != 0)) {
    *(int *)((long)param_1 + 0x54) = param_2;
  }
  return;
}


