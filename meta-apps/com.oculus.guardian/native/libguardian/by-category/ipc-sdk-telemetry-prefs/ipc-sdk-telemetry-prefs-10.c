// ipc-sdk-telemetry-prefs part 10 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0043fa40  folly::detail::throw_exception_<std::__ndk1::system_error,std::__ndk1::error_code>  [symbol]
//   004510f8  folly::dynamic::typeName  [symbol]
//   00451100  folly::dynamic::typeName  [symbol]
//   00446110  folly::json::escapeString  [symbol]
//   00446574  folly::json::escapeStringImpl<false>  [symbol]
//   00446128  folly::json::escapeStringImpl<true>  [symbol]
//   00445ab4  folly::json::print_error::print_error  [symbol]
//   00445a1c  folly::json::serialize  [symbol]
//   00446a1c  folly::json::stripComments  [symbol]
//   0043fa7c  folly::throw_exception<std::__ndk1::system_error>  [symbol]
//   003f091c  gssdk::GuardianSDKServer::deleting_destructor  [symbol]
//   003ee0a4  gssdk::GuardianSDKServer::~GuardianSDKServer  [symbol]
//   002f562c  ipcScopedMemoryHelper::~ipcScopedMemoryHelper  [symbol]
//   002f74a0  ipcScopedMemoryHelper::~ipcScopedMemoryHelper  [symbol]
//   002f74e8  ipcScopedMemoryHelper::~ipcScopedMemoryHelper  [symbol]
//   00490654  ipc_CallServerOneWayRPC  [symbol]
//   0049050c  ipc_CallServerRPC  [symbol]
//   004905b8  ipc_CallServerRPC2  [symbol]
//   004906e8  ipc_CallServerRPCAsync  [symbol]
//   00492500  ipc_CheckClientPermission  [symbol]
//   00490380  ipc_ConnectToServer  [symbol]
//   00490414  ipc_ConnectToServerExt  [symbol]
//   00490490  ipc_DisconnectFromServer  [symbol]
//   00490c9c  ipc_EnableServerStateGroup  [symbol]
//   004900d4  ipc_EnsureServiceStarted  [symbol]
//   00490158  ipc_EnsureServiceStartedAsUser  [symbol]
//   004916d4  ipc_FinalizeClientState  [symbol]
//   00492484  ipc_FinalizeServerState  [symbol]
//   0049236c  ipc_GetBinderAsClient  [symbol]
//   004923f0  ipc_GetBinderAsServer  [symbol]
//   00492618  ipc_GetClientOptions  [symbol]
//   00491850  ipc_GetClientStateData  [symbol]
//   00491750  ipc_GetClientStateHandle  [symbol]
//   004917d4  ipc_GetClientStateMaxSize  [symbol]
//   00491988  ipc_GetConnectedClientPackageName  [symbol]
//   00492e14  ipc_GetCpuDurationNs  [symbol]
//   00492da0  ipc_GetCpuTimestamp  [symbol]
//   00492ffc  ipc_GetCurrentCallId  [symbol]
//   00490830  ipc_GetCustomClientData  [symbol]
//   0049079c  ipc_GetCustomServerData  [symbol]
//   00491edc  ipc_GetFdAsClient  [symbol]
//   00491f60  ipc_GetFdAsServer  [symbol]
//   00490060  ipc_GetRuntimeVersion  [symbol]
//   00490a0c  ipc_GetServerState  [symbol]
//   00491500  ipc_GetServerStateBegin  [symbol]
//   004912d8  ipc_GetServerStateCopy  [symbol]
//   00491594  ipc_GetServerStateEnd  [symbol]
//   004927bc  ipc_GetServerStateGroupId  [symbol]
//   0049136c  ipc_GetServerStateHistoryCopy  [symbol]
//   004911d8  ipc_GetServerStateHistoryIndex  [symbol]
//   00491484  ipc_GetServerStateHistorySize  [symbol]
//   00491408  ipc_GetServerStateMaxSize  [symbol]
//   00492728  ipc_GetServerStateName  [symbol]
//   00490c08  ipc_GetServerStateWithGroup  [symbol]
//   00492a88  ipc_GetTimestamp  [symbol]
//   0048fecc  ipc_Initialize  [symbol]
//   004928cc  ipc_IsClientConnected  [symbol]
//   00492f14  ipc_IsRpcTracingActive  [symbol]
//   00492f88  ipc_IsRpcTracingForbidden  [symbol]
//   00491254  ipc_IsServerStateWithHistory  [symbol]
//   00492948  ipc_IsThisRpcSampled  [symbol]
//   00491b54  ipc_PollClientEvent  [symbol]
//   00491d18  ipc_PollClientEvent2  [symbol]
//   00491c84  ipc_PollClientPrivateEvent  [symbol]
//   004930fc  ipc_PopRpcTracingContext  [symbol]
//   00491ab8  ipc_PostClientEvent  [symbol]
//   00491be8  ipc_PostClientPrivateEvent  [symbol]
//   0048fec4  ipc_PreloadSharedLibs  [symbol]
//   00493078  ipc_PushRpcTracingContext  [symbol]
//   004929c4  ipc_RecordRpcPerformance  [symbol]
//   00492e98  ipc_RecordRpcPerformance2  [symbol]
//   00491628  ipc_RegisterClientState  [symbol]
//   004901ec  ipc_RegisterServer  [symbol]
//   00490288  ipc_RegisterServerExt  [symbol]
//   00490960  ipc_RegisterServerState  [symbol]
//   00490a90  ipc_RegisterServerStateWithGroup  [symbol]
//   00490b44  ipc_RegisterServerStateWithHistory  [symbol]
//   00491a24  ipc_RegisterServerSystemEventHandler  [symbol]
//   00492838  ipc_ServerConfigSetServerStateCapacity  [symbol]
//   0049223c  ipc_SetBinderAsClient  [symbol]
//   004922d0  ipc_SetBinderAsServer  [symbol]
//   00492d1c  ipc_SetClientBuildType  [symbol]
//   00492594  ipc_SetClientOptions  [symbol]
//   004918ec  ipc_SetClientStateData  [symbol]
//   004908cc  ipc_SetCustomServerData  [symbol]
//   00491dac  ipc_SetFdAsClient  [symbol]
//   00491e40  ipc_SetFdAsServer  [symbol]
//   00492c98  ipc_SetServerBuildType  [symbol]
//   00492c14  ipc_SetServerPackageVersion  [symbol]
//   00490f98  ipc_SetServerStateCopy  [symbol]
//   00490e80  ipc_SetServerStateCopyBegin  [symbol]
//   00490f04  ipc_SetServerStateCopyEnd  [symbol]
//   00491144  ipc_SetServerStateHistoryCopy  [symbol]
//   0049102c  ipc_SetServerStateHistoryCopyBegin  [symbol]
//   004910b0  ipc_SetServerStateHistoryCopyEnd  [symbol]
//   00492afc  ipc_SetSocketServerOptions  [symbol]
//   0048ffec  ipc_Shutdown  [symbol]
//   00490dec  ipc_SubscribeToClientEventNotifications  [symbol]
//   00490d38  ipc_SubscribeToServerStateNotifications  [symbol]
//   00492694  ipc_SyncServerStateWithServer  [symbol]
//   00490304  ipc_UnregisterServer  [symbol]
//   0033b418  map::at  [tag]
//   004865d0  ovrUnifiedTelemetry::CreateEvent  [symbol]
//   00486488  ovrUnifiedTelemetry::CreateHandler  [symbol]
//   00486d40  ovrUnifiedTelemetry::Destroy  [symbol]
//   00486f98  ovrUnifiedTelemetry::Parse  [symbol]
//   00486f14  ovrUnifiedTelemetry::Print  [symbol]
//   00486d94  ovrUnifiedTelemetry::PrintBuffer  [symbol]
//   00486c2c  ovrUnifiedTelemetry::Record  [symbol]
//   004873a4  ovrUnifiedTelemetry::SetDestination  [symbol]
//   004866bc  ovrUnifiedTelemetry::SetExtra  [symbol]
//   004867a0  ovrUnifiedTelemetry::SetExtra  [symbol]
//   00486860  ovrUnifiedTelemetry::SetExtra  [symbol]
//   0048692c  ovrUnifiedTelemetry::SetExtra  [symbol]
//   004869f4  ovrUnifiedTelemetry::SetExtra  [symbol]
//   00486abc  ovrUnifiedTelemetry::SetExtra  [symbol]
//   00486b74  ovrUnifiedTelemetry::SetExtra  [symbol]
//   00486694  ovrUnifiedTelemetry::SetPackageName  [symbol]
//   00487258  ovrUnifiedTelemetry::StartSession  [symbol]
//   0048732c  ovrUnifiedTelemetry::StopSession  [symbol]

// ==== 0043fa40  folly::detail::throw_exception_<std::__ndk1::system_error,std::__ndk1::error_code>  size=60

/* void folly::detail::throw_exception_<std::__ndk1::system_error,
   std::__ndk1::error_code>(std::__ndk1::error_code) */

void __thiscall
folly::detail::throw_exception_<std::__ndk1::system_error,std::__ndk1::error_code>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,detail *this,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  system_error sStack_40;
  
  std::__ndk1::system_error::system_error
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (system_error *)&sStack_40,this,param_10,param_12,param_13,param_14,param_15,param_16);
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
                    /* try { // try from 0043fa60 to 0043fa67 has its CatchHandler @ 0043fa68 */
  throw_exception<std::__ndk1::system_error>
            (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)&sStack_40,
             extraout_x1,param_10,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 0043fa60 with catch @ 0043fa68 */
  std::__ndk1::system_error::~system_error(&sStack_40);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 extraout_x0,extraout_x1_00,param_10,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004510f8  folly::dynamic::typeName  size=8

/* folly::dynamic::typeName() const */

void __thiscall
folly::dynamic::typeName
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          undefined8 param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  typeName(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*(uint *)this,param_10,
           param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00451100  folly::dynamic::typeName  size=128

/* folly::dynamic::typeName(folly::dynamic::Type) */

undefined *
folly::dynamic::typeName
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9,
          undefined8 param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  undefined1 extraout_q0 [16];
  LogMessageFatal aLStack_28 [16];
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  if (6 < param_9) {
    uVar3 = 0x16f;
    google::LogMessageFatal::LogMessageFatal
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aLStack_28,
               "xplat/folly/dynamic.cpp",0x16f);
                    /* try { // try from 0045115c to 0045116f has its CatchHandler @ 00451178 */
    plVar2 = (long *)google::LogMessage::stream((LogMessage *)aLStack_28);
    std::__ndk1::operator<<
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
               "Check failed: 0 ",uVar3,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 0045115c with catch @ 00451178 */
                    /* WARNING: Subroutine does not return */
    google::LogMessageFatal::~LogMessageFatal
              (aLStack_28,extraout_x1,uVar3,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return (&PTR_s_null_005191d8)[(int)param_9];
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00446110  folly::json::escapeString  size=24

/* folly::json::escapeString(folly::Range<char const*>, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, folly::json::serialization_opts
   const&) */

void folly::json::escapeString
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               json *param_9,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_10,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_11,long param_12,long param_13,ulong param_14,undefined8 param_15,
               undefined8 param_16)

{
  if ((*(long *)(param_12 + 0x68) == 0) && (*(long *)(param_12 + 0x70) == 0)) {
    escapeStringImpl<false>
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  escapeStringImpl<true>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00446574  folly::json::escapeStringImpl<false>  size=1192

/* void folly::json::escapeStringImpl<false>(folly::Range<char const*>,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   folly::json::serialization_opts const&) */

void __thiscall
folly::json::escapeStringImpl<false>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,json *this,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_11,
          long param_12,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  char cVar1;
  char cVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  char *pcVar8;
  undefined8 extraout_x1;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong **ppuVar12;
  char cVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  char cVar17;
  char cVar18;
  undefined1 auVar19 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  ulong *local_90;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_88;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_80;
  undefined8 local_78;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  lVar11 = param_12;
  auVar19 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            push_back(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       )0x22);
  local_88 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)this;
  local_80 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)this;
  if (this < param_10) {
LAB_004465f4:
    do {
      if (this < param_10) {
        if ((ulong)((long)param_10 - (long)this) < 8) {
          lVar11 = 8;
          local_78 = 0;
          auVar19 = __memcpy_chk(&local_78,this);
          uVar9 = local_78;
        }
        else {
          uVar9 = *(ulong *)this;
        }
        uVar16 = uVar9 & 0x8080808080808080 ^ 0x8080808080808080;
        uVar14 = uVar16 & uVar9 + 0xdfdfdfdfdfdfdfe0 | uVar9 & 0x8080808080808080 |
                 uVar16 & (uVar9 ^ 0x5c5c5c5c5c5c5c5c) + 0xfefefefefefefeff |
                 uVar16 & (uVar9 ^ 0x2222222222222222) + 0xfefefefefefefeff;
        uVar9 = uVar14 >> 7;
        uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
        uVar16 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        uVar9 = 8;
        if (uVar14 != 0) {
          uVar9 = (ulong)(((int)LZCOUNT(uVar16 >> 0x20 | uVar16 << 0x20) + 1U >> 3) - 1);
        }
        this = (json *)((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this + uVar9);
        if (7 < uVar9) goto LAB_004465f4;
      }
      if ((local_80 <= this && (long)this - (long)local_80 != 0) &&
         (std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                     local_80,(long)this - (long)local_80), auVar19 = extraout_q0,
         local_88 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)this,
         local_80 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)this, this == (json *)param_10)) break;
      cVar13 = *(char *)(param_12 + 8);
      if ((*(char *)(param_12 + 9) == '\0' && *(char *)(param_12 + 0x50) == '\0') ||
         (cVar13 != '\0')) {
LAB_004466e4:
        bVar3 = *local_80;
        cVar17 = 'W';
        cVar18 = '0';
        if ((cVar13 != '\0') && ((char)bVar3 < '\0')) {
          uVar7 = utf8ToCodePoint(auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  (long *)&local_80,(byte *)param_10,
                                  (ulong)*(byte *)(param_12 + 0x50),lVar11,param_13,param_14,
                                  param_15,param_16);
          if (uVar7 >> 0x10 == 0) {
            uVar15 = uVar7 >> 0xc & 0xf;
            cVar13 = cVar18;
            if (9 < uVar15) {
              cVar13 = cVar17;
            }
            uVar4 = uVar7 >> 8 & 0xf;
            local_78._0_3_ = CONCAT12(cVar13 + (char)uVar15,0x755c);
            cVar13 = cVar18;
            if (9 < uVar4) {
              cVar13 = cVar17;
            }
            cVar13 = cVar13 + (char)uVar4;
            local_78._0_7_ = (uint7)(uint3)local_78;
            auVar19 = extraout_q0_00;
          }
          else {
            uVar15 = uVar7 + 0xf0000;
            uVar4 = uVar15 >> 0x12 & 3 | 8;
            cVar13 = cVar18;
            if (9 < uVar4) {
              cVar13 = cVar17;
            }
            uVar5 = uVar15 >> 0xe & 0xf;
            uVar15 = uVar15 >> 10 & 0xf;
            local_78 = CONCAT17(local_78._7_1_,0x755c);
            uVar10 = local_78;
            cVar1 = cVar18;
            if (9 < uVar5) {
              cVar1 = cVar17;
            }
            cVar2 = cVar18;
            if (9 < uVar15) {
              cVar2 = cVar17;
            }
            local_78._3_5_ = (uint5)(byte)(cVar13 + (char)uVar4);
            local_78 = CONCAT53(local_78._3_5_,0x64755c);
            local_78._0_5_ = CONCAT14(cVar1 + (char)uVar5,(undefined4)local_78);
            local_78._6_2_ = SUB82(uVar10,6);
            local_78._0_6_ = CONCAT15(cVar2 + (char)uVar15,(undefined5)local_78);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_11,&local_78,6);
            local_78 = CONCAT17(local_78._7_1_,0x64755c);
            cVar13 = ((byte)(uVar7 >> 8) & 3) + 99;
            auVar19 = extraout_q0_01;
          }
          uVar10 = local_78;
          uVar15 = uVar7 >> 4 & 0xf;
          local_78._0_4_ = CONCAT13(cVar13,(uint3)local_78);
          cVar13 = cVar18;
          if (9 < uVar15) {
            cVar13 = cVar17;
          }
          if (9 < (uVar7 & 0xf)) {
            cVar18 = cVar17;
          }
          local_78._0_5_ = CONCAT14(cVar13 + (char)uVar15,(undefined4)local_78);
          uVar9 = 6;
          local_78._6_2_ = SUB82(uVar10,6);
          local_78._0_6_ = CONCAT15(cVar18 + (char)(uVar7 & 0xf),(undefined5)local_78);
LAB_00446840:
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                     &local_78,uVar9);
          auVar19 = extraout_q0_02;
          goto LAB_00446848;
        }
        if ((bVar3 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       )0x5c) ||
           (bVar3 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     )0x22)) {
          local_78 = CONCAT53(local_78._3_5_,0x5c);
          uVar9 = 2;
          local_78._0_2_ = CONCAT11(*local_80,0x5c);
          local_80 = local_80 + 1;
          goto LAB_00446840;
        }
        if (0x1f < (byte)bVar3) {
          bVar3 = *local_80;
          local_80 = local_80 + 1;
          auVar19 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    push_back(auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              param_11,bVar3);
          goto LAB_00446848;
        }
        switch(bVar3) {
        case (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x8:
          pcVar8 = "\\b";
          break;
        case (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x9:
          pcVar8 = "\\t";
          break;
        case (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0xa:
          pcVar8 = "\\n";
          break;
        default:
          local_78 = CONCAT17(local_78._7_1_,0x30000000);
          uVar10 = local_78;
          cVar13 = cVar18;
          if (0x9f < (byte)*local_80) {
            cVar13 = cVar17;
          }
          local_78._0_5_ = CONCAT14(cVar13 + ((byte)*local_80 >> 4),0x3030755c);
          if (9 < ((byte)*local_80 & 0xf)) {
            cVar18 = cVar17;
          }
          local_78._6_2_ = SUB82(uVar10,6);
          local_78._0_6_ = CONCAT15(cVar18 + ((byte)*local_80 & 0xf),(undefined5)local_78);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                     &local_78,6);
          auVar19 = extraout_q0_04;
          goto LAB_00446978;
        case (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0xc:
          pcVar8 = "\\f";
          break;
        case (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0xd:
          pcVar8 = "\\r";
        }
        auVar19 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                         pcVar8);
LAB_00446978:
        local_80 = local_80 + 1;
      }
      else {
        if (local_88 < local_80) {
          local_90 = google::MakeCheckOpString<unsigned_char_const*,unsigned_char_const*>
                               (auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                &local_88,&local_80,"q >= p",lVar11,param_13,param_14,param_15,
                                param_16);
          if (local_90 != (ulong *)0x0) {
            ppuVar12 = &local_90;
            uVar10 = 0x36b;
            google::LogMessageFatal::LogMessageFatal
                      ((LogMessageFatal *)&local_78,"xplat/folly/json.cpp",0x36b,ppuVar12);
                    /* try { // try from 00446a04 to 00446a0b has its CatchHandler @ 00446a14 */
            google::LogMessage::stream((LogMessage *)&local_78);
                    /* catch() { ... } // from try @ 00446a04 with catch @ 00446a14 */
                    /* WARNING: Subroutine does not return */
            google::LogMessageFatal::~LogMessageFatal
                      ((LogMessageFatal *)&local_78,extraout_x1,uVar10,ppuVar12,param_13,param_14,
                       param_15,param_16);
          }
          local_90 = (ulong *)0x0;
          auVar19 = extraout_q0_05;
        }
        if (((local_88 != local_80) ||
            (uVar7 = utf8ToCodePoint(auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,(long *)&local_88,(byte *)param_10,
                                     (ulong)*(byte *)(param_12 + 0x50),lVar11,param_13,param_14,
                                     param_15,param_16), auVar19 = extraout_q0_03, uVar7 != 0xfffd))
           || (*(char *)(param_12 + 0x50) == '\0')) {
          cVar13 = *(char *)(param_12 + 8);
          goto LAB_004466e4;
        }
        auVar19 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(extraout_q0_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_11,&DAT_0020f9f8);
        local_80 = local_88;
      }
LAB_00446848:
      this = (json *)local_80;
    } while (local_80 < param_10);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  push_back(auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x22);
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00446128  folly::json::escapeStringImpl<true>  size=1100

/* void folly::json::escapeStringImpl<true>(folly::Range<char const*>,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   folly::json::serialization_opts const&) */

void __thiscall
folly::json::escapeStringImpl<true>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,json *this,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_11,
          long param_12,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  char cVar1;
  char cVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  char *pcVar9;
  undefined8 extraout_x1;
  ulong uVar10;
  undefined8 uVar11;
  long lVar12;
  ulong **ppuVar13;
  char cVar14;
  uint uVar15;
  char cVar16;
  char cVar17;
  undefined1 auVar18 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  ulong *local_90;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_88;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_80;
  undefined8 local_78;
  long local_68;
  
  ppuVar13 = &local_90;
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  lVar12 = param_12;
  auVar18 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            push_back(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       )0x22);
  local_88 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)this;
  local_80 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)this;
  if (this < param_10) {
LAB_00446190:
    do {
      if (this < param_10) {
        if ((ulong)((long)param_10 - (long)this) < 8) {
          lVar12 = 8;
          local_78 = 0;
          __memcpy_chk(&local_78,this);
          uVar10 = local_78;
        }
        else {
          uVar10 = *(ulong *)this;
        }
        uVar8 = firstEscapableInWord<true,unsigned_long>(uVar10,param_12);
        this = (json *)((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this + uVar8);
        auVar18 = extraout_q0;
        if (7 < (ulong)uVar8) goto LAB_00446190;
      }
      if ((local_80 <= this && (long)this - (long)local_80 != 0) &&
         (std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                     local_80,(long)this - (long)local_80), auVar18 = extraout_q0_00,
         local_88 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)this,
         local_80 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)this, this == (json *)param_10)) break;
      cVar14 = *(char *)(param_12 + 8);
      if ((*(char *)(param_12 + 9) == '\0' && *(char *)(param_12 + 0x50) == '\0') ||
         (cVar14 != '\0')) {
LAB_00446230:
        bVar3 = *local_80;
        cVar17 = '0';
        cVar16 = 'W';
        if (((cVar14 != '\0') && ((char)bVar3 < '\0')) ||
           ((0x1f < (byte)bVar3 &&
            ((-1 < (char)bVar3 &&
             ((*(ulong *)(param_12 + (ulong)((byte)bVar3 >> 6) * 8 + 0x68) >>
               ((ulong)(byte)bVar3 & 0x3f) & 1) != 0)))))) {
          uVar8 = utf8ToCodePoint(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  (long *)&local_80,(byte *)param_10,
                                  (ulong)*(byte *)(param_12 + 0x50),lVar12,param_13,param_14,
                                  param_15,param_16);
          if (uVar8 >> 0x10 == 0) {
            uVar15 = uVar8 >> 0xc & 0xf;
            cVar14 = '0';
            if (9 < uVar15) {
              cVar14 = cVar16;
            }
            uVar4 = uVar8 >> 8 & 0xf;
            local_78._0_3_ = CONCAT12(cVar14 + (char)uVar15,0x755c);
            cVar14 = '0';
            if (9 < uVar4) {
              cVar14 = cVar16;
            }
            cVar14 = cVar14 + (char)uVar4;
            local_78._0_7_ = (uint7)(uint3)local_78;
            auVar18 = extraout_q0_01;
          }
          else {
            uVar15 = uVar8 + 0xf0000;
            uVar4 = uVar15 >> 0x12 & 3 | 8;
            cVar14 = cVar17;
            if (9 < uVar4) {
              cVar14 = cVar16;
            }
            uVar5 = uVar15 >> 0xe & 0xf;
            uVar15 = uVar15 >> 10 & 0xf;
            local_78 = CONCAT17(local_78._7_1_,0x755c);
            uVar11 = local_78;
            cVar1 = cVar17;
            if (9 < uVar5) {
              cVar1 = cVar16;
            }
            cVar2 = cVar17;
            if (9 < uVar15) {
              cVar2 = cVar16;
            }
            local_78._3_5_ = (uint5)(byte)(cVar14 + (char)uVar4);
            local_78 = CONCAT53(local_78._3_5_,0x64755c);
            local_78._0_5_ = CONCAT14(cVar1 + (char)uVar5,(undefined4)local_78);
            local_78._6_2_ = SUB82(uVar11,6);
            local_78._0_6_ = CONCAT15(cVar2 + (char)uVar15,(undefined5)local_78);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_11,&local_78,6);
            local_78 = CONCAT17(local_78._7_1_,0x755c);
            local_78 = CONCAT53(local_78._3_5_,0x64755c);
            cVar14 = ((byte)(uVar8 >> 8) & 3) + 99;
            auVar18 = extraout_q0_02;
          }
          uVar11 = local_78;
          uVar15 = uVar8 >> 4 & 0xf;
          local_78._0_4_ = CONCAT13(cVar14,(uint3)local_78);
          cVar14 = cVar17;
          if (9 < uVar15) {
            cVar14 = cVar16;
          }
          if (9 < (uVar8 & 0xf)) {
            cVar17 = cVar16;
          }
          local_78._0_5_ = CONCAT14(cVar14 + (char)uVar15,(undefined4)local_78);
          local_78._6_2_ = SUB82(uVar11,6);
          local_78._0_6_ = CONCAT15(cVar17 + (char)(uVar8 & 0xf),(undefined5)local_78);
          uVar10 = 6;
LAB_0044639c:
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                     &local_78,uVar10);
          auVar18 = extraout_q0_03;
          goto LAB_004463a4;
        }
        if ((bVar3 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       )0x5c) ||
           (bVar3 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     )0x22)) {
          uVar7 = local_78 >> 0x10;
          uVar10 = 2;
          local_78._0_2_ = CONCAT11(*local_80,0x5c);
          local_78 = CONCAT62((int6)uVar7,(undefined2)local_78) & 0xffffffffff00ffff;
          local_80 = local_80 + 1;
          goto LAB_0044639c;
        }
        if (0x1f < (byte)bVar3) {
          bVar3 = *local_80;
          local_80 = local_80 + 1;
          auVar18 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    push_back(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              param_11,bVar3);
          goto LAB_004463a4;
        }
        switch(bVar3) {
        case (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x8:
          pcVar9 = "\\b";
          break;
        case (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x9:
          pcVar9 = "\\t";
          break;
        case (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0xa:
          pcVar9 = "\\n";
          break;
        default:
          local_78 = CONCAT17(local_78._7_1_,0x30000000);
          uVar11 = local_78;
          cVar14 = cVar17;
          if (0x9f < (byte)*local_80) {
            cVar14 = cVar16;
          }
          local_78._0_5_ = CONCAT14(cVar14 + ((byte)*local_80 >> 4),0x3030755c);
          if (9 < ((byte)*local_80 & 0xf)) {
            cVar17 = cVar16;
          }
          local_78._6_2_ = SUB82(uVar11,6);
          local_78._0_6_ = CONCAT15(cVar17 + ((byte)*local_80 & 0xf),(undefined5)local_78);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                     &local_78,6);
          auVar18 = extraout_q0_05;
          goto LAB_004464d4;
        case (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0xc:
          pcVar9 = "\\f";
          break;
        case (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0xd:
          pcVar9 = "\\r";
        }
        auVar18 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
                         pcVar9);
LAB_004464d4:
        local_80 = local_80 + 1;
      }
      else {
        if (local_88 < local_80) {
          local_90 = google::MakeCheckOpString<unsigned_char_const*,unsigned_char_const*>
                               (auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                &local_88,&local_80,"q >= p",lVar12,param_13,param_14,param_15,
                                param_16);
          if (local_90 != (ulong *)0x0) {
            uVar11 = 0x36b;
            google::LogMessageFatal::LogMessageFatal
                      ((LogMessageFatal *)&local_78,"xplat/folly/json.cpp",0x36b,&local_90);
                    /* try { // try from 0044655c to 00446563 has its CatchHandler @ 0044656c */
            google::LogMessage::stream((LogMessage *)&local_78);
                    /* catch() { ... } // from try @ 0044655c with catch @ 0044656c */
                    /* WARNING: Subroutine does not return */
            google::LogMessageFatal::~LogMessageFatal
                      ((LogMessageFatal *)&local_78,extraout_x1,uVar11,ppuVar13,param_13,param_14,
                       param_15,param_16);
          }
          local_90 = (ulong *)0x0;
          auVar18 = extraout_q0_06;
        }
        if (((local_88 != local_80) ||
            (uVar8 = utf8ToCodePoint(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,(long *)&local_88,(byte *)param_10,
                                     (ulong)*(byte *)(param_12 + 0x50),lVar12,param_13,param_14,
                                     param_15,param_16), auVar18 = extraout_q0_04, uVar8 != 0xfffd))
           || (*(char *)(param_12 + 0x50) == '\0')) {
          cVar14 = *(char *)(param_12 + 8);
          goto LAB_00446230;
        }
        auVar18 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(extraout_q0_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_11,&DAT_0020f9f8);
        local_80 = local_88;
      }
LAB_004463a4:
      this = (json *)local_80;
    } while (local_80 < param_10);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  push_back(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_11,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x22);
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00445ab4  folly::json::print_error::print_error  size=1476

void __thiscall
folly::json::print_error::print_error
          (print_error *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined8 *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,dynamic *param_10,long *****param_11,
          undefined8 *param_12,undefined8 *param_13,undefined8 *param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  json *pjVar5;
  byte bVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  basic_ostream<char,std::__ndk1::char_traits<char>> *this_00;
  runtime_error *prVar10;
  undefined1 (*pauVar11) [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar12;
  uint uVar13;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  char *pcVar14;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 uVar15;
  undefined1 *puVar16;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar17;
  long lVar18;
  undefined8 *puVar19;
  print_error_vftable *ppVar20;
  int *piVar21;
  long lVar22;
  long lVar23;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 auVar24 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 auVar25 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  undefined1 extraout_q0_13 [16];
  undefined1 extraout_q0_14 [16];
  undefined1 extraout_q0_15 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  what *in_stack_ffffffffffffff30;
  long in_stack_ffffffffffffff38;
  long lVar35;
  long in_stack_ffffffffffffff40;
  undefined8 *in_stack_ffffffffffffff48;
  what **ppwVar36;
  uint *in_stack_ffffffffffffff50;
  undefined1 in_stack_ffffffffffffff58;
  uint7 in_stack_ffffffffffffff59;
  ulong *in_stack_ffffffffffffff60;
  undefined4 uVar38;
  undefined8 *puVar37;
  ulong *this_01;
  ulong *in_stack_ffffffffffffff68;
  ulong *puVar39;
  undefined8 *in_stack_ffffffffffffff70;
  undefined8 in_stack_ffffffffffffff78;
  undefined8 in_stack_ffffffffffffff80;
  
  ppwVar36 = (what **)&stack0xffffffffffffff30;
  lVar1 = tpidr_el0;
  lVar18 = *(long *)(lVar1 + 0x28);
  switch(*(undefined4 *)param_1._0_8_) {
  case 0:
    ppVar20 = this->vftablePtr;
    pcVar14 = "null";
    break;
  case 1:
    uVar9 = param_1._8_8_;
    uVar7 = dynamic::size(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)param_1._0_8_,
                          param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,(ulong)param_3,
                          param_4,param_5);
    uVar38 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20);
    uVar13 = (uint)((ulong)in_stack_ffffffffffffff40 >> 0x20);
    ppVar20 = this->vftablePtr;
    if (uVar7 != 0) {
      auVar24 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                push_back(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)ppVar20,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           )0x5b);
      piVar21 = (int *)(this->data).offset_0x0;
      if (piVar21 != (int *)0x0) {
        *piVar21 = *piVar21 + 1;
      }
      auVar24 = FUN_00448dc4(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&this->vftablePtr,
                             extraout_x1_02,uVar9,param_2._0_8_,param_2._8_8_,param_3,param_4,
                             param_5);
      lVar22 = (ulong)uVar13 << 0x20;
      auVar4._8_8_ = in_register_00005028;
      auVar4._0_8_ = in_d1;
      uVar8 = dynamic::at<int>(auVar24,auVar4,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                               (dynamic *)param_1._0_8_,(int *)&stack0xffffffffffffff40,uVar9,
                               param_2._0_8_,param_2._8_8_,(ulong)param_3,param_4,param_5);
      puVar37 = (undefined8 *)CONCAT44(uVar38,4);
                    /* try { // try from 00445c38 to 00445c43 has its CatchHandler @ 004460d4 */
      puVar16 = &stack0xffffffffffffff48;
      auVar26._8_8_ = puVar16;
      auVar26._0_8_ = uVar8;
      auVar30._8_8_ = param_2._8_8_;
      auVar30._0_8_ = param_2._0_8_;
      print_error(this,auVar26,auVar30,param_3,param_4,param_5,in_stack_ffffffffffffff30,
                  in_stack_ffffffffffffff38,lVar22,(undefined8 *)param_1._8_8_,
                  (dynamic *)&stack0xffffffffffffff60,
                  (long *****)((ulong)in_stack_ffffffffffffff59 << 8),puVar37,(undefined8 *)0x0,
                  in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,in_stack_ffffffffffffff80);
      auVar24 = dynamic::destroy(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                 (dynamic *)&stack0xffffffffffffff60,extraout_x1_03,puVar16,
                                 param_2._0_8_,param_2._8_8_,(ulong)param_3,param_4,param_5);
      uVar13 = *(uint *)param_1._0_8_;
      puVar19 = (undefined8 *)PTR_name_00523388;
      if (uVar13 == 1) {
        lVar35 = *(long *)(param_1._0_8_ + 8) + 0x30;
        uVar13 = 1;
        lVar23 = lVar35;
        do {
          uVar38 = (undefined4)((ulong)puVar37 >> 0x20);
          if (lVar35 == *(long *)(param_1._0_8_ + 0x10)) {
            piVar21 = (int *)(this->data).offset_0x0;
            if (piVar21 != (int *)0x0) {
              *piVar21 = *piVar21 + -1;
            }
            auVar24 = FUN_00448dc4(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                   &this->vftablePtr,(ulong)uVar13,(ulong)puVar16,param_2._0_8_,
                                   param_2._8_8_,param_3,param_4,param_5);
            ppVar20 = this->vftablePtr;
            bVar12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     )0x5d;
            goto LAB_00445ea0;
          }
          auVar24 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    push_back(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               *)this->vftablePtr,
                              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               )0x2c);
          auVar24 = FUN_00448dc4(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&this->vftablePtr
                                 ,extraout_x1_04,(ulong)puVar16,param_2._0_8_,param_2._8_8_,param_3,
                                 param_4,param_5);
          uVar13 = *(uint *)param_1._0_8_;
          puVar19 = (undefined8 *)PTR_name_00523388;
          if (uVar13 != 1) break;
          puVar37 = (undefined8 *)CONCAT44(uVar38,4);
                    /* try { // try from 00445cc0 to 00445ccf has its CatchHandler @ 004460e4 */
          puVar16 = &stack0xffffffffffffff48;
          auVar27._8_8_ = puVar16;
          auVar27._0_8_ = lVar35;
          auVar31._8_8_ = param_2._8_8_;
          auVar31._0_8_ = param_2._0_8_;
          print_error(this,auVar27,auVar31,param_3,param_4,param_5,in_stack_ffffffffffffff30,
                      in_stack_ffffffffffffff38,lVar22,(undefined8 *)param_1._8_8_,
                      (dynamic *)&stack0xffffffffffffff60,
                      (long *****)((ulong)in_stack_ffffffffffffff59 << 8),puVar37,
                      (undefined8 *)
                      ((lVar23 - *(long *)(param_1._0_8_ + 8) >> 4) * -0x5555555555555555),
                      in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,in_stack_ffffffffffffff80)
          ;
          auVar24 = dynamic::destroy(extraout_q0_03,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                     (dynamic *)&stack0xffffffffffffff60,extraout_x1_05,puVar16,
                                     param_2._0_8_,param_2._8_8_,(ulong)param_3,param_4,param_5);
          uVar13 = *(uint *)param_1._0_8_;
          lVar35 = lVar35 + 0x30;
          lVar23 = lVar23 + 0x30;
          puVar19 = (undefined8 *)PTR_name_00523388;
        } while (uVar13 == 1);
      }
      goto LAB_00445cf4;
    }
    pcVar14 = "[]";
    in_q0 = extraout_q0_01;
    break;
  case 2:
    bVar6 = dynamic::asImpl<bool>
                      (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,(ulong)param_3,
                       param_4,param_5);
    ppVar20 = this->vftablePtr;
    pcVar14 = "true";
    in_q0 = extraout_q0_00;
    if ((bVar6 & 1) == 0) {
      pcVar14 = "false";
    }
    break;
  case 3:
    uVar8 = param_1._0_8_;
    uVar15 = param_1._8_8_;
    if (*(char *)((long)&this[1].vftablePtr[3].deleting_destructor + 1) == '\0') {
      auVar24 = dynamic::asImpl<double>
                          (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)param_1._0_8_,
                           param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,(ulong)param_3,
                           param_4,param_5);
      if (NAN(auVar24._0_8_)) {
        prVar10 = (runtime_error *)
                  __cxa_allocate_exception
                            (0x10,extraout_x1_00,uVar15,param_2._0_8_,param_2._8_8_,param_3,param_4,
                             param_5);
                    /* try { // try from 00445f78 to 00445f83 has its CatchHandler @ 004460c0 */
        auVar24 = FUN_004485a4((ulong *)&stack0xffffffffffffff48,extraout_q0_12,in_d1,in_d2,in_d3,
                               in_d4,in_d5,in_d6,in_d7,(long *)param_1._8_8_,extraout_x1_14,uVar15,
                               param_2._0_8_,param_2._8_8_,(ulong)param_3,param_4,param_5);
                    /* try { // try from 00445f84 to 00445f97 has its CatchHandler @ 00446094 */
        pcVar14 = "folly::toJson: JSON object value was a NaN when serializing ";
        pauVar11 = (undefined1 (*) [16])
                   std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   insert(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&stack0xffffffffffffff48,0,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)"folly::toJson: JSON object value was a NaN when serializing ",
                          param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
        auVar24 = *pauVar11;
        *(undefined8 *)(*pauVar11 + 8) = 0;
        *(undefined8 *)pauVar11[1] = 0;
        *(undefined8 *)*pauVar11 = 0;
                    /* try { // try from 00445fb4 to 00445feb has its CatchHandler @ 0044607c */
        std::runtime_error::runtime_error
                  (auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,prVar10,
                   &stack0xffffffffffffff60,pcVar14,param_2._0_8_,param_2._8_8_,param_3,param_4,
                   param_5);
        *(undefined **)prVar10 = PTR_vtable_00523488 + 0x10;
                    /* WARNING: Subroutine does not return */
        __cxa_throw(extraout_q0_13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)prVar10,
                    PTR_typeinfo_00523490,PTR__ConversionError_00522d78,param_2._0_8_,param_2._8_8_,
                    param_3,param_4,param_5);
      }
      auVar24 = dynamic::asImpl<double>
                          (auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (dynamic *)param_1._0_8_,extraout_x1_00,uVar15,param_2._0_8_,
                           param_2._8_8_,(ulong)param_3,param_4,param_5);
      in_q0._0_8_ = ABS(auVar24._0_8_);
      in_q0._8_8_ = 0;
      in_d1 = 0x7ff0000000000000;
      in_register_00005028 = 0;
      uVar8 = extraout_x1_01;
      if (in_q0._0_8_ == INFINITY) {
        prVar10 = (runtime_error *)
                  __cxa_allocate_exception
                            (0x10,extraout_x1_01,uVar15,param_2._0_8_,param_2._8_8_,param_3,param_4,
                             param_5);
                    /* try { // try from 00445ffc to 00446007 has its CatchHandler @ 004460bc */
        auVar24 = FUN_004485a4((ulong *)&stack0xffffffffffffff48,extraout_q0_14,in_d1,in_d2,in_d3,
                               in_d4,in_d5,in_d6,in_d7,(long *)param_1._8_8_,extraout_x1_15,uVar15,
                               param_2._0_8_,param_2._8_8_,(ulong)param_3,param_4,param_5);
                    /* try { // try from 00446008 to 0044601b has its CatchHandler @ 00446078 */
        pcVar14 = "folly::toJson: JSON object value was an INF when serializing ";
        pauVar11 = (undefined1 (*) [16])
                   std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   insert(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&stack0xffffffffffffff48,0,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)"folly::toJson: JSON object value was an INF when serializing ",
                          param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
        auVar24 = *pauVar11;
        *(undefined8 *)(*pauVar11 + 8) = 0;
        *(undefined8 *)pauVar11[1] = 0;
        *(undefined8 *)*pauVar11 = 0;
                    /* try { // try from 00446038 to 0044606f has its CatchHandler @ 00446074 */
        std::runtime_error::runtime_error
                  (auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,prVar10,
                   &stack0xffffffffffffff60,pcVar14,param_2._0_8_,param_2._8_8_,param_3,param_4,
                   param_5);
        *(undefined **)prVar10 = PTR_vtable_00523488 + 0x10;
                    /* WARNING: Subroutine does not return */
        __cxa_throw(extraout_q0_15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)prVar10,
                    PTR_typeinfo_00523490,PTR__ConversionError_00522d78,param_2._0_8_,param_2._8_8_,
                    param_3,param_4,param_5);
      }
    }
    auVar24 = dynamic::asImpl<double>
                        (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)param_1._0_8_,
                         uVar8,uVar15,param_2._0_8_,param_2._8_8_,(ulong)param_3,param_4,param_5);
    ppVar20 = this[1].vftablePtr;
    auVar3._8_8_ = in_register_00005028;
    auVar3._0_8_ = in_d1;
    FUN_002e4f04(auVar24._0_8_,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 this->vftablePtr,*(int *)((long)&ppVar20[3].deleting_destructor + 4),
                 *(uint *)&ppVar20[3].what,*(undefined4 *)((long)&ppVar20[3].what + 4));
    goto LAB_00445ea4;
  case 4:
    auVar2._8_8_ = in_register_00005028;
    auVar2._0_8_ = in_d1;
    uVar9 = dynamic::asImpl<long>
                      (in_q0,auVar2,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)param_1._0_8_,
                       param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,(ulong)param_3,
                       param_4,param_5);
    auVar24 = extraout_q0;
    if (*(char *)((long)&(this[1].vftablePtr)->~print_error + 2) != '\0') {
      auVar24 = to<double,long>(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                (long *)&stack0xffffffffffffff60,extraout_x1,param_1._8_8_,
                                param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
      uVar9 = (ulong)auVar24._0_8_;
    }
    FUN_002e4dcc(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar9,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 this->vftablePtr);
    goto LAB_00445ea4;
  case 5:
    puVar16 = (undefined1 *)param_1._8_8_;
    uVar9 = dynamic::size(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(dynamic *)param_1._0_8_,
                          param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,(ulong)param_3,
                          param_4,param_5);
    ppVar20 = this->vftablePtr;
    if (uVar9 != 0) {
      auVar24 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                push_back(extraout_q0_04,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)ppVar20,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           )0x7b);
      piVar21 = (int *)(this->data).offset_0x0;
      if (piVar21 != (int *)0x0) {
        *piVar21 = *piVar21 + 1;
      }
      auVar24 = FUN_00448dc4(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&this->vftablePtr,
                             extraout_x1_06,(ulong)puVar16,param_2._0_8_,param_2._8_8_,param_3,
                             param_4,param_5);
      puVar19 = (undefined8 *)PTR_name_00522d50;
      if ((*(char *)((long)&(this[1].vftablePtr)->deleting_destructor + 4) == '\0') &&
         (this[1].vftablePtr[3].~print_error == (~print_error *)0x0)) {
        uVar13 = *(uint *)param_1._0_8_;
        if (uVar13 != 5) {
LAB_00445cf4:
                    /* WARNING: Subroutine does not return */
          FUN_002e4490(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(char *)*puVar19,uVar13,
                       puVar16,param_2._0_8_,param_2._8_8_,(ulong)param_3,param_4,param_5);
        }
        auVar28._8_8_ = *(long **)(param_1._0_8_ + 0x18);
        while( true ) {
          auVar24._8_8_ = auVar28._8_8_ + 2;
          auVar29._8_8_ = auVar24._8_8_;
          auVar29._0_8_ = param_1._0_8_;
          auVar34._8_8_ = param_2._8_8_;
          auVar34._0_8_ = param_1._8_8_;
          uVar15 = param_1._8_8_;
          print_error(this,auVar29,auVar34,(ulong)param_3,param_4,param_5,in_stack_ffffffffffffff30,
                      in_stack_ffffffffffffff38,in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,
                      in_stack_ffffffffffffff50,
                      (dynamic *)CONCAT71(in_stack_ffffffffffffff59,in_stack_ffffffffffffff58),
                      in_stack_ffffffffffffff60,(long)in_stack_ffffffffffffff68,
                      (ulong)in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                      in_stack_ffffffffffffff80);
          auVar28._8_8_ = (long *)*auVar28._8_8_;
          uVar8 = extraout_x1_11;
          auVar25 = extraout_q0_08;
          if (auVar28._8_8_ == (long *)0x0) break;
          auVar25 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    push_back(extraout_q0_08,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               *)this->vftablePtr,
                              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               )0x2c);
          FUN_00448dc4(auVar25,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&this->vftablePtr,
                       extraout_x1_12,(ulong)auVar24._8_8_,uVar15,param_2._8_8_,param_3,param_4,
                       param_5);
        }
      }
      else {
        uVar13 = *(uint *)param_1._0_8_;
        if (uVar13 != 5) goto LAB_00445cf4;
        lVar22 = *(long *)(param_1._0_8_ + 0x18);
        lVar35 = 0;
        auVar24 = std::__ndk1::
                  vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>
                  ::vector<folly::dynamic::const_item_iterator>
                            (auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                             (vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>
                              *)&stack0xffffffffffffff60,(long *)&stack0xffffffffffffff40,
                             (long *)&stack0xffffffffffffff38,param_2._0_8_,param_2._8_8_,param_3,
                             param_4,param_5);
        if (this[1].vftablePtr[3].~print_error == (~print_error *)0x0) {
                    /* try { // try from 00445e14 to 00445e1b has its CatchHandler @ 004460d0 */
          auVar25._8_8_ = in_register_00005028;
          auVar25._0_8_ = in_d1;
          FUN_00449a94(auVar24,auVar25,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_stack_ffffffffffffff60
                       ,in_stack_ffffffffffffff68,(undefined8 *)&stack0xffffffffffffff48,
                       (undefined8 *)param_2._0_8_,(undefined8 *)param_2._8_8_,param_3,param_4,
                       param_5);
        }
        else {
          ppwVar36 = &(this[1].vftablePtr)->what;
                    /* try { // try from 00445d84 to 00445d8b has its CatchHandler @ 004460d8 */
          FUN_00449144(in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,
                       (long *)&stack0xffffffffffffff48);
        }
        auVar24._8_8_ = (long *)*in_stack_ffffffffffffff60;
        auVar24._0_8_ = param_1._0_8_;
        auVar32._8_8_ = param_2._8_8_;
        auVar32._0_8_ = param_1._8_8_;
        uVar15 = param_1._8_8_;
        this_01 = in_stack_ffffffffffffff60;
        puVar39 = in_stack_ffffffffffffff68;
                    /* try { // try from 00445e24 to 00445e33 has its CatchHandler @ 004460d8 */
        print_error(this,auVar24,auVar32,(ulong)param_3,param_4,param_5,in_stack_ffffffffffffff30,
                    lVar35,lVar22,ppwVar36,in_stack_ffffffffffffff50,
                    (dynamic *)CONCAT71(in_stack_ffffffffffffff59,in_stack_ffffffffffffff58),
                    in_stack_ffffffffffffff60,(long)in_stack_ffffffffffffff68,
                    (ulong)in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                    in_stack_ffffffffffffff80);
        uVar8 = extraout_x1_07;
        auVar25 = extraout_q0_05;
        while (in_stack_ffffffffffffff60 = in_stack_ffffffffffffff60 + 1,
              in_stack_ffffffffffffff68 != in_stack_ffffffffffffff60) {
                    /* try { // try from 00445e44 to 00445e67 has its CatchHandler @ 004460f4 */
          auVar25 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    push_back(auVar25,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               *)this->vftablePtr,
                              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               )0x2c);
          FUN_00448dc4(auVar25,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&this->vftablePtr,
                       extraout_x1_08,(ulong)auVar24._8_8_,uVar15,param_2._8_8_,param_3,param_4,
                       param_5);
          auVar28._8_8_ = (long *)*in_stack_ffffffffffffff60;
          auVar28._0_8_ = param_1._0_8_;
          auVar33._8_8_ = param_2._8_8_;
          auVar33._0_8_ = param_1._8_8_;
          uVar15 = param_1._8_8_;
          print_error(this,auVar28,auVar33,(ulong)param_3,param_4,param_5,in_stack_ffffffffffffff30,
                      lVar35,lVar22,ppwVar36,in_stack_ffffffffffffff50,
                      (dynamic *)CONCAT71(in_stack_ffffffffffffff59,in_stack_ffffffffffffff58),
                      this_01,(long)puVar39,(ulong)in_stack_ffffffffffffff70,
                      in_stack_ffffffffffffff78,in_stack_ffffffffffffff80);
          uVar8 = extraout_x1_09;
          auVar24._8_8_ = auVar28._8_8_;
          auVar25 = extraout_q0_06;
        }
        if (this_01 != (ulong *)0x0) {
          operator_delete(this_01);
          uVar8 = extraout_x1_10;
          auVar25 = extraout_q0_07;
        }
      }
      piVar21 = (int *)(this->data).offset_0x0;
      if (piVar21 != (int *)0x0) {
        *piVar21 = *piVar21 + -1;
      }
      auVar24 = FUN_00448dc4(auVar25,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&this->vftablePtr,
                             uVar8,(ulong)auVar24._8_8_,uVar15,param_2._8_8_,param_3,param_4,param_5
                            );
      ppVar20 = this->vftablePtr;
      bVar12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x7d;
LAB_00445ea0:
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                ppVar20,bVar12);
      goto LAB_00445ea4;
    }
    pcVar14 = "{}";
    in_q0 = extraout_q0_04;
    break;
  case 6:
    uVar9 = (ulong)(*(byte *)(param_1._0_8_ + 8) >> 1);
    pjVar5 = (json *)(param_1._0_8_ + 9);
    if ((*(byte *)(param_1._0_8_ + 8) & 1) != 0) {
      uVar9 = *(ulong *)(param_1._0_8_ + 0x10);
      pjVar5 = *(json **)(param_1._0_8_ + 0x18);
    }
    escapeString(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pjVar5,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (pjVar5 + uVar9),
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 this->vftablePtr,(long)this[1].vftablePtr,param_2._8_8_,(ulong)param_3,param_4,
                 param_5);
    goto LAB_00445ea4;
  default:
    google::LogMessageFatal::LogMessageFatal
              (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (LogMessageFatal *)&stack0xffffffffffffff60,"xplat/folly/json.cpp",0x99);
                    /* try { // try from 00445f2c to 00445f5b has its CatchHandler @ 004460dc */
    auVar24._8_8_ = (long *)google::LogMessage::stream((LogMessage *)&stack0xffffffffffffff60);
    auVar24._8_8_ =
         std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                   (extraout_q0_09,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auVar24._8_8_,0x2313fe,
                    0x10,param_2._0_8_,param_2._8_8_,(ulong)param_3,param_4,param_5);
    pbVar17 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x9;
    this_00 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
              std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                        (extraout_q0_10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auVar24._8_8_,
                         0x230ec0,9,param_2._0_8_,param_2._8_8_,(ulong)param_3,param_4,param_5);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              (extraout_q0_11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_00,
               *(uint *)param_1._0_8_,pbVar17,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
                    /* catch() { ... } // from try @ 00445f2c with catch @ 004460dc */
                    /* WARNING: Subroutine does not return */
    google::LogMessageFatal::~LogMessageFatal
              ((LogMessageFatal *)&stack0xffffffffffffff60,extraout_x1_13,pbVar17,param_2._0_8_,
               param_2._8_8_,param_3,param_4,param_5);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)ppVar20,
         pcVar14);
LAB_00445ea4:
  if (*(long *)(lVar1 + 0x28) != lVar18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00445a1c  folly::json::serialize  size=124

/* folly::json::serialize(folly::dynamic const&, folly::json::serialization_opts const&) */

void __thiscall
folly::json::serialize
          (undefined8 *param_1_00,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,json *this,long param_11,undefined8 param_12,undefined8 *param_13,
          undefined8 *param_14,undefined8 *param_15,undefined8 param_16,undefined8 param_17)

{
  undefined1 *puVar1;
  long lVar2;
  long *****ppppplVar3;
  undefined8 unaff_x19;
  undefined8 *unaff_x20;
  undefined8 *unaff_x29;
  undefined8 *unaff_x30;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_ffffffffffffffb0;
  uint in_stack_ffffffffffffffd0;
  
  lVar2 = tpidr_el0;
  ppppplVar3 = *(long ******)(lVar2 + 0x28);
  *param_1_00 = 0;
  param_1_00[1] = 0;
  param_1_00[2] = 0;
  puVar1 = (undefined1 *)0x0;
  if (*(char *)(param_11 + 3) != '\0') {
    puVar1 = &stack0xffffffffffffffd4;
  }
                    /* try { // try from 00445a64 to 00445a73 has its CatchHandler @ 00445a98 */
  auVar4._8_8_ = 0;
  auVar4._0_8_ = this;
  auVar5._8_8_ = param_14;
  auVar5._0_8_ = param_13;
  print_error::print_error
            ((print_error *)&stack0xffffffffffffffb8,auVar4,auVar5,param_15,param_16,param_17,
             in_stack_ffffffffffffffb0,param_1_00,puVar1,(undefined8 *)param_11,
             (dynamic *)(ulong)in_stack_ffffffffffffffd0,ppppplVar3,unaff_x29,unaff_x30,unaff_x20,
             unaff_x19,in_stack_00000000);
  if (*(long ******)(lVar2 + 0x28) == ppppplVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00446a1c  folly::json::stripComments  size=608

/* WARNING: Removing unreachable block (ram,0x00446c4c) */
/* folly::json::stripComments(folly::Range<char const*>) */

void folly::json::stripComments
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,long param_10,long param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
               undefined8 param_17)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (param_11 != param_10) {
                    /* WARNING: Could not recover jumptable at 0x00446ab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((ulong)switchD_00446ab0::switchdataD_002537fd * 4 + 0x446ab4))();
    return;
  }
  if (*(long *)(lVar1 + 0x28) != lVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0043fa7c  folly::throw_exception<std::__ndk1::system_error>  size=60

/* void folly::throw_exception<std::__ndk1::system_error>(std::__ndk1::system_error&&) */

void folly::throw_exception<std::__ndk1::system_error>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  system_error *this;
  undefined1 extraout_q0 [16];
  
  this = (system_error *)
         __cxa_allocate_exception
                   (0x20,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  std::__ndk1::system_error::system_error(this,param_9);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_005233f0,PTR__system_error_005233f8,param_12,param_13,param_14,param_15,
              param_16);
}


// ==== 003f091c  gssdk::GuardianSDKServer::deleting_destructor  size=36

void __thiscall
gssdk::GuardianSDKServer::deleting_destructor
          (GuardianSDKServer *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ~GuardianSDKServer(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  operator_delete(this);
  return;
}


// ==== 003ee0a4  gssdk::GuardianSDKServer::~GuardianSDKServer  size=784

void __thiscall
gssdk::GuardianSDKServer::~GuardianSDKServer
          (GuardianSDKServer *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  void *pvVar1;
  undefined8 extraout_x1;
  
  this->vftablePtr = &vftable;
  FUN_002cfa48((long)&this[1].data.field_0x988);
  FUN_002cfa48((long)&this[1].data.field_0x978);
  pvVar1 = *(void **)&this[1].data.field_0x970;
  *(undefined8 *)&this[1].data.field_0x970 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = *(void **)&this[1].data.field_0x940;
  *(undefined8 *)&this[1].data.field_0x940 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = *(void **)&this[1].data.field_0x910;
  *(undefined8 *)&this[1].data.field_0x910 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  if ((*(byte *)&this[1].data.offset_0x8d0 & 1) != 0) {
    operator_delete(*(void **)&this[1].data.field_0x8e0);
  }
  if ((*(byte *)((long)&this[1].data.offset_0x884 + 4) & 1) != 0) {
    operator_delete(this[1].data.offset_0x898);
  }
  if ((this[1].data.field_0x870 & 1) != 0) {
    operator_delete(*(void **)&this[1].data.offset_0x880);
  }
  FUN_0035e774((undefined8 *)&this[1].data.field_0x858);
  pvVar1 = *(void **)&this[1].data.field_0x840;
  *(undefined8 *)&this[1].data.field_0x840 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)this[1].data.offset_0x808;
  this[1].data.offset_0x808 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)(this->data).offset_0xcb0;
  (this->data).offset_0xcb0 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)(this->data).offset_0xc80;
  (this->data).offset_0xc80 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = *(void **)((long)&(this->data).offset_0xc4c + 4);
  *(undefined8 *)((long)&(this->data).offset_0xc4c + 4) = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = *(void **)((long)&(this->data).offset_0xb1c + 4);
  *(undefined8 *)((long)&(this->data).offset_0xb1c + 4) = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = *(void **)((long)&(this->data).offset_0x9ec + 4);
  *(undefined8 *)((long)&(this->data).offset_0x9ec + 4) = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)(this->data).offset_0x8c0;
  (this->data).offset_0x8c0 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = *(void **)((long)&(this->data).offset_0x88c + 4);
  *(undefined8 *)((long)&(this->data).offset_0x88c + 4) = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)(this->data).offset_0x808;
  (this->data).offset_0x808 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)(this->data).offset_0x7d8;
  (this->data).offset_0x7d8 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)(this->data).offset_0x7a0;
  (this->data).offset_0x7a0 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)(this->data).offset_0x770;
  (this->data).offset_0x770 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = *(void **)&(this->data).field_0x718;
  *(undefined8 *)&(this->data).field_0x718 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)(this->data).offset_0x6a8;
  (this->data).offset_0x6a8 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)(this->data).offset_0x678;
  (this->data).offset_0x678 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)(this->data).offset_0x640;
  (this->data).offset_0x640 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)(this->data).offset_0x610;
  (this->data).offset_0x610 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = *(void **)((long)&(this->data).offset_0x5dc + 4);
  *(undefined8 *)((long)&(this->data).offset_0x5dc + 4) = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = *(void **)((long)&(this->data).offset_0x4b4 + 4);
  *(undefined8 *)((long)&(this->data).offset_0x4b4 + 4) = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)(this->data).offset_0x390;
  (this->data).offset_0x390 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  pvVar1 = (void *)(this->data).offset_0x360;
  (this->data).offset_0x360 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  FUN_002cfa48((long)&(this->data).offset_0x318);
  FUN_002cfa48((long)&(this->data).offset_0x308);
  FUN_002cfa48((long)&(this->data).offset_0x2f8);
  FUN_002cfa48((long)&(this->data).offset_0x2e8);
  FUN_002cfa48((long)&(this->data).offset_0x2d8);
  FUN_002cfa48((long)&(this->data).offset_0x2c8);
  FUN_002cfa48((long)&(this->data).offset_0x2b8);
  FUN_002cfa48((long)&(this->data).offset_0x2a8);
  FUN_002cfa48((long)&(this->data).offset_0x298);
  FUN_002cfa48((long)&(this->data).offset_0x288);
  FUN_002cfa48((long)&(this->data).offset_0x278);
  FUN_002cfa48((long)&(this->data).offset_0x268);
  FUN_002cfa48((long)&(this->data).offset_0x258);
  FUN_002cfa48((long)&(this->data).offset_0x248);
  FUN_002cfa48((long)&(this->data).offset_0x238);
  FUN_002cfa48((long)&(this->data).offset_0x228);
  FUN_002cfa48((long)&(this->data).offset_0x218);
  FUN_002cfa48((long)&(this->data).offset_0x208);
  FUN_002cfa48((long)&(this->data).offset_0x1f8);
  FUN_002cfa48((long)&(this->data).offset_0x1e8);
  FUN_002cfa48((long)&(this->data).offset_0x1d8);
  FUN_002cfa48((long)&(this->data).offset_0x1c8);
  FUN_002cfa48((long)&(this->data).offset_0x1b8);
  FUN_002cfa48((long)&(this->data).offset_0x1a8);
  FUN_002cfa48((long)&(this->data).offset_0x198);
  FUN_002cfa48((long)&(this->data).offset_0x188);
  FUN_002cfa48((long)&(this->data).offset_0x178);
  FUN_002cfa48((long)&(this->data).offset_0x168);
  FUN_002cfa48((long)&(this->data).offset_0x158);
  FUN_002cfa48((long)&(this->data).offset_0x148);
  FUN_002cfa48((long)&(this->data).offset_0x138);
  reflect::RuntimeIPCServerBase::~RuntimeIPCServerBase
            ((RuntimeIPCServerBase *)this,extraout_x1,param_2,param_3,param_4,param_5,param_6,
             param_7);
  return;
}


// ==== 002f562c  ipcScopedMemoryHelper::~ipcScopedMemoryHelper  size=632

bool __thiscall
ipcScopedMemoryHelper::~ipcScopedMemoryHelper
          (ipcScopedMemoryHelper *this,ulong param_1,undefined8 param_2,ulong param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  __shared_weak_count *this_00;
  undefined4 uVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined8 uVar9;
  uint local_4108;
  ushort local_4104 [2];
  WriterMemory local_4100;
  undefined8 local_40b0;
  undefined8 uStack_40a8;
  undefined1 *local_40a0;
  ulong uStack_4098;
  uint local_408c;
  undefined1 auStack_4088 [8192];
  ipcScopedMemoryHelper_vftable *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  if (*(int *)((long)&this[1].vftablePtr + 4) != 0) {
    local_2088 = &vftable;
    local_78 = 0;
    local_80 = auStack_2080;
                    /* try { // try from 002f5694 to 002f5697 has its CatchHandler @ 002f58a4 */
    uVar5 = ipc_GetRuntimeVersion(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
LAB_002f56cc:
    do {
      uVar2 = *(undefined4 *)((long)&this[1].vftablePtr + 4);
      if (uVar5 < 0x24) {
        if ((param_1 & 1) == 0) {
          uVar6 = ipc_PollClientEvent(uVar2,auStack_4088,0x2000,param_3,param_4,param_5,param_6,
                                      param_7);
        }
        else {
          uVar6 = ipc_PollClientPrivateEvent
                            (uVar2,auStack_4088,0x2000,param_3,param_4,param_5,param_6,param_7);
        }
      }
      else {
                    /* try { // try from 002f56d8 to 002f570b has its CatchHandler @ 002f58e4 */
        uVar6 = ipc_PollClientEvent2
                          (uVar2,&local_2088,(ulong)((uint)param_1 & 1),param_3,param_4,param_5,
                           param_6,param_7);
      }
      if ((int)uVar6 < 1) goto LAB_002f5830;
      local_40a0 = local_80;
      if (uVar5 < 0x24) {
        local_40a0 = auStack_4088;
      }
      local_4100.data._0_2_ = 1;
      local_4100.data._48_8_ = 0;
      local_4100.data.offset_0x28 = (void *)0x0;
      local_4100.data.offset_0x40 = (void *)0x0;
      local_4100.data.offset_0x38 = (void *)0x0;
      uStack_40a8 = 0;
      local_40b0 = 0;
      local_4100.data.offset_0x10 = (void *)0x0;
      local_4100.data.offset_0x8 = (void *)0x0;
      local_4100.data.offset_0x20 = (void *)0x0;
      local_4100.data._24_8_ = 0;
      local_4100.vftablePtr = (WriterMemory_vftable *)&reflect::ReaderMemory::vftable;
      local_4104[0] = 0;
                    /* try { // try from 002f5748 to 002f5777 has its CatchHandler @ 002f58ec */
      uStack_4098 = (ulong)uVar6;
      uVar6 = FUN_002f5ff8((long *)&local_4100,local_4104,2);
      if ((uVar6 & 1) != 0) {
        param_3 = (ulong)local_4104[0];
        if (local_4104[0] < 2) {
          local_4108 = 0;
                    /* try { // try from 002f5780 to 002f578f has its CatchHandler @ 002f58e0 */
          uVar9 = 4;
          uVar6 = FUN_002f5ff8((long *)&local_4100,&local_4108,4);
          if ((uVar6 & 1) != 0) {
            local_408c = local_4108;
                    /* try { // try from 002f579c to 002f57a7 has its CatchHandler @ 002f58dc */
            plVar7 = FUN_002f75b0((long *)(this + 0x18),&local_408c);
            if (plVar7 != (long *)0x0) {
              plVar1 = (long *)plVar7[3];
              this_00 = (__shared_weak_count *)plVar7[4];
              if (this_00 != (__shared_weak_count *)0x0) {
                FUN_00506170(1,(long *)(this_00 + 1));
              }
              if (plVar1 != (long *)0x0) {
                    /* try { // try from 002f57d0 to 002f57db has its CatchHandler @ 002f58a8 */
                (**(code **)(*plVar1 + 0x10))(plVar1,&local_4100);
              }
              if ((this_00 != (__shared_weak_count *)0x0) &&
                 (lVar8 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar8 == 0)) {
                (*this_00->vftablePtr->__cxa_pure_virtual)
                          (this_00,extraout_x1,uVar9,param_3,param_4,param_5,param_6,param_7);
                std::__ndk1::__shared_weak_count::__release_weak(this_00);
              }
              reflect::WriterMemory::~WriterMemory(&local_4100);
              goto LAB_002f56cc;
            }
          }
        }
        else {
          __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                              "PollAndHandleClientEvents: Invalid version: %i");
        }
      }
      reflect::WriterMemory::~WriterMemory(&local_4100);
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
  local_2088 = &vftable;
  if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
    operator_delete__(local_80);
  }
  goto LAB_002f5868;
}


// ==== 002f74a0  ipcScopedMemoryHelper::~ipcScopedMemoryHelper  size=72

void __thiscall ipcScopedMemoryHelper::~ipcScopedMemoryHelper(ipcScopedMemoryHelper *this)

{
  ipcScopedMemoryHelper_vftable *piVar1;
  
  piVar1 = this[0x401].vftablePtr;
  this->vftablePtr = &vftable;
  if (piVar1 != (ipcScopedMemoryHelper_vftable *)(this + 1)) {
    if (piVar1 != (ipcScopedMemoryHelper_vftable *)0x0) {
      operator_delete__(piVar1);
    }
    this[0x401].vftablePtr = (ipcScopedMemoryHelper_vftable *)(this + 1);
  }
  this[0x402].vftablePtr = (ipcScopedMemoryHelper_vftable *)0x0;
  return;
}


// ==== 002f74e8  ipcScopedMemoryHelper::~ipcScopedMemoryHelper  size=68

void __thiscall ipcScopedMemoryHelper::~ipcScopedMemoryHelper(ipcScopedMemoryHelper *this)

{
  ipcScopedMemoryHelper_vftable *piVar1;
  
  piVar1 = this[0x401].vftablePtr;
  this->vftablePtr = &vftable;
  if ((piVar1 != (ipcScopedMemoryHelper_vftable *)(this + 1)) &&
     (piVar1 != (ipcScopedMemoryHelper_vftable *)0x0)) {
    operator_delete__(piVar1);
  }
  operator_delete(this);
  return;
}


// ==== 00490654  ipc_CallServerOneWayRPC  size=124

void ipc_CallServerOneWayRPC
               (undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004906b4 to 004906bf has its CatchHandler @ 004906d0 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004906a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553070)(param_1,param_2,uVar2);
  return;
}


// ==== 0049050c  ipc_CallServerRPC  size=148

void ipc_CallServerRPC(undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  uVar4 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_4, uVar3 = param_5,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490584 to 0049058f has its CatchHandler @ 004905a0 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,uVar2,uVar3,param_6,param_7,
                        param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553060)(param_1,param_2,uVar4,param_4,param_5);
  return;
}


// ==== 004905b8  ipc_CallServerRPC2  size=132

void ipc_CallServerRPC2(undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar3 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_4,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490620 to 0049062b has its CatchHandler @ 0049063c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,uVar2,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x0049060c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553068)(param_1,param_2,uVar3,param_4);
  return;
}


// ==== 004906e8  ipc_CallServerRPCAsync  size=156

void ipc_CallServerRPCAsync
               (undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  uVar5 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_4, uVar3 = param_5, uVar4 = param_6,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490768 to 00490773 has its CatchHandler @ 00490784 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,uVar2,uVar3,uVar4,param_7,
                        param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553078)(param_1,param_2,uVar5,param_4,param_5,param_6);
  return;
}


// ==== 00492500  ipc_CheckClientPermission  size=124

void ipc_CheckClientPermission
               (undefined4 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492560 to 0049256b has its CatchHandler @ 0049257c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x0049254c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553218)(param_1,param_2 & 0xffffffff,param_3);
  return;
}


// ==== 00490380  ipc_ConnectToServer  size=124

void ipc_ConnectToServer(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                        ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
                        )

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004903e0 to 004903eb has its CatchHandler @ 004903fc */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004903cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553048)(param_1,param_2,param_3);
  return;
}


// ==== 00490414  ipc_ConnectToServerExt  size=100

void ipc_ConnectToServerExt
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 0049045c to 00490467 has its CatchHandler @ 00490478 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553050)(param_1);
  return;
}


// ==== 00490490  ipc_DisconnectFromServer  size=100

void ipc_DisconnectFromServer
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004904d8 to 004904e3 has its CatchHandler @ 004904f4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004904c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553058)(param_1);
  return;
}


// ==== 00490c9c  ipc_EnableServerStateGroup  size=132

void ipc_EnableServerStateGroup
               (undefined4 param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_x1;
  ulong uVar3;
  
  uVar1 = (uint)param_4;
  uVar3 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar2 != 0)) {
                    /* try { // try from 00490d04 to 00490d0f has its CatchHandler @ 00490d20 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530c0)(param_1,param_2 & 0xffffffff,uVar3,uVar1 & 1);
  return;
}


// ==== 004900d4  ipc_EnsureServiceStarted  size=108

void ipc_EnsureServiceStarted
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490124 to 0049012f has its CatchHandler @ 00490140 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553020)(param_1,param_2);
  return;
}


// ==== 00490158  ipc_EnsureServiceStartedAsUser  size=124

void ipc_EnsureServiceStartedAsUser
               (undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004901b8 to 004901c3 has its CatchHandler @ 004901d4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004901a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553028)(param_1,param_2,uVar2);
  return;
}


// ==== 004916d4  ipc_FinalizeClientState  size=100

void ipc_FinalizeClientState
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 0049171c to 00491727 has its CatchHandler @ 00491738 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553150)(param_1);
  return;
}


// ==== 00492484  ipc_FinalizeServerState  size=100

void ipc_FinalizeServerState
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004924cc to 004924d7 has its CatchHandler @ 004924e8 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004924b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553210)(param_1);
  return;
}


// ==== 0049236c  ipc_GetBinderAsClient  size=108

void ipc_GetBinderAsClient
               (undefined4 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004923bc to 004923c7 has its CatchHandler @ 004923d8 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004923a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553200)(param_1,param_2 & 0xffffffff);
  return;
}


// ==== 004923f0  ipc_GetBinderAsServer  size=124

void ipc_GetBinderAsServer
               (undefined4 param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492450 to 0049245b has its CatchHandler @ 0049246c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x0049243c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553208)(param_1,param_2 & 0xffffffff,uVar2);
  return;
}


// ==== 00492618  ipc_GetClientOptions  size=100

void ipc_GetClientOptions
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492660 to 0049266b has its CatchHandler @ 0049267c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x0049264c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553228)(param_1);
  return;
}


// ==== 00491850  ipc_GetClientStateData  size=132

void ipc_GetClientStateData
               (undefined4 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3, uVar3 = param_4,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004918b8 to 004918c3 has its CatchHandler @ 004918d4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,uVar3,param_5,param_6,param_7,
                        param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004918a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553168)(param_1,param_2 & 0xffffffff,param_3,param_4);
  return;
}


// ==== 00491750  ipc_GetClientStateHandle  size=108

void ipc_GetClientStateHandle
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004917a0 to 004917ab has its CatchHandler @ 004917bc */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x0049178c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553158)(param_1,param_2);
  return;
}


// ==== 004917d4  ipc_GetClientStateMaxSize  size=100

void ipc_GetClientStateMaxSize
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 0049181c to 00491827 has its CatchHandler @ 00491838 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491808. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553160)(param_1);
  return;
}


// ==== 00491988  ipc_GetConnectedClientPackageName  size=132

void ipc_GetConnectedClientPackageName
               (undefined4 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3, uVar3 = param_4,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004919f0 to 004919fb has its CatchHandler @ 00491a0c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,uVar3,param_5,param_6,param_7,
                        param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004919dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553178)(param_1,param_2 & 0xffffffff,param_3,param_4);
  return;
}


// ==== 00492e14  ipc_GetCpuDurationNs  size=108

void ipc_GetCpuDurationNs
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492e64 to 00492e6f has its CatchHandler @ 00492e80 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005532a0)(param_1,param_2);
  return;
}


// ==== 00492da0  ipc_GetCpuTimestamp  size=92

void ipc_GetCpuTimestamp(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                        ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
                        )

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492de0 to 00492deb has its CatchHandler @ 00492dfc */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492dcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553298)();
  return;
}


// ==== 00492ffc  ipc_GetCurrentCallId  size=100

void ipc_GetCurrentCallId
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00493044 to 0049304f has its CatchHandler @ 00493060 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00493030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005532c0)(param_1);
  return;
}


// ==== 00490830  ipc_GetCustomClientData  size=132

void ipc_GetCustomClientData
               (undefined4 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3, uVar3 = param_4,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490898 to 004908a3 has its CatchHandler @ 004908b4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,uVar3,param_5,param_6,param_7,
                        param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553088)(param_1,param_2 & 0xffffffff,param_3,param_4);
  return;
}


// ==== 0049079c  ipc_GetCustomServerData  size=124

void ipc_GetCustomServerData
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004907fc to 00490807 has its CatchHandler @ 00490818 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004907e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553080)(param_1,param_2,param_3);
  return;
}


// ==== 00491edc  ipc_GetFdAsClient  size=108

void ipc_GetFdAsClient(undefined4 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491f2c to 00491f37 has its CatchHandler @ 00491f48 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491f18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531c0)(param_1,param_2 & 0xffffffff);
  return;
}


// ==== 00491f60  ipc_GetFdAsServer  size=124

void ipc_GetFdAsServer(undefined4 param_1,ulong param_2,ulong param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491fc0 to 00491fcb has its CatchHandler @ 00491fdc */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531c8)(param_1,param_2 & 0xffffffff,uVar2);
  return;
}


// ==== 00490060  ipc_GetRuntimeVersion  size=92

void ipc_GetRuntimeVersion
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004900a0 to 004900ab has its CatchHandler @ 004900bc */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x0049008c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553018)();
  return;
}


// ==== 00490a0c  ipc_GetServerState  size=108

void ipc_GetServerState(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490a5c to 00490a67 has its CatchHandler @ 00490a78 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530a0)(param_1,param_2);
  return;
}


// ==== 00491500  ipc_GetServerStateBegin  size=124

void ipc_GetServerStateBegin
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491560 to 0049156b has its CatchHandler @ 0049157c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x0049154c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553138)(param_1,param_2,param_3);
  return;
}


// ==== 004912d8  ipc_GetServerStateCopy  size=124

void ipc_GetServerStateCopy
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491338 to 00491343 has its CatchHandler @ 00491354 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553118)(param_1,param_2,param_3);
  return;
}


// ==== 00491594  ipc_GetServerStateEnd  size=124

void ipc_GetServerStateEnd
               (undefined4 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004915f4 to 004915ff has its CatchHandler @ 00491610 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004915e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553140)(param_1,param_2 & 0xffffffff,param_3);
  return;
}


// ==== 004927bc  ipc_GetServerStateGroupId  size=100

void ipc_GetServerStateGroupId
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492804 to 0049280f has its CatchHandler @ 00492820 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004927f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553240)(param_1);
  return;
}


// ==== 0049136c  ipc_GetServerStateHistoryCopy  size=132

void ipc_GetServerStateHistoryCopy
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3, uVar3 = param_4,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004913d4 to 004913df has its CatchHandler @ 004913f0 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,uVar3,param_5,param_6,param_7,
                        param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004913c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553120)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 004911d8  ipc_GetServerStateHistoryIndex  size=100

void ipc_GetServerStateHistoryIndex
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491220 to 0049122b has its CatchHandler @ 0049123c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x0049120c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553108)(param_1);
  return;
}


// ==== 00491484  ipc_GetServerStateHistorySize  size=100

void ipc_GetServerStateHistorySize
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004914cc to 004914d7 has its CatchHandler @ 004914e8 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004914b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553130)(param_1);
  return;
}


// ==== 00491408  ipc_GetServerStateMaxSize  size=100

void ipc_GetServerStateMaxSize
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491450 to 0049145b has its CatchHandler @ 0049146c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x0049143c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553128)(param_1);
  return;
}


// ==== 00492728  ipc_GetServerStateName  size=124

void ipc_GetServerStateName
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492788 to 00492793 has its CatchHandler @ 004927a4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553238)(param_1,param_2,param_3);
  return;
}


// ==== 00490c08  ipc_GetServerStateWithGroup  size=124

void ipc_GetServerStateWithGroup
               (undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490c68 to 00490c73 has its CatchHandler @ 00490c84 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490c54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530b8)(param_1,param_2,uVar2);
  return;
}


// ==== 00492a88  ipc_GetTimestamp  size=92

void ipc_GetTimestamp(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                     undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492ac8 to 00492ad3 has its CatchHandler @ 00492ae4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553268)();
  return;
}


// ==== 0048fecc  ipc_Initialize  size=260

undefined8 ipc_Initialize(uint *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  char *pcVar3;
  ulong uVar4;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  pcVar3 = "RuntimeIPC: Loader: IPC Service API Loader Version: %s";
  __android_log_print(4,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: IPC Service API Loader Version: %s",
                      "38 Mar 10 2023 18:28:23");
  uVar4 = (ulong)*param_1;
  if (*param_1 != 0x26) {
    __android_log_print(7,"ipcLoader [RUNTIMEIPC]",
                        "RuntimeIPC: Loader: libruntimeipcapi.so version doesn\'t match the RuntimeIPCApi.h header version (%d != %d). Please ensure they are always copied together when updating."
                        ,uVar4,0x26);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = extraout_x1;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,extraout_x1,pcVar3,uVar4,in_x4,in_x5,in_x6,
                                  in_x7), uVar2 = extraout_x1_00, iVar1 != 0)) {
                    /* try { // try from 0048ff88 to 0048ff93 has its CatchHandler @ 0048ffd4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1_01,pcVar3,uVar4,in_x4,in_x5,in_x6,
                        in_x7);
    uVar2 = extraout_x1_02;
  }
  if (DAT_00553000 == 1) {
    if (((DAT_00554000 & 1) == 0) &&
       (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,uVar2,pcVar3,uVar4,in_x4,in_x5,in_x6,in_x7
                                   ), iVar1 != 0)) {
                    /* try { // try from 0048ffb4 to 0048ffbf has its CatchHandler @ 0048ffd0 */
      IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
      __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1_03,pcVar3,uVar4,in_x4,in_x5,in_x6,
                          in_x7);
    }
                    /* WARNING: Could not recover jumptable at 0x0048ff44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*DAT_00553008)(param_1);
    return uVar2;
  }
  return 1;
}


// ==== 004928cc  ipc_IsClientConnected  size=100

void ipc_IsClientConnected
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492914 to 0049291f has its CatchHandler @ 00492930 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553250)(param_1);
  return;
}


// ==== 00492f14  ipc_IsRpcTracingActive  size=92

void ipc_IsRpcTracingActive
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492f54 to 00492f5f has its CatchHandler @ 00492f70 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492f40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005532b0)();
  return;
}


// ==== 00492f88  ipc_IsRpcTracingForbidden  size=92

void ipc_IsRpcTracingForbidden
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492fc8 to 00492fd3 has its CatchHandler @ 00492fe4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492fb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005532b8)();
  return;
}


// ==== 00491254  ipc_IsServerStateWithHistory  size=108

void ipc_IsServerStateWithHistory
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004912a4 to 004912af has its CatchHandler @ 004912c0 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553110)(param_1,param_2);
  return;
}


// ==== 00492948  ipc_IsThisRpcSampled  size=100

void ipc_IsThisRpcSampled
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492990 to 0049299b has its CatchHandler @ 004929ac */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x0049297c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553258)(param_1);
  return;
}


// ==== 00491b54  ipc_PollClientEvent  size=124

void ipc_PollClientEvent(undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
                        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491bb4 to 00491bbf has its CatchHandler @ 00491bd0 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491ba0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553190)(param_1,param_2,uVar2);
  return;
}


// ==== 00491d18  ipc_PollClientEvent2  size=124

void ipc_PollClientEvent2
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_x1;
  
  uVar1 = (uint)param_3;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar2 != 0)) {
                    /* try { // try from 00491d78 to 00491d83 has its CatchHandler @ 00491d94 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491d64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531a8)(param_1,param_2,uVar1 & 1);
  return;
}


// ==== 00491c84  ipc_PollClientPrivateEvent  size=124

void ipc_PollClientPrivateEvent
               (undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491ce4 to 00491cef has its CatchHandler @ 00491d00 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491cd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531a0)(param_1,param_2,uVar2);
  return;
}


// ==== 004930fc  ipc_PopRpcTracingContext  size=92

void ipc_PopRpcTracingContext
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 0049313c to 00493147 has its CatchHandler @ 00493158 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00493128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005532d0)();
  return;
}


// ==== 00491ab8  ipc_PostClientEvent  size=132

void ipc_PostClientEvent(undefined4 param_1,ulong param_2,undefined8 param_3,ulong param_4,
                        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar3 = param_4 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491b20 to 00491b2b has its CatchHandler @ 00491b3c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553188)(param_1,param_2 & 0xffffffff,param_3,uVar3);
  return;
}


// ==== 00491be8  ipc_PostClientPrivateEvent  size=132

void ipc_PostClientPrivateEvent
               (undefined4 param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar3 = param_4 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491c50 to 00491c5b has its CatchHandler @ 00491c6c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553198)(param_1,param_2 & 0xffffffff,param_3,uVar3);
  return;
}


// ==== 0048fec4  ipc_PreloadSharedLibs  size=8

undefined8 ipc_PreloadSharedLibs(void)

{
  return 1;
}


// ==== 00493078  ipc_PushRpcTracingContext  size=108

void ipc_PushRpcTracingContext
               (uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004930c8 to 004930d3 has its CatchHandler @ 004930e4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004930b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005532c8)(param_1 & 1,param_2);
  return;
}


// ==== 004929c4  ipc_RecordRpcPerformance  size=172

void ipc_RecordRpcPerformance
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3, uVar3 = param_4, uVar4 = param_5, uVar5 = param_6, uVar6 = param_7,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492a54 to 00492a5f has its CatchHandler @ 00492a70 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,uVar3,uVar4,uVar5,uVar6,
                        param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553260)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 00492e98  ipc_RecordRpcPerformance2  size=100

void ipc_RecordRpcPerformance2
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492ee0 to 00492eeb has its CatchHandler @ 00492efc */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005532a8)(param_1);
  return;
}


// ==== 00491628  ipc_RegisterClientState  size=148

void ipc_RegisterClientState
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,ulong param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = param_5 & 0xffffffff;
  uVar4 = param_4 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004916a0 to 004916ab has its CatchHandler @ 004916bc */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x0049168c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553148)(param_1,param_2,param_3,uVar4,uVar3);
  return;
}


// ==== 004901ec  ipc_RegisterServer  size=132

void ipc_RegisterServer(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3, uVar3 = param_4,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490254 to 0049025f has its CatchHandler @ 00490270 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,uVar3,param_5,param_6,param_7,
                        param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553030)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00490288  ipc_RegisterServerExt  size=100

void ipc_RegisterServerExt
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004902d0 to 004902db has its CatchHandler @ 004902ec */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004902bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553038)(param_1);
  return;
}


// ==== 00490960  ipc_RegisterServerState  size=148

void ipc_RegisterServerState
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,ulong param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = param_5 & 0xffffffff;
  uVar4 = param_4 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004909d8 to 004909e3 has its CatchHandler @ 004909f4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004909c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553098)(param_1,param_2,param_3,uVar4,uVar3);
  return;
}


// ==== 00490a90  ipc_RegisterServerStateWithGroup  size=156

void ipc_RegisterServerStateWithGroup
               (undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,ulong param_5
               ,ulong param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar3 = param_6 & 0xffffffff;
  uVar4 = param_5 & 0xffffffff;
  uVar5 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_4,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490b10 to 00490b1b has its CatchHandler @ 00490b2c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,uVar2,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530a8)(param_1,param_2,uVar5,param_4,uVar4,uVar3);
  return;
}


// ==== 00490b44  ipc_RegisterServerStateWithHistory  size=172

void ipc_RegisterServerStateWithHistory
               (undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,ulong param_5
               ,ulong param_6,ulong param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar3 = param_7 & 0xffffffff;
  uVar4 = param_6 & 0xffffffff;
  uVar5 = param_5 & 0xffffffff;
  uVar6 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_4,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490bd4 to 00490bdf has its CatchHandler @ 00490bf0 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,uVar2,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490bc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530b0)(param_1,param_2,uVar6,param_4,uVar5,uVar4,uVar3);
  return;
}


// ==== 00491a24  ipc_RegisterServerSystemEventHandler  size=124

void ipc_RegisterServerSystemEventHandler
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491a84 to 00491a8f has its CatchHandler @ 00491aa0 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491a70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553180)(param_1,param_2,param_3);
  return;
}


// ==== 00492838  ipc_ServerConfigSetServerStateCapacity  size=124

void ipc_ServerConfigSetServerStateCapacity
               (undefined4 param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492898 to 004928a3 has its CatchHandler @ 004928b4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553248)(param_1,param_2 & 0xffffffff,uVar2);
  return;
}


// ==== 0049223c  ipc_SetBinderAsClient  size=124

void ipc_SetBinderAsClient
               (undefined4 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 0049229c to 004922a7 has its CatchHandler @ 004922b8 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531f0)(param_1,param_2 & 0xffffffff,param_3);
  return;
}


// ==== 004922d0  ipc_SetBinderAsServer  size=132

void ipc_SetBinderAsServer
               (undefined4 param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar3 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_4,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492338 to 00492343 has its CatchHandler @ 00492354 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,uVar2,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531f8)(param_1,param_2 & 0xffffffff,uVar3,param_4);
  return;
}


// ==== 00492d1c  ipc_SetClientBuildType  size=108

void ipc_SetClientBuildType
               (undefined4 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492d6c to 00492d77 has its CatchHandler @ 00492d88 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492d58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553290)(param_1,param_2 & 0xffffffff);
  return;
}


// ==== 00492594  ipc_SetClientOptions  size=108

void ipc_SetClientOptions
               (undefined4 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004925e4 to 004925ef has its CatchHandler @ 00492600 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004925d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553220)(param_1,param_2 & 0xffffffff);
  return;
}


// ==== 004918ec  ipc_SetClientStateData  size=132

void ipc_SetClientStateData
               (undefined4 param_1,ulong param_2,undefined8 param_3,ulong param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar3 = param_4 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491954 to 0049195f has its CatchHandler @ 00491970 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553170)(param_1,param_2 & 0xffffffff,param_3,uVar3);
  return;
}


// ==== 004908cc  ipc_SetCustomServerData  size=124

void ipc_SetCustomServerData
               (undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 0049092c to 00490937 has its CatchHandler @ 00490948 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553090)(param_1,param_2,uVar2);
  return;
}


// ==== 00491dac  ipc_SetFdAsClient  size=124

void ipc_SetFdAsClient(undefined4 param_1,ulong param_2,ulong param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491e0c to 00491e17 has its CatchHandler @ 00491e28 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491df8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531b0)(param_1,param_2 & 0xffffffff,uVar2);
  return;
}


// ==== 00491e40  ipc_SetFdAsServer  size=132

void ipc_SetFdAsServer(undefined4 param_1,ulong param_2,ulong param_3,ulong param_4,
                      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = param_4 & 0xffffffff;
  uVar3 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491ea8 to 00491eb3 has its CatchHandler @ 00491ec4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491e94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531b8)(param_1,param_2 & 0xffffffff,uVar3,uVar2);
  return;
}


// ==== 00492c98  ipc_SetServerBuildType  size=108

void ipc_SetServerBuildType
               (undefined4 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492ce8 to 00492cf3 has its CatchHandler @ 00492d04 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492cd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553288)(param_1,param_2 & 0xffffffff);
  return;
}


// ==== 00492c14  ipc_SetServerPackageVersion  size=108

void ipc_SetServerPackageVersion
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492c64 to 00492c6f has its CatchHandler @ 00492c80 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553280)(param_1,param_2);
  return;
}


// ==== 00490f98  ipc_SetServerStateCopy  size=124

void ipc_SetServerStateCopy
               (undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490ff8 to 00491003 has its CatchHandler @ 00491014 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490fe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530e8)(param_1,param_2,uVar2);
  return;
}


// ==== 00490e80  ipc_SetServerStateCopyBegin  size=108

void ipc_SetServerStateCopyBegin
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490ed0 to 00490edb has its CatchHandler @ 00490eec */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490ebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530d8)(param_1,param_2);
  return;
}


// ==== 00490f04  ipc_SetServerStateCopyEnd  size=124

void ipc_SetServerStateCopyEnd
               (undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490f64 to 00490f6f has its CatchHandler @ 00490f80 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530e0)(param_1,param_2,uVar2);
  return;
}


// ==== 00491144  ipc_SetServerStateHistoryCopy  size=124

void ipc_SetServerStateHistoryCopy
               (undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004911a4 to 004911af has its CatchHandler @ 004911c0 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553100)(param_1,param_2,uVar2);
  return;
}


// ==== 0049102c  ipc_SetServerStateHistoryCopyBegin  size=108

void ipc_SetServerStateHistoryCopyBegin
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 0049107c to 00491087 has its CatchHandler @ 00491098 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00491068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530f0)(param_1,param_2);
  return;
}


// ==== 004910b0  ipc_SetServerStateHistoryCopyEnd  size=124

void ipc_SetServerStateHistoryCopyEnd
               (undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  ulong uVar2;
  
  uVar2 = param_3 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00491110 to 0049111b has its CatchHandler @ 0049112c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004910fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530f8)(param_1,param_2,uVar2);
  return;
}


// ==== 00492afc  ipc_SetSocketServerOptions  size=132

void ipc_SetSocketServerOptions
               (uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  
  uVar1 = (uint)param_3;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar3 = param_4,
     iVar2 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar2 != 0)) {
                    /* try { // try from 00492b64 to 00492b6f has its CatchHandler @ 00492b80 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,uVar3,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492b50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553270)(param_1 & 1,(uint)param_2 & 1,uVar1 & 1,param_4);
  return;
}


// ==== 0048ffec  ipc_Shutdown  size=92

void ipc_Shutdown(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 0049002c to 00490037 has its CatchHandler @ 00490048 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553010)();
  return;
}


// ==== 00490dec  ipc_SubscribeToClientEventNotifications  size=124

void ipc_SubscribeToClientEventNotifications
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490e4c to 00490e57 has its CatchHandler @ 00490e68 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490e38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530d0)(param_1,param_2,param_3);
  return;
}


// ==== 00490d38  ipc_SubscribeToServerStateNotifications  size=156

void ipc_SubscribeToServerStateNotifications
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  uVar5 = param_4 & 0xffffffff;
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3, uVar3 = param_5, uVar4 = param_6,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00490db8 to 00490dc3 has its CatchHandler @ 00490dd4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,uVar3,uVar4,param_7,
                        param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530c8)(param_1,param_2,param_3,uVar5,param_5,param_6);
  return;
}


// ==== 00492694  ipc_SyncServerStateWithServer  size=124

void ipc_SyncServerStateWithServer
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  if (((DAT_00554000 & 1) == 0) &&
     (uVar2 = param_3,
     iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                 param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004926f4 to 004926ff has its CatchHandler @ 00492710 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x004926e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553230)(param_1,param_2,param_3);
  return;
}


// ==== 00490304  ipc_UnregisterServer  size=100

void ipc_UnregisterServer
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 0049034c to 00490357 has its CatchHandler @ 00490368 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00490338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553040)(param_1);
  return;
}


// ==== 0033b418  FUN_0033b418  size=92

long * FUN_0033b418(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   long param_9,int *param_10,undefined8 param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_9 + 8);
  if (plVar1 != (long *)0x0) {
    do {
      while ((int)plVar1[4] <= *param_10) {
        if (*param_10 <= (int)plVar1[4]) {
          if (plVar1 != (long *)0x0) {
            return plVar1 + 5;
          }
          goto LAB_0033b468;
        }
        plVar1 = (long *)plVar1[1];
        if (plVar1 == (long *)0x0) goto LAB_0033b468;
      }
      plVar1 = (long *)*plVar1;
    } while (plVar1 != (long *)0x0);
  }
LAB_0033b468:
                    /* WARNING: Subroutine does not return */
  FUN_002e4aac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               "map::at:  key not found",param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
}


// ==== 004865d0  ovrUnifiedTelemetry::CreateEvent  size=196

/* ovrUnifiedTelemetry::CreateEvent(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void ovrUnifiedTelemetry::CreateEvent
               (long *param_1_00,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,long *param_10,byte *param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
               undefined8 param_17)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  byte *pbVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  long in_stack_ffffffffffffffc0;
  long in_stack_ffffffffffffffc8;
  undefined8 *in_stack_ffffffffffffffd0;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if ((char)param_10[2] == '\0') {
    plVar2 = (long *)*param_10;
    if (plVar2 == (long *)0x0) {
      FUN_003bc734();
    }
    else {
      pbVar5 = *(byte **)(param_11 + 0x10);
      if ((*param_11 & 1) == 0) {
        pbVar5 = param_11 + 1;
      }
      lVar3 = (**(code **)(*plVar2 + 0x18))(plVar2,pbVar5);
      if (lVar3 != 0) {
        auVar6._8_8_ = FUN_00488c74;
        auVar6._0_8_ = lVar3;
        std::__ndk1::
        __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
        ::
        __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
                  ((__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
                    *)param_1_00,auVar6,0,param_14,param_15,param_16,param_17,
                   in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,in_stack_ffffffffffffffd0,
                   lVar4,unaff_x29,unaff_x30,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008
                  );
        goto LAB_00486670;
      }
    }
    *param_1_00 = 0;
    param_1_00[1] = 0;
  }
  else {
    FUN_004887bc((long *)&stack0xffffffffffffffc0,param_2,param_3,param_4,param_5,param_6,param_7,
                 param_8,param_9,&stack0xffffffffffffffd0,param_11,param_12,param_13,param_14,
                 param_15,param_16,param_17);
    *param_1_00 = in_stack_ffffffffffffffc0;
    param_1_00[1] = in_stack_ffffffffffffffc8;
  }
LAB_00486670:
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00486488  ovrUnifiedTelemetry::CreateHandler  size=292

/* ovrUnifiedTelemetry::CreateHandler() */

void __thiscall
ovrUnifiedTelemetry::CreateHandler
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ovrUnifiedTelemetry *this)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  code *in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar2;
  __shared_weak_count *this_00;
  undefined8 unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar3 [16];
  undefined8 in_stack_ffffffffffffffa0;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler>>_vftable
  *in_stack_ffffffffffffffa8;
  undefined8 *in_stack_ffffffffffffffb0;
  __shared_weak_count *this_01;
  long in_stack_ffffffffffffffb8;
  long lVar4;
  code *in_stack_ffffffffffffffc0;
  code *pcVar5;
  undefined8 in_stack_ffffffffffffffe8;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_004874ac((long *)&stack0xffffffffffffffb8);
  lVar4 = 0;
  pcVar5 = (code *)0x0;
  if (in_stack_ffffffffffffffc0 == (code *)0x0 && in_stack_ffffffffffffffb8 == 0) {
    in_stack_ffffffffffffffa8 =
         (__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler>>_vftable
          *)0x0;
    in_stack_ffffffffffffffb0 = (undefined8 *)0x0;
  }
  else {
    in_x2 = FUN_004877f4;
    if (in_stack_ffffffffffffffc0 != (code *)0x0) {
      in_x2 = in_stack_ffffffffffffffc0;
    }
                    /* try { // try from 004864d4 to 004864df has its CatchHandler @ 004865b0 */
    in_x3 = 0;
    auVar3._8_8_ = in_x2;
    auVar3._0_8_ = in_stack_ffffffffffffffb8;
    std::__ndk1::
    __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler>>
    ::
    __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler>>
              ((__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler>>
                *)&stack0xffffffffffffffa8,auVar3,0,in_x4,in_x5,in_x6,in_x7,
               in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,0,0,
               lVar2,unaff_x29,unaff_x30,unaff_x21,in_stack_ffffffffffffffe8);
    if (pcVar5 != (code *)0x0) {
                    /* try { // try from 004864ec to 004864ef has its CatchHandler @ 004865ac */
      (*pcVar5)(lVar4);
    }
  }
  this_01 = (__shared_weak_count *)0x0;
  this_00 = *(__shared_weak_count **)(this + 8);
  *(__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler>>_vftable
    **)this = in_stack_ffffffffffffffa8;
  *(undefined8 **)(this + 8) = in_stack_ffffffffffffffb0;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar4 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if ((this_01 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(this_01 + 1)), lVar4 == 0)) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  if (*(long *)this == 0) {
    FUN_003bc734();
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00486d40  ovrUnifiedTelemetry::Destroy  size=84

/* ovrUnifiedTelemetry::Destroy() */

void __thiscall ovrUnifiedTelemetry::Destroy(ovrUnifiedTelemetry *this)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  __shared_weak_count *this_00;
  
  this_00 = *(__shared_weak_count **)(this + 8);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar1 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    return;
  }
  return;
}


// ==== 00486f98  ovrUnifiedTelemetry::Parse  size=264

/* ovrUnifiedTelemetry::Parse(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&) */

void ovrUnifiedTelemetry::Parse
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               ovrUnifiedTelemetry *param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  JSON *this;
  long lVar2;
  undefined8 extraout_x1;
  char *pcVar3;
  undefined1 auVar4 [16];
  __shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>>_vftable *local_50;
  __shared_weak_count *local_48;
  long local_40;
  JSON *local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(JSON **)(lVar1 + 0x28);
  local_40 = 0;
  if ((*param_10 & 1) == 0) {
    if (*param_10 < 2) goto LAB_00487078;
    this = (JSON *)(param_10 + 1);
  }
  else {
    if (*(long *)(param_10 + 8) == 0) goto LAB_00487078;
    this = *(JSON **)(param_10 + 0x10);
  }
  OVR::JSON::Parse((__shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>> *)
                   &stack0xffffffffffffffb0,param_1_00,param_2,param_3,param_4,param_5,param_6,
                   param_7,param_8,this,&stack0xffffffffffffffc0,param_11,param_12,param_13,param_14
                   ,param_15,param_16);
  if (local_50 == (__shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>>_vftable *)0x0)
  {
    pcVar3 = "JSON PARSE ERROR FOUND in:";
    auVar4 = FUN_003bc734();
    Print(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,pcVar3,
          param_12,param_13,param_14,param_15,param_16);
  }
  else {
                    /* try { // try from 00486ffc to 00487047 has its CatchHandler @ 004870a0 */
    pcVar3 = "JSON is Valid in";
    auVar4 = FUN_003bc734();
    Print(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,pcVar3,
          param_12,param_13,param_14,param_15,param_16);
  }
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_48 + 1)), lVar2 == 0)) {
    (*local_48->vftablePtr->__cxa_pure_virtual)
              (local_48,extraout_x1,pcVar3,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_48);
  }
LAB_00487078:
  if (*(JSON **)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00486f14  ovrUnifiedTelemetry::Print  size=104

/* ovrUnifiedTelemetry::Print(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&) */

void __thiscall
ovrUnifiedTelemetry::Print
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ovrUnifiedTelemetry *this,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  auVar2 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_40,
                        param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00486f3c to 00486f47 has its CatchHandler @ 00486f7c */
  PrintBuffer(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,(byte *)local_40);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00486d94  ovrUnifiedTelemetry::PrintBuffer  size=332

/* ovrUnifiedTelemetry::PrintBuffer(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >) */

void __thiscall
ovrUnifiedTelemetry::PrintBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ovrUnifiedTelemetry *this,byte *param_10)

{
  long lVar1;
  ulong uVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auVar3 [16];
  undefined1 extraout_q0 [16];
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*param_10 & 1) == 0) {
    uVar2 = (ulong)(*param_10 >> 1);
  }
  else {
    uVar2 = *(ulong *)(param_10 + 8);
    if (1000 < uVar2) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_50
                   ,param_10,0,1000,param_10,in_x5,in_x6,in_x7);
                    /* try { // try from 00486e08 to 00486e1f has its CatchHandler @ 00486ef4 */
      auVar3 = FUN_003bc734();
      if ((local_50[0] & 1) != 0) {
        operator_delete(local_40);
        auVar3 = extraout_q0;
      }
      auVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               basic_string(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (ulong *)local_68,param_10,1000,0xffffffffffffffff,param_10,in_x5,in_x6,
                            in_x7);
                    /* try { // try from 00486e48 to 00486e53 has its CatchHandler @ 00486ee0 */
      PrintBuffer(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,local_68);
      goto joined_r0x00486e58;
    }
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_50,
               param_10,0,uVar2,param_10,in_x5,in_x6,in_x7);
                    /* try { // try from 00486e90 to 00486ea7 has its CatchHandler @ 00486ef8 */
  FUN_003bc734();
  local_58 = local_40;
  local_68[0] = local_50[0];
joined_r0x00486e58:
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00486c2c  ovrUnifiedTelemetry::Record  size=272

/* ovrUnifiedTelemetry::Record(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, bool) */

void __thiscall
ovrUnifiedTelemetry::Record
          (ovrUnifiedTelemetry *this,long *param_1,ulong param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  
  plVar4 = *(long **)this;
  if ((plVar4 == (long *)0x0) || (puVar3 = (undefined8 *)*param_1, puVar3 == (undefined8 *)0x0)) {
    return;
  }
  if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
    (**(code **)*puVar3)(puVar3);
    FUN_003bc734();
    return;
  }
  if (this[0x11] != (ovrUnifiedTelemetry)0x0) {
    uVar2 = param_2;
    if ((DAT_00551e40 & 1) == 0) {
      iVar1 = __cxa_guard_acquire((char *)&DAT_00551e40,param_1,param_2,param_3,param_4,param_5,
                                  param_6,param_7);
      uVar2 = param_2 & 0xffffffff;
      if (iVar1 != 0) {
        __cxa_guard_release((undefined4 *)&DAT_00551e40,param_1,uVar2,param_3,param_4,param_5,
                            param_6,param_7);
        uVar2 = param_2 & 0xffffffff;
      }
    }
                    /* WARNING: Could not recover jumptable at 0x00486ccc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)this + 0x60))(*(long **)this,*param_1,(uint)uVar2 & 1,0x527180);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00486cec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x48))(plVar4,puVar3,(uint)param_2 & 1);
  return;
}


// ==== 004873a4  ovrUnifiedTelemetry::SetDestination  size=128

/* ovrUnifiedTelemetry::SetDestination(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall ovrUnifiedTelemetry::SetDestination(ovrUnifiedTelemetry *this,byte *param_1)

{
  long *plVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + 0x10);
  plVar1 = *(long **)this;
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
  }
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xe8))(plVar1,pbVar2);
  }
  FUN_003bc734();
  return;
}


// ==== 004866bc  ovrUnifiedTelemetry::SetExtra  size=228

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall
ovrUnifiedTelemetry::SetExtra(ovrUnifiedTelemetry *this,long *param_1,byte *param_2,byte *param_3)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  long *plVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  plVar4 = (long *)*param_1;
  if (plVar4 != (long *)0x0) {
    bVar2 = *param_3;
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_3 + 8);
    }
    if (uVar1 != 0) {
      bVar3 = *param_2;
      uVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar1 = *(ulong *)(param_2 + 8);
      }
      if (uVar1 != 0) {
        if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
          (**(code **)*plVar4)(plVar4);
          FUN_003bc734();
          return;
        }
        pbVar6 = *(byte **)(param_2 + 0x10);
        pbVar5 = *(byte **)(param_3 + 0x10);
        if ((bVar3 & 1) == 0) {
          pbVar6 = param_2 + 1;
        }
        if ((bVar2 & 1) == 0) {
          pbVar5 = param_3 + 1;
        }
                    /* WARNING: Could not recover jumptable at 0x0048679c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x20))(plVar4,pbVar6,pbVar5);
        return;
      }
    }
  }
  return;
}


// ==== 004867a0  ovrUnifiedTelemetry::SetExtra  size=192

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, char const*) */

void __thiscall
ovrUnifiedTelemetry::SetExtra(ovrUnifiedTelemetry *this,long *param_1,byte *param_2,char *param_3)

{
  ulong uVar1;
  byte bVar2;
  long *plVar3;
  byte *pbVar4;
  
  if (((param_3 != (char *)0x0) && (plVar3 = (long *)*param_1, plVar3 != (long *)0x0)) &&
     (*param_3 != '\0')) {
    bVar2 = *param_2;
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
        (**(code **)*plVar3)();
        FUN_003bc734();
        return;
      }
      pbVar4 = *(byte **)(param_2 + 0x10);
      if ((bVar2 & 1) == 0) {
        pbVar4 = param_2 + 1;
      }
                    /* WARNING: Could not recover jumptable at 0x0048685c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x20))(plVar3,pbVar4,param_3);
      return;
    }
  }
  return;
}


// ==== 00486860  ovrUnifiedTelemetry::SetExtra  size=204

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, bool) */

void __thiscall
ovrUnifiedTelemetry::SetExtra(ovrUnifiedTelemetry *this,long *param_1,byte *param_2,uint param_3)

{
  ulong uVar1;
  byte bVar2;
  long *plVar3;
  byte *pbVar4;
  
  plVar3 = (long *)*param_1;
  if (plVar3 != (long *)0x0) {
    bVar2 = *param_2;
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
        (**(code **)*plVar3)(plVar3);
        FUN_003bc734();
        return;
      }
      pbVar4 = *(byte **)(param_2 + 0x10);
      if ((bVar2 & 1) == 0) {
        pbVar4 = param_2 + 1;
      }
                    /* WARNING: Could not recover jumptable at 0x00486928. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x48))(plVar3,pbVar4,param_3 & 1);
      return;
    }
  }
  return;
}


// ==== 0048692c  ovrUnifiedTelemetry::SetExtra  size=200

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, float) */

void __thiscall
ovrUnifiedTelemetry::SetExtra
          (undefined8 param_1_00,ovrUnifiedTelemetry *this,long *param_3,byte *param_4)

{
  ulong uVar1;
  byte bVar2;
  long *plVar3;
  byte *pbVar4;
  
  plVar3 = (long *)*param_3;
  if (plVar3 != (long *)0x0) {
    bVar2 = *param_4;
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_4 + 8);
    }
    if (uVar1 != 0) {
      if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
        (**(code **)*plVar3)(plVar3);
        FUN_003bc734();
        return;
      }
      pbVar4 = *(byte **)(param_4 + 0x10);
      if ((bVar2 & 1) == 0) {
        pbVar4 = param_4 + 1;
      }
                    /* WARNING: Could not recover jumptable at 0x004869f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x30))(param_1_00,plVar3,pbVar4);
      return;
    }
  }
  return;
}


// ==== 004869f4  ovrUnifiedTelemetry::SetExtra  size=200

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, double) */

void __thiscall
ovrUnifiedTelemetry::SetExtra
          (undefined8 param_1,ovrUnifiedTelemetry *this,long *param_3,byte *param_4)

{
  ulong uVar1;
  byte bVar2;
  long *plVar3;
  byte *pbVar4;
  
  plVar3 = (long *)*param_3;
  if (plVar3 != (long *)0x0) {
    bVar2 = *param_4;
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_4 + 8);
    }
    if (uVar1 != 0) {
      if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
        (**(code **)*plVar3)(plVar3);
        FUN_003bc734();
        return;
      }
      pbVar4 = *(byte **)(param_4 + 0x10);
      if ((bVar2 & 1) == 0) {
        pbVar4 = param_4 + 1;
      }
                    /* WARNING: Could not recover jumptable at 0x00486ab8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x28))(param_1,plVar3,pbVar4);
      return;
    }
  }
  return;
}


// ==== 00486abc  ovrUnifiedTelemetry::SetExtra  size=184

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, int) */

void __thiscall
ovrUnifiedTelemetry::SetExtra
          (ovrUnifiedTelemetry *this,long *param_1,byte *param_2,undefined4 param_3)

{
  ulong uVar1;
  byte bVar2;
  long *plVar3;
  byte *pbVar4;
  
  plVar3 = (long *)*param_1;
  if (plVar3 != (long *)0x0) {
    bVar2 = *param_2;
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
        (**(code **)*plVar3)(plVar3);
        FUN_003bc734();
        return;
      }
      pbVar4 = *(byte **)(param_2 + 0x10);
      if ((bVar2 & 1) == 0) {
        pbVar4 = param_2 + 1;
      }
                    /* WARNING: Could not recover jumptable at 0x00486b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x38))(plVar3,pbVar4,param_3);
      return;
    }
  }
  return;
}


// ==== 00486b74  ovrUnifiedTelemetry::SetExtra  size=184

/* ovrUnifiedTelemetry::SetExtra(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, long) */

void __thiscall
ovrUnifiedTelemetry::SetExtra
          (ovrUnifiedTelemetry *this,long *param_1,byte *param_2,undefined8 param_3)

{
  ulong uVar1;
  byte bVar2;
  long *plVar3;
  byte *pbVar4;
  
  plVar3 = (long *)*param_1;
  if (plVar3 != (long *)0x0) {
    bVar2 = *param_2;
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    if (uVar1 != 0) {
      if (this[0x10] != (ovrUnifiedTelemetry)0x0) {
        (**(code **)*plVar3)(plVar3);
        FUN_003bc734();
        return;
      }
      pbVar4 = *(byte **)(param_2 + 0x10);
      if ((bVar2 & 1) == 0) {
        pbVar4 = param_2 + 1;
      }
                    /* WARNING: Could not recover jumptable at 0x00486c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x40))(plVar3,pbVar4,param_3);
      return;
    }
  }
  return;
}


// ==== 00486694  ovrUnifiedTelemetry::SetPackageName  size=40

/* ovrUnifiedTelemetry::SetPackageName(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall ovrUnifiedTelemetry::SetPackageName(ovrUnifiedTelemetry *this,byte *param_1)

{
  undefined8 *puVar1;
  byte *pbVar2;
  
  puVar1 = *(undefined8 **)this;
  if (puVar1 != (undefined8 *)0x0) {
    pbVar2 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar2 = param_1 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x004866b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*puVar1)(puVar1,pbVar2);
    return;
  }
  return;
}


// ==== 00487258  ovrUnifiedTelemetry::StartSession  size=212

/* ovrUnifiedTelemetry::StartSession(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall ovrUnifiedTelemetry::StartSession(ovrUnifiedTelemetry *this,byte *param_1)

{
  long lVar1;
  long *plVar2;
  byte *pbVar3;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)this;
  if (plVar2 != (long *)0x0) {
    pbVar3 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar3 = param_1 + 1;
    }
    (**(code **)(*plVar2 + 0xa0))(local_50,plVar2,pbVar3);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  FUN_003bc734();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048732c  ovrUnifiedTelemetry::StopSession  size=120

/* ovrUnifiedTelemetry::StopSession(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall ovrUnifiedTelemetry::StopSession(ovrUnifiedTelemetry *this,byte *param_1)

{
  long *plVar1;
  byte *pbVar2;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    pbVar2 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar2 = param_1 + 1;
    }
    (**(code **)(*plVar1 + 0xb0))(plVar1,pbVar2);
  }
  FUN_003bc734();
  return;
}


