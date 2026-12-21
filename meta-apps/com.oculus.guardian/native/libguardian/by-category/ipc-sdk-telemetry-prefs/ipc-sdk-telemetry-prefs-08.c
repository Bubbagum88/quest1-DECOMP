// ipc-sdk-telemetry-prefs part 8 of 10. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004dcdf8  ctype_byname  [symbol]
//   004dcecc  ctype_byname  [symbol]
//   00446110  escapeString  [symbol]
//   00446574  escapeStringImpl<false>  [symbol]
//   00446128  escapeStringImpl<true>  [symbol]
//   00445ab4  folly::toJson  [tag]
//   004162d0  format<fmt::v8::appender>  [symbol]
//   00465e04  format<fmt::v8::appender>  [symbol]
//   0041a3f4  formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,false>  [symbol]
//   0041a370  formatTimestamp<fmt::v8::basic_format_context<fmt::v8::appender,char>>  [symbol]
//   00465d48  format_custom_arg<MrStructureType,fmt::v8::detail::fallback_formatter<MrStructureType,char,void>>  [symbol]
//   0041a4c0  format_custom_arg<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>  [symbol]
//   0041a2b4  format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>  [symbol]
//   00416214  format_custom_arg<XrStructureType,fmt::v8::detail::fallback_formatter<XrStructureType,char,void>>  [symbol]
//   0048296c  format_custom_arg<mr::HandleDataType,fmt::v8::formatter<mr::HandleDataType,char,void>>  [symbol]
//   0049deb8  format_system_error  [symbol]
//   00465f74  format_value<char,MrStructureType>  [symbol]
//   00416440  format_value<char,XrStructureType>  [symbol]
//   0048c17c  getAdvancedBackendConfiguration  [symbol]
//   0040ed20  getDebugTypeStr  [symbol]
//   00466d5c  getGridSettings  [symbol]
//   00466d78  getGridSettings  [symbol]
//   00468eb8  getGridSettings  [symbol]
//   0046a27c  getGridSettings  [symbol]
//   00495e5c  getLogBrokerConfig  [symbol]
//   00427440  getRoomEntityDataFromId  [symbol]
//   00404a74  getRoomTypeFromId  [symbol]
//   00404da4  getRoomTypeFromId  [symbol]
//   00426fec  getRoomTypeFromId  [symbol]
//   0045e878  getSdkRuntimeHandleManager  [symbol]
//   00481700  handleDataTypeForInterface<mr::MrFeatureInterface>  [symbol]
//   004816bc  handleDataTypeForInterface<mr::MrSessionInterface>  [symbol]
//   004816dc  internalInterfaceForHandle  [symbol]
//   004816c4  internalInterfaceForHandle<mr::MrSessionInterface>  [symbol]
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
//   0043faf4  numericOp<std::__ndk1::plus>  [symbol]
//   004861f0  ovrUnifiedTelemetry  [symbol]
//   00426ffc  rebaseRoomEntityData  [symbol]
//   004816f4  registerHandle<mr::MrFeatureInterface>  [symbol]
//   0049e01c  report_system_error  [symbol]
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
//   00479c80  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   00479e5c  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047a568  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047a760  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047aa30  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047abb4  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047ad3c  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047afcc  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047b164  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047b2e0  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047b388  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047b68c  ripc_impl_reflect_getMembersList_<void>  [symbol]

// ==== 004dcdf8  ctype_byname  size=200

/* std::__ndk1::ctype_byname<wchar_t>::ctype_byname(char const*, unsigned long) */

void __thiscall
std::__ndk1::ctype_byname<wchar_t>::ctype_byname
          (ctype_byname<wchar_t> *this,char *param_1,ulong param_2)

{
  __locale_t p_Var1;
  ulong *puVar2;
  undefined8 uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_58 [16];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
                    /* catch() { ... } // from try @ 004dcbbc with catch @ 004dcdf8 */
                    /* catch() { ... } // from try @ 004dcb14 with catch @ 004dcdfc */
  *(undefined ***)this = &PTR__ctype_byname_0051cc48;
  *(ulong *)(this + 8) = param_2 - 1;
  p_Var1 = newlocale(0x1fbf,param_1,(__locale_t)0x0);
  *(__locale_t *)(this + 0x10) = p_Var1;
  if (p_Var1 != (__locale_t)0x0) {
                    /* catch() { ... } // from try @ 004dcb00 with catch @ 004dce34 */
                    /* catch() { ... } // from try @ 004dcb5c with catch @ 004dce38
                       catch() { ... } // from try @ 004dcd10 with catch @ 004dce38 */
    return;
  }
  FUN_002ca5f0(local_58,param_1);
                    /* try { // try from 004dce54 to 005dcecf has its CatchHandler @ 004dce54
                       catch() { ... } // from try @ 004dce54 with catch @ 004dce54
                       catch() { ... } // from try @ 004dced8 with catch @ 004dce54
                       catch() { ... } // from try @ 004dcf30 with catch @ 004dce54 */
  puVar2 = (ulong *)basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    insert(local_58,0,"ctype_byname<wchar_t>::ctype_byname failed to construct for "
                          );
  local_30 = (void *)puVar2[2];
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  uVar3 = FUN_004dbcc8(&local_40);
  if ((local_40 & 1) != 0) {
    operator_delete(local_30);
  }
  if (((byte)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  __widen_from_utf8<32ul>::~__widen_from_utf8((__widen_from_utf8<32ul> *)this);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}


// ==== 004dcecc  ctype_byname  size=160

/* std::__ndk1::ctype_byname<wchar_t>::ctype_byname(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned long) */

void __thiscall
std::__ndk1::ctype_byname<wchar_t>::ctype_byname
          (ctype_byname<wchar_t> *this,basic_string *param_1,ulong param_2)

{
  __locale_t p_Var1;
  undefined8 uVar2;
  basic_string *pbVar3;
  basic_string *__locale;
  byte local_38 [16];
  void *local_28;
  
                    /* try { // try from 004dced0 to 005dced7 has its CatchHandler @ 004dcfa0 */
                    /* try { // try from 004dced8 to 005dcf2b has its CatchHandler @ 004dce54 */
  *(undefined ***)this = &PTR__ctype_byname_0051cc48;
  *(ulong *)(this + 8) = param_2 - 1;
  __locale = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __locale = param_1 + 1;
  }
  pbVar3 = (basic_string *)0x0;
  p_Var1 = newlocale(0x1fbf,(char *)__locale,(__locale_t)0x0);
  *(__locale_t *)(this + 0x10) = p_Var1;
  if (p_Var1 != (__locale_t)0x0) {
    return;
  }
                    /* try { // try from 004dcf2c to 005dcf2f has its CatchHandler @ 004dcf9c */
                    /* try { // try from 004dcf30 to 005dcfdb has its CatchHandler @ 004dce54 */
  operator+((__ndk1 *)"ctype_byname<wchar_t>::ctype_byname failed to construct for ",(char *)param_1
            ,pbVar3);
  uVar2 = FUN_004dbcc8(local_38);
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  __widen_from_utf8<32ul>::~__widen_from_utf8((__widen_from_utf8<32ul> *)this);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar2);
}


// ==== 00446110  escapeString  size=24

/* folly::json::escapeString(folly::Range<char const*>, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, folly::json::serialization_opts
   const&) */

void folly::json::escapeString(void)

{
  long in_x3;
  
  if ((*(long *)(in_x3 + 0x68) == 0) && (*(long *)(in_x3 + 0x70) == 0)) {
    escapeStringImpl<false>();
    return;
  }
  escapeStringImpl<true>();
  return;
}


// ==== 00446574  escapeStringImpl<false>  size=1192

/* void folly::json::escapeStringImpl<false>(folly::Range<char const*>,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   folly::json::serialization_opts const&) */

void __thiscall
folly::json::escapeStringImpl<false>
          (json *this,json *param_2,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_3,
          long param_4)

{
  char cVar1;
  char cVar2;
  json jVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  ulong uVar11;
  char cVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  char cVar16;
  char cVar17;
  basic_string *local_90;
  json *local_88;
  json *local_80;
  undefined8 local_78;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
                    /* try { // try from 004465bc to 005465c3 has its CatchHandler @ 00446664 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  push_back(param_3,'\"');
  local_88 = this;
joined_r0x004465c8:
  do {
    local_80 = this;
    if (param_2 <= this) {
LAB_004469ac:
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_3,'\"');
      if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    do {
      if (param_2 <= this) break;
      if ((ulong)((long)param_2 - (long)this) < 8) {
        local_78 = 0;
        __memcpy_chk(&local_78,this,(long)param_2 - (long)this,8);
        uVar11 = local_78;
      }
      else {
        uVar11 = *(ulong *)this;
      }
      uVar15 = uVar11 & 0x8080808080808080 ^ 0x8080808080808080;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004465c4 with catch @ 00446660
                        */
      uVar13 = uVar15 & uVar11 + 0xdfdfdfdfdfdfdfe0 | uVar11 & 0x8080808080808080 |
               uVar15 & (uVar11 ^ 0x5c5c5c5c5c5c5c5c) + 0xfefefefefefefeff |
               uVar15 & (uVar11 ^ 0x2222222222222222) + 0xfefefefefefefeff;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004465bc with catch @ 00446664
                        */
      uVar11 = uVar13 >> 7;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar15 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
                    /* try { // try from 00446668 to 0054666f has its CatchHandler @ 00446678 */
                    /* try { // try from 00446670 to 0054667b has its CatchHandler @ 004464ec */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00446668 with catch @ 00446678
                        */
      uVar11 = 8;
      if (uVar13 != 0) {
        uVar11 = (ulong)(((int)LZCOUNT(uVar15 >> 0x20 | uVar15 << 0x20) + 1U >> 3) - 1);
      }
      this = this + uVar11;
    } while (7 < uVar11);
    if ((local_80 <= this && (long)this - (long)local_80 != 0) &&
       (std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_3,(char *)local_80,(long)this - (long)local_80), local_88 = this,
       local_80 = this, this == param_2)) goto LAB_004469ac;
    cVar12 = *(char *)(param_4 + 8);
    if ((*(char *)(param_4 + 9) != '\0' || *(char *)(param_4 + 0x50) != '\0') && (cVar12 == '\0')) {
      if (local_88 < local_80) {
        local_90 = google::MakeCheckOpString<unsigned_char_const*,unsigned_char_const*>
                             ((uchar **)&local_88,(uchar **)&local_80,"q >= p");
        if (local_90 != (basic_string *)0x0) {
          google::LogMessageFatal::LogMessageFatal
                    ((LogMessageFatal *)&local_78,"xplat/folly/json.cpp",0x36b,
                     (CheckOpString *)&local_90);
          google::LogMessage::stream((LogMessage *)&local_78);
                    /* WARNING: Subroutine does not return */
          google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_78);
        }
        local_90 = (basic_string *)0x0;
      }
      if (((local_88 == local_80) &&
          (iVar9 = utf8ToCodePoint((uchar **)&local_88,(uchar *)param_2,*(bool *)(param_4 + 0x50)),
          iVar9 == 0xfffd)) && (*(char *)(param_4 + 0x50) != '\0')) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_3,&DAT_0020f9f8);
        this = local_88;
        goto joined_r0x004465c8;
      }
      cVar12 = *(char *)(param_4 + 8);
    }
    jVar3 = *local_80;
    cVar16 = 'W';
    cVar17 = '0';
    if ((cVar12 == '\0') || (-1 < (char)jVar3)) {
      if ((jVar3 == (json)0x5c) || (jVar3 == (json)0x22)) {
        local_78 = CONCAT53(local_78._3_5_,0x5c);
        uVar11 = 2;
        local_78._0_2_ = CONCAT11(*local_80,0x5c);
        local_80 = local_80 + 1;
        goto LAB_00446840;
      }
      if ((byte)jVar3 < 0x20) {
        switch(jVar3) {
        case (json)0x8:
          pcVar10 = "\\b";
          break;
        case (json)0x9:
          pcVar10 = "\\t";
          break;
        case (json)0xa:
          pcVar10 = "\\n";
          break;
        default:
          local_78 = CONCAT17(local_78._7_1_,0x30000000);
          uVar7 = local_78;
          cVar12 = cVar17;
          if (0x9f < (byte)*local_80) {
            cVar12 = cVar16;
          }
          local_78._0_5_ = CONCAT14(cVar12 + ((byte)*local_80 >> 4),0x3030755c);
          if (9 < ((byte)*local_80 & 0xf)) {
            cVar17 = cVar16;
          }
          local_78._6_2_ = SUB82(uVar7,6);
          local_78._0_6_ = CONCAT15(cVar17 + ((byte)*local_80 & 0xf),(undefined5)local_78);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (param_3,(char *)&local_78,6);
          goto LAB_00446978;
        case (json)0xc:
          pcVar10 = "\\f";
          break;
        case (json)0xd:
          pcVar10 = "\\r";
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_3,pcVar10);
LAB_00446978:
        this = local_80 + 1;
      }
      else {
        jVar3 = *local_80;
        local_80 = local_80 + 1;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::push_back(param_3,(char)jVar3);
        this = local_80;
      }
    }
    else {
      uVar8 = utf8ToCodePoint((uchar **)&local_80,(uchar *)param_2,*(bool *)(param_4 + 0x50));
      if ((uVar8 & 0xffff0000) == 0) {
        uVar14 = uVar8 >> 0xc & 0xf;
        cVar12 = cVar17;
        if (9 < uVar14) {
          cVar12 = cVar16;
        }
        uVar4 = uVar8 >> 8 & 0xf;
        local_78._0_3_ = CONCAT12(cVar12 + (char)uVar14,0x755c);
        cVar12 = cVar17;
        if (9 < uVar4) {
          cVar12 = cVar16;
        }
        cVar12 = cVar12 + (char)uVar4;
        local_78._0_7_ = (uint7)(uint3)local_78;
      }
      else {
        uVar14 = uVar8 + 0xf0000;
        uVar4 = uVar14 >> 0x12 & 3 | 8;
        cVar12 = cVar17;
        if (9 < uVar4) {
          cVar12 = cVar16;
        }
        uVar5 = uVar14 >> 0xe & 0xf;
        uVar14 = uVar14 >> 10 & 0xf;
        local_78 = CONCAT17(local_78._7_1_,0x755c);
        uVar7 = local_78;
        cVar1 = cVar17;
        if (9 < uVar5) {
          cVar1 = cVar16;
        }
        cVar2 = cVar17;
        if (9 < uVar14) {
          cVar2 = cVar16;
        }
        local_78._3_5_ = (uint5)(byte)(cVar12 + (char)uVar4);
        local_78 = CONCAT53(local_78._3_5_,0x64755c);
        local_78._0_5_ = CONCAT14(cVar1 + (char)uVar5,(undefined4)local_78);
        local_78._6_2_ = SUB82(uVar7,6);
        local_78._0_6_ = CONCAT15(cVar2 + (char)uVar14,(undefined5)local_78);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_3,(char *)&local_78,6);
        local_78 = CONCAT17(local_78._7_1_,0x64755c);
        cVar12 = ((byte)(uVar8 >> 8) & 3) + 99;
      }
      uVar7 = local_78;
      uVar14 = uVar8 >> 4 & 0xf;
      local_78._0_4_ = CONCAT13(cVar12,(uint3)local_78);
      cVar12 = cVar17;
      if (9 < uVar14) {
        cVar12 = cVar16;
      }
      if (9 < (uVar8 & 0xf)) {
        cVar17 = cVar16;
      }
      local_78._0_5_ = CONCAT14(cVar12 + (char)uVar14,(undefined4)local_78);
      uVar11 = 6;
      local_78._6_2_ = SUB82(uVar7,6);
      local_78._0_6_ = CONCAT15(cVar17 + (char)(uVar8 & 0xf),(undefined5)local_78);
LAB_00446840:
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(param_3,(char *)&local_78,uVar11);
      this = local_80;
    }
  } while( true );
}


// ==== 00446128  escapeStringImpl<true>  size=1100

/* void folly::json::escapeStringImpl<true>(folly::Range<char const*>,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   folly::json::serialization_opts const&) */

void __thiscall
folly::json::escapeStringImpl<true>
          (json *this,json *param_2,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_3,
          serialization_opts *param_4)

{
  char cVar1;
  char cVar2;
  json jVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  char *pcVar12;
  char cVar13;
  serialization_opts sVar14;
  uint uVar15;
  char cVar16;
  char cVar17;
  basic_string *local_90;
  json *local_88;
  json *local_80;
  undefined8 local_78;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  push_back(param_3,'\"');
  local_88 = this;
                    /* try { // try from 00446170 to 0054617b has its CatchHandler @ 004462cc */
joined_r0x00446178:
  do {
    local_80 = this;
    if (param_2 <= this) {
LAB_00446508:
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(param_3,'\"');
      if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    do {
      if (param_2 <= this) break;
      if ((ulong)((long)param_2 - (long)this) < 8) {
        local_78 = 0;
                    /* try { // try from 004461bc to 0054626b has its CatchHandler @ 00445e4c */
        __memcpy_chk(&local_78,this,(long)param_2 - (long)this,8);
        uVar11 = local_78;
      }
      else {
                    /* try { // try from 004461a4 to 005461bb has its CatchHandler @ 004462cc */
        uVar11 = *(ulong *)this;
      }
      uVar11 = firstEscapableInWord<true,unsigned_long>(uVar11,param_4);
      this = this + uVar11;
    } while (7 < uVar11);
    if ((local_80 <= this && (long)this - (long)local_80 != 0) &&
       (std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_3,(char *)local_80,(long)this - (long)local_80), local_88 = this,
       local_80 = this, this == param_2)) goto LAB_00446508;
    sVar14 = param_4[8];
    if ((param_4[9] != (serialization_opts)0x0 || param_4[0x50] != (serialization_opts)0x0) &&
       (sVar14 == (serialization_opts)0x0)) {
      if (local_88 < local_80) {
                    /* try { // try from 004464ec to 005465bb has its CatchHandler @ 004464ec
                       catch(type#1 @ 00000000) { ... } // from try @ 004464ec with catch @ 004464ec
                       catch(type#1 @ 00000000) { ... } // from try @ 004465cc with catch @ 004464ec
                       catch(type#1 @ 00000000) { ... } // from try @ 00446670 with catch @ 004464ec
                        */
        local_90 = google::MakeCheckOpString<unsigned_char_const*,unsigned_char_const*>
                             ((uchar **)&local_88,(uchar **)&local_80,"q >= p");
        if (local_90 != (basic_string *)0x0) {
          google::LogMessageFatal::LogMessageFatal
                    ((LogMessageFatal *)&local_78,"xplat/folly/json.cpp",0x36b,
                     (CheckOpString *)&local_90);
          google::LogMessage::stream((LogMessage *)&local_78);
                    /* WARNING: Subroutine does not return */
          google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_78);
        }
        local_90 = (basic_string *)0x0;
      }
      if (((local_88 == local_80) &&
          (iVar10 = utf8ToCodePoint((uchar **)&local_88,(uchar *)param_2,(bool)param_4[0x50]),
          iVar10 == 0xfffd)) && (param_4[0x50] != (serialization_opts)0x0)) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_3,&DAT_0020f9f8);
        this = local_88;
        goto joined_r0x00446178;
      }
      sVar14 = param_4[8];
    }
    jVar3 = *local_80;
    cVar17 = '0';
    cVar16 = 'W';
    if (((sVar14 == (serialization_opts)0x0) || (-1 < (char)jVar3)) &&
       (((byte)jVar3 < 0x20 ||
        (((char)jVar3 < '\0' ||
         ((*(ulong *)(param_4 + (ulong)((byte)jVar3 >> 6) * 8 + 0x68) >> ((ulong)(byte)jVar3 & 0x3f)
          & 1) == 0)))))) {
                    /* try { // try from 004462c0 to 00546313 has its CatchHandler @ 00445e4c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004462bc with catch @ 004462c4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00445fac with catch @ 004462c8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00446170 with catch @ 004462cc
                       catch(type#1 @ 00000000) { ... } // from try @ 004461a4 with catch @ 004462cc
                        */
      if ((jVar3 == (json)0x5c) || (jVar3 == (json)0x22)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00446024 with catch @ 004462d0
                       catch(type#1 @ 00000000) { ... } // from try @ 0044626c with catch @ 004462d0
                        */
        uVar7 = local_78 >> 0x10;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044609c with catch @ 004462d4
                       catch(type#1 @ 00000000) { ... } // from try @ 00446288 with catch @ 004462d4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044618c with catch @ 004462d8
                        */
        uVar11 = 2;
        local_78._0_2_ = CONCAT11(*local_80,0x5c);
        local_78 = CONCAT62((int6)uVar7,(undefined2)local_78) & 0xffffffffff00ffff;
        local_80 = local_80 + 1;
        goto LAB_0044639c;
      }
      if ((byte)jVar3 < 0x20) {
        switch(jVar3) {
        case (json)0x8:
          pcVar12 = "\\b";
          break;
        case (json)0x9:
          pcVar12 = "\\t";
          break;
        case (json)0xa:
          pcVar12 = "\\n";
          break;
        default:
          local_78 = CONCAT17(local_78._7_1_,0x30000000);
          uVar8 = local_78;
          cVar13 = cVar17;
          if (0x9f < (byte)*local_80) {
            cVar13 = cVar16;
          }
          local_78._0_5_ = CONCAT14(cVar13 + ((byte)*local_80 >> 4),0x3030755c);
          if (9 < ((byte)*local_80 & 0xf)) {
            cVar17 = cVar16;
          }
          local_78._6_2_ = SUB82(uVar8,6);
          local_78._0_6_ = CONCAT15(cVar17 + ((byte)*local_80 & 0xf),(undefined5)local_78);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (param_3,(char *)&local_78,6);
          goto LAB_004464d4;
        case (json)0xc:
          pcVar12 = "\\f";
          break;
        case (json)0xd:
          pcVar12 = "\\r";
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_3,pcVar12);
LAB_004464d4:
        this = local_80 + 1;
      }
      else {
        jVar3 = *local_80;
        local_80 = local_80 + 1;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::push_back(param_3,(char)jVar3);
        this = local_80;
      }
    }
    else {
                    /* try { // try from 0044626c to 00546287 has its CatchHandler @ 004462d0 */
      uVar9 = utf8ToCodePoint((uchar **)&local_80,(uchar *)param_2,(bool)param_4[0x50]);
      if ((uVar9 & 0xffff0000) == 0) {
                    /* try { // try from 00446288 to 005462a3 has its CatchHandler @ 004462d4 */
        uVar15 = uVar9 >> 0xc & 0xf;
        cVar13 = '0';
        if (9 < uVar15) {
          cVar13 = cVar16;
        }
                    /* try { // try from 004462a4 to 005462bb has its CatchHandler @ 00445e4c */
        uVar4 = uVar9 >> 8 & 0xf;
        local_78._0_3_ = CONCAT12(cVar13 + (char)uVar15,0x755c);
        cVar13 = '0';
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00445f98 with catch @ 004462a8
                        */
        if (9 < uVar4) {
          cVar13 = cVar16;
        }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00445f80 with catch @ 004462ac
                        */
        cVar13 = cVar13 + (char)uVar4;
        local_78._0_7_ = (uint7)(uint3)local_78;
                    /* try { // try from 004462bc to 005462bf has its CatchHandler @ 004462c4 */
      }
      else {
        uVar15 = uVar9 + 0xf0000;
        uVar4 = uVar15 >> 0x12 & 3 | 8;
        cVar13 = cVar17;
        if (9 < uVar4) {
          cVar13 = cVar16;
        }
        uVar5 = uVar15 >> 0xe & 0xf;
        uVar15 = uVar15 >> 10 & 0xf;
        local_78 = CONCAT17(local_78._7_1_,0x755c);
        uVar8 = local_78;
        cVar1 = cVar17;
        if (9 < uVar5) {
          cVar1 = cVar16;
        }
        cVar2 = cVar17;
        if (9 < uVar15) {
          cVar2 = cVar16;
        }
        local_78._3_5_ = (uint5)(byte)(cVar13 + (char)uVar4);
        local_78 = CONCAT53(local_78._3_5_,0x64755c);
        local_78._0_5_ = CONCAT14(cVar1 + (char)uVar5,(undefined4)local_78);
        local_78._6_2_ = SUB82(uVar8,6);
        local_78._0_6_ = CONCAT15(cVar2 + (char)uVar15,(undefined5)local_78);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_3,(char *)&local_78,6);
        local_78 = CONCAT17(local_78._7_1_,0x755c);
        local_78 = CONCAT53(local_78._3_5_,0x64755c);
        cVar13 = ((byte)(uVar9 >> 8) & 3) + 99;
      }
      uVar8 = local_78;
      uVar15 = uVar9 >> 4 & 0xf;
      local_78._0_4_ = CONCAT13(cVar13,(uint3)local_78);
      cVar13 = cVar17;
      if (9 < uVar15) {
        cVar13 = cVar16;
      }
      if (9 < (uVar9 & 0xf)) {
        cVar17 = cVar16;
      }
      local_78._0_5_ = CONCAT14(cVar13 + (char)uVar15,(undefined4)local_78);
      local_78._6_2_ = SUB82(uVar8,6);
      local_78._0_6_ = CONCAT15(cVar17 + (char)(uVar9 & 0xf),(undefined5)local_78);
      uVar11 = 6;
LAB_0044639c:
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(param_3,(char *)&local_78,uVar11);
      this = local_80;
    }
  } while( true );
}


// ==== 00445ab4  FUN_00445ab4  size=1476

void FUN_00445ab4(undefined8 *param_1,dynamic *param_2,undefined1 *param_3)

{
  ulong uVar1;
  long lVar2;
  dynamic *pdVar3;
  undefined8 *puVar4;
  bool bVar5;
  undefined8 uVar6;
  long lVar7;
  basic_ostream *pbVar8;
  runtime_error *prVar9;
  undefined8 *puVar10;
  char cVar11;
  char *pcVar12;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar13;
  int *piVar14;
  undefined **ppuVar15;
  long *plVar16;
  long lVar17;
  double dVar18;
  undefined1 auStack_d0 [8];
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 *local_b8;
  undefined8 **ppuStack_b0;
  undefined1 local_a8;
  undefined8 *local_a0;
  undefined8 *puStack_98;
  undefined8 local_90;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  switch(*(undefined4 *)param_2) {
  case 0:
    pbVar13 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              *param_1;
    pcVar12 = "null";
    break;
  case 1:
    lVar7 = folly::dynamic::size(param_2);
    pbVar13 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              *param_1;
    if (lVar7 != 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(pbVar13,'[');
      piVar14 = (int *)param_1[1];
      if (piVar14 != (int *)0x0) {
        *piVar14 = *piVar14 + 1;
      }
      FUN_00448dc4(param_1);
      local_c0 = (ulong)local_c0._4_4_ << 0x20;
      uVar6 = folly::dynamic::at<int>(param_2,(int *)&local_c0);
      ppuStack_b0 = &local_a0;
      puStack_98 = (undefined8 *)0x0;
      local_a0 = (undefined8 *)CONCAT44(local_a0._4_4_,4);
      local_a8 = 0;
      local_b8 = param_3;
      FUN_00445ab4(param_1,uVar6,&local_b8);
      folly::dynamic::destroy((dynamic *)&local_a0);
      if (*(int *)param_2 == 1) {
        lVar7 = *(long *)(param_2 + 8) + 0x30;
        lVar17 = lVar7;
        do {
          if (lVar7 == *(long *)(param_2 + 0x10)) {
            piVar14 = (int *)param_1[1];
            if (piVar14 != (int *)0x0) {
              *piVar14 = *piVar14 + -1;
            }
            FUN_00448dc4(param_1);
            pbVar13 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)*param_1;
            cVar11 = ']';
            goto LAB_00445ea0;
          }
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)*param_1,',');
          FUN_00448dc4(param_1);
          if (*(int *)param_2 != 1) break;
          local_a0 = (undefined8 *)CONCAT44(local_a0._4_4_,4);
          local_a8 = 0;
          puStack_98 = (undefined8 *)((lVar17 - *(long *)(param_2 + 8) >> 4) * -0x5555555555555555);
          local_b8 = param_3;
          ppuStack_b0 = &local_a0;
          FUN_00445ab4(param_1,lVar7,&local_b8);
          folly::dynamic::destroy((dynamic *)&local_a0);
          lVar7 = lVar7 + 0x30;
          lVar17 = lVar17 + 0x30;
        } while (*(int *)param_2 == 1);
      }
      ppuVar15 = &folly::dynamic::
                  TypeInfo<std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>>
                  ::name;
      goto LAB_00445cf4;
    }
    pcVar12 = "[]";
    break;
  case 2:
    bVar5 = folly::dynamic::asImpl<bool>(param_2);
    pbVar13 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              *param_1;
    pcVar12 = "true";
    if (!bVar5) {
      pcVar12 = "false";
    }
    break;
  case 3:
    if (*(char *)(param_1[2] + 0x51) == '\0') {
      dVar18 = folly::dynamic::asImpl<double>(param_2);
      if (NAN(dVar18)) {
        prVar9 = (runtime_error *)__cxa_allocate_exception(0x10);
                    /* try { // try from 00445f80 to 00545f8b has its CatchHandler @ 004462ac */
        FUN_004485a4(&local_b8,param_3);
        puVar10 = (undefined8 *)
                  std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  insert((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b8,0,
                         "folly::toJson: JSON object value was a NaN when serializing ");
                    /* try { // try from 00445f98 to 00545f9b has its CatchHandler @ 004462a8 */
        local_90 = puVar10[2];
        puStack_98 = (undefined8 *)puVar10[1];
        local_a0 = (undefined8 *)*puVar10;
                    /* try { // try from 00445fac to 00545ffb has its CatchHandler @ 004462c8 */
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        std::runtime_error::runtime_error(prVar9,(basic_string *)&local_a0);
        *(undefined ***)prVar9 = &PTR__runtime_error_00518fe0;
                    /* WARNING: Subroutine does not return */
        __cxa_throw(prVar9,&folly::json::print_error::typeinfo,std::runtime_error::~runtime_error);
      }
      dVar18 = folly::dynamic::asImpl<double>(param_2);
      if (ABS(dVar18) == INFINITY) {
        prVar9 = (runtime_error *)__cxa_allocate_exception(0x10);
        FUN_004485a4(&local_b8,param_3);
        puVar10 = (undefined8 *)
                  std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  insert((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b8,0,
                         "folly::toJson: JSON object value was an INF when serializing ");
        local_90 = puVar10[2];
        puStack_98 = (undefined8 *)puVar10[1];
        local_a0 = (undefined8 *)*puVar10;
                    /* try { // try from 00446024 to 00546097 has its CatchHandler @ 004462d0 */
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        std::runtime_error::runtime_error(prVar9,(basic_string *)&local_a0);
        *(undefined ***)prVar9 = &PTR__runtime_error_00518fe0;
                    /* WARNING: Subroutine does not return */
        __cxa_throw(prVar9,&folly::json::print_error::typeinfo,std::runtime_error::~runtime_error);
      }
    }
    folly::dynamic::asImpl<double>(param_2);
    lVar7 = param_1[2];
    FUN_002e4f04(*param_1,*(undefined4 *)(lVar7 + 0x54),*(undefined4 *)(lVar7 + 0x58),
                 *(undefined4 *)(lVar7 + 0x5c));
    goto LAB_00445ea4;
  case 4:
    local_a0 = (undefined8 *)folly::dynamic::asImpl<long>(param_2);
    if (*(char *)(param_1[2] + 2) != '\0') {
      dVar18 = (double)folly::to<double,long>((long *)&local_a0);
      local_a0 = (undefined8 *)(long)dVar18;
    }
    FUN_002e4dcc(local_a0,*param_1);
    goto LAB_00445ea4;
  case 5:
    lVar7 = folly::dynamic::size(param_2);
    pbVar13 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              *param_1;
    if (lVar7 != 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(pbVar13,'{');
      piVar14 = (int *)param_1[1];
      if (piVar14 != (int *)0x0) {
        *piVar14 = *piVar14 + 1;
      }
      FUN_00448dc4(param_1);
      if ((*(char *)(param_1[2] + 0xc) == '\0') && (*(long *)(param_1[2] + 0x48) == 0)) {
        if (*(int *)param_2 != 5) {
LAB_00445f60:
          ppuVar15 = &folly::dynamic::TypeInfo<folly::dynamic::ObjectImpl>::name;
LAB_00445cf4:
                    /* WARNING: Subroutine does not return */
          FUN_002e4490(*ppuVar15);
        }
        plVar16 = *(long **)(param_2 + 0x18);
        while( true ) {
          FUN_0044a2f0(param_1,param_2,plVar16 + 2,param_3);
          plVar16 = (long *)*plVar16;
          if (plVar16 == (long *)0x0) break;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)*param_1,',');
          FUN_00448dc4(param_1);
        }
      }
      else {
        if (*(int *)param_2 != 5) goto LAB_00445f60;
        local_c0 = *(long *)(param_2 + 0x18);
        local_c8 = 0;
        std::__ndk1::
        vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>
        ::vector<folly::dynamic::const_item_iterator>
                  ((vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>
                    *)&local_a0,&local_c0,&local_c8);
        if (*(long *)(param_1[2] + 0x48) == 0) {
          local_b8 = auStack_d0;
          FUN_00449a94(local_a0,puStack_98,&local_b8);
        }
        else {
          local_b8 = (undefined1 *)(param_1[2] + 0x10);
          FUN_00449144(local_a0,puStack_98,&local_b8);
        }
        puVar4 = puStack_98;
        puVar10 = local_a0;
        FUN_0044a2f0(param_1,param_2,*local_a0,param_3);
        while (puVar10 = puVar10 + 1, puVar4 != puVar10) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)*param_1,',');
                    /* try { // try from 00445e4c to 00545f7f has its CatchHandler @ 00445e4c
                       catch(type#1 @ 00000000) { ... } // from try @ 00445e4c with catch @ 00445e4c
                       catch(type#1 @ 00000000) { ... } // from try @ 004461bc with catch @ 00445e4c
                       catch(type#1 @ 00000000) { ... } // from try @ 004462a4 with catch @ 00445e4c
                       catch(type#1 @ 00000000) { ... } // from try @ 004462c0 with catch @ 00445e4c
                        */
          FUN_00448dc4(param_1);
          FUN_0044a2f0(param_1,param_2,*puVar10,param_3);
        }
        if (local_a0 != (undefined8 *)0x0) {
          puStack_98 = local_a0;
          operator_delete(local_a0);
        }
      }
      piVar14 = (int *)param_1[1];
      if (piVar14 != (int *)0x0) {
        *piVar14 = *piVar14 + -1;
      }
      FUN_00448dc4(param_1);
      pbVar13 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                *param_1;
      cVar11 = '}';
LAB_00445ea0:
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(pbVar13,cVar11);
      goto LAB_00445ea4;
    }
    pcVar12 = "{}";
    break;
  case 6:
    uVar1 = (ulong)((byte)param_2[8] >> 1);
    pdVar3 = param_2 + 9;
    if (((byte)param_2[8] & 1) != 0) {
      uVar1 = *(ulong *)(param_2 + 0x10);
      pdVar3 = *(dynamic **)(param_2 + 0x18);
    }
    folly::json::escapeString(pdVar3,pdVar3 + uVar1,*param_1,param_1[2]);
    goto LAB_00445ea4;
  default:
    google::LogMessageFatal::LogMessageFatal
              ((LogMessageFatal *)&local_a0,"xplat/folly/json.cpp",0x99);
    pbVar8 = (basic_ostream *)google::LogMessage::stream((LogMessage *)&local_a0);
    pbVar8 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar8,"Check failed: 0 ",0x10);
    pbVar8 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar8,"Bad type ",9);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar8,*(int *)param_2);
                    /* WARNING: Subroutine does not return */
    google::LogMessageFatal::~LogMessageFatal((LogMessageFatal *)&local_a0);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(pbVar13,pcVar12);
LAB_00445ea4:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004162d0  format<fmt::v8::appender>  size=328

/* fmt::v8::appender fmt::v8::detail::fallback_formatter<XrStructureType, char,
   void>::format<fmt::v8::appender>(XrStructureType const&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

undefined8 __thiscall
fmt::v8::detail::fallback_formatter<XrStructureType,char,void>::format<fmt::v8::appender>
          (fallback_formatter<XrStructureType,char,void> *this,XrStructureType *param_1,
          basic_format_context *param_2)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_270 = &DAT_00509f00;
  uStack_258 = 500;
  local_260 = 0;
  local_268 = auStack_250;
  format_value<char,XrStructureType>(&local_270,param_1,*(undefined8 *)(param_2 + 0x18));
  uVar3 = local_260;
  puVar2 = local_268;
  if ((*(int *)(this + 0x10) == 0) && (*(int *)(this + 0x28) == 0)) {
    uVar3 = FUN_00325ee4(*(undefined8 *)param_2,local_268,local_260,this,
                         *(undefined8 *)(param_2 + 0x18));
  }
  else {
    uStack_288 = *(undefined8 *)(this + 0x28);
    local_2c0 = *(undefined8 *)(this + 0x20);
    local_278 = *(undefined8 *)(this + 0x38);
    uStack_280 = *(undefined8 *)(this + 0x30);
    uStack_2a8 = *(undefined8 *)(this + 8);
    local_2b0 = *(undefined8 *)this;
    uStack_2c8 = *(undefined8 *)(this + 0x18);
    local_2d0 = *(undefined8 *)(this + 0x10);
    uStack_2a0 = local_2d0;
    uStack_298 = uStack_2c8;
    local_290 = local_2c0;
    FUN_0039b770(&local_2b0,&local_2d0,param_2);
    uStack_2e8 = uStack_280;
    local_2f0 = uStack_288;
    local_2e0 = local_278;
    FUN_0039b858((ulong)&local_2b0 | 4,&local_2f0,param_2);
    uVar3 = FUN_00325ee4(*(undefined8 *)param_2,puVar2,uVar3,&local_2b0,
                         *(undefined8 *)(param_2 + 0x18));
  }
  local_270 = &DAT_00509f00;
  if (local_268 != auStack_250) {
    operator_delete(local_268);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465e04  format<fmt::v8::appender>  size=328

/* fmt::v8::appender fmt::v8::detail::fallback_formatter<MrStructureType, char,
   void>::format<fmt::v8::appender>(MrStructureType const&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

undefined8 __thiscall
fmt::v8::detail::fallback_formatter<MrStructureType,char,void>::format<fmt::v8::appender>
          (fallback_formatter<MrStructureType,char,void> *this,MrStructureType *param_1,
          basic_format_context *param_2)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined *local_270;
  undefined1 *local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_270 = &DAT_00509f00;
  uStack_258 = 500;
  local_260 = 0;
  local_268 = auStack_250;
  format_value<char,MrStructureType>(&local_270,param_1,*(undefined8 *)(param_2 + 0x18));
  uVar3 = local_260;
  puVar2 = local_268;
  if ((*(int *)(this + 0x10) == 0) && (*(int *)(this + 0x28) == 0)) {
    uVar3 = FUN_00325ee4(*(undefined8 *)param_2,local_268,local_260,this,
                         *(undefined8 *)(param_2 + 0x18));
  }
  else {
    uStack_288 = *(undefined8 *)(this + 0x28);
    local_2c0 = *(undefined8 *)(this + 0x20);
    local_278 = *(undefined8 *)(this + 0x38);
    uStack_280 = *(undefined8 *)(this + 0x30);
    uStack_2a8 = *(undefined8 *)(this + 8);
    local_2b0 = *(undefined8 *)this;
    uStack_2c8 = *(undefined8 *)(this + 0x18);
    local_2d0 = *(undefined8 *)(this + 0x10);
    uStack_2a0 = local_2d0;
    uStack_298 = uStack_2c8;
    local_290 = local_2c0;
    FUN_0039b770(&local_2b0,&local_2d0,param_2);
    uStack_2e8 = uStack_280;
    local_2f0 = uStack_288;
    local_2e0 = local_278;
    FUN_0039b858((ulong)&local_2b0 | 4,&local_2f0,param_2);
    uVar3 = FUN_00325ee4(*(undefined8 *)param_2,puVar2,uVar3,&local_2b0,
                         *(undefined8 *)(param_2 + 0x18));
  }
  local_270 = &DAT_00509f00;
  if (local_268 != auStack_250) {
    operator_delete(local_268);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041a3f4  formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,false>  size=204

/* auto 
   OSSDK::Sensors::v3::detail::formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,
   char>, false>(long, signed char, fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

undefined8
OSSDK::Sensors::v3::detail::
formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,false>
          (long param_1,char param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  long local_60 [3];
  undefined8 uStack_48;
  ulong local_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* catch() { ... } // from try @ 00419958 with catch @ 0041a3f4 */
                    /* catch() { ... } // from try @ 004198a0 with catch @ 0041a404 */
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0041a420 to 0051a51f has its CatchHandler @ 0041a420
                       catch() { ... } // from try @ 0041a420 with catch @ 0041a420
                       catch() { ... } // from try @ 0041a52c with catch @ 0041a420 */
  local_60[0] = param_1 / 1000000000;
  uVar1 = (uint)param_2;
  local_60[2] = param_1 % 1000000000;
  if ((int)uVar1 < 9) {
    iVar4 = uVar1 - 9;
    do {
      local_60[2] = local_60[2] / 10;
      bVar3 = iVar4 != -1;
      iVar4 = iVar4 + 1;
    } while (bVar3);
  }
  uVar5 = *param_3;
  local_40 = (ulong)uVar1;
  local_60[1] = 0;
  uStack_48 = 0;
  uStack_38 = 0;
  FUN_0031c194(uVar5,"{}.{:0{}} [sec]",0xf,0x133,local_60,0);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041a370  formatTimestamp<fmt::v8::basic_format_context<fmt::v8::appender,char>>  size=132

/* auto OSSDK::Sensors::v3::detail::formatTimestamp<fmt::v8::basic_format_context<fmt::v8::appender,
   char> >(long, signed char, fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

undefined8
OSSDK::Sensors::v3::detail::formatTimestamp<fmt::v8::basic_format_context<fmt::v8::appender,char>>
          (long param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_40 [24];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_1 < 0) {
                    /* catch() { ... } // from try @ 00419d7c with catch @ 0041a3a8 */
    uVar2 = *param_3;
                    /* catch() { ... } // from try @ 0041a310 with catch @ 0041a3b8 */
    FUN_0031c194(uVar2,"<invalid>",9,0,auStack_40,0);
                    /* catch() { ... } // from try @ 00419cc4 with catch @ 0041a3cc */
                    /* catch() { ... } // from try @ 00419ca0 with catch @ 0041a3d0 */
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return uVar2;
    }
  }
  else {
    uVar2 = formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,false>();
    if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004198e0 with catch @ 0041a3e8 */
      return uVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465d48  format_custom_arg<MrStructureType,fmt::v8::detail::fallback_formatter<MrStructureType,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<MrStructureType, fmt::v8::detail::fallback_formatter<MrStructureType, char,
   void> >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<MrStructureType,fmt::v8::detail::fallback_formatter<MrStructureType,char,void>>
               (void *param_1,basic_format_parse_context *param_2,basic_format_context *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = 0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  lVar3 = FUN_0039a7a4(&local_80);
  lVar1 = *(long *)param_2;
  *(long *)param_2 = lVar3;
  *(long *)(param_2 + 8) = (lVar1 - lVar3) + *(long *)(param_2 + 8);
  uVar4 = fallback_formatter<MrStructureType,char,void>::format<fmt::v8::appender>
                    ((fallback_formatter<MrStructureType,char,void> *)&local_80,param_1,param_3);
  *(undefined8 *)param_3 = uVar4;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041a4c0  format_custom_arg<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,
   fmt::v8::formatter<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, char,
   void> >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>
               (void *param_1,basic_format_parse_context *param_2,basic_format_context *param_3)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  
  pcVar5 = *(char **)param_2;
  lVar4 = *(long *)(param_2 + 8);
  if (lVar4 != 0) {
    lVar6 = 0;
    do {
      lVar1 = lVar6;
      if (pcVar5[lVar6] == '}') break;
      lVar6 = lVar6 + 1;
      lVar1 = lVar4;
    } while (lVar4 != lVar6);
    if (pcVar5 + lVar1 != pcVar5) {
      if (*pcVar5 != '.') {
LAB_0041a568:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0041a578 to 0051a667 has its CatchHandler @ 0041a578
                       catch() { ... } // from try @ 0041a578 with catch @ 0041a578
                       catch() { ... } // from try @ 0041a674 with catch @ 0041a578
                       catch() { ... } // from try @ 0041a7b4 with catch @ 0041a578 */
        error_handler::on_error((error_handler *)param_2,"invalid time format");
      }
      *(char **)param_2 = pcVar5 + 1;
      *(long *)(param_2 + 8) = lVar4 + -1;
                    /* try { // try from 0041a520 to 0051a52b has its CatchHandler @ 0041a564 */
                    /* try { // try from 0041a52c to 0051a577 has its CatchHandler @ 0041a420 */
      if (8 < (byte)pcVar5[1] - 0x31) goto LAB_0041a568;
      iVar3 = (byte)pcVar5[1] - 0x30;
      pcVar5 = pcVar5 + 2;
      lVar4 = lVar4 + -2;
      goto LAB_0041a544;
    }
  }
  iVar3 = 9;
LAB_0041a544:
  *(char **)param_2 = pcVar5;
  *(long *)(param_2 + 8) = lVar4;
  uVar2 = OSSDK::Sensors::v3::detail::
          formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,true>
                    (*(undefined8 *)param_1,iVar3,param_3);
  *(undefined8 *)param_3 = uVar2;
                    /* catch() { ... } // from try @ 0041a520 with catch @ 0041a564 */
  return;
}


// ==== 0041a2b4  format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, char,
   void> >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>
               (void *param_1,basic_format_parse_context *param_2,basic_format_context *param_3)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  
  pcVar5 = *(char **)param_2;
  lVar4 = *(long *)(param_2 + 8);
  if (lVar4 != 0) {
    lVar6 = 0;
    do {
      lVar1 = lVar6;
      if (pcVar5[lVar6] == '}') break;
      lVar6 = lVar6 + 1;
      lVar1 = lVar4;
    } while (lVar4 != lVar6);
    if (pcVar5 + lVar1 != pcVar5) {
      if (*pcVar5 != '.') {
LAB_0041a35c:
                    /* WARNING: Subroutine does not return */
        error_handler::on_error((error_handler *)param_2,"invalid time format");
      }
                    /* try { // try from 0041a310 to 0051a32b has its CatchHandler @ 0041a3b8 */
      *(char **)param_2 = pcVar5 + 1;
      *(long *)(param_2 + 8) = lVar4 + -1;
      if (8 < (byte)pcVar5[1] - 0x31) goto LAB_0041a35c;
      iVar3 = (byte)pcVar5[1] - 0x30;
      pcVar5 = pcVar5 + 2;
                    /* try { // try from 0041a32c to 0051a41f has its CatchHandler @ 004197a4 */
      lVar4 = lVar4 + -2;
      goto LAB_0041a338;
    }
  }
  iVar3 = 9;
LAB_0041a338:
  *(char **)param_2 = pcVar5;
  *(long *)(param_2 + 8) = lVar4;
  uVar2 = OSSDK::Sensors::v3::detail::
          formatTimestamp<fmt::v8::basic_format_context<fmt::v8::appender,char>>
                    (*(undefined8 *)param_1,iVar3,param_3);
  *(undefined8 *)param_3 = uVar2;
  return;
}


// ==== 00416214  format_custom_arg<XrStructureType,fmt::v8::detail::fallback_formatter<XrStructureType,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<XrStructureType, fmt::v8::detail::fallback_formatter<XrStructureType, char,
   void> >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<XrStructureType,fmt::v8::detail::fallback_formatter<XrStructureType,char,void>>
               (void *param_1,basic_format_parse_context *param_2,basic_format_context *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = 0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  lVar3 = FUN_0039a7a4(&local_80);
  lVar1 = *(long *)param_2;
  *(long *)param_2 = lVar3;
  *(long *)(param_2 + 8) = (lVar1 - lVar3) + *(long *)(param_2 + 8);
  uVar4 = fallback_formatter<XrStructureType,char,void>::format<fmt::v8::appender>
                    ((fallback_formatter<XrStructureType,char,void> *)&local_80,param_1,param_3);
  *(undefined8 *)param_3 = uVar4;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048296c  format_custom_arg<mr::HandleDataType,fmt::v8::formatter<mr::HandleDataType,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<mr::HandleDataType, fmt::v8::formatter<mr::HandleDataType, char, void>
   >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<mr::HandleDataType,fmt::v8::formatter<mr::HandleDataType,char,void>>
               (void *param_1,basic_format_parse_context *param_2,basic_format_context *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = 0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  lVar3 = formatter<unsigned_int,char,void>::
          parse<fmt::v8::basic_format_parse_context<char,fmt::v8::detail::error_handler>>
                    ((formatter<unsigned_int,char,void> *)&local_80,param_2);
                    /* try { // try from 004829dc to 00582ae3 has its CatchHandler @ 004829dc
                       catch() { ... } // from try @ 004829dc with catch @ 004829dc
                       catch() { ... } // from try @ 00482b5c with catch @ 004829dc
                       catch() { ... } // from try @ 00482bf4 with catch @ 004829dc */
  lVar1 = *(long *)param_2;
  *(long *)param_2 = lVar3;
  *(long *)(param_2 + 8) = (lVar1 - lVar3) + *(long *)(param_2 + 8);
  uVar4 = formatter<mr::HandleDataType,char,void>::format
                    ((formatter<mr::HandleDataType,char,void> *)&local_80,*(undefined1 *)param_1,
                     param_3);
  *(undefined8 *)param_3 = uVar4;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049deb8  format_system_error  size=144

/* fmt::v8::format_system_error(fmt::v8::detail::buffer<char>&, int, char const*) */

void fmt::v8::format_system_error(buffer *param_1,int param_2,char *param_3)

{
  long lVar1;
  undefined8 uVar2;
  system_error asStack_68 [32];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = std::__ndk1::generic_category();
  std::__ndk1::system_error::system_error(asStack_68,param_2,uVar2,param_3);
  uVar2 = std::runtime_error::what((runtime_error *)asStack_68);
  detail::write<char,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>
            (param_1,uVar2);
  std::__ndk1::system_error::~system_error(asStack_68);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465f74  format_value<char,MrStructureType>  size=432

/* void fmt::v8::detail::format_value<char, MrStructureType>(fmt::v8::detail::buffer<char>&,
   MrStructureType const&, fmt::v8::detail::locale_ref) */

void fmt::v8::detail::format_value<char,MrStructureType>
               (undefined8 *param_1,int *param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined *puVar5;
  long *plVar6;
  locale alStack_158 [8];
  locale alStack_150 [8];
  undefined **local_148;
  undefined **appuStack_140 [3];
  uint auStack_128 [2];
  undefined8 local_120 [13];
  undefined8 local_b8;
  undefined4 local_b0;
  undefined **local_a8 [8];
  undefined8 *local_68;
  long local_60;
  locale alStack_58 [8];
  locale alStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
                    /* try { // try from 00465f90 to 00565fef has its CatchHandler @ 00465f90
                       catch() { ... } // from try @ 00465f90 with catch @ 00465f90
                       catch() { ... } // from try @ 0046600c with catch @ 00465f90 */
  local_48 = *(long *)(lVar3 + 0x28);
  local_60 = param_3;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_a8);
  local_a8[0] = &PTR__basic_streambuf_00511a68;
  local_148 = &PTR__basic_ostream_0051c0a8;
  appuStack_140[0] = &PTR__basic_ostream_0051c0d0;
  local_68 = param_1;
  std::__ndk1::ios_base::init((ios_base *)appuStack_140,local_a8);
                    /* try { // try from 00465ff0 to 0056600b has its CatchHandler @ 004660bc */
  local_b8 = 0;
  local_b0 = 0xffffffff;
  if (param_3 != 0) {
    puVar5 = local_148[-3];
                    /* try { // try from 0046600c to 005660f3 has its CatchHandler @ 00465f90 */
    locale_ref::get<std::__ndk1::locale>();
    std::__ndk1::ios_base::getloc();
    std::__ndk1::ios_base::imbue((locale *)((long)appuStack_140 + (long)(puVar5 + -8)));
    std::__ndk1::locale::~locale(alStack_50);
    plVar6 = *(long **)((long)local_120 + (long)puVar5);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,alStack_158);
      std::__ndk1::locale::locale(alStack_58,(locale *)(plVar6 + 1));
      std::__ndk1::locale::operator=((locale *)(plVar6 + 1),alStack_158);
      std::__ndk1::locale::~locale(alStack_58);
    }
    std::__ndk1::locale::~locale(alStack_150);
    std::__ndk1::locale::~locale(alStack_158);
  }
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_148,*param_2);
  puVar5 = local_148[-3];
  uVar2 = *(uint *)((long)auStack_128 + (long)puVar5);
  *(undefined4 *)(puVar5 + (long)(auStack_128 + 1)) = 5;
  std::__ndk1::ios_base::clear((ios_base *)((long)appuStack_140 + (long)(puVar5 + -8)),uVar2);
  uVar1 = param_1[2];
  uVar4 = param_1[3];
                    /* catch() { ... } // from try @ 00465ff0 with catch @ 004660bc */
  if (uVar4 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar4 = param_1[3];
  }
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  param_1[2] = uVar4;
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_148);
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_a8);
                    /* try { // try from 00466104 to 005662e3 has its CatchHandler @ 00466104
                       catch() { ... } // from try @ 00466104 with catch @ 00466104
                       catch() { ... } // from try @ 004662f0 with catch @ 00466104 */
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00416440  format_value<char,XrStructureType>  size=432

/* void fmt::v8::detail::format_value<char, XrStructureType>(fmt::v8::detail::buffer<char>&,
   XrStructureType const&, fmt::v8::detail::locale_ref) */

void fmt::v8::detail::format_value<char,XrStructureType>
               (undefined8 *param_1,int *param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined *puVar5;
  long *plVar6;
  locale alStack_158 [8];
  locale alStack_150 [8];
  undefined **local_148;
  undefined **appuStack_140 [3];
  uint auStack_128 [2];
  undefined8 local_120 [13];
  undefined8 local_b8;
  undefined4 local_b0;
  undefined **local_a8 [8];
  undefined8 *local_68;
  long local_60;
  locale alStack_58 [8];
  locale alStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_60 = param_3;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_a8);
                    /* try { // try from 00416488 to 00516493 has its CatchHandler @ 00416528 */
  local_a8[0] = &PTR__basic_streambuf_00511a68;
  local_148 = &PTR__basic_ostream_0051c0a8;
  appuStack_140[0] = &PTR__basic_ostream_0051c0d0;
  local_68 = param_1;
  std::__ndk1::ios_base::init((ios_base *)appuStack_140,local_a8);
                    /* try { // try from 004164b8 to 005164bb has its CatchHandler @ 00416524 */
                    /* try { // try from 004164bc to 00516543 has its CatchHandler @ 00415ed0 */
  local_b8 = 0;
  local_b0 = 0xffffffff;
  if (param_3 != 0) {
    puVar5 = local_148[-3];
    locale_ref::get<std::__ndk1::locale>();
    std::__ndk1::ios_base::getloc();
    std::__ndk1::ios_base::imbue((locale *)((long)appuStack_140 + (long)(puVar5 + -8)));
    std::__ndk1::locale::~locale(alStack_50);
    plVar6 = *(long **)((long)local_120 + (long)puVar5);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,alStack_158);
                    /* catch() { ... } // from try @ 004164b8 with catch @ 00416524 */
                    /* catch() { ... } // from try @ 00416488 with catch @ 00416528 */
      std::__ndk1::locale::locale(alStack_58,(locale *)(plVar6 + 1));
      std::__ndk1::locale::operator=((locale *)(plVar6 + 1),alStack_158);
                    /* try { // try from 00416544 to 0051672f has its CatchHandler @ 00416544
                       catch() { ... } // from try @ 00416544 with catch @ 00416544
                       catch() { ... } // from try @ 00416738 with catch @ 00416544 */
      std::__ndk1::locale::~locale(alStack_58);
    }
    std::__ndk1::locale::~locale(alStack_150);
    std::__ndk1::locale::~locale(alStack_158);
  }
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_148,*param_2);
  puVar5 = local_148[-3];
  uVar2 = *(uint *)((long)auStack_128 + (long)puVar5);
  *(undefined4 *)(puVar5 + (long)(auStack_128 + 1)) = 5;
  std::__ndk1::ios_base::clear((ios_base *)((long)appuStack_140 + (long)(puVar5 + -8)),uVar2);
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  if (uVar4 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar4 = param_1[3];
  }
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  param_1[2] = uVar4;
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_148);
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_a8);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048c17c  getAdvancedBackendConfiguration  size=156

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* arvr::logging::getAdvancedBackendConfiguration() */

undefined8 * arvr::logging::getAdvancedBackendConfiguration(void)

{
  byte bVar1;
  int iVar2;
  
  if (((DAT_00551fe8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551fe8), iVar2 != 0)) {
    DAT_00551fa8 = 0;
    DAT_00551fb0 = 0;
    bVar1 = FUN_0048c080();
    DAT_00551fb8 = bVar1 & 1;
    _DAT_00551fb9 = 0;
    DAT_00551fbb = 1;
    uRam0000000000551fc4 = 0;
    _DAT_00551fbc = 0;
    uRam0000000000551fd4 = 0;
    _DAT_00551fcc = 0;
    DAT_00551fdc = 0;
    __cxa_atexit(AdvancedBackendConfiguration::~AdvancedBackendConfiguration,&DAT_00551fa8,
                 &PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_00551fe8);
  }
  return &DAT_00551fa8;
}


// ==== 0040ed20  getDebugTypeStr  size=232

/* OVR::Guardian::SpatialAnchor::getDebugTypeStr() const */

void OVR::Guardian::SpatialAnchor::getDebugTypeStr(void)

{
  long lVar1;
  long in_x0;
  undefined8 *puVar2;
  int in_w1;
  undefined8 *in_x8;
  undefined8 uVar3;
  undefined8 uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0040e6a4 with catch @ 0040ed30 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(long *)(in_x0 + 0x30) == 0) && (*(uint **)(in_x0 + 0x40) != (uint *)0x0)) {
                    /* catch() { ... } // from try @ 0040e600 with catch @ 0040ed70 */
    std::__ndk1::to_string((__ndk1 *)(ulong)**(uint **)(in_x0 + 0x40),in_w1);
    puVar2 = (undefined8 *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                       (local_40,0,"surface ");
    uVar4 = puVar2[1];
    uVar3 = *puVar2;
    in_x8[2] = puVar2[2];
    in_x8[1] = uVar4;
    *in_x8 = uVar3;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    if (((byte)local_40[0] & 1) != 0) {
      operator_delete(local_30);
                    /* catch() { ... } // from try @ 0040e564 with catch @ 0040edb0 */
    }
  }
  else {
    FUN_002ca5f0();
  }
                    /* catch() { ... } // from try @ 0040e4c8 with catch @ 0040edf0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00466d5c  getGridSettings  size=28

/* mr::MrFreespaceFeatureMrServiceImpl::getGridSettings(MrPlayspaceScanGridSettings*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::getGridSettings
          (MrFreespaceFeatureMrServiceImpl *this,MrPlayspaceScanGridSettings *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (MrPlayspaceScanGridSettings *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00466d6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(this + 0x28) + 0x30))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00466d78  getGridSettings  size=28

/* non-virtual thunk to
   mr::MrFreespaceFeatureMrServiceImpl::getGridSettings(MrPlayspaceScanGridSettings*) */

undefined8 __thiscall
mr::MrFreespaceFeatureMrServiceImpl::getGridSettings
          (MrFreespaceFeatureMrServiceImpl *this,MrPlayspaceScanGridSettings *param_1)

{
  undefined8 uVar1;
  
  if (param_1 != (MrPlayspaceScanGridSettings *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00466d88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(**(long **)(this + 0x10) + 0x30))();
    return uVar1;
  }
  return 0xfffffffd;
}


// ==== 00468eb8  getGridSettings  size=204

/* mr::InternalServiceClientImpl::getGridSettings(MrPlayspaceScanGridSettings*) */

void __thiscall
mr::InternalServiceClientImpl::getGridSettings
          (InternalServiceClientImpl *this,MrPlayspaceScanGridSettings *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 0;
  uVar2 = MrServiceIPCClient::instance();
  uVar2 = MrServiceIPCClient::MrFreespaceGetGridSettingsTraced(uVar2,&local_2c,param_1,2,0,0);
  if ((int)uVar2 != 0) {
    if ((int)uVar2 == 9) {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrFreespaceGetGridSettings FAILED: not permitted"
                           ,0x4b);
      }
      uVar2 = 0xfffffff5;
    }
    else {
      if ((DAT_005270e8 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                             ::channel,DAT_005270e0,
                           "InternalServiceClientImpl: MrFreespaceGetGridSettings FAILED",0x3c);
      }
      uVar2 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00468f74 to 005690c7 has its CatchHandler @ 00468f74
                       catch() { ... } // from try @ 00468f74 with catch @ 00468f74
                       catch() { ... } // from try @ 004690d4 with catch @ 00468f74
                       catch() { ... } // from try @ 00469110 with catch @ 00468f74 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 0046a27c  getGridSettings  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::getGridSettings(MrPlayspaceScanGridSettings*)
    */

void __thiscall
mr::InternalServiceClientImpl::getGridSettings
          (InternalServiceClientImpl *this,MrPlayspaceScanGridSettings *param_1)

{
  getGridSettings(this + -8,param_1);
  return;
}


// ==== 00495e5c  getLogBrokerConfig  size=100

/* arvr::logging::getLogBrokerConfig() */

undefined * arvr::logging::getLogBrokerConfig(void)

{
  int iVar1;
  
  if (((DAT_00554020 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554020), iVar1 != 0)) {
                    /* try { // try from 00495e98 to 00595eaf has its CatchHandler @ 00495f40 */
    __cxa_atexit(LogBrokerConfig::~LogBrokerConfig,&DAT_005271f0,&PTR_LOOP_005089e0);
                    /* try { // try from 00495eb0 to 00595f63 has its CatchHandler @ 00495cd0 */
    __cxa_guard_release(&DAT_00554020);
  }
  return &DAT_005271f0;
}


// ==== 00427440  getRoomEntityDataFromId  size=16

/* OVR::Guardian::SpatialAnchorPipeline::getRoomEntityDataFromId(unsigned int) */

void OVR::Guardian::SpatialAnchorPipeline::getRoomEntityDataFromId(uint param_1)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00427438 with catch @ 00427444
                        */
                    /* WARNING: Could not recover jumptable at 0x0042744c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((ulong)param_1 + 0x20) + 0x100))();
  return;
}


// ==== 00404a74  getRoomTypeFromId  size=712

/* OVR::Guardian::RoomEntityContainer::getRoomTypeFromId(unsigned int) const */

void OVR::Guardian::RoomEntityContainer::getRoomTypeFromId(uint param_1)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  int in_w1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  long lVar7;
  int iVar8;
  
  uVar2 = (ulong)param_1;
  lVar7 = *(long *)(uVar2 + 0x10);
  lVar4 = uVar2 + 8;
  if (lVar7 == lVar4) {
LAB_00404b50:
    if (lVar7 != lVar4) {
      lVar4 = *(long *)(lVar7 + 0x10);
      p_Var5 = *(__shared_weak_count **)(lVar7 + 0x18);
      if (p_Var5 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var5 + 8);
      }
      lVar7 = *(long *)(lVar4 + 0x50);
      p_Var6 = *(__shared_weak_count **)(lVar4 + 0x58);
      if (p_Var6 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var6 + 8);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(in_x8,(basic_string *)(lVar7 + 0xb0));
      goto LAB_00404c80;
    }
  }
  else {
    do {
      lVar3 = *(long *)(lVar7 + 0x10);
      p_Var5 = *(__shared_weak_count **)(lVar7 + 0x18);
      if (p_Var5 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var5 + 8);
      }
      piVar1 = *(int **)(lVar3 + 0x50);
      p_Var6 = *(__shared_weak_count **)(lVar3 + 0x58);
      if (p_Var6 == (__shared_weak_count *)0x0) {
        iVar8 = *piVar1;
      }
      else {
        FUN_00506170(1,p_Var6 + 8);
        iVar8 = *piVar1;
        lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var6 + 8);
        if (lVar3 == 0) {
          (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
        }
      }
      if ((p_Var5 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
      if (iVar8 == in_w1) goto LAB_00404b50;
      lVar7 = *(long *)(lVar7 + 8);
    } while (lVar7 != lVar4);
  }
  lVar7 = *(long *)(uVar2 + 0x28);
  lVar4 = uVar2 + 0x20;
  if (lVar7 == lVar4) {
LAB_00404c44:
    if (lVar7 != lVar4) {
      lVar4 = *(long *)(lVar7 + 0x10);
      p_Var5 = *(__shared_weak_count **)(lVar7 + 0x18);
      if (p_Var5 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var5 + 8);
      }
      lVar7 = *(long *)(lVar4 + 0x50);
      p_Var6 = *(__shared_weak_count **)(lVar4 + 0x58);
      if (p_Var6 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var6 + 8);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(in_x8,(basic_string *)(lVar7 + 0xb0));
LAB_00404c80:
      if ((p_Var6 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var6 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
      }
      if ((p_Var5 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
        return;
      }
      return;
    }
  }
  else {
    do {
      lVar3 = *(long *)(lVar7 + 0x10);
      p_Var5 = *(__shared_weak_count **)(lVar7 + 0x18);
      if (p_Var5 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var5 + 8);
      }
      piVar1 = *(int **)(lVar3 + 0x50);
      p_Var6 = *(__shared_weak_count **)(lVar3 + 0x58);
      if (p_Var6 == (__shared_weak_count *)0x0) {
                    /* try { // try from 00404bfc to 00504c03 has its CatchHandler @ 00404c38 */
        iVar8 = *piVar1;
      }
      else {
                    /* try { // try from 00404bc4 to 00504bfb has its CatchHandler @ 00404bc4
                       catch() { ... } // from try @ 00404bc4 with catch @ 00404bc4
                       catch() { ... } // from try @ 00404c04 with catch @ 00404bc4 */
        FUN_00506170(1,p_Var6 + 8);
        iVar8 = *piVar1;
        lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var6 + 8);
        if (lVar3 == 0) {
          (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
        }
      }
                    /* try { // try from 00404c04 to 00504c53 has its CatchHandler @ 00404bc4 */
      if ((p_Var5 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar3 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
      if (iVar8 == in_w1) goto LAB_00404c44;
      lVar7 = *(long *)(lVar7 + 8);
                    /* catch() { ... } // from try @ 00404bfc with catch @ 00404c38 */
    } while (lVar7 != lVar4);
  }
  FUN_002ca5f0();
  return;
}


// ==== 00404da4  getRoomTypeFromId  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getRoomTypeFromId(unsigned int) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::getRoomTypeFromId(RoomEntityContainer *this,uint param_1)

{
  getRoomTypeFromId((int)this - 200);
  return;
}


// ==== 00426fec  getRoomTypeFromId  size=16

/* OVR::Guardian::SpatialAnchorPipeline::getRoomTypeFromId(unsigned int) const */

void OVR::Guardian::SpatialAnchorPipeline::getRoomTypeFromId(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00426ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((ulong)param_1 + 0x20) + 0x110))();
  return;
}


// ==== 0045e878  getSdkRuntimeHandleManager  size=12

/* mr::getSdkRuntimeHandleManager() */

undefined8 mr::getSdkRuntimeHandleManager(void)

{
  return DAT_0054bc68;
}


// ==== 00481700  handleDataTypeForInterface<mr::MrFeatureInterface>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::MrFeatureInterface>() */

undefined8 mr::handleDataTypeForInterface<mr::MrFeatureInterface>(void)

{
  return 2;
}


// ==== 004816bc  handleDataTypeForInterface<mr::MrSessionInterface>  size=8

/* mr::HandleDataType mr::handleDataTypeForInterface<mr::MrSessionInterface>() */

undefined8 mr::handleDataTypeForInterface<mr::MrSessionInterface>(void)

{
  return 1;
}


// ==== 004816dc  internalInterfaceForHandle  size=24

/* mr::HandleManager::internalInterfaceForHandle(unsigned long, mr::HandleDataType) const */

undefined8 __thiscall
mr::HandleManager::internalInterfaceForHandle(HandleManager *this,ulong param_1,long param_3)

{
  undefined8 uVar1;
  
  if ((param_1 & 0xff00000000000000) == param_3 << 0x38) {
    uVar1 = internalInterfaceForHandle(this,param_1);
    return uVar1;
  }
                    /* catch() { ... } // from try @ 0048172c with catch @ 004816ec */
  return 0;
}


// ==== 004816c4  internalInterfaceForHandle<mr::MrSessionInterface>  size=24

/* mr::MrSessionInterface*
   mr::HandleManager::internalInterfaceForHandle<mr::MrSessionInterface>(unsigned long) const */

MrSessionInterface * __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::MrSessionInterface>
          (HandleManager *this,ulong param_1)

{
  MrSessionInterface *pMVar1;
  
  if (param_1 >> 0x38 == 1) {
    pMVar1 = (MrSessionInterface *)internalInterfaceForHandle(this,param_1);
    return pMVar1;
  }
  return (MrSessionInterface *)0x0;
}


// ==== 00490654  ipc_CallServerOneWayRPC  size=124

void ipc_CallServerOneWayRPC(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x004906a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553070)(param_1,param_2,param_3);
  return;
}


// ==== 0049050c  ipc_CallServerRPC  size=148

void ipc_CallServerRPC(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                      undefined8 param_5)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00490570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553060)(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 004905b8  ipc_CallServerRPC2  size=132

void ipc_CallServerRPC2(undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x0049060c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553068)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 004906e8  ipc_CallServerRPCAsync  size=156

void ipc_CallServerRPCAsync
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  
                    /* try { // try from 00490760 to 0059076b has its CatchHandler @ 00490984 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00490754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553078)(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 00492500  ipc_CheckClientPermission  size=124

void ipc_CheckClientPermission(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004924c0 with catch @ 00492520 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* catch() { ... } // from try @ 00492498 with catch @ 00492530 */
                    /* catch() { ... } // from try @ 0049247c with catch @ 00492548 */
                    /* WARNING: Could not recover jumptable at 0x0049254c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 00492454 with catch @ 0049254c */
  (*DAT_00553218)(param_1,param_2,param_3);
  return;
}


// ==== 00490380  ipc_ConnectToServer  size=124

void ipc_ConnectToServer(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x004903cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553048)(param_1,param_2,param_3);
  return;
}


// ==== 00490414  ipc_ConnectToServerExt  size=100

void ipc_ConnectToServerExt(undefined8 param_1)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00490448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553050)(param_1);
  return;
}


// ==== 00490490  ipc_DisconnectFromServer  size=100

void ipc_DisconnectFromServer(undefined4 param_1)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x004904c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553058)(param_1);
  return;
}


// ==== 00490c9c  ipc_EnableServerStateGroup  size=132

void ipc_EnableServerStateGroup
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00490cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530c0)(param_1,param_2,param_3,param_4 & 1);
  return;
}


// ==== 004900d4  ipc_EnsureServiceStarted  size=108

void ipc_EnsureServiceStarted(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00490110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553020)(param_1,param_2);
  return;
}


// ==== 00490158  ipc_EnsureServiceStartedAsUser  size=124

void ipc_EnsureServiceStartedAsUser(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
                    /* try { // try from 004901b8 to 005901c7 has its CatchHandler @ 00490328 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* try { // try from 004901cc to 005901d7 has its CatchHandler @ 00490310 */
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x004901a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553028)(param_1,param_2,param_3);
  return;
}


// ==== 004916d4  ipc_FinalizeClientState  size=100

void ipc_FinalizeClientState(undefined4 param_1)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 004916fc to 00591713 has its CatchHandler @ 00491894 */
                    /* WARNING: Could not recover jumptable at 0x00491708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553150)(param_1);
  return;
}


// ==== 00492484  ipc_FinalizeServerState  size=100

void ipc_FinalizeServerState(undefined4 param_1)

{
  int iVar1;
  
                    /* try { // try from 00492498 to 0059249f has its CatchHandler @ 00492530 */
                    /* try { // try from 004924c0 to 005924cf has its CatchHandler @ 00492520 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
                    /* try { // try from 004924d0 to 00592567 has its CatchHandler @ 004923e4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x004924b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553210)(param_1);
  return;
}


// ==== 0049236c  ipc_GetBinderAsClient  size=108

void ipc_GetBinderAsClient(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* try { // try from 00492378 to 005923ab has its CatchHandler @ 004923d0 */
                    /* try { // try from 004923ac to 005923e3 has its CatchHandler @ 004922fc */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* catch() { ... } // from try @ 00492348 with catch @ 004923cc */
                    /* catch() { ... } // from try @ 00492378 with catch @ 004923d0 */
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x004923a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553200)(param_1,param_2);
  return;
}


// ==== 004923f0  ipc_GetBinderAsServer  size=124

void ipc_GetBinderAsServer(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
                    /* try { // try from 00492454 to 0059245f has its CatchHandler @ 0049254c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x0049243c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553208)(param_1,param_2,param_3);
  return;
}


// ==== 00492618  ipc_GetClientOptions  size=100

void ipc_GetClientOptions(undefined4 param_1)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x0049264c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553228)(param_1);
  return;
}


// ==== 00491850  ipc_GetClientStateData  size=132

void ipc_GetClientStateData
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  
                    /* try { // try from 00491850 to 005918ab has its CatchHandler @ 00491630 */
                    /* try { // try from 004918ac to 00591903 has its CatchHandler @ 004918ac
                       catch() { ... } // from try @ 004918ac with catch @ 004918ac
                       catch() { ... } // from try @ 00491960 with catch @ 004918ac */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* catch() { ... } // from try @ 00491784 with catch @ 00491890 */
                    /* catch() { ... } // from try @ 004916fc with catch @ 00491894 */
                    /* catch() { ... } // from try @ 00491768 with catch @ 00491898
                       catch() { ... } // from try @ 004917fc with catch @ 00491898 */
                    /* WARNING: Could not recover jumptable at 0x004918a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553168)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00491750  ipc_GetClientStateHandle  size=108

void ipc_GetClientStateHandle(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  
                    /* try { // try from 00491768 to 00591773 has its CatchHandler @ 00491898 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 00491784 to 0059178b has its CatchHandler @ 00491890 */
                    /* WARNING: Could not recover jumptable at 0x0049178c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 0049178c to 005917fb has its CatchHandler @ 00491630 */
  (*DAT_00553158)(param_1,param_2);
  return;
}


// ==== 004917d4  ipc_GetClientStateMaxSize  size=100

void ipc_GetClientStateMaxSize(undefined4 param_1)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 004917fc to 0059184f has its CatchHandler @ 00491898 */
                    /* WARNING: Could not recover jumptable at 0x00491808. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553160)(param_1);
  return;
}


// ==== 00491988  ipc_GetConnectedClientPackageName  size=132

void ipc_GetConnectedClientPackageName
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00491904 with catch @ 004919e0 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* catch() { ... } // from try @ 00491ac0 with catch @ 004919fc */
    __cxa_guard_release(&DAT_00554000);
  }
                    /* catch() { ... } // from try @ 00491940 with catch @ 004919c4 */
                    /* WARNING: Could not recover jumptable at 0x004919dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553178)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00492e14  ipc_GetCpuDurationNs  size=108

void ipc_GetCpuDurationNs(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  
                    /* try { // try from 00492e1c to 00592eb3 has its CatchHandler @ 00492ac0 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00492e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005532a0)(param_1,param_2);
  return;
}


// ==== 00492da0  ipc_GetCpuTimestamp  size=92

void ipc_GetCpuTimestamp(void)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 00492dc8 to 00592e03 has its CatchHandler @ 00492ac0 */
                    /* WARNING: Could not recover jumptable at 0x00492dcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553298)();
  return;
}


// ==== 00492ffc  ipc_GetCurrentCallId  size=100

void ipc_GetCurrentCallId(undefined8 param_1)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* try { // try from 00493050 to 0059305b has its CatchHandler @ 004930a0 */
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00493030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005532c0)(param_1);
  return;
}


// ==== 00490830  ipc_GetCustomClientData  size=132

void ipc_GetCustomClientData
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  
                    /* try { // try from 00490830 to 00590873 has its CatchHandler @ 00490954 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
                    /* try { // try from 004908a0 to 005908bf has its CatchHandler @ 0049092c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00490884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553088)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0049079c  ipc_GetCustomServerData  size=124

void ipc_GetCustomServerData(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
                    /* try { // try from 004907b8 to 005907d3 has its CatchHandler @ 00490968 */
                    /* try { // try from 004907f8 to 005907fb has its CatchHandler @ 0049094c */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
                    /* try { // try from 00490814 to 0059081b has its CatchHandler @ 00490948 */
  }
                    /* WARNING: Could not recover jumptable at 0x004907e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553080)(param_1,param_2,param_3);
  return;
}


// ==== 00491edc  ipc_GetFdAsClient  size=108

void ipc_GetFdAsClient(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00491f18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531c0)(param_1,param_2);
  return;
}


// ==== 00491f60  ipc_GetFdAsServer  size=124

void ipc_GetFdAsServer(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00491fac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531c8)(param_1,param_2,param_3);
  return;
}


// ==== 00490060  ipc_GetRuntimeVersion  size=92

void ipc_GetRuntimeVersion(void)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x0049008c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553018)();
  return;
}


// ==== 00490a0c  ipc_GetServerState  size=108

void ipc_GetServerState(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00490a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530a0)(param_1,param_2);
  return;
}


// ==== 00491500  ipc_GetServerStateBegin  size=124

void ipc_GetServerStateBegin(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x0049154c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553138)(param_1,param_2,param_3);
  return;
}


// ==== 004912d8  ipc_GetServerStateCopy  size=124

void ipc_GetServerStateCopy(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
                    /* try { // try from 00491328 to 0059132b has its CatchHandler @ 004913e0 */
                    /* try { // try from 00491330 to 00591343 has its CatchHandler @ 004913fc */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
                    /* try { // try from 00491350 to 00591357 has its CatchHandler @ 004913dc */
  }
                    /* try { // try from 00491314 to 0059131b has its CatchHandler @ 004913fc */
                    /* WARNING: Could not recover jumptable at 0x00491324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553118)(param_1,param_2,param_3);
  return;
}


// ==== 00491594  ipc_GetServerStateEnd  size=124

void ipc_GetServerStateEnd(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  
                    /* try { // try from 00491594 to 005915af has its CatchHandler @ 0049160c */
                    /* try { // try from 004915b0 to 0059162f has its CatchHandler @ 004914f4 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* catch() { ... } // from try @ 00491584 with catch @ 00491604 */
    __cxa_guard_release(&DAT_00554000);
                    /* catch() { ... } // from try @ 00491594 with catch @ 0049160c */
  }
                    /* WARNING: Could not recover jumptable at 0x004915e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553140)(param_1,param_2,param_3);
  return;
}


// ==== 004927bc  ipc_GetServerStateGroupId  size=100

void ipc_GetServerStateGroupId(undefined4 param_1)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00492694 with catch @ 004927bc */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x004927f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553240)(param_1);
  return;
}


// ==== 0049136c  ipc_GetServerStateHistoryCopy  size=132

void ipc_GetServerStateHistoryCopy
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00491360 with catch @ 004913d8 */
                    /* catch() { ... } // from try @ 00491350 with catch @ 004913dc */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* catch() { ... } // from try @ 00491328 with catch @ 004913e0 */
                    /* catch() { ... } // from try @ 004911a8 with catch @ 004913e4 */
                    /* catch() { ... } // from try @ 00491198 with catch @ 004913e8 */
    __cxa_guard_release(&DAT_00554000);
                    /* catch() { ... } // from try @ 0049118c with catch @ 004913ec */
  }
                    /* WARNING: Could not recover jumptable at 0x004913c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553120)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 004911d8  ipc_GetServerStateHistoryIndex  size=100

void ipc_GetServerStateHistoryIndex(undefined4 param_1)

{
  int iVar1;
  
                    /* try { // try from 004911e8 to 005911ef has its CatchHandler @ 00491404 */
                    /* try { // try from 0049121c to 00591223 has its CatchHandler @ 00491400 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x0049120c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553108)(param_1);
  return;
}


// ==== 00491484  ipc_GetServerStateHistorySize  size=100

void ipc_GetServerStateHistorySize(undefined4 param_1)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x004914b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553130)(param_1);
  return;
}


// ==== 00491408  ipc_GetServerStateMaxSize  size=100

void ipc_GetServerStateMaxSize(undefined4 param_1)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00491254 with catch @ 00491408 */
                    /* catch() { ... } // from try @ 004911c4 with catch @ 00491420 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x0049143c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553128)(param_1);
  return;
}


// ==== 00492728  ipc_GetServerStateName  size=124

void ipc_GetServerStateName(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
                    /* try { // try from 00492748 to 0059275f has its CatchHandler @ 004927b4 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 00492760 to 005927cf has its CatchHandler @ 004925f8 */
                    /* WARNING: Could not recover jumptable at 0x00492774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553238)(param_1,param_2,param_3);
  return;
}


// ==== 00490c08  ipc_GetServerStateWithGroup  size=124

void ipc_GetServerStateWithGroup(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00490c54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530b8)(param_1,param_2,param_3);
  return;
}


// ==== 00492a88  ipc_GetTimestamp  size=92

void ipc_GetTimestamp(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00492a3c with catch @ 00492a94 */
                    /* try { // try from 00492ac0 to 00592b7f has its CatchHandler @ 00492ac0
                       catch() { ... } // from try @ 00492ac0 with catch @ 00492ac0
                       catch() { ... } // from try @ 00492c60 with catch @ 00492ac0
                       catch() { ... } // from try @ 00492dc8 with catch @ 00492ac0
                       catch() { ... } // from try @ 00492e1c with catch @ 00492ac0
                       catch() { ... } // from try @ 00492ec4 with catch @ 00492ac0 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00492ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553268)();
  return;
}


// ==== 0048fecc  ipc_Initialize  size=260

undefined8 ipc_Initialize(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
                    /* try { // try from 0048feec to 0058feff has its CatchHandler @ 0048ff1c */
  __android_log_print(4,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: IPC Service API Loader Version: %s",
                      "38 Mar 10 2023 18:28:23");
                    /* try { // try from 0048ff00 to 0058ff33 has its CatchHandler @ 0048feb8 */
  if (*param_1 != 0x26) {
                    /* try { // try from 0048ff64 to 0058ff73 has its CatchHandler @ 0048ff90 */
    __android_log_print(7,"ipcLoader [RUNTIMEIPC]",
                        "RuntimeIPC: Loader: libruntimeipcapi.so version doesn\'t match the RuntimeIPCApi.h header version (%d != %d). Please ensure they are always copied together when updating."
                        ,*param_1,0x26);
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0048ff74 to 0058ffa3 has its CatchHandler @ 0048ff34 */
    abort();
  }
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0048ff64 with catch @ 0048ff90 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* catch() { ... } // from try @ 0048feec with catch @ 0048ff1c */
  if (DAT_00553000 == 1) {
                    /* try { // try from 0048ffa4 to 00590143 has its CatchHandler @ 0048ffa4
                       catch() { ... } // from try @ 0048ffa4 with catch @ 0048ffa4
                       catch() { ... } // from try @ 00490154 with catch @ 0048ffa4
                       catch() { ... } // from try @ 004901f4 with catch @ 0048ffa4 */
    if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
      IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
      __cxa_guard_release(&DAT_00554000);
    }
                    /* catch() { ... } // from try @ 0048ff74 with catch @ 0048ff34 */
                    /* WARNING: Could not recover jumptable at 0x0048ff44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*DAT_00553008)(param_1);
    return uVar2;
  }
  return 1;
}


// ==== 004928cc  ipc_IsClientConnected  size=100

void ipc_IsClientConnected(undefined4 param_1)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00492900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553250)(param_1);
  return;
}


// ==== 00492f14  ipc_IsRpcTracingActive  size=92

void ipc_IsRpcTracingActive(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00492c18 with catch @ 00492f1c
                       catch() { ... } // from try @ 00492eb4 with catch @ 00492f1c */
                    /* catch() { ... } // from try @ 00492c00 with catch @ 00492f20 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 00492f3c to 00592fbb has its CatchHandler @ 00492f3c
                       catch() { ... } // from try @ 00492f3c with catch @ 00492f3c
                       catch() { ... } // from try @ 00493070 with catch @ 00492f3c */
                    /* WARNING: Could not recover jumptable at 0x00492f40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005532b0)();
  return;
}


// ==== 00492f88  ipc_IsRpcTracingForbidden  size=92

void ipc_IsRpcTracingForbidden(void)

{
  int iVar1;
  
                    /* try { // try from 00492fbc to 00592fc3 has its CatchHandler @ 004930a4 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00492fb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005532b8)();
  return;
}


// ==== 00491254  ipc_IsServerStateWithHistory  size=108

void ipc_IsServerStateWithHistory(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  
                    /* try { // try from 00491254 to 005912f7 has its CatchHandler @ 00491408 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00491290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553110)(param_1,param_2);
  return;
}


// ==== 00492948  ipc_IsThisRpcSampled  size=100

void ipc_IsThisRpcSampled(undefined8 param_1)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x0049297c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553258)(param_1);
  return;
}


// ==== 00491b54  ipc_PollClientEvent  size=124

void ipc_PollClientEvent(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 00491b8c to 00591b93 has its CatchHandler @ 00491d74 */
                    /* WARNING: Could not recover jumptable at 0x00491ba0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553190)(param_1,param_2,param_3);
  return;
}


// ==== 00491d18  ipc_PollClientEvent2  size=124

void ipc_PollClientEvent2(undefined4 param_1,undefined8 param_2,uint param_3)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00491c98 with catch @ 00491d40 */
                    /* catch() { ... } // from try @ 00491c18 with catch @ 00491d70 */
                    /* catch() { ... } // from try @ 00491b8c with catch @ 00491d74 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* catch() { ... } // from try @ 00491c74 with catch @ 00491d44 */
                    /* catch() { ... } // from try @ 00491bdc with catch @ 00491d58 */
                    /* WARNING: Could not recover jumptable at 0x00491d64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531a8)(param_1,param_2,param_3 & 1);
  return;
}


// ==== 00491c84  ipc_PollClientPrivateEvent  size=124

void ipc_PollClientPrivateEvent(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* try { // try from 00491c98 to 00591cef has its CatchHandler @ 00491d40 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* try { // try from 00491cf0 to 00591d8f has its CatchHandler @ 00491b34 */
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00491cd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531a0)(param_1,param_2,param_3);
  return;
}


// ==== 004930fc  ipc_PopRpcTracingContext  size=92

void ipc_PopRpcTracingContext(void)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
                    /* try { // try from 00493140 to 0059314f has its CatchHandler @ 004931fc */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00493128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005532d0)();
  return;
}


// ==== 00491ab8  ipc_PostClientEvent  size=132

void ipc_PostClientEvent(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4
                        )

{
  int iVar1;
  
                    /* try { // try from 00491ac0 to 00591b33 has its CatchHandler @ 004919fc */
                    /* catch() { ... } // from try @ 00491a8c with catch @ 00491b10 */
                    /* catch() { ... } // from try @ 00491ab4 with catch @ 00491b14 */
                    /* catch() { ... } // from try @ 00491a4c with catch @ 00491b18 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* catch() { ... } // from try @ 00491cf0 with catch @ 00491b34 */
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00491b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 00491a3c with catch @ 00491b0c */
  (*DAT_00553188)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00491be8  ipc_PostClientPrivateEvent  size=132

void ipc_PostClientPrivateEvent
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 00491c18 to 00591c23 has its CatchHandler @ 00491d70 */
                    /* WARNING: Could not recover jumptable at 0x00491c3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553198)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 0048fec4  ipc_PreloadSharedLibs  size=8

undefined8 ipc_PreloadSharedLibs(void)

{
  return 1;
}


// ==== 00493078  ipc_PushRpcTracingContext  size=108

void ipc_PushRpcTracingContext(uint param_1,undefined8 param_2)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00493064 with catch @ 00493088 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
                    /* try { // try from 004930cc to 0059313f has its CatchHandler @ 004930cc
                       catch() { ... } // from try @ 004930cc with catch @ 004930cc
                       catch() { ... } // from try @ 004931d8 with catch @ 004930cc */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* catch() { ... } // from try @ 00493050 with catch @ 004930a0 */
                    /* catch() { ... } // from try @ 00492fbc with catch @ 004930a4 */
                    /* catch() { ... } // from try @ 00492ff0 with catch @ 004930a8 */
                    /* WARNING: Could not recover jumptable at 0x004930b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005532c8)(param_1 & 1,param_2);
  return;
}


// ==== 004929c4  ipc_RecordRpcPerformance  size=172

void ipc_RecordRpcPerformance
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  
                    /* try { // try from 004929f4 to 00592a3b has its CatchHandler @ 004929f4
                       catch() { ... } // from try @ 004929f4 with catch @ 004929f4
                       catch() { ... } // from try @ 00492a50 with catch @ 004929f4 */
                    /* try { // try from 00492a50 to 00592abf has its CatchHandler @ 004929f4 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 00492a3c to 00592a4f has its CatchHandler @ 00492a94 */
                    /* WARNING: Could not recover jumptable at 0x00492a40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553260)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 00492e98  ipc_RecordRpcPerformance2  size=100

void ipc_RecordRpcPerformance2(undefined8 param_1)

{
  int iVar1;
  
                    /* try { // try from 00492eb4 to 00592ebb has its CatchHandler @ 00492f1c */
                    /* catch() { ... } // from try @ 00492d80 with catch @ 00492ed0
                       catch() { ... } // from try @ 00492ebc with catch @ 00492ed0 */
                    /* catch() { ... } // from try @ 00492ca0 with catch @ 00492ed4 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00492bc0 with catch @ 00492ee8 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* catch() { ... } // from try @ 00492b80 with catch @ 00492eec */
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 00492ebc to 00592ec3 has its CatchHandler @ 00492ed0 */
                    /* try { // try from 00492ec4 to 00592f3b has its CatchHandler @ 00492ac0 */
                    /* catch() { ... } // from try @ 00492e04 with catch @ 00492ec8 */
                    /* WARNING: Could not recover jumptable at 0x00492ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 00492ce0 with catch @ 00492ecc */
  (*DAT_005532a8)(param_1);
  return;
}


// ==== 00491628  ipc_RegisterClientState  size=148

void ipc_RegisterClientState
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
                    /* try { // try from 00491630 to 005916fb has its CatchHandler @ 00491630
                       catch() { ... } // from try @ 00491630 with catch @ 00491630
                       catch() { ... } // from try @ 0049178c with catch @ 00491630
                       catch() { ... } // from try @ 00491850 with catch @ 00491630 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x0049168c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553148)(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 004901ec  ipc_RegisterServer  size=132

void ipc_RegisterServer(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  
                    /* try { // try from 004901f4 to 00590377 has its CatchHandler @ 0048ffa4 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00490240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553030)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00490288  ipc_RegisterServerExt  size=100

void ipc_RegisterServerExt(undefined8 param_1)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* catch() { ... } // from try @ 004901e4 with catch @ 004902a8 */
                    /* WARNING: Could not recover jumptable at 0x004902bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553038)(param_1);
  return;
}


// ==== 00490960  ipc_RegisterServerState  size=148

void ipc_RegisterServerState
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004907b8 with catch @ 00490968 */
                    /* catch() { ... } // from try @ 00490760 with catch @ 00490984 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 004909a0 to 00590b8b has its CatchHandler @ 004909a0
                       catch() { ... } // from try @ 004909a0 with catch @ 004909a0
                       catch() { ... } // from try @ 00490bbc with catch @ 004909a0 */
                    /* WARNING: Could not recover jumptable at 0x004909c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553098)(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 00490a90  ipc_RegisterServerStateWithGroup  size=156

void ipc_RegisterServerStateWithGroup
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00490afc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530a8)(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 00490b44  ipc_RegisterServerStateWithHistory  size=172

void ipc_RegisterServerStateWithHistory
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 00490b8c to 00590bbb has its CatchHandler @ 00490d78 */
                    /* try { // try from 00490bbc to 00590db3 has its CatchHandler @ 004909a0 */
                    /* WARNING: Could not recover jumptable at 0x00490bc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530b0)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 00491a24  ipc_RegisterServerSystemEventHandler  size=124

void ipc_RegisterServerSystemEventHandler(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
                    /* try { // try from 00491a3c to 00591a3f has its CatchHandler @ 00491b0c */
                    /* try { // try from 00491a4c to 00591a53 has its CatchHandler @ 00491b18 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
                    /* try { // try from 00491a8c to 00591a93 has its CatchHandler @ 00491b10 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00491a70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553180)(param_1,param_2,param_3);
  return;
}


// ==== 00492838  ipc_ServerConfigSetServerStateCapacity  size=124

void ipc_ServerConfigSetServerStateCapacity
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00492884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553248)(param_1,param_2,param_3);
  return;
}


// ==== 0049223c  ipc_SetBinderAsClient  size=124

void ipc_SetBinderAsClient(undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00492288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531f0)(param_1,param_2,param_3);
  return;
}


// ==== 004922d0  ipc_SetBinderAsServer  size=132

void ipc_SetBinderAsServer
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  
                    /* try { // try from 004922fc to 00592347 has its CatchHandler @ 004922fc
                       catch() { ... } // from try @ 004922fc with catch @ 004922fc
                       catch() { ... } // from try @ 004923ac with catch @ 004922fc */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* try { // try from 00492348 to 0059234f has its CatchHandler @ 004923cc */
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00492324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531f8)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00492d1c  ipc_SetClientBuildType  size=108

void ipc_SetClientBuildType(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* try { // try from 00492d80 to 00592dc7 has its CatchHandler @ 00492ed0 */
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00492d58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553290)(param_1,param_2);
  return;
}


// ==== 00492594  ipc_SetClientOptions  size=108

void ipc_SetClientOptions(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* try { // try from 004925f8 to 00592693 has its CatchHandler @ 004925f8
                       catch() { ... } // from try @ 004925f8 with catch @ 004925f8
                       catch() { ... } // from try @ 00492760 with catch @ 004925f8 */
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x004925d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553220)(param_1,param_2);
  return;
}


// ==== 004918ec  ipc_SetClientStateData  size=132

void ipc_SetClientStateData
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  
                    /* try { // try from 00491904 to 0059190f has its CatchHandler @ 004919e0 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* try { // try from 00491960 to 005919fb has its CatchHandler @ 004918ac */
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00491940. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 00491940 to 0059195f has its CatchHandler @ 004919c4 */
  (*DAT_00553170)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 004908cc  ipc_SetCustomServerData  size=124

void ipc_SetCustomServerData(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004908a0 with catch @ 0049092c */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00490918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553090)(param_1,param_2,param_3);
  return;
}


// ==== 00491dac  ipc_SetFdAsClient  size=124

void ipc_SetFdAsClient(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00491df8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531b0)(param_1,param_2,param_3);
  return;
}


// ==== 00491e40  ipc_SetFdAsServer  size=132

void ipc_SetFdAsServer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00491e94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005531b8)(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00492c98  ipc_SetServerBuildType  size=108

void ipc_SetServerBuildType(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
                    /* try { // try from 00492ca0 to 00592cb7 has its CatchHandler @ 00492ed4 */
                    /* try { // try from 00492ce0 to 00592ce7 has its CatchHandler @ 00492ecc */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* try { // try from 00492cf4 to 00592d67 has its CatchHandler @ 00492f00 */
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00492cd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553288)(param_1,param_2);
  return;
}


// ==== 00492c14  ipc_SetServerPackageVersion  size=108

void ipc_SetServerPackageVersion(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  
                    /* try { // try from 00492c18 to 00592c5f has its CatchHandler @ 00492f1c */
                    /* try { // try from 00492c60 to 00592c9f has its CatchHandler @ 00492ac0 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00492c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553280)(param_1,param_2);
  return;
}


// ==== 00490f98  ipc_SetServerStateCopy  size=124

void ipc_SetServerStateCopy(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* try { // try from 00490f98 to 00590fa3 has its CatchHandler @ 004910b4 */
                    /* try { // try from 00490ff4 to 0059103b has its CatchHandler @ 00490f24 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 00490fcc to 00590fcf has its CatchHandler @ 004910ac */
                    /* try { // try from 00490fd4 to 00590fe3 has its CatchHandler @ 004910a8 */
                    /* WARNING: Could not recover jumptable at 0x00490fe4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 00490fe4 to 00590ff3 has its CatchHandler @ 00491094 */
  (*DAT_005530e8)(param_1,param_2,param_3);
  return;
}


// ==== 00490e80  ipc_SetServerStateCopyBegin  size=108

void ipc_SetServerStateCopyBegin(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
                    /* catch() { ... } // from try @ 00490df8 with catch @ 00490ee8 */
  }
                    /* catch() { ... } // from try @ 00490e0c with catch @ 00490ea8 */
                    /* WARNING: Could not recover jumptable at 0x00490ebc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530d8)(param_1,param_2);
  return;
}


// ==== 00490f04  ipc_SetServerStateCopyEnd  size=124

void ipc_SetServerStateCopyEnd(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00490ff4 with catch @ 00490f24
                       catch() { ... } // from try @ 00491048 with catch @ 00490f24 */
                    /* try { // try from 00490f60 to 00590f63 has its CatchHandler @ 004910b0 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00490f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530e0)(param_1,param_2,param_3);
  return;
}


// ==== 00491144  ipc_SetServerStateHistoryCopy  size=124

void ipc_SetServerStateHistoryCopy(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* try { // try from 00491168 to 0059116f has its CatchHandler @ 004913f4 */
                    /* try { // try from 00491198 to 0059119f has its CatchHandler @ 004913e8 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
                    /* try { // try from 004911a8 to 005911af has its CatchHandler @ 004913e4 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 0049118c to 0059118f has its CatchHandler @ 004913ec */
                    /* WARNING: Could not recover jumptable at 0x00491190. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553100)(param_1,param_2,param_3);
  return;
}


// ==== 0049102c  ipc_SetServerStateHistoryCopyBegin  size=108

void ipc_SetServerStateHistoryCopyBegin(undefined4 param_1,undefined8 param_2)

{
  int iVar1;
  
                    /* try { // try from 0049103c to 00591047 has its CatchHandler @ 00491080 */
                    /* try { // try from 00491048 to 0059110b has its CatchHandler @ 00490f24 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0049103c with catch @ 00491080 */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
                    /* catch() { ... } // from try @ 00490fe4 with catch @ 00491094 */
  }
                    /* WARNING: Could not recover jumptable at 0x00491068. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530f0)(param_1,param_2);
  return;
}


// ==== 004910b0  ipc_SetServerStateHistoryCopyEnd  size=124

void ipc_SetServerStateHistoryCopyEnd(undefined4 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00490f60 with catch @ 004910b0 */
                    /* catch() { ... } // from try @ 00490f98 with catch @ 004910b4 */
                    /* catch() { ... } // from try @ 00491368 with catch @ 0049110c */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* catch() { ... } // from try @ 00490f84 with catch @ 004910e0 */
                    /* WARNING: Could not recover jumptable at 0x004910fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530f8)(param_1,param_2,param_3);
  return;
}


// ==== 00492afc  ipc_SetSocketServerOptions  size=132

void ipc_SetSocketServerOptions(uint param_1,uint param_2,uint param_3,undefined8 param_4)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00492b50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553270)(param_1 & 1,param_2 & 1,param_3 & 1,param_4);
  return;
}


// ==== 0048ffec  ipc_Shutdown  size=92

void ipc_Shutdown(void)

{
  int iVar1;
  
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* WARNING: Could not recover jumptable at 0x00490018. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553010)();
  return;
}


// ==== 00490dec  ipc_SubscribeToClientEventNotifications  size=124

void ipc_SubscribeToClientEventNotifications
               (undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
                    /* try { // try from 00490df8 to 00590e03 has its CatchHandler @ 00490ee8 */
                    /* try { // try from 00490e0c to 00590e17 has its CatchHandler @ 00490ea8 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 00490e18 to 00590f23 has its CatchHandler @ 00490db4 */
                    /* WARNING: Could not recover jumptable at 0x00490e38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530d0)(param_1,param_2,param_3);
  return;
}


// ==== 00490d38  ipc_SubscribeToServerStateNotifications  size=156

void ipc_SubscribeToServerStateNotifications
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
               undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  
                    /* try { // try from 00490db4 to 00590df7 has its CatchHandler @ 00490db4
                       catch() { ... } // from try @ 00490db4 with catch @ 00490db4
                       catch() { ... } // from try @ 00490e18 with catch @ 00490db4 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* catch() { ... } // from try @ 00490b8c with catch @ 00490d78 */
                    /* WARNING: Could not recover jumptable at 0x00490da4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_005530c8)(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 00492694  ipc_SyncServerStateWithServer  size=124

void ipc_SyncServerStateWithServer(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
                    /* try { // try from 00492694 to 0059269b has its CatchHandler @ 004927bc */
                    /* try { // try from 004926bc to 005926bf has its CatchHandler @ 004927b8 */
                    /* try { // try from 004926ec to 005926f3 has its CatchHandler @ 004927ac */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
                    /* try { // try from 00492708 to 00592717 has its CatchHandler @ 004927b0 */
    __cxa_guard_release(&DAT_00554000);
  }
                    /* try { // try from 004926dc to 005926e3 has its CatchHandler @ 004927b4 */
                    /* WARNING: Could not recover jumptable at 0x004926e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553230)(param_1,param_2,param_3);
  return;
}


// ==== 00490304  ipc_UnregisterServer  size=100

void ipc_UnregisterServer(undefined4 param_1)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004901cc with catch @ 00490310 */
  if (((DAT_00554000 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00554000), iVar1 != 0)) {
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release(&DAT_00554000);
  }
                    /* catch() { ... } // from try @ 004901b8 with catch @ 00490328 */
                    /* catch() { ... } // from try @ 00490144 with catch @ 00490330 */
                    /* WARNING: Could not recover jumptable at 0x00490338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553040)(param_1);
  return;
}


// ==== 0033b418  FUN_0033b418  size=92

long * FUN_0033b418(long param_1,int *param_2)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 8);
  if (plVar1 != (long *)0x0) {
    do {
      while ((int)plVar1[4] <= *param_2) {
        if (*param_2 <= (int)plVar1[4]) {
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
  FUN_002e4aac("map::at:  key not found");
}


// ==== 0043faf4  numericOp<std::__ndk1::plus>  size=168

/* folly::dynamic folly::detail::numericOp<std::__ndk1::plus>(folly::dynamic const&, folly::dynamic
   const&) */

void __thiscall
folly::detail::numericOp<std::__ndk1::plus>(detail *this,dynamic *param_1,dynamic *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 *in_x8;
  double dVar4;
  double dVar5;
  
                    /* try { // try from 0043fb20 to 0053fb77 has its CatchHandler @ 0043fb20
                       catch(type#1 @ 00000000) { ... } // from try @ 0043fb20 with catch @ 0043fb20
                       catch(type#1 @ 00000000) { ... } // from try @ 0043fc34 with catch @ 0043fb20
                        */
  if ((*(int *)this - 3U | *(int *)param_1 - 3U) < 2) {
    if ((*(int *)this == 3) || (*(int *)param_1 == 3)) {
      dVar4 = dynamic::asImpl<double>((dynamic *)this);
      dVar5 = dynamic::asImpl<double>(param_1);
      *(double *)(in_x8 + 2) = dVar4 + dVar5;
      uVar3 = 3;
    }
    else {
      lVar1 = dynamic::asImpl<long>((dynamic *)this);
      lVar2 = dynamic::asImpl<long>(param_1);
      *(long *)(in_x8 + 2) = lVar2 + lVar1;
      uVar3 = 4;
    }
                    /* try { // try from 0043fb78 to 0053fb83 has its CatchHandler @ 0043fc24 */
    *in_x8 = uVar3;
                    /* try { // try from 0043fb84 to 0053fbff has its CatchHandler @ 0043fc28 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_exception_<folly::TypeError,char_const*,folly::dynamic::Type,folly::dynamic::Type>
            ("numeric");
}


// ==== 004861f0  ovrUnifiedTelemetry  size=532

/* ovrUnifiedTelemetry::ovrUnifiedTelemetry(bool) */

void __thiscall ovrUnifiedTelemetry::ovrUnifiedTelemetry(ovrUnifiedTelemetry *this,bool param_1)

{
  undefined *puVar1;
  void *pvVar2;
  char *__nptr;
  long lVar3;
  ovrUnifiedTelemetry oVar4;
  byte bVar5;
  undefined *puVar6;
  int iVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d0 [16];
  void *local_c0;
  basic_string local_b8 [16];
  char *local_a8;
  char local_a0 [104];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  this[0x10] = (ovrUnifiedTelemetry)param_1;
  this[0x11] = (ovrUnifiedTelemetry)0x0;
  if (((DAT_00551e38 & 1) == 0) && (iVar7 = __cxa_guard_acquire(&DAT_00551e38), iVar7 != 0)) {
    FUN_002ca5f0(&DAT_00551e20,"persist.oculus.telemetry_disable");
    __cxa_atexit(std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 ~basic_string,&DAT_00551e20,&PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_00551e38);
  }
  puVar6 = DAT_00551e30;
  bVar5 = DAT_00551e20;
  FUN_002ca5f0(local_d0,"0");
                    /* try { // try from 0048625c to 00586273 has its CatchHandler @ 0048661c */
  puVar1 = &DAT_00551e21;
  if ((bVar5 & 1) != 0) {
    puVar1 = puVar6;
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
                    /* try { // try from 00486274 to 00586637 has its CatchHandler @ 00486178 */
  local_a0[0] = '\0';
  local_a0[1] = '\0';
  local_a0[2] = '\0';
  local_a0[3] = '\0';
  local_a0[4] = '\0';
  local_a0[5] = '\0';
  local_a0[6] = '\0';
  local_a0[7] = '\0';
  iVar7 = __system_property_get(puVar1,local_a0);
  if (iVar7 != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(local_d0,local_a0);
  }
  pvVar2 = (void *)((ulong)local_d0 | 1);
  if (((byte)local_d0[0] & 1) != 0) {
    pvVar2 = local_c0;
  }
  FUN_002ca5f0(local_b8,pvVar2);
  iVar7 = std::__ndk1::stoi(local_b8,(ulong *)0x0,10);
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (((byte)local_d0[0] & 1) != 0) {
    operator_delete(local_c0);
  }
  oVar4 = (ovrUnifiedTelemetry)((byte)this[0x10] | iVar7 == 1);
  this[0x10] = oVar4;
  if (oVar4 != (ovrUnifiedTelemetry)0x0) {
    FUN_003bc734(4,"UnifiedTelemetryWrapper",
                 "WARNING: Unified Telemetry wrapper is in dry-run mode, no telemetry will be recorded"
                );
  }
  FUN_002ca5f0(local_b8,"0");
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
  iVar7 = __system_property_get("debug.oculus.enableTelemetrySentLog",local_a0);
  if (iVar7 != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           local_b8,local_a0);
  }
  __nptr = (char *)((ulong)local_b8 | 1);
  if (((byte)local_b8[0] & 1) != 0) {
    __nptr = local_a8;
  }
  iVar7 = atoi(__nptr);
  this[0x11] = (ovrUnifiedTelemetry)(iVar7 != 0);
  if (((byte)local_b8[0] & 1) != 0) {
    operator_delete(local_a8);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00426ffc  rebaseRoomEntityData  size=912

/* OVR::Guardian::SpatialAnchorPipeline::rebaseRoomEntityData(XrSession_T*, XrSpace_T*,
   OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, unsigned int) */

undefined4 __thiscall
OVR::Guardian::SpatialAnchorPipeline::rebaseRoomEntityData
          (SpatialAnchorPipeline *this,undefined8 param_1,undefined8 param_2,undefined8 param_4,
          undefined4 param_5)

{
  long lVar1;
  __shared_weak_count *this_00;
  long lVar2;
  Uuid *pUVar3;
  undefined4 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long local_d0;
  __shared_weak_count *p_Stack_c8;
  long local_c0;
  undefined4 local_b8;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  long *local_90;
  long *local_88;
  long *local_80;
  long local_78;
  __shared_weak_count *local_70;
  long local_68;
  
                    /* try { // try from 00426ffc to 00527007 has its CatchHandler @ 0042704c */
                    /* try { // try from 00427014 to 00527017 has its CatchHandler @ 00427044 */
                    /* try { // try from 00427018 to 00527053 has its CatchHandler @ 00426f54 */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00427014 with catch @ 00427044
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00426fe4 with catch @ 00427048
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00426fc8 with catch @ 0042704c
                       catch(type#1 @ 00000000) { ... } // from try @ 00426ffc with catch @ 0042704c
                        */
  (**(code **)(**(long **)(this + 0x20) + 0x100))(&local_78,*(long **)(this + 0x20),param_5);
                    /* try { // try from 00427054 to 00527057 has its CatchHandler @ 00427060 */
                    /* try { // try from 00427058 to 00527063 has its CatchHandler @ 00426f54 */
  if (local_78 == 0) {
                    /* try { // try from 004271e4 to 0052726f has its CatchHandler @ 004270fc */
    if ((DAT_00527048 & 0xf) != 0) {
      FUN_0031c09c(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,1,"{} room entity {} not available",0x1f,"rebaseRoomEntityData",0x14,
                   param_5);
    }
    uVar4 = 0;
    goto LAB_00427324;
  }
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00427054 with catch @ 00427060
                        */
  local_80 = (long *)0x0;
  local_a8 = (undefined8 *)0x0;
  local_a0 = (undefined8 *)0x0;
  local_98 = (undefined8 *)0x0;
  lVar2 = *(long *)(local_78 + 0x48);
  if (*(long *)(local_78 + 0x50) == lVar2) {
    pUVar3 = (Uuid *)(local_78 + 8);
LAB_00427230:
    std::__ndk1::
    vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
    ::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
              ((vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                *)&local_a8,pUVar3);
  }
  else {
    lVar6 = 0;
    uVar5 = 0;
    do {
      uVar4 = *(undefined4 *)(lVar2 + uVar5 * 4);
      FUN_00313d30(&local_d0,local_78 + 0x60,*(long *)(local_78 + 0x80) + lVar6);
      if (local_88 < local_80) {
        local_88[1] = (long)p_Stack_c8;
        *local_88 = local_d0;
        *(undefined4 *)(local_88 + 3) = local_b8;
        local_88[2] = local_c0;
        local_88 = (long *)((long)local_88 + 0x1c);
      }
      else {
        FUN_002d8fdc(&local_90,&local_d0);
      }
                    /* try { // try from 004270fc to 005271cb has its CatchHandler @ 004270fc
                       catch() { ... } // from try @ 004270fc with catch @ 004270fc
                       catch() { ... } // from try @ 004271e4 with catch @ 004270fc */
      getSurfaceDataFromId((uint)this);
      if (local_a0 == local_98) {
        std::__ndk1::
        vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
        ::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
                  ((vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                    *)&local_a8,(Uuid *)(local_d0 + 0x40));
      }
      else {
        uVar7 = *(undefined8 *)(local_d0 + 0x40);
        local_a0[1] = *(undefined8 *)(local_d0 + 0x48);
        *local_a0 = uVar7;
        local_a0 = local_a0 + 2;
      }
      this_00 = p_Stack_c8;
      if ((p_Stack_c8 != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_c8 + 8), lVar2 == 0)) {
        (**(code **)(*(long *)this_00 + 0x10))(this_00);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      if (4 < (DAT_00527048 & 0xf)) {
        arvr::logging::detail::
        LogFormatter<long,OVR::Pose<float>const&,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
        ::
        fmtAndLog<long,std::__ndk1::reference_wrapper<OVR::Pose<float>const>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,5,"Rebase Surface: {}, worldFromAnchor: {}, uuid: {}",0x31,uVar4,
                   (long)local_88 + -0x1c,local_a0[-2],local_a0[-1]);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 0x1c;
      lVar2 = *(long *)(local_78 + 0x48);
    } while (uVar5 < (ulong)(*(long *)(local_78 + 0x50) - lVar2 >> 2));
    pUVar3 = (Uuid *)(local_78 + 8);
    if (local_a0 == local_98) goto LAB_00427230;
    uVar7 = *(undefined8 *)pUVar3;
                    /* try { // try from 004271cc to 005271e3 has its CatchHandler @ 00427254 */
    local_a0[1] = *(undefined8 *)(local_78 + 0x10);
    *local_a0 = uVar7;
    local_a0 = local_a0 + 2;
  }
  local_c0 = 0;
  local_b8 = 0;
  p_Stack_c8 = (__shared_weak_count *)0x3f80000000000000;
  local_d0 = 0;
                    /* catch() { ... } // from try @ 004271cc with catch @ 00427254 */
  if (local_88 < local_80) {
    local_88[1] = 0x3f80000000000000;
    *local_88 = 0;
    *(undefined4 *)(local_88 + 3) = 0;
                    /* try { // try from 00427270 to 00527347 has its CatchHandler @ 00427270
                       catch(type#1 @ 00000000) { ... } // from try @ 00427270 with catch @ 00427270
                       catch(type#1 @ 00000000) { ... } // from try @ 00427360 with catch @ 00427270
                       catch(type#1 @ 00000000) { ... } // from try @ 004273dc with catch @ 00427270
                       catch(type#1 @ 00000000) { ... } // from try @ 0042743c with catch @ 00427270
                        */
    local_88[2] = 0;
    local_88 = (long *)((long)local_88 + 0x1c);
  }
  else {
    FUN_002d8fdc(&local_90,&local_d0);
  }
  if (local_a8 == local_a0) {
    uVar4 = 1;
  }
  else {
    uVar5 = (**(code **)(**(long **)(this + 0x20) + 0xa8))
                      (*(long **)(this + 0x20),param_1,param_4,&local_a8,param_2,&local_90);
    if ((uVar5 & 1) == 0) {
      if (4 < (DAT_00527048 & 0xf)) {
        arvr::logging::log(5,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                             ::channel,DAT_00527040,"Failed to start anchor rebase",0x1d);
      }
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  if (local_a8 != (undefined8 *)0x0) {
    local_a0 = local_a8;
    operator_delete(local_a8);
  }
  if (local_90 != (long *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
LAB_00427324:
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar2 == 0)) {
                    /* try { // try from 00427348 to 0052735f has its CatchHandler @ 00427418 */
    (**(code **)(*(long *)local_70 + 0x10))(local_70);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
                    /* try { // try from 00427360 to 005273a7 has its CatchHandler @ 00427270 */
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}


// ==== 004816f4  registerHandle<mr::MrFeatureInterface>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::MrFeatureInterface>(mr::HandleManager&,
   mr::MrFeatureInterface*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::MrFeatureInterface>
               (HandleManager *param_1,MrFeatureInterface *param_2,ulong param_3)

{
  registerHandle();
  return;
}


// ==== 0049e01c  report_system_error  size=24

/* fmt::v8::report_system_error(int, char const*) */

void fmt::v8::report_system_error(int param_1,char *param_2)

{
  detail::report_error(format_system_error,param_1,param_2);
  return;
}


// ==== 00477368  ripc_impl_reflect_getMembersList_<void>  size=168

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<XrVector3f>) */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "x";
  uStack_80 = 0;
  local_78 = FUN_00362520();
                    /* try { // try from 0047739c to 005773bf has its CatchHandler @ 0047739c
                       catch() { ... } // from try @ 0047739c with catch @ 0047739c
                       catch() { ... } // from try @ 004773c8 with catch @ 0047739c */
  local_70 = 0;
  local_68 = &DAT_0021255c;
  uStack_60 = 4;
  local_58 = FUN_00362520();
                    /* try { // try from 004773c0 to 005773c7 has its CatchHandler @ 004773e0 */
  local_50 = 0;
                    /* try { // try from 004773c8 to 005773f3 has its CatchHandler @ 0047739c */
  local_48 = "z";
  uStack_40 = 8;
  local_38 = FUN_00362520();
                    /* catch() { ... } // from try @ 004773c0 with catch @ 004773e0 */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_88,&local_28);
                    /* catch() { ... } // from try @ 0047741c with catch @ 004773f4 */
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

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 004774f8 with catch @ 00477508 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "x";
  uStack_a0 = 0;
  local_98 = FUN_00362520();
  local_90 = 0;
  local_88 = &DAT_0021255c;
  uStack_80 = 4;
  local_78 = FUN_00362520();
                    /* try { // try from 0047755c to 0057757f has its CatchHandler @ 0047755c
                       catch() { ... } // from try @ 0047755c with catch @ 0047755c
                       catch() { ... } // from try @ 00477588 with catch @ 0047755c */
  local_70 = 0;
  local_68 = "z";
  uStack_60 = 8;
  local_58 = FUN_00362520();
  local_50 = 0;
                    /* try { // try from 00477580 to 00577587 has its CatchHandler @ 004775a0 */
  local_48 = &DAT_00212a23;
  uStack_40 = 0xc;
  local_38 = FUN_00362520();
                    /* try { // try from 00477588 to 005775b3 has its CatchHandler @ 0047755c */
  local_30 = 0;
                    /* catch() { ... } // from try @ 00477580 with catch @ 004775a0 */
  FUN_003b8d04(param_1,&local_a8,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004775dc with catch @ 004775b4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004776bc  ripc_impl_reflect_getMembersList_<void>  size=140

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<XrPosef>) */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 004776bc to 005776db has its CatchHandler @ 00477694 */
                    /* catch() { ... } // from try @ 004776b8 with catch @ 004776c8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "orientation";
  uStack_60 = 0;
  local_58 = reflect::TypeInfoMgr<XrQuaternionf>::GetTypeInfo();
  local_50 = 0;
  local_48 = "position";
  uStack_40 = 0x10;
  local_38 = reflect::TypeInfoMgr<XrVector3f>::GetTypeInfo();
                    /* try { // try from 0047771c to 0057773f has its CatchHandler @ 0047771c
                       catch() { ... } // from try @ 0047771c with catch @ 0047771c
                       catch() { ... } // from try @ 00477748 with catch @ 0047771c */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00477740 to 00577747 has its CatchHandler @ 00477760 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047783c  ripc_impl_reflect_getMembersList_<void>  size=140

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<XrExtent2Di>) */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00477820 with catch @ 00477840 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0047787c with catch @ 00477854 */
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "width";
  uStack_60 = 0;
  local_58 = FUN_003627dc();
                    /* try { // try from 00477878 to 0057787b has its CatchHandler @ 00477888 */
                    /* try { // try from 0047787c to 0057789b has its CatchHandler @ 00477854 */
  local_50 = 0;
  local_48 = "height";
  uStack_40 = 4;
  local_38 = FUN_003627dc();
                    /* catch() { ... } // from try @ 00477878 with catch @ 00477888 */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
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

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  undefined *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 004779bc to 005779df has its CatchHandler @ 004779bc
                       catch() { ... } // from try @ 004779bc with catch @ 004779bc
                       catch() { ... } // from try @ 004779e8 with catch @ 004779bc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004779e0 to 005779e7 has its CatchHandler @ 00477a00 */
  local_a8 = &DAT_00219b66;
  uStack_a0 = 0;
                    /* try { // try from 004779e8 to 00577a13 has its CatchHandler @ 004779bc */
  local_98 = FUN_00362520();
  local_90 = 0;
                    /* catch() { ... } // from try @ 004779e0 with catch @ 00477a00 */
  local_88 = &DAT_0021ee91;
  uStack_80 = 4;
  local_78 = FUN_00362520();
                    /* catch() { ... } // from try @ 00477a3c with catch @ 00477a14 */
  local_70 = 0;
  local_68 = &DAT_002250e1;
  uStack_60 = 8;
  local_58 = FUN_00362520();
  local_50 = 0;
                    /* try { // try from 00477a38 to 00577a3b has its CatchHandler @ 00477a48 */
  local_48 = &DAT_0022577a;
  uStack_40 = 0xc;
                    /* try { // try from 00477a3c to 00577a5b has its CatchHandler @ 00477a14 */
  local_38 = FUN_00362520();
                    /* catch() { ... } // from try @ 00477a38 with catch @ 00477a48 */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479130  ripc_impl_reflect_getMembersList_<void>  size=284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrPresentationRequest>) */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  char *local_88;
  undefined8 uStack_80;
  undefined8 *local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "type";
  uStack_80 = 0;
  if ((reflect::reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrPresentationOperationType>)
       ::reflect_typeInfo & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&reflect::
                                 reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrPresentationOperationType>)
                                 ::reflect_typeInfo);
    if (iVar2 != 0) {
      _DAT_005519c8 = "::mr::MrPresentationOperationType";
      _DAT_005519d0 = 1;
      DAT_005519dc = 1;
      _DAT_005519d8 = 0xdd60b8fa;
      reflect::reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrPresentationOperationType>)::
      reflect_typeInfo = &PTR_FUN_0050f730;
                    /* try { // try from 00479234 to 0057924f has its CatchHandler @ 004792b0 */
      __cxa_guard_release(&reflect::
                           reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrPresentationOperationType>)
                           ::reflect_typeInfo);
    }
  }
  local_78 = &reflect::
              reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrPresentationOperationType>)::
              reflect_typeInfo;
  local_70 = 0;
  local_68 = "firstValue";
  uStack_60 = 4;
  local_58 = FUN_003627dc();
  local_50 = 0;
                    /* try { // try from 004791a4 to 005791bf has its CatchHandler @ 004792b8 */
  local_48 = "secondValue";
  uStack_40 = 8;
  local_38 = FUN_003627dc();
                    /* try { // try from 004791c0 to 00579233 has its CatchHandler @ 00479108 */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_88,&local_28);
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

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "result";
  uStack_60 = 0;
  local_58 = reflect::TypeInfoMgr<MrResult>::GetTypeInfo();
                    /* try { // try from 00479380 to 0057939b has its CatchHandler @ 00479494 */
  local_50 = 0;
  local_48 = "value";
  uStack_40 = 4;
  local_38 = FUN_003627dc();
                    /* try { // try from 0047939c to 0057940f has its CatchHandler @ 004792f4 */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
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

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "numVoxels";
  uStack_a0 = 0;
  local_98 = FUN_003627dc();
  local_90 = 0;
  local_88 = "floorHeight";
  uStack_80 = 4;
  local_78 = FUN_00362520();
  local_70 = 0;
  local_68 = "centers";
  uStack_60 = 8;
  local_58 = reflect::TypeInfoMgr<std::__ndk1::array<float,30000ul>>::GetTypeInfo();
  local_50 = 0;
  local_48 = "fadeValues";
  uStack_40 = 0x1d4c8;
                    /* catch() { ... } // from try @ 00479680 with catch @ 00479770 */
  local_38 = reflect::TypeInfoMgr<std::__ndk1::array<float,10000ul>>::GetTypeInfo();
                    /* catch() { ... } // from try @ 00479644 with catch @ 00479774 */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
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

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "result";
  uStack_60 = 0;
  local_58 = reflect::TypeInfoMgr<MrResult>::GetTypeInfo();
  local_50 = 0;
  local_48 = "dataPtr";
  uStack_40 = 8;
  local_38 = reflect::TypeInfoMgr<mr::MrPlayspaceScanOutput_IPC*>::GetTypeInfo();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479a24  ripc_impl_reflect_getMembersList_<void>  size=168

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<MrPlayspaceScanGridSettings>) */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "originX";
  uStack_80 = 0;
  local_78 = FUN_00362520();
  local_70 = 0;
  local_68 = "originZ";
  uStack_60 = 4;
  local_58 = FUN_00362520();
  local_50 = 0;
                    /* try { // try from 00479a84 to 00579a8f has its CatchHandler @ 00479c4c */
  local_48 = "voxelLength";
  uStack_40 = 8;
  local_38 = FUN_00362520();
                    /* try { // try from 00479a90 to 00579abf has its CatchHandler @ 00479930 */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_88,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00479ac0 to 00579acb has its CatchHandler @ 00479c48 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479bbc  ripc_impl_reflect_getMembersList_<void>  size=196

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<MrIntrusionDetectionConfigV2>) */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "minimumVisualAreaInRatio";
  uStack_a0 = 0;
  local_98 = FUN_00362520();
  local_90 = 0;
  local_88 = "minimumAlertSensitivityInNumFrames";
  uStack_80 = 4;
  local_78 = FUN_003627dc();
  local_70 = 0;
  local_68 = "boundaryToleranceInRatio";
  uStack_60 = 8;
  local_58 = FUN_00362520();
  local_50 = 0;
  local_48 = "maximumRenderingRadius";
  uStack_40 = 0xc;
  local_38 = FUN_00362520();
                    /* catch() { ... } // from try @ 00479ac0 with catch @ 00479c48 */
                    /* catch() { ... } // from try @ 00479a84 with catch @ 00479c4c */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
                    /* try { // try from 00479c68 to 00579ccb has its CatchHandler @ 00479c68
                       catch() { ... } // from try @ 00479c68 with catch @ 00479c68
                       catch() { ... } // from try @ 00479ce4 with catch @ 00479c68
                       catch() { ... } // from try @ 00479d20 with catch @ 00479c68 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479c80  ripc_impl_reflect_getMembersList_<void>  size=144

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<MrPassthroughStyle>) */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "textureOpacityFactor";
  uStack_60 = 0x10;
  local_58 = FUN_00362520();
  local_50 = 0;
  local_48 = "edgeColor";
  uStack_40 = 0x14;
                    /* try { // try from 00479ccc to 00579ce3 has its CatchHandler @ 00479de0 */
  local_38 = reflect::TypeInfoMgr<XrColor4f>::GetTypeInfo();
                    /* try { // try from 00479ce4 to 00579d07 has its CatchHandler @ 00479c68 */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00479d08 to 00579d1f has its CatchHandler @ 00479dcc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479e5c  ripc_impl_reflect_getMembersList_<void>  size=144

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<MrPassthroughHandsIntensity>) */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "leftHandIntensity";
  uStack_60 = 0x10;
  local_58 = FUN_00362520();
  local_50 = 0;
  local_48 = "rightHandIntensity";
  uStack_40 = 0x14;
  local_38 = FUN_00362520();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00479ee8 to 0057a00b has its CatchHandler @ 00479ee8
                       catch() { ... } // from try @ 00479ee8 with catch @ 00479ee8
                       catch() { ... } // from try @ 0047a024 with catch @ 00479ee8 */
  __stack_chk_fail();
}


// ==== 0047a568  ripc_impl_reflect_getMembersList_<void>  size=172

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<XrPassthroughBrightnessContrastSaturationFB>)
    */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "brightness";
  uStack_80 = 0x10;
  local_78 = FUN_00362520();
  local_70 = 0;
  local_68 = "contrast";
  uStack_60 = 0x14;
  local_58 = FUN_00362520();
  local_50 = 0;
  local_48 = "saturation";
  uStack_40 = 0x18;
  local_38 = FUN_00362520();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_88,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a760  ripc_impl_reflect_getMembersList_<void>  size=144

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<XrPassthroughColorMapRgbToRgbaFB>)
    */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "size";
  uStack_60 = 0x10;
  local_58 = FUN_00362cd4();
  local_50 = 0;
  local_48 = "textureColorMap";
  uStack_40 = 0x14;
  local_38 = reflect::TypeInfoMgr<unsigned_char[1048576]>::GetTypeInfo();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047aa30  ripc_impl_reflect_getMembersList_<void>  size=148

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrCompositionLayerSetStyleReq>)
    */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "layerId";
  uStack_60 = 0;
  local_58 = FUN_003627dc();
  local_50 = 0;
  local_48 = "styleChain";
  uStack_40 = 8;
  reflect::TypeInfoMgr<MrBaseOutStructure>::GetTypeInfo();
  local_30 = 0;
  local_38 = &DAT_00550800;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047abb4  ripc_impl_reflect_getMembersList_<void>  size=148

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrCompositionLayerSetHandsIntensityReq>)
    */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0047abdc to 0057afa7 has its CatchHandler @ 0047abdc
                       catch() { ... } // from try @ 0047abdc with catch @ 0047abdc
                       catch() { ... } // from try @ 0047b224 with catch @ 0047abdc */
  local_68 = "layerId";
  uStack_60 = 0;
  local_58 = FUN_003627dc();
  local_50 = 0;
  local_48 = "intensity";
  uStack_40 = 8;
  reflect::TypeInfoMgr<MrBaseOutStructure>::GetTypeInfo();
  local_30 = 0;
  local_38 = &DAT_00550800;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047ad3c  ripc_impl_reflect_getMembersList_<void>  size=416

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<MrShaderUniformValue>) */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  char *local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "type";
  uStack_60 = 0;
  if ((reflect::reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformType>)::
       reflect_typeInfo & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&reflect::
                                 reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformType>)
                                 ::reflect_typeInfo);
    if (iVar2 != 0) {
      _DAT_00551b68 = "MrShaderUniformType";
      _DAT_00551b70 = 4;
      _DAT_00551b78 = 0x7d479e7d;
      DAT_00551b7c = 1;
      reflect::reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformType>)::
      reflect_typeInfo = &PTR_FUN_0050f730;
      __cxa_guard_release(&reflect::
                           reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformType>)::
                           reflect_typeInfo);
    }
  }
  local_58 = &reflect::reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformType>)::
              reflect_typeInfo;
  local_50 = 0;
  local_48 = "value";
  uStack_40 = 4;
  if ((reflect::reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformValue_Union>)::
       reflect_typeInfo & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&reflect::
                                 reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformValue_Union>)
                                 ::reflect_typeInfo);
    if (iVar2 != 0) {
      _DAT_00551b90 = "::MrShaderUniformValue_Union";
      _DAT_00551b98 = 0x40;
      _DAT_00551ba0 = 0xecc8fd14;
      DAT_00551ba4 = 1;
      reflect::reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformValue_Union>)::
      reflect_typeInfo = &PTR_FUN_0050f730;
      __cxa_guard_release(&reflect::
                           reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformValue_Union>)
                           ::reflect_typeInfo);
    }
  }
  local_38 = &reflect::
              reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformValue_Union>)::
              reflect_typeInfo;
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047afcc  ripc_impl_reflect_getMembersList_<void>  size=168

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrCompositionLayerSetUniformsReq>)
    */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 0047afd8 to 0057afe3 has its CatchHandler @ 0047b27c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "layerId";
  uStack_80 = 0;
  local_78 = FUN_003627dc();
                    /* try { // try from 0047b004 to 0057b00f has its CatchHandler @ 0047b278 */
  local_70 = 0;
  local_68 = "shaderId";
  uStack_60 = 4;
  local_58 = FUN_003627dc();
  local_50 = 0;
  local_48 = "values";
  uStack_40 = 8;
                    /* try { // try from 0047b030 to 0057b03b has its CatchHandler @ 0047b274 */
  local_38 = reflect::
             TypeInfoMgr<std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>>
             ::GetTypeInfo();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_88,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0047b060 to 0057b06b has its CatchHandler @ 0047b270 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b164  ripc_impl_reflect_getMembersList_<void>  size=140

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrPassthroughNamedShaderRequest>)
    */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "featureId";
  uStack_60 = 0;
                    /* try { // try from 0047b190 to 0057b19b has its CatchHandler @ 0047b294 */
  local_58 = FUN_003627dc();
  local_50 = 0;
  local_48 = "shaderName";
  uStack_40 = 8;
  local_38 = FUN_003b8e90();
                    /* try { // try from 0047b1bc to 0057b1c7 has its CatchHandler @ 0047b288 */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0047b1ec to 0057b1f7 has its CatchHandler @ 0047b290 */
  __stack_chk_fail();
}


// ==== 0047b2e0  ripc_impl_reflect_getMembersList_<void>  size=168

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrPassthroughNamedShaderResponse>)
    */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "result";
  uStack_80 = 0;
  local_78 = reflect::TypeInfoMgr<MrResult>::GetTypeInfo();
  local_70 = 0;
  local_68 = "shaderId";
  uStack_60 = 4;
  local_58 = FUN_003627dc();
  local_50 = 0;
  local_48 = "uniformMetadata";
  uStack_40 = 8;
  local_38 = reflect::
             TypeInfoMgr<std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>>
             ::GetTypeInfo();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_88,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b388  ripc_impl_reflect_getMembersList_<void>  size=200

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<MrTriangleMeshCreateInfo>) */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0047b3b0 to 0057b3bf has its CatchHandler @ 0047b4c4 */
  local_a8 = "maxVertexCount";
  uStack_a0 = 0x10;
  local_98 = FUN_00362cd4();
                    /* try { // try from 0047b3c0 to 0057b50b has its CatchHandler @ 0047b2b8 */
  local_90 = 0;
  local_88 = "maxTriangleCount";
  uStack_80 = 0x14;
  local_78 = FUN_00362cd4();
  local_70 = 0;
  local_68 = "indexElementSize";
  uStack_60 = 0x18;
  local_58 = reflect::TypeInfoMgr<unsigned_char>::GetTypeInfo();
  local_50 = 0;
  local_48 = "windingOrder";
  uStack_40 = 0x1c;
  local_38 = reflect::TypeInfoMgr<MrWindingOrder>::GetTypeInfo();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b68c  ripc_impl_reflect_getMembersList_<void>  size=196

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrTriangleMeshImmutableCreateRequest>)
    */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "indexElementSize";
  uStack_a0 = 0;
  local_98 = reflect::TypeInfoMgr<unsigned_char>::GetTypeInfo();
  local_90 = 0;
  local_88 = "windingOrder";
  uStack_80 = 4;
  local_78 = reflect::TypeInfoMgr<MrWindingOrder>::GetTypeInfo();
  local_70 = 0;
  local_68 = "vertexBuffer";
  uStack_60 = 8;
                    /* try { // try from 0047b6f0 to 0057b8f3 has its CatchHandler @ 0047b6f0
                       catch() { ... } // from try @ 0047b6f0 with catch @ 0047b6f0
                       catch() { ... } // from try @ 0047ba24 with catch @ 0047b6f0
                       catch() { ... } // from try @ 0047bad4 with catch @ 0047b6f0
                       catch() { ... } // from try @ 0047bb88 with catch @ 0047b6f0
                       catch() { ... } // from try @ 0047bc90 with catch @ 0047b6f0
                       catch() { ... } // from try @ 0047c230 with catch @ 0047b6f0
                       catch() { ... } // from try @ 0047c878 with catch @ 0047b6f0 */
  local_58 = FUN_003b9230();
  local_50 = 0;
  local_48 = "indexBuffer";
  uStack_40 = 0x20;
  local_38 = FUN_003b9740();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


