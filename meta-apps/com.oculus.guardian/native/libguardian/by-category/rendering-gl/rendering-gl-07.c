// rendering-gl part 7 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0049ce08  google::glog_internal_namespace_::CycleClock_Now  [symbol]
//   0049ced8  google::glog_internal_namespace_::GetMainThreadPid  [symbol]
//   0049cf14  google::glog_internal_namespace_::GetTID  [symbol]
//   0049cf84  google::glog_internal_namespace_::InitGoogleLoggingUtilities  [symbol]
//   0049cdb8  google::glog_internal_namespace_::IsGoogleLoggingInitialized  [symbol]
//   0049cf54  google::glog_internal_namespace_::MyUserName  [symbol]
//   0049cee4  google::glog_internal_namespace_::PidHasChanged  [symbol]
//   0049cd9c  google::glog_internal_namespace_::ProgramInvocationShortName  [symbol]
//   0049d154  google::glog_internal_namespace_::SafeFNMatch_  [symbol]
//   0049cf60  google::glog_internal_namespace_::SetCrashReason  [symbol]
//   0049d044  google::glog_internal_namespace_::ShutdownGoogleLoggingUtilities  [symbol]
//   0049ce64  google::glog_internal_namespace_::UsecToCycles  [symbol]
//   0049cf28  google::glog_internal_namespace_::const_basename  [symbol]
//   0049cdcc  google::glog_internal_namespace_::is_default_thread  [symbol]
//   00460550  gsl::make_span<MrShaderUniformValue_const>  [symbol]
//   00492b98  ipc_SetGlobalCustomOptions  [symbol]
//   00498e98  logging__src_logging__00498e98  [source]
//   004994f0  logging__FUN_004994f0  [neighbor]
//   00361a84  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   00361cc0  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   00361efc  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   0036325c  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   00363498  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   003bb99c  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   0046ccb0  reflect::SerializeRPCRequest<mr::MrPassthroughNamedShaderRequest>  [symbol]
//   00474a18  reflect::SerializeRPCRequest<mr::MrTriangleMeshCreateRequest>  [symbol]
//   00475330  reflect::SerializeRPCRequest<mr::MrTriangleMeshImmutableCreateRequest_Client>  [symbol]
//   00475c48  reflect::SerializeRPCRequest<mr::MrTriangleMeshUpdateDataRequest_Client>  [symbol]
//   003b6c28  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   003b7510  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   003b7df8  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   003b86e0  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   00363680  reflect::WriterMemory::~WriterMemory  [symbol]
//   003638c8  reflect::WriterMemory::~WriterMemory  [symbol]
//   00363b10  reflect::WriterMemory::~WriterMemory  [symbol]
//   00363d58  reflect::WriterMemory::~WriterMemory  [symbol]
//   00363fa0  reflect::WriterMemory::~WriterMemory  [symbol]
//   003641e8  reflect::WriterMemory::~WriterMemory  [symbol]
//   00364430  reflect::WriterMemory::~WriterMemory  [symbol]
//   00364678  reflect::WriterMemory::~WriterMemory  [symbol]
//   003648c0  reflect::WriterMemory::~WriterMemory  [symbol]
//   00364b08  reflect::WriterMemory::~WriterMemory  [symbol]
//   00364d50  reflect::WriterMemory::~WriterMemory  [symbol]
//   00364f98  reflect::WriterMemory::~WriterMemory  [symbol]
//   003651e0  reflect::WriterMemory::~WriterMemory  [symbol]
//   00365428  reflect::WriterMemory::~WriterMemory  [symbol]
//   003bb834  reflect::WriterMemory::~WriterMemory  [symbol]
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
//   00305900  FUN_00305900  [none]
//   00305ad4  FUN_00305ad4  [none]
//   00305b6c  FUN_00305b6c  [none]
//   00305d10  FUN_00305d10  [none]

// ==== 0049ce08  google::glog_internal_namespace_::CycleClock_Now  size=92

/* google::glog_internal_namespace_::CycleClock_Now() */

long google::glog_internal_namespace_::CycleClock_Now(void)

{
  long lVar1;
  int iVar2;
  timeval local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_38.tv_usec + local_38.tv_sec * 1000000;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0049ced8  google::glog_internal_namespace_::GetMainThreadPid  size=12

/* google::glog_internal_namespace_::GetMainThreadPid() */

undefined4 google::glog_internal_namespace_::GetMainThreadPid(void)

{
  return DAT_00563f18;
}


// ==== 0049cf14  google::glog_internal_namespace_::GetTID  size=20

/* google::glog_internal_namespace_::GetTID() */

void google::glog_internal_namespace_::GetTID(void)

{
  pthread_self();
  return;
}


// ==== 0049cf84  google::glog_internal_namespace_::InitGoogleLoggingUtilities  size=192

/* google::glog_internal_namespace_::InitGoogleLoggingUtilities(char const*) */

void google::glog_internal_namespace_::InitGoogleLoggingUtilities
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               char *param_9,undefined8 param_10,undefined8 param_11,long param_12,long param_13,
               ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  char *pcVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  LogMessageFatal aLStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_00563f08 != (char *)0x0) {
    LogMessageFatal::LogMessageFatal
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aLStack_48,
               "third-party/glog/glog-0.3.4/src/utilities.cc",0x140);
                    /* try { // try from 0049d00c to 0049d033 has its CatchHandler @ 0049d03c */
    plVar3 = (long *)LogMessage::stream((LogMessage *)aLStack_48);
    plVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,
                        0x231610,0x2c,param_12,param_13,param_14,param_15,param_16);
    uVar4 = 0x25;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,
               0x230637,0x25,param_12,param_13,param_14,param_15,param_16);
                    /* catch() { ... } // from try @ 0049d00c with catch @ 0049d03c */
                    /* WARNING: Subroutine does not return */
    LogMessageFatal::~LogMessageFatal
              (aLStack_48,extraout_x1,uVar4,param_12,param_13,param_14,param_15,param_16);
  }
  pcVar2 = strrchr(param_9,0x2f);
  if (pcVar2 != (char *)0x0) {
    param_9 = pcVar2 + 1;
  }
  DAT_00563f08 = param_9;
  DAT_00563f10 = pthread_self();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049cdb8  google::glog_internal_namespace_::IsGoogleLoggingInitialized  size=20

/* google::glog_internal_namespace_::IsGoogleLoggingInitialized() */

bool google::glog_internal_namespace_::IsGoogleLoggingInitialized(void)

{
  return DAT_00563f08 != 0;
}


// ==== 0049cf54  google::glog_internal_namespace_::MyUserName  size=12

/* google::glog_internal_namespace_::MyUserName() */

undefined8 * google::glog_internal_namespace_::MyUserName(void)

{
  return &DAT_00563f20;
}


// ==== 0049cee4  google::glog_internal_namespace_::PidHasChanged  size=48

/* google::glog_internal_namespace_::PidHasChanged() */

bool google::glog_internal_namespace_::PidHasChanged(void)

{
  int iVar1;
  __pid_t _Var2;
  
  _Var2 = getpid();
  iVar1 = DAT_00563f18;
  if (DAT_00563f18 != _Var2) {
    DAT_00563f18 = _Var2;
  }
  return iVar1 != _Var2;
}


// ==== 0049cd9c  google::glog_internal_namespace_::ProgramInvocationShortName  size=28

/* google::glog_internal_namespace_::ProgramInvocationShortName() */

char * google::glog_internal_namespace_::ProgramInvocationShortName(void)

{
  char *pcVar1;
  
  pcVar1 = "UNKNOWN";
  if (DAT_00563f08 != (char *)0x0) {
    pcVar1 = DAT_00563f08;
  }
  return pcVar1;
}


// ==== 0049d154  google::glog_internal_namespace_::SafeFNMatch_  size=252

/* google::glog_internal_namespace_::SafeFNMatch_(char const*, unsigned long, char const*, unsigned
   long) */

byte google::glog_internal_namespace_::SafeFNMatch_
               (long param_1,ulong param_2,long param_3,long param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  bVar2 = param_2 == 0 && param_4 == 0;
  if (param_2 != 0) {
    bVar2 = param_4 == 0;
    uVar4 = 0;
    do {
      if ((bool)bVar2) {
        if (param_2 - 1 == uVar4) {
          bVar2 = *(char *)(param_1 + uVar4) == '*';
        }
        else {
LAB_0049d1f0:
          bVar2 = 0;
        }
        break;
      }
      cVar1 = *(char *)(param_1 + uVar4);
      if ((cVar1 != '?') && (cVar1 != *(char *)(param_3 + uVar4))) {
        if (cVar1 != '*') goto LAB_0049d1f0;
        if (param_2 - 1 != uVar4) {
          lVar5 = param_3 + uVar4;
          lVar6 = param_4 - uVar4;
          goto LAB_0049d220;
        }
        bVar2 = 1;
        break;
      }
      bVar2 = param_4 - 1U == uVar4;
      uVar4 = uVar4 + 1;
    } while (param_2 != uVar4);
  }
  goto LAB_0049d1f4;
  while( true ) {
    bVar3 = lVar6 == 1;
    lVar6 = lVar6 + -1;
    lVar5 = lVar5 + 1;
    if (bVar3) break;
LAB_0049d220:
    bVar2 = SafeFNMatch_(param_1 + uVar4 + 1,~uVar4 + param_2,lVar5,lVar6);
    if ((bVar2 & 1) != 0) break;
  }
LAB_0049d1f4:
  return bVar2 & 1;
}


// ==== 0049cf60  google::glog_internal_namespace_::SetCrashReason  size=36

/* google::glog_internal_namespace_::SetCrashReason(google::glog_internal_namespace_::CrashReason
   const*) */

void google::glog_internal_namespace_::SetCrashReason(long param_1)

{
  FUN_00506050(0,param_1,(long *)&DAT_00563f38);
  return;
}


// ==== 0049d044  google::glog_internal_namespace_::ShutdownGoogleLoggingUtilities  size=156

/* google::glog_internal_namespace_::ShutdownGoogleLoggingUtilities() */

void google::glog_internal_namespace_::ShutdownGoogleLoggingUtilities
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long *plVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  long in_x3;
  long in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  LogMessageFatal aLStack_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (DAT_00563f08 == 0) {
    LogMessageFatal::LogMessageFatal
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,aLStack_38,
               "third-party/glog/glog-0.3.4/src/utilities.cc",0x14f);
                    /* try { // try from 0049d0a8 to 0049d0cf has its CatchHandler @ 0049d0d8 */
    plVar2 = (long *)LogMessage::stream((LogMessage *)aLStack_38);
    plVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
                        0x23163d,0x2b,in_x3,in_x4,in_x5,in_x6,in_x7);
    uVar3 = 0x4d;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
               0x2302d7,0x4d,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* catch() { ... } // from try @ 0049d0a8 with catch @ 0049d0d8 */
                    /* WARNING: Subroutine does not return */
    LogMessageFatal::~LogMessageFatal(aLStack_38,extraout_x1,uVar3,in_x3,in_x4,in_x5,in_x6,in_x7);
  }
  DAT_00563f08 = 0;
  closelog();
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049ce64  google::glog_internal_namespace_::UsecToCycles  size=4

/* google::glog_internal_namespace_::UsecToCycles(long) */

void google::glog_internal_namespace_::UsecToCycles(void)

{
  return;
}


// ==== 0049cf28  google::glog_internal_namespace_::const_basename  size=44

/* google::glog_internal_namespace_::const_basename(char const*) */

char * google::glog_internal_namespace_::const_basename(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = strrchr(param_1,0x2f);
  if (pcVar1 != (char *)0x0) {
    param_1 = pcVar1 + 1;
  }
  return param_1;
}


// ==== 0049cdcc  google::glog_internal_namespace_::is_default_thread  size=60

/* google::glog_internal_namespace_::is_default_thread() */

bool google::glog_internal_namespace_::is_default_thread(void)

{
  bool bVar1;
  int iVar2;
  pthread_t __thread1;
  
  if (DAT_00563f08 == 0) {
    bVar1 = true;
  }
  else {
    __thread1 = pthread_self();
    iVar2 = pthread_equal(__thread1,DAT_00563f10);
    bVar1 = iVar2 != 0;
  }
  return bVar1;
}


// ==== 00460550  gsl::make_span<MrShaderUniformValue_const>  size=48

/* gsl::span<MrShaderUniformValue const, 18446744073709551615ul> gsl::make_span<MrShaderUniformValue
   const>(MrShaderUniformValue const*, gsl::span<MrShaderUniformValue const,
   18446744073709551615ul>::size_type) */

undefined1  [16]
gsl::make_span<MrShaderUniformValue_const>
          (long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 auVar1 [16];
  
  if ((param_2 != -1) && ((param_1 != 0 || (param_2 == 0)))) {
    auVar1._8_8_ = param_1;
    auVar1._0_8_ = param_2;
    return auVar1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00333afc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
}


// ==== 00492b98  ipc_SetGlobalCustomOptions  size=100

void ipc_SetGlobalCustomOptions
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00554000 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00554000,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00492be0 to 00492beb has its CatchHandler @ 00492bfc */
    IPCVtable::IPCVtable((IPCVtable *)&DAT_00553000);
    __cxa_guard_release((undefined4 *)&DAT_00554000,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
                    /* WARNING: Could not recover jumptable at 0x00492bcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00553278)(param_1);
  return;
}


// ==== 00498e98  src_logging__00498e98  size=1184

uint src_logging__00498e98
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined *param_9,FILE *param_10,FILE *param_11,FILE *param_12,undefined *param_13,
               ulong param_14,undefined8 param_15,undefined8 param_16)

{
  char *__command;
  void *pvVar1;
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
  ulong uVar15;
  char *this;
  bool bVar16;
  int iVar17;
  long *plVar18;
  size_t sVar19;
  char *pcVar20;
  undefined1 (*pauVar21) [16];
  ulong *puVar22;
  FILE *__s;
  uint *puVar23;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar24;
  FILE *pFVar25;
  long lVar26;
  undefined *puVar27;
  ulong uVar28;
  ulong uVar29;
  uint uVar30;
  FILE *__stream;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  undefined8 extraout_d0_12;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c8 [16];
  void *local_b8;
  ulong local_b0;
  long lStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  char *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((param_9 != (undefined *)0x0) && (*param_9 != '\0')) {
    if (((ulong)param_12 & 1) == 0) {
      pcVar20 = (char *)param_10;
      pFVar25 = param_11;
      param_13 = param_9;
      fprintf(*(FILE **)PTR_stderr_00524430,"Trying to send TITLE: %s BODY: %s to %s\n");
      param_1._8_8_ = extraout_var_11;
      param_1._0_8_ = extraout_d0_11;
    }
    else {
      pcVar20 = (char *)param_11;
      pFVar25 = param_12;
      if (0 < *(int *)PTR_kLogSiteUninitialized_00527258) {
        if (PTR_kLogSiteUninitialized_00527258 == PTR_kLogSiteUninitialized_00524540) {
          pcVar20 = "third-party/glog/glog-0.3.4/src/logging.cc";
          pFVar25 = (FILE *)0x1;
          bVar16 = google::InitVLOG3__(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8,(long *)&PTR_kLogSiteUninitialized_00527258,
                                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                        *)PTR_FLAGS_v_00524548,
                                       "third-party/glog/glog-0.3.4/src/logging.cc",1,param_13,
                                       param_14,param_15,param_16);
          param_1._8_8_ = extraout_var;
          param_1._0_8_ = extraout_d0;
          if (!bVar16) goto LAB_00498fe8;
        }
        local_70 = 0;
        pFVar25 = (FILE *)0x0;
        param_14 = 0;
        param_13 = PTR_SendToLog_00524488;
        auVar3 = google::LogMessage::Init
                           (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            &local_70,"third-party/glog/glog-0.3.4/src/logging.cc",0x6ae,0,
                            (ulong)PTR_SendToLog_00524488,0,param_15,param_16);
                    /* try { // try from 00498f5c to 00498fdf has its CatchHandler @ 004993d0 */
        plVar18 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (long *)(uStack_68 + 0x7538),0x228707,0x15,(long)pFVar25,(long)param_13
                             ,param_14,param_15,param_16);
        sVar19 = strlen((char *)param_10);
        auVar3._8_8_ = extraout_var_00;
        auVar3._0_8_ = extraout_d0_00;
        plVar18 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar18,
                             (long)param_10,sVar19,(long)pFVar25,(long)param_13,param_14,param_15,
                             param_16);
        auVar4._8_8_ = extraout_var_01;
        auVar4._0_8_ = extraout_d0_01;
        plVar18 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar18,
                             0x228700,6,(long)pFVar25,(long)param_13,param_14,param_15,param_16);
        sVar19 = strlen((char *)param_11);
        auVar5._8_8_ = extraout_var_02;
        auVar5._0_8_ = extraout_d0_02;
        plVar18 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar18,
                             (long)param_11,sVar19,(long)pFVar25,(long)param_13,param_14,param_15,
                             param_16);
        auVar6._8_8_ = extraout_var_03;
        auVar6._0_8_ = extraout_d0_03;
        plVar18 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                            (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar18,
                             0x230cff,4,(long)pFVar25,(long)param_13,param_14,param_15,param_16);
        pcVar20 = (char *)strlen(param_9);
        auVar7._8_8_ = extraout_var_04;
        auVar7._0_8_ = extraout_d0_04;
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar18,
                   (long)param_9,(long)pcVar20,(long)pFVar25,(long)param_13,param_14,param_15,
                   param_16);
        param_1 = google::LogMessage::~LogMessage((LogMessage *)&local_70);
      }
    }
LAB_00498fe8:
    auVar3 = FUN_002d1014(local_c8,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          PTR_FLAGS_logmailer_buf_00524550," -s\"",pcVar20,pFVar25,param_13,param_14
                          ,param_15,param_16);
                    /* try { // try from 00499000 to 0049900b has its CatchHandler @ 004993b8 */
    pauVar21 = (undefined1 (*) [16])
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_c8,
                      (char *)param_10);
    local_a0 = *(void **)pauVar21[1];
    lStack_a8 = *(long *)(*pauVar21 + 8);
    local_b0 = *(ulong *)*pauVar21;
    auVar3 = *pauVar21;
    *(undefined8 *)(*pauVar21 + 8) = 0;
    *(undefined8 *)pauVar21[1] = 0;
    *(undefined8 *)*pauVar21 = 0;
                    /* try { // try from 00499024 to 00499033 has its CatchHandler @ 004993a0 */
    pauVar21 = (undefined1 (*) [16])
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_b0,"\" ");
    local_80 = *(void **)pauVar21[1];
    uStack_88 = *(ulong *)(*pauVar21 + 8);
    local_90 = *(ulong *)*pauVar21;
    auVar3 = *pauVar21;
    *(undefined8 *)(*pauVar21 + 8) = 0;
    *(undefined8 *)pauVar21[1] = 0;
    *(undefined8 *)*pauVar21 = 0;
                    /* try { // try from 0049904c to 00499057 has its CatchHandler @ 00499388 */
    puVar22 = (ulong *)std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::append(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 *)&local_90,param_9);
    local_60 = (char *)puVar22[2];
    uStack_68 = puVar22[1];
    local_70 = *puVar22;
    puVar22[1] = 0;
    puVar22[2] = 0;
    *puVar22 = 0;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    if (((byte)local_c8[0] & 1) != 0) {
      operator_delete(local_b8);
    }
    this = local_60;
    uVar15 = local_70;
    __command = (char *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      __command = local_60;
    }
    __s = popen(__command,"w");
    if (__s == (FILE *)0x0) {
      if (((ulong)param_12 & 1) == 0) {
        fprintf(*(FILE **)PTR_stderr_00524430,"Unable to send mail to %s\n",param_9);
        goto joined_r0x004992d0;
      }
      local_90 = 0;
                    /* try { // try from 0049914c to 0049916f has its CatchHandler @ 0049935c */
      lVar26 = 2;
      uVar28 = 0;
      auVar8._8_8_ = extraout_var_05;
      auVar8._0_8_ = extraout_d0_05;
      puVar27 = PTR_SendToLog_00524488;
      auVar3 = google::LogMessage::Init
                         (auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_90,
                          "third-party/glog/glog-0.3.4/src/logging.cc",0x6c9,2,
                          (ulong)PTR_SendToLog_00524488,0,param_15,param_16);
                    /* try { // try from 0049917c to 004991a7 has its CatchHandler @ 00499370 */
      plVar18 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                          (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (long *)(uStack_88 + 0x7538),0x230ca7,0x17,lVar26,(long)puVar27,uVar28,
                           param_15,param_16);
      sVar19 = strlen(param_9);
      auVar9._8_8_ = extraout_var_07;
      auVar9._0_8_ = extraout_d0_07;
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar18,
                 (long)param_9,sVar19,lVar26,(long)puVar27,uVar28,param_15,param_16);
      google::LogMessage::~LogMessage((LogMessage *)&local_90);
joined_r0x004991b0:
      uVar30 = (uint)param_9;
    }
    else {
      if (param_11 != (FILE *)0x0) {
        pcVar20 = (char *)strlen((char *)param_11);
        pFVar25 = __s;
        fwrite(param_11,1,(size_t)pcVar20,__s);
      }
      iVar17 = pclose(__s);
      if (iVar17 == -1) {
        if (((ulong)param_12 & 1) == 0) {
          __stream = *(FILE **)PTR_stderr_00524430;
          puVar23 = (uint *)__errno();
                    /* try { // try from 004992ec to 004992f7 has its CatchHandler @ 00499338 */
          auVar10._8_8_ = extraout_var_12;
          auVar10._0_8_ = extraout_d0_12;
          google::StrError(&local_90,auVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                           ,*puVar23,extraout_x1_00,pcVar20,(char *)pFVar25,(ulong)param_13,param_14
                           ,param_15,param_16);
          pvVar1 = (void *)((ulong)&local_90 | 1);
          if ((local_90 & 1) != 0) {
            pvVar1 = local_80;
          }
          fprintf(__stream,"Problems sending mail to %s: %s\n",param_9,pvVar1);
          if ((local_90 & 1) != 0) {
            operator_delete(local_80);
          }
        }
        else {
          local_b0 = 0;
                    /* try { // try from 004991c0 to 004991e3 has its CatchHandler @ 00499358 */
          pcVar20 = (char *)0x2;
          uVar29 = 0;
          auVar11._8_8_ = extraout_var_06;
          auVar11._0_8_ = extraout_d0_06;
          puVar27 = PTR_SendToLog_00524488;
          auVar3 = google::LogMessage::Init
                             (auVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &local_b0,"third-party/glog/glog-0.3.4/src/logging.cc",0x6bf,2,
                              (ulong)PTR_SendToLog_00524488,0,param_15,param_16);
                    /* try { // try from 004991f0 to 0049922b has its CatchHandler @ 00499364 */
          plVar18 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                              (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (long *)(lStack_a8 + 0x7538),0x230c8d,0x19,(long)pcVar20,
                               (long)puVar27,uVar29,param_15,param_16);
          sVar19 = strlen(param_9);
          auVar12._8_8_ = extraout_var_08;
          auVar12._0_8_ = extraout_d0_08;
          plVar18 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                              (auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               plVar18,(long)param_9,sVar19,(long)pcVar20,(long)puVar27,uVar29,
                               param_15,param_16);
          uVar24 = 2;
          auVar13._8_8_ = extraout_var_09;
          auVar13._0_8_ = extraout_d0_09;
          plVar18 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                              (auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               plVar18,0x2313fb,2,(long)pcVar20,(long)puVar27,uVar29,param_15,
                               param_16);
          puVar23 = (uint *)__errno();
                    /* try { // try from 00499238 to 00499243 has its CatchHandler @ 00499354 */
          auVar14._8_8_ = extraout_var_10;
          auVar14._0_8_ = extraout_d0_10;
          auVar3 = google::StrError(&local_90,auVar14,param_2,param_3,param_4,param_5,param_6,
                                    param_7,param_8,*puVar23,extraout_x1,uVar24,pcVar20,
                                    (ulong)puVar27,uVar29,param_15,param_16);
          uVar28 = local_90 >> 1 & 0x7f;
          pvVar1 = (void *)((ulong)&local_90 | 1);
          if ((local_90 & 1) != 0) {
            uVar28 = uStack_88;
            pvVar1 = local_80;
          }
                    /* try { // try from 00499260 to 00499267 has its CatchHandler @ 0049933c */
          std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                    (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar18,
                     (long)pvVar1,uVar28,(long)pcVar20,(long)puVar27,uVar29,param_15,param_16);
          if ((local_90 & 1) != 0) {
            operator_delete(local_80);
          }
          google::LogMessage::~LogMessage((LogMessage *)&local_b0);
        }
        param_9 = (undefined *)0x0;
        goto joined_r0x004991b0;
      }
      param_9 = (undefined *)0x1;
joined_r0x004992d0:
      uVar30 = (uint)param_9;
    }
    if ((uVar15 & 1) != 0) {
      operator_delete(this);
    }
    if (__s != (FILE *)0x0) goto LAB_00499114;
  }
  uVar30 = 0;
LAB_00499114:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar30 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004994f0  FUN_004994f0  size=392

void FUN_004994f0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  char *__file;
  long lVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auStack_120 [128];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a0 [8];
  ulong local_98;
  void *local_90;
  char *local_88 [4];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_002d2414(param_9);
  __file = getenv("TEST_TMPDIR");
  local_88[0] = __file;
  local_88[1] = getenv("TMPDIR");
  local_88[2] = getenv("TMP");
  lVar6 = 8;
  local_88[3] = "/tmp";
  auVar7 = extraout_q0;
  do {
    if (__file != (char *)0x0) {
      auVar7 = FUN_002ca5f0(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (ulong *)local_a0,__file,param_11,param_12,param_13,param_14,param_15,
                            param_16);
      pvVar1 = (void *)((ulong)local_a0 | 1);
      uVar3 = (ulong)((byte)local_a0[0] >> 1);
      if (((byte)local_a0[0] & 1) != 0) {
        pvVar1 = local_90;
        uVar3 = local_98;
      }
      if (*(char *)((long)pvVar1 + (uVar3 - 1)) != '/') {
                    /* try { // try from 004995b0 to 004995bb has its CatchHandler @ 00499684 */
        auVar7 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_a0,"/")
        ;
      }
      this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             param_9[1];
      if (this == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  param_9[2]) {
                    /* try { // try from 004995e0 to 004995eb has its CatchHandler @ 00499684 */
        FUN_002d2738(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     (byte *)local_a0,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      else {
                    /* try { // try from 004995c8 to 004995d3 has its CatchHandler @ 00499678 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       (byte *)local_a0,param_11,param_12,param_13,param_14,param_15,param_16);
        param_9[1] = (long)(this + 0x18);
      }
      iVar5 = stat(__file,(stat *)auStack_120);
      if ((iVar5 == 0) && ((auStack_120._16_4_ & 0xf000) == 0x4000)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      auVar7 = extraout_q0_00;
      if (((byte)local_a0[0] & 1) != 0) {
        operator_delete(local_90);
        auVar7 = extraout_q0_01;
      }
      if (!bVar4) {
LAB_00499644:
        if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
    }
    if (lVar6 == 0x20) goto LAB_00499644;
    __file = *(char **)((long)local_88 + lVar6);
    lVar6 = lVar6 + 8;
  } while( true );
}


// ==== 00361a84  reflect::ReaderMemory::~ReaderMemory  size=404

uint __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long *plVar4;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  int local_c0;
  short local_bc [2];
  WriterMemory local_b8;
  undefined8 local_68;
  undefined8 uStack_60;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  plVar4 = (long *)FUN_003e84d4(auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  local_b8.data._0_2_ = 1;
  lStack_50 = (long)(int)param_2;
  local_b8.data.offset_0x10 = (void *)0x0;
  local_b8.data.offset_0x8 = (void *)0x0;
  local_b8.data.offset_0x20 = (void *)0x0;
  local_b8.data._24_8_ = 0;
  local_b8.data._48_8_ = 0;
  local_b8.data.offset_0x28 = (void *)0x0;
  local_b8.data.offset_0x40 = (void *)0x0;
  local_b8.data.offset_0x38 = (void *)0x0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_bc[0] = 0;
                    /* try { // try from 00361af8 to 00361b07 has its CatchHandler @ 00361c1c */
  uVar3 = FUN_002f5ff8((long *)&local_b8,local_bc,2);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 00361b60 to 00361b9b has its CatchHandler @ 00361c1c */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        this);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
                    /* try { // try from 00361b1c to 00361b57 has its CatchHandler @ 00361c18 */
    uVar3 = FUN_002f5ff8((long *)&local_b8,&local_c0,4);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 00361ba0 to 00361bdb has its CatchHandler @ 00361c18 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",this);
    }
    else {
      if ((int)plVar4[3] == local_c0) {
        uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4,param_1._0_8_,&local_b8);
        goto LAB_00361be0;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",this);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        this);
  }
  uVar3 = 0;
LAB_00361be0:
  WriterMemory::~WriterMemory(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00361cc0  reflect::ReaderMemory::~ReaderMemory  size=404

uint __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long *plVar4;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  int local_c0;
  short local_bc [2];
  WriterMemory local_b8;
  undefined8 local_68;
  undefined8 uStack_60;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  plVar4 = (long *)FUN_003e85e8(auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  local_b8.data._0_2_ = 1;
  lStack_50 = (long)(int)param_2;
  local_b8.data.offset_0x10 = (void *)0x0;
  local_b8.data.offset_0x8 = (void *)0x0;
  local_b8.data.offset_0x20 = (void *)0x0;
  local_b8.data._24_8_ = 0;
  local_b8.data._48_8_ = 0;
  local_b8.data.offset_0x28 = (void *)0x0;
  local_b8.data.offset_0x40 = (void *)0x0;
  local_b8.data.offset_0x38 = (void *)0x0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_bc[0] = 0;
                    /* try { // try from 00361d34 to 00361d43 has its CatchHandler @ 00361e58 */
  uVar3 = FUN_002f5ff8((long *)&local_b8,local_bc,2);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 00361d9c to 00361dd7 has its CatchHandler @ 00361e58 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        this);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
                    /* try { // try from 00361d58 to 00361d93 has its CatchHandler @ 00361e54 */
    uVar3 = FUN_002f5ff8((long *)&local_b8,&local_c0,4);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 00361ddc to 00361e17 has its CatchHandler @ 00361e54 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",this);
    }
    else {
      if ((int)plVar4[3] == local_c0) {
        uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4,param_1._0_8_,&local_b8);
        goto LAB_00361e1c;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",this);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        this);
  }
  uVar3 = 0;
LAB_00361e1c:
  WriterMemory::~WriterMemory(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00361efc  reflect::ReaderMemory::~ReaderMemory  size=404

uint __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long *plVar4;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  int local_c0;
  short local_bc [2];
  WriterMemory local_b8;
  undefined8 local_68;
  undefined8 uStack_60;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  plVar4 = (long *)FUN_003e6be4(auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  local_b8.data._0_2_ = 1;
  lStack_50 = (long)(int)param_2;
  local_b8.data.offset_0x10 = (void *)0x0;
  local_b8.data.offset_0x8 = (void *)0x0;
  local_b8.data.offset_0x20 = (void *)0x0;
  local_b8.data._24_8_ = 0;
  local_b8.data._48_8_ = 0;
  local_b8.data.offset_0x28 = (void *)0x0;
  local_b8.data.offset_0x40 = (void *)0x0;
  local_b8.data.offset_0x38 = (void *)0x0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_bc[0] = 0;
                    /* try { // try from 00361f70 to 00361f7f has its CatchHandler @ 00362094 */
  uVar3 = FUN_002f5ff8((long *)&local_b8,local_bc,2);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 00361fd8 to 00362013 has its CatchHandler @ 00362094 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        this);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
                    /* try { // try from 00361f94 to 00361fcf has its CatchHandler @ 00362090 */
    uVar3 = FUN_002f5ff8((long *)&local_b8,&local_c0,4);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 00362018 to 00362053 has its CatchHandler @ 00362090 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",this);
    }
    else {
      if ((int)plVar4[3] == local_c0) {
        uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4,param_1._0_8_,&local_b8);
        goto LAB_00362058;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",this);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        this);
  }
  uVar3 = 0;
LAB_00362058:
  WriterMemory::~WriterMemory(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036325c  reflect::ReaderMemory::~ReaderMemory  size=404

uint __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long *plVar4;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  int local_c0;
  short local_bc [2];
  WriterMemory local_b8;
  undefined8 local_68;
  undefined8 uStack_60;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  plVar4 = (long *)FUN_003e9054(auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  local_b8.data._0_2_ = 1;
  lStack_50 = (long)(int)param_2;
  local_b8.data.offset_0x10 = (void *)0x0;
  local_b8.data.offset_0x8 = (void *)0x0;
  local_b8.data.offset_0x20 = (void *)0x0;
  local_b8.data._24_8_ = 0;
  local_b8.data._48_8_ = 0;
  local_b8.data.offset_0x28 = (void *)0x0;
  local_b8.data.offset_0x40 = (void *)0x0;
  local_b8.data.offset_0x38 = (void *)0x0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_bc[0] = 0;
                    /* try { // try from 003632d0 to 003632df has its CatchHandler @ 003633f4 */
  uVar3 = FUN_002f5ff8((long *)&local_b8,local_bc,2);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 00363338 to 00363373 has its CatchHandler @ 003633f4 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        this);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
                    /* try { // try from 003632f4 to 0036332f has its CatchHandler @ 003633f0 */
    uVar3 = FUN_002f5ff8((long *)&local_b8,&local_c0,4);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 00363378 to 003633b3 has its CatchHandler @ 003633f0 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",this);
    }
    else {
      if ((int)plVar4[3] == local_c0) {
        uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4,param_1._0_8_,&local_b8);
        goto LAB_003633b8;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",this);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        this);
  }
  uVar3 = 0;
LAB_003633b8:
  WriterMemory::~WriterMemory(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00363498  reflect::ReaderMemory::~ReaderMemory  size=404

uint __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long *plVar4;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  int local_c0;
  short local_bc [2];
  WriterMemory local_b8;
  undefined8 local_68;
  undefined8 uStack_60;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  plVar4 = (long *)FUN_003e74d4(auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  local_b8.data._0_2_ = 1;
  lStack_50 = (long)(int)param_2;
  local_b8.data.offset_0x10 = (void *)0x0;
  local_b8.data.offset_0x8 = (void *)0x0;
  local_b8.data.offset_0x20 = (void *)0x0;
  local_b8.data._24_8_ = 0;
  local_b8.data._48_8_ = 0;
  local_b8.data.offset_0x28 = (void *)0x0;
  local_b8.data.offset_0x40 = (void *)0x0;
  local_b8.data.offset_0x38 = (void *)0x0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_bc[0] = 0;
                    /* try { // try from 0036350c to 0036351b has its CatchHandler @ 00363630 */
  uVar3 = FUN_002f5ff8((long *)&local_b8,local_bc,2);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 00363574 to 003635af has its CatchHandler @ 00363630 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        this);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
                    /* try { // try from 00363530 to 0036356b has its CatchHandler @ 0036362c */
    uVar3 = FUN_002f5ff8((long *)&local_b8,&local_c0,4);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 003635b4 to 003635ef has its CatchHandler @ 0036362c */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",this);
    }
    else {
      if ((int)plVar4[3] == local_c0) {
        uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4,param_1._0_8_,&local_b8);
        goto LAB_003635f4;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",this);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        this);
  }
  uVar3 = 0;
LAB_003635f4:
  WriterMemory::~WriterMemory(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bb99c  reflect::ReaderMemory::~ReaderMemory  size=404

uint __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long *plVar4;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  int local_c0;
  short local_bc [2];
  WriterMemory local_b8;
  undefined8 local_68;
  undefined8 uStack_60;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  plVar4 = (long *)FUN_003a2000(auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  local_b8.data._0_2_ = 1;
  lStack_50 = (long)(int)param_2;
  local_b8.data.offset_0x10 = (void *)0x0;
  local_b8.data.offset_0x8 = (void *)0x0;
  local_b8.data.offset_0x20 = (void *)0x0;
  local_b8.data._24_8_ = 0;
  local_b8.data._48_8_ = 0;
  local_b8.data.offset_0x28 = (void *)0x0;
  local_b8.data.offset_0x40 = (void *)0x0;
  local_b8.data.offset_0x38 = (void *)0x0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_bc[0] = 0;
                    /* try { // try from 003bba10 to 003bba1f has its CatchHandler @ 003bbb34 */
  uVar3 = FUN_002f5ff8((long *)&local_b8,local_bc,2);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 003bba78 to 003bbab3 has its CatchHandler @ 003bbb34 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        this);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
                    /* try { // try from 003bba34 to 003bba6f has its CatchHandler @ 003bbb30 */
    uVar3 = FUN_002f5ff8((long *)&local_b8,&local_c0,4);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 003bbab8 to 003bbaf3 has its CatchHandler @ 003bbb30 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",this);
    }
    else {
      if ((int)plVar4[3] == local_c0) {
        uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4,param_1._0_8_,&local_b8);
        goto LAB_003bbaf8;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",this);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        this);
  }
  uVar3 = 0;
LAB_003bbaf8:
  WriterMemory::~WriterMemory(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0046ccb0  reflect::SerializeRPCRequest<mr::MrPassthroughNamedShaderRequest>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrPassthroughNamedShaderRequest>(unsigned int, unsigned
   int, unsigned short, bool, reflect::TelemetryCollection, mr::MrPassthroughNamedShaderRequest
   const&, reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<mr::MrPassthroughNamedShaderRequest>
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
  plVar7 = (long *)mr::MrPassthroughNamedShaderRequest::GetTypeInfo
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


// ==== 00474a18  reflect::SerializeRPCRequest<mr::MrTriangleMeshCreateRequest>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrTriangleMeshCreateRequest>(unsigned int, unsigned int,
   unsigned short, bool, reflect::TelemetryCollection, mr::MrTriangleMeshCreateRequest const&,
   reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<mr::MrTriangleMeshCreateRequest>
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
  plVar7 = (long *)mr::MrTriangleMeshCreateRequest::GetTypeInfo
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


// ==== 00475330  reflect::SerializeRPCRequest<mr::MrTriangleMeshImmutableCreateRequest_Client>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrTriangleMeshImmutableCreateRequest_Client>(unsigned int,
   unsigned int, unsigned short, bool, reflect::TelemetryCollection,
   mr::MrTriangleMeshImmutableCreateRequest_Client const&, reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<mr::MrTriangleMeshImmutableCreateRequest_Client>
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
  plVar7 = (long *)mr::MrTriangleMeshImmutableCreateRequest_Client::GetTypeInfo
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


// ==== 00475c48  reflect::SerializeRPCRequest<mr::MrTriangleMeshUpdateDataRequest_Client>  size=628

/* bool reflect::SerializeRPCRequest<mr::MrTriangleMeshUpdateDataRequest_Client>(unsigned int,
   unsigned int, unsigned short, bool, reflect::TelemetryCollection,
   mr::MrTriangleMeshUpdateDataRequest_Client const&, reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<mr::MrTriangleMeshUpdateDataRequest_Client>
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
  plVar7 = (long *)mr::MrTriangleMeshUpdateDataRequest_Client::GetTypeInfo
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


// ==== 003b6c28  reflect::WriterBuffer::~WriterBuffer  size=840

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,ulong param_9,ulong param_10,ulong param_11,undefined8 param_12,
          ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,
          undefined8 param_18,char param_19)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  WriterMemory *pWVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar16 [16];
  undefined8 local_2110;
  WriterMemory local_2100;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  ipcScopedMemoryHelper_vftable *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = param_1._8_8_ & 0xffffffff;
  uVar5 = param_1._8_8_;
  uVar7 = param_2;
  uVar9 = param_3._0_8_;
  uVar11 = param_3._8_8_;
  uVar12 = param_4;
  uVar14 = param_5;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1._0_8_,param_1._8_8_,param_2,
                      param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar16._8_8_ = extraout_x1;
  auVar16._0_8_ = (ulong)puVar3;
  if (puVar3 == (undefined8 *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((DAT_005306f0 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_005306f0,extraout_x1,uVar5,uVar7,uVar9,uVar11,uVar12,
                                uVar14);
    auVar16._8_8_ = extraout_x1_01;
    auVar16._0_8_ = CONCAT44(0,uVar2);
    if (uVar2 != 0) {
                    /* try { // try from 003b6f14 to 003b6f17 has its CatchHandler @ 003b6f70 */
      DAT_005306e8 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                               ((TypeInfo_NoResponse *)CONCAT44(0,uVar2),extraout_x1_01,uVar5,uVar7,
                                uVar9,uVar11,uVar12,uVar14);
      auVar16 = __cxa_guard_release((undefined4 *)&DAT_005306f0,extraout_x1_02,uVar5,uVar7,uVar9,
                                    uVar11,uVar12,uVar14);
    }
  }
  if ((DAT_00530700 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_00530700,auVar16._8_8_,uVar5,uVar7,uVar9,uVar11,uVar12,
                                uVar14);
    auVar16._4_4_ = 0;
    auVar16._0_4_ = uVar2;
    auVar16._8_8_ = extraout_x1_03;
    if (uVar2 != 0) {
      DAT_005306f8 = *(int *)(puVar3 + 3) == *(int *)(DAT_005306e8 + 3);
      auVar16 = __cxa_guard_release((undefined4 *)&DAT_00530700,extraout_x1_03,uVar5,uVar7,uVar9,
                                    uVar11,uVar12,uVar14);
    }
  }
  uVar6 = auVar16._8_8_;
  uVar2 = (uint)param_1._8_8_ & 0xffff;
  if ((uVar2 < 2) && (DAT_005306f8 != 0)) {
    uVar15 = 8;
    goto LAB_003b6e98;
  }
  local_2110 = param_7;
  if (uVar2 < 4) {
    uVar4 = ipc_IsThisRpcSampled(param_3._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14);
    if ((uVar4 & 1) == 0) goto LAB_003b6d3c;
    uVar2 = 1;
    if (2 < ((uint)param_1._8_8_ & 0xffff)) {
      uVar2 = 2;
    }
  }
  else {
    if ((int)param_6 == 0) goto LAB_003b6d0c;
    if ((int)param_6 != 1) {
      auVar16 = ipc_IsRpcTracingForbidden
                          (auVar16._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14);
      if ((auVar16 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar16 = ipc_IsRpcTracingActive
                            (auVar16._0_8_,auVar16._8_8_,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14);
        uVar6 = auVar16._8_8_;
        if ((auVar16 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar16 = ipc_IsThisRpcSampled(param_3._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14)
          ;
          uVar6 = auVar16._8_8_;
          if ((auVar16 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_003b6d3c;
        }
LAB_003b6d0c:
        if ((char)param_8 == '\0') {
          local_2110 = ipc_GetCurrentCallId
                                 (param_3._8_8_ ^ param_3._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,
                                  uVar12,uVar14);
          uVar2 = 3;
          param_8._0_1_ = '\x01';
        }
        else {
          uVar2 = 3;
        }
        goto LAB_003b6d44;
      }
    }
LAB_003b6d3c:
    uVar2 = 0;
  }
LAB_003b6d44:
  uVar8 = (ulong)DAT_005306f8;
  local_2100.data._0_2_ = 0;
  local_2100.data.offset_0x10 = (void *)0x0;
  local_2100.data.offset_0x8 = (void *)0x0;
  local_2100.data.offset_0x20 = (void *)0x0;
  local_2100.data._24_8_ = 0;
  local_2100.data._48_8_ = 0;
  local_2100.data.offset_0x28 = (void *)0x0;
  local_2100.data.offset_0x40 = (void *)0x0;
  local_2100.data.offset_0x38 = (void *)0x0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_2100.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_20a0 = (void *)0x0;
                    /* try { // try from 003b6d70 to 003b6d8b has its CatchHandler @ 003b6fa8 */
  pWVar13 = &local_2100;
  uVar10 = (ulong)uVar2;
  uVar4 = src_RuntimeReflectIPC__003b6fd8
                    (ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (ReaderMemory *)((ulong)this & 0xffffffff),param_1._0_8_ & 0xffffffff,uVar15,
                     uVar8,uVar10,param_4,(long *)pWVar13,uVar14);
  if ((uVar4 & 1) == 0) {
    uVar15 = 2;
  }
  else {
    if (uVar2 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 003b6d94 to 003b6dc7 has its CatchHandler @ 003b6fa4 */
      uVar5 = ipc_GetCpuTimestamp(uVar4,extraout_x1_00,uVar15,uVar8,uVar10,param_4,pWVar13,uVar14);
    }
    if (DAT_005306f8 == 0) {
      local_2088 = &ipcScopedMemoryHelper::vftable;
      local_78 = 0;
                    /* try { // try from 003b6e00 to 003b6e4f has its CatchHandler @ 003b6f84 */
      local_80 = auStack_2080;
      uVar15 = ipc_CallServerRPC2((int)this,local_20a0,
                                  (ulong)(uint)((int)local_2098 - (int)local_20a0),&local_2088,
                                  uVar10,param_4,pWVar13,uVar14);
      if ((uVar15 & 1) == 0) {
        uVar15 = 3;
      }
      else {
        uVar15 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),param_1._8_8_ & 0xffffffff,
                            (ulong)uVar2,param_2,param_3._0_8_,param_3._8_8_,uVar5,uVar14,local_2110
                            ,(char)param_8,(long)&local_2088,param_5);
      }
      local_2088 = &ipcScopedMemoryHelper::vftable;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar4 = ipc_CallServerOneWayRPC
                        ((int)this,local_20a0,(ulong)(uint)((int)local_2098 - (int)local_20a0),uVar8
                         ,uVar10,param_4,pWVar13,uVar14);
      uVar15 = 0;
      if ((uVar4 & 1) == 0) {
        uVar15 = 3;
      }
    }
  }
  local_2100.vftablePtr = (WriterMemory_vftable *)&vftable;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  WriterMemory::~WriterMemory(&local_2100);
LAB_003b6e98:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar15 & 0xffffffff;
}


// ==== 003b7510  reflect::WriterBuffer::~WriterBuffer  size=840

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,ulong param_9,ulong param_10,ulong param_11,undefined8 param_12,
          ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,
          undefined8 param_18,char param_19)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  WriterMemory *pWVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar16 [16];
  undefined8 local_2110;
  WriterMemory local_2100;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  ipcScopedMemoryHelper_vftable *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = param_1._8_8_ & 0xffffffff;
  uVar5 = param_1._8_8_;
  uVar7 = param_2;
  uVar9 = param_3._0_8_;
  uVar11 = param_3._8_8_;
  uVar12 = param_4;
  uVar14 = param_5;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1._0_8_,param_1._8_8_,param_2,
                      param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar16._8_8_ = extraout_x1;
  auVar16._0_8_ = (ulong)puVar3;
  if (puVar3 == (undefined8 *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((DAT_00530750 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_00530750,extraout_x1,uVar5,uVar7,uVar9,uVar11,uVar12,
                                uVar14);
    auVar16._8_8_ = extraout_x1_01;
    auVar16._0_8_ = CONCAT44(0,uVar2);
    if (uVar2 != 0) {
                    /* try { // try from 003b77fc to 003b77ff has its CatchHandler @ 003b7858 */
      DAT_00530748 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                               ((TypeInfo_NoResponse *)CONCAT44(0,uVar2),extraout_x1_01,uVar5,uVar7,
                                uVar9,uVar11,uVar12,uVar14);
      auVar16 = __cxa_guard_release((undefined4 *)&DAT_00530750,extraout_x1_02,uVar5,uVar7,uVar9,
                                    uVar11,uVar12,uVar14);
    }
  }
  if ((DAT_00530760 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_00530760,auVar16._8_8_,uVar5,uVar7,uVar9,uVar11,uVar12,
                                uVar14);
    auVar16._4_4_ = 0;
    auVar16._0_4_ = uVar2;
    auVar16._8_8_ = extraout_x1_03;
    if (uVar2 != 0) {
      DAT_00530758 = *(int *)(puVar3 + 3) == *(int *)(DAT_00530748 + 3);
      auVar16 = __cxa_guard_release((undefined4 *)&DAT_00530760,extraout_x1_03,uVar5,uVar7,uVar9,
                                    uVar11,uVar12,uVar14);
    }
  }
  uVar6 = auVar16._8_8_;
  uVar2 = (uint)param_1._8_8_ & 0xffff;
  if ((uVar2 < 2) && (DAT_00530758 != 0)) {
    uVar15 = 8;
    goto LAB_003b7780;
  }
  local_2110 = param_7;
  if (uVar2 < 4) {
    uVar4 = ipc_IsThisRpcSampled(param_3._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14);
    if ((uVar4 & 1) == 0) goto LAB_003b7624;
    uVar2 = 1;
    if (2 < ((uint)param_1._8_8_ & 0xffff)) {
      uVar2 = 2;
    }
  }
  else {
    if ((int)param_6 == 0) goto LAB_003b75f4;
    if ((int)param_6 != 1) {
      auVar16 = ipc_IsRpcTracingForbidden
                          (auVar16._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14);
      if ((auVar16 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar16 = ipc_IsRpcTracingActive
                            (auVar16._0_8_,auVar16._8_8_,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14);
        uVar6 = auVar16._8_8_;
        if ((auVar16 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar16 = ipc_IsThisRpcSampled(param_3._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14)
          ;
          uVar6 = auVar16._8_8_;
          if ((auVar16 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_003b7624;
        }
LAB_003b75f4:
        if ((char)param_8 == '\0') {
          local_2110 = ipc_GetCurrentCallId
                                 (param_3._8_8_ ^ param_3._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,
                                  uVar12,uVar14);
          uVar2 = 3;
          param_8._0_1_ = '\x01';
        }
        else {
          uVar2 = 3;
        }
        goto LAB_003b762c;
      }
    }
LAB_003b7624:
    uVar2 = 0;
  }
LAB_003b762c:
  uVar8 = (ulong)DAT_00530758;
  local_2100.data._0_2_ = 0;
  local_2100.data.offset_0x10 = (void *)0x0;
  local_2100.data.offset_0x8 = (void *)0x0;
  local_2100.data.offset_0x20 = (void *)0x0;
  local_2100.data._24_8_ = 0;
  local_2100.data._48_8_ = 0;
  local_2100.data.offset_0x28 = (void *)0x0;
  local_2100.data.offset_0x40 = (void *)0x0;
  local_2100.data.offset_0x38 = (void *)0x0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_2100.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_20a0 = (void *)0x0;
                    /* try { // try from 003b7658 to 003b7673 has its CatchHandler @ 003b7890 */
  pWVar13 = &local_2100;
  uVar10 = (ulong)uVar2;
  uVar4 = src_RuntimeReflectIPC__003b78c0
                    (ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (ReaderMemory *)((ulong)this & 0xffffffff),param_1._0_8_ & 0xffffffff,uVar15,
                     uVar8,uVar10,param_4,(long *)pWVar13,uVar14);
  if ((uVar4 & 1) == 0) {
    uVar15 = 2;
  }
  else {
    if (uVar2 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 003b767c to 003b76af has its CatchHandler @ 003b788c */
      uVar5 = ipc_GetCpuTimestamp(uVar4,extraout_x1_00,uVar15,uVar8,uVar10,param_4,pWVar13,uVar14);
    }
    if (DAT_00530758 == 0) {
      local_2088 = &ipcScopedMemoryHelper::vftable;
      local_78 = 0;
                    /* try { // try from 003b76e8 to 003b7737 has its CatchHandler @ 003b786c */
      local_80 = auStack_2080;
      uVar15 = ipc_CallServerRPC2((int)this,local_20a0,
                                  (ulong)(uint)((int)local_2098 - (int)local_20a0),&local_2088,
                                  uVar10,param_4,pWVar13,uVar14);
      if ((uVar15 & 1) == 0) {
        uVar15 = 3;
      }
      else {
        uVar15 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),param_1._8_8_ & 0xffffffff,
                            (ulong)uVar2,param_2,param_3._0_8_,param_3._8_8_,uVar5,uVar14,local_2110
                            ,(char)param_8,(long)&local_2088,param_5);
      }
      local_2088 = &ipcScopedMemoryHelper::vftable;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar4 = ipc_CallServerOneWayRPC
                        ((int)this,local_20a0,(ulong)(uint)((int)local_2098 - (int)local_20a0),uVar8
                         ,uVar10,param_4,pWVar13,uVar14);
      uVar15 = 0;
      if ((uVar4 & 1) == 0) {
        uVar15 = 3;
      }
    }
  }
  local_2100.vftablePtr = (WriterMemory_vftable *)&vftable;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  WriterMemory::~WriterMemory(&local_2100);
LAB_003b7780:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar15 & 0xffffffff;
}


// ==== 003b7df8  reflect::WriterBuffer::~WriterBuffer  size=840

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,ulong param_9,ulong param_10,ulong param_11,undefined8 param_12,
          ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,
          undefined8 param_18,char param_19)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  WriterMemory *pWVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar16 [16];
  undefined8 local_2110;
  WriterMemory local_2100;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  ipcScopedMemoryHelper_vftable *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = param_1._8_8_ & 0xffffffff;
  uVar5 = param_1._8_8_;
  uVar7 = param_2;
  uVar9 = param_3._0_8_;
  uVar11 = param_3._8_8_;
  uVar12 = param_4;
  uVar14 = param_5;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1._0_8_,param_1._8_8_,param_2,
                      param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar16._8_8_ = extraout_x1;
  auVar16._0_8_ = (ulong)puVar3;
  if (puVar3 == (undefined8 *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((DAT_005307b0 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_005307b0,extraout_x1,uVar5,uVar7,uVar9,uVar11,uVar12,
                                uVar14);
    auVar16._8_8_ = extraout_x1_01;
    auVar16._0_8_ = CONCAT44(0,uVar2);
    if (uVar2 != 0) {
                    /* try { // try from 003b80e4 to 003b80e7 has its CatchHandler @ 003b8140 */
      DAT_005307a8 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                               ((TypeInfo_NoResponse *)CONCAT44(0,uVar2),extraout_x1_01,uVar5,uVar7,
                                uVar9,uVar11,uVar12,uVar14);
      auVar16 = __cxa_guard_release((undefined4 *)&DAT_005307b0,extraout_x1_02,uVar5,uVar7,uVar9,
                                    uVar11,uVar12,uVar14);
    }
  }
  if ((DAT_005307c0 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_005307c0,auVar16._8_8_,uVar5,uVar7,uVar9,uVar11,uVar12,
                                uVar14);
    auVar16._4_4_ = 0;
    auVar16._0_4_ = uVar2;
    auVar16._8_8_ = extraout_x1_03;
    if (uVar2 != 0) {
      DAT_005307b8 = *(int *)(puVar3 + 3) == *(int *)(DAT_005307a8 + 3);
      auVar16 = __cxa_guard_release((undefined4 *)&DAT_005307c0,extraout_x1_03,uVar5,uVar7,uVar9,
                                    uVar11,uVar12,uVar14);
    }
  }
  uVar6 = auVar16._8_8_;
  uVar2 = (uint)param_1._8_8_ & 0xffff;
  if ((uVar2 < 2) && (DAT_005307b8 != 0)) {
    uVar15 = 8;
    goto LAB_003b8068;
  }
  local_2110 = param_7;
  if (uVar2 < 4) {
    uVar4 = ipc_IsThisRpcSampled(param_3._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14);
    if ((uVar4 & 1) == 0) goto LAB_003b7f0c;
    uVar2 = 1;
    if (2 < ((uint)param_1._8_8_ & 0xffff)) {
      uVar2 = 2;
    }
  }
  else {
    if ((int)param_6 == 0) goto LAB_003b7edc;
    if ((int)param_6 != 1) {
      auVar16 = ipc_IsRpcTracingForbidden
                          (auVar16._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14);
      if ((auVar16 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar16 = ipc_IsRpcTracingActive
                            (auVar16._0_8_,auVar16._8_8_,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14);
        uVar6 = auVar16._8_8_;
        if ((auVar16 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar16 = ipc_IsThisRpcSampled(param_3._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14)
          ;
          uVar6 = auVar16._8_8_;
          if ((auVar16 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_003b7f0c;
        }
LAB_003b7edc:
        if ((char)param_8 == '\0') {
          local_2110 = ipc_GetCurrentCallId
                                 (param_3._8_8_ ^ param_3._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,
                                  uVar12,uVar14);
          uVar2 = 3;
          param_8._0_1_ = '\x01';
        }
        else {
          uVar2 = 3;
        }
        goto LAB_003b7f14;
      }
    }
LAB_003b7f0c:
    uVar2 = 0;
  }
LAB_003b7f14:
  uVar8 = (ulong)DAT_005307b8;
  local_2100.data._0_2_ = 0;
  local_2100.data.offset_0x10 = (void *)0x0;
  local_2100.data.offset_0x8 = (void *)0x0;
  local_2100.data.offset_0x20 = (void *)0x0;
  local_2100.data._24_8_ = 0;
  local_2100.data._48_8_ = 0;
  local_2100.data.offset_0x28 = (void *)0x0;
  local_2100.data.offset_0x40 = (void *)0x0;
  local_2100.data.offset_0x38 = (void *)0x0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_2100.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_20a0 = (void *)0x0;
                    /* try { // try from 003b7f40 to 003b7f5b has its CatchHandler @ 003b8178 */
  pWVar13 = &local_2100;
  uVar10 = (ulong)uVar2;
  uVar4 = src_RuntimeReflectIPC__003b81a8
                    (ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (ReaderMemory *)((ulong)this & 0xffffffff),param_1._0_8_ & 0xffffffff,uVar15,
                     uVar8,uVar10,param_4,(long *)pWVar13,uVar14);
  if ((uVar4 & 1) == 0) {
    uVar15 = 2;
  }
  else {
    if (uVar2 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 003b7f64 to 003b7f97 has its CatchHandler @ 003b8174 */
      uVar5 = ipc_GetCpuTimestamp(uVar4,extraout_x1_00,uVar15,uVar8,uVar10,param_4,pWVar13,uVar14);
    }
    if (DAT_005307b8 == 0) {
      local_2088 = &ipcScopedMemoryHelper::vftable;
      local_78 = 0;
                    /* try { // try from 003b7fd0 to 003b801f has its CatchHandler @ 003b8154 */
      local_80 = auStack_2080;
      uVar15 = ipc_CallServerRPC2((int)this,local_20a0,
                                  (ulong)(uint)((int)local_2098 - (int)local_20a0),&local_2088,
                                  uVar10,param_4,pWVar13,uVar14);
      if ((uVar15 & 1) == 0) {
        uVar15 = 3;
      }
      else {
        uVar15 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),param_1._8_8_ & 0xffffffff,
                            (ulong)uVar2,param_2,param_3._0_8_,param_3._8_8_,uVar5,uVar14,local_2110
                            ,(char)param_8,(long)&local_2088,param_5);
      }
      local_2088 = &ipcScopedMemoryHelper::vftable;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar4 = ipc_CallServerOneWayRPC
                        ((int)this,local_20a0,(ulong)(uint)((int)local_2098 - (int)local_20a0),uVar8
                         ,uVar10,param_4,pWVar13,uVar14);
      uVar15 = 0;
      if ((uVar4 & 1) == 0) {
        uVar15 = 3;
      }
    }
  }
  local_2100.vftablePtr = (WriterMemory_vftable *)&vftable;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  WriterMemory::~WriterMemory(&local_2100);
LAB_003b8068:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar15 & 0xffffffff;
}


// ==== 003b86e0  reflect::WriterBuffer::~WriterBuffer  size=840

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,ulong param_9,ulong param_10,ulong param_11,undefined8 param_12,
          ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,
          undefined8 param_18,char param_19)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  WriterMemory *pWVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar16 [16];
  undefined8 local_2110;
  WriterMemory local_2100;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  ipcScopedMemoryHelper_vftable *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = param_1._8_8_ & 0xffffffff;
  uVar5 = param_1._8_8_;
  uVar7 = param_2;
  uVar9 = param_3._0_8_;
  uVar11 = param_3._8_8_;
  uVar12 = param_4;
  uVar14 = param_5;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1._0_8_,param_1._8_8_,param_2,
                      param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar16._8_8_ = extraout_x1;
  auVar16._0_8_ = (ulong)puVar3;
  if (puVar3 == (undefined8 *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((DAT_00530810 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_00530810,extraout_x1,uVar5,uVar7,uVar9,uVar11,uVar12,
                                uVar14);
    auVar16._8_8_ = extraout_x1_01;
    auVar16._0_8_ = CONCAT44(0,uVar2);
    if (uVar2 != 0) {
                    /* try { // try from 003b89cc to 003b89cf has its CatchHandler @ 003b8a28 */
      DAT_00530808 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                               ((TypeInfo_NoResponse *)CONCAT44(0,uVar2),extraout_x1_01,uVar5,uVar7,
                                uVar9,uVar11,uVar12,uVar14);
      auVar16 = __cxa_guard_release((undefined4 *)&DAT_00530810,extraout_x1_02,uVar5,uVar7,uVar9,
                                    uVar11,uVar12,uVar14);
    }
  }
  if ((DAT_00530820 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_00530820,auVar16._8_8_,uVar5,uVar7,uVar9,uVar11,uVar12,
                                uVar14);
    auVar16._4_4_ = 0;
    auVar16._0_4_ = uVar2;
    auVar16._8_8_ = extraout_x1_03;
    if (uVar2 != 0) {
      DAT_00530818 = *(int *)(puVar3 + 3) == *(int *)(DAT_00530808 + 3);
      auVar16 = __cxa_guard_release((undefined4 *)&DAT_00530820,extraout_x1_03,uVar5,uVar7,uVar9,
                                    uVar11,uVar12,uVar14);
    }
  }
  uVar6 = auVar16._8_8_;
  uVar2 = (uint)param_1._8_8_ & 0xffff;
  if ((uVar2 < 2) && (DAT_00530818 != 0)) {
    uVar15 = 8;
    goto LAB_003b8950;
  }
  local_2110 = param_7;
  if (uVar2 < 4) {
    uVar4 = ipc_IsThisRpcSampled(param_3._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14);
    if ((uVar4 & 1) == 0) goto LAB_003b87f4;
    uVar2 = 1;
    if (2 < ((uint)param_1._8_8_ & 0xffff)) {
      uVar2 = 2;
    }
  }
  else {
    if ((int)param_6 == 0) goto LAB_003b87c4;
    if ((int)param_6 != 1) {
      auVar16 = ipc_IsRpcTracingForbidden
                          (auVar16._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14);
      if ((auVar16 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar16 = ipc_IsRpcTracingActive
                            (auVar16._0_8_,auVar16._8_8_,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14);
        uVar6 = auVar16._8_8_;
        if ((auVar16 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar16 = ipc_IsThisRpcSampled(param_3._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,uVar12,uVar14)
          ;
          uVar6 = auVar16._8_8_;
          if ((auVar16 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_003b87f4;
        }
LAB_003b87c4:
        if ((char)param_8 == '\0') {
          local_2110 = ipc_GetCurrentCallId
                                 (param_3._8_8_ ^ param_3._0_8_,uVar6,uVar5,uVar7,uVar9,uVar11,
                                  uVar12,uVar14);
          uVar2 = 3;
          param_8._0_1_ = '\x01';
        }
        else {
          uVar2 = 3;
        }
        goto LAB_003b87fc;
      }
    }
LAB_003b87f4:
    uVar2 = 0;
  }
LAB_003b87fc:
  uVar8 = (ulong)DAT_00530818;
  local_2100.data._0_2_ = 0;
  local_2100.data.offset_0x10 = (void *)0x0;
  local_2100.data.offset_0x8 = (void *)0x0;
  local_2100.data.offset_0x20 = (void *)0x0;
  local_2100.data._24_8_ = 0;
  local_2100.data._48_8_ = 0;
  local_2100.data.offset_0x28 = (void *)0x0;
  local_2100.data.offset_0x40 = (void *)0x0;
  local_2100.data.offset_0x38 = (void *)0x0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_2100.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_20a0 = (void *)0x0;
                    /* try { // try from 003b8828 to 003b8843 has its CatchHandler @ 003b8a60 */
  pWVar13 = &local_2100;
  uVar10 = (ulong)uVar2;
  uVar4 = src_RuntimeReflectIPC__003b8a90
                    (ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (ReaderMemory *)((ulong)this & 0xffffffff),param_1._0_8_ & 0xffffffff,uVar15,
                     uVar8,uVar10,param_4,(long *)pWVar13,uVar14);
  if ((uVar4 & 1) == 0) {
    uVar15 = 2;
  }
  else {
    if (uVar2 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 003b884c to 003b887f has its CatchHandler @ 003b8a5c */
      uVar5 = ipc_GetCpuTimestamp(uVar4,extraout_x1_00,uVar15,uVar8,uVar10,param_4,pWVar13,uVar14);
    }
    if (DAT_00530818 == 0) {
      local_2088 = &ipcScopedMemoryHelper::vftable;
      local_78 = 0;
                    /* try { // try from 003b88b8 to 003b8907 has its CatchHandler @ 003b8a3c */
      local_80 = auStack_2080;
      uVar15 = ipc_CallServerRPC2((int)this,local_20a0,
                                  (ulong)(uint)((int)local_2098 - (int)local_20a0),&local_2088,
                                  uVar10,param_4,pWVar13,uVar14);
      if ((uVar15 & 1) == 0) {
        uVar15 = 3;
      }
      else {
        uVar15 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),param_1._8_8_ & 0xffffffff,
                            (ulong)uVar2,param_2,param_3._0_8_,param_3._8_8_,uVar5,uVar14,local_2110
                            ,(char)param_8,(long)&local_2088,param_5);
      }
      local_2088 = &ipcScopedMemoryHelper::vftable;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar4 = ipc_CallServerOneWayRPC
                        ((int)this,local_20a0,(ulong)(uint)((int)local_2098 - (int)local_20a0),uVar8
                         ,uVar10,param_4,pWVar13,uVar14);
      uVar15 = 0;
      if ((uVar4 & 1) == 0) {
        uVar15 = 3;
      }
    }
  }
  local_2100.vftablePtr = (WriterMemory_vftable *)&vftable;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  WriterMemory::~WriterMemory(&local_2100);
LAB_003b8950:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar15 & 0xffffffff;
}


// ==== 00363680  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined4 param_10,undefined8 param_11,
          ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_1._8_8_;
  uVar5 = param_2;
  if ((param_2 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 003636f4 to 00363717 has its CatchHandler @ 003637d4 */
    uVar2 = FUN_003637e8(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_c0,
                         param_1._8_8_,uVar4,uVar5,param_3._0_8_,param_3._8_8_,param_4,param_5);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 0036374c to 00363797 has its CatchHandler @ 003637d4 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_2 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      uVar2 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003638c8  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_2;
  uVar5 = param_3;
  if ((param_3 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1,&local_4c,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1,&local_4c,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 0036393c to 0036395f has its CatchHandler @ 00363a1c */
    uVar2 = FUN_00363a30((long *)&local_c0,param_2,uVar4,uVar5,param_4,param_5,param_6,param_7);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 00363994 to 003639df has its CatchHandler @ 00363a1c */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_3 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1,local_60,uStack_68 & 0xffffffff,this,uVar5,param_5,param_6,param_7);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1,local_60,uStack_68 & 0xffffffff,this,uVar5,param_5,param_6,param_7);
      }
      uVar2 = 0;
    }
    else if ((param_3 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1,local_60,uStack_68 & 0xffffffff,uVar5,param_4,param_5,param_6,
                         param_7);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1,local_60,uStack_68 & 0xffffffff,uVar5,param_4,param_5,param_6,
                         param_7);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00363b10  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined4 param_10,undefined8 param_11,
          ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_1._8_8_;
  uVar5 = param_2;
  if ((param_2 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 00363b84 to 00363ba7 has its CatchHandler @ 00363c64 */
    uVar2 = FUN_00363c78(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_c0,
                         param_1._8_8_,uVar4,uVar5,param_3._0_8_,param_3._8_8_,param_4,param_5);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 00363bdc to 00363c27 has its CatchHandler @ 00363c64 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_2 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      uVar2 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00363d58  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined4 param_10,undefined8 param_11,
          ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_1._8_8_;
  uVar5 = param_2;
  if ((param_2 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 00363dcc to 00363def has its CatchHandler @ 00363eac */
    uVar2 = FUN_00363ec0(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_c0,
                         param_1._8_8_,uVar4,uVar5,param_3._0_8_,param_3._8_8_,param_4,param_5);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 00363e24 to 00363e6f has its CatchHandler @ 00363eac */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_2 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      uVar2 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00363fa0  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined4 param_10,undefined8 param_11,
          ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_1._8_8_;
  uVar5 = param_2;
  if ((param_2 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 00364014 to 00364037 has its CatchHandler @ 003640f4 */
    uVar2 = FUN_00364108(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_c0,
                         param_1._8_8_,uVar4,uVar5,param_3._0_8_,param_3._8_8_,param_4,param_5);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 0036406c to 003640b7 has its CatchHandler @ 003640f4 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_2 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      uVar2 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003641e8  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined4 param_10,undefined8 param_11,
          ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_1._8_8_;
  uVar5 = param_2;
  if ((param_2 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 0036425c to 0036427f has its CatchHandler @ 0036433c */
    uVar2 = FUN_00364350(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_c0,
                         param_1._8_8_,uVar4,uVar5,param_3._0_8_,param_3._8_8_,param_4,param_5);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 003642b4 to 003642ff has its CatchHandler @ 0036433c */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_2 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      uVar2 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00364430  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_2;
  uVar5 = param_3;
  if ((param_3 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1,&local_4c,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1,&local_4c,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 003644a4 to 003644c7 has its CatchHandler @ 00364584 */
    uVar2 = FUN_00364598((long *)&local_c0,param_2,uVar4,uVar5,param_4,param_5,param_6,param_7);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 003644fc to 00364547 has its CatchHandler @ 00364584 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_3 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1,local_60,uStack_68 & 0xffffffff,this,uVar5,param_5,param_6,param_7);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1,local_60,uStack_68 & 0xffffffff,this,uVar5,param_5,param_6,param_7);
      }
      uVar2 = 0;
    }
    else if ((param_3 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1,local_60,uStack_68 & 0xffffffff,uVar5,param_4,param_5,param_6,
                         param_7);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1,local_60,uStack_68 & 0xffffffff,uVar5,param_4,param_5,param_6,
                         param_7);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00364678  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_2;
  uVar5 = param_3;
  if ((param_3 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1,&local_4c,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1,&local_4c,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 003646ec to 0036470f has its CatchHandler @ 003647cc */
    uVar2 = FUN_003647e0((long *)&local_c0,param_2,uVar4,uVar5,param_4,param_5,param_6,param_7);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 00364744 to 0036478f has its CatchHandler @ 003647cc */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_3 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1,local_60,uStack_68 & 0xffffffff,this,uVar5,param_5,param_6,param_7);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1,local_60,uStack_68 & 0xffffffff,this,uVar5,param_5,param_6,param_7);
      }
      uVar2 = 0;
    }
    else if ((param_3 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1,local_60,uStack_68 & 0xffffffff,uVar5,param_4,param_5,param_6,
                         param_7);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1,local_60,uStack_68 & 0xffffffff,uVar5,param_4,param_5,param_6,
                         param_7);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003648c0  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined4 param_10,undefined8 param_11,
          ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_1._8_8_;
  uVar5 = param_2;
  if ((param_2 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 00364934 to 00364957 has its CatchHandler @ 00364a14 */
    uVar2 = FUN_00364a28(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_c0,
                         param_1._8_8_,uVar4,uVar5,param_3._0_8_,param_3._8_8_,param_4,param_5);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 0036498c to 003649d7 has its CatchHandler @ 00364a14 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_2 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      uVar2 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00364b08  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined4 param_1,undefined8 param_2,ulong param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_2;
  uVar5 = param_3;
  if ((param_3 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1,&local_4c,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1,&local_4c,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 00364b7c to 00364b9f has its CatchHandler @ 00364c5c */
    uVar2 = FUN_00364c70((long *)&local_c0,param_2,uVar4,uVar5,param_4,param_5,param_6,param_7);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 00364bd4 to 00364c1f has its CatchHandler @ 00364c5c */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_3 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1,local_60,uStack_68 & 0xffffffff,this,uVar5,param_5,param_6,param_7);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1,local_60,uStack_68 & 0xffffffff,this,uVar5,param_5,param_6,param_7);
      }
      uVar2 = 0;
    }
    else if ((param_3 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1,local_60,uStack_68 & 0xffffffff,uVar5,param_4,param_5,param_6,
                         param_7);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1,local_60,uStack_68 & 0xffffffff,uVar5,param_4,param_5,param_6,
                         param_7);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00364d50  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined4 param_10,undefined8 param_11,
          ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_1._8_8_;
  uVar5 = param_2;
  if ((param_2 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 00364dc4 to 00364de7 has its CatchHandler @ 00364ea4 */
    uVar2 = FUN_00364eb8(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_c0,
                         param_1._8_8_,uVar4,uVar5,param_3._0_8_,param_3._8_8_,param_4,param_5);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 00364e1c to 00364e67 has its CatchHandler @ 00364ea4 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_2 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      uVar2 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00364f98  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined4 param_10,undefined8 param_11,
          ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_1._8_8_;
  uVar5 = param_2;
  if ((param_2 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 0036500c to 0036502f has its CatchHandler @ 003650ec */
    uVar2 = FUN_00365100(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_c0,
                         param_1._8_8_,uVar4,uVar5,param_3._0_8_,param_3._8_8_,param_4,param_5);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 00365064 to 003650af has its CatchHandler @ 003650ec */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_2 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      uVar2 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003651e0  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined4 param_10,undefined8 param_11,
          ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_1._8_8_;
  uVar5 = param_2;
  if ((param_2 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 00365254 to 00365277 has its CatchHandler @ 00365334 */
    uVar2 = FUN_00365348(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_c0,
                         param_1._8_8_,uVar4,uVar5,param_3._0_8_,param_3._8_8_,param_4,param_5);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 003652ac to 003652f7 has its CatchHandler @ 00365334 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_2 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      uVar2 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00365428  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined4 param_10,undefined8 param_11,
          ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_1._8_8_;
  uVar5 = param_2;
  if ((param_2 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 0036549c to 003654bf has its CatchHandler @ 0036557c */
    uVar2 = FUN_00365590(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_c0,
                         param_1._8_8_,uVar4,uVar5,param_3._0_8_,param_3._8_8_,param_4,param_5);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 003654f4 to 0036553f has its CatchHandler @ 0036557c */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_2 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      uVar2 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bb834  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined4 param_10,undefined8 param_11,
          ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_1._8_8_;
  uVar5 = param_2;
  if ((param_2 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 003bb8a8 to 003bb8cb has its CatchHandler @ 003bb988 */
    uVar2 = FUN_003bbb48(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_c0,
                         param_1._8_8_,uVar4,uVar5,param_3._0_8_,param_3._8_8_,param_4,param_5);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 003bb900 to 003bb94b has its CatchHandler @ 003bb988 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_2 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      uVar2 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cda10  FUN_002cda10  size=8

void FUN_002cda10(long param_1)

{
  FUN_002dc970((int *)(param_1 + 0x68));
  return;
}


// ==== 002d7d64  FUN_002d7d64  size=116

ulong FUN_002d7d64(long *param_1)

{
  mutex *pmVar1;
  uint uVar2;
  ulong uVar3;
  mutex *pmVar4;
  
  if (*(int *)((long)param_1 + 0x134) != 0) {
    glDeleteTextures(1,(undefined4 *)((long)param_1 + 0x134));
    *(undefined4 *)((long)param_1 + 0x134) = 0;
  }
  uVar3 = FUN_002dc970((int *)((long)param_1 + 0x3c));
  pmVar1 = (mutex *)*param_1;
  pmVar4 = (mutex *)param_1[1];
  while (pmVar4 != pmVar1) {
    pmVar4 = pmVar4 + -0x60;
    uVar2 = FUN_002ce6dc(pmVar4);
    uVar3 = (ulong)uVar2;
  }
  param_1[1] = (long)pmVar1;
  param_1[4] = param_1[3];
  return uVar3;
}


// ==== 002da8c4  FUN_002da8c4  size=152

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_002da8c4(int *param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  FUN_002da95c(param_1);
  param_1[4] = param_2[4];
  param_1[1] = param_2[1];
  *param_1 = *param_2;
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  uVar2 = *(undefined8 *)(param_2 + 10);
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 10) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  param_1[5] = param_2[5];
  param_2[0xc] = -0x800001;
  uVar2 = _UNK_0020f1d8;
  uVar1 = _DAT_0020f1d0;
  param_2[0xd] = -0x800001;
  param_2[4] = 0;
  param_2[5] = 4;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined8 *)(param_2 + 10) = uVar2;
  *(undefined8 *)(param_2 + 8) = uVar1;
  return param_1;
}


// ==== 002da95c  FUN_002da95c  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002da95c(int *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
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
  uVar2 = _UNK_0020f1d8;
  uVar1 = _DAT_0020f1d0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[0xc] = -0x800001;
  param_1[0xd] = -0x800001;
  *(undefined8 *)(param_1 + 10) = uVar2;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 002da9fc  FUN_002da9fc  size=668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002da9fc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,long *param_10,long *param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  void *local_60;
  void *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002da95c(param_9);
  param_9[6] = (int)((ulong)(param_10[1] - *param_10) >> 2) * -0x55555555;
  param_9[7] = (int)((ulong)(param_11[1] - *param_11) >> 1);
  glGenBuffers(1,param_9);
  glGenBuffers(1,param_9 + 1);
  glGenVertexArrays(1,param_9 + 4);
  glBindVertexArray(param_9[4]);
  glBindBuffer(0x8892,*param_9);
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = 0;
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_08;
                    /* try { // try from 002daaa0 to 002dac0b has its CatchHandler @ 002dac9c */
  FUN_002dacb8(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_60,
               param_10,0,0x1406,3,param_14,param_15,param_16);
  auVar3._4_4_ = extraout_var_00;
  auVar3._0_4_ = extraout_s0_00;
  auVar3._8_8_ = extraout_var_09;
  FUN_002dacb8(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_60,
               param_10 + 3,1,0x1406,3,param_14,param_15,param_16);
  auVar4._4_4_ = extraout_var_01;
  auVar4._0_4_ = extraout_s0_01;
  auVar4._8_8_ = extraout_var_10;
  FUN_002dacb8(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_60,
               param_10 + 6,2,0x1406,3,param_14,param_15,param_16);
  auVar5._4_4_ = extraout_var_02;
  auVar5._0_4_ = extraout_s0_02;
  auVar5._8_8_ = extraout_var_11;
  FUN_002dacb8(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_60,
               param_10 + 9,3,0x1406,3,param_14,param_15,param_16);
  auVar6._4_4_ = extraout_var_03;
  auVar6._0_4_ = extraout_s0_03;
  auVar6._8_8_ = extraout_var_12;
  FUN_002dad88(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_60,
               param_10 + 0xc,4,0x1406,4,param_14,param_15,param_16);
  auVar7._4_4_ = extraout_var_04;
  auVar7._0_4_ = extraout_s0_04;
  auVar7._8_8_ = extraout_var_13;
  FUN_002dae58(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_60,
               param_10 + 0xf,5,0x1406,2,param_14,param_15,param_16);
  auVar8._4_4_ = extraout_var_05;
  auVar8._0_4_ = extraout_s0_05;
  auVar8._8_8_ = extraout_var_14;
  FUN_002dae58(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_60,
               param_10 + 0x12,6,0x1406,2,param_14,param_15,param_16);
  auVar9._4_4_ = extraout_var_06;
  auVar9._0_4_ = extraout_s0_06;
  auVar9._8_8_ = extraout_var_15;
  FUN_002dad88(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_60,
               param_10 + 0x15,7,0x1404,4,param_14,param_15,param_16);
  auVar10._4_4_ = extraout_var_07;
  auVar10._0_4_ = extraout_s0_07;
  auVar10._8_8_ = extraout_var_16;
  FUN_002dad88(auVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_60,
               param_10 + 0x18,8,0x1406,4,param_14,param_15,param_16);
  glBufferData(0x8892,(long)local_58 - (long)local_60,local_60,0x88e4);
  glBindBuffer(0x8893,param_9[1]);
  glBufferData(0x8893,param_11[1] - *param_11,*param_11,0x88e4);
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
  uVar11 = _DAT_0020f1d0;
  *(undefined8 *)(param_9 + 10) = _UNK_0020f1d8;
  *(undefined8 *)(param_9 + 8) = uVar11;
  param_9[0xc] = -0x800001;
  param_9[0xd] = -0x800001;
  if (0 < param_9[6]) {
    lVar12 = 0;
    lVar13 = 0;
    do {
                    /* try { // try from 002dac40 to 002dac47 has its CatchHandler @ 002dac98 */
      FUN_002daf28((float *)(param_9 + 8),(float *)(*param_10 + lVar12));
      lVar13 = lVar13 + 1;
      lVar12 = lVar12 + 0xc;
    } while (lVar13 < param_9[6]);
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

void FUN_002dacb8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,long *param_10,ulong param_11,ulong param_12,ulong param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  ulong __n;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = param_11 & 0xffffffff;
  __n = param_10[1] - *param_10;
  if (__n != 0) {
    lVar2 = *param_9;
    uVar4 = param_9[1] - lVar2;
    uVar1 = uVar4 + __n;
    if (uVar4 < uVar1) {
      FUN_002dba00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,__n,
                   param_11,param_12,param_13,param_14,param_15,param_16);
      lVar2 = *param_9;
    }
    else if (uVar1 < uVar4) {
      param_9[1] = lVar2 + uVar1;
    }
    memcpy((void *)(lVar2 + uVar4),(void *)*param_10,__n);
    glEnableVertexAttribArray(uVar3);
    glVertexAttribPointer(uVar3,param_13 & 0xffffffff,param_12 & 0xffffffff,0,0xc,uVar4);
    return;
  }
  glDisableVertexAttribArray(uVar3);
  return;
}


// ==== 002dad88  FUN_002dad88  size=208

void FUN_002dad88(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,long *param_10,ulong param_11,ulong param_12,ulong param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  ulong __n;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = param_11 & 0xffffffff;
  __n = param_10[1] - *param_10;
  if (__n != 0) {
    lVar2 = *param_9;
    uVar4 = param_9[1] - lVar2;
    uVar1 = uVar4 + __n;
    if (uVar4 < uVar1) {
      FUN_002dba00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,__n,
                   param_11,param_12,param_13,param_14,param_15,param_16);
      lVar2 = *param_9;
    }
    else if (uVar1 < uVar4) {
      param_9[1] = lVar2 + uVar1;
    }
    memcpy((void *)(lVar2 + uVar4),(void *)*param_10,__n);
    glEnableVertexAttribArray(uVar3);
    glVertexAttribPointer(uVar3,param_13 & 0xffffffff,param_12 & 0xffffffff,0,0x10,uVar4);
    return;
  }
  glDisableVertexAttribArray(uVar3);
  return;
}


// ==== 002dae58  FUN_002dae58  size=208

void FUN_002dae58(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,long *param_10,ulong param_11,ulong param_12,ulong param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  ulong __n;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = param_11 & 0xffffffff;
  __n = param_10[1] - *param_10;
  if (__n != 0) {
    lVar2 = *param_9;
    uVar4 = param_9[1] - lVar2;
    uVar1 = uVar4 + __n;
    if (uVar4 < uVar1) {
      FUN_002dba00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,__n,
                   param_11,param_12,param_13,param_14,param_15,param_16);
      lVar2 = *param_9;
    }
    else if (uVar1 < uVar4) {
      param_9[1] = lVar2 + uVar1;
    }
    memcpy((void *)(lVar2 + uVar4),(void *)*param_10,__n);
    glEnableVertexAttribArray(uVar3);
    glVertexAttribPointer(uVar3,param_13 & 0xffffffff,param_12 & 0xffffffff,0,8,uVar4);
    return;
  }
  glDisableVertexAttribArray(uVar3);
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

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002daf98(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,long *param_10,long *param_11,undefined8 param_12,undefined4 param_13,
                 undefined8 param_14,ulong param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  void *local_80;
  void *local_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar12 = param_15 & 0xffffffff;
  uVar11 = param_14;
  FUN_002da95c(param_9);
  param_9[6] = (int)((ulong)(param_10[1] - *param_10) >> 2) * -0x55555555;
  param_9[7] = (int)((ulong)(param_11[1] - *param_11) >> 1);
  glGenBuffers(1,param_9);
  glGenBuffers(1,param_9 + 1);
  glGenVertexArrays(1,param_9 + 4);
  glBindVertexArray(param_9[4]);
  glBindBuffer(0x8892,*param_9);
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_08;
                    /* try { // try from 002db054 to 002db27f has its CatchHandler @ 002db318 */
  FUN_002dacb8(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_80,
               param_10,0,0x1406,3,uVar11,param_15,param_16);
  auVar3._4_4_ = extraout_var_00;
  auVar3._0_4_ = extraout_s0_00;
  auVar3._8_8_ = extraout_var_09;
  FUN_002dacb8(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_80,
               param_10 + 3,1,0x1406,3,uVar11,param_15,param_16);
  auVar4._4_4_ = extraout_var_01;
  auVar4._0_4_ = extraout_s0_01;
  auVar4._8_8_ = extraout_var_10;
  FUN_002dacb8(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_80,
               param_10 + 6,2,0x1406,3,uVar11,param_15,param_16);
  auVar5._4_4_ = extraout_var_02;
  auVar5._0_4_ = extraout_s0_02;
  auVar5._8_8_ = extraout_var_11;
  FUN_002dacb8(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_80,
               param_10 + 9,3,0x1406,3,uVar11,param_15,param_16);
  auVar6._4_4_ = extraout_var_03;
  auVar6._0_4_ = extraout_s0_03;
  auVar6._8_8_ = extraout_var_12;
  FUN_002dad88(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_80,
               param_10 + 0xc,4,0x1406,4,uVar11,param_15,param_16);
  auVar7._4_4_ = extraout_var_04;
  auVar7._0_4_ = extraout_s0_04;
  auVar7._8_8_ = extraout_var_13;
  FUN_002dae58(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_80,
               param_10 + 0xf,5,0x1406,2,uVar11,param_15,param_16);
  auVar8._4_4_ = extraout_var_05;
  auVar8._0_4_ = extraout_s0_05;
  auVar8._8_8_ = extraout_var_14;
  FUN_002dae58(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_80,
               param_10 + 0x12,6,0x1406,2,uVar11,param_15,param_16);
  auVar9._4_4_ = extraout_var_06;
  auVar9._0_4_ = extraout_s0_06;
  auVar9._8_8_ = extraout_var_15;
  FUN_002dad88(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_80,
               param_10 + 0x15,7,0x1404,4,uVar11,param_15,param_16);
  auVar10._4_4_ = extraout_var_07;
  auVar10._0_4_ = extraout_s0_07;
  auVar10._8_8_ = extraout_var_16;
  FUN_002dad88(auVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_80,
               param_10 + 0x18,8,0x1406,4,uVar11,param_15,param_16);
  glBufferData(0x8892,(long)local_78 - (long)local_80,local_80,0x88e4);
  glBindBuffer(0x8893,param_9[1]);
  glBufferData(0x8893,param_11[1] - *param_11,*param_11,0x88e4);
  glGenBuffers(1,param_9 + 2);
  glBindBuffer(0x8892,param_9[2]);
  glEnableVertexAttribArray(10);
  glVertexAttribPointer(10,3,0x1406,0,0,0);
  glVertexAttribDivisor(10,1);
  glBufferData(0x8892,param_13,param_12,0x88e4);
  glGenBuffers(1,param_9 + 3);
  glBindBuffer(0x8892,param_9[3]);
  glEnableVertexAttribArray(0xb);
  glVertexAttribPointer(0xb,1,0x1406,0,0,0);
  glVertexAttribDivisor(0xb,1);
  glBufferData(0x8892,uVar12,param_14,0x88e4);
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
  uVar11 = _DAT_0020f1d0;
  *(undefined8 *)(param_9 + 10) = _UNK_0020f1d8;
  *(undefined8 *)(param_9 + 8) = uVar11;
  param_9[0xc] = -0x800001;
  param_9[0xd] = -0x800001;
  if (0 < param_9[6]) {
    lVar13 = 0;
    lVar14 = 0;
    do {
                    /* try { // try from 002db2b4 to 002db2bb has its CatchHandler @ 002db314 */
      FUN_002daf28((float *)(param_9 + 8),(float *)(*param_10 + lVar13));
      lVar14 = lVar14 + 1;
      lVar13 = lVar13 + 0xc;
    } while (lVar14 < param_9[6]);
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

void FUN_002db334(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_9[1] - *param_9 >> 2;
  uVar2 = lVar1 * -0x5555555555555555;
  if (uVar2 < param_10) {
    FUN_002dbb54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10 + lVar1 * 0x5555555555555555,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    return;
  }
  if (uVar2 >= param_10 && uVar2 - param_10 != 0) {
    param_9[1] = *param_9 + param_10 * 0xc;
  }
  return;
}


// ==== 002db370  FUN_002db370  size=44

void FUN_002db370(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  
  uVar1 = param_9[1] - *param_9 >> 3;
  if (uVar1 < param_10) {
    FUN_002dbd40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10 - uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  if (param_10 < uVar1) {
    param_9[1] = *param_9 + param_10 * 8;
  }
  return;
}


// ==== 002db39c  FUN_002db39c  size=44

void FUN_002db39c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  
  uVar1 = param_9[1] - *param_9 >> 1;
  if (uVar1 < param_10) {
    FUN_002dbed0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10 - uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  if (param_10 < uVar1) {
    param_9[1] = *param_9 + param_10 * 2;
  }
  return;
}


// ==== 002db3c8  FUN_002db3c8  size=1036

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002db3c8(int *param_1,float param_2,float *param_3,uint param_4,undefined8 param_5,
                 float *param_6,undefined8 param_7,undefined8 param_8,float *param_9,float *param_10
                 )

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  uint uVar15;
  undefined1 auVar16 [12];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar20 [16];
  int iVar21;
  int iVar22;
  byte bVar23;
  undefined1 uVar24;
  byte bVar25;
  undefined1 uVar26;
  byte bVar27;
  undefined1 uVar28;
  byte bVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined1 uVar34;
  float fVar35;
  undefined4 uVar36;
  float fVar37;
  undefined4 uVar38;
  float fVar39;
  undefined4 uVar40;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  short *local_1d0;
  short *local_1c8;
  undefined8 local_1c0;
  long alStack_1b8 [15];
  long alStack_140 [12];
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
  undefined1 auVar17 [16];
  
  lVar2 = tpidr_el0;
  local_80 = *(long *)(lVar2 + 0x28);
  uVar5 = 0xd8;
  fStack_d4 = *param_3;
  fStack_c4 = param_3[1];
  local_a8 = param_3[2];
  fVar35 = -fStack_d4;
  uVar36 = 0;
  fVar37 = -fStack_c4;
  uVar38 = 0;
  fVar39 = -local_a8;
  uVar40 = 0;
  local_e0 = fVar35;
  fStack_dc = fVar37;
  local_d8 = fVar39;
  local_d0 = fVar37;
  fStack_cc = fVar39;
  local_c8 = fStack_d4;
  local_c0 = fVar39;
  fStack_bc = fVar35;
  local_b8 = fStack_c4;
  fStack_b4 = fVar39;
  local_b0 = fVar35;
  fStack_ac = fVar37;
  fStack_a4 = fStack_d4;
  local_a0 = fVar37;
  fStack_9c = local_a8;
  local_98 = fStack_d4;
  fStack_94 = fStack_c4;
  local_90 = local_a8;
  fStack_8c = fVar35;
  local_88 = fStack_c4;
  fStack_84 = local_a8;
  memset(alStack_1b8,0,0xd8);
  bVar23 = (byte)param_4;
  bVar25 = (byte)(param_4 >> 8);
  bVar27 = (byte)(param_4 >> 0x10);
  bVar29 = (byte)(param_4 >> 0x18);
  iVar21 = CONCAT13(bVar29 & UNK_0020f213,
                    CONCAT12(bVar27 & UNK_0020f212,
                             CONCAT11(bVar25 & UNK_0020f211,bVar23 & DAT_0020f210)));
  auVar16._0_8_ =
       CONCAT17(bVar29 & UNK_0020f217,
                CONCAT16(bVar27 & UNK_0020f216,
                         CONCAT15(bVar25 & UNK_0020f215,CONCAT14(bVar23 & UNK_0020f214,iVar21))));
  auVar16[8] = bVar23 & UNK_0020f218;
  auVar16[9] = bVar25 & UNK_0020f219;
  auVar16[10] = bVar27 & UNK_0020f21a;
  auVar16[0xb] = bVar29 & UNK_0020f21b;
  auVar17[0xc] = bVar23 & UNK_0020f21c;
  auVar17._0_12_ = auVar16;
  auVar17[0xd] = bVar25 & UNK_0020f21d;
  auVar17[0xe] = bVar27 & UNK_0020f21e;
  auVar17[0xf] = bVar29 & UNK_0020f21f;
  uVar24 = 1;
  uVar26 = 0;
  uVar28 = 0;
  uVar30 = 0;
  uVar31 = 1;
  uVar32 = 0;
  uVar33 = 0;
  uVar34 = 0;
  auVar18._0_5_ =
       CONCAT14(~-((int)((ulong)auVar16._0_8_ >> 0x20) == 0),(uint)(~-(iVar21 == 0) & 1)) &
       0x1ffffffff;
  auVar18._5_3_ = 0;
  auVar18[8] = ~-(auVar16._8_4_ == 0) & 1;
  auVar18._9_3_ = 0;
  auVar18[0xc] = ~-(auVar17._12_4_ == 0) & 1;
  auVar18._13_3_ = 0;
  iVar21 = (int)auVar18._0_5_ + (uint)((param_4 & (uint)_DAT_0020ee80) != 0);
  iVar22 = (uint)(byte)(auVar18._0_5_ >> 0x20) +
           (uint)((param_4 & (uint)((ulong)_DAT_0020ee80 >> 0x20)) != 0);
  auVar19._4_4_ = iVar22;
  auVar19._0_4_ = iVar21;
  auVar19._8_4_ = (uint)auVar18[8] + (uint)((param_4 & (uint)_UNK_0020ee88) != 0);
  auVar19._12_4_ =
       (uint)auVar18[0xc] + (uint)((param_4 & (uint)((ulong)_UNK_0020ee88 >> 0x20)) != 0);
  auVar19 = NEON_ext(auVar18,auVar19,8,1);
  auVar19 = NEON_ext(auVar19,auVar19,8,1);
  uVar15 = auVar19._0_4_ + auVar19._4_4_ + auVar19._8_4_ + auVar19._12_4_;
                    /* try { // try from 002db49c to 002db4b3 has its CatchHandler @ 002db7f0 */
  FUN_002db334(ZEXT416(uVar15),CONCAT44(iVar22,iVar21),0x100000001,CONCAT44(uVar36,fVar35),
               CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar39),in_d6,in_d7,alStack_1b8,
               (ulong)(uVar15 * 4),uVar5,param_6,param_7,param_8,param_9,param_10);
  FUN_002db370(extraout_q0,CONCAT44(iVar22,iVar21),
               CONCAT17(uVar34,CONCAT16(uVar33,CONCAT15(uVar32,CONCAT14(uVar31,CONCAT13(uVar30,
                                                  CONCAT12(uVar28,CONCAT11(uVar26,uVar24))))))),
               CONCAT44(uVar36,fVar35),CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar39),in_d6,in_d7,
               alStack_140,(ulong)(uVar15 * 4),uVar5,param_6,param_7,param_8,param_9,param_10);
  local_1d0 = (short *)0x0;
  local_1c8 = (short *)0x0;
  local_1c0 = 0;
                    /* try { // try from 002db4c8 to 002db4cf has its CatchHandler @ 002db7d8 */
  FUN_002db39c(extraout_q0_00,CONCAT44(iVar22,iVar21),
               CONCAT17(uVar34,CONCAT16(uVar33,CONCAT15(uVar32,CONCAT14(uVar31,CONCAT13(uVar30,
                                                  CONCAT12(uVar28,CONCAT11(uVar26,uVar24))))))),
               CONCAT44(uVar36,fVar35),CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar39),in_d6,in_d7,
               (long *)&local_1d0,(long)(int)(uVar15 * 6),uVar5,param_6,param_7,param_8,param_9,
               param_10);
  pfVar8 = &fStack_d4;
  pfVar11 = &local_c8;
  pfVar14 = &fStack_bc;
  pfVar9 = &local_b0;
  pfVar6 = &fStack_a4;
  pfVar13 = &local_98;
  pfVar12 = &fStack_8c;
  bVar1 = (param_4 & 1) != 0;
  pfVar7 = pfVar11;
  pfVar10 = pfVar8;
  if (bVar1) {
    local_1e0 = DAT_0020f770;
    param_9 = &local_e0;
    param_10 = (float *)&local_1e0;
    local_1d8 = 0;
    local_1f0 = DAT_0020f938;
    local_1e8 = 0;
    param_6 = pfVar14;
    FUN_002db804(param_2,0,alStack_1b8,local_1d0,pfVar14,pfVar11,pfVar8,param_9,param_10,
                 (float *)&local_1f0);
  }
  uVar15 = (uint)bVar1;
  if ((param_4 >> 1 & 1) != 0) {
    param_10 = (float *)&local_1e0;
    local_1d8 = 0;
    local_1e8 = 0;
    param_6 = pfVar9;
    pfVar7 = pfVar6;
    pfVar10 = pfVar13;
    param_9 = pfVar12;
    local_1f0 = DAT_0020f938;
    local_1e0 = DAT_0020f770;
    FUN_002db804(param_2,uVar15 << 2,alStack_1b8,local_1d0 + ((uVar15 | uVar15 << 1) << 1),pfVar9,
                 pfVar6,pfVar13,pfVar12,param_10,(float *)&local_1f0);
    uVar15 = uVar15 + 1;
  }
  if ((param_4 >> 2 & 1) != 0) {
    local_1e0 = DAT_0020f770;
    param_6 = &local_e0;
    param_10 = (float *)&local_1e0;
    local_1d8 = 0;
    local_1f0 = 0;
    local_1e8 = 0x3f800000;
    pfVar7 = pfVar8;
    pfVar10 = pfVar6;
    param_9 = pfVar9;
    FUN_002db804(param_2,uVar15 << 2,alStack_1b8,local_1d0 + uVar15 * 6,param_6,pfVar8,pfVar6,pfVar9
                 ,param_10,(float *)&local_1f0);
    uVar15 = uVar15 + 1;
  }
  if ((param_4 >> 3 & 1) != 0) {
    param_10 = (float *)&local_1e0;
    local_1d8 = 0;
    local_1f0 = 0;
    local_1e8 = 0x3f800000;
    param_6 = pfVar12;
    pfVar7 = pfVar13;
    pfVar10 = pfVar11;
    param_9 = pfVar14;
    local_1e0 = DAT_0020f770;
    FUN_002db804(param_2,uVar15 << 2,alStack_1b8,local_1d0 + uVar15 * 6,pfVar12,pfVar13,pfVar11,
                 pfVar14,param_10,(float *)&local_1f0);
    uVar15 = uVar15 + 1;
  }
  if ((param_4 >> 4 & 1) != 0) {
    param_6 = &local_e0;
    param_10 = (float *)&local_1e0;
    local_1d8 = 0;
    local_1f0 = 0;
    local_1e8 = 0x3f800000;
    local_1e0 = DAT_0020f938;
    FUN_002db804(param_2,uVar15 << 2,alStack_1b8,local_1d0 + uVar15 * 6,param_6,pfVar9,pfVar12,
                 pfVar14,param_10,(float *)&local_1f0);
    uVar15 = uVar15 + 1;
    pfVar7 = pfVar9;
    pfVar10 = pfVar12;
    param_9 = pfVar14;
  }
  if ((param_4 >> 5 & 1) != 0) {
    param_10 = (float *)&local_1e0;
    local_1d8 = 0;
    local_1f0 = 0;
    local_1e8 = 0x3f800000;
    local_1e0 = DAT_0020f938;
    FUN_002db804(param_2,uVar15 << 2,alStack_1b8,local_1d0 + uVar15 * 6,pfVar6,pfVar8,pfVar11,
                 pfVar13,param_10,(float *)&local_1f0);
    param_6 = pfVar6;
    pfVar7 = pfVar8;
    pfVar10 = pfVar11;
    param_9 = pfVar13;
  }
  uVar4 = DAT_0020f6e8;
  uVar3 = _UNK_0020f1d8;
  uVar5 = _DAT_0020f1d0;
  auVar20._8_8_ = 0;
  auVar20._0_8_ = DAT_0020f6e8;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[0xc] = -0x800001;
  param_1[0xd] = -0x800001;
  *(ulong *)(param_1 + 5) = uVar4;
  *(undefined8 *)(param_1 + 10) = uVar3;
  *(undefined8 *)(param_1 + 8) = uVar5;
                    /* try { // try from 002db650 to 002db65f has its CatchHandler @ 002db7d4 */
  FUN_002da9fc(auVar20,uVar5,0xff7fffffff7fffff,CONCAT44(uVar36,fVar35),CONCAT44(uVar38,fVar37),
               CONCAT44(uVar40,fVar39),in_d6,in_d7,param_1,alStack_1b8,(long *)&local_1d0,param_6,
               pfVar7,pfVar10,param_9,param_10);
  param_1[5] = 4;
  if (local_1d0 != (short *)0x0) {
    local_1c8 = local_1d0;
    operator_delete(local_1d0);
  }
  FUN_002cdfb4(alStack_1b8);
  if (*(long *)(lVar2 + 0x28) != local_80) {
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
       (param_9[2] + param_5[2] * (*param_9 + *param_5 * param_9[1] * param_5[1])) * param_1;
  *(float *)(param_3[0xf] + (long)(int)param_2 * 8 + 4) =
       (param_10[2] + param_5[2] * (*param_10 + *param_5 * param_10[1] * param_5[1])) * param_1;
  uVar7 = *(undefined8 *)param_6;
  lVar4 = *param_3 + lVar1 * 4;
  *(float *)(lVar4 + 0x14) = param_6[2];
  *(undefined8 *)(lVar4 + 0xc) = uVar7;
  lVar4 = (long)(int)param_2 + 1;
  *(float *)(param_3[0xf] + lVar4 * 8) =
       (param_9[2] + param_6[2] * (*param_9 + *param_6 * param_9[1] * param_6[1])) * param_1;
  *(float *)(param_3[0xf] + lVar4 * 8 + 4) =
       (param_10[2] + param_6[2] * (*param_10 + *param_6 * param_10[1] * param_6[1])) * param_1;
  uVar7 = *(undefined8 *)param_7;
  uVar2 = param_2 + 2;
  puVar8 = (undefined8 *)(*param_3 + (long)(int)uVar2 * 0xc);
  *(float *)(puVar8 + 1) = param_7[2];
  *puVar8 = uVar7;
  *(float *)(param_3[0xf] + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3)) =
       (param_9[2] + param_7[2] * (*param_9 + *param_7 * param_9[1] * param_7[1])) * param_1;
  *(float *)(param_3[0xf] + (long)(int)uVar2 * 8 + 4) =
       (param_10[2] + param_7[2] * (*param_10 + *param_7 * param_10[1] * param_7[1])) * param_1;
  uVar7 = *(undefined8 *)param_8;
  lVar3 = uVar6 + 0x18;
  lVar1 = *param_3 + lVar1 * 4;
  *(float *)(lVar1 + 0x2c) = param_8[2];
  *(undefined8 *)(lVar1 + 0x24) = uVar7;
  *(float *)(param_3[0xf] + lVar3) =
       (param_9[2] + param_8[2] * (*param_9 + *param_8 * param_9[1] * param_8[1])) * param_1;
  sVar5 = (short)param_2;
  *(float *)(param_3[0xf] + lVar3 + 4) =
       (param_10[2] + param_8[2] * (*param_10 + *param_8 * param_10[1] * param_8[1])) * param_1;
  *param_4 = sVar5;
  param_4[1] = (short)lVar4;
  param_4[2] = (short)uVar2;
  param_4[3] = sVar5;
  param_4[4] = (short)uVar2;
  param_4[5] = sVar5 + 3;
  return;
}


// ==== 002dba00  FUN_002dba00  size=300

void FUN_002dba00(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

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
  pvVar2 = (void *)param_9[1];
  if ((ulong)(param_9[2] - (long)pvVar2) < param_10) {
    lVar7 = (long)pvVar2 - *param_9;
    uVar1 = lVar7 + param_10;
    if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    }
    uVar5 = param_9[2] - *param_9;
    uVar6 = uVar5 * 2;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    local_50 = param_9 + 2;
    if (0x3ffffffffffffffe < uVar5) {
      uVar1 = 0x7fffffffffffffff;
    }
    if (uVar1 == 0) {
      local_70 = (void *)0x0;
    }
    else {
      local_70 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                              param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_68 = (void *)((long)local_70 + lVar7);
    local_58 = (long)local_70 + uVar1;
    pvVar2 = (void *)((long)local_68 + param_10);
    memset(local_68,0,param_10);
    local_60 = pvVar2;
                    /* try { // try from 002dbad0 to 002dbadb has its CatchHandler @ 002dbb2c */
    FUN_002ce924(param_9,&local_70);
    if (local_60 != local_68) {
      local_60 = local_68;
    }
    if (local_70 != (void *)0x0) {
      operator_delete(local_70);
    }
  }
  else {
    pvVar4 = pvVar2;
    if (param_10 != 0) {
      pvVar4 = (void *)((long)pvVar2 + param_10);
      memset(pvVar2,0,param_10);
    }
    param_9[1] = (long)pvVar4;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dbb54  FUN_002dbb54  size=420

void FUN_002dbb54(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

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
  __s = (void *)param_9[1];
  if ((ulong)((param_9[2] - (long)__s >> 2) * -0x5555555555555555) < param_10) {
    lVar3 = ((long)__s - *param_9 >> 2) * -0x5555555555555555;
    uVar1 = lVar3 + param_10;
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 lVar3,param_12,param_13,param_14,param_15,param_16);
    }
    lVar4 = param_9[2] - *param_9 >> 2;
    uVar5 = lVar4 * 0x5555555555555556;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
      uVar1 = 0x1555555555555555;
    }
    FUN_002ce8a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,uVar1,
                 lVar3,param_9 + 2,param_13,param_14,param_15,param_16);
    sVar6 = ((param_10 * 0xc - 0xc) / 0xc) * 0xc + 0xc;
    memset(local_60,0,sVar6);
    local_60 = (void *)((long)local_60 + sVar6);
                    /* try { // try from 002dbc38 to 002dbc43 has its CatchHandler @ 002dbcf8 */
    FUN_002ce924(param_9,&local_70);
    if ((long)local_60 - local_68 != 0) {
      local_60 = (void *)((long)local_60 +
                         ((((long)local_60 - local_68) - 0xcU) / 0xc ^ 0xffffffffffffffff) * 0xc);
    }
    if (local_70 != (void *)0x0) {
      operator_delete(local_70);
    }
  }
  else {
    if (param_10 != 0) {
      sVar6 = ((param_10 * 0xc - 0xc) / 0xc) * 0xc + 0xc;
      memset(__s,0,sVar6);
      __s = (void *)((long)__s + sVar6);
    }
    param_9[1] = (long)__s;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dbd40  FUN_002dbd40  size=344

void FUN_002dbd40(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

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
  pvVar3 = (void *)param_9[1];
  if ((ulong)(param_9[2] - (long)pvVar3 >> 3) < param_10) {
    lVar1 = (long)pvVar3 - *param_9 >> 3;
    uVar2 = param_10 + lVar1;
    if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    }
    lVar6 = param_9[2] - *param_9;
    uVar7 = lVar6 >> 2;
    if (uVar2 <= uVar7) {
      uVar2 = uVar7;
    }
    local_50 = param_9 + 2;
    if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
      uVar2 = 0x1fffffffffffffff;
    }
    if (uVar2 == 0) {
      local_70 = (void *)0x0;
    }
    else {
      if (uVar2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",
                     param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      local_70 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              uVar2 << 3,param_10,param_11,param_12,param_13,param_14,param_15,
                              param_16);
    }
    local_68 = (void *)((long)local_70 + lVar1 * 8);
    local_58 = (void *)((long)local_70 + uVar2 * 8);
    pvVar3 = (void *)((long)local_68 + param_10 * 8);
    memset(local_68,0,param_10 << 3);
    local_60 = pvVar3;
                    /* try { // try from 002dbe20 to 002dbe2b has its CatchHandler @ 002dbe98 */
    FUN_002ce924(param_9,&local_70);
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
    if (param_10 != 0) {
      pvVar5 = (void *)((long)pvVar3 + param_10 * 8);
      memset(pvVar3,0,param_10 << 3);
    }
    param_9[1] = (long)pvVar5;
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dbed0  FUN_002dbed0  size=332

void FUN_002dbed0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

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
  pvVar3 = (void *)param_9[1];
  if ((ulong)(param_9[2] - (long)pvVar3 >> 1) < param_10) {
    lVar1 = (long)pvVar3 - *param_9 >> 1;
    uVar2 = param_10 + lVar1;
    if ((long)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    }
    uVar6 = param_9[2] - *param_9;
    if (uVar2 <= uVar6) {
      uVar2 = uVar6;
    }
    local_50 = param_9 + 2;
    if (0x3ffffffffffffffe < (ulong)((long)uVar6 >> 1)) {
      uVar2 = 0x7fffffffffffffff;
    }
    if (uVar2 == 0) {
      local_70 = (void *)0x0;
    }
    else {
      if ((long)uVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",
                     param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      local_70 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              uVar2 << 1,param_10,param_11,param_12,param_13,param_14,param_15,
                              param_16);
    }
    local_68 = (void *)((long)local_70 + lVar1 * 2);
    local_58 = (void *)((long)local_70 + uVar2 * 2);
    pvVar3 = (void *)((long)local_68 + param_10 * 2);
    memset(local_68,0,param_10 << 1);
    local_60 = pvVar3;
                    /* try { // try from 002dbfa4 to 002dbfaf has its CatchHandler @ 002dc01c */
    FUN_002ce924(param_9,&local_70);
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
    if (param_10 != 0) {
      pvVar5 = (void *)((long)pvVar3 + param_10 * 2);
      memset(pvVar3,0,param_10 << 1);
    }
    param_9[1] = (long)pvVar5;
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00305900  FUN_00305900  size=48

void FUN_00305900(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 auVar1 [16];
  
  auVar1 = FUN_00308824(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x160,param_10,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  auVar1 = FUN_00308824(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x2e0,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  FUN_00308824(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x480,
               extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00305ad4  FUN_00305ad4  size=152

void FUN_00305ad4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  long *in_stack_00000010;
  ulong in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  
  puVar3 = (undefined8 *)param_9[1];
  lVar1 = (long)puVar3 - *param_9 >> 3;
  uVar2 = lVar1 * 0x51b3bea3677d46cf;
  if (param_10 <= uVar2) {
    if (param_10 <= uVar2 && uVar2 - param_10 != 0) {
      puVar4 = (undefined8 *)(*param_9 + param_10 * 0x178);
      while (puVar3 != puVar4) {
        puVar3 = puVar3 + -0x2f;
        param_1 = (**(code **)*puVar3)(param_1,puVar3);
      }
      param_9[1] = (long)puVar4;
    }
    return;
  }
  auVar5._0_8_ = param_10 + lVar1 * -0x51b3bea3677d46cf;
  auVar5._8_8_ = param_11;
  OVR::Guardian::GuardianFloorPainting::GuardianFloorPainting
            ((GuardianFloorPainting *)param_9,auVar5,param_12,param_13,param_14,param_15,param_16,
             in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
             in_stack_00000040,in_stack_00000048);
  return;
}


// ==== 00305b6c  FUN_00305b6c  size=72

ulong FUN_00305b6c(ulong param_1)

{
  uint uVar1;
  
  if (*(long *)(param_1 + 0x40) != 0) {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x48));
    pthread_cond_signal((pthread_cond_t *)(param_1 + 0x70));
    uVar1 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x48));
    return (ulong)uVar1;
  }
  return param_1;
}


// ==== 00305d10  FUN_00305d10  size=152

void FUN_00305d10(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar3 = (undefined8 *)param_9[1];
  lVar1 = (long)puVar3 - *param_9 >> 3;
  uVar2 = lVar1 * 0x7d6343eb1a1f58d1;
  if (param_10 <= uVar2) {
    if (param_10 <= uVar2 && uVar2 - param_10 != 0) {
      puVar4 = (undefined8 *)(*param_9 + param_10 * 0x188);
      while (puVar3 != puVar4) {
        puVar3 = puVar3 + -0x31;
        (**(code **)*puVar3)(puVar3);
      }
      param_9[1] = (long)puVar4;
    }
    return;
  }
  FUN_00307b60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10 + lVar1 * -0x7d6343eb1a1f58d1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}


