// ipc-sdk-telemetry-prefs part 8 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003c0668  GuardianTelemetry::SendOutOfBoundsOneShot  [checklist]
//   003c0df8  GuardianTelemetry::StartBoundarySession  [checklist]
//   003c0e84  GuardianTelemetry::BuildBoundaryExtras  [checklist]
//   003c10ec  GuardianTelemetry::SendPushBlackStart  [checklist]
//   003c1220  GuardianTelemetry::SendPushBlackEnd  [checklist]
//   003c1354  GuardianTelemetry::SendGuardianDisabledCount  [checklist]
//   003c1484  GuardianTelemetry::SendMrDeskOrCouchSize  [checklist]
//   003c167c  GuardianTelemetry::SendSurfaceTypeOneShot  [checklist]
//   003c1ba4  GuardianTelemetry::SendHmdMovement  [checklist]
//   00493170  IPCVtable::IPCVtable  [symbol]
//   0043134c  InitProcAddr<XrResult(*)(XrSpace_T*,XrComponentEnableRequestFBX2_const*,unsigned_long*)>  [symbol]
//   004313a4  InitProcAddr<XrResult(*)(XrSpace_T*,XrSpaceComponentTypeFB,XrSpaceComponentStatusFB*)>  [symbol]
//   004312f4  InitProcAddr<XrResult(*)(XrSpace_T*,unsigned_int,unsigned_int*,XrSpaceComponentTypeFB*)>  [symbol]
//   003eeaec  Java_com_oculus_vrguardianservice_VrGuardianService_memoryPressureChange  [symbol]
//   003eeb38  Java_com_oculus_vrguardianservice_VrGuardianService_nativeDeviceConfigUpdate  [symbol]
//   003ee7b0  Java_com_oculus_vrguardianservice_VrGuardianService_nativeGetDumpStr  [symbol]
//   003ee3b4  Java_com_oculus_vrguardianservice_VrGuardianService_nativeInitVrGuardianService  [symbol]
//   003ee964  Java_com_oculus_vrguardianservice_VrGuardianService_nativeJsonCmd  [symbol]
//   003ee6a8  Java_com_oculus_vrguardianservice_VrGuardianService_nativeSetCurrentUser  [symbol]
//   003ee750  Java_com_oculus_vrguardianservice_VrGuardianService_nativeShutdownVrGuardianService  [symbol]
//   0031790c  JniUtils__src_JniUtils__0031790c  [source]
//   00317c04  JniUtils__src_JniUtils__00317c04  [source]
//   00317c80  JniUtils__src_JniUtils__00317c80  [source]
//   00318b04  JniUtils__src_JniUtils__00318b04  [source]
//   00318c20  JniUtils__src_JniUtils__00318c20  [source]
//   00318ca4  JniUtils__src_JniUtils__00318ca4  [source]
//   00318d18  JniUtils__src_JniUtils__00318d18  [source]
//   0031b268  JniUtils__src_JniUtils__0031b268  [source]
//   0031b424  JniUtils__src_JniUtils__0031b424  [source]
//   0031b520  JniUtils__src_JniUtils__0031b520  [source]
//   00495418  JsonBuilder::Append  [symbol]
//   00495464  JsonBuilder::Append  [symbol]
//   0049548c  JsonBuilder::Append  [symbol]
//   004954b0  JsonBuilder::Append  [symbol]
//   004954d8  JsonBuilder::Append  [symbol]
//   004954fc  JsonBuilder::Append  [symbol]
//   004956c8  JsonBuilder::Append  [symbol]
//   00495704  JsonBuilder::Append  [symbol]
//   00495748  JsonBuilder::Append  [symbol]
//   0049578c  JsonBuilder::Append  [symbol]
//   004957d8  JsonBuilder::Append  [symbol]
//   0049551c  JsonBuilder::Append64  [symbol]
//   00495544  JsonBuilder::Append64  [symbol]
//   00495820  JsonBuilder::Append64  [symbol]
//   00495864  JsonBuilder::Append64  [symbol]
//   004955b8  JsonBuilder::AppendStrBuffer  [symbol]
//   0049556c  JsonBuilder::AppendWithoutQuotes  [symbol]
//   004953e4  JsonBuilder::Begin  [symbol]
//   004955f0  JsonBuilder::End  [symbol]
//   00495684  JsonBuilder::GetJsonStr  [symbol]
//   0041a3f4  OSSDK::Sensors::v3::detail::formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,false>  [symbol]
//   0041a57c  OSSDK::Sensors::v3::detail::formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,true>  [symbol]
//   0041a370  OSSDK::Sensors::v3::detail::formatTimestamp<fmt::v8::basic_format_context<fmt::v8::appender,char>>  [symbol]
//   00486d3c  OSSDK::UnifiedTelemetry::v1::TelemetryRecordCallback::~TelemetryRecordCallback  [symbol]
//   00488cac  OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,void(long,void*)>::init  [symbol]
//   002f0bd0  OVR::Guardian::GuardianADBCommands::GuardianADBCommands  [symbol]
//   002e4350  OVR::Guardian::GuardianADBCommands::~GuardianADBCommands  [symbol]
//   002e4394  OVR::Guardian::GuardianADBCommands::~GuardianADBCommands  [symbol]
//   002e43e0  OVR::Guardian::GuardianADBCommands::~GuardianADBCommands  [symbol]
//   002e442c  OVR::Guardian::GuardianADBCommands::~GuardianADBCommands  [symbol]
//   002f0cd0  OVR::Guardian::GuardianDialogMgr::GuardianDialogMgr  [symbol]
//   002f1aa0  OVR::Guardian::GuardianGatekeeperAndSysPropMgr::GuardianGatekeeperAndSysPropMgr  [symbol]
//   00328844  OVR::Guardian::GuardianLifecycleMgr::~GuardianLifecycleMgr  [symbol]
//   00328878  OVR::Guardian::GuardianLifecycleMgr::~GuardianLifecycleMgr  [symbol]
//   004300f4  OVR::Guardian::GuardianOpenXrMgr::ConfigureView  [symbol]

// ==== 003c0668  OVR::Guardian::ovrStatsThreadGuardian::vfunction13  size=1720

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction13
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],uint *param_2,uint *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,ulong param_10,uint *param_11,uint *param_12,
          uint *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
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
  void *pvVar16;
  undefined1 (*extraout_x0) [16];
  undefined1 (*pauVar17) [16];
  undefined1 (*extraout_x0_00) [16];
  undefined1 (*extraout_x0_01) [16];
  undefined1 (*extraout_x0_02) [16];
  undefined1 (*extraout_x0_03) [16];
  undefined1 (*extraout_x0_04) [16];
  undefined1 (*extraout_x0_05) [16];
  undefined1 (*extraout_x0_06) [16];
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  undefined1 uVar21;
  void *pvVar22;
  void *pvVar23;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 uVar24;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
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
  undefined4 uVar25;
  undefined8 in_register_00005008;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  ulong uVar26;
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
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined8 extraout_var_34;
  undefined8 extraout_var_35;
  undefined8 extraout_var_36;
  undefined8 uVar27;
  ulong uVar28;
  undefined8 extraout_var_37;
  undefined8 extraout_var_38;
  undefined8 extraout_var_39;
  undefined8 extraout_var_40;
  undefined8 uVar29;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar30 [16];
  undefined8 in_stack_ffffffffffffff40;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffffff48;
  undefined7 in_stack_ffffffffffffff49;
  long in_stack_ffffffffffffff50;
  char *in_stack_ffffffffffffff58;
  ulong uVar31;
  byte *pbVar32;
  undefined8 in_stack_ffffffffffffff78;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  long local_48;
  
  puVar18 = param_1._8_8_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((param_1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    uVar21 = 0;
  }
  else {
    if ((this->data).offset_0x5d8 == '\0') {
      auVar3._4_4_ = in_register_00005004;
      auVar3._0_4_ = in_s0;
      puVar19 = param_2;
      puVar20 = param_3;
      auVar3._8_8_ = in_register_00005008;
      FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_60,"{",puVar18,
                   param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c06b8 to 003c06c7 has its CatchHandler @ 003c0ddc */
      auVar4._4_4_ = extraout_var;
      auVar4._0_4_ = extraout_s0;
      auVar4._8_8_ = extraout_var_20;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,
             "\"guardian_oob_viewRay1xyz\":{");
                    /* try { // try from 003c06cc to 003c06d3 has its CatchHandler @ 003c0dd8 */
      std::__ndk1::to_string
                ((ulong *)&stack0xffffffffffffff48,ZEXT416(*puVar18),in_d1,in_d2,in_d3,in_d4,in_d5,
                 in_d6,in_d7);
                    /* try { // try from 003c06d4 to 003c06e7 has its CatchHandler @ 003c0dc0 */
      auVar5._4_4_ = extraout_var_00;
      auVar5._0_4_ = extraout_s0_00;
      auVar5._8_8_ = extraout_var_21;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      insert(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xffffffffffffff48,0,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             "\"x\":\"",puVar19,puVar20,param_4,param_5,param_6);
      pvVar22 = *(void **)extraout_x0[1];
      uVar31 = *(ulong *)*extraout_x0;
      auVar3 = *extraout_x0;
      *(undefined8 *)(*extraout_x0 + 8) = 0;
      *(undefined8 *)extraout_x0[1] = 0;
      *(undefined8 *)*extraout_x0 = 0;
                    /* try { // try from 003c0700 to 003c070f has its CatchHandler @ 003c0da8 */
      pauVar17 = (undefined1 (*) [16])
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xffffffffffffff60,"\",");
      pvVar23 = *(void **)pauVar17[1];
      uVar26 = *(ulong *)(*pauVar17 + 8);
      uVar28 = *(ulong *)*pauVar17;
      auVar3 = *pauVar17;
      *(undefined8 *)(*pauVar17 + 8) = 0;
      *(undefined8 *)pauVar17[1] = 0;
      *(undefined8 *)*pauVar17 = 0;
      uVar1 = uVar28 >> 1 & 0x7f;
      pvVar16 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
      if ((uVar28 & 1) != 0) {
        uVar1 = uVar26;
        pvVar16 = pvVar23;
      }
                    /* try { // try from 003c0748 to 003c074f has its CatchHandler @ 003c0d90 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pvVar16,uVar1);
      if ((uVar28 & 1) != 0) {
        operator_delete(pvVar23);
      }
      if ((uVar31 & 1) != 0) {
        operator_delete(pvVar22);
      }
      if (((byte)in_stack_ffffffffffffff48 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffff58);
      }
                    /* try { // try from 003c0784 to 003c078b has its CatchHandler @ 003c0d8c */
      std::__ndk1::to_string
                ((ulong *)&stack0xffffffffffffff48,ZEXT416(puVar18[1]),in_d1,in_d2,in_d3,in_d4,in_d5
                 ,in_d6,in_d7);
                    /* try { // try from 003c078c to 003c079f has its CatchHandler @ 003c0d88 */
      auVar6._4_4_ = extraout_var_01;
      auVar6._0_4_ = extraout_s0_01;
      auVar6._8_8_ = extraout_var_22;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      insert(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xffffffffffffff48,0,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             "\"y\":\"",puVar19,puVar20,param_4,param_5,param_6);
      pvVar22 = *(void **)extraout_x0_00[1];
      uVar31 = *(ulong *)*extraout_x0_00;
      auVar3 = *extraout_x0_00;
      *(undefined8 *)(*extraout_x0_00 + 8) = 0;
      *(undefined8 *)extraout_x0_00[1] = 0;
      *(undefined8 *)*extraout_x0_00 = 0;
                    /* try { // try from 003c07b8 to 003c07c7 has its CatchHandler @ 003c0d84 */
      pauVar17 = (undefined1 (*) [16])
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xffffffffffffff60,"\",");
      pvVar23 = *(void **)pauVar17[1];
      uVar26 = *(ulong *)(*pauVar17 + 8);
      uVar28 = *(ulong *)*pauVar17;
      auVar3 = *pauVar17;
      *(undefined8 *)(*pauVar17 + 8) = 0;
      *(undefined8 *)pauVar17[1] = 0;
      *(undefined8 *)*pauVar17 = 0;
      uVar1 = uVar28 >> 1 & 0x7f;
      pvVar16 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
      if ((uVar28 & 1) != 0) {
        uVar1 = uVar26;
        pvVar16 = pvVar23;
      }
                    /* try { // try from 003c0800 to 003c0807 has its CatchHandler @ 003c0d80 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pvVar16,uVar1);
      if ((uVar28 & 1) != 0) {
        operator_delete(pvVar23);
      }
      if ((uVar31 & 1) != 0) {
        operator_delete(pvVar22);
      }
      if (((byte)in_stack_ffffffffffffff48 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffff58);
      }
                    /* try { // try from 003c083c to 003c0843 has its CatchHandler @ 003c0d7c */
      std::__ndk1::to_string
                ((ulong *)&stack0xffffffffffffff48,ZEXT416(puVar18[2]),in_d1,in_d2,in_d3,in_d4,in_d5
                 ,in_d6,in_d7);
                    /* try { // try from 003c0844 to 003c0857 has its CatchHandler @ 003c0d78 */
      auVar7._4_4_ = extraout_var_02;
      auVar7._0_4_ = extraout_s0_02;
      auVar7._8_8_ = extraout_var_23;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      insert(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xffffffffffffff48,0,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             "\"z\":\"",puVar19,puVar20,param_4,param_5,param_6);
      pvVar22 = *(void **)extraout_x0_01[1];
      uVar31 = *(ulong *)*extraout_x0_01;
      auVar3 = *extraout_x0_01;
      *(undefined8 *)(*extraout_x0_01 + 8) = 0;
      *(undefined8 *)extraout_x0_01[1] = 0;
      *(undefined8 *)*extraout_x0_01 = 0;
                    /* try { // try from 003c0870 to 003c087f has its CatchHandler @ 003c0d74 */
      pauVar17 = (undefined1 (*) [16])
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xffffffffffffff60,"\"},");
      pvVar23 = *(void **)pauVar17[1];
      uVar26 = *(ulong *)(*pauVar17 + 8);
      uVar28 = *(ulong *)*pauVar17;
      auVar3 = *pauVar17;
      *(undefined8 *)(*pauVar17 + 8) = 0;
      *(undefined8 *)pauVar17[1] = 0;
      *(undefined8 *)*pauVar17 = 0;
      uVar1 = uVar28 >> 1 & 0x7f;
      pvVar16 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
      if ((uVar28 & 1) != 0) {
        uVar1 = uVar26;
        pvVar16 = pvVar23;
      }
                    /* try { // try from 003c08b8 to 003c08bf has its CatchHandler @ 003c0d70 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pvVar16,uVar1);
      uVar24 = extraout_s0_03;
      uVar25 = extraout_var_03;
      uVar27 = extraout_var_24;
      if ((uVar28 & 1) != 0) {
        operator_delete(pvVar23);
        uVar24 = extraout_s0_04;
        uVar25 = extraout_var_04;
        uVar27 = extraout_var_25;
      }
      if ((uVar31 & 1) != 0) {
        operator_delete(pvVar22);
        uVar24 = extraout_s0_05;
        uVar25 = extraout_var_05;
        uVar27 = extraout_var_26;
      }
      if (((byte)in_stack_ffffffffffffff48 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffff58);
        uVar24 = extraout_s0_06;
        uVar25 = extraout_var_06;
        uVar27 = extraout_var_27;
      }
                    /* try { // try from 003c08f0 to 003c08ff has its CatchHandler @ 003c0ddc */
      auVar8._4_4_ = uVar25;
      auVar8._0_4_ = uVar24;
      auVar8._8_8_ = uVar27;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,
             "\"guardian_oob_edgeNormalxyz\":{");
                    /* try { // try from 003c0904 to 003c090b has its CatchHandler @ 003c0d6c */
      std::__ndk1::to_string
                ((ulong *)&stack0xffffffffffffff48,ZEXT416(*param_2),in_d1,in_d2,in_d3,in_d4,in_d5,
                 in_d6,in_d7);
                    /* try { // try from 003c090c to 003c091f has its CatchHandler @ 003c0d68 */
      auVar9._4_4_ = extraout_var_07;
      auVar9._0_4_ = extraout_s0_07;
      auVar9._8_8_ = extraout_var_28;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      insert(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xffffffffffffff48,0,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             "\"x\":\"",puVar19,puVar20,param_4,param_5,param_6);
      pvVar22 = *(void **)extraout_x0_02[1];
      uVar31 = *(ulong *)*extraout_x0_02;
      auVar3 = *extraout_x0_02;
      *(undefined8 *)(*extraout_x0_02 + 8) = 0;
      *(undefined8 *)extraout_x0_02[1] = 0;
      *(undefined8 *)*extraout_x0_02 = 0;
                    /* try { // try from 003c0938 to 003c0947 has its CatchHandler @ 003c0d64 */
      pauVar17 = (undefined1 (*) [16])
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xffffffffffffff60,"\",");
      pvVar23 = *(void **)pauVar17[1];
      uVar26 = *(ulong *)(*pauVar17 + 8);
      uVar28 = *(ulong *)*pauVar17;
      auVar3 = *pauVar17;
      *(undefined8 *)(*pauVar17 + 8) = 0;
      *(undefined8 *)pauVar17[1] = 0;
      *(undefined8 *)*pauVar17 = 0;
      uVar1 = uVar28 >> 1 & 0x7f;
      pvVar16 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
      if ((uVar28 & 1) != 0) {
        uVar1 = uVar26;
        pvVar16 = pvVar23;
      }
                    /* try { // try from 003c0980 to 003c0987 has its CatchHandler @ 003c0d60 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pvVar16,uVar1);
      if ((uVar28 & 1) != 0) {
        operator_delete(pvVar23);
      }
      if ((uVar31 & 1) != 0) {
        operator_delete(pvVar22);
      }
      if (((byte)in_stack_ffffffffffffff48 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffff58);
      }
                    /* try { // try from 003c09bc to 003c09c3 has its CatchHandler @ 003c0d5c */
      std::__ndk1::to_string
                ((ulong *)&stack0xffffffffffffff48,ZEXT416(param_2[1]),in_d1,in_d2,in_d3,in_d4,in_d5
                 ,in_d6,in_d7);
                    /* try { // try from 003c09c4 to 003c09d7 has its CatchHandler @ 003c0d58 */
      auVar10._4_4_ = extraout_var_08;
      auVar10._0_4_ = extraout_s0_08;
      auVar10._8_8_ = extraout_var_29;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      insert(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xffffffffffffff48,0,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             "\"y\":\"",puVar19,puVar20,param_4,param_5,param_6);
      pvVar22 = *(void **)extraout_x0_03[1];
      uVar31 = *(ulong *)*extraout_x0_03;
      auVar3 = *extraout_x0_03;
      *(undefined8 *)(*extraout_x0_03 + 8) = 0;
      *(undefined8 *)extraout_x0_03[1] = 0;
      *(undefined8 *)*extraout_x0_03 = 0;
                    /* try { // try from 003c09f0 to 003c09ff has its CatchHandler @ 003c0d54 */
      pauVar17 = (undefined1 (*) [16])
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xffffffffffffff60,"\",");
      pvVar23 = *(void **)pauVar17[1];
      uVar26 = *(ulong *)(*pauVar17 + 8);
      uVar28 = *(ulong *)*pauVar17;
      auVar3 = *pauVar17;
      *(undefined8 *)(*pauVar17 + 8) = 0;
      *(undefined8 *)pauVar17[1] = 0;
      *(undefined8 *)*pauVar17 = 0;
      uVar1 = uVar28 >> 1 & 0x7f;
      pvVar16 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
      if ((uVar28 & 1) != 0) {
        uVar1 = uVar26;
        pvVar16 = pvVar23;
      }
                    /* try { // try from 003c0a38 to 003c0a3f has its CatchHandler @ 003c0d50 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pvVar16,uVar1);
      if ((uVar28 & 1) != 0) {
        operator_delete(pvVar23);
      }
      if ((uVar31 & 1) != 0) {
        operator_delete(pvVar22);
      }
      if (((byte)in_stack_ffffffffffffff48 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffff58);
      }
                    /* try { // try from 003c0a74 to 003c0a7b has its CatchHandler @ 003c0d4c */
      std::__ndk1::to_string
                ((ulong *)&stack0xffffffffffffff48,ZEXT416(param_2[2]),in_d1,in_d2,in_d3,in_d4,in_d5
                 ,in_d6,in_d7);
                    /* try { // try from 003c0a7c to 003c0a8f has its CatchHandler @ 003c0d48 */
      auVar11._4_4_ = extraout_var_09;
      auVar11._0_4_ = extraout_s0_09;
      auVar11._8_8_ = extraout_var_30;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      insert(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xffffffffffffff48,0,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             "\"z\":\"",puVar19,puVar20,param_4,param_5,param_6);
      pvVar22 = *(void **)extraout_x0_04[1];
      uVar31 = *(ulong *)*extraout_x0_04;
      auVar3 = *extraout_x0_04;
      *(undefined8 *)(*extraout_x0_04 + 8) = 0;
      *(undefined8 *)extraout_x0_04[1] = 0;
      *(undefined8 *)*extraout_x0_04 = 0;
                    /* try { // try from 003c0aa8 to 003c0ab7 has its CatchHandler @ 003c0d44 */
      pauVar17 = (undefined1 (*) [16])
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xffffffffffffff60,"\"},");
      pvVar23 = *(void **)pauVar17[1];
      uVar26 = *(ulong *)(*pauVar17 + 8);
      uVar28 = *(ulong *)*pauVar17;
      auVar3 = *pauVar17;
      *(undefined8 *)(*pauVar17 + 8) = 0;
      *(undefined8 *)pauVar17[1] = 0;
      *(undefined8 *)*pauVar17 = 0;
      uVar1 = uVar28 >> 1 & 0x7f;
      pvVar16 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
      if ((uVar28 & 1) != 0) {
        uVar1 = uVar26;
        pvVar16 = pvVar23;
      }
                    /* try { // try from 003c0af0 to 003c0af7 has its CatchHandler @ 003c0d40 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pvVar16,uVar1);
      uVar24 = extraout_s0_10;
      uVar25 = extraout_var_10;
      uVar27 = extraout_var_31;
      if ((uVar28 & 1) != 0) {
        operator_delete(pvVar23);
        uVar24 = extraout_s0_11;
        uVar25 = extraout_var_11;
        uVar27 = extraout_var_32;
      }
      if ((uVar31 & 1) != 0) {
        operator_delete(pvVar22);
        uVar24 = extraout_s0_12;
        uVar25 = extraout_var_12;
        uVar27 = extraout_var_33;
      }
      if (((byte)in_stack_ffffffffffffff48 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffff58);
        uVar24 = extraout_s0_13;
        uVar25 = extraout_var_13;
        uVar27 = extraout_var_34;
      }
                    /* try { // try from 003c0b28 to 003c0b37 has its CatchHandler @ 003c0ddc */
      auVar12._4_4_ = uVar25;
      auVar12._0_4_ = uVar24;
      auVar12._8_8_ = uVar27;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,
             "\"guardian_oob_closestPoint\":{");
                    /* try { // try from 003c0b3c to 003c0b43 has its CatchHandler @ 003c0d3c */
      std::__ndk1::to_string
                ((ulong *)&stack0xffffffffffffff48,ZEXT416(*param_3),in_d1,in_d2,in_d3,in_d4,in_d5,
                 in_d6,in_d7);
                    /* try { // try from 003c0b44 to 003c0b57 has its CatchHandler @ 003c0d38 */
      auVar13._4_4_ = extraout_var_14;
      auVar13._0_4_ = extraout_s0_14;
      auVar13._8_8_ = extraout_var_35;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      insert(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xffffffffffffff48,0,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             "\"x\":\"",puVar19,puVar20,param_4,param_5,param_6);
      pvVar22 = *(void **)extraout_x0_05[1];
      uVar31 = *(ulong *)*extraout_x0_05;
      auVar3 = *extraout_x0_05;
      *(undefined8 *)(*extraout_x0_05 + 8) = 0;
      *(undefined8 *)extraout_x0_05[1] = 0;
      *(undefined8 *)*extraout_x0_05 = 0;
                    /* try { // try from 003c0b70 to 003c0b7f has its CatchHandler @ 003c0d34 */
      pauVar17 = (undefined1 (*) [16])
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xffffffffffffff60,"\",");
      pvVar23 = *(void **)pauVar17[1];
      uVar26 = *(ulong *)(*pauVar17 + 8);
      uVar28 = *(ulong *)*pauVar17;
      auVar3 = *pauVar17;
      *(undefined8 *)(*pauVar17 + 8) = 0;
      *(undefined8 *)pauVar17[1] = 0;
      *(undefined8 *)*pauVar17 = 0;
      uVar1 = uVar28 >> 1 & 0x7f;
      pvVar16 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
      if ((uVar28 & 1) != 0) {
        uVar1 = uVar26;
        pvVar16 = pvVar23;
      }
                    /* try { // try from 003c0bb8 to 003c0bbf has its CatchHandler @ 003c0d30 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pvVar16,uVar1);
      if ((uVar28 & 1) != 0) {
        operator_delete(pvVar23);
      }
      if ((uVar31 & 1) != 0) {
        operator_delete(pvVar22);
      }
      if (((byte)in_stack_ffffffffffffff48 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffff58);
      }
                    /* try { // try from 003c0bf4 to 003c0bfb has its CatchHandler @ 003c0d2c */
      std::__ndk1::to_string
                ((ulong *)&stack0xffffffffffffff48,ZEXT416(param_3[1]),in_d1,in_d2,in_d3,in_d4,in_d5
                 ,in_d6,in_d7);
                    /* try { // try from 003c0bfc to 003c0c0f has its CatchHandler @ 003c0d28 */
      auVar14._4_4_ = extraout_var_15;
      auVar14._0_4_ = extraout_s0_15;
      auVar14._8_8_ = extraout_var_36;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      insert(auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &stack0xffffffffffffff48,0,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             "\"y\":\"",puVar19,puVar20,param_4,param_5,param_6);
      pvVar22 = *(void **)extraout_x0_06[1];
      uVar27 = *(undefined8 *)(*extraout_x0_06 + 8);
      pbVar32 = *(byte **)*extraout_x0_06;
      auVar3 = *extraout_x0_06;
      *(undefined8 *)(*extraout_x0_06 + 8) = 0;
      *(undefined8 *)extraout_x0_06[1] = 0;
      *(undefined8 *)*extraout_x0_06 = 0;
                    /* try { // try from 003c0c28 to 003c0c37 has its CatchHandler @ 003c0d24 */
      pauVar17 = (undefined1 (*) [16])
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&stack0xffffffffffffff60,"\"}");
      pvVar23 = *(void **)pauVar17[1];
      uVar28 = *(ulong *)(*pauVar17 + 8);
      uVar31 = *(ulong *)*pauVar17;
      auVar3 = *pauVar17;
      *(undefined8 *)(*pauVar17 + 8) = 0;
      *(undefined8 *)pauVar17[1] = 0;
      *(undefined8 *)*pauVar17 = 0;
      uVar1 = uVar31 >> 1 & 0x7f;
      pvVar16 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
      if ((uVar31 & 1) != 0) {
        uVar1 = uVar28;
        pvVar16 = pvVar23;
      }
                    /* try { // try from 003c0c70 to 003c0c77 has its CatchHandler @ 003c0d20 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,pvVar16,uVar1);
      uVar24 = extraout_s0_16;
      uVar25 = extraout_var_16;
      uVar29 = extraout_var_37;
      if ((uVar31 & 1) != 0) {
        operator_delete(pvVar23);
        uVar24 = extraout_s0_17;
        uVar25 = extraout_var_17;
        uVar29 = extraout_var_38;
      }
      if (((ulong)pbVar32 & 1) != 0) {
        operator_delete(pvVar22);
        uVar24 = extraout_s0_18;
        uVar25 = extraout_var_18;
        uVar29 = extraout_var_39;
      }
      if (((byte)in_stack_ffffffffffffff48 & 1) != 0) {
        operator_delete(in_stack_ffffffffffffff58);
        uVar24 = extraout_s0_19;
        uVar25 = extraout_var_19;
        uVar29 = extraout_var_40;
      }
                    /* try { // try from 003c0ca8 to 003c0cd3 has its CatchHandler @ 003c0ddc */
      auVar15._4_4_ = uVar25;
      auVar15._0_4_ = uVar24;
      auVar15._8_8_ = uVar29;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,"}");
      auVar30._8_8_ = local_60;
      auVar30._0_8_ = "oculus_guardian_oneshot";
      (*this->vftablePtr->vfunction12)
                (this,auVar30,puVar19,puVar20,param_4,param_5,param_6,in_stack_ffffffffffffff40,
                 CONCAT71(in_stack_ffffffffffffff49,in_stack_ffffffffffffff48),
                 in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,pbVar32,uVar27,pvVar22,
                 in_stack_ffffffffffffff78,uVar31,uVar28);
      if (((byte)local_60[0] & 1) != 0) {
        operator_delete(local_50);
      }
    }
    uVar21 = 1;
  }
  (this->data).offset_0x5d8 = uVar21;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003c0df8  OVR::Guardian::ovrStatsThreadGuardian::vfunction14  size=112

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction14
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_40 [2];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,"guardian_boundary",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c0e28 to 003c0e33 has its CatchHandler @ 003c0e68 */
  ovrUnifiedTelemetry::StartSession
            ((ovrUnifiedTelemetry *)&(this->data).field_0xa8,(byte *)local_40);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c0e84  OVR::Guardian::ovrStatsThreadGuardian::vfunction15  size=572

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction15
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],long *param_2,
          undefined1 param_3 [16],undefined1 param_4 [16],undefined1 param_5 [16],
          undefined1 param_6 [16],undefined1 param_7 [16],undefined8 param_8,long param_9,
          long *param_10,byte *param_11,long *param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  undefined1 *puVar2;
  float *pfVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  byte *pbVar9;
  char cVar10;
  long lVar11;
  ulong uVar12;
  float *pfVar13;
  ulong uVar14;
  ulong uVar15;
  float in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar16;
  float extraout_s0_03;
  float extraout_s0_04;
  float in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar17;
  float extraout_var_03;
  float extraout_var_04;
  undefined8 in_register_00005008;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar18;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 in_d1;
  float in_s2;
  undefined4 in_register_00005044;
  float in_s3;
  undefined4 in_register_00005064;
  float in_s4;
  undefined4 in_register_00005084;
  float in_s5;
  undefined4 in_register_000050a4;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 in_d7;
  ulong uVar23;
  float fVar24;
  byte local_70 [16];
  void *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  lVar11 = *(long *)param_1._8_8_;
  if (lVar11 != 0) {
    cVar10 = *(char *)(lVar11 + 0x91);
    if (cVar10 == '\0') {
      fVar19 = 1.2;
      fVar22 = fVar19;
    }
    else {
      in_d1 = *(undefined8 *)(lVar11 + 0x58);
      in_s0 = (float)*(undefined8 *)(lVar11 + 0x60);
      in_register_00005004 = (float)((ulong)*(undefined8 *)(lVar11 + 0x60) >> 0x20);
      in_register_00005008 = 0;
      fVar19 = in_s0 - (float)in_d1;
      fVar22 = in_register_00005004 - (float)((ulong)in_d1 >> 0x20);
    }
    lVar11 = *param_2;
    uVar12 = param_2[1] - lVar11;
    pbVar9 = (byte *)param_1._8_8_;
    if (2 < (ulong)((long)uVar12 >> 3)) {
      if ((int)(uVar12 >> 3) < 1) {
        uVar23 = 0;
        in_s0 = 0.0;
      }
      else {
        pfVar13 = (float *)(lVar11 + 4);
        in_s0 = 0.0;
        uVar23 = 0;
        uVar14 = ((long)uVar12 >> 3) - 1;
        uVar15 = 0;
        do {
          pfVar3 = (float *)(lVar11 + ((long)(uVar14 << 0x20) >> 0x1d));
          in_s3 = *pfVar3;
          in_register_00005064 = 0;
          in_s4 = pfVar3[1];
          in_register_00005084 = 0;
          uVar1 = uVar15 + 1;
          in_s5 = in_s3 - pfVar13[-1];
          in_register_000050a4 = 0;
          in_s2 = in_s4 - *pfVar13;
          in_register_00005044 = 0;
          in_s0 = in_s3 + pfVar13[-1] + in_s2 * in_s0;
          uVar23 = (ulong)(uint)((float)uVar23 + SQRT(in_s5 + in_s5 * in_s2 * in_s2));
          pfVar13 = pfVar13 + 2;
          uVar14 = uVar15;
          uVar15 = uVar1;
        } while ((uVar12 >> 3 & 0xffffffff) != uVar1);
      }
      in_register_00005008 = 0;
      in_register_00005004 = 0.0;
      in_d1 = 0x3f000000;
      fVar24 = in_s0 * 0.5;
      if ((fVar24 != 0.0) && (!NAN(fVar24))) {
        puVar2 = &(this->data).field_0xa8;
        fVar20 = fVar19;
        fVar21 = fVar22;
        FUN_002ca5f0(ZEXT416((uint)in_s0),0x3f000000,CONCAT44(in_register_00005044,in_s2),
                     CONCAT44(in_register_00005064,in_s3),CONCAT44(in_register_00005084,in_s4),
                     CONCAT44(in_register_000050a4,in_s5),CONCAT44(fVar22,fVar19),in_d7,
                     (ulong *)local_70,"guardian_boundary_size",param_1._8_8_,param_2,param_3._0_8_,
                     param_3._8_8_,param_4._0_8_,param_4._8_8_);
                    /* try { // try from 003c0f9c to 003c0fab has its CatchHandler @ 003c10c8 */
        pbVar9 = local_70;
        ovrUnifiedTelemetry::SetExtra
                  (CONCAT44(fVar22 * fVar22,fVar19 * fVar22),(ovrUnifiedTelemetry *)puVar2,
                   (long *)param_1._0_8_,pbVar9);
        uVar16 = extraout_s0;
        uVar17 = extraout_var;
        uVar18 = extraout_var_05;
        fVar19 = fVar20;
        fVar22 = fVar21;
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
          uVar16 = extraout_s0_00;
          uVar17 = extraout_var_00;
          uVar18 = extraout_var_06;
          fVar19 = fVar20;
          fVar22 = fVar21;
        }
        auVar5._4_4_ = uVar17;
        auVar5._0_4_ = uVar16;
        auVar5._8_8_ = uVar18;
        FUN_002ca5f0(auVar5,in_d1,CONCAT44(in_register_00005044,in_s2),
                     CONCAT44(in_register_00005064,in_s3),CONCAT44(in_register_00005084,in_s4),
                     CONCAT44(in_register_000050a4,in_s5),CONCAT44(fVar22,fVar19),in_d7,
                     (ulong *)local_70,"guardian_boundary_size_exact",pbVar9,param_2,param_3._0_8_,
                     param_3._8_8_,param_4._0_8_,param_4._8_8_);
                    /* try { // try from 003c0fd0 to 003c0fe3 has its CatchHandler @ 003c10c4 */
        pbVar9 = local_70;
        ovrUnifiedTelemetry::SetExtra
                  ((ulong)(uint)ABS(fVar24),(ovrUnifiedTelemetry *)puVar2,(long *)param_1._0_8_,
                   pbVar9);
        uVar16 = extraout_s0_01;
        uVar17 = extraout_var_01;
        uVar18 = extraout_var_07;
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
          uVar16 = extraout_s0_02;
          uVar17 = extraout_var_02;
          uVar18 = extraout_var_08;
        }
        auVar6._4_4_ = uVar17;
        auVar6._0_4_ = uVar16;
        auVar6._8_8_ = uVar18;
        FUN_002ca5f0(auVar6,in_d1,CONCAT44(in_register_00005044,in_s2),
                     CONCAT44(in_register_00005064,in_s3),CONCAT44(in_register_00005084,in_s4),
                     CONCAT44(in_register_000050a4,in_s5),CONCAT44(fVar22,fVar19),in_d7,
                     (ulong *)local_70,"guardian_boundary_perimeter",pbVar9,param_2,param_3._0_8_,
                     param_3._8_8_,param_4._0_8_,param_4._8_8_);
                    /* try { // try from 003c1004 to 003c1017 has its CatchHandler @ 003c10c0 */
        pbVar9 = local_70;
        ovrUnifiedTelemetry::SetExtra
                  (uVar23,(ovrUnifiedTelemetry *)puVar2,(long *)param_1._0_8_,pbVar9);
        in_s0 = extraout_s0_03;
        in_register_00005004 = extraout_var_03;
        in_register_00005008 = extraout_var_09;
        if ((local_70[0] & 1) != 0) {
          operator_delete(local_60);
          in_s0 = extraout_s0_04;
          in_register_00005004 = extraout_var_04;
          in_register_00005008 = extraout_var_10;
        }
        cVar10 = *(char *)(*(long *)param_1._8_8_ + 0x91);
      }
    }
    puVar2 = &(this->data).field_0xa8;
    if (cVar10 == '\0') {
      auVar7._4_4_ = in_register_00005004;
      auVar7._0_4_ = in_s0;
      auVar7._8_8_ = in_register_00005008;
      FUN_002ca5f0(auVar7,in_d1,CONCAT44(in_register_00005044,in_s2),
                   CONCAT44(in_register_00005064,in_s3),CONCAT44(in_register_00005084,in_s4),
                   CONCAT44(in_register_000050a4,in_s5),CONCAT44(fVar22,fVar19),in_d7,
                   (ulong *)local_70,"guardian_boundary_type",pbVar9,param_2,param_3._0_8_,
                   param_3._8_8_,param_4._0_8_,param_4._8_8_);
                    /* try { // try from 003c1068 to 003c107f has its CatchHandler @ 003c10cc */
      ovrUnifiedTelemetry::SetExtra
                ((ovrUnifiedTelemetry *)puVar2,(long *)param_1._0_8_,local_70,"stationary");
    }
    else {
      auVar8._4_4_ = in_register_00005004;
      auVar8._0_4_ = in_s0;
      auVar8._8_8_ = in_register_00005008;
      FUN_002ca5f0(auVar8,in_d1,CONCAT44(in_register_00005044,in_s2),
                   CONCAT44(in_register_00005064,in_s3),CONCAT44(in_register_00005084,in_s4),
                   CONCAT44(in_register_000050a4,in_s5),CONCAT44(fVar22,fVar19),in_d7,
                   (ulong *)local_70,"guardian_boundary_type",pbVar9,param_2,param_3._0_8_,
                   param_3._8_8_,param_4._0_8_,param_4._8_8_);
                    /* try { // try from 003c1048 to 003c105f has its CatchHandler @ 003c10d0 */
      ovrUnifiedTelemetry::SetExtra
                ((ovrUnifiedTelemetry *)puVar2,(long *)param_1._0_8_,local_70,"roomscale");
    }
    if ((local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c10ec  OVR::Guardian::ovrStatsThreadGuardian::vfunction16  size=220

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction16
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 *this_00;
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_60 [2];
  void *local_50;
  long lStack_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_003bc220(&lStack_48,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               "oculus_guardian_oneshot_nonsensitive",param_1._8_8_,param_2,param_3,param_4,param_5,
               param_6);
                    /* try { // try from 003c1120 to 003c1123 has its CatchHandler @ 003c11e4 */
  uVar2 = FUN_003e1e00();
                    /* try { // try from 003c1128 to 003c1137 has its CatchHandler @ 003c11e0 */
  FUN_002ca5f0(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,"push_black_start",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  this_00 = &(this->data).field_0xa8;
                    /* try { // try from 003c113c to 003c114f has its CatchHandler @ 003c11c8 */
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&lStack_48,(byte *)local_60,uVar2);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
                    /* try { // try from 003c1160 to 003c116f has its CatchHandler @ 003c11e4 */
  uVar4 = 0;
  ovrUnifiedTelemetry::Record
            ((ovrUnifiedTelemetry *)this_00,&lStack_48,0,uVar2,param_3,param_4,param_5,param_6);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,uVar4,uVar2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c1220  OVR::Guardian::ovrStatsThreadGuardian::vfunction17  size=220

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction17
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 *this_00;
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_60 [2];
  void *local_50;
  long lStack_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_003bc220(&lStack_48,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
               "oculus_guardian_oneshot_nonsensitive",param_1._8_8_,param_2,param_3,param_4,param_5,
               param_6);
                    /* try { // try from 003c1254 to 003c1257 has its CatchHandler @ 003c1318 */
  uVar2 = FUN_003e1e00();
                    /* try { // try from 003c125c to 003c126b has its CatchHandler @ 003c1314 */
  FUN_002ca5f0(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,"push_black_end",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  this_00 = &(this->data).field_0xa8;
                    /* try { // try from 003c1270 to 003c1283 has its CatchHandler @ 003c12fc */
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this_00,&lStack_48,(byte *)local_60,uVar2);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
                    /* try { // try from 003c1294 to 003c12a3 has its CatchHandler @ 003c1318 */
  uVar4 = 0;
  ovrUnifiedTelemetry::Record
            ((ovrUnifiedTelemetry *)this_00,&lStack_48,0,uVar2,param_3,param_4,param_5,param_6);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,uVar4,uVar2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c1354  OVR::Guardian::ovrStatsThreadGuardian::vfunction18  size=216

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction18
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,uint param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 *this_00;
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 in_q0 [16];
  undefined1 auVar5 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_60 [2];
  void *local_50;
  long lStack_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = (ulong)(uint)param_1._0_4_;
  auVar5 = FUN_003bc220(&lStack_48,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                        "oculus_guardian_oneshot_nonsensitive",param_1._8_8_,param_2,param_3,param_4
                        ,param_5,param_6);
                    /* try { // try from 003c138c to 003c139b has its CatchHandler @ 003c1448 */
  FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,"guardian_disabled_count",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  this_00 = &(this->data).field_0xa8;
                    /* try { // try from 003c13a0 to 003c13b3 has its CatchHandler @ 003c1430 */
  ovrUnifiedTelemetry::SetExtra
            ((ovrUnifiedTelemetry *)this_00,&lStack_48,(byte *)local_60,param_1._0_4_);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
                    /* try { // try from 003c13c4 to 003c13d3 has its CatchHandler @ 003c142c */
  uVar3 = 0;
  ovrUnifiedTelemetry::Record
            ((ovrUnifiedTelemetry *)this_00,&lStack_48,0,uVar4,param_3,param_4,param_5,param_6);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar2 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,uVar3,uVar4,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c1484  OVR::Guardian::ovrStatsThreadGuardian::vfunction19  size=392

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction19
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,int param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 extraout_x1;
  ulong *puVar4;
  ulong *puVar5;
  undefined8 uVar6;
  undefined8 in_d0;
  undefined8 extraout_d0_00;
  undefined8 in_register_00005008;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar9 [16];
  undefined8 extraout_var_00;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_70 [2];
  void *local_60;
  long lStack_58;
  __shared_weak_count *local_50;
  long local_48;
  
  puVar4 = local_70;
  puVar5 = local_70;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  auVar7._8_8_ = in_register_00005008;
  auVar7._0_8_ = in_d0;
  uVar6 = in_d1;
  auVar7 = FUN_003bc220(&lStack_58,auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                        "oculus_guardian_oneshot_nonsensitive",param_1._8_8_,param_2,param_3,param_4
                        ,param_5,param_6);
  if (param_1._0_4_ == 1) {
                    /* try { // try from 003c1534 to 003c1543 has its CatchHandler @ 003c1618 */
    FUN_002ca5f0(auVar7,uVar6,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_70,"mr_desk_size",
                 param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    puVar1 = &(this->data).field_0xa8;
                    /* try { // try from 003c1548 to 003c155b has its CatchHandler @ 003c1614 */
    auVar9 = ovrUnifiedTelemetry::SetExtra
                       (in_d0,(ovrUnifiedTelemetry *)puVar1,&lStack_58,(byte *)local_70);
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
      auVar9._8_8_ = extraout_var_00;
      auVar9._0_8_ = extraout_d0_00;
    }
                    /* try { // try from 003c156c to 003c157b has its CatchHandler @ 003c1610 */
    FUN_002ca5f0(auVar9,uVar6,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_70,"mr_desk_height",puVar5,
                 param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c157c to 003c158f has its CatchHandler @ 003c160c */
    ovrUnifiedTelemetry::SetExtra(in_d1,(ovrUnifiedTelemetry *)puVar1,&lStack_58,(byte *)local_70);
  }
  else {
    if (param_1._0_4_ != 0) goto LAB_003c15a0;
                    /* try { // try from 003c14d4 to 003c14e3 has its CatchHandler @ 003c163c */
    FUN_002ca5f0(auVar7,uVar6,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_70,"mr_couch_size",
                 param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    puVar1 = &(this->data).field_0xa8;
                    /* try { // try from 003c14e8 to 003c14fb has its CatchHandler @ 003c1624 */
    auVar8 = ovrUnifiedTelemetry::SetExtra
                       (in_d0,(ovrUnifiedTelemetry *)puVar1,&lStack_58,(byte *)local_70);
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
      auVar8._8_8_ = extraout_var;
      auVar8._0_8_ = extraout_d0;
    }
                    /* try { // try from 003c150c to 003c151b has its CatchHandler @ 003c1620 */
    FUN_002ca5f0(auVar8,uVar6,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_70,"mr_couch_height",puVar4,
                 param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c151c to 003c152f has its CatchHandler @ 003c161c */
    ovrUnifiedTelemetry::SetExtra(in_d1,(ovrUnifiedTelemetry *)puVar1,&lStack_58,(byte *)local_70);
  }
  if (((byte)local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
LAB_003c15a0:
                    /* try { // try from 003c15a4 to 003c15af has its CatchHandler @ 003c1640 */
  uVar6 = 0;
  ovrUnifiedTelemetry::Record
            ((ovrUnifiedTelemetry *)&(this->data).field_0xa8,&lStack_58,0,param_2,param_3,param_4,
             param_5,param_6);
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar3 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1,uVar6,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c167c  OVR::Guardian::ovrStatsThreadGuardian::vfunction20  size=420

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction20
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,char *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  __shared_weak_count *this_00;
  long lVar2;
  char *pcVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined1 *puVar4;
  ulong *puVar5;
  undefined8 uVar6;
  undefined1 in_q0 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_230 [2];
  void *local_220;
  long local_218;
  __shared_weak_count *local_210;
  undefined1 auStack_208 [432];
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  puVar5 = local_230;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar6 = param_1._8_8_;
  auVar7 = FUN_003bc220(&local_58,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
                        "oculus_guardian_oneshot_nonsensitive",param_1._8_8_,param_2,param_3,param_4
                        ,param_5,param_6);
                    /* try { // try from 003c16bc to 003c16c7 has its CatchHandler @ 003c1868 */
  std::__ndk1::mutex::lock
            (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)&DAT_00530cd8,extraout_x1,
             uVar6,param_2,param_3,param_4,param_5,param_6);
  memcpy(auStack_208,&(this[1].vftablePtr)->vfunction2,0x1b0);
  std::__ndk1::mutex::unlock((mutex *)&DAT_00530cd8);
  local_218 = local_58;
  local_210 = local_50;
  auVar7 = extraout_q0;
  if (local_50 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_50 + 1));
    auVar7 = extraout_q0_00;
  }
                    /* try { // try from 003c1700 to 003c170f has its CatchHandler @ 003c1830 */
  puVar4 = auStack_208;
  auVar7 = FUN_003bd4a0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,&local_218,
                        puVar4,param_2,param_3,param_4,param_5,param_6);
  this_00 = local_210;
  if ((local_210 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_210 + 1)), auVar7 = extraout_q0_01, lVar2 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_00,puVar4,param_2,param_3,param_4,param_5,param_6);
    auVar7 = std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
                    /* try { // try from 003c1740 to 003c174f has its CatchHandler @ 003c182c */
  FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_230,"guardian_state_triggered"
               ,puVar4,param_2,param_3,param_4,param_5,param_6);
  puVar4 = &(this->data).field_0xa8;
                    /* try { // try from 003c1754 to 003c1767 has its CatchHandler @ 003c1828 */
  auVar7 = ovrUnifiedTelemetry::SetExtra
                     ((ovrUnifiedTelemetry *)puVar4,&local_58,(byte *)local_230,
                      (char *)param_1._0_8_);
  if (((byte)local_230[0] & 1) != 0) {
    operator_delete(local_220);
    auVar7 = extraout_q0_02;
  }
                    /* try { // try from 003c1778 to 003c1787 has its CatchHandler @ 003c1824 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_230,"surface_type",
                        puVar5,param_1._0_8_,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c1788 to 003c17a3 has its CatchHandler @ 003c1870 */
  pcVar3 = (char *)GetStringFromSurfaceType
                             (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(int)param_1._8_8_,
                              extraout_x1_01,puVar5,param_1._0_8_,param_3,param_4,param_5,param_6);
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)puVar4,&local_58,(byte *)local_230,pcVar3);
  if (((byte)local_230[0] & 1) != 0) {
    operator_delete(local_220);
  }
                    /* try { // try from 003c17b4 to 003c17c3 has its CatchHandler @ 003c1820 */
  uVar6 = 0;
  ovrUnifiedTelemetry::Record
            ((ovrUnifiedTelemetry *)puVar4,&local_58,0,pcVar3,param_3,param_4,param_5,param_6);
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar2 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1_02,uVar6,pcVar3,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c1ba4  OVR::Guardian::ovrStatsThreadGuardian::vfunction23  size=872

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction23
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],uint *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,uint *param_10,uint *param_11,uint *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 *this_00;
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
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
  long lVar16;
  undefined8 extraout_x1;
  undefined1 *puVar17;
  ulong *puVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong *puVar22;
  ulong *puVar23;
  ulong *puVar24;
  ulong *puVar25;
  ulong *puVar26;
  ulong *puVar27;
  undefined8 uVar28;
  uint *puVar29;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 uVar30;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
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
  undefined4 uVar31;
  undefined8 in_register_00005008;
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
  undefined8 extraout_var_44;
  undefined8 in_d1;
  undefined8 uVar32;
  undefined8 in_d2;
  undefined8 uVar33;
  undefined8 in_d3;
  undefined8 uVar34;
  undefined8 in_d4;
  undefined8 uVar35;
  undefined8 in_d5;
  undefined8 uVar36;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_90 [2];
  void *local_80;
  long lStack_78;
  __shared_weak_count *local_70;
  long local_68;
  
  puVar18 = local_90;
  puVar19 = local_90;
  puVar20 = local_90;
  puVar21 = local_90;
  puVar22 = local_90;
  puVar23 = local_90;
  puVar24 = local_90;
  puVar25 = local_90;
  puVar26 = local_90;
  puVar27 = local_90;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  this_00 = &(this->data).field_0xa8;
  auVar3._4_4_ = in_register_00005004;
  auVar3._0_4_ = in_s0;
  puVar17 = (undefined1 *)param_1._8_8_;
  puVar29 = param_2;
  auVar3._8_8_ = in_register_00005008;
  uVar32 = in_d1;
  uVar33 = in_d2;
  uVar34 = in_d3;
  uVar35 = in_d4;
  uVar36 = in_d5;
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_90,"guardian_hmd_movement",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c1c08 to 003c1c17 has its CatchHandler @ 003c1fb4 */
  auVar4._4_4_ = extraout_var;
  auVar4._0_4_ = extraout_s0;
  auVar4._8_8_ = extraout_var_22;
  ovrUnifiedTelemetry::CreateEvent
            (&lStack_78,auVar4,uVar32,uVar33,uVar34,uVar35,uVar36,in_d6,in_d7,(long *)this_00,
             (byte *)local_90,puVar17,puVar29,param_3,param_4,param_5,param_6);
  uVar30 = extraout_s0_00;
  uVar31 = extraout_var_00;
  uVar28 = extraout_var_23;
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
    uVar30 = extraout_s0_01;
    uVar31 = extraout_var_01;
    uVar28 = extraout_var_24;
  }
  uVar1 = (ulong)(*(byte *)param_1._0_8_ >> 1);
  if ((*(byte *)param_1._0_8_ & 1) != 0) {
    uVar1 = *(ulong *)(param_1._0_8_ + 8);
  }
  if (uVar1 != 0) {
    auVar5._4_4_ = uVar31;
    auVar5._0_4_ = uVar30;
    auVar5._8_8_ = uVar28;
                    /* try { // try from 003c1c40 to 003c1c4f has its CatchHandler @ 003c1f18 */
    FUN_002ca5f0(auVar5,uVar32,uVar33,uVar34,uVar35,uVar36,in_d6,in_d7,local_90,"event_type",puVar17
                 ,puVar29,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c1c50 to 003c1c63 has its CatchHandler @ 003c1f14 */
    ovrUnifiedTelemetry::SetExtra
              ((ovrUnifiedTelemetry *)this_00,&lStack_78,(byte *)local_90,(byte *)param_1._0_8_);
    puVar17 = (undefined1 *)puVar18;
    puVar29 = (uint *)param_1._0_8_;
    uVar30 = extraout_s0_02;
    uVar31 = extraout_var_02;
    uVar28 = extraout_var_25;
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
      puVar17 = (undefined1 *)puVar18;
      puVar29 = (uint *)param_1._0_8_;
      uVar30 = extraout_s0_03;
      uVar31 = extraout_var_03;
      uVar28 = extraout_var_26;
    }
  }
  uVar1 = (ulong)(*(byte *)param_1._8_8_ >> 1);
  if ((*(byte *)param_1._8_8_ & 1) != 0) {
    uVar1 = *(ulong *)(param_1._8_8_ + 8);
  }
  if (uVar1 != 0) {
    auVar6._4_4_ = uVar31;
    auVar6._0_4_ = uVar30;
    auVar6._8_8_ = uVar28;
                    /* try { // try from 003c1c8c to 003c1c9b has its CatchHandler @ 003c1f10 */
    FUN_002ca5f0(auVar6,uVar32,uVar33,uVar34,uVar35,uVar36,in_d6,in_d7,local_90,"dialog_id",puVar17,
                 puVar29,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c1c9c to 003c1caf has its CatchHandler @ 003c1f0c */
    ovrUnifiedTelemetry::SetExtra
              ((ovrUnifiedTelemetry *)this_00,&lStack_78,(byte *)local_90,(byte *)param_1._8_8_);
    puVar17 = (undefined1 *)puVar19;
    puVar29 = (uint *)param_1._8_8_;
    uVar30 = extraout_s0_04;
    uVar31 = extraout_var_04;
    uVar28 = extraout_var_27;
    if (((byte)local_90[0] & 1) != 0) {
      operator_delete(local_80);
      puVar17 = (undefined1 *)puVar19;
      puVar29 = (uint *)param_1._8_8_;
      uVar30 = extraout_s0_05;
      uVar31 = extraout_var_05;
      uVar28 = extraout_var_28;
    }
  }
                    /* try { // try from 003c1cc0 to 003c1ccf has its CatchHandler @ 003c1f78 */
  auVar7._4_4_ = uVar31;
  auVar7._0_4_ = uVar30;
  auVar7._8_8_ = uVar28;
  FUN_002ca5f0(auVar7,uVar32,uVar33,uVar34,uVar35,uVar36,in_d6,in_d7,local_90,"max_hmd_rotation_x",
               puVar17,puVar29,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c1cd4 to 003c1ce3 has its CatchHandler @ 003c1f60 */
  ovrUnifiedTelemetry::SetExtra
            ((ulong)*param_2,(ovrUnifiedTelemetry *)this_00,&lStack_78,(byte *)local_90);
  uVar30 = extraout_s0_06;
  uVar31 = extraout_var_06;
  uVar28 = extraout_var_29;
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
    uVar30 = extraout_s0_07;
    uVar31 = extraout_var_07;
    uVar28 = extraout_var_30;
  }
                    /* try { // try from 003c1cf4 to 003c1d03 has its CatchHandler @ 003c1f5c */
  auVar8._4_4_ = uVar31;
  auVar8._0_4_ = uVar30;
  auVar8._8_8_ = uVar28;
  FUN_002ca5f0(auVar8,uVar32,uVar33,uVar34,uVar35,uVar36,in_d6,in_d7,local_90,"max_hmd_rotation_y",
               puVar20,puVar29,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c1d08 to 003c1d17 has its CatchHandler @ 003c1f58 */
  ovrUnifiedTelemetry::SetExtra
            ((ulong)param_2[1],(ovrUnifiedTelemetry *)this_00,&lStack_78,(byte *)local_90);
  uVar30 = extraout_s0_08;
  uVar31 = extraout_var_08;
  uVar28 = extraout_var_31;
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
    uVar30 = extraout_s0_09;
    uVar31 = extraout_var_09;
    uVar28 = extraout_var_32;
  }
                    /* try { // try from 003c1d28 to 003c1d37 has its CatchHandler @ 003c1f54 */
  auVar9._4_4_ = uVar31;
  auVar9._0_4_ = uVar30;
  auVar9._8_8_ = uVar28;
  FUN_002ca5f0(auVar9,uVar32,uVar33,uVar34,uVar35,uVar36,in_d6,in_d7,local_90,"max_hmd_rotation_z",
               puVar21,puVar29,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c1d3c to 003c1d4b has its CatchHandler @ 003c1f50 */
  ovrUnifiedTelemetry::SetExtra
            ((ulong)param_2[2],(ovrUnifiedTelemetry *)this_00,&lStack_78,(byte *)local_90);
  uVar30 = extraout_s0_10;
  uVar31 = extraout_var_10;
  uVar28 = extraout_var_33;
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
    uVar30 = extraout_s0_11;
    uVar31 = extraout_var_11;
    uVar28 = extraout_var_34;
  }
                    /* try { // try from 003c1d5c to 003c1d6b has its CatchHandler @ 003c1f4c */
  auVar10._4_4_ = uVar31;
  auVar10._0_4_ = uVar30;
  auVar10._8_8_ = uVar28;
  FUN_002ca5f0(auVar10,uVar32,uVar33,uVar34,uVar35,uVar36,in_d6,in_d7,local_90,"max_hmd_rotation_w",
               puVar22,puVar29,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c1d70 to 003c1d7f has its CatchHandler @ 003c1f48 */
  ovrUnifiedTelemetry::SetExtra
            ((ulong)param_2[3],(ovrUnifiedTelemetry *)this_00,&lStack_78,(byte *)local_90);
  uVar30 = extraout_s0_12;
  uVar31 = extraout_var_12;
  uVar28 = extraout_var_35;
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
    uVar30 = extraout_s0_13;
    uVar31 = extraout_var_13;
    uVar28 = extraout_var_36;
  }
                    /* try { // try from 003c1d90 to 003c1d9f has its CatchHandler @ 003c1f44 */
  auVar11._4_4_ = uVar31;
  auVar11._0_4_ = uVar30;
  auVar11._8_8_ = uVar28;
  FUN_002ca5f0(auVar11,uVar32,uVar33,uVar34,uVar35,uVar36,in_d6,in_d7,local_90,
               "hmd_angular_velocity_min",puVar23,puVar29,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c1da0 to 003c1db3 has its CatchHandler @ 003c1f40 */
  ovrUnifiedTelemetry::SetExtra(in_d1,(ovrUnifiedTelemetry *)this_00,&lStack_78,(byte *)local_90);
  uVar30 = extraout_s0_14;
  uVar31 = extraout_var_14;
  uVar28 = extraout_var_37;
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
    uVar30 = extraout_s0_15;
    uVar31 = extraout_var_15;
    uVar28 = extraout_var_38;
  }
                    /* try { // try from 003c1dc4 to 003c1dd3 has its CatchHandler @ 003c1f3c */
  auVar12._4_4_ = uVar31;
  auVar12._0_4_ = uVar30;
  auVar12._8_8_ = uVar28;
  FUN_002ca5f0(auVar12,uVar32,uVar33,uVar34,uVar35,uVar36,in_d6,in_d7,local_90,
               "hmd_angular_velocity_max",puVar24,puVar29,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c1dd4 to 003c1de7 has its CatchHandler @ 003c1f38 */
  ovrUnifiedTelemetry::SetExtra(in_d2,(ovrUnifiedTelemetry *)this_00,&lStack_78,(byte *)local_90);
  uVar30 = extraout_s0_16;
  uVar31 = extraout_var_16;
  uVar28 = extraout_var_39;
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
    uVar30 = extraout_s0_17;
    uVar31 = extraout_var_17;
    uVar28 = extraout_var_40;
  }
                    /* try { // try from 003c1df8 to 003c1e07 has its CatchHandler @ 003c1f34 */
  auVar13._4_4_ = uVar31;
  auVar13._0_4_ = uVar30;
  auVar13._8_8_ = uVar28;
  FUN_002ca5f0(auVar13,uVar32,uVar33,uVar34,uVar35,uVar36,in_d6,in_d7,local_90,
               "hmd_angular_velocity_p10",puVar25,puVar29,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c1e08 to 003c1e1b has its CatchHandler @ 003c1f30 */
  ovrUnifiedTelemetry::SetExtra(in_d3,(ovrUnifiedTelemetry *)this_00,&lStack_78,(byte *)local_90);
  uVar30 = extraout_s0_18;
  uVar31 = extraout_var_18;
  uVar28 = extraout_var_41;
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
    uVar30 = extraout_s0_19;
    uVar31 = extraout_var_19;
    uVar28 = extraout_var_42;
  }
                    /* try { // try from 003c1e2c to 003c1e3b has its CatchHandler @ 003c1f2c */
  auVar14._4_4_ = uVar31;
  auVar14._0_4_ = uVar30;
  auVar14._8_8_ = uVar28;
  FUN_002ca5f0(auVar14,uVar32,uVar33,uVar34,uVar35,uVar36,in_d6,in_d7,local_90,
               "hmd_angular_velocity_p50",puVar26,puVar29,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c1e3c to 003c1e4f has its CatchHandler @ 003c1f28 */
  ovrUnifiedTelemetry::SetExtra(in_d4,(ovrUnifiedTelemetry *)this_00,&lStack_78,(byte *)local_90);
  uVar30 = extraout_s0_20;
  uVar31 = extraout_var_20;
  uVar28 = extraout_var_43;
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
    uVar30 = extraout_s0_21;
    uVar31 = extraout_var_21;
    uVar28 = extraout_var_44;
  }
                    /* try { // try from 003c1e60 to 003c1e6f has its CatchHandler @ 003c1f24 */
  auVar15._4_4_ = uVar31;
  auVar15._0_4_ = uVar30;
  auVar15._8_8_ = uVar28;
  FUN_002ca5f0(auVar15,uVar32,uVar33,uVar34,uVar35,uVar36,in_d6,in_d7,local_90,
               "hmd_angular_velocity_p90",puVar27,puVar29,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c1e70 to 003c1e83 has its CatchHandler @ 003c1f20 */
  ovrUnifiedTelemetry::SetExtra(in_d5,(ovrUnifiedTelemetry *)this_00,&lStack_78,(byte *)local_90);
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
                    /* try { // try from 003c1e94 to 003c1ea3 has its CatchHandler @ 003c1f1c */
  uVar28 = 0;
  ovrUnifiedTelemetry::Record
            ((ovrUnifiedTelemetry *)this_00,&lStack_78,0,puVar29,param_3,param_4,param_5,param_6);
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar16 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar16 == 0)) {
    (*local_70->vftablePtr->__cxa_pure_virtual)
              (local_70,extraout_x1,uVar28,puVar29,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00493170  IPCVtable::IPCVtable  size=1128

/* IPCVtable::IPCVtable() */

void __thiscall IPCVtable::IPCVtable(IPCVtable *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined *puVar21;
  undefined *puVar22;
  undefined *puVar23;
  undefined *puVar24;
  undefined *puVar25;
  undefined *puVar26;
  undefined *puVar27;
  undefined *puVar28;
  int iVar29;
  
  *(undefined4 *)this = 0;
  puVar27 = PTR___invoke_00524228;
  puVar26 = PTR___invoke_00524220;
  puVar25 = PTR___invoke_00524218;
  puVar24 = PTR___invoke_00524210;
  puVar23 = PTR___invoke_00524208;
  puVar22 = PTR___invoke_00524200;
  puVar21 = PTR___invoke_005241f8;
  puVar20 = PTR___invoke_005241f0;
  puVar19 = PTR___invoke_005241e8;
  puVar18 = PTR___invoke_005241e0;
  puVar17 = PTR___invoke_005241d8;
  puVar16 = PTR___invoke_005241d0;
  puVar15 = PTR___invoke_005241c8;
  puVar14 = PTR___invoke_005241c0;
  puVar13 = PTR___invoke_005241b8;
  puVar12 = PTR___invoke_005241b0;
  puVar11 = PTR___invoke_005241a8;
  puVar10 = PTR___invoke_005241a0;
  puVar9 = PTR___invoke_00524198;
  puVar8 = PTR___invoke_00524190;
  puVar7 = PTR___invoke_00524188;
  puVar6 = PTR___invoke_00524180;
  puVar5 = PTR___invoke_00524178;
  puVar4 = PTR___invoke_00524170;
  puVar3 = PTR___invoke_00524168;
  puVar2 = PTR___invoke_00524160;
  puVar1 = PTR___invoke_00524158;
  *(undefined **)(this + 8) = PTR___invoke_00524150;
  puVar28 = PTR___invoke_00524230;
  *(undefined **)(this + 0x10) = puVar1;
  puVar1 = PTR___invoke_00524238;
  *(undefined **)(this + 0x18) = puVar2;
  puVar2 = PTR___invoke_00524240;
  *(undefined **)(this + 0x20) = puVar3;
  puVar3 = PTR___invoke_00524248;
  *(undefined **)(this + 0x28) = puVar4;
  puVar4 = PTR___invoke_00524250;
  *(undefined **)(this + 0x30) = puVar5;
  puVar5 = PTR___invoke_00524258;
  *(undefined **)(this + 0x38) = puVar6;
  puVar6 = PTR___invoke_00524260;
  *(undefined **)(this + 0x40) = puVar7;
  puVar7 = PTR___invoke_00524268;
  *(undefined **)(this + 0x48) = puVar8;
  puVar8 = PTR___invoke_00524270;
  *(undefined **)(this + 0x50) = puVar9;
  puVar9 = PTR___invoke_00524278;
  *(undefined **)(this + 0x58) = puVar10;
  *(undefined **)(this + 0x60) = puVar11;
  puVar10 = PTR___invoke_00524280;
  *(undefined **)(this + 0x68) = puVar12;
  *(undefined **)(this + 0x70) = puVar13;
  puVar11 = PTR___invoke_00524288;
  *(undefined **)(this + 0x78) = puVar14;
  *(undefined **)(this + 0x80) = puVar15;
  puVar12 = PTR___invoke_00524290;
  *(undefined **)(this + 0x88) = puVar16;
  *(undefined **)(this + 0x90) = puVar17;
  puVar13 = PTR___invoke_00524298;
  *(undefined **)(this + 0x98) = puVar18;
  *(undefined **)(this + 0xa0) = puVar19;
  puVar14 = PTR___invoke_005242a0;
  *(undefined **)(this + 0xa8) = puVar20;
  *(undefined **)(this + 0xb0) = puVar21;
  puVar15 = PTR___invoke_005242a8;
  *(undefined **)(this + 0xb8) = puVar22;
  *(undefined **)(this + 0xc0) = puVar23;
  puVar16 = PTR___invoke_005242b0;
  *(undefined **)(this + 200) = puVar24;
  *(undefined **)(this + 0xd0) = puVar25;
  puVar17 = PTR___invoke_005242b8;
  *(undefined **)(this + 0xd8) = puVar26;
  *(undefined **)(this + 0xe0) = puVar27;
  puVar18 = PTR___invoke_005242c0;
  *(undefined **)(this + 0xe8) = puVar28;
  *(undefined **)(this + 0xf0) = puVar1;
  puVar1 = PTR___invoke_005242c8;
  *(undefined **)(this + 0xf8) = puVar2;
  *(undefined **)(this + 0x100) = puVar3;
  puVar2 = PTR___invoke_005242d0;
  *(undefined **)(this + 0x108) = puVar4;
  *(undefined **)(this + 0x110) = puVar5;
  puVar3 = PTR___invoke_005242d8;
  *(undefined **)(this + 0x118) = puVar6;
  *(undefined **)(this + 0x120) = puVar7;
  puVar4 = PTR___invoke_005242e0;
  *(undefined **)(this + 0x128) = puVar8;
  *(undefined **)(this + 0x130) = puVar9;
  puVar5 = PTR___invoke_005242e8;
  *(undefined **)(this + 0x138) = puVar10;
  *(undefined **)(this + 0x140) = puVar11;
  puVar6 = PTR___invoke_005242f0;
  *(undefined **)(this + 0x148) = puVar12;
  *(undefined **)(this + 0x150) = puVar13;
  puVar7 = PTR___invoke_005242f8;
  *(undefined **)(this + 0x158) = puVar14;
  *(undefined **)(this + 0x160) = puVar15;
  puVar8 = PTR___invoke_00524300;
  *(undefined **)(this + 0x168) = puVar16;
  *(undefined **)(this + 0x170) = puVar17;
  puVar9 = PTR___invoke_00524308;
  *(undefined **)(this + 0x178) = puVar18;
  *(undefined **)(this + 0x180) = puVar1;
  puVar1 = PTR___invoke_00524310;
  *(undefined **)(this + 0x188) = puVar2;
  *(undefined **)(this + 400) = puVar3;
  puVar2 = PTR___invoke_00524318;
  *(undefined **)(this + 0x198) = puVar4;
  *(undefined **)(this + 0x1a0) = puVar5;
  puVar3 = PTR___invoke_00524320;
  *(undefined **)(this + 0x1a8) = puVar6;
  *(undefined **)(this + 0x1b0) = puVar7;
  puVar4 = PTR___invoke_00524328;
  *(undefined **)(this + 0x1b8) = puVar8;
  *(undefined **)(this + 0x1c0) = puVar9;
  puVar5 = PTR___invoke_00524330;
  *(undefined **)(this + 0x1c8) = puVar1;
  *(undefined **)(this + 0x1d0) = puVar2;
  puVar1 = PTR___invoke_00524338;
  *(undefined **)(this + 0x1d8) = puVar3;
  *(undefined **)(this + 0x1e0) = puVar4;
  puVar2 = PTR___invoke_00524340;
  *(undefined **)(this + 0x1e8) = puVar5;
  *(undefined **)(this + 0x1f0) = puVar1;
  puVar1 = PTR___invoke_00524348;
  *(undefined **)(this + 0x1f8) = puVar2;
  *(undefined **)(this + 0x200) = puVar1;
  *(undefined **)(this + 0x208) = PTR___invoke_00524350;
  *(undefined **)(this + 0x210) = PTR___invoke_00524358;
  *(undefined **)(this + 0x218) = PTR___invoke_00524360;
  *(undefined **)(this + 0x220) = PTR___invoke_00524368;
  *(undefined **)(this + 0x228) = PTR___invoke_00524370;
  *(undefined **)(this + 0x230) = PTR___invoke_00524378;
  *(undefined **)(this + 0x238) = PTR___invoke_00524380;
  *(undefined **)(this + 0x240) = PTR___invoke_00524388;
  *(undefined **)(this + 0x248) = PTR___invoke_00524390;
  *(undefined **)(this + 0x250) = PTR___invoke_00524398;
  *(undefined **)(this + 600) = PTR___invoke_005243a0;
  *(undefined **)(this + 0x260) = PTR___invoke_005243a8;
  *(undefined **)(this + 0x268) = PTR___invoke_005243b0;
  *(undefined **)(this + 0x270) = PTR___invoke_005243b8;
  *(undefined **)(this + 0x278) = PTR___invoke_005243c0;
  *(undefined **)(this + 0x280) = PTR___invoke_005243c8;
  *(undefined **)(this + 0x288) = PTR___invoke_005243d0;
  *(undefined **)(this + 0x290) = PTR___invoke_005243d8;
  *(undefined **)(this + 0x298) = PTR___invoke_005243e0;
  *(undefined **)(this + 0x2a0) = PTR___invoke_005243e8;
  *(undefined **)(this + 0x2a8) = PTR___invoke_005243f0;
  *(undefined **)(this + 0x2b0) = PTR___invoke_005243f8;
  *(undefined **)(this + 0x2b8) = PTR___invoke_00524400;
  *(undefined **)(this + 0x2c0) = PTR___invoke_00524408;
  *(undefined **)(this + 0x2c8) = PTR___invoke_00524410;
  *(undefined **)(this + 0x2d0) = PTR___invoke_00524418;
  if (((ulong)this & 0xfff) != 0) {
    __android_log_print(7,"ipcLoader [RUNTIMEIPC]","IPCVtable object is not page aligned");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  SetupVTable(this,puVar11,puVar12,puVar13,puVar14,puVar15,puVar16,puVar17);
  iVar29 = mprotect(this,0x1000,1);
  if (iVar29 == 0) {
    return;
  }
  __android_log_print(7,"ipcLoader [RUNTIMEIPC]","Failed to make IPCVtable object read only");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0043134c  InitProcAddr<XrResult(*)(XrSpace_T*,XrComponentEnableRequestFBX2_const*,unsigned_long*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSpace_T*, XrComponentEnableRequestFBX2 const*, unsigned
   long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSpace_T*, XrComponentEnableRequestFBX2
   const*, unsigned long*)) */

ulong InitProcAddr<XrResult(*)(XrSpace_T*,XrComponentEnableRequestFBX2_const*,unsigned_long*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 004313a4  InitProcAddr<XrResult(*)(XrSpace_T*,XrSpaceComponentTypeFB,XrSpaceComponentStatusFB*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSpace_T*, XrSpaceComponentTypeFB,
   XrSpaceComponentStatusFB*)>(XrInstance_T*, char const*, XrResult (*&)(XrSpace_T*,
   XrSpaceComponentTypeFB, XrSpaceComponentStatusFB*)) */

ulong InitProcAddr<XrResult(*)(XrSpace_T*,XrSpaceComponentTypeFB,XrSpaceComponentStatusFB*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 004312f4  InitProcAddr<XrResult(*)(XrSpace_T*,unsigned_int,unsigned_int*,XrSpaceComponentTypeFB*)>  size=88

/* void InitProcAddr<XrResult (*)(XrSpace_T*, unsigned int, unsigned int*,
   XrSpaceComponentTypeFB*)>(XrInstance_T*, char const*, XrResult (*&)(XrSpace_T*, unsigned int,
   unsigned int*, XrSpaceComponentTypeFB*)) */

ulong InitProcAddr<XrResult(*)(XrSpace_T*,unsigned_int,unsigned_int*,XrSpaceComponentTypeFB*)>
                (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  
  uVar1 = xrGetInstanceProcAddr();
  uVar2 = OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if (uVar1 != 0) {
    uVar3 = FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"Unable to initialize entry point \"%s\"",param_2,param_5,param_6,param_7,
                         param_8);
    return uVar3;
  }
  return (ulong)uVar2;
}


// ==== 003eeaec  Java_com_oculus_vrguardianservice_VrGuardianService_memoryPressureChange  size=76

void Java_com_oculus_vrguardianservice_VrGuardianService_memoryPressureChange
               (undefined8 param_1,undefined8 param_2,uint param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "OnMemoryPressureChange: %d",(ulong)param_3,param_5,param_6,param_7,param_8);
                    /* WARNING: Could not recover jumptable at 0x003eeb34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_0053f680 + 0x18))(DAT_0053f680,(ulong)param_3);
  return;
}


// ==== 003eeb38  Java_com_oculus_vrguardianservice_VrGuardianService_nativeDeviceConfigUpdate  size=336

void Java_com_oculus_vrguardianservice_VrGuardianService_nativeDeviceConfigUpdate
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,undefined8 param_10,undefined8 param_11,ulong param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  ulong uVar6;
  int iVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  ulong local_88 [2];
  void *local_78;
  long local_70 [4];
  
  lVar1 = tpidr_el0;
  local_70[3] = *(long *)(lVar1 + 0x28);
  uVar6 = param_12 & 0xffffffff;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "nativeDeviceConfigUpdate called userId = %d",param_12,param_13,param_14,param_15,
               param_16);
  local_70[0] = 0;
  local_70[1] = 0;
  local_70[2] = 0;
                    /* try { // try from 003eeb94 to 003eeb9f has its CatchHandler @ 003eec88 */
  iVar2 = (**(code **)(*param_9 + 0x558))(param_9,param_11);
  if (0 < iVar2) {
    iVar7 = 0;
    do {
                    /* try { // try from 003eebb8 to 003eebc7 has its CatchHandler @ 003eeca8 */
      uVar3 = (**(code **)(*param_9 + 0x568))(param_9,param_11,iVar7);
                    /* try { // try from 003eebd4 to 003eebe3 has its CatchHandler @ 003eecac */
      uVar5 = 0;
      pcVar4 = (char *)(**(code **)(*param_9 + 0x548))(param_9,uVar3);
                    /* try { // try from 003eebe8 to 003eebf3 has its CatchHandler @ 003eeca4 */
      auVar8 = FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            local_88,pcVar4,uVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003eebf4 to 003eebff has its CatchHandler @ 003eec8c */
      FUN_002cfaa0(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_70,local_88,
                   uVar5,param_12,param_13,param_14,param_15,param_16);
      if (((byte)local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
                    /* try { // try from 003eec18 to 003eec27 has its CatchHandler @ 003eecac */
      (**(code **)(*param_9 + 0x550))(param_9,uVar3,pcVar4);
      iVar7 = iVar7 + 1;
    } while (iVar2 != iVar7);
  }
                    /* try { // try from 003eec44 to 003eec4f has its CatchHandler @ 003eec88 */
  (**(code **)(*DAT_0053f658 + 0x48))(DAT_0053f658,local_70,uVar6);
  FUN_002d23dc(local_70);
  if (*(long *)(lVar1 + 0x28) == local_70[3]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ee7b0  Java_com_oculus_vrguardianservice_VrGuardianService_nativeGetDumpStr  size=372

undefined8
Java_com_oculus_vrguardianservice_VrGuardianService_nativeGetDumpStr
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  char *pcVar5;
  long *plVar6;
  undefined8 uVar7;
  int iVar8;
  undefined1 extraout_q0 [16];
  undefined1 auVar9 [16];
  byte local_88 [16];
  void *local_78;
  long local_70 [4];
  
  lVar2 = tpidr_el0;
  local_70[3] = *(long *)(lVar2 + 0x28);
  local_70[0] = 0;
  local_70[1] = 0;
  local_70[2] = 0;
                    /* try { // try from 003ee7f0 to 003ee7f7 has its CatchHandler @ 003ee928 */
  iVar3 = (**(code **)(*param_9 + 0x558))(param_9,param_11);
  if (0 < iVar3) {
    iVar8 = 0;
    do {
                    /* try { // try from 003ee810 to 003ee81f has its CatchHandler @ 003ee94c */
      uVar4 = (**(code **)(*param_9 + 0x568))(param_9,param_11,iVar8);
                    /* try { // try from 003ee82c to 003ee83b has its CatchHandler @ 003ee950 */
      uVar7 = 0;
      pcVar5 = (char *)(**(code **)(*param_9 + 0x548))(param_9,uVar4);
                    /* try { // try from 003ee840 to 003ee84b has its CatchHandler @ 003ee948 */
      auVar9 = FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (ulong *)local_88,pcVar5,uVar7,param_12,param_13,param_14,param_15,
                            param_16);
                    /* try { // try from 003ee84c to 003ee857 has its CatchHandler @ 003ee930 */
      FUN_002cfaa0(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_70,
                   (undefined8 *)local_88,uVar7,param_12,param_13,param_14,param_15,param_16);
      if ((local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
                    /* try { // try from 003ee870 to 003ee87f has its CatchHandler @ 003ee950 */
      (**(code **)(*param_9 + 0x550))(param_9,uVar4,pcVar5);
      iVar8 = iVar8 + 1;
    } while (iVar3 != iVar8);
  }
                    /* try { // try from 003ee88c to 003ee8af has its CatchHandler @ 003ee92c */
  plVar6 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  (**(code **)(*plVar6 + 0x48))(local_88,plVar6,local_70);
  pvVar1 = (void *)((ulong)local_88 | 1);
  if ((local_88[0] & 1) != 0) {
    pvVar1 = local_78;
  }
                    /* try { // try from 003ee8cc to 003ee8d3 has its CatchHandler @ 003ee924 */
  uVar4 = (**(code **)(*param_9 + 0x538))(param_9,pvVar1);
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  FUN_002d23dc(local_70);
  if (*(long *)(lVar2 + 0x28) == local_70[3]) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ee3b4  Java_com_oculus_vrguardianservice_VrGuardianService_nativeInitVrGuardianService  size=700

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Java_com_oculus_vrguardianservice_VrGuardianService_nativeInitVrGuardianService
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,undefined8 param_10,char *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  int iVar2;
  ulong extraout_x0;
  ulong uVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 in_stack_ffffffffffff3b30;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_ffffffffffff3b38;
  undefined7 in_stack_ffffffffffff3b39;
  undefined8 in_stack_ffffffffffff3b40;
  void *in_stack_ffffffffffff3b48;
  long *plVar12;
  long *in_stack_ffffffffffff3b58;
  char *in_stack_ffffffffffff3b60;
  char *in_stack_ffffffffffff3b68;
  undefined8 in_stack_ffffffffffff3b70;
  undefined8 in_stack_ffffffffffff3b78;
  undefined8 in_stack_ffffffffffff3b80;
  undefined8 in_stack_ffffffffffff3b88;
  undefined8 local_74;
  undefined4 local_6c;
  
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  uVar5 = param_12;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "nativeInitVrGuardianService",param_12,param_13,param_14,param_15,param_16);
  DAT_00532fb8 = 0xffffffff;
  memset(&stack0xffffffffffff3b70,0,0xc428);
  uVar4 = 0xc41c;
  memset(&DAT_00532fbc,0,0xc41c);
  DAT_0053f3e8 = 0;
  DAT_0053f3f0 = 0;
  DAT_0053f3d8 = local_74;
  DAT_0053f3e0 = local_6c;
  DAT_0053f3e4 = 0x3f800000;
  if (DAT_0053f410 != '\0') {
    DAT_0053f410 = '\0';
  }
  if (DAT_0053f430 != '\0') {
    DAT_0053f430 = '\0';
  }
  uVar9 = 0;
  DAT_0053f43c = 0xffffffff00000000;
  DAT_0053f538 = NEON_fmov(0x3f800000,4);
  _DAT_0053f434 = 0;
  uRam000000000053f530 = 0;
  _DAT_0053f528 = 0;
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam000000000053f54c = auVar8._8_8_;
  _DAT_0053f544 = auVar8._0_8_;
  uRam000000000053f56c = 0;
  _DAT_0053f564 = 0;
  DAT_0053f580 = 0;
  DAT_0053f588 = 0;
  DAT_0053f578 = 0;
  DAT_0053f5dc = 0;
  DAT_0053f5e4 = 0;
  DAT_0053f470 = 0;
  DAT_0053f444 = 0xffffffff;
  DAT_0053f4c0 = 0xffffffff;
  _DAT_0053f554 = _DAT_0053f544;
  uRam000000000053f55c = uRam000000000053f54c;
  std::__ndk1::mutex::lock
            (auVar8,0,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1,uVar4,uVar5,param_13,param_14,param_15,param_16);
  plVar12 = (long *)0x0;
  (**(code **)(*param_9 + 0x6d8))(param_9,&stack0xffffffffffff3b50);
  src_JniUtils__00317c04
            ((undefined8 *)&stack0xffffffffffff3b58,plVar12,
             "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",0x207,param_13,param_14,
             param_15,param_16);
  auVar8._8_8_ = in_stack_ffffffffffff3b60;
  auVar8._0_8_ = plVar12;
  auVar10._8_8_ = param_13;
  auVar10._0_8_ = param_11;
  auVar11._8_8_ = param_15;
  auVar11._0_8_ = param_14;
  pcVar6 = param_11;
                    /* try { // try from 003ee52c to 003ee557 has its CatchHandler @ 003ee670 */
  std::__ndk1::__function::
  __func<gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_0,std::__ndk1::allocator<gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::$_0>,bool(gssdk::GuardianSetConfigParamReq_const&,int&)>
  ::
  ~__func<gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::__0,std::__ndk1::allocator<gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::__0>,bool(gssdk::GuardianSetConfigParamReq_const&,int&)>
            ((__func<gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::__0,std::__ndk1::allocator<gssdk::GuardianSDKServer::InitServer(_JavaVM*,_JNIEnv*,_jobject*)::__0>,bool(gssdk::GuardianSetConfigParamReq_const&,int&)>
              *)&DAT_00540198,auVar8,auVar10,auVar11,param_16,in_stack_ffffffffffff3b30,
             CONCAT71(in_stack_ffffffffffff3b39,in_stack_ffffffffffff3b38),in_stack_ffffffffffff3b40
             ,in_stack_ffffffffffff3b48,plVar12,in_stack_ffffffffffff3b58,
             (void **)in_stack_ffffffffffff3b60,in_stack_ffffffffffff3b68,in_stack_ffffffffffff3b70,
             in_stack_ffffffffffff3b78,in_stack_ffffffffffff3b80,in_stack_ffffffffffff3b88);
  auVar8 = extraout_q0;
  if ((extraout_x0 & 1) == 0) {
    in_stack_ffffffffffff3b60 = "g_guardianSDKServer.InitServer failed";
    auVar8 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                          "g_guardianSDKServer.InitServer failed",pcVar6,param_13,param_14,param_15,
                          param_16);
  }
  while( true ) {
                    /* try { // try from 003ee578 to 003ee583 has its CatchHandler @ 003ee678 */
    FUN_002ca5f0(auVar8,uVar9,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)&stack0xffffffffffff3b38,"0",in_stack_ffffffffffff3b60,pcVar6,param_13,
                 param_14,param_15,param_16);
                    /* try { // try from 003ee598 to 003ee5b3 has its CatchHandler @ 003ee67c */
    iVar2 = __system_property_get("persist.oculus.init_guardian_pause",&stack0xffffffffffff3b70);
    auVar8 = extraout_q0_00;
    if (iVar2 != 0) {
      auVar8 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               assign(extraout_q0_00,uVar9,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&stack0xffffffffffff3b38,&stack0xffffffffffff3b70);
    }
                    /* try { // try from 003ee5b4 to 003ee5c3 has its CatchHandler @ 003ee674 */
    uVar3 = std::__ndk1::stoi(auVar8,uVar9,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,
                              &stack0xffffffffffff3b38,(long *)0x0,10,pcVar6,param_13,param_14,
                              param_15,param_16);
    if (((byte)in_stack_ffffffffffff3b38 & 1) != 0) {
      operator_delete(in_stack_ffffffffffff3b48);
    }
    if ((int)uVar3 != 1) break;
    in_stack_ffffffffffff3b60 = "Waiting for int guardian pause";
                    /* try { // try from 003ee5e0 to 003ee5f7 has its CatchHandler @ 003ee694 */
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
                 "Waiting for int guardian pause",pcVar6,param_13,param_14,param_15,param_16);
    usleep(1000);
    auVar8 = extraout_q0_01;
  }
                    /* try { // try from 003ee5fc to 003ee62f has its CatchHandler @ 003ee670 */
  plVar12 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  (**(code **)*plVar12)(plVar12,param_9,param_11,param_12,&DAT_00532fb8,&DAT_0053f5e8);
  src_JniUtils__00317c80((undefined8 *)&stack0xffffffffffff3b58);
  if (*(long *)(lVar1 + 0x28) == lVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ee964  Java_com_oculus_vrguardianservice_VrGuardianService_nativeJsonCmd  size=340

void Java_com_oculus_vrguardianservice_VrGuardianService_nativeJsonCmd
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,undefined8 param_10,long param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  void *__src;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar3;
  size_t __n;
  void *__dest;
  ulong uVar4;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  ulong local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_11 == 0) goto LAB_003eea80;
  uVar2 = (**(code **)(*param_9 + 0x540))(param_9,param_11);
  uVar3 = 0;
  __src = (void *)(**(code **)(*param_9 + 0x548))(param_9,param_11);
  if (0xffffffef < uVar2) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,
               extraout_x1,uVar3,param_12,param_13,param_14,param_15,param_16);
  }
  __n = (size_t)(int)uVar2;
  if (uVar2 < 0x17) {
    __dest = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(uVar2 << 1));
    if (uVar2 != 0) goto LAB_003eea14;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,
                          extraout_x1,uVar3,param_12,param_13,param_14,param_15,param_16);
    local_70 = uVar4 | 1;
    local_68 = __n;
    local_60 = __dest;
LAB_003eea14:
    memcpy(__dest,__src,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 003eea30 to 003eea3f has its CatchHandler @ 003eead0 */
  auVar5 = (**(code **)(*param_9 + 0x550))(param_9,param_11);
                    /* try { // try from 003eea40 to 003eea4b has its CatchHandler @ 003eeacc */
  std::__ndk1::mutex::lock
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)&DAT_0053f5e8,
             extraout_x1_00,__src,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003eea5c to 003eea63 has its CatchHandler @ 003eeab8 */
  (**(code **)*DAT_0053f618)(DAT_0053f618,&local_70);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
LAB_003eea80:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003ee6a8  Java_com_oculus_vrguardianservice_VrGuardianService_nativeSetCurrentUser  size=148

uint Java_com_oculus_vrguardianservice_VrGuardianService_nativeSetCurrentUser
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,uint param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long *plVar2;
  mutex *this;
  undefined8 extraout_x1;
  char *pcVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 extraout_q0 [16];
  
  uVar5 = (ulong)param_11;
  pcVar3 = "nativeSetCurrentUser userid = %d";
  uVar4 = uVar5;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "nativeSetCurrentUser userid = %d",uVar5,param_13,param_14,param_15,param_16);
  plVar2 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1,
             pcVar3,uVar4,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ee700 to 003ee71b has its CatchHandler @ 003ee73c */
  plVar2 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
  uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2,param_9,uVar5);
  std::__ndk1::mutex::unlock(this);
  return uVar1 & 1;
}


// ==== 003ee750  Java_com_oculus_vrguardianservice_VrGuardianService_nativeShutdownVrGuardianService  size=96

void Java_com_oculus_vrguardianservice_VrGuardianService_nativeShutdownVrGuardianService
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "nativeShutdownVrGuardianService",param_4,param_5,param_6,param_7,param_8);
  (**(code **)(DAT_00540198 + 0x18))();
  plVar1 = OVR::Guardian::GuardianContext::vfunction5((GuardianContext *)&DAT_0053f610);
                    /* WARNING: Could not recover jumptable at 0x003ee7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 8))(plVar1,param_1);
  return;
}


// ==== 0031790c  src_JniUtils__0031790c  size=584

void src_JniUtils__0031790c
               (long param_1,long *param_2,long *param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  long *local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar5 = param_5;
  uVar2 = (**(code **)(*param_2 + 0x98))(param_2);
  *(undefined8 *)(param_1 + 8) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x128))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = (**(code **)(*param_3 + 0xa8))(param_3,param_5);
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  (**(code **)(*param_3 + 0x6d8))(param_3,param_1 + 0x40);
  lStack_50 = (**(code **)(*param_3 + 0xf8))(param_3,param_4);
                    /* try { // try from 003179e4 to 003179fb has its CatchHandler @ 00317b58 */
  pcVar4 = "()Ljava/lang/ClassLoader;";
  local_58 = param_3;
  uVar2 = (**(code **)(*param_3 + 0x108))(param_3,lStack_50,"getClassLoader");
                    /* try { // try from 00317a00 to 00317a0b has its CatchHandler @ 00317b5c */
  auVar6 = FUN_00318b84(param_3,param_4,uVar2,pcVar4,uVar5,param_6,param_7,param_8);
  if (auVar6._0_8_ == 0) {
                    /* try { // try from 00317adc to 00317af7 has its CatchHandler @ 00317b5c */
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "getClassLoaderFailed failed",pcVar4,uVar5,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  src_JniUtils__00318d18(&local_58,auVar6._8_8_,uVar2,pcVar4,uVar5,param_6,param_7,param_8);
  pcVar4 = "com/oculus/vrguardianservice/VrGuardianService";
  uVar5 = 1;
  uVar2 = 1;
  lStack_50 = src_JniUtils__0031b268
                        (param_3,auVar6._0_8_,"com/oculus/vrguardianservice/VrGuardianService",1,1,
                         param_6,param_7,param_8);
  local_58 = param_3;
                    /* try { // try from 00317a48 to 00317a4f has its CatchHandler @ 00317b54 */
  auVar6 = (**(code **)(*param_3 + 0xa8))(param_3,lStack_50);
  src_JniUtils__00318d18(&local_58,auVar6._8_8_,pcVar4,uVar5,uVar2,param_6,param_7,param_8);
  lVar3 = (**(code **)(*param_3 + 0x108))
                    (param_3,auVar6._0_8_,"writeUserJSONFile",
                     "(ILjava/lang/String;Ljava/lang/String;)Z");
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","writeUserJSONFile",
                 "(ILjava/lang/String;Ljava/lang/String;)Z",param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(long *)(param_1 + 0x28) = lVar3;
  lVar3 = (**(code **)(*param_3 + 0x108))
                    (param_3,auVar6._0_8_,"readUserJSONFile",
                     "(ILjava/lang/String;)Ljava/lang/String;");
  if (lVar3 == 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "couldn\'t get %s, %s","readUserJSONFile","(ILjava/lang/String;)Ljava/lang/String;"
                 ,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(long *)(param_1 + 0x30) = lVar3;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00317c04  src_JniUtils__00317c04  size=124

void src_JniUtils__00317c04
               (undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 *puVar2;
  
  *param_1 = param_2;
  puVar2 = param_1 + 1;
  *puVar2 = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  iVar1 = (**(code **)(*param_2 + 0x30))(param_2,puVar2,0x10006);
  if (iVar1 != 0) {
    FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "Creating temporary JNIEnv. This is a heavy operation and should be infrequent. To optimize, use JNI AttachCurrentThread on calling thread"
                 ,param_4,param_5,param_6,param_7,param_8);
    src_JniUtils__0031b520((long *)*param_1,puVar2,0,param_4,param_5,param_6,param_7,param_8);
    *(undefined1 *)(param_1 + 2) = 1;
  }
  return;
}


// ==== 00317c80  src_JniUtils__00317c80  size=76

void src_JniUtils__00317c80(undefined8 *param_1)

{
  uint uVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if (*(char *)(param_1 + 2) != '\0') {
                    /* try { // try from 00317c9c to 00317ccb has its CatchHandler @ 00317ccc */
    uVar1 = (**(code **)(*(long *)*param_1 + 0x28))();
    if (uVar1 != 0) {
      FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                   "DetachCurrentThread() returned %i",(ulong)uVar1,in_x4,in_x5,in_x6,in_x7);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return;
}


// ==== 00318b04  src_JniUtils__00318b04  size=104

void src_JniUtils__00318b04
               (undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  long lVar2;
  
  *param_1 = param_2;
  param_1[1] = 0;
                    /* try { // try from 00318b20 to 00318b2b has its CatchHandler @ 00318b6c */
  uVar1 = (**(code **)(*param_2 + 0x538))(param_2,param_3);
  param_1[1] = uVar1;
                    /* try { // try from 00318b3c to 00318b5f has its CatchHandler @ 00318b70 */
  lVar2 = (**(code **)(*(long *)*param_1 + 0x78))((long *)*param_1);
  if (lVar2 != 0) {
    FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "JNI exception occurred calling NewStringUTF!",param_4,param_5,param_6,param_7,
                 param_8);
  }
  return;
}


// ==== 00318c20  src_JniUtils__00318c20  size=112

void src_JniUtils__00318c20
               (undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  long lVar2;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
                    /* try { // try from 00318c40 to 00318c83 has its CatchHandler @ 00318c90 */
  uVar1 = (**(code **)(*param_2 + 0x548))(param_2,param_3,0);
  param_1[2] = uVar1;
  lVar2 = (**(code **)(*(long *)*param_1 + 0x78))((long *)*param_1);
  if (lVar2 != 0) {
    FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "JNI exception occurred calling GetStringUTFChars!",param_4,param_5,param_6,param_7
                 ,param_8);
  }
  return;
}


// ==== 00318ca4  src_JniUtils__00318ca4  size=96

void src_JniUtils__00318ca4
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 extraout_x1;
  undefined8 uVar1;
  char *pcVar2;
  undefined1 auVar3 [16];
  
  pcVar2 = (char *)param_1[2];
                    /* try { // try from 00318cc4 to 00318cf3 has its CatchHandler @ 00318d04 */
  (**(code **)(*(long *)*param_1 + 0x550))((long *)*param_1,param_1[1]);
  auVar3 = (**(code **)(*(long *)*param_1 + 0x78))();
  uVar1 = auVar3._8_8_;
  if (auVar3._0_8_ != 0) {
    pcVar2 = "JNI exception occurred calling ReleaseStringUTFChars!";
    FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "JNI exception occurred calling ReleaseStringUTFChars!",param_4,param_5,param_6,
                 param_7,param_8);
    uVar1 = extraout_x1;
  }
  src_JniUtils__00318d18(param_1,uVar1,pcVar2,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 00318d18  src_JniUtils__00318d18  size=168

void src_JniUtils__00318d18
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  
                    /* try { // try from 00318d34 to 00318daf has its CatchHandler @ 00318dc0 */
  lVar1 = (**(code **)(*(long *)*param_1 + 0x78))();
  if (lVar1 != 0) {
    FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "JNI exception before DeleteLocalRef!",param_4,param_5,param_6,param_7,param_8);
    (**(code **)(*(long *)*param_1 + 0x88))();
  }
  (**(code **)(*(long *)*param_1 + 0xb8))((long *)*param_1,param_1[1]);
  lVar1 = (**(code **)(*(long *)*param_1 + 0x78))();
  if (lVar1 != 0) {
    FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "JNI exception occurred calling DeleteLocalRef!",param_4,param_5,param_6,param_7,
                 param_8);
    (**(code **)(*(long *)*param_1 + 0x88))();
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 0031b268  src_JniUtils__0031b268  size=404

long src_JniUtils__0031b268
               (long *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,uint param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  undefined8 extraout_x1_01;
  char *pcVar5;
  ulong uVar6;
  long *local_80;
  undefined8 uStack_78;
  long *local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar6 = (ulong)param_5;
  uVar4 = param_3;
  src_JniUtils__0031b424
            (auStack_60,param_1,(ulong)param_5,
             "UNEXPECTED before FindClass( \'%s\' ) in ovr_GetLocalClassReferenceWithLoader",param_3
             ,param_6,param_7,param_8);
  uStack_68 = (**(code **)(*param_1 + 0x30))(param_1,"java/lang/ClassLoader");
  local_70 = param_1;
                    /* try { // try from 0031b2e8 to 0031b2ff has its CatchHandler @ 0031b400 */
  uVar2 = (**(code **)(*param_1 + 0x108))
                    (param_1,uStack_68,"loadClass","(Ljava/lang/String;)Ljava/lang/Class;");
                    /* try { // try from 0031b30c to 0031b317 has its CatchHandler @ 0031b3fc */
  uStack_78 = (**(code **)(*param_1 + 0x538))(param_1,param_3);
  local_80 = param_1;
                    /* try { // try from 0031b320 to 0031b3f7 has its CatchHandler @ 0031b408 */
  lVar3 = FUN_00318b84(param_1,param_2,uVar2,uStack_78,uVar4,param_6,param_7,param_8);
  if (lVar3 == 0) {
    if ((param_4 & 1) != 0) {
      FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                   "FindClass( %s ) failed",param_3,uVar4,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((param_5 & 1) != 0) {
      FUN_002d140c(5,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                   "FindClass( %s ) failed",param_3,uVar4,param_6,param_7,param_8);
    }
    pcVar5 = "class \'%s\' not found.";
    uVar6 = (ulong)param_5;
    src_JniUtils__0031b424
              (auStack_60,param_1,uVar6,"class \'%s\' not found.",param_3,param_6,param_7,param_8);
    uVar4 = extraout_x1_00;
  }
  else {
    pcVar5 = "UNEXPECTED after loadClass( \'%s\' ) in ovr_GetLocalClassReferenceWithLoader!";
    src_JniUtils__0031b424
              (auStack_60,param_1,uVar6,
               "UNEXPECTED after loadClass( \'%s\' ) in ovr_GetLocalClassReferenceWithLoader!",
               param_3,param_6,param_7,param_8);
    uVar4 = extraout_x1;
  }
  src_JniUtils__00318d18(&local_80,uVar4,uVar6,pcVar5,param_3,param_6,param_7,param_8);
  src_JniUtils__00318d18(&local_70,extraout_x1_01,uVar6,pcVar5,param_3,param_6,param_7,param_8);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031b424  src_JniUtils__0031b424  size=252

void src_JniUtils__0031b424
               (undefined8 param_1,long *param_2,ulong param_3,char *param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined1 *local_170;
  undefined1 *puStack_168;
  undefined8 *puStack_160;
  undefined8 uStack_158;
  char acStack_148 [256];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_1b0 = param_5;
  uStack_1a8 = param_6;
  local_1a0 = param_7;
  uStack_198 = param_8;
  lVar2 = (**(code **)(*param_2 + 0x78))(param_2);
  if (lVar2 != 0) {
    if ((param_4 != (char *)0x0) && ((param_3 & 1) != 0)) {
      puStack_160 = &local_1b0;
      puStack_168 = &stack0xfffffffffffffe70;
      uStack_158 = 0xffffff80ffffffe0;
      local_170 = (undefined1 *)register0x00000008;
      vsnprintf(acStack_148,0x100,param_4,&local_170);
      FUN_002d140c(4,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                   "JNI exception: %s",acStack_148,param_5,param_6,param_7,param_8);
    }
    (**(code **)(*param_2 + 0x88))(param_2);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031b520  src_JniUtils__0031b520  size=344

undefined8
src_JniUtils__0031b520
          (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
          ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  FILE *__stream;
  ulong uVar4;
  pthread_t __target_thread;
  char local_a0 [72];
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_58 = 0;
  uStack_50 = 0;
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
  uVar2 = getpid();
  uVar3 = gettid();
  uVar3 = uVar3 & 0xffffffff;
  FUN_0031b678(local_a0,0x40,"/proc/%d/task/%d/comm",(ulong)uVar2,uVar3,param_6,param_7,param_8);
  __stream = fopen(local_a0,"r");
  if (__stream != (FILE *)0x0) {
    fread(&local_58,1,0xf,__stream);
    fclose(__stream);
    uVar2 = __strlen_chk(&local_58,0x10);
    while ((uVar2 = uVar2 - 1, -1 < (int)uVar2 &&
           ((*(char *)((long)&local_58 + (ulong)uVar2) == '\r' ||
            (*(char *)((long)&local_58 + (ulong)uVar2) == '\n'))))) {
      *(undefined1 *)((long)&local_58 + (ulong)uVar2) = 0;
    }
  }
  uVar4 = (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3);
  if ((int)uVar4 == 0) {
    if ((char)local_58 != '\0') {
      __target_thread = pthread_self();
      uVar2 = pthread_setname_np(__target_thread,(char *)&local_58);
      uVar4 = (ulong)uVar2;
    }
    if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar4);
    }
    return 0;
  }
  FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
               "AttachCurrentThread returned %i",uVar4 & 0xffffffff,uVar3,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00495418  JsonBuilder::Append  size=76

/* JsonBuilder::Append(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall
JsonBuilder::Append(undefined8 param_1_00,undefined1 param_2_00 [16],undefined8 param_3,
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,JsonBuilder *this,byte *param_10,byte *param_11,
                   undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  ulong uVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  bVar2 = *param_11;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_11 + 8);
  }
  if (uVar1 != 0) {
    pbVar3 = *(byte **)(param_10 + 0x10);
    pbVar4 = *(byte **)(param_11 + 0x10);
    if ((*param_10 & 1) == 0) {
      pbVar3 = param_10 + 1;
    }
    if ((bVar2 & 1) == 0) {
      pbVar4 = param_11 + 1;
    }
    FUN_002e07e0(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 8),"\"%s\":\"%s\",",pbVar3,pbVar4,param_13,param_14,param_15,param_16);
    return;
  }
  return;
}


// ==== 00495464  JsonBuilder::Append  size=40

/* JsonBuilder::Append(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned int) */

void __thiscall
JsonBuilder::Append(undefined8 param_1_00,undefined1 param_2 [16],undefined8 param_3,
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,JsonBuilder *this,byte *param_10,ulong param_11,
                   undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    pbVar1 = param_10 + 1;
  }
  FUN_002e07e0(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),"\"%s\":%u,",pbVar1,param_11 & 0xffffffff,param_13,param_14,param_15,
               param_16);
  return;
}


// ==== 0049548c  JsonBuilder::Append  size=36

/* JsonBuilder::Append(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned short) */

void __thiscall
JsonBuilder::Append(undefined8 param_1_00,undefined1 param_2 [16],undefined8 param_3,
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,JsonBuilder *this,byte *param_10,uint param_11,
                   undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    pbVar1 = param_10 + 1;
  }
  FUN_002e07e0(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),"\"%s\":%u,",pbVar1,(ulong)(param_11 & 0xffff),param_13,param_14,param_15,
               param_16);
  return;
}


// ==== 004954b0  JsonBuilder::Append  size=40

/* JsonBuilder::Append(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, int) */

void __thiscall
JsonBuilder::Append(undefined8 param_1_00,undefined1 param_2 [16],undefined8 param_3,
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,JsonBuilder *this,byte *param_10,ulong param_11,
                   undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    pbVar1 = param_10 + 1;
  }
  FUN_002e07e0(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),"\"%s\":%d,",pbVar1,param_11 & 0xffffffff,param_13,param_14,param_15,
               param_16);
  return;
}


// ==== 004954d8  JsonBuilder::Append  size=36

/* JsonBuilder::Append(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, float) */

void __thiscall
JsonBuilder::Append(float param_1,undefined1 param_2_00 [16],undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   JsonBuilder *this,byte *param_10,undefined8 param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    pbVar1 = param_10 + 1;
  }
  FUN_002e07e0((double)param_1,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),"\"%s\":%f,",pbVar1,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004954fc  JsonBuilder::Append  size=32

/* JsonBuilder::Append(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, double) */

void JsonBuilder::Append(undefined8 param_1,undefined1 param_2_00 [16],undefined8 param_3,
                        undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                        undefined8 param_8,long param_9,byte *param_10,undefined8 param_11,
                        undefined8 param_12,undefined8 param_13,undefined8 param_14,
                        undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    pbVar1 = param_10 + 1;
  }
  FUN_002e07e0(param_1,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_9 + 8),"\"%s\":%f,",pbVar1,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004956c8  JsonBuilder::Append  size=60

/* JsonBuilder::Append(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned int) */

void __thiscall
JsonBuilder::Append(undefined8 param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   JsonBuilder *this,int param_10,byte *param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  
  if (((param_10 != 0) && (param_10 != 2)) && ((param_10 != 1 || ((int)param_12 == 0)))) {
    return;
  }
  pbVar1 = *(byte **)(param_11 + 0x10);
  if ((*param_11 & 1) == 0) {
    pbVar1 = param_11 + 1;
  }
  FUN_002e07e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),"\"%s\":%u,",pbVar1,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00495704  JsonBuilder::Append  size=68

/* JsonBuilder::Append(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned short) */

void __thiscall
JsonBuilder::Append(undefined8 param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   JsonBuilder *this,int param_10,byte *param_11,ushort param_12,undefined8 param_13
                   ,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  
  if (((param_10 != 0) && (param_10 != 2)) && ((param_10 != 1 || (param_12 == 0)))) {
    return;
  }
  pbVar1 = *(byte **)(param_11 + 0x10);
  if ((*param_11 & 1) == 0) {
    pbVar1 = param_11 + 1;
  }
  FUN_002e07e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),"\"%s\":%u,",pbVar1,(ulong)(uint)param_12,param_13,param_14,param_15,
               param_16);
  return;
}


// ==== 00495748  JsonBuilder::Append  size=68

/* JsonBuilder::Append(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, int) */

void __thiscall
JsonBuilder::Append(undefined8 param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
                   ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   JsonBuilder *this,int param_10,byte *param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  
  if (param_10 != 0) {
    if (param_10 == 2) {
      if (-1 < (int)param_12) goto LAB_0049576c;
    }
    else if ((param_10 == 1) && (0 < (int)param_12)) goto LAB_0049576c;
    return;
  }
LAB_0049576c:
  pbVar1 = *(byte **)(param_11 + 0x10);
  if ((*param_11 & 1) == 0) {
    pbVar1 = param_11 + 1;
  }
  FUN_002e07e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),"\"%s\":%d,",pbVar1,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0049578c  JsonBuilder::Append  size=76

/* JsonBuilder::Append(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, float) */

void __thiscall
JsonBuilder::Append(float param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   JsonBuilder *this,int param_10,byte *param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  
  if (param_10 != 0) {
    if (param_10 == 2) {
      if (0.0 <= param_1) goto LAB_004957b4;
    }
    else if ((param_10 == 1) && (0.0 < param_1)) goto LAB_004957b4;
    return;
  }
LAB_004957b4:
  pbVar1 = *(byte **)(param_11 + 0x10);
  if ((*param_11 & 1) == 0) {
    pbVar1 = param_11 + 1;
  }
  FUN_002e07e0((double)param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),"\"%s\":%f,",pbVar1,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004957d8  JsonBuilder::Append  size=72

/* JsonBuilder::Append(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, double) */

void __thiscall
JsonBuilder::Append(double param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   JsonBuilder *this,int param_10,byte *param_11,undefined8 param_12,
                   undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  
  if (param_10 != 0) {
    if (param_10 == 2) {
      if (0.0 <= param_1) goto LAB_00495800;
    }
    else if ((param_10 == 1) && (0.0 < param_1)) goto LAB_00495800;
    return;
  }
LAB_00495800:
  pbVar1 = *(byte **)(param_11 + 0x10);
  if ((*param_11 & 1) == 0) {
    pbVar1 = param_11 + 1;
  }
  FUN_002e07e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),"\"%s\":%f,",pbVar1,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0049551c  JsonBuilder::Append64  size=40

/* JsonBuilder::Append64(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, long) */

void __thiscall
JsonBuilder::Append64
          (undefined8 param_1_00,undefined1 param_2_00 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          JsonBuilder *this,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    pbVar1 = param_10 + 1;
  }
  FUN_002e07e0(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),&DAT_0022ae34,pbVar1,param_11,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00495544  JsonBuilder::Append64  size=40

/* JsonBuilder::Append64(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long) */

void __thiscall
JsonBuilder::Append64
          (undefined8 param_1_00,undefined1 param_2_00 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          JsonBuilder *this,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    pbVar1 = param_10 + 1;
  }
  FUN_002e07e0(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),"\"%s\":\"%lu\",",pbVar1,param_11,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00495820  JsonBuilder::Append64  size=68

/* JsonBuilder::Append64(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, long) */

void __thiscall
JsonBuilder::Append64
          (undefined8 param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          JsonBuilder *this,int param_10,byte *param_11,long param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  
  if (param_10 != 0) {
    if (param_10 == 2) {
      if (-1 < param_12) goto LAB_00495844;
    }
    else if ((param_10 == 1) && (0 < param_12)) goto LAB_00495844;
    return;
  }
LAB_00495844:
  pbVar1 = *(byte **)(param_11 + 0x10);
  if ((*param_11 & 1) == 0) {
    pbVar1 = param_11 + 1;
  }
  FUN_002e07e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),&DAT_0022ae34,pbVar1,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00495864  JsonBuilder::Append64  size=60

/* JsonBuilder::Append64(SendCondition, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned long) */

void __thiscall
JsonBuilder::Append64
          (undefined8 param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          JsonBuilder *this,int param_10,byte *param_11,long param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  
  if (((param_10 != 0) && (param_10 != 2)) && ((param_10 != 1 || (param_12 == 0)))) {
    return;
  }
  pbVar1 = *(byte **)(param_11 + 0x10);
  if ((*param_11 & 1) == 0) {
    pbVar1 = param_11 + 1;
  }
  FUN_002e07e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),"\"%s\":\"%lu\",",pbVar1,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004955b8  JsonBuilder::AppendStrBuffer  size=56

/* JsonBuilder::AppendStrBuffer(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall
JsonBuilder::AppendStrBuffer
          (undefined8 param_1_00,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          JsonBuilder *this,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  
  if ((*param_10 & 1) == 0) {
    if (*param_10 < 2) {
      return;
    }
    pbVar1 = param_10 + 1;
  }
  else {
    if (*(long *)(param_10 + 8) == 0) {
      return;
    }
    pbVar1 = *(byte **)(param_10 + 0x10);
  }
  FUN_002e07e0(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 8),&DAT_002184c4,pbVar1,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0049556c  JsonBuilder::AppendWithoutQuotes  size=76

/* JsonBuilder::AppendWithoutQuotes(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall
JsonBuilder::AppendWithoutQuotes
          (undefined8 param_1_00,undefined1 param_2_00 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          JsonBuilder *this,byte *param_10,byte *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  bVar2 = *param_11;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_11 + 8);
  }
  if (uVar1 != 0) {
    pbVar3 = *(byte **)(param_10 + 0x10);
    pbVar4 = *(byte **)(param_11 + 0x10);
    if ((*param_10 & 1) == 0) {
      pbVar3 = param_10 + 1;
    }
    if ((bVar2 & 1) == 0) {
      pbVar4 = param_11 + 1;
    }
    FUN_002e07e0(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 8),"\"%s\":%s,",pbVar3,pbVar4,param_13,param_14,param_15,param_16);
    return;
  }
  return;
}


// ==== 004953e4  JsonBuilder::Begin  size=52

/* JsonBuilder::Begin() */

void __thiscall
JsonBuilder::Begin(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  JsonBuilder *this)

{
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (this + 8),"{");
  *this = (JsonBuilder)0x1;
  return;
}


// ==== 004955f0  JsonBuilder::End  size=148

/* JsonBuilder::End() */

void __thiscall
JsonBuilder::End(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                JsonBuilder *this)

{
  long lVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  ulong uVar4;
  
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + 8);
  bVar2 = *this_00;
  if (((byte)bVar2 & 1) == 0) {
    uVar4 = (ulong)((byte)bVar2 >> 1);
  }
  else {
    uVar4 = *(ulong *)(this + 0x10);
  }
  if ((uVar4 < 2) || (*this == (JsonBuilder)0x0)) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00,"");
  }
  else {
    if (((byte)bVar2 & 1) == 0) {
      pbVar3 = this_00 + ((byte)bVar2 >> 1);
      *this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                 ((((byte)bVar2 >> 1) - 1) * '\x02');
    }
    else {
      lVar1 = *(long *)(this + 0x10);
      *(long *)(this + 0x10) = lVar1 + -1;
      pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (*(long *)(this + 0x18) + lVar1 + -1);
    }
    *pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00,"}");
    *this = (JsonBuilder)0x0;
  }
  return;
}


// ==== 00495684  JsonBuilder::GetJsonStr  size=68

/* JsonBuilder::GetJsonStr(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&) */

void __thiscall JsonBuilder::GetJsonStr(JsonBuilder *this,byte *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_1 & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x10));
  }
  uVar2 = *(undefined8 *)(this + 0x10);
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(this + 0x18);
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)param_1 = uVar1;
  *(undefined2 *)(this + 8) = 0;
  return;
}


// ==== 0041a3f4  OSSDK::Sensors::v3::detail::formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,false>  size=204

/* auto 
   OSSDK::Sensors::v3::detail::formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,
   char>, false>(long, signed char, fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

undefined1 (*) [16]
OSSDK::Sensors::v3::detail::
formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,false>
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          char param_10,undefined8 *param_11)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  undefined8 in_x6;
  undefined8 in_x7;
  int iVar4;
  undefined1 (*pauVar5) [16];
  long local_60 [3];
  undefined8 uStack_48;
  ulong local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_60[0] = param_9 / 1000000000;
  uVar1 = (uint)param_10;
  local_60[2] = param_9 % 1000000000;
  if ((int)uVar1 < 9) {
    iVar4 = uVar1 - 9;
    do {
      local_60[2] = local_60[2] / 10;
      bVar3 = iVar4 != -1;
      iVar4 = iVar4 + 1;
    } while (bVar3);
  }
  pauVar5 = (undefined1 (*) [16])*param_11;
  local_40 = (ulong)uVar1;
  local_60[1] = 0;
  uStack_48 = 0;
  uStack_38 = 0;
  FUN_0031c194(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pauVar5,
               (long ****)"{}.{:0{}} [sec]",(undefined1 (*) [16])0xf,(long ****)0x133,
               (undefined1 (*) [16])local_60,0,in_x6,in_x7);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return pauVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041a57c  OSSDK::Sensors::v3::detail::formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,true>  size=248

/* auto 
   OSSDK::Sensors::v3::detail::formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,
   char>, true>(long, signed char, fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

undefined1 (*) [16]
OSSDK::Sensors::v3::detail::
formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,true>
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          char param_10,undefined8 *param_11)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  char *local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 uStack_48;
  ulong local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  lVar3 = param_9 / 1000000000;
  uVar1 = (uint)param_10;
  lVar5 = param_9 % 1000000000;
  if ((int)uVar1 < 9) {
    iVar6 = uVar1 - 9;
    do {
      lVar5 = lVar5 / 10;
      bVar4 = iVar6 != -1;
      iVar6 = iVar6 + 1;
    } while (bVar4);
  }
  pauVar7 = (undefined1 (*) [16])*param_11;
  local_60 = -lVar3;
  if (-1 < lVar3) {
    local_60 = lVar3;
  }
  local_50 = -lVar5;
  if (-1 < lVar5) {
    local_50 = lVar5;
  }
  local_40 = (ulong)uVar1;
  uStack_58 = 0;
  local_70 = "";
  if (param_9 < 0) {
    local_70 = "-";
  }
  uStack_48 = 0;
  uStack_68 = 0;
  uStack_38 = 0;
  FUN_0031c194(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pauVar7,
               (long ****)&DAT_00225bfb,(undefined1 (*) [16])0x11,(long ****)0x133c,
               (undefined1 (*) [16])&local_70,0,in_x6,in_x7);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return pauVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041a370  OSSDK::Sensors::v3::detail::formatTimestamp<fmt::v8::basic_format_context<fmt::v8::appender,char>>  size=132

/* auto OSSDK::Sensors::v3::detail::formatTimestamp<fmt::v8::basic_format_context<fmt::v8::appender,
   char> >(long, signed char, fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

undefined1 (*) [16]
OSSDK::Sensors::v3::detail::formatTimestamp<fmt::v8::basic_format_context<fmt::v8::appender,char>>
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          char param_10,undefined8 *param_11)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auStack_40 [24];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (param_9 < 0) {
    pauVar2 = (undefined1 (*) [16])*param_11;
    FUN_0031c194(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pauVar2,
                 (long ****)"<invalid>",(undefined1 (*) [16])0x9,(long ****)0x0,
                 (undefined1 (*) [16])auStack_40,0,in_x6,in_x7);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return pauVar2;
    }
  }
  else {
    pauVar2 = formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,false>
                        (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11);
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return pauVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00486d3c  OSSDK::UnifiedTelemetry::v1::TelemetryRecordCallback::~TelemetryRecordCallback  size=4

/* OSSDK::UnifiedTelemetry::v1::TelemetryRecordCallback::~TelemetryRecordCallback()
   OSSDK::UnifiedTelemetry::v1::TelemetryRecordCallback member function inherited by
   ovrUnifiedTelemetry::Record(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>const&,bool)::Callback
    */

void __thiscall OSSDK::UnifiedTelemetry::v1::TelemetryRecordCallback::~TelemetryRecordCallback(void)

{
  return;
}


// ==== 00488cac  OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,void(long,void*)>::init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,
   void (long, void*)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,void(long,void*)>
::init(MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,void(long,void*)>
       *this)

{
  long lVar1;
  uint uVar2;
  MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,void(long,void*)>
  *local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,void(long,void*)>
  *pMVar3;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pMVar3 = this + 8;
  local_40 = this;
  if (*(long *)pMVar3 != -1) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    uVar2 = std::__ndk1::__call_once((long *)pMVar3,&local_38,FUN_00488d1c);
    pMVar3 = (MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,void(long,void*)>
              *)(ulong)uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pMVar3);
}


// ==== 002f0bd0  OVR::Guardian::GuardianADBCommands::GuardianADBCommands  size=256

void __thiscall OVR::Guardian::GuardianADBCommands::GuardianADBCommands(GuardianADBCommands *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00522e68;
  this[1].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)0x21be36;
  this[1].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)"statusOutput";
  this[3].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)0x2159b6;
  this[3].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)&DAT_00224e65;
  this[6].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)"roomCapture";
  this[6].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)"overrideLMKState"
  ;
  this[8].vftablePtr =
       (GuardianADBCommands_vftable_for_IGuardianADBCommands *)"trendingToDarkNotifShowWindow";
  this[8].vftablePtr =
       (GuardianADBCommands_vftable_for_LifecycleEventInterface *)"trendingToDarkBufferTime";
  this[9].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)"debugMenu";
  this[9].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)"guardian_paused";
  this[2].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)"inputReplay";
  this[2].vftablePtr =
       (GuardianADBCommands_vftable_for_LifecycleEventInterface *)"guardianSetConfigParam";
  this[10].vftablePtr =
       (GuardianADBCommands_vftable_for_IGuardianADBCommands *)"createSurfaceViaJson";
  *(undefined4 *)&this[0xc].vftablePtr = 0x3f800000;
  this[4].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)"vrLog";
  this[4].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)"debugDraw";
  this[5].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)0x2169de;
  this[5].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)"mrSurface";
  this[7].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)"partialRoomCapture";
  this[7].vftablePtr =
       (GuardianADBCommands_vftable_for_LifecycleEventInterface *)"fakeTrendingToDark";
  this[0x18].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)0x0;
  this[0x19].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)0x0;
  this[0xc].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)0x0;
  this[0xb].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)0x0;
  this[0xb].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)0x0;
  this[10].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)0x0;
  this[0xd].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)0x0;
  this[0xd].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)0x0;
  this[0xe].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)0x0;
  this[0xe].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)0x0;
  this[0xf].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)0x0;
  this[0xf].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)0x0;
  this[0x10].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)0x0;
  this[0x10].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)0x0;
  this[0x11].vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)0x0;
  this[0x11].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)0x0;
  this->vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)(puVar1 + 0x10);
  this->vftablePtr = (GuardianADBCommands_vftable_for_LifecycleEventInterface *)(puVar1 + 0x48);
  this[0x12].vftablePtr = (GuardianADBCommands_vftable_for_IGuardianADBCommands *)0x0;
  return;
}


// ==== 002e4350  OVR::Guardian::GuardianADBCommands::~GuardianADBCommands  size=68

void __thiscall OVR::Guardian::GuardianADBCommands::~GuardianADBCommands(GuardianADBCommands *this)

{
  this->vftablePtr = &vftable_for_IGuardianADBCommands;
  this->vftablePtr = &vftable_for_LifecycleEventInterface;
  FUN_002cfa48((long)&this[0x18].vftablePtr);
  std::__ndk1::mutex::~mutex((mutex *)(this + 0x10));
  FUN_002e5174(&this[0xd].vftablePtr);
  FUN_002e5310(&this[10].vftablePtr);
  return;
}


// ==== 002e4394  OVR::Guardian::GuardianADBCommands::~GuardianADBCommands  size=76

void __thiscall OVR::Guardian::GuardianADBCommands::~GuardianADBCommands(GuardianADBCommands *this)

{
  this->vftablePtr = &vftable_for_IGuardianADBCommands;
  this->vftablePtr = &vftable_for_LifecycleEventInterface;
  FUN_002cfa48((long)&this[0x18].vftablePtr);
  std::__ndk1::mutex::~mutex((mutex *)(this + 0x10));
  FUN_002e5174(&this[0xd].vftablePtr);
  FUN_002e5310(&this[10].vftablePtr);
  operator_delete(this);
  return;
}


// ==== 002e43e0  OVR::Guardian::GuardianADBCommands::~GuardianADBCommands  size=76

void __thiscall OVR::Guardian::GuardianADBCommands::~GuardianADBCommands(GuardianADBCommands *this)

{
  this[-1].vftablePtr =
       (GuardianADBCommands_vftable_for_LifecycleEventInterface *)&vftable_for_IGuardianADBCommands;
  this->vftablePtr =
       (GuardianADBCommands_vftable_for_IGuardianADBCommands *)&vftable_for_LifecycleEventInterface;
  FUN_002cfa48((long)(this + 0x18));
  std::__ndk1::mutex::~mutex((mutex *)&this[0xf].vftablePtr);
  FUN_002e5174(&this[0xc].vftablePtr);
  FUN_002e5310(&this[10].vftablePtr);
  return;
}


// ==== 002e442c  OVR::Guardian::GuardianADBCommands::~GuardianADBCommands  size=100

void __thiscall OVR::Guardian::GuardianADBCommands::~GuardianADBCommands(GuardianADBCommands *this)

{
  this[-1].vftablePtr =
       (GuardianADBCommands_vftable_for_LifecycleEventInterface *)&vftable_for_IGuardianADBCommands;
  this->vftablePtr =
       (GuardianADBCommands_vftable_for_IGuardianADBCommands *)&vftable_for_LifecycleEventInterface;
  FUN_002cfa48((long)(this + 0x18));
  std::__ndk1::mutex::~mutex((mutex *)&this[0xf].vftablePtr);
  FUN_002e5174(&this[0xc].vftablePtr);
  FUN_002e5310(&this[10].vftablePtr);
  operator_delete(&this[-1].vftablePtr);
  return;
}


// ==== 002f0cd0  OVR::Guardian::GuardianDialogMgr::GuardianDialogMgr  size=2856

void __thiscall
OVR::Guardian::GuardianDialogMgr::GuardianDialogMgr
          (GuardianDialogMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  GuardianDialogMgr_vftable_for_IGuardianDialogMgr *pGVar1;
  GuardianDialogMgr_vftable_for_LifecycleEventInterface *pGVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 extraout_d0;
  undefined1 auVar7 [16];
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  GuardianDialogMgr_vftable_for_LifecycleEventInterface **local_9c8;
  GuardianDialogMgr *pGStack_9c0;
  undefined8 uStack_9b8;
  int local_9b0 [2];
  ulong auStack_9a8 [3];
  undefined4 local_990;
  ulong auStack_988 [3];
  undefined4 local_970;
  ulong auStack_968 [3];
  undefined4 local_950;
  ulong auStack_948 [3];
  undefined4 local_930;
  ulong auStack_928 [3];
  undefined4 local_910;
  ulong auStack_908 [3];
  undefined4 local_8f0;
  ulong auStack_8e8 [3];
  undefined4 local_8d0;
  ulong auStack_8c8 [3];
  undefined4 local_8b0;
  ulong auStack_8a8 [3];
  undefined4 local_890;
  ulong local_888 [3];
  undefined4 local_870;
  ulong auStack_868 [3];
  undefined4 local_850;
  ulong auStack_848 [3];
  undefined4 local_830;
  ulong auStack_828 [3];
  undefined4 local_810;
  ulong auStack_808 [3];
  undefined4 local_7f0;
  ulong auStack_7e8 [3];
  undefined4 local_7d0;
  ulong auStack_7c8 [3];
  undefined4 local_7b0;
  ulong auStack_7a8 [3];
  undefined4 local_790;
  ulong auStack_788 [3];
  undefined4 local_770;
  ulong auStack_768 [3];
  undefined4 local_750;
  ulong auStack_748 [3];
  undefined4 local_730;
  ulong auStack_728 [3];
  undefined4 local_710;
  ulong auStack_708 [3];
  undefined4 local_6f0;
  ulong auStack_6e8 [3];
  undefined4 local_6d0;
  ulong auStack_6c8 [3];
  undefined4 local_6b0;
  ulong auStack_6a8 [3];
  undefined4 local_690;
  ulong auStack_688 [3];
  undefined4 local_670;
  ulong auStack_668 [3];
  undefined4 local_650;
  ulong auStack_648 [3];
  undefined4 local_630;
  ulong auStack_628 [3];
  undefined4 local_610;
  ulong auStack_608 [3];
  undefined4 local_5f0;
  ulong auStack_5e8 [3];
  undefined4 local_5d0;
  ulong auStack_5c8 [3];
  undefined4 local_5b0;
  ulong auStack_5a8 [3];
  undefined4 local_590;
  ulong auStack_588 [3];
  undefined4 local_570;
  ulong auStack_568 [3];
  undefined4 local_550;
  ulong auStack_548 [3];
  undefined4 local_530;
  ulong auStack_528 [3];
  undefined4 local_510;
  ulong auStack_508 [3];
  undefined4 local_4f0;
  ulong auStack_4e8 [3];
  undefined4 local_4d0;
  ulong auStack_4c8 [3];
  undefined4 local_4b0;
  ulong auStack_4a8 [3];
  undefined4 local_490;
  ulong auStack_488 [3];
  undefined4 local_470;
  ulong auStack_468 [3];
  undefined4 local_450;
  ulong auStack_448 [3];
  undefined4 local_430;
  ulong auStack_428 [3];
  undefined4 local_410;
  ulong auStack_408 [3];
  undefined4 local_3f0;
  ulong auStack_3e8 [3];
  undefined4 local_3d0;
  ulong auStack_3c8 [3];
  undefined4 local_3b0;
  ulong auStack_3a8 [3];
  undefined4 local_390;
  ulong auStack_388 [3];
  undefined4 local_370;
  ulong auStack_368 [3];
  undefined4 local_350;
  ulong auStack_348 [3];
  undefined4 local_330;
  ulong auStack_328 [3];
  undefined4 local_310;
  ulong auStack_308 [3];
  undefined4 local_2f0;
  ulong auStack_2e8 [3];
  undefined4 local_2d0;
  ulong auStack_2c8 [3];
  undefined4 local_2b0;
  ulong auStack_2a8 [3];
  undefined4 local_290;
  ulong auStack_288 [3];
  undefined4 local_270;
  ulong auStack_268 [3];
  undefined4 local_250;
  ulong auStack_248 [3];
  undefined4 local_230;
  ulong auStack_228 [3];
  undefined4 local_210;
  ulong auStack_208 [3];
  undefined4 local_1f0;
  ulong auStack_1e8 [3];
  undefined4 local_1d0;
  ulong auStack_1c8 [3];
  undefined4 local_1b0;
  ulong auStack_1a8 [3];
  undefined4 local_190;
  ulong auStack_188 [3];
  undefined4 local_170;
  ulong auStack_168 [3];
  undefined4 local_150;
  ulong auStack_148 [3];
  undefined4 local_130;
  ulong auStack_128 [3];
  undefined4 local_110;
  ulong auStack_108 [3];
  undefined4 local_f0;
  ulong auStack_e8 [3];
  undefined4 local_d0;
  ulong auStack_c8 [3];
  undefined4 local_b0;
  ulong auStack_a8 [3];
  undefined4 local_90;
  ulong local_88 [3];
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  pGVar1 = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)(PTR_vtable_00522e70 + 0x10);
  pGVar2 = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)(PTR_vtable_00522e70 + 200);
  this[4].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0xffffffff;
  this->vftablePtr = pGVar1;
  this->vftablePtr = pGVar2;
  this[5].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0;
  pGStack_9c0 = this + 5;
  pGStack_9c0->vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)&this[5].vftablePtr;
  this[6].vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0;
  ((GuardianDialogMgr_vftable_for_LifecycleEventInterface *)(this + 7))->
  vfunction1_for_LifecycleEventInterface = (vfunction1 *)0x0;
  local_9c8 = &this[6].vftablePtr;
  *local_9c8 = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)(this + 7);
  this[7].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0;
  this[8].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0;
  this[8].vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0;
  this[9].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0;
  this[9].vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0;
  this[10].vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0;
  *(undefined2 *)((long)&this[10].vftablePtr + 1) = 0;
  *(undefined1 *)((long)&this[10].vftablePtr + 3) = 0;
                    /* try { // try from 002f0d68 to 002f0d73 has its CatchHandler @ 002f1a98 */
  FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)(this + 0xb),"",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  this[0xd].vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0;
  this[0xc].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0;
  this[0x10].vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0;
  this[0xf].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0;
  this[0x12].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0;
  this[0x12].vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)&this[0x12].vftablePtr
  ;
  this[0x13].vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0;
  this[0xe].vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0;
  this[0xd].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0;
  this[0xf].vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0;
  this[0xe].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0;
  this[0x11].vftablePtr = (GuardianDialogMgr_vftable_for_IGuardianDialogMgr *)0x0;
  this[0x10].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0;
  this[0x11].vftablePtr = (GuardianDialogMgr_vftable_for_LifecycleEventInterface *)0x0;
  *(undefined4 *)&this[0x13].vftablePtr = 0;
  local_9b0[0] = 0;
                    /* try { // try from 002f0db8 to 002f0dc3 has its CatchHandler @ 002f1a90 */
  auVar7 = FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_9a8,"Default",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_990 = 3;
                    /* try { // try from 002f0dd0 to 002f0ddb has its CatchHandler @ 002f1a60 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_988,"Upsell",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_970 = 4;
                    /* try { // try from 002f0dec to 002f0df7 has its CatchHandler @ 002f1a54 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_968,"LeftBounds",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_950 = 7;
                    /* try { // try from 002f0e04 to 002f0e0f has its CatchHandler @ 002f1a48 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_948,"Surface",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_930 = 10;
                    /* try { // try from 002f0e20 to 002f0e2b has its CatchHandler @ 002f1a3c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_928,"GuardianSetup"
                        ,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_910 = 0xb;
                    /* try { // try from 002f0e38 to 002f0e43 has its CatchHandler @ 002f1a30 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_908,
                        "VerifyGuardian",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_8f0 = 0xc;
                    /* try { // try from 002f0e54 to 002f0e5f has its CatchHandler @ 002f1a24 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_8e8,"PTWarning",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_8d0 = 0xd;
                    /* try { // try from 002f0e6c to 002f0e77 has its CatchHandler @ 002f1a18 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_8c8,"TrackingLost",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_8b0 = 0xe;
                    /* try { // try from 002f0e88 to 002f0e93 has its CatchHandler @ 002f1a0c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_8a8,"SPSError",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_890 = 0xf;
                    /* try { // try from 002f0ea0 to 002f0eab has its CatchHandler @ 002f1a00 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_888,"DebugError",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 002f0eb0 to 002f0ec7 has its CatchHandler @ 002f19d8 */
  puVar5 = &uStack_9b8;
  uVar4 = 10;
  auVar7 = FUN_002f3a18(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)(this + 0x14),
                        local_9b0,10,puVar5,param_3,param_4,param_5,param_6);
  lVar6 = 0x140;
  do {
    if ((*(byte *)((long)&local_9c8 + lVar6) & 1) != 0) {
      operator_delete(*(void **)((long)local_9b0 + lVar6 + -8));
      auVar7._8_8_ = extraout_var;
      auVar7._0_8_ = extraout_d0;
    }
    lVar6 = lVar6 + -0x20;
  } while (lVar6 != 0);
  local_9b0[0] = -1;
                    /* try { // try from 002f0ef8 to 002f0f03 has its CatchHandler @ 002f19d0 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_9a8,
                        "DIALOG_INVALID",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_990 = 0;
                    /* try { // try from 002f0f10 to 002f0f1b has its CatchHandler @ 002f1940 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_988,
                        "GUARDIAN_WELCOME",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_970 = 1;
                    /* try { // try from 002f0f30 to 002f0f3b has its CatchHandler @ 002f193c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_968,"CONFIRM_FLOOR"
                        ,uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_950 = 2;
                    /* try { // try from 002f0f4c to 002f0f57 has its CatchHandler @ 002f1938 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_948,"DRAW_BOUNDARY"
                        ,uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_930 = 0x6a;
                    /* try { // try from 002f0f6c to 002f0f77 has its CatchHandler @ 002f1934 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_928,
                        "BOUNDARY_MAX_POINTS_REACHED",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_910 = 3;
                    /* try { // try from 002f0f88 to 002f0f93 has its CatchHandler @ 002f1930 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_908,
                        "BOUNDARY_SETUP_FAILED",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_8f0 = 4;
                    /* try { // try from 002f0fa8 to 002f0fb3 has its CatchHandler @ 002f192c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_8e8,
                        "SIZE_NOT_OPTIMAL",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_8d0 = 5;
                    /* try { // try from 002f0fc4 to 002f0fcf has its CatchHandler @ 002f1928 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_8c8,
                        "BOUNDARY_CONFIRM",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_8b0 = 7;
                    /* try { // try from 002f0fe4 to 002f0fef has its CatchHandler @ 002f1924 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_8a8,
                        "BOUNDARY_COMPLETE",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_890 = 8;
                    /* try { // try from 002f1000 to 002f100b has its CatchHandler @ 002f1920 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_888,
                        "STATIONARY_COMPLETE",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_870 = 0x62;
                    /* try { // try from 002f1020 to 002f102b has its CatchHandler @ 002f191c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_868,
                        "STATIONARY_COMPLETE_OBJECT_FOUND",uVar4,puVar5,param_3,param_4,param_5,
                        param_6);
  local_850 = 9;
                    /* try { // try from 002f103c to 002f1047 has its CatchHandler @ 002f1918 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_848,
                        "BOUNDARY_COMPLETE_NOT_OPTIMAL",uVar4,puVar5,param_3,param_4,param_5,param_6
                       );
  local_830 = 0x24;
                    /* try { // try from 002f105c to 002f1067 has its CatchHandler @ 002f1914 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_828,
                        "BOUNDARY_COMPLETE_PLAYSPACE_CLEAR",uVar4,puVar5,param_3,param_4,param_5,
                        param_6);
  local_810 = 0x25;
                    /* try { // try from 002f1078 to 002f1083 has its CatchHandler @ 002f1910 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_808,
                        "BOUNDARY_COMPLETE_PLAYSPACE_WARNING",uVar4,puVar5,param_3,param_4,param_5,
                        param_6);
  local_7f0 = 0x5f;
                    /* try { // try from 002f1098 to 002f10a3 has its CatchHandler @ 002f190c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_7e8,
                        "BOUNDARY_COMPLETE_PLAYSPACE_WARNING_REMOVED_CONFIRM_STEP_EXPERIMENT",uVar4,
                        puVar5,param_3,param_4,param_5,param_6);
  local_7d0 = 10;
                    /* try { // try from 002f10b4 to 002f10bf has its CatchHandler @ 002f1908 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_7c8,"LEFT_BOUNDS",
                        uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_7b0 = 0xb;
                    /* try { // try from 002f10d4 to 002f10df has its CatchHandler @ 002f1904 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_7a8,
                        "LEFT_BOUNDS_STATIONARY",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_790 = 0xc;
                    /* try { // try from 002f10f0 to 002f10fb has its CatchHandler @ 002f1900 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_788,
                        "LEFT_BOUNDS_IN_BLACK",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_770 = 0xd;
                    /* try { // try from 002f1110 to 002f111b has its CatchHandler @ 002f18fc */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_768,"MAP_FOUND",
                        uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_750 = 0xe;
                    /* try { // try from 002f112c to 002f1137 has its CatchHandler @ 002f18f8 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_748,"MAP_RELOC",
                        uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_730 = 0xf;
                    /* try { // try from 002f114c to 002f1157 has its CatchHandler @ 002f18f4 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_728,"MAP_SETUP",
                        uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_710 = 0x26;
                    /* try { // try from 002f1168 to 002f1173 has its CatchHandler @ 002f18f0 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_708,
                        "MAP_FOUND_PLAYSPACE_WARNING",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_6f0 = 0x40;
                    /* try { // try from 002f1188 to 002f1193 has its CatchHandler @ 002f18ec */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_6e8,
                        "MAP_FOUND_WITH_SURFACES",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_6d0 = 0x11;
                    /* try { // try from 002f11a4 to 002f11af has its CatchHandler @ 002f18e8 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_6c8,"TRACKING_LOST"
                        ,uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_6b0 = 0x12;
                    /* try { // try from 002f11c4 to 002f11cf has its CatchHandler @ 002f18e4 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_6a8,
                        "TRACKING_TOO_BRIGHT",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_690 = 0x13;
                    /* try { // try from 002f11e0 to 002f11eb has its CatchHandler @ 002f18e0 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_688,
                        "TRACKING_TOO_DARK",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_670 = 0x14;
                    /* try { // try from 002f1200 to 002f120b has its CatchHandler @ 002f18dc */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_668,
                        "TRACKING_BAD_TEXTURE",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_650 = 0x15;
                    /* try { // try from 002f121c to 002f1227 has its CatchHandler @ 002f18d8 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_648,
                        "TRACKING_LOST_CONTINUE",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_630 = 0x16;
                    /* try { // try from 002f123c to 002f1247 has its CatchHandler @ 002f18d4 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_628,
                        "TRACKING_TOO_BRIGHT_CONTINUE",uVar4,puVar5,param_3,param_4,param_5,param_6)
  ;
  local_610 = 0x17;
                    /* try { // try from 002f1258 to 002f1263 has its CatchHandler @ 002f18d0 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_608,
                        "TRACKING_TOO_DARK_CONTINUE",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_5f0 = 0x18;
                    /* try { // try from 002f1278 to 002f1283 has its CatchHandler @ 002f18cc */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_5e8,
                        "TRACKING_BAD_TEXTURE_CONTINUE",uVar4,puVar5,param_3,param_4,param_5,param_6
                       );
  local_5d0 = 0x19;
                    /* try { // try from 002f1294 to 002f129f has its CatchHandler @ 002f18c8 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_5c8,
                        "TRACKING_LOST_QUIT",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_5b0 = 0x1a;
                    /* try { // try from 002f12b4 to 002f12bf has its CatchHandler @ 002f18c4 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_5a8,
                        "TRACKING_TOO_BRIGHT_QUIT",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_590 = 0x1b;
                    /* try { // try from 002f12d0 to 002f12db has its CatchHandler @ 002f18c0 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_588,
                        "TRACKING_TOO_DARK_QUIT",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_570 = 0x1c;
                    /* try { // try from 002f12f0 to 002f12fb has its CatchHandler @ 002f18bc */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_568,
                        "TRACKING_BAD_TEXTURE_QUIT",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_550 = 0x1e;
                    /* try { // try from 002f130c to 002f1317 has its CatchHandler @ 002f18b8 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_548,"PT_WARNING",
                        uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_530 = 0x1f;
                    /* try { // try from 002f132c to 002f1337 has its CatchHandler @ 002f18b4 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_528,
                        "PT_WARNING_SETUP",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_510 = 0x27;
                    /* try { // try from 002f1348 to 002f1353 has its CatchHandler @ 002f18b0 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_508,"COUCH_FOUND",
                        uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_4f0 = 0x28;
                    /* try { // try from 002f1368 to 002f1373 has its CatchHandler @ 002f18ac */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_4e8,"DRAW_COUCH",
                        uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_4d0 = 0x29;
                    /* try { // try from 002f1384 to 002f138f has its CatchHandler @ 002f18a8 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_4c8,
                        "CONFIRM_COUCH_CREATION",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_4b0 = 0x33;
                    /* try { // try from 002f13a4 to 002f13af has its CatchHandler @ 002f18a4 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_4a8,"DESK_FOUND",
                        uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_490 = 0x34;
                    /* try { // try from 002f13c0 to 002f13cb has its CatchHandler @ 002f18a0 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_488,"DRAW_DESK",
                        uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_470 = 0x35;
                    /* try { // try from 002f13e0 to 002f13eb has its CatchHandler @ 002f189c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_468,
                        "CONFIRM_DESK_CREATION",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_450 = 0x37;
                    /* try { // try from 002f13fc to 002f1407 has its CatchHandler @ 002f1898 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_448,
                        "ADJUST_DESK_HEIGHT",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_430 = 0x3c;
                    /* try { // try from 002f141c to 002f1427 has its CatchHandler @ 002f1894 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_428,
                        "SWITCH_SPACE_ROOMSCALE",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_410 = 0x3d;
                    /* try { // try from 002f1438 to 002f1443 has its CatchHandler @ 002f1890 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_408,
                        "SWITCH_SPACE_STATIONARY",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_3f0 = 0x3e;
                    /* try { // try from 002f1458 to 002f1463 has its CatchHandler @ 002f188c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_3e8,
                        "SWITCH_SPACE_COUCH",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_3d0 = 0x3f;
                    /* try { // try from 002f1474 to 002f147f has its CatchHandler @ 002f1888 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_3c8,
                        "SWITCH_SPACE_DESK",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_3b0 = 0x41;
                    /* try { // try from 002f1494 to 002f149f has its CatchHandler @ 002f1884 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_3a8,
                        "SURFACE_CREATION_CONTROLLERS_REQ",uVar4,puVar5,param_3,param_4,param_5,
                        param_6);
  local_390 = 0x43;
                    /* try { // try from 002f14b0 to 002f14bb has its CatchHandler @ 002f1880 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_388,
                        "SWITCH_SPACE_DESK_QUIT_APP",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_370 = 0x54;
                    /* try { // try from 002f14d0 to 002f14db has its CatchHandler @ 002f187c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_368,
                        "ROOM_CAPTURE_NUX",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_350 = 0x55;
                    /* try { // try from 002f14ec to 002f14f7 has its CatchHandler @ 002f1878 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_348,
                        "ROOM_CAPTURE_END",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_330 = 0x56;
                    /* try { // try from 002f150c to 002f1517 has its CatchHandler @ 002f1874 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_328,
                        "ROOM_CAPTURE_PRIVACY",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_310 = 0x4a;
                    /* try { // try from 002f1528 to 002f1533 has its CatchHandler @ 002f1870 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_308,
                        "ROOM_CAPTURE_FURNISHING_MENU",uVar4,puVar5,param_3,param_4,param_5,param_6)
  ;
  local_2f0 = 0x69;
                    /* try { // try from 002f1548 to 002f1553 has its CatchHandler @ 002f186c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_2e8,
                        "ROOM_CAPTURE_DRAW_SURFACE",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_2d0 = 0x48;
                    /* try { // try from 002f1564 to 002f156f has its CatchHandler @ 002f1868 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_2c8,
                        "ROOM_CAPTURE_REFINEMENT",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_2b0 = 0x52;
                    /* try { // try from 002f1584 to 002f158f has its CatchHandler @ 002f1864 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_2a8,
                        "ROOM_CAPTURE_EDIT_FURNISHING",uVar4,puVar5,param_3,param_4,param_5,param_6)
  ;
  local_290 = 99;
                    /* try { // try from 002f15a0 to 002f15ab has its CatchHandler @ 002f1860 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_288,
                        "ROOM_CAPTURE_SELECT_ROOM",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_270 = 0x4e;
                    /* try { // try from 002f15c0 to 002f15cb has its CatchHandler @ 002f185c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_268,
                        "PARTIAL_ROOM_CAPTURE_MENU",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_250 = 0x50;
                    /* try { // try from 002f15dc to 002f15e7 has its CatchHandler @ 002f1858 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_248,
                        "DRAW_WALL_FOUR_POINT",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_230 = 0x58;
                    /* try { // try from 002f15fc to 002f1607 has its CatchHandler @ 002f1854 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_228,
                        "ROOM_CAPTURE_EDIT_EDUCATION",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_210 = 0x59;
                    /* try { // try from 002f1618 to 002f1623 has its CatchHandler @ 002f1850 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_208,
                        "TRY_MIXED_REALITY_APP",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_1f0 = 0x53;
                    /* try { // try from 002f1638 to 002f1643 has its CatchHandler @ 002f184c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1e8,"REFINE_WALLS",
                        uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_1d0 = 0x6b;
                    /* try { // try from 002f1654 to 002f165f has its CatchHandler @ 002f1848 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1c8,
                        "REFINE_WALLS_EDUCATION",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_1b0 = 0x5c;
                    /* try { // try from 002f1674 to 002f167f has its CatchHandler @ 002f1844 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_1a8,
                        "TRY_SPACE_SENSE",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_190 = 0x5d;
                    /* try { // try from 002f1690 to 002f169b has its CatchHandler @ 002f1840 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_188,"DEBUG_ERROR",
                        uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_170 = 0x5e;
                    /* try { // try from 002f16b0 to 002f16bb has its CatchHandler @ 002f183c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_168,
                        "SCENE_RECOVERY_DRAW_WALLS",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_150 = 0x60;
                    /* try { // try from 002f16cc to 002f16d7 has its CatchHandler @ 002f1838 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_148,
                        "SCENE_RECOVERY_RELOC_FAILED",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_130 = 0x61;
                    /* try { // try from 002f16ec to 002f16f7 has its CatchHandler @ 002f1834 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_128,
                        "SCENE_RECOVERY_CONFIRM_ROOM",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_110 = 100;
                    /* try { // try from 002f1708 to 002f1713 has its CatchHandler @ 002f1830 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_108,
                        "SCENE_RECOVERY_ADJUST_ROOM",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_f0 = 0x65;
                    /* try { // try from 002f1728 to 002f1733 has its CatchHandler @ 002f182c */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_e8,
                        "GUARDIAN_NOT_SAVED",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_d0 = 0x66;
                    /* try { // try from 002f1744 to 002f174f has its CatchHandler @ 002f1828 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_c8,
                        "SCENE_RECOVERY_SELECT_ROOM",uVar4,puVar5,param_3,param_4,param_5,param_6);
  local_b0 = 0x67;
                    /* try { // try from 002f1764 to 002f176f has its CatchHandler @ 002f1824 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_a8,
                        "ROOM_CAPTURE_UNTITLED_ROOM_FOUND",uVar4,puVar5,param_3,param_4,param_5,
                        param_6);
  local_90 = 0x68;
                    /* try { // try from 002f1780 to 002f178b has its CatchHandler @ 002f1820 */
  auVar7 = FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_88,
                        "ROOM_CAPTURE_LABEL_ROOM",uVar4,puVar5,param_3,param_4,param_5,param_6);
                    /* try { // try from 002f1790 to 002f17a3 has its CatchHandler @ 002f17f8 */
  FUN_002f3a90(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&this[0x15].vftablePtr,
               local_9b0,0x4a,&uStack_9b8,param_3,param_4,param_5,param_6);
  lVar6 = 0x940;
  do {
    if ((*(byte *)((long)&local_9c8 + lVar6) & 1) != 0) {
      operator_delete(*(void **)((long)local_9b0 + lVar6 + -8));
    }
    lVar6 = lVar6 + -0x20;
  } while (lVar6 != 0);
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f1aa0  OVR::Guardian::GuardianGatekeeperAndSysPropMgr::GuardianGatekeeperAndSysPropMgr  size=356

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianGatekeeperAndSysPropMgr::GuardianGatekeeperAndSysPropMgr
          (GuardianGatekeeperAndSysPropMgr *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  this->vftablePtr = (GuardianGatekeeperAndSysPropMgr_vftable *)(PTR_vtable_00522e78 + 0x10);
  (this->data).offset_0x0 = "(Landroid/content/Context;)Z";
  (this->data).offset_0x10 = 0;
  (this->data).offset_0x8 = 0;
  (this->data).offset_0x20 = 0;
  (this->data).offset_0x18 = 0;
  (this->data).offset_0x28 = 0x3f800000;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x30 = 0;
  (this->data).offset_0x48 = 0;
  (this->data).offset_0x40 = 0;
  (this->data).offset_0x50 = 0x3f800000;
  (this->data).offset_0x60 = 0;
  (this->data).offset_0x58 = 0;
  (this->data).offset_0x88 = 0;
  (this->data).offset_0x70 = 0;
  (this->data).offset_0x68 = 0;
  (this->data).offset_0x7b = 0;
  *(undefined8 *)((long)&(this->data).offset_0x70 + 3) = 0;
  local_90 = "oculus_enable_guardian_on_screen_capture";
  uStack_88 = 0x21c680;
  uStack_84 = 0;
                    /* try { // try from 002f1b3c to 002f1b4b has its CatchHandler @ 002f1c34 */
  FUN_002cb528(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x90,
               (ulong *)&local_90,2,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  local_90 = DAT_0020f848;
  (this->data).offset_0xc0 = 0;
  (this->data).offset_0xb8 = 0;
  (this->data).offset_0xd0 = 0;
  (this->data).offset_0xc8 = 0;
  (this->data).offset_0xd8 = 0x3f800000;
  (this->data).offset_0xe8 = 0;
  (this->data).offset_0xe0 = 0;
  (this->data).offset_0x100 = 0x3f800000;
  (this->data).offset_0xf8 = 0;
  (this->data).offset_0xf0 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = local_90;
                    /* try { // try from 002f1b80 to 002f1b8f has its CatchHandler @ 002f1c14 */
  FUN_002f3fb0(auVar2,0,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x108,
               (uint *)&local_90,2,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar3._8_4_ = _UNK_002344e8;
  auVar3._0_8_ = _DAT_002344e0;
  auVar3._12_4_ = _DAT_002344ec;
  uStack_88 = _UNK_002344e8;
  local_90 = _DAT_002344e0;
  uStack_7c = _UNK_002344f4;
  uStack_84 = _DAT_002344ec;
  uStack_80 = _UNK_002344f0;
                    /* try { // try from 002f1bac to 002f1bb7 has its CatchHandler @ 002f1c04 */
  FUN_002f3fb0(auVar3,CONCAT44(_UNK_002344f0,_DAT_002344ec),in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
               &(this->data).offset_0x130,(uint *)&local_90,7,param_2,param_3._0_8_,param_3._8_8_,
               param_4,param_5);
  (this->data).offset_0x178 = 0;
  (this->data).offset_0x188 = 0;
  (this->data).offset_0x160 = 0;
  (this->data).offset_0x158 = 0;
  (this->data).offset_0x170 = 0;
  (this->data).offset_0x168 = 0;
  (this->data).offset_0x180 = 0xffffffffffffffff;
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00328844  OVR::Guardian::GuardianLifecycleMgr::~GuardianLifecycleMgr  size=52

void __thiscall
OVR::Guardian::GuardianLifecycleMgr::~GuardianLifecycleMgr(GuardianLifecycleMgr *this)

{
  this->vftablePtr = &vftable;
  std::__ndk1::mutex::~mutex((mutex *)&(this->data).field_0x50);
  FUN_002f3f70(&(this->data).field_0x38,(this->data).offset_0x40);
  return;
}


// ==== 00328878  OVR::Guardian::GuardianLifecycleMgr::~GuardianLifecycleMgr  size=60

void __thiscall
OVR::Guardian::GuardianLifecycleMgr::~GuardianLifecycleMgr(GuardianLifecycleMgr *this)

{
  this->vftablePtr = &vftable;
  std::__ndk1::mutex::~mutex((mutex *)&(this->data).field_0x50);
  FUN_002f3f70(&(this->data).field_0x38,(this->data).offset_0x40);
  operator_delete(this);
  return;
}


// ==== 004300f4  OVR::Guardian::GuardianOpenXrMgr::ConfigureView  size=752

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::GuardianOpenXrMgr::ConfigureView(XrInstance_T* const&, unsigned long,
   XrViewConfigurationProperties*) */

undefined4 __thiscall
OVR::Guardian::GuardianOpenXrMgr::ConfigureView
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          GuardianOpenXrMgr *this,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,void *param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  void *pvVar10;
  undefined4 uVar11;
  ulong uVar12;
  undefined8 extraout_d0;
  undefined8 extraout_var;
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
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  puVar7 = &local_74;
  local_74 = 0;
  uVar6 = 0;
  uVar9 = 0;
  uVar4 = xrEnumerateViewConfigurations(param_1_00._0_8_,*param_10,param_11);
  OXR_CheckErrors(uVar4,
                  "xrEnumerateViewConfigurations(instance, systemId, 0, &viewportConfigTypeCount, nullptr)"
                 );
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  std::__ndk1::vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>>::
  vector(auVar3,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
         (vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>> *)
         &local_90,(ulong)local_74,uVar6,puVar7,uVar9,param_14,param_15,param_16);
                    /* try { // try from 00430174 to 004301a7 has its CatchHandler @ 004303e8 */
  pvVar10 = local_90;
  uVar4 = xrEnumerateViewConfigurations(*param_10,param_11,local_74,&local_74);
  OXR_CheckErrors(uVar4,
                  "xrEnumerateViewConfigurations( instance, systemId, viewportConfigTypeCount, &viewportConfigTypeCount, &viewportConfigurationTypes[0])"
                 );
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
               "Available Viewport Configuration Types: %d",(ulong)local_74,pvVar10,param_14,
               param_15,param_16);
  if (local_74 != 0) {
    uVar12 = 0;
    do {
      uVar4 = *(uint *)((long)local_90 + uVar12 * 4);
      pcVar1 = "Selected";
      if (uVar4 != 2) {
        pcVar1 = "";
      }
                    /* try { // try from 00430204 to 0043021b has its CatchHandler @ 004303f0 */
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "Viewport configuration type %d : %s",(ulong)uVar4,pcVar1,param_14,param_15,
                   param_16);
      uStack_a8 = _UNK_00252e70;
      local_b0 = _DAT_00252e68;
      local_a0 = DAT_00252e78;
                    /* try { // try from 00430230 to 00430273 has its CatchHandler @ 00430414 */
      uVar5 = xrGetViewConfigurationProperties(*param_10,param_11,uVar4,&local_b0);
      OXR_CheckErrors(uVar5,
                      "xrGetViewConfigurationProperties(instance, systemId, viewportConfigType, &viewportConfig)"
                     );
      pcVar1 = "IsContextPriorityExtensionPresent: false";
      if (local_a0._4_4_ != 0) {
        pcVar1 = "IsContextPriorityExtensionPresent: true";
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "FovMutable=%s ConfigurationType %d",pcVar1 + 0x23,local_a0 & 0xffffffff,param_14
                   ,param_15,param_16);
                    /* try { // try from 00430278 to 00430297 has its CatchHandler @ 004303f4 */
      puVar7 = &local_b4;
      uVar6 = 0;
      uVar9 = 0;
      uVar5 = xrEnumerateViewConfigurationViews(*param_10,param_11,uVar4);
      OXR_CheckErrors(uVar5,
                      "xrEnumerateViewConfigurationViews( instance, systemId, viewportConfigType, 0, &viewCount, nullptr)"
                     );
      if (local_b4 == 0) {
                    /* try { // try from 00430378 to 00430393 has its CatchHandler @ 004303e4 */
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Empty viewport configuration type: %d",0,puVar7,uVar9,param_15,param_16);
LAB_00430394:
        uVar11 = 0;
        goto LAB_00430398;
      }
      local_e0 = 0;
      uStack_f8 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      local_100 = 0x29;
                    /* try { // try from 004302b4 to 004302bf has its CatchHandler @ 004303ec */
      std::__ndk1::vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>>::
      vector(ZEXT816(0),param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
             (vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>> *)
             &local_d0,(ulong)local_b4,&local_100,uVar6,puVar7,uVar9,param_15,param_16);
      uVar8 = (ulong)local_b4;
                    /* try { // try from 004302cc to 00430327 has its CatchHandler @ 004303f8 */
      puVar7 = &local_b4;
      param_14 = local_d0;
      uVar5 = xrEnumerateViewConfigurationViews(*param_10,param_11,uVar4);
      OXR_CheckErrors(uVar5,
                      "xrEnumerateViewConfigurationViews( instance, systemId, viewportConfigType, viewCount, &viewCount, &elements[0])"
                     );
      if (uVar4 == 2) {
        if (local_b4 != 2) {
          FUN_002d140c(5,
                       "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                       ,"viewCount != 2",uVar8,puVar7,param_14,param_15,param_16);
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
        if (uVar4 == 2) goto LAB_00430394;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < local_74);
  }
                    /* try { // try from 00430354 to 0043036f has its CatchHandler @ 004303e8 */
  uVar4 = xrGetViewConfigurationProperties(*param_10,param_11,2,param_12);
  OXR_CheckErrors(uVar4,
                  "xrGetViewConfigurationProperties( instance, systemId, supportedViewConfigType, viewportConfigOut)"
                 );
  uVar11 = 1;
LAB_00430398:
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


