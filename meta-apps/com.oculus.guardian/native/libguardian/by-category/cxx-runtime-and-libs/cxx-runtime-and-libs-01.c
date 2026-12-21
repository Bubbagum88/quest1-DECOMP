// cxx-runtime-and-libs part 1 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004a5e08  AddBignum  [symbol]
//   00498958  AddLogSink  [symbol]
//   004a5bd0  AddUInt64  [symbol]
//   00421074  AddWorkstreamWithConfigs  [symbol]
//   004a5ef8  Align  [symbol]
//   004a5920  AssignBignum  [symbol]
//   004a5990  AssignDecimalString  [symbol]
//   004a5c88  AssignHexString  [symbol]
//   004a6480  AssignPowerUInt16  [symbol]
//   004a57c4  AssignUInt16  [symbol]
//   004a5848  AssignUInt64  [symbol]
//   0043e394  BasicDumpsysEvent  [symbol]
//   0043e3bc  BasicDumpsysEvent  [symbol]
//   004306bc  BeginSession  [symbol]
//   004a6a80  BigitAt  [symbol]
//   004a60e0  BigitsShiftLeft  [symbol]
//   004a576c  Bignum  [symbol]
//   004a50f4  BignumDtoa  [symbol]
//   0049a488  CheckstrcasecmpfalseImpl  [symbol]
//   0049a24c  CheckstrcasecmptrueImpl  [symbol]
//   0049a00c  CheckstrcmpfalseImpl  [symbol]
//   00499dd0  CheckstrcmptrueImpl  [symbol]
//   004a58d4  Clamp  [symbol]
//   004a6ab4  Compare  [symbol]
//   004a1b70  CreateDecimalRepresentation  [symbol]
//   004a19c0  CreateExponentialRepresentation  [symbol]
//   00410728  CreateFromBasisVectors  [symbol]
//   0043e4ec  Data  [symbol]
//   002d12e8  DebugMenu__FUN_002d12e8  [source]
//   004a663c  DivideModuloIntBignum  [symbol]
//   004a93e4  DoubleTapSensor  [symbol]
//   004a1eec  DoubleToAscii  [symbol]
//   0043e430  DumpsysLogger  [symbol]
//   004a1884  EcmaScriptConverter  [symbol]
//   00430850  EndSession  [symbol]
//   00497d7c  ErrnoLogMessage  [symbol]
//   004979f8  Fail  [symbol]
//   004a6cec  FastDtoa  [symbol]
//   004a7580  FastFixedDtoa  [symbol]
//   0048fcb8  FileLogger  [symbol]
//   00497228  Flush  [symbol]
//   00497f60  FlushLogFiles  [symbol]
//   00498040  FlushLogFilesUnsafe  [symbol]
//   004951b0  GetAPIFunction  [symbol]
//   004a748c  GetCachedPowerForBinaryExponentRange  [symbol]
//   004a74e0  GetCachedPowerForDecimalExponent  [symbol]
//   004996f8  GetExistingTempDirectories  [symbol]
//   00498dc0  GetExitOnDFatal  [symbol]
//   00430934  GetHeadSpace  [symbol]
//   00430924  GetInstance  [symbol]
//   00430944  GetLocalSpace  [symbol]
//   00497aac  GetLogger  [symbol]
//   004993e4  GetLoggingDirectories  [symbol]
//   0043093c  GetRawSpace  [symbol]
//   0043092c  GetSession  [symbol]
//   0046affc  GetTypeInfo  [symbol]
//   0046b72c  GetTypeInfo  [symbol]
//   0046be54  GetTypeInfo  [symbol]
//   0046bed8  GetTypeInfo  [symbol]
//   0046fa3c  GetTypeInfo  [symbol]
//   00477274  GetTypeInfo  [symbol]
//   00477410  GetTypeInfo  [symbol]
//   004775c8  GetTypeInfo  [symbol]
//   00477748  GetTypeInfo  [symbol]
//   004778c8  GetTypeInfo  [symbol]
//   00477a80  GetTypeInfo  [symbol]
//   00478120  GetTypeInfo  [symbol]
//   004782b4  GetTypeInfo  [symbol]
//   004783b8  GetTypeInfo  [symbol]
//   004784bc  GetTypeInfo  [symbol]
//   004785e8  GetTypeInfo  [symbol]
//   00478714  GetTypeInfo  [symbol]
//   00478840  GetTypeInfo  [symbol]
//   0047896c  GetTypeInfo  [symbol]
//   00478a70  GetTypeInfo  [symbol]
//   00478b78  GetTypeInfo  [symbol]
//   0047903c  GetTypeInfo  [symbol]
//   0047924c  GetTypeInfo  [symbol]
//   004793cc  GetTypeInfo  [symbol]
//   004794e0  GetTypeInfo  [symbol]
//   004795f4  GetTypeInfo  [symbol]
//   004797b4  GetTypeInfo  [symbol]
//   00479930  GetTypeInfo  [symbol]
//   00479acc  GetTypeInfo  [symbol]
//   0047a940  GetTypeInfo  [symbol]
//   0047aac4  GetTypeInfo  [symbol]
//   0047ac48  GetTypeInfo  [symbol]
//   0047aedc  GetTypeInfo  [symbol]
//   0047b074  GetTypeInfo  [symbol]
//   0047b1f0  GetTypeInfo  [symbol]
//   0047b59c  GetTypeInfo  [symbol]
//   0047b750  GetTypeInfo  [symbol]
//   0047b904  GetTypeInfo  [symbol]
//   0047ba20  GetTypeInfo  [symbol]
//   0047bbd4  GetTypeInfo  [symbol]
//   0047bd88  GetTypeInfo  [symbol]
//   0047c028  GetTypeInfo  [symbol]
//   0047dedc  GetTypeInfo  [symbol]
//   0047e558  GetTypeInfo  [symbol]
//   0047e724  GetTypeInfo  [symbol]
//   0047e7d0  GetTypeInfo  [symbol]
//   0047edc0  GetTypeInfo  [symbol]
//   0047f1a0  GetTypeInfo  [symbol]
//   0047f248  GetTypeInfo  [symbol]
//   0047f6e8  GetTypeInfo  [symbol]
//   0047ff20  GetTypeInfo  [symbol]
//   004803ec  GetTypeInfo  [symbol]
//   00480760  GetTypeInfo  [symbol]
//   00480e84  GetTypeInfo  [symbol]
//   00481028  GetTypeInfo  [symbol]
//   004810e0  GetTypeInfo  [symbol]
//   004813b8  GetTypeInfo  [symbol]
//   002f91fc  GuardianDataInjectionMgr__FUN_002f91fc  [source]

// ==== 004a5e08  AddBignum  size=240

/* double_conversion::Bignum::AddBignum(double_conversion::Bignum const&) */

void __thiscall double_conversion::Bignum::AddBignum(Bignum *this,Bignum *param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  
  Align(this,param_1);
  iVar4 = *(int *)(this + 0x214);
  iVar1 = *(int *)(param_1 + 0x214) + *(int *)(param_1 + 0x210);
  if (iVar1 <= iVar4 + *(int *)(this + 0x210)) {
    iVar1 = iVar4 + *(int *)(this + 0x210);
  }
  if (0x80 < (iVar1 - iVar4) + 1) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar5 = *(int *)(param_1 + 0x214) - iVar4;
  if (0 < *(int *)(param_1 + 0x210)) {
    lVar8 = 0;
    uVar7 = 0;
    do {
                    /* try { // try from 004a5e68 to 005a5e83 has its CatchHandler @ 004a5ee4 */
      lVar3 = *(long *)(this + 0x200) +
              (-(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2);
      uVar7 = *(int *)(lVar3 + lVar8 * 4) + uVar7 + *(int *)(*(long *)(param_1 + 0x200) + lVar8 * 4)
      ;
                    /* try { // try from 004a5e84 to 005a5ef7 has its CatchHandler @ 004a5784 */
                    /* catch() { ... } // from try @ 004a5cbc with catch @ 004a5e88 */
      *(uint *)(lVar3 + lVar8 * 4) = uVar7 & 0xfffffff;
                    /* catch() { ... } // from try @ 004a5c54 with catch @ 004a5e8c */
      lVar8 = lVar8 + 1;
      uVar7 = uVar7 >> 0x1c;
    } while (lVar8 < *(int *)(param_1 + 0x210));
    uVar6 = lVar8 + (ulong)uVar5;
    uVar5 = (uint)uVar6;
                    /* catch() { ... } // from try @ 004a5888 with catch @ 004a5ea4 */
    if (uVar7 != 0) {
                    /* catch() { ... } // from try @ 004a5824 with catch @ 004a5ea8 */
                    /* catch() { ... } // from try @ 004a5960 with catch @ 004a5eac */
      lVar8 = (long)(int)uVar5 << 2;
      do {
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar5;
        uVar2 = *(int *)(*(long *)(this + 0x200) + lVar8) + uVar7;
        uVar7 = uVar2 >> 0x1c;
        *(uint *)(*(long *)(this + 0x200) + lVar8) = uVar2 & 0xfffffff;
        lVar8 = lVar8 + 4;
      } while (uVar7 != 0);
    }
  }
  uVar7 = *(uint *)(this + 0x210);
  if ((int)*(uint *)(this + 0x210) <= (int)uVar5) {
    uVar7 = uVar5;
  }
                    /* catch() { ... } // from try @ 004a5840 with catch @ 004a5ee4
                       catch() { ... } // from try @ 004a5e68 with catch @ 004a5ee4 */
  *(uint *)(this + 0x210) = uVar7;
  return;
}


// ==== 00498958  AddLogSink  size=172

/* google::AddLogSink(google::LogSink*) */

void google::AddLogSink(LogSink *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>> *pvVar3;
  MutexLock aMStack_48 [8];
  LogSink *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_40 = param_1;
                    /* catch() { ... } // from try @ 00498900 with catch @ 0049898c */
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_48,(Mutex *)LogDestination::sink_mutex_);
  if (LogDestination::sinks_ ==
      (vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>> *)0x0) {
    LogDestination::sinks_ = operator_new(0x18);
    *(undefined8 *)LogDestination::sinks_ = 0;
    *(undefined8 *)(LogDestination::sinks_ + 8) = 0;
    *(undefined8 *)(LogDestination::sinks_ + 0x10) = 0;
  }
  pvVar3 = LogDestination::sinks_;
  puVar1 = *(undefined8 **)(LogDestination::sinks_ + 8);
  if (puVar1 == *(undefined8 **)(LogDestination::sinks_ + 0x10)) {
    std::__ndk1::vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>>::
    __push_back_slow_path<google::LogSink*const&>(LogDestination::sinks_,&local_40);
  }
  else {
    *puVar1 = param_1;
    *(undefined8 **)(pvVar3 + 8) = puVar1 + 1;
  }
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_48);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a5bd0  AddUInt64  size=184

/* double_conversion::Bignum::AddUInt64(unsigned long) */

void __thiscall double_conversion::Bignum::AddUInt64(Bignum *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  undefined8 local_260 [64];
  undefined1 *local_60;
  undefined4 local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 != 0) {
    memset(local_260,0,0x200);
    local_58 = 0x80;
    lVar2 = 8;
    local_50 = 0;
    local_260[0] = 0;
    do {
      *(undefined4 *)((long)local_260 + lVar2) = 0;
      lVar2 = lVar2 + 4;
    } while (lVar2 != 0x200);
    local_60 = (undefined1 *)local_260;
    AssignUInt64((Bignum *)local_260,param_1);
                    /* try { // try from 004a5c54 to 005a5c6b has its CatchHandler @ 004a5e8c */
    AddBignum(this,(Bignum *)local_260);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 004a5c6c to 005a5cbb has its CatchHandler @ 004a5784 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00421074  AddWorkstreamWithConfigs  size=220

/* OVR::Guardian::GuardianBreadcrumbsHelperImpl::AddWorkstreamWithConfigs(char const*, bool) */

void __thiscall
OVR::Guardian::GuardianBreadcrumbsHelperImpl::AddWorkstreamWithConfigs
          (GuardianBreadcrumbsHelperImpl *this,char *param_1,bool param_2)

{
  long lVar1;
  long lVar2;
  shared_ptr asStack_90 [8];
  __shared_weak_count *local_88;
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  char *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = param_1;
  lVar2 = FUN_002ecef4((__hash_table<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::__unordered_map_hasher<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::hash<char_const*>,std::__ndk1::equal_to<char_const*>,true>,std::__ndk1::__unordered_map_equal<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::equal_to<char_const*>,std::__ndk1::hash<char_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>>>
                        *)(this + 0x28),&local_48);
  if (lVar2 == 0) {
                    /* try { // try from 004210b4 to 005210bb has its CatchHandler @ 004213d4 */
    uStack_50 = 0;
    local_58 = 0;
    uStack_60 = 0;
    local_68 = 0;
    uStack_70 = 0;
    local_78 = 0;
    local_80[0] = param_2;
    FUN_00427db8(asStack_90,auStack_40,local_80);
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::__unordered_map_hasher<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::hash<char_const*>,std::__ndk1::equal_to<char_const*>,true>,std::__ndk1::__unordered_map_equal<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::equal_to<char_const*>,std::__ndk1::hash<char_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>>>
    ::
    __emplace_unique_key_args<char_const*,char_const*&,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>
              ((__hash_table<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::__unordered_map_hasher<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::hash<char_const*>,std::__ndk1::equal_to<char_const*>,true>,std::__ndk1::__unordered_map_equal<char_const*,std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>,std::__ndk1::equal_to<char_const*>,std::__ndk1::hash<char_const*>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<char_const*,std::__ndk1::shared_ptr<OVR::Guardian::WorkstreamData>>>>
                *)(this + 0x28),&local_48,&local_48,asStack_90);
                    /* try { // try from 004210f8 to 0052110b has its CatchHandler @ 004213d0 */
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar2 == 0)) {
                    /* try { // try from 0042110c to 0052129f has its CatchHandler @ 00420f5c */
      (**(code **)(*(long *)local_88 + 0x10))(local_88);
      std::__ndk1::__shared_weak_count::__release_weak(local_88);
    }
    FUN_002ed288(&local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a5ef8  Align  size=172

/* double_conversion::Bignum::Align(double_conversion::Bignum const&) */

void __thiscall double_conversion::Bignum::Align(Bignum *this,Bignum *param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  
  iVar7 = *(int *)(this + 0x214);
  uVar2 = *(uint *)(param_1 + 0x214);
  uVar4 = iVar7 - uVar2;
  if (uVar4 != 0 && (int)uVar2 <= iVar7) {
    uVar3 = *(uint *)(this + 0x210);
    if (0x80 < (int)(uVar3 + uVar4)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0 < (int)uVar3) {
      iVar7 = ~uVar2 + uVar3 + iVar7;
      uVar5 = (ulong)uVar3;
      do {
        *(undefined4 *)(*(long *)(this + 0x200) + (long)iVar7 * 4) =
             *(undefined4 *)(*(long *)(this + 0x200) + (uVar5 - 1) * 4);
        iVar7 = iVar7 + -1;
        bVar1 = 1 < (long)uVar5;
        uVar5 = uVar5 - 1;
      } while (bVar1);
    }
    if (0 < (int)uVar4) {
      lVar6 = 0;
      do {
        *(undefined4 *)(*(long *)(this + 0x200) + lVar6) = 0;
        lVar6 = lVar6 + 4;
      } while ((ulong)uVar4 * 4 - lVar6 != 0);
    }
    *(uint *)(this + 0x210) = *(int *)(this + 0x210) + uVar4;
    *(uint *)(this + 0x214) = *(int *)(this + 0x214) - uVar4;
  }
  return;
}


// ==== 004a5920  AssignBignum  size=112

/* double_conversion::Bignum::AssignBignum(double_conversion::Bignum const&) */

void __thiscall double_conversion::Bignum::AssignBignum(Bignum *this,Bignum *param_1)

{
  int iVar1;
  long lVar2;
  
  *(undefined4 *)(this + 0x214) = *(undefined4 *)(param_1 + 0x214);
  iVar1 = *(int *)(param_1 + 0x210);
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      *(undefined4 *)(*(long *)(this + 0x200) + lVar2 * 4) =
           *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar2 * 4);
      iVar1 = *(int *)(param_1 + 0x210);
      lVar2 = lVar2 + 1;
    } while (lVar2 < iVar1);
  }
                    /* try { // try from 004a5960 to 005a5963 has its CatchHandler @ 004a5eac */
                    /* try { // try from 004a5964 to 005a5c53 has its CatchHandler @ 004a5784 */
  if (iVar1 < *(int *)(this + 0x210)) {
    lVar2 = (long)iVar1;
    do {
      *(undefined4 *)(*(long *)(this + 0x200) + lVar2 * 4) = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(this + 0x210));
    iVar1 = *(int *)(param_1 + 0x210);
  }
  *(int *)(this + 0x210) = iVar1;
  return;
}


// ==== 004a5990  AssignDecimalString  size=368

/* double_conversion::Bignum::AssignDecimalString(double_conversion::Vector<char const>) */

void double_conversion::Bignum::AssignDecimalString(Bignum *param_1,long param_2,int param_3)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  
  if (0 < *(int *)(param_1 + 0x210)) {
    lVar4 = 0;
    do {
      *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar4 * 4) = 0;
      lVar4 = lVar4 + 1;
    } while (lVar4 < *(int *)(param_1 + 0x210));
  }
  *(undefined8 *)(param_1 + 0x210) = 0;
  if (param_3 < 0x13) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    lVar4 = param_2;
    iVar6 = param_3;
    do {
      lVar5 = 0;
      uVar7 = 0;
      do {
        pcVar2 = (char *)(lVar4 + lVar5);
        lVar5 = lVar5 + 1;
        uVar7 = ((long)*pcVar2 + uVar7 * 10) - 0x30;
      } while (lVar5 != 0x13);
      iVar8 = iVar8 + 0x13;
      param_3 = iVar6 + -0x13;
      MultiplyByPowerOfTen(param_1,0x13);
      AddUInt64(param_1,uVar7);
      lVar4 = lVar4 + 0x13;
      bVar1 = 0x25 < iVar6;
      iVar6 = param_3;
    } while (bVar1);
  }
  if (param_3 < 1) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    lVar4 = (long)iVar8;
    do {
      pcVar2 = (char *)(param_2 + lVar4);
      lVar4 = lVar4 + 1;
      uVar7 = ((long)*pcVar2 + uVar7 * 10) - 0x30;
    } while (lVar4 < param_3 + iVar8);
  }
  MultiplyByPowerOfTen(param_1,param_3);
  AddUInt64(param_1,uVar7);
  uVar3 = *(uint *)(param_1 + 0x210);
  if ((int)uVar3 < 1) {
    if (uVar3 != 0) {
      return;
    }
  }
  else {
    uVar7 = (ulong)uVar3;
    do {
      if (*(int *)(*(long *)(param_1 + 0x200) + -4 + uVar7 * 4) != 0) {
        return;
      }
      *(int *)(param_1 + 0x210) = (int)uVar7 + -1;
      bVar1 = 1 < (long)uVar7;
      uVar7 = uVar7 - 1;
    } while (bVar1);
  }
  *(undefined4 *)(param_1 + 0x214) = 0;
  return;
}


// ==== 004a5c88  AssignHexString  size=384

/* double_conversion::Bignum::AssignHexString(double_conversion::Vector<char const>) */

void double_conversion::Bignum::AssignHexString(long param_1,char *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  char *pcVar12;
  
  if (0 < *(int *)(param_1 + 0x210)) {
    lVar6 = 0;
    do {
      *(undefined4 *)(*(long *)(param_1 + 0x200) + lVar6 * 4) = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 < *(int *)(param_1 + 0x210));
  }
                    /* try { // try from 004a5cbc to 005a5cd3 has its CatchHandler @ 004a5e88 */
  *(undefined8 *)(param_1 + 0x210) = 0;
  if (param_3 < 0x380) {
                    /* try { // try from 004a5cd4 to 005a5e67 has its CatchHandler @ 004a5784 */
    uVar5 = param_3 / 7;
    iVar8 = param_3 + -1;
    if (6 < param_3) {
      uVar7 = 0;
      do {
        uVar11 = 0;
        iVar10 = 0;
        pcVar12 = param_2 + iVar8;
        do {
          cVar3 = *pcVar12;
          iVar9 = -0x57;
          if (5 < (int)cVar3 - 0x61U) {
            iVar9 = -0x37;
          }
          iVar2 = -0x30;
          if (9 < (int)cVar3 - 0x30U) {
            iVar2 = iVar9;
          }
          uVar4 = uVar11 & 0x1f;
          uVar11 = uVar11 + 4;
          iVar10 = (iVar2 + cVar3 << (ulong)uVar4) + iVar10;
          pcVar12 = pcVar12 + -1;
        } while (uVar11 != 0x1c);
        iVar8 = iVar8 + -7;
        *(int *)(*(long *)(param_1 + 0x200) + uVar7 * 4) = iVar10;
        uVar7 = uVar7 + 1;
      } while (uVar7 != uVar5);
    }
    *(uint *)(param_1 + 0x210) = uVar5;
    if (-1 < iVar8) {
      iVar10 = 0;
      uVar7 = (ulong)(iVar8 + 1);
      do {
        cVar3 = *param_2;
        iVar8 = -0x57;
        if (5 < (int)cVar3 - 0x61U) {
          iVar8 = -0x37;
        }
        iVar9 = -0x30;
        if (9 < (int)cVar3 - 0x30U) {
          iVar9 = iVar8;
        }
        uVar7 = uVar7 - 1;
        iVar10 = iVar9 + cVar3 + iVar10 * 0x10;
        param_2 = param_2 + 1;
      } while (uVar7 != 0);
      if (iVar10 != 0) {
        *(int *)(*(long *)(param_1 + 0x200) + (long)(int)uVar5 * 4) = iVar10;
        uVar5 = *(int *)(param_1 + 0x210) + 1;
        *(uint *)(param_1 + 0x210) = uVar5;
      }
    }
    if ((int)uVar5 < 1) {
      if (uVar5 != 0) {
        return;
      }
    }
    else {
      uVar7 = (ulong)uVar5;
      do {
        if (*(int *)(*(long *)(param_1 + 0x200) + -4 + uVar7 * 4) != 0) {
          return;
        }
        *(int *)(param_1 + 0x210) = (int)uVar7 + -1;
        bVar1 = 1 < (long)uVar7;
        uVar7 = uVar7 - 1;
      } while (bVar1);
    }
    *(undefined4 *)(param_1 + 0x214) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 004a6480  AssignPowerUInt16  size=444

/* double_conversion::Bignum::AssignPowerUInt16(unsigned short, int) */

void __thiscall
double_conversion::Bignum::AssignPowerUInt16(Bignum *this,ushort param_1,int param_2)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  uVar5 = (ulong)param_1;
  if (param_2 == 0) {
    if (0 < *(int *)(this + 0x210)) {
      lVar7 = 0;
      do {
        *(undefined4 *)(*(long *)(this + 0x200) + lVar7 * 4) = 0;
        lVar7 = lVar7 + 1;
      } while (lVar7 < *(int *)(this + 0x210));
    }
    *(undefined4 *)(this + 0x214) = 0;
    **(undefined4 **)(this + 0x200) = 1;
    *(undefined4 *)(this + 0x210) = 1;
                    /* catch() { ... } // from try @ 004a646c with catch @ 004a6538 */
    return;
  }
  if (0 < *(int *)(this + 0x210)) {
    lVar7 = 0;
    do {
      *(undefined4 *)(*(long *)(this + 0x200) + lVar7 * 4) = 0;
      lVar7 = lVar7 + 1;
    } while (lVar7 < *(int *)(this + 0x210));
  }
  iVar11 = 0;
  *(undefined8 *)(this + 0x210) = 0;
  if ((param_1 & 1) == 0) {
    do {
      uVar8 = uVar5 >> 1;
      uVar10 = (uint)uVar5 >> 1;
      uVar5 = (ulong)uVar10;
      iVar11 = iVar11 + 1;
    } while ((uVar8 & 1) == 0);
  }
  else {
    uVar10 = (uint)param_1;
  }
  iVar6 = 0;
  for (uVar12 = uVar10; uVar12 != 0; uVar12 = (int)uVar12 >> 1) {
    iVar6 = iVar6 + 1;
  }
  if (0xde3 < iVar6 * param_2) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar3 = 1;
  do {
    iVar9 = iVar3;
                    /* try { // try from 004a6570 to 005a65b3 has its CatchHandler @ 004a6570
                       catch() { ... } // from try @ 004a6570 with catch @ 004a6570
                       catch() { ... } // from try @ 004a65bc with catch @ 004a6570 */
    iVar3 = iVar9 << 1;
  } while (iVar9 <= param_2);
  uVar12 = iVar9 >> 2;
  if (uVar12 == 0) {
    AssignUInt64(this,uVar5);
  }
  else {
    bVar2 = false;
    uVar8 = uVar5;
    do {
      uVar8 = uVar8 * uVar8;
      if ((uVar12 & param_2) != 0) {
        bVar4 = (uVar8 & -1L << ((ulong)(uint)-iVar6 & 0x3f)) != 0;
        uVar1 = uVar5;
        if (bVar4) {
          uVar1 = 1;
        }
                    /* try { // try from 004a65b4 to 005a65bb has its CatchHandler @ 004a6680 */
        uVar8 = uVar1 * uVar8;
        bVar2 = (bool)(bVar2 | bVar4);
      }
                    /* try { // try from 004a65bc to 005a66b7 has its CatchHandler @ 004a6570 */
      uVar12 = (int)uVar12 >> 1;
    } while ((uVar12 != 0) && (uVar8 >> 0x20 == 0));
    AssignUInt64(this,uVar8);
    if (bVar2) {
      MultiplyByUInt32(this,uVar10);
    }
    for (; uVar12 != 0; uVar12 = (int)uVar12 >> 1) {
      Square(this);
      if ((uVar12 & param_2) != 0) {
        MultiplyByUInt32(this,uVar10);
      }
    }
  }
  ShiftLeft(this,iVar11 * param_2);
  return;
}


// ==== 004a57c4  AssignUInt16  size=80

/* double_conversion::Bignum::AssignUInt16(unsigned short) */

void __thiscall double_conversion::Bignum::AssignUInt16(Bignum *this,ushort param_1)

{
  long lVar1;
  
  if (0 < *(int *)(this + 0x210)) {
    lVar1 = 0;
    do {
      *(undefined4 *)(*(long *)(this + 0x200) + lVar1 * 4) = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x210));
  }
  *(undefined8 *)(this + 0x210) = 0;
  if (param_1 != 0) {
    **(uint **)(this + 0x200) = (uint)param_1;
    *(undefined4 *)(this + 0x210) = 1;
  }
  return;
}


// ==== 004a5848  AssignUInt64  size=140

/* double_conversion::Bignum::AssignUInt64(unsigned long) */

void __thiscall double_conversion::Bignum::AssignUInt64(Bignum *this,ulong param_1)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  
                    /* try { // try from 004a584c to 005a5887 has its CatchHandler @ 004a5784 */
  if (0 < *(int *)(this + 0x210)) {
    lVar3 = 0;
    do {
      *(undefined4 *)(*(long *)(this + 0x200) + lVar3 * 4) = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x210));
  }
  *(undefined8 *)(this + 0x210) = 0;
  if (param_1 != 0) {
    lVar3 = 0;
    do {
      uVar2 = (uint)param_1;
                    /* try { // try from 004a5888 to 005a588f has its CatchHandler @ 004a5ea4 */
      param_1 = param_1 >> 0x1c;
      *(uint *)(*(long *)(this + 0x200) + lVar3) = uVar2 & 0xfffffff;
                    /* try { // try from 004a5890 to 005a595f has its CatchHandler @ 004a5784 */
      lVar3 = lVar3 + 4;
    } while (lVar3 != 0xc);
    *(undefined4 *)(this + 0x210) = 3;
    lVar3 = 2;
    do {
      if (*(int *)(*(long *)(this + 0x200) + lVar3 * 4) != 0) {
        return;
      }
      uVar1 = lVar3 + 1;
      *(int *)(this + 0x210) = (int)lVar3;
      lVar3 = lVar3 + -1;
    } while (1 < uVar1);
    *(undefined4 *)(this + 0x214) = 0;
  }
  return;
}


// ==== 0043e394  BasicDumpsysEvent  size=32

/* dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent(dumpsys_log::DumpsysEvent&) */

void __thiscall
dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent(BasicDumpsysEvent *this,DumpsysEvent *param_1)

{
                    /* try { // try from 0043e398 to 0053e457 has its CatchHandler @ 0043e398
                       catch() { ... } // from try @ 0043e398 with catch @ 0043e398
                       catch() { ... } // from try @ 0043e474 with catch @ 0043e398 */
  *(undefined4 *)this = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  return;
}


// ==== 0043e3bc  BasicDumpsysEvent  size=16

/* dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent() */

void __thiscall dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent(BasicDumpsysEvent *this)

{
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0xffffffffffffffff;
  return;
}


// ==== 004306bc  BeginSession  size=404

/* OVR::Guardian::GuardianOpenXrMgr::BeginSession() */

void __thiscall OVR::Guardian::GuardianOpenXrMgr::BeginSession(GuardianOpenXrMgr *this)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = operator_new(0x1c0);
  puVar2[0x32] = 0;
  *(undefined4 *)(puVar2 + 4) = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[0x30] = 0xffffffffffffffff;
  puVar2[0x31] = 0xffffffffffffffff;
                    /* try { // try from 00430714 to 0053071f has its CatchHandler @ 0043092c */
  uStack_58 = 0;
  uStack_48 = 0;
  local_50 = 0x3f800000;
                    /* try { // try from 00430720 to 0053097f has its CatchHandler @ 0042fba0 */
  uStack_68 = 0;
  local_70 = 0x25;
  local_60 = 1;
  uStack_5c = 0;
  uVar3 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x48);
  OXR_CheckErrors(uVar3,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &headSpace_)");
  local_60 = 2;
  uVar3 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x50);
  OXR_CheckErrors(uVar3,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &localSpace_)");
  local_60 = 0x3b9b71f9;
  uVar3 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x58);
  OXR_CheckErrors(uVar3,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &localFloorSpace_)");
  local_60 = 0x3b9b71fa;
                    /* catch() { ... } // from try @ 00430348 with catch @ 004307a8 */
                    /* catch() { ... } // from try @ 004300d0 with catch @ 004307ac */
  uVar3 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x60);
  OXR_CheckErrors(uVar3,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &localTiltedSpace_)");
  local_60 = 0x3b9b71f8;
  uVar3 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x68);
  OXR_CheckErrors(uVar3,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &rawSpace_)");
                    /* catch() { ... } // from try @ 004300b4 with catch @ 004307e4 */
  _local_60 = CONCAT44(uStack_5c,3);
  uVar3 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x70);
  OXR_CheckErrors(uVar3,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &stageSpace_)");
  uVar3 = *(undefined8 *)(this + 0x68);
  uVar4 = *(undefined8 *)(this + 0x48);
  puVar2[3] = uVar3;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(this + 0x38);
                    /* catch() { ... } // from try @ 0043037c with catch @ 0043081c */
  *puVar2 = *(undefined8 *)(this + 0x18);
                    /* catch() { ... } // from try @ 004302b4 with catch @ 00430824 */
  *(undefined8 **)(this + 8) = puVar2;
                    /* catch() { ... } // from try @ 0043029c with catch @ 00430828 */
                    /* catch() { ... } // from try @ 0043027c with catch @ 0043082c */
                    /* catch() { ... } // from try @ 004301f0 with catch @ 00430830 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 004301d8 with catch @ 00430838 */
                    /* catch() { ... } // from try @ 00430094 with catch @ 0043083c */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00430538 with catch @ 0043084c */
  __stack_chk_fail();
}


// ==== 004a6a80  BigitAt  size=52

/* double_conversion::Bignum::BigitAt(int) const */

undefined4 __thiscall double_conversion::Bignum::BigitAt(Bignum *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(this + 0x214);
  uVar2 = 0;
  if ((iVar1 <= param_1) && (param_1 < iVar1 + *(int *)(this + 0x210))) {
    uVar2 = *(undefined4 *)(*(long *)(this + 0x200) + (long)(param_1 - iVar1) * 4);
  }
  return uVar2;
}


// ==== 004a60e0  BigitsShiftLeft  size=100

/* double_conversion::Bignum::BigitsShiftLeft(int) */

void __thiscall double_conversion::Bignum::BigitsShiftLeft(Bignum *this,int param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  
  if (0 < *(int *)(this + 0x210)) {
    lVar2 = 0;
    uVar3 = 0;
    do {
      uVar1 = *(uint *)(*(long *)(this + 0x200) + lVar2 * 4);
      *(uint *)(*(long *)(this + 0x200) + lVar2 * 4) =
           (uVar1 << (ulong)(param_1 & 0x1f)) + uVar3 & 0xfffffff;
      lVar2 = lVar2 + 1;
      uVar3 = uVar1 >> (ulong)(0x1cU - param_1 & 0x1f);
    } while (lVar2 < *(int *)(this + 0x210));
    if (uVar3 != 0) {
      *(uint *)(*(long *)(this + 0x200) + (long)*(int *)(this + 0x210) * 4) = uVar3;
      *(int *)(this + 0x210) = *(int *)(this + 0x210) + 1;
    }
  }
  return;
}


// ==== 004a576c  Bignum  size=88

/* double_conversion::Bignum::Bignum() */

void __thiscall double_conversion::Bignum::Bignum(Bignum *this)

{
  long lVar1;
  
                    /* try { // try from 004a5784 to 005a5823 has its CatchHandler @ 004a5784
                       catch() { ... } // from try @ 004a5784 with catch @ 004a5784
                       catch() { ... } // from try @ 004a584c with catch @ 004a5784
                       catch() { ... } // from try @ 004a5890 with catch @ 004a5784
                       catch() { ... } // from try @ 004a5964 with catch @ 004a5784
                       catch() { ... } // from try @ 004a5c6c with catch @ 004a5784
                       catch() { ... } // from try @ 004a5cd4 with catch @ 004a5784
                       catch() { ... } // from try @ 004a5e84 with catch @ 004a5784 */
  memset(this,0,0x200);
  *(undefined4 *)(this + 0x208) = 0x80;
  lVar1 = 4;
  *(Bignum **)(this + 0x200) = this;
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 0x210) = 0;
  do {
    *(undefined4 *)(*(long *)(this + 0x200) + lVar1) = 0;
    lVar1 = lVar1 + 4;
  } while (lVar1 != 0x200);
  return;
}


// ==== 004a50f4  BignumDtoa  size=1372

/* double_conversion::BignumDtoa(double, double_conversion::BignumDtoaMode, int,
   double_conversion::Vector<char>, int*, int*) */

void __thiscall
double_conversion::BignumDtoa
          (double param_1,uint param_2,int param_3,undefined1 *param_4,undefined8 param_5,
          int *param_6,uint *param_7)

{
  long lVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  Bignum *pBVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  float fVar12;
  Bignum aBStack_8d0 [536];
  Bignum aBStack_6b8 [536];
  Bignum aBStack_4a0 [536];
  Bignum aBStack_288 [536];
  long local_70;
  
                    /* try { // try from 004a5104 to 005a510f has its CatchHandler @ 004a5238 */
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (param_2 == 1) {
    fVar12 = (float)param_1;
                    /* try { // try from 004a5140 to 005a5147 has its CatchHandler @ 004a521c */
    uVar9 = (uint)fVar12 & 0x7fffff;
    bVar2 = uVar9 == 0;
    bVar3 = ((uint)fVar12 & 0x7f800000) != 0;
    if (bVar3) {
      uVar9 = uVar9 | 0x800000;
    }
    uVar10 = (ulong)uVar9;
    iVar5 = -0x95;
    if (bVar3) {
      iVar5 = ((uint)fVar12 >> 0x17 & 0xff) - 0x96;
    }
    bVar3 = ((uint)fVar12 & 0x7f000000) == 0;
  }
  else {
    uVar10 = (ulong)param_1 & 0xfffffffffffff;
    bVar2 = uVar10 == 0;
    bVar3 = ((ulong)param_1 & 0x7ff0000000000000) != 0;
    if (bVar3) {
      uVar10 = uVar10 | 0x10000000000000;
    }
    iVar5 = -0x432;
    if (bVar3) {
      iVar5 = ((uint)((ulong)param_1 >> 0x34) & 0x7ff) - 0x433;
    }
    bVar3 = ((ulong)param_1 & 0x7fe0000000000000) == 0;
  }
  iVar6 = (iVar5 - (int)LZCOUNT(uVar10 & 0xfffffffffffff)) + 0xb;
  if ((uVar10 & 0x10000000000000) != 0) {
    iVar6 = iVar5;
  }
  uVar9 = (uint)((double)(iVar6 + 0x34) * 0.30102999566398114 + -1e-10);
  if ((param_2 == 2) && (param_3 < (int)~uVar9)) {
                    /* try { // try from 004a51f4 to 005a51f7 has its CatchHandler @ 004a5290 */
    *param_4 = 0;
                    /* try { // try from 004a51f8 to 005a52d3 has its CatchHandler @ 004a4de4 */
    *param_6 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a4e68 with catch @ 004a51fc
                        */
    *param_7 = -param_3;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a4e4c with catch @ 004a5200
                        */
    goto LAB_004a5618;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a4e3c with catch @ 004a5208
                        */
  uVar11 = uVar10 & 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a4e28 with catch @ 004a5210
                        */
  Bignum::Bignum(aBStack_288);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a5014 with catch @ 004a5218
                        */
  Bignum::Bignum(aBStack_4a0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a5140 with catch @ 004a521c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a5084 with catch @ 004a5220
                        */
  Bignum::Bignum(aBStack_6b8);
  Bignum::Bignum(aBStack_8d0);
  if (iVar5 < 0) {
    if ((int)uVar9 < 0) {
      Bignum::AssignPowerUInt16(aBStack_288,10,-uVar9);
      if (param_2 < 2) {
        Bignum::AssignBignum(aBStack_8d0,aBStack_288);
        Bignum::AssignBignum(aBStack_6b8,aBStack_288);
        Bignum::MultiplyByUInt64(aBStack_288,uVar10);
        Bignum::AssignUInt16(aBStack_4a0,1);
        Bignum::ShiftLeft(aBStack_4a0,-iVar5);
        Bignum::ShiftLeft(aBStack_288,1);
        pBVar8 = aBStack_4a0;
        iVar5 = 1;
        goto LAB_004a52a4;
      }
      Bignum::MultiplyByUInt64(aBStack_288,uVar10);
      Bignum::AssignUInt16(aBStack_4a0,1);
      iVar5 = -iVar5;
      pBVar8 = aBStack_4a0;
LAB_004a53d4:
      Bignum::ShiftLeft(pBVar8,iVar5);
    }
    else {
      Bignum::AssignUInt64(aBStack_288,uVar10);
      Bignum::AssignPowerUInt16(aBStack_4a0,10,uVar9);
      Bignum::ShiftLeft(aBStack_4a0,-iVar5);
      if (param_2 < 2) {
        Bignum::ShiftLeft(aBStack_4a0,1);
                    /* try { // try from 004a52ec to 005a541f has its CatchHandler @ 004a52ec
                       catch() { ... } // from try @ 004a52ec with catch @ 004a52ec
                       catch() { ... } // from try @ 004a5438 with catch @ 004a52ec */
        Bignum::ShiftLeft(aBStack_288,1);
        Bignum::AssignUInt16(aBStack_8d0,1);
        Bignum::AssignUInt16(aBStack_6b8,1);
        goto LAB_004a5310;
      }
    }
  }
  else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a5104 with catch @ 004a5238
                        */
    Bignum::AssignUInt64(aBStack_288,uVar10);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a5048 with catch @ 004a523c
                        */
    Bignum::ShiftLeft(aBStack_288,iVar5);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a50f0 with catch @ 004a5250
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a5034 with catch @ 004a5254
                        */
    Bignum::AssignPowerUInt16(aBStack_4a0,10,uVar9);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a50d8 with catch @ 004a5258
                        */
    if (param_2 < 2) {
      Bignum::ShiftLeft(aBStack_4a0,1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a50ac with catch @ 004a5270
                        */
      Bignum::ShiftLeft(aBStack_288,1);
      Bignum::AssignUInt16(aBStack_8d0,1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a4f3c with catch @ 004a5288
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a4ff0 with catch @ 004a528c
                        */
      Bignum::ShiftLeft(aBStack_8d0,iVar5);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a51f4 with catch @ 004a5290
                        */
      Bignum::AssignUInt16(aBStack_6b8,1);
      pBVar8 = aBStack_6b8;
LAB_004a52a4:
      Bignum::ShiftLeft(pBVar8,iVar5);
LAB_004a5310:
      if (!(bool)(1 < param_2 | bVar2 & !bVar3 ^ 1U)) {
        Bignum::ShiftLeft(aBStack_4a0,1);
        Bignum::ShiftLeft(aBStack_288,1);
        pBVar8 = aBStack_8d0;
        iVar5 = 1;
        goto LAB_004a53d4;
      }
    }
  }
  iVar5 = Bignum::PlusCompare(aBStack_288,aBStack_8d0,aBStack_4a0);
  if (uVar11 == 0) {
    if (-1 < iVar5) goto LAB_004a5438;
LAB_004a53f0:
    *param_7 = uVar9;
    Bignum::MultiplyByUInt32(aBStack_288,10);
    iVar5 = Bignum::Compare(aBStack_6b8,aBStack_8d0);
    Bignum::MultiplyByUInt32(aBStack_6b8,10);
                    /* try { // try from 004a5420 to 005a5437 has its CatchHandler @ 004a5448 */
    if (iVar5 == 0) {
      Bignum::AssignBignum(aBStack_8d0,aBStack_6b8);
    }
    else {
      Bignum::MultiplyByUInt32(aBStack_8d0,10);
    }
  }
  else {
    if (iVar5 < 1) goto LAB_004a53f0;
LAB_004a5438:
                    /* try { // try from 004a5438 to 005a5463 has its CatchHandler @ 004a52ec */
    *param_7 = uVar9 + 1;
  }
  if (param_2 < 2) {
                    /* try { // try from 004a5464 to 005a5527 has its CatchHandler @ 004a5464
                       catch() { ... } // from try @ 004a5464 with catch @ 004a5464
                       catch() { ... } // from try @ 004a5540 with catch @ 004a5464 */
    iVar5 = Bignum::Compare(aBStack_6b8,aBStack_8d0);
    pBVar8 = aBStack_6b8;
    if (iVar5 != 0) {
      pBVar8 = aBStack_8d0;
    }
    uVar9 = (uint)uVar11 ^ 1;
    *param_6 = 0;
    while( true ) {
      cVar4 = Bignum::DivideModuloIntBignum(aBStack_288,aBStack_4a0);
      iVar6 = *param_6;
      *param_6 = iVar6 + 1;
      param_4[iVar6] = cVar4 + '0';
      iVar6 = Bignum::Compare(aBStack_288,aBStack_6b8);
      iVar7 = Bignum::PlusCompare(aBStack_288,pBVar8,aBStack_4a0);
      if ((iVar6 < (int)uVar9) || ((int)-(uint)(uVar11 == 0) < iVar7)) break;
      Bignum::MultiplyByUInt32(aBStack_288,10);
      Bignum::MultiplyByUInt32(aBStack_6b8,10);
      if (iVar5 != 0) {
        Bignum::MultiplyByUInt32(pBVar8,10);
      }
    }
    if ((iVar6 < (int)uVar9) && ((int)-(uint)(uVar11 == 0) < iVar7)) {
                    /* try { // try from 004a5528 to 005a553f has its CatchHandler @ 004a5724 */
      iVar5 = Bignum::PlusCompare(aBStack_288,aBStack_288,aBStack_4a0);
      if (-1 < iVar5) {
                    /* try { // try from 004a5540 to 005a573f has its CatchHandler @ 004a5464 */
        if ((iVar5 != 0) || ((param_4[(long)*param_6 + -1] & 1) != 0)) {
          param_4[(long)*param_6 + -1] = param_4[(long)*param_6 + -1] + 1;
        }
      }
    }
    else if ((int)uVar9 <= iVar6) {
      param_4[(long)*param_6 + -1] = param_4[(long)*param_6 + -1] + '\x01';
    }
  }
  else {
                    /* catch() { ... } // from try @ 004a5420 with catch @ 004a5448 */
    if (param_2 == 2) {
      iVar5 = -*param_7;
      if (param_3 < iVar5) {
        *param_7 = -param_3;
      }
      else {
        if (iVar5 != param_3) {
          param_3 = *param_7 + param_3;
          goto LAB_004a55f8;
        }
        Bignum::MultiplyByUInt32(aBStack_4a0,10);
        iVar5 = Bignum::PlusCompare(aBStack_288,aBStack_288,aBStack_4a0);
        if (-1 < iVar5) {
          *param_4 = 0x31;
          *param_6 = 1;
          *param_7 = *param_7 + 1;
          goto LAB_004a5610;
        }
      }
      *param_6 = 0;
    }
    else {
      if (param_2 != 3) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
LAB_004a55f8:
      FUN_004a5650(param_3,param_7,aBStack_288,aBStack_4a0,param_4,param_5,param_6);
    }
  }
LAB_004a5610:
  param_4[*param_6] = 0;
LAB_004a5618:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0049a488  CheckstrcasecmpfalseImpl  size=452

/* google::CheckstrcasecmpfalseImpl(char const*, char const*, char const*) */

void * google::CheckstrcasecmpfalseImpl(char *param_1,char *param_2,char *param_3)

{
  char *__s;
  char *__s_00;
  long lVar1;
  int iVar2;
  basic_ostream *pbVar3;
  size_t sVar4;
  void *pvVar5;
  undefined **local_150;
  undefined **local_148 [8];
  byte local_108;
  void *local_f8;
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 != param_2) {
    pvVar5 = (void *)0x0;
    if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) goto LAB_0049a61c;
    iVar2 = strcasecmp(param_1,param_2);
    if (iVar2 != 0) {
      pvVar5 = (void *)0x0;
      goto LAB_0049a61c;
    }
  }
  FUN_002fd910(&local_150,0x10);
  __s = "";
  if (param_1 != (char *)0x0) {
    __s = param_1;
  }
  __s_00 = "";
  if (param_2 != (char *)0x0) {
    __s_00 = param_2;
  }
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     ((basic_ostream *)&local_150,"CHECK_STRCASENE failed: ",0x18);
  sVar4 = strlen(param_3);
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,param_3,sVar4);
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar3," (",2)
  ;
  sVar4 = strlen(__s);
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,__s,sVar4);
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3," vs. ",5);
  sVar4 = strlen(__s_00);
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,__s_00,sVar4);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar3,")",1);
  pvVar5 = operator_new(0x18);
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str();
  local_150 = &PTR_FUN_0051c730;
  appuStack_e0[0] = &PTR_FUN_0051c758;
  local_148[0] = &PTR_FUN_0051c210;
  if ((local_108 & 1) != 0) {
    operator_delete(local_f8);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_148);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_150);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_e0);
LAB_0049a61c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return pvVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049a24c  CheckstrcasecmptrueImpl  size=448

/* google::CheckstrcasecmptrueImpl(char const*, char const*, char const*) */

void * google::CheckstrcasecmptrueImpl(char *param_1,char *param_2,char *param_3)

{
  char *__s;
  char *__s_00;
  long lVar1;
  int iVar2;
  basic_ostream *pbVar3;
  size_t sVar4;
  void *pvVar5;
  undefined **local_150;
  undefined **local_148 [8];
  byte local_108;
  void *local_f8;
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == param_2) {
LAB_0049a3d8:
    pvVar5 = (void *)0x0;
  }
  else {
    if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
      iVar2 = strcasecmp(param_1,param_2);
      if (iVar2 == 0) goto LAB_0049a3d8;
    }
                    /* try { // try from 0049a2a0 to 0059a2a7 has its CatchHandler @ 0049a3a4 */
    FUN_002fd910(&local_150,0x10);
                    /* try { // try from 0049a2a8 to 0059a3c7 has its CatchHandler @ 0049a13c */
    __s = "";
    if (param_1 != (char *)0x0) {
      __s = param_1;
    }
    __s_00 = "";
    if (param_2 != (char *)0x0) {
      __s_00 = param_2;
    }
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       ((basic_ostream *)&local_150,"CHECK_STRCASEEQ failed: ",0x18);
    sVar4 = strlen(param_3);
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar3,param_3,sVar4);
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar3," (",2);
    sVar4 = strlen(__s);
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar3,__s,sVar4);
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar3," vs. ",5);
    sVar4 = strlen(__s_00);
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar3,__s_00,sVar4);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar3,")",1);
    pvVar5 = operator_new(0x18);
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    str();
    local_150 = &PTR_FUN_0051c730;
    appuStack_e0[0] = &PTR_FUN_0051c758;
    local_148[0] = &PTR_FUN_0051c210;
                    /* catch() { ... } // from try @ 0049a2a0 with catch @ 0049a3a4 */
    if ((local_108 & 1) != 0) {
      operator_delete(local_f8);
    }
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
              ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_148);
                    /* try { // try from 0049a3c8 to 0059a403 has its CatchHandler @ 0049a3c8
                       catch() { ... } // from try @ 0049a3c8 with catch @ 0049a3c8
                       catch() { ... } // from try @ 0049a40c with catch @ 0049a3c8 */
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_150);
    std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
              ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 0049a404 to 0059a40b has its CatchHandler @ 0049a440 */
    return pvVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049a00c  CheckstrcmpfalseImpl  size=452

/* google::CheckstrcmpfalseImpl(char const*, char const*, char const*) */

void * google::CheckstrcmpfalseImpl(char *param_1,char *param_2,char *param_3)

{
  char *__s;
  char *__s_00;
  long lVar1;
  int iVar2;
  basic_ostream *pbVar3;
  size_t sVar4;
  void *pvVar5;
  undefined **local_150;
  undefined **local_148 [8];
  byte local_108;
  void *local_f8;
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 != param_2) {
    pvVar5 = (void *)0x0;
    if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) goto LAB_0049a1a0;
    iVar2 = strcmp(param_1,param_2);
    if (iVar2 != 0) {
      pvVar5 = (void *)0x0;
      goto LAB_0049a1a0;
    }
  }
  FUN_002fd910(&local_150,0x10);
                    /* try { // try from 0049a07c to 0059a0ab has its CatchHandler @ 0049a07c
                       catch() { ... } // from try @ 0049a07c with catch @ 0049a07c
                       catch() { ... } // from try @ 0049a0b4 with catch @ 0049a07c */
  __s = "";
  if (param_1 != (char *)0x0) {
    __s = param_1;
  }
  __s_00 = "";
  if (param_2 != (char *)0x0) {
    __s_00 = param_2;
  }
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     ((basic_ostream *)&local_150,"CHECK_STRNE failed: ",0x14);
  sVar4 = strlen(param_3);
                    /* try { // try from 0049a0ac to 0059a0b3 has its CatchHandler @ 0049a0cc */
                    /* try { // try from 0049a0b4 to 0059a0eb has its CatchHandler @ 0049a07c */
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,param_3,sVar4);
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar3," (",2)
  ;
                    /* catch() { ... } // from try @ 0049a0ac with catch @ 0049a0cc */
  sVar4 = strlen(__s);
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,__s,sVar4);
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3," vs. ",5);
  sVar4 = strlen(__s_00);
  pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                     (pbVar3,__s_00,sVar4);
  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar3,")",1);
  pvVar5 = operator_new(0x18);
                    /* try { // try from 0049a13c to 0059a29f has its CatchHandler @ 0049a13c
                       catch() { ... } // from try @ 0049a13c with catch @ 0049a13c
                       catch() { ... } // from try @ 0049a2a8 with catch @ 0049a13c */
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  str();
  local_150 = &PTR_FUN_0051c730;
  appuStack_e0[0] = &PTR_FUN_0051c758;
  local_148[0] = &PTR_FUN_0051c210;
  if ((local_108 & 1) != 0) {
    operator_delete(local_f8);
  }
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
            ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_148);
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_150);
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
            ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_e0);
LAB_0049a1a0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return pvVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00499dd0  CheckstrcmptrueImpl  size=448

/* google::CheckstrcmptrueImpl(char const*, char const*, char const*) */

void * google::CheckstrcmptrueImpl(char *param_1,char *param_2,char *param_3)

{
  char *__s;
  char *__s_00;
  long lVar1;
  int iVar2;
  basic_ostream *pbVar3;
  size_t sVar4;
  void *pvVar5;
  undefined **local_150;
  undefined **local_148 [8];
  byte local_108;
  void *local_f8;
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_1 == param_2) {
LAB_00499f5c:
    pvVar5 = (void *)0x0;
  }
  else {
    if ((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) {
      iVar2 = strcmp(param_1,param_2);
      if (iVar2 == 0) goto LAB_00499f5c;
    }
    FUN_002fd910(&local_150,0x10);
    __s = "";
    if (param_1 != (char *)0x0) {
      __s = param_1;
    }
    __s_00 = "";
    if (param_2 != (char *)0x0) {
      __s_00 = param_2;
    }
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       ((basic_ostream *)&local_150,"CHECK_STREQ failed: ",0x14);
    sVar4 = strlen(param_3);
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar3,param_3,sVar4);
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar3," (",2);
    sVar4 = strlen(__s);
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar3,__s,sVar4);
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar3," vs. ",5);
    sVar4 = strlen(__s_00);
    pbVar3 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                       (pbVar3,__s_00,sVar4);
    std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>(pbVar3,")",1);
    pvVar5 = operator_new(0x18);
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    str();
    local_150 = &PTR_FUN_0051c730;
    appuStack_e0[0] = &PTR_FUN_0051c758;
    local_148[0] = &PTR_FUN_0051c210;
    if ((local_108 & 1) != 0) {
      operator_delete(local_f8);
    }
    std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
              ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_148);
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_150);
    std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
              ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return pvVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a58d4  Clamp  size=76

/* double_conversion::Bignum::Clamp() */

void __thiscall double_conversion::Bignum::Clamp(Bignum *this)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar2 = *(uint *)(this + 0x210);
  if (0 < (int)uVar2) {
    uVar3 = (ulong)uVar2;
    do {
      if (*(int *)(*(long *)(this + 0x200) + -4 + uVar3 * 4) != 0) {
        return;
      }
      uVar4 = uVar3 - 1;
      *(int *)(this + 0x210) = (int)uVar3 + -1;
      bVar1 = 1 < (long)uVar3;
      uVar3 = uVar4;
    } while (bVar1);
    uVar2 = (uint)uVar4;
  }
  if (uVar2 != 0) {
    return;
  }
  *(undefined4 *)(this + 0x214) = 0;
  return;
}


// ==== 004a6ab4  Compare  size=188

/* double_conversion::Bignum::Compare(double_conversion::Bignum const&, double_conversion::Bignum
   const&) */

Bignum * double_conversion::Bignum::Compare(Bignum *param_1,Bignum *param_2)

{
  Bignum *pBVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  
  iVar3 = *(int *)(param_1 + 0x214);
  iVar4 = *(int *)(param_2 + 0x214);
  uVar7 = (ulong)iVar4;
  iVar2 = iVar3 + *(int *)(param_1 + 0x210);
  iVar8 = (int)(uVar7 + (long)*(int *)(param_2 + 0x210));
  if (iVar2 < iVar8) {
    return (Bignum *)0xffffffff;
  }
  if (iVar8 < iVar2) {
    return (Bignum *)0x1;
  }
  pBVar1 = param_1 + 0x200;
  iVar8 = iVar3;
  if (iVar4 <= iVar3) {
    iVar8 = iVar4;
  }
  lVar9 = (long)iVar2;
  do {
    if (lVar9 <= iVar8) {
      return (Bignum *)0x0;
    }
                    /* try { // try from 004a6b20 to 005a6b37 has its CatchHandler @ 004a6f0c */
    uVar10 = 0;
    if ((iVar3 < lVar9) && (lVar9 <= iVar2)) {
      uVar10 = *(uint *)(*(long *)pBVar1 + ~(long)iVar3 * 4 + lVar9 * 4);
    }
    uVar6 = 0;
                    /* try { // try from 004a6b38 to 005a6c6b has its CatchHandler @ 004a6948 */
    if (((long)uVar7 < lVar9) && (lVar9 <= (long)(uVar7 + (long)*(int *)(param_2 + 0x210)))) {
      uVar6 = *(uint *)(*(long *)(param_2 + 0x200) + ~uVar7 * 4 + lVar9 * 4);
    }
    uVar5 = (uint)param_1;
    if (uVar10 >= uVar6 && uVar10 != uVar6) {
      uVar5 = 1;
    }
    if (uVar10 < uVar6) {
      uVar5 = 0xffffffff;
    }
    param_1 = (Bignum *)(ulong)uVar5;
    lVar9 = lVar9 + -1;
  } while (uVar10 == uVar6);
  return param_1;
}


// ==== 004a1b70  CreateDecimalRepresentation  size=556

/* double_conversion::DoubleToStringConverter::CreateDecimalRepresentation(char const*, int, int,
   int, double_conversion::StringBuilder*) const */

void __thiscall
double_conversion::DoubleToStringConverter::CreateDecimalRepresentation
          (DoubleToStringConverter *this,char *param_1,int param_2,int param_3,int param_4,
          StringBuilder *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar4;
  ulong uVar3;
  
  uVar3 = (ulong)(uint)param_3;
  if (param_3 < 1) {
    iVar4 = *(int *)(param_5 + 0x10);
    *(int *)(param_5 + 0x10) = iVar4 + 1;
    *(undefined1 *)(*(long *)param_5 + (long)iVar4) = 0x30;
    if (0 < param_4) {
      iVar4 = *(int *)(param_5 + 0x10);
      *(int *)(param_5 + 0x10) = iVar4 + 1;
      *(undefined1 *)(*(long *)param_5 + (long)iVar4) = 0x2e;
      if (param_3 < 0) {
        do {
          iVar4 = *(int *)(param_5 + 0x10);
          iVar2 = (int)uVar3;
          uVar3 = (ulong)(iVar2 + 1);
          *(int *)(param_5 + 0x10) = iVar4 + 1;
          *(undefined1 *)(*(long *)param_5 + (long)iVar4) = 0x30;
        } while (iVar2 != -1);
      }
      FUN_004a1b30(param_5,param_1,param_2);
      iVar4 = (param_3 - param_2) + param_4;
      if (0 < iVar4) {
        do {
          iVar2 = *(int *)(param_5 + 0x10);
          iVar4 = iVar4 + -1;
          *(int *)(param_5 + 0x10) = iVar2 + 1;
          *(undefined1 *)(*(long *)param_5 + (long)iVar2) = 0x30;
                    /* try { // try from 004a1cc0 to 005a1e13 has its CatchHandler @ 004a1cc0
                       catch() { ... } // from try @ 004a1cc0 with catch @ 004a1cc0
                       catch() { ... } // from try @ 004a1e20 with catch @ 004a1cc0
                       catch() { ... } // from try @ 004a1e5c with catch @ 004a1cc0 */
        } while (iVar4 != 0);
      }
    }
  }
  else {
    iVar4 = param_3 - param_2;
    if (param_3 < param_2) {
      FUN_004a1b30(param_5,param_1,uVar3);
      iVar4 = *(int *)(param_5 + 0x10);
      *(int *)(param_5 + 0x10) = iVar4 + 1;
      *(undefined1 *)(*(long *)param_5 + (long)iVar4) = 0x2e;
      FUN_004a1b30(param_5,param_1 + uVar3,param_2 - param_3);
      if (0 < param_4 - (param_2 - param_3)) {
        iVar4 = (param_4 + param_3) - param_2;
        do {
          iVar2 = *(int *)(param_5 + 0x10);
          iVar4 = iVar4 + -1;
          *(int *)(param_5 + 0x10) = iVar2 + 1;
          *(undefined1 *)(*(long *)param_5 + (long)iVar2) = 0x30;
        } while (iVar4 != 0);
      }
    }
    else {
      FUN_004a1b30(param_5,param_1,param_2);
      if (0 < iVar4) {
        do {
          iVar2 = *(int *)(param_5 + 0x10);
          iVar4 = iVar4 + -1;
          *(int *)(param_5 + 0x10) = iVar2 + 1;
          *(undefined1 *)(*(long *)param_5 + (long)iVar2) = 0x30;
        } while (iVar4 != 0);
      }
      if (0 < param_4) {
        iVar4 = *(int *)(param_5 + 0x10);
        *(int *)(param_5 + 0x10) = iVar4 + 1;
        *(undefined1 *)(*(long *)param_5 + (long)iVar4) = 0x2e;
        iVar4 = param_4;
        do {
          iVar2 = *(int *)(param_5 + 0x10);
          iVar4 = iVar4 + -1;
          *(int *)(param_5 + 0x10) = iVar2 + 1;
          *(undefined1 *)(*(long *)param_5 + (long)iVar2) = 0x30;
        } while (iVar4 != 0);
      }
    }
  }
  if (param_4 == 0) {
    uVar1 = *(uint *)this;
    if ((uVar1 >> 1 & 1) != 0) {
      iVar4 = *(int *)(param_5 + 0x10);
      *(int *)(param_5 + 0x10) = iVar4 + 1;
      *(undefined1 *)(*(long *)param_5 + (long)iVar4) = 0x2e;
      uVar1 = *(uint *)this;
    }
    if ((uVar1 >> 2 & 1) != 0) {
      iVar4 = *(int *)(param_5 + 0x10);
      *(int *)(param_5 + 0x10) = iVar4 + 1;
      *(undefined1 *)(*(long *)param_5 + (long)iVar4) = 0x30;
    }
  }
  return;
}


// ==== 004a19c0  CreateExponentialRepresentation  size=368

/* double_conversion::DoubleToStringConverter::CreateExponentialRepresentation(char const*, int,
   int, double_conversion::StringBuilder*) const */

void __thiscall
double_conversion::DoubleToStringConverter::CreateExponentialRepresentation
          (DoubleToStringConverter *this,char *param_1,int param_2,int param_3,
          StringBuilder *param_4)

{
  char cVar1;
  DoubleToStringConverter DVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  undefined1 auStack_40 [4];
  byte local_3c [4];
  long local_38;
  
                    /* try { // try from 004a19c4 to 005a19eb has its CatchHandler @ 004a19a4 */
  lVar4 = tpidr_el0;
                    /* catch() { ... } // from try @ 004a19c0 with catch @ 004a19d8 */
  local_38 = *(long *)(lVar4 + 0x28);
                    /* catch() { ... } // from try @ 004a1a10 with catch @ 004a19ec */
  iVar3 = *(int *)(param_4 + 0x10);
  cVar1 = *param_1;
  *(int *)(param_4 + 0x10) = iVar3 + 1;
  *(char *)(*(long *)param_4 + (long)iVar3) = cVar1;
  if (param_2 + -1 != 0) {
                    /* try { // try from 004a1a0c to 005a1a0f has its CatchHandler @ 004a1a1c */
    iVar3 = *(int *)(param_4 + 0x10);
                    /* try { // try from 004a1a10 to 005a1a2f has its CatchHandler @ 004a19ec */
                    /* catch() { ... } // from try @ 004a1a0c with catch @ 004a1a1c */
    *(int *)(param_4 + 0x10) = iVar3 + 1;
    *(undefined1 *)(*(long *)param_4 + (long)iVar3) = 0x2e;
    FUN_004a1b30(param_4,param_1 + 1,param_2 + -1);
  }
                    /* try { // try from 004a1a30 to 005a1a87 has its CatchHandler @ 004a1a30
                       catch() { ... } // from try @ 004a1a30 with catch @ 004a1a30
                       catch() { ... } // from try @ 004a1a8c with catch @ 004a1a30 */
  iVar3 = *(int *)(param_4 + 0x10);
  DVar2 = this[0x18];
  *(int *)(param_4 + 0x10) = iVar3 + 1;
  *(DoubleToStringConverter *)(*(long *)param_4 + (long)iVar3) = DVar2;
  if (param_3 < 0) {
                    /* try { // try from 004a1a8c to 005a1ad3 has its CatchHandler @ 004a1a30 */
    iVar3 = *(int *)(param_4 + 0x10);
    param_3 = -param_3;
    *(int *)(param_4 + 0x10) = iVar3 + 1;
    *(undefined1 *)(*(long *)param_4 + (long)iVar3) = 0x2d;
  }
  else {
    if (((byte)*this & 1) != 0) {
      iVar3 = *(int *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = iVar3 + 1;
      *(undefined1 *)(*(long *)param_4 + (long)iVar3) = 0x2b;
    }
    if (param_3 == 0) {
      iVar3 = *(int *)(param_4 + 0x10);
      *(int *)(param_4 + 0x10) = iVar3 + 1;
      *(undefined1 *)(*(long *)param_4 + (long)iVar3) = 0x30;
                    /* try { // try from 004a1a88 to 005a1a8b has its CatchHandler @ 004a1ab4 */
      goto LAB_004a1b08;
    }
  }
                    /* try { // try from 004a19c0 to 005a19c3 has its CatchHandler @ 004a19d8 */
  lVar5 = 0;
                    /* catch() { ... } // from try @ 004a1a88 with catch @ 004a1ab4 */
  lVar6 = 0x500000000;
  local_3c[1] = 0;
  uVar8 = (ulong)(uint)param_3;
  do {
    uVar7 = (uint)uVar8;
    lVar6 = lVar6 + -0x100000000;
    local_3c[lVar5] = (char)uVar8 + (char)(uVar8 / 10) * -10 | 0x30;
    lVar5 = lVar5 + -1;
    uVar8 = uVar8 / 10;
  } while (9 < uVar7);
  FUN_004a1b30(param_4,auStack_40 + (lVar6 >> 0x20),-(int)lVar5);
LAB_004a1b08:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00410728  CreateFromBasisVectors  size=252

/* OVR::Matrix4<float>::CreateFromBasisVectors(OVR::Vector3<float> const&, OVR::Vector3<float>
   const&) */

void __thiscall
OVR::Matrix4<float>::CreateFromBasisVectors(Matrix4<float> *this,Vector3 *param_1,Vector3 *param_2)

{
  float *in_x8;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = *(float *)this;
  fVar3 = *(float *)(this + 4);
  fVar4 = *(float *)param_1;
  fVar7 = *(float *)(param_1 + 4);
  fVar1 = *(float *)(this + 8);
  fVar5 = *(float *)(param_1 + 8);
                    /* try { // try from 00410744 to 00510797 has its CatchHandler @ 00410b98 */
  fVar8 = fVar3 * fVar7 + fVar4 * fVar2 + fVar5 * fVar1;
  if ((fVar8 < -0.9999) || (0.9999 < fVar8)) {
    in_x8[3] = 0.0;
    in_x8[4] = 0.0;
                    /* try { // try from 004107f4 to 00510847 has its CatchHandler @ 00410b90 */
    in_x8[1] = 0.0;
    in_x8[2] = 0.0;
    in_x8[6] = 0.0;
    in_x8[7] = 0.0;
    in_x8[8] = 0.0;
    in_x8[9] = 0.0;
    in_x8[0xd] = 0.0;
    in_x8[0xe] = 0.0;
    in_x8[0xb] = 0.0;
    in_x8[0xc] = 0.0;
    fVar1 = 1.0;
    fVar4 = 1.0;
    in_x8[0xf] = 1.0;
    fVar8 = 1.0;
  }
  else {
    fVar6 = fVar2 * fVar5 - fVar4 * fVar1;
    fVar8 = fVar7 * fVar1 - fVar3 * fVar5;
    fVar7 = fVar4 * fVar3 - fVar2 * fVar7;
    fVar5 = SQRT(fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7);
    fVar4 = 1.0 / fVar5;
    if (fVar5 == 0.0) {
      fVar4 = fVar5;
    }
                    /* try { // try from 0041079c to 005107ef has its CatchHandler @ 00410b94 */
    fVar8 = fVar8 * fVar4;
    fVar6 = fVar6 * fVar4;
    fVar7 = fVar7 * fVar4;
    in_x8[6] = fVar3;
    in_x8[4] = fVar6;
    fVar4 = fVar1 * fVar8 - fVar2 * fVar7;
    in_x8[3] = 0.0;
    in_x8[7] = 0.0;
    in_x8[0xd] = 0.0;
    in_x8[0xe] = 0.0;
    in_x8[0xb] = 0.0;
    in_x8[0xc] = 0.0;
    in_x8[1] = fVar3 * fVar7 - fVar1 * fVar6;
    in_x8[2] = fVar2;
    in_x8[8] = fVar7;
    in_x8[9] = fVar2 * fVar6 - fVar3 * fVar8;
    in_x8[0xf] = 1.0;
  }
  in_x8[10] = fVar1;
  in_x8[5] = fVar4;
  *in_x8 = fVar8;
  return;
}


// ==== 0043e4ec  Data  size=96

/* dumpsys_log::DumpsysLogger::Data::Data(unsigned int) */

void __thiscall dumpsys_log::DumpsysLogger::Data::Data(Data *this,uint param_1)

{
  long lVar1;
  long lVar2;
  
                    /* try { // try from 0043e508 to 0053e55f has its CatchHandler @ 0043e508
                       catch() { ... } // from try @ 0043e508 with catch @ 0043e508
                       catch() { ... } // from try @ 0043e564 with catch @ 0043e508 */
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  std::__ndk1::
  vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>::
  vector((vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>
          *)(this + 0x28),(ulong)param_1);
  this[0x68] = (Data)0x0;
  lVar2 = *(long *)(this + 0x30) - *(long *)(this + 0x28);
  lVar1 = 0;
  if (lVar2 != 0) {
    lVar1 = *(long *)(this + 0x28);
  }
  *(long *)(this + 0x40) = lVar1;
  *(undefined8 *)(this + 0x48) = 0;
  *(long *)(this + 0x50) = (lVar2 >> 3) * -0x5555555555555555;
  *(undefined8 *)(this + 0x58) = 0;
  return;
}


// ==== 002d12e8  FUN_002d12e8  size=236

void FUN_002d12e8(long param_1,undefined8 param_2,uint param_3)

{
  long *plVar1;
  __shared_weak_count *this;
  long lVar2;
  
  lVar2 = FUN_002d47e0(param_1 + 0x28);
  if (param_1 + 0x30 == lVar2) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/DebugUI/DebugMenu.cpp",
                 "ProcessJsonCmd->DebugMenu: Provided path to menu item not in menu.");
    return;
  }
  plVar1 = *(long **)(lVar2 + 0x38);
  this = *(__shared_weak_count **)(lVar2 + 0x40);
  if (this != (__shared_weak_count *)0x0) {
    FUN_00506170(1,this + 8);
  }
  if ((param_3 & 1) == 0) {
    (**(code **)(*plVar1 + 0x18))(plVar1);
  }
  else {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/DebugUI/DebugMenu.cpp",
               "ProcessJsonCmd->DebugMenu. Incremented: %d",param_3 & 1);
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
    return;
  }
  return;
}


// ==== 004a663c  DivideModuloIntBignum  size=420

/* double_conversion::Bignum::DivideModuloIntBignum(double_conversion::Bignum const&) */

int __thiscall double_conversion::Bignum::DivideModuloIntBignum(Bignum *this,Bignum *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  
  if (*(int *)(this + 0x214) + *(int *)(this + 0x210) <
      *(int *)(param_1 + 0x214) + *(int *)(param_1 + 0x210)) {
    iVar9 = 0;
  }
  else {
    Align(this,param_1);
    iVar9 = *(int *)(this + 0x210);
    iVar6 = *(int *)(param_1 + 0x210);
    if (*(int *)(param_1 + 0x214) + iVar6 < *(int *)(this + 0x214) + iVar9) {
                    /* try { // try from 004a66b8 to 005a66fb has its CatchHandler @ 004a66b8
                       catch() { ... } // from try @ 004a66b8 with catch @ 004a66b8
                       catch() { ... } // from try @ 004a6704 with catch @ 004a66b8 */
      uVar8 = 0;
      do {
        iVar2 = *(int *)(*(long *)(this + 0x200) + (long)(iVar9 + -1) * 4);
        SubtractTimes(this,param_1,iVar2);
        iVar9 = *(int *)(this + 0x210);
        iVar6 = *(int *)(param_1 + 0x210);
        uVar8 = iVar2 + uVar8 & 0xffff;
      } while (*(int *)(param_1 + 0x214) + iVar6 < *(int *)(this + 0x214) + iVar9);
    }
    else {
      uVar8 = 0;
    }
                    /* try { // try from 004a6704 to 005a67ff has its CatchHandler @ 004a66b8 */
    uVar3 = *(uint *)(*(long *)(this + 0x200) + (long)(iVar9 + -1) * 4);
    uVar4 = *(uint *)(*(long *)(param_1 + 0x200) + (long)(iVar6 + -1) * 4);
    if (iVar6 + -1 == 0) {
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = uVar3 / uVar4;
      }
      *(uint *)(*(long *)(this + 0x200) + (long)(iVar9 + -1) * 4) = uVar3 - uVar5 * uVar4;
      uVar3 = *(uint *)(this + 0x210);
      iVar9 = uVar5 + uVar8;
      if ((int)uVar3 < 1) {
        if (uVar3 != 0) {
          return iVar9;
        }
      }
      else {
        uVar7 = (ulong)uVar3;
        do {
          if (*(int *)(*(long *)(this + 0x200) + -4 + uVar7 * 4) != 0) {
            return iVar9;
          }
          *(int *)(this + 0x210) = (int)uVar7 + -1;
          bVar1 = 1 < (long)uVar7;
          uVar7 = uVar7 - 1;
        } while (bVar1);
      }
      *(undefined4 *)(this + 0x214) = 0;
    }
    else {
      uVar5 = 0;
      if (uVar4 + 1 != 0) {
        uVar5 = uVar3 / (uVar4 + 1);
      }
      iVar9 = uVar5 + uVar8;
      SubtractTimes(this,param_1,uVar5);
      if ((uVar5 + 1) * uVar4 <= uVar3) {
        iVar6 = Compare(param_1,this);
        while (iVar6 < 1) {
          SubtractBignum(this,param_1);
          iVar9 = iVar9 + 1;
          iVar6 = Compare(param_1,this);
                    /* catch() { ... } // from try @ 004a66fc with catch @ 004a67c8 */
        }
      }
    }
  }
                    /* catch() { ... } // from try @ 004a65b4 with catch @ 004a6680 */
  return iVar9;
}


// ==== 004a93e4  DoubleTapSensor  size=320

/* viper::DoubleTapSensor::DoubleTapSensor(std::__ndk1::function<void (int)>) */

void __thiscall viper::DoubleTapSensor::DoubleTapSensor(DoubleTapSensor *this)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  char *__s1;
  undefined8 uVar5;
  long local_50;
  long local_48;
  
                    /* try { // try from 004a93f0 to 005a943f has its CatchHandler @ 004a90d8 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  FUN_002ecb10(this + 0x20);
  lVar4 = ASensorManager_getInstance();
  *(long *)this = lVar4;
  if (lVar4 == 0) {
                    /* try { // try from 004a9440 to 005a9447 has its CatchHandler @ 004a9638 */
                    /* try { // try from 004a9448 to 005a94ab has its CatchHandler @ 004a90d8 */
    FUN_003bc734(5,"DoubleTap","ASSERTION FAILED: %s","androidSensorManager_");
    lVar4 = *(long *)this;
  }
  uVar2 = ASensorManager_getSensorList(lVar4,&local_50);
  if (0 < (int)uVar2) {
    lVar4 = 0;
    do {
      __s1 = (char *)ASensor_getStringType(*(undefined8 *)(local_50 + lVar4));
      iVar3 = strcmp(__s1,"oculus.sensor.doubletap");
      if (iVar3 == 0) {
        lVar4 = *(long *)(local_50 + lVar4);
                    /* try { // try from 004a94ac to 005a94b3 has its CatchHandler @ 004a9634 */
        *(long *)(this + 8) = lVar4;
        if (lVar4 != 0) goto LAB_004a94d8;
        goto LAB_004a94b4;
      }
      lVar4 = lVar4 + 8;
    } while ((ulong)uVar2 * 8 - lVar4 != 0);
  }
  lVar4 = *(long *)(this + 8);
  if (lVar4 == 0) {
LAB_004a94b4:
                    /* try { // try from 004a94b4 to 005a9607 has its CatchHandler @ 004a90d8 */
    FUN_003bc734(5,"DoubleTap","ASSERTION FAILED: %s","androidSensor_");
    lVar4 = *(long *)(this + 8);
  }
LAB_004a94d8:
  uVar5 = ASensor_getName(lVar4);
  FUN_002d140c(4,"arvr/libraries/doubletap/DoubleTapSensor.cpp","Preparing android sensor %s",uVar5)
  ;
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004a1eec  DoubleToAscii  size=404

/* double_conversion::DoubleToStringConverter::DoubleToAscii(double,
   double_conversion::DoubleToStringConverter::DtoaMode, int, char*, int, bool*, int*, int*) */

void double_conversion::DoubleToStringConverter::DoubleToAscii
               (double_conversion *param_1,int param_2,int param_3,undefined2 *param_4,
               undefined4 param_5,undefined1 *param_6,int *param_7,undefined4 *param_8)

{
  ulong uVar1;
  undefined4 uVar2;
  
  if ((long)param_1 < 0) {
    *param_6 = 1;
    param_1 = (double_conversion *)-(double)param_1;
  }
  else {
    *param_6 = 0;
  }
  if ((param_2 == 3) && (param_3 == 0)) {
    *(undefined1 *)param_4 = 0;
    *param_7 = 0;
    return;
  }
  if ((double)param_1 == 0.0) {
    *param_4 = 0x30;
    *param_7 = 1;
    *param_8 = 1;
    return;
  }
  switch(param_2) {
  case 0:
    uVar1 = FastDtoa(param_1,0,0,param_4,param_5,param_7,param_8);
    uVar2 = 0;
    break;
  case 1:
                    /* catch() { ... } // from try @ 004a2098 with catch @ 004a2000 */
    uVar2 = 1;
    uVar1 = FastDtoa(param_1,1,0,param_4,param_5,param_7,param_8);
    break;
  case 2:
    uVar1 = FastFixedDtoa(param_1,param_3,param_4,param_5,param_7,param_8);
    if ((uVar1 & 1) != 0) {
      return;
    }
                    /* catch() { ... } // from try @ 004a1e50 with catch @ 004a1fe0 */
    uVar2 = 2;
                    /* catch() { ... } // from try @ 004a1e14 with catch @ 004a1fe4 */
    goto LAB_004a203c;
  case 3:
    uVar1 = FastDtoa(param_1,2,param_3,param_4,param_5,param_7,param_8);
    if ((uVar1 & 1) != 0) {
      return;
    }
    uVar2 = 3;
    goto LAB_004a203c;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((uVar1 & 1) != 0) {
    return;
  }
LAB_004a203c:
  BignumDtoa(param_1,uVar2,param_3,param_4,param_5,param_7,param_8);
  *(undefined1 *)((long)param_4 + (long)*param_7) = 0;
                    /* try { // try from 004a2070 to 005a2077 has its CatchHandler @ 004a20d8 */
                    /* try { // try from 004a2078 to 005a2097 has its CatchHandler @ 004a20bc */
  return;
}


// ==== 0043e430  DumpsysLogger  size=188

/* dumpsys_log::DumpsysLogger::DumpsysLogger(unsigned int, unsigned int) */

void __thiscall
dumpsys_log::DumpsysLogger::DumpsysLogger(DumpsysLogger *this,uint param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  Data aDStack_98 [40];
  long local_70;
  long local_68;
  undefined8 uStack_60;
  undefined8 local_50;
  undefined8 local_40;
  DumpsysLogger local_30;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  *(uint *)this = param_1;
                    /* try { // try from 0043e458 to 0053e473 has its CatchHandler @ 0043e4cc */
  Data::Data(aDStack_98,param_2);
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent...::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
  ::__hash_table((__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
                  *)(this + 8),(__hash_table *)aDStack_98);
                    /* try { // try from 0043e474 to 0053e507 has its CatchHandler @ 0043e398 */
  *(long *)(this + 0x30) = local_70;
  lVar2 = local_68 - local_70;
  *(undefined8 *)(this + 0x40) = uStack_60;
  *(long *)(this + 0x38) = local_68;
  lVar1 = 0;
  if (lVar2 != 0) {
    lVar1 = local_70;
  }
  local_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  *(long *)(this + 0x48) = lVar1;
  *(undefined8 *)(this + 0x50) = local_50;
  *(long *)(this + 0x58) = (lVar2 >> 3) * -0x5555555555555555;
  *(undefined8 *)(this + 0x60) = local_40;
  local_50 = 0;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x70] = local_30;
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent...::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
  ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
                   *)aDStack_98);
                    /* catch() { ... } // from try @ 0043e458 with catch @ 0043e4cc */
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a1884  EcmaScriptConverter  size=128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* double_conversion::DoubleToStringConverter::EcmaScriptConverter() */

undefined4 * double_conversion::DoubleToStringConverter::EcmaScriptConverter(void)

{
  int iVar1;
  
                    /* try { // try from 004a1888 to 005a188b has its CatchHandler @ 004a18a0 */
                    /* try { // try from 004a188c to 005a18b3 has its CatchHandler @ 004a186c */
                    /* catch() { ... } // from try @ 004a18e8 with catch @ 004a18b4 */
  if (((DAT_00563fe0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00563fe0), iVar1 != 0)) {
                    /* try { // try from 004a18e4 to 005a18e7 has its CatchHandler @ 004a1950 */
    DAT_00563fb0 = 9;
                    /* try { // try from 004a18e8 to 005a1963 has its CatchHandler @ 004a18b4 */
    DAT_00563fb8 = "Infinity";
    DAT_00563fc0 = &DAT_00226795;
    DAT_00563fc8 = 0x65;
    uRam0000000000563fd4 = 6;
    _DAT_00563fcc = 0x15fffffffa;
    __cxa_guard_release(&DAT_00563fe0);
  }
                    /* catch() { ... } // from try @ 004a1888 with catch @ 004a18a0 */
  return &DAT_00563fb0;
}


// ==== 00430850  EndSession  size=212

/* OVR::Guardian::GuardianOpenXrMgr::EndSession() */

void __thiscall OVR::Guardian::GuardianOpenXrMgr::EndSession(GuardianOpenXrMgr *this)

{
  undefined8 uVar1;
  
                    /* catch() { ... } // from try @ 00430520 with catch @ 00430854 */
                    /* catch() { ... } // from try @ 00430500 with catch @ 00430858 */
                    /* catch() { ... } // from try @ 00430074 with catch @ 0043085c */
                    /* catch() { ... } // from try @ 00430058 with catch @ 00430860 */
  if (*(long *)(this + 8) != 0) {
                    /* catch() { ... } // from try @ 00430044 with catch @ 00430864 */
                    /* catch() { ... } // from try @ 0042fd4c with catch @ 00430868 */
                    /* catch() { ... } // from try @ 004303dc with catch @ 00430870 */
    if (*(long *)(this + 0x48) != 0) {
                    /* catch() { ... } // from try @ 004305d8 with catch @ 00430874 */
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(headSpace_)");
    }
    if (*(long *)(this + 0x50) != 0) {
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(localSpace_)");
    }
    if (*(long *)(this + 0x58) != 0) {
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(localFloorSpace_)");
    }
                    /* catch() { ... } // from try @ 004306ac with catch @ 004308b4 */
                    /* catch() { ... } // from try @ 00430664 with catch @ 004308b8 */
    if (*(long *)(this + 0x60) != 0) {
                    /* catch() { ... } // from try @ 0043046c with catch @ 004308bc */
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(localTiltedSpace_)");
    }
    if (*(long *)(this + 0x68) != 0) {
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(rawSpace_)");
    }
    if (*(long *)(this + 0x70) != 0) {
      uVar1 = xrDestroySpace();
                    /* catch() { ... } // from try @ 0042fea0 with catch @ 004308f4 */
      OXR_CheckErrors(uVar1,"xrDestroySpace(stageSpace_)");
    }
    *(undefined8 *)(this + 0x60) = 0;
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)(this + 0x68) = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    if (*(void **)(this + 8) != (void *)0x0) {
      operator_delete(*(void **)(this + 8));
    }
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}


// ==== 00497d7c  ErrnoLogMessage  size=60

/* google::ErrnoLogMessage::ErrnoLogMessage(char const*, int, int, int, void
   (google::LogMessage::*)()) */

void __thiscall
google::ErrnoLogMessage::ErrnoLogMessage
          (ErrnoLogMessage *this,char *param_1,int param_2,int param_3,int param_4,
          _func_void *param_5)

{
  *(undefined8 *)this = 0;
  LogMessage::Init((char *)this,(int)param_1,param_2,(_func_void *)(ulong)(uint)param_3);
  *(int *)(*(long *)(this + 8) + 0x7580) = param_4;
  return;
}


// ==== 004979f8  Fail  size=24

/* google::LogMessage::Fail() */

void google::LogMessage::Fail(void)

{
  (*(code *)g_logging_fail_func)();
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 004a6cec  FastDtoa  size=1148

/* double_conversion::FastDtoa(double, double_conversion::FastDtoaMode, int,
   double_conversion::Vector<char>, int*, int*) */

void __thiscall
double_conversion::FastDtoa
          (double param_1,uint param_2,int param_3,long param_4,undefined8 param_5,int *param_6,
          int *param_7)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  int iVar19;
  undefined1 auVar20 [16];
  int local_b4;
  undefined8 local_b0;
  undefined4 local_a8;
  long local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  double local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 local_80 [16];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  local_90 = param_1;
  if (param_2 < 2) {
    auVar20 = FUN_004a7168(&local_90);
    local_90 = 0.0;
    uStack_88 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    if (param_2 == 0) {
      local_80._0_8_ = param_1;
                    /* catch() { ... } // from try @ 004a6c6c with catch @ 004a6f04 */
      FUN_004a71b8(local_80,&local_90,&local_a0);
    }
    else {
      local_80._0_4_ = (float)param_1;
      FUN_004a7258(local_80,&local_90,&local_a0);
    }
                    /* catch() { ... } // from try @ 004a6b20 with catch @ 004a6f0c */
    local_b0 = 0;
    local_a8 = 0;
    PowersOfTenCache::GetCachedPowerForBinaryExponentRange
              (-0x7c - auVar20._8_4_,-0x60 - auVar20._8_4_,(DiyFp *)&local_b0,&local_b4);
    local_80 = auVar20;
    DiyFp::Multiply((DiyFp *)local_80,(DiyFp *)&local_b0);
    uVar7 = local_80._0_8_;
                    /* catch() { ... } // from try @ 004a6e7c with catch @ 004a6f44 */
    uVar4 = local_80._8_4_;
    local_80._0_8_ = local_90;
    local_80._8_8_ = CONCAT44(uStack_84,uStack_88);
    DiyFp::Multiply((DiyFp *)local_80,(DiyFp *)&local_b0);
    uVar5 = local_80._0_8_;
    local_80._8_8_ = CONCAT44(uStack_94,uStack_98);
    local_80._0_8_ = local_a0;
    DiyFp::Multiply((DiyFp *)local_80,(DiyFp *)&local_b0);
                    /* catch() { ... } // from try @ 004a6a0c with catch @ 004a6f78 */
    uVar2 = uVar4 * 0x4d1 + 0x13911;
    lVar12 = ((long)((ulong)uVar2 << 0x20) >> 0x2c) + 1;
    uVar13 = (ulong)(uint)-uVar4;
                    /* try { // try from 004a6f9c to 005a70bf has its CatchHandler @ 004a6f9c
                       catch() { ... } // from try @ 004a6f9c with catch @ 004a6f9c
                       catch() { ... } // from try @ 004a70c8 with catch @ 004a6f9c
                       catch() { ... } // from try @ 004a7158 with catch @ 004a6f9c */
    uVar6 = local_80._0_8_ + 1;
    uVar18 = uVar6 >> (uVar13 & 0x3f);
    iVar16 = (int)uVar2 >> 0xc;
    uVar15 = (1L << (uVar13 & 0x3f)) - 1;
    if (*(uint *)(&DAT_00259e54 + lVar12 * 4) <= (uint)uVar18) {
      iVar16 = (int)lVar12;
    }
    uVar10 = (uVar6 - uVar5) + 1;
    uVar11 = uVar6 & uVar15;
    *param_6 = 0;
    if (iVar16 < 1) {
      iVar8 = 0;
    }
    else {
      uVar17 = (ulong)*(uint *)(&DAT_00259e54 + (long)iVar16 * 4);
      uVar18 = uVar18 & 0xffffffff;
      iVar8 = 0;
      iVar19 = iVar16;
      while( true ) {
        uVar2 = 0;
        uVar14 = (uint)uVar17;
        if (uVar14 != 0) {
          uVar2 = (uint)uVar18 / uVar14;
        }
        *(char *)(param_4 + iVar8) = (char)uVar2 + '0';
        uVar18 = (ulong)((uint)uVar18 - uVar2 * uVar14);
        uVar1 = (uVar18 << (uVar13 & 0x3f)) + uVar11;
        iVar8 = *param_6 + 1;
        iVar16 = iVar19 + -1;
        *param_6 = iVar8;
        if (uVar1 < uVar10) {
          uVar6 = FUN_004a72f8(param_4,param_5,iVar8,uVar6 - uVar7,uVar10,uVar1,
                               uVar17 << (uVar13 & 0x3f),1);
          goto joined_r0x004a705c;
        }
        if (iVar19 < 2) break;
        uVar17 = uVar17 / 10;
        iVar19 = iVar16;
      }
      iVar16 = 0;
    }
    lVar12 = 1;
    do {
      lVar12 = lVar12 * 10;
      *(char *)(param_4 + iVar8) = (char)(uVar11 * 10 >> (uVar13 & 0x3f)) + '0';
      uVar11 = uVar15 & uVar11 * 10;
      uVar18 = uVar10 * 10;
      iVar8 = *param_6 + 1;
      iVar16 = iVar16 + -1;
      *param_6 = iVar8;
      uVar10 = uVar10 * 10;
    } while (uVar18 <= uVar11);
    uVar6 = FUN_004a72f8(param_4,param_5,iVar8,lVar12 * (uVar6 - uVar7));
                    /* try { // try from 004a70c0 to 005a70c7 has its CatchHandler @ 004a7218 */
joined_r0x004a705c:
    if ((uVar6 & 1) == 0) goto LAB_004a7124;
                    /* try { // try from 004a70c8 to 005a714f has its CatchHandler @ 004a6f9c */
    iVar16 = iVar16 - local_b4;
LAB_004a7108:
    uVar7 = 1;
    *param_7 = *param_6 + iVar16;
    *(undefined1 *)(param_4 + *param_6) = 0;
  }
  else {
    if (param_2 != 2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    auVar20 = FUN_004a7168(&local_90);
                    /* try { // try from 004a6dac to 005a6dc3 has its CatchHandler @ 004a6ef0 */
    local_90 = 0.0;
    uStack_88 = 0;
    PowersOfTenCache::GetCachedPowerForBinaryExponentRange
              (-0x7c - auVar20._8_4_,-0x60 - auVar20._8_4_,(DiyFp *)&local_90,(int *)&local_a0);
    local_80 = auVar20;
                    /* try { // try from 004a6dc4 to 005a6e7b has its CatchHandler @ 004a6948 */
    DiyFp::Multiply((DiyFp *)local_80,(DiyFp *)&local_90);
    uVar7 = local_80._8_8_;
    uVar2 = local_80._8_4_ * 0x4d1 + 0x13911;
    uVar13 = (ulong)(uint)-local_80._8_4_;
    lVar12 = ((long)((ulong)uVar2 << 0x20) >> 0x2c) + 1;
    lVar9 = 1L << (uVar13 & 0x3f);
    uVar15 = (ulong)local_80._0_8_ >> (uVar13 & 0x3f);
    uVar6 = lVar9 - 1U & local_80._0_8_;
    iVar16 = (int)uVar2 >> 0xc;
    if (*(uint *)(&DAT_00259e54 + lVar12 * 4) <= (uint)uVar15) {
      iVar16 = (int)lVar12;
    }
    uVar18 = (ulong)*(uint *)(&DAT_00259e54 + (long)iVar16 * 4);
    iVar8 = 0;
    local_80._0_4_ = iVar16;
    *param_6 = 0;
    local_80._8_8_ = uVar7;
    if (0 < iVar16) {
      do {
        uVar2 = 0;
        uVar14 = (uint)uVar18;
        if (uVar14 != 0) {
          uVar2 = (uint)uVar15 / uVar14;
        }
        *(char *)(param_4 + iVar8) = (char)uVar2 + '0';
        uVar15 = (ulong)((uint)uVar15 - uVar2 * uVar14);
        param_3 = param_3 + -1;
        iVar8 = *param_6 + 1;
        *param_6 = iVar8;
        uVar4 = local_80._0_4_;
        local_80._0_4_ = local_80._0_4_ + -1;
        if (param_3 == 0) goto LAB_004a70d0;
        uVar18 = uVar18 / 10;
      } while (1 < (int)uVar4);
    }
                    /* try { // try from 004a6e7c to 005a6e83 has its CatchHandler @ 004a6f44 */
    if (param_3 == 0) {
LAB_004a70d0:
      uVar6 = ((uVar15 & 0xffffffff) << (uVar13 & 0x3f)) + uVar6;
      lVar9 = uVar18 << (uVar13 & 0x3f);
      uVar15 = 1;
LAB_004a70ec:
                    /* try { // try from 004a7158 to 005a7253 has its CatchHandler @ 004a6f9c */
      uVar6 = FUN_004a73d0(param_4,param_5,iVar8,uVar6,lVar9,uVar15,local_80);
      if ((uVar6 & 1) != 0) {
        iVar16 = local_80._0_4_ - (int)local_a0;
        goto LAB_004a7108;
      }
    }
    else {
                    /* try { // try from 004a6e84 to 005a6f93 has its CatchHandler @ 004a6948 */
      if ((1 < uVar6) && (0 < param_3)) {
        uVar15 = 1;
        do {
          *(char *)(param_4 + iVar8) = (char)(uVar6 * 10 >> (uVar13 & 0x3f)) + '0';
          uVar15 = uVar15 * 10;
          iVar8 = *param_6 + 1;
          *param_6 = iVar8;
          iVar16 = param_3 + -1;
          uVar6 = lVar9 - 1U & uVar6 * 10;
          local_80._0_4_ = local_80._0_4_ + -1;
          if (param_3 < 2) break;
          param_3 = iVar16;
        } while (uVar15 < uVar6);
        if (iVar16 == 0) goto LAB_004a70ec;
      }
    }
LAB_004a7124:
    uVar7 = 0;
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
                    /* try { // try from 004a7150 to 005a7157 has its CatchHandler @ 004a7214 */
  return;
}


// ==== 004a7580  FastFixedDtoa  size=1056

/* double_conversion::FastFixedDtoa(double, int, double_conversion::Vector<char>, int*, int*) */

undefined8 __thiscall
double_conversion::FastFixedDtoa
          (ulong param_1,int param_2,undefined1 *param_3,undefined8 param_4,uint *param_5,
          uint *param_6)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  ulong uVar5;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar6;
  
  bVar2 = (param_1 & 0x7ff0000000000000) != 0;
                    /* catch() { ... } // from try @ 004a74d4 with catch @ 004a75b8 */
  uVar8 = param_1 & 0xfffffffffffff;
                    /* catch() { ... } // from try @ 004a7454 with catch @ 004a75bc */
  if (bVar2) {
    uVar8 = param_1 & 0xfffffffffffff | 0x10000000000000;
  }
  uVar7 = 0xfffffbce;
  if (bVar2) {
    uVar7 = ((uint)(param_1 >> 0x34) & 0x7ff) - 0x433;
  }
  if (0x14 < param_2) {
    return 0;
  }
  if (0x14 < (int)uVar7) {
    return 0;
  }
  *param_5 = 0;
  if ((int)uVar7 < 0xc) {
    if (-1 < (int)uVar7) {
                    /* try { // try from 004a7650 to 005a766b has its CatchHandler @ 004a787c */
      FUN_004a7a28(uVar8 << ((ulong)uVar7 & 0x3f),param_3,param_4,param_5);
      uVar7 = *param_5;
      goto LAB_004a77fc;
    }
    if ((int)uVar7 < -0x34) {
      if ((int)uVar7 < -0x80) {
        uVar7 = -param_2;
        *param_3 = 0;
        *param_5 = 0;
        goto LAB_004a77fc;
      }
      *param_6 = 0;
    }
    else {
      uVar3 = uVar8 >> ((ulong)-uVar7 & 0x3f);
      uVar8 = uVar8 - (uVar3 << ((ulong)-uVar7 & 0x3f));
      if (uVar3 >> 0x20 == 0) {
        FUN_004a79a0(uVar3 & 0xffffffff,param_3,param_4,param_5);
      }
      else {
        FUN_004a7a28(uVar3,param_3,param_4,param_5);
      }
                    /* try { // try from 004a7974 to 005a7993 has its CatchHandler @ 004a7b68 */
      *param_6 = *param_5;
    }
    FUN_004a7bd0(uVar8,uVar7,param_2,param_3,param_4,param_5,param_6);
  }
  else {
                    /* try { // try from 004a75f8 to 005a764f has its CatchHandler @ 004a75f8
                       catch() { ... } // from try @ 004a75f8 with catch @ 004a75f8
                       catch() { ... } // from try @ 004a7680 with catch @ 004a75f8
                       catch() { ... } // from try @ 004a76bc with catch @ 004a75f8
                       catch() { ... } // from try @ 004a7740 with catch @ 004a75f8
                       catch() { ... } // from try @ 004a7780 with catch @ 004a75f8 */
    if ((int)uVar7 < 0x12) {
      uVar5 = 0xb1a2bc2ec5 << ((ulong)(0x11 - uVar7) & 0x3f);
      uVar3 = 0;
      if (uVar5 != 0) {
        uVar3 = uVar8 / uVar5;
      }
                    /* try { // try from 004a767c to 005a767f has its CatchHandler @ 004a7860 */
      uVar8 = uVar8 - uVar3 * uVar5 << ((ulong)uVar7 & 0x3f);
    }
    else {
      uVar8 = uVar8 << ((ulong)(uVar7 - 0x11) & 0x3f);
      uVar3 = uVar8 / 0xb1a2bc2ec5;
      uVar8 = (uVar8 % 0xb1a2bc2ec5) * 0x20000;
    }
                    /* try { // try from 004a7680 to 005a76a7 has its CatchHandler @ 004a75f8 */
    FUN_004a79a0(uVar3 & 0xffffffff,param_3,param_4,param_5);
                    /* try { // try from 004a76a8 to 005a76bb has its CatchHandler @ 004a7828 */
                    /* try { // try from 004a76bc to 005a76f7 has its CatchHandler @ 004a75f8 */
    uVar7 = 4;
    uVar3 = uVar8 / 100000000000000;
    do {
      iVar4 = uVar7 + *param_5;
      uVar7 = uVar7 - 1;
                    /* try { // try from 004a76f8 to 005a773f has its CatchHandler @ 004a7864 */
      param_3[iVar4 + -2] = (char)uVar3 + (char)(uVar3 / 10) * -10 | 0x30;
      uVar3 = uVar3 / 10;
    } while (1 < uVar7);
    uVar7 = *param_5;
    uVar3 = (uVar8 / 10000000) % 10000000;
    *param_5 = uVar7 + 3;
    uVar8 = uVar8 % 10000000;
                    /* try { // try from 004a7740 to 005a7763 has its CatchHandler @ 004a75f8 */
    param_3[(long)(int)uVar7 + 9] = (char)uVar3 + (char)(uVar3 / 10) * -10 | 0x30;
    iVar4 = 5;
    do {
                    /* try { // try from 004a7764 to 005a777f has its CatchHandler @ 004a7820 */
      uVar7 = iVar4 + 1;
      iVar1 = iVar4 + *param_5;
      iVar4 = iVar4 + -1;
      param_3[iVar1] = (char)(uVar3 / 10) + (char)((uVar3 / 10) / 10) * -10 | 0x30;
                    /* try { // try from 004a7780 to 005a78b7 has its CatchHandler @ 004a75f8 */
      uVar3 = uVar3 / 10;
    } while (1 < uVar7);
    uVar7 = *param_5;
    *param_5 = uVar7 + 7;
    param_3[(long)(int)uVar7 + 0xd] = (char)uVar8 + (char)(uVar8 / 10) * -10 | 0x30;
    iVar4 = 5;
    do {
      uVar7 = iVar4 + 1;
      iVar1 = iVar4 + *param_5;
      iVar4 = iVar4 + -1;
      param_3[iVar1] = (char)(uVar8 / 10) + (char)((uVar8 / 10) / 10) * -10 | 0x30;
      uVar8 = uVar8 / 10;
    } while (1 < uVar7);
    uVar7 = *param_5 + 7;
    *param_5 = uVar7;
LAB_004a77fc:
    *param_6 = uVar7;
  }
  uVar7 = *param_5;
  uVar8 = (ulong)uVar7;
  if (0 < (int)uVar7) {
    uVar3 = uVar8;
    if (param_3[uVar8 - 1] == '0') {
      do {
                    /* catch() { ... } // from try @ 004a7764 with catch @ 004a7820 */
        uVar3 = uVar8 - 1;
                    /* catch() { ... } // from try @ 004a76a8 with catch @ 004a7828 */
        *param_5 = (int)uVar8 - 1;
        if (uVar3 == 0 || (long)uVar8 < 1) {
          uVar7 = (int)uVar8 - 1;
          goto LAB_004a7924;
        }
        lVar9 = uVar8 - 2;
        uVar8 = uVar3;
      } while (param_3[lVar9] == '0');
      uVar7 = (uint)uVar3;
      if ((int)uVar7 < 1) goto LAB_004a7924;
      uVar8 = uVar3 & 0xffffffff;
    }
    uVar7 = (uint)uVar8;
    uVar5 = 0;
    do {
                    /* catch() { ... } // from try @ 004a767c with catch @ 004a7860 */
      uVar6 = uVar5;
                    /* catch() { ... } // from try @ 004a76f8 with catch @ 004a7864 */
      if (param_3[uVar5] != '0') break;
      uVar5 = uVar5 + 1;
      uVar6 = uVar8;
    } while ((uVar3 & 0xffffffff) != uVar5);
    iVar4 = (int)uVar6;
    if (iVar4 != 0) {
                    /* catch() { ... } // from try @ 004a7650 with catch @ 004a787c */
      if (iVar4 < (int)uVar7) {
        lVar9 = 0;
        do {
          param_3[lVar9] = param_3[lVar9 + (uVar6 & 0xffffffff)];
          uVar7 = *param_5;
          lVar9 = lVar9 + 1;
        } while (iVar4 + (int)lVar9 < (int)uVar7);
      }
      *param_5 = uVar7 - iVar4;
                    /* try { // try from 004a78b8 to 005a7937 has its CatchHandler @ 004a78b8
                       catch() { ... } // from try @ 004a78b8 with catch @ 004a78b8
                       catch() { ... } // from try @ 004a79d0 with catch @ 004a78b8
                       catch() { ... } // from try @ 004a7ab8 with catch @ 004a78b8 */
      *param_6 = *param_6 - iVar4;
      uVar7 = *param_5;
    }
  }
LAB_004a7924:
  param_3[(int)uVar7] = 0;
  if (*param_5 == 0) {
    *param_6 = -param_2;
  }
                    /* try { // try from 004a7938 to 005a794b has its CatchHandler @ 004a7b80 */
  return 1;
}


// ==== 0048fcb8  FileLogger  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* arvr::logging::FileLogger::FileLogger(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

FILE * __thiscall
arvr::logging::FileLogger::FileLogger(FileLogger *this,basic_string *param_1,basic_string *param_2)

{
  uint uVar1;
  FILE *pFVar2;
  basic_string *pbVar3;
  basic_string *__modes;
  
                    /* catch() { ... } // from try @ 0048f524 with catch @ 0048fcbc */
                    /* catch() { ... } // from try @ 0048f4f0 with catch @ 0048fcc4 */
                    /* catch() { ... } // from try @ 0048f4c0 with catch @ 0048fccc */
                    /* catch() { ... } // from try @ 0048f490 with catch @ 0048fcd4 */
  *(undefined ***)this = &PTR__FileLogger_0051ba40;
                    /* catch() { ... } // from try @ 0048f9f0 with catch @ 0048fcdc */
  pbVar3 = *(basic_string **)(param_1 + 0x10);
  __modes = *(basic_string **)(param_2 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
  }
  if (((byte)*param_2 & 1) == 0) {
    __modes = param_2 + 1;
  }
  pFVar2 = fopen((char *)pbVar3,(char *)__modes);
  *(FILE **)(this + 8) = pFVar2;
  if (pFVar2 != (FILE *)0x0) {
    return pFVar2;
  }
                    /* catch() { ... } // from try @ 0048f904 with catch @ 0048fd18 */
  pbVar3 = param_1 + 1;
  if (((byte)*param_1 & 1) != 0) {
    pbVar3 = *(basic_string **)(param_1 + 0x10);
  }
  uVar1 = fprintf(_stdout,"[LOG][ERROR]: Failed to open file for logging: \"%s\"\n",pbVar3);
  return (FILE *)(ulong)uVar1;
}


// ==== 00497228  Flush  size=576

/* google::LogMessage::Flush() */

void __thiscall google::LogMessage::Flush(LogMessage *this)

{
  int iVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  code *pcVar5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  undefined1 uVar9;
  uint uVar10;
  MutexLock aMStack_60 [8];
  long local_58;
  
                    /* try { // try from 0049723c to 0059724b has its CatchHandler @ 004972c8 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar4 = *(long *)(this + 8);
                    /* try { // try from 00497258 to 00597267 has its CatchHandler @ 00497324 */
                    /* try { // try from 0049727c to 0059728b has its CatchHandler @ 004972cc */
  if ((*(char *)(lVar4 + 0x76b0) == '\0') && (fLI::FLAGS_minloglevel <= *(char *)(lVar4 + 0x7628)))
  {
                    /* try { // try from 0049728c to 0059733f has its CatchHandler @ 004970b8 */
    *(long *)(lVar4 + 0x7690) = *(long *)(lVar4 + 0x7570) - *(long *)(lVar4 + 0x7568);
    lVar4 = *(long *)(this + 8);
    *(long *)(lVar4 + 0x7698) = *(long *)(lVar4 + 0x7690) - *(long *)(lVar4 + 0x7688);
    lVar4 = *(long *)(this + 8);
    lVar7 = *(long *)(lVar4 + 0x7690);
    cVar2 = *(char *)(lVar7 + lVar4 + 3);
    if (cVar2 == '\n') {
      uVar9 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 0049723c with catch @ 004972c8 */
                    /* catch() { ... } // from try @ 0049727c with catch @ 004972cc */
      uVar9 = *(undefined1 *)(lVar4 + lVar7 + 4);
      *(long *)(lVar4 + 0x7690) = lVar7 + 1;
      *(undefined1 *)(lVar4 + lVar7 + 4) = 10;
    }
                    /* catch() { ... } // from try @ 00497210 with catch @ 004972e0 */
                    /* catch() { ... } // from try @ 004971c4 with catch @ 004972e4 */
                    /* catch() { ... } // from try @ 004971b4 with catch @ 004972e8 */
                    /* catch() { ... } // from try @ 0049718c with catch @ 004972ec */
    ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_60,(Mutex *)&DAT_005540fc);
    uVar8 = *(ulong *)(*(long *)(this + 8) + 0x7638);
    pcVar5 = *(code **)(*(long *)(this + 8) + 0x7630);
    if ((uVar8 & 1) != 0) {
                    /* catch() { ... } // from try @ 00497140 with catch @ 00497304 */
      pcVar5 = *(code **)(pcVar5 + *(long *)(this + ((long)uVar8 >> 1)));
    }
    (*pcVar5)();
                    /* catch() { ... } // from try @ 00497130 with catch @ 0049731c */
                    /* catch() { ... } // from try @ 00497104 with catch @ 00497320 */
                    /* catch() { ... } // from try @ 00497258 with catch @ 00497324 */
    *(long *)(num_messages_ + (long)*(char *)(*(long *)(this + 8) + 0x7628) * 8) =
         *(long *)(num_messages_ + (long)*(char *)(*(long *)(this + 8) + 0x7628) * 8) + 1;
    ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_60);
    lVar4 = *(long *)(this + 8);
                    /* try { // try from 00497348 to 0059738f has its CatchHandler @ 00497348
                       catch(type#1 @ 00000000) { ... } // from try @ 00497348 with catch @ 00497348
                       catch(type#1 @ 00000000) { ... } // from try @ 004973ac with catch @ 00497348
                       catch(type#1 @ 00000000) { ... } // from try @ 00497400 with catch @ 00497348
                        */
    ::glog_internal_namespace_::ReaderMutexLock::ReaderMutexLock
              ((ReaderMutexLock *)aMStack_60,(Mutex *)LogDestination::sink_mutex_);
    if (LogDestination::sinks_ != (long *)0x0) {
      uVar10 = (uint)((ulong)(LogDestination::sinks_[1] - *LogDestination::sinks_) >> 3);
      while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
        (**(code **)(**(long **)(*LogDestination::sinks_ + (ulong)uVar10 * 8) + 0x18))();
      }
    }
                    /* try { // try from 00497390 to 005973ab has its CatchHandler @ 00497438 */
    pcVar5 = *(code **)(lVar4 + 0x7630);
                    /* try { // try from 004973ac to 005973e3 has its CatchHandler @ 00497348 */
                    /* try { // try from 004973e4 to 005973ff has its CatchHandler @ 00497434 */
    if (((pcVar5 == SendToSink || pcVar5 == SendToSinkAndLog) &&
        (*(ulong *)(lVar4 + 0x7638) == 0 ||
         (*(ulong *)(lVar4 + 0x7638) & 1) == 0 && pcVar5 == (code *)0x0)) &&
       (*(long **)(lVar4 + 0x7640) != (long *)0x0)) {
      (**(code **)(**(long **)(lVar4 + 0x7640) + 0x18))();
    }
    ::glog_internal_namespace_::ReaderMutexLock::~ReaderMutexLock((ReaderMutexLock *)aMStack_60);
                    /* try { // try from 00497400 to 0059743b has its CatchHandler @ 00497348 */
    if (cVar2 != '\n') {
      *(undefined1 *)(*(long *)(*(long *)(this + 8) + 0x7690) + *(long *)(this + 8) + 3) = uVar9;
    }
    piVar6 = *(int **)(this + 8);
    iVar1 = *piVar6;
    if (iVar1 != 0) {
      piVar6 = (int *)__errno();
      *piVar6 = iVar1;
      piVar6 = *(int **)(this + 8);
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004973e4 with catch @ 00497434
                        */
    *(undefined1 *)(piVar6 + 0x1dac) = 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00497390 with catch @ 00497438
                        */
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00497f60  FlushLogFiles  size=188

/* google::FlushLogFiles(int) */

void google::FlushLogFiles(int param_1)

{
  long lVar1;
  LogDestination *this;
  undefined8 *puVar2;
  MutexLock aMStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_40,(Mutex *)&DAT_005540fc);
                    /* try { // try from 00497f98 to 00597f9f has its CatchHandler @ 00497fe4 */
  if (param_1 < 4) {
                    /* try { // try from 00497fa0 to 00597fa7 has its CatchHandler @ 00497fe0 */
    puVar2 = &LogDestination::log_destinations_ + param_1;
    do {
                    /* try { // try from 00497fa8 to 00597faf has its CatchHandler @ 00497fdc */
      this = (LogDestination *)*puVar2;
      if (this == (LogDestination *)0x0) {
                    /* try { // try from 00497fb0 to 00597fb7 has its CatchHandler @ 00497fd8 */
        this = operator_new(0xb8);
                    /* try { // try from 00497fb8 to 0059803b has its CatchHandler @ 00497c8c */
                    /* catch() { ... } // from try @ 00497f24 with catch @ 00497fbc */
                    /* catch() { ... } // from try @ 00497d70 with catch @ 00497fc0 */
        LogDestination::LogDestination(this,param_1,(char *)0x0);
        *puVar2 = this;
      }
                    /* catch() { ... } // from try @ 00497e9c with catch @ 00497fd8
                       catch() { ... } // from try @ 00497fb0 with catch @ 00497fd8 */
      (**(code **)(**(long **)(this + 0xb0) + 0x18))();
                    /* catch() { ... } // from try @ 00497ce0 with catch @ 00497fdc
                       catch() { ... } // from try @ 00497fa8 with catch @ 00497fdc */
      param_1 = param_1 + 1;
                    /* catch() { ... } // from try @ 00497fa0 with catch @ 00497fe0 */
                    /* catch() { ... } // from try @ 00497f98 with catch @ 00497fe4 */
      puVar2 = puVar2 + 1;
                    /* catch() { ... } // from try @ 00497e38 with catch @ 00497fe8 */
    } while (param_1 != 4);
  }
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00498040  FlushLogFilesUnsafe  size=116

/* google::FlushLogFilesUnsafe(int) */

void google::FlushLogFilesUnsafe(int param_1)

{
  LogDestination *this;
  undefined8 *puVar1;
  
  if (param_1 < 4) {
    puVar1 = &LogDestination::log_destinations_ + param_1;
    do {
      this = (LogDestination *)*puVar1;
      if (this == (LogDestination *)0x0) {
        this = operator_new(0xb8);
        LogDestination::LogDestination(this,param_1,(char *)0x0);
        *puVar1 = this;
      }
      FUN_0049bef0(this);
      param_1 = param_1 + 1;
      puVar1 = puVar1 + 1;
    } while (param_1 != 4);
  }
  return;
}


// ==== 004951b0  GetAPIFunction  size=72

/* RuntimeIpcLibLoader::GetAPIFunction(char const*) */

void __thiscall RuntimeIpcLibLoader::GetAPIFunction(RuntimeIpcLibLoader *this,char *param_1)

{
  long lVar1;
  
                    /* try { // try from 004951b4 to 005951c3 has its CatchHandler @ 004955f0 */
  lVar1 = *(long *)this;
  if (lVar1 == 0) {
                    /* try { // try from 004951cc to 005951db has its CatchHandler @ 004955ec */
    lVar1 = LoadSharedLib();
    *(long *)this = lVar1;
    if (lVar1 == 0) {
      return;
    }
  }
                    /* try { // try from 004951e4 to 005951eb has its CatchHandler @ 004955e8 */
  dlsym(lVar1,param_1);
  return;
}


// ==== 004a748c  GetCachedPowerForBinaryExponentRange  size=84

/* double_conversion::PowersOfTenCache::GetCachedPowerForBinaryExponentRange(int, int,
   double_conversion::DiyFp*, int*) */

void double_conversion::PowersOfTenCache::GetCachedPowerForBinaryExponentRange
               (int param_1,int param_2,DiyFp *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = (int)((double)(param_1 + 0x3f) * 0.30102999566398114);
  iVar2 = iVar4 + 0x15b;
  iVar4 = iVar4 + 0x162;
  if (-1 < iVar2) {
    iVar4 = iVar2;
  }
  lVar1 = (long)(iVar4 >> 3) * 0x10;
  uVar5 = *(undefined8 *)(&DAT_00259ea0 + lVar1);
  sVar3 = *(short *)(&DAT_00259ea8 + lVar1);
  *param_4 = (int)*(short *)(&DAT_00259eaa + lVar1);
                    /* try { // try from 004a74d4 to 005a74db has its CatchHandler @ 004a75b8 */
  *(undefined8 *)param_3 = uVar5;
  *(int *)(param_3 + 8) = (int)sVar3;
                    /* try { // try from 004a74dc to 005a75f7 has its CatchHandler @ 004a73f0 */
  return;
}


// ==== 004a74e0  GetCachedPowerForDecimalExponent  size=60

/* double_conversion::PowersOfTenCache::GetCachedPowerForDecimalExponent(int,
   double_conversion::DiyFp*, int*) */

void double_conversion::PowersOfTenCache::GetCachedPowerForDecimalExponent
               (int param_1,DiyFp *param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  
  iVar2 = param_1 + 0x163;
  if (-1 < param_1 + 0x15c) {
    iVar2 = param_1 + 0x15c;
  }
  lVar1 = (long)(iVar2 >> 3) * 0x10;
  sVar3 = *(short *)(&DAT_00259e98 + lVar1);
  sVar4 = *(short *)(&DAT_00259e9a + lVar1);
  *(undefined8 *)param_2 = *(undefined8 *)(&DAT_00259e90 + lVar1);
  *(int *)(param_2 + 8) = (int)sVar3;
  *param_3 = (int)sVar4;
  return;
}


// ==== 004996f8  GetExistingTempDirectories  size=188

/* google::GetExistingTempDirectories(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >*) */

void google::GetExistingTempDirectories(vector *param_1)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  FUN_004994f0();
  pbVar3 = *(byte **)param_1;
  while (pbVar4 = pbVar3, pbVar4 != *(byte **)(param_1 + 8)) {
    if ((*pbVar4 & 1) == 0) {
                    /* try { // try from 00499728 to 0059972f has its CatchHandler @ 004998ec */
      pbVar3 = pbVar4 + 1;
    }
    else {
      pbVar3 = *(byte **)(pbVar4 + 0x10);
    }
    iVar2 = access((char *)pbVar3,0);
    pbVar3 = pbVar4 + 0x18;
                    /* try { // try from 00499740 to 0059975f has its CatchHandler @ 004998f4 */
    if (iVar2 != 0) {
      pbVar5 = *(byte **)(param_1 + 8);
      pbVar1 = pbVar4;
      while (pbVar3 != pbVar5) {
        if ((*pbVar1 & 1) != 0) {
          operator_delete(*(void **)(pbVar1 + 0x10));
        }
        *(undefined8 *)(pbVar1 + 8) = *(undefined8 *)(pbVar1 + 0x20);
        *(undefined8 *)pbVar1 = *(undefined8 *)(pbVar1 + 0x18);
                    /* try { // try from 00499780 to 00599787 has its CatchHandler @ 004998bc */
        *(undefined8 *)(pbVar1 + 0x10) = *(undefined8 *)(pbVar1 + 0x28);
        pbVar1[0x18] = 0;
        pbVar1[0x19] = 0;
        pbVar3 = pbVar1 + 0x30;
        pbVar1 = pbVar1 + 0x18;
      }
      FUN_003021b0(param_1,pbVar1);
      pbVar3 = pbVar4;
                    /* try { // try from 00499798 to 0059979f has its CatchHandler @ 004998ac */
    }
  }
  return;
}


// ==== 00498dc0  GetExitOnDFatal  size=108

/* google::base::internal::GetExitOnDFatal() */

bool google::base::internal::GetExitOnDFatal(void)

{
  long lVar1;
  bool bVar2;
  MutexLock aMStack_30 [8];
  long local_28;
  
                    /* catch() { ... } // from try @ 00498c7c with catch @ 00498dcc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00498c64 with catch @ 00498dd8 */
                    /* catch() { ... } // from try @ 00498c50 with catch @ 00498de4 */
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_30,(Mutex *)&DAT_005540fc);
                    /* catch() { ... } // from try @ 00498c38 with catch @ 00498df0 */
  bVar2 = DAT_00527248 != '\0';
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00498c1c with catch @ 00498e20 */
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00498d20 with catch @ 00498e28 */
  __stack_chk_fail();
}


// ==== 00430934  GetHeadSpace  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetHeadSpace() */

undefined8 __thiscall OVR::Guardian::GuardianOpenXrMgr::GetHeadSpace(GuardianOpenXrMgr *this)

{
                    /* catch() { ... } // from try @ 0042ffe0 with catch @ 00430934 */
                    /* catch() { ... } // from try @ 0042ff94 with catch @ 00430938 */
  return *(undefined8 *)(this + 0x48);
}


// ==== 00430924  GetInstance  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetInstance() */

undefined8 __thiscall OVR::Guardian::GuardianOpenXrMgr::GetInstance(GuardianOpenXrMgr *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 00430944  GetLocalSpace  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetLocalSpace() */

undefined8 __thiscall OVR::Guardian::GuardianOpenXrMgr::GetLocalSpace(GuardianOpenXrMgr *this)

{
  return *(undefined8 *)(this + 0x50);
}


// ==== 00497aac  GetLogger  size=156

/* google::base::GetLogger(int) */

undefined8 google::base::GetLogger(int param_1)

{
  long lVar1;
  undefined8 uVar2;
  LogDestination *this;
  MutexLock aMStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  ::glog_internal_namespace_::MutexLock::MutexLock(aMStack_40,(Mutex *)&DAT_005540fc);
  this = (LogDestination *)(&LogDestination::log_destinations_)[param_1];
                    /* try { // try from 00497aec to 00597b2f has its CatchHandler @ 00497b88 */
  if (this == (LogDestination *)0x0) {
    this = operator_new(0xb8);
    LogDestination::LogDestination(this,param_1,(char *)0x0);
    (&LogDestination::log_destinations_)[param_1] = this;
  }
  uVar2 = *(undefined8 *)(this + 0xb0);
  ::glog_internal_namespace_::MutexLock::~MutexLock(aMStack_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 00497b30 to 00597bb7 has its CatchHandler @ 004978dc */
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004993e4  GetLoggingDirectories  size=236

/* google::GetLoggingDirectories() */

void google::GetLoggingDirectories(void)

{
  long lVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_005631d8 != (undefined8 *)0x0) goto LAB_004994a4;
  puVar2 = operator_new(0x18);
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  DAT_005631d8 = puVar2;
  if ((fLS::FLAGS_log_dir_buf & 1) == 0) {
    if (fLS::FLAGS_log_dir_buf < 2) goto LAB_0049946c;
    puVar3 = &DAT_00554099;
LAB_00499454:
    FUN_002ca5f0(local_50,puVar3);
                    /* try { // try from 00499464 to 0059947b has its CatchHandler @ 004994c8 */
    FUN_002cfaa0(puVar2,local_50);
  }
  else {
    puVar3 = DAT_005540a8;
    if (DAT_005540a0 != 0) goto LAB_00499454;
LAB_0049946c:
    FUN_004994f0(puVar2);
    puVar2 = DAT_005631d8;
                    /* try { // try from 0049947c to 005994e3 has its CatchHandler @ 00499388 */
    FUN_002ca5f0(local_50,&DAT_00228e3d);
    FUN_002cfaa0(puVar2,local_50);
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
LAB_004994a4:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(DAT_005631d8);
  }
                    /* catch() { ... } // from try @ 00499464 with catch @ 004994c8 */
  return;
}


// ==== 0043093c  GetRawSpace  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetRawSpace() */

undefined8 __thiscall OVR::Guardian::GuardianOpenXrMgr::GetRawSpace(GuardianOpenXrMgr *this)

{
                    /* catch() { ... } // from try @ 0042fc4c with catch @ 0043093c */
                    /* catch() { ... } // from try @ 0042fc00 with catch @ 00430940 */
  return *(undefined8 *)(this + 0x68);
}


// ==== 0043092c  GetSession  size=8

/* OVR::Guardian::GuardianOpenXrMgr::GetSession() */

undefined8 __thiscall OVR::Guardian::GuardianOpenXrMgr::GetSession(GuardianOpenXrMgr *this)

{
                    /* catch() { ... } // from try @ 00430714 with catch @ 0043092c */
                    /* catch() { ... } // from try @ 00430450 with catch @ 00430930 */
  return *(undefined8 *)(this + 0x18);
}


// ==== 0046affc  GetTypeInfo  size=128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<mr::MrFeatureOperationType>::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<mr::MrFeatureOperationType>::GetTypeInfo(void)

{
  int iVar1;
  
  if (((reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrFeatureOperationType>)::
        reflect_typeInfo & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrFeatureOperationType>)
                                   ::reflect_typeInfo), iVar1 != 0)) {
    _DAT_0054fd10 = "mr::MrFeatureOperationType";
    _DAT_0054fd18 = 1;
    DAT_0054fd24 = 1;
    _DAT_0054fd20 = 0xfd8a9a76;
    reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrFeatureOperationType>)::reflect_typeInfo
         = &PTR_FUN_0050f730;
    __cxa_guard_release(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrFeatureOperationType>)
                         ::reflect_typeInfo);
  }
  return &reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrFeatureOperationType>)::
          reflect_typeInfo;
}


// ==== 0046b72c  GetTypeInfo  size=132

/* reflect::TypeInfoMgr<reflect::InvalidResponse>::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<reflect::InvalidResponse>::GetTypeInfo(void)

{
  int iVar1;
  
  if (((DAT_005306a0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005306a0), iVar1 != 0)) {
    DAT_00530688 = "::RIPC_NS::InvalidResponse";
    DAT_00530690 = 4;
    DAT_00530698 = 0xf8e376d1;
    DAT_0053069c = 1;
    DAT_00530680 = &PTR_FUN_0050f730;
    __cxa_guard_release(&DAT_005306a0);
  }
  return &DAT_00530680;
}


// ==== 0046be54  GetTypeInfo  size=132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<MrSessionClientEventType>::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<MrSessionClientEventType>::GetTypeInfo(void)

{
  int iVar1;
  
  if (((reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrSessionClientEventType>)::
        reflect_typeInfo & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrSessionClientEventType>)
                                   ::reflect_typeInfo), iVar1 != 0)) {
    _DAT_0054fd98 = "MrSessionClientEventType";
    _DAT_0054fda0 = 4;
    _DAT_0054fda8 = 0x1075e1cb;
    DAT_0054fdac = 1;
    reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrSessionClientEventType>)::reflect_typeInfo =
         &PTR_FUN_0050f730;
    __cxa_guard_release(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrSessionClientEventType>)
                         ::reflect_typeInfo);
  }
  return &reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrSessionClientEventType>)::
          reflect_typeInfo;
}


// ==== 0046bed8  GetTypeInfo  size=132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<MrResult>::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<MrResult>::GetTypeInfo(void)

{
  int iVar1;
  
  if (((reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrResult>)::reflect_typeInfo & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrResult>)::
                                   reflect_typeInfo), iVar1 != 0)) {
                    /* try { // try from 0046bf14 to 0056c067 has its CatchHandler @ 0046bf14
                       catch() { ... } // from try @ 0046bf14 with catch @ 0046bf14
                       catch() { ... } // from try @ 0046c074 with catch @ 0046bf14
                       catch() { ... } // from try @ 0046c0b0 with catch @ 0046bf14 */
    _DAT_0054fdc0 = "MrResult";
    _DAT_0054fdc8 = 4;
    _DAT_0054fdd0 = 0x999b1dc3;
    DAT_0054fdd4 = 1;
    reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrResult>)::reflect_typeInfo =
         &PTR_FUN_0050f730;
    __cxa_guard_release(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrResult>)::
                         reflect_typeInfo);
  }
  return &reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrResult>)::reflect_typeInfo;
}


// ==== 0046fa3c  GetTypeInfo  size=132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<MrFreespaceGuardianEvent>::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<MrFreespaceGuardianEvent>::GetTypeInfo(void)

{
  int iVar1;
  
  if (((reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrFreespaceGuardianEvent>)::
        reflect_typeInfo & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrFreespaceGuardianEvent>)
                                   ::reflect_typeInfo), iVar1 != 0)) {
                    /* try { // try from 0046fa94 to 0056fabb has its CatchHandler @ 0046fa30 */
    _DAT_00550048 = "MrFreespaceGuardianEvent";
    _DAT_00550050 = 4;
                    /* catch() { ... } // from try @ 0046fa54 with catch @ 0046faa0 */
    _DAT_00550058 = 0x2bd617df;
    DAT_0055005c = 1;
    reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrFreespaceGuardianEvent>)::reflect_typeInfo =
         &PTR_FUN_0050f730;
    __cxa_guard_release(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrFreespaceGuardianEvent>)
                         ::reflect_typeInfo);
                    /* try { // try from 0046fabc to 0056fb07 has its CatchHandler @ 0046fabc
                       catch() { ... } // from try @ 0046fabc with catch @ 0046fabc
                       catch() { ... } // from try @ 0046fb10 with catch @ 0046fabc */
  }
                    /* try { // try from 0046fa54 to 0056fa93 has its CatchHandler @ 0046faa0 */
  return &reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrFreespaceGuardianEvent>)::
          reflect_typeInfo;
}


// ==== 00477274  GetTypeInfo  size=192

/* reflect::TypeInfoMgr<XrVector3f>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<XrVector3f>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  bool local_34 [4];
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00550650 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550650), iVar2 != 0)) {
                    /* try { // try from 004772e0 to 005772e7 has its CatchHandler @ 00477300 */
    local_30 = 0xc;
    local_34[0] = true;
                    /* try { // try from 004772e8 to 00577313 has its CatchHandler @ 004772bc */
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
                    /* catch() { ... } // from try @ 004772e0 with catch @ 00477300 */
    utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
    NoDestructorNonLiteralBase<char_const(&)[11],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
              ((NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *)&DAT_005505f0,"MrVector3f",
               &local_30,local_34,(vector *)&local_50);
                    /* catch() { ... } // from try @ 0047733c with catch @ 00477314 */
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00550650);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004772bc to 005772df has its CatchHandler @ 004772bc
                       catch() { ... } // from try @ 004772bc with catch @ 004772bc
                       catch() { ... } // from try @ 004772e8 with catch @ 004772bc */
    return &DAT_005505f0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00477410  GetTypeInfo  size=192

/* reflect::TypeInfoMgr<XrQuaternionf>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<XrQuaternionf>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 00477418 to 0057741b has its CatchHandler @ 00477428 */
                    /* try { // try from 0047741c to 0057743b has its CatchHandler @ 004773f4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00477418 with catch @ 00477428 */
  if (((DAT_005506b8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005506b8), iVar2 != 0)) {
                    /* try { // try from 0047747c to 0057749f has its CatchHandler @ 0047747c
                       catch() { ... } // from try @ 0047747c with catch @ 0047747c
                       catch() { ... } // from try @ 004774a8 with catch @ 0047747c */
    local_30 = 0x10;
    local_34[0] = 1;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
                    /* try { // try from 004774a0 to 005774a7 has its CatchHandler @ 004774c0 */
                    /* try { // try from 004774a8 to 005774d3 has its CatchHandler @ 0047747c */
    FUN_003b4d3c(&DAT_00550658,"MrQuaternionf",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
                    /* catch() { ... } // from try @ 004774a0 with catch @ 004774c0 */
    __cxa_guard_release(&DAT_005506b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550658;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004775c8  GetTypeInfo  size=192

/* reflect::TypeInfoMgr<XrPosef>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<XrPosef>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  bool local_34 [4];
  ulong local_30;
  long local_28;
  
                    /* try { // try from 004775d8 to 005775db has its CatchHandler @ 004775e8 */
  lVar1 = tpidr_el0;
                    /* try { // try from 004775dc to 005775fb has its CatchHandler @ 004775b4 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004775d8 with catch @ 004775e8 */
  if (((DAT_00550720 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550720), iVar2 != 0)) {
    local_30 = 0x1c;
    local_34[0] = true;
                    /* try { // try from 0047763c to 0057765f has its CatchHandler @ 0047763c
                       catch() { ... } // from try @ 0047763c with catch @ 0047763c
                       catch() { ... } // from try @ 00477668 with catch @ 0047763c */
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
                    /* try { // try from 00477660 to 00577667 has its CatchHandler @ 00477680 */
    utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
    NoDestructorNonLiteralBase<char_const(&)[8],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
              ((NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *)&DAT_005506c0,"MrPosef",
               &local_30,local_34,(vector *)&local_50);
                    /* try { // try from 00477668 to 00577693 has its CatchHandler @ 0047763c */
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00550720);
                    /* catch() { ... } // from try @ 00477660 with catch @ 00477680 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005506c0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00477748  GetTypeInfo  size=192

/* reflect::TypeInfoMgr<XrExtent2Di>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<XrExtent2Di>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 00477748 to 00577773 has its CatchHandler @ 0047771c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00477740 with catch @ 00477760 */
                    /* try { // try from 0047779c to 005777bb has its CatchHandler @ 00477774 */
                    /* catch() { ... } // from try @ 00477798 with catch @ 004777a8 */
  if (((DAT_00550788 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550788), iVar2 != 0)) {
    local_30 = 8;
    local_34[0] = 1;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b4dd4(&DAT_00550728,"MrExtent2Di",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
                    /* try { // try from 004777fc to 0057781f has its CatchHandler @ 004777fc
                       catch() { ... } // from try @ 004777fc with catch @ 004777fc
                       catch() { ... } // from try @ 00477828 with catch @ 004777fc */
    __cxa_guard_release(&DAT_00550788);
  }
                    /* catch() { ... } // from try @ 0047779c with catch @ 00477774 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00477798 to 0057779b has its CatchHandler @ 004777a8 */
    return &DAT_00550728;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004778c8  GetTypeInfo  size=192

/* reflect::TypeInfoMgr<XrColor4f>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<XrColor4f>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  bool local_34 [4];
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004778dc to 005778ff has its CatchHandler @ 004778dc
                       catch() { ... } // from try @ 004778dc with catch @ 004778dc
                       catch() { ... } // from try @ 00477908 with catch @ 004778dc */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00477900 with catch @ 00477920 */
  if (((DAT_005507f0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005507f0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0047795c with catch @ 00477934 */
    local_30 = 0x10;
    local_34[0] = true;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
                    /* try { // try from 00477958 to 0057795b has its CatchHandler @ 00477968 */
                    /* try { // try from 0047795c to 0057797b has its CatchHandler @ 00477934 */
    utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
    NoDestructorNonLiteralBase<char_const(&)[10],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
              ((NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *)&DAT_00550790,"MrColor4f",
               &local_30,local_34,(vector *)&local_50);
                    /* catch() { ... } // from try @ 00477958 with catch @ 00477968 */
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_005507f0);
  }
                    /* try { // try from 00477900 to 00577907 has its CatchHandler @ 00477920 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00477908 to 00577933 has its CatchHandler @ 004778dc */
    return &DAT_00550790;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00477a80  GetTypeInfo  size=128

/* reflect::TypeInfoMgr<MrBaseOutStructure>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<MrBaseOutStructure>::GetTypeInfo(void)

{
  int iVar1;
  
  if (((DAT_00550910 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00550910), iVar1 != 0)) {
    TypeInfo_ChainedStructBase::TypeInfo_ChainedStructBase
              ((TypeInfo_ChainedStructBase *)&DAT_00550800,InitTypeInfo);
    __cxa_atexit(TypeInfo_ChainedStructBase::~TypeInfo_ChainedStructBase,&DAT_00550800,
                 &PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_00550910);
  }
                    /* try { // try from 00477a9c to 00577b43 has its CatchHandler @ 00477a9c
                       catch() { ... } // from try @ 00477a9c with catch @ 00477a9c
                       catch() { ... } // from try @ 00477b50 with catch @ 00477a9c */
  return &DAT_00550800;
}


// ==== 00478120  GetTypeInfo  size=352

/* reflect::TypeInfoMgr<MrSessionConfiguration>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<MrSessionConfiguration>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_60;
  void *local_58;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_005509e0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005509e0), iVar2 != 0)) {
    local_48 = "apiVersion";
    uStack_40 = 0x10;
    if (((DAT_005309c0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005309c0), iVar2 != 0)) {
      DAT_005309a8 = "uint64_t";
      DAT_005309b0 = 8;
      DAT_005309b8 = 0x11559602;
      DAT_005309bc = 1;
      DAT_005309a0 = &PTR_FUN_0050f730;
      __cxa_guard_release(&DAT_005309c0);
    }
    local_38 = &DAT_005309a0;
    local_30 = 0;
    FUN_003b8d04(&local_60,&local_48,&local_28);
    TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
              ((TypeInfo_ChainedStructDerived *)&DAT_00550920,"MrSessionConfiguration",0x18,
               &local_60,InitTypeInfoDerived);
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
    __cxa_atexit(TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived,&DAT_00550920,
                 &PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_005509e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550920;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004782b4  GetTypeInfo  size=208

/* reflect::TypeInfoMgr<MrPassthroughStyle>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<MrPassthroughStyle>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_40;
  void *local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00550df0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550df0), iVar2 != 0)) {
    ::ripc_impl_reflect_getMembersList_<void>(&local_40);
    TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
              ((TypeInfo_ChainedStructDerived *)&DAT_00550d30,"MrPassthroughStyle",0x28,&local_40,
               InitTypeInfoDerived);
    if (local_40 != (void *)0x0) {
      local_38 = local_40;
      operator_delete(local_40);
    }
    __cxa_atexit(TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived,&DAT_00550d30,
                 &PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_00550df0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550d30;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004783b8  GetTypeInfo  size=208

/* reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_40;
  void *local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00550ec0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550ec0), iVar2 != 0)) {
    ::ripc_impl_reflect_getMembersList_<void>(&local_40);
    TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
              ((TypeInfo_ChainedStructDerived *)&DAT_00550e00,"MrPassthroughHandsIntensity",0x18,
               &local_40,InitTypeInfoDerived);
    if (local_40 != (void *)0x0) {
      local_38 = local_40;
      operator_delete(local_40);
    }
    __cxa_atexit(TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived,&DAT_00550e00,
                 &PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_00550ec0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550e00;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004784bc  GetTypeInfo  size=248

/* reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_60;
  void *local_58;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00550f90 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550f90), iVar2 != 0)) {
    local_48 = "textureColorMap";
    uStack_40 = 0x10;
    local_38 = TypeInfoMgr<unsigned_char[256]>::GetTypeInfo();
    local_30 = 0;
    FUN_003b8d04(&local_60,&local_48,&local_28);
    TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
              ((TypeInfo_ChainedStructDerived *)&DAT_00550ed0,"MrPassthroughColorMapMonoToMono",
               0x110,&local_60,InitTypeInfoDerived);
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
    __cxa_atexit(TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived,&DAT_00550ed0,
                 &PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_00550f90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550ed0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004785e8  GetTypeInfo  size=248

/* reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_60;
  void *local_58;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00551060 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551060), iVar2 != 0)) {
    local_48 = "textureColorMap";
    uStack_40 = 0x10;
    local_38 = TypeInfoMgr<XrColor4f[256]>::GetTypeInfo();
    local_30 = 0;
    FUN_003b8d04(&local_60,&local_48,&local_28);
    TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
              ((TypeInfo_ChainedStructDerived *)&DAT_00550fa0,"MrPassthroughColorMapMonoToRgba",
               0x1010,&local_60,InitTypeInfoDerived);
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
    __cxa_atexit(TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived,&DAT_00550fa0,
                 &PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_00551060);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550fa0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00478714  GetTypeInfo  size=248

/* reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_60;
  void *local_58;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00551130 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551130), iVar2 != 0)) {
    local_48 = "textureColorMap";
    uStack_40 = 0x10;
    local_38 = TypeInfoMgr<unsigned_char[256]>::GetTypeInfo();
    local_30 = 0;
    FUN_003b8d04(&local_60,&local_48,&local_28);
    TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
              ((TypeInfo_ChainedStructDerived *)&DAT_00551070,"XrPassthroughColorMapMonoToMonoFB",
               0x110,&local_60,InitTypeInfoDerived);
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
    __cxa_atexit(TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived,&DAT_00551070,
                 &PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_00551130);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551070;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00478840  GetTypeInfo  size=248

/* reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_60;
  void *local_58;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00551200 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551200), iVar2 != 0)) {
    local_48 = "textureColorMap";
    uStack_40 = 0x10;
    local_38 = TypeInfoMgr<XrColor4f[256]>::GetTypeInfo();
    local_30 = 0;
    FUN_003b8d04(&local_60,&local_48,&local_28);
    TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
              ((TypeInfo_ChainedStructDerived *)&DAT_00551140,"XrPassthroughColorMapMonoToRgbaFB",
               0x1010,&local_60,InitTypeInfoDerived);
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
    __cxa_atexit(TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived,&DAT_00551140,
                 &PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_00551200);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551140;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047896c  GetTypeInfo  size=208

/* reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_40;
  void *local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_005512d0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005512d0), iVar2 != 0)) {
    ::ripc_impl_reflect_getMembersList_<void>(&local_40);
    TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
              ((TypeInfo_ChainedStructDerived *)&DAT_00551210,
               "XrPassthroughBrightnessContrastSaturationFB",0x20,&local_40,InitTypeInfoDerived);
    if (local_40 != (void *)0x0) {
      local_38 = local_40;
      operator_delete(local_40);
    }
    __cxa_atexit(TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived,&DAT_00551210,
                 &PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_005512d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551210;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00478a70  GetTypeInfo  size=212

/* reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_40;
  void *local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_005513a0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005513a0), iVar2 != 0)) {
    ::ripc_impl_reflect_getMembersList_<void>(&local_40);
    TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
              ((TypeInfo_ChainedStructDerived *)&DAT_005512e0,"XrPassthroughColorMapRgbToRgbaFB",
               0x100018,&local_40,InitTypeInfoDerived);
    if (local_40 != (void *)0x0) {
      local_38 = local_40;
      operator_delete(local_40);
    }
    __cxa_atexit(TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived,&DAT_005512e0,
                 &PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_005513a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005512e0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00478b78  GetTypeInfo  size=208

/* reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_40;
  void *local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_005516e0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005516e0), iVar2 != 0)) {
    ::ripc_impl_reflect_getMembersList_<void>(&local_40);
    TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
              ((TypeInfo_ChainedStructDerived *)&DAT_00551620,"MrTriangleMeshCreateInfo",0x20,
               &local_40,InitTypeInfoDerived);
    if (local_40 != (void *)0x0) {
      local_38 = local_40;
      operator_delete(local_40);
    }
    __cxa_atexit(TypeInfo_ChainedStructDerived::~TypeInfo_ChainedStructDerived,&DAT_00551620,
                 &PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_005516e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551620;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047903c  GetTypeInfo  size=192

/* mr::MrPresentationRequest::GetTypeInfo() */

undefined * mr::MrPresentationRequest::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 00479040 to 005790d7 has its CatchHandler @ 00478fc8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00479028 with catch @ 0047909c */
  if (((DAT_00550a48 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550a48), iVar2 != 0)) {
    local_30 = 0xc;
    local_34[0] = 1;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b46b4(&DAT_005509e8,"mr::MrPresentationRequest",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00550a48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005509e8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047924c  GetTypeInfo  size=192

/* mr::MrGenericIpcResponse::GetTypeInfo() */

undefined * mr::MrGenericIpcResponse::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 00479250 to 005792f3 has its CatchHandler @ 00479108 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00550ab0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550ab0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00479234 with catch @ 004792b0 */
                    /* catch() { ... } // from try @ 004791a4 with catch @ 004792b8 */
    local_30 = 8;
    local_34[0] = 1;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b4ca4(&DAT_00550a50,"mr::MrGenericIpcResponse",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
                    /* try { // try from 004792f4 to 0057937f has its CatchHandler @ 004792f4
                       catch() { ... } // from try @ 004792f4 with catch @ 004792f4
                       catch() { ... } // from try @ 0047939c with catch @ 004792f4
                       catch() { ... } // from try @ 0047942c with catch @ 004792f4 */
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00550ab0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550a50;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004793cc  GetTypeInfo  size=224

/* mr::MrGuardianBoundaryRequest::GetTypeInfo() */

undefined * mr::MrGuardianBoundaryRequest::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_70;
  void *local_68;
  undefined1 local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0047942c to 005794cf has its CatchHandler @ 004792f4 */
  if (((DAT_00550b18 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550b18), iVar2 != 0)) {
    local_54[0] = 0;
    local_50 = 0x18;
    pcStack_48 = "points";
    local_40 = 0;
    local_38 = reflect::
               TypeInfoMgr<std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>>::
               GetTypeInfo();
    local_30 = 0;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b4b74(&DAT_00550ab8,"mr::MrGuardianBoundaryRequest",&local_50,local_54,&local_70);
                    /* catch() { ... } // from try @ 00479410 with catch @ 0047948c */
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
                    /* catch() { ... } // from try @ 00479380 with catch @ 00479494 */
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_00550b18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00479410 to 0057942b has its CatchHandler @ 0047948c */
    return &DAT_00550ab8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004794e0  GetTypeInfo  size=224

/* mr::MrGuardianBoundaryRequest_Client::GetTypeInfo() */

undefined * mr::MrGuardianBoundaryRequest_Client::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_70;
  void *local_68;
  undefined1 local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004794f4 to 00579643 has its CatchHandler @ 004794f4
                       catch() { ... } // from try @ 004794f4 with catch @ 004794f4
                       catch() { ... } // from try @ 00479650 with catch @ 004794f4
                       catch() { ... } // from try @ 0047968c with catch @ 004794f4 */
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00550b80 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550b80), iVar2 != 0)) {
    local_54[0] = 0;
    local_50 = 0x10;
    pcStack_48 = "points";
    local_40 = 0;
    local_38 = reflect::TypeInfoMgr<mr::SimpleSpan<XrVector3f_const>>::GetTypeInfo();
    local_30 = 0;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b4b74(&DAT_00550b20,"mr::MrGuardianBoundaryRequest",&local_50,local_54,&local_70);
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_00550b80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550b20;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004795f4  GetTypeInfo  size=196

/* reflect::TypeInfoMgr<mr::MrPlayspaceScanOutput_IPC>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<mr::MrPlayspaceScanOutput_IPC>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00479650 to 0057967f has its CatchHandler @ 004794f4 */
  if (((DAT_00550be8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550be8), iVar2 != 0)) {
    local_30 = 0x27108;
    local_34[0] = 1;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
                    /* try { // try from 00479680 to 0057968b has its CatchHandler @ 00479770 */
                    /* try { // try from 0047968c to 0057978f has its CatchHandler @ 004794f4 */
    FUN_003b4b74(&DAT_00550b88,"mr::MrPlayspaceScanOutput_IPC",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00550be8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00479644 to 0057964f has its CatchHandler @ 00479774 */
    return &DAT_00550b88;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004797b4  GetTypeInfo  size=188

/* mr::MrPlayspaceScanResponse::GetTypeInfo() */

undefined * mr::MrPlayspaceScanResponse::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00550c50 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550c50), iVar2 != 0)) {
    local_30 = 0x10;
    local_34[0] = 0;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b4adc(&DAT_00550bf0,"mr::MrPlayspaceScanResponse",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00550c50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550bf0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479930  GetTypeInfo  size=192

/* reflect::TypeInfoMgr<MrPlayspaceScanGridSettings>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<MrPlayspaceScanGridSettings>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 00479930 to 00579a83 has its CatchHandler @ 00479930
                       catch() { ... } // from try @ 00479930 with catch @ 00479930
                       catch() { ... } // from try @ 00479a90 with catch @ 00479930
                       catch() { ... } // from try @ 00479acc with catch @ 00479930 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00550cb8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550cb8), iVar2 != 0)) {
    local_30 = 0xc;
    local_34[0] = 1;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b4adc(&DAT_00550c58,"MrPlayspaceScanGridSettings",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00550cb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550c58;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479acc  GetTypeInfo  size=188

/* reflect::TypeInfoMgr<MrIntrusionDetectionConfigV2>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<MrIntrusionDetectionConfigV2>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 00479acc to 00579c67 has its CatchHandler @ 00479930 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00550d20 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00550d20), iVar2 != 0)) {
    local_30 = 0x10;
    local_34[0] = 0;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b4c0c(&DAT_00550cc0,"MrIntrusionDetectionConfigV2",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00550d20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550cc0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a940  GetTypeInfo  size=188

/* mr::MrCompositionLayerSetStyleReq::GetTypeInfo() */

undefined * mr::MrCompositionLayerSetStyleReq::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  bool local_34 [4];
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00551408 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551408), iVar2 != 0)) {
    local_30 = 0x10;
    local_34[0] = false;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
    NoDestructorNonLiteralBase<char_const(&)[34],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
              ((NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *)&DAT_005513a8,
               "mr::MrCompositionLayerSetStyleReq",&local_30,local_34,(vector *)&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00551408);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005513a8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047aac4  GetTypeInfo  size=188

/* mr::MrCompositionLayerSetHandsIntensityReq::GetTypeInfo() */

undefined * mr::MrCompositionLayerSetHandsIntensityReq::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  bool local_34 [4];
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00551470 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551470), iVar2 != 0)) {
    local_30 = 0x10;
                    /* catch() { ... } // from try @ 0047a888 with catch @ 0047ab30 */
    local_34[0] = false;
                    /* catch() { ... } // from try @ 0047a84c with catch @ 0047ab34 */
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
    NoDestructorNonLiteralBase<char_const(&)[43],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
              ((NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *)&DAT_00551410,
               "mr::MrCompositionLayerSetHandsIntensityReq",&local_30,local_34,(vector *)&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00551470);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551410;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047ac48  GetTypeInfo  size=192

/* reflect::TypeInfoMgr<MrShaderUniformValue>::GetTypeInfo() */

undefined * reflect::TypeInfoMgr<MrShaderUniformValue>::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_005514d8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005514d8), iVar2 != 0)) {
    local_30 = 0x44;
    local_34[0] = 1;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b474c(&DAT_00551478,"MrShaderUniformValue",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_005514d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551478;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047aedc  GetTypeInfo  size=188

/* mr::MrCompositionLayerSetUniformsReq::GetTypeInfo() */

undefined * mr::MrCompositionLayerSetUniformsReq::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00551540 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551540), iVar2 != 0)) {
    local_30 = 0x20;
    local_34[0] = 0;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b49ac(&DAT_005514e0,"mr::MrCompositionLayerSetUniformsReq",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00551540);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005514e0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b074  GetTypeInfo  size=188

/* mr::MrPassthroughNamedShaderRequest::GetTypeInfo() */

undefined * mr::MrPassthroughNamedShaderRequest::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_005515a8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005515a8), iVar2 != 0)) {
    local_30 = 0x20;
                    /* try { // try from 0047b0e0 to 0057b0eb has its CatchHandler @ 0047b28c */
    local_34[0] = 0;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b47e4(&DAT_00551548,"mr::MrPassthroughNamedShaderRequest",&local_30,local_34,&local_50);
                    /* try { // try from 0047b110 to 0057b11b has its CatchHandler @ 0047b298 */
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_005515a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0047b0b4 to 0057b0bf has its CatchHandler @ 0047b29c */
    return &DAT_00551548;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b1f0  GetTypeInfo  size=188

/* mr::MrPassthroughNamedShaderResponse::GetTypeInfo() */

undefined * mr::MrPassthroughNamedShaderResponse::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00551610 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551610), iVar2 != 0)) {
    local_30 = 0x20;
    local_34[0] = 0;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
                    /* catch() { ... } // from try @ 0047b13c with catch @ 0047b26c */
                    /* catch() { ... } // from try @ 0047b060 with catch @ 0047b270 */
                    /* catch() { ... } // from try @ 0047b030 with catch @ 0047b274 */
                    /* catch() { ... } // from try @ 0047b004 with catch @ 0047b278 */
                    /* catch() { ... } // from try @ 0047afd8 with catch @ 0047b27c */
                    /* catch() { ... } // from try @ 0047afa8 with catch @ 0047b280 */
                    /* catch() { ... } // from try @ 0047b220 with catch @ 0047b284 */
    FUN_003b49ac(&DAT_005515b0,"mr::MrPassthroughNamedShaderResponse",&local_30,local_34,&local_50);
                    /* catch() { ... } // from try @ 0047b1bc with catch @ 0047b288 */
                    /* catch() { ... } // from try @ 0047b0e0 with catch @ 0047b28c */
    if (local_50 != (void *)0x0) {
                    /* catch() { ... } // from try @ 0047b1ec with catch @ 0047b290 */
      local_48 = local_50;
                    /* catch() { ... } // from try @ 0047b190 with catch @ 0047b294 */
      operator_delete(local_50);
    }
                    /* catch() { ... } // from try @ 0047b110 with catch @ 0047b298 */
                    /* catch() { ... } // from try @ 0047b0b4 with catch @ 0047b29c */
    __cxa_guard_release(&DAT_00551610);
  }
                    /* try { // try from 0047b220 to 0057b223 has its CatchHandler @ 0047b284 */
                    /* try { // try from 0047b224 to 0057b2b7 has its CatchHandler @ 0047abdc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005515b0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b59c  GetTypeInfo  size=188

/* mr::MrTriangleMeshImmutableCreateRequest::GetTypeInfo() */

undefined * mr::MrTriangleMeshImmutableCreateRequest::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00551748 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551748), iVar2 != 0)) {
    local_30 = 0x38;
    local_34[0] = 0;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b4e6c(&DAT_005516e8,"mr::MrTriangleMeshImmutableCreateRequest",&local_30,local_34,
                 &local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00551748);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005516e8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b750  GetTypeInfo  size=188

/* mr::MrTriangleMeshImmutableCreateRequest_Client::GetTypeInfo() */

undefined * mr::MrTriangleMeshImmutableCreateRequest_Client::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_005517b0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005517b0), iVar2 != 0)) {
    local_30 = 0x28;
    local_34[0] = 0;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b4e6c(&DAT_00551750,"mr::MrTriangleMeshImmutableCreateRequest",&local_30,local_34,
                 &local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_005517b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551750;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b904  GetTypeInfo  size=232

/* mr::MrTriangleMeshCreateRequest::GetTypeInfo() */

undefined * mr::MrTriangleMeshCreateRequest::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_70;
  void *local_68;
  undefined1 local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00551818 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551818), iVar2 != 0)) {
    local_54[0] = 0;
    local_50 = 8;
    pcStack_48 = "createInfo";
    local_40 = 0;
    reflect::TypeInfoMgr<MrBaseOutStructure>::GetTypeInfo();
    local_30 = 0;
    local_38 = &DAT_00550800;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b4f04(&DAT_005517b8,"mr::MrTriangleMeshCreateRequest",&local_50,local_54,&local_70);
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_00551818);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005517b8;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0047b9e8 to 0057ba23 has its CatchHandler @ 0047cc04 */
  __stack_chk_fail();
}


// ==== 0047ba20  GetTypeInfo  size=188

/* mr::MrTriangleMeshUpdateDataRequest::GetTypeInfo() */

undefined * mr::MrTriangleMeshUpdateDataRequest::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 0047ba24 to 0057ba63 has its CatchHandler @ 0047b6f0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_00551880 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551880), iVar2 != 0)) {
                    /* try { // try from 0047ba88 to 0057bad3 has its CatchHandler @ 0047cbdc */
    local_30 = 0x38;
    local_34[0] = 0;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b47e4(&DAT_00551820,"mr::MrTriangleMeshUpdateDataRequest",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00551880);
                    /* try { // try from 0047bad4 to 0057bb13 has its CatchHandler @ 0047b6f0 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0047ba64 to 0057ba6b has its CatchHandler @ 0047cbf0 */
    return &DAT_00551820;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047bbd4  GetTypeInfo  size=188

/* mr::MrTriangleMeshUpdateDataRequest_Client::GetTypeInfo() */

undefined * mr::MrTriangleMeshUpdateDataRequest_Client::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0047bbf0 to 0057bbf7 has its CatchHandler @ 0047cba0 */
  if (((DAT_005518e8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005518e8), iVar2 != 0)) {
    local_30 = 0x28;
    local_34[0] = 0;
                    /* try { // try from 0047bc44 to 0057bc8f has its CatchHandler @ 0047cb8c */
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    FUN_003b47e4(&DAT_00551888,"mr::MrTriangleMeshUpdateDataRequest",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_005518e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551888;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047bd88  GetTypeInfo  size=188

/* mr::MrCompositionLayerGeometryInstanceRequest::GetTypeInfo() */

undefined * mr::MrCompositionLayerGeometryInstanceRequest::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  bool local_34 [4];
  ulong local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0047bde0 to 0057bdeb has its CatchHandler @ 0047cae4 */
  if (((DAT_00551950 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551950), iVar2 != 0)) {
                    /* try { // try from 0047bdec to 0057be13 has its CatchHandler @ 0047cae0 */
    local_30 = 0x4c;
    local_34[0] = false;
    ::ripc_impl_reflect_getMembersList_<void>(&local_50);
    reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
    NoDestructorNonLiteralBase<char_const(&)[46],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
              ((NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *)&DAT_005518f0,
               "mr::MrCompositionLayerGeometryInstanceRequest",&local_30,local_34,
               (vector *)&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
                    /* try { // try from 0047be38 to 0057be47 has its CatchHandler @ 0047cc44 */
    __cxa_guard_release(&DAT_00551950);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005518f0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047c028  GetTypeInfo  size=224

/* mr::MrSetJsonConfigRequest::GetTypeInfo() */

undefined * mr::MrSetJsonConfigRequest::GetTypeInfo(void)

{
  long lVar1;
  int iVar2;
  void *local_70;
  void *local_68;
  undefined1 local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 0047c034 to 0057c03f has its CatchHandler @ 0047ca74 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0047c040 to 0057c06f has its CatchHandler @ 0047ca70 */
  if (((DAT_005519b8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_005519b8), iVar2 != 0)) {
                    /* try { // try from 0047c094 to 0057c0a3 has its CatchHandler @ 0047cc3c */
    local_54[0] = 0;
    local_50 = 0x18;
    pcStack_48 = "json";
    local_40 = 0;
                    /* try { // try from 0047c0a4 to 0057c0af has its CatchHandler @ 0047ca5c */
    local_38 = FUN_003b8e90();
    local_30 = 0;
                    /* try { // try from 0047c0b4 to 0057c10f has its CatchHandler @ 0047ca40 */
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b487c(&DAT_00551958,"mr::MrSetJsonConfigRequest",&local_50,local_54,&local_70);
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_005519b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551958;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047dedc  GetTypeInfo  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<std::__ndk1::vector<XrVector3f, std::__ndk1::allocator<XrVector3f> >
   >::GetTypeInfo() */

undefined8 *
reflect::TypeInfoMgr<std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>>::
GetTypeInfo(void)

{
  int iVar1;
  
  if (((GetTypeInfo()::TypeInfo & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&GetTypeInfo()::TypeInfo), iVar1 != 0)) {
    _DAT_005519f0 = "std::vector<>";
    _DAT_005519f8 = 0x18;
    _DAT_00551a00 = 0xde32e6b1;
    DAT_00551a04 = 0;
    GetTypeInfo()::TypeInfo = &PTR_FUN_0051a740;
    DAT_00551a08 = TypeInfoMgr<XrVector3f>::GetTypeInfo();
    __cxa_guard_release(&GetTypeInfo()::TypeInfo);
  }
  return &GetTypeInfo()::TypeInfo;
}


// ==== 0047e558  GetTypeInfo  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<mr::SimpleSpan<XrVector3f const> >::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<mr::SimpleSpan<XrVector3f_const>>::GetTypeInfo(void)

{
  int iVar1;
  
  if (((GetTypeInfo()::info & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&GetTypeInfo()::info), iVar1 != 0)) {
    _DAT_00551a20 = "std::vector<>";
    _DAT_00551a28 = 0x18;
    _DAT_00551a30 = 0xde32e6b1;
    DAT_00551a34 = 0;
    GetTypeInfo()::info = &PTR_FUN_0051a740;
    DAT_00551a38 = TypeInfoMgr<XrVector3f>::GetTypeInfo();
    GetTypeInfo()::info = &PTR_FUN_0051a798;
    __cxa_guard_release(&GetTypeInfo()::info);
  }
  return &GetTypeInfo()::info;
}


// ==== 0047e724  GetTypeInfo  size=148

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<std::__ndk1::array<float, 30000ul> >::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<std::__ndk1::array<float,30000ul>>::GetTypeInfo(void)

{
  int iVar1;
  
                    /* try { // try from 0047e758 to 0057e75f has its CatchHandler @ 0047f41c */
  if (((GetTypeInfo()::typeInfo & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&GetTypeInfo()::typeInfo), iVar1 != 0)) {
                    /* try { // try from 0047e78c to 0057e793 has its CatchHandler @ 0047f414 */
    _DAT_00551a50 = "std::array<>";
    _DAT_00551a58 = 120000;
    _DAT_00551a60 = 0x8037a05d;
    DAT_00551a64 = 0;
    GetTypeInfo()::typeInfo = &PTR_FUN_0051a7f0;
    DAT_00551a68 = FUN_00362520();
    __cxa_guard_release(&GetTypeInfo()::typeInfo);
                    /* try { // try from 0047e7b4 to 0057e7bb has its CatchHandler @ 0047f40c */
  }
  return &GetTypeInfo()::typeInfo;
}


// ==== 0047e7d0  GetTypeInfo  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<std::__ndk1::array<float, 10000ul> >::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<std::__ndk1::array<float,10000ul>>::GetTypeInfo(void)

{
  int iVar1;
  
                    /* try { // try from 0047e7d4 to 0057e7e3 has its CatchHandler @ 0047f430 */
                    /* try { // try from 0047e7e4 to 0057e7ef has its CatchHandler @ 0047f3f4 */
  if (((GetTypeInfo()::typeInfo & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&GetTypeInfo()::typeInfo), iVar1 != 0)) {
    _DAT_00551a80 = "std::array<>";
    _DAT_00551a88 = 40000;
    _DAT_00551a90 = 0x8037a05d;
    DAT_00551a94 = 0;
    GetTypeInfo()::typeInfo = &PTR_FUN_0051a848;
    DAT_00551a98 = FUN_00362520();
    __cxa_guard_release(&GetTypeInfo()::typeInfo);
  }
  return &GetTypeInfo()::typeInfo;
}


// ==== 0047edc0  GetTypeInfo  size=148

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<mr::MrPlayspaceScanOutput_IPC*>::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<mr::MrPlayspaceScanOutput_IPC*>::GetTypeInfo(void)

{
  int iVar1;
  long *plVar2;
  
  if (((GetTypeInfo()::info & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&GetTypeInfo()::info), iVar1 != 0)) {
    plVar2 = (long *)TypeInfoMgr<mr::MrPlayspaceScanOutput_IPC>::GetTypeInfo();
    _DAT_00551ab8 = (**(code **)(*plVar2 + 0x18))();
                    /* try { // try from 0047ee1c to 0057ee2b has its CatchHandler @ 0047f264 */
                    /* try { // try from 0047ee30 to 0057ee37 has its CatchHandler @ 0047f250 */
    _DAT_00551ac0 = 0xbd151c2;
    _DAT_00551ab0 = "N2mr25MrPlayspaceScanOutput_IPCE";
                    /* try { // try from 0047ee3c to 0057ee43 has its CatchHandler @ 0047f238 */
    DAT_00551ac4 = 0;
    GetTypeInfo()::info = &PTR_FUN_0051a8a0;
                    /* try { // try from 0047ee4c to 0057ee57 has its CatchHandler @ 0047f220 */
    __cxa_guard_release(&GetTypeInfo()::info);
  }
  return &GetTypeInfo()::info;
}


// ==== 0047f1a0  GetTypeInfo  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<unsigned char [256]>::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<unsigned_char[256]>::GetTypeInfo(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0047ef68 with catch @ 0047f1a4 */
                    /* catch() { ... } // from try @ 0047ef44 with catch @ 0047f1d8 */
  if (((GetTypeInfo()::typeInfo & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&GetTypeInfo()::typeInfo), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0047ef38 with catch @ 0047f1f0 */
                    /* catch() { ... } // from try @ 0047ee60 with catch @ 0047f204 */
    _DAT_00551ad8 = "CArray<>";
    _DAT_00551ae0 = 0x100;
    _DAT_00551ae8 = 0xeea9aa81;
    DAT_00551aec = 0;
    GetTypeInfo()::typeInfo = &PTR_FUN_0051aaf8;
    DAT_00551af0 = TypeInfoMgr<unsigned_char>::GetTypeInfo();
                    /* catch() { ... } // from try @ 0047ee4c with catch @ 0047f220 */
    __cxa_guard_release(&GetTypeInfo()::typeInfo);
  }
                    /* catch() { ... } // from try @ 0047ef54 with catch @ 0047f1c0 */
  return &GetTypeInfo()::typeInfo;
}


// ==== 0047f248  GetTypeInfo  size=128

/* reflect::TypeInfoMgr<unsigned char>::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<unsigned_char>::GetTypeInfo(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0047ee30 with catch @ 0047f250 */
  if (((DAT_00530998 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00530998), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0047ed3c with catch @ 0047f284 */
                    /* catch() { ... } // from try @ 0047ed2c with catch @ 0047f29c */
    DAT_00530980 = "uint8_t";
    DAT_00530988 = 1;
    DAT_00530994 = 1;
    DAT_00530990 = 0x2f1229f0;
                    /* catch() { ... } // from try @ 0047ed20 with catch @ 0047f2b4 */
    DAT_00530978 = &PTR_FUN_0050f730;
    __cxa_guard_release(&DAT_00530998);
  }
                    /* catch() { ... } // from try @ 0047ee1c with catch @ 0047f264 */
                    /* catch() { ... } // from try @ 0047ed50 with catch @ 0047f268 */
  return &DAT_00530978;
}


// ==== 0047f6e8  GetTypeInfo  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<XrColor4f [256]>::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<XrColor4f[256]>::GetTypeInfo(void)

{
  int iVar1;
  
  if (((GetTypeInfo()::typeInfo & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&GetTypeInfo()::typeInfo), iVar1 != 0)) {
    _DAT_00551b08 = "CArray<>";
    _DAT_00551b10 = 0x1000;
    _DAT_00551b18 = 0xeea9aa81;
    DAT_00551b1c = 0;
    GetTypeInfo()::typeInfo = &PTR_FUN_0051ac50;
    DAT_00551b20 = TypeInfoMgr<XrColor4f>::GetTypeInfo();
    __cxa_guard_release(&GetTypeInfo()::typeInfo);
                    /* try { // try from 0047f774 to 0057f77f has its CatchHandler @ 0047f878 */
  }
  return &GetTypeInfo()::typeInfo;
}


// ==== 0047ff20  GetTypeInfo  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<unsigned char [1048576]>::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<unsigned_char[1048576]>::GetTypeInfo(void)

{
  int iVar1;
  
  if (((GetTypeInfo()::typeInfo & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&GetTypeInfo()::typeInfo), iVar1 != 0)) {
                    /* try { // try from 0047ff6c to 0057ff6f has its CatchHandler @ 00480194 */
    _DAT_00551b38 = "CArray<>";
    _DAT_00551b40 = 0x100000;
    _DAT_00551b48 = 0xeea9aa81;
    DAT_00551b4c = 0;
    GetTypeInfo()::typeInfo = &PTR_FUN_0051b0a8;
    DAT_00551b50 = TypeInfoMgr<unsigned_char>::GetTypeInfo();
    __cxa_guard_release(&GetTypeInfo()::typeInfo);
  }
  return &GetTypeInfo()::typeInfo;
}


// ==== 004803ec  GetTypeInfo  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<std::__ndk1::vector<MrShaderUniformValue,
   std::__ndk1::allocator<MrShaderUniformValue> > >::GetTypeInfo() */

undefined8 *
reflect::
TypeInfoMgr<std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>>
::GetTypeInfo(void)

{
  int iVar1;
  
  if (((GetTypeInfo()::TypeInfo & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&GetTypeInfo()::TypeInfo), iVar1 != 0)) {
    _DAT_00551bb8 = "std::vector<>";
    _DAT_00551bc0 = 0x18;
    _DAT_00551bc8 = 0xde32e6b1;
    DAT_00551bcc = 0;
    GetTypeInfo()::TypeInfo = &PTR_FUN_0051b200;
    DAT_00551bd0 = TypeInfoMgr<MrShaderUniformValue>::GetTypeInfo();
                    /* try { // try from 0048046c to 0058047b has its CatchHandler @ 00480aa4 */
    __cxa_guard_release(&GetTypeInfo()::TypeInfo);
  }
                    /* try { // try from 00480414 to 0058044b has its CatchHandler @ 00480a40 */
  return &GetTypeInfo()::TypeInfo;
}


// ==== 00480760  GetTypeInfo  size=92

/* reflect::TypeInfoMgr<std::__ndk1::vector<MrShaderUniformMetadata,
   std::__ndk1::allocator<MrShaderUniformMetadata> > >::GetTypeInfo() */

undefined1 *
reflect::
TypeInfoMgr<std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>>
::GetTypeInfo(void)

{
  int iVar1;
  
                    /* try { // try from 00480790 to 0058079b has its CatchHandler @ 00480aa4 */
                    /* try { // try from 0048079c to 005807a7 has its CatchHandler @ 00480928 */
  if (((GetTypeInfo()::TypeInfo & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&GetTypeInfo()::TypeInfo), iVar1 != 0)) {
    TypeInfo_StdVector<MrShaderUniformMetadata>::TypeInfo_StdVector
              ((TypeInfo_StdVector<MrShaderUniformMetadata> *)GetTypeInfo()::TypeInfo);
                    /* try { // try from 004807ac to 005807bb has its CatchHandler @ 0048090c */
    __cxa_guard_release(&GetTypeInfo()::TypeInfo);
  }
  return GetTypeInfo()::TypeInfo;
}


// ==== 00480e84  GetTypeInfo  size=132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<MrWindingOrder>::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<MrWindingOrder>::GetTypeInfo(void)

{
  int iVar1;
  
  if (((reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrWindingOrder>)::reflect_typeInfo & 1) ==
       0) && (iVar1 = __cxa_guard_acquire(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrWindingOrder>)
                                           ::reflect_typeInfo), iVar1 != 0)) {
    _DAT_00551c40 = "MrWindingOrder";
    _DAT_00551c48 = 4;
    _DAT_00551c50 = 0xba8aacb0;
    DAT_00551c54 = 1;
    reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrWindingOrder>)::reflect_typeInfo =
         &PTR_FUN_0050f730;
    __cxa_guard_release(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrWindingOrder>)::
                         reflect_typeInfo);
  }
                    /* try { // try from 00480ea0 to 00580eeb has its CatchHandler @ 00481168 */
  return &reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrWindingOrder>)::reflect_typeInfo;
}


// ==== 00481028  GetTypeInfo  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<mr::SimpleSpan<float const> >::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<mr::SimpleSpan<float_const>>::GetTypeInfo(void)

{
  int iVar1;
  
  if (((GetTypeInfo()::info & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&GetTypeInfo()::info), iVar1 != 0)) {
    _DAT_00551c68 = "std::vector<>";
    _DAT_00551c70 = 0x18;
    _DAT_00551c78 = 0xde32e6b1;
    DAT_00551c7c = 0;
    GetTypeInfo()::info = &PTR_FUN_00512110;
                    /* try { // try from 004810a0 to 005810b7 has its CatchHandler @ 00481198 */
    DAT_00551c80 = FUN_00362520();
                    /* try { // try from 004810b8 to 00581297 has its CatchHandler @ 00480b28 */
    GetTypeInfo()::info = &PTR_FUN_0051b3b0;
    __cxa_guard_release(&GetTypeInfo()::info);
  }
  return &GetTypeInfo()::info;
}


// ==== 004810e0  GetTypeInfo  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<mr::SimpleSpan<unsigned char const> >::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<mr::SimpleSpan<unsigned_char_const>>::GetTypeInfo(void)

{
  int iVar1;
  
  if (((GetTypeInfo()::info & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&GetTypeInfo()::info), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00480fbc with catch @ 00481128 */
                    /* catch() { ... } // from try @ 00480f5c with catch @ 00481138 */
    _DAT_00551c98 = "std::vector<>";
    _DAT_00551ca0 = 0x18;
    _DAT_00551ca8 = 0xde32e6b1;
    DAT_00551cac = 0;
                    /* catch() { ... } // from try @ 00480f1c with catch @ 00481154 */
    GetTypeInfo()::info = &PTR_FUN_00512168;
    DAT_00551cb0 = TypeInfoMgr<unsigned_char>::GetTypeInfo();
                    /* catch() { ... } // from try @ 00480ea0 with catch @ 00481168 */
    GetTypeInfo()::info = &PTR_FUN_0051b408;
    __cxa_guard_release(&GetTypeInfo()::info);
  }
                    /* catch() { ... } // from try @ 00480fcc with catch @ 0048110c */
  return &GetTypeInfo()::info;
}


// ==== 004813b8  GetTypeInfo  size=128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* reflect::TypeInfoMgr<mr::MrMeshBufferOperationType>::GetTypeInfo() */

undefined8 * reflect::TypeInfoMgr<mr::MrMeshBufferOperationType>::GetTypeInfo(void)

{
  int iVar1;
  
  if (((reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrMeshBufferOperationType>)::
        reflect_typeInfo & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrMeshBufferOperationType>)
                                   ::reflect_typeInfo), iVar1 != 0)) {
                    /* try { // try from 0048140c to 00581423 has its CatchHandler @ 00481484 */
    _DAT_00551cc8 = "::mr::MrMeshBufferOperationType";
    _DAT_00551cd0 = 1;
    DAT_00551cdc = 1;
    _DAT_00551cd8 = 0xcb24f8c5;
                    /* try { // try from 00481424 to 005814cf has its CatchHandler @ 00481298 */
    reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrMeshBufferOperationType>)::
    reflect_typeInfo = &PTR_FUN_0050f730;
    __cxa_guard_release(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrMeshBufferOperationType>)
                         ::reflect_typeInfo);
  }
  return &reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrMeshBufferOperationType>)::
          reflect_typeInfo;
}


// ==== 002f91fc  FUN_002f91fc  size=1704

void FUN_002f91fc(long param_1,byte *param_2)

{
  char *pcVar1;
  long lVar2;
  char *pcVar3;
  long lVar4;
  char *pcVar5;
  ulong *puVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  void *__dest;
  void *pvVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  byte *pbVar14;
  ulong uVar15;
  char *pcVar16;
  void *pvVar17;
  ulong uVar18;
  long *plVar19;
  undefined8 *puVar20;
  ulong *puVar21;
  int iVar22;
  undefined1 auVar23 [16];
  float local_194;
  char *local_190;
  char *pcStack_188;
  char *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulong *local_160;
  ulong *local_158;
  undefined8 local_150;
  char *local_148;
  char *local_140;
  char *pcStack_138;
  char *local_130;
  ulong local_108;
  void *local_100;
  void *local_f8;
  void *local_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 local_9c;
  ulong local_98 [2];
  void *local_88;
  undefined1 local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  pvVar7 = calloc(1,0x20);
  if (pvVar7 != (void *)0x0) {
    *(char **)((long)pvVar7 + 8) = "null";
    *(undefined4 *)((long)pvVar7 + 0x10) = 1;
  }
  pbVar14 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar14 = param_2 + 1;
  }
  if ((pvVar7 != (void *)0x0) && (pbVar14 != (byte *)0x0)) {
    FUN_002faa9c(pvVar7);
    local_108 = 0;
    FUN_002fabac(pvVar7,0,pbVar14,&local_108);
    if (local_108 == 0) {
      local_160 = (ulong *)0x0;
      local_158 = (ulong *)0x0;
      local_150 = 0;
      local_178 = 0;
      uStack_170 = 0;
      local_168 = 0;
      local_190 = (char *)0x0;
      pcStack_188 = (char *)0x0;
      local_180 = (char *)0x0;
      local_194 = 3.4028235e+38;
      if (OVR::Guardian::kSurfaceTypeAttributesMap._16_8_ != 0) {
        puVar20 = (undefined8 *)((ulong)&local_108 | 4);
        pvVar17 = (void *)((ulong)&local_108 | 1);
        plVar19 = (long *)OVR::Guardian::kSurfaceTypeAttributesMap._16_8_;
        do {
          if (*(char *)((long)plVar19 + 0x23) != '\0') {
            uVar8 = OVR::Guardian::GetJsonRequestStringFromSurfaceType((int)plVar19[2]);
            lVar4 = plVar19[2];
            lVar9 = FUN_002f9994(pvVar7,uVar8);
            if (lVar9 == 0) {
              local_148 = 
              "virtual void OVR::Guardian::GuardianDataInjectionMgr::HandleAddSceneDataViaJsonRequest(const std::string &)"
              ;
              local_140 = (char *)0x6b;
              auVar23 = FUN_002e2f90(&local_148);
              pvVar10 = auVar23._8_8_;
              if ((void *)0xffffffffffffffef < pvVar10) {
                    /* WARNING: Subroutine does not return */
                std::__ndk1::__basic_string_common<true>::__throw_length_error();
              }
              if (pvVar10 < (void *)0x17) {
                local_108 = CONCAT71(local_108._1_7_,(char)(auVar23._8_4_ << 1));
                __dest = pvVar17;
                if (pvVar10 != (void *)0x0) goto LAB_002f96ac;
              }
              else {
                uVar18 = (long)pvVar10 + 0x10U & 0xfffffffffffffff0;
                __dest = operator_new(uVar18);
                local_108 = uVar18 | 1;
                local_100 = pvVar10;
                local_f8 = __dest;
LAB_002f96ac:
                memcpy(__dest,auVar23._0_8_,(size_t)pvVar10);
              }
              *(undefined1 *)((long)__dest + (long)pvVar10) = 0;
              pvVar10 = pvVar17;
              if ((local_108 & 1) != 0) {
                pvVar10 = local_f8;
              }
              FUN_002d140c(4,
                           "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
                           ,"[%s] No surface type of %s",pvVar10,uVar8);
              if ((local_108 & 1) != 0) {
                operator_delete(local_f8);
              }
            }
            else if (0 < *(int *)(lVar9 + 0x18)) {
              iVar22 = 0;
              do {
                puVar20[3] = 0;
                puVar20[2] = 0;
                puVar20[5] = 0;
                puVar20[4] = 0;
                puVar20[1] = 0;
                *puVar20 = 0;
                *(undefined4 *)(puVar20 + 6) = 0;
                uStack_c8 = 0;
                local_c0 = 0;
                uStack_b0 = 0;
                local_b8 = 0;
                uStack_a4 = 0;
                uStack_a0 = 0;
                uStack_ac = 0x3f800000;
                uStack_a8 = 0;
                local_98[0] = 0;
                local_98[1] = 0;
                local_88 = (void *)0x0;
                local_108 = CONCAT44(local_108._4_4_,(int)lVar4);
                uVar18 = FUN_002f9ba4();
                if ((uVar18 & 1) != 0) {
                  OVR::Guardian::GetSurfaceTypeAttributes
                            ((Guardian *)&local_148,local_108 & 0xffffffff);
                  if ((int)local_148 == 1) {
                    FUN_002fa47c(&local_178,&local_108);
                  }
                  else {
                    FUN_002fa47c(&local_160,&local_108);
                  }
                  pcVar1 = pcStack_188;
                  if ((int)lVar4 == 4) {
                    if (pcStack_188 == local_180) {
                      lVar12 = (long)pcStack_188 - (long)local_190 >> 3;
                      uVar11 = lVar12 * -0x5555555555555555;
                      uVar18 = uVar11 + 1;
                      if (0xaaaaaaaaaaaaaaa < uVar18) {
                    /* WARNING: Subroutine does not return */
                        std::__ndk1::__vector_base_common<true>::__throw_length_error();
                      }
                      uVar15 = lVar12 * 0x5555555555555556;
                      if (uVar18 <= uVar15) {
                        uVar18 = uVar15;
                      }
                      if (0x555555555555554 < uVar11) {
                        uVar18 = 0xaaaaaaaaaaaaaaa;
                      }
                      FUN_002d2468(&local_148,uVar18,uVar11,&local_180);
                      FUN_002ce240(pcStack_138,&local_100);
                      pcVar5 = local_180;
                      pcVar1 = pcStack_138 + 0x18;
                      pcStack_138 = local_190;
                      pcVar3 = pcStack_188;
                      pcVar13 = local_140;
                      while (pcVar3 != local_190) {
                        pcVar13[-0x18] = '\0';
                        pcVar13[-0x17] = '\0';
                        pcVar13[-0x16] = '\0';
                        pcVar13[-0x15] = '\0';
                        pcVar13[-0x14] = '\0';
                        pcVar13[-0x13] = '\0';
                        pcVar13[-0x12] = '\0';
                        pcVar13[-0x11] = '\0';
                        pcVar13[-0x10] = '\0';
                        pcVar13[-0xf] = '\0';
                        pcVar13[-0xe] = '\0';
                        pcVar13[-0xd] = '\0';
                        pcVar13[-0xc] = '\0';
                        pcVar13[-0xb] = '\0';
                        pcVar13[-10] = '\0';
                        pcVar13[-9] = '\0';
                        pcVar13[-8] = '\0';
                        pcVar13[-7] = '\0';
                        pcVar13[-6] = '\0';
                        pcVar13[-5] = '\0';
                        pcVar13[-4] = '\0';
                        pcVar13[-3] = '\0';
                        pcVar13[-2] = '\0';
                        pcVar13[-1] = '\0';
                        pcVar16 = pcVar3 + -0x18;
                        *(undefined8 *)(pcVar13 + -0x18) = *(undefined8 *)pcVar16;
                        *(undefined8 *)(pcVar13 + -0x10) = *(undefined8 *)(pcVar3 + -0x10);
                        *(undefined8 *)(pcVar13 + -8) = *(undefined8 *)(pcVar3 + -8);
                        pcVar16[0] = '\0';
                        pcVar16[1] = '\0';
                        pcVar16[2] = '\0';
                        pcVar16[3] = '\0';
                        pcVar16[4] = '\0';
                        pcVar16[5] = '\0';
                        pcVar16[6] = '\0';
                        pcVar16[7] = '\0';
                        pcVar3[-0x10] = '\0';
                        pcVar3[-0xf] = '\0';
                        pcVar3[-0xe] = '\0';
                        pcVar3[-0xd] = '\0';
                        pcVar3[-0xc] = '\0';
                        pcVar3[-0xb] = '\0';
                        pcVar3[-10] = '\0';
                        pcVar3[-9] = '\0';
                        pcVar3[-8] = '\0';
                        pcVar3[-7] = '\0';
                        pcVar3[-6] = '\0';
                        pcVar3[-5] = '\0';
                        pcVar3[-4] = '\0';
                        pcVar3[-3] = '\0';
                        pcVar3[-2] = '\0';
                        pcVar3[-1] = '\0';
                        pcVar13 = pcVar13 + -0x18;
                        pcStack_138 = pcStack_188;
                        pcVar3 = pcVar16;
                      }
                      local_140 = local_190;
                      local_180 = local_130;
                      local_130 = pcVar5;
                      local_148 = local_190;
                      local_190 = pcVar13;
                      pcStack_188 = pcVar1;
                      FUN_002fb9bc(&local_148);
                    }
                    else {
                      FUN_002ce240(pcStack_188,&local_100);
                      pcStack_188 = pcVar1 + 0x18;
                    }
                    if ((float)local_d0 <= local_194) {
                      local_194 = (float)local_d0;
                    }
                  }
                }
                if ((local_98[0] & 1) != 0) {
                  operator_delete(local_88);
                }
                if (local_e8 != (void *)0x0) {
                  local_e0 = local_e8;
                  operator_delete(local_e8);
                }
                if (local_100 != (void *)0x0) {
                  local_f8 = local_100;
                  operator_delete(local_100);
                }
                iVar22 = iVar22 + 1;
              } while (iVar22 < *(int *)(lVar9 + 0x18));
            }
          }
          plVar19 = (long *)*plVar19;
        } while (plVar19 != (long *)0x0);
      }
      FUN_002fa5c8(&local_160,local_158,local_178,uStack_170);
      puVar6 = local_158;
      if (local_160 != local_158) {
        puVar21 = local_160;
        do {
          local_108 = *puVar21;
          FUN_002ce240(&local_100,puVar21 + 1);
          FUN_002ce240(&local_e8,puVar21 + 4);
          local_c0 = puVar21[9];
          uStack_c8 = puVar21[8];
          local_d0 = puVar21[7];
          local_b8 = puVar21[10];
          uStack_b0 = (undefined4)puVar21[0xb];
          uStack_ac = (undefined4)(puVar21[0xb] >> 0x20);
          uStack_a0 = (undefined4)puVar21[0xd];
          uStack_a8 = (undefined4)puVar21[0xc];
          uStack_a4 = (undefined4)(puVar21[0xc] >> 0x20);
          local_9c = *(undefined1 *)((long)puVar21 + 0x6c);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)local_98,(basic_string *)(puVar21 + 0xe));
          local_80 = (undefined1)puVar21[0x11];
          (**(code **)(**(long **)(param_1 + 8) + 0x1f0))(*(long **)(param_1 + 8),&local_108);
          if ((local_98[0] & 1) != 0) {
            operator_delete(local_88);
          }
          if (local_e8 != (void *)0x0) {
            local_e0 = local_e8;
            operator_delete(local_e8);
          }
          if (local_100 != (void *)0x0) {
            local_f8 = local_100;
            operator_delete(local_100);
          }
          puVar21 = puVar21 + 0x12;
        } while (puVar21 != puVar6);
      }
      FUN_00388248(&local_190);
      FUN_002fa834(param_1,&local_190,&local_194);
      FUN_002faa9c(pvVar7);
      free(pvVar7);
      FUN_002e5390(&local_190);
      FUN_002fb6a4(&local_178);
      FUN_002fb6a4(&local_160);
      goto LAB_002f9858;
    }
    FUN_002faa9c(pvVar7);
  }
  local_148 = 
  "virtual void OVR::Guardian::GuardianDataInjectionMgr::HandleAddSceneDataViaJsonRequest(const std::string &)"
  ;
  local_140 = (char *)0x6b;
  auVar23 = FUN_002e2f90(&local_148);
  pvVar7 = auVar23._8_8_;
  if ((void *)0xffffffffffffffef < pvVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (pvVar7 < (void *)0x17) {
    pvVar17 = (void *)((ulong)&local_108 | 1);
    local_108 = CONCAT71(local_108._1_7_,(char)(auVar23._8_4_ << 1));
    if (pvVar7 != (void *)0x0) goto LAB_002f930c;
  }
  else {
    uVar18 = (long)pvVar7 + 0x10U & 0xfffffffffffffff0;
    pvVar17 = operator_new(uVar18);
    local_108 = uVar18 | 1;
    local_100 = pvVar7;
    local_f8 = pvVar17;
LAB_002f930c:
    memcpy(pvVar17,auVar23._0_8_,(size_t)pvVar7);
  }
  *(undefined1 *)((long)pvVar17 + (long)pvVar7) = 0;
  pvVar7 = (void *)((ulong)&local_108 | 1);
  if ((local_108 & 1) != 0) {
    pvVar7 = local_f8;
  }
  FUN_002d140c(6,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianDataInjectionMgr.cpp"
               ,"[%s] Parse json file error",pvVar7);
  if ((local_108 & 1) != 0) {
    operator_delete(local_f8);
  }
LAB_002f9858:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


