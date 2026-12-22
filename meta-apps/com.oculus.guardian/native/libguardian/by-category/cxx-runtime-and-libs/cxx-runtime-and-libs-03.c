// cxx-runtime-and-libs part 3 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00498a18  RemoveLogSink  [symbol]
//   0049749c  ReprintFatalMessage  [symbol]
//   004076dc  RoomRealignmentEstimator  [symbol]
//   00496f88  SaveOrSendToLog  [symbol]
//   00498e90  SendEmail  [symbol]
//   0049688c  SendToLog  [symbol]
//   00496ef8  SendToSink  [symbol]
//   00496ed4  SendToSinkAndLog  [symbol]
//   00497a2c  SendToSyslogAndLog  [symbol]
//   004873a4  SetDestination  [symbol]
//   00498c98  SetEmailLogging  [symbol]
//   00498e2c  SetExitOnDFatal  [symbol]
//   004980c8  SetLogDestination  [symbol]
//   004980cc  SetLogDestination  [symbol]
//   00498ac8  SetLogFilenameExtension  [symbol]
//   00498acc  SetLogFilenameExtension  [symbol]
//   00498228  SetLogSymlink  [symbol]
//   0049822c  SetLogSymlink  [symbol]
//   00497b6c  SetLogger  [symbol]
//   00498c30  SetStderrLogging  [symbol]
//   004425dc  SharedMutexImpl  [symbol]
//   004a6084  ShiftLeft  [symbol]
//   00430654  Shutdown  [symbol]
//   0044e130  SimpleAllocator  [symbol]
//   004a62e0  Square  [symbol]
//   00487258  StartSession  [symbol]
//   0048732c  StopSession  [symbol]
//   00497ed0  StrError  [symbol]
//   004a24f4  StringToDouble  [symbol]
//   004a3588  StringToDouble  [symbol]
//   004a4814  StringToFloat  [symbol]
//   004a4834  StringToFloat  [symbol]
//   004a2500  StringToIeee<char_const*>  [symbol]
//   004a3594  StringToIeee<unsigned_short_const*>  [symbol]
//   004a7e98  Strtod  [symbol]
//   004a8614  Strtof  [symbol]
//   004a5fa4  SubtractBignum  [symbol]
//   004a67e0  SubtractTimes  [symbol]
//   004996a0  TestOnly_ClearLoggingDirectoriesList  [symbol]
//   004a21cc  ToExponential  [symbol]
//   004a2080  ToFixed  [symbol]
//   004a692c  ToHexString  [symbol]
//   004a2348  ToPrecision  [symbol]
//   004a1d9c  ToShortestIeeeNumber  [symbol]
//   004983cc  ToString  [symbol]
//   004997b4  TruncateLogFile  [symbol]
//   00499d78  TruncateStdoutStderr  [symbol]
//   00477f10  TypeInfo_ChainedStructBase  [symbol]
//   00478e3c  TypeInfo_ChainedStructDerived  [symbol]
//   004807d4  TypeInfo_StdVector  [symbol]
//   00442018  UpgradeHolder  [symbol]
//   00442020  UpgradeHolder  [symbol]
//   004420c0  UpgradeHolder  [symbol]
//   00442114  UpgradeHolder  [symbol]
//   004421b4  UpgradeHolder  [symbol]
//   00443414  UpgradeHolder  [symbol]
//   0044341c  UpgradeHolder  [symbol]
//   004434bc  UpgradeHolder  [symbol]
//   00443510  UpgradeHolder  [symbol]
//   004435b0  UpgradeHolder  [symbol]
//   003fc6fc  VrGuardianService__FUN_003fc6fc  [neighbor]
//   003fc724  VrGuardianService__FUN_003fc724  [neighbor]
//   003fca40  VrGuardianService__FUN_003fca40  [neighbor]
//   003fcc10  VrGuardianService__FUN_003fcc10  [neighbor]
//   003fcde4  VrGuardianService__FUN_003fcde4  [neighbor]
//   003fce10  VrGuardianService__FUN_003fce10  [neighbor]
//   003fd11c  VrGuardianService__FUN_003fd11c  [neighbor]
//   003fd260  VrGuardianService__FUN_003fd260  [neighbor]
//   003fd29c  VrGuardianService__FUN_003fd29c  [neighbor]
//   004983c8  WaitTillSent  [symbol]
//   0049ce68  WallTime_Now  [symbol]
//   00437494  WriteFloatArrayToJson  [symbol]
//   004376d4  WriteFloatArrayToJson  [symbol]
//   00437d08  WriteGuardianObbToJson  [symbol]
//   00437df4  WriteGuardianObbToJson  [symbol]
//   004422ec  WriteHolder  [symbol]
//   004422f4  WriteHolder  [symbol]
//   0044239c  WriteHolder  [symbol]
//   004423f4  WriteHolder  [symbol]
//   0044249c  WriteHolder  [symbol]
//   004436e8  WriteHolder  [symbol]
//   004436f0  WriteHolder  [symbol]
//   00443798  WriteHolder  [symbol]
//   004437f0  WriteHolder  [symbol]
//   00443898  WriteHolder  [symbol]
//   00437ea4  WriteOrientedBox2dToJson  [symbol]
//   00438154  WriteOrientexBox2dToJson  [symbol]
//   00438778  WritePosefArrayToJson  [symbol]

// ==== 00498a18  RemoveLogSink  size=176

/* google::RemoveLogSink(google::LogSink*) */

void google::RemoveLogSink(LogSink *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  MutexLock aMStack_30 [8];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_30,(Mutex *)LogDestination::sink_mutex_);
  if (LogDestination::sinks_ != (long *)0x0) {
    lVar1 = *LogDestination::sinks_;
    lVar3 = LogDestination::sinks_[1] - lVar1 >> 3;
    uVar4 = (uint)lVar3;
    do {
      uVar4 = uVar4 - 1;
      if ((int)uVar4 < 0) goto LAB_00498a9c;
    } while (*(LogSink **)(lVar1 + (ulong)uVar4 * 8) != param_1);
    *(undefined8 *)(lVar1 + (ulong)uVar4 * 8) = *(undefined8 *)(lVar1 + lVar3 * 8 + -8);
    LogDestination::sinks_[1] = LogDestination::sinks_[1] + -8;
  }
LAB_00498a9c:
                    /* try { // try from 00498aa0 to 00598ae3 has its CatchHandler @ 00498aa0
                       catch() { ... } // from try @ 00498aa0 with catch @ 00498aa0
                       catch() { ... } // from try @ 00498b00 with catch @ 00498aa0 */
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_30);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049749c  ReprintFatalMessage  size=316

/* google::ReprintFatalMessage() */

void google::ReprintFatalMessage(void)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  LogDestination *this;
  long lVar4;
  
  if ((DAT_005630c4 != '\0') &&
     (iVar2 = __strlen_chk(&DAT_005630c4,0x100), fLB::FLAGS_logtosinksonly == '\0')) {
    if (fLB::FLAGS_logtostderr != '\0') {
LAB_00497510:
                    /* try { // try from 00497534 to 005975a7 has its CatchHandler @ 00497534
                       catch() { ... } // from try @ 00497534 with catch @ 00497534
                       catch() { ... } // from try @ 00497628 with catch @ 00497534 */
      FUN_00497600(2,&DAT_005630c4,(long)iVar2);
      return;
    }
    FUN_004975ec(&DAT_005630c4,(long)iVar2);
    uVar1 = DAT_005631c8;
    if (fLB::FLAGS_logtosinksonly == '\0') {
      if (fLB::FLAGS_logtostderr != '\0') goto LAB_00497510;
      lVar3 = 2;
      do {
        this = (LogDestination *)(&LogDestination::log_destinations_)[lVar3];
        lVar4 = (long)fLI::FLAGS_logbuflevel;
        if (this == (LogDestination *)0x0) {
          this = operator_new(0xb8);
          LogDestination::LogDestination(this,(int)lVar3,(char *)0x0);
          (&LogDestination::log_destinations_)[lVar3] = this;
        }
                    /* try { // try from 004975a8 to 005975af has its CatchHandler @ 00497670 */
        (**(code **)(**(long **)(this + 0xb0) + 0x10))
                  (*(long **)(this + 0xb0),lVar4 < lVar3,uVar1,&DAT_005630c4,iVar2);
        lVar3 = lVar3 + -1;
                    /* try { // try from 004975cc to 005975d3 has its CatchHandler @ 00497674 */
      } while (lVar3 != -1);
    }
  }
  return;
}


// ==== 004076dc  RoomRealignmentEstimator  size=56

/* OVR::Guardian::RoomRealignmentEstimator::RoomRealignmentEstimator(int, bool) */

void __thiscall
OVR::Guardian::RoomRealignmentEstimator::RoomRealignmentEstimator
          (RoomRealignmentEstimator *this,int param_1,bool param_2)

{
                    /* catch() { ... } // from try @ 00407690 with catch @ 004076e8 */
                    /* catch() { ... } // from try @ 00407660 with catch @ 004076f0 */
  *(undefined8 *)(this + 0x18) = 0;
  *(int *)(this + 0x20) = param_1;
  this[0x28] = (RoomRealignmentEstimator)0x0;
  this[0x24] = (RoomRealignmentEstimator)param_2;
  *(undefined ***)this = &PTR__RoomRealignmentEstimatorInterface_00517c10;
                    /* catch() { ... } // from try @ 00407740 with catch @ 00407708 */
  *(undefined8 *)(this + 0x10) = 0x3ff0000000000000;
  *(undefined8 *)(this + 8) = 0;
  this[0x44] = (RoomRealignmentEstimator)0x0;
  return;
}


// ==== 00496f88  SaveOrSendToLog  size=264

/* google::LogMessage::SaveOrSendToLog() */

void __thiscall google::LogMessage::SaveOrSendToLog(LogMessage *this)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong __n;
  void *__dest;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00496f08 with catch @ 00496fb0 */
  lVar5 = *(long *)(this + 8);
  lVar3 = *(long *)(lVar5 + 0x7640);
  if (lVar3 == 0) {
    SendToLog(this);
                    /* catch() { ... } // from try @ 00496ec4 with catch @ 00497000
                       catch() { ... } // from try @ 00496f50 with catch @ 00497000 */
    goto LAB_00497058;
  }
  uVar6 = *(ulong *)(lVar5 + 0x7688);
  uVar4 = *(long *)(lVar5 + 0x7690) + ~uVar6;
  iVar2 = (int)uVar4;
  __n = (ulong)iVar2;
                    /* catch() { ... } // from try @ 00496efc with catch @ 00496fd0 */
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
                    /* catch() { ... } // from try @ 00496ed8 with catch @ 00496fe8 */
    __dest = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(iVar2 << 1));
    if ((uVar4 & 0xffffffff) != 0) goto LAB_00497024;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar4);
    local_70 = uVar4 | 1;
    local_68 = __n;
    local_60 = __dest;
LAB_00497024:
    memcpy(__dest,(void *)(lVar5 + uVar6 + 4),__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  FUN_002cfaa0(lVar3,&local_70);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
LAB_00497058:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00498e90  SendEmail  size=8

/* google::SendEmail(char const*, char const*, char const*) */

void google::SendEmail(char *param_1,char *param_2,char *param_3)

{
  FUN_00498e98();
  return;
}


// ==== 0049688c  SendToLog  size=1424

/* google::LogMessage::SendToLog() */

void __thiscall google::LogMessage::SendToLog(LogMessage *this)

{
  bool bVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  long *extraout_x8;
  code *pcVar9;
  long lVar10;
  uint uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  LogDestination *this_00;
  ReaderMutexLock aRStack_b0 [72];
  long local_68;
  
  lVar10 = tpidr_el0;
  local_68 = *(long *)(lVar10 + 0x28);
  if (((DAT_005631d0 & 1) == 0) &&
     (uVar5 = glog_internal_namespace_::IsGoogleLoggingInitialized(), (uVar5 & 1) == 0)) {
                    /* try { // try from 004968e0 to 005968f7 has its CatchHandler @ 00496954 */
    memcpy(aRStack_b0,"WARNING: Logging before InitGoogleLogging() is written to STDERR\n",0x42);
    uVar6 = __strlen_chk(aRStack_b0,0x42);
                    /* try { // try from 004968f8 to 0059698f has its CatchHandler @ 00496868 */
    FUN_004975ec(aRStack_b0,uVar6);
    DAT_005631d0 = 1;
  }
  if ((fLB::FLAGS_logtosinksonly == '\0' && fLB::FLAGS_logtostderr == '\0') &&
     (uVar5 = glog_internal_namespace_::IsGoogleLoggingInitialized(), (uVar5 & 1) != 0)) {
    if (fLB::FLAGS_logtosinksonly == '\0') {
      lVar8 = *(long *)(this + 8);
      cVar3 = *(char *)(lVar8 + 0x7628);
                    /* try { // try from 00496a18 to 00596a23 has its CatchHandler @ 00496a9c */
      uVar5 = *(ulong *)(lVar8 + 0x7690);
      if (fLB::FLAGS_logtostderr == '\0') {
                    /* try { // try from 00496a40 to 00596a4b has its CatchHandler @ 00496a94 */
        if (-1 < cVar3) {
                    /* try { // try from 00496a4c to 00596ab7 has its CatchHandler @ 00496990 */
          uVar6 = *(undefined8 *)(lVar8 + 0x7648);
          uVar13 = (ulong)(uint)(int)cVar3;
          do {
            this_00 = (LogDestination *)(&LogDestination::log_destinations_)[uVar13];
            lVar14 = (long)fLI::FLAGS_logbuflevel;
            if (this_00 == (LogDestination *)0x0) {
              this_00 = operator_new(0xb8);
              LogDestination::LogDestination(this_00,(int)uVar13,(char *)0x0);
              (&LogDestination::log_destinations_)[uVar13] = this_00;
            }
                    /* catch() { ... } // from try @ 00496a40 with catch @ 00496a94 */
                    /* catch() { ... } // from try @ 00496a30 with catch @ 00496a98 */
                    /* catch() { ... } // from try @ 00496a18 with catch @ 00496a9c */
            (**(code **)(**(long **)(this_00 + 0xb0) + 0x10))
                      (*(long **)(this_00 + 0xb0),lVar14 < (long)uVar13,uVar6,lVar8 + 4,
                       uVar5 & 0xffffffff);
            bVar1 = 0 < (long)uVar13;
            uVar13 = uVar13 - 1;
          } while (bVar1);
        }
      }
      else {
        FUN_00497600((long)cVar3,lVar8 + 4,uVar5);
                    /* try { // try from 00496a30 to 00596a3b has its CatchHandler @ 00496a98 */
      }
    }
                    /* try { // try from 00496ab8 to 00596b0b has its CatchHandler @ 00496ab8
                       catch() { ... } // from try @ 00496ab8 with catch @ 00496ab8
                       catch() { ... } // from try @ 00496b90 with catch @ 00496ab8 */
    lVar14 = *(long *)(this + 8);
    lVar8 = (long)*(char *)(lVar14 + 0x7628);
    if ((fLI::FLAGS_stderrthreshold <= *(char *)(lVar14 + 0x7628)) ||
       (fLB::FLAGS_alsologtostderr != '\0')) {
      FUN_00497600(lVar8,lVar14 + 4,*(undefined8 *)(lVar14 + 0x7690));
      lVar14 = *(long *)(this + 8);
      lVar8 = (long)*(char *)(lVar14 + 0x7628);
    }
    LogDestination::MaybeLogToEmail((int)lVar8,(char *)(lVar14 + 4),*(ulong *)(lVar14 + 0x7690));
    lVar14 = *(long *)(this + 8);
                    /* try { // try from 00496b0c to 00596b13 has its CatchHandler @ 00496bd4 */
    uVar6 = *(undefined8 *)(lVar14 + 0x76a8);
    uVar12 = *(undefined8 *)(lVar14 + 0x76a0);
    uVar5 = *(ulong *)(lVar14 + 0x7688);
    cVar3 = *(char *)(lVar14 + 0x7628);
    uVar2 = *(undefined4 *)(lVar14 + 0x762c);
    lVar8 = *(long *)(lVar14 + 0x7690);
    ::glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock
              (aRStack_b0,(Mutex *)LogDestination::sink_mutex_);
                    /* try { // try from 00496b40 to 00596b4b has its CatchHandler @ 00496bcc */
    if (LogDestination::sinks_ != (long *)0x0) {
                    /* try { // try from 00496b6c to 00596b8f has its CatchHandler @ 00496bd0 */
      uVar11 = (uint)((ulong)(LogDestination::sinks_[1] - *LogDestination::sinks_) >> 3);
      while (uVar11 = uVar11 - 1, -1 < (int)uVar11) {
        plVar7 = *(long **)(*LogDestination::sinks_ + (ulong)uVar11 * 8);
                    /* try { // try from 00496b90 to 00596bef has its CatchHandler @ 00496ab8 */
        (**(code **)(*plVar7 + 0x10))
                  (plVar7,(int)cVar3,uVar6,uVar12,uVar2,lVar14 + 0x7650,lVar14 + uVar5 + 4,
                   lVar8 + ~uVar5);
      }
    }
  }
  else {
    if (fLB::FLAGS_logtosinksonly == '\0') {
      lVar8 = *(long *)(this + 8);
      FUN_00497600((long)*(char *)(lVar8 + 0x7628),lVar8 + 4,*(undefined8 *)(lVar8 + 0x7690));
    }
    lVar14 = *(long *)(this + 8);
                    /* catch() { ... } // from try @ 004968e0 with catch @ 00496954 */
    uVar6 = *(undefined8 *)(lVar14 + 0x76a8);
    uVar12 = *(undefined8 *)(lVar14 + 0x76a0);
    uVar5 = *(ulong *)(lVar14 + 0x7688);
    cVar3 = *(char *)(lVar14 + 0x7628);
    uVar2 = *(undefined4 *)(lVar14 + 0x762c);
    lVar8 = *(long *)(lVar14 + 0x7690);
    ::glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock
              (aRStack_b0,(Mutex *)LogDestination::sink_mutex_);
    if (LogDestination::sinks_ != (long *)0x0) {
                    /* try { // try from 00496990 to 00596a17 has its CatchHandler @ 00496990
                       catch() { ... } // from try @ 00496990 with catch @ 00496990
                       catch() { ... } // from try @ 00496a4c with catch @ 00496990 */
      uVar11 = (uint)((ulong)(LogDestination::sinks_[1] - *LogDestination::sinks_) >> 3);
      while (uVar11 = uVar11 - 1, -1 < (int)uVar11) {
        plVar7 = *(long **)(*LogDestination::sinks_ + (ulong)uVar11 * 8);
        (**(code **)(*plVar7 + 0x10))
                  (plVar7,(int)cVar3,uVar6,uVar12,uVar2,lVar14 + 0x7650,lVar14 + uVar5 + 4,
                   lVar8 + ~uVar5);
      }
    }
  }
  ::glog_internal_namespace_::ReaderMutexLock::~ReaderMutexLock(aRStack_b0);
                    /* catch() { ... } // from try @ 00496b40 with catch @ 00496bcc */
                    /* catch() { ... } // from try @ 00496b6c with catch @ 00496bd0 */
                    /* catch() { ... } // from try @ 00496b0c with catch @ 00496bd4 */
  if ((*(char *)(*(long *)(this + 8) + 0x7628) == '\x03') && (DAT_00527248 != '\0')) {
    if (*(char *)(*(long *)(this + 8) + 0x76b1) != '\0') {
      DAT_00554240 = &DAT_00554354 + DAT_0055b9d8;
      DAT_00554230 = DAT_0055b9f8;
                    /* try { // try from 00496c4c to 00596c53 has its CatchHandler @ 00496ce4 */
      DAT_00554238 = DAT_0055b97c;
                    /* try { // try from 00496c54 to 00596d03 has its CatchHandler @ 00496bf0 */
      DAT_00554348 = 0;
      glog_internal_namespace_::SetCrashReason((CrashReason *)&DAT_00554230);
      iVar4 = (int)*(undefined8 *)(*(long *)(this + 8) + 0x7690);
      lVar10 = (long)iVar4;
      if (0xfe < iVar4) {
        lVar10 = 0xff;
      }
      __memcpy_chk(&DAT_005630c4,*(long *)(this + 8) + 4,lVar10,0x100);
      (&DAT_005630c4)[lVar10] = 0;
      DAT_005631c8 = *(undefined8 *)(*(long *)(this + 8) + 0x7648);
    }
    if (fLB::FLAGS_logtosinksonly == '\0' && fLB::FLAGS_logtostderr == '\0') {
      lVar10 = 0;
      do {
        if (*(long *)((long)&LogDestination::log_destinations_ + lVar10) != 0) {
                    /* catch() { ... } // from try @ 00496c4c with catch @ 00496ce4 */
          plVar7 = *(long **)(*(long *)((long)&LogDestination::log_destinations_ + lVar10) + 0xb0);
          (**(code **)(*plVar7 + 0x10))(plVar7,1,0,&DAT_00232a58,0);
        }
        lVar10 = lVar10 + 8;
      } while (lVar10 != 0x20);
    }
    if ((DAT_00554134 != '\0') &&
       (iVar4 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_005540fc), iVar4 != 0)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar10 = *(long *)(this + 8);
    ::glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock
              (aRStack_b0,(Mutex *)LogDestination::sink_mutex_);
    plVar7 = LogDestination::sinks_;
    if (LogDestination::sinks_ != (long *)0x0) goto LAB_00496de0;
    do {
      pcVar9 = *(code **)(lVar10 + 0x7630);
      if (((pcVar9 == SendToSink || pcVar9 == SendToSinkAndLog) &&
          (*(ulong *)(lVar10 + 0x7638) == 0 ||
           (*(ulong *)(lVar10 + 0x7638) & 1) == 0 && pcVar9 == (code *)0x0)) &&
         (*(long **)(lVar10 + 0x7640) != (long *)0x0)) {
        (**(code **)(**(long **)(lVar10 + 0x7640) + 0x18))();
      }
      ::glog_internal_namespace_::ReaderMutexLock::~ReaderMutexLock(aRStack_b0);
      write(2,"*** Check failure stack trace: ***\n",0x23);
      (*(code *)g_logging_fail_func)();
      plVar7 = extraout_x8;
LAB_00496de0:
      uVar11 = (uint)((ulong)(plVar7[1] - *plVar7) >> 3);
      while (uVar11 = uVar11 - 1, -1 < (int)uVar11) {
        (**(code **)(**(long **)(*LogDestination::sinks_ + (ulong)uVar11 * 8) + 0x18))();
      }
    } while( true );
  }
                    /* try { // try from 00496bf0 to 00596c4b has its CatchHandler @ 00496bf0
                       catch() { ... } // from try @ 00496bf0 with catch @ 00496bf0
                       catch() { ... } // from try @ 00496c54 with catch @ 00496bf0 */
  if (*(long *)(lVar10 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00496ef8  SendToSink  size=84

/* google::LogMessage::SendToSink() */

void __thiscall google::LogMessage::SendToSink(LogMessage *this)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8);
                    /* try { // try from 00496efc to 00596eff has its CatchHandler @ 00496fd0 */
  plVar1 = *(long **)(lVar2 + 0x7640);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 00496f08 to 00596f13 has its CatchHandler @ 00496fb0 */
                    /* WARNING: Could not recover jumptable at 0x00496f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x10))
              (plVar1,(long)*(char *)(lVar2 + 0x7628),*(undefined8 *)(lVar2 + 0x76a8),
               *(undefined8 *)(lVar2 + 0x76a0),*(undefined4 *)(lVar2 + 0x762c),lVar2 + 0x7650,
               lVar2 + *(ulong *)(lVar2 + 0x7688) + 4,
               *(long *)(lVar2 + 0x7690) + ~*(ulong *)(lVar2 + 0x7688));
    return;
  }
  return;
}


// ==== 00496ed4  SendToSinkAndLog  size=36

/* google::LogMessage::SendToSinkAndLog() */

void __thiscall google::LogMessage::SendToSinkAndLog(LogMessage *this)

{
                    /* try { // try from 00496ed8 to 00596edb has its CatchHandler @ 00496fe8 */
  SendToSink(this);
  SendToLog(this);
  return;
}


// ==== 00497a2c  SendToSyslogAndLog  size=128

/* google::LogMessage::SendToSyslogAndLog() */

void __thiscall google::LogMessage::SendToSyslogAndLog(LogMessage *this)

{
  char *__ident;
  long lVar1;
  
  if ((DAT_005631d1 & 1) == 0) {
    __ident = (char *)glog_internal_namespace_::ProgramInvocationShortName();
    openlog(__ident,0xb,8);
    DAT_005631d1 = 1;
  }
  lVar1 = *(long *)(this + 8);
                    /* try { // try from 00497a80 to 00597a87 has its CatchHandler @ 00497b8c */
  syslog(*(uint *)(&DAT_00259034 + (long)*(char *)(lVar1 + 0x7628) * 4) | 8,"%.*s",
         (ulong)*(uint *)(lVar1 + 0x7698),lVar1 + *(long *)(lVar1 + 0x7688) + 4);
  SendToLog(this);
  return;
}


// ==== 004873a4  SetDestination  size=128

/* ovrUnifiedTelemetry::SetDestination(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall ovrUnifiedTelemetry::SetDestination(ovrUnifiedTelemetry *this,basic_string *param_1)

{
  long *plVar1;
  char *pcVar2;
  basic_string *pbVar3;
  
  pbVar3 = *(basic_string **)(param_1 + 0x10);
  plVar1 = *(long **)this;
  if (((byte)*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
  }
  if (plVar1 == (long *)0x0) {
    pcVar2 = "UT Handler has not been initiated, could not set UT destination %s";
  }
  else {
    (**(code **)(*plVar1 + 0xe8))(plVar1,pbVar3);
    pcVar2 = "Setting destination as %s";
    pbVar3 = param_1 + 1;
    if (((byte)*param_1 & 1) != 0) {
      pbVar3 = *(basic_string **)(param_1 + 0x10);
    }
  }
  FUN_003bc734(4,"UnifiedTelemetryWrapper",pcVar2,pbVar3);
  return;
}


// ==== 00498c98  SetEmailLogging  size=132

/* google::SetEmailLogging(int, char const*) */

void google::SetEmailLogging(int param_1,char *param_2)

{
  long lVar1;
  MutexLock aMStack_40 [8];
  long local_38;
  
                    /* try { // try from 00498ca0 to 00598d0f has its CatchHandler @ 00498bf0 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_40,(Mutex *)&DAT_005540fc);
  LogDestination::email_logging_severity_ = param_1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &LogDestination::addresses_,param_2);
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 00498d10 to 00598d1b has its CatchHandler @ 00498e40 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00498e2c  SetExitOnDFatal  size=100

/* google::base::internal::SetExitOnDFatal(bool) */

void google::base::internal::SetExitOnDFatal(bool param_1)

{
  long lVar1;
  MutexLock aMStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00498d10 with catch @ 00498e40 */
  local_28 = *(long *)(lVar1 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_30,(Mutex *)&DAT_005540fc);
  DAT_00527248 = param_1;
                    /* try { // try from 00498e64 to 00598f17 has its CatchHandler @ 00498e64
                       catch() { ... } // from try @ 00498e64 with catch @ 00498e64
                       catch() { ... } // from try @ 00498f2c with catch @ 00498e64
                       catch() { ... } // from try @ 0049900c with catch @ 00498e64 */
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004980c8  SetLogDestination  size=4

/* google::SetLogDestination(int, char const*) */

void google::SetLogDestination(int param_1,char *param_2)

{
  size_t sVar1;
  long lVar2;
  int iVar3;
  size_t sVar4;
  LogDestination *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  MutexLock aMStack_58 [8];
  MutexLock aMStack_50 [8];
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_58,(Mutex *)&DAT_005540fc);
  this = (LogDestination *)(&LogDestination::log_destinations_)[param_1];
  if (this == (LogDestination *)0x0) {
    this = operator_new(0xb8);
    LogDestination::LogDestination(this,param_1,(char *)0x0);
    (&LogDestination::log_destinations_)[param_1] = this;
  }
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_50,(Mutex *)(this + 8));
  this[0x44] = (LogDestination)0x1;
  sVar4 = strlen(param_2);
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + 0x48);
  sVar1 = (ulong)((byte)*this_00 >> 1);
  if (((byte)*this_00 & 1) != 0) {
    sVar1 = *(size_t *)(this + 0x50);
  }
  if ((sVar4 != sVar1) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this_00,0,0xffffffffffffffff,param_2,sVar4), iVar3 != 0)) {
    if (*(FILE **)(this + 0x90) != (FILE *)0x0) {
      fclose(*(FILE **)(this + 0x90));
      *(undefined8 *)(this + 0x90) = 0;
      *(undefined4 *)(this + 0xa4) = 0x1f;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(this_00,param_2);
  }
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_50);
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_58);
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004980cc  SetLogDestination  size=292

/* google::LogDestination::SetLogDestination(int, char const*) */

void google::LogDestination::SetLogDestination(int param_1,char *param_2)

{
  size_t sVar1;
  long lVar2;
  int iVar3;
  size_t sVar4;
  LogDestination *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  MutexLock aMStack_58 [8];
  MutexLock aMStack_50 [8];
  long local_48;
  
                    /* try { // try from 004980d0 to 005980df has its CatchHandler @ 004981c0 */
  lVar2 = tpidr_el0;
                    /* try { // try from 004980e8 to 0059810f has its CatchHandler @ 004981c8 */
  local_48 = *(long *)(lVar2 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_58,(Mutex *)&DAT_005540fc);
                    /* try { // try from 00498110 to 00598167 has its CatchHandler @ 0049803c */
  this = (LogDestination *)(&log_destinations_)[param_1];
  if (this == (LogDestination *)0x0) {
    this = operator_new(0xb8);
    LogDestination(this,param_1,(char *)0x0);
    (&log_destinations_)[param_1] = this;
  }
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_50,(Mutex *)(this + 8));
  this[0x44] = (LogDestination)0x1;
  sVar4 = strlen(param_2);
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + 0x48);
  sVar1 = (ulong)((byte)*this_00 >> 1);
                    /* try { // try from 00498168 to 0059816b has its CatchHandler @ 004981a8 */
  if (((byte)*this_00 & 1) != 0) {
    sVar1 = *(size_t *)(this + 0x50);
  }
                    /* try { // try from 0049816c to 005981f3 has its CatchHandler @ 0049803c */
  if ((sVar4 != sVar1) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this_00,0,0xffffffffffffffff,param_2,sVar4), iVar3 != 0)) {
    if (*(FILE **)(this + 0x90) != (FILE *)0x0) {
      fclose(*(FILE **)(this + 0x90));
      *(undefined8 *)(this + 0x90) = 0;
      *(undefined4 *)(this + 0xa4) = 0x1f;
    }
                    /* catch() { ... } // from try @ 00498168 with catch @ 004981a8 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(this_00,param_2);
  }
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_50);
                    /* catch() { ... } // from try @ 004980d0 with catch @ 004981c0 */
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_58);
                    /* catch() { ... } // from try @ 004980e8 with catch @ 004981c8 */
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00498ac8  SetLogFilenameExtension  size=4

/* google::SetLogFilenameExtension(char const*) */

void google::SetLogFilenameExtension(char *param_1)

{
  size_t sVar1;
  long lVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  LogDestination *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  MutexLock aMStack_68 [8];
  MutexLock aMStack_60 [8];
  long lStack_58;
  
  lVar2 = tpidr_el0;
  lStack_58 = *(long *)(lVar2 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_68,(Mutex *)&DAT_005540fc);
  lVar5 = 0;
  do {
    this = (LogDestination *)(&LogDestination::log_destinations_)[lVar5];
    if (this == (LogDestination *)0x0) {
      this = operator_new(0xb8);
      LogDestination::LogDestination(this,(int)lVar5,(char *)0x0);
      (&LogDestination::log_destinations_)[lVar5] = this;
    }
    ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_60,(Mutex *)(this + 8));
    sVar4 = strlen(param_1);
    this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (this + 0x78);
    sVar1 = (ulong)((byte)*this_00 >> 1);
    if (((byte)*this_00 & 1) != 0) {
      sVar1 = *(size_t *)(this + 0x80);
    }
    if ((sVar4 != sVar1) ||
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this_00,0,0xffffffffffffffff,param_1,sVar4), iVar3 != 0)) {
      if (*(FILE **)(this + 0x90) != (FILE *)0x0) {
        fclose(*(FILE **)(this + 0x90));
        *(undefined8 *)(this + 0x90) = 0;
        *(undefined4 *)(this + 0xa4) = 0x1f;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(this_00,param_1);
    }
    ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_60);
    lVar5 = lVar5 + 1;
  } while (lVar5 != 4);
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_68);
  if (*(long *)(lVar2 + 0x28) == lStack_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00498acc  SetLogFilenameExtension  size=300

/* google::LogDestination::SetLogFilenameExtension(char const*) */

void google::LogDestination::SetLogFilenameExtension(char *param_1)

{
  size_t sVar1;
  long lVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  LogDestination *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  MutexLock aMStack_68 [8];
  MutexLock aMStack_60 [8];
  long local_58;
  
                    /* try { // try from 00498ae4 to 00598aeb has its CatchHandler @ 00498b54 */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00498af8 to 00598aff has its CatchHandler @ 00498b58 */
                    /* try { // try from 00498b00 to 00598b73 has its CatchHandler @ 00498aa0 */
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_68,(Mutex *)&DAT_005540fc);
  lVar5 = 0;
  do {
    this = (LogDestination *)(&log_destinations_)[lVar5];
    if (this == (LogDestination *)0x0) {
      this = operator_new(0xb8);
      LogDestination(this,(int)lVar5,(char *)0x0);
      (&log_destinations_)[lVar5] = this;
    }
    ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_60,(Mutex *)(this + 8));
    sVar4 = strlen(param_1);
                    /* catch() { ... } // from try @ 00498ae4 with catch @ 00498b54 */
    this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (this + 0x78);
                    /* catch() { ... } // from try @ 00498af8 with catch @ 00498b58 */
    sVar1 = (ulong)((byte)*this_00 >> 1);
    if (((byte)*this_00 & 1) != 0) {
      sVar1 = *(size_t *)(this + 0x80);
    }
                    /* catch() { ... } // from try @ 00498ba0 with catch @ 00498b74 */
    if ((sVar4 != sVar1) ||
       (iVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this_00,0,0xffffffffffffffff,param_1,sVar4), iVar3 != 0)) {
      if (*(FILE **)(this + 0x90) != (FILE *)0x0) {
        fclose(*(FILE **)(this + 0x90));
        *(undefined8 *)(this + 0x90) = 0;
                    /* try { // try from 00498b9c to 00598b9f has its CatchHandler @ 00498bd0 */
        *(undefined4 *)(this + 0xa4) = 0x1f;
      }
                    /* try { // try from 00498ba0 to 00598bef has its CatchHandler @ 00498b74 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(this_00,param_1);
    }
    ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_60);
    lVar5 = lVar5 + 1;
  } while (lVar5 != 4);
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_68);
                    /* catch() { ... } // from try @ 00498b9c with catch @ 00498bd0 */
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 00498ca0 with catch @ 00498bf0
                       catch() { ... } // from try @ 00498d38 with catch @ 00498bf0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00498228  SetLogSymlink  size=4

/* google::SetLogSymlink(int, char const*) */

void google::SetLogSymlink(int param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  LogDestination *this;
  int aiStack_60 [4];
  basic_string *pbStack_50;
  long lStack_48;
  
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  pbStack_50 = (basic_string *)((ulong)pbStack_50 & 0xffffffff00000000);
  aiStack_60[0] = param_1;
  if (param_1 < 0) {
    pbStack_50 = MakeCheckOpString<int,int>(aiStack_60,(int *)&pbStack_50,"severity >= 0");
  }
  else {
    pbStack_50 = (basic_string *)0x0;
  }
  if (pbStack_50 == (basic_string *)0x0) {
    pbStack_50 = (basic_string *)0x4;
    if (param_1 < 4) {
      pbStack_50 = (basic_string *)0x0;
      aiStack_60[0] = param_1;
    }
    else {
      aiStack_60[0] = param_1;
      pbStack_50 = MakeCheckOpString<int,int>
                             (aiStack_60,(int *)&pbStack_50,"severity < NUM_SEVERITIES");
    }
    if (pbStack_50 == (basic_string *)0x0) {
      ::glog_internal_namespace_::MutexLock::MutexLock
                ((MutexLock *)&pbStack_50,(Mutex *)&DAT_005540fc);
      this = (LogDestination *)(&LogDestination::log_destinations_)[param_1];
      if (this == (LogDestination *)0x0) {
        this = operator_new(0xb8);
        LogDestination::LogDestination(this,param_1,(char *)0x0);
        (&LogDestination::log_destinations_)[param_1] = this;
      }
      ::glog_internal_namespace_::MutexLock::MutexLock((MutexLock *)aiStack_60,(Mutex *)(this + 8));
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (this + 0x60),param_2);
      ::glog_internal_namespace_::MutexLock::~MutexLock((MutexLock *)aiStack_60);
      ::glog_internal_namespace_::MutexLock::~MutexLock((MutexLock *)&pbStack_50);
      if (*(long *)(lVar1 + 0x28) == lStack_48) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar2 = 0x25e;
  }
  else {
    iVar2 = 0x25d;
  }
  LogMessageFatal::LogMessageFatal
            ((LogMessageFatal *)aiStack_60,"third-party/glog/glog-0.3.4/src/logging.cc",iVar2,
             (CheckOpString *)&pbStack_50);
                    /* WARNING: Subroutine does not return */
  LogMessageFatal::~LogMessageFatal((LogMessageFatal *)aiStack_60);
}


// ==== 0049822c  SetLogSymlink  size=352

/* google::LogDestination::SetLogSymlink(int, char const*) */

void google::LogDestination::SetLogSymlink(int param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  LogDestination *this;
  int local_60 [4];
  basic_string *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = (basic_string *)((ulong)local_50 & 0xffffffff00000000);
  local_60[0] = param_1;
  if (param_1 < 0) {
                    /* try { // try from 00498320 to 0059832b has its CatchHandler @ 004984b0 */
    local_50 = MakeCheckOpString<int,int>(local_60,(int *)&local_50,"severity >= 0");
  }
  else {
    local_50 = (basic_string *)0x0;
  }
  if (local_50 == (basic_string *)0x0) {
    local_50 = (basic_string *)0x4;
    if (param_1 < 4) {
      local_50 = (basic_string *)0x0;
      local_60[0] = param_1;
    }
    else {
      local_60[0] = param_1;
      local_50 = MakeCheckOpString<int,int>(local_60,(int *)&local_50,"severity < NUM_SEVERITIES");
    }
                    /* try { // try from 00498288 to 005982ef has its CatchHandler @ 00498288
                       catch() { ... } // from try @ 00498288 with catch @ 00498288
                       catch() { ... } // from try @ 00498424 with catch @ 00498288 */
    if (local_50 == (basic_string *)0x0) {
      ::glog_internal_namespace_::MutexLock::MutexLock
                ((MutexLock *)&local_50,(Mutex *)&DAT_005540fc);
      this = (LogDestination *)(&log_destinations_)[param_1];
      if (this == (LogDestination *)0x0) {
        this = operator_new(0xb8);
        LogDestination(this,param_1,(char *)0x0);
        (&log_destinations_)[param_1] = this;
      }
      ::glog_internal_namespace_::MutexLock::MutexLock((MutexLock *)local_60,(Mutex *)(this + 8));
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (this + 0x60),param_2);
      ::glog_internal_namespace_::MutexLock::~MutexLock((MutexLock *)local_60);
                    /* try { // try from 004982f0 to 005982f7 has its CatchHandler @ 0049848c */
      ::glog_internal_namespace_::MutexLock::~MutexLock((MutexLock *)&local_50);
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    iVar2 = 0x25e;
  }
  else {
                    /* try { // try from 00498350 to 00598357 has its CatchHandler @ 004984ac */
    iVar2 = 0x25d;
  }
                    /* try { // try from 00498374 to 00598423 has its CatchHandler @ 00498490 */
  LogMessageFatal::LogMessageFatal
            ((LogMessageFatal *)local_60,"third-party/glog/glog-0.3.4/src/logging.cc",iVar2,
             (CheckOpString *)&local_50);
                    /* WARNING: Subroutine does not return */
  LogMessageFatal::~LogMessageFatal((LogMessageFatal *)local_60);
}


// ==== 00497b6c  SetLogger  size=164

/* google::base::SetLogger(int, google::base::Logger*) */

void google::base::SetLogger(int param_1,Logger *param_2)

{
  long lVar1;
  LogDestination *this;
  MutexLock aMStack_50 [8];
  long local_48;
  
                    /* catch() { ... } // from try @ 00497938 with catch @ 00497b80 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00497974 with catch @ 00497b88
                       catch() { ... } // from try @ 00497aec with catch @ 00497b88 */
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00497a80 with catch @ 00497b8c */
                    /* catch() { ... } // from try @ 004979a8 with catch @ 00497b90 */
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_50,(Mutex *)&DAT_005540fc);
  this = (LogDestination *)(&LogDestination::log_destinations_)[param_1];
  if (this == (LogDestination *)0x0) {
    this = operator_new(0xb8);
    LogDestination::LogDestination(this,param_1,(char *)0x0);
    (&LogDestination::log_destinations_)[param_1] = this;
  }
  *(Logger **)(this + 0xb0) = param_2;
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_50);
                    /* catch() { ... } // from try @ 00497c58 with catch @ 00497be4 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00498c30  SetStderrLogging  size=104

/* google::SetStderrLogging(int) */

void google::SetStderrLogging(int param_1)

{
  long lVar1;
  MutexLock aMStack_30 [8];
  long local_28;
  
                    /* try { // try from 00498c38 to 00598c43 has its CatchHandler @ 00498df0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00498c50 to 00598c5b has its CatchHandler @ 00498de4 */
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_30,(Mutex *)&DAT_005540fc);
  fLI::FLAGS_stderrthreshold = param_1;
                    /* try { // try from 00498c64 to 00598c6f has its CatchHandler @ 00498dd8 */
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_30);
                    /* try { // try from 00498c7c to 00598c87 has its CatchHandler @ 00498dcc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00498c94 to 00598c9f has its CatchHandler @ 00498d9c */
  __stack_chk_fail();
}


// ==== 004425dc  SharedMutexImpl  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::SharedMutexImpl() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
SharedMutexImpl(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this
               )

{
  *(undefined4 *)this = 0;
  return;
}


// ==== 004a6084  ShiftLeft  size=92

/* double_conversion::Bignum::ShiftLeft(int) */

void __thiscall double_conversion::Bignum::ShiftLeft(Bignum *this,int param_1)

{
  if (*(int *)(this + 0x210) == 0) {
    return;
  }
                    /* try { // try from 004a60b0 to 005a60bf has its CatchHandler @ 004a63c0 */
  *(int *)(this + 0x214) = *(int *)(this + 0x214) + param_1 / 0x1c;
                    /* try { // try from 004a60c0 to 005a6147 has its CatchHandler @ 004a6048 */
  if (*(int *)(this + 0x210) < 0x80) {
    BigitsShiftLeft(this,param_1 % 0x1c);
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00430654  Shutdown  size=104

/* OVR::Guardian::GuardianOpenXrMgr::Shutdown() */

void __thiscall OVR::Guardian::GuardianOpenXrMgr::Shutdown(GuardianOpenXrMgr *this)

{
  long lVar1;
  undefined8 uVar2;
  GuardianOpenXrMgr *pGVar3;
  
                    /* try { // try from 00430664 to 0053066f has its CatchHandler @ 004308b8 */
  pGVar3 = this + 0x10;
  lVar1 = *(long *)pGVar3;
  if (lVar1 != 0) {
                    /* try { // try from 00430670 to 005306ab has its CatchHandler @ 0042fba0 */
    if (*(long *)(this + 0x18) != 0) {
      uVar2 = xrDestroySession(*(long *)(this + 0x18));
      OXR_CheckErrors(uVar2,"xrDestroySession(session_)");
      lVar1 = *(long *)pGVar3;
    }
    uVar2 = xrDestroyInstance(lVar1);
    OXR_CheckErrors(uVar2,"xrDestroyInstance(instance_)");
    checkErrorsInstance = 0;
                    /* try { // try from 004306ac to 005306b7 has its CatchHandler @ 004308b4 */
    *(undefined8 *)pGVar3 = 0;
    *(undefined8 *)(this + 0x18) = 0;
  }
                    /* try { // try from 004306b8 to 00530713 has its CatchHandler @ 0042fba0 */
  return;
}


// ==== 0044e130  SimpleAllocator  size=28

/* folly::SimpleAllocator::SimpleAllocator(unsigned long, unsigned long) */

void __thiscall
folly::SimpleAllocator::SimpleAllocator(SimpleAllocator *this,ulong param_1,ulong param_2)

{
  *(ulong *)(this + 0x40) = param_1;
  *(ulong *)(this + 0x48) = param_2;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  return;
}


// ==== 004a62e0  Square  size=416

/* double_conversion::Bignum::Square() */

void __thiscall double_conversion::Bignum::Square(Bignum *this)

{
  bool bVar1;
  long lVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  uint *puVar14;
  long lVar15;
  
  uVar4 = *(uint *)(this + 0x210);
  if (0x40 < (int)uVar4) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar7 = (long)(int)uVar4;
  uVar6 = uVar4 * 2;
  uVar9 = 0;
  uVar12 = uVar4;
  if (0 < (int)uVar4) {
                    /* catch() { ... } // from try @ 004a6278 with catch @ 004a630c */
    do {
      *(undefined4 *)(*(long *)(this + 0x200) + (ulong)uVar4 * 4 + uVar9 * 4) =
           *(undefined4 *)(*(long *)(this + 0x200) + uVar9 * 4);
      uVar12 = *(uint *)(this + 0x210);
      uVar9 = uVar9 + 1;
    } while ((long)uVar9 < (long)(int)uVar12);
    if ((int)uVar12 < 1) {
      uVar9 = 0;
    }
    else {
      lVar10 = 0;
      lVar11 = 0;
      uVar9 = 0;
      do {
                    /* catch() { ... } // from try @ 004a61e0 with catch @ 004a6348 */
        puVar5 = (uint *)(*(long *)(this + 0x200) + lVar7 * 4);
        lVar13 = lVar10;
        puVar14 = puVar5;
        do {
          puVar3 = (uint *)((long)puVar5 + lVar13);
          lVar13 = lVar13 + -4;
          uVar9 = uVar9 + (ulong)*puVar14 * (ulong)*puVar3;
          puVar14 = puVar14 + 1;
        } while (lVar13 != -4);
        *(uint *)(*(long *)(this + 0x200) + lVar11 * 4) = (uint)uVar9 & 0xfffffff;
        uVar12 = *(uint *)(this + 0x210);
        lVar11 = lVar11 + 1;
        uVar9 = uVar9 >> 0x1c;
        lVar10 = lVar10 + 4;
                    /* catch() { ... } // from try @ 004a6148 with catch @ 004a6384 */
      } while (lVar11 < (int)uVar12);
    }
  }
  if ((int)uVar12 < (int)uVar6) {
    lVar11 = (long)(int)uVar12;
    while( true ) {
      lVar13 = *(long *)(this + 0x200);
                    /* catch() { ... } // from try @ 004a60b0 with catch @ 004a63c0 */
      lVar10 = lVar11 + 1;
      if ((int)(((int)lVar11 - uVar12) + 1) < (int)uVar12) {
        lVar15 = (long)(int)((int)lVar10 - uVar12);
        puVar5 = (uint *)(lVar13 + (lVar7 + (int)uVar12) * 4);
        do {
          puVar5 = puVar5 + -1;
          lVar2 = lVar15 * 4;
          lVar15 = lVar15 + 1;
          uVar9 = uVar9 + (ulong)*(uint *)(lVar13 + lVar7 * 4 + lVar2) * (ulong)*puVar5;
        } while (lVar15 < (int)uVar12);
      }
      *(uint *)(lVar13 + lVar11 * 4) = (uint)uVar9 & 0xfffffff;
      if (lVar10 == (int)uVar6) break;
      uVar12 = *(uint *)(this + 0x210);
      uVar9 = uVar9 >> 0x1c;
      lVar11 = lVar10;
    }
  }
                    /* try { // try from 004a6428 to 005a646b has its CatchHandler @ 004a6428
                       catch() { ... } // from try @ 004a6428 with catch @ 004a6428
                       catch() { ... } // from try @ 004a6474 with catch @ 004a6428 */
  *(uint *)(this + 0x210) = uVar6;
  *(int *)(this + 0x214) = *(int *)(this + 0x214) << 1;
  if (0 < (int)uVar4) {
    uVar9 = (ulong)uVar6;
    do {
      if (*(int *)(*(long *)(this + 0x200) + -4 + uVar9 * 4) != 0) {
        return;
      }
      uVar8 = uVar9 - 1;
      *(int *)(this + 0x210) = (int)uVar9 + -1;
      bVar1 = 1 < (long)uVar9;
      uVar9 = uVar8;
    } while (bVar1);
    uVar6 = (uint)uVar8;
  }
                    /* try { // try from 004a646c to 005a6473 has its CatchHandler @ 004a6538 */
  if (uVar6 == 0) {
    *(undefined4 *)(this + 0x214) = 0;
  }
                    /* try { // try from 004a6474 to 005a656f has its CatchHandler @ 004a6428 */
  return;
}


// ==== 00487258  StartSession  size=212

/* ovrUnifiedTelemetry::StartSession(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall ovrUnifiedTelemetry::StartSession(ovrUnifiedTelemetry *this,basic_string *param_1)

{
  long lVar1;
  long *plVar2;
  char *pcVar3;
  basic_string *pbVar4;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)this;
  if (plVar2 == (long *)0x0) {
    pbVar4 = *(basic_string **)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 004871bc with catch @ 004872e4 */
    if (((byte)*param_1 & 1) == 0) {
      pbVar4 = param_1 + 1;
    }
    pcVar3 = "UT Handler has not been initiated, could not start UT session %s";
  }
  else {
    pbVar4 = *(basic_string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      pbVar4 = param_1 + 1;
    }
    (**(code **)(*plVar2 + 0xa0))(local_50,plVar2,pbVar4);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    pbVar4 = param_1 + 1;
    if (((byte)*param_1 & 1) != 0) {
      pbVar4 = *(basic_string **)(param_1 + 0x10);
    }
    pcVar3 = "Started UT session %s";
  }
                    /* try { // try from 00487300 to 005875b3 has its CatchHandler @ 00487300
                       catch() { ... } // from try @ 00487300 with catch @ 00487300
                       catch() { ... } // from try @ 004875cc with catch @ 00487300 */
  FUN_003bc734(4,"UnifiedTelemetryWrapper",pcVar3,pbVar4);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048732c  StopSession  size=120

/* ovrUnifiedTelemetry::StopSession(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall ovrUnifiedTelemetry::StopSession(ovrUnifiedTelemetry *this,basic_string *param_1)

{
  basic_string bVar1;
  long *plVar2;
  char *pcVar3;
  basic_string *pbVar4;
  
  plVar2 = *(long **)this;
  if (plVar2 == (long *)0x0) {
    bVar1 = *param_1;
    pbVar4 = *(basic_string **)(param_1 + 0x10);
    pcVar3 = "UT Handler has not been initiated, could not stop UT session %s";
  }
  else {
    pbVar4 = *(basic_string **)(param_1 + 0x10);
    if (((byte)*param_1 & 1) == 0) {
      pbVar4 = param_1 + 1;
    }
    (**(code **)(*plVar2 + 0xb0))(plVar2,pbVar4);
    bVar1 = *param_1;
    pbVar4 = *(basic_string **)(param_1 + 0x10);
    pcVar3 = "Stopped UT session %s";
  }
  if (((byte)bVar1 & 1) == 0) {
    pbVar4 = param_1 + 1;
  }
  FUN_003bc734(4,"UnifiedTelemetryWrapper",pcVar3,pbVar4);
  return;
}


// ==== 00497ed0  StrError  size=144

/* google::StrError(int) */

void __thiscall google::StrError(google *this,int param_1)

{
  long lVar1;
  int iVar2;
  char local_9c [100];
  long local_38;
  
                    /* try { // try from 00497ee4 to 00597f23 has its CatchHandler @ 00497c8c */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = posix_strerror_r((int)this,local_9c,100);
  if ((iVar2 < 0) || (local_9c[0] == '\0')) {
                    /* try { // try from 00497f24 to 00597f3f has its CatchHandler @ 00497fbc */
    FUN_0048c7c8(local_9c,100,100,"Error number %d",(ulong)this & 0xffffffff);
  }
  FUN_002ca5f0();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a24f4  StringToDouble  size=12

/* double_conversion::StringToDoubleConverter::StringToDouble(char const*, int, int*) const */

void __thiscall
double_conversion::StringToDoubleConverter::StringToDouble
          (StringToDoubleConverter *this,char *param_1,int param_2,int *param_3)

{
  StringToIeee<char_const*>(this,param_1,param_2,true,param_3);
  return;
}


// ==== 004a3588  StringToDouble  size=12

/* double_conversion::StringToDoubleConverter::StringToDouble(unsigned short const*, int, int*)
   const */

void __thiscall
double_conversion::StringToDoubleConverter::StringToDouble
          (StringToDoubleConverter *this,ushort *param_1,int param_2,int *param_3)

{
  StringToIeee<unsigned_short_const*>(this,param_1,param_2,true,param_3);
  return;
}


// ==== 004a4814  StringToFloat  size=32

/* double_conversion::StringToDoubleConverter::StringToFloat(char const*, int, int*) const */

float __thiscall
double_conversion::StringToDoubleConverter::StringToFloat
          (StringToDoubleConverter *this,char *param_1,int param_2,int *param_3)

{
  double dVar1;
  
  dVar1 = StringToIeee<char_const*>(this,param_1,param_2,false,param_3);
  return (float)dVar1;
}


// ==== 004a4834  StringToFloat  size=32

/* double_conversion::StringToDoubleConverter::StringToFloat(unsigned short const*, int, int*) const
    */

float __thiscall
double_conversion::StringToDoubleConverter::StringToFloat
          (StringToDoubleConverter *this,ushort *param_1,int param_2,int *param_3)

{
  double dVar1;
  
  dVar1 = StringToIeee<unsigned_short_const*>(this,param_1,param_2,false,param_3);
  return (float)dVar1;
}


// ==== 004a2500  StringToIeee<char_const*>  size=4204

/* WARNING: Type propagation algorithm not settling */
/* double double_conversion::StringToDoubleConverter::StringToIeee<char const*>(char const*, int,
   bool, int*) const */

double __thiscall
double_conversion::StringToDoubleConverter::StringToIeee<char_const*>
          (StringToDoubleConverter *this,char *param_1,int param_2,bool param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  int iVar9;
  ulong uVar10;
  locale *plVar11;
  int iVar12;
  uint uVar13;
  byte *******pppppppbVar14;
  uint uVar15;
  long lVar16;
  double dVar17;
  double dVar18;
  long lVar19;
  long lVar20;
  byte *******pppppppbVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  byte *pbVar25;
  ulong uVar26;
  float fVar27;
  int local_3b0;
  undefined1 auStack_3ac [4];
  byte *******local_3a8;
  byte *******local_3a0;
  byte *******local_398;
  byte *******local_390 [98];
  long local_80;
  
  lVar5 = tpidr_el0;
  local_80 = *(long *)(lVar5 + 0x28);
  local_3a8 = (byte *******)(param_1 + param_2);
  *param_4 = 0;
  local_3a0 = (byte *******)param_1;
  if (param_2 == 0) {
LAB_004a2618:
    dVar18 = *(double *)(this + 8);
    goto LAB_004a2f7c;
  }
  uVar2 = *(uint *)this;
  uVar13 = uVar2 >> 4 & 1;
  if (((uVar2 >> 3 & 1) != 0) || (uVar13 != 0)) {
    do {
      bVar8 = *(byte *)local_3a0;
      lVar16 = 0;
      while ((&DAT_00259df4)[lVar16] != bVar8) {
        lVar16 = lVar16 + 1;
        if (lVar16 == 6) {
          if (((uVar2 >> 3 & 1) != 0) ||
             (pppppppbVar21 = local_3a0, local_3a0 == (byte *******)param_1)) goto LAB_004a256c;
          goto LAB_004a2f78;
        }
      }
      local_3a0 = (byte *******)((long)local_3a0 + 1);
                    /* try { // try from 004a2608 to 005a260f has its CatchHandler @ 004a2670 */
                    /* try { // try from 004a2610 to 005a262f has its CatchHandler @ 004a2654 */
    } while (local_3a0 != local_3a8);
    *param_4 = param_2;
    goto LAB_004a2618;
  }
  bVar8 = *param_1;
LAB_004a256c:
  if ((bVar8 == 0x2d) || (bVar8 == 0x2b)) {
    bVar7 = bVar8 == 0x2d;
    pppppppbVar21 = (byte *******)((long)local_3a0 + 1);
    if (pppppppbVar21 != local_3a8) {
                    /* catch() { ... } // from try @ 004a2630 with catch @ 004a2598 */
      lVar16 = 1;
      do {
        lVar20 = 0;
        while ((&DAT_00259df4)[lVar20] != *(byte *)((long)local_3a0 + lVar16)) {
          lVar20 = lVar20 + 1;
          if (lVar20 == 6) {
                    /* try { // try from 004a2630 to 005a2687 has its CatchHandler @ 004a2598 */
            if (((uVar2 >> 5 & 1) == 0) && (lVar16 != 1)) goto LAB_004a2f78;
            local_3a0 = (byte *******)((long)local_3a0 + lVar16);
            goto LAB_004a264c;
          }
        }
        lVar16 = lVar16 + 1;
      } while ((byte *******)((long)local_3a0 + lVar16) != local_3a8);
    }
    goto LAB_004a2f78;
  }
  bVar7 = false;
LAB_004a264c:
  pbVar25 = *(byte **)(this + 0x18);
  iVar23 = (int)param_1;
  if (pbVar25 == (byte *)0x0) {
    pbVar25 = *(byte **)(this + 0x20);
    if (pbVar25 == (byte *)0x0) goto LAB_004a27a4;
    bVar8 = *(byte *)local_3a0;
    if ((uVar2 >> 6 & 1) != 0) {
LAB_004a2730:
      if (((DAT_00563ff0 & 1) == 0) && (iVar9 = __cxa_guard_acquire(&DAT_00563ff0), iVar9 != 0)) {
        plVar11 = (locale *)std::__ndk1::locale::classic();
        DAT_00563fe8 = (long *)std::__ndk1::locale::use_facet
                                         (plVar11,(id *)std::__ndk1::ctype<char>::id);
        __cxa_guard_release(&DAT_00563ff0);
      }
                    /* catch() { ... } // from try @ 004a2700 with catch @ 004a2744 */
      bVar8 = (**(code **)(*DAT_00563fe8 + 0x28))(DAT_00563fe8,bVar8);
                    /* catch() { ... } // from try @ 004a26f8 with catch @ 004a2760 */
      if (*pbVar25 == bVar8) {
        pbVar25 = *(byte **)(this + 0x20);
        goto LAB_004a276c;
      }
      goto LAB_004a27a4;
    }
LAB_004a270c:
    if (*pbVar25 != bVar8) goto LAB_004a27a4;
LAB_004a276c:
                    /* catch() { ... } // from try @ 004a2810 with catch @ 004a2778 */
    uVar10 = FUN_004a4854(&local_3a0,local_3a8,pbVar25,uVar2 >> 6 & 1);
    pppppppbVar21 = local_3a0;
    if (((uVar10 & 1) == 0) || ((uVar13 == 0 && (uVar2 & 4) == 0 && (local_3a0 != local_3a8))))
    goto LAB_004a2f78;
    if ((uVar2 >> 2 & 1) == 0) {
                    /* try { // try from 004a2a78 to 005a2a7f has its CatchHandler @ 004a2ae0 */
      for (; pppppppbVar21 = local_3a8, local_3a0 != local_3a8;
          local_3a0 = (byte *******)((long)local_3a0 + 1)) {
        lVar16 = 0;
        while ((&DAT_00259df4)[lVar16] != *(byte *)local_3a0) {
          lVar16 = lVar16 + 1;
                    /* try { // try from 004a2aa0 to 005a2af7 has its CatchHandler @ 004a2a08 */
          pppppppbVar21 = local_3a0;
          if (lVar16 == 6) goto LAB_004a2f78;
        }
      }
    }
    iVar23 = (int)pppppppbVar21 - iVar23;
                    /* catch() { ... } // from try @ 004a2a80 with catch @ 004a2ac4 */
    dVar17 = NAN;
    dVar18 = -NAN;
LAB_004a2acc:
    *param_4 = iVar23;
LAB_004a2d64:
    if (bVar7 == false) {
      dVar18 = dVar17;
    }
    goto LAB_004a2f7c;
  }
                    /* catch() { ... } // from try @ 004a2610 with catch @ 004a2654 */
  bVar8 = *(byte *)local_3a0;
  if ((uVar2 >> 6 & 1) == 0) {
    if (*pbVar25 == bVar8) {
LAB_004a26c8:
      uVar10 = FUN_004a4854(&local_3a0,local_3a8,pbVar25,uVar2 >> 6 & 1);
      pppppppbVar21 = local_3a0;
      if (((uVar10 & 1) != 0) && ((uVar13 != 0 || (uVar2 & 4) != 0 || (local_3a0 == local_3a8)))) {
        if ((uVar2 >> 2 & 1) == 0) {
          for (; pppppppbVar21 = local_3a8, local_3a0 != local_3a8;
              local_3a0 = (byte *******)((long)local_3a0 + 1)) {
            lVar16 = 0;
            while ((&DAT_00259df4)[lVar16] != *(byte *)local_3a0) {
              lVar16 = lVar16 + 1;
              pppppppbVar21 = local_3a0;
              if (lVar16 == 6) goto LAB_004a2f78;
            }
          }
        }
        iVar23 = (int)pppppppbVar21 - iVar23;
        dVar17 = INFINITY;
        dVar18 = -INFINITY;
        goto LAB_004a2acc;
      }
      goto LAB_004a2f78;
    }
                    /* try { // try from 004a2700 to 005a271f has its CatchHandler @ 004a2744 */
    pbVar25 = *(byte **)(this + 0x20);
    if (pbVar25 != (byte *)0x0) goto LAB_004a270c;
  }
  else {
                    /* catch() { ... } // from try @ 004a2608 with catch @ 004a2670 */
                    /* catch() { ... } // from try @ 004a359c with catch @ 004a3504 */
    if (((DAT_00563ff0 & 1) == 0) && (iVar9 = __cxa_guard_acquire(&DAT_00563ff0), iVar9 != 0)) {
      plVar11 = (locale *)std::__ndk1::locale::classic();
      DAT_00563fe8 = (long *)std::__ndk1::locale::use_facet
                                       (plVar11,(id *)std::__ndk1::ctype<char>::id);
      __cxa_guard_release(&DAT_00563ff0);
    }
    bVar8 = (**(code **)(*DAT_00563fe8 + 0x28))(DAT_00563fe8,bVar8);
                    /* catch() { ... } // from try @ 004a2720 with catch @ 004a2688 */
    if (*pbVar25 == bVar8) {
      pbVar25 = *(byte **)(this + 0x18);
      goto LAB_004a26c8;
    }
                    /* try { // try from 004a2720 to 005a2777 has its CatchHandler @ 004a2688 */
    pbVar25 = *(byte **)(this + 0x20);
    if (pbVar25 != (byte *)0x0) {
      bVar8 = *(byte *)local_3a0;
      goto LAB_004a2730;
    }
  }
LAB_004a27a4:
  bVar8 = *(byte *)local_3a0;
  uVar15 = (uint)bVar8;
  if (uVar15 == 0x30) {
    uVar10 = FUN_004a4970(&local_3a0,*(undefined2 *)(this + 0x28),10,&local_3a8);
    pppppppbVar21 = local_3a8;
    if ((uVar10 & 1) != 0) {
LAB_004a27cc:
      dVar17 = 0.0;
      dVar18 = -0.0;
      *param_4 = (int)local_3a0 - iVar23;
                    /* try { // try from 004a27e8 to 005a27ef has its CatchHandler @ 004a2850 */
      goto LAB_004a2d64;
    }
                    /* catch() { ... } // from try @ 004a29b0 with catch @ 004a28f4 */
    if (((*(uint *)this & 0x81) == 0) || ((*(byte *)local_3a0 | 0x20) != 0x78)) {
      do {
        uVar15 = (uint)*(byte *)local_3a0;
        if (uVar15 != 0x30) {
          bVar24 = (bool)((byte)*this >> 1 & 1);
          goto LAB_004a27f8;
        }
        uVar10 = FUN_004a4970(&local_3a0,*(undefined2 *)(this + 0x28),10,&local_3a8);
      } while ((uVar10 & 1) == 0);
      goto LAB_004a27cc;
    }
    local_3a0 = (byte *******)((long)local_3a0 + 1);
    if ((*(uint *)this >> 7 & 1) != 0) {
      uVar3 = *(undefined2 *)(this + 0x28);
      bVar24 = false;
      local_390[0] = local_3a8;
      local_398 = local_3a0;
      do {
        bVar8 = *(byte *)local_398;
        if (('?' < (char)bVar8) || (9 < (int)(char)bVar8 - 0x30U)) {
          uVar13 = bVar8 - 0x2e;
          if (0x38 < uVar13) goto LAB_004a2eb8;
          if ((1L << ((ulong)uVar13 & 0x3f) & 0x1f8000001f80000U) == 0) {
                    /* try { // try from 004a2d94 to 005a2db3 has its CatchHandler @ 004a2dd8 */
            if ((ulong)uVar13 != 0) goto LAB_004a2eb8;
            uVar10 = FUN_004a4970(&local_398,uVar3,0x10,local_390);
            if ((uVar10 & 1) == 0) goto LAB_004a2db4;
            goto LAB_004a2ee0;
          }
        }
        uVar10 = FUN_004a4970(&local_398,uVar3,0x10,local_390);
        if ((uVar10 & 1) != 0) goto LAB_004a2ee0;
        bVar24 = true;
      } while( true );
    }
    pppppppbVar21 = local_3a0;
    if (local_3a0 == local_3a8) goto LAB_004a2f78;
    goto LAB_004a2f04;
  }
                    /* try { // try from 004a27f0 to 005a280f has its CatchHandler @ 004a2834 */
  bVar24 = false;
LAB_004a27f8:
  if (uVar15 - 0x30 < 10) {
    iVar9 = 0;
                    /* try { // try from 004a2810 to 005a2867 has its CatchHandler @ 004a2778 */
    iVar22 = 0;
    bVar6 = false;
    local_3b0 = 0;
    do {
      if (iVar22 < 0x304) {
        *(char *)((long)local_390 + (long)iVar9) = (char)uVar15;
        iVar9 = iVar9 + 1;
        iVar22 = iVar22 + 1;
                    /* catch() { ... } // from try @ 004a27f0 with catch @ 004a2834 */
        if (bVar24 == false) goto LAB_004a2838;
LAB_004a2860:
        bVar24 = (char)*(byte *)local_3a0 < '8';
      }
      else {
                    /* catch() { ... } // from try @ 004a27e8 with catch @ 004a2850 */
        local_3b0 = local_3b0 + 1;
        bVar6 = (bool)(bVar6 | uVar15 != 0x30);
        if (bVar24 != false) goto LAB_004a2860;
LAB_004a2838:
        bVar24 = false;
      }
      uVar10 = FUN_004a4970(&local_3a0,*(undefined2 *)(this + 0x28),10,&local_3a8);
      if ((uVar10 & 1) != 0) {
        iVar12 = 0;
        goto LAB_004a29d0;
      }
      uVar15 = (uint)*(byte *)local_3a0;
    } while (uVar15 - 0x30 < 10);
  }
  else {
    bVar6 = false;
    local_3b0 = 0;
    iVar22 = 0;
    iVar9 = 0;
  }
  bVar24 = (bool)(bVar24 & iVar22 != 0);
  if (uVar15 == 0x2e) {
    if (((uVar2 >> 2 & 1) != 0) || (pppppppbVar21 = local_3a0, bVar24 != true)) {
      if (bVar24 != false) {
LAB_004a29d4:
                    /* catch() { ... } // from try @ 004a2990 with catch @ 004a29d4 */
        local_398 = (byte *******)local_390;
                    /* catch() { ... } // from try @ 004a2970 with catch @ 004a29f0 */
        dVar18 = (double)FUN_004a4aa4(*(undefined8 *)(this + 0x10),&local_398,
                                      (byte *)((long)local_398 + (long)iVar9),bVar7,
                                      *(undefined2 *)(this + 0x28),uVar2 >> 2 & 1,param_3,
                                      auStack_3ac);
                    /* catch() { ... } // from try @ 004a2aa0 with catch @ 004a2a08 */
        *param_4 = (int)local_3a0 - iVar23;
        goto LAB_004a2f7c;
      }
      uVar10 = FUN_004a4970(&local_3a0,*(undefined2 *)(this + 0x28),10,&local_3a8);
      if ((uVar10 & 1) == 0) {
        if ((iVar22 == 0) && (*(byte *)local_3a0 == 0x30)) {
          iVar12 = 0;
          do {
                    /* catch() { ... } // from try @ 004a2c18 with catch @ 004a2c5c */
            uVar10 = FUN_004a4970(&local_3a0,*(undefined2 *)(this + 0x28),10,&local_3a8);
            if ((uVar10 & 1) != 0) {
              dVar17 = 0.0;
              dVar18 = -0.0;
              *param_4 = (int)local_3a0 - iVar23;
              goto LAB_004a2d64;
            }
                    /* catch() { ... } // from try @ 004a2c10 with catch @ 004a2c78 */
            iVar12 = iVar12 + -1;
          } while (*(byte *)local_3a0 == 0x30);
        }
        else {
          iVar12 = 0;
        }
        do {
          uVar15 = (uint)*(byte *)local_3a0;
          if (9 < uVar15 - 0x30) goto LAB_004a2954;
          if (iVar22 < 0x304) {
            iVar12 = iVar12 + -1;
            *(byte *)((long)local_390 + (long)iVar9) = *(byte *)local_3a0;
            iVar9 = iVar9 + 1;
            iVar22 = iVar22 + 1;
          }
          else {
            bVar6 = (bool)(bVar6 | uVar15 != 0x30);
          }
          uVar10 = FUN_004a4970(&local_3a0,*(undefined2 *)(this + 0x28),10,&local_3a8);
        } while ((uVar10 & 1) == 0);
      }
      else {
        pppppppbVar21 = local_3a0;
        if (bVar8 != 0x30 && iVar22 == 0) goto LAB_004a2f78;
        iVar12 = 0;
      }
      goto LAB_004a2d04;
    }
  }
  else {
    iVar12 = 0;
LAB_004a2954:
    pppppppbVar14 = local_3a0;
    pppppppbVar21 = local_3a0;
    if ((bVar8 == 0x30) || (iVar12 != 0 || iVar22 != 0)) {
                    /* try { // try from 004a2970 to 005a298f has its CatchHandler @ 004a29f0 */
      if ((uVar15 | 0x20) == 0x65) {
        if (((uVar2 >> 2 & 1) != 0) || (bVar24 != true)) {
          if (bVar24 != false) goto LAB_004a29d4;
                    /* try { // try from 004a2990 to 005a29af has its CatchHandler @ 004a29d4 */
          pppppppbVar21 = (byte *******)((long)local_3a0 + 1);
          if (pppppppbVar21 != local_3a8) {
            bVar8 = *(byte *)pppppppbVar21;
                    /* try { // try from 004a29b0 to 005a2a07 has its CatchHandler @ 004a28f4 */
            if ((bVar8 == 0x2d) || (bVar8 == 0x2b)) {
              pppppppbVar21 = (byte *******)((long)local_3a0 + 2);
              if (pppppppbVar21 == local_3a8) goto LAB_004a2d88;
            }
            else {
              bVar8 = 0x2b;
            }
            if ((pppppppbVar21 != local_3a8) &&
               (uVar15 = (uint)*(byte *)pppppppbVar21, *(byte *)pppppppbVar21 - 0x30 < 10)) {
              iVar22 = 0;
              do {
                pppppppbVar21 = (byte *******)((long)pppppppbVar21 + 1);
                if ((iVar22 < 0x6666666) ||
                   ((iVar1 = 0x3fffffff, iVar22 == 0x6666666 && ((char)uVar15 < '4')))) {
                  iVar1 = uVar15 + iVar22 * 10 + -0x30;
                }
                iVar22 = iVar1;
              } while ((local_3a8 != pppppppbVar21) &&
                      (uVar15 = (uint)*(byte *)pppppppbVar21, uVar15 - 0x30 < 10));
              iVar1 = -iVar22;
              if (bVar8 != 0x2d) {
                iVar1 = iVar22;
              }
              iVar12 = iVar1 + iVar12;
              local_3a0 = pppppppbVar21;
              goto LAB_004a2b8c;
            }
          }
LAB_004a2d88:
          local_3a0 = pppppppbVar21;
          pppppppbVar21 = local_3a0;
          local_3a0 = pppppppbVar14;
          if ((uVar2 >> 2 & 1) != 0) goto LAB_004a2d04;
        }
      }
      else {
LAB_004a2b8c:
                    /* catch() { ... } // from try @ 004a2c38 with catch @ 004a2ba0 */
        if ((uVar13 != 0 || (uVar2 & 4) != 0) || (pppppppbVar21 = local_3a0, local_3a0 == local_3a8)
           ) {
          pppppppbVar21 = local_3a0;
          if ((uVar2 >> 2 & 1) == 0) {
            for (; local_3a0 != local_3a8; local_3a0 = (byte *******)((long)local_3a0 + 1)) {
              lVar16 = 0;
              while ((&DAT_00259df4)[lVar16] != *(byte *)local_3a0) {
                lVar16 = lVar16 + 1;
                pppppppbVar21 = local_3a0;
                if (lVar16 == 6) goto LAB_004a2f78;
              }
              pppppppbVar21 = local_3a8;
            }
          }
          if ((uVar2 >> 4 & 1) != 0) {
            while (pppppppbVar21 != local_3a8) {
                    /* try { // try from 004a2c10 to 005a2c17 has its CatchHandler @ 004a2c78 */
              lVar16 = 0;
                    /* try { // try from 004a2c18 to 005a2c37 has its CatchHandler @ 004a2c5c */
              while ((&DAT_00259df4)[lVar16] != *(byte *)pppppppbVar21) {
                lVar16 = lVar16 + 1;
                if (lVar16 == 6) goto LAB_004a29d0;
              }
              pppppppbVar21 = (byte *******)((long)pppppppbVar21 + 1);
                    /* try { // try from 004a2c38 to 005a2c8f has its CatchHandler @ 004a2ba0 */
              local_3a0 = pppppppbVar21;
            }
          }
LAB_004a29d0:
          if (bVar24 != false) goto LAB_004a29d4;
LAB_004a2d04:
          iVar12 = iVar12 + local_3b0;
          if (bVar6) {
            *(undefined1 *)((long)local_390 + (long)iVar9) = 0x31;
            iVar9 = iVar9 + 1;
                    /* catch() { ... } // from try @ 004a2db4 with catch @ 004a2d1c */
            iVar12 = iVar12 + -1;
          }
          *(undefined1 *)((long)local_390 + (long)iVar9) = 0;
          if (param_3) {
            dVar17 = (double)Strtod(local_390);
          }
          else {
            fVar27 = (float)Strtof(local_390,iVar9,iVar12);
            dVar17 = (double)fVar27;
          }
          dVar18 = -dVar17;
          *param_4 = (int)local_3a0 - iVar23;
          goto LAB_004a2d64;
        }
      }
    }
  }
  goto LAB_004a2f78;
LAB_004a2eb8:
  if (((bVar8 | 0x20) == 0x70) &&
     (uVar10 = FUN_004a4970(&local_398,uVar3,0x10,local_390), (uVar10 & 1) == 0)) {
    bVar8 = *(byte *)local_398;
                    /* catch() { ... } // from try @ 004a3384 with catch @ 004a33ec */
    if ((bVar8 == 0x2d) || (bVar8 == 0x2b)) {
      uVar10 = FUN_004a4970(&local_398,uVar3,0x10,local_390);
      if ((uVar10 & 1) != 0) {
        bVar6 = false;
        goto LAB_004a2ee4;
      }
      bVar8 = *(byte *)local_398;
    }
    bVar6 = false;
    if (((char)bVar8 < 0x3a) && (bVar6 = false, (int)(char)bVar8 - 0x30U < 10)) {
      uVar10 = FUN_004a4970(&local_398,uVar3,0x10,local_390);
      if ((uVar10 & 1) != 0) goto LAB_004a3454;
      do {
        bVar8 = *(byte *)local_398;
        if (bVar8 != 0x39 && 0x38 < (char)bVar8 || 9 < (int)(char)bVar8 - 0x30U) {
          bVar6 = true;
          if (((uVar2 >> 2 & 1) == 0) && (pppppppbVar14 = local_398, local_398 != pppppppbVar21))
          goto LAB_004a34bc;
          break;
        }
        uVar10 = FUN_004a4970(&local_398,uVar3,0x10,local_390);
        bVar6 = true;
      } while ((uVar10 & 1) == 0);
    }
  }
  else {
LAB_004a2ee0:
    bVar6 = false;
  }
  goto LAB_004a2ee4;
LAB_004a34bc:
  while( true ) {
    lVar16 = 0;
    while ((&DAT_00259df4)[lVar16] != bVar8) {
      lVar16 = lVar16 + 1;
      bVar6 = false;
      if (lVar16 == 6) goto LAB_004a2ee4;
    }
    pppppppbVar14 = (byte *******)((long)pppppppbVar14 + 1);
    if (pppppppbVar14 == pppppppbVar21) break;
    bVar8 = *(byte *)pppppppbVar14;
  }
LAB_004a3454:
  bVar6 = true;
  goto LAB_004a2ee4;
LAB_004a2fd8:
  iVar22 = (int)(char)bVar8;
  uVar13 = iVar22 - 0x30;
  if (9 < uVar13) {
                    /* catch() { ... } // from try @ 004a2f68 with catch @ 004a2fe8 */
    if ((byte)(bVar8 + 0x9f) < 6) {
      uVar13 = iVar22 - 0x57;
      goto LAB_004a3014;
    }
                    /* catch() { ... } // from try @ 004a3098 with catch @ 004a3000 */
    if ((byte)(bVar8 + 0xbf) < 6) {
      uVar13 = iVar22 - 0x37;
      goto LAB_004a3014;
    }
    if (!bVar24) {
LAB_004a3210:
                    /* try { // try from 004a3214 to 005a326b has its CatchHandler @ 004a317c */
      if (((uVar2 >> 2 & 1) == 0) && (local_3a0 != pppppppbVar21)) {
        while( true ) {
          lVar20 = 0;
          while ((&DAT_00259df4)[lVar20] != bVar8) {
                    /* catch() { ... } // from try @ 004a31f4 with catch @ 004a3238 */
            lVar20 = lVar20 + 1;
            if (lVar20 == 6) goto LAB_004a2f7c;
          }
          local_3a0 = (byte *******)((long)local_3a0 + 1);
                    /* catch() { ... } // from try @ 004a31ec with catch @ 004a3254 */
          if (local_3a0 == pppppppbVar21) break;
          bVar8 = *(byte *)local_3a0;
        }
      }
      goto LAB_004a3288;
    }
    if (bVar8 != 0x2e) {
      if ((bVar8 != 0x50) && (bVar8 != 0x70)) goto LAB_004a3210;
      goto LAB_004a3290;
    }
                    /* try { // try from 004a3070 to 005a3077 has its CatchHandler @ 004a30d8 */
                    /* try { // try from 004a3078 to 005a3097 has its CatchHandler @ 004a30bc */
    FUN_004a4970(&local_3a0,uVar3,0x10,local_390);
    bVar6 = true;
LAB_004a3048:
    bVar8 = *(byte *)local_3a0;
    goto LAB_004a2fd8;
  }
LAB_004a3014:
  lVar16 = lVar16 * 0x10 + (ulong)uVar13;
  uVar10 = lVar16 >> lVar20;
  iVar22 = iVar9 + -4;
  if (!bVar6) {
    iVar22 = iVar9;
  }
  if ((int)uVar10 == 0) {
    uVar10 = FUN_004a4970(&local_3a0,uVar3,0x10,local_390);
    iVar9 = iVar22;
    if ((uVar10 & 1) == 0) goto LAB_004a3048;
    goto LAB_004a3288;
  }
  uVar26 = 1;
  if (1 < (int)uVar10) {
    do {
      uVar13 = (uint)uVar10;
      uVar10 = uVar10 >> 1 & 0x7fffffff;
                    /* try { // try from 004a3098 to 005a30ef has its CatchHandler @ 004a3000 */
      uVar26 = (ulong)((int)uVar26 + 1);
    } while (3 < uVar13);
  }
  uVar15 = (uint)uVar26;
  iVar22 = uVar15 + iVar22;
  uVar10 = FUN_004a4970(&local_3a0,uVar3,0x10,local_390);
                    /* catch() { ... } // from try @ 004a3078 with catch @ 004a30bc */
  uVar13 = 1;
  while ((uVar10 & 1) == 0) {
                    /* catch() { ... } // from try @ 004a3070 with catch @ 004a30d8 */
    if ((bVar24) && (*(byte *)local_3a0 == 0x2e)) {
      FUN_004a4970(&local_3a0,uVar3,0x10,local_390);
      bVar6 = true;
    }
    bVar8 = *(byte *)local_3a0;
    if ((('?' < (char)bVar8) || (9 < (int)(char)bVar8 - 0x30U)) &&
       ((uVar4 = bVar8 - 0x41, 0x25 < uVar4 || ((1L << ((ulong)uVar4 & 0x3f) & 0x3f0000003fU) == 0))
       )) break;
    uVar13 = uVar13 & bVar8 == 0x30;
    if (!bVar6) {
      iVar22 = iVar22 + 4;
    }
    uVar10 = FUN_004a4970(&local_3a0,uVar3,0x10,local_390);
  }
  if (!bVar24 && (uVar2 & 4) == 0) {
                    /* catch() { ... } // from try @ 004a3214 with catch @ 004a317c */
    for (; local_3a0 != pppppppbVar21; local_3a0 = (byte *******)((long)local_3a0 + 1)) {
      lVar19 = 0;
      while ((&DAT_00259df4)[lVar19] != *(byte *)local_3a0) {
        lVar19 = lVar19 + 1;
        if (lVar19 == 6) goto LAB_004a2f7c;
      }
    }
  }
  uVar4 = (uint)lVar16 & (-1 << (ulong)(uVar15 & 0x1f) ^ 0xffffffffU);
  uVar15 = 1 << (ulong)(uVar15 - 1 & 0x1f);
  uVar10 = lVar16 >> (uVar26 & 0x3f);
  if ((int)uVar15 < (int)uVar4) {
    uVar10 = uVar10 + 1;
  }
  else if (uVar4 == uVar15) {
    uVar10 = uVar10 + ((ulong)((uint)uVar10 | uVar13 ^ 0xffffffff) & 1);
  }
  uVar26 = uVar10 >> lVar20 & 1;
  iVar9 = iVar22 + (int)uVar26;
  lVar16 = (long)uVar10 >> uVar26;
LAB_004a3288:
  if (bVar24) {
LAB_004a3290:
    FUN_004a4970(&local_3a0,uVar3,0x10,local_390);
    bVar24 = false;
    if (*(byte *)local_3a0 == 0x2b) {
LAB_004a32c4:
      FUN_004a4970(&local_3a0,uVar3,0x10,local_390);
    }
    else if (*(byte *)local_3a0 == 0x2d) {
      bVar24 = true;
      goto LAB_004a32c4;
    }
    iVar22 = 0;
    do {
      if (9 < (int)(char)*(byte *)local_3a0 - 0x30U) break;
      iVar22 = ((int)(char)*(byte *)local_3a0 - 0x30U) + iVar22 * 10;
      uVar10 = FUN_004a4970(&local_3a0,uVar3,0x10,local_390);
    } while ((uVar10 & 1) == 0);
                    /* catch() { ... } // from try @ 004a33ac with catch @ 004a3314 */
    iVar12 = -iVar22;
    if (!bVar24) {
      iVar12 = iVar22;
    }
    iVar9 = iVar12 + iVar9;
  }
  if ((lVar16 != 0) && (iVar9 != 0)) {
    dVar17 = (double)FUN_004a4dac(lVar16,iVar9);
    dVar18 = -dVar17;
    goto LAB_004a3348;
  }
  pppppppbVar21 = local_3a0;
  if (bVar7 == false) {
LAB_004a3364:
    dVar18 = (double)lVar16;
  }
  else {
    if (lVar16 != 0) {
      lVar16 = -lVar16;
      goto LAB_004a3364;
    }
                    /* catch() { ... } // from try @ 004a338c with catch @ 004a33d0 */
    dVar18 = -0.0;
  }
  goto joined_r0x004a3368;
  while( true ) {
                    /* catch() { ... } // from try @ 004a2d8c with catch @ 004a2df4 */
    uVar10 = FUN_004a4970(&local_398,uVar3,0x10,local_390);
    bVar6 = false;
    bVar24 = true;
    if ((uVar10 & 1) != 0) break;
LAB_004a2db4:
                    /* try { // try from 004a2db4 to 005a2e0b has its CatchHandler @ 004a2d1c */
    bVar8 = *(byte *)local_398;
                    /* catch() { ... } // from try @ 004a2d94 with catch @ 004a2dd8 */
    if ((('?' < (char)bVar8) || (9 < (int)(char)bVar8 - 0x30U)) &&
       ((0x25 < bVar8 - 0x41 || ((1L << ((ulong)(bVar8 - 0x41) & 0x3f) & 0x3f0000003fU) == 0)))) {
      if (bVar24) goto LAB_004a2eb8;
      goto LAB_004a2ee0;
    }
  }
LAB_004a2ee4:
  pppppppbVar21 = local_3a0;
                    /* catch() { ... } // from try @ 004a2fa8 with catch @ 004a2eec */
  if (local_3a0 == local_3a8) {
LAB_004a2f78:
    local_3a0 = pppppppbVar21;
    dVar18 = *(double *)(this + 0x10);
  }
  else {
    if (bVar6) {
      bVar24 = true;
    }
    else {
LAB_004a2f04:
      bVar8 = *(byte *)local_3a0;
      if ((('?' < (char)bVar8) || (9 < (int)(char)bVar8 - 0x30U)) &&
         ((pppppppbVar21 = local_3a0, 0x25 < bVar8 - 0x41 ||
          ((1L << ((ulong)(bVar8 - 0x41) & 0x3f) & 0x3f0000003fU) == 0)))) goto LAB_004a2f78;
      bVar24 = false;
    }
    pppppppbVar21 = local_3a8;
    uVar3 = *(undefined2 *)(this + 0x28);
    dVar18 = *(double *)(this + 0x10);
    local_390[0] = local_3a8;
    do {
      bVar8 = *(byte *)local_3a0;
      if (bVar8 != 0x30) {
        bVar6 = false;
                    /* catch() { ... } // from try @ 004a2f88 with catch @ 004a2fcc */
        iVar9 = 0;
        lVar16 = 0;
        lVar20 = 0x35;
        if (!param_3) {
          lVar20 = 0x18;
        }
        goto LAB_004a2fd8;
      }
                    /* try { // try from 004a2f68 to 005a2f87 has its CatchHandler @ 004a2fe8 */
      uVar10 = FUN_004a4970(&local_3a0,uVar3,0x10,local_390);
    } while ((uVar10 & 1) == 0);
                    /* try { // try from 004a31f4 to 005a3213 has its CatchHandler @ 004a3238 */
    dVar17 = 0.0;
    dVar18 = -0.0;
LAB_004a3348:
    pppppppbVar21 = local_3a0;
    if (bVar7 == false) {
      dVar18 = dVar17;
    }
joined_r0x004a3368:
    local_3a0 = pppppppbVar21;
    if ((uVar2 >> 4 & 1) != 0) {
      for (; pppppppbVar21 = local_3a8, local_3a0 != local_3a8;
          local_3a0 = (byte *******)((long)local_3a0 + 1)) {
                    /* try { // try from 004a3384 to 005a338b has its CatchHandler @ 004a33ec */
        lVar16 = 0;
                    /* try { // try from 004a338c to 005a33ab has its CatchHandler @ 004a33d0 */
        while ((&DAT_00259df4)[lVar16] != *(byte *)local_3a0) {
          lVar16 = lVar16 + 1;
          pppppppbVar21 = local_3a0;
          if (lVar16 == 6) goto LAB_004a33bc;
        }
                    /* try { // try from 004a33ac to 005a3403 has its CatchHandler @ 004a3314 */
      }
    }
LAB_004a33bc:
    *param_4 = (int)pppppppbVar21 - iVar23;
  }
LAB_004a2f7c:
                    /* try { // try from 004a2f88 to 005a2fa7 has its CatchHandler @ 004a2fcc */
  if (*(long *)(lVar5 + 0x28) == local_80) {
                    /* try { // try from 004a2fa8 to 005a2fff has its CatchHandler @ 004a2eec */
    return dVar18;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a3594  StringToIeee<unsigned_short_const*>  size=4708

/* WARNING: Type propagation algorithm not settling */
/* double double_conversion::StringToDoubleConverter::StringToIeee<unsigned short const*>(unsigned
   short const*, int, bool, int*) const */

double __thiscall
double_conversion::StringToDoubleConverter::StringToIeee<unsigned_short_const*>
          (StringToDoubleConverter *this,ushort *param_1,int param_2,bool param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  int iVar9;
  ulong uVar10;
  locale *plVar11;
  int iVar12;
  uint uVar13;
  ushort *******pppppppuVar14;
  ushort *******pppppppuVar15;
  uint uVar16;
  long lVar17;
  double dVar18;
  double dVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  int iVar23;
  ushort uVar24;
  byte *pbVar25;
  ulong uVar26;
  float fVar27;
  int local_3b0;
  undefined1 auStack_3ac [4];
  ushort *******local_3a8;
  ushort *******local_3a0;
  ushort *******local_398;
  ushort *******local_390 [98];
  long local_80;
  
                    /* try { // try from 004a359c to 005a35f3 has its CatchHandler @ 004a3504 */
  lVar4 = tpidr_el0;
  local_80 = *(long *)(lVar4 + 0x28);
                    /* catch() { ... } // from try @ 004a357c with catch @ 004a35c0 */
  local_3a8 = (ushort *******)(param_1 + param_2);
  *param_4 = 0;
  local_3a0 = (ushort *******)param_1;
  if (param_2 != 0) {
                    /* catch() { ... } // from try @ 004a3574 with catch @ 004a35dc */
    uVar2 = *(uint *)this;
    uVar20 = uVar2 >> 4 & 1;
    if (((uVar2 >> 3 & 1) == 0) && (uVar20 == 0)) {
      uVar24 = *param_1;
      goto LAB_004a3600;
    }
    do {
      uVar24 = *(ushort *)local_3a0;
      if (uVar24 < 0x80) {
        lVar17 = 0;
        while ((int)(char)(&DAT_00259df4)[lVar17] != (uint)uVar24) {
          lVar17 = lVar17 + 1;
          if (lVar17 == 6) goto LAB_004a3714;
        }
      }
      else {
        lVar17 = 0;
        while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar24) {
          lVar17 = lVar17 + 2;
                    /* try { // try from 004a36f0 to 005a36f7 has its CatchHandler @ 004a3758 */
          if (lVar17 == 0x28) goto LAB_004a3714;
        }
      }
                    /* try { // try from 004a36f8 to 005a3717 has its CatchHandler @ 004a373c */
      local_3a0 = (ushort *******)((long)local_3a0 + 2);
    } while (local_3a0 != local_3a8);
    *param_4 = param_2;
  }
  dVar19 = *(double *)(this + 8);
  goto LAB_004a4134;
LAB_004a3714:
                    /* try { // try from 004a3718 to 005a376f has its CatchHandler @ 004a3680 */
  if (((uVar2 >> 3 & 1) != 0) || (pppppppuVar14 = local_3a0, local_3a0 == (ushort *******)param_1))
  {
LAB_004a3600:
    if ((uVar24 != 0x2d) && (uVar24 != 0x2b)) {
                    /* catch() { ... } // from try @ 004a36f8 with catch @ 004a373c */
      bVar7 = false;
      goto LAB_004a3740;
    }
    bVar7 = uVar24 == 0x2d;
    pppppppuVar14 = (ushort *******)((long)local_3a0 + 2);
    if (pppppppuVar14 != local_3a8) {
      lVar17 = 1;
      do {
        uVar24 = *(ushort *)((long)local_3a0 + lVar17 * 2);
        if (uVar24 < 0x80) {
          lVar22 = 0;
          while ((int)(char)(&DAT_00259df4)[lVar22] != (uint)uVar24) {
            lVar22 = lVar22 + 1;
            if (lVar22 == 6) goto LAB_004a3724;
          }
        }
        else {
          lVar22 = 0;
          while (*(ushort *)((long)&DAT_00259dfa + lVar22) != uVar24) {
            lVar22 = lVar22 + 2;
                    /* catch() { ... } // from try @ 004a3718 with catch @ 004a3680 */
            if (lVar22 == 0x28) goto LAB_004a3724;
          }
        }
        lVar17 = lVar17 + 1;
      } while ((ushort *******)((long)local_3a0 + lVar17 * 2) != local_3a8);
    }
  }
  goto LAB_004a4130;
LAB_004a3724:
  if (((uVar2 >> 5 & 1) == 0) && (lVar17 != 1)) goto LAB_004a4130;
  local_3a0 = (ushort *******)((long)local_3a0 + lVar17 * 2);
LAB_004a3740:
  pbVar25 = *(byte **)(this + 0x18);
  if (pbVar25 == (byte *)0x0) {
    pbVar25 = *(byte **)(this + 0x20);
    if (pbVar25 == (byte *)0x0) goto LAB_004a3898;
    bVar8 = *(byte *)local_3a0;
    uVar24 = (ushort)bVar8;
    if ((uVar2 >> 6 & 1) != 0) {
LAB_004a3824:
      if (((DAT_00563ff0 & 1) == 0) && (iVar9 = __cxa_guard_acquire(&DAT_00563ff0), iVar9 != 0)) {
        plVar11 = (locale *)std::__ndk1::locale::classic();
        DAT_00563fe8 = (long *)std::__ndk1::locale::use_facet
                                         (plVar11,(id *)std::__ndk1::ctype<char>::id);
        __cxa_guard_release(&DAT_00563ff0);
      }
      bVar8 = (**(code **)(*DAT_00563fe8 + 0x28))(DAT_00563fe8,bVar8);
      if (*pbVar25 == bVar8) {
        pbVar25 = *(byte **)(this + 0x20);
        goto LAB_004a3860;
      }
      goto LAB_004a3898;
    }
LAB_004a3800:
    if ((ushort)*pbVar25 != (uVar24 & 0xff)) goto LAB_004a3898;
LAB_004a3860:
    uVar10 = FUN_004a4f04(&local_3a0,local_3a8,pbVar25,uVar2 >> 6 & 1);
    pppppppuVar14 = local_3a0;
    if (((uVar10 & 1) == 0) || ((uVar20 == 0 && (uVar2 & 4) == 0 && (local_3a0 != local_3a8))))
    goto LAB_004a4130;
    if ((uVar2 >> 2 & 1) == 0) {
      for (; pppppppuVar14 = local_3a8, local_3a0 != local_3a8;
          local_3a0 = (ushort *******)((long)local_3a0 + 2)) {
        uVar24 = *(ushort *)local_3a0;
        pppppppuVar14 = local_3a0;
        if (uVar24 < 0x80) {
          lVar17 = 0;
                    /* try { // try from 004a3bd0 to 005a3be7 has its CatchHandler @ 004a3c4c */
          while ((int)(char)(&DAT_00259df4)[lVar17] != (uint)uVar24) {
            lVar17 = lVar17 + 1;
            if (lVar17 == 6) goto LAB_004a4130;
          }
        }
        else {
                    /* try { // try from 004a3be8 to 005a3c6f has its CatchHandler @ 004a39b8 */
          lVar17 = 0;
          while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar24) {
            lVar17 = lVar17 + 2;
            if (lVar17 == 0x28) goto LAB_004a4130;
          }
        }
      }
    }
    uVar10 = (long)pppppppuVar14 - (long)param_1;
    dVar18 = NAN;
    dVar19 = -NAN;
LAB_004a3c28:
    iVar9 = (int)(uVar10 >> 1);
LAB_004a3c34:
    *param_4 = iVar9;
LAB_004a3c38:
    if (bVar7 == false) {
      dVar19 = dVar18;
    }
    goto LAB_004a4134;
  }
  uVar24 = *(ushort *)local_3a0;
  if ((uVar2 >> 6 & 1) == 0) {
    if ((ushort)*pbVar25 == (uVar24 & 0xff)) {
LAB_004a37bc:
      uVar10 = FUN_004a4f04(&local_3a0,local_3a8,pbVar25,uVar2 >> 6 & 1);
      pppppppuVar14 = local_3a0;
      if (((uVar10 & 1) != 0) && ((uVar20 != 0 || (uVar2 & 4) != 0 || (local_3a0 == local_3a8)))) {
        if ((uVar2 >> 2 & 1) == 0) {
          for (; pppppppuVar14 = local_3a8, local_3a0 != local_3a8;
              local_3a0 = (ushort *******)((long)local_3a0 + 2)) {
            uVar24 = *(ushort *)local_3a0;
            pppppppuVar14 = local_3a0;
            if (uVar24 < 0x80) {
              lVar17 = 0;
              while ((int)(char)(&DAT_00259df4)[lVar17] != (uint)uVar24) {
                lVar17 = lVar17 + 1;
                if (lVar17 == 6) goto LAB_004a4130;
              }
            }
            else {
              lVar17 = 0;
              while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar24) {
                lVar17 = lVar17 + 2;
                if (lVar17 == 0x28) goto LAB_004a4130;
              }
            }
          }
        }
        uVar10 = (long)pppppppuVar14 - (long)param_1;
        dVar18 = INFINITY;
        dVar19 = -INFINITY;
        goto LAB_004a3c28;
      }
      goto LAB_004a4130;
    }
    pbVar25 = *(byte **)(this + 0x20);
    if (pbVar25 != (byte *)0x0) goto LAB_004a3800;
  }
  else {
                    /* catch() { ... } // from try @ 004a36f0 with catch @ 004a3758 */
    if (((DAT_00563ff0 & 1) == 0) && (iVar9 = __cxa_guard_acquire(&DAT_00563ff0), iVar9 != 0)) {
      plVar11 = (locale *)std::__ndk1::locale::classic();
      DAT_00563fe8 = (long *)std::__ndk1::locale::use_facet
                                       (plVar11,(id *)std::__ndk1::ctype<char>::id);
      __cxa_guard_release(&DAT_00563ff0);
    }
    bVar8 = (**(code **)(*DAT_00563fe8 + 0x28))(DAT_00563fe8,uVar24);
    if (*pbVar25 == bVar8) {
      pbVar25 = *(byte **)(this + 0x18);
      goto LAB_004a37bc;
    }
    pbVar25 = *(byte **)(this + 0x20);
    if (pbVar25 != (byte *)0x0) {
      bVar8 = *(byte *)local_3a0;
      goto LAB_004a3824;
    }
  }
LAB_004a3898:
  uVar24 = *(ushort *)local_3a0;
  uVar16 = (uint)uVar24;
  if (uVar16 != 0x30) {
    bVar6 = false;
LAB_004a38ec:
    if (uVar16 - 0x30 < 10) {
      iVar9 = 0;
      iVar23 = 0;
      bVar5 = false;
      local_3b0 = 0;
      do {
        if (iVar23 < 0x304) {
          *(char *)((long)local_390 + (long)iVar9) = (char)uVar16;
          iVar9 = iVar9 + 1;
          iVar23 = iVar23 + 1;
          if (bVar6 == false) goto LAB_004a392c;
LAB_004a3954:
          bVar6 = *(ushort *)local_3a0 < 0x38;
        }
        else {
          local_3b0 = local_3b0 + 1;
          bVar5 = (bool)(bVar5 | uVar16 != 0x30);
          if (bVar6 != false) goto LAB_004a3954;
LAB_004a392c:
          bVar6 = false;
        }
        uVar10 = FUN_004a5020(&local_3a0,*(undefined2 *)(this + 0x28),10,&local_3a8);
        if ((uVar10 & 1) != 0) {
          iVar12 = 0;
          goto LAB_004a3ac8;
        }
        uVar16 = (uint)*(ushort *)local_3a0;
      } while (uVar16 - 0x30 < 10);
    }
    else {
      bVar5 = false;
      local_3b0 = 0;
      iVar23 = 0;
      iVar9 = 0;
    }
    bVar6 = (bool)(bVar6 & iVar23 != 0);
    if (uVar16 == 0x2e) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a3b28 with catch @ 004a39b8
                       catch(type#1 @ 00000000) { ... } // from try @ 004a3be8 with catch @ 004a39b8
                        */
      if (((uVar2 >> 2 & 1) != 0) || (pppppppuVar14 = local_3a0, bVar6 != true)) {
        if (bVar6 != false) {
LAB_004a3acc:
                    /* try { // try from 004a3acc to 005a3ae7 has its CatchHandler @ 004a3c44 */
          local_398 = (ushort *******)local_390;
          dVar19 = (double)FUN_004a4aa4(*(undefined8 *)(this + 0x10),&local_398,
                                        (byte *)((long)local_398 + (long)iVar9),bVar7,
                                        *(undefined2 *)(this + 0x28),uVar2 >> 2 & 1,param_3,
                                        auStack_3ac);
                    /* try { // try from 004a3b0c to 005a3b27 has its CatchHandler @ 004a3c40 */
          *param_4 = (int)((ulong)((long)local_3a0 - (long)param_1) >> 1);
          goto LAB_004a4134;
        }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a3bd0 with catch @ 004a3c4c
                        */
        uVar10 = FUN_004a5020(&local_3a0,*(undefined2 *)(this + 0x28),10,&local_3a8);
        if ((uVar10 & 1) == 0) {
                    /* try { // try from 004a3e08 to 005a3e43 has its CatchHandler @ 004a3c70 */
          if ((iVar23 == 0) && (*(ushort *)local_3a0 == 0x30)) {
            iVar12 = 0;
            do {
              uVar10 = FUN_004a5020(&local_3a0,*(undefined2 *)(this + 0x28),10,&local_3a8);
              if ((uVar10 & 1) != 0) {
                dVar18 = 0.0;
                dVar19 = -0.0;
                *param_4 = (int)((ulong)((long)local_3a0 - (long)param_1) >> 1);
                goto LAB_004a3c38;
              }
              iVar12 = iVar12 + -1;
                    /* try { // try from 004a3e44 to 005a3e5b has its CatchHandler @ 004a3eb0 */
            } while (*(ushort *)local_3a0 == 0x30);
          }
          else {
            iVar12 = 0;
          }
          do {
            uVar16 = (uint)*(ushort *)local_3a0;
            if (9 < uVar16 - 0x30) goto LAB_004a3a4c;
            if (iVar23 < 0x304) {
              iVar12 = iVar12 + -1;
              *(char *)((long)local_390 + (long)iVar9) = (char)*(ushort *)local_3a0;
              iVar9 = iVar9 + 1;
              iVar23 = iVar23 + 1;
            }
            else {
                    /* try { // try from 004a3e9c to 005a3ea3 has its CatchHandler @ 004a3ed0 */
              bVar5 = (bool)(bVar5 | uVar16 != 0x30);
            }
                    /* try { // try from 004a3ea4 to 005a3eab has its CatchHandler @ 004a3ecc */
                    /* try { // try from 004a3eac to 005a3ee7 has its CatchHandler @ 004a3c70 */
                    /* catch() { ... } // from try @ 004a3e44 with catch @ 004a3eb0 */
            uVar10 = FUN_004a5020(&local_3a0,*(undefined2 *)(this + 0x28),10,&local_3a8);
                    /* catch() { ... } // from try @ 004a3ddc with catch @ 004a3eb4 */
          } while ((uVar10 & 1) == 0);
        }
        else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a3a4c with catch @ 004a3c68
                        */
          pppppppuVar14 = local_3a0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a3a0c with catch @ 004a3c6c
                        */
                    /* try { // try from 004a3c70 to 005a3ccb has its CatchHandler @ 004a3c70
                       catch() { ... } // from try @ 004a3c70 with catch @ 004a3c70
                       catch() { ... } // from try @ 004a3da0 with catch @ 004a3c70
                       catch() { ... } // from try @ 004a3e08 with catch @ 004a3c70
                       catch() { ... } // from try @ 004a3eac with catch @ 004a3c70 */
          if (uVar24 != 0x30 && iVar23 == 0) goto LAB_004a4130;
          iVar12 = 0;
        }
        goto LAB_004a3ec4;
      }
    }
    else {
      iVar12 = 0;
LAB_004a3a4c:
                    /* try { // try from 004a3a4c to 005a3a67 has its CatchHandler @ 004a3c68 */
      pppppppuVar15 = local_3a0;
      pppppppuVar14 = local_3a0;
      if ((uVar24 == 0x30) || (iVar12 != 0 || iVar23 != 0)) {
        if ((uVar16 | 0x20) == 0x65) {
          if (((uVar2 >> 2 & 1) != 0) || (bVar6 != true)) {
            if (bVar6 != false) goto LAB_004a3acc;
            pppppppuVar14 = (ushort *******)((long)local_3a0 + 2);
                    /* try { // try from 004a3a8c to 005a3aa7 has its CatchHandler @ 004a3c48 */
            if (pppppppuVar14 != local_3a8) {
              uVar24 = *(ushort *)pppppppuVar14;
              if ((uVar24 == 0x2d) || (uVar24 == 0x2b)) {
                pppppppuVar14 = (ushort *******)((long)local_3a0 + 4);
                if (pppppppuVar14 == local_3a8) goto LAB_004a3f48;
              }
              else {
                uVar24 = 0x2b;
              }
              if ((pppppppuVar14 != local_3a8) &&
                 (uVar16 = (uint)*(ushort *)pppppppuVar14, *(ushort *)pppppppuVar14 - 0x30 < 10)) {
                iVar23 = 0;
                do {
                  pppppppuVar14 = (ushort *******)((long)pppppppuVar14 + 2);
                  if ((iVar23 < 0x6666666) ||
                     ((iVar1 = 0x3fffffff, iVar23 == 0x6666666 && (uVar16 < 0x34)))) {
                    iVar1 = uVar16 + iVar23 * 10 + -0x30;
                  }
                  iVar23 = iVar1;
                } while ((local_3a8 != pppppppuVar14) &&
                        (uVar16 = (uint)*(ushort *)pppppppuVar14, uVar16 - 0x30 < 10
                    /* try { // try from 004a4020 to 005a4027 has its CatchHandler @ 004a4320 */
                    /* try { // try from 004a4028 to 005a40bf has its CatchHandler @ 004a3f78 */));
                iVar1 = -iVar23;
                if ((uVar24 & 0xff) != 0x2d) {
                  iVar1 = iVar23;
                }
                iVar12 = iVar1 + iVar12;
                local_3a0 = pppppppuVar14;
                goto LAB_004a3cec;
              }
            }
LAB_004a3f48:
            local_3a0 = pppppppuVar14;
            pppppppuVar14 = local_3a0;
            local_3a0 = pppppppuVar15;
            if ((uVar2 >> 2 & 1) != 0) goto LAB_004a3ec4;
          }
          goto LAB_004a4130;
        }
LAB_004a3cec:
        if ((uVar20 == 0 && (uVar2 & 4) == 0) && (pppppppuVar14 = local_3a0, local_3a0 != local_3a8)
           ) goto LAB_004a4130;
        pppppppuVar14 = local_3a0;
        if ((uVar2 >> 2 & 1) == 0) {
                    /* try { // try from 004a3d10 to 005a3d17 has its CatchHandler @ 004a3ecc */
          for (; local_3a0 != local_3a8; local_3a0 = (ushort *******)((long)local_3a0 + 2)) {
            uVar24 = *(ushort *)local_3a0;
            pppppppuVar14 = local_3a0;
            if (uVar24 < 0x80) {
              lVar17 = 0;
              while ((int)(char)(&DAT_00259df4)[lVar17] != (uint)uVar24) {
                lVar17 = lVar17 + 1;
                if (lVar17 == 6) goto LAB_004a4130;
              }
            }
            else {
              lVar17 = 0;
                    /* try { // try from 004a3d58 to 005a3d9f has its CatchHandler @ 004a3ed0 */
              while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar24) {
                lVar17 = lVar17 + 2;
                if (lVar17 == 0x28) goto LAB_004a4130;
              }
            }
            pppppppuVar14 = local_3a8;
          }
        }
        if ((uVar2 >> 4 & 1) != 0) {
          while (pppppppuVar14 != local_3a8) {
            uVar24 = *(ushort *)pppppppuVar14;
            if (uVar24 < 0x80) {
              lVar17 = 0;
              while ((int)(char)(&DAT_00259df4)[lVar17] != (uint)uVar24) {
                lVar17 = lVar17 + 1;
                if (lVar17 == 6) goto LAB_004a3ac8;
              }
            }
            else {
              lVar17 = 0;
                    /* try { // try from 004a3ddc to 005a3df3 has its CatchHandler @ 004a3eb4 */
              while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar24) {
                lVar17 = lVar17 + 2;
                if (lVar17 == 0x28) goto LAB_004a3ac8;
              }
            }
            pppppppuVar14 = (ushort *******)((long)pppppppuVar14 + 2);
            local_3a0 = pppppppuVar14;
          }
        }
LAB_004a3ac8:
        if (bVar6 != false) goto LAB_004a3acc;
LAB_004a3ec4:
        iVar12 = iVar12 + local_3b0;
        if (bVar5) {
                    /* catch() { ... } // from try @ 004a3d10 with catch @ 004a3ecc
                       catch() { ... } // from try @ 004a3e00 with catch @ 004a3ecc
                       catch() { ... } // from try @ 004a3ea4 with catch @ 004a3ecc */
                    /* catch() { ... } // from try @ 004a3d58 with catch @ 004a3ed0
                       catch() { ... } // from try @ 004a3e9c with catch @ 004a3ed0 */
                    /* catch() { ... } // from try @ 004a3ccc with catch @ 004a3ed4 */
          *(undefined1 *)((long)local_390 + (long)iVar9) = 0x31;
          iVar9 = iVar9 + 1;
          iVar12 = iVar12 + -1;
        }
        *(undefined1 *)((long)local_390 + (long)iVar9) = 0;
        if (param_3) {
          dVar18 = (double)Strtod(local_390);
        }
        else {
          fVar27 = (float)Strtof(local_390,iVar9,iVar12);
          dVar18 = (double)fVar27;
        }
        dVar19 = -dVar18;
        *param_4 = (int)((ulong)((long)local_3a0 - (long)param_1) >> 1);
        goto LAB_004a3c38;
      }
    }
    goto LAB_004a4130;
  }
  uVar10 = FUN_004a5020(&local_3a0,*(undefined2 *)(this + 0x28),10,&local_3a8);
  pppppppuVar14 = local_3a8;
  if ((uVar10 & 1) != 0) {
LAB_004a38c0:
    dVar18 = 0.0;
    dVar19 = -0.0;
    iVar9 = (int)((ulong)((long)local_3a0 - (long)param_1) >> 1);
    goto LAB_004a3c34;
  }
  if (((*(uint *)this & 0x81) == 0) || ((*(ushort *)local_3a0 | 0x20) != 0x78)) {
    do {
      uVar16 = (uint)*(ushort *)local_3a0;
      if (uVar16 != 0x30) {
        bVar6 = (bool)((byte)*this >> 1 & 1);
        goto LAB_004a38ec;
      }
      uVar10 = FUN_004a5020(&local_3a0,*(undefined2 *)(this + 0x28),10,&local_3a8);
    } while ((uVar10 & 1) == 0);
    goto LAB_004a38c0;
  }
  local_3a0 = (ushort *******)((long)local_3a0 + 2);
  if ((*(uint *)this >> 7 & 1) != 0) {
    uVar3 = *(undefined2 *)(this + 0x28);
    bVar6 = false;
    local_390[0] = local_3a8;
    local_398 = local_3a0;
    do {
      uVar24 = *(ushort *)local_398;
      if ((0x3f < uVar24) || (9 < uVar24 - 0x30)) {
        uVar20 = uVar24 - 0x2e;
        if (0x38 < uVar20) goto LAB_004a4074;
        if ((1L << ((ulong)uVar20 & 0x3f) & 0x1f8000001f80000U) == 0) {
          if ((ulong)uVar20 != 0) goto LAB_004a4074;
          uVar10 = FUN_004a5020(&local_398,uVar3,0x10,local_390);
          if ((uVar10 & 1) == 0) goto LAB_004a3f74;
          goto LAB_004a4098;
        }
      }
                    /* try { // try from 004a3ccc to 005a3cfb has its CatchHandler @ 004a3ed4 */
      uVar10 = FUN_004a5020(&local_398,uVar3,0x10,local_390);
      if ((uVar10 & 1) != 0) goto LAB_004a4098;
      bVar6 = true;
    } while( true );
  }
  pppppppuVar14 = local_3a0;
  if (local_3a0 == local_3a8) goto LAB_004a4130;
  goto LAB_004a40c0;
LAB_004a4074:
  if (((uVar24 | 0x20) == 0x70) &&
     (uVar10 = FUN_004a5020(&local_398,uVar3,0x10,local_390), (uVar10 & 1) == 0)) {
    uVar24 = *(ushort *)local_398;
    if ((uVar24 == 0x2d) || (uVar24 == 0x2b)) {
      uVar10 = FUN_004a5020(&local_398,uVar3,0x10,local_390);
      if ((uVar10 & 1) != 0) {
        bVar5 = false;
        goto LAB_004a409c;
      }
      uVar24 = *(ushort *)local_398;
    }
    bVar5 = false;
    if ((uVar24 < 0x3a) && (bVar5 = false, uVar24 - 0x30 < 10)) {
      uVar10 = FUN_004a5020(&local_398,uVar3,0x10,local_390);
      if ((uVar10 & 1) != 0) goto LAB_004a46a0;
      do {
        uVar24 = *(ushort *)local_398;
        if (0x39 < uVar24 || 9 < uVar24 - 0x30) {
          bVar5 = true;
          if (((uVar2 >> 2 & 1) == 0) && (pppppppuVar15 = local_398, local_398 != pppppppuVar14))
          goto LAB_004a4710;
          break;
        }
        uVar10 = FUN_004a5020(&local_398,uVar3,0x10,local_390);
        bVar5 = true;
      } while ((uVar10 & 1) == 0);
    }
  }
  else {
LAB_004a4098:
    bVar5 = false;
  }
  goto LAB_004a409c;
LAB_004a4710:
  while( true ) {
    uVar20 = (uint)uVar24;
    if (uVar20 < 0x80) {
      lVar17 = 0;
      while ((int)(char)(&DAT_00259df4)[lVar17] != uVar20) {
        lVar17 = lVar17 + 1;
        bVar5 = false;
        if (lVar17 == 6) goto LAB_004a409c;
      }
    }
    else {
      lVar17 = 0;
      while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar20) {
        lVar17 = lVar17 + 2;
        bVar5 = false;
        if (lVar17 == 0x28) goto LAB_004a409c;
      }
    }
    pppppppuVar15 = (ushort *******)((long)pppppppuVar15 + 2);
    if (pppppppuVar15 == pppppppuVar14) break;
    uVar24 = *(ushort *)pppppppuVar15;
  }
LAB_004a46a0:
  bVar5 = true;
  goto LAB_004a409c;
LAB_004a4190:
  uVar16 = (uint)uVar24;
  uVar20 = uVar16 - 0x30;
  if (9 < uVar20) {
    if ((uVar16 - 0x61 & 0xffff) < 6) {
      uVar20 = uVar16 - 0x57;
      goto LAB_004a41cc;
    }
    if ((uVar16 - 0x41 & 0xffff) < 6) {
      uVar20 = uVar16 - 0x37;
      goto LAB_004a41cc;
    }
    if (!bVar6) {
LAB_004a43f4:
      if (((uVar2 >> 2 & 1) == 0) && (local_3a0 != pppppppuVar14)) {
        while( true ) {
          if (uVar16 < 0x80) {
            lVar22 = 0;
            while ((int)(char)(&DAT_00259df4)[lVar22] != uVar16) {
              lVar22 = lVar22 + 1;
              if (lVar22 == 6) goto LAB_004a4134;
            }
          }
          else {
            lVar22 = 0;
            while (*(ushort *)((long)&DAT_00259dfa + lVar22) != uVar16) {
              lVar22 = lVar22 + 2;
              if (lVar22 == 0x28) goto LAB_004a4134;
            }
          }
          local_3a0 = (ushort *******)((long)local_3a0 + 2);
          if (local_3a0 == pppppppuVar14) break;
          uVar16 = (uint)*(ushort *)local_3a0;
        }
      }
      goto LAB_004a4498;
    }
                    /* try { // try from 004a4218 to 005a42fb has its CatchHandler @ 004a3f78 */
    if (uVar16 != 0x2e) {
      if ((uVar16 != 0x50) && (uVar16 != 0x70)) goto LAB_004a43f4;
      goto LAB_004a44a0;
    }
    FUN_004a5020(&local_3a0,uVar3,0x10,local_390);
    bVar5 = true;
LAB_004a4200:
    uVar24 = *(ushort *)local_3a0;
    goto LAB_004a4190;
  }
LAB_004a41cc:
  lVar17 = lVar17 * 0x10 + (ulong)uVar20;
  uVar10 = lVar17 >> lVar22;
  iVar23 = iVar9 + -4;
  if (!bVar5) {
    iVar23 = iVar9;
  }
  if ((int)uVar10 == 0) {
    uVar10 = FUN_004a5020(&local_3a0,uVar3,0x10,local_390);
    iVar9 = iVar23;
    if ((uVar10 & 1) == 0) goto LAB_004a4200;
    goto LAB_004a4498;
  }
  uVar26 = 1;
  if (1 < (int)uVar10) {
    do {
      uVar20 = (uint)uVar10;
      uVar10 = uVar10 >> 1 & 0x7fffffff;
      uVar26 = (ulong)((int)uVar26 + 1);
    } while (3 < uVar20);
  }
  uVar16 = (uint)uVar26;
  iVar23 = uVar16 + iVar23;
  uVar10 = FUN_004a5020(&local_3a0,uVar3,0x10,local_390);
  uVar20 = 1;
  while ((uVar10 & 1) == 0) {
    if ((bVar6) && (*(ushort *)local_3a0 == 0x2e)) {
      FUN_004a5020(&local_3a0,uVar3,0x10,local_390);
      bVar5 = true;
    }
    uVar13 = (uint)*(ushort *)local_3a0;
    if (((0x3f < *(ushort *)local_3a0) || (9 < uVar13 - 0x30)) &&
       ((0x25 < uVar13 - 0x41 || ((1L << ((ulong)(uVar13 - 0x41) & 0x3f) & 0x3f0000003fU) == 0))))
    break;
                    /* try { // try from 004a42fc to 005a4303 has its CatchHandler @ 004a4320 */
                    /* try { // try from 004a4304 to 005a4343 has its CatchHandler @ 004a3f78 */
                    /* catch() { ... } // from try @ 004a412c with catch @ 004a4308 */
    uVar20 = uVar20 & uVar13 == 0x30;
                    /* catch() { ... } // from try @ 004a4104 with catch @ 004a430c */
    if (!bVar5) {
      iVar23 = iVar23 + 4;
    }
    uVar10 = FUN_004a5020(&local_3a0,uVar3,0x10,local_390);
  }
                    /* catch() { ... } // from try @ 004a4020 with catch @ 004a4320
                       catch() { ... } // from try @ 004a40c0 with catch @ 004a4320
                       catch() { ... } // from try @ 004a42fc with catch @ 004a4320 */
                    /* catch() { ... } // from try @ 004a4148 with catch @ 004a4328 */
  if (!bVar6 && (uVar2 & 4) == 0) {
    for (; local_3a0 != pppppppuVar14; local_3a0 = (ushort *******)((long)local_3a0 + 2)) {
      uVar24 = *(ushort *)local_3a0;
      if (uVar24 < 0x80) {
        lVar21 = 0;
        while ((int)(char)(&DAT_00259df4)[lVar21] != (uint)uVar24) {
          lVar21 = lVar21 + 1;
          if (lVar21 == 6) goto LAB_004a4134;
        }
      }
      else {
        lVar21 = 0;
        while (*(ushort *)((long)&DAT_00259dfa + lVar21) != uVar24) {
          lVar21 = lVar21 + 2;
          if (lVar21 == 0x28) goto LAB_004a4134;
        }
      }
    }
  }
  uVar13 = (uint)lVar17 & (-1 << (ulong)(uVar16 & 0x1f) ^ 0xffffffffU);
  uVar16 = 1 << (ulong)(uVar16 - 1 & 0x1f);
  uVar10 = lVar17 >> (uVar26 & 0x3f);
  if ((int)uVar16 < (int)uVar13) {
    uVar10 = uVar10 + 1;
  }
  else if (uVar13 == uVar16) {
    uVar10 = uVar10 + ((ulong)((uint)uVar10 | uVar20 ^ 0xffffffff) & 1);
  }
                    /* try { // try from 004a448c to 005a44d3 has its CatchHandler @ 004a458c */
  uVar26 = uVar10 >> lVar22 & 1;
  iVar9 = iVar23 + (int)uVar26;
  lVar17 = (long)uVar10 >> uVar26;
LAB_004a4498:
  if (bVar6) {
LAB_004a44a0:
    FUN_004a5020(&local_3a0,uVar3,0x10,local_390);
    bVar6 = false;
    if (*(ushort *)local_3a0 == 0x2b) {
LAB_004a44d4:
                    /* try { // try from 004a44d4 to 005a450f has its CatchHandler @ 004a4344 */
      FUN_004a5020(&local_3a0,uVar3,0x10,local_390);
    }
    else if (*(ushort *)local_3a0 == 0x2d) {
      bVar6 = true;
      goto LAB_004a44d4;
    }
    iVar23 = 0;
    do {
      if (9 < *(ushort *)local_3a0 - 0x30) break;
                    /* try { // try from 004a4510 to 005a4527 has its CatchHandler @ 004a4574 */
      iVar23 = (*(ushort *)local_3a0 - 0x30) + iVar23 * 10;
      uVar10 = FUN_004a5020(&local_3a0,uVar3,0x10,local_390);
    } while ((uVar10 & 1) == 0);
    iVar12 = -iVar23;
    if (!bVar6) {
      iVar12 = iVar23;
    }
    iVar9 = iVar12 + iVar9;
  }
  if ((lVar17 != 0) && (iVar9 != 0)) {
    dVar18 = (double)FUN_004a4dac(lVar17,iVar9);
    dVar19 = -dVar18;
    goto LAB_004a4558;
  }
                    /* try { // try from 004a4568 to 005a456f has its CatchHandler @ 004a458c */
  pppppppuVar14 = local_3a0;
  if (bVar7 == false) {
LAB_004a4580:
    dVar19 = (double)lVar17;
  }
  else {
                    /* try { // try from 004a4570 to 005a459f has its CatchHandler @ 004a4344 */
    if (lVar17 != 0) {
                    /* catch() { ... } // from try @ 004a4510 with catch @ 004a4574 */
      lVar17 = -lVar17;
      goto LAB_004a4580;
    }
    dVar19 = -0.0;
  }
  goto joined_r0x004a4584;
  while( true ) {
    uVar10 = FUN_004a5020(&local_398,uVar3,0x10,local_390);
    bVar5 = false;
    bVar6 = true;
    if ((uVar10 & 1) != 0) break;
LAB_004a3f74:
                    /* try { // try from 004a3f78 to 005a401f has its CatchHandler @ 004a3f78
                       catch() { ... } // from try @ 004a3f78 with catch @ 004a3f78
                       catch() { ... } // from try @ 004a4028 with catch @ 004a3f78
                       catch() { ... } // from try @ 004a40c8 with catch @ 004a3f78
                       catch() { ... } // from try @ 004a4218 with catch @ 004a3f78
                       catch() { ... } // from try @ 004a4304 with catch @ 004a3f78 */
    uVar24 = *(ushort *)local_398;
    if ((0x3f < uVar24 || 9 < uVar24 - 0x30) &&
       ((0x25 < uVar24 - 0x41 || ((1L << ((ulong)(uVar24 - 0x41) & 0x3f) & 0x3f0000003fU) == 0)))) {
      if (bVar6) goto LAB_004a4074;
      goto LAB_004a4098;
    }
  }
LAB_004a409c:
  pppppppuVar14 = local_3a0;
  if (local_3a0 == local_3a8) {
LAB_004a4130:
    local_3a0 = pppppppuVar14;
    dVar19 = *(double *)(this + 0x10);
  }
  else {
    if (bVar5) {
      bVar6 = true;
    }
    else {
LAB_004a40c0:
                    /* try { // try from 004a40c0 to 005a40c7 has its CatchHandler @ 004a4320 */
      uVar24 = *(ushort *)local_3a0;
                    /* try { // try from 004a40c8 to 005a4103 has its CatchHandler @ 004a3f78 */
      if (((0x3f < uVar24) || (9 < uVar24 - 0x30)) &&
         ((uVar20 = uVar24 - 0x41, pppppppuVar14 = local_3a0, 0x25 < uVar20 ||
          ((1L << ((ulong)uVar20 & 0x3f) & 0x3f0000003fU) == 0)))) goto LAB_004a4130;
      bVar6 = false;
    }
    pppppppuVar14 = local_3a8;
    uVar3 = *(undefined2 *)(this + 0x28);
    dVar19 = *(double *)(this + 0x10);
    local_390[0] = local_3a8;
    do {
                    /* try { // try from 004a4104 to 005a411b has its CatchHandler @ 004a430c */
      uVar24 = *(ushort *)local_3a0;
      if (uVar24 != 0x30) {
        bVar5 = false;
        iVar9 = 0;
        lVar17 = 0;
        lVar22 = 0x35;
        if (!param_3) {
          lVar22 = 0x18;
        }
        goto LAB_004a4190;
      }
      uVar10 = FUN_004a5020(&local_3a0,uVar3,0x10,local_390);
    } while ((uVar10 & 1) == 0);
    dVar18 = 0.0;
    dVar19 = -0.0;
LAB_004a4558:
    pppppppuVar14 = local_3a0;
    if (bVar7 == false) {
      dVar19 = dVar18;
    }
joined_r0x004a4584:
    local_3a0 = pppppppuVar14;
    if ((uVar2 >> 4 & 1) != 0) {
                    /* catch() { ... } // from try @ 004a448c with catch @ 004a458c
                       catch() { ... } // from try @ 004a4568 with catch @ 004a458c */
      for (; pppppppuVar14 = local_3a8, local_3a0 != local_3a8;
          local_3a0 = (ushort *******)((long)local_3a0 + 2)) {
        uVar24 = *(ushort *)local_3a0;
        pppppppuVar14 = local_3a0;
        if (uVar24 < 0x80) {
          lVar17 = 0;
          while ((int)(char)(&DAT_00259df4)[lVar17] != (uint)uVar24) {
            lVar17 = lVar17 + 1;
            if (lVar17 == 6) goto LAB_004a4608;
          }
        }
        else {
          lVar17 = 0;
          while (*(ushort *)((long)&DAT_00259dfa + lVar17) != uVar24) {
            lVar17 = lVar17 + 2;
            if (lVar17 == 0x28) goto LAB_004a4608;
          }
        }
      }
    }
LAB_004a4608:
    *param_4 = (int)((ulong)((long)pppppppuVar14 - (long)param_1) >> 1);
  }
LAB_004a4134:
  if (*(long *)(lVar4 + 0x28) == local_80) {
                    /* try { // try from 004a4148 to 005a4217 has its CatchHandler @ 004a4328 */
    return dVar19;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a7e98  Strtod  size=348

/* double_conversion::Strtod(double_conversion::Vector<char const>, int) */

undefined1  [16] double_conversion::Strtod(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined8 uVar8;
  ulong local_388;
  undefined4 local_37c;
  undefined8 local_378;
  undefined4 local_370;
  undefined4 uStack_36c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_378 = 0;
  local_370 = 0;
  FUN_004a7ff4();
  uVar3 = local_378;
  uVar2 = CONCAT44(uStack_36c,local_370);
  uVar5 = FUN_004a80c8(local_378,uVar2,local_37c,&local_388);
  uVar8 = 0;
  if ((uVar5 & 1) != 0) goto LAB_004a7fb0;
  uVar5 = local_388 & 0x7ff0000000000000;
                    /* try { // try from 004a7f14 to 005a7f27 has its CatchHandler @ 004a803c */
  uVar6 = (local_388 & 0xfffffffffffff) << 1;
  if (uVar5 != 0) {
    uVar6 = (local_388 & 0xfffffffffffff) << 1 | 0x20000000000000;
  }
                    /* try { // try from 004a7f28 to 005a7feb has its CatchHandler @ 004a7e94 */
  iVar4 = -0x433;
  if (uVar5 != 0) {
    iVar4 = ((uint)(local_388 >> 0x34) & 0x7ff) - 0x434;
  }
  iVar4 = FUN_004a8534(uVar3,uVar2,local_37c,uVar6 | 1,iVar4);
  if (iVar4 < 0) goto LAB_004a7fb0;
  if (iVar4 == 0) {
    uVar6 = local_388 & 0xfffffffffffff;
    if (uVar5 != 0) {
      uVar6 = local_388 & 0xfffffffffffff | 0x10000000000000;
    }
    if ((uVar6 & 1) == 0) goto LAB_004a7fb0;
    if (local_388 == 0x7ff0000000000000) {
      local_388 = 0x7ff0000000000000;
      uVar8 = 0;
      goto LAB_004a7fb0;
    }
    if (-1 < (long)local_388) goto LAB_004a7fa8;
joined_r0x004a7fe4:
    if (uVar6 == 0) {
      local_388 = 0;
      uVar8 = 0;
                    /* try { // try from 004a7fec to 005a7ffb has its CatchHandler @ 004a8038 */
      goto LAB_004a7fb0;
    }
    uVar6 = local_388 - 1;
  }
  else {
    uVar6 = 0x7ff0000000000000;
    if (local_388 != 0x7ff0000000000000) {
      if ((long)local_388 < 0) {
        uVar6 = local_388 & 0xfffffffffffff;
        if (uVar5 != 0) {
          uVar6 = local_388 & 0xfffffffffffff | 0x10000000000000;
        }
        goto joined_r0x004a7fe4;
      }
LAB_004a7fa8:
      uVar6 = local_388 + 1;
    }
  }
  uVar8 = 0;
  local_388 = uVar6;
LAB_004a7fb0:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    auVar7._8_8_ = uVar8;
    auVar7._0_8_ = local_388;
    return auVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a8614  Strtof  size=736

/* double_conversion::Strtof(double_conversion::Vector<char const>, int) */

void double_conversion::Strtof(void)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  double local_388;
  undefined4 local_37c;
  undefined8 local_378;
  undefined4 local_370;
  undefined4 uStack_36c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_378 = 0;
  local_370 = 0;
  FUN_004a7ff4();
  uVar5 = local_378;
  uVar4 = CONCAT44(uStack_36c,local_370);
                    /* try { // try from 004a8668 to 005a867f has its CatchHandler @ 004a86d4 */
  uVar8 = FUN_004a80c8(local_378,uVar4,local_37c,&local_388);
                    /* try { // try from 004a8680 to 005a86ef has its CatchHandler @ 004a8584 */
  if (3.4028234663852886e+38 <= local_388) {
    if (3.4028235677973366e+38 <= local_388) {
      fVar10 = INFINITY;
    }
    else {
      fVar10 = 3.4028235e+38;
    }
  }
  else {
    fVar10 = (float)local_388;
  }
  if (local_388 == (double)fVar10) goto LAB_004a884c;
  if (local_388 == INFINITY) {
    dVar11 = INFINITY;
LAB_004a8734:
    uVar2 = (ulong)local_388 & 0xfffffffffffff;
    if (((ulong)local_388 & 0x7ff0000000000000) != 0) {
      uVar2 = (ulong)local_388 & 0xfffffffffffff | 0x10000000000000;
    }
    if (uVar2 == 0) {
      local_388 = -0.0;
      goto LAB_004a8780;
    }
    lVar9 = -1;
LAB_004a8750:
    local_388 = (double)(lVar9 + (long)local_388);
    if (local_388 < 3.4028234663852886e+38) goto LAB_004a8780;
    if (3.4028235677973366e+38 <= local_388) {
      fVar12 = INFINITY;
    }
    else {
      fVar12 = 3.4028235e+38;
    }
  }
  else {
    iVar7 = (int)((long)local_388 >> 0x3f);
                    /* catch() { ... } // from try @ 004a8668 with catch @ 004a86d4 */
    if (iVar7 < 0) {
                    /* try { // try from 004a86fc to 005a8783 has its CatchHandler @ 004a86fc
                       catch() { ... } // from try @ 004a86fc with catch @ 004a86fc
                       catch() { ... } // from try @ 004a8794 with catch @ 004a86fc */
      uVar2 = (ulong)local_388 & 0xfffffffffffff;
      if (((ulong)local_388 & 0x7ff0000000000000) != 0) {
        uVar2 = (ulong)local_388 & 0xfffffffffffff | 0x10000000000000;
      }
      dVar11 = 0.0;
      if (uVar2 != 0) {
        dVar11 = (double)((long)local_388 + -1);
      }
      if (local_388 != -INFINITY) {
        if (-1 < iVar7) goto LAB_004a8734;
        lVar9 = 1;
        goto LAB_004a8750;
      }
      local_388 = -INFINITY;
    }
    else {
      dVar11 = (double)((long)local_388 + 1);
      if (local_388 != -INFINITY) goto LAB_004a8734;
      local_388 = -INFINITY;
    }
LAB_004a8780:
    fVar12 = (float)local_388;
                    /* try { // try from 004a8784 to 005a8793 has its CatchHandler @ 004a87fc */
  }
                    /* try { // try from 004a8794 to 005a8817 has its CatchHandler @ 004a86fc */
  if (3.4028234663852886e+38 <= dVar11) {
    if (3.4028235677973366e+38 <= dVar11) {
      fVar13 = INFINITY;
    }
    else {
      fVar13 = 3.4028235e+38;
    }
  }
  else {
    fVar13 = (float)dVar11;
  }
  if ((uVar8 & 1) == 0) {
    if (dVar11 == INFINITY) {
LAB_004a87d8:
      fVar13 = INFINITY;
    }
    else {
      if ((long)dVar11 < 0) {
                    /* catch() { ... } // from try @ 004a8784 with catch @ 004a87fc */
        uVar8 = (ulong)dVar11 & 0xfffffffffffff;
        if (((ulong)dVar11 & 0x7ff0000000000000) != 0) {
          uVar8 = (ulong)dVar11 & 0xfffffffffffff | 0x10000000000000;
        }
        if (uVar8 != 0) {
          lVar9 = -1;
          goto LAB_004a880c;
        }
        dVar11 = 0.0;
      }
      else {
        lVar9 = 1;
LAB_004a880c:
        dVar11 = (double)(lVar9 + (long)dVar11);
                    /* try { // try from 004a8818 to 005a88d3 has its CatchHandler @ 004a8818
                       catch() { ... } // from try @ 004a8818 with catch @ 004a8818
                       catch() { ... } // from try @ 004a88ec with catch @ 004a8818 */
        if (3.4028234663852886e+38 <= dVar11) {
          if (dVar11 < 3.4028235677973366e+38) {
            fVar13 = 3.4028235e+38;
            goto LAB_004a8844;
          }
          goto LAB_004a87d8;
        }
      }
      fVar13 = (float)dVar11;
    }
  }
LAB_004a8844:
  if (fVar12 != fVar13) {
    if (fVar12 == 0.0) {
      uVar8 = 0x10000000000000;
      iVar7 = -0xca;
    }
    else {
      bVar6 = ((uint)fVar12 & 0x7f800000) != 0;
      uVar1 = ((uint)fVar12 & 0x7fffff) << 1;
      if (bVar6) {
        uVar1 = ((uint)fVar12 & 0x7fffff) << 1 | 0x1000000;
      }
      uVar8 = (ulong)(uVar1 | 1);
      iVar7 = -0x96;
      if (bVar6) {
        iVar7 = ((uint)fVar12 >> 0x17 & 0xff) - 0x97;
      }
    }
    iVar7 = FUN_004a8534(uVar5,uVar4,local_37c,uVar8,iVar7);
    fVar10 = fVar12;
    if (((-1 < iVar7) && (fVar10 = fVar13, iVar7 == 0)) &&
       (fVar10 = fVar12, ((uint)fVar12 & 1) != 0)) {
      fVar10 = fVar13;
    }
  }
LAB_004a884c:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(fVar10);
  }
  return;
}


// ==== 004a5fa4  SubtractBignum  size=224

/* double_conversion::Bignum::SubtractBignum(double_conversion::Bignum const&) */

void __thiscall double_conversion::Bignum::SubtractBignum(Bignum *this,Bignum *param_1)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  
  Align(this,param_1);
  if (0 < *(int *)(param_1 + 0x210)) {
    iVar5 = *(int *)(param_1 + 0x214);
    iVar6 = *(int *)(this + 0x214);
    lVar8 = 0;
    iVar7 = 0;
    do {
      iVar3 = (iVar5 - iVar6) + (int)lVar8;
      lVar2 = lVar8 * 4;
      lVar8 = lVar8 + 1;
      uVar4 = (*(int *)(*(long *)(this + 0x200) + (long)iVar3 * 4) -
              *(int *)(*(long *)(param_1 + 0x200) + lVar2)) + iVar7;
      *(uint *)(*(long *)(this + 0x200) + (long)iVar3 * 4) = uVar4 & 0xfffffff;
      iVar7 = (int)uVar4 >> 0x1f;
    } while (lVar8 < *(int *)(param_1 + 0x210));
    if ((int)uVar4 < 0) {
      uVar9 = (ulong)(uint)(iVar5 - iVar6) + lVar8;
      do {
        iVar7 = (int)uVar9;
        uVar4 = *(int *)(*(long *)(this + 0x200) + (long)iVar7 * 4) - 1;
        *(uint *)(*(long *)(this + 0x200) + (long)iVar7 * 4) = uVar4 & 0xfffffff;
        uVar9 = (ulong)(iVar7 + 1);
      } while ((int)uVar4 < 0);
    }
  }
  uVar4 = *(uint *)(this + 0x210);
  if ((int)uVar4 < 1) {
    if (uVar4 != 0) {
      return;
    }
  }
  else {
                    /* try { // try from 004a6048 to 005a60af has its CatchHandler @ 004a6048
                       catch() { ... } // from try @ 004a6048 with catch @ 004a6048
                       catch() { ... } // from try @ 004a60c0 with catch @ 004a6048
                       catch() { ... } // from try @ 004a6158 with catch @ 004a6048
                       catch() { ... } // from try @ 004a61f0 with catch @ 004a6048
                       catch() { ... } // from try @ 004a6288 with catch @ 004a6048 */
    uVar9 = (ulong)uVar4;
    do {
      if (*(int *)(*(long *)(this + 0x200) + -4 + uVar9 * 4) != 0) {
        return;
      }
      *(int *)(this + 0x210) = (int)uVar9 + -1;
      bVar1 = 1 < (long)uVar9;
      uVar9 = uVar9 - 1;
    } while (bVar1);
  }
  *(undefined4 *)(this + 0x214) = 0;
  return;
}


// ==== 004a67e0  SubtractTimes  size=332

/* double_conversion::Bignum::SubtractTimes(double_conversion::Bignum const&, int) */

void __thiscall double_conversion::Bignum::SubtractTimes(Bignum *this,Bignum *param_1,int param_2)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  
  uVar11 = (ulong)(uint)param_2;
                    /* try { // try from 004a6800 to 005a6843 has its CatchHandler @ 004a6800
                       catch() { ... } // from try @ 004a6800 with catch @ 004a6800
                       catch() { ... } // from try @ 004a684c with catch @ 004a6800 */
  if (param_2 < 3) {
    if (0 < param_2) {
      do {
        SubtractBignum(this,param_1);
        uVar7 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar7;
      } while (uVar7 != 0);
    }
  }
  else {
    iVar4 = *(int *)(param_1 + 0x214);
    iVar10 = *(int *)(param_1 + 0x210);
    iVar5 = *(int *)(this + 0x214);
    iVar6 = iVar4 - iVar5;
    if (iVar10 < 1) {
      uVar7 = 0;
    }
    else {
      lVar9 = 0;
      uVar7 = 0;
                    /* try { // try from 004a6844 to 005a684b has its CatchHandler @ 004a6910 */
      do {
                    /* try { // try from 004a684c to 005a6947 has its CatchHandler @ 004a6800 */
        iVar10 = iVar6 + (int)lVar9;
        lVar2 = lVar9 * 4;
        lVar9 = lVar9 + 1;
        uVar3 = *(uint *)(*(long *)(param_1 + 0x200) + lVar2) * uVar11 + (ulong)uVar7;
        uVar7 = *(int *)(*(long *)(this + 0x200) + (long)iVar10 * 4) - ((uint)uVar3 & 0xfffffff);
        *(uint *)(*(long *)(this + 0x200) + (long)iVar10 * 4) = uVar7 & 0xfffffff;
        iVar10 = *(int *)(param_1 + 0x210);
        uVar7 = (int)(uVar3 >> 0x1c) - ((int)uVar7 >> 0x1f);
      } while (lVar9 < iVar10);
    }
    uVar8 = *(uint *)(this + 0x210);
    if (iVar10 + iVar6 < (int)uVar8) {
      lVar9 = (long)((iVar10 + iVar4) - iVar5);
      do {
        if (uVar7 == 0) {
          return;
        }
        uVar7 = *(int *)(*(long *)(this + 0x200) + lVar9 * 4) - uVar7;
        *(uint *)(*(long *)(this + 0x200) + lVar9 * 4) = uVar7 & 0xfffffff;
        uVar8 = *(uint *)(this + 0x210);
        lVar9 = lVar9 + 1;
        uVar7 = uVar7 >> 0x1f;
      } while (lVar9 < (int)uVar8);
    }
    if ((int)uVar8 < 1) {
      if (uVar8 != 0) {
        return;
      }
    }
    else {
      uVar11 = (ulong)uVar8;
      do {
        if (*(int *)(*(long *)(this + 0x200) + -4 + uVar11 * 4) != 0) {
          return;
        }
        *(int *)(this + 0x210) = (int)uVar11 + -1;
        bVar1 = 1 < (long)uVar11;
        uVar11 = uVar11 - 1;
      } while (bVar1);
    }
    *(undefined4 *)(this + 0x214) = 0;
  }
  return;
}


// ==== 004996a0  TestOnly_ClearLoggingDirectoriesList  size=88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* google::TestOnly_ClearLoggingDirectoriesList() */

void google::TestOnly_ClearLoggingDirectoriesList(void)

{
  void *pvVar1;
  
  fwrite("TestOnly_ClearLoggingDirectoriesList should only be called from test code.\n",0x4b,1,
         _stderr);
  pvVar1 = DAT_005631d8;
  if (DAT_005631d8 != (void *)0x0) {
    FUN_002d23dc(DAT_005631d8);
    operator_delete(pvVar1);
  }
  DAT_005631d8 = (void *)0x0;
  return;
}


// ==== 004a21cc  ToExponential  size=380

/* double_conversion::DoubleToStringConverter::ToExponential(double, int,
   double_conversion::StringBuilder*) const */

ulong __thiscall
double_conversion::DoubleToStringConverter::ToExponential
          (DoubleToStringConverter *this,double param_1,int param_2,StringBuilder *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  uint local_e0;
  char local_dc [4];
  int local_d8;
  char acStack_d4 [124];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((~(ulong)param_1 & 0x7ff0000000000000) == 0) {
                    /* catch() { ... } // from try @ 004a22a8 with catch @ 004a2210 */
    uVar4 = HandleSpecialValues(this,param_1,param_3);
    if (*(long *)(lVar3 + 0x28) != local_58) {
LAB_004a2344:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar4);
    }
    uVar4 = (ulong)((uint)uVar4 & 1);
  }
  else {
    uVar1 = param_2 + 1;
    if (uVar1 < 0x7a) {
      if (param_2 == -1) {
                    /* try { // try from 004a22a8 to 005a22ff has its CatchHandler @ 004a2210 */
        DoubleToAscii(param_1,0,0,acStack_d4,0x7a,local_dc,&local_e0,&local_d8);
        uVar1 = local_e0;
      }
      else {
        DoubleToAscii(param_1,3,uVar1,acStack_d4,0x7a,local_dc,&local_e0,&local_d8);
                    /* try { // try from 004a2280 to 005a2287 has its CatchHandler @ 004a22e8 */
                    /* try { // try from 004a2288 to 005a22a7 has its CatchHandler @ 004a22cc */
        if ((int)local_e0 <= param_2) {
          memset(acStack_d4 + (int)local_e0,0x30,(ulong)(param_2 - local_e0) + 1);
        }
      }
      local_e0 = uVar1;
                    /* catch() { ... } // from try @ 004a2288 with catch @ 004a22cc */
      if ((local_dc[0] != '\0') && (param_1 != 0.0 || ((byte)*this & 8) == 0)) {
        iVar2 = *(int *)(param_3 + 0x10);
                    /* catch() { ... } // from try @ 004a2280 with catch @ 004a22e8 */
        *(int *)(param_3 + 0x10) = iVar2 + 1;
        *(undefined1 *)(*(long *)param_3 + (long)iVar2) = 0x2d;
      }
      CreateExponentialRepresentation(this,acStack_d4,local_e0,local_d8 + -1,param_3);
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_004a2344;
  }
  return uVar4;
}


// ==== 004a2080  ToFixed  size=332

/* double_conversion::DoubleToStringConverter::ToFixed(double, int,
   double_conversion::StringBuilder*) const */

ulong __thiscall
double_conversion::DoubleToStringConverter::ToFixed
          (DoubleToStringConverter *this,double param_1,int param_2,StringBuilder *param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  int local_d0;
  char local_cc [4];
  int local_c8;
  char acStack_c4 [124];
  long local_48;
  
                    /* try { // try from 004a2098 to 005a20ef has its CatchHandler @ 004a2000 */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 004a2078 with catch @ 004a20bc */
  if ((~(ulong)param_1 & 0x7ff0000000000000) == 0) {
    uVar3 = HandleSpecialValues(this,param_1,param_3);
                    /* catch() { ... } // from try @ 004a2070 with catch @ 004a20d8 */
    if (*(long *)(lVar2 + 0x28) != local_48) {
LAB_004a21c8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar3);
    }
    uVar3 = (ulong)((uint)uVar3 & 1);
  }
  else {
    if (param_2 < 0x3d) {
      uVar3 = 0;
      if ((param_1 < 1e+60) && (-1e+60 < param_1)) {
        DoubleToAscii(param_1,2,param_2,acStack_c4,0x79,local_cc,&local_d0,&local_c8);
        if ((local_cc[0] != '\0') && (param_1 != 0.0 || ((byte)*this & 8) == 0)) {
          iVar1 = *(int *)(param_3 + 0x10);
          *(int *)(param_3 + 0x10) = iVar1 + 1;
          *(undefined1 *)(*(long *)param_3 + (long)iVar1) = 0x2d;
        }
        CreateDecimalRepresentation(this,acStack_c4,local_d0,local_c8,param_2,param_3);
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0;
    }
    if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_004a21c8;
  }
  return uVar3;
}


// ==== 004a692c  ToHexString  size=340

/* double_conversion::Bignum::ToHexString(char*, int) const */

undefined8 __thiscall double_conversion::Bignum::ToHexString(Bignum *this,char *param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  char cVar6;
  long lVar7;
  uint uVar8;
  
  iVar3 = *(int *)(this + 0x210);
  if (iVar3 == 0) {
                    /* try { // try from 004a6a28 to 005a6b1f has its CatchHandler @ 004a6948 */
    if (param_2 < 2) {
      return 0;
    }
    param_1[0] = '0';
    param_1[1] = '\0';
  }
  else {
                    /* try { // try from 004a6948 to 005a6a0b has its CatchHandler @ 004a6948
                       catch() { ... } // from try @ 004a6948 with catch @ 004a6948
                       catch() { ... } // from try @ 004a6a28 with catch @ 004a6948
                       catch() { ... } // from try @ 004a6b38 with catch @ 004a6948
                       catch() { ... } // from try @ 004a6c74 with catch @ 004a6948
                       catch() { ... } // from try @ 004a6dc4 with catch @ 004a6948
                       catch() { ... } // from try @ 004a6e84 with catch @ 004a6948 */
    iVar5 = 0;
    for (uVar8 = *(uint *)(*(long *)(this + 0x200) + (long)(iVar3 + -1) * 4); uVar8 != 0;
        uVar8 = uVar8 >> 4) {
      iVar5 = iVar5 + 1;
    }
    iVar5 = (*(int *)(this + 0x214) + iVar3) * 7 + -7 + iVar5;
    if (param_2 <= iVar5) {
      return 0;
    }
    param_1[iVar5] = '\0';
    iVar5 = iVar5 + -1;
    if (0 < *(int *)(this + 0x214)) {
      iVar3 = 0;
      do {
        builtin_strncpy(param_1 + (long)iVar5 + -6,"0000000",7);
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + -7;
      } while (iVar3 < *(int *)(this + 0x214));
    }
    if (*(int *)(this + 0x210) < 2) {
      lVar7 = (long)*(int *)(this + 0x210) + -1;
    }
    else {
      lVar4 = 0;
      do {
        iVar3 = iVar5;
        lVar7 = 0;
        uVar8 = *(uint *)(*(long *)(this + 0x200) + lVar4 * 4);
        do {
          cVar6 = '0';
          if (9 < (uVar8 & 0xf)) {
            cVar6 = '7';
          }
          param_1[lVar7 + iVar3] = cVar6 + (char)(uVar8 & 0xf);
          lVar7 = lVar7 + -1;
          uVar8 = uVar8 >> 4;
        } while ((int)lVar7 != -7);
        lVar4 = lVar4 + 1;
                    /* try { // try from 004a6a0c to 005a6a27 has its CatchHandler @ 004a6f78 */
        lVar7 = (long)*(int *)(this + 0x210) + -1;
        iVar5 = iVar3 + -7;
      } while (lVar4 < lVar7);
      iVar5 = iVar3 + -7;
    }
    uVar8 = *(uint *)(*(long *)(this + 0x200) + lVar7 * 4);
    if (uVar8 != 0) {
      pcVar2 = param_1 + iVar5;
      do {
        uVar1 = uVar8 & 0xf;
        cVar6 = '0';
        if (9 < uVar1) {
          cVar6 = '7';
        }
        uVar8 = uVar8 >> 4;
        *pcVar2 = cVar6 + (char)uVar1;
        pcVar2 = pcVar2 + -1;
      } while (uVar8 != 0);
    }
  }
  return 1;
}


// ==== 004a2348  ToPrecision  size=428

/* double_conversion::DoubleToStringConverter::ToPrecision(double, int,
   double_conversion::StringBuilder*) const */

ulong __thiscall
double_conversion::DoubleToStringConverter::ToPrecision
          (DoubleToStringConverter *this,double param_1,int param_2,StringBuilder *param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  int local_e0;
  char local_dc [4];
  int local_d8;
  char acStack_d4 [124];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if ((~(ulong)param_1 & 0x7ff0000000000000) == 0) {
    uVar3 = HandleSpecialValues(this,param_1,param_3);
    if (*(long *)(lVar2 + 0x28) != local_58) {
LAB_004a24f0:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar3);
    }
    uVar3 = (ulong)((uint)uVar3 & 1);
  }
  else {
    if (param_2 - 1U < 0x78) {
      DoubleToAscii(param_1,3,param_2,acStack_d4,0x79,local_dc,&local_e0,&local_d8);
                    /* catch() { ... } // from try @ 004a2498 with catch @ 004a2400 */
      if ((local_dc[0] != '\0') && (param_1 != 0.0 || ((byte)*this & 8) == 0)) {
        iVar1 = *(int *)(param_3 + 0x10);
        *(int *)(param_3 + 0x10) = iVar1 + 1;
        *(undefined1 *)(*(long *)param_3 + (long)iVar1) = 0x2d;
      }
      if ((*(int *)(this + 0x24) < 1 - local_d8) ||
         (*(int *)(this + 0x28) < (int)((local_d8 - param_2) + (*(uint *)this >> 2 & 1)))) {
        if (local_e0 < param_2) {
                    /* try { // try from 004a2470 to 005a2477 has its CatchHandler @ 004a24d8 */
                    /* try { // try from 004a2478 to 005a2497 has its CatchHandler @ 004a24bc */
          memset(acStack_d4 + local_e0,0x30,(ulong)((param_2 - 1U) - local_e0) + 1);
        }
                    /* try { // try from 004a2498 to 005a24ef has its CatchHandler @ 004a2400 */
        CreateExponentialRepresentation(this,acStack_d4,param_2,local_d8 + -1,param_3);
      }
      else {
                    /* catch() { ... } // from try @ 004a2478 with catch @ 004a24bc */
        CreateDecimalRepresentation
                  (this,acStack_d4,local_e0,local_d8,
                   param_2 - local_d8 & (param_2 - local_d8 >> 0x1f ^ 0xffffffffU),param_3);
      }
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_004a24f0;
  }
                    /* catch() { ... } // from try @ 004a2470 with catch @ 004a24d8 */
  return uVar3;
}


// ==== 004a1d9c  ToShortestIeeeNumber  size=336

/* double_conversion::DoubleToStringConverter::ToShortestIeeeNumber(double,
   double_conversion::StringBuilder*, double_conversion::DoubleToStringConverter::DtoaMode) const */

uint __thiscall
double_conversion::DoubleToStringConverter::ToShortestIeeeNumber
          (double param_1,DoubleToStringConverter *this,StringBuilder *param_2,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int local_58;
  char local_54 [4];
  int local_50;
  char acStack_4c [20];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((~(ulong)param_1 & 0x7ff0000000000000) == 0) {
    uVar3 = HandleSpecialValues(this,param_1,param_2);
    if (*(long *)(lVar2 + 0x28) != local_38) {
LAB_004a1ee8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar3 = uVar3 & 1;
  }
  else {
                    /* try { // try from 004a1e14 to 005a1e1f has its CatchHandler @ 004a1fe4 */
                    /* try { // try from 004a1e20 to 005a1e4f has its CatchHandler @ 004a1cc0 */
    DoubleToAscii(param_1,param_4,0,acStack_4c,0x12,local_54,&local_58,&local_50);
    if ((local_54[0] != '\0') && (param_1 != 0.0 || ((byte)*this & 8) == 0)) {
                    /* try { // try from 004a1e50 to 005a1e5b has its CatchHandler @ 004a1fe0 */
      iVar1 = *(int *)(param_2 + 0x10);
                    /* try { // try from 004a1e5c to 005a1fff has its CatchHandler @ 004a1cc0 */
      *(int *)(param_2 + 0x10) = iVar1 + 1;
      *(undefined1 *)(*(long *)param_2 + (long)iVar1) = 0x2d;
    }
    if ((*(int *)(this + 0x1c) < local_50) && (local_50 <= *(int *)(this + 0x20))) {
      CreateDecimalRepresentation
                (this,acStack_4c,local_58,local_50,
                 local_58 - local_50 & (local_58 - local_50 >> 0x1f ^ 0xffffffffU),param_2);
    }
    else {
      CreateExponentialRepresentation(this,acStack_4c,local_58,local_50 + -1,param_2);
    }
    if (*(long *)(lVar2 + 0x28) != local_38) goto LAB_004a1ee8;
    uVar3 = 1;
  }
  return uVar3;
}


// ==== 004983cc  ToString  size=1008

/* google::LogSink::ToString(int, char const*, int, tm const*, char const*, unsigned long) */

void google::LogSink::ToString
               (int param_1,char *param_2,int param_3,tm *param_4,char *param_5,ulong param_6)

{
  long lVar1;
  int iVar2;
  basic_ostream *pbVar3;
  basic_ostream<char,std::__ndk1::char_traits<char>> *this;
  size_t sVar4;
  undefined1 *puVar5;
  ulong uVar6;
  char *pcVar7;
  ulong local_190;
  ulong local_188;
  char *local_180;
  undefined **local_178;
  undefined **local_170 [8];
  byte local_130;
  void *local_120;
  undefined **appuStack_108 [4];
  undefined4 auStack_e8 [30];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (0xffffffffffffffef < param_6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (param_6 < 0x17) {
                    /* try { // try from 00498424 to 005984c3 has its CatchHandler @ 00498288 */
    pcVar7 = (char *)((ulong)&local_190 | 1);
    local_190 = CONCAT71(local_190._1_7_,(char)((int)param_6 << 1));
    if (param_6 != 0) goto LAB_0049845c;
  }
  else {
    uVar6 = param_6 + 0x10 & 0xfffffffffffffff0;
    pcVar7 = operator_new(uVar6);
    local_190 = uVar6 | 1;
    local_188 = param_6;
    local_180 = pcVar7;
LAB_0049845c:
    memcpy(pcVar7,param_5,param_6);
  }
  pcVar7[param_6] = '\0';
  FUN_0049887c(&local_178,&local_190,0x10);
  if ((local_190 & 1) != 0) {
                    /* catch() { ... } // from try @ 004982f0 with catch @ 0049848c */
    operator_delete(local_180);
  }
                    /* catch() { ... } // from try @ 00498374 with catch @ 00498490 */
  puVar5 = *(undefined1 **)(LogSeverityNames + (long)param_1 * 8);
                    /* catch() { ... } // from try @ 00498350 with catch @ 004984ac */
                    /* catch() { ... } // from try @ 00498320 with catch @ 004984b0 */
  *(undefined4 *)((long)auStack_e8 + (long)local_178[-3]) = 0x30;
  local_190._0_1_ = *puVar5;
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     ((basic_ostream *)&local_178,(char *)&local_190,1);
  *(undefined8 *)(pbVar3 + *(long *)(*(long *)pbVar3 + -0x18) + 0x18) = 2;
  this = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
         std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                   ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar3,param_4->tm_mon + 1
                   );
  *(undefined8 *)(this + *(long *)(*(long *)this + -0x18) + 0x18) = 2;
  pbVar3 = (basic_ostream *)
           std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     (this,param_4->tm_mday);
  local_190._0_1_ = 0x20;
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,(char *)&local_190,1);
  *(undefined8 *)(pbVar3 + *(long *)(*(long *)pbVar3 + -0x18) + 0x18) = 2;
  pbVar3 = (basic_ostream *)
           std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar3,param_4->tm_hour)
  ;
  local_190._0_1_ = 0x3a;
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,(char *)&local_190,1);
  *(undefined8 *)(pbVar3 + *(long *)(*(long *)pbVar3 + -0x18) + 0x18) = 2;
  pbVar3 = (basic_ostream *)
           std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar3,param_4->tm_min);
  local_190._0_1_ = 0x3a;
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,(char *)&local_190,1);
  *(undefined8 *)(pbVar3 + *(long *)(*(long *)pbVar3 + -0x18) + 0x18) = 2;
  pbVar3 = (basic_ostream *)
           std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar3,param_4->tm_sec);
                    /* catch() { ... } // from try @ 004986b8 with catch @ 00498598 */
  local_190._0_1_ = 0x2e;
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,(char *)&local_190,1);
  *(undefined8 *)(pbVar3 + *(long *)(*(long *)pbVar3 + -0x18) + 0x18) = 6;
  pbVar3 = (basic_ostream *)
           std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar3,0);
  local_190._0_1_ = 0x20;
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,(char *)&local_190,1);
  *(undefined4 *)(pbVar3 + *(long *)(*(long *)pbVar3 + -0x18) + 0x90) = 0x20;
  *(undefined8 *)(pbVar3 + *(long *)(*(long *)pbVar3 + -0x18) + 0x18) = 5;
  iVar2 = glog_internal_namespace_::GetTID();
                    /* try { // try from 0049860c to 00598647 has its CatchHandler @ 00498768 */
  pbVar3 = (basic_ostream *)
           std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar3,iVar2);
  *(undefined4 *)(pbVar3 + *(long *)(*(long *)pbVar3 + -0x18) + 0x90) = 0x30;
  local_190._0_1_ = 0x20;
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,(char *)&local_190,1);
  sVar4 = strlen(param_2);
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,param_2,sVar4);
  local_190._0_1_ = 0x3a;
                    /* try { // try from 00498660 to 0059866f has its CatchHandler @ 00498760 */
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,(char *)&local_190,1);
  pbVar3 = (basic_ostream *)
           std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar3,param_3);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar3,"] ",2);
  if (param_6 < 0x17) {
    pcVar7 = (char *)((ulong)&local_190 | 1);
    local_190 = CONCAT71(local_190._1_7_,(char)((int)param_6 << 1));
    if (param_6 == 0) goto LAB_004986d4;
  }
  else {
    uVar6 = param_6 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 004986ac to 005986b7 has its CatchHandler @ 00498764 */
    pcVar7 = operator_new(uVar6);
    local_190 = uVar6 | 1;
                    /* try { // try from 004986b8 to 00598783 has its CatchHandler @ 00498598 */
    local_188 = param_6;
    local_180 = pcVar7;
  }
  memcpy(pcVar7,param_5,param_6);
LAB_004986d4:
  pcVar7[param_6] = '\0';
  uVar6 = local_190 >> 1 & 0x7f;
  pcVar7 = (char *)((ulong)&local_190 | 1);
  if ((local_190 & 1) != 0) {
    uVar6 = local_188;
    pcVar7 = local_180;
  }
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            ((basic_ostream *)&local_178,pcVar7,uVar6);
  if ((local_190 & 1) != 0) {
    operator_delete(local_180);
  }
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str();
  local_178 = &PTR_FUN_0051c730;
  appuStack_108[0] = &PTR_FUN_0051c758;
  local_170[0] = &PTR_FUN_0051c210;
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
                    /* catch() { ... } // from try @ 00498660 with catch @ 00498760 */
                    /* catch() { ... } // from try @ 004986ac with catch @ 00498764 */
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_170);
                    /* catch() { ... } // from try @ 0049860c with catch @ 00498768 */
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_178);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_108);
                    /* try { // try from 00498784 to 005988ff has its CatchHandler @ 00498784
                       catch() { ... } // from try @ 00498784 with catch @ 00498784
                       catch() { ... } // from try @ 00498910 with catch @ 00498784 */
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004997b4  TruncateLogFile  size=1412

/* google::TruncateLogFile(char const*, long, long) */

void google::TruncateLogFile(char *param_1,long param_2,long param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  basic_ostream *pbVar5;
  size_t sVar6;
  ssize_t sVar7;
  int *piVar8;
  ulong uVar9;
  long __length;
  long __offset;
  int iVar10;
  undefined8 local_2100;
  long local_20f8;
  stat asStack_20f0 [57];
  long local_70;
  
                    /* try { // try from 004997b8 to 005997c7 has its CatchHandler @ 004998a8 */
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004997ec to 005997ff has its CatchHandler @ 004998f4 */
  iVar2 = __open_2(param_1,2);
  if (iVar2 == -1) {
    piVar8 = (int *)__errno();
    if (*piVar8 == 0x1b) {
      iVar2 = truncate(param_1,0);
      if (iVar2 != -1) {
        local_2100 = 0;
        LogMessage::Init((char *)&local_2100,0x22501c,0x74f,(_func_void *)0x2);
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)(local_20f8 + 0x7538),"Truncated ",10);
        sVar6 = strlen(param_1);
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar5,param_1,sVar6);
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar5," due to EFBIG error",0x13);
        uVar9 = LogMessage::~LogMessage((LogMessage *)&local_2100);
        goto LAB_00499b98;
      }
      local_2100 = 0;
      LogMessage::Init((char *)&local_2100,0x22501c,0x74d,(_func_void *)0x2);
      *(undefined4 *)(local_20f8 + 0x7580) = 0;
      pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                         ((basic_ostream *)(local_20f8 + 0x7538),"Unable to truncate ",0x13);
      sVar6 = strlen(param_1);
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (pbVar5,param_1,sVar6);
    }
    else {
      local_2100 = 0;
      LogMessage::Init((char *)&local_2100,0x22501c,0x752,(_func_void *)0x2);
      *(undefined4 *)(local_20f8 + 0x7580) = 0;
      pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                         ((basic_ostream *)(local_20f8 + 0x7538),"Unable to open ",0xf);
      sVar6 = strlen(param_1);
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (pbVar5,param_1,sVar6);
    }
    uVar9 = ErrnoLogMessage::~ErrnoLogMessage((ErrnoLogMessage *)&local_2100);
    goto LAB_00499b98;
  }
  iVar3 = fstat(iVar2,asStack_20f0);
  if (iVar3 == -1) {
    local_2100 = 0;
    LogMessage::Init((char *)&local_2100,0x22501c,0x758,(_func_void *)0x2);
    *(undefined4 *)(local_20f8 + 0x7580) = 0;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              ((basic_ostream *)(local_20f8 + 0x7538),"Unable to fstat()",0x11);
LAB_00499aa8:
    ErrnoLogMessage::~ErrnoLogMessage((ErrnoLogMessage *)&local_2100);
  }
  else {
                    /* try { // try from 00499828 to 0059982b has its CatchHandler @ 004998dc */
    if (((((uint)asStack_20f0[0].st_nlink & 0xf000) == 0x8000) &&
        (param_2 < asStack_20f0[0].st_size)) &&
       (__offset = asStack_20f0[0].st_size - param_3,
       __offset != 0 && param_3 <= asStack_20f0[0].st_size)) {
      local_2100 = 0;
                    /* try { // try from 0049983c to 00599847 has its CatchHandler @ 004998c0 */
                    /* try { // try from 00499848 to 0059992f has its CatchHandler @ 004994ec */
      LogMessage::Init((char *)&local_2100,0x22501c,0x763,(_func_void *)0x0);
      pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                         ((basic_ostream *)(local_20f8 + 0x7538),"Truncating ",0xb);
      sVar6 = strlen(param_1);
      pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                         (pbVar5,param_1,sVar6);
      pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                         (pbVar5," to ",4);
                    /* catch() { ... } // from try @ 004997b8 with catch @ 004998a8 */
                    /* catch() { ... } // from try @ 00499798 with catch @ 004998ac */
      pbVar5 = (basic_ostream *)
               std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                         ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar5,param_3);
                    /* catch() { ... } // from try @ 00499780 with catch @ 004998bc */
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar5," bytes",6);
                    /* catch() { ... } // from try @ 0049983c with catch @ 004998c0 */
      LogMessage::~LogMessage((LogMessage *)&local_2100);
      sVar7 = pread(iVar2,asStack_20f0[0].__unused + 1,0x2000,__offset);
                    /* catch() { ... } // from try @ 00499828 with catch @ 004998dc */
      iVar3 = (int)sVar7;
      if (iVar3 < 1) {
        __length = 0;
      }
      else {
                    /* catch() { ... } // from try @ 00499728 with catch @ 004998ec */
                    /* catch() { ... } // from try @ 00499558 with catch @ 004998f0 */
        __length = 0;
                    /* catch() { ... } // from try @ 00499540 with catch @ 004998f4
                       catch() { ... } // from try @ 00499620 with catch @ 004998f4
                       catch() { ... } // from try @ 00499740 with catch @ 004998f4
                       catch() { ... } // from try @ 004997ec with catch @ 004998f4 */
        do {
          iVar10 = (int)sVar7;
                    /* catch() { ... } // from try @ 0049958c with catch @ 004998fc */
                    /* catch() { ... } // from try @ 004995c0 with catch @ 00499900 */
          iVar3 = __pwrite_chk(iVar2,asStack_20f0[0].__unused + 1,(long)iVar10,__length,0x2000);
          if (iVar3 == -1) {
            local_2100 = 0;
            LogMessage::Init((char *)&local_2100,0x22501c,0x76c,(_func_void *)0x2);
            *(undefined4 *)(local_20f8 + 0x7580) = 0;
            pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                               ((basic_ostream *)(local_20f8 + 0x7538),"Unable to write to ",0x13);
                    /* try { // try from 00499c90 to 00599cdf has its CatchHandler @ 00499c90
                       catch() { ... } // from try @ 00499c90 with catch @ 00499c90
                       catch() { ... } // from try @ 00499ce8 with catch @ 00499c90 */
            sVar6 = strlen(param_1);
            std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                      (pbVar5,param_1,sVar6);
            goto LAB_00499cac;
          }
          if (iVar10 != iVar3) {
            local_2100 = 0;
            LogMessage::Init((char *)&local_2100,0x22501c,0x76f,(_func_void *)0x2);
            pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                               ((basic_ostream *)(local_20f8 + 0x7538),"Expected to write ",0x12);
            pbVar5 = (basic_ostream *)
                     std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                               ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar5,iVar10)
            ;
            pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                               (pbVar5,", wrote ",8);
            std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                      ((basic_ostream<char,std::__ndk1::char_traits<char>> *)pbVar5,iVar3);
            LogMessage::~LogMessage((LogMessage *)&local_2100);
          }
          __offset = iVar10 + __offset;
          __length = __length + iVar3;
          sVar7 = pread(iVar2,asStack_20f0[0].__unused + 1,0x2000,__offset);
          iVar3 = (int)sVar7;
        } while (0 < iVar3);
      }
      if (iVar3 == -1) {
        local_2100 = 0;
        LogMessage::Init((char *)&local_2100,0x22501c,0x774,(_func_void *)0x2);
        *(undefined4 *)(local_20f8 + 0x7580) = 0;
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)(local_20f8 + 0x7538),"Unable to read from ",0x14);
        sVar6 = strlen(param_1);
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar5,param_1,sVar6);
LAB_00499cac:
        ErrnoLogMessage::~ErrnoLogMessage((ErrnoLogMessage *)&local_2100);
      }
      iVar3 = ftruncate(iVar2,__length);
      if (iVar3 == -1) {
        local_2100 = 0;
                    /* try { // try from 00499ce0 to 00599ce7 has its CatchHandler @ 00499d40 */
                    /* try { // try from 00499ce8 to 00599d53 has its CatchHandler @ 00499c90 */
        LogMessage::Init((char *)&local_2100,0x22501c,0x77a,(_func_void *)0x2);
        *(undefined4 *)(local_20f8 + 0x7580) = 0;
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)(local_20f8 + 0x7538),"Unable to truncate ",0x13);
        sVar6 = strlen(param_1);
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar5,param_1,sVar6);
        goto LAB_00499aa8;
      }
    }
  }
  uVar4 = close(iVar2);
  uVar9 = (ulong)uVar4;
LAB_00499b98:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}


// ==== 00499d78  TruncateStdoutStderr  size=88

/* google::TruncateStdoutStderr() */

void google::TruncateStdoutStderr(void)

{
  int iVar1;
  
  iVar1 = fLI::FLAGS_max_log_size;
  if (fLI::FLAGS_max_log_size < 2) {
    iVar1 = 1;
  }
  TruncateLogFile("/proc/self/fd/1",(long)(iVar1 << 0x14),0x100000);
  TruncateLogFile("/proc/self/fd/2",(long)(iVar1 << 0x14),0x100000);
  return;
}


// ==== 00477f10  TypeInfo_ChainedStructBase  size=96

/* reflect::TypeInfo_ChainedStructBase::TypeInfo_ChainedStructBase(void
   (*)(reflect::TypeInfo_ChainedStructBase*)) */

void __thiscall
reflect::TypeInfo_ChainedStructBase::TypeInfo_ChainedStructBase
          (TypeInfo_ChainedStructBase *this,_func_void_TypeInfo_ChainedStructBase_ptr *param_1)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x15) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined ***)this = &PTR__TypeInfo_ChainedStructBase_0051a330;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined4 *)(this + 0x100) = 0x3f800000;
  (*param_1)(this);
  return;
}


// ==== 00478e3c  TypeInfo_ChainedStructDerived  size=164

/* reflect::TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived(char const*, unsigned long,
   std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >, void
   (*)(reflect::TypeInfo_ChainedStructDerived*)) */

void __thiscall
reflect::TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
          (TypeInfo_ChainedStructDerived *this,undefined8 param_2,undefined8 param_3,
          undefined8 *param_4,code *param_5)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  pvVar3 = (void *)*param_4;
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  FUN_003b3ae8();
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined ***)this = &PTR__TypeInfo_ChainedStructDerived_0051a388;
  (*param_5)(this);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004807d4  TypeInfo_StdVector  size=220

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfo_StdVector<MrShaderUniformMetadata>::TypeInfo_StdVector() */

void __thiscall
reflect::TypeInfo_StdVector<MrShaderUniformMetadata>::TypeInfo_StdVector
          (TypeInfo_StdVector<MrShaderUniformMetadata> *this)

{
  int iVar1;
  
  this[0x1c] = (TypeInfo_StdVector<MrShaderUniformMetadata>)0x0;
  *(char **)(this + 8) = "std::vector<>";
  *(undefined8 *)(this + 0x10) = 0x18;
  *(undefined4 *)(this + 0x18) = 0xde32e6b1;
  *(undefined ***)this = &PTR_FUN_0051b258;
  if ((reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformMetadata>)::reflect_typeInfo
      & 1) == 0) {
    iVar1 = __cxa_guard_acquire(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformMetadata>)
                                 ::reflect_typeInfo);
    if (iVar1 != 0) {
      _DAT_00551c18 = "::MrShaderUniformMetadata";
      _DAT_00551c20 = 0x44;
      _DAT_00551c28 = 0xfe1ef090;
      DAT_00551c2c = 1;
      reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformMetadata>)::reflect_typeInfo
           = &PTR_FUN_0050f730;
      __cxa_guard_release(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformMetadata>)
                           ::reflect_typeInfo);
                    /* try { // try from 004808a0 to 005808b7 has its CatchHandler @ 004809c8 */
    }
  }
  *(undefined ****)(this + 0x20) =
       &reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrShaderUniformMetadata>)::
        reflect_typeInfo;
  return;
}


// ==== 00442018  UpgradeHolder  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::UpgradeHolder(UpgradeHolder *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 00442020  UpgradeHolder  size=88

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>*) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::UpgradeHolder(UpgradeHolder *this,SharedMutexImpl *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl **)this = param_1;
  if (param_1 != (SharedMutexImpl *)0x0) {
    FUN_00442d7c(param_1,auStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004420c0  UpgradeHolder  size=84

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::UpgradeHolder(UpgradeHolder *this,SharedMutexImpl *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl **)this = param_1;
  FUN_00442d7c(param_1,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00442114  UpgradeHolder  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::UpgradeHolder(UpgradeHolder *this,WriteHolder *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  unlock_and_lock_upgrade
            (*(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
              this);
  return;
}


// ==== 004421b4  UpgradeHolder  size=16

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::UpgradeHolder(UpgradeHolder *this,UpgradeHolder *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  return;
}


// ==== 00443414  UpgradeHolder  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::UpgradeHolder(UpgradeHolder *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 0044341c  UpgradeHolder  size=88

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<false,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>*) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::UpgradeHolder(UpgradeHolder *this,SharedMutexImpl *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl **)this = param_1;
  if (param_1 != (SharedMutexImpl *)0x0) {
    FUN_00440e7c(param_1,auStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004434bc  UpgradeHolder  size=84

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<false,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::UpgradeHolder(UpgradeHolder *this,SharedMutexImpl *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl **)this = param_1;
  FUN_00440e7c(param_1,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443510  UpgradeHolder  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<false,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::UpgradeHolder(UpgradeHolder *this,WriteHolder *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  unlock_and_lock_upgrade
            (*(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
              this);
  return;
}


// ==== 004435b0  UpgradeHolder  size=16

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<false,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::UpgradeHolder(UpgradeHolder *this,UpgradeHolder *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  return;
}


// ==== 003fc6fc  FUN_003fc6fc  size=40

long FUN_003fc6fc(long param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(param_1 + 0x20) + 0x18))();
  return lVar1 * 3 + 4;
}


// ==== 003fc724  FUN_003fc724  size=284

uint FUN_003fc724(long param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined5 uStack_58;
  undefined3 local_53;
  undefined5 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_6c = 3;
  uVar3 = FUN_002f5ff8(param_3,&local_6c,4);
  if ((uVar3 & 1) == 0) {
LAB_003fc80c:
    uVar2 = 0;
  }
  else {
    uVar3 = (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
    if (((uVar3 & 1) == 0) || (local_6c != 3)) {
      if (local_6c != 0) {
        uVar3 = 0;
        do {
          if (uVar3 < 3) {
            plVar4 = *(long **)(param_1 + 0x20);
            puVar6 = param_2;
          }
          else {
            local_68 = 0;
            uStack_60 = 0;
            uStack_50 = 0;
            uStack_58 = 0;
            local_53 = 0;
            plVar4 = *(long **)(param_1 + 0x20);
            puVar6 = &local_68;
          }
          uVar5 = (**(code **)(*plVar4 + 0x28))(plVar4,puVar6,param_3);
          if ((uVar5 & 1) == 0) goto LAB_003fc80c;
          uVar3 = uVar3 + 1;
          param_2 = param_2 + 4;
        } while (uVar3 < local_6c);
      }
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_002f5ff8(param_3,param_2,*(long *)(*(long *)(param_1 + 0x20) + 0x10) * 3);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 003fc82c to 004fc8ef has its CatchHandler @ 003fc82c
                       catch() { ... } // from try @ 003fc82c with catch @ 003fc82c
                       catch() { ... } // from try @ 003fcb90 with catch @ 003fc82c */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fca40  FUN_003fca40  size=296

uint FUN_003fca40(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint local_4c;
  long local_48;
  
                    /* try { // try from 003fca50 to 004fca5f has its CatchHandler @ 003fcd10 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003fca80 to 004fca8f has its CatchHandler @ 003fccf8 */
  local_4c = (uint)((ulong)(param_2[1] - *param_2) >> 2);
  uVar3 = FUN_002f5ff8(param_3,&local_4c,4);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    if ((ulong)local_4c != param_2[1] - *param_2 >> 2) {
                    /* try { // try from 003fcaac to 004fcab3 has its CatchHandler @ 003fcce0 */
      FUN_00397bb8(param_2);
    }
    uVar3 = (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
    if ((uVar3 & 1) == 0) {
      if (local_4c != 0) {
        lVar4 = 0;
        uVar3 = 0;
        do {
          uVar2 = (**(code **)(**(long **)(param_1 + 0x20) + 0x28))
                            (*(long **)(param_1 + 0x20),*param_2 + lVar4,param_3);
          if ((uVar2 & 1) == 0) break;
          uVar3 = uVar3 + 1;
          lVar4 = lVar4 + 4;
        } while (uVar3 < local_4c);
        goto LAB_003fcb38;
      }
    }
    else if (local_4c != 0) {
      uVar2 = FUN_002f5ff8(param_3,*param_2,
                           *(long *)(*(long *)(param_1 + 0x20) + 0x10) * (ulong)local_4c);
      goto LAB_003fcb38;
    }
    uVar2 = 1;
  }
LAB_003fcb38:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 003fcb60 to 004fcb6f has its CatchHandler @ 003fcccc */
  return uVar2 & 1;
}


// ==== 003fcc10  FUN_003fcc10  size=124

undefined8 * FUN_003fcc10(void)

{
  int iVar1;
  
  if (((DAT_00541910 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00541910), iVar1 != 0)) {
    DAT_005418f8 = "char";
    DAT_00541900 = 1;
    DAT_00541908 = 0x7c952063;
    DAT_0054190c = 1;
    DAT_005418f0 = &PTR_FUN_0050f730;
    __cxa_guard_release(&DAT_00541910);
  }
  return &DAT_005418f0;
}


// ==== 003fcde4  FUN_003fcde4  size=44

ulong FUN_003fcde4(long param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(param_1 + 0x20) + 0x18))();
  return lVar1 << 8 | 4;
}


// ==== 003fce10  FUN_003fce10  size=268

uint FUN_003fce10(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 auStack_50 [4];
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0x100;
  uVar3 = FUN_002f5ff8(param_3,&local_4c,4);
  if ((uVar3 & 1) == 0) {
LAB_003fcee8:
    uVar2 = 0;
  }
  else {
    uVar3 = (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
    if (((uVar3 & 1) == 0) || (local_4c != 0x100)) {
                    /* try { // try from 003fce98 to 004fcf1b has its CatchHandler @ 003fce98
                       catch() { ... } // from try @ 003fce98 with catch @ 003fce98
                       catch() { ... } // from try @ 003fcf40 with catch @ 003fce98 */
      if (local_4c != 0) {
        uVar3 = 0;
        do {
          if (uVar3 < 0x100) {
            plVar4 = *(long **)(param_1 + 0x20);
            puVar6 = (undefined1 *)(param_2 + uVar3);
          }
          else {
            plVar4 = *(long **)(param_1 + 0x20);
            puVar6 = auStack_50;
          }
          uVar5 = (**(code **)(*plVar4 + 0x28))(plVar4,puVar6,param_3);
          if ((uVar5 & 1) == 0) goto LAB_003fcee8;
          uVar3 = uVar3 + 1;
        } while (uVar3 < local_4c);
      }
      uVar2 = 1;
    }
    else {
                    /* catch() { ... } // from try @ 003fc8f8 with catch @ 003fce8c */
                    /* catch() { ... } // from try @ 003fc8f0 with catch @ 003fce90 */
      uVar2 = FUN_002f5ff8(param_3,param_2,*(long *)(*(long *)(param_1 + 0x20) + 0x10) << 8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fd11c  FUN_003fd11c  size=324

uint FUN_003fd11c(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = (int)((ulong)(param_2[1] - *param_2) >> 3) * -0x55555555;
  uVar3 = FUN_002f5ff8(param_3,&local_4c,4);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    if ((param_2[1] - *param_2 >> 3) * -0x5555555555555555 - (ulong)local_4c != 0) {
                    /* try { // try from 003fd1a0 to 004fd1a7 has its CatchHandler @ 003fd398 */
      FUN_003fd260(param_2);
    }
    uVar3 = (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
    if ((uVar3 & 1) == 0) {
      if (local_4c != 0) {
        lVar4 = 0;
                    /* try { // try from 003fd1f0 to 004fd1ff has its CatchHandler @ 003fd37c */
        uVar3 = 0;
        do {
          uVar2 = (**(code **)(**(long **)(param_1 + 0x20) + 0x28))
                            (*(long **)(param_1 + 0x20),*param_2 + lVar4,param_3);
          if ((uVar2 & 1) == 0) break;
                    /* try { // try from 003fd214 to 004fd21b has its CatchHandler @ 003fd378 */
          uVar3 = uVar3 + 1;
          lVar4 = lVar4 + 0x18;
        } while (uVar3 < local_4c);
        goto LAB_003fd230;
      }
    }
    else {
                    /* try { // try from 003fd1c0 to 004fd1c7 has its CatchHandler @ 003fd380 */
      if (local_4c != 0) {
        uVar2 = FUN_002f5ff8(param_3,*param_2,
                             *(long *)(*(long *)(param_1 + 0x20) + 0x10) * (ulong)local_4c);
        goto LAB_003fd230;
      }
    }
    uVar2 = 1;
  }
LAB_003fd230:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 003fd258 to 004fd27b has its CatchHandler @ 003fd374 */
  return uVar2 & 1;
}


// ==== 003fd260  FUN_003fd260  size=60

void FUN_003fd260(long *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_1[1] - *param_1 >> 3;
  uVar2 = lVar1 * -0x5555555555555555;
  if (uVar2 < param_2) {
                    /* try { // try from 003fd284 to 004fd28f has its CatchHandler @ 003fd360 */
    FUN_003fd29c(param_1,param_2 + lVar1 * 0x5555555555555555);
    return;
  }
  if (uVar2 - param_2 != 0) {
                    /* try { // try from 003fd290 to 004fd29f has its CatchHandler @ 003fd348 */
    FUN_003021b0(param_1,*param_1 + param_2 * 0x18);
    return;
  }
  return;
}


// ==== 003fd29c  FUN_003fd29c  size=464

void FUN_003fd29c(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  size_t sVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *local_70;
  void *local_68;
  void *pvStack_60;
  long local_58;
  long local_48;
  
                    /* try { // try from 003fd2a0 to 004fd407 has its CatchHandler @ 003fd018 */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pvVar5 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar5 >> 3) * -0x5555555555555555) < param_2) {
    lVar3 = ((long)pvVar5 - *param_1 >> 3) * -0x5555555555555555;
    uVar1 = lVar3 + param_2;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    lVar4 = param_1[2] - *param_1 >> 3;
    uVar6 = lVar4 * 0x5555555555555556;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x555555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    FUN_002d2468(&local_70,uVar1,lVar3,param_1 + 2);
                    /* catch() { ... } // from try @ 003fd290 with catch @ 003fd348 */
                    /* catch() { ... } // from try @ 003fd284 with catch @ 003fd360 */
    sVar7 = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
                    /* catch() { ... } // from try @ 003fd258 with catch @ 003fd374 */
    memset(pvStack_60,0,sVar7);
                    /* catch() { ... } // from try @ 003fd214 with catch @ 003fd378 */
    lVar3 = (long)pvStack_60 + sVar7;
                    /* catch() { ... } // from try @ 003fd1f0 with catch @ 003fd37c */
                    /* catch() { ... } // from try @ 003fd1c0 with catch @ 003fd380 */
    local_70 = (void *)*param_1;
    pvVar5 = (void *)param_1[1];
    pvStack_60 = local_70;
    if (pvVar5 != local_70) {
      do {
        uVar9 = *(undefined8 *)((long)pvVar5 + -0x10);
        uVar8 = *(undefined8 *)((long)pvVar5 + -0x18);
                    /* catch() { ... } // from try @ 003fd1a0 with catch @ 003fd398 */
        *(undefined8 *)((long)local_68 + -8) = *(undefined8 *)((long)pvVar5 + -8);
                    /* catch() { ... } // from try @ 003fd0ec with catch @ 003fd39c
                       catch() { ... } // from try @ 003fd228 with catch @ 003fd39c */
        *(undefined8 *)((long)local_68 + -0x10) = uVar9;
        *(undefined8 *)((long)local_68 + -0x18) = uVar8;
        *(undefined8 *)((long)pvVar5 + -0x10) = 0;
        *(undefined8 *)((long)pvVar5 + -8) = 0;
        *(undefined8 *)((long)pvVar5 + -0x18) = 0;
        pvVar5 = (void *)((long)pvVar5 + -0x18);
        local_68 = (void *)((long)local_68 + -0x18);
      } while (local_70 != pvVar5);
      local_70 = (void *)*param_1;
      pvStack_60 = (void *)param_1[1];
    }
    *param_1 = (long)local_68;
    param_1[1] = lVar3;
    lVar3 = param_1[2];
    param_1[2] = local_58;
    local_68 = local_70;
    local_58 = lVar3;
    FUN_002d24e4(&local_70);
  }
  else {
    if (param_2 != 0) {
      sVar7 = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
      memset(pvVar5,0,sVar7);
      pvVar5 = (void *)((long)pvVar5 + sVar7);
    }
                    /* catch() { ... } // from try @ 003fd4b0 with catch @ 003fd408 */
    param_1[1] = (long)pvVar5;
  }
                    /* try { // try from 003fd440 to 004fd44b has its CatchHandler @ 003fd550 */
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 003fd458 to 004fd467 has its CatchHandler @ 003fd564 */
  return;
}


// ==== 004983c8  WaitTillSent  size=4

/* google::LogSink::WaitTillSent() */

void google::LogSink::WaitTillSent(void)

{
  return;
}


// ==== 0049ce68  WallTime_Now  size=112

/* google::glog_internal_namespace_::WallTime_Now() */

undefined1  [16] google::glog_internal_namespace_::WallTime_Now(void)

{
  long lVar1;
  int iVar2;
  undefined1 auVar3 [16];
  timeval local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    auVar3._0_8_ = (double)(local_38.tv_usec + local_38.tv_sec * 1000000) * 1e-06;
    auVar3._8_8_ = 0;
    return auVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00437494  WriteFloatArrayToJson  size=224

/* OVR::Guardian::JSONUtils::WriteFloatArrayToJson(folly::dynamic&, char const*, folly::dynamic
   const&, int) */

void OVR::Guardian::JSONUtils::WriteFloatArrayToJson
               (dynamic *param_1,char *param_2,dynamic *param_3,int param_4)

{
  long lVar1;
  dynamic *pdVar2;
  size_t sVar3;
  int local_90 [6];
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_78[0] = 1;
  local_68 = 0;
  uStack_60 = 0;
  local_70 = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  local_90[4] = 0;
  local_90[5] = 0;
  local_90[0] = 0;
  local_90[1] = 0;
  std::__ndk1::__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::~__vector_base
            ((__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)local_90);
  local_90[0] = 0;
  if (0 < param_4) {
    do {
      pdVar2 = (dynamic *)FUN_002e5ecc(param_3,local_90);
                    /* try { // try from 00437504 to 0053751b has its CatchHandler @ 00437608 */
      folly::dynamic::push_back((dynamic *)local_78,pdVar2);
      local_90[0] = local_90[0] + 1;
                    /* try { // try from 0043751c to 00537587 has its CatchHandler @ 004373a4 */
    } while (local_90[0] < param_4);
  }
  sVar3 = strlen(param_2);
  pdVar2 = (dynamic *)folly::dynamic::operator[](param_1,param_2,param_2 + sVar3);
  folly::dynamic::operator=(pdVar2,(dynamic *)local_78);
  folly::dynamic::destroy((dynamic *)local_78);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004376d4  WriteFloatArrayToJson  size=248

/* OVR::Guardian::JSONUtils::WriteFloatArrayToJson(ksJson*, char const*, float const*, int) */

void OVR::Guardian::JSONUtils::WriteFloatArrayToJson
               (ksJson *param_1,char *param_2,float *param_3,int param_4)

{
  bool bVar1;
  long *plVar2;
  size_t sVar3;
  char *__dest;
  long lVar4;
  ulong uVar5;
  float fVar6;
  
  uVar5 = (ulong)(uint)param_4;
  if ((param_1 == (ksJson *)0x0) || (*(int *)(param_1 + 0x10) != 7)) {
    plVar2 = (long *)0x0;
    bVar1 = true;
  }
  else {
    plVar2 = (long *)FUN_002fb360();
    sVar3 = strlen(param_2);
    __dest = malloc(sVar3 + 1);
    *plVar2 = (long)__dest;
    if (__dest != (char *)0x0) {
      strcpy(__dest,param_2);
      *(undefined1 *)(*plVar2 + sVar3) = 0;
    }
    FUN_002ff0c4(plVar2,0);
    bVar1 = false;
    *(undefined4 *)(plVar2 + 2) = 8;
  }
  if (0 < param_4) {
    do {
      if (((!bVar1) && ((int)plVar2[2] == 8)) && (lVar4 = FUN_002fb360(plVar2), lVar4 != 0)) {
        fVar6 = *param_3;
        FUN_002ff0c4(lVar4,0);
        *(undefined4 *)(lVar4 + 0x10) = 5;
        *(double *)(lVar4 + 8) = (double)fVar6;
      }
      uVar5 = uVar5 - 1;
      param_3 = param_3 + 1;
    } while (uVar5 != 0);
  }
                    /* try { // try from 004377c4 to 00537917 has its CatchHandler @ 004377c4
                       catch() { ... } // from try @ 004377c4 with catch @ 004377c4
                       catch() { ... } // from try @ 00437924 with catch @ 004377c4
                       catch() { ... } // from try @ 00437960 with catch @ 004377c4 */
  return;
}


// ==== 00437d08  WriteGuardianObbToJson  size=216

/* OVR::Guardian::JSONUtils::WriteGuardianObbToJson(folly::dynamic&, char const*,
   OVR::Guardian::GuardianObb const&) */

void OVR::Guardian::JSONUtils::WriteGuardianObbToJson
               (dynamic *param_1,char *param_2,GuardianObb *param_3)

{
  long lVar1;
  size_t sVar2;
  dynamic *this;
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_98[0] = 5;
  local_78 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_70 = 0x3f800000;
  local_68[0] = 5;
  local_90 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0x3f800000;
  folly::dynamic::destroy((dynamic *)local_98);
  WritePosefToJson((dynamic *)local_68,"RawFromBox",param_3);
  WriteVector3fToJson((dynamic *)local_68,"Dims",(Vector3 *)(param_3 + 0x1c));
  sVar2 = strlen(param_2);
  this = (dynamic *)folly::dynamic::operator[](param_1,param_2,param_2 + sVar2);
  folly::dynamic::operator=(this,(dynamic *)local_68);
  folly::dynamic::destroy((dynamic *)local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00437df4  WriteGuardianObbToJson  size=176

/* OVR::Guardian::JSONUtils::WriteGuardianObbToJson(ksJson*, char const*, OVR::Guardian::GuardianObb
   const&) */

void OVR::Guardian::JSONUtils::WriteGuardianObbToJson
               (ksJson *param_1,char *param_2,GuardianObb *param_3)

{
  ksJson *pkVar1;
  size_t sVar2;
  char *__dest;
  
  if ((param_1 == (ksJson *)0x0) || (*(int *)(param_1 + 0x10) != 7)) {
    pkVar1 = (ksJson *)0x0;
  }
  else {
    pkVar1 = (ksJson *)FUN_002fb360();
    sVar2 = strlen(param_2);
    __dest = malloc(sVar2 + 1);
    *(char **)pkVar1 = __dest;
    if (__dest != (char *)0x0) {
      strcpy(__dest,param_2);
      *(undefined1 *)(*(long *)pkVar1 + sVar2) = 0;
    }
                    /* try { // try from 00437e54 to 00537f6f has its CatchHandler @ 00437e54
                       catch() { ... } // from try @ 00437e54 with catch @ 00437e54
                       catch() { ... } // from try @ 00437f88 with catch @ 00437e54
                       catch() { ... } // from try @ 00438018 with catch @ 00437e54 */
    FUN_002ff0c4(pkVar1,0);
    *(undefined4 *)(pkVar1 + 0x10) = 7;
  }
  WritePosefToJson(pkVar1,"RawFromBox",param_3);
  WriteFloatArrayToJson(pkVar1,"Dims",(float *)(param_3 + 0x1c),3);
  return;
}


// ==== 004422ec  WriteHolder  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
WriteHolder(WriteHolder *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 004422f4  WriteHolder  size=92

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>*) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
WriteHolder(WriteHolder *this,SharedMutexImpl *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl **)this = param_1;
  if (param_1 != (SharedMutexImpl *)0x0) {
    FUN_00442710(param_1,0xe0,auStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044239c  WriteHolder  size=88

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
WriteHolder(WriteHolder *this,SharedMutexImpl *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl **)this = param_1;
  FUN_00442710(param_1,0xe0,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004423f4  WriteHolder  size=92

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
WriteHolder(WriteHolder *this,UpgradeHolder *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = *(undefined8 *)param_1;
                    /* try { // try from 0044241c to 0054243b has its CatchHandler @ 00442484 */
  *(undefined8 *)param_1 = 0;
  FUN_00442710(*(undefined8 *)this,0,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0044243c to 00542497 has its CatchHandler @ 0044237c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044249c  WriteHolder  size=16

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
WriteHolder(WriteHolder *this,WriteHolder *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  return;
}


// ==== 004436e8  WriteHolder  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::WriteHolder(WriteHolder *this)

{
  *(undefined8 *)this = 0;
                    /* try { // try from 004436ec to 005436f7 has its CatchHandler @ 00443d34 */
  return;
}


// ==== 004436f0  WriteHolder  size=92

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>*) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::WriteHolder(WriteHolder *this,SharedMutexImpl *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00443704 to 00543707 has its CatchHandler @ 00443d40 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00443708 to 0054374f has its CatchHandler @ 004432ac */
  *(SharedMutexImpl **)this = param_1;
  if (param_1 != (SharedMutexImpl *)0x0) {
    FUN_00441108(param_1,0xe0,auStack_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443798  WriteHolder  size=88

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::WriteHolder(WriteHolder *this,SharedMutexImpl *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
                    /* try { // try from 004437a8 to 005437bb has its CatchHandler @ 00443d80 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl **)this = param_1;
  FUN_00441108(param_1,0xe0,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004437f0  WriteHolder  size=92

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::WriteHolder(WriteHolder *this,UpgradeHolder *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  FUN_00441108(*(undefined8 *)this,0,auStack_30);
                    /* try { // try from 00443834 to 0054383f has its CatchHandler @ 00443cf0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00443848 to 00543857 has its CatchHandler @ 00443ce4 */
  __stack_chk_fail();
}


// ==== 00443898  WriteHolder  size=16

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::WriteHolder(WriteHolder *this,WriteHolder *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  return;
}


// ==== 00437ea4  WriteOrientedBox2dToJson  size=624

/* OVR::Guardian::JSONUtils::WriteOrientedBox2dToJson(folly::dynamic&, char const*,
   OVR::Guardian::OrientedBox2d const&) */

void OVR::Guardian::JSONUtils::WriteOrientedBox2dToJson
               (dynamic *param_1,char *param_2,OrientedBox2d *param_3)

{
  long lVar1;
  dynamic *pdVar2;
  size_t sVar3;
  undefined4 local_a8 [2];
  double local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_3[0x20] != (OrientedBox2d)0x0) {
    local_88 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_a0 = 0.0;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_a8[0] = 5;
    local_80 = 0x3f800000;
    local_78[0] = 5;
    local_50 = 0x3f800000;
    folly::dynamic::destroy((dynamic *)local_a8);
    local_a8[0] = 3;
    local_a0 = (double)*(float *)param_3;
    pdVar2 = (dynamic *)folly::dynamic::operator[](local_78,&DAT_00212792,&DAT_0021279a);
    folly::dynamic::operator=(pdVar2,(dynamic *)local_a8);
    folly::dynamic::destroy((dynamic *)local_a8);
    local_a8[0] = 3;
    local_a0 = (double)*(float *)(param_3 + 4);
    pdVar2 = (dynamic *)folly::dynamic::operator[](local_78,&DAT_00212530,&DAT_00212538);
                    /* try { // try from 00437f70 to 00537f87 has its CatchHandler @ 004380a4 */
    folly::dynamic::operator=(pdVar2,(dynamic *)local_a8);
    folly::dynamic::destroy((dynamic *)local_a8);
    local_a8[0] = 3;
                    /* try { // try from 00437f88 to 0053800b has its CatchHandler @ 00437e54 */
    local_a0 = (double)*(float *)(param_3 + 8);
    pdVar2 = (dynamic *)folly::dynamic::operator[](local_78,&DAT_00212789,&DAT_00212791);
    folly::dynamic::operator=(pdVar2,(dynamic *)local_a8);
    folly::dynamic::destroy((dynamic *)local_a8);
    local_a8[0] = 3;
    local_a0 = (double)*(float *)(param_3 + 0xc);
    pdVar2 = (dynamic *)folly::dynamic::operator[](local_78,&DAT_00212527,&DAT_0021252f);
    folly::dynamic::operator=(pdVar2,(dynamic *)local_a8);
    folly::dynamic::destroy((dynamic *)local_a8);
    local_a8[0] = 3;
    local_a0 = (double)*(float *)(param_3 + 0x10);
                    /* try { // try from 0043800c to 00538017 has its CatchHandler @ 004380ac */
    pdVar2 = (dynamic *)folly::dynamic::operator[](local_78,&DAT_002127ae,&DAT_002127b3);
    folly::dynamic::operator=(pdVar2,(dynamic *)local_a8);
                    /* try { // try from 00438018 to 005380e7 has its CatchHandler @ 00437e54 */
    folly::dynamic::destroy((dynamic *)local_a8);
    local_a8[0] = 3;
    local_a0 = (double)*(float *)(param_3 + 0x14);
    pdVar2 = (dynamic *)folly::dynamic::operator[](local_78,&DAT_0021254c,&DAT_00212551);
    folly::dynamic::operator=(pdVar2,(dynamic *)local_a8);
    folly::dynamic::destroy((dynamic *)local_a8);
    local_a8[0] = 3;
    local_a0 = (double)*(float *)(param_3 + 0x18);
    pdVar2 = (dynamic *)folly::dynamic::operator[](local_78,&DAT_00212773,&DAT_00212778);
    folly::dynamic::operator=(pdVar2,(dynamic *)local_a8);
    folly::dynamic::destroy((dynamic *)local_a8);
    local_a8[0] = 3;
    local_a0 = (double)*(float *)(param_3 + 0x1c);
                    /* catch() { ... } // from try @ 00437f70 with catch @ 004380a4 */
                    /* catch() { ... } // from try @ 0043800c with catch @ 004380ac */
    pdVar2 = (dynamic *)folly::dynamic::operator[](local_78,&DAT_00212511,&DAT_00212516);
    folly::dynamic::operator=(pdVar2,(dynamic *)local_a8);
    folly::dynamic::destroy((dynamic *)local_a8);
    sVar3 = strlen(param_2);
    pdVar2 = (dynamic *)folly::dynamic::operator[](param_1,param_2,param_2 + sVar3);
    folly::dynamic::operator=(pdVar2,(dynamic *)local_78);
    folly::dynamic::destroy((dynamic *)local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00438154  WriteOrientexBox2dToJson  size=908

/* OVR::Guardian::JSONUtils::WriteOrientexBox2dToJson(ksJson*, OVR::Guardian::OrientedBox2d const&,
   char const*) */

void OVR::Guardian::JSONUtils::WriteOrientexBox2dToJson
               (ksJson *param_1,OrientedBox2d *param_2,char *param_3)

{
  long *plVar1;
  size_t sVar2;
  char *__dest;
  long *plVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  float fVar6;
  
  if (((param_1 != (ksJson *)0x0) && (param_2[0x20] != (OrientedBox2d)0x0)) &&
     (*(int *)(param_1 + 0x10) == 7)) {
    plVar1 = (long *)FUN_002fb360();
    sVar2 = strlen(param_3);
    __dest = malloc(sVar2 + 1);
    *plVar1 = (long)__dest;
    if (__dest != (char *)0x0) {
      strcpy(__dest,param_3);
      *(undefined1 *)(*plVar1 + sVar2) = 0;
    }
    FUN_002ff0c4(plVar1,0);
    *(undefined4 *)(plVar1 + 2) = 7;
    plVar3 = (long *)FUN_002fb360(plVar1);
    puVar4 = malloc(8);
    *plVar3 = (long)puVar4;
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = 0x785f7369786178;
      *(undefined1 *)(*plVar3 + 7) = 0;
    }
    fVar6 = *(float *)param_2;
    FUN_002ff0c4(plVar3,0);
    *(undefined4 *)(plVar3 + 2) = 5;
    plVar3[1] = (long)(double)fVar6;
    if ((int)plVar1[2] == 7) {
      plVar3 = (long *)FUN_002fb360(plVar1);
      puVar4 = malloc(8);
      *plVar3 = (long)puVar4;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 0x795f7369786178;
        *(undefined1 *)(*plVar3 + 7) = 0;
      }
      fVar6 = *(float *)(param_2 + 4);
      FUN_002ff0c4(plVar3,0);
      *(undefined4 *)(plVar3 + 2) = 5;
      plVar3[1] = (long)(double)fVar6;
      if ((int)plVar1[2] == 7) {
        plVar3 = (long *)FUN_002fb360(plVar1);
        puVar4 = malloc(8);
        *plVar3 = (long)puVar4;
        if (puVar4 != (undefined8 *)0x0) {
          *puVar4 = 0x785f7369786179;
          *(undefined1 *)(*plVar3 + 7) = 0;
        }
        fVar6 = *(float *)(param_2 + 8);
        FUN_002ff0c4(plVar3,0);
        *(undefined4 *)(plVar3 + 2) = 5;
        plVar3[1] = (long)(double)fVar6;
        if ((int)plVar1[2] == 7) {
          plVar3 = (long *)FUN_002fb360(plVar1);
          puVar4 = malloc(8);
          *plVar3 = (long)puVar4;
          if (puVar4 != (undefined8 *)0x0) {
                    /* try { // try from 00438328 to 00538423 has its CatchHandler @ 00438328
                       catch() { ... } // from try @ 00438328 with catch @ 00438328
                       catch() { ... } // from try @ 00438430 with catch @ 00438328 */
            *puVar4 = 0x795f7369786179;
            *(undefined1 *)(*plVar3 + 7) = 0;
          }
          fVar6 = *(float *)(param_2 + 0xc);
          FUN_002ff0c4(plVar3,0);
          *(undefined4 *)(plVar3 + 2) = 5;
          plVar3[1] = (long)(double)fVar6;
          if ((int)plVar1[2] == 7) {
            puVar4 = (undefined8 *)FUN_002fb360(plVar1);
            puVar5 = malloc(6);
            *puVar4 = puVar5;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = 0x5f6e696d;
              *(undefined2 *)(puVar5 + 1) = 0x78;
            }
            fVar6 = *(float *)(param_2 + 0x10);
            FUN_002ff0c4(puVar4,0);
            *(undefined4 *)(puVar4 + 2) = 5;
            puVar4[1] = (double)fVar6;
            if ((int)plVar1[2] == 7) {
              puVar4 = (undefined8 *)FUN_002fb360(plVar1);
              puVar5 = malloc(6);
              *puVar4 = puVar5;
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = 0x5f6e696d;
                *(undefined2 *)(puVar5 + 1) = 0x79;
              }
              fVar6 = *(float *)(param_2 + 0x14);
              FUN_002ff0c4(puVar4,0);
              *(undefined4 *)(puVar4 + 2) = 5;
              puVar4[1] = (double)fVar6;
              if ((int)plVar1[2] == 7) {
                    /* try { // try from 00438424 to 0053842f has its CatchHandler @ 0043852c */
                puVar4 = (undefined8 *)FUN_002fb360(plVar1);
                    /* try { // try from 00438430 to 0053854b has its CatchHandler @ 00438328 */
                puVar5 = malloc(6);
                *puVar4 = puVar5;
                if (puVar5 != (undefined4 *)0x0) {
                  *puVar5 = 0x5f78616d;
                  *(undefined2 *)(puVar5 + 1) = 0x78;
                }
                fVar6 = *(float *)(param_2 + 0x18);
                FUN_002ff0c4(puVar4,0);
                *(undefined4 *)(puVar4 + 2) = 5;
                puVar4[1] = (double)fVar6;
                if ((int)plVar1[2] == 7) {
                  puVar4 = (undefined8 *)FUN_002fb360(plVar1);
                  puVar5 = malloc(6);
                  *puVar4 = puVar5;
                  if (puVar5 != (undefined4 *)0x0) {
                    *puVar5 = 0x5f78616d;
                    *(undefined2 *)(puVar5 + 1) = 0x79;
                  }
                  fVar6 = *(float *)(param_2 + 0x1c);
                  FUN_002ff0c4(puVar4,0);
                  *(undefined4 *)(puVar4 + 2) = 5;
                  puVar4[1] = (double)fVar6;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


// ==== 00438778  WritePosefArrayToJson  size=352

/* OVR::Guardian::JSONUtils::WritePosefArrayToJson(folly::dynamic&, char const*,
   std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > > const&) */

void OVR::Guardian::JSONUtils::WritePosefArrayToJson(dynamic *param_1,char *param_2,vector *param_3)

{
  Quat *pQVar1;
  Quat *pQVar2;
  long lVar3;
  ulong uVar4;
  size_t sVar5;
  dynamic *this;
  undefined4 local_100 [2];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 local_a0 [2];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 004387a8 to 00538843 has its CatchHandler @ 004387a8
                       catch() { ... } // from try @ 004387a8 with catch @ 004387a8
                       catch() { ... } // from try @ 00438854 with catch @ 004387a8 */
  local_a0[0] = 1;
  local_90 = 0;
  uStack_88 = 0;
  local_98 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d0 = 0;
  std::__ndk1::__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::~__vector_base
            ((__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)&local_d0);
  pQVar2 = *(Quat **)(param_3 + 8);
  for (pQVar1 = *(Quat **)param_3; pQVar1 != pQVar2; pQVar1 = pQVar1 + 0x1c) {
    local_100[0] = 5;
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0x3f800000;
    uVar4 = (ulong)local_d0 >> 0x20;
    local_d0 = CONCAT44((int)uVar4,5);
    local_c8 = 0;
    uStack_c0 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0x3f800000;
    folly::dynamic::destroy((dynamic *)local_100);
    WriteQuatfToJson((dynamic *)&local_d0,"Rotation",pQVar1);
                    /* try { // try from 00438844 to 00538853 has its CatchHandler @ 00438988 */
                    /* try { // try from 00438854 to 005389a3 has its CatchHandler @ 004387a8 */
    WriteVector3fToJson((dynamic *)&local_d0,"Translation",(Vector3 *)(pQVar1 + 0x10));
    folly::dynamic::push_back((dynamic *)local_a0,(dynamic *)&local_d0);
    folly::dynamic::destroy((dynamic *)&local_d0);
  }
  sVar5 = strlen(param_2);
  this = (dynamic *)folly::dynamic::operator[](param_1,param_2,param_2 + sVar5);
  folly::dynamic::operator=(this,(dynamic *)local_a0);
  folly::dynamic::destroy((dynamic *)local_a0);
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


