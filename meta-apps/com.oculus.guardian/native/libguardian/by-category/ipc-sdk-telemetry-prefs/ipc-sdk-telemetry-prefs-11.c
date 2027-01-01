// ipc-sdk-telemetry-prefs part 11 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004861f0  ovrUnifiedTelemetry::ovrUnifiedTelemetry  [symbol]
//   003f0854  reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>  [symbol]
//   003fafa4  reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>::~EventHandler<gssdk::BroadcastInitGuardianServiceEventData>  [symbol]
//   003fafe4  reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>::~EventHandler<gssdk::BroadcastInitGuardianServiceEventData>  [symbol]
//   003f08b8  reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>::EventHandler<gssdk::SceneCaptureCompleteEventData>  [symbol]
//   003fb16c  reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>::~EventHandler<gssdk::SceneCaptureCompleteEventData>  [symbol]
//   003fb1ac  reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>::~EventHandler<gssdk::SceneCaptureCompleteEventData>  [symbol]
//   002f5a50  reflect::EventHandler<rssdk::ActiveClientDestroyedEventData>::EventHandler<rssdk::ActiveClientDestroyedEventData>  [symbol]
//   002f65c8  reflect::EventHandler<rssdk::ActiveClientDestroyedEventData>::~EventHandler<rssdk::ActiveClientDestroyedEventData>  [symbol]
//   002f6608  reflect::EventHandler<rssdk::ActiveClientDestroyedEventData>::~EventHandler<rssdk::ActiveClientDestroyedEventData>  [symbol]
//   002f5be0  reflect::EventHandler<rssdk::FocusChangeEventData>::EventHandler<rssdk::FocusChangeEventData>  [symbol]
//   002f6d88  reflect::EventHandler<rssdk::FocusChangeEventData>::~EventHandler<rssdk::FocusChangeEventData>  [symbol]
//   002f6dc8  reflect::EventHandler<rssdk::FocusChangeEventData>::~EventHandler<rssdk::FocusChangeEventData>  [symbol]
//   002f5c44  reflect::EventHandler<rssdk::ForegroundChangeEventData>::EventHandler<rssdk::ForegroundChangeEventData>  [symbol]
//   002f6fa4  reflect::EventHandler<rssdk::ForegroundChangeEventData>::~EventHandler<rssdk::ForegroundChangeEventData>  [symbol]
//   002f6fe4  reflect::EventHandler<rssdk::ForegroundChangeEventData>::~EventHandler<rssdk::ForegroundChangeEventData>  [symbol]
//   002f5b7c  reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>::EventHandler<rssdk::InternalPerformanceChangeEventData>  [symbol]
//   002f6bc8  reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>::~EventHandler<rssdk::InternalPerformanceChangeEventData>  [symbol]
//   002f6c08  reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>::~EventHandler<rssdk::InternalPerformanceChangeEventData>  [symbol]
//   002f5924  reflect::EventHandler<rssdk::PackageChangeEventData>::EventHandler<rssdk::PackageChangeEventData>  [symbol]
//   002f5e2c  reflect::EventHandler<rssdk::PackageChangeEventData>::~EventHandler<rssdk::PackageChangeEventData>  [symbol]
//   002f5e6c  reflect::EventHandler<rssdk::PackageChangeEventData>::~EventHandler<rssdk::PackageChangeEventData>  [symbol]
//   002f5988  reflect::EventHandler<rssdk::SuspendResumeEventData>::EventHandler<rssdk::SuspendResumeEventData>  [symbol]
//   002f6238  reflect::EventHandler<rssdk::SuspendResumeEventData>::~EventHandler<rssdk::SuspendResumeEventData>  [symbol]
//   002f6278  reflect::EventHandler<rssdk::SuspendResumeEventData>::~EventHandler<rssdk::SuspendResumeEventData>  [symbol]
//   003f9798  reflect::RPCHandler<bool,bool>::RPCHandler<bool,bool>  [symbol]
//   003f98b4  reflect::RPCHandler<bool,bool>::~RPCHandler<bool,bool>  [symbol]
//   003f9968  reflect::RPCHandler<bool,bool>::~RPCHandler<bool,bool>  [symbol]
//   003f9d40  reflect::RPCHandler<bool,int>::RPCHandler<bool,int>  [symbol]
//   003f9e5c  reflect::RPCHandler<bool,int>::~RPCHandler<bool,int>  [symbol]
//   003f9f10  reflect::RPCHandler<bool,int>::~RPCHandler<bool,int>  [symbol]
//   003f3e60  reflect::RPCHandler<bool,reflect::NoResponse>::RPCHandler<bool,reflect::NoResponse>  [symbol]
//   003f3f7c  reflect::RPCHandler<bool,reflect::NoResponse>::~RPCHandler<bool,reflect::NoResponse>  [symbol]
//   003f4030  reflect::RPCHandler<bool,reflect::NoResponse>::~RPCHandler<bool,reflect::NoResponse>  [symbol]
//   003f4a9c  reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>  [symbol]
//   003f4bb8  reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>::~RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>  [symbol]
//   003f4c6c  reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>::~RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>  [symbol]
//   003f43f4  reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>  [symbol]
//   003f4510  reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>::~RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>  [symbol]
//   003f45c4  reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>::~RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>  [symbol]
//   003fa9e8  reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>  [symbol]
//   003fab04  reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>::~RPCHandler<gssdk::ForceGuardianVisibleReq,bool>  [symbol]
//   003fabb8  reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>::~RPCHandler<gssdk::ForceGuardianVisibleReq,bool>  [symbol]
//   003f0fe8  reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,int>::RPCHandler<gssdk::GuardianSetConfigParamReq,int>  [symbol]
//   003f1104  reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,int>::~RPCHandler<gssdk::GuardianSetConfigParamReq,int>  [symbol]
//   003f11b8  reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,int>::~RPCHandler<gssdk::GuardianSetConfigParamReq,int>  [symbol]
//   003f1ba0  reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>  [symbol]
//   003f1cbc  reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>::~RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>  [symbol]
//   003f1d70  reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>::~RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>  [symbol]
//   003f50b0  reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>  [symbol]
//   003f51cc  reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>::~RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>  [symbol]
//   003f5280  reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>::~RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>  [symbol]
//   003f38b8  reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>  [symbol]
//   003f39d4  reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>::~RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>  [symbol]
//   003f3a88  reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>::~RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>  [symbol]
//   003f8c00  reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>  [symbol]
//   003f8d1c  reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>::~RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>  [symbol]
//   003f8dd0  reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>::~RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>  [symbol]
//   003f7ab0  reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>::RPCHandler<gssdk::SceneCaptureRequestPayload,int>  [symbol]
//   003f7bcc  reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>::~RPCHandler<gssdk::SceneCaptureRequestPayload,int>  [symbol]
//   003f7c80  reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>::~RPCHandler<gssdk::SceneCaptureRequestPayload,int>  [symbol]
//   003fa440  reflect::RPCHandler<int,bool>::RPCHandler<int,bool>  [symbol]
//   003fa55c  reflect::RPCHandler<int,bool>::~RPCHandler<int,bool>  [symbol]
//   003fa610  reflect::RPCHandler<int,bool>::~RPCHandler<int,bool>  [symbol]
//   003f2af8  reflect::RPCHandler<int,int>::RPCHandler<int,int>  [symbol]
//   003f2c14  reflect::RPCHandler<int,int>::~RPCHandler<int,int>  [symbol]
//   003f2cc8  reflect::RPCHandler<int,int>::~RPCHandler<int,int>  [symbol]
//   003f2564  reflect::RPCHandler<int,reflect::NoResponse>::RPCHandler<int,reflect::NoResponse>  [symbol]
//   003f2680  reflect::RPCHandler<int,reflect::NoResponse>::~RPCHandler<int,reflect::NoResponse>  [symbol]
//   003f2734  reflect::RPCHandler<int,reflect::NoResponse>::~RPCHandler<int,reflect::NoResponse>  [symbol]
//   003f91f0  reflect::RPCHandler<reflect::Void,bool>::RPCHandler<reflect::Void,bool>  [symbol]
//   003f930c  reflect::RPCHandler<reflect::Void,bool>::~RPCHandler<reflect::Void,bool>  [symbol]
//   003f93c0  reflect::RPCHandler<reflect::Void,bool>::~RPCHandler<reflect::Void,bool>  [symbol]
//   003f30a0  reflect::RPCHandler<reflect::Void,reflect::NoResponse>::RPCHandler<reflect::Void,reflect::NoResponse>  [symbol]
//   003f31bc  reflect::RPCHandler<reflect::Void,reflect::NoResponse>::~RPCHandler<reflect::Void,reflect::NoResponse>  [symbol]
//   003f3270  reflect::RPCHandler<reflect::Void,reflect::NoResponse>::~RPCHandler<reflect::Void,reflect::NoResponse>  [symbol]
//   003f7508  reflect::RPCHandler<unsigned_int,bool>::RPCHandler<unsigned_int,bool>  [symbol]
//   003f7624  reflect::RPCHandler<unsigned_int,bool>::~RPCHandler<unsigned_int,bool>  [symbol]
//   003f76d8  reflect::RPCHandler<unsigned_int,bool>::~RPCHandler<unsigned_int,bool>  [symbol]
//   003f8658  reflect::RPCHandler<unsigned_long,int>::RPCHandler<unsigned_long,int>  [symbol]
//   003f8774  reflect::RPCHandler<unsigned_long,int>::~RPCHandler<unsigned_long,int>  [symbol]
//   003f8828  reflect::RPCHandler<unsigned_long,int>::~RPCHandler<unsigned_long,int>  [symbol]
//   003b635c  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   003efa34  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   0046a554  reflect::RuntimeIPCClientBase::RegisterClientEventHandler<MrEventDataBuffer>  [symbol]
//   002f5e08  reflect::RuntimeIPCClientBase::deleting_destructor  [symbol]
//   002f5d0c  reflect::RuntimeIPCClientBase::~RuntimeIPCClientBase  [symbol]
//   003f0e74  reflect::RuntimeIPCServerBase::deleting_destructor  [symbol]
//   003f0dc0  reflect::RuntimeIPCServerBase::~RuntimeIPCServerBase  [symbol]
//   0046bf5c  reflect::SerializeRPCRequest<MrSessionClientEventType>  [symbol]
//   004703d8  reflect::SerializeRPCRequest<int>  [symbol]
//   0046b07c  reflect::SerializeRPCRequest<mr::MrFeatureOperationType>  [symbol]
//   0046eeac  reflect::SerializeRPCRequest<mr::MrGuardianBoundaryRequest_Client>  [symbol]
//   0046da04  reflect::SerializeRPCRequest<mr::MrPresentationRequest>  [symbol]
//   0046e31c  reflect::SerializeRPCRequest<mr::MrSetJsonConfigRequest>  [symbol]
//   0035e518  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   0035e6c4  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   0035e700  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   003f0170  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   00477368  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   00477504  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   004776bc  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047783c  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   004779bc  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   00479130  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   00479340  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   004796ec  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   004798a4  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   00479a24  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   00479bbc  ripc_impl_reflect_getMembersList_<void>  [symbol]

// ==== 004861f0  ovrUnifiedTelemetry::ovrUnifiedTelemetry  size=532

/* ovrUnifiedTelemetry::ovrUnifiedTelemetry(bool) */

void __thiscall
ovrUnifiedTelemetry::ovrUnifiedTelemetry
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ovrUnifiedTelemetry *this,undefined8 param_10,undefined **param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ovrUnifiedTelemetry oVar5;
  byte bVar6;
  int iVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  char *pcVar9;
  undefined8 extraout_d0;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_var;
  undefined1 auVar11 [16];
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 uVar10;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar13;
  undefined1 auVar12 [16];
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d0 [16];
  char *local_c0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b8 [16];
  char *local_a8;
  char local_a0 [104];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  this[0x10] = (ovrUnifiedTelemetry)((byte)param_10 & 1);
  this[0x11] = (ovrUnifiedTelemetry)0x0;
  if (((DAT_00551e38 & 1) == 0) &&
     (iVar7 = __cxa_guard_acquire((char *)&DAT_00551e38,param_10,param_11,param_12,param_13,param_14
                                  ,param_15,param_16), param_1._8_8_ = extraout_var_04,
     param_1._0_8_ = extraout_d0_04, iVar7 != 0)) {
    auVar3._8_8_ = extraout_var_04;
    auVar3._0_8_ = extraout_d0_04;
                    /* try { // try from 004863c0 to 004863d3 has its CatchHandler @ 00486404 */
    FUN_002ca5f0(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&DAT_00551e20,"persist.oculus.telemetry_disable",param_11,param_12,
                 param_13,param_14,param_15,param_16);
    param_11 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__basic_string_00522d48,&DAT_00551e20);
    param_1 = __cxa_guard_release((undefined4 *)&DAT_00551e38,extraout_x1,param_11,param_12,param_13
                                  ,param_14,param_15,param_16);
  }
  uVar13 = DAT_00551e30;
  bVar6 = DAT_00551e20;
                    /* try { // try from 00486244 to 00486253 has its CatchHandler @ 00486448 */
  FUN_002ca5f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_d0,"0"
               ,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar10 = 0x551e21;
  if ((bVar6 & 1) != 0) {
    uVar10 = uVar13;
  }
  local_a0[0x54] = '\0';
  local_a0[0x55] = '\0';
  local_a0[0x56] = '\0';
  local_a0[0x57] = '\0';
  local_a0[0x58] = '\0';
  local_a0[0x59] = '\0';
  local_a0[0x5a] = '\0';
  local_a0[0x5b] = '\0';
  local_a0[0x50] = '\0';
  local_a0[0x51] = '\0';
  local_a0[0x52] = '\0';
  local_a0[0x53] = '\0';
  local_a0[0x38] = '\0';
  local_a0[0x39] = '\0';
  local_a0[0x3a] = '\0';
  local_a0[0x3b] = '\0';
  local_a0[0x3c] = '\0';
  local_a0[0x3d] = '\0';
  local_a0[0x3e] = '\0';
  local_a0[0x3f] = '\0';
  local_a0[0x30] = '\0';
  local_a0[0x31] = '\0';
  local_a0[0x32] = '\0';
  local_a0[0x33] = '\0';
  local_a0[0x34] = '\0';
  local_a0[0x35] = '\0';
  local_a0[0x36] = '\0';
  local_a0[0x37] = '\0';
  local_a0[0x48] = '\0';
  local_a0[0x49] = '\0';
  local_a0[0x4a] = '\0';
  local_a0[0x4b] = '\0';
  local_a0[0x4c] = '\0';
  local_a0[0x4d] = '\0';
  local_a0[0x4e] = '\0';
  local_a0[0x4f] = '\0';
  local_a0[0x40] = '\0';
  local_a0[0x41] = '\0';
  local_a0[0x42] = '\0';
  local_a0[0x43] = '\0';
  local_a0[0x44] = '\0';
  local_a0[0x45] = '\0';
  local_a0[0x46] = '\0';
  local_a0[0x47] = '\0';
  local_a0[0x18] = '\0';
  local_a0[0x19] = '\0';
  local_a0[0x1a] = '\0';
  local_a0[0x1b] = '\0';
  local_a0[0x1c] = '\0';
  local_a0[0x1d] = '\0';
  local_a0[0x1e] = '\0';
  local_a0[0x1f] = '\0';
  local_a0[0x10] = '\0';
  local_a0[0x11] = '\0';
  local_a0[0x12] = '\0';
  local_a0[0x13] = '\0';
  local_a0[0x14] = '\0';
  local_a0[0x15] = '\0';
  local_a0[0x16] = '\0';
  local_a0[0x17] = '\0';
  local_a0[0x28] = '\0';
  local_a0[0x29] = '\0';
  local_a0[0x2a] = '\0';
  local_a0[0x2b] = '\0';
  local_a0[0x2c] = '\0';
  local_a0[0x2d] = '\0';
  local_a0[0x2e] = '\0';
  local_a0[0x2f] = '\0';
  local_a0[0x20] = '\0';
  local_a0[0x21] = '\0';
  local_a0[0x22] = '\0';
  local_a0[0x23] = '\0';
  local_a0[0x24] = '\0';
  local_a0[0x25] = '\0';
  local_a0[0x26] = '\0';
  local_a0[0x27] = '\0';
  local_a0[8] = '\0';
  local_a0[9] = '\0';
  local_a0[10] = '\0';
  local_a0[0xb] = '\0';
  local_a0[0xc] = '\0';
  local_a0[0xd] = '\0';
  local_a0[0xe] = '\0';
  local_a0[0xf] = '\0';
  local_a0[0] = '\0';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  local_a0[4] = '\0';
  local_a0[5] = '\0';
  local_a0[6] = '\0';
  local_a0[7] = '\0';
                    /* try { // try from 00486278 to 0048628f has its CatchHandler @ 00486464 */
  iVar7 = __system_property_get(uVar10,local_a0);
  auVar11._8_8_ = extraout_var;
  auVar11._0_8_ = extraout_d0;
  if (iVar7 != 0) {
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    auVar11 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                        (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_d0,
                         local_a0);
  }
  pcVar9 = (char *)((ulong)local_d0 | 1);
  if (((byte)local_d0[0] & 1) != 0) {
    pcVar9 = local_c0;
  }
                    /* try { // try from 004862a8 to 004862af has its CatchHandler @ 00486438 */
  auVar3 = FUN_002ca5f0(auVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)local_b8,pcVar9,param_11,param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 004862b0 to 004862bf has its CatchHandler @ 00486420 */
  pcVar9 = (char *)0xa;
  uVar8 = std::__ndk1::stoi(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (byte *)local_b8,(long *)0x0,10,param_12,param_13,param_14,param_15,
                            param_16);
  uVar10 = extraout_d0_00;
  uVar13 = extraout_var_00;
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
    uVar10 = extraout_d0_01;
    uVar13 = extraout_var_01;
  }
  if (((byte)local_d0[0] & 1) != 0) {
    operator_delete(local_c0);
    uVar10 = extraout_d0_02;
    uVar13 = extraout_var_02;
  }
  auVar12._8_8_ = uVar13;
  auVar12._0_8_ = uVar10;
  oVar5 = (ovrUnifiedTelemetry)((byte)this[0x10] | (int)uVar8 == 1);
  this[0x10] = oVar5;
  if (oVar5 != (ovrUnifiedTelemetry)0x0) {
                    /* try { // try from 004862fc to 00486313 has its CatchHandler @ 00486418 */
    pcVar9 = "WARNING: Unified Telemetry wrapper is in dry-run mode, no telemetry will be recorded";
    auVar12 = FUN_003bc734();
  }
                    /* try { // try from 00486314 to 00486323 has its CatchHandler @ 0048641c */
  FUN_002ca5f0(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_b8,"0"
               ,pcVar9,param_12,param_13,param_14,param_15,param_16);
  local_a0[0x54] = '\0';
  local_a0[0x55] = '\0';
  local_a0[0x56] = '\0';
  local_a0[0x57] = '\0';
  local_a0[0x58] = '\0';
  local_a0[0x59] = '\0';
  local_a0[0x5a] = '\0';
  local_a0[0x5b] = '\0';
  local_a0[0x50] = '\0';
  local_a0[0x51] = '\0';
  local_a0[0x52] = '\0';
  local_a0[0x53] = '\0';
  local_a0[0x38] = '\0';
  local_a0[0x39] = '\0';
  local_a0[0x3a] = '\0';
  local_a0[0x3b] = '\0';
  local_a0[0x3c] = '\0';
  local_a0[0x3d] = '\0';
  local_a0[0x3e] = '\0';
  local_a0[0x3f] = '\0';
  local_a0[0x30] = '\0';
  local_a0[0x31] = '\0';
  local_a0[0x32] = '\0';
  local_a0[0x33] = '\0';
  local_a0[0x34] = '\0';
  local_a0[0x35] = '\0';
  local_a0[0x36] = '\0';
  local_a0[0x37] = '\0';
  local_a0[0x48] = '\0';
  local_a0[0x49] = '\0';
  local_a0[0x4a] = '\0';
  local_a0[0x4b] = '\0';
  local_a0[0x4c] = '\0';
  local_a0[0x4d] = '\0';
  local_a0[0x4e] = '\0';
  local_a0[0x4f] = '\0';
  local_a0[0x40] = '\0';
  local_a0[0x41] = '\0';
  local_a0[0x42] = '\0';
  local_a0[0x43] = '\0';
  local_a0[0x44] = '\0';
  local_a0[0x45] = '\0';
  local_a0[0x46] = '\0';
  local_a0[0x47] = '\0';
  local_a0[0x18] = '\0';
  local_a0[0x19] = '\0';
  local_a0[0x1a] = '\0';
  local_a0[0x1b] = '\0';
  local_a0[0x1c] = '\0';
  local_a0[0x1d] = '\0';
  local_a0[0x1e] = '\0';
  local_a0[0x1f] = '\0';
  local_a0[0x10] = '\0';
  local_a0[0x11] = '\0';
  local_a0[0x12] = '\0';
  local_a0[0x13] = '\0';
  local_a0[0x14] = '\0';
  local_a0[0x15] = '\0';
  local_a0[0x16] = '\0';
  local_a0[0x17] = '\0';
  local_a0[0x28] = '\0';
  local_a0[0x29] = '\0';
  local_a0[0x2a] = '\0';
  local_a0[0x2b] = '\0';
  local_a0[0x2c] = '\0';
  local_a0[0x2d] = '\0';
  local_a0[0x2e] = '\0';
  local_a0[0x2f] = '\0';
  local_a0[0x20] = '\0';
  local_a0[0x21] = '\0';
  local_a0[0x22] = '\0';
  local_a0[0x23] = '\0';
  local_a0[0x24] = '\0';
  local_a0[0x25] = '\0';
  local_a0[0x26] = '\0';
  local_a0[0x27] = '\0';
  local_a0[8] = '\0';
  local_a0[9] = '\0';
  local_a0[10] = '\0';
  local_a0[0xb] = '\0';
  local_a0[0xc] = '\0';
  local_a0[0xd] = '\0';
  local_a0[0xe] = '\0';
  local_a0[0xf] = '\0';
  local_a0[0] = '\0';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  local_a0[4] = '\0';
  local_a0[5] = '\0';
  local_a0[6] = '\0';
  local_a0[7] = '\0';
                    /* try { // try from 00486338 to 00486357 has its CatchHandler @ 00486450 */
  iVar7 = __system_property_get("debug.oculus.enableTelemetrySentLog",local_a0);
  if (iVar7 != 0) {
    auVar4._8_8_ = extraout_var_03;
    auVar4._0_8_ = extraout_d0_03;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_b8,local_a0);
  }
  pcVar9 = (char *)((ulong)local_b8 | 1);
  if (((byte)local_b8[0] & 1) != 0) {
    pcVar9 = local_a8;
  }
  iVar7 = atoi(pcVar9);
  this[0x11] = (ovrUnifiedTelemetry)(iVar7 != 0);
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f0854  reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>  size=100

void __thiscall
reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>::
EventHandler<gssdk::BroadcastInitGuardianServiceEventData>
          (EventHandler<gssdk::BroadcastInitGuardianServiceEventData> *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  
  this->vftablePtr =
       (EventHandler<gssdk::BroadcastInitGuardianServiceEventData>_vftable *)
       &EventHandlerBase::vftable;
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


// ==== 003fafa4  reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>::~EventHandler<gssdk::BroadcastInitGuardianServiceEventData>  size=64

void __thiscall
reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>::
~EventHandler<gssdk::BroadcastInitGuardianServiceEventData>
          (EventHandler<gssdk::BroadcastInitGuardianServiceEventData> *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x003fafdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x003fafd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 003fafe4  reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>::~EventHandler<gssdk::BroadcastInitGuardianServiceEventData>  size=88

void __thiscall
reflect::EventHandler<gssdk::BroadcastInitGuardianServiceEventData>::
~EventHandler<gssdk::BroadcastInitGuardianServiceEventData>
          (EventHandler<gssdk::BroadcastInitGuardianServiceEventData> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003fb02c;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003fb02c:
  operator_delete(this);
  return;
}


// ==== 003f08b8  reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>::EventHandler<gssdk::SceneCaptureCompleteEventData>  size=100

void __thiscall
reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>::
EventHandler<gssdk::SceneCaptureCompleteEventData>
          (EventHandler<gssdk::SceneCaptureCompleteEventData> *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  
  this->vftablePtr =
       (EventHandler<gssdk::SceneCaptureCompleteEventData>_vftable *)&EventHandlerBase::vftable;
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


// ==== 003fb16c  reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>::~EventHandler<gssdk::SceneCaptureCompleteEventData>  size=64

void __thiscall
reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>::
~EventHandler<gssdk::SceneCaptureCompleteEventData>
          (EventHandler<gssdk::SceneCaptureCompleteEventData> *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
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


// ==== 003fb1ac  reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>::~EventHandler<gssdk::SceneCaptureCompleteEventData>  size=88

void __thiscall
reflect::EventHandler<gssdk::SceneCaptureCompleteEventData>::
~EventHandler<gssdk::SceneCaptureCompleteEventData>
          (EventHandler<gssdk::SceneCaptureCompleteEventData> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003fb1f4;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003fb1f4:
  operator_delete(this);
  return;
}


// ==== 002f5a50  reflect::EventHandler<rssdk::ActiveClientDestroyedEventData>::EventHandler<rssdk::ActiveClientDestroyedEventData>  size=100

void __thiscall
reflect::EventHandler<rssdk::ActiveClientDestroyedEventData>::
EventHandler<rssdk::ActiveClientDestroyedEventData>
          (EventHandler<rssdk::ActiveClientDestroyedEventData> *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  
  this->vftablePtr =
       (EventHandler<rssdk::ActiveClientDestroyedEventData>_vftable *)&EventHandlerBase::vftable;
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


// ==== 002f65c8  reflect::EventHandler<rssdk::ActiveClientDestroyedEventData>::~EventHandler<rssdk::ActiveClientDestroyedEventData>  size=64

void __thiscall
reflect::EventHandler<rssdk::ActiveClientDestroyedEventData>::
~EventHandler<rssdk::ActiveClientDestroyedEventData>
          (EventHandler<rssdk::ActiveClientDestroyedEventData> *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x002f6600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002f65f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 002f6608  reflect::EventHandler<rssdk::ActiveClientDestroyedEventData>::~EventHandler<rssdk::ActiveClientDestroyedEventData>  size=88

void __thiscall
reflect::EventHandler<rssdk::ActiveClientDestroyedEventData>::
~EventHandler<rssdk::ActiveClientDestroyedEventData>
          (EventHandler<rssdk::ActiveClientDestroyedEventData> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_002f6650;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_002f6650:
  operator_delete(this);
  return;
}


// ==== 002f5be0  reflect::EventHandler<rssdk::FocusChangeEventData>::EventHandler<rssdk::FocusChangeEventData>  size=100

void __thiscall
reflect::EventHandler<rssdk::FocusChangeEventData>::EventHandler<rssdk::FocusChangeEventData>
          (EventHandler<rssdk::FocusChangeEventData> *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  
  this->vftablePtr = (EventHandler<rssdk::FocusChangeEventData>_vftable *)&EventHandlerBase::vftable
  ;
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


// ==== 002f6d88  reflect::EventHandler<rssdk::FocusChangeEventData>::~EventHandler<rssdk::FocusChangeEventData>  size=64

void __thiscall
reflect::EventHandler<rssdk::FocusChangeEventData>::~EventHandler<rssdk::FocusChangeEventData>
          (EventHandler<rssdk::FocusChangeEventData> *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x002f6dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002f6db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 002f6dc8  reflect::EventHandler<rssdk::FocusChangeEventData>::~EventHandler<rssdk::FocusChangeEventData>  size=88

void __thiscall
reflect::EventHandler<rssdk::FocusChangeEventData>::~EventHandler<rssdk::FocusChangeEventData>
          (EventHandler<rssdk::FocusChangeEventData> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_002f6e10;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_002f6e10:
  operator_delete(this);
  return;
}


// ==== 002f5c44  reflect::EventHandler<rssdk::ForegroundChangeEventData>::EventHandler<rssdk::ForegroundChangeEventData>  size=100

void __thiscall
reflect::EventHandler<rssdk::ForegroundChangeEventData>::
EventHandler<rssdk::ForegroundChangeEventData>
          (EventHandler<rssdk::ForegroundChangeEventData> *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  
  this->vftablePtr =
       (EventHandler<rssdk::ForegroundChangeEventData>_vftable *)&EventHandlerBase::vftable;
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


// ==== 002f6fa4  reflect::EventHandler<rssdk::ForegroundChangeEventData>::~EventHandler<rssdk::ForegroundChangeEventData>  size=64

void __thiscall
reflect::EventHandler<rssdk::ForegroundChangeEventData>::
~EventHandler<rssdk::ForegroundChangeEventData>
          (EventHandler<rssdk::ForegroundChangeEventData> *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x002f6fdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002f6fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 002f6fe4  reflect::EventHandler<rssdk::ForegroundChangeEventData>::~EventHandler<rssdk::ForegroundChangeEventData>  size=88

void __thiscall
reflect::EventHandler<rssdk::ForegroundChangeEventData>::
~EventHandler<rssdk::ForegroundChangeEventData>
          (EventHandler<rssdk::ForegroundChangeEventData> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_002f702c;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_002f702c:
  operator_delete(this);
  return;
}


// ==== 002f5b7c  reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>::EventHandler<rssdk::InternalPerformanceChangeEventData>  size=100

void __thiscall
reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>::
EventHandler<rssdk::InternalPerformanceChangeEventData>
          (EventHandler<rssdk::InternalPerformanceChangeEventData> *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  
  this->vftablePtr =
       (EventHandler<rssdk::InternalPerformanceChangeEventData>_vftable *)&EventHandlerBase::vftable
  ;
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


// ==== 002f6bc8  reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>::~EventHandler<rssdk::InternalPerformanceChangeEventData>  size=64

void __thiscall
reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>::
~EventHandler<rssdk::InternalPerformanceChangeEventData>
          (EventHandler<rssdk::InternalPerformanceChangeEventData> *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x002f6c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002f6bf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 002f6c08  reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>::~EventHandler<rssdk::InternalPerformanceChangeEventData>  size=88

void __thiscall
reflect::EventHandler<rssdk::InternalPerformanceChangeEventData>::
~EventHandler<rssdk::InternalPerformanceChangeEventData>
          (EventHandler<rssdk::InternalPerformanceChangeEventData> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_002f6c50;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_002f6c50:
  operator_delete(this);
  return;
}


// ==== 002f5924  reflect::EventHandler<rssdk::PackageChangeEventData>::EventHandler<rssdk::PackageChangeEventData>  size=100

void __thiscall
reflect::EventHandler<rssdk::PackageChangeEventData>::EventHandler<rssdk::PackageChangeEventData>
          (EventHandler<rssdk::PackageChangeEventData> *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  
  this->vftablePtr =
       (EventHandler<rssdk::PackageChangeEventData>_vftable *)&EventHandlerBase::vftable;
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


// ==== 002f5e2c  reflect::EventHandler<rssdk::PackageChangeEventData>::~EventHandler<rssdk::PackageChangeEventData>  size=64

void __thiscall
reflect::EventHandler<rssdk::PackageChangeEventData>::~EventHandler<rssdk::PackageChangeEventData>
          (EventHandler<rssdk::PackageChangeEventData> *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x002f5e64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002f5e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 002f5e6c  reflect::EventHandler<rssdk::PackageChangeEventData>::~EventHandler<rssdk::PackageChangeEventData>  size=88

void __thiscall
reflect::EventHandler<rssdk::PackageChangeEventData>::~EventHandler<rssdk::PackageChangeEventData>
          (EventHandler<rssdk::PackageChangeEventData> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_002f5eb4;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_002f5eb4:
  operator_delete(this);
  return;
}


// ==== 002f5988  reflect::EventHandler<rssdk::SuspendResumeEventData>::EventHandler<rssdk::SuspendResumeEventData>  size=100

void __thiscall
reflect::EventHandler<rssdk::SuspendResumeEventData>::EventHandler<rssdk::SuspendResumeEventData>
          (EventHandler<rssdk::SuspendResumeEventData> *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  
  this->vftablePtr =
       (EventHandler<rssdk::SuspendResumeEventData>_vftable *)&EventHandlerBase::vftable;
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


// ==== 002f6238  reflect::EventHandler<rssdk::SuspendResumeEventData>::~EventHandler<rssdk::SuspendResumeEventData>  size=64

void __thiscall
reflect::EventHandler<rssdk::SuspendResumeEventData>::~EventHandler<rssdk::SuspendResumeEventData>
          (EventHandler<rssdk::SuspendResumeEventData> *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x002f6270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002f6264. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 002f6278  reflect::EventHandler<rssdk::SuspendResumeEventData>::~EventHandler<rssdk::SuspendResumeEventData>  size=88

void __thiscall
reflect::EventHandler<rssdk::SuspendResumeEventData>::~EventHandler<rssdk::SuspendResumeEventData>
          (EventHandler<rssdk::SuspendResumeEventData> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_002f62c0;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_002f62c0:
  operator_delete(this);
  return;
}


// ==== 003f9798  reflect::RPCHandler<bool,bool>::RPCHandler<bool,bool>  size=136

void __thiscall
reflect::RPCHandler<bool,bool>::RPCHandler<bool,bool>
          (RPCHandler<bool,bool> *this,char *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f9860(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  this->vftablePtr = (RPCHandler<bool,bool>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar2 = strlen(param_1);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_2;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f98b4  reflect::RPCHandler<bool,bool>::~RPCHandler<bool,bool>  size=180

void __thiscall reflect::RPCHandler<bool,bool>::~RPCHandler<bool,bool>(RPCHandler<bool,bool> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f98f8:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f98f8;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f9928;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f9928:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f9958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f9968  reflect::RPCHandler<bool,bool>::~RPCHandler<bool,bool>  size=176

void __thiscall reflect::RPCHandler<bool,bool>::~RPCHandler<bool,bool>(RPCHandler<bool,bool> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f99ac:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f99ac;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f99d8:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f99d8;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f9a08;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f9a08:
  operator_delete(this);
  return;
}


// ==== 003f9d40  reflect::RPCHandler<bool,int>::RPCHandler<bool,int>  size=136

void __thiscall
reflect::RPCHandler<bool,int>::RPCHandler<bool,int>
          (RPCHandler<bool,int> *this,char *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f9e08(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  this->vftablePtr = (RPCHandler<bool,int>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar2 = strlen(param_1);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_2;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f9e5c  reflect::RPCHandler<bool,int>::~RPCHandler<bool,int>  size=180

void __thiscall reflect::RPCHandler<bool,int>::~RPCHandler<bool,int>(RPCHandler<bool,int> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f9ea0:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f9ea0;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f9ed0;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f9ed0:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f9f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f9f10  reflect::RPCHandler<bool,int>::~RPCHandler<bool,int>  size=176

void __thiscall reflect::RPCHandler<bool,int>::~RPCHandler<bool,int>(RPCHandler<bool,int> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f9f54:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f9f54;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f9f80:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f9f80;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f9fb0;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f9fb0:
  operator_delete(this);
  return;
}


// ==== 003f3e60  reflect::RPCHandler<bool,reflect::NoResponse>::RPCHandler<bool,reflect::NoResponse>  size=136

void __thiscall
reflect::RPCHandler<bool,reflect::NoResponse>::RPCHandler<bool,reflect::NoResponse>
          (RPCHandler<bool,reflect::NoResponse> *this,char *param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f3f28(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  this->vftablePtr = (RPCHandler<bool,reflect::NoResponse>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar2 = strlen(param_1);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_2;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f3f7c  reflect::RPCHandler<bool,reflect::NoResponse>::~RPCHandler<bool,reflect::NoResponse>  size=180

void __thiscall
reflect::RPCHandler<bool,reflect::NoResponse>::~RPCHandler<bool,reflect::NoResponse>
          (RPCHandler<bool,reflect::NoResponse> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f3fc0:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f3fc0;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f3ff0;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f3ff0:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f4020. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f4030  reflect::RPCHandler<bool,reflect::NoResponse>::~RPCHandler<bool,reflect::NoResponse>  size=176

void __thiscall
reflect::RPCHandler<bool,reflect::NoResponse>::~RPCHandler<bool,reflect::NoResponse>
          (RPCHandler<bool,reflect::NoResponse> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f4074:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f4074;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f40a0:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f40a0;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f40d0;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f40d0:
  operator_delete(this);
  return;
}


// ==== 003f4a9c  reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>  size=136

void __thiscall
reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>::
RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>
          (RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse> *this,
          undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 *param_9,char *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003f4b64(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                       param_5);
  this->vftablePtr =
       (RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>_vftable *)
       &RPCHandlerBase::vftable;
  (this->data).offset_0x0 = (char *)param_1._0_8_;
  sVar2 = strlen((char *)param_1._0_8_);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*(char *)param_1._0_8_;
    param_1._0_8_ = (char *)(param_1._0_8_ + 1);
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_1._8_8_;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f4bb8  reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>::~RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>  size=180

void __thiscall
reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>::
~RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>
          (RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f4bfc:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f4bfc;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f4c2c;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f4c2c:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f4c5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f4c6c  reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>::~RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>  size=176

void __thiscall
reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>::
~RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>
          (RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f4cb0:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f4cb0;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f4cdc:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f4cdc;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f4d0c;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f4d0c:
  operator_delete(this);
  return;
}


// ==== 003f43f4  reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>  size=136

void __thiscall
reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>::
RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>
          (RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 *param_9,
          char *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003f44bc(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                       param_5);
  this->vftablePtr =
       (RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>_vftable *)
       &RPCHandlerBase::vftable;
  (this->data).offset_0x0 = (char *)param_1._0_8_;
  sVar2 = strlen((char *)param_1._0_8_);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*(char *)param_1._0_8_;
    param_1._0_8_ = (char *)(param_1._0_8_ + 1);
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_1._8_8_;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f4510  reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>::~RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>  size=180

void __thiscall
reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>::
~RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>
          (RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f4554:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f4554;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f4584;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f4584:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f45b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f45c4  reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>::~RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>  size=176

void __thiscall
reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>::
~RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>
          (RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f4608:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f4608;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f4634:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f4634;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f4664;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f4664:
  operator_delete(this);
  return;
}


// ==== 003fa9e8  reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>  size=136

void __thiscall
reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>::
RPCHandler<gssdk::ForceGuardianVisibleReq,bool>
          (RPCHandler<gssdk::ForceGuardianVisibleReq,bool> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 *param_9,
          char *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003faab0(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                       param_5);
  this->vftablePtr =
       (RPCHandler<gssdk::ForceGuardianVisibleReq,bool>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = (char *)param_1._0_8_;
  sVar2 = strlen((char *)param_1._0_8_);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*(char *)param_1._0_8_;
    param_1._0_8_ = (char *)(param_1._0_8_ + 1);
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_1._8_8_;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003fab04  reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>::~RPCHandler<gssdk::ForceGuardianVisibleReq,bool>  size=180

void __thiscall
reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>::
~RPCHandler<gssdk::ForceGuardianVisibleReq,bool>
          (RPCHandler<gssdk::ForceGuardianVisibleReq,bool> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003fab48:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003fab48;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003fab78;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003fab78:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003faba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003fabb8  reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>::~RPCHandler<gssdk::ForceGuardianVisibleReq,bool>  size=176

void __thiscall
reflect::RPCHandler<gssdk::ForceGuardianVisibleReq,bool>::
~RPCHandler<gssdk::ForceGuardianVisibleReq,bool>
          (RPCHandler<gssdk::ForceGuardianVisibleReq,bool> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003fabfc:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003fabfc;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003fac28:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003fac28;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003fac58;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003fac58:
  operator_delete(this);
  return;
}


// ==== 003f0fe8  reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,int>::RPCHandler<gssdk::GuardianSetConfigParamReq,int>  size=136

void __thiscall
reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,int>::
RPCHandler<gssdk::GuardianSetConfigParamReq,int>
          (RPCHandler<gssdk::GuardianSetConfigParamReq,int> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 *param_9,
          char *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003f10b0(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                       param_5);
  this->vftablePtr =
       (RPCHandler<gssdk::GuardianSetConfigParamReq,int>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = (char *)param_1._0_8_;
  sVar2 = strlen((char *)param_1._0_8_);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*(char *)param_1._0_8_;
    param_1._0_8_ = (char *)(param_1._0_8_ + 1);
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_1._8_8_;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f1104  reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,int>::~RPCHandler<gssdk::GuardianSetConfigParamReq,int>  size=180

void __thiscall
reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,int>::
~RPCHandler<gssdk::GuardianSetConfigParamReq,int>
          (RPCHandler<gssdk::GuardianSetConfigParamReq,int> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f1148:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f1148;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f1178;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f1178:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f11a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f11b8  reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,int>::~RPCHandler<gssdk::GuardianSetConfigParamReq,int>  size=176

void __thiscall
reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,int>::
~RPCHandler<gssdk::GuardianSetConfigParamReq,int>
          (RPCHandler<gssdk::GuardianSetConfigParamReq,int> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f11fc:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f11fc;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f1228:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f1228;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f1258;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f1258:
  operator_delete(this);
  return;
}


// ==== 003f1ba0  reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>  size=136

void __thiscall
reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>::
RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>
          (RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse> *this,
          undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 *param_9,char *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003f1c68(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                       param_5);
  this->vftablePtr =
       (RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>_vftable *)
       &RPCHandlerBase::vftable;
  (this->data).offset_0x0 = (char *)param_1._0_8_;
  sVar2 = strlen((char *)param_1._0_8_);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*(char *)param_1._0_8_;
    param_1._0_8_ = (char *)(param_1._0_8_ + 1);
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_1._8_8_;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f1cbc  reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>::~RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>  size=180

void __thiscall
reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>::
~RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>
          (RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f1d00:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f1d00;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f1d30;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f1d30:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f1d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f1d70  reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>::~RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>  size=176

void __thiscall
reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>::
~RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>
          (RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f1db4:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f1db4;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f1de0:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f1de0;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f1e10;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f1e10:
  operator_delete(this);
  return;
}


// ==== 003f50b0  reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>  size=136

void __thiscall
reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>::
RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>
          (RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse> *this,
          undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 *param_9,char *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003f5178(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                       param_5);
  this->vftablePtr =
       (RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>_vftable *)
       &RPCHandlerBase::vftable;
  (this->data).offset_0x0 = (char *)param_1._0_8_;
  sVar2 = strlen((char *)param_1._0_8_);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*(char *)param_1._0_8_;
    param_1._0_8_ = (char *)(param_1._0_8_ + 1);
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_1._8_8_;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f51cc  reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>::~RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>  size=180

void __thiscall
reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>::
~RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>
          (RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f5210:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f5210;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f5240;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f5240:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f5270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f5280  reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>::~RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>  size=176

void __thiscall
reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>::
~RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>
          (RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f52c4:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f52c4;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f52f0:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f52f0;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f5320;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f5320:
  operator_delete(this);
  return;
}


// ==== 003f38b8  reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>  size=136

void __thiscall
reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>::
RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>
          (RPCHandler<gssdk::PoseWrapper,reflect::NoResponse> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 *param_9,
          char *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003f3980(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                       param_5);
  this->vftablePtr =
       (RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = (char *)param_1._0_8_;
  sVar2 = strlen((char *)param_1._0_8_);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*(char *)param_1._0_8_;
    param_1._0_8_ = (char *)(param_1._0_8_ + 1);
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_1._8_8_;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f39d4  reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>::~RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>  size=180

void __thiscall
reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>::
~RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>
          (RPCHandler<gssdk::PoseWrapper,reflect::NoResponse> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f3a18:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f3a18;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f3a48;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f3a48:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f3a78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f3a88  reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>::~RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>  size=176

void __thiscall
reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>::
~RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>
          (RPCHandler<gssdk::PoseWrapper,reflect::NoResponse> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f3acc:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f3acc;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f3af8:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f3af8;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f3b28;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f3b28:
  operator_delete(this);
  return;
}


// ==== 003f8c00  reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>  size=136

void __thiscall
reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>::
RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>
          (RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 *param_9,
          char *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003f8cc8(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                       param_5);
  this->vftablePtr =
       (RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>_vftable *)
       &RPCHandlerBase::vftable;
  (this->data).offset_0x0 = (char *)param_1._0_8_;
  sVar2 = strlen((char *)param_1._0_8_);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*(char *)param_1._0_8_;
    param_1._0_8_ = (char *)(param_1._0_8_ + 1);
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_1._8_8_;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f8d1c  reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>::~RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>  size=180

void __thiscall
reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>::
~RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>
          (RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f8d60:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f8d60;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f8d90;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f8d90:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f8dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f8dd0  reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>::~RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>  size=176

void __thiscall
reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>::
~RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>
          (RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f8e14:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f8e14;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f8e40:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f8e40;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f8e70;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f8e70:
  operator_delete(this);
  return;
}


// ==== 003f7ab0  reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>::RPCHandler<gssdk::SceneCaptureRequestPayload,int>  size=136

void __thiscall
reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>::
RPCHandler<gssdk::SceneCaptureRequestPayload,int>
          (RPCHandler<gssdk::SceneCaptureRequestPayload,int> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 *param_9,
          char *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003f7b78(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                       param_5);
  this->vftablePtr =
       (RPCHandler<gssdk::SceneCaptureRequestPayload,int>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = (char *)param_1._0_8_;
  sVar2 = strlen((char *)param_1._0_8_);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*(char *)param_1._0_8_;
    param_1._0_8_ = (char *)(param_1._0_8_ + 1);
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_1._8_8_;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f7bcc  reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>::~RPCHandler<gssdk::SceneCaptureRequestPayload,int>  size=180

void __thiscall
reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>::
~RPCHandler<gssdk::SceneCaptureRequestPayload,int>
          (RPCHandler<gssdk::SceneCaptureRequestPayload,int> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f7c10:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f7c10;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f7c40;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f7c40:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f7c70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f7c80  reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>::~RPCHandler<gssdk::SceneCaptureRequestPayload,int>  size=176

void __thiscall
reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>::
~RPCHandler<gssdk::SceneCaptureRequestPayload,int>
          (RPCHandler<gssdk::SceneCaptureRequestPayload,int> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f7cc4:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f7cc4;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f7cf0:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f7cf0;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f7d20;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f7d20:
  operator_delete(this);
  return;
}


// ==== 003fa440  reflect::RPCHandler<int,bool>::RPCHandler<int,bool>  size=136

void __thiscall
reflect::RPCHandler<int,bool>::RPCHandler<int,bool>
          (RPCHandler<int,bool> *this,char *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003fa508(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  this->vftablePtr = (RPCHandler<int,bool>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar2 = strlen(param_1);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_2;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003fa55c  reflect::RPCHandler<int,bool>::~RPCHandler<int,bool>  size=180

void __thiscall reflect::RPCHandler<int,bool>::~RPCHandler<int,bool>(RPCHandler<int,bool> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003fa5a0:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003fa5a0;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003fa5d0;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003fa5d0:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003fa600. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003fa610  reflect::RPCHandler<int,bool>::~RPCHandler<int,bool>  size=176

void __thiscall reflect::RPCHandler<int,bool>::~RPCHandler<int,bool>(RPCHandler<int,bool> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003fa654:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003fa654;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003fa680:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003fa680;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003fa6b0;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003fa6b0:
  operator_delete(this);
  return;
}


// ==== 003f2af8  reflect::RPCHandler<int,int>::RPCHandler<int,int>  size=136

void __thiscall
reflect::RPCHandler<int,int>::RPCHandler<int,int>
          (RPCHandler<int,int> *this,char *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f2bc0(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  this->vftablePtr = (RPCHandler<int,int>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar2 = strlen(param_1);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_2;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f2c14  reflect::RPCHandler<int,int>::~RPCHandler<int,int>  size=180

void __thiscall reflect::RPCHandler<int,int>::~RPCHandler<int,int>(RPCHandler<int,int> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f2c58:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f2c58;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f2c88;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f2c88:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f2cb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f2cc8  reflect::RPCHandler<int,int>::~RPCHandler<int,int>  size=176

void __thiscall reflect::RPCHandler<int,int>::~RPCHandler<int,int>(RPCHandler<int,int> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f2d0c:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f2d0c;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f2d38:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f2d38;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f2d68;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f2d68:
  operator_delete(this);
  return;
}


// ==== 003f2564  reflect::RPCHandler<int,reflect::NoResponse>::RPCHandler<int,reflect::NoResponse>  size=136

void __thiscall
reflect::RPCHandler<int,reflect::NoResponse>::RPCHandler<int,reflect::NoResponse>
          (RPCHandler<int,reflect::NoResponse> *this,char *param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f262c(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  this->vftablePtr = (RPCHandler<int,reflect::NoResponse>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar2 = strlen(param_1);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_2;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f2680  reflect::RPCHandler<int,reflect::NoResponse>::~RPCHandler<int,reflect::NoResponse>  size=180

void __thiscall
reflect::RPCHandler<int,reflect::NoResponse>::~RPCHandler<int,reflect::NoResponse>
          (RPCHandler<int,reflect::NoResponse> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f26c4:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f26c4;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f26f4;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f26f4:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f2724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f2734  reflect::RPCHandler<int,reflect::NoResponse>::~RPCHandler<int,reflect::NoResponse>  size=176

void __thiscall
reflect::RPCHandler<int,reflect::NoResponse>::~RPCHandler<int,reflect::NoResponse>
          (RPCHandler<int,reflect::NoResponse> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f2778:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f2778;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f27a4:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f27a4;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f27d4;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f27d4:
  operator_delete(this);
  return;
}


// ==== 003f91f0  reflect::RPCHandler<reflect::Void,bool>::RPCHandler<reflect::Void,bool>  size=136

void __thiscall
reflect::RPCHandler<reflect::Void,bool>::RPCHandler<reflect::Void,bool>
          (RPCHandler<reflect::Void,bool> *this,char *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f92b8(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  this->vftablePtr = (RPCHandler<reflect::Void,bool>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar2 = strlen(param_1);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_2;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f930c  reflect::RPCHandler<reflect::Void,bool>::~RPCHandler<reflect::Void,bool>  size=180

void __thiscall
reflect::RPCHandler<reflect::Void,bool>::~RPCHandler<reflect::Void,bool>
          (RPCHandler<reflect::Void,bool> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f9350:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f9350;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f9380;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f9380:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f93b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f93c0  reflect::RPCHandler<reflect::Void,bool>::~RPCHandler<reflect::Void,bool>  size=176

void __thiscall
reflect::RPCHandler<reflect::Void,bool>::~RPCHandler<reflect::Void,bool>
          (RPCHandler<reflect::Void,bool> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f9404:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f9404;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f9430:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f9430;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f9460;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f9460:
  operator_delete(this);
  return;
}


// ==== 003f30a0  reflect::RPCHandler<reflect::Void,reflect::NoResponse>::RPCHandler<reflect::Void,reflect::NoResponse>  size=136

void __thiscall
reflect::RPCHandler<reflect::Void,reflect::NoResponse>::
RPCHandler<reflect::Void,reflect::NoResponse>
          (RPCHandler<reflect::Void,reflect::NoResponse> *this,char *param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f3168(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  this->vftablePtr =
       (RPCHandler<reflect::Void,reflect::NoResponse>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar2 = strlen(param_1);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_2;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f31bc  reflect::RPCHandler<reflect::Void,reflect::NoResponse>::~RPCHandler<reflect::Void,reflect::NoResponse>  size=180

void __thiscall
reflect::RPCHandler<reflect::Void,reflect::NoResponse>::
~RPCHandler<reflect::Void,reflect::NoResponse>(RPCHandler<reflect::Void,reflect::NoResponse> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f3200:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f3200;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f3230;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f3230:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f3260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f3270  reflect::RPCHandler<reflect::Void,reflect::NoResponse>::~RPCHandler<reflect::Void,reflect::NoResponse>  size=176

void __thiscall
reflect::RPCHandler<reflect::Void,reflect::NoResponse>::
~RPCHandler<reflect::Void,reflect::NoResponse>(RPCHandler<reflect::Void,reflect::NoResponse> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f32b4:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f32b4;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f32e0:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f32e0;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f3310;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f3310:
  operator_delete(this);
  return;
}


// ==== 003f7508  reflect::RPCHandler<unsigned_int,bool>::RPCHandler<unsigned_int,bool>  size=136

void __thiscall
reflect::RPCHandler<unsigned_int,bool>::RPCHandler<unsigned_int,bool>
          (RPCHandler<unsigned_int,bool> *this,char *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f75d0(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  this->vftablePtr = (RPCHandler<unsigned_int,bool>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar2 = strlen(param_1);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_2;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f7624  reflect::RPCHandler<unsigned_int,bool>::~RPCHandler<unsigned_int,bool>  size=180

void __thiscall
reflect::RPCHandler<unsigned_int,bool>::~RPCHandler<unsigned_int,bool>
          (RPCHandler<unsigned_int,bool> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f7668:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f7668;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f7698;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f7698:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f76c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f76d8  reflect::RPCHandler<unsigned_int,bool>::~RPCHandler<unsigned_int,bool>  size=176

void __thiscall
reflect::RPCHandler<unsigned_int,bool>::~RPCHandler<unsigned_int,bool>
          (RPCHandler<unsigned_int,bool> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f771c:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f771c;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f7748:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f7748;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f7778;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f7778:
  operator_delete(this);
  return;
}


// ==== 003f8658  reflect::RPCHandler<unsigned_long,int>::RPCHandler<unsigned_long,int>  size=136

void __thiscall
reflect::RPCHandler<unsigned_long,int>::RPCHandler<unsigned_long,int>
          (RPCHandler<unsigned_long,int> *this,char *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f8720(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  this->vftablePtr = (RPCHandler<unsigned_long,int>_vftable *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar2 = strlen(param_1);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_2;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f8774  reflect::RPCHandler<unsigned_long,int>::~RPCHandler<unsigned_long,int>  size=180

void __thiscall
reflect::RPCHandler<unsigned_long,int>::~RPCHandler<unsigned_long,int>
          (RPCHandler<unsigned_long,int> *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f87b8:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f87b8;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f87e8;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f87e8:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f8818. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f8828  reflect::RPCHandler<unsigned_long,int>::~RPCHandler<unsigned_long,int>  size=176

void __thiscall
reflect::RPCHandler<unsigned_long,int>::~RPCHandler<unsigned_long,int>
          (RPCHandler<unsigned_long,int> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f886c:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f886c;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f8898:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f8898;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f88c8;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f88c8:
  operator_delete(this);
  return;
}


// ==== 003b635c  reflect::ReaderMemory::~ReaderMemory  size=1120

undefined8 __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,char param_9,long param_10,undefined8 param_11)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  void *pvVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar16;
  WriterMemory *pWVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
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
  WriterMemory local_e0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar2 = (uint)param_2;
  uVar21 = param_3;
  uVar18 = param_4;
  uVar19 = param_5;
  uVar20 = param_6;
  if (uVar2 == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = ipc_GetCpuTimestamp(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  local_80 = *(undefined8 *)(param_10 + 0x2008);
  uStack_78 = *(undefined8 *)(param_10 + 0x2010);
  local_e0.data._0_2_ = 1;
  local_e0.data.offset_0x10 = (uint *)0x0;
  local_e0.data.offset_0x8 = (uint *)0x0;
  local_e0.data.offset_0x20 = (uint *)0x0;
  local_e0.data._24_8_ = 0;
  local_e0.data._48_8_ = 0;
  local_e0.data.offset_0x28 = (uint *)0x0;
  local_e0.data.offset_0x40 = (uint *)0x0;
  local_e0.data.offset_0x38 = (uint *)0x0;
  uStack_88 = 0;
  local_90 = 0;
  local_e0.vftablePtr = (WriterMemory_vftable *)&vftable;
                    /* try { // try from 003b63ec to 003b63fb has its CatchHandler @ 003b67ec */
  uVar8 = FUN_002f5ff8((long *)&local_e0,local_e4,2);
  if ((uVar8 & 1) != 0) {
    if (local_e4[0] != (short)param_1) {
      uVar21 = 6;
      goto LAB_003b66f8;
    }
                    /* try { // try from 003b640c to 003b641b has its CatchHandler @ 003b67dc */
    uVar16 = 4;
    uVar8 = FUN_002f5ff8((long *)&local_e0,&local_e8,4);
    if ((uVar8 & 1) != 0) {
                    /* try { // try from 003b6420 to 003b6447 has its CatchHandler @ 003b67d8 */
      plVar13 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                          ((TypeInfo_TriviallyCopyable *)(ulong)uVar8,extraout_x1,uVar16,uVar21,
                           uVar18,uVar19,uVar20,param_7);
      if ((int)plVar13[3] == local_e8) {
        pWVar17 = &local_e0;
        auVar22 = (**(code **)(*plVar13 + 0x28))(plVar13,param_11);
        if ((auVar22 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          local_f8 = 0;
          uStack_f0 = 0;
          local_108 = 0;
          uStack_100 = 0;
          local_118 = 0;
          uStack_110 = 0;
          local_128 = 0;
          uStack_120 = 0;
          if (uVar2 == 0) goto LAB_003b6514;
                    /* try { // try from 003b6460 to 003b650f has its CatchHandler @ 003b67d0 */
          uVar8 = FUN_002f5ff8((long *)&local_e0,&local_f8,8);
          if ((((uVar8 & 1) != 0) &&
              (uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_f0,8), (uVar8 & 1) != 0)) &&
             (uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_100,8), (uVar8 & 1) != 0)) {
            pWVar17 = (WriterMemory *)0x8;
            uVar8 = FUN_002f5ff8((long *)&local_e0,&local_108,8);
            if ((uVar8 & 1) != 0) {
              uVar16 = extraout_x1_01;
              if ((uVar2 & 0xfffffffe) != 2) {
LAB_003b64f8:
                auVar22._4_4_ = 0;
                auVar22._0_4_ = uVar8;
                auVar22._8_8_ = uVar16;
                if (uVar2 == 3) {
                  pWVar17 = (WriterMemory *)0x8;
                  uVar8 = FUN_002f5ff8((long *)&local_e0,&local_128,8);
                  auVar22._4_4_ = 0;
                  auVar22._0_4_ = uVar8;
                  auVar22._8_8_ = extraout_x1_03;
                  if ((uVar8 & 1) == 0) goto LAB_003b66f4;
                }
LAB_003b6514:
                pvVar7 = local_e0.data.offset_0x10;
                uVar9 = SUB84(this,0);
                puVar4 = (uint *)local_e0.data.offset_0x28;
                for (puVar3 = (uint *)local_e0.data.offset_0x8; uVar16 = auVar22._0_8_,
                    local_e0.data.offset_0x28 = puVar4, puVar5 = (uint *)local_e0.data.offset_0x40,
                    puVar6 = (uint *)local_e0.data.offset_0x20, puVar3 != (uint *)pvVar7;
                    puVar3 = puVar3 + 4) {
                  uVar8 = *puVar3;
                  auVar22._8_4_ = uVar8;
                  auVar22._0_8_ = uVar16;
                  auVar22._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined4 **)(puVar3 + 2) = 0xffffffff;
                  }
                  else {
                    /* try { // try from 003b6528 to 003b6547 has its CatchHandler @ 003b67e8 */
                    uVar10 = ipc_GetFdAsClient(uVar9,(ulong)uVar8,pWVar17,uVar21,uVar18,uVar19,
                                               uVar20,param_7);
                    **(undefined4 **)(puVar3 + 2) = uVar10;
                    pWVar17 = (WriterMemory *)0xffffffff;
                    auVar22 = ipc_SetFdAsClient(uVar9,(ulong)*puVar3,0xffffffff,uVar21,uVar18,uVar19
                                                ,uVar20,param_7);
                  }
                  puVar4 = (uint *)local_e0.data.offset_0x28;
                }
                for (; uVar16 = auVar22._0_8_, local_e0.data.offset_0x40 = puVar5,
                    puVar3 = (uint *)local_e0.data.offset_0x38, puVar6 != puVar4;
                    puVar6 = puVar6 + 4) {
                  uVar8 = *puVar6;
                  auVar22._8_4_ = uVar8;
                  auVar22._0_8_ = uVar16;
                  auVar22._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined8 **)(puVar6 + 2) = 0;
                  }
                  else {
                    /* try { // try from 003b6578 to 003b6597 has its CatchHandler @ 003b67e4 */
                    uVar16 = ipc_GetSurfaceAsClient
                                       (uVar9,(ulong)uVar8,pWVar17,uVar21,uVar18,uVar19,uVar20,
                                        param_7);
                    **(undefined8 **)(puVar6 + 2) = uVar16;
                    pWVar17 = (WriterMemory *)0x0;
                    auVar22 = ipc_SetSurfaceAsClient
                                        (uVar9,(ulong)*puVar6,0,uVar21,uVar18,uVar19,uVar20,param_7)
                    ;
                  }
                  puVar5 = (uint *)local_e0.data.offset_0x40;
                }
                while( true ) {
                  uVar16 = auVar22._0_8_;
                  if (puVar3 == puVar5) break;
                  uVar8 = *puVar3;
                  auVar22._8_4_ = uVar8;
                  auVar22._0_8_ = uVar16;
                  auVar22._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined8 **)(puVar3 + 2) = 0;
                  }
                  else {
                    /* try { // try from 003b65c4 to 003b65e3 has its CatchHandler @ 003b67e0 */
                    uVar16 = ipc_GetBinderAsClient
                                       (uVar9,(ulong)uVar8,pWVar17,uVar21,uVar18,uVar19,uVar20,
                                        param_7);
                    **(undefined8 **)(puVar3 + 2) = uVar16;
                    pWVar17 = (WriterMemory *)0x0;
                    auVar22 = ipc_SetBinderAsClient
                                        (uVar9,(ulong)*puVar3,0,uVar21,uVar18,uVar19,uVar20,param_7)
                    ;
                  }
                  puVar3 = puVar3 + 4;
                }
                if (uVar2 != 0) {
                    /* try { // try from 003b6600 to 003b6603 has its CatchHandler @ 003b67cc */
                  auVar22 = ipc_GetTimestamp(uVar16,auVar22._8_8_,pWVar17,uVar21,uVar18,uVar19,
                                             uVar20,param_7);
                    /* try { // try from 003b6608 to 003b660b has its CatchHandler @ 003b67c8 */
                  uVar16 = ipc_GetCpuTimestamp(auVar22._0_8_,auVar22._8_8_,pWVar17,uVar21,uVar18,
                                               uVar19,uVar20,param_7);
                    /* try { // try from 003b6610 to 003b661b has its CatchHandler @ 003b67c4 */
                  uVar14 = ipc_GetCpuDurationNs
                                     (param_5,param_6,pWVar17,uVar21,uVar18,uVar19,uVar20,param_7);
                    /* try { // try from 003b6620 to 003b662b has its CatchHandler @ 003b67c0 */
                  auVar23 = ipc_GetCpuDurationNs
                                      (uVar12,uVar16,pWVar17,uVar21,uVar18,uVar19,uVar20,param_7);
                  uStack_140 = auVar23._0_8_;
                  local_188 = uStack_f0;
                  uStack_180 = local_f8;
                  local_138 = 0;
                  if (param_9 != '\0') {
                    local_138 = param_8;
                  }
                  local_178 = uStack_100;
                  uStack_170 = local_108;
                  local_158 = uStack_110;
                  uStack_150 = local_118;
                  local_148 = uStack_120;
                  uStack_130 = local_128;
                    /* try { // try from 003b667c to 003b6683 has its CatchHandler @ 003b67bc */
                  local_1a0 = (uint)(uVar2 == 3);
                  uStack_19c = uVar9;
                  local_198 = param_3;
                  uStack_190 = param_4;
                  local_168 = auVar22._0_8_;
                  uStack_160 = uVar14;
                  ipc_RecordRpcPerformance2
                            (&local_1a0,auVar23._8_8_,pWVar17,uVar21,uVar18,uVar19,uVar20,param_7);
                }
                uVar21 = 0;
                goto LAB_003b66f8;
              }
              uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_110,8);
              if (((uVar8 & 1) != 0) &&
                 (uVar8 = FUN_002f5ff8((long *)&local_e0,&local_118,8), (uVar8 & 1) != 0)) {
                pWVar17 = (WriterMemory *)0x8;
                uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_120,8);
                uVar16 = extraout_x1_02;
                if ((uVar8 & 1) != 0) goto LAB_003b64f8;
              }
            }
          }
        }
      }
      else {
        if (((DAT_005306a0 & 1) == 0) &&
           (iVar11 = __cxa_guard_acquire((char *)&DAT_005306a0,extraout_x1_00,uVar16,uVar21,uVar18,
                                         uVar19,uVar20,param_7), iVar11 != 0)) {
          DAT_00530688 = "::RIPC_NS::InvalidResponse";
          DAT_00530690 = 4;
          DAT_00530698 = -0x71c892f;
          DAT_0053069c = 1;
          DAT_00530680 = &reflect::TypeInfo_TriviallyCopyable::vftable;
          __cxa_guard_release((undefined4 *)&DAT_005306a0,extraout_x1_04,uVar16,uVar21,uVar18,uVar19
                              ,uVar20,param_7);
        }
        if (local_e8 != DAT_00530698) {
          uVar21 = 7;
          goto LAB_003b66f8;
        }
        local_1a0 = 0;
                    /* try { // try from 003b66cc to 003b67b7 has its CatchHandler @ 003b67d4 */
        uVar15 = (*DAT_00530680[1].~OSDialogDisplayingState)(&DAT_00530680);
        if ((uVar15 & 1) != 0) {
          if (local_1a0 == 0) {
            uVar21 = 8;
          }
          else {
            if (local_1a0 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar21 = 9;
          }
          goto LAB_003b66f8;
        }
      }
    }
  }
LAB_003b66f4:
  uVar21 = 5;
LAB_003b66f8:
  WriterMemory::~WriterMemory(&local_e0);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar21;
}


// ==== 003efa34  reflect::ReaderMemory::~ReaderMemory  size=636

uint __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined *param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined4 param_10,uint param_11,undefined8 param_12,
          undefined8 param_13,undefined *param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  uint uVar5;
  uint uVar6;
  void *pvVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined *puVar13;
  WriterMemory *pWVar14;
  undefined8 uVar15;
  ulong uVar16;
  uint uVar17;
  long *plVar18;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar19 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 in_stack_ffffffffffffff00;
  undefined4 in_stack_ffffffffffffff04;
  __shared_weak_count *p_Stack_f8;
  byte local_ec [4];
  uint local_e8;
  ushort local_e4 [2];
  WriterMemory local_e0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long lStack_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar16 = (ulong)(uint)param_1._8_4_;
  local_e0.data._0_2_ = 1;
  lStack_78 = (long)(int)param_3._0_8_;
  local_e0.data.offset_0x10 = (void *)0x0;
  local_e0.data.offset_0x8 = (void *)0x0;
  local_e0.data.offset_0x20 = (void *)0x0;
  local_e0.data._24_8_ = 0;
  local_e0.data._48_8_ = 0;
  local_e0.data.offset_0x28 = (void *)0x0;
  local_e0.data.offset_0x40 = (void *)0x0;
  local_e0.data.offset_0x38 = (void *)0x0;
  uStack_88 = 0;
  local_90 = 0;
  local_e0.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_e4[0] = 0;
                    /* try { // try from 003efaa4 to 003efab3 has its CatchHandler @ 003efcf8 */
  uVar15 = param_3._8_8_;
  puVar13 = param_4;
  local_80 = param_2;
  uVar5 = FUN_002f5ff8((long *)&local_e0,local_e4,2);
  if ((uVar5 & local_e4[0] < 5) != 0) {
    local_e8 = 0;
                    /* try { // try from 003efacc to 003efadb has its CatchHandler @ 003efcf4 */
    uVar9 = 4;
    uVar5 = FUN_002f5ff8((long *)&local_e0,&local_e8,4);
    if ((uVar5 & 1) != 0) {
      if (local_e4[0] < 2) {
                    /* try { // try from 003efbc0 to 003efbcb has its CatchHandler @ 003efcb8 */
        auVar19._8_8_ = extraout_var;
        auVar19._0_8_ = extraout_d0;
        auVar19 = FUN_003ef1c0((long *)&stack0xffffffffffffff00,auVar19,in_d1,in_d2,in_d3,in_d4,
                               in_d5,in_d6,in_d7,(long)this,(ulong)local_e8,uVar9,param_2,
                               param_3._0_8_,uVar15,puVar13,param_5);
        plVar18 = (long *)CONCAT44(in_stack_ffffffffffffff04,in_stack_ffffffffffffff00);
        uVar5 = 0;
        uVar17 = 0;
        if (plVar18 == (long *)0x0) goto LAB_003efb48;
LAB_003efbdc:
                    /* try { // try from 003efbe4 to 003efbef has its CatchHandler @ 003efcb4 */
        if (((int)plVar18[3] == 0) ||
           (auVar3._8_8_ = in_register_00005048, auVar3._0_8_ = in_d2,
           uVar6 = FUN_003efd0c(auVar19,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,uVar16
                                ,uVar9,param_2,param_3._0_8_,uVar15,puVar13,param_5),
           (*(uint *)(plVar18 + 3) & (uVar6 ^ 0xffffffff)) == 0)) {
          uVar10 = (ulong)local_e4[0];
                    /* try { // try from 003efc08 to 003efc2b has its CatchHandler @ 003efcc0 */
          pWVar14 = &local_e0;
          uVar11 = (ulong)uVar5;
          uVar12 = (ulong)uVar17;
          uVar5 = (**(code **)(*plVar18 + 0x10))(plVar18,param_1._0_4_);
        }
        else {
          uVar16 = (ulong)local_e4[0];
                    /* try { // try from 003efc74 to 003efc9f has its CatchHandler @ 003efcb4 */
          uVar10 = (ulong)uVar17;
          uVar11 = 0;
          uVar12 = 0;
          pWVar14 = (WriterMemory *)0x0;
          uVar15 = 0;
          WriterBuffer::~WriterBuffer
                    (*(WriterBuffer **)&(this->data).field_0x18,param_1._8_4_,uVar16,uVar10,0,0,0,0,
                     0,0,0,&stack0xffffffffffffff00,(undefined *)param_3._8_8_,param_4,
                     CONCAT44(in_stack_ffffffffffffff04,1));
          uVar5 = 0;
          param_3._8_8_ = uVar15;
        }
      }
      else {
        local_ec[0] = 0;
                    /* try { // try from 003efaf0 to 003efaff has its CatchHandler @ 003efcbc */
        uVar9 = 1;
        uVar5 = FUN_002f5ff8((long *)&local_e0,local_ec,1);
        bVar4 = local_ec[0];
        if ((uVar5 & 1) == 0) goto LAB_003efb7c;
                    /* try { // try from 003efb0c to 003efb17 has its CatchHandler @ 003efcb0 */
        auVar2._8_8_ = extraout_var_00;
        auVar2._0_8_ = extraout_d0_00;
        auVar19 = FUN_003ef274((long *)&stack0xffffffffffffff00,auVar2,in_d1,in_d2,in_d3,in_d4,in_d5
                               ,in_d6,in_d7,(long)this,(ulong)local_e8,uVar9,param_2,param_3._0_8_,
                               uVar15,puVar13,param_5);
        plVar18 = (long *)CONCAT44(in_stack_ffffffffffffff04,in_stack_ffffffffffffff00);
        uVar5 = 2;
        if (((bVar4 ^ 0xff) & 0xc) != 0) {
          uVar5 = bVar4 >> 2 & 1;
        }
        uVar17 = 3;
        if (((bVar4 ^ 0xffffffff) & 0x1c) != 0) {
          uVar17 = uVar5;
        }
        uVar5 = bVar4 & 1;
        if (plVar18 != (long *)0x0) goto LAB_003efbdc;
LAB_003efb48:
        uVar10 = (ulong)local_e4[0];
                    /* try { // try from 003efb54 to 003efb77 has its CatchHandler @ 003efcc0 */
        pWVar14 = &local_e0;
        uVar11 = (ulong)uVar5;
        uVar12 = (ulong)uVar17;
        pvVar7 = (*this->vftablePtr[1].vfunction4)(this);
        uVar5 = (uint)pvVar7;
      }
      if ((p_Stack_f8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(-1,(long *)(p_Stack_f8 + 1)), lVar8 == 0)) {
        (*p_Stack_f8->vftablePtr->__cxa_pure_virtual)
                  (p_Stack_f8,extraout_x1,uVar16,uVar10,uVar11,uVar12,pWVar14,param_3._8_8_);
        std::__ndk1::__shared_weak_count::__release_weak(p_Stack_f8);
      }
      goto LAB_003efb80;
    }
  }
LAB_003efb7c:
  uVar5 = 0;
LAB_003efb80:
  WriterMemory::~WriterMemory(&local_e0);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5 & 1;
}


// ==== 0046a554  reflect::RuntimeIPCClientBase::RegisterClientEventHandler<MrEventDataBuffer>  size=272

/* void 
   reflect::RuntimeIPCClientBase::RegisterClientEventHandler<MrEventDataBuffer>(std::__ndk1::shared_ptr<reflect::EventHandler<MrEventDataBuffer>
   >, reflect::EventHandler<MrEventDataBuffer>::CallbackType) */

void __thiscall
reflect::RuntimeIPCClientBase::RegisterClientEventHandler<MrEventDataBuffer>
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          RuntimeIPCClientBase *this,long *param_10,long *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined *puVar4;
  uint **ppuVar5;
  undefined1 *puVar6;
  code *pcVar7;
  __shared_weak_count *this_00;
  long lVar8;
  undefined1 extraout_q0 [16];
  undefined1 auVar9 [16];
  undefined1 auStack_90 [8];
  uint *local_88;
  long alStack_80 [4];
  long *local_60;
  long local_48;
  
  puVar6 = auStack_90;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar8 = *param_10;
  FUN_002ecb10((long)alStack_80,param_11);
                    /* try { // try from 0046a598 to 0046a59f has its CatchHandler @ 0046a664 */
  std::__ndk1::function<void(MrEventDataBuffer_const&)>::operator=
            ((function<void(MrEventDataBuffer_const&)> *)(lVar8 + 0x20),alStack_80);
  if (alStack_80 == local_60) {
    pcVar7 = *(code **)(*local_60 + 0x20);
  }
  else {
    auVar9 = extraout_q0;
    if (local_60 == (long *)0x0) goto LAB_0046a5c8;
    pcVar7 = *(code **)(*local_60 + 0x28);
  }
  auVar9 = (*pcVar7)();
LAB_0046a5c8:
  puVar4 = &DAT_00255a3b;
  local_88 = (uint *)(*param_10 + 0x10);
  ppuVar5 = &local_88;
  plVar3 = FUN_003ba3fc(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)(this + 0xc0),local_88,&DAT_00255a3b,ppuVar5,auStack_90,param_14,
                        param_15,param_16);
  lVar8 = *param_10;
  lVar1 = param_10[1];
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  this_00 = (__shared_weak_count *)plVar3[4];
  plVar3[3] = lVar8;
  plVar3[4] = lVar1;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar8 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,puVar4,ppuVar5,puVar6,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f5e08  reflect::RuntimeIPCClientBase::deleting_destructor  size=36

void __thiscall
reflect::RuntimeIPCClientBase::deleting_destructor
          (RuntimeIPCClientBase *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ~RuntimeIPCClientBase(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  operator_delete(this);
  return;
}


// ==== 002f5d0c  reflect::RuntimeIPCClientBase::~RuntimeIPCClientBase  size=200

void __thiscall
reflect::RuntimeIPCClientBase::~RuntimeIPCClientBase
          (RuntimeIPCClientBase *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  long *plVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = (this->data).offset_0x4;
  this->vftablePtr = &vftable;
  if ((uVar1 != 0) || ((this->data).offset_0x8 != '\0')) {
                    /* try { // try from 002f5d38 to 002f5d3f has its CatchHandler @ 002f5dd4 */
    vfunction3(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  FUN_002ec72c(&(this->data).offset_0xb8);
  if (((this->data).offset_0xa0 & 1) != 0) {
    operator_delete((this->data).offset_0xb0);
  }
  if (((this->data).offset_0x88 & 1) != 0) {
    operator_delete((this->data).offset_0x98);
  }
  plVar2 = (this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar2) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_002f5d94;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_002f5d94:
  plVar2 = (this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar2) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x002f5dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f0e74  reflect::RuntimeIPCServerBase::deleting_destructor  size=36

void __thiscall
reflect::RuntimeIPCServerBase::deleting_destructor
          (RuntimeIPCServerBase *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ~RuntimeIPCServerBase(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  operator_delete(this);
  return;
}


// ==== 003f0dc0  reflect::RuntimeIPCServerBase::~RuntimeIPCServerBase  size=104

void __thiscall
reflect::RuntimeIPCServerBase::~RuntimeIPCServerBase
          (RuntimeIPCServerBase *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  this->vftablePtr = &vftable;
                    /* try { // try from 003f0ddc to 003f0ddf has its CatchHandler @ 003f0e28 */
  vfunction4(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_002ec72c(&(this->data).offset_0x110);
  FUN_002ec72c(&(this->data).offset_0xe8);
  std::__ndk1::recursive_mutex::~recursive_mutex((recursive_mutex *)&(this->data).field_0xc0);
  FUN_002ec72c(&(this->data).offset_0x98);
  FUN_002e5310(&(this->data).offset_0x70);
  FUN_002e5310(&(this->data).offset_0x48);
  FUN_002e5310(&(this->data).offset_0x20);
  FUN_003f0e98(&(this->data).offset_0x0);
  return;
}


// ==== 0046bf5c  reflect::SerializeRPCRequest<MrSessionClientEventType>  size=628

/* bool reflect::SerializeRPCRequest<MrSessionClientEventType>(unsigned int, unsigned int, unsigned
   short, bool, reflect::TelemetryCollection, MrSessionClientEventType const&,
   reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<MrSessionClientEventType>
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


// ==== 004703d8  reflect::SerializeRPCRequest<int>  size=628

/* bool reflect::SerializeRPCRequest<int>(unsigned int, unsigned int, unsigned short, bool,
   reflect::TelemetryCollection, int const&, reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<int>
          (TypeInfo_TriviallyCopyable *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,long *param_7,undefined8 param_8)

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
  uVar2 = (uint)param_5;
  local_60 = (undefined4)param_2;
  local_64[0] = (ushort)param_3;
  uVar11 = param_4;
  uVar12 = param_6;
  plVar13 = param_7;
  plVar7 = TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (plVar7 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_7,local_64,2);
  FUN_002f5ff8(param_7,&local_60,4);
  if (local_64[0] < 2) {
    puVar8 = (uint *)(plVar7 + 3);
    sVar9 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,(byte)param_4) & 0xffffff01;
    if (uVar2 != 0) {
      bVar14 = 0xc;
      if ((uVar2 & 0xfffffffe) != 2) {
        bVar14 = 4;
      }
      bVar14 = bVar14 | (byte)param_4 & 1;
      local_5c = CONCAT31(uVar4,bVar14);
      if (uVar2 == 3) {
        local_5c = CONCAT31(uVar4,bVar14) | 0x10;
      }
    }
    puVar8 = &local_5c;
    sVar9 = 1;
  }
  FUN_002f5ff8(param_7,puVar8,sVar9);
  (**(code **)(*plVar7 + 0x28))(plVar7,param_6,param_7);
  puVar1 = (uint *)param_7[3];
  uVar5 = SUB84(param_1,0);
  for (puVar8 = (uint *)param_7[2]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(uint **)(puVar8 + 2) == 0xffffffff) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetFdAsClient(uVar5,0,(ulong)**(uint **)(puVar8 + 2),uVar11,param_5,uVar12,plVar13
                                ,param_8);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_5 = 0;
    uVar12 = 0;
    FUN_002f604c(param_7,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_7[6];
  for (puVar8 = (uint *)param_7[5]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetSurfaceAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_5,uVar12,plVar13,param_8);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_5 = 0;
    uVar12 = 0;
    FUN_002f604c(param_7,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_7[9];
  for (puVar8 = (uint *)param_7[8]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetBinderAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_5,uVar12,plVar13,param_8);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_5 = 0;
    uVar12 = 0;
    FUN_002f604c(param_7,(ulong)uVar2,puVar10,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 0046b07c  reflect::SerializeRPCRequest<mr::MrFeatureOperationType>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrFeatureOperationType>(unsigned int, unsigned int,
   unsigned short, bool, reflect::TelemetryCollection, mr::MrFeatureOperationType const&,
   reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<mr::MrFeatureOperationType>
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


// ==== 0046eeac  reflect::SerializeRPCRequest<mr::MrGuardianBoundaryRequest_Client>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrGuardianBoundaryRequest_Client>(unsigned int, unsigned
   int, unsigned short, bool, reflect::TelemetryCollection, mr::MrGuardianBoundaryRequest_Client
   const&, reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<mr::MrGuardianBoundaryRequest_Client>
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
  plVar7 = (long *)mr::MrGuardianBoundaryRequest_Client::GetTypeInfo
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


// ==== 0046da04  reflect::SerializeRPCRequest<mr::MrPresentationRequest>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrPresentationRequest>(unsigned int, unsigned int, unsigned
   short, bool, reflect::TelemetryCollection, mr::MrPresentationRequest const&,
   reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<mr::MrPresentationRequest>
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
  plVar7 = (long *)mr::MrPresentationRequest::GetTypeInfo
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


// ==== 0046e31c  reflect::SerializeRPCRequest<mr::MrSetJsonConfigRequest>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrSetJsonConfigRequest>(unsigned int, unsigned int,
   unsigned short, bool, reflect::TelemetryCollection, mr::MrSetJsonConfigRequest const&,
   reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<mr::MrSetJsonConfigRequest>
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
  plVar7 = (long *)mr::MrSetJsonConfigRequest::GetTypeInfo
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


// ==== 0035e518  reflect::WriterBuffer::~WriterBuffer  size=368

uint __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,ulong param_10,long *param_11,undefined8 param_12,
          ulong param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined2 local_d4 [2];
  WriterMemory local_d0;
  undefined8 local_80;
  undefined8 uStack_78;
  void *local_70;
  void *local_68;
  undefined8 uStack_60;
  long local_58;
  
  uVar8 = param_3._8_8_;
  uVar7 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  plVar5 = (long *)FUN_003e7b5c(auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,uVar7,uVar8,param_4,param_5);
  if (plVar5 == (long *)0x0) {
    uVar4 = 0;
  }
  else {
    local_d0.data._0_2_ = 0;
    local_68 = (void *)0x0;
    uStack_60 = 0;
    local_70 = (void *)0x0;
    local_d0.data.offset_0x10 = (void *)0x0;
    local_d0.data.offset_0x8 = (void *)0x0;
    local_d0.data.offset_0x20 = (void *)0x0;
    local_d0.data._24_8_ = 0;
    local_d0.data._48_8_ = 0;
    local_d0.data.offset_0x28 = (void *)0x0;
    local_d0.data.offset_0x40 = (void *)0x0;
    local_d0.data.offset_0x38 = (void *)0x0;
    uStack_78 = 0;
    local_80 = 0;
    local_d0.vftablePtr = (WriterMemory_vftable *)&vftable;
    local_d4[0] = 1;
                    /* try { // try from 0035e590 to 0035e5c3 has its CatchHandler @ 0035e690 */
    FUN_002f5ff8((long *)&local_d0,local_d4,2);
    FUN_002f5ff8((long *)&local_d0,(void *)(*(long *)param_1._8_8_ + 0x10),4);
    FUN_002f5ff8((long *)&local_d0,plVar5 + 3,4);
                    /* try { // try from 0035e5cc to 0035e5db has its CatchHandler @ 0035e688 */
    (**(code **)(*plVar5 + 0x28))(plVar5,param_2,&local_d0);
    uVar6 = (ulong)(uint)((int)local_68 - (int)local_70);
    uVar3 = (undefined4)*(undefined8 *)&(this->data).field_0x18;
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      uVar4 = ipc_PostClientEvent(uVar3,param_1._0_8_ & 0xffffffff,local_70,uVar6,uVar7,uVar8,
                                  param_4,param_5);
    }
    else {
                    /* try { // try from 0035e5f4 to 0035e637 has its CatchHandler @ 0035e68c */
      uVar4 = ipc_PostClientPrivateEvent
                        (uVar3,param_1._0_8_ & 0xffffffff,local_70,uVar6,uVar7,uVar8,param_4,param_5
                        );
    }
    if ((uVar4 & 1) == 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_PostClientEvent FAILED: %s",
                          *(undefined8 *)(*(long *)param_1._8_8_ + 8));
    }
    local_d0.vftablePtr = (WriterMemory_vftable *)&vftable;
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    WriterMemory::~WriterMemory(&local_d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar4 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035e6c4  reflect::WriterBuffer::~WriterBuffer  size=60

void __thiscall reflect::WriterBuffer::~WriterBuffer(WriterBuffer *this)

{
  void *this_00;
  
  this_00 = (this->data).offset_0x10;
  this->vftablePtr = &vftable;
  if (this_00 != (void *)0x0) {
    (this->data).offset_0x18 = this_00;
    operator_delete(this_00);
  }
  WriterMemory::~WriterMemory((WriterMemory *)this);
  return;
}


// ==== 0035e700  reflect::WriterBuffer::~WriterBuffer  size=68

void __thiscall reflect::WriterBuffer::~WriterBuffer(WriterBuffer *this)

{
  void *this_00;
  
  this_00 = (this->data).offset_0x10;
  this->vftablePtr = &vftable;
  if (this_00 != (void *)0x0) {
    (this->data).offset_0x18 = this_00;
    operator_delete(this_00);
  }
  WriterMemory::~WriterMemory((WriterMemory *)this);
  operator_delete(this);
  return;
}


// ==== 003f0170  reflect::WriterBuffer::~WriterBuffer  size=1100

undefined4 __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,int param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined *param_12,
          undefined *param_13,undefined8 param_14)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 extraout_x1;
  WriterMemory *pWVar13;
  long lVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong local_108;
  WriterMemory local_100;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_6c [2];
  long local_68;
  
  uVar12 = (ulong)(uint)param_1;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar8 = (uint)param_3;
  local_6c[0] = (undefined2)param_2;
  uVar15 = param_7;
  local_88 = param_6;
  local_80 = param_5;
  uStack_78 = param_4;
  if (((DAT_005306a0 & 1) == 0) &&
     (iVar10 = __cxa_guard_acquire((char *)&DAT_005306a0,uVar12,param_2,param_3,param_4,param_5,
                                   param_6,param_7), iVar10 != 0)) {
    DAT_00530688 = "::RIPC_NS::InvalidResponse";
    DAT_00530690 = 4;
    DAT_00530698 = 0xf8e376d1;
    DAT_0053069c = 1;
    DAT_00530680 = &reflect::TypeInfo_TriviallyCopyable::vftable;
    __cxa_guard_release((undefined4 *)&DAT_005306a0,extraout_x1,param_2,param_3,param_4,param_5,
                        param_6,uVar15);
  }
  local_100.data._0_2_ = 0;
  local_98 = (void *)0x0;
  uStack_90 = 0;
  local_100.data.offset_0x10 = (undefined4 *)0x0;
  local_100.data.offset_0x8 = (undefined4 *)0x0;
  local_100.data.offset_0x20 = (undefined4 *)0x0;
  local_100.data._24_8_ = 0;
  local_100.data._48_8_ = 0;
  local_100.data.offset_0x28 = (undefined4 *)0x0;
  local_100.data.offset_0x40 = (undefined4 *)0x0;
  local_100.data.offset_0x38 = (undefined4 *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_100.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_a0 = (void *)0x0;
                    /* try { // try from 003f01f0 to 003f0237 has its CatchHandler @ 003f05dc */
  uVar7 = FUN_002f5ff8((long *)&local_100,local_6c,2);
  if (((uVar7 & 1) != 0) &&
     (uVar7 = FUN_002f5ff8((long *)&local_100,&DAT_00530698,4), (uVar7 & 1) != 0)) {
    pWVar13 = &local_100;
    auVar16 = (*DAT_00530680[1].~OSDialogDisplayingState)(&DAT_00530680);
    if ((auVar16 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      if (uVar8 != 0) {
                    /* try { // try from 003f0240 to 003f0243 has its CatchHandler @ 003f05c8 */
        auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,pWVar13,param_3,param_4,param_5,
                                   param_6,uVar15);
        local_108 = auVar16._0_8_;
                    /* try { // try from 003f0248 to 003f024b has its CatchHandler @ 003f05c4 */
        uVar11 = ipc_GetCpuTimestamp(local_108,auVar16._8_8_,pWVar13,param_3,param_4,param_5,param_6
                                     ,uVar15);
                    /* try { // try from 003f0254 to 003f025f has its CatchHandler @ 003f05c0 */
        local_110 = ipc_GetCpuDurationNs
                              (param_7,param_8,pWVar13,param_3,param_4,param_5,param_6,uVar15);
                    /* try { // try from 003f0268 to 003f0273 has its CatchHandler @ 003f05bc */
        local_118 = ipc_GetCpuDurationNs
                              (param_8,param_9,pWVar13,param_3,param_4,param_5,param_6,uVar15);
                    /* try { // try from 003f0278 to 003f0337 has its CatchHandler @ 003f05cc */
        local_120 = ipc_GetCpuDurationNs
                              (param_9,uVar11,pWVar13,param_3,param_4,param_5,param_6,uVar15);
        uVar7 = FUN_002f5ff8((long *)&local_100,&uStack_78,8);
        if (((((((uVar7 & 1) == 0) ||
               (uVar7 = FUN_002f5ff8((long *)&local_100,&local_80,8), (uVar7 & 1) == 0)) ||
              (uVar7 = FUN_002f5ff8((long *)&local_100,&local_88,8), (uVar7 & 1) == 0)) ||
             (uVar7 = FUN_002f5ff8((long *)&local_100,&local_108,8), (uVar7 & 1) == 0)) ||
            (((uVar8 & 0xfffffffe) == 2 &&
             (((uVar7 = FUN_002f5ff8((long *)&local_100,&local_110,8), (uVar7 & 1) == 0 ||
               (uVar7 = FUN_002f5ff8((long *)&local_100,&local_118,8), (uVar7 & 1) == 0)) ||
              (uVar7 = FUN_002f5ff8((long *)&local_100,&local_120,8), (uVar7 & 1) == 0)))))) ||
           ((uVar8 == 3 && (uVar8 = FUN_002f5ff8((long *)&local_100,&param_10,8), (uVar8 & 1) == 0))
           )) goto LAB_003f050c;
      }
      pvVar6 = local_100.data.offset_0x10;
      iVar10 = (int)this;
      puVar3 = (undefined4 *)local_100.data.offset_0x28;
      for (puVar2 = (undefined4 *)local_100.data.offset_0x8; local_100.data.offset_0x28 = puVar3,
          puVar4 = (undefined4 *)local_100.data.offset_0x40,
          puVar5 = (undefined4 *)local_100.data.offset_0x20, puVar2 != (undefined4 *)pvVar6;
          puVar2 = puVar2 + 4) {
        uVar8 = **(uint **)(puVar2 + 2);
        if (uVar8 == 0xffffffff) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],&local_108,4,0,0);
        }
        else {
          if (iVar10 == 0) {
            uVar9 = ipc_SetFdAsClient(param_1,0,(ulong)uVar8,(ulong)uVar8,param_4,param_5,param_6,
                                      uVar15);
          }
          else {
                    /* try { // try from 003f035c to 003f03c3 has its CatchHandler @ 003f05d8 */
            uVar9 = ipc_SetFdAsServer(iVar10,uVar12,0,(ulong)uVar8,param_4,param_5,param_6,uVar15);
          }
          *puVar2 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],puVar2,4,0,0);
        }
        puVar3 = (undefined4 *)local_100.data.offset_0x28;
      }
      for (; local_100.data.offset_0x40 = puVar4, puVar2 = (undefined4 *)local_100.data.offset_0x38,
          puVar5 != puVar3; puVar5 = puVar5 + 4) {
        lVar14 = **(long **)(puVar5 + 2);
        if (lVar14 == 0) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar5[1],&local_108,4,0,0);
        }
        else {
          if (iVar10 == 0) {
            uVar9 = ipc_SetSurfaceAsClient(param_1,0,lVar14,lVar14,param_4,param_5,param_6,uVar15);
          }
          else {
                    /* try { // try from 003f03ec to 003f0453 has its CatchHandler @ 003f05d4 */
            uVar9 = ipc_SetSurfaceAsServer(iVar10,uVar12,0,lVar14,param_4,param_5,param_6,uVar15);
          }
          *puVar5 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar5[1],puVar5,4,0,0);
        }
        puVar4 = (undefined4 *)local_100.data.offset_0x40;
      }
      for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
        lVar14 = **(long **)(puVar2 + 2);
        if (lVar14 == 0) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],&local_108,4,0,0);
        }
        else {
          if (iVar10 == 0) {
            uVar9 = ipc_SetBinderAsClient(param_1,0,lVar14,lVar14,param_4,param_5,param_6,uVar15);
          }
          else {
                    /* try { // try from 003f047c to 003f04e3 has its CatchHandler @ 003f05d0 */
            uVar9 = ipc_SetBinderAsServer(iVar10,uVar12,0,lVar14,param_4,param_5,param_6,uVar15);
          }
          *puVar2 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],puVar2,4,0,0);
        }
      }
                    /* try { // try from 003f0500 to 003f0503 has its CatchHandler @ 003f05dc */
      (*(code *)param_12)(param_13,local_a0,(int)local_98 - (int)local_a0);
      uVar9 = 1;
      goto LAB_003f0510;
    }
  }
LAB_003f050c:
  uVar9 = 0;
LAB_003f0510:
  local_100.vftablePtr = (WriterMemory_vftable *)&vftable;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  WriterMemory::~WriterMemory(&local_100);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00477368  ripc_impl_reflect_getMembersList_<void>  size=168

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<XrVector3f>) */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  char *local_88;
  undefined8 uStack_80;
  TypeInfo_TriviallyCopyable *local_78;
  undefined4 local_70;
  undefined *local_68;
  undefined8 uStack_60;
  TypeInfo_TriviallyCopyable *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "x";
  uStack_80 = 0;
  local_78 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = 0;
  local_68 = &DAT_0021255c;
  uStack_60 = 4;
  local_58 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_78,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "z";
  uStack_40 = 8;
  local_38 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_58,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_88
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00477504  ripc_impl_reflect_getMembersList_<void>  size=196

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<XrQuaternionf>) */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined1 extraout_q0 [16];
  char *local_a8;
  undefined8 uStack_a0;
  TypeInfo_TriviallyCopyable *local_98;
  undefined4 local_90;
  undefined *local_88;
  undefined8 uStack_80;
  TypeInfo_TriviallyCopyable *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  TypeInfo_TriviallyCopyable *local_58;
  undefined4 local_50;
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "x";
  uStack_a0 = 0;
  local_98 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_90 = 0;
  local_88 = &DAT_0021255c;
  uStack_80 = 4;
  local_78 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_98,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = 0;
  local_68 = "z";
  uStack_60 = 8;
  local_58 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_78,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_50 = 0;
  local_48 = &DAT_00212a23;
  uStack_40 = 0xc;
  local_38 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_58,extraout_x1_01,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_a8
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004776bc  ripc_impl_reflect_getMembersList_<void>  size=140

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<XrPosef>) */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  char *local_68;
  undefined8 uStack_60;
  undefined *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  uVar3 = param_4._0_8_;
  uVar4 = param_4._8_8_;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "orientation";
  uStack_60 = 0;
  local_58 = reflect::TypeInfoMgr<XrQuaternionf>::GetTypeInfo
                       (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                        param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "position";
  uStack_40 = 0x10;
  auVar2._8_8_ = uVar4;
  auVar2._0_8_ = uVar3;
  local_38 = reflect::TypeInfoMgr<XrVector3f>::GetTypeInfo
                       (extraout_q0,param_3,auVar2,param_5,param_6,param_7,param_8,param_9,local_58,
                        extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0_00,param_3,uVar3,param_5,param_6,param_7,param_8,param_9,param_1,
               &local_68,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047783c  ripc_impl_reflect_getMembersList_<void>  size=140

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<XrExtent2Di>) */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  char *local_68;
  undefined8 uStack_60;
  TypeInfo_TriviallyCopyable *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "width";
  uStack_60 = 0;
  local_58 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "height";
  uStack_40 = 4;
  local_38 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_58,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_68
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004779bc  ripc_impl_reflect_getMembersList_<void>  size=196

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<XrColor4f>) */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined1 extraout_q0 [16];
  undefined *local_a8;
  undefined8 uStack_a0;
  TypeInfo_TriviallyCopyable *local_98;
  undefined4 local_90;
  undefined *local_88;
  undefined8 uStack_80;
  TypeInfo_TriviallyCopyable *local_78;
  undefined4 local_70;
  undefined *local_68;
  undefined8 uStack_60;
  TypeInfo_TriviallyCopyable *local_58;
  undefined4 local_50;
  undefined *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = &DAT_00219b66;
  uStack_a0 = 0;
  local_98 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_90 = 0;
  local_88 = &DAT_0021ee91;
  uStack_80 = 4;
  local_78 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_98,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = 0;
  local_68 = &DAT_002250e1;
  uStack_60 = 8;
  local_58 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_78,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_50 = 0;
  local_48 = &DAT_0022577a;
  uStack_40 = 0xc;
  local_38 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_58,extraout_x1_01,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_a8
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479130  ripc_impl_reflect_getMembersList_<void>  size=284

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrPresentationRequest>) */

void __thiscall
ripc_impl_reflect_getMembersList_<void>
          (void *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 *in_x8;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar5 [16];
  char *local_88;
  undefined8 uStack_80;
  undefined *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  TypeInfo_TriviallyCopyable *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  auVar5._8_8_ = param_1._0_8_;
  auVar5._0_8_ = (ulong)this;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "type";
  uStack_80 = 0;
  if ((*PTR_reflect_typeInfo_00523e70 & 1) == 0) {
    uVar4 = __cxa_guard_acquire(PTR_reflect_typeInfo_00523e70,param_1._0_8_,param_1._8_8_,param_2,
                                param_3,param_4,param_5,param_6);
    puVar3 = PTR_reflect_typeInfo_00523e78;
    puVar2 = PTR_vtable_005237a0;
    auVar5._4_4_ = 0;
    auVar5._0_4_ = uVar4;
    auVar5._8_8_ = extraout_x1_00;
    if (uVar4 != 0) {
      *(char **)(PTR_reflect_typeInfo_00523e78 + 8) = "::mr::MrPresentationOperationType";
      *(undefined8 *)(puVar3 + 0x10) = 1;
      puVar3[0x1c] = 1;
      *(undefined4 *)(puVar3 + 0x18) = 0xdd60b8fa;
      *(undefined **)puVar3 = puVar2 + 0x10;
      auVar5 = __cxa_guard_release((undefined4 *)PTR_reflect_typeInfo_00523e70,extraout_x1_00,
                                   param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    }
  }
  local_70 = 0;
  local_68 = "firstValue";
  uStack_60 = 4;
  local_78 = PTR_reflect_typeInfo_00523e78;
  local_58 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (auVar5._0_8_,auVar5._8_8_,param_1._8_8_,param_2,param_3,param_4,param_5,
                        param_6);
  local_50 = 0;
  local_48 = "secondValue";
  uStack_40 = 8;
  local_38 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_58,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,&local_88,(long)&local_28
               ,param_2,param_3,param_4,param_5,param_6);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479340  ripc_impl_reflect_getMembersList_<void>  size=140

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrGenericIpcResponse>) */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  char *local_68;
  undefined8 uStack_60;
  TypeInfo_TriviallyCopyable *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "result";
  uStack_60 = 0;
  local_58 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "value";
  uStack_40 = 4;
  local_38 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_58,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_68
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004796ec  ripc_impl_reflect_getMembersList_<void>  size=200

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrPlayspaceScanOutput_IPC>)
    */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined1 extraout_q0 [16];
  char *local_a8;
  undefined8 uStack_a0;
  TypeInfo_TriviallyCopyable *local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  TypeInfo_StdArray<float,30000ul> *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  TypeInfo_StdArray<float,10000ul> *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "numVoxels";
  uStack_a0 = 0;
  local_98 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_90 = 0;
  local_88 = "floorHeight";
  uStack_80 = 4;
  local_78 = (TypeInfo_StdArray<float,30000ul> *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_98,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = 0;
  local_68 = "centers";
  uStack_60 = 8;
  local_58 = (TypeInfo_StdArray<float,10000ul> *)
             reflect::TypeInfo_StdArray<float,30000ul>::~TypeInfo_StdArray<float,30000ul>
                       (local_78,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_50 = 0;
  local_48 = "fadeValues";
  uStack_40 = 0x1d4c8;
  local_38 = reflect::TypeInfo_StdArray<float,10000ul>::~TypeInfo_StdArray<float,10000ul>
                       (local_58,extraout_x1_01,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_a8
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004798a4  ripc_impl_reflect_getMembersList_<void>  size=140

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrPlayspaceScanResponse>) */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,
               undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC> *this;
  undefined8 extraout_x1;
  long lVar2;
  undefined8 unaff_x29;
  undefined1 extraout_q0 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 in_stack_ffffffffffffff90;
  char *pcVar5;
  undefined8 uVar6;
  uint in_stack_ffffffffffffffb4;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  pcVar5 = "result";
  uVar6 = 0;
  this = (TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC> *)
         reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                   (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar3._8_8_ = param_12;
  auVar3._0_8_ = extraout_x1;
  auVar4._8_8_ = param_15;
  auVar4._0_8_ = param_14;
  reflect::TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC>::
  TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC>
            (this,auVar3,param_13,auVar4,param_16,param_17,in_stack_ffffffffffffff90,pcVar5,uVar6,
             this,(ulong)in_stack_ffffffffffffffb4 << 0x20,"dataPtr",8,in_stack_ffffffffffffffc8,
             CONCAT44(in_stack_ffffffffffffffd4,in_stack_ffffffffffffffd0),lVar2,unaff_x29);
  FUN_003b8d04(extraout_q0,param_3,param_4._0_8_,param_5,param_6,param_7,param_8,param_9,param_1,
               &stack0xffffffffffffff98,(long)&stack0xffffffffffffffd8,param_13,param_14,param_15,
               param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479a24  ripc_impl_reflect_getMembersList_<void>  size=168

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<MrPlayspaceScanGridSettings>) */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  char *local_88;
  undefined8 uStack_80;
  TypeInfo_TriviallyCopyable *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  TypeInfo_TriviallyCopyable *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "originX";
  uStack_80 = 0;
  local_78 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = 0;
  local_68 = "originZ";
  uStack_60 = 4;
  local_58 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_78,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "voxelLength";
  uStack_40 = 8;
  local_38 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_58,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_88
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479bbc  ripc_impl_reflect_getMembersList_<void>  size=196

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<MrIntrusionDetectionConfigV2>) */

void ripc_impl_reflect_getMembersList_<void>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined1 extraout_q0 [16];
  char *local_a8;
  undefined8 uStack_a0;
  TypeInfo_TriviallyCopyable *local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  TypeInfo_TriviallyCopyable *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  TypeInfo_TriviallyCopyable *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "minimumVisualAreaInRatio";
  uStack_a0 = 0;
  local_98 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_90 = 0;
  local_88 = "minimumAlertSensitivityInNumFrames";
  uStack_80 = 4;
  local_78 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_98,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_70 = 0;
  local_68 = "boundaryToleranceInRatio";
  uStack_60 = 8;
  local_58 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_78,extraout_x1_00,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_50 = 0;
  local_48 = "maximumRenderingRadius";
  uStack_40 = 0xc;
  local_38 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_58,extraout_x1_01,param_12,param_13,param_14,param_15,param_16,
                        param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_a8
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


