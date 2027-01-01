// cxx-runtime-and-libs part 2 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0040df90  Eigen::operator<<  [symbol]
//   00485270  Eigen::operator<<  [symbol]
//   00489a68  Eigen::operator<<  [symbol]
//   00304874  Guardian::S3TrackingLostTick  [checklist]
//   003049ec  Guardian::S3Enter  [checklist]
//   00304ac8  Guardian::S4ProlongedTrackingLossTick  [checklist]
//   00304bc4  Guardian::S4Enter  [checklist]
//   00304efc  Guardian::S6OsDialogTick  [checklist]
//   00304fc4  Guardian::S6Enter  [checklist]
//   0030f84c  Guardian::BlackS3TrackingLostTick  [checklist]
//   0030f9a4  Guardian::BlackS3Enter  [checklist]
//   0030fb0c  Guardian::BlackS4ProlongedTrackingLossTick  [checklist]
//   0030fbe4  Guardian::BlackS4Enter  [checklist]
//   00354a14  Guardian::RoomCaptureDialogResultHandling  [checklist]
//   0036fbf4  Guardian::FloorHeightOnEnteringFloorStep  [checklist]
//   0037105c  Guardian::SetupEntryChooseFirstStep  [checklist]
//   003792f4  Guardian::SetupTelemetryEdge  [checklist]
//   003d3a3c  Guardian::WarningMachineW0Tick  [checklist]
//   002f91fc  GuardianDataInjectionMgr__OVR::Guardian::GuardianDataInjectionMgr::vfunction4  [source]
//   002f9994  GuardianDataInjectionMgr__FUN_002f9994  [neighbor]
//   002f9ba4  GuardianDataInjectionMgr__src_GuardianDataInjectionMgr__002f9ba4  [source]
//   002fa834  GuardianEvents::PublishBoundaryOutlines  [checklist]
//   00337124  GuardianMemory::OverridePressureLevel  [checklist]
//   003373a4  GuardianMemory::StepPressure  [checklist]
//   00378654  GuardianStatsMgr::PrintStats  [checklist]
//   004942ac  IPCVtable::ipc_CallServerOneWayRPC::{lambda(unsigned_int,unsigned_char_const*,int)#1}::__invoke  [symbol]
//   00494278  IPCVtable::ipc_CallServerRPC2::{lambda(unsigned_int,unsigned_char_const*,int,ipcMemoryHelperBase*)#1}::__invoke  [symbol]
//   00494244  IPCVtable::ipc_CallServerRPC::{lambda(unsigned_int,unsigned_char_const*,int,unsigned_char*,int&)#1}::__invoke  [symbol]
//   004942e0  IPCVtable::ipc_CallServerRPCAsync::{lambda(unsigned_int,unsigned_char_const*,int,ipcMemoryHelperBase*,void(*)(ipcMemoryHelperBase,void*),ipcMemoryHelperBase*)#1}::__invoke  [symbol]
//   00494d70  IPCVtable::ipc_CheckClientPermission::{lambda(unsigned_int,unsigned_int,char_const*)#1}::__invoke  [symbol]
//   004941a8  IPCVtable::ipc_ConnectToServer::{lambda(char_const*,char_const,char_const)#1}::__invoke  [symbol]
//   004941dc  IPCVtable::ipc_ConnectToServerExt::{lambda(ipcConnectToServerParms_const*)#1}::__invoke  [symbol]
//   00494210  IPCVtable::ipc_DisconnectFromServer::{lambda(unsigned_int)#1}::__invoke  [symbol]
//   004944b4  IPCVtable::ipc_EnableServerStateGroup::{lambda(unsigned_int,unsigned_int,unsigned_int,bool)#1}::__invoke  [symbol]
//   004940a4  IPCVtable::ipc_EnsureServiceStarted::{lambda(char_const*,char_const)#1}::__invoke  [symbol]
//   004940d8  IPCVtable::ipc_EnsureServiceStartedAsUser::{lambda(char_const*,char_const,ipcEnsureServiceStartedUser)#1}::__invoke  [symbol]
//   0049485c  IPCVtable::ipc_FinalizeClientState::{lambda(unsigned_int)#1}::__invoke  [symbol]
//   00494d3c  IPCVtable::ipc_FinalizeServerState::{lambda(unsigned_int)#1}::__invoke  [symbol]
//   00494cd4  IPCVtable::ipc_GetBinderAsClient::{lambda(unsigned_int,unsigned_int)#1}::__invoke  [symbol]
//   00494d08  IPCVtable::ipc_GetBinderAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int)#1}::__invoke  [symbol]
//   00494dd8  IPCVtable::ipc_GetClientOptions::{lambda(unsigned_int)#1}::__invoke  [symbol]
//   004948f8  IPCVtable::ipc_GetClientStateData::{lambda(unsigned_int,unsigned_int,unsigned_char*,int&)#1}::__invoke  [symbol]
//   00494890  IPCVtable::ipc_GetClientStateHandle::{lambda(unsigned_int,char_const*)#1}::__invoke  [symbol]
//   004948c4  IPCVtable::ipc_GetClientStateMaxSize::{lambda(unsigned_int)#1}::__invoke  [symbol]
//   00494960  IPCVtable::ipc_GetConnectedClientPackageName::{lambda(unsigned_int,unsigned_int,char*,int&)#1}::__invoke  [symbol]
//   0049506c  IPCVtable::ipc_GetCpuDurationNs::{lambda(unsigned_long,unsigned_long)#1}::__invoke  [symbol]
//   00495038  IPCVtable::ipc_GetCpuTimestamp::{lambda()#1}::__invoke  [symbol]
//   00495128  IPCVtable::ipc_GetCurrentCallId::{lambda(unsigned_long)#1}::__invoke  [symbol]
//   00494348  IPCVtable::ipc_GetCustomClientData::{lambda(unsigned_int,unsigned_int,unsigned_char*,int&)#1}::__invoke  [symbol]
//   00494314  IPCVtable::ipc_GetCustomServerData::{lambda(unsigned_int,unsigned_char*,int&)#1}::__invoke  [symbol]
//   00494b34  IPCVtable::ipc_GetFdAsClient::{lambda(unsigned_int,unsigned_int)#1}::__invoke  [symbol]
//   00494b68  IPCVtable::ipc_GetFdAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int)#1}::__invoke  [symbol]
//   00494070  IPCVtable::ipc_GetRuntimeVersion::{lambda()#1}::__invoke  [symbol]
//   004943e4  IPCVtable::ipc_GetServerState::{lambda(unsigned_int,char_const*)#1}::__invoke  [symbol]
//   004947c0  IPCVtable::ipc_GetServerStateBegin::{lambda(unsigned_int,unsigned_int&,IPCVtable::ipc_GetServerStateBegin)#1}::__invoke  [symbol]
//   004946f0  IPCVtable::ipc_GetServerStateCopy::{lambda(unsigned_int,unsigned_char*,int&)#1}::__invoke  [symbol]
//   004947f4  IPCVtable::ipc_GetServerStateEnd::{lambda(unsigned_int,unsigned_int,bool&)#1}::__invoke  [symbol]
//   00494e74  IPCVtable::ipc_GetServerStateGroupId::{lambda(unsigned_int)#1}::__invoke  [symbol]
//   00494724  IPCVtable::ipc_GetServerStateHistoryCopy::{lambda(unsigned_int,unsigned_int&,unsigned_char*,int&)#1}::__invoke  [symbol]
//   00494688  IPCVtable::ipc_GetServerStateHistoryIndex::{lambda(unsigned_int)#1}::__invoke  [symbol]
//   0049478c  IPCVtable::ipc_GetServerStateHistorySize::{lambda(unsigned_int)#1}::__invoke  [symbol]
//   00494758  IPCVtable::ipc_GetServerStateMaxSize::{lambda(unsigned_int)#1}::__invoke  [symbol]
//   00494e40  IPCVtable::ipc_GetServerStateName::{lambda(unsigned_int,char*,int&)#1}::__invoke  [symbol]
//   00494480  IPCVtable::ipc_GetServerStateWithGroup::{lambda(unsigned_int,char_const*,unsigned_int)#1}::__invoke  [symbol]
//   00494c04  IPCVtable::ipc_GetSurfaceAsClient::{lambda(unsigned_int,unsigned_int)#1}::__invoke  [symbol]
//   00494c38  IPCVtable::ipc_GetSurfaceAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int)#1}::__invoke  [symbol]
//   00494f64  IPCVtable::ipc_GetTimestamp::{lambda()#1}::__invoke  [symbol]
//   00494018  IPCVtable::ipc_Initialize::{lambda(ipcInitParms_const*)#1}::__invoke  [symbol]
//   00494edc  IPCVtable::ipc_IsClientConnected::{lambda(unsigned_int)#1}::__invoke  [symbol]
//   004950c0  IPCVtable::ipc_IsRpcTracingActive::{lambda()#1}::__invoke  [symbol]
//   004950f4  IPCVtable::ipc_IsRpcTracingForbidden::{lambda()#1}::__invoke  [symbol]
//   004946bc  IPCVtable::ipc_IsServerStateWithHistory::{lambda(unsigned_int,bool&)#1}::__invoke  [symbol]
//   00494f10  IPCVtable::ipc_IsThisRpcSampled::{lambda(unsigned_long)#1}::__invoke  [symbol]
//   00494a98  IPCVtable::ipc_PollClientEvent2::{lambda(unsigned_int,ipcMemoryHelperBase*,bool)#1}::__invoke  [symbol]
//   004949fc  IPCVtable::ipc_PollClientEvent::{lambda(unsigned_int,unsigned_char*,int)#1}::__invoke  [symbol]
//   00494a64  IPCVtable::ipc_PollClientPrivateEvent::{lambda(unsigned_int,unsigned_char*,int)#1}::__invoke  [symbol]
//   00495190  IPCVtable::ipc_PopRpcTracingContext::{lambda()#1}::__invoke  [symbol]
//   004949c8  IPCVtable::ipc_PostClientEvent::{lambda(unsigned_int,unsigned_int,unsigned_char_const*,int)#1}::__invoke  [symbol]
//   00494a30  IPCVtable::ipc_PostClientPrivateEvent::{lambda(unsigned_int,unsigned_int,unsigned_char_const*,int)#1}::__invoke  [symbol]
//   0049515c  IPCVtable::ipc_PushRpcTracingContext::{lambda(bool,unsigned_long)#1}::__invoke  [symbol]
//   004950a0  IPCVtable::ipc_RecordRpcPerformance2::{lambda(RpcPerformanceSample_const&)#1}::__invoke  [symbol]
//   00494f44  IPCVtable::ipc_RecordRpcPerformance::{lambda(unsigned_int,char_const*,unsigned_long,unsigned_long,unsigned_long,unsigned_long,unsigned_long)#1}::__invoke  [symbol]
//   00494828  IPCVtable::ipc_RegisterClientState::{lambda(unsigned_int,char_const*,unsigned_char_const*,int,int)#1}::__invoke  [symbol]
//   0049410c  IPCVtable::ipc_RegisterServer::{lambda(char_const*,char_const,void(*)(void*,unsigned_int,unsigned_int,unsigned_char_const*,int,void(*)(char_const*,unsigned_char_const,int),char_const*),char_const*)#1}::__invoke  [symbol]
//   00494140  IPCVtable::ipc_RegisterServerExt::{lambda(ipcRegisterServerParms_const*)#1}::__invoke  [symbol]
//   004943b0  IPCVtable::ipc_RegisterServerState::{lambda(unsigned_int,char_const*,unsigned_char_const*,int,int)#1}::__invoke  [symbol]
//   00494418  IPCVtable::ipc_RegisterServerStateWithGroup::{lambda(unsigned_int,char_const*,unsigned_int,unsigned_char_const*,int,int)#1}::__invoke  [symbol]
//   0049444c  IPCVtable::ipc_RegisterServerStateWithHistory::{lambda(unsigned_int,char_const*,unsigned_int,unsigned_char_const*,int,int,int)#1}::__invoke  [symbol]
//   00494994  IPCVtable::ipc_RegisterServerSystemEventHandler::{lambda(unsigned_int,void(*)(unsigned_int,ipcSystemEventType,void_const*,unsigned_long,void*),void_const*)#1}::__invoke  [symbol]
//   00494ea8  IPCVtable::ipc_ServerConfigSetServerStateCapacity::{lambda(unsigned_int,unsigned_int,unsigned_int)#1}::__invoke  [symbol]
//   00494c6c  IPCVtable::ipc_SetBinderAsClient::{lambda(unsigned_int,unsigned_int,void_const*)#1}::__invoke  [symbol]
//   00494ca0  IPCVtable::ipc_SetBinderAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int,void_const*)#1}::__invoke  [symbol]
//   00495018  IPCVtable::ipc_SetClientBuildType::{lambda(unsigned_int,buildType)#1}::__invoke  [symbol]
//   00494da4  IPCVtable::ipc_SetClientOptions::{lambda(unsigned_int,unsigned_int)#1}::__invoke  [symbol]
//   0049492c  IPCVtable::ipc_SetClientStateData::{lambda(unsigned_int,unsigned_int,unsigned_char_const*,int)#1}::__invoke  [symbol]

// ==== 0040df90  Eigen::operator<<  size=468

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char>
   >&, Eigen::DenseBase<Eigen::Matrix<double, 3, 1, 0, 3, 1> > const&) */

basic_ostream<char,std::__ndk1::char_traits<char>> *
Eigen::operator<<(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,basic_ostream<char,std::__ndk1::char_traits<char>> *param_9,
                 long param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  undefined1 auVar8 [16];
  ulong local_190 [2];
  void *local_180;
  ulong local_178 [2];
  void *local_168;
  ulong local_160 [2];
  void *local_150;
  ulong local_148 [2];
  void *local_138;
  ulong local_130 [2];
  void *local_120;
  ulong local_118 [2];
  void *local_108;
  IOFormat local_100 [16];
  void *local_f0;
  byte local_e8;
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  byte local_70;
  void *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar8 = FUN_002ca5f0(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_118," ",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040dfcc to 0040dfdb has its CatchHandler @ 0040e254 */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_130,
                        "\n",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040dfdc to 0040dfeb has its CatchHandler @ 0040e23c */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_148,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040dfec to 0040dffb has its CatchHandler @ 0040e224 */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_160,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040dffc to 0040e00b has its CatchHandler @ 0040e20c */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_178,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040e00c to 0040e01f has its CatchHandler @ 0040e1f4 */
  auVar8 = FUN_002ca5f0(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_190,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0040e020 to 0040e04f has its CatchHandler @ 0040e1dc */
  puVar3 = local_118;
  puVar4 = local_130;
  puVar5 = local_148;
  puVar6 = local_160;
  puVar7 = local_178;
  auVar8 = IOFormat::IOFormat(auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                              local_100,0xffffffff,0,(byte *)puVar3,(byte *)puVar4,(byte *)puVar5,
                              (byte *)puVar6,(byte *)puVar7,(byte *)local_190,(IOFormat)0x20);
                    /* try { // try from 0040e050 to 0040e05f has its CatchHandler @ 0040e164 */
  pbVar2 = internal::print_matrix<Eigen::Matrix<double,3,1,0,3,1>>
                     (auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_10,(basic_ostream<char,std::__ndk1::char_traits<char>> *)local_100,
                      (ulong)puVar3,(long)puVar4,(ulong)puVar5,puVar6,puVar7);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((local_88 & 1) != 0) {
    operator_delete(local_78);
  }
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_e8 & 1) != 0) {
    operator_delete(local_d8);
  }
  if (((byte)local_100[0] & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_190[0] & 1) != 0) {
    operator_delete(local_180);
  }
  if (((byte)local_178[0] & 1) != 0) {
    operator_delete(local_168);
  }
  if (((byte)local_160[0] & 1) != 0) {
    operator_delete(local_150);
  }
  if (((byte)local_148[0] & 1) != 0) {
    operator_delete(local_138);
  }
  if (((byte)local_130[0] & 1) != 0) {
    operator_delete(local_120);
  }
  if (((byte)local_118[0] & 1) != 0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return pbVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00485270  Eigen::operator<<  size=468

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char>
   >&, Eigen::DenseBase<Eigen::Transpose<Eigen::Matrix<float, 4, 1, 0, 4, 1> > > const&) */

basic_ostream<char,std::__ndk1::char_traits<char>> *
Eigen::operator<<(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,basic_ostream<char,std::__ndk1::char_traits<char>> *param_9,
                 undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  undefined1 (*pauVar9) [16];
  ulong local_190 [2];
  void *local_180;
  ulong local_178 [2];
  void *local_168;
  ulong local_160 [2];
  void *local_150;
  ulong local_148 [2];
  void *local_138;
  ulong local_130 [2];
  void *local_120;
  ulong local_118 [2];
  void *local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  IOFormat local_f0 [16];
  void *local_e0;
  byte local_d8;
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  byte local_60;
  void *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pauVar9 = (undefined1 (*) [16])*param_10;
  uStack_f8 = *(undefined8 *)(*pauVar9 + 8);
  local_100 = *(undefined8 *)*pauVar9;
  auVar2 = FUN_002ca5f0(*pauVar9,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_118," ",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004852b0 to 004852bf has its CatchHandler @ 00485534 */
  auVar2 = FUN_002ca5f0(auVar2,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_130,
                        "\n",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004852c0 to 004852cf has its CatchHandler @ 0048551c */
  auVar2 = FUN_002ca5f0(auVar2,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_148,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004852d0 to 004852df has its CatchHandler @ 00485504 */
  auVar2 = FUN_002ca5f0(auVar2,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_160,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004852e0 to 004852ef has its CatchHandler @ 004854ec */
  auVar2 = FUN_002ca5f0(auVar2,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_178,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004852f0 to 00485303 has its CatchHandler @ 004854d4 */
  auVar2 = FUN_002ca5f0(auVar2,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,local_190,
                        "",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00485304 to 00485333 has its CatchHandler @ 004854bc */
  puVar4 = local_118;
  puVar5 = local_130;
  puVar6 = local_148;
  puVar7 = local_160;
  puVar8 = local_178;
  auVar2 = IOFormat::IOFormat(auVar2,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                              local_f0,0xffffffff,0,(byte *)puVar4,(byte *)puVar5,(byte *)puVar6,
                              (byte *)puVar7,(byte *)puVar8,(byte *)local_190,(IOFormat)0x20);
                    /* try { // try from 00485334 to 00485343 has its CatchHandler @ 00485444 */
  pbVar3 = internal::print_matrix<Eigen::Matrix<float,1,4,1,1,4>>
                     (auVar2,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      (float *)&local_100,
                      (basic_ostream<char,std::__ndk1::char_traits<char>> *)local_f0,(ulong)puVar4,
                      (long)puVar5,(ulong)puVar6,puVar7,puVar8);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if ((local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  if ((local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_d8 & 1) != 0) {
    operator_delete(local_c8);
  }
  if (((byte)local_f0[0] & 1) != 0) {
    operator_delete(local_e0);
  }
  if (((byte)local_190[0] & 1) != 0) {
    operator_delete(local_180);
  }
  if (((byte)local_178[0] & 1) != 0) {
    operator_delete(local_168);
  }
  if (((byte)local_160[0] & 1) != 0) {
    operator_delete(local_150);
  }
  if (((byte)local_148[0] & 1) != 0) {
    operator_delete(local_138);
  }
  if (((byte)local_130[0] & 1) != 0) {
    operator_delete(local_120);
  }
  if (((byte)local_118[0] & 1) != 0) {
    operator_delete(local_108);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return pbVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00489a68  Eigen::operator<<  size=476

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   Eigen::TEMPNAMEPLACEHOLDERVALUE(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char>
   >&, Eigen::DenseBase<Eigen::Transpose<Eigen::Matrix<double, 4, 1, 0, 4, 1> > > const&) */

basic_ostream<char,std::__ndk1::char_traits<char>> *
Eigen::operator<<(undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,basic_ostream<char,std::__ndk1::char_traits<char>> *param_9,
                 long *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  ulong local_1a8 [2];
  void *local_198;
  ulong local_190 [2];
  void *local_180;
  ulong local_178 [2];
  void *local_168;
  ulong local_160 [2];
  void *local_150;
  ulong local_148 [2];
  void *local_138;
  ulong local_130 [2];
  void *local_120;
  IOFormat local_118 [16];
  void *local_108;
  byte local_100;
  void *local_f0;
  byte local_e8;
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar9 = (undefined8 *)*param_10;
  uStack_58 = puVar9[1];
  uVar10 = *puVar9;
  uStack_48 = puVar9[3];
  uStack_50 = *(undefined8 *)*(undefined1 (*) [16])(puVar9 + 2);
  local_60 = uVar10;
  auVar2 = FUN_002ca5f0(*(undefined1 (*) [16])(puVar9 + 2),uVar10,param_3,param_4,param_5,param_6,
                        param_7,param_8,local_130," ",param_11,param_12,param_13,param_14,param_15,
                        param_16);
                    /* try { // try from 00489ab0 to 00489abf has its CatchHandler @ 00489d34 */
  auVar2 = FUN_002ca5f0(auVar2,uVar10,param_3,param_4,param_5,param_6,param_7,param_8,local_148,"\n"
                        ,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00489ac0 to 00489acf has its CatchHandler @ 00489d1c */
  auVar2 = FUN_002ca5f0(auVar2,uVar10,param_3,param_4,param_5,param_6,param_7,param_8,local_160,"",
                        param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00489ad0 to 00489adf has its CatchHandler @ 00489d04 */
  auVar2 = FUN_002ca5f0(auVar2,uVar10,param_3,param_4,param_5,param_6,param_7,param_8,local_178,"",
                        param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00489ae0 to 00489aef has its CatchHandler @ 00489cec */
  auVar2 = FUN_002ca5f0(auVar2,uVar10,param_3,param_4,param_5,param_6,param_7,param_8,local_190,"",
                        param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00489af0 to 00489b03 has its CatchHandler @ 00489cd4 */
  auVar2 = FUN_002ca5f0(auVar2,uVar10,param_3,param_4,param_5,param_6,param_7,param_8,local_1a8,"",
                        param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00489b04 to 00489b33 has its CatchHandler @ 00489cbc */
  puVar4 = local_130;
  puVar5 = local_148;
  puVar6 = local_160;
  puVar7 = local_178;
  puVar8 = local_190;
  auVar2 = IOFormat::IOFormat(auVar2,uVar10,param_3,param_4,param_5,param_6,param_7,param_8,
                              local_118,0xffffffff,0,(byte *)puVar4,(byte *)puVar5,(byte *)puVar6,
                              (byte *)puVar7,(byte *)puVar8,(byte *)local_1a8,(IOFormat)0x20);
                    /* try { // try from 00489b34 to 00489b43 has its CatchHandler @ 00489c44 */
  pbVar3 = internal::print_matrix<Eigen::Matrix<double,1,4,1,1,4>>
                     (auVar2,uVar10,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      &local_60,(basic_ostream<char,std::__ndk1::char_traits<char>> *)local_118,
                      (ulong)puVar4,(long)puVar5,(ulong)puVar6,puVar7,puVar8);
  if ((local_88 & 1) != 0) {
    operator_delete(local_78);
  }
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if ((local_e8 & 1) != 0) {
    operator_delete(local_d8);
  }
  if ((local_100 & 1) != 0) {
    operator_delete(local_f0);
  }
  if (((byte)local_118[0] & 1) != 0) {
    operator_delete(local_108);
  }
  if (((byte)local_1a8[0] & 1) != 0) {
    operator_delete(local_198);
  }
  if (((byte)local_190[0] & 1) != 0) {
    operator_delete(local_180);
  }
  if (((byte)local_178[0] & 1) != 0) {
    operator_delete(local_168);
  }
  if (((byte)local_160[0] & 1) != 0) {
    operator_delete(local_150);
  }
  if (((byte)local_148[0] & 1) != 0) {
    operator_delete(local_138);
  }
  if (((byte)local_130[0] & 1) != 0) {
    operator_delete(local_120);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return pbVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304874  OVR::Guardian::EarlyPTTrackingLostPTState::vfunction3  size=376

void __thiscall
OVR::Guardian::EarlyPTTrackingLostPTState::vfunction3
          (EarlyPTTrackingLostPTState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  ~EarlyPTTrackingLostPTState *p_Var3;
  vfunction6 *pvVar4;
  ulong uVar5;
  ulong uVar6;
  char *pcVar7;
  EarlyPTTrackingLostPTState_vftable *pEVar8;
  deleting_destructor *pdVar9;
  EarlyPTTrackingLostPTState_vftable *extraout_d0;
  EarlyPTTrackingLostPTState_vftable *extraout_d0_00;
  EarlyPTTrackingLostPTState_vftable *extraout_d0_01;
  EarlyPTTrackingLostPTState_vftable *pEVar10;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar11;
  EarlyPTTrackingLostPTState_vftable *pEVar12;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pEVar12 = this[3].vftablePtr;
  this[2].vftablePtr =
       (EarlyPTTrackingLostPTState_vftable *)
       ((double)this[1].vftablePtr[4].vfunction6 - (double)pEVar12);
  p_Var3 = this[1].vftablePtr[5].~EarlyPTTrackingLostPTState;
  local_3c = 0;
  (**(code **)(*(long *)p_Var3 + 0x160))
            (p_Var3,&local_3c,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_)
  ;
  pvVar4 = this[1].vftablePtr[5].vfunction6;
  (**(code **)(*(long *)pvVar4 + 0x60))(pvVar4,0x40);
  uVar5 = (**(code **)(*(long *)this[1].vftablePtr[5].~EarlyPTTrackingLostPTState + 0x168))();
  pEVar8 = this[1].vftablePtr;
  pdVar9 = pEVar8[5].deleting_destructor;
  pEVar10 = extraout_d0;
  uVar11 = extraout_var;
  if (pdVar9 == (deleting_destructor *)0x0) {
LAB_00304940:
    pcVar7 = "unmountEvent";
  }
  else {
    uVar6 = (**(code **)(*(long *)pdVar9 + 0x18))(pdVar9);
    if ((uVar6 & 1) == 0) {
      pEVar8 = this[1].vftablePtr;
      pEVar10 = extraout_d0_00;
      uVar11 = extraout_var_00;
      goto LAB_00304940;
    }
    uVar6 = (**(code **)(*(long *)this[1].vftablePtr[6].deleting_destructor + 0x70))();
    pEVar10 = extraout_d0_01;
    uVar11 = extraout_var_01;
    if ((uVar6 & 1) == 0) {
      if (((uVar5 & 0xff) == 0) || ((uVar5 & 0xff00) == 0)) {
        if (((uVar5 & 0xff) == 0) || ((uVar5 & 0xff00) != 0)) {
          uVar5 = (**(code **)(*(long *)this[1].vftablePtr[5].vfunction4 + 0x48))();
          if ((uVar5 & 1) == 0) goto LAB_00304950;
          pEVar10 = this[2].vftablePtr;
          uVar11 = 0;
          pEVar12 = (EarlyPTTrackingLostPTState_vftable *)0x3ff8000000000000;
          if ((double)pEVar10 < 1.5) goto LAB_00304950;
          pEVar8 = this[1].vftablePtr;
          pcVar7 = "prolongedTrackingLossEvent";
        }
        else {
          pEVar8 = this[1].vftablePtr;
          pcVar7 = "gainedTrackingEvent";
        }
      }
      else {
        pEVar8 = this[1].vftablePtr;
        pcVar7 = "relocalizingEvent";
      }
    }
    else {
      pEVar8 = this[1].vftablePtr;
      pcVar7 = "osDialogDisplayingEvent";
    }
  }
  auVar2._8_8_ = uVar11;
  auVar2._0_8_ = pEVar10;
  src_StateMachine__003dec5c
            (auVar2,pEVar12,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pEVar8,pcVar7);
LAB_00304950:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003049ec  OVR::Guardian::EarlyPTTrackingLostPTState::vfunction4  size=116

void __thiscall
OVR::Guardian::EarlyPTTrackingLostPTState::vfunction4
          (EarlyPTTrackingLostPTState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 extraout_x1;
  EarlyPTTrackingLostPTState_vftable *pEVar4;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pEVar4 = (EarlyPTTrackingLostPTState_vftable *)this[1].vftablePtr[4].vfunction6;
  this[3].vftablePtr = pEVar4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pEVar4;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                        "Headset Tracking Lost - force passthrough on without spinner",param_1._8_8_
                        ,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 00304a24 to 00304a2b has its CatchHandler @ 00304a60 */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,extraout_x1,
               (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304ac8  OVR::Guardian::EarlyPTTrackingLostLimboState::vfunction3  size=252

void __thiscall
OVR::Guardian::EarlyPTTrackingLostLimboState::vfunction3
          (EarlyPTTrackingLostLimboState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  ~EarlyPTTrackingLostLimboState *p_Var3;
  vfunction6 *pvVar4;
  ulong uVar5;
  ulong uVar6;
  char *pcVar7;
  EarlyPTTrackingLostLimboState_vftable *pEVar8;
  deleting_destructor *pdVar9;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar10;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar11;
  EarlyPTTrackingLostLimboState_vftable *pEVar12;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pEVar12 = this[3].vftablePtr;
  this[2].vftablePtr =
       (EarlyPTTrackingLostLimboState_vftable *)
       ((double)this[1].vftablePtr[4].vfunction6 - (double)pEVar12);
  p_Var3 = this[1].vftablePtr[5].~EarlyPTTrackingLostLimboState;
  local_3c = 0;
  (**(code **)(*(long *)p_Var3 + 0x160))
            (p_Var3,&local_3c,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_)
  ;
  pvVar4 = this[1].vftablePtr[5].vfunction6;
  (**(code **)(*(long *)pvVar4 + 0x68))(pvVar4,0x40);
  uVar5 = (**(code **)(*(long *)this[1].vftablePtr[5].~EarlyPTTrackingLostLimboState + 0x168))();
  pEVar8 = this[1].vftablePtr;
  pdVar9 = pEVar8[5].deleting_destructor;
  uVar10 = extraout_d0;
  uVar11 = extraout_var;
  if (pdVar9 == (deleting_destructor *)0x0) {
LAB_00304b8c:
    pcVar7 = "unmountEvent";
  }
  else {
    uVar6 = (**(code **)(*(long *)pdVar9 + 0x18))(pdVar9);
    uVar10 = extraout_d0_00;
    uVar11 = extraout_var_00;
    if ((uVar6 & 1) == 0) {
      pEVar8 = this[1].vftablePtr;
      goto LAB_00304b8c;
    }
    if (((uVar5 & 0xff) == 0) || ((uVar5 & 0xff00) != 0)) goto LAB_00304b9c;
    pEVar8 = this[1].vftablePtr;
    pcVar7 = "gainedTrackingEvent";
  }
  auVar2._8_8_ = uVar11;
  auVar2._0_8_ = uVar10;
  src_StateMachine__003dec5c
            (auVar2,pEVar12,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pEVar8,pcVar7);
LAB_00304b9c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304bc4  OVR::Guardian::EarlyPTTrackingLostLimboState::vfunction4  size=116

void __thiscall
OVR::Guardian::EarlyPTTrackingLostLimboState::vfunction4
          (EarlyPTTrackingLostLimboState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 extraout_x1;
  EarlyPTTrackingLostLimboState_vftable *pEVar4;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pEVar4 = (EarlyPTTrackingLostLimboState_vftable *)this[1].vftablePtr[4].vfunction6;
  this[3].vftablePtr = pEVar4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pEVar4;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                        "Headset TrackingLossDialog - VrShell pushing black",param_1._8_8_,param_2,
                        param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 00304bfc to 00304c03 has its CatchHandler @ 00304c38 */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,extraout_x1,
               (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304efc  OVR::Guardian::EarlyPTOSDialogDisplayingState::vfunction3  size=200

void __thiscall
OVR::Guardian::EarlyPTOSDialogDisplayingState::vfunction3
          (EarlyPTOSDialogDisplayingState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  ~EarlyPTOSDialogDisplayingState *p_Var2;
  EarlyPTOSDialogDisplayingState_vftable *pEVar3;
  ulong uVar4;
  char *pcVar5;
  deleting_destructor *pdVar6;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined1 auVar7 [16];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  EarlyPTOSDialogDisplayingState_vftable *pEVar8;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pEVar8 = this[3].vftablePtr;
  this[2].vftablePtr =
       (EarlyPTOSDialogDisplayingState_vftable *)
       ((double)this[1].vftablePtr[4].vfunction6 - (double)pEVar8);
  p_Var2 = this[1].vftablePtr[5].~EarlyPTOSDialogDisplayingState;
  local_2c = 0;
  auVar7 = (**(code **)(*(long *)p_Var2 + 0x160))
                     (p_Var2,&local_2c,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                      param_3._8_8_);
  pEVar3 = this[1].vftablePtr;
  pdVar6 = pEVar3[5].deleting_destructor;
  if (pdVar6 == (deleting_destructor *)0x0) {
LAB_00304f94:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*(long *)pdVar6 + 0x18))(pdVar6);
    auVar7._8_8_ = extraout_var;
    auVar7._0_8_ = extraout_d0;
    if ((uVar4 & 1) == 0) {
      pEVar3 = this[1].vftablePtr;
      goto LAB_00304f94;
    }
    uVar4 = (**(code **)(*(long *)this[1].vftablePtr[6].deleting_destructor + 0x70))();
    auVar7._8_8_ = extraout_var_00;
    auVar7._0_8_ = extraout_d0_00;
    if ((uVar4 & 1) != 0) goto LAB_00304fa0;
    pEVar3 = this[1].vftablePtr;
    pcVar5 = "osDialogNotDisplayingEvent";
  }
  src_StateMachine__003dec5c
            (auVar7,pEVar8,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pEVar3,pcVar5);
LAB_00304fa0:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304fc4  OVR::Guardian::EarlyPTOSDialogDisplayingState::vfunction4  size=116

void __thiscall
OVR::Guardian::EarlyPTOSDialogDisplayingState::vfunction4
          (EarlyPTOSDialogDisplayingState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 extraout_x1;
  EarlyPTOSDialogDisplayingState_vftable *pEVar4;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pEVar4 = (EarlyPTOSDialogDisplayingState_vftable *)this[1].vftablePtr[4].vfunction6;
  this[3].vftablePtr = pEVar4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pEVar4;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                        "OS Dialog Displaying - stop pushing black",param_1._8_8_,param_2,
                        param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 00304ffc to 00305003 has its CatchHandler @ 00305038 */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,extraout_x1,
               (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f84c  OVR::Guardian::TrackingLostBlackState::vfunction3  size=344

void __thiscall
OVR::Guardian::TrackingLostBlackState::vfunction3
          (TrackingLostBlackState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  ushort uVar3;
  ~TrackingLostBlackState *p_Var4;
  ulong uVar5;
  char *pcVar6;
  TrackingLostBlackState_vftable *pTVar7;
  vfunction3 *pvVar8;
  TrackingLostBlackState_vftable *extraout_d0;
  TrackingLostBlackState_vftable *extraout_d0_00;
  TrackingLostBlackState_vftable *extraout_d0_01;
  TrackingLostBlackState_vftable *pTVar9;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar10;
  TrackingLostBlackState_vftable *pTVar11;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pTVar11 = this[3].vftablePtr;
  this[2].vftablePtr =
       (TrackingLostBlackState_vftable *)
       ((double)this[1].vftablePtr[4].vfunction6 - (double)pTVar11);
  p_Var4 = this[1].vftablePtr[5].~TrackingLostBlackState;
  local_3c = 2;
  (**(code **)(*(long *)p_Var4 + 0x160))
            (p_Var4,&local_3c,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_)
  ;
  uVar3 = FUN_0030dc50((long)this[1].vftablePtr);
  pTVar7 = this[1].vftablePtr;
  pvVar8 = pTVar7[5].vfunction3;
  pTVar9 = extraout_d0;
  uVar10 = extraout_var;
  if (pvVar8 == (vfunction3 *)0x0) {
LAB_0030f8f8:
    pcVar6 = "unmountEvent";
  }
  else {
    uVar5 = (**(code **)(*(long *)pvVar8 + 0x18))(pvVar8);
    if ((uVar5 & 1) == 0) {
      pTVar7 = this[1].vftablePtr;
      pTVar9 = extraout_d0_00;
      uVar10 = extraout_var_00;
      goto LAB_0030f8f8;
    }
    uVar5 = (**(code **)(*(long *)this[1].vftablePtr[6].~TrackingLostBlackState + 0x70))();
    pTVar9 = extraout_d0_01;
    uVar10 = extraout_var_01;
    if ((uVar5 & 1) == 0) {
      if (((uVar3 & 0xff) == 0) || ((uVar3 & 0xff00) == 0)) {
        if (((uVar3 & 0xff) == 0) || ((uVar3 & 0xff00) != 0)) {
          uVar5 = (**(code **)(*(long *)this[1].vftablePtr[5].vfunction5 + 0x48))();
          if ((uVar5 & 1) == 0) goto LAB_0030f908;
          pTVar9 = this[2].vftablePtr;
          uVar10 = 0;
          pTVar11 = (TrackingLostBlackState_vftable *)0x3ff8000000000000;
          if ((double)pTVar9 < 1.5) goto LAB_0030f908;
          pTVar7 = this[1].vftablePtr;
          pcVar6 = "prolongedTrackingLossEvent";
        }
        else {
          pTVar7 = this[1].vftablePtr;
          pcVar6 = "gainedTrackingEvent";
        }
      }
      else {
        pTVar7 = this[1].vftablePtr;
        pcVar6 = "relocalizingEvent";
      }
    }
    else {
      pTVar7 = this[1].vftablePtr;
      pcVar6 = "osDialogDisplayingEvent";
    }
  }
  auVar2._8_8_ = uVar10;
  auVar2._0_8_ = pTVar9;
  src_StateMachine__003dec5c
            (auVar2,pTVar11,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pTVar7,pcVar6);
LAB_0030f908:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f9a4  OVR::Guardian::TrackingLostBlackState::vfunction4  size=180

void __thiscall
OVR::Guardian::TrackingLostBlackState::vfunction4
          (TrackingLostBlackState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  vfunction4 *pvVar4;
  long *plVar5;
  undefined8 extraout_x1;
  TrackingLostBlackState_vftable *pTVar6;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pTVar6 = (TrackingLostBlackState_vftable *)this[1].vftablePtr[4].vfunction6;
  this[3].vftablePtr = pTVar6;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pTVar6;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                        "Headset Tracking Lost - pushing black without spinner",param_1._8_8_,
                        param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 0030f9e0 to 0030f9e7 has its CatchHandler @ 0030fa58 */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,extraout_x1,
               (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  pvVar4 = this[1].vftablePtr[5].vfunction4;
  if (*(char *)&this[1].vftablePtr[6].deleting_destructor == '\0') {
    (**(code **)(*(long *)pvVar4 + 0x108))(pvVar4,1);
  }
  else {
    plVar5 = (long *)(**(code **)(*(long *)pvVar4 + 0x270))();
    (**(code **)(*plVar5 + 0x78))();
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030fb0c  OVR::Guardian::TrackingLostLimboState::vfunction3  size=216

void __thiscall
OVR::Guardian::TrackingLostLimboState::vfunction3
          (TrackingLostLimboState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  ushort uVar3;
  ~TrackingLostLimboState *p_Var4;
  ulong uVar5;
  char *pcVar6;
  TrackingLostLimboState_vftable *pTVar7;
  vfunction3 *pvVar8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar9;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar10;
  TrackingLostLimboState_vftable *pTVar11;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pTVar11 = this[3].vftablePtr;
  this[2].vftablePtr =
       (TrackingLostLimboState_vftable *)
       ((double)this[1].vftablePtr[4].vfunction6 - (double)pTVar11);
  p_Var4 = this[1].vftablePtr[5].~TrackingLostLimboState;
  local_3c = 0;
  (**(code **)(*(long *)p_Var4 + 0x160))
            (p_Var4,&local_3c,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_)
  ;
  uVar3 = FUN_0030dc50((long)this[1].vftablePtr);
  pTVar7 = this[1].vftablePtr;
  pvVar8 = pTVar7[5].vfunction3;
  uVar9 = extraout_d0;
  uVar10 = extraout_var;
  if (pvVar8 == (vfunction3 *)0x0) {
LAB_0030fbac:
    pcVar6 = "unmountEvent";
  }
  else {
    uVar5 = (**(code **)(*(long *)pvVar8 + 0x18))(pvVar8);
    uVar9 = extraout_d0_00;
    uVar10 = extraout_var_00;
    if ((uVar5 & 1) == 0) {
      pTVar7 = this[1].vftablePtr;
      goto LAB_0030fbac;
    }
    if (((uVar3 & 0xff) == 0) || ((uVar3 & 0xff00) != 0)) goto LAB_0030fbbc;
    pTVar7 = this[1].vftablePtr;
    pcVar6 = "gainedTrackingEvent";
  }
  auVar2._8_8_ = uVar10;
  auVar2._0_8_ = uVar9;
  src_StateMachine__003dec5c
            (auVar2,pTVar11,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pTVar7,pcVar6);
LAB_0030fbbc:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030fbe4  OVR::Guardian::TrackingLostLimboState::vfunction4  size=116

void __thiscall
OVR::Guardian::TrackingLostLimboState::vfunction4
          (TrackingLostLimboState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 extraout_x1;
  TrackingLostLimboState_vftable *pTVar4;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pTVar4 = (TrackingLostLimboState_vftable *)this[1].vftablePtr[4].vfunction6;
  this[3].vftablePtr = pTVar4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pTVar4;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                        "Headset TrackingLossDialog - VrShell pushing black",param_1._8_8_,param_2,
                        param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 0030fc1c to 0030fc23 has its CatchHandler @ 0030fc58 */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,extraout_x1,
               (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00354a14  OVR::Guardian::SelectFurnishingTypeState::vfunction3  size=1336

void __thiscall
OVR::Guardian::SelectFurnishingTypeState::vfunction3
          (SelectFurnishingTypeState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  deleting_destructor **this_00;
  code *pcVar1;
  byte bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  void *pvVar5;
  uint uVar6;
  int iVar7;
  vfunction3 *pvVar8;
  ulong uVar9;
  code *pcVar10;
  undefined8 extraout_x1;
  char *pcVar11;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  vfunction6 *pvVar15;
  ~SelectFurnishingTypeState *p_Var16;
  vfunction3 *pvVar17;
  undefined4 uVar18;
  vfunction3 *pvVar19;
  deleting_destructor *pdVar20;
  SelectFurnishingTypeState_vftable *pSVar21;
  code *pcVar22;
  undefined1 auVar23 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_88 [2];
  void *local_78;
  void *local_70;
  void *local_68;
  char *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  pvVar8 = this[1].vftablePtr[6].vfunction3;
  uVar9 = (**(code **)(*(long *)pvVar8 + 0x428))(pvVar8,param_1._0_8_,param_1._8_8_);
  p_Var16 = this[1].vftablePtr[5].~SelectFurnishingTypeState;
  uVar18 = 0x4e;
  if ((uVar9 & 1) == 0) {
    uVar18 = 0x4a;
  }
  uVar12 = 7;
  auVar23 = (**(code **)(*(long *)p_Var16 + 0x60))(p_Var16,uVar18);
  auVar24._8_8_ = in_register_00005048;
  auVar24._0_8_ = in_d2;
  FUN_00353568(auVar23,in_d1,auVar24,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               extraout_x1,uVar12,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  pSVar21 = this[1].vftablePtr;
  bVar2 = *(byte *)&pSVar21[7].deleting_destructor;
  pvVar17 = pSVar21[7].vfunction3;
  this_00 = &pSVar21[7].deleting_destructor;
  pvVar19 = (vfunction3 *)(ulong)(bVar2 >> 1);
  pvVar8 = pvVar19;
  if ((bVar2 & 1) != 0) {
    pvVar8 = pvVar17;
  }
  auVar24 = extraout_q0;
  if (pvVar8 == (vfunction3 *)0x13) {
                    /* try { // try from 00354aac to 00354ac7 has its CatchHandler @ 00354fc4 */
    uVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"listSelectionChange",0x13,param_3._8_8_,
                       param_4,param_5);
    if (uVar6 == 0) {
      pvVar15 = (vfunction6 *)pSVar21[8].vfunction5;
      if (pvVar15 != pSVar21[8].vfunction6) {
        if (((byte)*pvVar15 & 1) == 0) {
          pcVar22 = pvVar15 + 1;
          uVar9 = (ulong)((byte)*pvVar15 >> 1);
        }
        else {
          uVar9 = *(ulong *)(pvVar15 + 8);
          pcVar22 = *(code **)(pvVar15 + 0x10);
        }
        if (0xe < (long)uVar9) {
          pcVar1 = pcVar22 + uVar9;
          pcVar10 = pcVar22;
          while (pcVar10 = (code *)memchr(pcVar10,0x72,uVar9 - 0xe), pcVar10 != (code *)0x0) {
            if (*(long *)pcVar10 == 0x747061436d6f6f72 &&
                *(long *)(pcVar10 + 7) == 0x7761724465727574) {
              if ((pcVar10 != pcVar1) && ((long)pcVar10 - (long)pcVar22 != -1)) {
                local_88[0]._0_4_ = *(uint *)((long)&this[1].vftablePtr[0xe].vfunction4 + 4);
                pvVar8 = this[1].vftablePtr[6].vfunction3;
                uVar9 = (**(code **)(*(long *)pvVar8 + 0x428))(pvVar8);
                local_70 = (void *)0x0;
                local_68 = (void *)0x0;
                local_60 = (char *)0x0;
                p_Var16 = this[1].vftablePtr[0xf].~SelectFurnishingTypeState;
                uVar18 = 0x4e;
                if ((uVar9 & 1) == 0) {
                  uVar18 = 0x4a;
                }
                    /* try { // try from 00354df8 to 00354e0f has its CatchHandler @ 00354f68 */
                auVar24 = (**(code **)(*(long *)pvVar8 + 0x2b8))
                                    (pvVar8,"oculus_guardian_room_capture_surface_start_setup",
                                     local_88,uVar18,&local_70);
                if (local_70 != (void *)0x0) {
                  local_68 = local_70;
                  operator_delete(local_70);
                  auVar24 = extraout_q0_06;
                }
                uVar14 = 0xf;
                uVar13 = 0xffffffffffffffff;
                auVar24 = std::__ndk1::
                          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          ::basic_string(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                         (ulong *)&local_70,(byte *)pvVar15,0xf,0xffffffffffffffff,
                                         pvVar15,p_Var16,param_4,param_5);
                pcVar11 = (char *)((ulong)&local_70 | 1);
                uVar12 = extraout_x1_00;
                pvVar5 = (void *)((ulong)local_70 >> 1 & 0x7f);
                if (((ulong)local_70 & 1) != 0) {
                  pcVar11 = local_60;
                  pvVar5 = local_68;
                }
                for (; pvVar5 != (void *)0x0; pvVar5 = (void *)((long)pvVar5 - 1)) {
                  iVar7 = tolower((int)*pcVar11);
                  *pcVar11 = (char)iVar7;
                  pcVar11 = pcVar11 + 1;
                  uVar12 = extraout_x1_01;
                  auVar24 = extraout_q0_07;
                }
                    /* try { // try from 00354e70 to 00354eab has its CatchHandler @ 00354f6c */
                iVar7 = GetSurfaceTypeFromString
                                  (auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                   (byte *)&local_70,uVar12,uVar14,uVar13,pvVar15,p_Var16,param_4,
                                   param_5);
                if (iVar7 == -1) {
                    /* try { // try from 00354f08 to 00354f33 has its CatchHandler @ 00354f6c */
                  FUN_002d140c(4,
                               "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianRoomCaptureStateMachine.cpp"
                               ,"SelectFurnishingTypeState received invalid surface type",uVar13,
                               pvVar15,p_Var16,param_4,param_5);
                }
                else {
                  (**(code **)(*(long *)this[1].vftablePtr[6].vfunction4 + 0xc0))();
                  uVar9 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x410))();
                  if ((uVar9 & 1) == 0) {
                    auVar23._8_8_ = in_register_00005048;
                    auVar23._0_8_ = in_d2;
                    src_StateMachine__003dec5c
                              (extraout_q0_08,in_d1,auVar23,in_d3,in_d4,in_d5,in_d6,in_d7,
                               (long *)this[1].vftablePtr,"drawFurnishingStart");
                  }
                  else if (*(char *)((long)&this[1].vftablePtr[0xe].vfunction6 + 1) == '\0') {
                    pdVar20 = this[1].vftablePtr[5].deleting_destructor;
                    /* try { // try from 00354ec0 to 00354ecf has its CatchHandler @ 00354f64 */
                    FUN_002ca5f0(extraout_q0_08,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_88,
                                 "notif_max_surfaces_created",uVar14,uVar13,pvVar15,p_Var16,param_4,
                                 param_5);
                    /* try { // try from 00354ed8 to 00354ee7 has its CatchHandler @ 00354f4c */
                    (**(code **)(*(long *)pdVar20 + 0x260))(pdVar20,local_88,0xffffffff);
                    if (((uint)local_88[0] & 1) != 0) {
                      operator_delete(local_78);
                    }
                    *(undefined1 *)((long)&this[1].vftablePtr[0xe].vfunction6 + 1) = 1;
                  }
                }
                if (((ulong)local_70 & 1) != 0) {
                  operator_delete(local_60);
                }
              }
              break;
            }
            pcVar10 = pcVar10 + 1;
            uVar9 = (long)pcVar1 - (long)pcVar10;
            if ((long)uVar9 < 0xf) break;
          }
        }
      }
      goto LAB_00354d00;
    }
    bVar2 = *(byte *)&pSVar21[7].deleting_destructor;
    pvVar17 = pSVar21[7].vfunction3;
    pvVar19 = (vfunction3 *)(ulong)(bVar2 >> 1);
    auVar24 = extraout_q0_00;
  }
  pvVar8 = pvVar19;
  if ((bVar2 & 1) != 0) {
    pvVar8 = pvVar17;
  }
  if (pvVar8 == (vfunction3 *)0x11) {
                    /* try { // try from 00354aec to 00354b07 has its CatchHandler @ 00354fc0 */
    uVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"finishRoomCapture",0x11,param_3._8_8_,
                       param_4,param_5);
    if (uVar6 != 0) {
      bVar2 = *(byte *)&pSVar21[7].deleting_destructor;
      pvVar17 = pSVar21[7].vfunction3;
      pvVar19 = (vfunction3 *)(ulong)(bVar2 >> 1);
      auVar24 = extraout_q0_01;
      goto LAB_00354b1c;
    }
    pcVar11 = "showRoomCaptureKO";
    *(undefined2 *)((long)&this[1].vftablePtr[0xe].vfunction4 + 2) = 0x101;
    pSVar21 = this[1].vftablePtr;
    auVar24 = extraout_q0_01;
  }
  else {
LAB_00354b1c:
    pvVar8 = pvVar19;
    if ((bVar2 & 1) != 0) {
      pvVar8 = pvVar17;
    }
    if (pvVar8 == (vfunction3 *)0x11) {
                    /* try { // try from 00354b2c to 00354b47 has its CatchHandler @ 00354fbc */
      uVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"roomCaptureCancel",0x11,param_3._8_8_,param_4
                      ,param_5);
      if (uVar6 != 0) {
        bVar2 = *(byte *)&pSVar21[7].deleting_destructor;
        pvVar17 = pSVar21[7].vfunction3;
        pvVar19 = (vfunction3 *)(ulong)(bVar2 >> 1);
        auVar24 = extraout_q0_02;
        goto LAB_00354b5c;
      }
      pSVar21 = this[1].vftablePtr;
      local_88[0]._0_4_ = *(uint *)((long)&pSVar21[0xe].vfunction4 + 4);
      local_70 = (void *)0x0;
      local_68 = (void *)0x0;
      local_60 = (char *)0x0;
                    /* try { // try from 00354c88 to 00354c9f has its CatchHandler @ 00354f94 */
      auVar24 = (**(code **)(*(long *)pSVar21[6].vfunction3 + 0x2b8))
                          (pSVar21[6].vfunction3,"oculus_guardian_room_capture_cancel",local_88,0x4e
                           ,&local_70,pSVar21[0xf].~SelectFurnishingTypeState);
LAB_00354ce0:
      if (local_70 != (void *)0x0) {
        local_68 = local_70;
        operator_delete(local_70);
        auVar24 = extraout_q0_05;
      }
      pSVar21 = this[1].vftablePtr;
      pcVar11 = "roomCaptureEnd";
    }
    else {
LAB_00354b5c:
      pvVar8 = pvVar19;
      if ((bVar2 & 1) != 0) {
        pvVar8 = pvVar17;
      }
      if (pvVar8 == (vfunction3 *)0x18) {
                    /* try { // try from 00354b6c to 00354b87 has its CatchHandler @ 00354fb8 */
        uVar6 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this_00,0,0xffffffffffffffff,"finishPartialRoomCapture",0x18,
                        param_3._8_8_,param_4,param_5);
        if (uVar6 == 0) {
          pSVar21 = this[1].vftablePtr;
          local_88[0]._0_4_ = *(uint *)((long)&pSVar21[0xe].vfunction4 + 4);
          local_70 = (void *)0x0;
          local_68 = (void *)0x0;
          local_60 = (char *)0x0;
                    /* try { // try from 00354cc8 to 00354cdf has its CatchHandler @ 00354f90 */
          auVar24 = (**(code **)(*(long *)pSVar21[6].vfunction3 + 0x2b8))
                              (pSVar21[6].vfunction3,"oculus_guardian_room_capture_complete",
                               local_88,0x4e,&local_70,pSVar21[0xf].~SelectFurnishingTypeState);
          goto LAB_00354ce0;
        }
        bVar2 = *(byte *)&pSVar21[7].deleting_destructor;
        pvVar17 = pSVar21[7].vfunction3;
        pvVar19 = (vfunction3 *)(ulong)(bVar2 >> 1);
        auVar24 = extraout_q0_03;
      }
      if ((bVar2 & 1) != 0) {
        pvVar19 = pvVar17;
      }
      if (pvVar19 != (vfunction3 *)0x8) goto LAB_00354d00;
                    /* try { // try from 00354bac to 00354bc7 has its CatchHandler @ 00354fb4 */
      pcVar11 = "drawWall";
      uVar12 = 0xffffffffffffffff;
      uVar14 = 8;
      uVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"drawWall",8,param_3._8_8_,param_4,param_5);
      if (uVar6 != 0) goto LAB_00354d00;
      pvVar8 = this[1].vftablePtr[6].vfunction3;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(extraout_q0_04,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_70,(byte *)&this[1].vftablePtr[8].deleting_destructor,uVar12,pcVar11,
                   uVar14,param_3._8_8_,param_4,param_5);
                    /* try { // try from 00354be8 to 00354bf3 has its CatchHandler @ 00354f7c */
      (**(code **)(*(long *)pvVar8 + 0x318))(pvVar8,&local_70);
      if (((ulong)local_70 & 1) != 0) {
        operator_delete(local_60);
      }
      auVar24 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x310))();
      pSVar21 = this[1].vftablePtr;
      pcVar11 = "drawRoomboxStart";
    }
  }
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar24,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pSVar21,pcVar11);
LAB_00354d00:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036fbf4  src_GuardianSetupStateMachine__0036fbf4  size=404

void src_GuardianSetupStateMachine__0036fbf4
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,long param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ulong uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long local_58;
  __shared_weak_count *local_50;
  float local_44;
  float local_3c;
  long local_38;
  
  uVar9 = param_2._0_4_;
  uVar8 = param_2._4_4_;
  uVar10 = param_2._8_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = 0.0;
  uVar4 = (**(code **)(**(long **)(param_5 + 0x138) + 0x1f8))
                    (param_1._0_4_,*(long **)(param_5 + 0x138),&local_3c);
  if ((uVar4 & 1) == 0) {
    (**(code **)(**(long **)(param_5 + 0x128) + 0xb0))(&local_58);
    uVar9 = 0;
    uVar10 = 0;
    local_3c = local_44 + DAT_00233580;
    pcVar6 = "getGroundPlaneHeight FAILED. HMD height: %2.2f";
    fVar7 = DAT_00233580;
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianSetupStateMachine.cpp"
                 ,"getGroundPlaneHeight FAILED. HMD height: %2.2f",param_8,param_9,param_10,param_11
                 ,param_12);
    (**(code **)(**(long **)(param_5 + 0x138) + 0x150))(&local_58);
    auVar2._4_4_ = uVar9;
    auVar2._0_4_ = fVar7;
    auVar2._8_8_ = uVar10;
                    /* try { // try from 0036fd14 to 0036fd17 has its CatchHandler @ 0036fd88 */
    FUN_002dfc5c(ZEXT416((uint)local_3c),auVar2,param_3,param_4,local_58);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_00,pcVar6,param_8,param_9,param_10,param_11,param_12);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
  }
  else {
    pcVar6 = "getGroundPlaneHeight SUCCESS. Auto height: %2.2f";
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianSetupStateMachine.cpp"
                 ,"getGroundPlaneHeight SUCCESS. Auto height: %2.2f",param_8,param_9,param_10,
                 param_11,param_12);
    (**(code **)(**(long **)(param_5 + 0x138) + 0x150))(&local_58);
    auVar3._4_4_ = uVar8;
    auVar3._0_4_ = uVar9;
    auVar3._8_8_ = uVar10;
                    /* try { // try from 0036fc70 to 0036fc73 has its CatchHandler @ 0036fd8c */
    FUN_002dfc5c(ZEXT416((uint)local_3c),auVar3,param_3,param_4,local_58);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1,pcVar6,param_8,param_9,param_10,param_11,param_12);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    std::__ndk1::__function::
    __func<OVR::Guardian::GuardianSetupStateMachine::SubmitAutoFloorTelemetryLater(float)::$_1,std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::SubmitAutoFloorTelemetryLater(float)::$_1>,void()>
    ::
    __func<OVR::Guardian::GuardianSetupStateMachine::SubmitAutoFloorTelemetryLater(float)::__1,std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::SubmitAutoFloorTelemetryLater(float)::__1>,void()>_Constructor_or_Destructor
              (local_3c,param_5);
  }
  (**(code **)(**(long **)(param_5 + 0x120) + 0x230))(*(long **)(param_5 + 0x120),0,0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037105c  OVR::Guardian::NotInSetupState::vfunction3  size=236

void __thiscall
OVR::Guardian::NotInSetupState::vfunction3
          (NotInSetupState *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  byte bVar1;
  uint uVar2;
  ~NotInSetupState *p_Var3;
  ulong uVar4;
  NotInSetupState_vftable *pNVar5;
  char *pcVar6;
  vfunction3 *pvVar7;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  p_Var3 = this[1].vftablePtr[6].~NotInSetupState;
  uVar2 = (**(code **)(*(long *)p_Var3 + 0x2d0))
                    (p_Var3,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  pvVar7 = this[1].vftablePtr[5].vfunction3;
  bVar1 = (**(code **)(*(long *)pvVar7 + 0x48))(pvVar7);
  pvVar7 = this[1].vftablePtr[5].vfunction3;
  uVar4 = (**(code **)(*(long *)pvVar7 + 0x40))(pvVar7);
  if (((uVar2 & 1) != 0) && ((uVar4 & 1) != 0)) {
    if (((uVar2 & 0x10) == 0 & bVar1) == 0) {
      pNVar5 = this[1].vftablePtr;
      pcVar6 = "roomscaleStart";
    }
    else if ((uVar2 >> 0x11 & 1) == 0) {
      if ((uVar2 >> 10 & 1) == 0) {
        pNVar5 = this[1].vftablePtr;
        if ((uVar2 >> 5 & 1) == 0) {
          pcVar6 = "defaultSetupStart";
        }
        else {
          pcVar6 = "stationaryStart";
        }
      }
      else {
        pNVar5 = this[1].vftablePtr;
        pcVar6 = "floorOnlyStart";
      }
    }
    else {
      pNVar5 = this[1].vftablePtr;
      pcVar6 = "setupAdjust";
    }
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pNVar5,pcVar6);
    return;
  }
  return;
}


// ==== 003792f4  OVR::Guardian::GuardianStatsMgr::vfunction77  size=408

void __thiscall
OVR::Guardian::GuardianStatsMgr::vfunction77
          (GuardianStatsMgr *this,ulong param_1,undefined8 param_2,undefined8 *param_3,
          undefined8 param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 *puVar3;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar4;
  long lVar5;
  GuardianStatsMgr_vftable *pGVar6;
  __shared_weak_count *p_Var7;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar8 [16];
  undefined8 in_stack_ffffffffffffff90;
  undefined8 in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 in_stack_ffffffffffffffb0;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  lVar5 = (this->data).offset_0x1a8;
  if ((lVar5 == 0) && ((param_1 & 1) != 0)) {
    auVar8._8_8_ = param_2;
    auVar8._0_8_ = param_1;
    lVar5 = (*this->vftablePtr->vfunction75)
                      (this,auVar8,param_3,param_4,in_x5,in_x6,in_x7,in_stack_ffffffffffffff90,
                       in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8
                       ,in_stack_ffffffffffffffb0,lVar4,unaff_x29,unaff_x30,unaff_x24,unaff_x23);
    pGVar6 = this->vftablePtr;
    (this->data).offset_0x1a8 = lVar5;
    plVar2 = (long *)(*pGVar6->vfunction79)(this);
    p_Var7 = (__shared_weak_count *)param_3[1];
    if (p_Var7 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var7 + 1));
    }
                    /* try { // try from 00379380 to 0037939b has its CatchHandler @ 00379494 */
    puVar3 = &stack0xffffffffffffffa8;
    (**(code **)(*plVar2 + 0x48))(plVar2,"guardian_setup_start");
    if ((p_Var7 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(p_Var7 + 1)), lVar5 == 0)) {
      (*p_Var7->vftablePtr->__cxa_pure_virtual)
                (p_Var7,extraout_x1,param_2,puVar3,param_4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
    }
  }
  else if ((lVar5 != 0) && ((param_1 & 1) == 0)) {
    plVar2 = (long *)(*this->vftablePtr->vfunction79)(this);
    p_Var7 = (__shared_weak_count *)param_3[1];
    if (p_Var7 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(p_Var7 + 1));
    }
                    /* try { // try from 00379410 to 0037942b has its CatchHandler @ 0037948c */
    puVar3 = &stack0xffffffffffffff98;
    (**(code **)(*plVar2 + 0x48))(plVar2,"guardian_setup_completed");
    if ((p_Var7 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(p_Var7 + 1)), lVar5 == 0)) {
      (*p_Var7->vftablePtr->__cxa_pure_virtual)
                (p_Var7,extraout_x1_00,param_2,puVar3,param_4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
    }
    (this->data).offset_0x1a8 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d3a3c  OVR::Guardian::NoWarning::vfunction3  size=96

void __thiscall
OVR::Guardian::NoWarning::vfunction3
          (NoWarning *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  char *pcVar1;
  uint uVar2;
  deleting_destructor *pdVar3;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pdVar3 = this[1].vftablePtr[5].deleting_destructor;
  uVar2 = (**(code **)(*(long *)pdVar3 + 0x2d0))
                    (pdVar3,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  if ((uVar2 >> 7 & 1) == 0) {
    return;
  }
  pcVar1 = "warning";
  if ((uVar2 & 1) != 0) {
    pcVar1 = "warningDuringSetup";
  }
  src_StateMachine__003dec5c
            (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,pcVar1
            );
  return;
}


// ==== 002f91fc  OVR::Guardian::GuardianDataInjectionMgr::vfunction4  size=1704

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianDataInjectionMgr::vfunction4
          (GuardianDataInjectionMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6
          ,undefined8 param_7,undefined8 param_8,long param_9,byte *param_10,char **param_11,
          char **param_12,char *param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  char *pcVar2;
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
  char *pcVar28;
  long lVar29;
  char *pcVar30;
  ulong *puVar31;
  uint uVar32;
  undefined8 *__ptr;
  char *extraout_x0;
  char **extraout_x0_00;
  char **ppcVar33;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long lVar34;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 uVar35;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 uVar36;
  int iVar37;
  char **ppcVar38;
  char *pcVar39;
  char *pcVar40;
  byte *pbVar41;
  char *pcVar42;
  char **ppcVar43;
  long *plVar44;
  undefined8 *puVar45;
  ulong *puVar46;
  uint uVar47;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar48;
  float extraout_s0_03;
  float extraout_s0_04;
  undefined4 extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  undefined4 extraout_s0_08;
  float fVar49;
  float extraout_s0_09;
  float extraout_s0_10;
  float extraout_s0_11;
  undefined4 extraout_s0_12;
  float extraout_s0_13;
  float extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 uVar50;
  undefined4 extraout_s0_21;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar51;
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
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 extraout_var_16;
  undefined4 extraout_var_17;
  undefined4 extraout_var_18;
  undefined4 extraout_var_19;
  undefined4 extraout_var_20;
  undefined4 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 extraout_var_28;
  undefined8 extraout_var_29;
  undefined8 extraout_var_30;
  undefined8 extraout_var_31;
  undefined8 uVar52;
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined8 extraout_var_34;
  undefined8 extraout_var_35;
  undefined8 extraout_var_36;
  undefined8 extraout_var_37;
  undefined8 extraout_var_38;
  undefined8 extraout_var_39;
  undefined8 extraout_var_40;
  undefined8 extraout_var_41;
  undefined8 extraout_var_42;
  undefined8 extraout_var_43;
  undefined8 uVar53;
  undefined8 extraout_var_44;
  float in_s1;
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_register_00005088;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar54 [16];
  float local_194;
  char *local_190;
  char *pcStack_188;
  char *local_180;
  char *local_178;
  undefined8 *puStack_170;
  undefined8 local_168;
  ulong *local_160;
  ulong *local_158;
  undefined8 local_150;
  char *local_148;
  char *local_140;
  char *pcStack_138;
  char *local_130;
  char *local_108;
  char **local_100;
  char **local_f8;
  void *local_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 local_9c;
  ulong local_98 [2];
  void *local_88;
  undefined1 local_80;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  __ptr = (undefined8 *)calloc(1,0x20);
  if (__ptr != (undefined8 *)0x0) {
    __ptr[1] = "null";
    *(undefined4 *)(__ptr + 2) = 1;
  }
  pcVar40 = *(char **)(param_1._0_8_ + 0x10);
  if ((*(byte *)param_1._0_8_ & 1) == 0) {
    pcVar40 = (char *)(param_1._0_8_ + 1);
  }
  uVar36 = extraout_x1;
  uVar50 = extraout_s0;
  uVar51 = extraout_var;
  uVar53 = extraout_var_22;
  if ((__ptr != (undefined8 *)0x0) && ((char **)pcVar40 != (char **)0x0)) {
    FUN_002faa9c(__ptr);
    param_2._0_8_ = &local_108;
    local_108 = (char *)0x0;
    FUN_002fabac((long)__ptr,0,(byte *)pcVar40,(long *)param_2._0_8_);
    uVar53 = _UNK_0020f3a8;
    uVar36 = _DAT_0020f3a0;
    if (local_108 == (char *)0x0) {
      local_160 = (ulong *)0x0;
      local_158 = (ulong *)0x0;
      local_150 = 0;
      local_178 = (char *)0x0;
      puStack_170 = (undefined8 *)0x0;
      local_168 = 0;
      local_190 = (char *)0x0;
      pcStack_188 = (char *)0x0;
      local_180 = (char *)0x0;
      plVar44 = *(long **)(PTR_kSurfaceTypeAttributesMap_00522f00 + 0x10);
      local_194 = 3.4028235e+38;
      fVar49 = extraout_s0_00;
      uVar50 = extraout_var_00;
      uVar52 = extraout_var_23;
      if (plVar44 != (long *)0x0) {
        fVar48 = (float)_DAT_0020f3a0;
        uVar51 = (undefined4)((ulong)_DAT_0020f3a0 >> 0x20);
        puVar45 = (undefined8 *)((ulong)&local_108 | 4);
        ppcVar38 = (char **)((ulong)&local_108 | 1);
        uVar35 = extraout_x1_00;
        fVar49 = fVar48;
        uVar50 = uVar51;
        uVar52 = _UNK_0020f3a8;
        do {
          if (*(char *)((long)plVar44 + 0x23) != '\0') {
            auVar54._4_4_ = uVar50;
            auVar54._0_4_ = fVar49;
            auVar54._8_8_ = uVar52;
                    /* try { // try from 002f93e0 to 002f93e3 has its CatchHandler @ 002f98e0 */
            GetJsonRequestStringFromSurfaceType
                      (auVar54,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,
                       in_d7,(int)plVar44[2],uVar35,pcVar40,param_2._0_8_,param_2._8_8_,
                       param_3._0_8_,param_3._8_8_,param_4._0_8_);
            lVar29 = plVar44[2];
            ppcVar43 = (char **)FUN_002f9994((long)__ptr,extraout_x0);
            if (ppcVar43 == (char **)0x0) {
              local_148 = 
              "virtual void OVR::Guardian::GuardianDataInjectionMgr::HandleAddSceneDataViaJsonRequest(const std::string &)"
              ;
              local_140 = (char *)0x6b;
                    /* try { // try from 002f9658 to 002f969b has its CatchHandler @ 002f98dc */
              auVar4._4_4_ = extraout_var_03;
              auVar4._0_4_ = extraout_s0_03;
              auVar4._8_8_ = extraout_var_26;
              auVar54 = FUN_002e2f90(auVar4,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,
                                     in_d5,in_d6,in_d7,(long *)&local_148,extraout_x1_02,pcVar40,
                                     param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                                     param_4._0_8_);
              ppcVar43 = auVar54._8_8_;
              if ((char **)0xffffffffffffffef < ppcVar43) {
                    /* try { // try from 002f9890 to 002f9897 has its CatchHandler @ 002f98c4 */
                auVar5._4_4_ = extraout_var_12;
                auVar5._0_4_ = extraout_s0_12;
                auVar5._8_8_ = extraout_var_35;
                    /* WARNING: Subroutine does not return */
                std::__ndk1::__basic_string_common<true>::__throw_length_error
                          (auVar5,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6
                           ,in_d7,&local_108,ppcVar43,pcVar40,param_2._0_8_,param_2._8_8_,
                           param_3._0_8_,param_3._8_8_,param_4._0_8_);
              }
              if (ppcVar43 < (char **)0x17) {
                local_108 = (char *)CONCAT71(local_108._1_7_,(char)(auVar54._8_4_ << 1));
                ppcVar33 = ppcVar38;
                if (ppcVar43 != (char **)0x0) goto LAB_002f96ac;
              }
              else {
                auVar6._4_4_ = extraout_var_12;
                auVar6._0_4_ = extraout_s0_12;
                auVar6._8_8_ = extraout_var_35;
                ppcVar33 = (char **)operator_new(auVar6,CONCAT44(in_register_00005024,in_s1),in_d2,
                                                 in_d3,in_d4,in_d5,in_d6,in_d7,
                                                 (ulong)(ppcVar43 + 2) & 0xfffffffffffffff0,ppcVar43
                                                 ,pcVar40,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                                                 param_3._8_8_,param_4._0_8_);
                local_108 = (char *)((ulong)(ppcVar43 + 2) & 0xfffffffffffffff0 | 1);
                local_100 = ppcVar43;
                local_f8 = ppcVar33;
LAB_002f96ac:
                memcpy(ppcVar33,auVar54._0_8_,(size_t)ppcVar43);
              }
              *(undefined1 *)((long)ppcVar33 + (long)ppcVar43) = 0;
              param_2._0_8_ = ppcVar38;
              if (((ulong)local_108 & 1) != 0) {
                param_2._0_8_ = local_f8;
              }
                    /* try { // try from 002f96d4 to 002f96ef has its CatchHandler @ 002f98c8 */
              pcVar40 = "[%s] No surface type of %s";
              param_2._8_8_ = extraout_x0;
              FUN_002d140c(4,
                           "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
                           ,"[%s] No surface type of %s",param_2._0_8_,extraout_x0,param_3._0_8_,
                           param_3._8_8_,param_4._0_8_);
              uVar35 = extraout_x1_11;
              fVar49 = extraout_s0_13;
              uVar50 = extraout_var_13;
              uVar52 = extraout_var_36;
              if (((ulong)local_108 & 1) != 0) {
                operator_delete(local_f8);
                uVar35 = extraout_x1_12;
                fVar49 = extraout_s0_14;
                uVar50 = extraout_var_14;
                uVar52 = extraout_var_37;
              }
            }
            else {
              iVar37 = *(int *)(ppcVar43 + 3);
              uVar35 = extraout_x1_02;
              fVar49 = extraout_s0_03;
              uVar50 = extraout_var_03;
              uVar52 = extraout_var_26;
              if (0 < iVar37) {
                uVar47 = 0;
                ppcVar33 = ppcVar43;
                do {
                  lVar34 = 0;
                  if ((*(int *)(ppcVar43 + 2) - 7U < 2) && ((int)uVar47 < iVar37)) {
                    uVar32 = 0;
                    if (uVar47 >> 4 != 0) {
                      uVar32 = 0x20 - (int)LZCOUNT(uVar47 >> 4);
                    }
                    iVar37 = 0;
                    if (uVar32 != 0) {
                      iVar37 = -0x10 << (ulong)(uVar32 - 1 & 0x1f);
                    }
                    lVar34 = *(long *)(ppcVar43[1] + (ulong)uVar32 * 8) +
                             (long)(int)(iVar37 + uVar47) * 0x20;
                  }
                  puVar45[3] = 0;
                  puVar45[2] = 0;
                  puVar45[5] = 0;
                  puVar45[4] = 0;
                  puVar45[1] = 0;
                  *puVar45 = 0;
                  auVar27._8_8_ = uVar53;
                  auVar27._0_8_ = uVar36;
                  *(undefined4 *)(puVar45 + 6) = 0;
                  uStack_c8 = 0;
                  local_c0 = 0;
                  uStack_b0 = 0;
                  local_b8 = 0;
                  uStack_a4 = (undefined4)uVar53;
                  uStack_a0 = (undefined4)((ulong)uVar53 >> 0x20);
                  local_98[0] = 0;
                  local_98[1] = 0;
                  local_88 = (void *)0x0;
                  local_108 = (char *)CONCAT44(local_108._4_4_,(int)lVar29);
                    /* try { // try from 002f949c to 002f94a3 has its CatchHandler @ 002f9940 */
                  pcVar40 = (char *)&local_108;
                  fStack_ac = fVar48;
                  uStack_a8 = uVar51;
                  uVar32 = src_GuardianDataInjectionMgr__002f9ba4
                                     (auVar27,(double)CONCAT44(in_register_00005024,in_s1),in_d2,
                                      in_d3,in_d4,in_d5,in_d6,in_d7,ppcVar33,lVar34,(int *)pcVar40,
                                      param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                                      param_4._0_8_);
                  uVar35 = extraout_x1_03;
                  fVar49 = extraout_s0_04;
                  uVar50 = extraout_var_04;
                  uVar52 = extraout_var_27;
                  if ((uVar32 & 1) != 0) {
                    /* try { // try from 002f94ac to 002f94b3 has its CatchHandler @ 002f993c */
                    auVar7._4_4_ = extraout_var_04;
                    auVar7._0_4_ = extraout_s0_04;
                    auVar7._8_8_ = extraout_var_27;
                    GetSurfaceTypeAttributes
                              (&local_148,auVar7,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,
                               in_d4,in_d5,in_d6,in_d7,(int)local_108,extraout_x1_03,pcVar40,
                               param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_
                              );
                    if ((int)local_148 == 1) {
                    /* try { // try from 002f94c0 to 002f94db has its CatchHandler @ 002f9940 */
                      auVar9._4_4_ = extraout_var_05;
                      auVar9._0_4_ = extraout_s0_05;
                      auVar9._8_8_ = extraout_var_28;
                      FUN_002fa47c(auVar9,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,
                                   in_d5,in_d6,in_d7,(long *)&local_178,&local_108,pcVar40,
                                   param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                                   param_4._0_8_);
                      uVar35 = extraout_x1_04;
                      fVar49 = extraout_s0_06;
                      uVar50 = extraout_var_06;
                      uVar52 = extraout_var_29;
                    }
                    else {
                      auVar8._4_4_ = extraout_var_05;
                      auVar8._0_4_ = extraout_s0_05;
                      auVar8._8_8_ = extraout_var_28;
                      FUN_002fa47c(auVar8,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,
                                   in_d5,in_d6,in_d7,(long *)&local_160,&local_108,pcVar40,
                                   param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                                   param_4._0_8_);
                      uVar35 = extraout_x1_05;
                      fVar49 = extraout_s0_07;
                      uVar50 = extraout_var_07;
                      uVar52 = extraout_var_30;
                    }
                    pcVar2 = pcStack_188;
                    if ((int)lVar29 == 4) {
                      if (pcStack_188 == local_180) {
                        lVar34 = (long)pcStack_188 - (long)local_190 >> 3;
                        pcVar40 = (char *)(lVar34 * -0x5555555555555555);
                        pbVar1 = (byte *)((long)pcVar40 + 1);
                        if ((byte *)0xaaaaaaaaaaaaaaa < pbVar1) {
                    /* try { // try from 002f9888 to 002f988f has its CatchHandler @ 002f98e4 */
                          auVar10._4_4_ = uVar50;
                          auVar10._0_4_ = fVar49;
                          auVar10._8_8_ = uVar52;
                    /* WARNING: Subroutine does not return */
                          std::__ndk1::__vector_base_common<true>::__throw_length_error
                                    (auVar10,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,
                                     in_d5,in_d6,in_d7,&local_190,uVar35,pcVar40,param_2._0_8_,
                                     param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
                        }
                        pbVar41 = (byte *)(lVar34 * 0x5555555555555556);
                        if (pbVar1 <= pbVar41) {
                          pbVar1 = pbVar41;
                        }
                        if ((char **)0x555555555555554 < pcVar40) {
                          pbVar1 = (byte *)0xaaaaaaaaaaaaaaa;
                        }
                    /* try { // try from 002f9550 to 002f955b has its CatchHandler @ 002f9940 */
                        auVar11._4_4_ = uVar50;
                        auVar11._0_4_ = fVar49;
                        param_2._0_8_ = &local_180;
                        auVar11._8_8_ = uVar52;
                        FUN_002d2468(auVar11,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,
                                     in_d5,in_d6,in_d7,&local_148,(ulong)pbVar1,(long)pcVar40,
                                     &local_180,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                                     param_4._0_8_);
                        auVar12._4_4_ = extraout_var_08;
                        auVar12._0_4_ = extraout_s0_08;
                        auVar12._8_8_ = extraout_var_31;
                    /* try { // try from 002f9560 to 002f9567 has its CatchHandler @ 002f98e8 */
                        FUN_002ce240(auVar12,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,
                                     in_d5,in_d6,in_d7,(undefined8 *)pcStack_138,(long *)&local_100,
                                     pcVar40,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_
                                     ,param_4._0_8_);
                        pcVar30 = local_180;
                        pcVar2 = pcStack_138 + 0x18;
                        pcStack_138 = local_190;
                        pcVar28 = pcStack_188;
                        pcVar39 = local_140;
                        while (pcVar28 != local_190) {
                          pcVar39[-0x18] = '\0';
                          pcVar39[-0x17] = '\0';
                          pcVar39[-0x16] = '\0';
                          pcVar39[-0x15] = '\0';
                          pcVar39[-0x14] = '\0';
                          pcVar39[-0x13] = '\0';
                          pcVar39[-0x12] = '\0';
                          pcVar39[-0x11] = '\0';
                          pcVar39[-0x10] = '\0';
                          pcVar39[-0xf] = '\0';
                          pcVar39[-0xe] = '\0';
                          pcVar39[-0xd] = '\0';
                          pcVar39[-0xc] = '\0';
                          pcVar39[-0xb] = '\0';
                          pcVar39[-10] = '\0';
                          pcVar39[-9] = '\0';
                          pcVar39[-8] = '\0';
                          pcVar39[-7] = '\0';
                          pcVar39[-6] = '\0';
                          pcVar39[-5] = '\0';
                          pcVar39[-4] = '\0';
                          pcVar39[-3] = '\0';
                          pcVar39[-2] = '\0';
                          pcVar39[-1] = '\0';
                          pcVar42 = pcVar28 + -0x18;
                          *(undefined8 *)(pcVar39 + -0x18) = *(undefined8 *)pcVar42;
                          *(undefined8 *)(pcVar39 + -0x10) = *(undefined8 *)(pcVar28 + -0x10);
                          *(undefined8 *)(pcVar39 + -8) = *(undefined8 *)(pcVar28 + -8);
                          pcVar42[0] = '\0';
                          pcVar42[1] = '\0';
                          pcVar42[2] = '\0';
                          pcVar42[3] = '\0';
                          pcVar42[4] = '\0';
                          pcVar42[5] = '\0';
                          pcVar42[6] = '\0';
                          pcVar42[7] = '\0';
                          pcVar28[-0x10] = '\0';
                          pcVar28[-0xf] = '\0';
                          pcVar28[-0xe] = '\0';
                          pcVar28[-0xd] = '\0';
                          pcVar28[-0xc] = '\0';
                          pcVar28[-0xb] = '\0';
                          pcVar28[-10] = '\0';
                          pcVar28[-9] = '\0';
                          pcVar28[-8] = '\0';
                          pcVar28[-7] = '\0';
                          pcVar28[-6] = '\0';
                          pcVar28[-5] = '\0';
                          pcVar28[-4] = '\0';
                          pcVar28[-3] = '\0';
                          pcVar28[-2] = '\0';
                          pcVar28[-1] = '\0';
                          pcVar39 = pcVar39 + -0x18;
                          pcStack_138 = pcStack_188;
                          pcVar28 = pcVar42;
                        }
                        local_140 = local_190;
                        local_180 = local_130;
                        local_130 = pcVar30;
                        local_148 = local_190;
                        local_190 = pcVar39;
                        pcStack_188 = pcVar2;
                        FUN_002fb9bc(&local_148);
                        uVar35 = extraout_x1_07;
                      }
                      else {
                        auVar13._4_4_ = uVar50;
                        auVar13._0_4_ = fVar49;
                        auVar13._8_8_ = uVar52;
                    /* try { // try from 002f94f0 to 002f94fb has its CatchHandler @ 002f9930 */
                        FUN_002ce240(auVar13,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,
                                     in_d5,in_d6,in_d7,(undefined8 *)pcStack_188,(long *)&local_100,
                                     pcVar40,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_
                                     ,param_4._0_8_);
                        pcStack_188 = pcVar2 + 0x18;
                        uVar35 = extraout_x1_06;
                      }
                      in_register_00005024 = 0;
                      in_register_00005028 = 0;
                      if ((float)local_d0 <= local_194) {
                        local_194 = (float)local_d0;
                      }
                      uVar52 = 0;
                      uVar50 = 0;
                      fVar49 = local_194;
                      in_s1 = (float)local_d0;
                    }
                  }
                  if ((local_98[0] & 1) != 0) {
                    operator_delete(local_88);
                    uVar35 = extraout_x1_08;
                    fVar49 = extraout_s0_09;
                    uVar50 = extraout_var_09;
                    uVar52 = extraout_var_32;
                  }
                  if (local_e8 != (void *)0x0) {
                    local_e0 = local_e8;
                    operator_delete(local_e8);
                    uVar35 = extraout_x1_09;
                    fVar49 = extraout_s0_10;
                    uVar50 = extraout_var_10;
                    uVar52 = extraout_var_33;
                  }
                  ppcVar33 = local_100;
                  if (local_100 != (char **)0x0) {
                    local_f8 = local_100;
                    operator_delete(local_100);
                    ppcVar33 = extraout_x0_00;
                    uVar35 = extraout_x1_10;
                    fVar49 = extraout_s0_11;
                    uVar50 = extraout_var_11;
                    uVar52 = extraout_var_34;
                  }
                  iVar37 = *(int *)(ppcVar43 + 3);
                  uVar47 = uVar47 + 1;
                } while ((int)uVar47 < iVar37);
              }
            }
          }
          plVar44 = (long *)*plVar44;
        } while (plVar44 != (long *)0x0);
      }
                    /* try { // try from 002f9724 to 002f972b has its CatchHandler @ 002f98a4 */
      auVar14._4_4_ = uVar50;
      auVar14._0_4_ = fVar49;
      pcVar40 = local_178;
      puVar45 = puStack_170;
      auVar14._8_8_ = uVar52;
      FUN_002fa5c8(auVar14,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (long *)&local_160,local_158,(undefined8 *)local_178,puStack_170,param_2._8_8_,
                   param_3._0_8_,param_3._8_8_,param_4._0_8_);
      puVar31 = local_158;
      uVar36 = extraout_x1_13;
      uVar50 = extraout_s0_15;
      uVar51 = extraout_var_15;
      uVar53 = extraout_var_38;
      if (local_160 != local_158) {
        puVar46 = local_160;
        do {
          local_108 = (char *)*puVar46;
          auVar15._4_4_ = uVar51;
          auVar15._0_4_ = uVar50;
          auVar15._8_8_ = uVar53;
                    /* try { // try from 002f975c to 002f9767 has its CatchHandler @ 002f98f8 */
          FUN_002ce240(auVar15,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,
                       in_d7,&local_100,(long *)(puVar46 + 1),pcVar40,puVar45,param_2._8_8_,
                       param_3._0_8_,param_3._8_8_,param_4._0_8_);
          auVar16._4_4_ = extraout_var_16;
          auVar16._0_4_ = extraout_s0_16;
          auVar16._8_8_ = extraout_var_39;
                    /* try { // try from 002f976c to 002f9777 has its CatchHandler @ 002f9900 */
          FUN_002ce240(auVar16,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,
                       in_d7,&local_e8,(long *)(puVar46 + 4),pcVar40,puVar45,param_2._8_8_,
                       param_3._0_8_,param_3._8_8_,param_4._0_8_);
          local_c0 = puVar46[9];
          uStack_c8 = puVar46[8];
          local_d0 = puVar46[7];
          local_b8 = *(undefined8 *)*(undefined1 (*) [16])(puVar46 + 10);
          uStack_b0 = (undefined4)puVar46[0xb];
          fStack_ac = (float)(puVar46[0xb] >> 0x20);
          uStack_a0 = (undefined4)puVar46[0xd];
          uStack_a8 = (undefined4)puVar46[0xc];
          uStack_a4 = (undefined4)(puVar46[0xc] >> 0x20);
          local_9c = *(undefined1 *)((long)puVar46 + 0x6c);
                    /* try { // try from 002f97ac to 002f97b7 has its CatchHandler @ 002f9908 */
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(*(undefined1 (*) [16])(puVar46 + 10),CONCAT44(in_register_00005024,in_s1),
                       in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)local_98,(byte *)(puVar46 + 0xe),pcVar40,puVar45,param_2._8_8_,
                       param_3._0_8_,param_3._8_8_,param_4._0_8_);
          local_80 = (undefined1)puVar46[0x11];
                    /* try { // try from 002f97cc to 002f97d3 has its CatchHandler @ 002f9920 */
          (**(code **)((this[1].vftablePtr)->~Valid + 0x1f0))(this[1].vftablePtr,&local_108);
          uVar36 = extraout_x1_14;
          uVar50 = extraout_s0_17;
          uVar51 = extraout_var_17;
          uVar53 = extraout_var_40;
          if ((local_98[0] & 1) != 0) {
            operator_delete(local_88);
            uVar36 = extraout_x1_15;
            uVar50 = extraout_s0_18;
            uVar51 = extraout_var_18;
            uVar53 = extraout_var_41;
          }
          if (local_e8 != (void *)0x0) {
            local_e0 = local_e8;
            operator_delete(local_e8);
            uVar36 = extraout_x1_16;
            uVar50 = extraout_s0_19;
            uVar51 = extraout_var_19;
            uVar53 = extraout_var_42;
          }
          if (local_100 != (char **)0x0) {
            local_f8 = local_100;
            operator_delete(local_100);
            uVar36 = extraout_x1_17;
            uVar50 = extraout_s0_20;
            uVar51 = extraout_var_20;
            uVar53 = extraout_var_43;
          }
          puVar46 = puVar46 + 0x12;
        } while (puVar46 != puVar31);
      }
                    /* try { // try from 002f9810 to 002f9827 has its CatchHandler @ 002f98a8 */
      auVar17._4_4_ = uVar51;
      auVar17._0_4_ = uVar50;
      auVar17._8_8_ = uVar53;
      auVar22._4_4_ = in_register_00005024;
      auVar22._0_4_ = in_s1;
      auVar22._8_8_ = in_register_00005028;
      src_GuardianSurfaceHelper__00388248
                (auVar17,auVar22,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_190,uVar36,
                 pcVar40,puVar45,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
      auVar18._4_4_ = extraout_var_21;
      auVar18._0_4_ = extraout_s0_21;
      auVar18._8_8_ = extraout_var_44;
      auVar23._4_4_ = in_register_00005024;
      auVar23._0_4_ = in_s1;
      auVar23._8_8_ = in_register_00005028;
      auVar24._8_8_ = in_register_00005048;
      auVar24._0_8_ = in_d2;
      auVar25._8_8_ = in_register_00005068;
      auVar25._0_8_ = in_d3;
      auVar26._8_8_ = in_register_00005088;
      auVar26._0_8_ = in_d4;
      FUN_002fa834(auVar18,auVar23,auVar24,auVar25,auVar26,in_d5,in_d6,in_d7,(long)this,
                   (long *)&local_190,&local_194,puVar45,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                   param_4._0_8_);
      FUN_002faa9c(__ptr);
      free(__ptr);
      FUN_002e5390((long *)&local_190);
      FUN_002fb6a4(&local_178);
      FUN_002fb6a4(&local_160);
      goto LAB_002f9858;
    }
    FUN_002faa9c(__ptr);
    uVar36 = extraout_x1_01;
    param_1._8_8_ = pcVar40;
    uVar50 = extraout_s0_01;
    uVar51 = extraout_var_01;
    uVar53 = extraout_var_24;
  }
  local_148 = 
  "virtual void OVR::Guardian::GuardianDataInjectionMgr::HandleAddSceneDataViaJsonRequest(const std::string &)"
  ;
  local_140 = (char *)0x6b;
  auVar19._4_4_ = uVar51;
  auVar19._0_4_ = uVar50;
  auVar19._8_8_ = uVar53;
  auVar54 = FUN_002e2f90(auVar19,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,
                         in_d7,(long *)&local_148,uVar36,param_1._8_8_,param_2._0_8_,param_2._8_8_,
                         param_3._0_8_,param_3._8_8_,param_4._0_8_);
  ppcVar38 = auVar54._8_8_;
  if ((char **)0xffffffffffffffef < ppcVar38) {
    auVar20._4_4_ = extraout_var_02;
    auVar20._0_4_ = extraout_s0_02;
    auVar20._8_8_ = extraout_var_25;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar20,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               &local_108,ppcVar38,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
  }
  if (ppcVar38 < (char **)0x17) {
    ppcVar43 = (char **)((ulong)&local_108 | 1);
    local_108 = (char *)CONCAT71(local_108._1_7_,(char)(auVar54._8_4_ << 1));
    if (ppcVar38 != (char **)0x0) goto LAB_002f930c;
  }
  else {
    auVar21._4_4_ = extraout_var_02;
    auVar21._0_4_ = extraout_s0_02;
    auVar21._8_8_ = extraout_var_25;
    ppcVar43 = (char **)operator_new(auVar21,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,
                                     in_d5,in_d6,in_d7,(ulong)(ppcVar38 + 2) & 0xfffffffffffffff0,
                                     ppcVar38,param_1._8_8_,param_2._0_8_,param_2._8_8_,
                                     param_3._0_8_,param_3._8_8_,param_4._0_8_);
    local_108 = (char *)((ulong)(ppcVar38 + 2) & 0xfffffffffffffff0 | 1);
    local_100 = ppcVar38;
    local_f8 = ppcVar43;
LAB_002f930c:
    memcpy(ppcVar43,auVar54._0_8_,(size_t)ppcVar38);
  }
  *(undefined1 *)((long)ppcVar43 + (long)ppcVar38) = 0;
  ppcVar38 = (char **)((ulong)&local_108 | 1);
  if (((ulong)local_108 & 1) != 0) {
    ppcVar38 = local_f8;
  }
                    /* try { // try from 002f9338 to 002f934f has its CatchHandler @ 002f98ac */
  FUN_002d140c(6,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
               ,"[%s] Parse json file error",ppcVar38,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4._0_8_);
  if (((ulong)local_108 & 1) != 0) {
    operator_delete(local_f8);
  }
LAB_002f9858:
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002f9994  FUN_002f9994  size=528

undefined8 * FUN_002f9994(long param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 *puVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long local_68;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x10) == 7)) {
    iVar2 = *(int *)(param_1 + 0x18);
    if (0 < iVar2) {
      iVar3 = *(int *)(param_1 + 0x1c);
      iVar8 = iVar2 + -1 >> 4;
      uVar1 = 0;
      if (iVar3 >> 4 != 0) {
        uVar1 = 0x20 - (int)LZCOUNT(iVar3 >> 4);
      }
      uVar5 = 0;
      if (iVar8 != 0) {
        uVar5 = 0x20 - (int)LZCOUNT(iVar8);
      }
      if (uVar5 < uVar1) {
        local_68 = *(long *)(param_1 + 8);
      }
      else {
        local_68 = *(long *)(param_1 + 8);
        iVar8 = 0;
        if (uVar1 != 0) {
          iVar8 = -0x10 << (ulong)(uVar1 - 1 & 0x1f);
        }
        uVar12 = (ulong)uVar1;
        iVar8 = iVar8 + iVar3;
        do {
          iVar7 = 0x10 << (ulong)((uint)uVar12 & 0x1f);
          uVar6 = (uint)uVar12 - 1;
          iVar4 = iVar2;
          if (iVar7 <= iVar2) {
            iVar4 = iVar7;
          }
          iVar7 = 0;
          if (uVar12 != 0) {
            iVar7 = -0x10 << (ulong)(uVar6 & 0x1f);
          }
          if (iVar8 < iVar4 + iVar7) {
            iVar10 = -iVar8;
            puVar9 = (undefined8 *)(*(long *)(local_68 + uVar12 * 8) + (long)iVar8 * 0x20);
            do {
              iVar8 = strcmp((char *)*puVar9,param_2);
              if (iVar8 == 0) {
                iVar8 = 0;
                if (uVar12 != 0) {
                  iVar8 = 0x10 << (ulong)(uVar6 & 0x1f);
                }
                iVar8 = iVar8 - iVar10;
                goto LAB_002f9b90;
              }
              iVar10 = iVar10 + -1;
              puVar9 = puVar9 + 4;
            } while (-(iVar4 + iVar7) != iVar10);
          }
          uVar12 = uVar12 + 1;
          iVar8 = 0;
        } while (uVar12 != uVar5 + 1);
      }
      uVar12 = 0;
      do {
        iVar4 = 0x10 << (ulong)((uint)uVar12 & 0x1f);
        uVar5 = (uint)uVar12 - 1;
        iVar8 = iVar3;
        if (iVar4 <= iVar3) {
          iVar8 = iVar4;
        }
        iVar4 = 0;
        if (uVar12 != 0) {
          iVar4 = -0x10 << (ulong)(uVar5 & 0x1f);
        }
        if (0 < iVar8 + iVar4) {
          lVar11 = 0;
          puVar9 = *(undefined8 **)(local_68 + uVar12 * 8);
          do {
            iVar7 = strcmp((char *)*puVar9,param_2);
            if (iVar7 == 0) {
              iVar8 = 0;
              if (uVar12 != 0) {
                iVar8 = 0x10 << (ulong)(uVar5 & 0x1f);
              }
              iVar8 = iVar8 - (int)lVar11;
LAB_002f9b90:
              iVar3 = 0;
              if (iVar8 + 1 < iVar2) {
                iVar3 = iVar8 + 1;
              }
              *(int *)(param_1 + 0x1c) = iVar3;
              return puVar9;
            }
            lVar11 = lVar11 + -1;
            puVar9 = puVar9 + 4;
          } while (-(ulong)(uint)(iVar8 + iVar4) != lVar11);
        }
        uVar12 = uVar12 + 1;
        if (uVar12 == uVar1 + 1) {
          return (undefined8 *)0x0;
        }
      } while( true );
    }
  }
  return (undefined8 *)0x0;
}


// ==== 002f9ba4  src_GuardianDataInjectionMgr__002f9ba4  size=2140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
src_GuardianDataInjectionMgr__002f9ba4
          (undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,long param_10,int *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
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
  undefined8 *puVar24;
  undefined8 *puVar25;
  long *plVar26;
  double *pdVar27;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  int *piVar28;
  long lVar29;
  long lVar30;
  double *pdVar31;
  long lVar32;
  long lVar33;
  void *pvVar34;
  ulong uVar35;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar36;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float fVar37;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar38;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 uVar39;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  void *pvVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  void *pvVar44;
  void *pvVar45;
  undefined1 auVar46 [16];
  char *local_c0;
  undefined8 uStack_b8;
  double *local_b0;
  double *local_a8;
  double *local_a0;
  void *local_98;
  void *pvStack_90;
  void *local_88;
  double dStack_80;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  piVar28 = param_11;
  puVar24 = FUN_002f9994(param_10,"dimensions");
  puVar25 = FUN_002f9994(param_10,"transform");
  if ((puVar24 == (undefined8 *)0x0) || (puVar25 == (undefined8 *)0x0)) {
    local_b0 = (double *)0x22f245;
    local_a8 = (double *)0x80;
    auVar46._4_4_ = extraout_var;
    auVar46._0_4_ = extraout_s0;
    auVar46._8_8_ = extraout_var_07;
    auVar46 = FUN_002e2f90(auVar46,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (long *)&local_b0,extraout_x1,piVar28,param_12,param_13,param_14,param_15
                           ,param_16);
    dVar42 = auVar46._8_8_;
    uVar36 = extraout_s0_01;
    uVar38 = extraout_var_01;
    uVar39 = extraout_var_09;
    if (0xffffffffffffffef < (ulong)dVar42) {
LAB_002fa3ec:
      auVar20._4_4_ = uVar38;
      auVar20._0_4_ = uVar36;
      auVar20._8_8_ = uVar39;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_98,dVar42,
                 piVar28,param_12,param_13,param_14,param_15,param_16);
    }
    if ((ulong)dVar42 < 0x17) {
      pvVar34 = (void *)((ulong)&local_98 | 1);
      local_98 = (void *)CONCAT71(local_98._1_7_,(char)(auVar46._8_4_ << 1));
      if (dVar42 != 0.0) goto LAB_002f9cd4;
    }
    else {
      uVar35 = (long)dVar42 + 0x10U & 0xfffffffffffffff0;
      auVar7._4_4_ = extraout_var_01;
      auVar7._0_4_ = extraout_s0_01;
      auVar7._8_8_ = extraout_var_09;
      pvVar34 = operator_new(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar35,
                             dVar42,piVar28,param_12,param_13,param_14,param_15,param_16);
      local_98 = (void *)(uVar35 | 1);
      pvStack_90 = (void *)dVar42;
      local_88 = pvVar34;
LAB_002f9cd4:
      memcpy(pvVar34,auVar46._0_8_,(size_t)dVar42);
    }
    *(undefined1 *)((long)pvVar34 + (long)dVar42) = 0;
    pvVar34 = (void *)((ulong)&local_98 | 1);
    if (((ulong)local_98 & 1) != 0) {
      pvVar34 = local_88;
    }
                    /* try { // try from 002f9d00 to 002f9d17 has its CatchHandler @ 002fa44c */
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
                 ,"[%s] Dimensions and transform values are needed to create surfaces.",pvVar34,
                 param_13,param_14,param_15,param_16);
LAB_002f9d80:
    if (((ulong)local_98 & 1) != 0) {
      operator_delete(local_88);
    }
    uVar36 = 0;
    pdVar31 = local_a8;
    goto LAB_002f9d94;
  }
  if ((*(int *)(puVar25 + 3) < 0x10) || (*(int *)(puVar24 + 3) < 3)) {
    local_b0 = (double *)0x22f245;
    local_a8 = (double *)0x80;
    auVar19._4_4_ = extraout_var;
    auVar19._0_4_ = extraout_s0;
    auVar19._8_8_ = extraout_var_07;
    auVar46 = FUN_002e2f90(auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (long *)&local_b0,extraout_x1,piVar28,param_12,param_13,param_14,param_15
                           ,param_16);
    dVar42 = auVar46._8_8_;
    uVar36 = extraout_s0_00;
    uVar38 = extraout_var_00;
    uVar39 = extraout_var_08;
    if (0xffffffffffffffef < (ulong)dVar42) goto LAB_002fa3ec;
    if ((ulong)dVar42 < 0x17) {
      pvVar34 = (void *)((ulong)&local_98 | 1);
      local_98 = (void *)CONCAT71(local_98._1_7_,(char)(auVar46._8_4_ << 1));
      if (dVar42 != 0.0) goto LAB_002f9d3c;
    }
    else {
      uVar35 = (long)dVar42 + 0x10U & 0xfffffffffffffff0;
      auVar21._4_4_ = extraout_var_00;
      auVar21._0_4_ = extraout_s0_00;
      auVar21._8_8_ = extraout_var_08;
      pvVar34 = operator_new(auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar35,
                             dVar42,piVar28,param_12,param_13,param_14,param_15,param_16);
      local_98 = (void *)(uVar35 | 1);
      pvStack_90 = (void *)dVar42;
      local_88 = pvVar34;
LAB_002f9d3c:
      memcpy(pvVar34,auVar46._0_8_,(size_t)dVar42);
    }
    *(undefined1 *)((long)pvVar34 + (long)dVar42) = 0;
    pvVar34 = (void *)((ulong)&local_98 | 1);
    if (((ulong)local_98 & 1) != 0) {
      pvVar34 = local_88;
    }
                    /* try { // try from 002f9d68 to 002f9d7f has its CatchHandler @ 002fa448 */
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
                 ,
                 "[%s] Transform should contain at least 16 values and dimensions should contain at least three values."
                 ,pvVar34,param_13,param_14,param_15,param_16);
    goto LAB_002f9d80;
  }
  dVar42 = 0.0;
  pvVar34 = (void *)0x0;
  dVar43 = 0.0;
  if (*(int *)(puVar24 + 2) - 7U < 2) {
    dVar42 = 0.0;
    dVar43 = 0.0;
    lVar29 = *(long *)puVar24[1];
    if (lVar29 != 0) {
      iVar4 = *(int *)(lVar29 + 0x10);
      if (iVar4 == 3) {
        dVar43 = (double)*(long *)(lVar29 + 8);
      }
      else if (iVar4 == 4) {
        dVar43 = (double)NEON_ucvtf(*(undefined8 *)(lVar29 + 8));
      }
      else {
        dVar43 = 0.0;
        if (iVar4 == 5) {
          dVar43 = *(double *)(lVar29 + 8);
        }
      }
    }
    param_3 = 0x3fe0000000000000;
    lVar29 = *(long *)puVar24[1];
    iVar4 = *(int *)(lVar29 + 0x30);
    if (iVar4 == 3) {
      dVar42 = (double)*(long *)(lVar29 + 0x28);
    }
    else if (iVar4 == 4) {
      dVar42 = (double)NEON_ucvtf(*(undefined8 *)(lVar29 + 0x28));
    }
    else if (iVar4 == 5) {
      dVar42 = *(double *)(lVar29 + 0x28);
    }
    pvVar34 = (void *)(dVar43 * 0.5);
    param_2 = 0.5;
    dVar42 = dVar42 * 0.5;
    lVar29 = *(long *)puVar24[1];
    iVar4 = *(int *)(lVar29 + 0x50);
    if (iVar4 == 3) {
      dVar43 = (double)*(long *)(lVar29 + 0x48);
    }
    else if (iVar4 == 4) {
      dVar43 = (double)NEON_ucvtf(*(undefined8 *)(lVar29 + 0x48));
    }
    else {
      dVar43 = 0.0;
      if (iVar4 == 5) {
        dVar43 = *(double *)(lVar29 + 0x48);
      }
    }
  }
  local_b0 = (double *)0x0;
  local_a8 = (double *)0x0;
  local_a0 = (double *)0x0;
                    /* try { // try from 002f9ed4 to 002f9ee3 has its CatchHandler @ 002fa444 */
  plVar26 = FUN_002fbff8((long *)PTR_kSurfaceTypeAttributesMap_00522f00,param_11);
  dVar41 = _UNK_0020f3f8;
  pvVar45 = _DAT_0020f3f0;
  uVar36 = extraout_s0_02;
  uVar38 = extraout_var_02;
  uVar39 = extraout_var_10;
  if (*(uint *)(plVar26 + 3) < 5) {
    uVar36 = 0;
    uVar38 = 0x3fe00000;
    uVar39 = 0;
    pvVar44 = (void *)(dVar43 * 0.5);
    switch(*(uint *)(plVar26 + 3)) {
    case 0:
      local_98 = (void *)-(double)pvVar34;
      dVar43 = -dVar42;
      dStack_80 = _UNK_0020f3f8;
      local_88 = _DAT_0020f3f0;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar43;
        *local_a8 = (double)local_98;
        local_a8[3] = dVar41;
        local_a8[2] = (double)pvVar45;
        pvVar44 = local_98;
        local_a8 = local_a8 + 4;
      }
      else {
                    /* try { // try from 002fa08c to 002fa097 has its CatchHandler @ 002fa420 */
        auVar18._8_8_ = 0;
        auVar18._0_8_ = local_98;
        pvVar44 = _DAT_0020f3f0;
        pvStack_90 = (void *)dVar43;
        FUN_002fc0ac(auVar18,_DAT_0020f3f0,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long *)&local_b0,&local_98,piVar28,param_12,param_13,param_14,param_15,
                     param_16);
      }
      auVar22._8_8_ = dVar41;
      auVar22._0_8_ = pvVar45;
      dStack_80 = dVar41;
      local_88 = pvVar45;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar43;
        *local_a8 = (double)pvVar34;
        local_a8[3] = dVar41;
        local_a8[2] = (double)pvVar45;
        local_a8 = local_a8 + 4;
        local_98 = pvVar34;
        pvStack_90 = (void *)dVar43;
      }
      else {
                    /* try { // try from 002fa17c to 002fa187 has its CatchHandler @ 002fa40c */
        local_98 = pvVar34;
        pvStack_90 = (void *)dVar43;
        FUN_002fc0ac(auVar22,pvVar44,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long *)&local_b0,&local_98,piVar28,param_12,param_13,param_14,param_15,
                     param_16);
      }
      dVar42 = dVar42 + dVar42;
      goto LAB_002fa1f4;
    case 1:
      local_98 = (void *)-(double)pvVar34;
      pvVar44 = (void *)-dVar42;
      dStack_80 = _UNK_0020f3f8;
      local_88 = _DAT_0020f3f0;
      if (local_a8 < local_a0) {
        local_a8[1] = (double)pvVar44;
        *local_a8 = (double)local_98;
        local_a8[3] = dVar41;
        local_a8[2] = (double)pvVar45;
        pvVar44 = local_98;
        pvVar40 = pvVar45;
        local_a8 = local_a8 + 4;
      }
      else {
                    /* try { // try from 002fa0c8 to 002fa0d3 has its CatchHandler @ 002fa41c */
        auVar17._8_8_ = 0;
        auVar17._0_8_ = local_98;
        pvVar40 = _DAT_0020f3f0;
        pvStack_90 = pvVar44;
        FUN_002fc0ac(auVar17,pvVar44,_DAT_0020f3f0,param_4,param_5,param_6,param_7,param_8,
                     (long *)&local_b0,&local_98,piVar28,param_12,param_13,param_14,param_15,
                     param_16);
      }
      auVar23._8_8_ = dVar41;
      auVar23._0_8_ = pvVar45;
      dStack_80 = dVar41;
      local_88 = pvVar45;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar42;
        *local_a8 = (double)pvVar34;
        local_a8[3] = dVar41;
        local_a8[2] = (double)pvVar45;
        local_a8 = local_a8 + 4;
        local_98 = pvVar34;
        pvStack_90 = (void *)dVar42;
      }
      else {
                    /* try { // try from 002fa190 to 002fa19b has its CatchHandler @ 002fa408 */
        local_98 = pvVar34;
        pvStack_90 = (void *)dVar42;
        FUN_002fc0ac(auVar23,pvVar44,pvVar40,param_4,param_5,param_6,param_7,param_8,
                     (long *)&local_b0,&local_98,piVar28,param_12,param_13,param_14,param_15,
                     param_16);
      }
      goto LAB_002fa1fc;
    case 2:
      pvVar45 = (void *)-(double)pvVar34;
      pvStack_90 = (void *)-dVar42;
      dStack_80 = 1.0;
      if (local_a8 < local_a0) {
        uVar39 = 0x3ff0000000000000;
        local_a8[1] = (double)pvStack_90;
        *local_a8 = (double)pvVar45;
        local_a8[3] = 1.0;
        local_a8[2] = (double)pvVar44;
        param_2 = (double)pvVar45;
        local_a8 = local_a8 + 4;
        pvVar40 = pvVar44;
      }
      else {
                    /* try { // try from 002fa04c to 002fa057 has its CatchHandler @ 002fa424 */
        auVar13._8_8_ = 0;
        auVar13._0_8_ = pvStack_90;
        local_98 = pvVar45;
        local_88 = pvVar44;
        FUN_002fc0ac(auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long *)&local_b0,&local_98,piVar28,param_12,param_13,param_14,param_15,
                     param_16);
        pvVar40 = (void *)CONCAT44(extraout_var_04,extraout_s0_04);
        uVar39 = extraout_var_12;
      }
      dStack_80 = 1.0;
      if (local_a8 < local_a0) {
        uVar39 = 0x3ff0000000000000;
        local_a8[1] = dVar42;
        *local_a8 = (double)pvVar45;
        local_a8[3] = 1.0;
        local_a8[2] = (double)pvVar44;
        param_2 = (double)pvVar45;
        local_a8 = local_a8 + 4;
        pvVar45 = pvVar44;
      }
      else {
                    /* try { // try from 002fa13c to 002fa147 has its CatchHandler @ 002fa410 */
        auVar14._8_8_ = uVar39;
        auVar14._0_8_ = pvVar40;
        local_98 = pvVar45;
        pvStack_90 = (void *)dVar42;
        local_88 = pvVar44;
        FUN_002fc0ac(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long *)&local_b0,&local_98,piVar28,param_12,param_13,param_14,param_15,
                     param_16);
        pvVar45 = (void *)CONCAT44(extraout_var_06,extraout_s0_06);
        uVar39 = extraout_var_14;
      }
      dStack_80 = 1.0;
      if (local_a8 < local_a0) {
        local_a8[1] = dVar42;
        *local_a8 = (double)pvVar34;
        local_a8[3] = 1.0;
        local_a8[2] = (double)pvVar44;
        param_2 = (double)pvVar34;
        local_a8 = local_a8 + 4;
      }
      else {
                    /* try { // try from 002fa1a0 to 002fa1ab has its CatchHandler @ 002fa404 */
        auVar15._8_8_ = uVar39;
        auVar15._0_8_ = pvVar45;
        local_98 = pvVar34;
        pvStack_90 = (void *)dVar42;
        local_88 = pvVar44;
        FUN_002fc0ac(auVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long *)&local_b0,&local_98,piVar28,param_12,param_13,param_14,param_15,
                     param_16);
      }
      local_88 = (void *)-(double)pvVar44;
      dStack_80 = 1.0;
      if (local_a8 < local_a0) {
LAB_002fa1cc:
        dStack_80 = 1.0;
        local_a8[1] = dVar42;
        *local_a8 = (double)pvVar34;
        local_a8[3] = 1.0;
        local_a8[2] = (double)local_88;
        local_a8 = local_a8 + 4;
        local_98 = pvVar34;
        pvStack_90 = (void *)dVar42;
      }
      else {
                    /* try { // try from 002fa1e4 to 002fa1ef has its CatchHandler @ 002fa400 */
        auVar16._8_8_ = 0;
        auVar16._0_8_ = local_88;
        local_98 = pvVar34;
        pvStack_90 = (void *)dVar42;
        FUN_002fc0ac(auVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long *)&local_b0,&local_98,piVar28,param_12,param_13,param_14,param_15,
                     param_16);
      }
      break;
    case 3:
      goto switchD_002f9f0c_caseD_3;
    case 4:
      local_98 = (void *)-(double)pvVar34;
      dStack_80 = 1.0;
      if (local_a8 < local_a0) {
        uVar39 = 0x3ff0000000000000;
        local_a8[1] = dVar42;
        *local_a8 = (double)local_98;
        local_a8[3] = 1.0;
        local_a8[2] = (double)pvVar44;
        param_2 = (double)local_98;
        local_a8 = local_a8 + 4;
        pvVar45 = pvVar44;
      }
      else {
                    /* try { // try from 002fa104 to 002fa10f has its CatchHandler @ 002fa418 */
        auVar8._8_8_ = 0;
        auVar8._0_8_ = local_98;
        pvStack_90 = (void *)dVar42;
        local_88 = pvVar44;
        FUN_002fc0ac(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long *)&local_b0,&local_98,piVar28,param_12,param_13,param_14,param_15,
                     param_16);
        pvVar45 = (void *)CONCAT44(extraout_var_05,extraout_s0_05);
        uVar39 = extraout_var_13;
      }
      dStack_80 = 1.0;
      local_88 = pvVar44;
      if (local_a8 < local_a0) goto LAB_002fa1cc;
                    /* try { // try from 002fa12c to 002fa137 has its CatchHandler @ 002fa414 */
      auVar9._8_8_ = uVar39;
      auVar9._0_8_ = pvVar45;
      local_98 = pvVar34;
      pvStack_90 = (void *)dVar42;
      FUN_002fc0ac(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_b0,
                   &local_98,piVar28,param_12,param_13,param_14,param_15,param_16);
    }
    dVar42 = (double)pvVar44 + (double)pvVar44;
LAB_002fa1f4:
    param_11[0xe] = (int)(float)dVar42;
LAB_002fa1fc:
    pdVar27 = local_a8;
    if (local_a8 != local_b0) {
      uVar35 = 0;
      do {
        lVar29 = 0;
        local_98 = (void *)0x0;
        pvStack_90 = (void *)((ulong)pvStack_90 & 0xffffffff00000000);
        do {
          lVar30 = 0;
          pdVar31 = local_b0 + uVar35 * 4;
          do {
            dVar42 = 0.0;
            if ((*(int *)(puVar25 + 2) - 7U < 2) &&
               (dVar42 = 0.0, lVar29 + lVar30 < (long)*(int *)(puVar25 + 3))) {
              uVar1 = (int)lVar29 + (int)lVar30;
              uVar5 = uVar1 >> 4;
              uVar3 = 0;
              if (uVar5 != 0) {
                uVar3 = 0x20 - (int)LZCOUNT(uVar5);
              }
              lVar32 = *(long *)(puVar25[1] + (ulong)uVar3 * 8);
              iVar4 = 0;
              if (uVar3 != 0) {
                iVar4 = -0x10 << (ulong)(uVar3 - 1 & 0x1f);
              }
              dVar42 = 0.0;
              if (lVar32 != 0) {
                lVar33 = (long)(int)(uVar1 + iVar4);
                lVar2 = lVar32 + lVar33 * 0x20;
                iVar4 = *(int *)(lVar2 + 0x10);
                if (iVar4 == 3) {
                  dVar42 = (double)*(long *)(lVar2 + 8);
                }
                else if (iVar4 == 4) {
                  dVar42 = (double)NEON_ucvtf(*(undefined8 *)(lVar32 + lVar33 * 0x20 + 8));
                }
                else {
                  dVar42 = 0.0;
                  if (iVar4 == 5) {
                    dVar42 = *(double *)(lVar32 + lVar33 * 0x20 + 8);
                  }
                }
              }
            }
            dVar43 = *pdVar31;
            lVar30 = lVar30 + 4;
            dVar41 = (double)*(float *)((long)&local_98 + lVar29 * 4);
            fVar37 = (float)(dVar41 + dVar43 * dVar42);
            *(float *)((long)&local_98 + lVar29 * 4) = fVar37;
            pdVar31 = pdVar31 + 1;
          } while (lVar30 != 0x10);
          lVar29 = lVar29 + 1;
        } while (lVar29 != 3);
        pdVar31 = *(double **)(param_11 + 4);
        if (pdVar31 == *(double **)(param_11 + 6)) {
                    /* try { // try from 002fa334 to 002fa33f has its CatchHandler @ 002fa460 */
          FUN_002ce73c(ZEXT416((uint)fVar37),dVar43,dVar41,param_4,param_5,param_6,param_7,param_8,
                       (long *)(param_11 + 2),&local_98,piVar28,param_12,param_13,param_14,param_15,
                       param_16);
        }
        else {
          *(undefined4 *)(pdVar31 + 1) = pvStack_90._0_4_;
          *pdVar31 = (double)local_98;
          *(long *)(param_11 + 4) = (long)pdVar31 + 0xc;
        }
        uVar35 = uVar35 + 1;
        pdVar27 = local_b0;
      } while (uVar35 < (ulong)((long)local_a8 - (long)local_b0 >> 5));
    }
    uVar36 = 1;
    pdVar31 = local_a8;
  }
  else {
switchD_002f9f0c_caseD_3:
    local_c0 = 
    "bool OVR::Guardian::GuardianDataInjectionMgr::ParseAndTransformSurfaceDataFromJson(const ksJson *, OVR::Guardian::SurfaceData &)"
    ;
    uStack_b8 = 0x80;
                    /* try { // try from 002fa014 to 002fa01b has its CatchHandler @ 002fa440 */
    auVar10._4_4_ = uVar38;
    auVar10._0_4_ = uVar36;
    auVar10._8_8_ = uVar39;
    auVar46 = FUN_002e2f90(auVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (long *)&local_c0,extraout_x1_00,piVar28,param_12,param_13,param_14,
                           param_15,param_16);
    dVar42 = auVar46._8_8_;
    if (0xffffffffffffffef < (ulong)dVar42) {
                    /* try { // try from 002fa3f4 to 002fa3fb has its CatchHandler @ 002fa440 */
      auVar11._4_4_ = extraout_var_03;
      auVar11._0_4_ = extraout_s0_03;
      auVar11._8_8_ = extraout_var_11;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_98,dVar42,
                 piVar28,param_12,param_13,param_14,param_15,param_16);
    }
    if ((ulong)dVar42 < 0x17) {
      pvVar34 = (void *)((ulong)&local_98 | 1);
      local_98 = (void *)CONCAT71(local_98._1_7_,(char)(auVar46._8_4_ << 1));
      if (dVar42 != 0.0) goto LAB_002fa380;
    }
    else {
      uVar35 = (long)dVar42 + 0x10U & 0xfffffffffffffff0;
      auVar12._4_4_ = extraout_var_03;
      auVar12._0_4_ = extraout_s0_03;
      auVar12._8_8_ = extraout_var_11;
                    /* try { // try from 002fa368 to 002fa36f has its CatchHandler @ 002fa440 */
      pvVar34 = operator_new(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar35,
                             dVar42,piVar28,param_12,param_13,param_14,param_15,param_16);
      local_98 = (void *)(uVar35 | 1);
      pvStack_90 = (void *)dVar42;
      local_88 = pvVar34;
LAB_002fa380:
      memcpy(pvVar34,auVar46._0_8_,(size_t)dVar42);
    }
    *(undefined1 *)((long)pvVar34 + (long)dVar42) = 0;
    pvVar34 = (void *)((ulong)&local_98 | 1);
    if (((ulong)local_98 & 1) != 0) {
      pvVar34 = local_88;
    }
                    /* try { // try from 002fa3ac to 002fa3c3 has its CatchHandler @ 002fa428 */
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
                 ,"[%s] No corresponding surface type to transform",pvVar34,param_13,param_14,
                 param_15,param_16);
    if (((ulong)local_98 & 1) != 0) {
      operator_delete(local_88);
    }
    uVar36 = 0;
    pdVar27 = local_b0;
    pdVar31 = local_a8;
  }
  local_a8 = pdVar27;
  if (local_a8 != (double *)0x0) {
    operator_delete(local_a8);
    pdVar31 = local_a8;
  }
LAB_002f9d94:
  local_a8 = pdVar31;
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return uVar36;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002fa834  FUN_002fa834  size=512

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002fa834(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6,
                 undefined8 param_7,undefined8 param_8,long param_9,long *param_10,float *param_11,
                 undefined8 param_12,undefined8 param_13,ulong param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 **ppuVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  float local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 uStack_74;
  ulong local_68;
  undefined8 local_60;
  void *local_58;
  long local_48;
  
  uVar8 = param_5._0_8_;
  uVar7 = param_4._0_8_;
  uVar6 = param_3._0_8_;
  uVar5 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  local_e0 = 0;
  local_108 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
  local_f8 = 0;
                    /* try { // try from 002fa870 to 002fa883 has its CatchHandler @ 002faa70 */
  ppuVar4 = &local_108;
  src_GuardianSurfaceHelper__00387af8
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,param_11,
             &local_f0,ppuVar4,param_13,param_14,param_15,param_16);
  if (2 < (ulong)(((long)local_e8 - (long)local_f0 >> 2) * -0x5555555555555555)) {
    uStack_ac = 0;
    uStack_a8 = 0;
    local_b4 = 0;
    uStack_b0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    local_d4 = 0;
    uStack_d0 = 0;
    auVar2._8_8_ = _UNK_0020f3a8;
    auVar2._0_8_ = _DAT_0020f3a0;
    local_a4 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_98 = 0;
    local_80 = 0;
    uStack_74 = _UNK_0020f3a8;
    local_7c = _DAT_0020f3a0;
    local_d8 = 7;
    local_60 = 0;
    local_58 = (void *)0x0;
    local_68 = 0;
                    /* try { // try from 002fa8ec to 002fa907 has its CatchHandler @ 002faa38 */
    FUN_002fb4e8(auVar2,uVar5,uVar6,uVar7,uVar8,param_6,param_7,param_8,(long *)&uStack_d0,local_f0,
                 local_e8,ppuVar4,param_13,param_14,param_15,param_16);
    local_a0 = 0.0;
    (**(code **)(**(long **)(param_9 + 8) + 0x1f0))(*(long **)(param_9 + 8),&local_d8);
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    if ((void *)CONCAT44(local_b4,uStack_b8) != (void *)0x0) {
      uStack_b0 = uStack_b8;
      uStack_ac = local_b4;
      operator_delete((void *)CONCAT44(local_b4,uStack_b8));
    }
    if ((void *)CONCAT44(uStack_cc,uStack_d0) != (void *)0x0) {
      uStack_c8 = uStack_d0;
      uStack_c4 = uStack_cc;
      operator_delete((void *)CONCAT44(uStack_cc,uStack_d0));
    }
  }
  if (2 < (ulong)(((long)local_100 - (long)local_108 >> 2) * -0x5555555555555555)) {
    uStack_ac = 0;
    uStack_a8 = 0;
    local_b4 = 0;
    uStack_b0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_cc = 0;
    uStack_c8 = 0;
    local_d4 = 0;
    uStack_d0 = 0;
    auVar3._8_8_ = _UNK_0020f3a8;
    auVar3._0_8_ = _DAT_0020f3a0;
    local_a4 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_98 = 0;
    local_80 = 0;
    uStack_74 = _UNK_0020f3a8;
    local_7c = _DAT_0020f3a0;
    local_60 = 0;
    local_58 = (void *)0x0;
    local_68 = 0;
    local_d8 = 6;
                    /* try { // try from 002fa994 to 002fa9b3 has its CatchHandler @ 002faa34 */
    FUN_002fb4e8(auVar3,uVar5,uVar6,uVar7,uVar8,param_6,param_7,param_8,(long *)&uStack_d0,local_108
                 ,local_100,ppuVar4,param_13,param_14,param_15,param_16);
    local_a0 = *param_11;
    (**(code **)(**(long **)(param_9 + 8) + 0x1f0))(*(long **)(param_9 + 8),&local_d8);
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    if ((void *)CONCAT44(local_b4,uStack_b8) != (void *)0x0) {
      uStack_b0 = uStack_b8;
      uStack_ac = local_b4;
      operator_delete((void *)CONCAT44(local_b4,uStack_b8));
    }
    if ((void *)CONCAT44(uStack_cc,uStack_d0) != (void *)0x0) {
      uStack_c8 = uStack_d0;
      uStack_c4 = uStack_cc;
      operator_delete((void *)CONCAT44(uStack_cc,uStack_d0));
    }
  }
  if (local_108 != (undefined8 *)0x0) {
    local_100 = local_108;
    operator_delete(local_108);
  }
  if (local_f0 != (undefined8 *)0x0) {
    local_e8 = local_f0;
    operator_delete(local_f0);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00337124  OVR::Guardian::GuardianMemoryPressureHandler::vfunction2  size=328

void __thiscall
OVR::Guardian::GuardianMemoryPressureHandler::vfunction2
          (GuardianMemoryPressureHandler *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,ulong param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  int iVar1;
  long lVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar5 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_80 = 
  "virtual void OVR::Guardian::GuardianMemoryPressureHandler::SetOverrideMemoryPressureState(MemoryPressure)"
  ;
  uStack_78 = 0x69;
  auVar5 = FUN_002e2f90(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_80,
                        param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_70,__n,param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n == 0) goto LAB_003371cc;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar4,__n,
                          param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    local_70 = uVar4 | 1;
    local_68 = __n;
    local_60 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_003371cc:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar3 = local_60;
  }
                    /* try { // try from 003371e8 to 00337203 has its CatchHandler @ 0033726c */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMemoryPressureHandler.cpp",
               "[%s] %d",pvVar3,param_1._0_8_ & 0xffffffff,param_4,param_5,param_6);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  iVar1 = *(int *)((long)&this[2].vftablePtr + 4);
  *(int *)&this[2].vftablePtr = (int)param_1._0_8_;
  if (iVar1 == -1) {
    *(undefined4 *)((long)&this[2].vftablePtr + 4) = 0;
  }
  this[1].vftablePtr = (GuardianMemoryPressureHandler_vftable *)0xc072c00000000000;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003373a4  OVR::Guardian::GuardianMemoryPressureHandler::vfunction6  size=608

void __thiscall
OVR::Guardian::GuardianMemoryPressureHandler::vfunction6
          (GuardianMemoryPressureHandler *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
  uint uVar9;
  undefined8 extraout_x1;
  void *pvVar10;
  ulong uVar11;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar12;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar13;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar14 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  ulong __n;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  bVar8 = (*this->vftablePtr->vfunction5)(this);
  if (!bVar8) goto LAB_003375d0;
  uVar2 = *(uint *)&this[3].vftablePtr;
  uVar9 = (*this->vftablePtr->vfunction3)(this);
  *(uint *)&this[3].vftablePtr = uVar9;
  if (uVar2 == uVar9) goto LAB_003375d0;
  if (1 < uVar9) {
    if (uVar9 != 3) goto LAB_003375d0;
    local_70 = 
    "virtual void OVR::Guardian::GuardianMemoryPressureHandler::ProcessMemoryPressureState()";
    uStack_68 = 0x57;
    auVar14._8_8_ = extraout_var;
    auVar14._0_8_ = extraout_d0;
    auVar14 = FUN_002e2f90(auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_70,
                           extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    __n = auVar14._8_8_;
    uVar12 = extraout_d0_01;
    uVar13 = extraout_var_01;
    if (0xffffffffffffffef < __n) goto LAB_003375f8;
    if (__n < 0x17) {
      pvVar10 = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)(auVar14._8_4_ << 1));
      if (__n != 0) goto LAB_0033755c;
    }
    else {
      uVar11 = __n + 0x10 & 0xfffffffffffffff0;
      auVar4._8_8_ = extraout_var_01;
      auVar4._0_8_ = extraout_d0_01;
      pvVar10 = operator_new(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar11,__n,
                             param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      local_60 = uVar11 | 1;
      local_58 = __n;
      local_50 = pvVar10;
LAB_0033755c:
      memcpy(pvVar10,auVar14._0_8_,__n);
    }
    *(undefined1 *)((long)pvVar10 + __n) = 0;
    pvVar10 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      pvVar10 = local_50;
    }
                    /* try { // try from 00337588 to 0033759f has its CatchHandler @ 00337604 */
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMemoryPressureHandler.cpp",
                 "[%s] Memory pressure changed to Critical",pvVar10,param_3,param_4,param_5,param_6)
    ;
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    *(undefined4 *)((long)&this[5].vftablePtr[0x318].vfunction6 + 4) = 1;
    this[1].vftablePtr =
         (GuardianMemoryPressureHandler_vftable *)this[5].vftablePtr[0x317].vfunction4;
    goto LAB_003375d0;
  }
  local_70 = 
  "virtual void OVR::Guardian::GuardianMemoryPressureHandler::ProcessMemoryPressureState()";
  uStack_68 = 0x57;
  auVar5._8_8_ = extraout_var;
  auVar5._0_8_ = extraout_d0;
  auVar14 = FUN_002e2f90(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_70,
                         extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  __n = auVar14._8_8_;
  uVar12 = extraout_d0_00;
  uVar13 = extraout_var_00;
  if (0xffffffffffffffef < __n) {
LAB_003375f8:
    auVar6._8_8_ = uVar13;
    auVar6._0_8_ = uVar12;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_60,__n,param_1._8_8_,param_2,
               param_3,param_4,param_5,param_6);
  }
  if (__n < 0x17) {
    pvVar10 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar14._8_4_ << 1));
    if (__n != 0) goto LAB_003374bc;
  }
  else {
    uVar11 = __n + 0x10 & 0xfffffffffffffff0;
    auVar7._8_8_ = extraout_var_00;
    auVar7._0_8_ = extraout_d0_00;
    pvVar10 = operator_new(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar11,__n,param_1._8_8_
                           ,param_2,param_3,param_4,param_5,param_6);
    local_60 = uVar11 | 1;
    local_58 = __n;
    local_50 = pvVar10;
LAB_003374bc:
    memcpy(pvVar10,auVar14._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar10 + __n) = 0;
  pvVar10 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar10 = local_50;
  }
  pcVar1 = "None";
  if (*(int *)&this[3].vftablePtr != 0) {
    pcVar1 = "Some";
  }
                    /* try { // try from 00337504 to 0033751b has its CatchHandler @ 00337608 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMemoryPressureHandler.cpp",
               "[%s] Memory pressure changed to %s",pvVar10,pcVar1,param_4,param_5,param_6);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  *(undefined4 *)((long)&this[5].vftablePtr[0x318].vfunction6 + 4) = 0;
LAB_003375d0:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00378654  OVR::Guardian::GuardianStatsMgr::vfunction61  size=2420

void __thiscall
OVR::Guardian::GuardianStatsMgr::vfunction61
          (GuardianStatsMgr *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "GuardianStatsMgr::PrintStats()",param_3,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_setup_success_count = %u",(ulong)*(uint *)&this->data,
               param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_skip_rs_to_stationary_without_painting_count = %u",
               (ulong)*(uint *)&(this->data).field_0x4,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_skip_rs_to_stationary_with_painting_count = %u",
               (ulong)*(uint *)&(this->data).field_0x8,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_setup_count = %u",(ulong)*(uint *)&(this->data).field_0xc,
               param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_overall_trigger_count = %u",
               (ulong)*(uint *)&(this->data).field_0x10,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_controller_trigger_count = %u",
               (ulong)*(uint *)&(this->data).field_0x14,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_headset_trigger_count = %u",
               (ulong)*(uint *)&(this->data).field_0x18,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_overall_outside_count = %u",
               (ulong)*(uint *)&(this->data).field_0x1c,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_controller_outside_count = %u",
               (ulong)*(uint *)&(this->data).field_0x20,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_headset_outside_count = %u",
               (ulong)*(uint *)&(this->data).field_0x24,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_mapid_resuse_success_count = %u",
               (ulong)*(uint *)&(this->data).field_0x28,param_4,param_5,param_6,param_7);
  uVar1 = (ulong)*(uint *)&(this->data).field_0x2c;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_mapid_resuse_fail_count = %u",uVar1,param_4,param_5,param_6,
               param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_setup_duration = %f",uVar1,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_draw_duration = %f",uVar1,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_verify_duration = %f",uVar1,param_4,param_5,param_6,param_7)
  ;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_overall_trigger_duration = %f",uVar1,param_4,param_5,param_6
               ,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_controller_trigger_duration = %f",uVar1,param_4,param_5,
               param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_headset_trigger_duration = %f",uVar1,param_4,param_5,param_6
               ,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_overall_outside_duration = %f",uVar1,param_4,param_5,param_6
               ,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_controller_outside_duration = %f",uVar1,param_4,param_5,
               param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_headset_outside_duration = %f",uVar1,param_4,param_5,param_6
               ,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_roomscale_count = %u",
               (ulong)*(uint *)&(this->data).field_0x34,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.tracking_type_3dof_count = %u",
               (ulong)*(uint *)&(this->data).field_0x40,param_4,param_5,param_6,param_7);
  uVar1 = (ulong)*(uint *)&(this->data).field_0x44;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.tracking_type_3dof_count = %u",uVar1,param_4,param_5,param_6,param_7)
  ;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.tracking_type_3dof_duration = %f",uVar1,param_4,param_5,param_6,
               param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.tracking_type_6dof_duration = %f",uVar1,param_4,param_5,param_6,
               param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_environment_status_flags_too_dark = %u",
               (ulong)*(uint *)&(this->data).field_0x50,param_4,param_5,param_6,param_7);
  uVar1 = (ulong)*(uint *)&(this->data).field_0x54;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_environment_status_flags_too_bright = %u",uVar1,param_4,
               param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_environment_status_flags_too_dark_duration = %f",uVar1,
               param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_environment_status_flags_too_bright_duration = %f",uVar1,
               param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_manual_floor_level_count = %u",
               (ulong)*(uint *)&(this->data).field_0x5c,param_4,param_5,param_6,param_7);
  uVar1 = (ulong)*(uint *)&(this->data).field_0x58;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_auto_floor_level_count = %u",uVar1,param_4,param_5,param_6,
               param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_manual_floor_height = %f",uVar1,param_4,param_5,param_6,
               param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_auto_floor_height = %f",uVar1,param_4,param_5,param_6,
               param_7);
  uVar1 = (ulong)*(uint *)&(this->data).field_0x68;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_paused_count = %u",uVar1,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_paused_duration = %f",uVar1,param_4,param_5,param_6,param_7)
  ;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_after_mount_in_black_reloc_duration = %f",uVar1,param_4,
               param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_config_parm_settings_basic_count = %u",
               (ulong)*(uint *)&(this->data).field_0xa4,param_4,param_5,param_6,param_7);
  uVar1 = (ulong)*(uint *)&(this->data).field_0xa8;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_config_parm_settings_advanced_count = %u",uVar1,param_4,
               param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_hmd_trigger_distance_value = %f",uVar1,param_4,param_5,
               param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_hand_trigger_distance_value = %f",uVar1,param_4,param_5,
               param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.oculus_guardian_simple_setting_value = %f",uVar1,param_4,param_5,
               param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_force_set_up_floor_count = %u",
               (ulong)*(uint *)&(this->data).field_0xc0,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_tracking_type_3dof_in_mapped_space_count = %u",
               (ulong)*(uint *)&(this->data).field_0xcc,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_clear_all_map_data_count = %u",
               (ulong)*(uint *)&(this->data).field_0xd0,param_4,param_5,param_6,param_7);
  uVar1 = (ulong)*(uint *)&(this->data).field_0xd8;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_passthrough_count = %u",uVar1,param_4,param_5,param_6,
               param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_passthrough_duration = %f",uVar1,param_4,param_5,param_6,
               param_7);
  uVar1 = (ulong)*(uint *)&(this->data).field_0xe0;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_passthrough_ondemand_count = %u",uVar1,param_4,param_5,
               param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_passthrough_ondemand_duration = %f",uVar1,param_4,param_5,
               param_6,param_7);
  uVar1 = (ulong)*(uint *)&(this->data).field_0xf4;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_passthrough_environment_count = %u",uVar1,param_4,param_5,
               param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_passthrough_environment_duration = %f",uVar1,param_4,param_5
               ,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_passthrough_time_warning_count = %u",
               (ulong)*(uint *)&(this->data).field_0x10c,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_passthrough_dist_warning_count = %u",
               (ulong)*(uint *)&(this->data).field_0x110,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_passthrough_remove_headset_count = %u",
               (ulong)*(uint *)&(this->data).field_0x114,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_device_config_gk_success_count = %u",
               (ulong)*(uint *)&(this->data).field_0x118,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_device_config_gk_failure_count = %u",
               (ulong)*(uint *)&(this->data).field_0x11c,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_draw_count = %u",(ulong)*(uint *)&(this->data).field_0x120,
               param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_verify_count = %u",(ulong)*(uint *)&(this->data).field_0x124
               ,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_reloc_accept_count = %u",
               (ulong)*(uint *)&(this->data).field_0x128,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_reloc_reject_count = %u",
               (ulong)*(uint *)&(this->data).field_0x12c,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_draw_accept_count = %u",
               (ulong)*(uint *)&(this->data).field_0x130,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_draw_reject_count = %u",
               (ulong)*(uint *)&(this->data).field_0x134,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.oculus_quest_glanceable_bounds_enabled_count = %u",
               (ulong)*(uint *)&(this->data).field_0x138,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.oculus_quest_glanceable_bounds_triggered_count = %u",
               (ulong)*(uint *)&(this->data).field_0x13c,param_4,param_5,param_6,param_7);
  uVar1 = (ulong)*(uint *)&(this->data).field_0xfc;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_customization_color_count = %u",uVar1,param_4,param_5,
               param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_customization_color_teal_duration = %f",uVar1,param_4,
               param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_customization_color_yellow_duration = %f",uVar1,param_4,
               param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_customization_color_purple_duration = %f",uVar1,param_4,
               param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.mr_couch_enabled_count = %u",
               (ulong)*(uint *)&(this->data).field_0x140,param_4,param_5,param_6,param_7);
  uVar1 = (ulong)*(uint *)&(this->data).field_0x144;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.mr_couch_disabled_count = %u",uVar1,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.mr_couch_active_duration = %f",uVar1,param_4,param_5,param_6,param_7)
  ;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.mr_desk_enabled_count = %u",(ulong)*(uint *)&(this->data).field_0x14c
               ,param_4,param_5,param_6,param_7);
  uVar1 = (ulong)*(uint *)&(this->data).field_0x150;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.mr_desk_disabled_count = %u",uVar1,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.mr_desk_active_duration = %f",uVar1,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_distance_traveled = %f",uVar1,param_4,param_5,param_6,
               param_7);
  uVar1 = (ulong)*(uint *)&(this->data).offset_0x160;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.intrusion_detection_count = %u",uVar1,param_4,param_5,param_6,param_7
              );
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.intrusion_detection_durtion = %f",uVar1,param_4,param_5,param_6,
               param_7);
  uVar1 = (ulong)*(uint *)&(this->data).offset_0x168;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.intrusion_detection_enabled_state = %u",uVar1,param_4,param_5,param_6
               ,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.intrusion_detection_area_sensitivity = %f",uVar1,param_4,param_5,
               param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.intrusion_detection_boundary_sensitivity = %f",uVar1,param_4,param_5,
               param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.intrusion_detection_distance = %f",uVar1,param_4,param_5,param_6,
               param_7);
  uVar1 = (ulong)*(uint *)&(this->data).field_0x30;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_stationary_count = %u",uVar1,param_4,param_5,param_6,param_7
              );
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_stationary_duration = %f",uVar1,param_4,param_5,param_6,
               param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_directional_passthrough_triggered_count = %u",
               (ulong)*(uint *)&(this->data).offset_0x178,param_4,param_5,param_6,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_stationary_enabled_count = %u",
               (ulong)*(uint *)((long)&(this->data).offset_0x178 + 4),param_4,param_5,param_6,
               param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_stationary_disabled_count = %u",
               (ulong)*(uint *)&(this->data).offset_0x180,param_4,param_5,param_6,param_7);
  uVar1 = (ulong)*(uint *)((long)&(this->data).offset_0x180 + 4);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.guardian_stationary_not_now_count = %u",uVar1,param_4,param_5,param_6
               ,param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.mr_couch_active_space_duration = %f",uVar1,param_4,param_5,param_6,
               param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.mr_desk_active_space_duration = %f",uVar1,param_4,param_5,param_6,
               param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.roomscale_active_space_duration = %f",uVar1,param_4,param_5,param_6,
               param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.stationary_active_space_duration = %f",uVar1,param_4,param_5,param_6,
               param_7);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianStatsMgr.cpp",
               "statsPerClient.reality_tuner_value = %u",
               (ulong)*(uint *)((long)&(this->data).offset_0x194 + 4),param_4,param_5,param_6,
               param_7);
  return;
}


// ==== 004942ac  IPCVtable::ipc_CallServerOneWayRPC::{lambda(unsigned_int,unsigned_char_const*,int)#1}::__invoke  size=52

/* IPCVtable::ipc_CallServerOneWayRPC::{lambda(unsigned int, unsigned char const*,
   int)#1}::__invoke(unsigned int, unsigned char const, int) */

undefined8
IPCVtable::ipc_CallServerOneWayRPC::{lambda(unsigned_int,unsigned_char_const*,int)#1}::__invoke
          (void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_CallServerOneWayRPC");
  return 0;
}


// ==== 00494278  IPCVtable::ipc_CallServerRPC2::{lambda(unsigned_int,unsigned_char_const*,int,ipcMemoryHelperBase*)#1}::__invoke  size=52

/* IPCVtable::ipc_CallServerRPC2::{lambda(unsigned int, unsigned char const*, int,
   ipcMemoryHelperBase*)#1}::__invoke(unsigned int, unsigned char const, int, ipcMemoryHelperBase)
    */

undefined8
IPCVtable::ipc_CallServerRPC2::
{lambda(unsigned_int,unsigned_char_const*,int,ipcMemoryHelperBase*)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_CallServerRPC2");
  return 0;
}


// ==== 00494244  IPCVtable::ipc_CallServerRPC::{lambda(unsigned_int,unsigned_char_const*,int,unsigned_char*,int&)#1}::__invoke  size=52

/* IPCVtable::ipc_CallServerRPC::{lambda(unsigned int, unsigned char const*, int, unsigned char*,
   int&)#1}::__invoke(unsigned int, unsigned char const, int, unsigned char const*, unsigned char*)
    */

undefined8
IPCVtable::ipc_CallServerRPC::{lambda(unsigned_int,unsigned_char_const*,int,unsigned_char*,int&)#1}
::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_CallServerRPC");
  return 0;
}


// ==== 004942e0  IPCVtable::ipc_CallServerRPCAsync::{lambda(unsigned_int,unsigned_char_const*,int,ipcMemoryHelperBase*,void(*)(ipcMemoryHelperBase,void*),ipcMemoryHelperBase*)#1}::__invoke  size=52

/* IPCVtable::ipc_CallServerRPCAsync::{lambda(unsigned int, unsigned char const*, int,
   ipcMemoryHelperBase*, void (*)(ipcMemoryHelperBase, void*),
   ipcMemoryHelperBase*)#1}::__invoke(unsigned int, unsigned char const, int, ipcMemoryHelperBase,
   void (ipcMemoryHelperBase, void*), ipcMemoryHelperBase*) */

undefined8
IPCVtable::ipc_CallServerRPCAsync::
{lambda(unsigned_int,unsigned_char_const*,int,ipcMemoryHelperBase*,void(*)(ipcMemoryHelperBase,void*),ipcMemoryHelperBase*)#1}
::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_CallServerRPCAsync");
  return 0;
}


// ==== 00494d70  IPCVtable::ipc_CheckClientPermission::{lambda(unsigned_int,unsigned_int,char_const*)#1}::__invoke  size=52

/* IPCVtable::ipc_CheckClientPermission::{lambda(unsigned int, unsigned int, char
   const*)#1}::__invoke(unsigned int, unsigned int, char const) */

undefined8
IPCVtable::ipc_CheckClientPermission::{lambda(unsigned_int,unsigned_int,char_const*)#1}::__invoke
          (void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_CheckClientPermission");
  return 0;
}


// ==== 004941a8  IPCVtable::ipc_ConnectToServer::{lambda(char_const*,char_const,char_const)#1}::__invoke  size=52

/* IPCVtable::ipc_ConnectToServer::{lambda(char const*, char const, char const)#1}::__invoke(char
   const, char const, char const) */

undefined8
IPCVtable::ipc_ConnectToServer::{lambda(char_const*,char_const,char_const)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_ConnectToServer");
  return 0;
}


// ==== 004941dc  IPCVtable::ipc_ConnectToServerExt::{lambda(ipcConnectToServerParms_const*)#1}::__invoke  size=52

/* IPCVtable::ipc_ConnectToServerExt::{lambda(ipcConnectToServerParms
   const*)#1}::__invoke(ipcConnectToServerParms const) */

undefined8
IPCVtable::ipc_ConnectToServerExt::{lambda(ipcConnectToServerParms_const*)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_ConnectToServerExt");
  return 0;
}


// ==== 00494210  IPCVtable::ipc_DisconnectFromServer::{lambda(unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_DisconnectFromServer::{lambda(unsigned int)#1}::__invoke(unsigned int) */

undefined8 IPCVtable::ipc_DisconnectFromServer::{lambda(unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_DisconnectFromServer");
  return 0;
}


// ==== 004944b4  IPCVtable::ipc_EnableServerStateGroup::{lambda(unsigned_int,unsigned_int,unsigned_int,bool)#1}::__invoke  size=52

/* IPCVtable::ipc_EnableServerStateGroup::{lambda(unsigned int, unsigned int, unsigned int,
   bool)#1}::__invoke(unsigned int, unsigned int, unsigned int, bool) */

undefined8
IPCVtable::ipc_EnableServerStateGroup::{lambda(unsigned_int,unsigned_int,unsigned_int,bool)#1}::
__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_EnableServerStateGroup");
  return 0;
}


// ==== 004940a4  IPCVtable::ipc_EnsureServiceStarted::{lambda(char_const*,char_const)#1}::__invoke  size=52

/* IPCVtable::ipc_EnsureServiceStarted::{lambda(char const*, char const)#1}::__invoke(char const,
   char const) */

undefined8 IPCVtable::ipc_EnsureServiceStarted::{lambda(char_const*,char_const)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_EnsureServiceStarted");
  return 0;
}


// ==== 004940d8  IPCVtable::ipc_EnsureServiceStartedAsUser::{lambda(char_const*,char_const,ipcEnsureServiceStartedUser)#1}::__invoke  size=52

/* IPCVtable::ipc_EnsureServiceStartedAsUser::{lambda(char const*, char const,
   ipcEnsureServiceStartedUser)#1}::__invoke(char const, char const, char const*) */

undefined8
IPCVtable::ipc_EnsureServiceStartedAsUser::
{lambda(char_const*,char_const,ipcEnsureServiceStartedUser)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_EnsureServiceStartedAsUser");
  return 0;
}


// ==== 0049485c  IPCVtable::ipc_FinalizeClientState::{lambda(unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_FinalizeClientState::{lambda(unsigned int)#1}::__invoke(unsigned int) */

undefined8 IPCVtable::ipc_FinalizeClientState::{lambda(unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_FinalizeClientState");
  return 0;
}


// ==== 00494d3c  IPCVtable::ipc_FinalizeServerState::{lambda(unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_FinalizeServerState::{lambda(unsigned int)#1}::__invoke(unsigned int) */

undefined8 IPCVtable::ipc_FinalizeServerState::{lambda(unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_FinalizeServerState");
  return 0;
}


// ==== 00494cd4  IPCVtable::ipc_GetBinderAsClient::{lambda(unsigned_int,unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_GetBinderAsClient::{lambda(unsigned int, unsigned int)#1}::__invoke(unsigned int,
   unsigned int) */

undefined8 IPCVtable::ipc_GetBinderAsClient::{lambda(unsigned_int,unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetBinderAsClient");
  return 0;
}


// ==== 00494d08  IPCVtable::ipc_GetBinderAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_GetBinderAsServer::{lambda(unsigned int, unsigned int, unsigned
   int)#1}::__invoke(unsigned int, unsigned int, unsigned int) */

undefined8
IPCVtable::ipc_GetBinderAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetBinderAsServer");
  return 0;
}


// ==== 00494dd8  IPCVtable::ipc_GetClientOptions::{lambda(unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_GetClientOptions::{lambda(unsigned int)#1}::__invoke(unsigned int) */

undefined8 IPCVtable::ipc_GetClientOptions::{lambda(unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetClientOptions");
  return 0;
}


// ==== 004948f8  IPCVtable::ipc_GetClientStateData::{lambda(unsigned_int,unsigned_int,unsigned_char*,int&)#1}::__invoke  size=52

/* IPCVtable::ipc_GetClientStateData::{lambda(unsigned int, unsigned int, unsigned char*,
   int&)#1}::__invoke(unsigned int, unsigned int, IPCVtable::ipc_GetClientStateData, unsigned char*)
    */

undefined8
IPCVtable::ipc_GetClientStateData::{lambda(unsigned_int,unsigned_int,unsigned_char*,int&)#1}::
__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetClientStateData");
  return 0;
}


// ==== 00494890  IPCVtable::ipc_GetClientStateHandle::{lambda(unsigned_int,char_const*)#1}::__invoke  size=52

/* IPCVtable::ipc_GetClientStateHandle::{lambda(unsigned int, char const*)#1}::__invoke(unsigned
   int, char const) */

undefined8 IPCVtable::ipc_GetClientStateHandle::{lambda(unsigned_int,char_const*)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetClientStateHandle");
  return 0;
}


// ==== 004948c4  IPCVtable::ipc_GetClientStateMaxSize::{lambda(unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_GetClientStateMaxSize::{lambda(unsigned int)#1}::__invoke(unsigned int) */

undefined8 IPCVtable::ipc_GetClientStateMaxSize::{lambda(unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetClientStateMaxSize");
  return 0;
}


// ==== 00494960  IPCVtable::ipc_GetConnectedClientPackageName::{lambda(unsigned_int,unsigned_int,char*,int&)#1}::__invoke  size=52

/* IPCVtable::ipc_GetConnectedClientPackageName::{lambda(unsigned int, unsigned int, char*,
   int&)#1}::__invoke(unsigned int, unsigned int, IPCVtable::ipc_GetConnectedClientPackageName,
   char*) */

undefined8
IPCVtable::ipc_GetConnectedClientPackageName::{lambda(unsigned_int,unsigned_int,char*,int&)#1}::
__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetConnectedClientPackageName");
  return 0;
}


// ==== 0049506c  IPCVtable::ipc_GetCpuDurationNs::{lambda(unsigned_long,unsigned_long)#1}::__invoke  size=52

/* IPCVtable::ipc_GetCpuDurationNs::{lambda(unsigned long, unsigned long)#1}::__invoke(unsigned
   long, unsigned long) */

undefined8 IPCVtable::ipc_GetCpuDurationNs::{lambda(unsigned_long,unsigned_long)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetCpuDurationNs");
  return 0xffffffffffffffff;
}


// ==== 00495038  IPCVtable::ipc_GetCpuTimestamp::{lambda()#1}::__invoke  size=52

/* IPCVtable::ipc_GetCpuTimestamp::{lambda()#1}::__invoke() */

undefined8 IPCVtable::ipc_GetCpuTimestamp::{lambda()#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetCpuTimestamp");
  return 0;
}


// ==== 00495128  IPCVtable::ipc_GetCurrentCallId::{lambda(unsigned_long)#1}::__invoke  size=52

/* IPCVtable::ipc_GetCurrentCallId::{lambda(unsigned long)#1}::__invoke(unsigned long) */

undefined8 IPCVtable::ipc_GetCurrentCallId::{lambda(unsigned_long)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetCurrentCallId");
  return 0;
}


// ==== 00494348  IPCVtable::ipc_GetCustomClientData::{lambda(unsigned_int,unsigned_int,unsigned_char*,int&)#1}::__invoke  size=52

/* IPCVtable::ipc_GetCustomClientData::{lambda(unsigned int, unsigned int, unsigned char*,
   int&)#1}::__invoke(unsigned int, unsigned int, IPCVtable::ipc_GetCustomClientData, unsigned
   char*) */

undefined8
IPCVtable::ipc_GetCustomClientData::{lambda(unsigned_int,unsigned_int,unsigned_char*,int&)#1}::
__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetCustomClientData");
  return 0;
}


// ==== 00494314  IPCVtable::ipc_GetCustomServerData::{lambda(unsigned_int,unsigned_char*,int&)#1}::__invoke  size=52

/* IPCVtable::ipc_GetCustomServerData::{lambda(unsigned int, unsigned char*,
   int&)#1}::__invoke(unsigned int, IPCVtable::ipc_GetCustomServerData, unsigned char*) */

undefined8
IPCVtable::ipc_GetCustomServerData::{lambda(unsigned_int,unsigned_char*,int&)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetCustomServerData");
  return 0;
}


// ==== 00494b34  IPCVtable::ipc_GetFdAsClient::{lambda(unsigned_int,unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_GetFdAsClient::{lambda(unsigned int, unsigned int)#1}::__invoke(unsigned int,
   unsigned int) */

undefined8 IPCVtable::ipc_GetFdAsClient::{lambda(unsigned_int,unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetFdAsClient");
  return 0;
}


// ==== 00494b68  IPCVtable::ipc_GetFdAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_GetFdAsServer::{lambda(unsigned int, unsigned int, unsigned
   int)#1}::__invoke(unsigned int, unsigned int, unsigned int) */

undefined8
IPCVtable::ipc_GetFdAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetFdAsServer");
  return 0;
}


// ==== 00494070  IPCVtable::ipc_GetRuntimeVersion::{lambda()#1}::__invoke  size=52

/* IPCVtable::ipc_GetRuntimeVersion::{lambda()#1}::__invoke() */

undefined8 IPCVtable::ipc_GetRuntimeVersion::{lambda()#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetRuntimeVersion");
  return 0;
}


// ==== 004943e4  IPCVtable::ipc_GetServerState::{lambda(unsigned_int,char_const*)#1}::__invoke  size=52

/* IPCVtable::ipc_GetServerState::{lambda(unsigned int, char const*)#1}::__invoke(unsigned int, char
   const) */

undefined8 IPCVtable::ipc_GetServerState::{lambda(unsigned_int,char_const*)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetServerState");
  return 0;
}


// ==== 004947c0  IPCVtable::ipc_GetServerStateBegin::{lambda(unsigned_int,unsigned_int&,IPCVtable::ipc_GetServerStateBegin)#1}::__invoke  size=52

/* IPCVtable::ipc_GetServerStateBegin::{lambda(unsigned int, unsigned int&,
   IPCVtable::ipc_GetServerStateBegin)#1}::__invoke(unsigned int,
   IPCVtable::ipc_GetServerStateBegin, IPCVtable::ipc_GetServerStateBegin) */

undefined8
IPCVtable::ipc_GetServerStateBegin::
{lambda(unsigned_int,unsigned_int&,IPCVtable::ipc_GetServerStateBegin)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetServerStateBegin");
  return 0;
}


// ==== 004946f0  IPCVtable::ipc_GetServerStateCopy::{lambda(unsigned_int,unsigned_char*,int&)#1}::__invoke  size=52

/* IPCVtable::ipc_GetServerStateCopy::{lambda(unsigned int, unsigned char*,
   int&)#1}::__invoke(unsigned int, IPCVtable::ipc_GetServerStateCopy, unsigned char*) */

undefined8
IPCVtable::ipc_GetServerStateCopy::{lambda(unsigned_int,unsigned_char*,int&)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetServerStateCopy");
  return 0;
}


// ==== 004947f4  IPCVtable::ipc_GetServerStateEnd::{lambda(unsigned_int,unsigned_int,bool&)#1}::__invoke  size=52

/* IPCVtable::ipc_GetServerStateEnd::{lambda(unsigned int, unsigned int,
   bool&)#1}::__invoke(unsigned int, unsigned int, IPCVtable::ipc_GetServerStateEnd) */

undefined8
IPCVtable::ipc_GetServerStateEnd::{lambda(unsigned_int,unsigned_int,bool&)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetServerStateEnd");
  return 0;
}


// ==== 00494e74  IPCVtable::ipc_GetServerStateGroupId::{lambda(unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_GetServerStateGroupId::{lambda(unsigned int)#1}::__invoke(unsigned int) */

undefined8 IPCVtable::ipc_GetServerStateGroupId::{lambda(unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetServerStateGroupId");
  return 0;
}


// ==== 00494724  IPCVtable::ipc_GetServerStateHistoryCopy::{lambda(unsigned_int,unsigned_int&,unsigned_char*,int&)#1}::__invoke  size=52

/* IPCVtable::ipc_GetServerStateHistoryCopy::{lambda(unsigned int, unsigned int&, unsigned char*,
   int&)#1}::__invoke(unsigned int, IPCVtable::ipc_GetServerStateHistoryCopy, unsigned int&,
   unsigned char*) */

undefined8
IPCVtable::ipc_GetServerStateHistoryCopy::{lambda(unsigned_int,unsigned_int&,unsigned_char*,int&)#1}
::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetServerStateHistoryCopy");
  return 0;
}


// ==== 00494688  IPCVtable::ipc_GetServerStateHistoryIndex::{lambda(unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_GetServerStateHistoryIndex::{lambda(unsigned int)#1}::__invoke(unsigned int) */

undefined8 IPCVtable::ipc_GetServerStateHistoryIndex::{lambda(unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetServerStateHistoryIndex");
  return 0;
}


// ==== 0049478c  IPCVtable::ipc_GetServerStateHistorySize::{lambda(unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_GetServerStateHistorySize::{lambda(unsigned int)#1}::__invoke(unsigned int) */

undefined8 IPCVtable::ipc_GetServerStateHistorySize::{lambda(unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetServerStateHistorySize");
  return 0;
}


// ==== 00494758  IPCVtable::ipc_GetServerStateMaxSize::{lambda(unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_GetServerStateMaxSize::{lambda(unsigned int)#1}::__invoke(unsigned int) */

undefined8 IPCVtable::ipc_GetServerStateMaxSize::{lambda(unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetServerStateMaxSize");
  return 0;
}


// ==== 00494e40  IPCVtable::ipc_GetServerStateName::{lambda(unsigned_int,char*,int&)#1}::__invoke  size=52

/* IPCVtable::ipc_GetServerStateName::{lambda(unsigned int, char*, int&)#1}::__invoke(unsigned int,
   IPCVtable::ipc_GetServerStateName, char*) */

undefined8 IPCVtable::ipc_GetServerStateName::{lambda(unsigned_int,char*,int&)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetServerStateName");
  return 0;
}


// ==== 00494480  IPCVtable::ipc_GetServerStateWithGroup::{lambda(unsigned_int,char_const*,unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_GetServerStateWithGroup::{lambda(unsigned int, char const*, unsigned
   int)#1}::__invoke(unsigned int, char const, unsigned int) */

undefined8
IPCVtable::ipc_GetServerStateWithGroup::{lambda(unsigned_int,char_const*,unsigned_int)#1}::__invoke
          (void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetServerStateWithGroup");
  return 0;
}


// ==== 00494c04  IPCVtable::ipc_GetSurfaceAsClient::{lambda(unsigned_int,unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_GetSurfaceAsClient::{lambda(unsigned int, unsigned int)#1}::__invoke(unsigned int,
   unsigned int) */

undefined8 IPCVtable::ipc_GetSurfaceAsClient::{lambda(unsigned_int,unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetSurfaceAsClient");
  return 0;
}


// ==== 00494c38  IPCVtable::ipc_GetSurfaceAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_GetSurfaceAsServer::{lambda(unsigned int, unsigned int, unsigned
   int)#1}::__invoke(unsigned int, unsigned int, unsigned int) */

undefined8
IPCVtable::ipc_GetSurfaceAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int)#1}::__invoke
          (void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetSurfaceAsServer");
  return 0;
}


// ==== 00494f64  IPCVtable::ipc_GetTimestamp::{lambda()#1}::__invoke  size=52

/* IPCVtable::ipc_GetTimestamp::{lambda()#1}::__invoke() */

undefined8 IPCVtable::ipc_GetTimestamp::{lambda()#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_GetTimestamp");
  return 0;
}


// ==== 00494018  IPCVtable::ipc_Initialize::{lambda(ipcInitParms_const*)#1}::__invoke  size=44

/* IPCVtable::ipc_Initialize::{lambda(ipcInitParms const*)#1}::__invoke(ipcInitParms const) */

void IPCVtable::ipc_Initialize::{lambda(ipcInitParms_const*)#1}::__invoke(void)

{
  __android_log_print(7,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!","ipc_Initialize")
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00494edc  IPCVtable::ipc_IsClientConnected::{lambda(unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_IsClientConnected::{lambda(unsigned int)#1}::__invoke(unsigned int) */

undefined8 IPCVtable::ipc_IsClientConnected::{lambda(unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_IsClientConnected");
  return 0;
}


// ==== 004950c0  IPCVtable::ipc_IsRpcTracingActive::{lambda()#1}::__invoke  size=52

/* IPCVtable::ipc_IsRpcTracingActive::{lambda()#1}::__invoke() */

undefined8 IPCVtable::ipc_IsRpcTracingActive::{lambda()#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_IsRpcTracingActive");
  return 0;
}


// ==== 004950f4  IPCVtable::ipc_IsRpcTracingForbidden::{lambda()#1}::__invoke  size=52

/* IPCVtable::ipc_IsRpcTracingForbidden::{lambda()#1}::__invoke() */

undefined8 IPCVtable::ipc_IsRpcTracingForbidden::{lambda()#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_IsRpcTracingForbidden");
  return 0;
}


// ==== 004946bc  IPCVtable::ipc_IsServerStateWithHistory::{lambda(unsigned_int,bool&)#1}::__invoke  size=52

/* IPCVtable::ipc_IsServerStateWithHistory::{lambda(unsigned int, bool&)#1}::__invoke(unsigned int,
   IPCVtable::ipc_IsServerStateWithHistory) */

undefined8 IPCVtable::ipc_IsServerStateWithHistory::{lambda(unsigned_int,bool&)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_IsServerStateWithHistory");
  return 0;
}


// ==== 00494f10  IPCVtable::ipc_IsThisRpcSampled::{lambda(unsigned_long)#1}::__invoke  size=52

/* IPCVtable::ipc_IsThisRpcSampled::{lambda(unsigned long)#1}::__invoke(unsigned long) */

undefined8 IPCVtable::ipc_IsThisRpcSampled::{lambda(unsigned_long)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_IsThisRpcSampled");
  return 0;
}


// ==== 00494a98  IPCVtable::ipc_PollClientEvent2::{lambda(unsigned_int,ipcMemoryHelperBase*,bool)#1}::__invoke  size=52

/* IPCVtable::ipc_PollClientEvent2::{lambda(unsigned int, ipcMemoryHelperBase*,
   bool)#1}::__invoke(unsigned int, ipcMemoryHelperBase, bool) */

undefined8
IPCVtable::ipc_PollClientEvent2::{lambda(unsigned_int,ipcMemoryHelperBase*,bool)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_PollClientEvent2");
  return 0;
}


// ==== 004949fc  IPCVtable::ipc_PollClientEvent::{lambda(unsigned_int,unsigned_char*,int)#1}::__invoke  size=52

/* IPCVtable::ipc_PollClientEvent::{lambda(unsigned int, unsigned char*, int)#1}::__invoke(unsigned
   int, IPCVtable::ipc_PollClientEvent, int) */

undefined8
IPCVtable::ipc_PollClientEvent::{lambda(unsigned_int,unsigned_char*,int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_PollClientEvent");
  return 0;
}


// ==== 00494a64  IPCVtable::ipc_PollClientPrivateEvent::{lambda(unsigned_int,unsigned_char*,int)#1}::__invoke  size=52

/* IPCVtable::ipc_PollClientPrivateEvent::{lambda(unsigned int, unsigned char*,
   int)#1}::__invoke(unsigned int, IPCVtable::ipc_PollClientPrivateEvent, int) */

undefined8
IPCVtable::ipc_PollClientPrivateEvent::{lambda(unsigned_int,unsigned_char*,int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_PollClientPrivateEvent");
  return 0;
}


// ==== 00495190  IPCVtable::ipc_PopRpcTracingContext::{lambda()#1}::__invoke  size=32

/* IPCVtable::ipc_PopRpcTracingContext::{lambda()#1}::__invoke() */

void IPCVtable::ipc_PopRpcTracingContext::{lambda()#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_PopRpcTracingContext");
  return;
}


// ==== 004949c8  IPCVtable::ipc_PostClientEvent::{lambda(unsigned_int,unsigned_int,unsigned_char_const*,int)#1}::__invoke  size=52

/* IPCVtable::ipc_PostClientEvent::{lambda(unsigned int, unsigned int, unsigned char const*,
   int)#1}::__invoke(unsigned int, unsigned int, unsigned char const, int) */

undefined8
IPCVtable::ipc_PostClientEvent::{lambda(unsigned_int,unsigned_int,unsigned_char_const*,int)#1}::
__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_PostClientEvent");
  return 0;
}


// ==== 00494a30  IPCVtable::ipc_PostClientPrivateEvent::{lambda(unsigned_int,unsigned_int,unsigned_char_const*,int)#1}::__invoke  size=52

/* IPCVtable::ipc_PostClientPrivateEvent::{lambda(unsigned int, unsigned int, unsigned char const*,
   int)#1}::__invoke(unsigned int, unsigned int, unsigned char const, int) */

undefined8
IPCVtable::ipc_PostClientPrivateEvent::
{lambda(unsigned_int,unsigned_int,unsigned_char_const*,int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_PostClientPrivateEvent");
  return 0;
}


// ==== 0049515c  IPCVtable::ipc_PushRpcTracingContext::{lambda(bool,unsigned_long)#1}::__invoke  size=52

/* IPCVtable::ipc_PushRpcTracingContext::{lambda(bool, unsigned long)#1}::__invoke(bool, unsigned
   long) */

undefined8 IPCVtable::ipc_PushRpcTracingContext::{lambda(bool,unsigned_long)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_PushRpcTracingContext");
  return 0;
}


// ==== 004950a0  IPCVtable::ipc_RecordRpcPerformance2::{lambda(RpcPerformanceSample_const&)#1}::__invoke  size=32

/* IPCVtable::ipc_RecordRpcPerformance2::{lambda(RpcPerformanceSample
   const&)#1}::__invoke(RpcPerformanceSample const) */

void IPCVtable::ipc_RecordRpcPerformance2::{lambda(RpcPerformanceSample_const&)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_RecordRpcPerformance2");
  return;
}


// ==== 00494f44  IPCVtable::ipc_RecordRpcPerformance::{lambda(unsigned_int,char_const*,unsigned_long,unsigned_long,unsigned_long,unsigned_long,unsigned_long)#1}::__invoke  size=32

/* IPCVtable::ipc_RecordRpcPerformance::{lambda(unsigned int, char const*, unsigned long, unsigned
   long, unsigned long, unsigned long, unsigned long)#1}::__invoke(unsigned int, char const,
   unsigned long, unsigned long, unsigned long, unsigned long, unsigned long) */

void IPCVtable::ipc_RecordRpcPerformance::
     {lambda(unsigned_int,char_const*,unsigned_long,unsigned_long,unsigned_long,unsigned_long,unsigned_long)#1}
     ::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_RecordRpcPerformance");
  return;
}


// ==== 00494828  IPCVtable::ipc_RegisterClientState::{lambda(unsigned_int,char_const*,unsigned_char_const*,int,int)#1}::__invoke  size=52

/* IPCVtable::ipc_RegisterClientState::{lambda(unsigned int, char const*, unsigned char const*, int,
   int)#1}::__invoke(unsigned int, char const, unsigned char const, int, int) */

undefined8
IPCVtable::ipc_RegisterClientState::
{lambda(unsigned_int,char_const*,unsigned_char_const*,int,int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_RegisterClientState");
  return 0;
}


// ==== 0049410c  IPCVtable::ipc_RegisterServer::{lambda(char_const*,char_const,void(*)(void*,unsigned_int,unsigned_int,unsigned_char_const*,int,void(*)(char_const*,unsigned_char_const,int),char_const*),char_const*)#1}::__invoke  size=52

/* IPCVtable::ipc_RegisterServer::{lambda(char const*, char const, void (*)(void*, unsigned int,
   unsigned int, unsigned char const*, int, void (*)(char const*, unsigned char const, int), char
   const*), char const*)#1}::__invoke(char const, char const, void (void*, unsigned int, unsigned
   int, unsigned char const*, int, void (*)(char const*, unsigned char const, int), char const*),
   char const*) */

undefined8
IPCVtable::ipc_RegisterServer::
{lambda(char_const*,char_const,void(*)(void*,unsigned_int,unsigned_int,unsigned_char_const*,int,void(*)(char_const*,unsigned_char_const,int),char_const*),char_const*)#1}
::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_RegisterServer");
  return 0;
}


// ==== 00494140  IPCVtable::ipc_RegisterServerExt::{lambda(ipcRegisterServerParms_const*)#1}::__invoke  size=52

/* IPCVtable::ipc_RegisterServerExt::{lambda(ipcRegisterServerParms
   const*)#1}::__invoke(ipcRegisterServerParms const) */

undefined8
IPCVtable::ipc_RegisterServerExt::{lambda(ipcRegisterServerParms_const*)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_RegisterServerExt");
  return 0;
}


// ==== 004943b0  IPCVtable::ipc_RegisterServerState::{lambda(unsigned_int,char_const*,unsigned_char_const*,int,int)#1}::__invoke  size=52

/* IPCVtable::ipc_RegisterServerState::{lambda(unsigned int, char const*, unsigned char const*, int,
   int)#1}::__invoke(unsigned int, char const, unsigned char const, int, int) */

undefined8
IPCVtable::ipc_RegisterServerState::
{lambda(unsigned_int,char_const*,unsigned_char_const*,int,int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_RegisterServerState");
  return 0;
}


// ==== 00494418  IPCVtable::ipc_RegisterServerStateWithGroup::{lambda(unsigned_int,char_const*,unsigned_int,unsigned_char_const*,int,int)#1}::__invoke  size=52

/* IPCVtable::ipc_RegisterServerStateWithGroup::{lambda(unsigned int, char const*, unsigned int,
   unsigned char const*, int, int)#1}::__invoke(unsigned int, char const, unsigned int, unsigned
   char const, int, int) */

undefined8
IPCVtable::ipc_RegisterServerStateWithGroup::
{lambda(unsigned_int,char_const*,unsigned_int,unsigned_char_const*,int,int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_RegisterServerStateWithGroup");
  return 0;
}


// ==== 0049444c  IPCVtable::ipc_RegisterServerStateWithHistory::{lambda(unsigned_int,char_const*,unsigned_int,unsigned_char_const*,int,int,int)#1}::__invoke  size=52

/* IPCVtable::ipc_RegisterServerStateWithHistory::{lambda(unsigned int, char const*, unsigned int,
   unsigned char const*, int, int, int)#1}::__invoke(unsigned int, char const, unsigned int,
   unsigned char const, int, int, int) */

undefined8
IPCVtable::ipc_RegisterServerStateWithHistory::
{lambda(unsigned_int,char_const*,unsigned_int,unsigned_char_const*,int,int,int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_RegisterServerStateWithHistory");
  return 0;
}


// ==== 00494994  IPCVtable::ipc_RegisterServerSystemEventHandler::{lambda(unsigned_int,void(*)(unsigned_int,ipcSystemEventType,void_const*,unsigned_long,void*),void_const*)#1}::__invoke  size=52

/* IPCVtable::ipc_RegisterServerSystemEventHandler::{lambda(unsigned int, void (*)(unsigned int,
   ipcSystemEventType, void const*, unsigned long, void*), void const*)#1}::__invoke(unsigned int,
   void (unsigned int, ipcSystemEventType, void const*, unsigned long, void*), void const*) */

undefined8
IPCVtable::ipc_RegisterServerSystemEventHandler::
{lambda(unsigned_int,void(*)(unsigned_int,ipcSystemEventType,void_const*,unsigned_long,void*),void_const*)#1}
::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_RegisterServerSystemEventHandler");
  return 0;
}


// ==== 00494ea8  IPCVtable::ipc_ServerConfigSetServerStateCapacity::{lambda(unsigned_int,unsigned_int,unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_ServerConfigSetServerStateCapacity::{lambda(unsigned int, unsigned int, unsigned
   int)#1}::__invoke(unsigned int, unsigned int, unsigned int) */

undefined8
IPCVtable::ipc_ServerConfigSetServerStateCapacity::
{lambda(unsigned_int,unsigned_int,unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_ServerConfigSetServerStateCapacity");
  return 0;
}


// ==== 00494c6c  IPCVtable::ipc_SetBinderAsClient::{lambda(unsigned_int,unsigned_int,void_const*)#1}::__invoke  size=52

/* IPCVtable::ipc_SetBinderAsClient::{lambda(unsigned int, unsigned int, void
   const*)#1}::__invoke(unsigned int, unsigned int, void const) */

undefined8
IPCVtable::ipc_SetBinderAsClient::{lambda(unsigned_int,unsigned_int,void_const*)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetBinderAsClient");
  return 0;
}


// ==== 00494ca0  IPCVtable::ipc_SetBinderAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int,void_const*)#1}::__invoke  size=52

/* IPCVtable::ipc_SetBinderAsServer::{lambda(unsigned int, unsigned int, unsigned int, void
   const*)#1}::__invoke(unsigned int, unsigned int, unsigned int, void const) */

undefined8
IPCVtable::ipc_SetBinderAsServer::{lambda(unsigned_int,unsigned_int,unsigned_int,void_const*)#1}::
__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetBinderAsServer");
  return 0;
}


// ==== 00495018  IPCVtable::ipc_SetClientBuildType::{lambda(unsigned_int,buildType)#1}::__invoke  size=32

/* IPCVtable::ipc_SetClientBuildType::{lambda(unsigned int, buildType)#1}::__invoke(unsigned int,
   IPCVtable::ipc_SetClientBuildType) */

void IPCVtable::ipc_SetClientBuildType::{lambda(unsigned_int,buildType)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetClientBuildType");
  return;
}


// ==== 00494da4  IPCVtable::ipc_SetClientOptions::{lambda(unsigned_int,unsigned_int)#1}::__invoke  size=52

/* IPCVtable::ipc_SetClientOptions::{lambda(unsigned int, unsigned int)#1}::__invoke(unsigned int,
   unsigned int) */

undefined8 IPCVtable::ipc_SetClientOptions::{lambda(unsigned_int,unsigned_int)#1}::__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetClientOptions");
  return 0;
}


// ==== 0049492c  IPCVtable::ipc_SetClientStateData::{lambda(unsigned_int,unsigned_int,unsigned_char_const*,int)#1}::__invoke  size=52

/* IPCVtable::ipc_SetClientStateData::{lambda(unsigned int, unsigned int, unsigned char const*,
   int)#1}::__invoke(unsigned int, unsigned int, unsigned char const, int) */

undefined8
IPCVtable::ipc_SetClientStateData::{lambda(unsigned_int,unsigned_int,unsigned_char_const*,int)#1}::
__invoke(void)

{
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!",
                      "ipc_SetClientStateData");
  return 0;
}


