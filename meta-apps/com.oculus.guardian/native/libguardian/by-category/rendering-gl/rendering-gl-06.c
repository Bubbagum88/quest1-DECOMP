// rendering-gl part 6 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003495d0  OVR::Guardian::SpatialObjectRender::SpatialObjectRender  [symbol]
//   003d9f98  OVR::Guardian::SpatialObjectRender::SpatialObjectRender_Constructor_or_Destructor  [symbol]
//   00348fc8  PlayspaceScan::GetScanGridSettings  [checklist]
//   0033f99c  PlayspaceScanRenderer::InitGl  [checklist]
//   0033fb20  PlayspaceScanRenderer::Draw  [checklist]
//   0033fd44  PlayspaceScanRenderer::ShutdownGlResources  [checklist]
//   0048bf44  arvr::logging::Channel::refetchGlobalLogLevel  [symbol]
//   0048bfe4  arvr::logging::globalLogLevel  [symbol]
//   0048bff4  arvr::logging::globalLogLevelUnstripped  [symbol]
//   0048bf78  arvr::logging::setGlobalLogLevel  [symbol]
//   00495f50  glog_internal_namespace_::Mutex::~Mutex  [symbol]
//   00497138  glog_internal_namespace_::MutexLock::MutexLock  [symbol]
//   00497164  glog_internal_namespace_::MutexLock::~MutexLock  [symbol]
//   0049c0f8  glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock  [symbol]
//   0049c124  glog_internal_namespace_::ReaderMutexLock::~ReaderMutexLock  [symbol]
//   0049ac38  google::(anonymous_namespace)::LogFileObject::deleting_destructor  [symbol]
//   0049ab40  google::(anonymous_namespace)::LogFileObject::~LogFileObject  [symbol]
//   00498958  google::AddLogSink  [symbol]
//   00497d7c  google::ErrnoLogMessage::ErrnoLogMessage  [symbol]
//   00497db8  google::ErrnoLogMessage::~ErrnoLogMessage  [symbol]
//   00497f60  google::FlushLogFiles  [symbol]
//   00498040  google::FlushLogFilesUnsafe  [symbol]
//   00495f30  google::GetAnsiColorCode  [symbol]
//   004996f8  google::GetExistingTempDirectories  [symbol]
//   00495f78  google::GetLogSeverityName  [symbol]
//   004993e4  google::GetLoggingDirectories  [symbol]
//   0049aafc  google::InitGoogleLogging  [symbol]
//   0049d444  google::InitVLOG3__  [symbol]
//   00496168  google::LogDestination::DeleteLogDestinations  [symbol]
//   00496070  google::LogDestination::LogDestination  [symbol]
//   004976bc  google::LogDestination::MaybeLogToEmail  [symbol]
//   004980cc  google::LogDestination::SetLogDestination  [symbol]
//   00498acc  google::LogDestination::SetLogFilenameExtension  [symbol]
//   0049822c  google::LogDestination::SetLogSymlink  [symbol]
//   00495f90  google::LogDestination::hostname  [symbol]
//   004979f8  google::LogMessage::Fail  [symbol]
//   00497228  google::LogMessage::Flush  [symbol]
//   00496384  google::LogMessage::Init  [symbol]
//   00496348  google::LogMessage::LogMessage  [symbol]
//   0049680c  google::LogMessage::LogMessage  [symbol]
//   00496e5c  google::LogMessage::LogMessage  [symbol]
//   00496e74  google::LogMessage::LogMessage  [symbol]
//   00496e88  google::LogMessage::LogMessage  [symbol]
//   00496f4c  google::LogMessage::LogMessage  [symbol]
//   004970ac  google::LogMessage::LogMessage  [symbol]
//   00496220  google::LogMessage::LogMessageData::LogMessageData  [symbol]
//   004961bc  google::LogMessage::LogMessageData::~LogMessageData  [symbol]
//   004979c4  google::LogMessage::RecordCrashReason  [symbol]
//   00496f88  google::LogMessage::SaveOrSendToLog  [symbol]
//   0049688c  google::LogMessage::SendToLog  [symbol]
//   00496ef8  google::LogMessage::SendToSink  [symbol]
//   00496ed4  google::LogMessage::SendToSinkAndLog  [symbol]
//   00497a2c  google::LogMessage::SendToSyslogAndLog  [symbol]
//   004970e8  google::LogMessage::WriteToStringAndLog  [symbol]
//   00497490  google::LogMessage::preserved_errno  [symbol]
//   00497190  google::LogMessage::~LogMessage  [symbol]
//   0049a77c  google::LogMessageFatal::LogMessageFatal  [symbol]
//   0049a794  google::LogMessageFatal::LogMessageFatal  [symbol]
//   0049a798  google::LogMessageFatal::~LogMessageFatal  [symbol]
//   004983c8  google::LogSink::WaitTillSent  [symbol]
//   004983c0  google::LogSink::~LogSink  [symbol]
//   004983c4  google::LogSink::~LogSink  [symbol]
//   00498d30  google::LogToStderr  [symbol]
//   0049c150  google::MakeCheckOpString<int,int>  [symbol]
//   0044c850  google::MakeCheckOpString<unsigned_char_const*,unsigned_char_const*>  [symbol]
//   0049a8f8  google::MakeCheckOpValueString<char>  [symbol]
//   0049a9a4  google::MakeCheckOpValueString<signed_char>  [symbol]
//   0049aa50  google::MakeCheckOpValueString<unsigned_char>  [symbol]
//   0049ca64  google::RawLog__  [symbol]
//   0049ca38  google::RawLog__SetLastTime  [symbol]
//   00498a18  google::RemoveLogSink  [symbol]
//   0049749c  google::ReprintFatalMessage  [symbol]
//   00498e90  google::SendEmail  [symbol]
//   00498c98  google::SetEmailLogging  [symbol]
//   004980c8  google::SetLogDestination  [symbol]
//   00498ac8  google::SetLogFilenameExtension  [symbol]
//   00498228  google::SetLogSymlink  [symbol]
//   00498c30  google::SetStderrLogging  [symbol]
//   0049d250  google::SetVLOGLevel  [symbol]
//   0049ab00  google::ShutdownGoogleLogging  [symbol]
//   004996a0  google::TestOnly_ClearLoggingDirectoriesList  [symbol]
//   004997b4  google::TruncateLogFile  [symbol]
//   00499d78  google::TruncateStdoutStderr  [symbol]
//   0049a7d0  google::base::CheckOpMessageBuilder::CheckOpMessageBuilder  [symbol]
//   0049a860  google::base::CheckOpMessageBuilder::ForVar2  [symbol]
//   0049a894  google::base::CheckOpMessageBuilder::NewString  [symbol]
//   0049a848  google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder  [symbol]
//   00497aac  google::base::GetLogger  [symbol]
//   00495f88  google::base::Logger::~Logger  [symbol]
//   00495f8c  google::base::Logger::~Logger  [symbol]
//   00497b6c  google::base::SetLogger  [symbol]
//   00498dc0  google::base::internal::GetExitOnDFatal  [symbol]
//   00498e2c  google::base::internal::SetExitOnDFatal  [symbol]

// ==== 003495d0  OVR::Guardian::SpatialObjectRender::SpatialObjectRender  size=1440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::SpatialObjectRender::SpatialObjectRender
          (SpatialObjectRender *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,long *param_5,undefined8 param_6,undefined8 param_7,long *param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined4 uVar7;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  undefined8 extraout_x1;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined1 auVar20 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  int aiStack_18ac8 [261];
  undefined1 auStack_186b4 [49164];
  undefined8 local_c6a8;
  undefined4 local_c6a0;
  undefined4 local_c69c;
  undefined5 local_c698;
  undefined3 uStack_c693;
  undefined4 local_c690;
  undefined1 uStack_c68c;
  char local_c670;
  undefined1 local_c66c;
  char local_c650;
  undefined8 local_c64c;
  undefined8 local_c644;
  undefined4 local_c63c;
  undefined8 local_c638;
  undefined8 uStack_c630;
  undefined8 local_c628;
  undefined8 uStack_c620;
  undefined4 local_c618;
  undefined1 local_c610;
  undefined8 local_c5f4;
  undefined4 local_c5ec;
  void *local_c5d8;
  void *local_c5d0;
  undefined8 uStack_c5c8;
  undefined4 local_c5c0;
  undefined8 local_c5b8 [15];
  undefined8 local_c53c;
  undefined8 uStack_c534;
  undefined8 uStack_c52c;
  undefined8 uStack_c524;
  undefined8 uStack_c51c;
  undefined8 uStack_c514;
  undefined8 local_c508;
  undefined8 local_c500;
  undefined8 uStack_c4f8;
  undefined5 uStack_c4e8;
  undefined3 local_c4e3;
  undefined5 uStack_c4e0;
  undefined8 local_c4d8;
  undefined8 uStack_c4d0;
  undefined8 uStack_c4c8;
  undefined8 uStack_c4c0;
  undefined8 local_c4b8;
  undefined8 uStack_c4b0;
  undefined4 local_c4a8;
  undefined4 local_c4a4;
  undefined4 local_c49c;
  undefined1 auStack_c498 [50204];
  undefined8 local_7c;
  undefined4 local_74;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  uVar7 = (undefined4)param_3;
  (this->data).offset_0x0 = 0;
  *(undefined8 *)&(this->data).field_0x8 = 0;
  this->vftablePtr = (SpatialObjectRender_vftable *)&GuardianRender::vftable;
  *(undefined4 *)&(this->data).field_0x10 = 0;
  uVar12 = param_2;
  uVar15 = param_4;
  plVar16 = param_5;
  uVar17 = param_6;
  uVar18 = param_7;
  GuardianBoundary::GuardianBoundary((GuardianBoundary *)&(this->data).field_0x18);
                    /* try { // try from 00349640 to 00349647 has its CatchHandler @ 00349b94 */
  GuardianWall::GuardianWall((GuardianWall *)&this[0x1d].data.field_0x8);
                    /* try { // try from 00349654 to 0034965f has its CatchHandler @ 00349b8c */
  GuardianWall::GuardianWall((GuardianWall *)&this[0x26].data.field_0x18);
  *(undefined8 *)&this[0x2f].data.field_0x28 = 0;
                    /* try { // try from 0034966c to 00349677 has its CatchHandler @ 00349b84 */
  FUN_00349fd8((undefined8 *)&this[0x2f].data.field_0x30);
                    /* try { // try from 00349684 to 0034968b has its CatchHandler @ 00349b7c */
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)&this[0x32].data.field_0x8);
  puVar8 = PTR_vtable_00522fa0;
  puVar2 = &this[0x35].data.field_0x40;
  this[0x35].data.offset_0x0 = 0;
  *(undefined **)&this[0x32].data.field_0x8 = puVar8 + 0x10;
                    /* try { // try from 003496a8 to 003496af has its CatchHandler @ 00349b74 */
  FUN_0034a050((undefined8 *)puVar2);
  uVar21 = DAT_0020f708;
  uVar13 = _UNK_0020f3d8;
  uVar14 = _DAT_0020f3d0;
  *(undefined8 *)&this[899].data.field_0x18 = 0;
  *(undefined4 *)&this[899].data.field_0x50 = 0;
  this[900].vftablePtr = (SpatialObjectRender_vftable *)0x0;
  *(undefined8 *)&this[0x385].data.field_0x10 = 0;
  this[0x386].data.field_0x21 = 0;
  *(undefined8 *)&this[0x386].data.field_0x24 = 0;
  lVar19 = 0x1a708;
  this[899].data.offset_0x60 = (void *)0x0;
  *(undefined8 *)&this[899].data.field_0x58 = 0;
  do {
    puVar3 = (undefined8 *)((long)&this->vftablePtr + lVar19);
    puVar3[4] = 0;
    puVar3[1] = 0;
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[2] = 0;
    *(undefined8 *)((long)puVar3 + 0x2c) = uVar21;
    puVar3[8] = uVar13;
    puVar3[7] = uVar14;
    *(undefined4 *)(puVar3 + 9) = 2;
    lVar19 = lVar19 + 0x50;
  } while (puVar3 + 10 != (undefined8 *)&this[0x387].data.field_0x58);
  *(undefined4 *)&this[0x387].data.field_0x58 = 2;
  uVar14 = DAT_0020f6e8;
  this[0x387].data.field_0x5c = 0;
  *(undefined8 *)&this[0x388].data.field_0x10 = 0;
  this[0x388].data.field_0x18 = 0;
  *(undefined8 *)&this[0x388].data.field_0x20 = 0;
  *(undefined8 *)&this[0x388].data.field_0x50 = 0;
  this[0x388].data.field_0x8 = 0;
  this[0x387].data.offset_0x68 = (void *)0x0;
  this[0x387].data.offset_0x60 = (void *)0x0;
  this[0x388].data.offset_0x0 = 0;
  this[0x388].vftablePtr = (SpatialObjectRender_vftable *)0x0;
  auVar22 = NEON_fmov(0xbf800000,4);
  *(undefined8 *)&this[0x388].data.field_0x58 = 0xffffffffbf800000;
  this[0x388].data.offset_0x68 = auVar22._8_8_;
  this[0x388].data.offset_0x60 = auVar22._0_8_;
  *(undefined4 *)&this[0x389].data.field_0x10 = 0;
  *(undefined8 *)&this[0x389].data.field_0x8 = 0;
  this[0x389].data.offset_0x0 = 0;
  this[0x389].vftablePtr = (SpatialObjectRender_vftable *)0x0;
  *(undefined8 *)&this[0x389].data.field_0x14 = uVar14;
  uVar13 = _UNK_0020f1d8;
  uVar14 = _DAT_0020f1d0;
  *(undefined8 *)&this[0x389].data.field_0x30 = 0xff7fffffff7fffff;
  *(undefined4 *)&this[0x389].data.field_0x1c = 0;
  *(undefined8 *)&this[0x389].data.field_0x28 = uVar13;
  *(undefined8 *)&this[0x389].data.field_0x20 = uVar14;
  uVar14 = DAT_0020f728;
  uVar21 = 0;
  auVar22 = ZEXT816(0);
  *(undefined8 *)&this[0x389].data.field_0x38 = 0;
  *(undefined4 *)&this[0x389].data.field_0x40 = 0;
  *(undefined8 *)&this[0x389].data.field_0x48 = 0;
  *(undefined4 *)&this[0x389].data.field_0x50 = 0;
  *(undefined4 *)&this[0x389].data.offset_0x68 = 0;
  this[0x389].data.offset_0x60 = (void *)0x0;
  *(undefined8 *)&this[0x389].data.field_0x58 = 0;
  this[0x38a].data.offset_0x0 = 0;
  this[0x38a].vftablePtr = (SpatialObjectRender_vftable *)0x0;
  *(undefined8 *)&this[0x38a].data.field_0x10 = 0;
  *(undefined8 *)&this[0x38a].data.field_0x8 = 0;
  *(undefined8 *)&this[0x38a].data.field_0x20 = 0;
  *(undefined8 *)&this[0x38a].data.field_0x18 = 0;
  *(undefined8 *)&this[0x38a].data.field_0x30 = 0;
  *(undefined8 *)&this[0x38a].data.field_0x28 = 0;
  *(undefined8 *)&this[0x38a].data.field_0x40 = 0;
  *(undefined8 *)&this[0x38a].data.field_0x38 = 0;
  *(undefined8 *)&this[0x38a].data.field_0x4e = 0;
  *(undefined8 *)&this[0x38a].data.field_0x46 = 0;
  *(undefined1 *)((long)&this[0x38a].data.offset_0x68 + 4) = 1;
  *(undefined8 *)&this[0x38a].data.field_0x58 = uVar14;
  *(undefined4 *)&this[0x38a].data.offset_0x60 = 0;
  *(undefined1 *)((long)&this[0x38b].data.offset_0x0 + 4) = 0;
  *(undefined4 *)&this[0x8c0].data.field_0x48 = 0;
  *(undefined8 *)&this[0x8c0].data.field_0x40 = 0;
  *(undefined8 *)&this[0x8c0].data.field_0x38 = 0;
  (this->data).offset_0x0 = param_1;
  *(undefined8 *)&(this->data).field_0x8 = param_2;
  *(undefined4 *)&(this->data).field_0x10 = uVar7;
  this[0x35].data.offset_0x0 = param_7;
  *(long **)&this[0x35].data.field_0x8 = param_8;
  *(undefined8 *)&this[0x35].data.field_0x10 = param_9;
  *(undefined8 *)&this[0x35].data.field_0x18 = param_10;
  *(undefined8 *)&this[0x35].data.field_0x28 = param_11;
  *(undefined8 *)&this[0x35].data.field_0x20 = param_12;
                    /* try { // try from 00349878 to 0034987f has its CatchHandler @ 00349b70 */
  plVar11 = (long *)operator_new(ZEXT816(0),uVar14,0,in_d3,in_d4,in_d5,in_d6,in_d7,0x88,extraout_x1,
                                 uVar12,param_3,uVar15,plVar16,uVar17,uVar18);
  *(undefined4 *)(plVar11 + 5) = 0x3f800000;
  puVar8 = PTR_vtable_00522fa8;
  plVar11[2] = 0;
  plVar11[1] = 0;
  plVar11[4] = 0;
  plVar11[3] = 0;
  plVar11[10] = 0;
  *(undefined4 *)((long)plVar11 + 0x4c) = 0;
  plVar11[0xe] = 0;
  plVar11[0xf] = 0;
  plVar11[0xd] = 0;
  *plVar11 = (long)(puVar8 + 0x10);
  *(long **)&this[0x35].data.field_0x38 = plVar11;
                    /* try { // try from 003498c0 to 003498e3 has its CatchHandler @ 00349b9c */
  uVar9 = (**(code **)(*param_8 + 0x58))(param_8,0x1c);
  plVar11 = *(long **)&this[0x35].data.field_0x8;
  uVar10 = (**(code **)(*plVar11 + 0x58))(plVar11,0x1d);
  uVar13 = 0xc018;
  *(undefined4 *)&this[899].data.offset_0x68 = 0;
  *(undefined4 *)((long)&this[899].data.offset_0x68 + 2) = 0;
  aiStack_18ac8[3] = 0;
  aiStack_18ac8[4] = 0;
  aiStack_18ac8[1] = 0;
  aiStack_18ac8[2] = 0;
  memset(auStack_186b4,0,0xc018);
  local_c670 = '\0';
  local_c66c = 0;
  local_c650 = '\0';
  local_c69c = 0x3f800000;
  local_c698 = 0;
  uStack_c693 = 0;
  local_c690 = 0;
  uStack_c68c = 0;
  local_c644 = 0xffffffff00000000;
  local_c64c = (ulong)local_c64c._7_1_ << 0x38;
  uStack_c630 = 0;
  local_c638 = 0;
  uStack_c620 = 0;
  local_c628 = 0;
  local_c618 = 0x3f800000;
  local_c5f4 = 0;
  local_c5ec = 0;
  local_c5d8 = (void *)0x0;
  uStack_c5c8 = 0;
  local_c5d0 = (void *)0x0;
  lVar19 = 0;
  do {
    lVar1 = lVar19 + 0x20;
    *(undefined8 *)((long)local_c5b8 + lVar19) = 0;
    *(undefined8 *)((long)local_c5b8 + lVar19 + 8) = 0;
    *(undefined8 *)((long)local_c5b8 + lVar19 + 0x10) = 0;
    lVar19 = lVar1;
  } while (lVar1 != 0x60);
  uStack_c4e0 = 0;
  uStack_c4e8 = 0;
  local_c4e3 = 0;
  uStack_c4d0 = 0;
  local_c4d8 = 0;
  uStack_c4c0 = 0;
  uStack_c4c8 = 0;
  uStack_c4b0 = 0;
  local_c4b8 = 0;
  local_c4a8 = 0;
  uStack_c534 = 0;
  local_c53c = 0;
  uStack_c524 = 0;
  uStack_c52c = 0;
                    /* try { // try from 003499ec to 003499f7 has its CatchHandler @ 00349ba4 */
  auVar20._8_8_ = uVar21;
  auVar20._0_8_ = uVar14;
  FUN_0034a1b0(ZEXT816(0),auVar20,auVar22,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined8 *)puVar2,
               (undefined8 *)aiStack_18ac8,uVar13,param_3,uVar15,plVar16,uVar17,uVar18);
  aiStack_18ac8[0] = -1;
  memset(auStack_c498,0,0xc428);
  uVar14 = 0xc41c;
  memset((void *)((ulong)aiStack_18ac8 | 4),0,0xc41c);
  local_c6a8 = local_7c;
  local_c6a0 = local_74;
  local_c69c = 0x3f800000;
  local_c698 = 0;
  uStack_c693 = 0;
  local_c690 = 0;
  if (local_c670 != '\0') {
    local_c670 = '\0';
  }
  if (local_c650 != '\0') {
    local_c650 = '\0';
  }
  uVar13 = 0;
  uVar21 = 0;
  local_c644 = 0xffffffff00000000;
  local_c5b8[0xe] = NEON_fmov(0x3f800000,4);
  local_c64c = 0;
  local_c5b8[0xd] = 0;
  local_c5b8[0xc] = 0;
  auVar20 = NEON_fmov(0x3f800000,4);
  uStack_c534 = auVar20._8_8_;
  local_c53c = auVar20._0_8_;
  uStack_c514 = 0;
  uStack_c51c = 0;
  local_c508 = 0;
  uStack_c4f8 = 0;
  local_c500 = 0;
  local_c4a4 = 0;
  local_c49c = 0;
  local_c610 = 0;
  local_c63c = 0xffffffff;
  local_c5c0 = 0xffffffff;
                    /* try { // try from 00349ad8 to 00349b07 has its CatchHandler @ 00349ba4 */
  uStack_c52c = local_c53c;
  uStack_c524 = uStack_c534;
  FUN_00345b80(auVar20,ZEXT816(0),auVar22,in_d3,in_d4,in_d5,in_d6,in_d7,(int *)puVar2,aiStack_18ac8,
               uVar14,param_3,uVar15,plVar16,uVar17,uVar18);
  if ((uVar10 & (uVar9 ^ 1) & 1) != 0) {
    auVar5._8_8_ = uVar21;
    auVar5._0_8_ = uVar13;
    src_GuardianRender__00344b08
              (extraout_q0,auVar5,auVar22,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,param_5,param_6,
               param_3,uVar15,plVar16,uVar17,uVar18);
    auVar6._8_8_ = uVar21;
    auVar6._0_8_ = uVar13;
    src_GuardianRender__003456b8
              (extraout_q0_00,auVar6,auVar22,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_4,param_6,
               param_3,uVar15,plVar16,uVar17,uVar18);
  }
  this[0x38b].vftablePtr = (SpatialObjectRender_vftable *)0x0;
  *(undefined4 *)&this[0x38b].data.offset_0x0 = 0;
  if (local_c5d8 != (void *)0x0) {
    local_c5d0 = local_c5d8;
    operator_delete(local_c5d8);
  }
  FUN_0034b364(&local_c638);
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d9f98  OVR::Guardian::SpatialObjectRender::SpatialObjectRender_Constructor_or_Destructor  size=60

void __thiscall
OVR::Guardian::SpatialObjectRender::SpatialObjectRender_Constructor_or_Destructor
          (SpatialObjectRender *this)

{
  void *this_00;
  
  this_00 = (this->data).offset_0x60;
  this->vftablePtr = &vftable;
  if (this_00 != (void *)0x0) {
    (this->data).offset_0x68 = this_00;
    operator_delete(this_00);
  }
  FUN_0034b364(&(this->data).offset_0x0);
  return;
}


// ==== 00348fc8  src_GuardianRender__00348fc8  size=212

void src_GuardianRender__00348fc8
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  ulong uVar3;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar4;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar5;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar6;
  
  uVar2 = ATrace_isEnabled(param_1._0_4_);
  uVar4 = extraout_s0;
  uVar5 = extraout_var;
  uVar6 = extraout_var_01;
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianRender::GetPlaySpaceScanGridSettings");
    uVar4 = extraout_s0_00;
    uVar5 = extraout_var_00;
    uVar6 = extraout_var_02;
  }
  if (*(ulong *)(param_9 + 0x1a818) == 0) {
                    /* try { // try from 00349050 to 00349067 has its CatchHandler @ 003490a0 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Could not get playspace scan grid settings since FreespaceFeature is null.",
                 param_12,param_13,param_14,param_15,param_16);
  }
  else if (*(char *)(param_9 + 0x1a934) == '\0') {
    auVar1._4_4_ = uVar5;
    auVar1._0_4_ = uVar4;
    auVar1._8_8_ = uVar6;
                    /* try { // try from 0034901c to 00349023 has its CatchHandler @ 0034909c */
    uVar3 = MrFreespaceGetGridSettings
                      (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(ulong *)(param_9 + 0x1a818),(float *)(param_9 + 0x1a928),param_11,param_12,
                       param_13,param_14,param_15,param_16);
    if ((int)uVar3 < 0) {
                    /* try { // try from 00349080 to 00349097 has its CatchHandler @ 0034909c */
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "MrFreespaceGetGridSettings failed, error code: %d",uVar3 & 0xffffffff,param_13,
                   param_14,param_15,param_16);
    }
    else if ((*(float *)(param_9 + 0x1a928) != 0.0) && (*(float *)(param_9 + 0x1a92c) != 0.0)) {
      *(undefined1 *)(param_9 + 0x1a934) = 1;
    }
  }
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 0034906c to 0034906f has its CatchHandler @ 003490b8 */
    ATrace_endSection();
  }
  return;
}


// ==== 0033f99c  src_GuardianPlayspaceScanRenderer__0033f99c  size=368

void src_GuardianPlayspaceScanRenderer__0033f99c
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 extraout_x1;
  char *pcVar7;
  void *__dest;
  void *__dest_00;
  undefined8 uVar8;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 auStack_150 [31];
  long local_58;
  
  uVar10 = param_2._8_8_;
  uVar9 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2 = FUN_002d140c(4,
                        "arvr/apps/VrGuardianService/Src/GuardianPlayspaceScan/GuardianPlayspaceScanRenderer.cpp"
                        ,"GuardianPlayspaceScanRenderer::InitializeGlResources: Started.",param_12,
                        param_13,param_14,param_15,param_16);
  auVar4._8_8_ = uVar10;
  auVar4._0_8_ = uVar9;
  FUN_002dc054(auStack_150,auVar2,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec3 VoxelPosition;\nattribute float FadeValue;\n\nuniform float floorHeight;\nuniform vec3 cameraPos;\n\nvarying vec2 vUV;\nvarying float vHeightValue;\nvarying float vFadeValue;\nvarying vec4 vScreenPos;\n\nvoid main()\n{\n    // T * A = B ==> T = B * A^-1\n    // to transform voxel to face viewer\n    // A is just identity matrix, so T = B\n    vec3 newZ = normalize(vec3(cameraPos.x - VoxelPosition.x, 0.f, cameraPos.z - VoxelPosition.z));\n    vec3 newY = vec3(0.f, 1.f, 0.f);\n    vec3 newX = cross(newY, newZ);\n    mat4 B = mat4(newX[0], newX[1], newX[2], 0.f,\n                  newY[0], newY[1], newY[2], 0.f,\n                  newZ[0], newZ[1], newZ[2], 0.f,\n                  0.f, 0.f, 0.f, 1.f);\n\n    float stickWidth = 0.0088f;\n\n    vec4 pos = vec4(Position[0] * stickWidth, (Position[1] + 0.5f) * (VoxelPosition[1] - floorHeight), Position[2] * stickWidth, 1.f);\n    vec4 screenPos = TransformVertex(B * pos + vec4(VoxelPosition[0], floorHeight, VoxelPosition[2], 0.f));\n    gl_Position = screenPos;\n\n    vUV = TexCoord;\n    vHeightValue = pos[1] / (VoxelPosition[1] - floorHeight);\n    vFadeValue = FadeValue;\n    vScreenPos = screenPos;\n}\n"
               ,
               "\nuniform sampler2D Texture0;\nuniform float timeStep;\n\nvarying float vFadeValue;\nvarying float vHeightValue;\nvarying vec2 vUV;\nvarying vec4 vScreenPos;\n\nvoid main()\n{\n    vec2 screenUV = (vScreenPos.xy / vScreenPos.w);\n\n    float perlin1 = texture2D(Texture0, screenUV * 0.2 - vec2(timeStep)).r;\n    float perlin2 = texture2D(Texture0, screenUV * 0.2 - vec2(timeStep * 1.01, 0.0)).r;\n    float perlinPercent = (perlin1 + perlin2);\n\n    const vec3 tipColor = vec3(255, 0.f, 72.f) / 255.f;\n    const float tipAlpha = 0.14f;\n    const vec3 bottomColor = (vec3(1.f, 90.f, 255.f) / 255.f);\n    const float bottomAlpha = 0.35f;\n\n    vec4 finalColor = vec4(tipColor * vHeightValue + bottomColor * perlinPercent * (1.f - vHeightValue), vFadeValue * (tipAlpha * vHeightValue + bottomAlpha * (1.f - vHeightValue)));\n    gl_FragColor = vec4(finalColor.xyz, finalColor.w);\n}\n"
               ,&PTR_s_floorHeight_00526938,3,300,1);
  memcpy((void *)(param_9 + 0x468),auStack_150,0xf8);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  auVar5._8_8_ = uVar10;
  auVar5._0_8_ = uVar9;
  FUN_002dc054(auStack_150,auVar2,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec3 VoxelPosition;\nattribute float FadeValue;\n\nuniform vec3 cameraPos;\n\nvarying vec2 vUV;\nvarying float vFadeValue;\n\nvoid main()\n{\n    // T * A = B ==> T = B * A^-1\n    // to transform voxel to face viewer\n    // A is just identity matrix, so T = B\n    float scale = 0.0088f;\n\n    vec3 newZ = normalize(cameraPos - VoxelPosition);\n    vec3 newY = vec3(0.f, 1.f, 0.f);\n    vec3 newX = normalize(cross(newY, newZ));\n    newY = normalize(cross(newZ, newX));\n    mat4 B = mat4(newX[0], newX[1], newX[2], 0.f,\n                newY[0], newY[1], newY[2], 0.f,\n                newZ[0], newZ[1], newZ[2], 0.f,\n                0.f, 0.f, 0.f, 1.f);\n\n    gl_Position = TransformVertex(B * vec4(Position * scale, 1.f) + vec4(VoxelPosition, 0.f));\n\n    vUV = TexCoord;\n    vFadeValue = FadeValue;\n}\n"
               ,
               "\nvarying float vFadeValue;\nvarying vec2 vUV;\n\nvoid main()\n{\n    vec3 tipColor = vec3(255, 0.f, 72.f) / 255.f;\n\n    float radiusSq = (0.5 + vFadeValue / 2.f) * 0.25f;\n    float finalAlpha = 0.0f;\n    if ((vUV.x - 0.5f) * (vUV.x - 0.5f) + (vUV.y - 0.5f) * (vUV.y - 0.5f) < radiusSq)\n    {\n        finalAlpha = vFadeValue;\n    }\n    fragColor = vec4(tipColor, finalAlpha);\n}\n"
               ,&PTR_s_cameraPos_00526968,1,300,1);
  __dest = (void *)(param_9 + 0x560);
  memcpy(__dest,auStack_150,0xf8);
  uVar8 = 1;
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar6._8_8_ = uVar10;
  auVar6._0_8_ = uVar9;
  FUN_002dc054(auStack_150,auVar3,auVar6,param_3,param_4,param_5,param_6,param_7,param_8,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec3 VoxelPosition;\nattribute float FadeValue;\n\nuniform float floorHeight;\n\nvarying vec2 vUV;\nvarying float vFadeValue;\nout vec4 vScreenPos;\n\nvoid main() {\n    float scale = 0.0088f;\n\n    mat4 rotMat = mat4(1.f, 0.f, 0.f, 0.f,\n                        0.f, 0.f, -1.f, 0.f,\n                        0.f, 1.f, 0.f, 0.f,\n                        0.f, 0.f, 0.f, 1.f);\n\n      vec4 screenPos = TransformVertex(rotMat * vec4(Position * scale, 1.f) + vec4(VoxelPosition[0], floorHeight, VoxelPosition[2], 0.f));\n      gl_Position = screenPos;\n      vUV = TexCoord;\n      vFadeValue = FadeValue;\n      vScreenPos = screenPos;\n}\n"
               ,
               "\nuniform sampler2D Texture0;\nuniform float timeStep;\n\nvarying float vFadeValue;\nvarying vec2 vUV;\nvarying vec4 vScreenPos;\n\nvoid main()\n{\n    vec2 screenUV = (vScreenPos.xy / vScreenPos.w);\n\n    float perlin1 = texture2D(Texture0, screenUV * 0.2 - vec2(timeStep)).r;\n    float perlin2 = texture2D(Texture0, screenUV * 0.2 - vec2(timeStep * 1.01, 0.0)).r;\n    float perlinPercent = (perlin1 + perlin2);\n\n    float radiusSq = (0.5 + vFadeValue / 2.f) * 0.25f;\n    const vec3 bottomColor = vec3(1.f, 90.f, 255.f) / 255.f;\n    float finalAlpha = 0.0f;\n    if ((vUV.x - 0.5f)*(vUV.x - 0.5f) + (vUV.y - 0.5f)*(vUV.y - 0.5f) < radiusSq)\n    {\n        finalAlpha = vFadeValue;\n    }\n    fragColor = vec4(bottomColor * perlinPercent, finalAlpha);\n}\n"
               ,&PTR_s_floorHeight_00526978,2,300,1);
  __dest_00 = (void *)(param_9 + 0x658);
  memcpy(__dest_00,auStack_150,0xf8);
  FUN_003400e0(param_9 + 0x18,param_9,(void *)(param_9 + 0x468),__dest,__dest_00);
  pcVar7 = "GuardianPlayspaceScanRenderer::InitializeGlResources: Completed.";
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPlayspaceScan/GuardianPlayspaceScanRenderer.cpp"
               ,"GuardianPlayspaceScanRenderer::InitializeGlResources: Completed.",__dest,__dest_00,
               uVar8,param_15,param_16);
  FUN_00340c48(5.0,uVar9,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined8 *)(param_9 + 0x750),extraout_x1,pcVar7,__dest,__dest_00,uVar8,param_15,
               param_16);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033fb20  FUN_0033fb20  size=256

void FUN_0033fb20(double param_1,long param_2,undefined8 *param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  ulong uVar2;
  float fVar3;
  undefined4 uVar4;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianPlayspaceScanRenderer::DrawPlayspaceScan");
  }
  uVar4 = *(undefined4 *)(param_3 + 1);
  *(undefined8 *)(param_2 + 8) = *param_3;
  *(undefined4 *)(param_2 + 0x10) = uVar4;
                    /* try { // try from 0033fb78 to 0033fb83 has its CatchHandler @ 0033fc24 */
  FUN_00340bd8(param_1,(int *)(param_2 + 0x750),param_5);
                    /* try { // try from 0033fb84 to 0033fbff has its CatchHandler @ 0033fc28 */
  cVar1 = glIsEnabled(0xb44);
  glEnable(0xb44);
  glCullFace(0x405);
  fVar3 = *(float *)(param_2 + 0x14) + DAT_0023364c;
  *(float *)(param_2 + 0x14) = fVar3;
  if (1.0 < fVar3) {
    do {
      fVar3 = fVar3 + -1.0;
    } while (1.0 < fVar3);
    *(float *)(param_2 + 0x14) = fVar3;
  }
  FUN_00340140(param_2 + 0x18,param_4,param_5);
  if (cVar1 == '\0') {
    glDisable(0xb44);
  }
  else {
    glEnable(0xb44);
  }
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 0033fc04 to 0033fc07 has its CatchHandler @ 0033fc20 */
    ATrace_endSection();
  }
  return;
}


// ==== 0033fd44  src_GuardianPlayspaceScanRenderer__0033fd44  size=84

void src_GuardianPlayspaceScanRenderer__0033fd44
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  char *pcVar1;
  
  FUN_002dc970((int *)(param_9 + 0x468));
  FUN_002dc970((int *)(param_9 + 0x560));
  FUN_002dc970((int *)(param_9 + 0x658));
  pcVar1 = "PlayspaceScanRenderer::ShutdownGlResources()";
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPlayspaceScan/GuardianPlayspaceScanRenderer.cpp"
               ,"PlayspaceScanRenderer::ShutdownGlResources()",param_12,param_13,param_14,param_15,
               param_16);
  FUN_00340c48(5.0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined8 *)(param_9 + 0x750),extraout_x1,pcVar1,param_12,param_13,param_14,
               param_15,param_16);
  return;
}


// ==== 0048bf44  arvr::logging::Channel::refetchGlobalLogLevel  size=48

/* arvr::logging::Channel::refetchGlobalLogLevel() */

void __thiscall arvr::logging::Channel::refetchGlobalLogLevel(Channel *this)

{
  undefined4 uVar1;
  
  if (0xf < *(uint *)(this + 0x10)) {
                    /* try { // try from 0048bf60 to 0048bf63 has its CatchHandler @ 0048bf74 */
    uVar1 = globalLogLevelUnstripped();
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  return;
}


// ==== 0048bfe4  arvr::logging::globalLogLevel  size=16

/* arvr::logging::globalLogLevel() */

uint arvr::logging::globalLogLevel(void)

{
  return DAT_005271a8 & 0xf;
}


// ==== 0048bff4  arvr::logging::globalLogLevelUnstripped  size=12

/* arvr::logging::globalLogLevelUnstripped() */

undefined4 arvr::logging::globalLogLevelUnstripped(void)

{
  return DAT_005271a8;
}


// ==== 0048bf78  arvr::logging::setGlobalLogLevel  size=108

/* arvr::logging::setGlobalLogLevel(arvr::logging::Level) */

void arvr::logging::setGlobalLogLevel(uint param_1)

{
  uint uVar1;
  long lVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar2 = tpidr_el0;
  uVar1 = param_1 & 0xf;
  local_28 = *(long *)(lVar2 + 0x28);
  if (4 < uVar1) {
    uVar1 = 5;
  }
  DAT_005271a8 = uVar1 | 0xfffffff0;
  forEachChannel(Channel::refetchGlobalLogLevel,auStack_30);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00495f50  glog_internal_namespace_::Mutex::~Mutex  size=36

/* glog_internal_namespace_::Mutex::~Mutex() */

void __thiscall glog_internal_namespace_::Mutex::~Mutex(Mutex *this)

{
  int iVar1;
  
                    /* try { // try from 00495f60 to 00495f73 has its CatchHandler @ 00495f74 */
  if ((this[0x38] != (Mutex)0x0) &&
     (iVar1 = pthread_rwlock_destroy((pthread_rwlock_t *)this), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00497138  glog_internal_namespace_::MutexLock::MutexLock  size=44

/* glog_internal_namespace_::MutexLock::MutexLock(glog_internal_namespace_::Mutex*) */

void __thiscall
glog_internal_namespace_::MutexLock::MutexLock(MutexLock *this,pthread_rwlock_t *param_1)

{
  int iVar1;
  
  *(pthread_rwlock_t **)this = param_1;
  if ((param_1[1].__size[0] != '\0') && (iVar1 = pthread_rwlock_wrlock(param_1), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 00497164  glog_internal_namespace_::MutexLock::~MutexLock  size=40

/* glog_internal_namespace_::MutexLock::~MutexLock() */

void __thiscall glog_internal_namespace_::MutexLock::~MutexLock(MutexLock *this)

{
  int iVar1;
  
                    /* try { // try from 00497178 to 0049718b has its CatchHandler @ 0049718c */
  if (((*(pthread_rwlock_t **)this)[1].__size[0] != '\0') &&
     (iVar1 = pthread_rwlock_unlock(*(pthread_rwlock_t **)this), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 0049c0f8  glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock  size=44

/* glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock(glog_internal_namespace_::Mutex*) */

void __thiscall
glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock
          (ReaderMutexLock *this,pthread_rwlock_t *param_1)

{
  int iVar1;
  
  *(pthread_rwlock_t **)this = param_1;
  if ((param_1[1].__size[0] != '\0') && (iVar1 = pthread_rwlock_rdlock(param_1), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 0049c124  glog_internal_namespace_::ReaderMutexLock::~ReaderMutexLock  size=40

/* glog_internal_namespace_::ReaderMutexLock::~ReaderMutexLock() */

void __thiscall glog_internal_namespace_::ReaderMutexLock::~ReaderMutexLock(ReaderMutexLock *this)

{
  int iVar1;
  
                    /* try { // try from 0049c138 to 0049c14b has its CatchHandler @ 0049c14c */
  if (((*(pthread_rwlock_t **)this)[1].__size[0] != '\0') &&
     (iVar1 = pthread_rwlock_unlock(*(pthread_rwlock_t **)this), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}


// ==== 0049ac38  google::(anonymous_namespace)::LogFileObject::deleting_destructor  size=36

void __thiscall
google::(anonymous_namespace)::LogFileObject::deleting_destructor(LogFileObject *this)

{
  ~LogFileObject(this);
  operator_delete(this);
  return;
}


// ==== 0049ab40  google::(anonymous_namespace)::LogFileObject::~LogFileObject  size=200

void __thiscall google::(anonymous_namespace)::LogFileObject::~LogFileObject(LogFileObject *this)

{
  long lVar1;
  int iVar2;
  FILE *__stream;
  MutexLock aMStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this->vftablePtr = &vftable;
                    /* try { // try from 0049ab74 to 0049ab7f has its CatchHandler @ 0049ac08 */
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_40,&(this->data).offset_0x0);
  __stream = (this->data).offset_0x88;
  if (__stream != (FILE *)0x0) {
    fclose(__stream);
    (this->data).offset_0x88 = (FILE *)0x0;
  }
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_40);
  if (((this->data).offset_0x70 & 1) != 0) {
    operator_delete((this->data).offset_0x80);
  }
  if (((this->data).offset_0x58 & 1) != 0) {
    operator_delete((this->data).offset_0x68);
  }
  if (((this->data).offset_0x40 & 1) != 0) {
    operator_delete((this->data).offset_0x50);
  }
                    /* try { // try from 0049abd0 to 0049ac03 has its CatchHandler @ 0049ac34 */
  if (((this->data).offset_0x38 != '\0') &&
     (iVar2 = pthread_rwlock_destroy(&(this->data).offset_0x0), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00498958  google::AddLogSink  size=172

/* google::AddLogSink(google::LogSink*) */

void google::AddLogSink(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,
                       undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                       undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11
                       ,undefined8 param_12,undefined8 param_13,undefined8 param_14,
                       undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>> *this;
  undefined8 extraout_x1;
  undefined1 auVar4 [16];
  undefined1 extraout_q0 [16];
  MutexLock aMStack_48 [8];
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_40 = param_9;
  auVar4 = ::glog_internal_namespace_::MutexLock::MutexLock
                     (aMStack_48,(pthread_rwlock_t *)PTR_sink_mutex__005244a0);
  puVar3 = PTR_sinks__005244a8;
  this = *(vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>> **)PTR_sinks__005244a8;
  if (this == (vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>> *)0x0) {
                    /* try { // try from 004989a0 to 004989d3 has its CatchHandler @ 00498a04 */
    this = (vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>> *)
           operator_new(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x18,
                        extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    *(vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>> **)puVar3 = this;
    auVar4 = extraout_q0;
  }
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 == *(undefined8 **)(this + 0x10)) {
    std::__ndk1::vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>>::
    __push_back_slow_path<google::LogSink*const&>
              (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,&local_40,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    *puVar1 = param_9;
    *(undefined8 **)(this + 8) = puVar1 + 1;
  }
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_48);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00497d7c  google::ErrnoLogMessage::ErrnoLogMessage  size=60

/* google::ErrnoLogMessage::ErrnoLogMessage(char const*, int, int, int, void
   (google::LogMessage::*)()) */

void __thiscall
google::ErrnoLogMessage::ErrnoLogMessage
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ErrnoLogMessage *this,char *param_10,ulong param_11,ulong param_12,undefined4 param_13,
          ulong param_14,ulong param_15,undefined8 param_16)

{
  *(undefined8 *)this = 0;
  LogMessage::Init(param_1_00,param_2,param_3,param_4_00,param_5_00,param_6,param_7,param_8,
                   (undefined8 *)this,param_10,param_11,param_12,param_14,param_15,param_15,param_16
                  );
  *(undefined4 *)(*(long *)(this + 8) + 0x7580) = param_13;
  return;
}


// ==== 00497db8  google::ErrnoLogMessage::~ErrnoLogMessage  size=232

/* google::ErrnoLogMessage::~ErrnoLogMessage() */

void __thiscall
google::ErrnoLogMessage::~ErrnoLogMessage
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ErrnoLogMessage *this,undefined8 param_10,undefined8 param_11,char *param_12,
          ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  byte local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00497de8 to 00497df7 has its CatchHandler @ 00497ea4 */
  uVar6 = 2;
  plVar4 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (long *)(*(long *)(this + 8) + 0x7538),0x2313fb,2,(long)param_12,param_13,
                      param_14,param_15,param_16);
                    /* try { // try from 00497e04 to 00497e0f has its CatchHandler @ 00497ea0 */
  auVar8 = StrError((ulong *)local_50,extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,
                    param_8,**(uint **)(this + 8),extraout_x1,uVar6,param_12,param_13,param_14,
                    param_15,param_16);
  uVar1 = (ulong)(local_50[0] >> 1);
  pvVar3 = (void *)((ulong)local_50 | 1);
  if ((local_50[0] & 1) != 0) {
    uVar1 = local_48;
    pvVar3 = local_40;
  }
                    /* try { // try from 00497e2c to 00497e5f has its CatchHandler @ 00497eac */
  plVar4 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar4,
                      (long)pvVar3,uVar1,(long)param_12,param_13,param_14,param_15,param_16);
  pbVar7 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x2;
  pbVar5 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
           std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar4,
                      0x225d36,2,(long)param_12,param_13,param_14,param_15,param_16);
  pbVar5 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                     (extraout_q0_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar5,
                      **(uint **)(this + 8),pbVar7,(ulong)param_12,param_13,param_14,param_15,
                      param_16);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (extraout_q0_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)pbVar5,
             0x225d20,1,(long)param_12,param_13,param_14,param_15,param_16);
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  LogMessage::~LogMessage((LogMessage *)this);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00497f60  google::FlushLogFiles  size=188

/* google::FlushLogFiles(int) */

void google::FlushLogFiles
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               int param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  undefined8 extraout_x1_00;
  LogDestination *this;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 extraout_q0 [16];
  MutexLock aMStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar4 = ::glog_internal_namespace_::MutexLock::MutexLock
                     (aMStack_40,(pthread_rwlock_t *)&DAT_005540fc);
  if (param_9 < 4) {
    puVar3 = (undefined8 *)(PTR_log_destinations__00524450 + (long)param_9 * 8);
    uVar2 = extraout_x1;
    do {
      this = (LogDestination *)*puVar3;
      if (this == (LogDestination *)0x0) {
                    /* try { // try from 00497fb0 to 00497fb7 has its CatchHandler @ 0049802c */
        this = (LogDestination *)
               operator_new(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xb8,
                            uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00497fbc to 00497fc7 has its CatchHandler @ 0049801c */
        param_11 = 0;
        LogDestination::LogDestination
                  (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9,
                   (char *)0x0,param_12,param_13,param_14,param_15,param_16);
        *puVar3 = this;
      }
                    /* try { // try from 00497fd8 to 00497fdb has its CatchHandler @ 0049802c */
      auVar4 = (**(code **)(**(long **)(this + 0xb0) + 0x18))();
      param_9 = param_9 + 1;
      puVar3 = puVar3 + 1;
      uVar2 = extraout_x1_00;
    } while (param_9 != 4);
  }
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00498040  google::FlushLogFilesUnsafe  size=116

/* google::FlushLogFilesUnsafe(int) */

void google::FlushLogFilesUnsafe
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               int param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  LogDestination *this;
  undefined8 *puVar1;
  undefined1 extraout_q0 [16];
  
  if (param_9 < 4) {
    puVar1 = (undefined8 *)(PTR_log_destinations__00524450 + (long)param_9 * 8);
    do {
      this = (LogDestination *)*puVar1;
      if (this == (LogDestination *)0x0) {
        this = (LogDestination *)
               operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xb8,
                            param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0049807c to 00498087 has its CatchHandler @ 004980b4 */
        param_11 = 0;
        LogDestination::LogDestination
                  (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9,
                   (char *)0x0,param_12,param_13,param_14,param_15,param_16);
        *puVar1 = this;
      }
      param_1_00 = FUN_0049bef0((long)this);
      param_9 = param_9 + 1;
      puVar1 = puVar1 + 1;
      param_10 = extraout_x1;
    } while (param_9 != 4);
  }
  return;
}


// ==== 00495f30  google::GetAnsiColorCode  size=32

/* google::GetAnsiColorCode(google::GLogColor) */

undefined * google::GetAnsiColorCode(uint param_1)

{
  if (param_1 < 4) {
    return (&PTR_DAT_0051bd00)[(int)param_1];
  }
  return (undefined *)0x0;
}


// ==== 004996f8  google::GetExistingTempDirectories  size=188

/* google::GetExistingTempDirectories(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >*) */

void google::GetExistingTempDirectories
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  FUN_004994f0(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  pbVar3 = (byte *)*param_9;
  while (pbVar4 = pbVar3, pbVar4 != (byte *)param_9[1]) {
    if ((*pbVar4 & 1) == 0) {
      pbVar3 = pbVar4 + 1;
    }
    else {
      pbVar3 = *(byte **)(pbVar4 + 0x10);
    }
    iVar2 = access((char *)pbVar3,0);
    pbVar3 = pbVar4 + 0x18;
    if (iVar2 != 0) {
      pbVar5 = (byte *)param_9[1];
      pbVar1 = pbVar4;
      while (pbVar3 != pbVar5) {
        if ((*pbVar1 & 1) != 0) {
          operator_delete(*(void **)(pbVar1 + 0x10));
        }
        *(undefined8 *)(pbVar1 + 8) = *(undefined8 *)(pbVar1 + 0x20);
        *(undefined8 *)pbVar1 = *(undefined8 *)(pbVar1 + 0x18);
        *(undefined8 *)(pbVar1 + 0x10) = *(undefined8 *)(pbVar1 + 0x28);
        pbVar1[0x18] = 0;
        pbVar1[0x19] = 0;
        pbVar3 = pbVar1 + 0x30;
        pbVar1 = pbVar1 + 0x18;
      }
      FUN_003021b0((long)param_9,pbVar1);
      pbVar3 = pbVar4;
    }
  }
  return;
}


// ==== 00495f78  google::GetLogSeverityName  size=16

/* google::GetLogSeverityName(int) */

undefined8 google::GetLogSeverityName(int param_1)

{
  return *(undefined8 *)(PTR_LogSeverityNames_00524440 + (long)param_1 * 8);
}


// ==== 004993e4  google::GetLoggingDirectories  size=236

/* google::GetLoggingDirectories() */

void google::GetLoggingDirectories
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 extraout_x1;
  char *pcVar4;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_005631d8 != (long *)0x0) goto LAB_004994a4;
  plVar3 = (long *)operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x18
                                ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  puVar2 = PTR_FLAGS_log_dir_buf_00524558;
  plVar3[1] = 0;
  plVar3[2] = 0;
  *plVar3 = 0;
  DAT_005631d8 = plVar3;
  if ((*puVar2 & 1) == 0) {
    if (1 < (byte)*puVar2) {
      pcVar4 = puVar2 + 1;
      goto LAB_00499454;
    }
LAB_0049946c:
    auVar5 = FUN_004994f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3
                          ,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    plVar3 = DAT_005631d8;
    auVar5 = FUN_002ca5f0(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_50,
                          "./",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00499488 to 00499493 has its CatchHandler @ 004994d0 */
    FUN_002cfaa0(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,local_50,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    if (*(long *)(puVar2 + 8) == 0) goto LAB_0049946c;
    pcVar4 = *(char **)(puVar2 + 0x10);
LAB_00499454:
    auVar5 = FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          local_50,pcVar4,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0049945c to 00499467 has its CatchHandler @ 004994d4 */
    FUN_002cfaa0(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,local_50,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
LAB_004994a4:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_005631d8);
}


// ==== 0049aafc  google::InitGoogleLogging  size=4

/* google::InitGoogleLogging(char const*) */

void google::InitGoogleLogging(char *param_1)

{
  long lVar1;
  char *pcVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  long in_x3;
  long in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  LogMessageFatal aLStack_48 [16];
  long lStack_38;
  
  lVar1 = tpidr_el0;
  lStack_38 = *(long *)(lVar1 + 0x28);
  if (DAT_00563f08 != (char *)0x0) {
    LogMessageFatal::LogMessageFatal
              (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,aLStack_48,
               "third-party/glog/glog-0.3.4/src/utilities.cc",0x140);
    plVar3 = (long *)LogMessage::stream((LogMessage *)aLStack_48);
    plVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,0x231610,0x2c,
                        in_x3,in_x4,in_x5,in_x6,in_x7);
    uVar4 = 0x25;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,0x230637,0x25,in_x3,
               in_x4,in_x5,in_x6,in_x7);
                    /* WARNING: Subroutine does not return */
    LogMessageFatal::~LogMessageFatal(aLStack_48,extraout_x1,uVar4,in_x3,in_x4,in_x5,in_x6,in_x7);
  }
  pcVar2 = strrchr(param_1,0x2f);
  if (pcVar2 != (char *)0x0) {
    param_1 = pcVar2 + 1;
  }
  DAT_00563f08 = param_1;
  DAT_00563f10 = pthread_self();
  if (*(long *)(lVar1 + 0x28) == lStack_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049d444  google::InitVLOG3__  size=700

/* google::InitVLOG3__(int**, int*, char const*, int) */

bool google::InitVLOG3__(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
                        undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                        undefined8 param_8,long *param_9,
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *param_10,char *param_11,undefined8 param_12,undefined8 param_13,
                        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  char *pcVar6;
  void *__dest;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined4 *puVar7;
  char *pcVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar9;
  char *__s;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar11;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar12;
  size_t sVar13;
  int iVar14;
  ulong uVar15;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  MutexLock aMStack_90 [12];
  undefined4 local_84;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar14 = (int)param_12;
  pcVar8 = param_11;
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_90,(pthread_rwlock_t *)&DAT_00563f64);
  bVar3 = DAT_00563fa8;
  if ((DAT_00563fa8 & 1) == 0) {
    DAT_00563fa8 = 0;
    pbVar10 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
    __s = *(char **)(PTR_FLAGS_vmodule_buf_00524590 + 0x10);
    pbVar12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
    if ((*PTR_FLAGS_vmodule_buf_00524590 & 1) == 0) {
      __s = PTR_FLAGS_vmodule_buf_00524590 + 1;
    }
    do {
      pcVar6 = strchr(__s,0x3d);
      pbVar11 = pbVar10;
      this = pbVar12;
      if (pcVar6 == (char *)0x0) break;
      uVar15 = (long)pcVar6 - (long)__s;
      if (0xffffffffffffffef < uVar15) {
                    /* try { // try from 0049d6f4 to 0049d6fb has its CatchHandler @ 0049d704 */
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   &local_80,extraout_x1,pcVar8,param_12,param_13,param_14,param_15,param_16);
      }
      if (uVar15 < 0x17) {
        local_80 = CONCAT71(local_80._1_7_,(char)((int)uVar15 << 1));
        __dest = (void *)((ulong)&local_80 | 1);
        if (uVar15 != 0) goto LAB_0049d538;
      }
      else {
        uVar9 = uVar15 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0049d520 to 0049d527 has its CatchHandler @ 0049d700 */
        __dest = operator_new(extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                              param_8,uVar9,extraout_x1,pcVar8,param_12,param_13,param_14,param_15,
                              param_16);
        local_80 = uVar9 | 1;
        local_78 = uVar15;
        local_70 = __dest;
LAB_0049d538:
        memcpy(__dest,__s,uVar15);
      }
      pcVar8 = (char *)&local_84;
      *(undefined1 *)((long)__dest + uVar15) = 0;
      iVar5 = sscanf(pcVar6,"=%d");
      if (iVar5 == 1) {
                    /* try { // try from 0049d564 to 0049d57f has its CatchHandler @ 0049d70c */
        this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               operator_new(extraout_q0_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                            param_8,0x28,extraout_x1_00,pcVar8,param_12,param_13,param_14,param_15,
                            param_16);
        *(undefined8 *)this = 0;
        *(undefined8 *)(this + 8) = 0;
        *(undefined8 *)(this + 0x10) = 0;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=(extraout_q0_01,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                    this,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_80);
        *(undefined4 *)(this + 0x18) = local_84;
        pbVar11 = this;
        if (pbVar10 !=
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
           (pbVar12 + 0x20) = this;
          pbVar11 = pbVar10;
        }
      }
      pcVar6 = strchr(pcVar6,0x2c);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      __s = pcVar6 + 1;
      pbVar10 = pbVar11;
      pbVar12 = this;
    } while (pcVar6 != (char *)0x0);
    if (pbVar11 !=
        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (this + 0x20) = DAT_00563fa0;
      DAT_00563fa0 = pbVar11;
    }
    DAT_00563fa8 = 1;
  }
  puVar7 = (undefined4 *)__errno();
  uVar1 = *puVar7;
  pcVar8 = strrchr(param_11,0x2f);
  if (pcVar8 != (char *)0x0) {
    param_11 = pcVar8 + 1;
  }
  pcVar8 = strchr(param_11,0x2e);
  if (pcVar8 == (char *)0x0) {
    sVar13 = strlen(param_11);
  }
  else {
    sVar13 = (long)pcVar8 - (long)param_11;
  }
  pbVar10 = DAT_00563fa0;
  uVar15 = sVar13;
  if ((3 < sVar13) && (uVar15 = sVar13 - 4, *(int *)(param_11 + (sVar13 - 4)) != 0x6c6e692d)) {
    uVar15 = sVar13;
  }
  do {
    if (pbVar10 ==
        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
LAB_0049d698:
      if (bVar3 != 0) {
        *param_9 = (long)param_10;
      }
      *puVar7 = uVar1;
      iVar5 = *(int *)param_10;
      ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_90);
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return iVar14 <= iVar5;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (((byte)*pbVar10 & 1) == 0) {
      pbVar12 = pbVar10 + 1;
      uVar9 = (ulong)((byte)*pbVar10 >> 1);
    }
    else {
      uVar9 = *(ulong *)(pbVar10 + 8);
      pbVar12 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                 (pbVar10 + 0x10);
    }
    bVar4 = glog_internal_namespace_::SafeFNMatch_((long)pbVar12,uVar9,(long)param_11,uVar15);
    if ((bVar4 & 1) != 0) {
      param_10 = pbVar10 + 0x18;
      goto LAB_0049d698;
    }
    pbVar10 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
               (pbVar10 + 0x20);
  } while( true );
}


// ==== 00496168  google::LogDestination::DeleteLogDestinations  size=84

/* google::LogDestination::DeleteLogDestinations() */

void google::LogDestination::DeleteLogDestinations(void)

{
  undefined *puVar1;
  LogFileObject *this;
  long lVar2;
  
  puVar1 = PTR_log_destinations__00524450;
  lVar2 = 0;
  do {
    this = *(LogFileObject **)(puVar1 + lVar2);
    if (this != (LogFileObject *)0x0) {
      (anonymous_namespace)::LogFileObject::~LogFileObject(this);
      operator_delete(this);
    }
    *(undefined8 *)(puVar1 + lVar2) = 0;
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x20);
  return;
}


// ==== 00496070  google::LogDestination::LogDestination  size=184

/* google::LogDestination::LogDestination(int, char const*) */

void __thiscall
google::LogDestination::LogDestination
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogDestination *this,undefined4 param_10,char *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 extraout_d0;
  undefined8 uVar6;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar7;
  undefined8 extraout_var_00;
  
  uVar7 = param_1_00._8_8_;
  uVar6 = param_1_00._0_8_;
  *(LogFileObject_vftable **)this = &(anonymous_namespace)::LogFileObject::vftable;
  this[0x40] = (LogDestination)0x1;
  pcVar5 = param_11;
  if ((this[0x40] != (LogDestination)0x0) &&
     (iVar3 = pthread_rwlock_init((pthread_rwlock_t *)(this + 8),(pthread_rwlockattr_t *)0x0),
     uVar6 = extraout_d0, uVar7 = extraout_var, iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  pcVar4 = param_11;
  if (param_11 == (char *)0x0) {
    pcVar4 = "";
  }
  this[0x44] = (LogDestination)(param_11 != (char *)0x0);
  auVar1._8_8_ = uVar7;
  auVar1._0_8_ = uVar6;
                    /* try { // try from 004960dc to 004960e3 has its CatchHandler @ 00496128 */
  FUN_002ca5f0(auVar1,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)(this + 0x48),pcVar4,pcVar5,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004960e4 to 004960f3 has its CatchHandler @ 00496130 */
  pcVar4 = glog_internal_namespace_::ProgramInvocationShortName();
  auVar2._8_8_ = extraout_var_00;
  auVar2._0_8_ = extraout_d0_00;
  FUN_002ca5f0(auVar2,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)(this + 0x60),pcVar4,pcVar5,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(this + 0x98) = param_10;
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0x1f;
  *(undefined8 *)(this + 0xa8) = 0;
  *(LogDestination **)(this + 0xb0) = this;
  return;
}


// ==== 004976bc  google::LogDestination::MaybeLogToEmail  size=628

/* google::LogDestination::MaybeLogToEmail(int, char const*, unsigned long) */

void google::LogDestination::MaybeLogToEmail
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,int param_9,void *param_10,ulong param_11,undefined8 param_12,
               undefined *param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  FILE *pFVar2;
  FILE *pFVar3;
  byte bVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 (*pauVar10) [16];
  ulong *puVar11;
  char *pcVar12;
  ulong *extraout_x0;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined *puVar16;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  ulong uVar17;
  ulong extraout_d0_01;
  ulong extraout_d0_02;
  ulong extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined1 auVar18 [16];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  ulong extraout_var_01;
  ulong extraout_var_02;
  ulong extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8 [16];
  void *local_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  FILE *local_90;
  ulong local_80;
  ulong uStack_78;
  FILE *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [8];
  ulong local_58;
  undefined *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if ((*(int *)PTR_email_logging_severity__00524510 <= param_9) ||
     (*(int *)PTR_FLAGS_logemaillevel_00524518 <= param_9)) {
    uVar13 = param_11;
    auVar18 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                           local_60,PTR_FLAGS_alsologtoemail_buf_00524520,param_11,param_12,param_13
                           ,param_14,param_15,param_16);
    puVar1 = PTR_addresses__00524528;
    bVar4 = *PTR_addresses__00524528;
    uVar14 = *(ulong *)(PTR_addresses__00524528 + 8);
    uVar15 = (ulong)(bVar4 >> 1);
    uVar17 = uVar15;
    if ((bVar4 & 1) != 0) {
      uVar17 = uVar14;
    }
    if (uVar17 != 0) {
      uVar17 = (ulong)((byte)local_60[0] >> 1);
      if (((byte)local_60[0] & 1) != 0) {
        uVar17 = local_58;
      }
      if (uVar17 != 0) {
                    /* try { // try from 0049775c to 00497793 has its CatchHandler @ 00497944 */
        auVar18 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                         local_60,",");
        bVar4 = *puVar1;
        uVar14 = *(ulong *)(puVar1 + 8);
        uVar15 = (ulong)(bVar4 >> 1);
      }
      puVar16 = *(undefined **)(puVar1 + 0x10);
      uVar13 = uVar14;
      if ((bVar4 & 1) == 0) {
        puVar16 = puVar1 + 1;
        uVar13 = uVar15;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,local_60,puVar16,
             uVar13);
      auVar18._8_8_ = extraout_var;
      auVar18._0_8_ = extraout_d0;
    }
                    /* try { // try from 00497794 to 004977a3 has its CatchHandler @ 00497940 */
    auVar18 = FUN_002ca5f0(auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                           (ulong *)local_d8,"[LOG] ",uVar13,param_12,param_13,param_14,param_15,
                           param_16);
                    /* try { // try from 004977b0 to 004977b7 has its CatchHandler @ 00497938 */
    pauVar10 = (undefined1 (*) [16])
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,local_d8
                      ,*(char **)(PTR_LogSeverityNames_00524440 + (long)param_9 * 8));
    local_b0 = *(void **)pauVar10[1];
    uStack_b8 = *(undefined8 *)(*pauVar10 + 8);
    local_c0 = *(ulong *)*pauVar10;
    auVar18 = *pauVar10;
    *(undefined8 *)(*pauVar10 + 8) = 0;
    *(undefined8 *)pauVar10[1] = 0;
    *(undefined8 *)*pauVar10 = 0;
                    /* try { // try from 004977d0 to 004977df has its CatchHandler @ 00497930 */
    puVar11 = (ulong *)std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::append(auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                         *)&local_c0,": ");
    local_90 = (FILE *)puVar11[2];
    uStack_98 = puVar11[1];
    local_a0 = *puVar11;
    puVar11[1] = 0;
    puVar11[2] = 0;
    *puVar11 = 0;
                    /* try { // try from 004977f8 to 00497807 has its CatchHandler @ 00497954 */
    pcVar12 = glog_internal_namespace_::ProgramInvocationShortName();
    auVar6._8_8_ = extraout_var_00;
    auVar6._0_8_ = extraout_d0_00;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar6,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_a0,pcVar12);
    local_70 = (FILE *)extraout_x0[2];
    uVar14 = extraout_x0[1];
    uVar17 = *extraout_x0;
    extraout_x0[1] = 0;
    extraout_x0[2] = 0;
    *extraout_x0 = 0;
    local_80 = uVar17;
    uStack_78 = uVar14;
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
      uVar17 = extraout_d0_01;
      uVar14 = extraout_var_01;
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
      uVar17 = extraout_d0_02;
      uVar14 = extraout_var_02;
    }
    if (((byte)local_d8[0] & 1) != 0) {
      operator_delete(local_c8);
      uVar17 = extraout_d0_03;
      uVar14 = extraout_var_03;
    }
    auVar7._8_8_ = uVar14;
    auVar7._0_8_ = uVar17;
                    /* try { // try from 00497850 to 00497863 has its CatchHandler @ 0049794c */
    hostname(auVar7,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8);
    auVar8._8_8_ = extraout_var_04;
    auVar8._0_8_ = extraout_d0_04;
    auVar18 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              basic_string(auVar8,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            *)&local_a0,PTR_hostname__00524448,uVar13,param_12,param_13,param_14,
                           param_15,param_16);
                    /* try { // try from 00497864 to 004978d3 has its CatchHandler @ 00497988 */
    auVar18 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_a0,"\n\n");
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_a0,param_10,param_11);
    puVar1 = (undefined *)((ulong)local_60 | 1);
    if (((byte)local_60[0] & 1) != 0) {
      puVar1 = local_50;
    }
    pFVar2 = (FILE *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      pFVar2 = local_70;
    }
    pFVar3 = (FILE *)((ulong)&local_a0 | 1);
    if ((local_a0 & 1) != 0) {
      pFVar3 = local_90;
    }
    auVar9._8_8_ = extraout_var_05;
    auVar9._0_8_ = extraout_d0_05;
    src_logging__00498e98
              (auVar9,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,puVar1,pFVar2,
               pFVar3,(FILE *)0x0,param_13,param_14,param_15,param_16);
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004980cc  google::LogDestination::SetLogDestination  size=292

/* google::LogDestination::SetLogDestination(int, char const*) */

void google::LogDestination::SetLogDestination
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,int param_9,char *param_10,undefined8 param_11,undefined8 param_12
               ,undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t sVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  size_t sVar5;
  undefined8 extraout_x1;
  LogDestination *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  MutexLock aMStack_58 [8];
  MutexLock aMStack_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  auVar6 = ::glog_internal_namespace_::MutexLock::MutexLock
                     (aMStack_58,(pthread_rwlock_t *)&DAT_005540fc);
  puVar3 = PTR_log_destinations__00524450;
  this = *(LogDestination **)(PTR_log_destinations__00524450 + (long)param_9 * 8);
  if (this == (LogDestination *)0x0) {
                    /* try { // try from 00498118 to 0049811f has its CatchHandler @ 00498214 */
    this = (LogDestination *)
           operator_new(auVar6,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,0xb8,
                        extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00498124 to 0049812f has its CatchHandler @ 004981f0 */
    LogDestination(extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,
                   param_9,(char *)0x0,param_12,param_13,param_14,param_15,param_16);
    *(LogDestination **)(puVar3 + (long)param_9 * 8) = this;
  }
                    /* try { // try from 0049813c to 00498143 has its CatchHandler @ 00498214 */
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_50,(pthread_rwlock_t *)(this + 8));
  this[0x44] = (LogDestination)0x1;
  sVar5 = strlen(param_10);
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + 0x48);
  sVar1 = (ulong)((byte)*this_00 >> 1);
  if (((byte)*this_00 & 1) != 0) {
    sVar1 = *(size_t *)(this + 0x50);
  }
  auVar6 = extraout_q0_00;
                    /* try { // try from 00498178 to 0049818b has its CatchHandler @ 00498200 */
  if ((sVar5 != sVar1) ||
     (uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(extraout_q0_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                      this_00,0,0xffffffffffffffff,param_10,sVar5,param_14,param_15,param_16),
     auVar6 = extraout_q0_01, uVar4 != 0)) {
    if (*(FILE **)(this + 0x90) != (FILE *)0x0) {
      fclose(*(FILE **)(this + 0x90));
      *(undefined8 *)(this + 0x90) = 0;
      *(undefined4 *)(this + 0xa4) = 0x1f;
      auVar6 = extraout_q0_02;
    }
                    /* try { // try from 004981a8 to 004981b3 has its CatchHandler @ 00498204 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(auVar6,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this_00,param_10);
  }
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_50);
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_58);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00498acc  google::LogDestination::SetLogFilenameExtension  size=300

/* google::LogDestination::SetLogFilenameExtension(char const*) */

void google::LogDestination::SetLogFilenameExtension
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               char *param_9,undefined8 param_10,undefined8 param_11,char *param_12,size_t param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t sVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined8 extraout_x1_00;
  size_t sVar6;
  long lVar7;
  LogDestination *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  MutexLock aMStack_68 [8];
  MutexLock aMStack_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  auVar8 = ::glog_internal_namespace_::MutexLock::MutexLock
                     (aMStack_68,(pthread_rwlock_t *)&DAT_005540fc);
  puVar3 = PTR_log_destinations__00524450;
  lVar7 = 0;
  uVar5 = extraout_x1;
  do {
    this = *(LogDestination **)(puVar3 + lVar7 * 8);
    sVar6 = param_13;
    if (this == (LogDestination *)0x0) {
                    /* try { // try from 00498b20 to 00498b27 has its CatchHandler @ 00498c1c */
      this = (LogDestination *)
             operator_new(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xb8,uVar5,
                          param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00498b2c to 00498b37 has its CatchHandler @ 00498bf8 */
      param_11 = 0;
      LogDestination(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                     (int)lVar7,(char *)0x0,param_12,param_13,param_14,param_15,param_16);
      *(LogDestination **)(puVar3 + lVar7 * 8) = this;
      sVar6 = param_13;
    }
                    /* try { // try from 00498b40 to 00498b47 has its CatchHandler @ 00498c1c */
    ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_60,(pthread_rwlock_t *)(this + 8));
    param_13 = strlen(param_9);
    this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (this + 0x78);
    sVar1 = (ulong)((byte)*this_00 >> 1);
    if (((byte)*this_00 & 1) != 0) {
      sVar1 = *(size_t *)(this + 0x80);
    }
    auVar8 = extraout_q0_00;
    if (param_13 == sVar1) {
                    /* try { // try from 00498b74 to 00498b87 has its CatchHandler @ 00498c08 */
      param_11 = 0xffffffffffffffff;
      param_12 = param_9;
      uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00
                      ,0,0xffffffffffffffff,param_9,param_13,param_14,param_15,param_16);
      sVar6 = param_13;
      auVar8 = extraout_q0_01;
      if (uVar4 != 0) goto LAB_00498b8c;
    }
    else {
LAB_00498b8c:
      param_13 = sVar6;
      if (*(FILE **)(this + 0x90) != (FILE *)0x0) {
        fclose(*(FILE **)(this + 0x90));
        *(undefined8 *)(this + 0x90) = 0;
        *(undefined4 *)(this + 0xa4) = 0x1f;
        auVar8 = extraout_q0_02;
      }
                    /* try { // try from 00498ba0 to 00498bab has its CatchHandler @ 00498c0c */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00,param_9);
    }
    auVar8 = ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_60);
    lVar7 = lVar7 + 1;
    uVar5 = extraout_x1_00;
    if (lVar7 == 4) {
      ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_68);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}


// ==== 0049822c  google::LogDestination::SetLogSymlink  size=352

/* google::LogDestination::SetLogSymlink(int, char const*) */

void google::LogDestination::SetLogSymlink
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint param_9,char *param_10,char *param_11,ulong param_12,
               ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined *puVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar3;
  ulong **ppuVar4;
  LogDestination *this;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  uint local_60 [4];
  ulong *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = (ulong *)((ulong)local_50 & 0xffffffff00000000);
  local_60[0] = param_9;
  if ((int)param_9 < 0) {
    param_11 = "severity >= 0";
    local_50 = MakeCheckOpString<int,int>
                         (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                          local_60,(uint *)&local_50,
                          (basic_ostream<char,std::__ndk1::char_traits<char>> *)"severity >= 0",
                          param_12,param_13,param_14,param_15,param_16);
    param_1_00 = extraout_q0_00;
  }
  else {
    local_50 = (ulong *)0x0;
  }
  if (local_50 == (ulong *)0x0) {
    local_50 = (ulong *)0x4;
    if ((int)param_9 < 4) {
      local_50 = (ulong *)0x0;
      local_60[0] = param_9;
    }
    else {
      param_11 = "severity < NUM_SEVERITIES";
      local_60[0] = param_9;
      local_50 = MakeCheckOpString<int,int>
                           (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                            local_60,(uint *)&local_50,
                            (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                            "severity < NUM_SEVERITIES",param_12,param_13,param_14,param_15,param_16
                           );
    }
    if (local_50 == (ulong *)0x0) {
      auVar5 = ::glog_internal_namespace_::MutexLock::MutexLock
                         ((MutexLock *)&local_50,(pthread_rwlock_t *)&DAT_005540fc);
      puVar2 = PTR_log_destinations__00524450;
      this = *(LogDestination **)(PTR_log_destinations__00524450 + (long)(int)param_9 * 8);
      if (this == (LogDestination *)0x0) {
                    /* try { // try from 004982b0 to 004982b7 has its CatchHandler @ 004983ac */
        this = (LogDestination *)
               operator_new(auVar5,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,0xb8,
                            extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004982bc to 004982c7 has its CatchHandler @ 0049838c */
        LogDestination(extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_9,(char *)0x0,param_12,param_13,param_14,param_15,param_16);
        *(LogDestination **)(puVar2 + (long)(int)param_9 * 8) = this;
      }
                    /* try { // try from 004982d4 to 004982db has its CatchHandler @ 004983ac */
      auVar5 = ::glog_internal_namespace_::MutexLock::MutexLock
                         ((MutexLock *)local_60,(pthread_rwlock_t *)(this + 8));
                    /* try { // try from 004982e0 to 004982e7 has its CatchHandler @ 0049839c */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(auVar5,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (this + 0x60),param_10);
      ::glog_internal_namespace_::MutexLock::~MutexLock((MutexLock *)local_60);
      ::glog_internal_namespace_::MutexLock::~MutexLock((MutexLock *)&local_50);
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar3 = 0x25e;
  }
  else {
    uVar3 = 0x25d;
  }
  ppuVar4 = &local_50;
  LogMessageFatal::LogMessageFatal
            ((LogMessageFatal *)local_60,"third-party/glog/glog-0.3.4/src/logging.cc",uVar3,ppuVar4)
  ;
                    /* WARNING: Subroutine does not return */
  LogMessageFatal::~LogMessageFatal
            ((LogMessageFatal *)local_60,extraout_x1_00,uVar3,ppuVar4,param_13,param_14,param_15,
             param_16);
}


// ==== 00495f90  google::LogDestination::hostname  size=116

/* google::LogDestination::hostname() */

undefined8 *
google::LogDestination::hostname
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  byte bVar2;
  undefined *puVar3;
  undefined1 auVar4 [16];
  
  puVar3 = PTR_hostname__00524448;
  uVar1 = (ulong)((byte)*PTR_hostname__00524448 >> 1);
  if ((*PTR_hostname__00524448 & 1) != 0) {
    uVar1 = *(ulong *)(PTR_hostname__00524448 + 8);
  }
  if (uVar1 == 0) {
    auVar4 = FUN_00496004(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)PTR_hostname__00524448);
    bVar2 = *puVar3;
    uVar1 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(puVar3 + 8);
    }
    if (uVar1 == 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             PTR_hostname__00524448,"(unknown)");
    }
  }
  return (undefined8 *)PTR_hostname__00524448;
}


// ==== 004979f8  google::LogMessage::Fail  size=24

/* google::LogMessage::Fail() */

void google::LogMessage::Fail(void)

{
  (**(code **)PTR_g_logging_fail_func_005244d8)();
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00497228  google::LogMessage::Flush  size=576

/* google::LogMessage::Flush() */

void __thiscall google::LogMessage::Flush(LogMessage *this)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  long *plVar6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  undefined *puVar10;
  undefined1 uVar11;
  uint uVar12;
  MutexLock aMStack_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar4 = *(long *)(this + 8);
  if ((*(char *)(lVar4 + 0x76b0) == '\0') &&
     (*(int *)PTR_FLAGS_minloglevel_005244f0 <= (int)*(char *)(lVar4 + 0x7628))) {
    *(long *)(lVar4 + 0x7690) = *(long *)(lVar4 + 0x7570) - *(long *)(lVar4 + 0x7568);
    lVar4 = *(long *)(this + 8);
    *(long *)(lVar4 + 0x7698) = *(long *)(lVar4 + 0x7690) - *(long *)(lVar4 + 0x7688);
    lVar4 = *(long *)(this + 8);
    lVar8 = *(long *)(lVar4 + 0x7690);
    cVar2 = *(char *)(lVar8 + lVar4 + 3);
    if (cVar2 == '\n') {
      uVar11 = 0;
    }
    else {
      uVar11 = *(undefined1 *)(lVar4 + lVar8 + 4);
      *(long *)(lVar4 + 0x7690) = lVar8 + 1;
      *(undefined1 *)(lVar4 + lVar8 + 4) = 10;
    }
    ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_60,(pthread_rwlock_t *)&DAT_005540fc);
    uVar9 = *(ulong *)(*(long *)(this + 8) + 0x7638);
    pcVar5 = *(code **)(*(long *)(this + 8) + 0x7630);
    if ((uVar9 & 1) != 0) {
      pcVar5 = *(code **)(pcVar5 + *(long *)(this + ((long)uVar9 >> 1)));
    }
                    /* try { // try from 0049730c to 0049730f has its CatchHandler @ 0049746c */
    (*pcVar5)();
    *(long *)(PTR_num_messages__005244f8 + (long)*(char *)(*(long *)(this + 8) + 0x7628) * 8) =
         *(long *)(PTR_num_messages__005244f8 + (long)*(char *)(*(long *)(this + 8) + 0x7628) * 8) +
         1;
    ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_60);
    lVar4 = *(long *)(this + 8);
    ::glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock
              ((ReaderMutexLock *)aMStack_60,(pthread_rwlock_t *)PTR_sink_mutex__005244a0);
    puVar10 = PTR_sinks__005244a8;
    plVar6 = *(long **)PTR_sinks__005244a8;
    if (plVar6 != (long *)0x0) {
      uVar12 = (uint)((ulong)(plVar6[1] - *plVar6) >> 3);
      while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
                    /* try { // try from 00497388 to 0049738b has its CatchHandler @ 0049747c */
        (**(code **)(**(long **)(**(long **)puVar10 + (ulong)uVar12 * 8) + 0x18))();
      }
    }
    puVar10 = *(undefined **)(lVar4 + 0x7630);
    if (((puVar10 == PTR_SendToSink_005244c8 || puVar10 == PTR_SendToSinkAndLog_005244d0) &&
        (*(ulong *)(lVar4 + 0x7638) == 0 ||
         (*(ulong *)(lVar4 + 0x7638) & 1) == 0 && puVar10 == (undefined *)0x0)) &&
       (*(long **)(lVar4 + 0x7640) != (long *)0x0)) {
                    /* try { // try from 004973f0 to 004973f3 has its CatchHandler @ 00497468 */
      (**(code **)(**(long **)(lVar4 + 0x7640) + 0x18))();
    }
    ::glog_internal_namespace_::ReaderMutexLock::~ReaderMutexLock((ReaderMutexLock *)aMStack_60);
    if (cVar2 != '\n') {
      *(undefined1 *)(*(long *)(*(long *)(this + 8) + 0x7690) + *(long *)(this + 8) + 3) = uVar11;
    }
    piVar7 = *(int **)(this + 8);
    iVar1 = *piVar7;
    if (iVar1 != 0) {
      piVar7 = (int *)__errno();
      *piVar7 = iVar1;
      piVar7 = *(int **)(this + 8);
    }
    *(undefined1 *)(piVar7 + 0x1dac) = 1;
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00496384  google::LogMessage::Init  size=1140

/* google::LogMessage::Init(char const*, int, int, void (google::LogMessage::*)()) */

void google::LogMessage::Init
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,
               undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 *param_9,char *param_10,ulong param_11,ulong param_12,
               ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  byte bVar1;
  long lVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  char *pcVar5;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar6;
  long *plVar7;
  size_t sVar8;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  uint uVar15;
  void *pvVar16;
  undefined8 uVar17;
  undefined8 extraout_d0;
  undefined1 extraout_q0 [16];
  undefined1 auVar18 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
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
  undefined1 extraout_q0_16 [16];
  undefined1 extraout_q0_17 [16];
  double dVar19;
  MutexLock local_e8 [128];
  long local_68;
  undefined1 extraout_q0_00 [16];
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  *param_9 = 0;
  uVar11 = param_13;
  uVar12 = param_14;
  if (((int)param_12 == 3) && (DAT_00527248 != '\0')) {
    uVar10 = param_12;
    ::glog_internal_namespace_::MutexLock::MutexLock(local_e8,(pthread_rwlock_t *)&DAT_005541f0);
    if ((DAT_005630c0 & 1) == 0) {
      DAT_005630c0 = 1;
      param_9[1] = &DAT_00554350;
      DAT_0055ba01 = 1;
    }
    else {
      param_9[1] = &DAT_0055ba08;
      DAT_005630b9 = 0;
    }
    ::glog_internal_namespace_::MutexLock::~MutexLock(local_e8);
    pvVar16 = (void *)param_9[1];
  }
  else {
    pvVar16 = operator_new(param_1_00,param_2,param_3,param_4_00,param_5,param_6,param_7,param_8,
                           0x76b8,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0049642c to 00496437 has its CatchHandler @ 004967f8 */
    uVar10 = 0;
    base_logging::LogStreamBuf::LogStreamBuf
              (extraout_q0,param_2,param_3,param_4_00,param_5,param_6,param_7,param_8,
               (LogStream *)((long)pvVar16 + 0x7538),(long)pvVar16 + 4,30000,0,uVar11,uVar12,
               param_15,param_16);
    *param_9 = pvVar16;
    param_9[1] = pvVar16;
    *(undefined1 *)((long)pvVar16 + 0x76b1) = 0;
  }
  *(undefined4 *)((long)pvVar16 + *(long *)(*(long *)((long)pvVar16 + 0x7538) + -0x18) + 0x75c8) =
       0x30;
  puVar4 = (undefined4 *)__errno();
  plVar14 = param_9 + 1;
  *(undefined4 *)*plVar14 = *puVar4;
  *(char *)(*plVar14 + 0x7628) = (char)param_12;
  *(int *)(*plVar14 + 0x762c) = (int)param_11;
  lVar13 = *plVar14;
  *(ulong *)(lVar13 + 0x7630) = param_13;
  *(ulong *)(lVar13 + 0x7638) = param_14;
  *(undefined8 *)(*plVar14 + 0x7640) = 0;
  *(undefined8 *)(*plVar14 + 0x7640) = 0;
  auVar18 = glog_internal_namespace_::WallTime_Now();
  *(long *)(*plVar14 + 0x7648) = (long)auVar18._0_8_;
  localtime_r((time_t *)(*plVar14 + 0x7648),(tm *)(*plVar14 + 0x7650));
  uVar15 = (uint)((auVar18._0_8_ - (double)*(long *)(*plVar14 + 0x7648)) * DAT_0020f768);
  dVar19 = DAT_0020f768;
  RawLog__SetLastTime((undefined8 *)(*plVar14 + 0x7650),uVar15);
  *(undefined8 *)(*plVar14 + 0x7690) = 0;
  *(undefined8 *)(*plVar14 + 0x7698) = 0;
  pcVar5 = glog_internal_namespace_::const_basename(param_10);
  uVar17 = extraout_q0_00._0_8_;
  *(char **)(*plVar14 + 0x76a0) = pcVar5;
  *(char **)(*plVar14 + 0x76a8) = param_10;
  *(undefined1 *)(*plVar14 + 0x76b0) = 0;
  if (((int)param_11 != -1) && (*PTR_FLAGS_log_prefix_00524478 != '\0')) {
    pbVar9 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x1;
    local_e8[0] = **(MutexLock **)(PTR_LogSeverityNames_00524440 + (long)(int)param_12 * 8);
    pbVar6 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
             std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0_00,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        (long *)(*plVar14 + 0x7538),(long)local_e8,1,uVar10,uVar11,uVar12,param_15,
                        param_16);
    *(undefined8 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x18) = 2;
    pbVar6 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       (extraout_q0_01,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        pbVar6,*(int *)(*plVar14 + 0x7660) + 1,pbVar9,uVar10,uVar11,uVar12,param_15,
                        param_16);
    *(undefined8 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x18) = 2;
    pbVar6 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       (extraout_q0_02,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        pbVar6,*(uint *)(*plVar14 + 0x765c),pbVar9,uVar10,uVar11,uVar12,param_15,
                        param_16);
    pbVar9 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x1;
    local_e8[0] = (MutexLock)0x20;
    pbVar6 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
             std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0_03,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        (long *)pbVar6,(long)local_e8,1,uVar10,uVar11,uVar12,param_15,param_16);
    *(undefined8 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x18) = 2;
    pbVar6 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       (extraout_q0_04,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        pbVar6,*(uint *)(*plVar14 + 0x7658),pbVar9,uVar10,uVar11,uVar12,param_15,
                        param_16);
    pbVar9 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x1;
    local_e8[0] = (MutexLock)0x3a;
    pbVar6 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
             std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0_05,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        (long *)pbVar6,(long)local_e8,1,uVar10,uVar11,uVar12,param_15,param_16);
    *(undefined8 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x18) = 2;
    pbVar6 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       (extraout_q0_06,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        pbVar6,*(uint *)(*plVar14 + 0x7654),pbVar9,uVar10,uVar11,uVar12,param_15,
                        param_16);
    pbVar9 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x1;
    local_e8[0] = (MutexLock)0x3a;
    pbVar6 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
             std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0_07,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        (long *)pbVar6,(long)local_e8,1,uVar10,uVar11,uVar12,param_15,param_16);
    *(undefined8 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x18) = 2;
    pbVar6 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       (extraout_q0_08,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        pbVar6,*(uint *)(*plVar14 + 0x7650),pbVar9,uVar10,uVar11,uVar12,param_15,
                        param_16);
    pbVar9 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x1;
    pbVar6 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
             std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0_09,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        (long *)pbVar6,0x22acf2,1,uVar10,uVar11,uVar12,param_15,param_16);
    *(undefined8 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x18) = 6;
    pbVar6 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       (extraout_q0_10,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        pbVar6,uVar15,pbVar9,uVar10,uVar11,uVar12,param_15,param_16);
    pbVar9 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x1;
    local_e8[0] = (MutexLock)0x20;
    pbVar6 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
             std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0_11,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        (long *)pbVar6,(long)local_e8,1,uVar10,uVar11,uVar12,param_15,param_16);
    *(undefined4 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x90) = 0x20;
    *(undefined8 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x18) = 5;
    uVar15 = glog_internal_namespace_::GetTID();
    pbVar6 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       (extraout_q0_12,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        pbVar6,uVar15,pbVar9,uVar10,uVar11,uVar12,param_15,param_16);
    *(undefined4 *)(pbVar6 + *(long *)(*(long *)pbVar6 + -0x18) + 0x90) = 0x30;
    local_e8[0] = (MutexLock)0x20;
    plVar7 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0_13,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        (long *)pbVar6,(long)local_e8,1,uVar10,uVar11,uVar12,param_15,param_16);
    pcVar5 = *(char **)(*plVar14 + 0x76a0);
    sVar8 = strlen(pcVar5);
    plVar7 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0_14,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        plVar7,(long)pcVar5,sVar8,uVar10,uVar11,uVar12,param_15,param_16);
    pbVar9 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x1;
    local_e8[0] = (MutexLock)0x3a;
    pbVar6 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
             std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0_15,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        plVar7,(long)local_e8,1,uVar10,uVar11,uVar12,param_15,param_16);
    pbVar6 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       (extraout_q0_16,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
                        pbVar6,*(uint *)(*plVar14 + 0x762c),pbVar9,uVar10,uVar11,uVar12,param_15,
                        param_16);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_17,dVar19,param_3,param_4_00,param_5,param_6,param_7,param_8,
               (long *)pbVar6,0x230f49,2,uVar10,uVar11,uVar12,param_15,param_16);
    uVar17 = extraout_d0;
  }
  puVar3 = PTR_FLAGS_log_backtrace_at_buf_00524480;
  lVar13 = *plVar14;
  *(long *)(lVar13 + 0x7688) = *(long *)(lVar13 + 0x7570) - *(long *)(lVar13 + 0x7568);
  bVar1 = *puVar3;
  uVar11 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar11 = *(ulong *)(puVar3 + 8);
  }
  if (uVar11 != 0) {
    FUN_0048c7c8(uVar17,local_e8,0x80,0x80,"%s:%d",*(undefined8 *)(*plVar14 + 0x76a0),
                 param_11 & 0xffffffff,param_15,param_16);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00496348  google::LogMessage::LogMessage  size=60

/* google::LogMessage::LogMessage(char const*, int, int, int, void (google::LogMessage::*)()) */

void __thiscall
google::LogMessage::LogMessage
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessage *this,char *param_10,ulong param_11,ulong param_12,undefined4 param_13,
          ulong param_14,ulong param_15,undefined8 param_16)

{
  *(undefined8 *)this = 0;
  Init(param_1_00,param_2,param_3,param_4_00,param_5_00,param_6,param_7,param_8,(undefined8 *)this,
       param_10,param_11,param_12,param_14,param_15,param_15,param_16);
  *(undefined4 *)(*(long *)(this + 8) + 0x7580) = param_13;
  return;
}


// ==== 0049680c  google::LogMessage::LogMessage  size=128

/* google::LogMessage::LogMessage(char const*, int, google::CheckOpString const&) */

void __thiscall
google::LogMessage::LogMessage
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3_00,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessage *this,char *param_10,ulong param_11,undefined8 *param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  byte *pbVar2;
  long *plVar3;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  byte *pbVar7;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  *(undefined8 *)this = 0;
  lVar4 = 3;
  uVar6 = 0;
  puVar5 = PTR_SendToLog_00524488;
  auVar8 = Init(param_1_00,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,
                (undefined8 *)this,param_10,param_11,3,(ulong)PTR_SendToLog_00524488,0,param_15,
                param_16);
  plVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (auVar8,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,
                      (long *)(*(long *)(this + 8) + 0x7538),0x2312c0,0xe,lVar4,(long)puVar5,uVar6,
                      param_15,param_16);
  pbVar7 = (byte *)*param_12;
  uVar1 = *(ulong *)(pbVar7 + 8);
  pbVar2 = *(byte **)(pbVar7 + 0x10);
  if ((*pbVar7 & 1) == 0) {
    pbVar2 = pbVar7 + 1;
    uVar1 = (ulong)(*pbVar7 >> 1);
  }
  plVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (extraout_q0,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,plVar3,
                      (long)pbVar2,uVar1,lVar4,(long)puVar5,uVar6,param_15,param_16);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (extraout_q0_00,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,plVar3,
             0x23169b,1,lVar4,(long)puVar5,uVar6,param_15,param_16);
  return;
}


// ==== 00496e5c  google::LogMessage::LogMessage  size=24

/* google::LogMessage::LogMessage(char const*, int) */

void __thiscall
google::LogMessage::LogMessage
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessage *this,char *param_10,ulong param_11)

{
  undefined *puVar1;
  undefined8 in_x6;
  undefined8 in_x7;
  
  puVar1 = PTR_SendToLog_00524488;
  *(undefined8 *)this = 0;
  Init(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(undefined8 *)this,
       param_10,param_11,0,(ulong)puVar1,0,in_x6,in_x7);
  return;
}


// ==== 00496e74  google::LogMessage::LogMessage  size=20

/* google::LogMessage::LogMessage(char const*, int, int) */

void __thiscall
google::LogMessage::LogMessage
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessage *this,char *param_10,ulong param_11,ulong param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  
  puVar1 = PTR_SendToLog_00524488;
  *(undefined8 *)this = 0;
  Init(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(undefined8 *)this,
       param_10,param_11,param_12,(ulong)puVar1,0,param_15,param_16);
  return;
}


// ==== 00496e88  google::LogMessage::LogMessage  size=76

/* google::LogMessage::LogMessage(char const*, int, int, google::LogSink*, bool) */

void __thiscall
google::LogMessage::LogMessage
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4_00,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessage *this,char *param_10,ulong param_11,ulong param_12,undefined8 param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  
  *(undefined8 *)this = 0;
  puVar1 = PTR_SendToSinkAndLog_005244d0;
  if ((param_14 & 1) == 0) {
    puVar1 = PTR_SendToSink_005244c8;
  }
  Init(param_1_00,param_2,param_3,param_4_00,param_5,param_6,param_7,param_8,(undefined8 *)this,
       param_10,param_11,param_12,(ulong)puVar1,0,param_15,param_16);
  *(undefined8 *)(*(long *)(this + 8) + 0x7640) = param_13;
  return;
}


// ==== 00496f4c  google::LogMessage::LogMessage  size=60

/* google::LogMessage::LogMessage(char const*, int, int,
   std::__ndk1::vector<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, std::__ndk1::allocator<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > > >*) */

void __thiscall
google::LogMessage::LogMessage
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4_00,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessage *this,char *param_10,ulong param_11,ulong param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  *(undefined8 *)this = 0;
  Init(param_1_00,param_2,param_3,param_4_00,param_5,param_6,param_7,param_8,(undefined8 *)this,
       param_10,param_11,param_12,(ulong)PTR_SaveOrSendToLog_005244e0,0,param_15,param_16);
  *(undefined8 *)(*(long *)(this + 8) + 0x7640) = param_13;
  return;
}


// ==== 004970ac  google::LogMessage::LogMessage  size=60

/* google::LogMessage::LogMessage(char const*, int, int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*) */

void __thiscall
google::LogMessage::LogMessage
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4_00,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessage *this,char *param_10,ulong param_11,ulong param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  *(undefined8 *)this = 0;
  Init(param_1_00,param_2,param_3,param_4_00,param_5,param_6,param_7,param_8,(undefined8 *)this,
       param_10,param_11,param_12,(ulong)PTR_WriteToStringAndLog_005244e8,0,param_15,param_16);
  *(undefined8 *)(*(long *)(this + 8) + 0x7640) = param_13;
  return;
}


// ==== 00496220  google::LogMessage::LogMessageData::LogMessageData  size=24

/* google::LogMessage::LogMessageData::LogMessageData() */

void __thiscall
google::LogMessage::LogMessageData::LogMessageData
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessageData *this)

{
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  base_logging::LogStreamBuf::LogStreamBuf
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (LogStream *)(this + 0x7538),(long)(this + 4),30000,0,in_x4,in_x5,in_x6,in_x7);
  return;
}


// ==== 004961bc  google::LogMessage::LogMessageData::~LogMessageData  size=100

/* google::LogMessage::LogMessageData::~LogMessageData() */

void __thiscall google::LogMessage::LogMessageData::~LogMessageData(LogMessageData *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00524458 + 0x40;
  *(undefined **)(this + 0x7538) = PTR_vtable_00524458 + 0x18;
  *(undefined **)(this + 0x7590) = puVar1;
  base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)(this + 0x7540));
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream();
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
  ~basic_ios<char,std::__ndk1::char_traits<char>>
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)(this + 0x7590));
  return;
}


// ==== 004979c4  google::LogMessage::RecordCrashReason  size=52

/* google::LogMessage::RecordCrashReason(google::glog_internal_namespace_::CrashReason*) */

void __thiscall google::LogMessage::RecordCrashReason(undefined8 param_1_00,undefined8 *param_2)

{
  long lVar1;
  
  *param_2 = DAT_0055b9f8;
  *(undefined4 *)(param_2 + 1) = DAT_0055b97c;
  lVar1 = DAT_0055b9d8;
  *(undefined4 *)(param_2 + 0x23) = 0;
  param_2[2] = &DAT_00554354 + lVar1;
  return;
}


// ==== 00496f88  google::LogMessage::SaveOrSendToLog  size=264

/* google::LogMessage::SaveOrSendToLog() */

void __thiscall
google::LogMessage::SaveOrSendToLog
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessage *this,undefined8 param_10,ulong param_11,undefined *param_12,
          undefined *param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  ulong __n;
  void *__dest;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar5 = *(long *)(this + 8);
  plVar3 = *(long **)(lVar5 + 0x7640);
  if (plVar3 == (long *)0x0) {
    SendToLog(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,param_11
              ,param_12,param_13,param_14,param_15,param_16);
    goto LAB_00497058;
  }
  uVar6 = *(ulong *)(lVar5 + 0x7688);
  uVar4 = *(long *)(lVar5 + 0x7690) + ~uVar6;
  iVar2 = (int)uVar4;
  __n = (ulong)iVar2;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(iVar2 << 1));
    if ((uVar4 & 0xffffffff) != 0) goto LAB_00497024;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,
                          param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    local_70 = uVar4 | 1;
    local_68 = __n;
    local_60 = __dest;
LAB_00497024:
    param_11 = __n;
    memcpy(__dest,(void *)(lVar5 + uVar6 + 4),__n);
    param_1 = extraout_q0;
  }
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0049703c to 00497047 has its CatchHandler @ 00497090 */
  FUN_002cfaa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,&local_70,
               param_11,param_12,param_13,param_14,param_15,param_16);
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


// ==== 0049688c  google::LogMessage::SendToLog  size=1424

/* google::LogMessage::SendToLog() */

void __thiscall
google::LogMessage::SendToLog
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessage *this,undefined8 param_10,undefined8 param_11,undefined *param_12,
          undefined *param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 uVar1;
  char cVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  int iVar7;
  size_t sVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar9;
  long *plVar10;
  long *extraout_x8;
  undefined *puVar11;
  long lVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong uVar16;
  long lVar17;
  LogDestination *this_00;
  ulong uVar18;
  undefined1 extraout_q0 [16];
  undefined1 auVar19 [16];
  undefined1 extraout_q0_00 [16];
  ReaderMutexLock aRStack_b0 [72];
  long local_68;
  
  lVar12 = tpidr_el0;
  local_68 = *(long *)(lVar12 + 0x28);
  if (((DAT_005631d0 & 1) == 0) &&
     (bVar6 = glog_internal_namespace_::IsGoogleLoggingInitialized(), !bVar6)) {
    param_11 = 0x42;
    memcpy(aRStack_b0,"WARNING: Logging before InitGoogleLogging() is written to STDERR\n",0x42);
    sVar8 = __strlen_chk(aRStack_b0,0x42);
    FUN_004975ec(aRStack_b0,sVar8);
    DAT_005631d0 = 1;
  }
  puVar11 = PTR_FLAGS_logtosinksonly_00524498;
  puVar4 = PTR_FLAGS_logtostderr_00524490;
  cVar2 = *PTR_FLAGS_logtosinksonly_00524498;
  if (cVar2 == '\0' && *PTR_FLAGS_logtostderr_00524490 == '\0') {
    bVar6 = glog_internal_namespace_::IsGoogleLoggingInitialized();
    puVar5 = PTR_FLAGS_logbuflevel_005244b0;
    puVar3 = PTR_log_destinations__00524450;
    if (bVar6) {
      auVar19 = extraout_q0;
      if (*puVar11 == '\0') {
        lVar9 = *(long *)(this + 8);
        cVar2 = *(char *)(lVar9 + 0x7628);
        uVar18 = *(ulong *)(lVar9 + 0x7690);
        if (*puVar4 == '\0') {
          if (-1 < cVar2) {
            uVar15 = *(undefined8 *)(lVar9 + 0x7648);
            uVar14 = extraout_x1;
            uVar16 = (ulong)(uint)(int)cVar2;
            do {
              this_00 = *(LogDestination **)(puVar3 + uVar16 * 8);
              iVar7 = *(int *)puVar5;
              if (this_00 == (LogDestination *)0x0) {
                this_00 = (LogDestination *)
                          operator_new(auVar19,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8,0xb8,uVar14,param_11,param_12,param_13,param_14,
                                       param_15,param_16);
                    /* try { // try from 00496a74 to 00496a7f has its CatchHandler @ 00496e24 */
                LogDestination::LogDestination
                          (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           this_00,(int)uVar16,(char *)0x0,param_12,param_13,param_14,param_15,
                           param_16);
                *(LogDestination **)(puVar3 + uVar16 * 8) = this_00;
              }
              param_13 = (undefined *)(uVar18 & 0xffffffff);
              param_11 = uVar15;
              param_12 = (undefined *)(lVar9 + 4);
              auVar19 = (**(code **)(**(long **)(this_00 + 0xb0) + 0x10))
                                  (*(long **)(this_00 + 0xb0),(long)iVar7 < (long)uVar16);
              bVar6 = 0 < (long)uVar16;
              uVar14 = extraout_x1_00;
              uVar16 = uVar16 - 1;
            } while (bVar6);
          }
        }
        else {
          auVar19 = FUN_00497600((int)cVar2,(undefined *)(lVar9 + 4),uVar18);
        }
      }
      lVar9 = *(long *)(this + 8);
      cVar2 = *(char *)(lVar9 + 0x7628);
      if ((*(int *)PTR_FLAGS_stderrthreshold_005244b8 <= (int)cVar2) ||
         (*PTR_FLAGS_alsologtostderr_005244c0 != '\0')) {
        auVar19 = FUN_00497600((int)cVar2,(undefined *)(lVar9 + 4),*(size_t *)(lVar9 + 0x7690));
        lVar9 = *(long *)(this + 8);
        cVar2 = *(char *)(lVar9 + 0x7628);
      }
      LogDestination::MaybeLogToEmail
                (auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)cVar2,
                 (void *)(lVar9 + 4),*(ulong *)(lVar9 + 0x7690),param_12,param_13,param_14,param_15,
                 param_16);
      lVar17 = *(long *)(this + 8);
      uVar14 = *(undefined8 *)(lVar17 + 0x76a8);
      uVar15 = *(undefined8 *)(lVar17 + 0x76a0);
      uVar18 = *(ulong *)(lVar17 + 0x7688);
      cVar2 = *(char *)(lVar17 + 0x7628);
      uVar1 = *(undefined4 *)(lVar17 + 0x762c);
      lVar9 = *(long *)(lVar17 + 0x7690);
      ::glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock
                (aRStack_b0,(pthread_rwlock_t *)PTR_sink_mutex__005244a0);
      puVar4 = PTR_sinks__005244a8;
      plVar10 = *(long **)PTR_sinks__005244a8;
      if (plVar10 != (long *)0x0) {
        uVar13 = (uint)((ulong)(plVar10[1] - *plVar10) >> 3);
        while (uVar13 = uVar13 - 1, -1 < (int)uVar13) {
          plVar10 = *(long **)(**(long **)puVar4 + (ulong)uVar13 * 8);
                    /* try { // try from 00496b94 to 00496bb3 has its CatchHandler @ 00496e34 */
          (**(code **)(*plVar10 + 0x10))
                    (plVar10,(int)cVar2,uVar14,uVar15,uVar1,lVar17 + 0x7650,lVar17 + uVar18 + 4,
                     lVar9 + ~uVar18);
        }
      }
      goto LAB_00496bb8;
    }
    cVar2 = *puVar11;
  }
  if (cVar2 == '\0') {
    lVar9 = *(long *)(this + 8);
    FUN_00497600((int)*(char *)(lVar9 + 0x7628),(undefined *)(lVar9 + 4),*(size_t *)(lVar9 + 0x7690)
                );
  }
  lVar17 = *(long *)(this + 8);
  uVar14 = *(undefined8 *)(lVar17 + 0x76a8);
  uVar15 = *(undefined8 *)(lVar17 + 0x76a0);
  uVar18 = *(ulong *)(lVar17 + 0x7688);
  cVar2 = *(char *)(lVar17 + 0x7628);
  uVar1 = *(undefined4 *)(lVar17 + 0x762c);
  lVar9 = *(long *)(lVar17 + 0x7690);
  ::glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock
            (aRStack_b0,(pthread_rwlock_t *)PTR_sink_mutex__005244a0);
  puVar4 = PTR_sinks__005244a8;
  plVar10 = *(long **)PTR_sinks__005244a8;
  if (plVar10 != (long *)0x0) {
    uVar13 = (uint)((ulong)(plVar10[1] - *plVar10) >> 3);
    while (uVar13 = uVar13 - 1, -1 < (int)uVar13) {
      plVar10 = *(long **)(**(long **)puVar4 + (ulong)uVar13 * 8);
                    /* try { // try from 004969d4 to 004969f3 has its CatchHandler @ 00496e38 */
      (**(code **)(*plVar10 + 0x10))
                (plVar10,(int)cVar2,uVar14,uVar15,uVar1,lVar17 + 0x7650,lVar17 + uVar18 + 4,
                 lVar9 + ~uVar18);
    }
  }
LAB_00496bb8:
  ::glog_internal_namespace_::ReaderMutexLock::~ReaderMutexLock(aRStack_b0);
  if ((*(char *)(*(long *)(this + 8) + 0x7628) != '\x03') || (DAT_00527248 == '\0')) {
    if (*(long *)(lVar12 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (*(char *)(*(long *)(this + 8) + 0x76b1) != '\0') {
    DAT_00554240 = &DAT_00554354 + DAT_0055b9d8;
    DAT_00554230 = DAT_0055b9f8;
    DAT_00554238 = DAT_0055b97c;
    DAT_00554348 = 0;
    glog_internal_namespace_::SetCrashReason(0x554230);
    iVar7 = (int)*(undefined8 *)(*(long *)(this + 8) + 0x7690);
    lVar12 = (long)iVar7;
    if (0xfe < iVar7) {
      lVar12 = 0xff;
    }
    __memcpy_chk(&DAT_005630c4,*(long *)(this + 8) + 4,lVar12,0x100);
    (&DAT_005630c4)[lVar12] = 0;
    DAT_005631c8 = *(undefined8 *)(*(long *)(this + 8) + 0x7648);
  }
  puVar4 = PTR_log_destinations__00524450;
  if (*PTR_FLAGS_logtosinksonly_00524498 == '\0' && *PTR_FLAGS_logtostderr_00524490 == '\0') {
    lVar12 = 0;
    do {
      if (*(long *)(puVar4 + lVar12) != 0) {
        plVar10 = *(long **)(*(long *)(puVar4 + lVar12) + 0xb0);
        (**(code **)(*plVar10 + 0x10))(plVar10,1,0,&DAT_00232a58,0);
      }
      lVar12 = lVar12 + 8;
    } while (lVar12 != 0x20);
  }
  if ((DAT_00554134 != '\0') &&
     (iVar7 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_005540fc), iVar7 != 0)) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar12 = *(long *)(this + 8);
  ::glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock
            (aRStack_b0,(pthread_rwlock_t *)PTR_sink_mutex__005244a0);
  puVar4 = PTR_sinks__005244a8;
  plVar10 = *(long **)PTR_sinks__005244a8;
  if (plVar10 != (long *)0x0) goto LAB_00496de0;
  do {
    puVar11 = *(undefined **)(lVar12 + 0x7630);
    if (((puVar11 == PTR_SendToSink_005244c8 || puVar11 == PTR_SendToSinkAndLog_005244d0) &&
        (*(ulong *)(lVar12 + 0x7638) == 0 ||
         (*(ulong *)(lVar12 + 0x7638) & 1) == 0 && puVar11 == (undefined *)0x0)) &&
       (*(long **)(lVar12 + 0x7640) != (long *)0x0)) {
                    /* try { // try from 00496db0 to 00496db3 has its CatchHandler @ 00496e1c */
      (**(code **)(**(long **)(lVar12 + 0x7640) + 0x18))();
    }
    ::glog_internal_namespace_::ReaderMutexLock::~ReaderMutexLock(aRStack_b0);
    write(2,"*** Check failure stack trace: ***\n",0x23);
    (**(code **)PTR_g_logging_fail_func_005244d8)();
    plVar10 = extraout_x8;
LAB_00496de0:
    uVar13 = (uint)((ulong)(plVar10[1] - *plVar10) >> 3);
    while (uVar13 = uVar13 - 1, -1 < (int)uVar13) {
                    /* try { // try from 00496e0c to 00496e0f has its CatchHandler @ 00496e20 */
      (**(code **)(**(long **)(**(long **)puVar4 + (ulong)uVar13 * 8) + 0x18))();
    }
  } while( true );
}


// ==== 00496ef8  google::LogMessage::SendToSink  size=84

/* google::LogMessage::SendToSink() */

void __thiscall google::LogMessage::SendToSink(LogMessage *this)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)(this + 8);
  plVar1 = *(long **)(lVar2 + 0x7640);
  if (plVar1 != (long *)0x0) {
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


// ==== 00496ed4  google::LogMessage::SendToSinkAndLog  size=36

/* google::LogMessage::SendToSinkAndLog() */

void __thiscall
google::LogMessage::SendToSinkAndLog
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessage *this,undefined8 param_10,undefined8 param_11,undefined *param_12,
          undefined *param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  undefined1 auVar1 [16];
  
  auVar1 = SendToSink(this);
  SendToLog(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1,param_11
            ,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00497a2c  google::LogMessage::SendToSyslogAndLog  size=128

/* google::LogMessage::SendToSyslogAndLog() */

void __thiscall
google::LogMessage::SendToSyslogAndLog
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessage *this)

{
  char *__ident;
  undefined8 extraout_x1;
  ulong uVar1;
  undefined *puVar2;
  undefined *in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined1 extraout_q0 [16];
  
  if ((DAT_005631d1 & 1) == 0) {
    __ident = glog_internal_namespace_::ProgramInvocationShortName();
    openlog(__ident,0xb,8);
    DAT_005631d1 = 1;
  }
  lVar3 = *(long *)(this + 8);
  uVar1 = (ulong)*(uint *)(lVar3 + 0x7698);
  puVar2 = (undefined *)(lVar3 + *(long *)(lVar3 + 0x7688) + 4);
  syslog(*(uint *)(&DAT_00259034 + (long)*(char *)(lVar3 + 0x7628) * 4) | 8,"%.*s");
  SendToLog(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1,
            uVar1,puVar2,in_x4,in_x5,in_x6,in_x7);
  return;
}


// ==== 004970e8  google::LogMessage::WriteToStringAndLog  size=80

/* google::LogMessage::WriteToStringAndLog() */

void __thiscall
google::LogMessage::WriteToStringAndLog
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessage *this,undefined8 param_10,ulong param_11,undefined *param_12,
          undefined *param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  long lVar1;
  undefined1 extraout_q0 [16];
  
  lVar1 = *(long *)(this + 8);
  if (*(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (lVar1 + 0x7640) !=
      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
    param_11 = (ulong)(int)(*(int *)(lVar1 + 0x7690) + ~(uint)*(long *)(lVar1 + 0x7688));
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(*(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (lVar1 + 0x7640),(void *)(lVar1 + *(long *)(lVar1 + 0x7688) + 4),param_11);
    param_10 = extraout_x1;
    param_1 = extraout_q0;
  }
  SendToLog(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,param_11,
            param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00497490  google::LogMessage::preserved_errno  size=12

/* google::LogMessage::preserved_errno() const */

undefined4 __thiscall google::LogMessage::preserved_errno(LogMessage *this)

{
  return **(undefined4 **)(this + 8);
}


// ==== 00497190  google::LogMessage::~LogMessage  size=148

/* google::LogMessage::~LogMessage() */

void __thiscall google::LogMessage::~LogMessage(LogMessage *this)

{
  undefined *puVar1;
  void *this_00;
  
                    /* try { // try from 004971a4 to 004971a7 has its CatchHandler @ 00497224 */
  Flush(this);
  this_00 = *(void **)this;
  if (this_00 != (void *)0x0) {
    puVar1 = PTR_vtable_00524458 + 0x40;
    *(undefined **)((long)this_00 + 0x7538) = PTR_vtable_00524458 + 0x18;
    *(undefined **)((long)this_00 + 0x7590) = puVar1;
    base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)((long)this_00 + 0x7540));
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream();
    std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
    ~basic_ios<char,std::__ndk1::char_traits<char>>
              ((basic_ios<char,std::__ndk1::char_traits<char>> *)((long)this_00 + 0x7590));
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0049a77c  google::LogMessageFatal::LogMessageFatal  size=24

/* google::LogMessageFatal::LogMessageFatal(char const*, int) */

void __thiscall
google::LogMessageFatal::LogMessageFatal
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          LogMessageFatal *this,char *param_10,ulong param_11)

{
  undefined *puVar1;
  undefined8 in_x6;
  undefined8 in_x7;
  
  puVar1 = PTR_SendToLog_00524488;
  *(undefined8 *)this = 0;
  LogMessage::Init(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)this,param_10,param_11,3,(ulong)puVar1,0,in_x6,in_x7);
  return;
}


// ==== 0049a794  google::LogMessageFatal::LogMessageFatal  size=4

/* google::LogMessageFatal::LogMessageFatal(char const*, int, google::CheckOpString const&) */

void __thiscall
google::LogMessageFatal::LogMessageFatal
          (LogMessageFatal *this,char *param_1,ulong param_3_00,undefined8 *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long *plVar3;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 in_x6;
  undefined8 in_x7;
  byte *pbVar7;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  *(undefined8 *)this = 0;
  lVar4 = 3;
  uVar6 = 0;
  puVar5 = PTR_SendToLog_00524488;
  auVar8 = LogMessage::Init(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined8 *)this,
                            param_1,param_3_00,3,(ulong)PTR_SendToLog_00524488,0,in_x6,in_x7);
  plVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (long *)(*(long *)(this + 8) + 0x7538),0x2312c0,0xe,lVar4,(long)puVar5,uVar6,
                      in_x6,in_x7);
  pbVar7 = (byte *)*param_3;
  uVar1 = *(ulong *)(pbVar7 + 8);
  pbVar2 = *(byte **)(pbVar7 + 0x10);
  if ((*pbVar7 & 1) == 0) {
    pbVar2 = pbVar7 + 1;
    uVar1 = (ulong)(*pbVar7 >> 1);
  }
  plVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,(long)pbVar2,
                      uVar1,lVar4,(long)puVar5,uVar6,in_x6,in_x7);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,0x23169b,1,lVar4,
             (long)puVar5,uVar6,in_x6,in_x7);
  return;
}


// ==== 0049a798  google::LogMessageFatal::~LogMessageFatal  size=56

/* google::LogMessageFatal::~LogMessageFatal() */

void __thiscall
google::LogMessageFatal::~LogMessageFatal
          (LogMessageFatal *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ulong *puVar1;
  undefined8 extraout_x1;
  
                    /* try { // try from 0049a7a8 to 0049a7bb has its CatchHandler @ 0049a7bc */
  LogMessage::Flush((LogMessage *)this);
  puVar1 = (ulong *)(**(code **)PTR_g_logging_fail_func_005244d8)();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0049a7a8 with catch @ 0049a7bc
                        */
  LogMessage::~LogMessage((LogMessage *)this);
                    /* WARNING: Subroutine does not return */
  FUN_002cb8e0(puVar1,extraout_x1,param_2,param_3,param_4,param_5,param_6,param_7);
}


// ==== 004983c8  google::LogSink::WaitTillSent  size=4

/* google::LogSink::WaitTillSent() */

void __thiscall google::LogSink::WaitTillSent(LogSink *this)

{
  return;
}


// ==== 004983c0  google::LogSink::~LogSink  size=4

/* google::LogSink::~LogSink() */

void __thiscall google::LogSink::~LogSink(void)

{
  return;
}


// ==== 004983c4  google::LogSink::~LogSink  size=4

/* google::LogSink::~LogSink() */

void __thiscall google::LogSink::~LogSink(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x4983c8);
  (*pcVar1)();
}


// ==== 00498d30  google::LogToStderr  size=144

/* google::LogToStderr() */

void google::LogToStderr(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
                        undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                        undefined8 param_8,undefined8 param_9,undefined8 param_10,
                        undefined8 param_11,undefined8 param_12,undefined8 param_13,
                        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  int iVar2;
  undefined1 auVar3 [16];
  MutexLock aMStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_40,(pthread_rwlock_t *)&DAT_005540fc);
  *(undefined4 *)PTR_FLAGS_stderrthreshold_005244b8 = 0;
  auVar3 = ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_40);
  iVar2 = 0;
  do {
    auVar3 = LogDestination::SetLogDestination
                       (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,"",
                        param_11,param_12,param_13,param_14,param_15,param_16);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049c150  google::MakeCheckOpString<int,int>  size=172

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   google::MakeCheckOpString<int, int>(int const&, int const&, char const*) */

ulong * google::MakeCheckOpString<int,int>
                  (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
                  undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                  undefined8 param_8,uint *param_9,uint *param_10,
                  basic_ostream<char,std::__ndk1::char_traits<char>> *param_11,ulong param_12,
                  ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong *puVar2;
  undefined8 extraout_x1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar3;
  undefined1 auVar4 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  basic_ostream<char,std::__ndk1::char_traits<char>> *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar4 = base::CheckOpMessageBuilder::CheckOpMessageBuilder
                     (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                      (CheckOpMessageBuilder *)&local_40,(char *)param_11,param_11,param_12,param_13
                      ,param_14,param_15,param_16);
                    /* try { // try from 0049c18c to 0049c1bb has its CatchHandler @ 0049c1fc */
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
            (auVar4,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,local_40,*param_9,
             param_11,param_12,param_13,param_14,param_15,param_16);
  pbVar3 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x5;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
             (long *)local_40,0x23147e,5,param_12,param_13,param_14,param_15,param_16);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
            (extraout_q0_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,local_40,
             *param_10,pbVar3,param_12,param_13,param_14,param_15,param_16);
  puVar2 = base::CheckOpMessageBuilder::NewString
                     (extraout_q0_01,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                      (CheckOpMessageBuilder *)&local_40,extraout_x1,pbVar3,param_12,param_13,
                      param_14,param_15,param_16);
  (**(code **)(*(long *)local_40 + 8))(local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return puVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044c850  google::MakeCheckOpString<unsigned_char_const*,unsigned_char_const*>  size=188

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   google::MakeCheckOpString<unsigned char const*, unsigned char const*>(unsigned char const*
   const&, unsigned char const* const&, char const*) */

ulong * google::MakeCheckOpString<unsigned_char_const*,unsigned_char_const*>
                  (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
                  undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                  undefined8 param_8,undefined8 *param_9,undefined8 *param_10,char *param_11,
                  long param_12,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16
                  )

{
  long lVar1;
  size_t sVar2;
  long *plVar3;
  ulong *puVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  base::CheckOpMessageBuilder::CheckOpMessageBuilder
            (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
             (CheckOpMessageBuilder *)&local_40,param_11,param_11,param_12,param_13,param_14,
             param_15,param_16);
  pcVar5 = (char *)*param_9;
  sVar2 = strlen(pcVar5);
                    /* try { // try from 0044c898 to 0044c8d3 has its CatchHandler @ 0044c90c */
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,local_40,
             (long)pcVar5,sVar2,param_12,param_13,param_14,param_15,param_16);
  plVar3 = (long *)base::CheckOpMessageBuilder::ForVar2
                             (extraout_q0_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                              param_8,(CheckOpMessageBuilder *)&local_40,extraout_x1,sVar2,param_12,
                              param_13,param_14,param_15,param_16);
  pcVar5 = (char *)*param_10;
  sVar2 = strlen(pcVar5);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (extraout_q0_01,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,plVar3,
             (long)pcVar5,sVar2,param_12,param_13,param_14,param_15,param_16);
  puVar4 = base::CheckOpMessageBuilder::NewString
                     (extraout_q0_02,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                      (CheckOpMessageBuilder *)&local_40,extraout_x1_00,sVar2,param_12,param_13,
                      param_14,param_15,param_16);
  base::CheckOpMessageBuilder::~CheckOpMessageBuilder((CheckOpMessageBuilder *)&local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return puVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049a8f8  google::MakeCheckOpValueString<char>  size=172

/* void google::MakeCheckOpValueString<char>(std::__ndk1::basic_ostream<char,
   std::__ndk1::char_traits<char> >*, char const&) */

void google::MakeCheckOpValueString<char>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,byte *param_10,undefined8 param_11,ulong param_12,
               ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *this;
  long *plVar2;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar3;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  byte local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_10 - 0x20 < 0x5f) {
    plVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9,0x22fcc2,1,param_12,param_13,param_14,param_15,param_16);
    local_3c[0] = *param_10;
    plVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        plVar2,(long)local_3c,1,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
               0x22fcc2,1,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    pbVar3 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0xb;
    this = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
           std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      0x230e79,0xb,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,
               (short)(char)*param_10,pbVar3,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049a9a4  google::MakeCheckOpValueString<signed_char>  size=172

/* void google::MakeCheckOpValueString<signed char>(std::__ndk1::basic_ostream<char,
   std::__ndk1::char_traits<char> >*, signed char const&) */

void google::MakeCheckOpValueString<signed_char>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,byte *param_10,undefined8 param_11,ulong param_12,
               ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  basic_ostream<char,std::__ndk1::char_traits<char>> *this;
  long *plVar2;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar3;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  byte local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_10 - 0x20 < 0x5f) {
    plVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9,0x22fcc2,1,param_12,param_13,param_14,param_15,param_16);
    local_3c[0] = *param_10;
    plVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        plVar2,(long)local_3c,1,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_01,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
               0x22fcc2,1,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    pbVar3 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x12;
    this = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
           std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      0x230e72,0x12,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,
               (short)(char)*param_10,pbVar3,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049aa50  google::MakeCheckOpValueString<unsigned_char>  size=172

/* void google::MakeCheckOpValueString<unsigned char>(std::__ndk1::basic_ostream<char,
   std::__ndk1::char_traits<char> >*, unsigned char const&) */

void google::MakeCheckOpValueString<unsigned_char>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,byte *param_10,undefined8 param_11,ulong param_12,
               ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  basic_ostream<char,std::__ndk1::char_traits<char>> *this;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar3;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  byte local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_10 - 0x20 < 0x5f) {
    plVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9,0x22fcc2,1,param_12,param_13,param_14,param_15,param_16);
    local_3c[0] = *param_10;
    plVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        plVar2,(long)local_3c,1,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
               0x22fcc2,1,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    pbVar3 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x14;
    this = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
           std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      0x230e70,0x14,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
              (extraout_q0_01,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,
               (ulong)*param_10,pbVar3,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049ca64  google::RawLog__  size=624

/* google::RawLog__(int, char const*, int, char const*, ...) */

void google::RawLog__(int param_1,char *param_2,undefined4 param_3,char *param_4,undefined8 param_5,
                     undefined8 param_6,undefined8 param_7,undefined8 param_8,...)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  byte bVar9;
  uint uVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined1 **__arg;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  size_t __maxlen;
  undefined8 local_ca0;
  undefined8 uStack_c98;
  undefined8 local_c90;
  undefined8 uStack_c88;
  int local_c5c;
  char *local_c58;
  undefined1 *local_c50;
  undefined1 *puStack_c48;
  undefined8 *puStack_c40;
  undefined8 uStack_c38;
  char acStack_c28 [3000];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  local_ca0 = param_5;
  uStack_c98 = param_6;
  local_c90 = param_7;
  uStack_c88 = param_8;
  if (((*(int *)PTR_FLAGS_stderrthreshold_005244b8 <= param_1) ||
      (*PTR_FLAGS_alsologtostderr_005244c0 != '\0' || *PTR_FLAGS_logtostderr_00524490 != '\0')) ||
     (bVar8 = glog_internal_namespace_::IsGoogleLoggingInitialized(), !bVar8)) {
    uVar5 = DAT_005631f4;
    uVar4 = DAT_005631f0;
    uVar3 = DAT_005631ec;
    local_c58 = acStack_c28;
    local_c5c = 3000;
    cVar1 = **(char **)(PTR_LogSeverityNames_00524440 + (long)param_1 * 8);
    uVar10 = DAT_005631f8 + 1;
    glog_internal_namespace_::GetTID();
    glog_internal_namespace_::const_basename(param_2);
    uVar13 = (ulong)uVar10;
    uVar14 = (ulong)uVar5;
    uVar15 = (ulong)uVar4;
    uVar16 = (ulong)uVar3;
    FUN_0049ccd4((long *)&local_c58,&local_c5c,"%c%02d%02d %02d:%02d:%02d.%06d %5u %s:%d] RAW: ",
                 (long)cVar1 & 0xffffffff,uVar13,uVar14,uVar15,uVar16);
    pcVar7 = local_c58;
    iVar6 = local_c5c;
    puStack_c40 = &local_ca0;
    puStack_c48 = &stack0xfffffffffffff380;
    __maxlen = (size_t)local_c5c;
    __arg = &local_c50;
    uStack_c38 = 0xffffff80ffffffe0;
    local_c50 = (undefined1 *)register0x00000008;
    uVar10 = vsnprintf(local_c58,__maxlen,param_4,__arg);
    pcVar12 = "RAW_LOG ERROR: The Message was too long!\n";
    if ((-1 < (int)uVar10) && ((int)uVar10 <= iVar6)) {
      local_c5c = iVar6 - uVar10;
      local_c58 = pcVar7 + uVar10;
      pcVar12 = "\n";
    }
    FUN_0049ccd4((long *)&local_c58,&local_c5c,pcVar12,__arg,uVar13,uVar14,uVar15,uVar16);
    uVar11 = __strlen_chk(acStack_c28,3000);
    __write_chk(2,acStack_c28,uVar11,3000);
    if (param_1 == 3) {
      bVar9 = FUN_00505f10('\0','\x01',&DAT_00563348);
      if ((bVar9 & 1) == 0) {
        DAT_00563228 = param_2;
        DAT_00563230 = param_3;
        __memcpy_chk(&DAT_00563349,pcVar7,__maxlen,0xbb9);
        DAT_00563238 = &DAT_00563349;
        DAT_00563340 = 0;
        glog_internal_namespace_::SetCrashReason(0x563228);
      }
      LogMessage::Fail();
      goto LAB_0049ccd0;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
LAB_0049ccd0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049ca38  google::RawLog__SetLastTime  size=44

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* google::RawLog__SetLastTime(tm const&, int) */

void google::RawLog__SetLastTime(undefined8 *param_1,undefined4 param_2)

{
  DAT_00563218 = param_1[6];
  uRam0000000000563200 = param_1[3];
  _DAT_005631f8 = param_1[2];
  uRam0000000000563210 = param_1[5];
  _DAT_00563208 = param_1[4];
  _DAT_005631f0 = param_1[1];
  _DAT_005631e8 = *param_1;
  DAT_00563220 = param_2;
  return;
}


// ==== 00498a18  google::RemoveLogSink  size=176

/* google::RemoveLogSink(google::LogSink*) */

void google::RemoveLogSink(long param_1)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  uint uVar6;
  MutexLock aMStack_30 [8];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock
            (aMStack_30,(pthread_rwlock_t *)PTR_sink_mutex__005244a0);
  puVar3 = PTR_sinks__005244a8;
  plVar4 = *(long **)PTR_sinks__005244a8;
  if (plVar4 != (long *)0x0) {
    lVar1 = *plVar4;
    lVar5 = plVar4[1] - lVar1 >> 3;
    uVar6 = (uint)lVar5;
    do {
      uVar6 = uVar6 - 1;
      if ((int)uVar6 < 0) goto LAB_00498a9c;
    } while (*(long *)(lVar1 + (ulong)uVar6 * 8) != param_1);
    *(undefined8 *)(lVar1 + (ulong)uVar6 * 8) = *(undefined8 *)(lVar1 + lVar5 * 8 + -8);
    *(long *)(*(long *)puVar3 + 8) = *(long *)(*(long *)puVar3 + 8) + -8;
  }
LAB_00498a9c:
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_30);
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049749c  google::ReprintFatalMessage  size=316

/* google::ReprintFatalMessage() */

undefined1  [16]
google::ReprintFatalMessage
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined1 *param_12,
          ulong param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 extraout_x1;
  undefined8 uVar8;
  undefined8 extraout_x1_00;
  long lVar9;
  LogDestination *this;
  undefined1 extraout_q0 [16];
  undefined1 auVar10 [16];
  undefined1 extraout_q0_00 [16];
  
  if ((DAT_005630c4 != '\0') &&
     (uVar7 = __strlen_chk(&DAT_005630c4,0x100), puVar4 = PTR_FLAGS_logtosinksonly_00524498,
     puVar3 = PTR_FLAGS_logtostderr_00524490, param_1 = extraout_q0,
     *PTR_FLAGS_logtosinksonly_00524498 == '\0')) {
    if (*PTR_FLAGS_logtostderr_00524490 != '\0') {
LAB_00497510:
      auVar10 = FUN_00497600(2,&DAT_005630c4,(long)(int)uVar7);
      return auVar10;
    }
    param_1 = FUN_004975ec(&DAT_005630c4,(long)(int)uVar7);
    uVar6 = DAT_005631c8;
    puVar5 = PTR_FLAGS_logbuflevel_005244b0;
    puVar2 = PTR_log_destinations__00524450;
    if (*puVar4 == '\0') {
      if (*puVar3 != '\0') goto LAB_00497510;
      lVar9 = 2;
      uVar8 = extraout_x1;
      do {
        this = *(LogDestination **)(puVar2 + lVar9 * 8);
        iVar1 = *(int *)puVar5;
        if (this == (LogDestination *)0x0) {
          this = (LogDestination *)
                 operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xb8,
                              uVar8,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00497594 to 0049759f has its CatchHandler @ 004975d8 */
          LogDestination::LogDestination
                    (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                     (int)lVar9,(char *)0x0,param_12,param_13,param_14,param_15,param_16);
          *(LogDestination **)(puVar2 + lVar9 * 8) = this;
        }
        param_13 = (ulong)uVar7;
        param_11 = uVar6;
        param_12 = &DAT_005630c4;
        param_1 = (**(code **)(**(long **)(this + 0xb0) + 0x10))
                            (*(long **)(this + 0xb0),iVar1 < lVar9);
        lVar9 = lVar9 + -1;
        uVar8 = extraout_x1_00;
      } while (lVar9 != -1);
    }
  }
  return param_1;
}


// ==== 00498e90  google::SendEmail  size=8

/* google::SendEmail(char const*, char const*, char const*) */

uint google::SendEmail(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
                      undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                      undefined8 param_8,undefined *param_9,FILE *param_10,FILE *param_11,
                      undefined8 param_12,undefined *param_13,ulong param_14,undefined8 param_15,
                      undefined8 param_16)

{
  uint uVar1;
  
  uVar1 = src_logging__00498e98
                    (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                     param_9,param_10,param_11,(FILE *)0x1,param_13,param_14,param_15,param_16);
  return uVar1;
}


// ==== 00498c98  google::SetEmailLogging  size=132

/* google::SetEmailLogging(int, char const*) */

void google::SetEmailLogging
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined4 param_9,char *param_10)

{
  long lVar1;
  undefined1 auVar2 [16];
  MutexLock aMStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar2 = ::glog_internal_namespace_::MutexLock::MutexLock
                     (aMStack_40,(pthread_rwlock_t *)&DAT_005540fc);
  *(undefined4 *)PTR_email_logging_severity__00524510 = param_9;
                    /* try { // try from 00498cdc to 00498ceb has its CatchHandler @ 00498d1c */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(auVar2,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         PTR_addresses__00524528,param_10);
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004980c8  google::SetLogDestination  size=4

/* google::SetLogDestination(int, char const*) */

void google::SetLogDestination(int param_1,char *param_2)

{
  size_t sVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  size_t sVar5;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  LogDestination *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  undefined1 auVar6 [16];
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
  MutexLock aMStack_58 [8];
  MutexLock aMStack_50 [8];
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  auVar6 = ::glog_internal_namespace_::MutexLock::MutexLock
                     (aMStack_58,(pthread_rwlock_t *)&DAT_005540fc);
  puVar3 = PTR_log_destinations__00524450;
  this = *(LogDestination **)(PTR_log_destinations__00524450 + (long)param_1 * 8);
  if (this == (LogDestination *)0x0) {
    this = (LogDestination *)
           operator_new(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0xb8,extraout_x1,in_x2,
                        in_x3,in_x4,in_x5,in_x6,in_x7);
    LogDestination::LogDestination
              (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1,(char *)0x0,in_x3,
               in_x4,in_x5,in_x6,in_x7);
    *(LogDestination **)(puVar3 + (long)param_1 * 8) = this;
  }
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_50,(pthread_rwlock_t *)(this + 8));
  this[0x44] = (LogDestination)0x1;
  sVar5 = strlen(param_2);
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + 0x48);
  sVar1 = (ulong)((byte)*this_00 >> 1);
  if (((byte)*this_00 & 1) != 0) {
    sVar1 = *(size_t *)(this + 0x50);
  }
  auVar6 = extraout_q0_00;
  if ((sVar5 != sVar1) ||
     (uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_00,0,
                      0xffffffffffffffff,param_2,sVar5,in_x5,in_x6,in_x7), auVar6 = extraout_q0_01,
     uVar4 != 0)) {
    if (*(FILE **)(this + 0x90) != (FILE *)0x0) {
      fclose(*(FILE **)(this + 0x90));
      *(undefined8 *)(this + 0x90) = 0;
      *(undefined4 *)(this + 0xa4) = 0x1f;
      auVar6 = extraout_q0_02;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_00,param_2);
  }
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_50);
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_58);
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00498ac8  google::SetLogFilenameExtension  size=4

/* google::SetLogFilenameExtension(char const*) */

void google::SetLogFilenameExtension(char *param_1)

{
  size_t sVar1;
  long lVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined8 extraout_x1_00;
  undefined8 in_x2;
  char *in_x3;
  size_t in_x4;
  size_t sVar6;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar7;
  LogDestination *this;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  undefined1 auVar8 [16];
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
  MutexLock aMStack_68 [8];
  MutexLock aMStack_60 [8];
  long lStack_58;
  
  lVar2 = tpidr_el0;
  lStack_58 = *(long *)(lVar2 + 0x28);
  auVar8 = ::glog_internal_namespace_::MutexLock::MutexLock
                     (aMStack_68,(pthread_rwlock_t *)&DAT_005540fc);
  puVar3 = PTR_log_destinations__00524450;
  lVar7 = 0;
  uVar5 = extraout_x1;
  do {
    this = *(LogDestination **)(puVar3 + lVar7 * 8);
    sVar6 = in_x4;
    if (this == (LogDestination *)0x0) {
      this = (LogDestination *)
             operator_new(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0xb8,uVar5,in_x2,in_x3,
                          in_x4,in_x5,in_x6,in_x7);
      in_x2 = 0;
      LogDestination::LogDestination
                (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this,(int)lVar7,(char *)0x0,
                 in_x3,in_x4,in_x5,in_x6,in_x7);
      *(LogDestination **)(puVar3 + lVar7 * 8) = this;
      sVar6 = in_x4;
    }
    ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_60,(pthread_rwlock_t *)(this + 8));
    in_x4 = strlen(param_1);
    this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (this + 0x78);
    sVar1 = (ulong)((byte)*this_00 >> 1);
    if (((byte)*this_00 & 1) != 0) {
      sVar1 = *(size_t *)(this + 0x80);
    }
    auVar8 = extraout_q0_00;
    if (in_x4 == sVar1) {
      in_x2 = 0xffffffffffffffff;
      in_x3 = param_1;
      uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_00,0,
                      0xffffffffffffffff,param_1,in_x4,in_x5,in_x6,in_x7);
      sVar6 = in_x4;
      auVar8 = extraout_q0_01;
      if (uVar4 != 0) goto LAB_00498b8c;
    }
    else {
LAB_00498b8c:
      in_x4 = sVar6;
      if (*(FILE **)(this + 0x90) != (FILE *)0x0) {
        fclose(*(FILE **)(this + 0x90));
        *(undefined8 *)(this + 0x90) = 0;
        *(undefined4 *)(this + 0xa4) = 0x1f;
        auVar8 = extraout_q0_02;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_00,param_1);
    }
    auVar8 = ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_60);
    lVar7 = lVar7 + 1;
    uVar5 = extraout_x1_00;
    if (lVar7 == 4) {
      ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_68);
      if (*(long *)(lVar2 + 0x28) == lStack_58) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}


// ==== 00498228  google::SetLogSymlink  size=4

/* google::SetLogSymlink(int, char const*) */

void google::SetLogSymlink(int param_1,char *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *in_x2;
  undefined8 uVar3;
  ulong in_x3;
  ulong **ppuVar4;
  ulong in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  LogDestination *this;
  undefined1 in_q0 [16];
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  uint auStack_60 [4];
  ulong *puStack_50;
  long lStack_48;
  
  lVar1 = tpidr_el0;
  lStack_48 = *(long *)(lVar1 + 0x28);
  puStack_50 = (ulong *)((ulong)puStack_50 & 0xffffffff00000000);
  auStack_60[0] = param_1;
  if (param_1 < 0) {
    in_x2 = "severity >= 0";
    puStack_50 = MakeCheckOpString<int,int>
                           (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_60,
                            (uint *)&puStack_50,
                            (basic_ostream<char,std::__ndk1::char_traits<char>> *)"severity >= 0",
                            in_x3,in_x4,in_x5,in_x6,in_x7);
    in_q0 = extraout_q0_00;
  }
  else {
    puStack_50 = (ulong *)0x0;
  }
  if (puStack_50 == (ulong *)0x0) {
    puStack_50 = (ulong *)0x4;
    if (param_1 < 4) {
      puStack_50 = (ulong *)0x0;
      auStack_60[0] = param_1;
    }
    else {
      in_x2 = "severity < NUM_SEVERITIES";
      auStack_60[0] = param_1;
      puStack_50 = MakeCheckOpString<int,int>
                             (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_60,
                              (uint *)&puStack_50,
                              (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                              "severity < NUM_SEVERITIES",in_x3,in_x4,in_x5,in_x6,in_x7);
    }
    if (puStack_50 == (ulong *)0x0) {
      auVar5 = ::glog_internal_namespace_::MutexLock::MutexLock
                         ((MutexLock *)&puStack_50,(pthread_rwlock_t *)&DAT_005540fc);
      puVar2 = PTR_log_destinations__00524450;
      this = *(LogDestination **)(PTR_log_destinations__00524450 + (long)param_1 * 8);
      if (this == (LogDestination *)0x0) {
        this = (LogDestination *)
               operator_new(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0xb8,extraout_x1,in_x2,
                            in_x3,in_x4,in_x5,in_x6,in_x7);
        LogDestination::LogDestination
                  (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1,(char *)0x0,
                   in_x3,in_x4,in_x5,in_x6,in_x7);
        *(LogDestination **)(puVar2 + (long)param_1 * 8) = this;
      }
      auVar5 = ::glog_internal_namespace_::MutexLock::MutexLock
                         ((MutexLock *)auStack_60,(pthread_rwlock_t *)(this + 8));
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (this + 0x60),param_2);
      ::glog_internal_namespace_::MutexLock::~MutexLock((MutexLock *)auStack_60);
      ::glog_internal_namespace_::MutexLock::~MutexLock((MutexLock *)&puStack_50);
      if (*(long *)(lVar1 + 0x28) == lStack_48) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar3 = 0x25e;
  }
  else {
    uVar3 = 0x25d;
  }
  ppuVar4 = &puStack_50;
  LogMessageFatal::LogMessageFatal
            ((LogMessageFatal *)auStack_60,"third-party/glog/glog-0.3.4/src/logging.cc",uVar3,
             ppuVar4);
                    /* WARNING: Subroutine does not return */
  LogMessageFatal::~LogMessageFatal
            ((LogMessageFatal *)auStack_60,extraout_x1_00,uVar3,ppuVar4,in_x4,in_x5,in_x6,in_x7);
}


// ==== 00498c30  google::SetStderrLogging  size=104

/* google::SetStderrLogging(int) */

void google::SetStderrLogging(undefined4 param_1)

{
  long lVar1;
  MutexLock aMStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_30,(pthread_rwlock_t *)&DAT_005540fc);
  *(undefined4 *)PTR_FLAGS_stderrthreshold_005244b8 = param_1;
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049d250  google::SetVLOGLevel  size=468

/* google::SetVLOGLevel(char const*, int) */

undefined4
google::SetVLOGLevel
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,char *param_9,
          uint param_10,char *param_11,char *param_12,size_t param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  size_t sVar1;
  long lVar2;
  byte bVar3;
  bool bVar4;
  uint uVar5;
  size_t sVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar8;
  undefined8 extraout_x1_02;
  undefined8 uVar9;
  size_t sVar10;
  undefined4 uVar11;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar12;
  undefined1 auVar13 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  MutexLock aMStack_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar11 = *(undefined4 *)PTR_FLAGS_v_00524548;
  sVar6 = strlen(param_9);
  auVar13 = ::glog_internal_namespace_::MutexLock::MutexLock
                      (aMStack_60,(pthread_rwlock_t *)&DAT_00563f64);
  uVar9 = extraout_x1;
  if (DAT_00563fa0 !=
      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
    bVar4 = false;
    sVar10 = param_13;
    pbVar12 = DAT_00563fa0;
    do {
      param_13 = strlen(param_9);
      sVar1 = (ulong)((byte)*pbVar12 >> 1);
      if (((byte)*pbVar12 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar12 + 8);
      }
      uVar9 = extraout_x1_00;
      auVar13 = extraout_q0;
      if (param_13 == sVar1) {
                    /* try { // try from 0049d2e0 to 0049d2f3 has its CatchHandler @ 0049d440 */
        param_11 = (char *)0xffffffffffffffff;
        param_12 = param_9;
        uVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        pbVar12,0,0xffffffffffffffff,param_9,param_13,param_14,param_15,param_16);
        uVar9 = extraout_x1_01;
        sVar10 = param_13;
        auVar13 = extraout_q0_00;
        if (uVar5 != 0) goto LAB_0049d2f8;
        if (!bVar4) {
          uVar11 = *(undefined4 *)(pbVar12 + 0x18);
        }
        *(uint *)(pbVar12 + 0x18) = param_10;
LAB_0049d340:
        bVar4 = true;
      }
      else {
LAB_0049d2f8:
        param_13 = sVar10;
        if (bVar4) goto LAB_0049d340;
        if (((byte)*pbVar12 & 1) == 0) {
          pbVar7 = pbVar12 + 1;
          uVar8 = (ulong)((byte)*pbVar12 >> 1);
        }
        else {
          uVar8 = *(ulong *)(pbVar12 + 8);
          pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     **)(pbVar12 + 0x10);
        }
        param_11 = param_9;
        param_12 = (char *)(long)(int)sVar6;
        bVar3 = glog_internal_namespace_::SafeFNMatch_
                          ((long)pbVar7,uVar8,(long)param_9,(long)(int)sVar6);
        uVar9 = extraout_x1_02;
        auVar13 = extraout_q0_01;
        if ((bVar3 & 1) != 0) {
          uVar11 = *(undefined4 *)(pbVar12 + 0x18);
          goto LAB_0049d340;
        }
        bVar4 = false;
      }
      pbVar12 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                 (pbVar12 + 0x20);
      sVar10 = param_13;
    } while (pbVar12 !=
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0);
    if (bVar4) goto LAB_0049d37c;
  }
                    /* try { // try from 0049d350 to 0049d36b has its CatchHandler @ 0049d42c */
  pbVar12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            operator_new(auVar13,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,0x28,
                         uVar9,param_11,param_12,param_13,param_14,param_15,param_16);
  *(undefined8 *)pbVar12 = 0;
  *(undefined8 *)(pbVar12 + 8) = 0;
  *(undefined8 *)(pbVar12 + 0x10) = 0;
  auVar13 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                      (extraout_q0_02,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                       pbVar12,param_9);
  *(uint *)(pbVar12 + 0x18) = param_10;
  *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
   (pbVar12 + 0x20) = DAT_00563fa0;
  DAT_00563fa0 = pbVar12;
LAB_0049d37c:
                    /* try { // try from 0049d3a0 to 0049d3bf has its CatchHandler @ 0049d424 */
  if ((0 < *(int *)PTR_kLogSiteUninitialized_00527268) &&
     ((PTR_kLogSiteUninitialized_00527268 != PTR_kLogSiteUninitialized_00524540 ||
      (bVar4 = InitVLOG3__(auVar13,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                           (long *)&PTR_kLogSiteUninitialized_00527268,
                           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            *)PTR_FLAGS_v_00524548,"third-party/glog/glog-0.3.4/src/vlog_is_on.cc",1
                           ,param_13,param_14,param_15,param_16), bVar4)))) {
                    /* try { // try from 0049d3c4 to 0049d3e7 has its CatchHandler @ 0049d428 */
    RawLog__(0,"third-party/glog/glog-0.3.4/src/vlog_is_on.cc",0xd6,
             "Set VLOG level for \"%s\" to %d",param_9,(ulong)param_10,param_15,param_16);
  }
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_60);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049ab00  google::ShutdownGoogleLogging  size=64

/* google::ShutdownGoogleLogging() */

void google::ShutdownGoogleLogging
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *this;
  
  glog_internal_namespace_::ShutdownGoogleLoggingUtilities
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  LogDestination::DeleteLogDestinations();
  this = DAT_005631d8;
  if (DAT_005631d8 != (long *)0x0) {
    FUN_002d23dc(DAT_005631d8);
    operator_delete(this);
  }
  DAT_005631d8 = (long *)0x0;
  return;
}


// ==== 004996a0  google::TestOnly_ClearLoggingDirectoriesList  size=88

/* google::TestOnly_ClearLoggingDirectoriesList() */

void google::TestOnly_ClearLoggingDirectoriesList(void)

{
  long *this;
  
  fwrite("TestOnly_ClearLoggingDirectoriesList should only be called from test code.\n",0x4b,1,
         *(FILE **)PTR_stderr_00524430);
  this = DAT_005631d8;
  if (DAT_005631d8 != (long *)0x0) {
    FUN_002d23dc(DAT_005631d8);
    operator_delete(this);
  }
  DAT_005631d8 = (long *)0x0;
  return;
}


// ==== 004997b4  google::TruncateLogFile  size=1412

/* google::TruncateLogFile(char const*, long, long) */

void google::TruncateLogFile
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,long param_10,long param_11)

{
  long lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long *plVar5;
  size_t sVar6;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar7;
  ssize_t sVar8;
  int *piVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar10;
  undefined8 extraout_x1_04;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar11;
  ulong uVar12;
  long lVar13;
  char *pcVar14;
  undefined *puVar15;
  ulong uVar16;
  undefined8 in_x6;
  undefined8 in_x7;
  long __length;
  uint uVar17;
  undefined1 extraout_q0 [16];
  undefined1 auVar18 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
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
  undefined1 extraout_q0_16 [16];
  undefined1 extraout_q0_17 [16];
  undefined1 extraout_q0_18 [16];
  undefined1 extraout_q0_19 [16];
  undefined1 extraout_q0_20 [16];
  undefined1 extraout_q0_21 [16];
  undefined1 extraout_q0_22 [16];
  undefined1 extraout_q0_23 [16];
  undefined1 extraout_q0_24 [16];
  undefined1 extraout_q0_25 [16];
  undefined8 local_2100;
  long local_20f8;
  stat asStack_20f0 [57];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  iVar2 = __open_2(param_9,2);
  if (iVar2 == -1) {
    piVar9 = (int *)__errno();
    if (*piVar9 == 0x1b) {
      iVar2 = truncate(param_9,0);
      if (iVar2 != -1) {
        local_2100 = 0;
        lVar13 = 2;
        uVar12 = 0;
        puVar15 = PTR_SendToLog_00524488;
        auVar18 = LogMessage::Init(extraout_q0_11,param_2_00,param_3_00,param_4,param_5,param_6,
                                   param_7,param_8,&local_2100,
                                   "third-party/glog/glog-0.3.4/src/logging.cc",0x74f,2,
                                   (ulong)PTR_SendToLog_00524488,0,in_x6,in_x7);
                    /* try { // try from 00499a14 to 00499a4f has its CatchHandler @ 00499d4c */
        plVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                            (long *)(local_20f8 + 0x7538),0x230f0f,10,lVar13,(long)puVar15,uVar12,
                            in_x6,in_x7);
        sVar6 = strlen(param_9);
        plVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (extraout_q0_12,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                            param_8,plVar5,(long)param_9,sVar6,lVar13,(long)puVar15,uVar12,in_x6,
                            in_x7);
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (extraout_q0_13,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   plVar5,0x218892,0x13,lVar13,(long)puVar15,uVar12,in_x6,in_x7);
        uVar12 = LogMessage::~LogMessage((LogMessage *)&local_2100);
        goto LAB_00499b98;
      }
      local_2100 = 0;
      pcVar14 = (char *)0x2;
      uVar12 = 0;
      puVar15 = PTR_SendToLog_00524488;
      auVar18 = LogMessage::Init(extraout_q0_11,param_2_00,param_3_00,param_4,param_5,param_6,
                                 param_7,param_8,&local_2100,
                                 "third-party/glog/glog-0.3.4/src/logging.cc",0x74d,2,
                                 (ulong)PTR_SendToLog_00524488,0,in_x6,in_x7);
      *(undefined4 *)(local_20f8 + 0x7580) = 0;
                    /* try { // try from 00499b64 to 00499b8f has its CatchHandler @ 00499d44 */
      plVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                         (auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                          (long *)(local_20f8 + 0x7538),0x230eac,0x13,(long)pcVar14,(long)puVar15,
                          uVar12,in_x6,in_x7);
      sVar6 = strlen(param_9);
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (extraout_q0_17,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,plVar5
                 ,(long)param_9,sVar6,(long)pcVar14,(long)puVar15,uVar12,in_x6,in_x7);
      uVar10 = extraout_x1_01;
      auVar18 = extraout_q0_18;
    }
    else {
      local_2100 = 0;
      pcVar14 = (char *)0x2;
      uVar12 = 0;
      puVar15 = PTR_SendToLog_00524488;
      auVar18 = LogMessage::Init(extraout_q0_10,param_2_00,param_3_00,param_4,param_5,param_6,
                                 param_7,param_8,&local_2100,
                                 "third-party/glog/glog-0.3.4/src/logging.cc",0x752,2,
                                 (ulong)PTR_SendToLog_00524488,0,in_x6,in_x7);
      *(undefined4 *)(local_20f8 + 0x7580) = 0;
                    /* try { // try from 00499af8 to 00499b23 has its CatchHandler @ 00499d50 */
      plVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                         (auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                          (long *)(local_20f8 + 0x7538),0x230d39,0xf,(long)pcVar14,(long)puVar15,
                          uVar12,in_x6,in_x7);
      sVar6 = strlen(param_9);
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (extraout_q0_15,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,plVar5
                 ,(long)param_9,sVar6,(long)pcVar14,(long)puVar15,uVar12,in_x6,in_x7);
      uVar10 = extraout_x1_00;
      auVar18 = extraout_q0_16;
    }
    uVar12 = ErrnoLogMessage::~ErrnoLogMessage
                       (auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        (ErrnoLogMessage *)&local_2100,uVar10,sVar6,pcVar14,(ulong)puVar15,uVar12,
                        in_x6,in_x7);
    goto LAB_00499b98;
  }
  iVar3 = fstat(iVar2,asStack_20f0);
  if (iVar3 == -1) {
    local_2100 = 0;
    pcVar14 = (char *)0x2;
    uVar12 = 0;
    puVar15 = PTR_SendToLog_00524488;
    auVar18 = LogMessage::Init(extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                               param_8,&local_2100,"third-party/glog/glog-0.3.4/src/logging.cc",
                               0x758,2,(ulong)PTR_SendToLog_00524488,0,in_x6,in_x7);
    *(undefined4 *)(local_20f8 + 0x7580) = 0;
                    /* try { // try from 00499a98 to 00499aa7 has its CatchHandler @ 00499d48 */
    sVar6 = 0x11;
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
               (long *)(local_20f8 + 0x7538),0x22e6f3,0x11,(long)pcVar14,(long)puVar15,uVar12,in_x6,
               in_x7);
    uVar10 = extraout_x1;
    auVar18 = extraout_q0_14;
LAB_00499aa8:
    ErrnoLogMessage::~ErrnoLogMessage
              (auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
               (ErrnoLogMessage *)&local_2100,uVar10,sVar6,pcVar14,(ulong)puVar15,uVar12,in_x6,in_x7
              );
  }
  else if (((((uint)asStack_20f0[0].st_nlink & 0xf000) == 0x8000) &&
           (param_10 < asStack_20f0[0].st_size)) &&
          (lVar13 = asStack_20f0[0].st_size - param_11,
          lVar13 != 0 && param_11 <= asStack_20f0[0].st_size)) {
    local_2100 = 0;
    uVar12 = 0;
    uVar16 = 0;
    puVar15 = PTR_SendToLog_00524488;
    auVar18 = LogMessage::Init(extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                               param_8,&local_2100,"third-party/glog/glog-0.3.4/src/logging.cc",
                               0x763,0,(ulong)PTR_SendToLog_00524488,0,in_x6,in_x7);
                    /* try { // try from 0049986c to 004998bf has its CatchHandler @ 00499d60 */
    plVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        (long *)(local_20f8 + 0x7538),0x230e51,0xb,uVar12,(long)puVar15,uVar16,in_x6
                        ,in_x7);
    sVar6 = strlen(param_9);
    plVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                        ,plVar5,(long)param_9,sVar6,uVar12,(long)puVar15,uVar16,in_x6,in_x7);
    pbVar11 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x4;
    pbVar7 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
             std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (extraout_q0_01,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                        ,plVar5,0x230cff,4,uVar12,(long)puVar15,uVar16,in_x6,in_x7);
    pbVar7 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                       (extraout_q0_02,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                        ,pbVar7,param_11,pbVar11,uVar12,puVar15,uVar16,in_x6,in_x7);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
              (extraout_q0_03,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
               (long *)pbVar7,0x216b7d,6,uVar12,(long)puVar15,uVar16,in_x6,in_x7);
    LogMessage::~LogMessage((LogMessage *)&local_2100);
    sVar8 = pread(iVar2,asStack_20f0[0].__unused + 1,0x2000,lVar13);
    iVar3 = (int)sVar8;
    if (iVar3 < 1) {
      __length = 0;
      auVar18 = extraout_q0_04;
    }
    else {
      __length = 0;
      do {
        uVar17 = (uint)sVar8;
        uVar4 = __pwrite_chk(iVar2,asStack_20f0[0].__unused + 1,(long)(int)uVar17,__length,0x2000);
        if (uVar4 == 0xffffffff) {
          local_2100 = 0;
          pcVar14 = (char *)0x2;
          uVar12 = 0;
          puVar15 = PTR_SendToLog_00524488;
          auVar18 = LogMessage::Init(extraout_q0_05,param_2_00,param_3_00,param_4,param_5,param_6,
                                     param_7,param_8,&local_2100,
                                     "third-party/glog/glog-0.3.4/src/logging.cc",0x76c,2,
                                     (ulong)PTR_SendToLog_00524488,0,in_x6,in_x7);
          *(undefined4 *)(local_20f8 + 0x7580) = 0;
                    /* try { // try from 00499c80 to 00499cab has its CatchHandler @ 00499d3c */
          plVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                             (auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                              (long *)(local_20f8 + 0x7538),0x230cf0,0x13,(long)pcVar14,
                              (long)puVar15,uVar12,in_x6,in_x7);
          sVar6 = strlen(param_9);
          std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                    (extraout_q0_21,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                     plVar5,(long)param_9,sVar6,(long)pcVar14,(long)puVar15,uVar12,in_x6,in_x7);
          uVar10 = extraout_x1_03;
          auVar18 = extraout_q0_22;
          goto LAB_00499cac;
        }
        if (uVar17 != uVar4) {
          local_2100 = 0;
          uVar12 = 2;
          uVar16 = 0;
          puVar15 = PTR_SendToLog_00524488;
          auVar18 = LogMessage::Init(extraout_q0_05,param_2_00,param_3_00,param_4,param_5,param_6,
                                     param_7,param_8,&local_2100,
                                     "third-party/glog/glog-0.3.4/src/logging.cc",0x76f,2,
                                     (ulong)PTR_SendToLog_00524488,0,in_x6,in_x7);
                    /* try { // try from 00499960 to 00499987 has its CatchHandler @ 00499d64 */
          pbVar11 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x12;
          pbVar7 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                   std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                             (auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                              (long *)(local_20f8 + 0x7538),0x230e8e,0x12,uVar12,(long)puVar15,
                              uVar16,in_x6,in_x7);
          pbVar7 = std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                             (extraout_q0_06,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                              param_8,pbVar7,uVar17,pbVar11,uVar12,(ulong)puVar15,uVar16,in_x6,in_x7
                             );
          pbVar11 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x8;
          pbVar7 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
                   std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                             (extraout_q0_07,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                              param_8,(long *)pbVar7,0x230e85,8,uVar12,(long)puVar15,uVar16,in_x6,
                              in_x7);
          std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::operator<<
                    (extraout_q0_08,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                     pbVar7,uVar4,pbVar11,uVar12,(ulong)puVar15,uVar16,in_x6,in_x7);
          LogMessage::~LogMessage((LogMessage *)&local_2100);
        }
        lVar13 = (int)uVar17 + lVar13;
        __length = __length + (int)uVar4;
        sVar8 = pread(iVar2,asStack_20f0[0].__unused + 1,0x2000,lVar13);
        iVar3 = (int)sVar8;
        auVar18 = extraout_q0_09;
      } while (0 < iVar3);
    }
    if (iVar3 == -1) {
      local_2100 = 0;
      pcVar14 = (char *)0x2;
      uVar12 = 0;
      puVar15 = PTR_SendToLog_00524488;
      auVar18 = LogMessage::Init(auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                 param_8,&local_2100,"third-party/glog/glog-0.3.4/src/logging.cc",
                                 0x774,2,(ulong)PTR_SendToLog_00524488,0,in_x6,in_x7);
      *(undefined4 *)(local_20f8 + 0x7580) = 0;
                    /* try { // try from 00499c14 to 00499c3f has its CatchHandler @ 00499d38 */
      plVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                         (auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                          (long *)(local_20f8 + 0x7538),0x230d67,0x14,(long)pcVar14,(long)puVar15,
                          uVar12,in_x6,in_x7);
      sVar6 = strlen(param_9);
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (extraout_q0_19,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,plVar5
                 ,(long)param_9,sVar6,(long)pcVar14,(long)puVar15,uVar12,in_x6,in_x7);
      uVar10 = extraout_x1_02;
      auVar18 = extraout_q0_20;
LAB_00499cac:
      ErrnoLogMessage::~ErrnoLogMessage
                (auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                 (ErrnoLogMessage *)&local_2100,uVar10,sVar6,pcVar14,(ulong)puVar15,uVar12,in_x6,
                 in_x7);
    }
    iVar3 = ftruncate(iVar2,__length);
    if (iVar3 == -1) {
      local_2100 = 0;
      pcVar14 = (char *)0x2;
      uVar12 = 0;
      puVar15 = PTR_SendToLog_00524488;
      auVar18 = LogMessage::Init(extraout_q0_23,param_2_00,param_3_00,param_4,param_5,param_6,
                                 param_7,param_8,&local_2100,
                                 "third-party/glog/glog-0.3.4/src/logging.cc",0x77a,2,
                                 (ulong)PTR_SendToLog_00524488,0,in_x6,in_x7);
      *(undefined4 *)(local_20f8 + 0x7580) = 0;
                    /* try { // try from 00499d04 to 00499d2f has its CatchHandler @ 00499d40 */
      plVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                         (auVar18,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                          (long *)(local_20f8 + 0x7538),0x230eac,0x13,(long)pcVar14,(long)puVar15,
                          uVar12,in_x6,in_x7);
      sVar6 = strlen(param_9);
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (extraout_q0_24,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,plVar5
                 ,(long)param_9,sVar6,(long)pcVar14,(long)puVar15,uVar12,in_x6,in_x7);
      uVar10 = extraout_x1_04;
      auVar18 = extraout_q0_25;
      goto LAB_00499aa8;
    }
  }
  uVar4 = close(iVar2);
  uVar12 = (ulong)uVar4;
LAB_00499b98:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar12);
  }
  return;
}


// ==== 00499d78  google::TruncateStdoutStderr  size=88

/* google::TruncateStdoutStderr() */

void google::TruncateStdoutStderr
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  iVar1 = *(int *)PTR_FLAGS_max_log_size_00524560;
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  auVar2 = TruncateLogFile(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           "/proc/self/fd/1",(long)(iVar1 << 0x14),0x100000);
  TruncateLogFile(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,"/proc/self/fd/2",
                  (long)(iVar1 << 0x14),0x100000);
  return;
}


// ==== 0049a7d0  google::base::CheckOpMessageBuilder::CheckOpMessageBuilder  size=100

/* google::base::CheckOpMessageBuilder::CheckOpMessageBuilder(char const*) */

void __thiscall
google::base::CheckOpMessageBuilder::CheckOpMessageBuilder
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          CheckOpMessageBuilder *this,char *param_10,undefined8 param_11,long param_12,long param_13
          ,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  size_t sVar1;
  long *plVar2;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  long *unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar3 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  uint in_stack_ffffffffffffffe8;
  
  this_00 = (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x108,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar3._8_8_ = param_11;
  auVar3._0_8_ = 0x10;
                    /* try { // try from 0049a7f4 to 0049a7fb has its CatchHandler @ 0049a834 */
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            (this_00,auVar3,param_12,param_13,param_14,param_15,param_16,unaff_x29,unaff_x30,
             unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000,
             in_stack_00000008,in_stack_00000010,in_stack_00000018);
  *(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)this =
       this_00;
  sVar1 = strlen(param_10);
  plVar2 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (long *)this_00,(long)param_10,sVar1,param_12,param_13,param_14,param_15,
                      param_16);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,0x22fb00,
             2,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 0049a860  google::base::CheckOpMessageBuilder::ForVar2  size=52

/* google::base::CheckOpMessageBuilder::ForVar2() */

undefined8 __thiscall
google::base::CheckOpMessageBuilder::ForVar2
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          CheckOpMessageBuilder *this,undefined8 param_10,undefined8 param_11,long param_12,
          long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*(long **)this,0x23147e
             ,5,param_12,param_13,param_14,param_15,param_16);
  return *(undefined8 *)this;
}


// ==== 0049a894  google::base::CheckOpMessageBuilder::NewString  size=80

/* google::base::CheckOpMessageBuilder::NewString() */

ulong * __thiscall
google::base::CheckOpMessageBuilder::NewString
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          CheckOpMessageBuilder *this,undefined8 param_10,undefined8 param_11,long param_12,
          long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  ulong *puVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar2;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  uVar2 = 1;
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*(long **)this,0x22fa96
             ,1,param_12,param_13,param_14,param_15,param_16);
  puVar1 = (ulong *)operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                 ,0x18,extraout_x1,uVar2,param_12,param_13,param_14,param_15,
                                 param_16);
                    /* try { // try from 0049a8cc to 0049a8d3 has its CatchHandler @ 0049a8e4 */
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str(puVar1,extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
      *(long *)this + 8,extraout_x1_00,uVar2,param_12,param_13,param_14,param_15,param_16);
  return puVar1;
}


// ==== 0049a848  google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder  size=24

/* google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder() */

void __thiscall
google::base::CheckOpMessageBuilder::~CheckOpMessageBuilder(CheckOpMessageBuilder *this)

{
  if (*(long **)this != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0049a858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)this + 8))();
    return;
  }
  return;
}


// ==== 00497aac  google::base::GetLogger  size=156

/* google::base::GetLogger(int) */

undefined8
google::base::GetLogger
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined *puVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  LogDestination *this;
  undefined1 auVar4 [16];
  undefined1 extraout_q0 [16];
  MutexLock aMStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar4 = ::glog_internal_namespace_::MutexLock::MutexLock
                     (aMStack_40,(pthread_rwlock_t *)&DAT_005540fc);
  puVar2 = PTR_log_destinations__00524450;
  this = *(LogDestination **)(PTR_log_destinations__00524450 + (long)param_9 * 8);
  if (this == (LogDestination *)0x0) {
                    /* try { // try from 00497af0 to 00497af7 has its CatchHandler @ 00497b58 */
    this = (LogDestination *)
           operator_new(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xb8,
                        extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00497afc to 00497b07 has its CatchHandler @ 00497b48 */
    LogDestination::LogDestination
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9,
               (char *)0x0,param_12,param_13,param_14,param_15,param_16);
    *(LogDestination **)(puVar2 + (long)param_9 * 8) = this;
  }
  uVar3 = *(undefined8 *)(this + 0xb0);
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00495f88  google::base::Logger::~Logger  size=4

/* google::base::Logger::~Logger() */

void __thiscall google::base::Logger::~Logger(void)

{
  return;
}


// ==== 00495f8c  google::base::Logger::~Logger  size=4

/* google::base::Logger::~Logger() */

void __thiscall google::base::Logger::~Logger(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x495f90);
  (*pcVar1)();
}


// ==== 00497b6c  google::base::SetLogger  size=164

/* google::base::SetLogger(int, google::base::Logger*) */

void google::base::SetLogger
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,int param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined *puVar2;
  undefined8 extraout_x1;
  LogDestination *this;
  undefined1 auVar3 [16];
  undefined1 extraout_q0 [16];
  MutexLock aMStack_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar3 = ::glog_internal_namespace_::MutexLock::MutexLock
                     (aMStack_50,(pthread_rwlock_t *)&DAT_005540fc);
  puVar2 = PTR_log_destinations__00524450;
  this = *(LogDestination **)(PTR_log_destinations__00524450 + (long)param_9 * 8);
  if (this == (LogDestination *)0x0) {
                    /* try { // try from 00497bb8 to 00497bbf has its CatchHandler @ 00497c20 */
    this = (LogDestination *)
           operator_new(auVar3,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,0xb8,
                        extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00497bc4 to 00497bcf has its CatchHandler @ 00497c10 */
    LogDestination::LogDestination
              (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9,
               (char *)0x0,param_12,param_13,param_14,param_15,param_16);
    *(LogDestination **)(puVar2 + (long)param_9 * 8) = this;
  }
  *(undefined8 *)(this + 0xb0) = param_10;
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_50);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00498dc0  google::base::internal::GetExitOnDFatal  size=108

/* google::base::internal::GetExitOnDFatal() */

bool google::base::internal::GetExitOnDFatal(void)

{
  long lVar1;
  bool bVar2;
  MutexLock aMStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_30,(pthread_rwlock_t *)&DAT_005540fc);
  bVar2 = DAT_00527248 != '\0';
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00498e2c  google::base::internal::SetExitOnDFatal  size=100

/* google::base::internal::SetExitOnDFatal(bool) */

void google::base::internal::SetExitOnDFatal(byte param_1)

{
  long lVar1;
  MutexLock aMStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_30,(pthread_rwlock_t *)&DAT_005540fc);
  DAT_00527248 = param_1 & 1;
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


