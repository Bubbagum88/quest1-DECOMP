// unsorted part 17 of 18. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0046cf24  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   0046d62c  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   0046df44  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   0046ead4  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   00470000  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   0047064c  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   00470d54  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   0047112c  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   00471834  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   0047214c  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   004727f0  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   00473108  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   00473d28  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   00474640  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   00474f58  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   00475870  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   00476188  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   00476b28  reflect::EventHandler<MrEventDataBuffer>::~EventHandler<MrEventDataBuffer>  [symbol]
//   00476b6c  reflect::EventHandler<MrEventDataBuffer>::~EventHandler<MrEventDataBuffer>  [symbol]
//   0048270c  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>  [symbol]
//   00482e7c  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>  [symbol]
//   00482f98  arvr::logging::detail::CheckFormatter<unsigned_long>::fmtAndLogFatal<char_const*,unsigned_long>  [symbol]
//   00483004  FUN_00483004  [none]
//   0048463c  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction4  [class]
//   004847d8  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction5  [class]
//   004848c4  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction6  [class]
//   00484a54  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction7  [class]
//   00484b34  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction9  [class]
//   00484b64  FUN_00484b64  [none]
//   00484c2c  Sophus::SE3Base<Sophus::SE3<float,0>>::inverse  [symbol]
//   00485b08  Sophus::SO3Base<Sophus::SO3<float,0>>::QuaternionProduct<Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>>  [symbol]
//   00485b64  OVR::Guardian::getTransformBaseSpaceFromTargetSpace  [symbol]
//   004870dc  OVR::JSON::Parse  [symbol]
//   00487424  ovrUnifiedTelemetry::Record(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>const&,bool)::Callback::vfunction1  [class]
//   004874ac  FUN_004874ac  [none]
//   0048750c  FUN_0048750c  [none]
//   0048757c  FUN_0048757c  [none]
//   00487628  FUN_00487628  [none]
//   00487660  FUN_00487660  [none]
//   004876d0  FUN_004876d0  [none]
//   00488d1c  FUN_00488d1c  [none]
//   00489558  Sophus::SO3Base<Sophus::SO3<double,0>>::normalize  [symbol]

// ==== 0046cf24  reflect::ReaderMemory::~ReaderMemory  size=1012

/* reflect::CallServerRPCResult reflect::ReadResponse<mr::MrPassthroughNamedShaderResponse>(unsigned
   int, unsigned short, reflect::TelemetryCollection, char const*, unsigned long, unsigned long,
   unsigned long, std::__ndk1::optional<unsigned long>, ipcScopedMemoryHelper&,
   mr::MrPassthroughNamedShaderResponse&) */

undefined8 __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17,char param_18,long param_19,undefined8 param_20)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  void *pvVar7;
  uint uVar8;
  undefined8 uVar11;
  TypeInfo_TriviallyCopyable *pTVar12;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar15;
  WriterMemory *pWVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint local_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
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
  uVar2 = (uint)param_1._8_8_;
  uVar19 = param_2;
  uVar17 = param_3._8_8_;
  uVar18 = param_4;
  if (uVar2 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = ipc_GetCpuTimestamp(this,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,
                                 param_3._8_8_,param_4,param_5);
  }
  local_80 = *(undefined8 *)(param_8 + 0x2008);
  uStack_78 = *(undefined8 *)(param_8 + 0x2010);
  local_e0.data._0_2_ = 1;
  local_e0.data.offset_0x10 = (uint *)0x0;
  local_e0.data.offset_0x8 = (uint *)0x0;
  local_e0.data.offset_0x20 = (uint *)0x0;
  local_e0.data._24_8_ = 0;
  local_e0.data._48_8_ = 0;
  local_e0.data.offset_0x28 = (uint *)0x0;
  local_e0.data.offset_0x40 = (uint *)0x0;
  local_e0.data.offset_0x38 = (uint *)0x0;
  local_e0.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_005237a8 + 0x10);
  uStack_88 = 0;
  local_90 = 0;
                    /* try { // try from 0046cfb8 to 0046cfc7 has its CatchHandler @ 0046d34c */
  uVar8 = FUN_002f5ff8((long *)&local_e0,local_e4,2);
  if ((uVar8 & 1) != 0) {
    if (local_e4[0] != (short)param_1._0_8_) {
      uVar19 = 6;
      goto LAB_0046d2ac;
    }
                    /* try { // try from 0046cfd8 to 0046cfe7 has its CatchHandler @ 0046d33c */
    uVar15 = 4;
    uVar8 = FUN_002f5ff8((long *)&local_e0,&local_e8,4);
    if ((uVar8 & 1) != 0) {
      auVar21._8_8_ = extraout_var;
      auVar21._0_8_ = extraout_d0;
                    /* try { // try from 0046cfec to 0046d013 has its CatchHandler @ 0046d338 */
      pTVar12 = (TypeInfo_TriviallyCopyable *)
                mr::MrPassthroughNamedShaderResponse::GetTypeInfo
                          (auVar21,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar8,
                           extraout_x1,uVar15,uVar19,param_3._0_8_,uVar17,uVar18,param_5);
      if ((pTVar12->data).offset_0x10 == local_e8) {
        pWVar16 = &local_e0;
        auVar20 = (*pTVar12->vftablePtr[1].~OSDialogDisplayingState)(pTVar12);
        if ((auVar20 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          local_f8 = 0;
          uStack_f0 = 0;
          local_108 = 0;
          uStack_100 = 0;
          local_118 = 0;
          uStack_110 = 0;
          local_128 = 0;
          uStack_120 = 0;
          if (uVar2 == 0) goto LAB_0046d0e0;
                    /* try { // try from 0046d02c to 0046d0db has its CatchHandler @ 0046d32c */
          uVar8 = FUN_002f5ff8((long *)&local_e0,&local_f8,8);
          if ((((uVar8 & 1) != 0) &&
              (uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_f0,8), (uVar8 & 1) != 0)) &&
             (uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_100,8), (uVar8 & 1) != 0)) {
            pWVar16 = (WriterMemory *)0x8;
            uVar8 = FUN_002f5ff8((long *)&local_e0,&local_108,8);
            if ((uVar8 & 1) != 0) {
              uVar15 = extraout_x1_01;
              if ((uVar2 & 0xfffffffe) != 2) {
LAB_0046d0c4:
                auVar20._4_4_ = 0;
                auVar20._0_4_ = uVar8;
                auVar20._8_8_ = uVar15;
                if (uVar2 == 3) {
                  pWVar16 = (WriterMemory *)0x8;
                  uVar8 = FUN_002f5ff8((long *)&local_e0,&local_128,8);
                  auVar20._4_4_ = 0;
                  auVar20._0_4_ = uVar8;
                  auVar20._8_8_ = extraout_x1_03;
                  if ((uVar8 & 1) == 0) goto LAB_0046d2a8;
                }
LAB_0046d0e0:
                pvVar7 = local_e0.data.offset_0x10;
                uVar9 = SUB84(this,0);
                puVar4 = (uint *)local_e0.data.offset_0x28;
                for (puVar3 = (uint *)local_e0.data.offset_0x8; uVar15 = auVar20._0_8_,
                    local_e0.data.offset_0x28 = puVar4, puVar5 = (uint *)local_e0.data.offset_0x40,
                    puVar6 = (uint *)local_e0.data.offset_0x20, puVar3 != (uint *)pvVar7;
                    puVar3 = puVar3 + 4) {
                  uVar8 = *puVar3;
                  auVar20._8_4_ = uVar8;
                  auVar20._0_8_ = uVar15;
                  auVar20._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined4 **)(puVar3 + 2) = 0xffffffff;
                  }
                  else {
                    /* try { // try from 0046d0f4 to 0046d113 has its CatchHandler @ 0046d348 */
                    uVar10 = ipc_GetFdAsClient(uVar9,(ulong)uVar8,pWVar16,uVar19,param_3._0_8_,
                                               uVar17,uVar18,param_5);
                    **(undefined4 **)(puVar3 + 2) = uVar10;
                    pWVar16 = (WriterMemory *)0xffffffff;
                    auVar20 = ipc_SetFdAsClient(uVar9,(ulong)*puVar3,0xffffffff,uVar19,param_3._0_8_
                                                ,uVar17,uVar18,param_5);
                  }
                  puVar4 = (uint *)local_e0.data.offset_0x28;
                }
                for (; uVar15 = auVar20._0_8_, local_e0.data.offset_0x40 = puVar5,
                    puVar3 = (uint *)local_e0.data.offset_0x38, puVar6 != puVar4;
                    puVar6 = puVar6 + 4) {
                  uVar8 = *puVar6;
                  auVar20._8_4_ = uVar8;
                  auVar20._0_8_ = uVar15;
                  auVar20._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined8 **)(puVar6 + 2) = 0;
                  }
                  else {
                    /* try { // try from 0046d144 to 0046d163 has its CatchHandler @ 0046d344 */
                    uVar15 = ipc_GetSurfaceAsClient
                                       (uVar9,(ulong)uVar8,pWVar16,uVar19,param_3._0_8_,uVar17,
                                        uVar18,param_5);
                    **(undefined8 **)(puVar6 + 2) = uVar15;
                    pWVar16 = (WriterMemory *)0x0;
                    auVar20 = ipc_SetSurfaceAsClient
                                        (uVar9,(ulong)*puVar6,0,uVar19,param_3._0_8_,uVar17,uVar18,
                                         param_5);
                  }
                  puVar5 = (uint *)local_e0.data.offset_0x40;
                }
                while( true ) {
                  uVar15 = auVar20._0_8_;
                  if (puVar3 == puVar5) break;
                  uVar8 = *puVar3;
                  auVar20._8_4_ = uVar8;
                  auVar20._0_8_ = uVar15;
                  auVar20._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined8 **)(puVar3 + 2) = 0;
                  }
                  else {
                    /* try { // try from 0046d190 to 0046d1af has its CatchHandler @ 0046d340 */
                    uVar15 = ipc_GetBinderAsClient
                                       (uVar9,(ulong)uVar8,pWVar16,uVar19,param_3._0_8_,uVar17,
                                        uVar18,param_5);
                    **(undefined8 **)(puVar3 + 2) = uVar15;
                    pWVar16 = (WriterMemory *)0x0;
                    auVar20 = ipc_SetBinderAsClient
                                        (uVar9,(ulong)*puVar3,0,uVar19,param_3._0_8_,uVar17,uVar18,
                                         param_5);
                  }
                  puVar3 = puVar3 + 4;
                }
                if (uVar2 != 0) {
                    /* try { // try from 0046d1cc to 0046d1cf has its CatchHandler @ 0046d328 */
                  auVar21 = ipc_GetTimestamp(uVar15,auVar20._8_8_,pWVar16,uVar19,param_3._0_8_,
                                             uVar17,uVar18,param_5);
                    /* try { // try from 0046d1d4 to 0046d1d7 has its CatchHandler @ 0046d324 */
                  uVar15 = ipc_GetCpuTimestamp(auVar21._0_8_,auVar21._8_8_,pWVar16,uVar19,
                                               param_3._0_8_,uVar17,uVar18,param_5);
                    /* try { // try from 0046d1dc to 0046d1e7 has its CatchHandler @ 0046d320 */
                  uVar13 = ipc_GetCpuDurationNs
                                     (param_3._8_8_,param_4,pWVar16,uVar19,param_3._0_8_,uVar17,
                                      uVar18,param_5);
                    /* try { // try from 0046d1ec to 0046d1f7 has its CatchHandler @ 0046d31c */
                  auVar20 = ipc_GetCpuDurationNs
                                      (uVar11,uVar15,pWVar16,uVar19,param_3._0_8_,uVar17,uVar18,
                                       param_5);
                  uStack_140 = auVar20._0_8_;
                  local_188 = uStack_f0;
                  uStack_180 = local_f8;
                  local_138 = 0;
                  if ((char)param_7 != '\0') {
                    local_138 = param_6;
                  }
                  local_178 = uStack_100;
                  uStack_170 = local_108;
                  local_158 = uStack_110;
                  uStack_150 = local_118;
                  local_148 = uStack_120;
                  uStack_130 = local_128;
                    /* try { // try from 0046d248 to 0046d24f has its CatchHandler @ 0046d318 */
                  local_1a0 = (uint)(uVar2 == 3);
                  uStack_19c = uVar9;
                  local_198 = param_2;
                  local_168 = auVar21._0_8_;
                  uStack_160 = uVar13;
                  ipc_RecordRpcPerformance2
                            (&local_1a0,auVar20._8_8_,pWVar16,uVar19,param_3._0_8_,uVar17,uVar18,
                             param_5);
                }
                uVar19 = 0;
                goto LAB_0046d2ac;
              }
              uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_110,8);
              if (((uVar8 & 1) != 0) &&
                 (uVar8 = FUN_002f5ff8((long *)&local_e0,&local_118,8), (uVar8 & 1) != 0)) {
                pWVar16 = (WriterMemory *)0x8;
                uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_120,8);
                uVar15 = extraout_x1_02;
                if ((uVar8 & 1) != 0) goto LAB_0046d0c4;
              }
            }
          }
        }
      }
      else {
                    /* try { // try from 0046d260 to 0046d263 has its CatchHandler @ 0046d334 */
        pTVar12 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                            (pTVar12,extraout_x1_00,uVar15,uVar19,param_3._0_8_,uVar17,uVar18,
                             param_5);
        if (local_e8 != (pTVar12->data).offset_0x10) {
          uVar19 = 7;
          goto LAB_0046d2ac;
        }
        local_1a0 = 0;
                    /* try { // try from 0046d280 to 0046d313 has its CatchHandler @ 0046d330 */
        uVar14 = (*pTVar12->vftablePtr[1].~OSDialogDisplayingState)(pTVar12);
        if ((uVar14 & 1) != 0) {
          if (local_1a0 == 0) {
            uVar19 = 8;
          }
          else {
            if (local_1a0 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar19 = 9;
          }
          goto LAB_0046d2ac;
        }
      }
    }
  }
LAB_0046d2a8:
  uVar19 = 5;
LAB_0046d2ac:
  WriterMemory::~WriterMemory(&local_e0);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar19;
}


// ==== 0046d62c  reflect::WriterBuffer::~WriterBuffer  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrPresentationRequest, MrResult>(unsigned
   int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   mr::MrPresentationRequest const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  WriterMemory *pWVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined8 local_2110;
  WriterMemory local_2100;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar14 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_10,param_11,param_12,param_13,
                      param_14,param_15,param_16);
  auVar15._8_8_ = extraout_x1;
  auVar15._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_005238b0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_005238b0,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar15._8_8_ = extraout_x1_01;
    auVar15._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 0046d934 to 0046d937 has its CatchHandler @ 0046d998 */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_005238c8 = puVar6;
      auVar15 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_005238b0,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_005238c0;
  if ((*PTR_oneWay_005238b8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_005238b8,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar15._4_4_ = 0;
    auVar15._0_4_ = uVar3;
    auVar15._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 3) == *(int *)(*(long *)PTR_noResponseTypeInfo_005238c8 + 0x18);
      auVar15 = __cxa_guard_release((undefined4 *)PTR_oneWay_005238b8,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar15._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_0046d8b8;
  }
  local_2110 = param_18;
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    if ((uVar13 & 1) == 0) goto LAB_0046d744;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    if (param_17 == 0) goto LAB_0046d714;
    if (param_17 != 1) {
      auVar15 = ipc_IsRpcTracingForbidden
                          (auVar15._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar15 = ipc_IsRpcTracingActive
                            (auVar15._0_8_,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar15._8_8_;
        if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar15 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar15._8_8_;
          if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_0046d744;
        }
LAB_0046d714:
        if (param_19 == '\0') {
          local_2110 = ipc_GetCurrentCallId
                                 (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          param_19 = '\x01';
        }
        else {
          uVar3 = 3;
        }
        goto LAB_0046d74c;
      }
    }
LAB_0046d744:
    uVar3 = 0;
  }
LAB_0046d74c:
  local_2100.data._0_2_ = 0;
  uVar8 = (ulong)(byte)*puVar2;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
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
  local_20a0 = (void *)0x0;
                    /* try { // try from 0046d77c to 0046d797 has its CatchHandler @ 0046d9d0 */
  pWVar11 = &local_2100;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<mr::MrPresentationRequest>
                     (ZEXT816(0),param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8_00,(ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,
                      uVar14,uVar8,uVar9,param_15,(long *)pWVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 0046d7a0 to 0046d7d3 has its CatchHandler @ 0046d9cc */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar14,uVar8,uVar9,param_15,pWVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 0046d810 to 0046d85f has its CatchHandler @ 0046d9ac */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,local_20a0,
                                  (ulong)(uint)((int)local_2098 - (int)local_20a0),&local_2088,uVar9
                                  ,param_15,pWVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),param_11 & 0xffffffff,
                            (ulong)uVar3,param_12,param_13,param_14,uVar5,uVar12,local_2110,param_19
                            ,(long)&local_2088,param_16);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC
                        ((int)this,local_20a0,(ulong)(uint)((int)local_2098 - (int)local_20a0),uVar8
                         ,uVar9,param_15,pWVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  local_2100.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  WriterMemory::~WriterMemory(&local_2100);
LAB_0046d8b8:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13 & 0xffffffff;
}


// ==== 0046df44  reflect::WriterBuffer::~WriterBuffer  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrSetJsonConfigRequest,
   MrResult>(unsigned int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   mr::MrSetJsonConfigRequest const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  WriterMemory *pWVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined8 local_2110;
  WriterMemory local_2100;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar14 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_10,param_11,param_12,param_13,
                      param_14,param_15,param_16);
  auVar15._8_8_ = extraout_x1;
  auVar15._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523900 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523900,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar15._8_8_ = extraout_x1_01;
    auVar15._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 0046e24c to 0046e24f has its CatchHandler @ 0046e2b0 */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523918 = puVar6;
      auVar15 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523900,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523910;
  if ((*PTR_oneWay_00523908 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523908,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar15._4_4_ = 0;
    auVar15._0_4_ = uVar3;
    auVar15._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 3) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523918 + 0x18);
      auVar15 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523908,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar15._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_0046e1d0;
  }
  local_2110 = param_18;
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    if ((uVar13 & 1) == 0) goto LAB_0046e05c;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    if (param_17 == 0) goto LAB_0046e02c;
    if (param_17 != 1) {
      auVar15 = ipc_IsRpcTracingForbidden
                          (auVar15._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar15 = ipc_IsRpcTracingActive
                            (auVar15._0_8_,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar15._8_8_;
        if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar15 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar15._8_8_;
          if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_0046e05c;
        }
LAB_0046e02c:
        if (param_19 == '\0') {
          local_2110 = ipc_GetCurrentCallId
                                 (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          param_19 = '\x01';
        }
        else {
          uVar3 = 3;
        }
        goto LAB_0046e064;
      }
    }
LAB_0046e05c:
    uVar3 = 0;
  }
LAB_0046e064:
  local_2100.data._0_2_ = 0;
  uVar8 = (ulong)(byte)*puVar2;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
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
  local_20a0 = (void *)0x0;
                    /* try { // try from 0046e094 to 0046e0af has its CatchHandler @ 0046e2e8 */
  pWVar11 = &local_2100;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<mr::MrSetJsonConfigRequest>
                     (ZEXT816(0),param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8_00,(ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,
                      uVar14,uVar8,uVar9,param_15,(long *)pWVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 0046e0b8 to 0046e0eb has its CatchHandler @ 0046e2e4 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar14,uVar8,uVar9,param_15,pWVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 0046e128 to 0046e177 has its CatchHandler @ 0046e2c4 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,local_20a0,
                                  (ulong)(uint)((int)local_2098 - (int)local_20a0),&local_2088,uVar9
                                  ,param_15,pWVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),param_11 & 0xffffffff,
                            (ulong)uVar3,param_12,param_13,param_14,uVar5,uVar12,local_2110,param_19
                            ,(long)&local_2088,param_16);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC
                        ((int)this,local_20a0,(ulong)(uint)((int)local_2098 - (int)local_20a0),uVar8
                         ,uVar9,param_15,pWVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  local_2100.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  WriterMemory::~WriterMemory(&local_2100);
LAB_0046e1d0:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13 & 0xffffffff;
}


// ==== 0046ead4  reflect::WriterBuffer::~WriterBuffer  size=876

/* WARNING: Removing unreachable block (ram,0x0046ed50) */
/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrGuardianBoundaryRequest_Client,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, mr::MrGuardianBoundaryRequest_Client const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint7 in_stack_00000011;
  ulong uVar19;
  WriterMemory_vftable *pWVar20;
  undefined2 uVar21;
  undefined6 in_stack_ffffffffffffdf0a;
  void *pvVar22;
  void *pvVar23;
  char cVar24;
  void *pvVar25;
  void *pvVar26;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = mr::MrGenericIpcResponse::GetTypeInfo
                     (param_1,param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,param_8_00
                      ,this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar18._8_8_ = extraout_x1;
  auVar18._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523980 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523980,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar18._8_8_ = extraout_x1_01;
    auVar18._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 0046eddc to 0046eddf has its CatchHandler @ 0046ee40 */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523998 = puVar6;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523980,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523990;
  if ((*PTR_oneWay_00523988 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523988,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar18._4_4_ = 0;
    auVar18._0_4_ = uVar3;
    auVar18._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 0x18) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523998 + 0x18)
      ;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523988,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar18._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_0046ed60;
  }
  uVar14 = CONCAT71(in_stack_00000011,param_19);
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    uVar19 = param_14;
    if ((uVar13 & 1) == 0) goto LAB_0046ebec;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    uVar19 = param_14;
    if (param_17 == 0) goto LAB_0046ebbc;
    if (param_17 != 1) {
      auVar18 = ipc_IsRpcTracingForbidden
                          (auVar18._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar18 = ipc_IsRpcTracingActive
                            (auVar18._0_8_,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar18._8_8_;
        if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar18 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar18._8_8_;
          if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_0046ebec;
        }
LAB_0046ebbc:
        if (param_19 == '\0') {
          param_18 = ipc_GetCurrentCallId
                               (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          uVar14 = 1;
          param_14 = uVar19;
        }
        else {
          uVar3 = 3;
          param_14 = uVar19;
        }
        goto LAB_0046ebf4;
      }
    }
LAB_0046ebec:
    uVar3 = 0;
    param_14 = uVar19;
  }
LAB_0046ebf4:
  uVar21 = 0;
  uVar8 = (ulong)(byte)*puVar2;
  pWVar20 = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  pvVar23 = (void *)0x0;
  pvVar22 = (void *)0x0;
  pvVar25 = (void *)0x0;
  cVar24 = '\0';
  pvVar26 = (void *)0x0;
                    /* try { // try from 0046ec24 to 0046ec3f has its CatchHandler @ 0046ee78 */
  plVar11 = (long *)&stack0xffffffffffffdf00;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<mr::MrGuardianBoundaryRequest_Client>
                     (ZEXT816(0),param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8_00,(ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,
                      uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 0046ec48 to 0046ec7b has its CatchHandler @ 0046ee74 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 0046ecb8 to 0046ed07 has its CatchHandler @ 0046ee54 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,0,0,&local_2088,uVar9,param_15,plVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        auVar16._0_8_ = param_11 & 0xffffffff;
        auVar16._8_4_ = uVar3;
        auVar16._12_4_ = 0;
        auVar17._8_8_ = param_14;
        auVar17._0_8_ = param_13;
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),auVar16,param_12,auVar17,
                            uVar5,uVar12,param_18,uVar14 & 0xff | (ulong)in_stack_00000011 << 8,
                            (long)&local_2088,param_16,param_12,param_14,param_18,param_16,pWVar20,
                            CONCAT62(in_stack_ffffffffffffdf0a,uVar21),pvVar22,pvVar23,cVar24,
                            (long)pvVar25,pvVar26);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC((int)this,0,0,uVar8,uVar9,param_15,plVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  WriterMemory::~WriterMemory((WriterMemory *)&stack0xffffffffffffdf00);
LAB_0046ed60:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar13 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00470000  reflect::WriterBuffer::~WriterBuffer  size=876

/* WARNING: Removing unreachable block (ram,0x0047027c) */
/* reflect::CallServerRPCResult reflect::CallServerRPC<int, MrPlayspaceScanGridSettings>(unsigned
   int, unsigned int, unsigned short, char const*, unsigned long, unsigned long, int const&,
   MrPlayspaceScanGridSettings&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
    */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint7 in_stack_00000011;
  ulong uVar19;
  WriterMemory_vftable *pWVar20;
  undefined2 uVar21;
  undefined6 in_stack_ffffffffffffdf0a;
  void *pvVar22;
  void *pvVar23;
  char cVar24;
  void *pvVar25;
  void *pvVar26;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = TypeInfoMgr<MrPlayspaceScanGridSettings>::GetTypeInfo
                     (param_1,param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,param_8_00
                      ,this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar18._8_8_ = extraout_x1;
  auVar18._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523a60 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523a60,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar18._8_8_ = extraout_x1_01;
    auVar18._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 00470308 to 0047030b has its CatchHandler @ 0047036c */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523a78 = puVar6;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523a60,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523a70;
  if ((*PTR_oneWay_00523a68 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523a68,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar18._4_4_ = 0;
    auVar18._0_4_ = uVar3;
    auVar18._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 0x18) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523a78 + 0x18)
      ;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523a68,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar18._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_0047028c;
  }
  uVar14 = CONCAT71(in_stack_00000011,param_19);
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    uVar19 = param_14;
    if ((uVar13 & 1) == 0) goto LAB_00470118;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    uVar19 = param_14;
    if (param_17 == 0) goto LAB_004700e8;
    if (param_17 != 1) {
      auVar18 = ipc_IsRpcTracingForbidden
                          (auVar18._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar18 = ipc_IsRpcTracingActive
                            (auVar18._0_8_,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar18._8_8_;
        if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar18 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar18._8_8_;
          if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_00470118;
        }
LAB_004700e8:
        if (param_19 == '\0') {
          param_18 = ipc_GetCurrentCallId
                               (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          uVar14 = 1;
          param_14 = uVar19;
        }
        else {
          uVar3 = 3;
          param_14 = uVar19;
        }
        goto LAB_00470120;
      }
    }
LAB_00470118:
    uVar3 = 0;
    param_14 = uVar19;
  }
LAB_00470120:
  uVar21 = 0;
  uVar8 = (ulong)(byte)*puVar2;
  pWVar20 = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  pvVar23 = (void *)0x0;
  pvVar22 = (void *)0x0;
  pvVar25 = (void *)0x0;
  cVar24 = '\0';
  pvVar26 = (void *)0x0;
                    /* try { // try from 00470150 to 0047016b has its CatchHandler @ 004703a4 */
  plVar11 = (long *)&stack0xffffffffffffdf00;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<int>
                     ((ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,uVar15,uVar8,
                      uVar9,param_15,plVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 00470174 to 004701a7 has its CatchHandler @ 004703a0 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 004701e4 to 00470233 has its CatchHandler @ 00470380 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,0,0,&local_2088,uVar9,param_15,plVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        auVar16._0_8_ = param_11 & 0xffffffff;
        auVar16._8_4_ = uVar3;
        auVar16._12_4_ = 0;
        auVar17._8_8_ = param_14;
        auVar17._0_8_ = param_13;
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),auVar16,param_12,auVar17,
                            uVar5,uVar12,param_18,uVar14 & 0xff | (ulong)in_stack_00000011 << 8,
                            (long)&local_2088,param_16,param_12,param_14,param_18,param_16,pWVar20,
                            CONCAT62(in_stack_ffffffffffffdf0a,uVar21),pvVar22,pvVar23,cVar24,
                            (long)pvVar25,pvVar26);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC((int)this,0,0,uVar8,uVar9,param_15,plVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  WriterMemory::~WriterMemory((WriterMemory *)&stack0xffffffffffffdf00);
LAB_0047028c:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar13 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047064c  reflect::ReaderMemory::~ReaderMemory  size=1012

/* reflect::CallServerRPCResult reflect::ReadResponse<MrPlayspaceScanGridSettings>(unsigned int,
   unsigned short, reflect::TelemetryCollection, char const*, unsigned long, unsigned long, unsigned
   long, std::__ndk1::optional<unsigned long>, ipcScopedMemoryHelper&, MrPlayspaceScanGridSettings&)
    */

undefined8 __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17,char param_18,long param_19,undefined8 param_20)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  void *pvVar7;
  uint uVar8;
  undefined8 uVar11;
  TypeInfo_TriviallyCopyable *pTVar12;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar15;
  WriterMemory *pWVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint local_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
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
  uVar2 = (uint)param_1._8_8_;
  uVar19 = param_2;
  uVar17 = param_3._8_8_;
  uVar18 = param_4;
  if (uVar2 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = ipc_GetCpuTimestamp(this,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,
                                 param_3._8_8_,param_4,param_5);
  }
  local_80 = *(undefined8 *)(param_8 + 0x2008);
  uStack_78 = *(undefined8 *)(param_8 + 0x2010);
  local_e0.data._0_2_ = 1;
  local_e0.data.offset_0x10 = (uint *)0x0;
  local_e0.data.offset_0x8 = (uint *)0x0;
  local_e0.data.offset_0x20 = (uint *)0x0;
  local_e0.data._24_8_ = 0;
  local_e0.data._48_8_ = 0;
  local_e0.data.offset_0x28 = (uint *)0x0;
  local_e0.data.offset_0x40 = (uint *)0x0;
  local_e0.data.offset_0x38 = (uint *)0x0;
  local_e0.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_005237a8 + 0x10);
  uStack_88 = 0;
  local_90 = 0;
                    /* try { // try from 004706e0 to 004706ef has its CatchHandler @ 00470a74 */
  uVar8 = FUN_002f5ff8((long *)&local_e0,local_e4,2);
  if ((uVar8 & 1) != 0) {
    if (local_e4[0] != (short)param_1._0_8_) {
      uVar19 = 6;
      goto LAB_004709d4;
    }
                    /* try { // try from 00470700 to 0047070f has its CatchHandler @ 00470a64 */
    uVar15 = 4;
    uVar8 = FUN_002f5ff8((long *)&local_e0,&local_e8,4);
    if ((uVar8 & 1) != 0) {
      auVar21._8_8_ = extraout_var;
      auVar21._0_8_ = extraout_d0;
                    /* try { // try from 00470714 to 0047073b has its CatchHandler @ 00470a60 */
      pTVar12 = (TypeInfo_TriviallyCopyable *)
                TypeInfoMgr<MrPlayspaceScanGridSettings>::GetTypeInfo
                          (auVar21,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar8,
                           extraout_x1,uVar15,uVar19,param_3._0_8_,uVar17,uVar18,param_5);
      if ((pTVar12->data).offset_0x10 == local_e8) {
        pWVar16 = &local_e0;
        auVar20 = (*pTVar12->vftablePtr[1].~OSDialogDisplayingState)(pTVar12);
        if ((auVar20 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          local_f8 = 0;
          uStack_f0 = 0;
          local_108 = 0;
          uStack_100 = 0;
          local_118 = 0;
          uStack_110 = 0;
          local_128 = 0;
          uStack_120 = 0;
          if (uVar2 == 0) goto LAB_00470808;
                    /* try { // try from 00470754 to 00470803 has its CatchHandler @ 00470a54 */
          uVar8 = FUN_002f5ff8((long *)&local_e0,&local_f8,8);
          if ((((uVar8 & 1) != 0) &&
              (uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_f0,8), (uVar8 & 1) != 0)) &&
             (uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_100,8), (uVar8 & 1) != 0)) {
            pWVar16 = (WriterMemory *)0x8;
            uVar8 = FUN_002f5ff8((long *)&local_e0,&local_108,8);
            if ((uVar8 & 1) != 0) {
              uVar15 = extraout_x1_01;
              if ((uVar2 & 0xfffffffe) != 2) {
LAB_004707ec:
                auVar20._4_4_ = 0;
                auVar20._0_4_ = uVar8;
                auVar20._8_8_ = uVar15;
                if (uVar2 == 3) {
                  pWVar16 = (WriterMemory *)0x8;
                  uVar8 = FUN_002f5ff8((long *)&local_e0,&local_128,8);
                  auVar20._4_4_ = 0;
                  auVar20._0_4_ = uVar8;
                  auVar20._8_8_ = extraout_x1_03;
                  if ((uVar8 & 1) == 0) goto LAB_004709d0;
                }
LAB_00470808:
                pvVar7 = local_e0.data.offset_0x10;
                uVar9 = SUB84(this,0);
                puVar4 = (uint *)local_e0.data.offset_0x28;
                for (puVar3 = (uint *)local_e0.data.offset_0x8; uVar15 = auVar20._0_8_,
                    local_e0.data.offset_0x28 = puVar4, puVar5 = (uint *)local_e0.data.offset_0x40,
                    puVar6 = (uint *)local_e0.data.offset_0x20, puVar3 != (uint *)pvVar7;
                    puVar3 = puVar3 + 4) {
                  uVar8 = *puVar3;
                  auVar20._8_4_ = uVar8;
                  auVar20._0_8_ = uVar15;
                  auVar20._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined4 **)(puVar3 + 2) = 0xffffffff;
                  }
                  else {
                    /* try { // try from 0047081c to 0047083b has its CatchHandler @ 00470a70 */
                    uVar10 = ipc_GetFdAsClient(uVar9,(ulong)uVar8,pWVar16,uVar19,param_3._0_8_,
                                               uVar17,uVar18,param_5);
                    **(undefined4 **)(puVar3 + 2) = uVar10;
                    pWVar16 = (WriterMemory *)0xffffffff;
                    auVar20 = ipc_SetFdAsClient(uVar9,(ulong)*puVar3,0xffffffff,uVar19,param_3._0_8_
                                                ,uVar17,uVar18,param_5);
                  }
                  puVar4 = (uint *)local_e0.data.offset_0x28;
                }
                for (; uVar15 = auVar20._0_8_, local_e0.data.offset_0x40 = puVar5,
                    puVar3 = (uint *)local_e0.data.offset_0x38, puVar6 != puVar4;
                    puVar6 = puVar6 + 4) {
                  uVar8 = *puVar6;
                  auVar20._8_4_ = uVar8;
                  auVar20._0_8_ = uVar15;
                  auVar20._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined8 **)(puVar6 + 2) = 0;
                  }
                  else {
                    /* try { // try from 0047086c to 0047088b has its CatchHandler @ 00470a6c */
                    uVar15 = ipc_GetSurfaceAsClient
                                       (uVar9,(ulong)uVar8,pWVar16,uVar19,param_3._0_8_,uVar17,
                                        uVar18,param_5);
                    **(undefined8 **)(puVar6 + 2) = uVar15;
                    pWVar16 = (WriterMemory *)0x0;
                    auVar20 = ipc_SetSurfaceAsClient
                                        (uVar9,(ulong)*puVar6,0,uVar19,param_3._0_8_,uVar17,uVar18,
                                         param_5);
                  }
                  puVar5 = (uint *)local_e0.data.offset_0x40;
                }
                while( true ) {
                  uVar15 = auVar20._0_8_;
                  if (puVar3 == puVar5) break;
                  uVar8 = *puVar3;
                  auVar20._8_4_ = uVar8;
                  auVar20._0_8_ = uVar15;
                  auVar20._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined8 **)(puVar3 + 2) = 0;
                  }
                  else {
                    /* try { // try from 004708b8 to 004708d7 has its CatchHandler @ 00470a68 */
                    uVar15 = ipc_GetBinderAsClient
                                       (uVar9,(ulong)uVar8,pWVar16,uVar19,param_3._0_8_,uVar17,
                                        uVar18,param_5);
                    **(undefined8 **)(puVar3 + 2) = uVar15;
                    pWVar16 = (WriterMemory *)0x0;
                    auVar20 = ipc_SetBinderAsClient
                                        (uVar9,(ulong)*puVar3,0,uVar19,param_3._0_8_,uVar17,uVar18,
                                         param_5);
                  }
                  puVar3 = puVar3 + 4;
                }
                if (uVar2 != 0) {
                    /* try { // try from 004708f4 to 004708f7 has its CatchHandler @ 00470a50 */
                  auVar21 = ipc_GetTimestamp(uVar15,auVar20._8_8_,pWVar16,uVar19,param_3._0_8_,
                                             uVar17,uVar18,param_5);
                    /* try { // try from 004708fc to 004708ff has its CatchHandler @ 00470a4c */
                  uVar15 = ipc_GetCpuTimestamp(auVar21._0_8_,auVar21._8_8_,pWVar16,uVar19,
                                               param_3._0_8_,uVar17,uVar18,param_5);
                    /* try { // try from 00470904 to 0047090f has its CatchHandler @ 00470a48 */
                  uVar13 = ipc_GetCpuDurationNs
                                     (param_3._8_8_,param_4,pWVar16,uVar19,param_3._0_8_,uVar17,
                                      uVar18,param_5);
                    /* try { // try from 00470914 to 0047091f has its CatchHandler @ 00470a44 */
                  auVar20 = ipc_GetCpuDurationNs
                                      (uVar11,uVar15,pWVar16,uVar19,param_3._0_8_,uVar17,uVar18,
                                       param_5);
                  uStack_140 = auVar20._0_8_;
                  local_188 = uStack_f0;
                  uStack_180 = local_f8;
                  local_138 = 0;
                  if ((char)param_7 != '\0') {
                    local_138 = param_6;
                  }
                  local_178 = uStack_100;
                  uStack_170 = local_108;
                  local_158 = uStack_110;
                  uStack_150 = local_118;
                  local_148 = uStack_120;
                  uStack_130 = local_128;
                    /* try { // try from 00470970 to 00470977 has its CatchHandler @ 00470a40 */
                  local_1a0 = (uint)(uVar2 == 3);
                  uStack_19c = uVar9;
                  local_198 = param_2;
                  local_168 = auVar21._0_8_;
                  uStack_160 = uVar13;
                  ipc_RecordRpcPerformance2
                            (&local_1a0,auVar20._8_8_,pWVar16,uVar19,param_3._0_8_,uVar17,uVar18,
                             param_5);
                }
                uVar19 = 0;
                goto LAB_004709d4;
              }
              uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_110,8);
              if (((uVar8 & 1) != 0) &&
                 (uVar8 = FUN_002f5ff8((long *)&local_e0,&local_118,8), (uVar8 & 1) != 0)) {
                pWVar16 = (WriterMemory *)0x8;
                uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_120,8);
                uVar15 = extraout_x1_02;
                if ((uVar8 & 1) != 0) goto LAB_004707ec;
              }
            }
          }
        }
      }
      else {
                    /* try { // try from 00470988 to 0047098b has its CatchHandler @ 00470a5c */
        pTVar12 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                            (pTVar12,extraout_x1_00,uVar15,uVar19,param_3._0_8_,uVar17,uVar18,
                             param_5);
        if (local_e8 != (pTVar12->data).offset_0x10) {
          uVar19 = 7;
          goto LAB_004709d4;
        }
        local_1a0 = 0;
                    /* try { // try from 004709a8 to 00470a3b has its CatchHandler @ 00470a58 */
        uVar14 = (*pTVar12->vftablePtr[1].~OSDialogDisplayingState)(pTVar12);
        if ((uVar14 & 1) != 0) {
          if (local_1a0 == 0) {
            uVar19 = 8;
          }
          else {
            if (local_1a0 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar19 = 9;
          }
          goto LAB_004709d4;
        }
      }
    }
  }
LAB_004709d0:
  uVar19 = 5;
LAB_004709d4:
  WriterMemory::~WriterMemory(&local_e0);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar19;
}


// ==== 00470d54  reflect::WriterBuffer::~WriterBuffer  size=876

/* WARNING: Removing unreachable block (ram,0x00470fd0) */
/* reflect::CallServerRPCResult reflect::CallServerRPC<int, mr::MrPlayspaceScanResponse>(unsigned
   int, unsigned int, unsigned short, char const*, unsigned long, unsigned long, int const&,
   mr::MrPlayspaceScanResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>)
    */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint7 in_stack_00000011;
  ulong uVar19;
  WriterMemory_vftable *pWVar20;
  undefined2 uVar21;
  undefined6 in_stack_ffffffffffffdf0a;
  void *pvVar22;
  void *pvVar23;
  char cVar24;
  void *pvVar25;
  void *pvVar26;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = mr::MrPlayspaceScanResponse::GetTypeInfo
                     (param_1,param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,param_8_00
                      ,this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar18._8_8_ = extraout_x1;
  auVar18._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523ab0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523ab0,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar18._8_8_ = extraout_x1_01;
    auVar18._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 0047105c to 0047105f has its CatchHandler @ 004710c0 */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523ac8 = puVar6;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523ab0,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523ac0;
  if ((*PTR_oneWay_00523ab8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523ab8,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar18._4_4_ = 0;
    auVar18._0_4_ = uVar3;
    auVar18._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 0x18) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523ac8 + 0x18)
      ;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523ab8,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar18._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_00470fe0;
  }
  uVar14 = CONCAT71(in_stack_00000011,param_19);
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    uVar19 = param_14;
    if ((uVar13 & 1) == 0) goto LAB_00470e6c;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    uVar19 = param_14;
    if (param_17 == 0) goto LAB_00470e3c;
    if (param_17 != 1) {
      auVar18 = ipc_IsRpcTracingForbidden
                          (auVar18._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar18 = ipc_IsRpcTracingActive
                            (auVar18._0_8_,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar18._8_8_;
        if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar18 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar18._8_8_;
          if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_00470e6c;
        }
LAB_00470e3c:
        if (param_19 == '\0') {
          param_18 = ipc_GetCurrentCallId
                               (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          uVar14 = 1;
          param_14 = uVar19;
        }
        else {
          uVar3 = 3;
          param_14 = uVar19;
        }
        goto LAB_00470e74;
      }
    }
LAB_00470e6c:
    uVar3 = 0;
    param_14 = uVar19;
  }
LAB_00470e74:
  uVar21 = 0;
  uVar8 = (ulong)(byte)*puVar2;
  pWVar20 = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  pvVar23 = (void *)0x0;
  pvVar22 = (void *)0x0;
  pvVar25 = (void *)0x0;
  cVar24 = '\0';
  pvVar26 = (void *)0x0;
                    /* try { // try from 00470ea4 to 00470ebf has its CatchHandler @ 004710f8 */
  plVar11 = (long *)&stack0xffffffffffffdf00;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<int>
                     ((ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,uVar15,uVar8,
                      uVar9,param_15,plVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 00470ec8 to 00470efb has its CatchHandler @ 004710f4 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 00470f38 to 00470f87 has its CatchHandler @ 004710d4 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,0,0,&local_2088,uVar9,param_15,plVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        auVar16._0_8_ = param_11 & 0xffffffff;
        auVar16._8_4_ = uVar3;
        auVar16._12_4_ = 0;
        auVar17._8_8_ = param_14;
        auVar17._0_8_ = param_13;
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),auVar16,param_12,auVar17,
                            uVar5,uVar12,param_18,uVar14 & 0xff | (ulong)in_stack_00000011 << 8,
                            (long)&local_2088,param_16,param_12,param_14,param_18,param_16,pWVar20,
                            CONCAT62(in_stack_ffffffffffffdf0a,uVar21),pvVar22,pvVar23,cVar24,
                            (long)pvVar25,pvVar26);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC((int)this,0,0,uVar8,uVar9,param_15,plVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  WriterMemory::~WriterMemory((WriterMemory *)&stack0xffffffffffffdf00);
LAB_00470fe0:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar13 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047112c  reflect::ReaderMemory::~ReaderMemory  size=1012

/* reflect::CallServerRPCResult reflect::ReadResponse<mr::MrPlayspaceScanResponse>(unsigned int,
   unsigned short, reflect::TelemetryCollection, char const*, unsigned long, unsigned long, unsigned
   long, std::__ndk1::optional<unsigned long>, ipcScopedMemoryHelper&, mr::MrPlayspaceScanResponse&)
    */

undefined8 __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17,char param_18,long param_19,undefined8 param_20)

{
  long lVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  void *pvVar7;
  uint uVar8;
  undefined8 uVar11;
  TypeInfo_TriviallyCopyable *pTVar12;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar15;
  WriterMemory *pWVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint local_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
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
  uVar2 = (uint)param_1._8_8_;
  uVar19 = param_2;
  uVar17 = param_3._8_8_;
  uVar18 = param_4;
  if (uVar2 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = ipc_GetCpuTimestamp(this,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,
                                 param_3._8_8_,param_4,param_5);
  }
  local_80 = *(undefined8 *)(param_8 + 0x2008);
  uStack_78 = *(undefined8 *)(param_8 + 0x2010);
  local_e0.data._0_2_ = 1;
  local_e0.data.offset_0x10 = (uint *)0x0;
  local_e0.data.offset_0x8 = (uint *)0x0;
  local_e0.data.offset_0x20 = (uint *)0x0;
  local_e0.data._24_8_ = 0;
  local_e0.data._48_8_ = 0;
  local_e0.data.offset_0x28 = (uint *)0x0;
  local_e0.data.offset_0x40 = (uint *)0x0;
  local_e0.data.offset_0x38 = (uint *)0x0;
  local_e0.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_005237a8 + 0x10);
  uStack_88 = 0;
  local_90 = 0;
                    /* try { // try from 004711c0 to 004711cf has its CatchHandler @ 00471554 */
  uVar8 = FUN_002f5ff8((long *)&local_e0,local_e4,2);
  if ((uVar8 & 1) != 0) {
    if (local_e4[0] != (short)param_1._0_8_) {
      uVar19 = 6;
      goto LAB_004714b4;
    }
                    /* try { // try from 004711e0 to 004711ef has its CatchHandler @ 00471544 */
    uVar15 = 4;
    uVar8 = FUN_002f5ff8((long *)&local_e0,&local_e8,4);
    if ((uVar8 & 1) != 0) {
      auVar21._8_8_ = extraout_var;
      auVar21._0_8_ = extraout_d0;
                    /* try { // try from 004711f4 to 0047121b has its CatchHandler @ 00471540 */
      pTVar12 = (TypeInfo_TriviallyCopyable *)
                mr::MrPlayspaceScanResponse::GetTypeInfo
                          (auVar21,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar8,
                           extraout_x1,uVar15,uVar19,param_3._0_8_,uVar17,uVar18,param_5);
      if ((pTVar12->data).offset_0x10 == local_e8) {
        pWVar16 = &local_e0;
        auVar20 = (*pTVar12->vftablePtr[1].~OSDialogDisplayingState)(pTVar12);
        if ((auVar20 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          local_f8 = 0;
          uStack_f0 = 0;
          local_108 = 0;
          uStack_100 = 0;
          local_118 = 0;
          uStack_110 = 0;
          local_128 = 0;
          uStack_120 = 0;
          if (uVar2 == 0) goto LAB_004712e8;
                    /* try { // try from 00471234 to 004712e3 has its CatchHandler @ 00471534 */
          uVar8 = FUN_002f5ff8((long *)&local_e0,&local_f8,8);
          if ((((uVar8 & 1) != 0) &&
              (uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_f0,8), (uVar8 & 1) != 0)) &&
             (uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_100,8), (uVar8 & 1) != 0)) {
            pWVar16 = (WriterMemory *)0x8;
            uVar8 = FUN_002f5ff8((long *)&local_e0,&local_108,8);
            if ((uVar8 & 1) != 0) {
              uVar15 = extraout_x1_01;
              if ((uVar2 & 0xfffffffe) != 2) {
LAB_004712cc:
                auVar20._4_4_ = 0;
                auVar20._0_4_ = uVar8;
                auVar20._8_8_ = uVar15;
                if (uVar2 == 3) {
                  pWVar16 = (WriterMemory *)0x8;
                  uVar8 = FUN_002f5ff8((long *)&local_e0,&local_128,8);
                  auVar20._4_4_ = 0;
                  auVar20._0_4_ = uVar8;
                  auVar20._8_8_ = extraout_x1_03;
                  if ((uVar8 & 1) == 0) goto LAB_004714b0;
                }
LAB_004712e8:
                pvVar7 = local_e0.data.offset_0x10;
                uVar9 = SUB84(this,0);
                puVar4 = (uint *)local_e0.data.offset_0x28;
                for (puVar3 = (uint *)local_e0.data.offset_0x8; uVar15 = auVar20._0_8_,
                    local_e0.data.offset_0x28 = puVar4, puVar5 = (uint *)local_e0.data.offset_0x40,
                    puVar6 = (uint *)local_e0.data.offset_0x20, puVar3 != (uint *)pvVar7;
                    puVar3 = puVar3 + 4) {
                  uVar8 = *puVar3;
                  auVar20._8_4_ = uVar8;
                  auVar20._0_8_ = uVar15;
                  auVar20._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined4 **)(puVar3 + 2) = 0xffffffff;
                  }
                  else {
                    /* try { // try from 004712fc to 0047131b has its CatchHandler @ 00471550 */
                    uVar10 = ipc_GetFdAsClient(uVar9,(ulong)uVar8,pWVar16,uVar19,param_3._0_8_,
                                               uVar17,uVar18,param_5);
                    **(undefined4 **)(puVar3 + 2) = uVar10;
                    pWVar16 = (WriterMemory *)0xffffffff;
                    auVar20 = ipc_SetFdAsClient(uVar9,(ulong)*puVar3,0xffffffff,uVar19,param_3._0_8_
                                                ,uVar17,uVar18,param_5);
                  }
                  puVar4 = (uint *)local_e0.data.offset_0x28;
                }
                for (; uVar15 = auVar20._0_8_, local_e0.data.offset_0x40 = puVar5,
                    puVar3 = (uint *)local_e0.data.offset_0x38, puVar6 != puVar4;
                    puVar6 = puVar6 + 4) {
                  uVar8 = *puVar6;
                  auVar20._8_4_ = uVar8;
                  auVar20._0_8_ = uVar15;
                  auVar20._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined8 **)(puVar6 + 2) = 0;
                  }
                  else {
                    /* try { // try from 0047134c to 0047136b has its CatchHandler @ 0047154c */
                    uVar15 = ipc_GetSurfaceAsClient
                                       (uVar9,(ulong)uVar8,pWVar16,uVar19,param_3._0_8_,uVar17,
                                        uVar18,param_5);
                    **(undefined8 **)(puVar6 + 2) = uVar15;
                    pWVar16 = (WriterMemory *)0x0;
                    auVar20 = ipc_SetSurfaceAsClient
                                        (uVar9,(ulong)*puVar6,0,uVar19,param_3._0_8_,uVar17,uVar18,
                                         param_5);
                  }
                  puVar5 = (uint *)local_e0.data.offset_0x40;
                }
                while( true ) {
                  uVar15 = auVar20._0_8_;
                  if (puVar3 == puVar5) break;
                  uVar8 = *puVar3;
                  auVar20._8_4_ = uVar8;
                  auVar20._0_8_ = uVar15;
                  auVar20._12_4_ = 0;
                  if (uVar8 == 0) {
                    **(undefined8 **)(puVar3 + 2) = 0;
                  }
                  else {
                    /* try { // try from 00471398 to 004713b7 has its CatchHandler @ 00471548 */
                    uVar15 = ipc_GetBinderAsClient
                                       (uVar9,(ulong)uVar8,pWVar16,uVar19,param_3._0_8_,uVar17,
                                        uVar18,param_5);
                    **(undefined8 **)(puVar3 + 2) = uVar15;
                    pWVar16 = (WriterMemory *)0x0;
                    auVar20 = ipc_SetBinderAsClient
                                        (uVar9,(ulong)*puVar3,0,uVar19,param_3._0_8_,uVar17,uVar18,
                                         param_5);
                  }
                  puVar3 = puVar3 + 4;
                }
                if (uVar2 != 0) {
                    /* try { // try from 004713d4 to 004713d7 has its CatchHandler @ 00471530 */
                  auVar21 = ipc_GetTimestamp(uVar15,auVar20._8_8_,pWVar16,uVar19,param_3._0_8_,
                                             uVar17,uVar18,param_5);
                    /* try { // try from 004713dc to 004713df has its CatchHandler @ 0047152c */
                  uVar15 = ipc_GetCpuTimestamp(auVar21._0_8_,auVar21._8_8_,pWVar16,uVar19,
                                               param_3._0_8_,uVar17,uVar18,param_5);
                    /* try { // try from 004713e4 to 004713ef has its CatchHandler @ 00471528 */
                  uVar13 = ipc_GetCpuDurationNs
                                     (param_3._8_8_,param_4,pWVar16,uVar19,param_3._0_8_,uVar17,
                                      uVar18,param_5);
                    /* try { // try from 004713f4 to 004713ff has its CatchHandler @ 00471524 */
                  auVar20 = ipc_GetCpuDurationNs
                                      (uVar11,uVar15,pWVar16,uVar19,param_3._0_8_,uVar17,uVar18,
                                       param_5);
                  uStack_140 = auVar20._0_8_;
                  local_188 = uStack_f0;
                  uStack_180 = local_f8;
                  local_138 = 0;
                  if ((char)param_7 != '\0') {
                    local_138 = param_6;
                  }
                  local_178 = uStack_100;
                  uStack_170 = local_108;
                  local_158 = uStack_110;
                  uStack_150 = local_118;
                  local_148 = uStack_120;
                  uStack_130 = local_128;
                    /* try { // try from 00471450 to 00471457 has its CatchHandler @ 00471520 */
                  local_1a0 = (uint)(uVar2 == 3);
                  uStack_19c = uVar9;
                  local_198 = param_2;
                  local_168 = auVar21._0_8_;
                  uStack_160 = uVar13;
                  ipc_RecordRpcPerformance2
                            (&local_1a0,auVar20._8_8_,pWVar16,uVar19,param_3._0_8_,uVar17,uVar18,
                             param_5);
                }
                uVar19 = 0;
                goto LAB_004714b4;
              }
              uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_110,8);
              if (((uVar8 & 1) != 0) &&
                 (uVar8 = FUN_002f5ff8((long *)&local_e0,&local_118,8), (uVar8 & 1) != 0)) {
                pWVar16 = (WriterMemory *)0x8;
                uVar8 = FUN_002f5ff8((long *)&local_e0,&uStack_120,8);
                uVar15 = extraout_x1_02;
                if ((uVar8 & 1) != 0) goto LAB_004712cc;
              }
            }
          }
        }
      }
      else {
                    /* try { // try from 00471468 to 0047146b has its CatchHandler @ 0047153c */
        pTVar12 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                            (pTVar12,extraout_x1_00,uVar15,uVar19,param_3._0_8_,uVar17,uVar18,
                             param_5);
        if (local_e8 != (pTVar12->data).offset_0x10) {
          uVar19 = 7;
          goto LAB_004714b4;
        }
        local_1a0 = 0;
                    /* try { // try from 00471488 to 0047151b has its CatchHandler @ 00471538 */
        uVar14 = (*pTVar12->vftablePtr[1].~OSDialogDisplayingState)(pTVar12);
        if ((uVar14 & 1) != 0) {
          if (local_1a0 == 0) {
            uVar19 = 8;
          }
          else {
            if (local_1a0 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar19 = 9;
          }
          goto LAB_004714b4;
        }
      }
    }
  }
LAB_004714b0:
  uVar19 = 5;
LAB_004714b4:
  WriterMemory::~WriterMemory(&local_e0);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar19;
}


// ==== 00471834  reflect::WriterBuffer::~WriterBuffer  size=876

/* WARNING: Removing unreachable block (ram,0x00471ab0) */
/* reflect::CallServerRPCResult reflect::CallServerRPC<MrIntrusionDetectionConfigV2,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, MrIntrusionDetectionConfigV2 const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint7 in_stack_00000011;
  ulong uVar19;
  WriterMemory_vftable *pWVar20;
  undefined2 uVar21;
  undefined6 in_stack_ffffffffffffdf0a;
  void *pvVar22;
  void *pvVar23;
  char cVar24;
  void *pvVar25;
  void *pvVar26;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = mr::MrGenericIpcResponse::GetTypeInfo
                     (param_1,param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,param_8_00
                      ,this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar18._8_8_ = extraout_x1;
  auVar18._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523b00 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523b00,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar18._8_8_ = extraout_x1_01;
    auVar18._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 00471b3c to 00471b3f has its CatchHandler @ 00471ba0 */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523b18 = puVar6;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523b00,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523b10;
  if ((*PTR_oneWay_00523b08 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523b08,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar18._4_4_ = 0;
    auVar18._0_4_ = uVar3;
    auVar18._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 0x18) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523b18 + 0x18)
      ;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523b08,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar18._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_00471ac0;
  }
  uVar14 = CONCAT71(in_stack_00000011,param_19);
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    uVar19 = param_14;
    if ((uVar13 & 1) == 0) goto LAB_0047194c;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    uVar19 = param_14;
    if (param_17 == 0) goto LAB_0047191c;
    if (param_17 != 1) {
      auVar18 = ipc_IsRpcTracingForbidden
                          (auVar18._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar18 = ipc_IsRpcTracingActive
                            (auVar18._0_8_,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar18._8_8_;
        if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar18 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar18._8_8_;
          if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_0047194c;
        }
LAB_0047191c:
        if (param_19 == '\0') {
          param_18 = ipc_GetCurrentCallId
                               (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          uVar14 = 1;
          param_14 = uVar19;
        }
        else {
          uVar3 = 3;
          param_14 = uVar19;
        }
        goto LAB_00471954;
      }
    }
LAB_0047194c:
    uVar3 = 0;
    param_14 = uVar19;
  }
LAB_00471954:
  uVar21 = 0;
  uVar8 = (ulong)(byte)*puVar2;
  pWVar20 = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  pvVar23 = (void *)0x0;
  pvVar22 = (void *)0x0;
  pvVar25 = (void *)0x0;
  cVar24 = '\0';
  pvVar26 = (void *)0x0;
                    /* try { // try from 00471984 to 0047199f has its CatchHandler @ 00471bd8 */
  plVar11 = (long *)&stack0xffffffffffffdf00;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<MrIntrusionDetectionConfigV2>
                     (ZEXT816(0),param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8_00,(ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,
                      uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 004719a8 to 004719db has its CatchHandler @ 00471bd4 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 00471a18 to 00471a67 has its CatchHandler @ 00471bb4 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,0,0,&local_2088,uVar9,param_15,plVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        auVar16._0_8_ = param_11 & 0xffffffff;
        auVar16._8_4_ = uVar3;
        auVar16._12_4_ = 0;
        auVar17._8_8_ = param_14;
        auVar17._0_8_ = param_13;
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),auVar16,param_12,auVar17,
                            uVar5,uVar12,param_18,uVar14 & 0xff | (ulong)in_stack_00000011 << 8,
                            (long)&local_2088,param_16,param_12,param_14,param_18,param_16,pWVar20,
                            CONCAT62(in_stack_ffffffffffffdf0a,uVar21),pvVar22,pvVar23,cVar24,
                            (long)pvVar25,pvVar26);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC((int)this,0,0,uVar8,uVar9,param_15,plVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  WriterMemory::~WriterMemory((WriterMemory *)&stack0xffffffffffffdf00);
LAB_00471ac0:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar13 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047214c  reflect::WriterBuffer::~WriterBuffer  size=876

/* WARNING: Removing unreachable block (ram,0x004723c8) */
/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrPresentationRequest,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, mr::MrPresentationRequest const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint7 in_stack_00000011;
  ulong uVar19;
  WriterMemory_vftable *pWVar20;
  undefined2 uVar21;
  undefined6 in_stack_ffffffffffffdf0a;
  void *pvVar22;
  void *pvVar23;
  char cVar24;
  void *pvVar25;
  void *pvVar26;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = mr::MrGenericIpcResponse::GetTypeInfo
                     (param_1,param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,param_8_00
                      ,this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar18._8_8_ = extraout_x1;
  auVar18._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523b50 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523b50,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar18._8_8_ = extraout_x1_01;
    auVar18._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 00472454 to 00472457 has its CatchHandler @ 004724b8 */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523b68 = puVar6;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523b50,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523b60;
  if ((*PTR_oneWay_00523b58 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523b58,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar18._4_4_ = 0;
    auVar18._0_4_ = uVar3;
    auVar18._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 0x18) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523b68 + 0x18)
      ;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523b58,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar18._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_004723d8;
  }
  uVar14 = CONCAT71(in_stack_00000011,param_19);
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    uVar19 = param_14;
    if ((uVar13 & 1) == 0) goto LAB_00472264;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    uVar19 = param_14;
    if (param_17 == 0) goto LAB_00472234;
    if (param_17 != 1) {
      auVar18 = ipc_IsRpcTracingForbidden
                          (auVar18._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar18 = ipc_IsRpcTracingActive
                            (auVar18._0_8_,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar18._8_8_;
        if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar18 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar18._8_8_;
          if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_00472264;
        }
LAB_00472234:
        if (param_19 == '\0') {
          param_18 = ipc_GetCurrentCallId
                               (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          uVar14 = 1;
          param_14 = uVar19;
        }
        else {
          uVar3 = 3;
          param_14 = uVar19;
        }
        goto LAB_0047226c;
      }
    }
LAB_00472264:
    uVar3 = 0;
    param_14 = uVar19;
  }
LAB_0047226c:
  uVar21 = 0;
  uVar8 = (ulong)(byte)*puVar2;
  pWVar20 = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  pvVar23 = (void *)0x0;
  pvVar22 = (void *)0x0;
  pvVar25 = (void *)0x0;
  cVar24 = '\0';
  pvVar26 = (void *)0x0;
                    /* try { // try from 0047229c to 004722b7 has its CatchHandler @ 004724f0 */
  plVar11 = (long *)&stack0xffffffffffffdf00;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<mr::MrPresentationRequest>
                     (ZEXT816(0),param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8_00,(ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,
                      uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 004722c0 to 004722f3 has its CatchHandler @ 004724ec */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 00472330 to 0047237f has its CatchHandler @ 004724cc */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,0,0,&local_2088,uVar9,param_15,plVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        auVar16._0_8_ = param_11 & 0xffffffff;
        auVar16._8_4_ = uVar3;
        auVar16._12_4_ = 0;
        auVar17._8_8_ = param_14;
        auVar17._0_8_ = param_13;
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),auVar16,param_12,auVar17,
                            uVar5,uVar12,param_18,uVar14 & 0xff | (ulong)in_stack_00000011 << 8,
                            (long)&local_2088,param_16,param_12,param_14,param_18,param_16,pWVar20,
                            CONCAT62(in_stack_ffffffffffffdf0a,uVar21),pvVar22,pvVar23,cVar24,
                            (long)pvVar25,pvVar26);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC((int)this,0,0,uVar8,uVar9,param_15,plVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  WriterMemory::~WriterMemory((WriterMemory *)&stack0xffffffffffffdf00);
LAB_004723d8:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar13 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004727f0  reflect::WriterBuffer::~WriterBuffer  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrCompositionLayerSetStyleReq,
   MrResult>(unsigned int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   mr::MrCompositionLayerSetStyleReq const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  WriterMemory *pWVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined8 local_2110;
  WriterMemory local_2100;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar14 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_10,param_11,param_12,param_13,
                      param_14,param_15,param_16);
  auVar15._8_8_ = extraout_x1;
  auVar15._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523ba0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523ba0,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar15._8_8_ = extraout_x1_01;
    auVar15._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 00472af8 to 00472afb has its CatchHandler @ 00472b5c */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523bb8 = puVar6;
      auVar15 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523ba0,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523bb0;
  if ((*PTR_oneWay_00523ba8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523ba8,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar15._4_4_ = 0;
    auVar15._0_4_ = uVar3;
    auVar15._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 3) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523bb8 + 0x18);
      auVar15 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523ba8,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar15._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_00472a7c;
  }
  local_2110 = param_18;
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    if ((uVar13 & 1) == 0) goto LAB_00472908;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    if (param_17 == 0) goto LAB_004728d8;
    if (param_17 != 1) {
      auVar15 = ipc_IsRpcTracingForbidden
                          (auVar15._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar15 = ipc_IsRpcTracingActive
                            (auVar15._0_8_,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar15._8_8_;
        if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar15 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar15._8_8_;
          if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_00472908;
        }
LAB_004728d8:
        if (param_19 == '\0') {
          local_2110 = ipc_GetCurrentCallId
                                 (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          param_19 = '\x01';
        }
        else {
          uVar3 = 3;
        }
        goto LAB_00472910;
      }
    }
LAB_00472908:
    uVar3 = 0;
  }
LAB_00472910:
  local_2100.data._0_2_ = 0;
  uVar8 = (ulong)(byte)*puVar2;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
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
  local_20a0 = (void *)0x0;
                    /* try { // try from 00472940 to 0047295b has its CatchHandler @ 00472b94 */
  pWVar11 = &local_2100;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<mr::MrCompositionLayerSetStyleReq>
                     (ZEXT816(0),param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8_00,(ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,
                      uVar14,uVar8,uVar9,param_15,(long *)pWVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 00472964 to 00472997 has its CatchHandler @ 00472b90 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar14,uVar8,uVar9,param_15,pWVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 004729d4 to 00472a23 has its CatchHandler @ 00472b70 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,local_20a0,
                                  (ulong)(uint)((int)local_2098 - (int)local_20a0),&local_2088,uVar9
                                  ,param_15,pWVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),param_11 & 0xffffffff,
                            (ulong)uVar3,param_12,param_13,param_14,uVar5,uVar12,local_2110,param_19
                            ,(long)&local_2088,param_16);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC
                        ((int)this,local_20a0,(ulong)(uint)((int)local_2098 - (int)local_20a0),uVar8
                         ,uVar9,param_15,pWVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  local_2100.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  WriterMemory::~WriterMemory(&local_2100);
LAB_00472a7c:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13 & 0xffffffff;
}


// ==== 00473108  reflect::WriterBuffer::~WriterBuffer  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrCompositionLayerSetHandsIntensityReq,
   MrResult>(unsigned int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   mr::MrCompositionLayerSetHandsIntensityReq const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  WriterMemory *pWVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined8 local_2110;
  WriterMemory local_2100;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar14 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_10,param_11,param_12,param_13,
                      param_14,param_15,param_16);
  auVar15._8_8_ = extraout_x1;
  auVar15._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523bf0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523bf0,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar15._8_8_ = extraout_x1_01;
    auVar15._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 00473410 to 00473413 has its CatchHandler @ 00473474 */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523c08 = puVar6;
      auVar15 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523bf0,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523c00;
  if ((*PTR_oneWay_00523bf8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523bf8,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar15._4_4_ = 0;
    auVar15._0_4_ = uVar3;
    auVar15._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 3) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523c08 + 0x18);
      auVar15 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523bf8,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar15._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_00473394;
  }
  local_2110 = param_18;
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    if ((uVar13 & 1) == 0) goto LAB_00473220;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    if (param_17 == 0) goto LAB_004731f0;
    if (param_17 != 1) {
      auVar15 = ipc_IsRpcTracingForbidden
                          (auVar15._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar15 = ipc_IsRpcTracingActive
                            (auVar15._0_8_,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar15._8_8_;
        if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar15 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar15._8_8_;
          if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_00473220;
        }
LAB_004731f0:
        if (param_19 == '\0') {
          local_2110 = ipc_GetCurrentCallId
                                 (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          param_19 = '\x01';
        }
        else {
          uVar3 = 3;
        }
        goto LAB_00473228;
      }
    }
LAB_00473220:
    uVar3 = 0;
  }
LAB_00473228:
  local_2100.data._0_2_ = 0;
  uVar8 = (ulong)(byte)*puVar2;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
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
  local_20a0 = (void *)0x0;
                    /* try { // try from 00473258 to 00473273 has its CatchHandler @ 004734ac */
  pWVar11 = &local_2100;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<mr::MrCompositionLayerSetHandsIntensityReq>
                     (ZEXT816(0),param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8_00,(ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,
                      uVar14,uVar8,uVar9,param_15,(long *)pWVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 0047327c to 004732af has its CatchHandler @ 004734a8 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar14,uVar8,uVar9,param_15,pWVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 004732ec to 0047333b has its CatchHandler @ 00473488 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,local_20a0,
                                  (ulong)(uint)((int)local_2098 - (int)local_20a0),&local_2088,uVar9
                                  ,param_15,pWVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),param_11 & 0xffffffff,
                            (ulong)uVar3,param_12,param_13,param_14,uVar5,uVar12,local_2110,param_19
                            ,(long)&local_2088,param_16);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC
                        ((int)this,local_20a0,(ulong)(uint)((int)local_2098 - (int)local_20a0),uVar8
                         ,uVar9,param_15,pWVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  local_2100.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  WriterMemory::~WriterMemory(&local_2100);
LAB_00473394:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13 & 0xffffffff;
}


// ==== 00473d28  reflect::WriterBuffer::~WriterBuffer  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrCompositionLayerSetUniformsReq,
   MrResult>(unsigned int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   mr::MrCompositionLayerSetUniformsReq const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  WriterMemory *pWVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined8 local_2110;
  WriterMemory local_2100;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar14 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_10,param_11,param_12,param_13,
                      param_14,param_15,param_16);
  auVar15._8_8_ = extraout_x1;
  auVar15._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523c40 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523c40,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar15._8_8_ = extraout_x1_01;
    auVar15._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 00474030 to 00474033 has its CatchHandler @ 00474094 */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523c58 = puVar6;
      auVar15 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523c40,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523c50;
  if ((*PTR_oneWay_00523c48 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523c48,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar15._4_4_ = 0;
    auVar15._0_4_ = uVar3;
    auVar15._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 3) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523c58 + 0x18);
      auVar15 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523c48,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar15._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_00473fb4;
  }
  local_2110 = param_18;
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    if ((uVar13 & 1) == 0) goto LAB_00473e40;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    if (param_17 == 0) goto LAB_00473e10;
    if (param_17 != 1) {
      auVar15 = ipc_IsRpcTracingForbidden
                          (auVar15._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar15 = ipc_IsRpcTracingActive
                            (auVar15._0_8_,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar15._8_8_;
        if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar15 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar15._8_8_;
          if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_00473e40;
        }
LAB_00473e10:
        if (param_19 == '\0') {
          local_2110 = ipc_GetCurrentCallId
                                 (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          param_19 = '\x01';
        }
        else {
          uVar3 = 3;
        }
        goto LAB_00473e48;
      }
    }
LAB_00473e40:
    uVar3 = 0;
  }
LAB_00473e48:
  local_2100.data._0_2_ = 0;
  uVar8 = (ulong)(byte)*puVar2;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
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
  local_20a0 = (void *)0x0;
                    /* try { // try from 00473e78 to 00473e93 has its CatchHandler @ 004740cc */
  pWVar11 = &local_2100;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<mr::MrCompositionLayerSetUniformsReq>
                     (ZEXT816(0),param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8_00,(ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,
                      uVar14,uVar8,uVar9,param_15,(long *)pWVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 00473e9c to 00473ecf has its CatchHandler @ 004740c8 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar14,uVar8,uVar9,param_15,pWVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 00473f0c to 00473f5b has its CatchHandler @ 004740a8 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,local_20a0,
                                  (ulong)(uint)((int)local_2098 - (int)local_20a0),&local_2088,uVar9
                                  ,param_15,pWVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),param_11 & 0xffffffff,
                            (ulong)uVar3,param_12,param_13,param_14,uVar5,uVar12,local_2110,param_19
                            ,(long)&local_2088,param_16);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC
                        ((int)this,local_20a0,(ulong)(uint)((int)local_2098 - (int)local_20a0),uVar8
                         ,uVar9,param_15,pWVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  local_2100.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  WriterMemory::~WriterMemory(&local_2100);
LAB_00473fb4:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13 & 0xffffffff;
}


// ==== 00474640  reflect::WriterBuffer::~WriterBuffer  size=876

/* WARNING: Removing unreachable block (ram,0x004748bc) */
/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrTriangleMeshCreateRequest,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, mr::MrTriangleMeshCreateRequest const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint7 in_stack_00000011;
  ulong uVar19;
  WriterMemory_vftable *pWVar20;
  undefined2 uVar21;
  undefined6 in_stack_ffffffffffffdf0a;
  void *pvVar22;
  void *pvVar23;
  char cVar24;
  void *pvVar25;
  void *pvVar26;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = mr::MrGenericIpcResponse::GetTypeInfo
                     (param_1,param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,param_8_00
                      ,this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar18._8_8_ = extraout_x1;
  auVar18._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523c90 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523c90,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar18._8_8_ = extraout_x1_01;
    auVar18._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 00474948 to 0047494b has its CatchHandler @ 004749ac */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523ca8 = puVar6;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523c90,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523ca0;
  if ((*PTR_oneWay_00523c98 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523c98,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar18._4_4_ = 0;
    auVar18._0_4_ = uVar3;
    auVar18._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 0x18) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523ca8 + 0x18)
      ;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523c98,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar18._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_004748cc;
  }
  uVar14 = CONCAT71(in_stack_00000011,param_19);
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    uVar19 = param_14;
    if ((uVar13 & 1) == 0) goto LAB_00474758;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    uVar19 = param_14;
    if (param_17 == 0) goto LAB_00474728;
    if (param_17 != 1) {
      auVar18 = ipc_IsRpcTracingForbidden
                          (auVar18._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar18 = ipc_IsRpcTracingActive
                            (auVar18._0_8_,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar18._8_8_;
        if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar18 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar18._8_8_;
          if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_00474758;
        }
LAB_00474728:
        if (param_19 == '\0') {
          param_18 = ipc_GetCurrentCallId
                               (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          uVar14 = 1;
          param_14 = uVar19;
        }
        else {
          uVar3 = 3;
          param_14 = uVar19;
        }
        goto LAB_00474760;
      }
    }
LAB_00474758:
    uVar3 = 0;
    param_14 = uVar19;
  }
LAB_00474760:
  uVar21 = 0;
  uVar8 = (ulong)(byte)*puVar2;
  pWVar20 = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  pvVar23 = (void *)0x0;
  pvVar22 = (void *)0x0;
  pvVar25 = (void *)0x0;
  cVar24 = '\0';
  pvVar26 = (void *)0x0;
                    /* try { // try from 00474790 to 004747ab has its CatchHandler @ 004749e4 */
  plVar11 = (long *)&stack0xffffffffffffdf00;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<mr::MrTriangleMeshCreateRequest>
                     (ZEXT816(0),param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8_00,(ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,
                      uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 004747b4 to 004747e7 has its CatchHandler @ 004749e0 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 00474824 to 00474873 has its CatchHandler @ 004749c0 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,0,0,&local_2088,uVar9,param_15,plVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        auVar16._0_8_ = param_11 & 0xffffffff;
        auVar16._8_4_ = uVar3;
        auVar16._12_4_ = 0;
        auVar17._8_8_ = param_14;
        auVar17._0_8_ = param_13;
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),auVar16,param_12,auVar17,
                            uVar5,uVar12,param_18,uVar14 & 0xff | (ulong)in_stack_00000011 << 8,
                            (long)&local_2088,param_16,param_12,param_14,param_18,param_16,pWVar20,
                            CONCAT62(in_stack_ffffffffffffdf0a,uVar21),pvVar22,pvVar23,cVar24,
                            (long)pvVar25,pvVar26);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC((int)this,0,0,uVar8,uVar9,param_15,plVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  WriterMemory::~WriterMemory((WriterMemory *)&stack0xffffffffffffdf00);
LAB_004748cc:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar13 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00474f58  reflect::WriterBuffer::~WriterBuffer  size=876

/* WARNING: Removing unreachable block (ram,0x004751d4) */
/* reflect::CallServerRPCResult
   reflect::CallServerRPC<mr::MrTriangleMeshImmutableCreateRequest_Client,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, mr::MrTriangleMeshImmutableCreateRequest_Client const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint7 in_stack_00000011;
  ulong uVar19;
  WriterMemory_vftable *pWVar20;
  undefined2 uVar21;
  undefined6 in_stack_ffffffffffffdf0a;
  void *pvVar22;
  void *pvVar23;
  char cVar24;
  void *pvVar25;
  void *pvVar26;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = mr::MrGenericIpcResponse::GetTypeInfo
                     (param_1,param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,param_8_00
                      ,this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar18._8_8_ = extraout_x1;
  auVar18._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523ce0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523ce0,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar18._8_8_ = extraout_x1_01;
    auVar18._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 00475260 to 00475263 has its CatchHandler @ 004752c4 */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523cf8 = puVar6;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523ce0,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523cf0;
  if ((*PTR_oneWay_00523ce8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523ce8,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar18._4_4_ = 0;
    auVar18._0_4_ = uVar3;
    auVar18._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 0x18) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523cf8 + 0x18)
      ;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523ce8,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar18._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_004751e4;
  }
  uVar14 = CONCAT71(in_stack_00000011,param_19);
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    uVar19 = param_14;
    if ((uVar13 & 1) == 0) goto LAB_00475070;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    uVar19 = param_14;
    if (param_17 == 0) goto LAB_00475040;
    if (param_17 != 1) {
      auVar18 = ipc_IsRpcTracingForbidden
                          (auVar18._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar18 = ipc_IsRpcTracingActive
                            (auVar18._0_8_,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar18._8_8_;
        if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar18 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar18._8_8_;
          if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_00475070;
        }
LAB_00475040:
        if (param_19 == '\0') {
          param_18 = ipc_GetCurrentCallId
                               (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          uVar14 = 1;
          param_14 = uVar19;
        }
        else {
          uVar3 = 3;
          param_14 = uVar19;
        }
        goto LAB_00475078;
      }
    }
LAB_00475070:
    uVar3 = 0;
    param_14 = uVar19;
  }
LAB_00475078:
  uVar21 = 0;
  uVar8 = (ulong)(byte)*puVar2;
  pWVar20 = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  pvVar23 = (void *)0x0;
  pvVar22 = (void *)0x0;
  pvVar25 = (void *)0x0;
  cVar24 = '\0';
  pvVar26 = (void *)0x0;
                    /* try { // try from 004750a8 to 004750c3 has its CatchHandler @ 004752fc */
  plVar11 = (long *)&stack0xffffffffffffdf00;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<mr::MrTriangleMeshImmutableCreateRequest_Client>
                     (ZEXT816(0),param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8_00,(ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,
                      uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 004750cc to 004750ff has its CatchHandler @ 004752f8 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 0047513c to 0047518b has its CatchHandler @ 004752d8 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,0,0,&local_2088,uVar9,param_15,plVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        auVar16._0_8_ = param_11 & 0xffffffff;
        auVar16._8_4_ = uVar3;
        auVar16._12_4_ = 0;
        auVar17._8_8_ = param_14;
        auVar17._0_8_ = param_13;
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),auVar16,param_12,auVar17,
                            uVar5,uVar12,param_18,uVar14 & 0xff | (ulong)in_stack_00000011 << 8,
                            (long)&local_2088,param_16,param_12,param_14,param_18,param_16,pWVar20,
                            CONCAT62(in_stack_ffffffffffffdf0a,uVar21),pvVar22,pvVar23,cVar24,
                            (long)pvVar25,pvVar26);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC((int)this,0,0,uVar8,uVar9,param_15,plVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  WriterMemory::~WriterMemory((WriterMemory *)&stack0xffffffffffffdf00);
LAB_004751e4:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar13 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00475870  reflect::WriterBuffer::~WriterBuffer  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrTriangleMeshUpdateDataRequest_Client,
   MrResult>(unsigned int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   mr::MrTriangleMeshUpdateDataRequest_Client const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  WriterMemory *pWVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auVar15 [16];
  undefined8 local_2110;
  WriterMemory local_2100;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar14 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_10,param_11,param_12,param_13,
                      param_14,param_15,param_16);
  auVar15._8_8_ = extraout_x1;
  auVar15._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523d30 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523d30,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar15._8_8_ = extraout_x1_01;
    auVar15._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 00475b78 to 00475b7b has its CatchHandler @ 00475bdc */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523d48 = puVar6;
      auVar15 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523d30,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523d40;
  if ((*PTR_oneWay_00523d38 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523d38,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar15._4_4_ = 0;
    auVar15._0_4_ = uVar3;
    auVar15._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 3) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523d48 + 0x18);
      auVar15 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523d38,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar15._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_00475afc;
  }
  local_2110 = param_18;
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    if ((uVar13 & 1) == 0) goto LAB_00475988;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    if (param_17 == 0) goto LAB_00475958;
    if (param_17 != 1) {
      auVar15 = ipc_IsRpcTracingForbidden
                          (auVar15._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar15 = ipc_IsRpcTracingActive
                            (auVar15._0_8_,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar15._8_8_;
        if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar15 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar15._8_8_;
          if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_00475988;
        }
LAB_00475958:
        if (param_19 == '\0') {
          local_2110 = ipc_GetCurrentCallId
                                 (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          param_19 = '\x01';
        }
        else {
          uVar3 = 3;
        }
        goto LAB_00475990;
      }
    }
LAB_00475988:
    uVar3 = 0;
  }
LAB_00475990:
  local_2100.data._0_2_ = 0;
  uVar8 = (ulong)(byte)*puVar2;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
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
  local_20a0 = (void *)0x0;
                    /* try { // try from 004759c0 to 004759db has its CatchHandler @ 00475c14 */
  pWVar11 = &local_2100;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<mr::MrTriangleMeshUpdateDataRequest_Client>
                     (ZEXT816(0),param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8_00,(ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,
                      uVar14,uVar8,uVar9,param_15,(long *)pWVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 004759e4 to 00475a17 has its CatchHandler @ 00475c10 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar14,uVar8,uVar9,param_15,pWVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 00475a54 to 00475aa3 has its CatchHandler @ 00475bf0 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,local_20a0,
                                  (ulong)(uint)((int)local_2098 - (int)local_20a0),&local_2088,uVar9
                                  ,param_15,pWVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),param_11 & 0xffffffff,
                            (ulong)uVar3,param_12,param_13,param_14,uVar5,uVar12,local_2110,param_19
                            ,(long)&local_2088,param_16);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC
                        ((int)this,local_20a0,(ulong)(uint)((int)local_2098 - (int)local_20a0),uVar8
                         ,uVar9,param_15,pWVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  local_2100.vftablePtr = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  WriterMemory::~WriterMemory(&local_2100);
LAB_00475afc:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13 & 0xffffffff;
}


// ==== 00476188  reflect::WriterBuffer::~WriterBuffer  size=876

/* WARNING: Removing unreachable block (ram,0x00476404) */
/* reflect::CallServerRPCResult
   reflect::CallServerRPC<mr::MrCompositionLayerGeometryInstanceRequest,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, mr::MrCompositionLayerGeometryInstanceRequest const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4_00,
          undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7_00,undefined8 param_8_00,
          reflect *this,ulong param_10,ulong param_11,undefined8 param_12,ulong param_13,
          ulong param_14,undefined8 param_15,undefined8 param_16,int param_17,undefined8 param_18,
          char param_19)

{
  long lVar1;
  undefined *puVar2;
  uint uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint7 in_stack_00000011;
  ulong uVar19;
  WriterMemory_vftable *pWVar20;
  undefined2 uVar21;
  undefined6 in_stack_ffffffffffffdf0a;
  void *pvVar22;
  void *pvVar23;
  char cVar24;
  void *pvVar25;
  void *pvVar26;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = param_11 & 0xffffffff;
  uVar13 = param_11;
  uVar5 = param_12;
  uVar8 = param_13;
  uVar9 = param_14;
  uVar10 = param_15;
  uVar12 = param_16;
  puVar4 = mr::MrGenericIpcResponse::GetTypeInfo
                     (param_1,param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,param_8_00
                      ,this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar18._8_8_ = extraout_x1;
  auVar18._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523d80 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523d80,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar18._8_8_ = extraout_x1_01;
    auVar18._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 00476490 to 00476493 has its CatchHandler @ 004764f4 */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523d98 = puVar6;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523d80,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523d90;
  if ((*PTR_oneWay_00523d88 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523d88,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar18._4_4_ = 0;
    auVar18._0_4_ = uVar3;
    auVar18._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 0x18) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523d98 + 0x18)
      ;
      auVar18 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523d88,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar18._8_8_;
  uVar3 = (uint)param_11 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_00476414;
  }
  uVar14 = CONCAT71(in_stack_00000011,param_19);
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    uVar19 = param_14;
    if ((uVar13 & 1) == 0) goto LAB_004762a0;
    uVar3 = 1;
    if (2 < ((uint)param_11 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    uVar19 = param_14;
    if (param_17 == 0) goto LAB_00476270;
    if (param_17 != 1) {
      auVar18 = ipc_IsRpcTracingForbidden
                          (auVar18._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar18 = ipc_IsRpcTracingActive
                            (auVar18._0_8_,auVar18._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar18._8_8_;
        if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar18 = ipc_IsThisRpcSampled(param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar18._8_8_;
          if ((auVar18 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_004762a0;
        }
LAB_00476270:
        if (param_19 == '\0') {
          param_18 = ipc_GetCurrentCallId
                               (param_14 ^ param_13,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          uVar14 = 1;
          param_14 = uVar19;
        }
        else {
          uVar3 = 3;
          param_14 = uVar19;
        }
        goto LAB_004762a8;
      }
    }
LAB_004762a0:
    uVar3 = 0;
    param_14 = uVar19;
  }
LAB_004762a8:
  uVar21 = 0;
  uVar8 = (ulong)(byte)*puVar2;
  pWVar20 = (WriterMemory_vftable *)(PTR_vtable_00523778 + 0x10);
  pvVar23 = (void *)0x0;
  pvVar22 = (void *)0x0;
  pvVar25 = (void *)0x0;
  cVar24 = '\0';
  pvVar26 = (void *)0x0;
                    /* try { // try from 004762d8 to 004762f3 has its CatchHandler @ 0047652c */
  plVar11 = (long *)&stack0xffffffffffffdf00;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<mr::MrCompositionLayerGeometryInstanceRequest>
                     (ZEXT816(0),param_2,param_3,param_4_00,param_5_00,param_6_00,param_7_00,
                      param_8_00,(ReaderMemory *)((ulong)this & 0xffffffff),param_10 & 0xffffffff,
                      uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 004762fc to 0047632f has its CatchHandler @ 00476528 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar15,uVar8,uVar9,param_15,plVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 0047636c to 004763bb has its CatchHandler @ 00476508 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,0,0,&local_2088,uVar9,param_15,plVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        auVar16._0_8_ = param_11 & 0xffffffff;
        auVar16._8_4_ = uVar3;
        auVar16._12_4_ = 0;
        auVar17._8_8_ = param_14;
        auVar17._0_8_ = param_13;
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),auVar16,param_12,auVar17,
                            uVar5,uVar12,param_18,uVar14 & 0xff | (ulong)in_stack_00000011 << 8,
                            (long)&local_2088,param_16,param_12,param_14,param_18,param_16,pWVar20,
                            CONCAT62(in_stack_ffffffffffffdf0a,uVar21),pvVar22,pvVar23,cVar24,
                            (long)pvVar25,pvVar26);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC((int)this,0,0,uVar8,uVar9,param_15,plVar11,uVar12);
      uVar13 = 0;
      if ((uVar8 & 1) == 0) {
        uVar13 = 3;
      }
    }
  }
  WriterMemory::~WriterMemory((WriterMemory *)&stack0xffffffffffffdf00);
LAB_00476414:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar13 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00476b28  reflect::EventHandler<MrEventDataBuffer>::~EventHandler<MrEventDataBuffer>  size=68

/* reflect::EventHandler<MrEventDataBuffer>::~EventHandler() */

void __thiscall
reflect::EventHandler<MrEventDataBuffer>::~EventHandler<MrEventDataBuffer>
          (EventHandler<MrEventDataBuffer> *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = (EventHandler<MrEventDataBuffer>_vftable *)(PTR_vtable_00523dc0 + 0x10);
  if ((long *)&(this->data).field_0x18 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x00476b64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00476b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 00476b6c  reflect::EventHandler<MrEventDataBuffer>::~EventHandler<MrEventDataBuffer>  size=92

/* reflect::EventHandler<MrEventDataBuffer>::~EventHandler() */

void __thiscall
reflect::EventHandler<MrEventDataBuffer>::~EventHandler<MrEventDataBuffer>
          (EventHandler<MrEventDataBuffer> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = (EventHandler<MrEventDataBuffer>_vftable *)(PTR_vtable_00523dc0 + 0x10);
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00476bb8;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00476bb8:
  operator_delete(this);
  return;
}


// ==== 0048270c  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned long, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, unsigned long, unsigned long>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned long, unsigned
   long>, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, unsigned long, unsigned long) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_170;
  undefined *apuStack_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined **local_148;
  undefined *local_140;
  undefined1 *local_138;
  ulong local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined1 local_a0 [16];
  undefined1 *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  local_90 = (undefined1 *)&local_170;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_148 = &local_140;
  local_140 = PTR_vtable_00523080 + 0x10;
  apuStack_168[0] = PTR_vtable_00523090 + 0x10;
  uStack_128 = _UNK_0020f2b8;
  local_130 = _DAT_0020f2b0;
  puStack_88 = 
  PTR_format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>_00523240
  ;
  uStack_78 = 0;
  local_70 = param_6;
  uStack_68 = 0;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 0048279c to 004827c7 has its CatchHandler @ 00482810 */
  local_170 = param_4;
  local_138 = auStack_120;
  local_a0._8_8_ = param_3;
  local_80 = param_5;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])apuStack_168,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x44fd,
               &local_a0,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_138,local_130);
  local_140 = puVar3 + 0x10;
  if (local_138 != auStack_120) {
    operator_delete(local_138);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00482e7c  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, unsigned long>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, arvr::logging::detail::GroupNSecCount, unsigned long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   arvr::logging::detail::GroupNSecCount, unsigned long) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_160;
  undefined *apuStack_158 [2];
  undefined8 local_148;
  undefined8 uStack_140;
  undefined **local_138;
  undefined *local_130;
  undefined1 *local_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined1 local_90 [16];
  undefined1 *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  local_80 = (undefined1 *)&local_160;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_138 = &local_130;
  local_130 = PTR_vtable_00523080 + 0x10;
  apuStack_158[0] = PTR_vtable_00523090 + 0x10;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
  puStack_78 = 
  PTR_format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>_00523240
  ;
  uStack_68 = 0;
  local_148 = 0;
  uStack_140 = 0;
                    /* try { // try from 00482f04 to 00482f2f has its CatchHandler @ 00482f78 */
  local_160 = param_4;
  local_128 = auStack_110;
  local_90._8_8_ = param_3;
  local_70 = param_5;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])apuStack_158,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x4fd,
               &local_90,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_128,local_120);
  local_130 = puVar3 + 0x10;
  if (local_128 != auStack_110) {
    operator_delete(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00482f98  arvr::logging::detail::CheckFormatter<unsigned_long>::fmtAndLogFatal<char_const*,unsigned_long>  size=108

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::CheckFormatter<unsigned long>::fmtAndLogFatal<char const*, unsigned
   long>(bool, std::__ndk1::tuple<char const*>, fmt::v8::basic_format_string<char, unsigned long>,
   unsigned long) */

void __thiscall
arvr::logging::detail::CheckFormatter<unsigned_long>::fmtAndLogFatal<char_const*,unsigned_long>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9,
          size_t param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined *local_130;
  undefined1 *puStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined8 local_90;
  undefined8 uStack_88;
  
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_130 = PTR_vtable_00523080 + 0x10;
  puStack_128 = auStack_110;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
                    /* try { // try from 00482fe8 to 00483037 has its CatchHandler @ 00483038 */
  fmtPreambleIntoBuffer<char_const*,0ul>
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)(param_9 & 1),
             &local_130,param_10,param_12,param_13,param_14,param_15,param_16);
  uStack_88 = 0;
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  local_90 = param_13;
  FUN_00506234(local_120,auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 00483004  FUN_00483004  size=84

void FUN_00483004(undefined8 param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9)

{
  undefined8 *puVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 (*pauVar4) [16];
  undefined8 uVar5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_x8;
  undefined8 extraout_x8_00;
  undefined8 uVar6;
  long in_x9;
  undefined1 (*unaff_x19) [16];
  long ****unaff_x20;
  void *unaff_x23;
  undefined8 unaff_x24;
  long unaff_x29;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar7;
  undefined8 uVar8;
  void *in_stack_00000008;
  
  uVar8 = param_3._0_8_;
  *(undefined8 *)(unaff_x29 + -8) = unaff_x24;
  *(undefined8 *)(unaff_x29 + -0x18) = param_1;
  *(undefined8 *)(unaff_x29 + -0x10) = param_1;
  *(long *)(unaff_x29 + -0x28) = in_x9 + 0x10;
  pauVar4 = (undefined1 (*) [16])(unaff_x29 + -0x40);
  uVar3 = 4;
  uVar5 = 0;
  FUN_0031c194(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (undefined1 (*) [16])(unaff_x29 + -0x28),unaff_x20,unaff_x19,(long ****)0x4,pauVar4,0
               ,in_x6,in_x7);
  puVar1 = (undefined8 *)arvr::logging::detail::logFatal((long)&stack0x00000000);
                    /* catch() { ... } // from try @ 00482fe8 with catch @ 00483038 */
  uVar2 = extraout_x1;
  uVar6 = extraout_x8;
  uVar7 = extraout_d0;
  if (in_stack_00000008 != unaff_x23) {
    operator_delete(in_stack_00000008);
    uVar2 = extraout_x1_00;
    uVar6 = extraout_x8_00;
    uVar7 = extraout_d0_00;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar6,uVar7,uVar8,param_4,param_5,param_6,param_7,param_8,param_9,puVar1,uVar2,
                 unaff_x19,uVar3,pauVar4,uVar5,in_x6,in_x7);
}


// ==== 0048463c  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction4  size=412

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction4
          (XrApiHelperImpl<XrSession_T*> *this,undefined8 *param_1,undefined8 param_2,
          undefined8 param_3,char *param_4,undefined8 param_5,ulong param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar10;
  float fVar11;
  undefined1 auVar9 [16];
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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float afStack_c0 [8];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined1 local_5c [12];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_98 = _UNK_0020f568;
  local_a0 = _DAT_0020f560;
  local_90 = 0;
  local_88 = 0;
  uVar2 = FUN_00484b64((long)this,param_2,param_3,&local_a0,param_4,param_5,param_6,param_7);
  if ((uVar2 & 1) != 0) {
    Sophus::SE3Base<Sophus::SE3<float,0>>::inverse((undefined8 *)afStack_c0,&local_a0);
    Sophus::SE3Base<Sophus::SE3<float,0>>::matrix3x4(local_80,afStack_c0);
    fVar6 = *(float *)((ulong)local_80 | 0xc);
    fVar4 = *(float *)((ulong)local_80 | 4);
    fVar5 = *(float *)((ulong)local_80 | 8);
    fVar13 = (float)*param_1;
    fVar19 = (float)param_1[2];
    fVar20 = (float)param_1[4];
    fVar21 = (float)param_1[6];
    fVar14 = (float)*(undefined8 *)((long)param_1 + 4);
    fVar22 = (float)*(undefined8 *)((long)param_1 + 0x14);
    auVar9 = NEON_fmov(0x3f800000,4);
    fVar15 = (float)*(undefined8 *)((long)param_1 + 0x24);
    fVar23 = (float)*(undefined8 *)((long)param_1 + 0x34);
    fVar16 = (float)param_1[1];
    fVar24 = (float)param_1[3];
    fVar17 = (float)param_1[5];
    fVar12 = auVar9._12_4_;
    fVar25 = (float)param_1[7];
    fVar26 = *(float *)((long)param_1 + 0x3c);
    fVar7 = (float)*(undefined8 *)((long)param_1 + 0xc);
    fVar8 = local_5c._0_4_;
    fVar10 = local_5c._4_4_;
    fVar11 = local_5c._8_4_;
    fVar18 = (float)*(undefined8 *)((long)param_1 + 0x1c);
    fVar3 = (float)*(undefined8 *)((long)param_1 + 0x2c);
    *(ulong *)(param_4 + 8) =
         CONCAT44(fVar13 * 0.0 + fVar14 * 0.0 + fVar16 * 0.0 + fVar12 * fVar7,
                  fVar5 * fVar13 + local_6c * fVar14 + local_60 * fVar16 + fVar11 * fVar7);
    *(ulong *)param_4 =
         CONCAT44(fVar4 * fVar13 + local_70 * fVar14 + local_64 * fVar16 + fVar10 * fVar7,
                  local_80[0] * fVar13 + fVar6 * fVar14 + local_68 * fVar16 + fVar8 * fVar7);
    *(ulong *)(param_4 + 0x18) =
         CONCAT44(fVar19 * 0.0 + fVar22 * 0.0 + fVar24 * 0.0 + fVar12 * fVar18,
                  fVar5 * fVar19 + local_6c * fVar22 + local_60 * fVar24 + fVar11 * fVar18);
    *(ulong *)(param_4 + 0x10) =
         CONCAT44(fVar4 * fVar19 + local_70 * fVar22 + local_64 * fVar24 + fVar10 * fVar18,
                  local_80[0] * fVar19 + fVar6 * fVar22 + local_68 * fVar24 + fVar8 * fVar18);
    *(ulong *)(param_4 + 0x28) =
         CONCAT44(fVar20 * 0.0 + fVar15 * 0.0 + fVar17 * 0.0 + fVar12 * fVar3,
                  fVar5 * fVar20 + local_6c * fVar15 + local_60 * fVar17 + fVar11 * fVar3);
    *(ulong *)(param_4 + 0x20) =
         CONCAT44(fVar4 * fVar20 + local_70 * fVar15 + local_64 * fVar17 + fVar10 * fVar3,
                  local_80[0] * fVar20 + fVar6 * fVar15 + local_68 * fVar17 + fVar8 * fVar3);
    *(ulong *)(param_4 + 0x38) =
         CONCAT44(fVar21 * 0.0 + fVar23 * 0.0 + fVar25 * 0.0 + fVar12 * fVar26,
                  fVar5 * fVar21 + local_6c * fVar23 + local_60 * fVar25 + fVar11 * fVar26);
    *(ulong *)(param_4 + 0x30) =
         CONCAT44(fVar4 * fVar21 + local_70 * fVar23 + local_64 * fVar25 + fVar10 * fVar26,
                  local_80[0] * fVar21 + fVar6 * fVar23 + local_68 * fVar25 + fVar8 * fVar26);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004847d8  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction5  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction5
          (XrApiHelperImpl<XrSession_T*> *this,undefined8 *param_1,undefined8 *param_2,
          undefined8 param_3,char *param_4,undefined8 param_5,ulong param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 auStack_d0 [4];
  float afStack_b0 [8];
  SE3Base<Sophus::SE3<float,0>> aSStack_90 [32];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar4 = &local_70;
  uVar3 = 0;
  uStack_68 = _UNK_0020f568;
  local_70 = _DAT_0020f560;
  local_60 = 0;
  local_58 = 0;
  uVar2 = FUN_00484b64((long)this,0,0,puVar4,param_4,param_5,param_6,param_7);
  if ((uVar2 & 1) != 0) {
    Sophus::SE3Base<Sophus::SE3<float,0>>::inverse((undefined8 *)aSStack_90,&local_70);
    uStack_d8 = param_1[1];
    local_e0 = *param_1;
    local_48 = param_1[2];
    local_40 = *(undefined4 *)(param_1 + 3);
    transformToSophusSE3<float>
              ((undefined8 *)afStack_b0,(mr *)&local_e0,&local_48,uVar3,puVar4,param_4,param_5,
               param_6,param_7);
    Sophus::SE3Base<Sophus::SE3<float,0>>::operator*(auStack_d0,aSStack_90,afStack_b0);
    sophusSE3ToQuatTrans<float>(auStack_d0,&local_e0,&local_48);
    param_2[1] = uStack_d8;
    *param_2 = local_e0;
    param_2[2] = local_48;
    *(undefined4 *)(param_2 + 3) = local_40;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004848c4  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction6  size=400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction6
          (XrApiHelperImpl<XrSession_T*> *this,undefined8 *param_1,undefined8 param_2,
          undefined8 param_3,char *param_4,undefined8 param_5,ulong param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar10;
  float fVar11;
  undefined1 auVar9 [16];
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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined1 local_5c [12];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_98 = _UNK_0020f568;
  local_a0 = _DAT_0020f560;
  local_90 = 0;
  local_88 = 0;
  uVar2 = FUN_00484b64((long)this,param_2,param_3,&local_a0,param_4,param_5,param_6,param_7);
  if ((uVar2 & 1) != 0) {
    Sophus::SE3Base<Sophus::SE3<float,0>>::matrix3x4(local_80,(float *)&local_a0);
    fVar6 = *(float *)((ulong)local_80 | 0xc);
    fVar4 = *(float *)((ulong)local_80 | 4);
    fVar5 = *(float *)((ulong)local_80 | 8);
    fVar13 = (float)*param_1;
    fVar19 = (float)param_1[2];
    fVar20 = (float)param_1[4];
    fVar21 = (float)param_1[6];
    fVar14 = (float)*(undefined8 *)((long)param_1 + 4);
    fVar22 = (float)*(undefined8 *)((long)param_1 + 0x14);
    auVar9 = NEON_fmov(0x3f800000,4);
    fVar15 = (float)*(undefined8 *)((long)param_1 + 0x24);
    fVar23 = (float)*(undefined8 *)((long)param_1 + 0x34);
    fVar16 = (float)param_1[1];
    fVar24 = (float)param_1[3];
    fVar17 = (float)param_1[5];
    fVar12 = auVar9._12_4_;
    fVar25 = (float)param_1[7];
    fVar26 = *(float *)((long)param_1 + 0x3c);
    fVar7 = (float)*(undefined8 *)((long)param_1 + 0xc);
    fVar8 = local_5c._0_4_;
    fVar10 = local_5c._4_4_;
    fVar11 = local_5c._8_4_;
    fVar18 = (float)*(undefined8 *)((long)param_1 + 0x1c);
    fVar3 = (float)*(undefined8 *)((long)param_1 + 0x2c);
    *(ulong *)(param_4 + 8) =
         CONCAT44(fVar13 * 0.0 + fVar14 * 0.0 + fVar16 * 0.0 + fVar12 * fVar7,
                  fVar5 * fVar13 + local_6c * fVar14 + local_60 * fVar16 + fVar11 * fVar7);
    *(ulong *)param_4 =
         CONCAT44(fVar4 * fVar13 + local_70 * fVar14 + local_64 * fVar16 + fVar10 * fVar7,
                  local_80[0] * fVar13 + fVar6 * fVar14 + local_68 * fVar16 + fVar8 * fVar7);
    *(ulong *)(param_4 + 0x18) =
         CONCAT44(fVar19 * 0.0 + fVar22 * 0.0 + fVar24 * 0.0 + fVar12 * fVar18,
                  fVar5 * fVar19 + local_6c * fVar22 + local_60 * fVar24 + fVar11 * fVar18);
    *(ulong *)(param_4 + 0x10) =
         CONCAT44(fVar4 * fVar19 + local_70 * fVar22 + local_64 * fVar24 + fVar10 * fVar18,
                  local_80[0] * fVar19 + fVar6 * fVar22 + local_68 * fVar24 + fVar8 * fVar18);
    *(ulong *)(param_4 + 0x28) =
         CONCAT44(fVar20 * 0.0 + fVar15 * 0.0 + fVar17 * 0.0 + fVar12 * fVar3,
                  fVar5 * fVar20 + local_6c * fVar15 + local_60 * fVar17 + fVar11 * fVar3);
    *(ulong *)(param_4 + 0x20) =
         CONCAT44(fVar4 * fVar20 + local_70 * fVar15 + local_64 * fVar17 + fVar10 * fVar3,
                  local_80[0] * fVar20 + fVar6 * fVar15 + local_68 * fVar17 + fVar8 * fVar3);
    *(ulong *)(param_4 + 0x38) =
         CONCAT44(fVar21 * 0.0 + fVar23 * 0.0 + fVar25 * 0.0 + fVar12 * fVar26,
                  fVar5 * fVar21 + local_6c * fVar23 + local_60 * fVar25 + fVar11 * fVar26);
    *(ulong *)(param_4 + 0x30) =
         CONCAT44(fVar4 * fVar21 + local_70 * fVar23 + local_64 * fVar25 + fVar10 * fVar26,
                  local_80[0] * fVar21 + fVar6 * fVar23 + local_68 * fVar25 + fVar8 * fVar26);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00484a54  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction7  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction7
          (XrApiHelperImpl<XrSession_T*> *this,undefined8 *param_1,undefined8 *param_2,
          undefined8 param_3,char *param_4,undefined8 param_5,ulong param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 auStack_b0 [4];
  float afStack_90 [8];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar4 = &local_70;
  uVar3 = 0;
  uStack_68 = _UNK_0020f568;
  local_70 = _DAT_0020f560;
  local_60 = 0;
  local_58 = 0;
  uVar2 = FUN_00484b64((long)this,0,0,puVar4,param_4,param_5,param_6,param_7);
  if ((uVar2 & 1) != 0) {
    uStack_b8 = param_1[1];
    local_c0 = *param_1;
    local_48 = param_1[2];
    local_40 = *(undefined4 *)(param_1 + 3);
    transformToSophusSE3<float>
              ((undefined8 *)afStack_90,(mr *)&local_c0,&local_48,uVar3,puVar4,param_4,param_5,
               param_6,param_7);
    Sophus::SE3Base<Sophus::SE3<float,0>>::operator*
              (auStack_b0,(SE3Base<Sophus::SE3<float,0>> *)&local_70,afStack_90);
    sophusSE3ToQuatTrans<float>(auStack_b0,&local_c0,&local_48);
    param_2[1] = uStack_b8;
    *param_2 = local_c0;
    param_2[2] = local_48;
    *(undefined4 *)(param_2 + 3) = local_40;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00484b34  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction9  size=48

bool __thiscall
mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::vfunction9
          (XrApiHelperImpl<XrSession_T*> *this,undefined4 *param_1,undefined4 param_2)

{
  long lVar1;
  
  lVar1 = (this->data).offset_0x10;
  if (lVar1 != 0) {
    *param_1 = 0x3b9c73c8;
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 2;
    *(long *)(param_1 + 6) = lVar1;
    param_1[8] = 2;
    param_1[9] = param_2;
  }
  return lVar1 != 0;
}


// ==== 00484b64  FUN_00484b64  size=200

void FUN_00484b64(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 char *param_5,undefined8 param_6,ulong param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  puVar4 = &local_b0;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_80 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  local_88 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  local_b0 = 0x2a;
  iVar2 = xrLocateSpace(*(undefined8 *)(param_1 + 0x10));
  if ((iVar2 < 0) || ((~(uint)local_a0 & 3) != 0)) {
    uVar3 = 0;
  }
  else {
    uStack_68 = uStack_90;
    local_70 = uStack_98;
    local_38 = local_88;
    local_30 = (undefined4)local_80;
    mr::transformToSophusSE3<float>
              (&local_60,(mr *)&local_70,&local_38,param_3,puVar4,param_5,param_6,param_7,param_8);
    uVar3 = 1;
    param_4[1] = uStack_58;
    *param_4 = local_60;
    param_4[2] = local_50;
    *(undefined4 *)(param_4 + 3) = local_48;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00484c2c  Sophus::SE3Base<Sophus::SE3<float,0>>::inverse  size=176

/* Sophus::SE3Base<Sophus::SE3<float, 0> >::inverse() const */

void Sophus::SE3Base<Sophus::SE3<float,0>>::inverse(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  undefined4 local_54;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_70 = CONCAT44(-(float)((ulong)*param_2 >> 0x20),-(float)*param_2);
  uStack_68 = CONCAT44(*(undefined4 *)((long)param_2 + 0xc),-*(float *)(param_2 + 1));
  SO3Base<Sophus::SO3<float,0>>::normalize((SO3Base<Sophus::SO3<float,0>> *)&local_70);
  local_60 = param_2 + 2;
  local_54 = 0xbf800000;
  SO3Base<Sophus::SO3<float,0>>::operator*
            ((float *)&local_48,(SO3Base<Sophus::SO3<float,0>> *)&local_70,(long *)&local_60);
  param_1[1] = uStack_68;
  *param_1 = local_70;
  param_1[2] = local_48;
  *(undefined4 *)(param_1 + 3) = local_40;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00485b08  Sophus::SO3Base<Sophus::SO3<float,0>>::QuaternionProduct<Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>>  size=92

/* Eigen::Quaternion<float, 0> Sophus::SO3Base<Sophus::SO3<float, 0>
   >::QuaternionProduct<Eigen::Quaternion<float, 0>, Eigen::Quaternion<float, 0>,
   Eigen::Quaternion<float, 0> >(Eigen::Quaternion<float, 0> const&, Eigen::Quaternion<float, 0>
   const&) */

void __thiscall
Sophus::SO3Base<Sophus::SO3<float,0>>::
QuaternionProduct<Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>>
          (float *param_1_00,SO3Base<Sophus::SO3<float,0>> *this,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar3 = *param_3;
  fVar4 = param_3[1];
  fVar6 = *(float *)(this + 8);
  fVar5 = *(float *)(this + 0xc);
  fVar8 = param_3[2];
  fVar7 = param_3[3];
  *param_1_00 = (fVar2 + fVar8 * (fVar7 + fVar1 * fVar5 * fVar3)) - fVar6 * fVar4;
  param_1_00[1] = (fVar3 + fVar6 * (fVar7 + fVar2 * fVar5 * fVar4)) - fVar8 * fVar1;
  param_1_00[2] = (fVar1 + fVar4 * (fVar7 + fVar6 * fVar5 * fVar8)) - fVar2 * fVar3;
  param_1_00[3] = ((fVar5 * fVar7 - fVar1 * fVar3) - fVar4 * fVar2) - fVar8 * fVar6;
  return;
}


// ==== 00485b64  OVR::Guardian::getTransformBaseSpaceFromTargetSpace  size=168

/* OVR::Guardian::getTransformBaseSpaceFromTargetSpace(XrSpace_T*, XrSpace_T*, long,
   OVR::Pose<float>&) */

void OVR::Guardian::getTransformBaseSpaceFromTargetSpace
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0;
  uStack_48 = 0;
  local_50 = 0;
  local_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  local_60 = 0x2a;
  iVar2 = xrLocateSpace(param_2,param_1,param_3,&local_60);
  if ((iVar2 < 0) || ((~(uint)local_50 & 0xf) != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
    param_4[1] = uStack_40;
    *param_4 = uStack_48;
    *(undefined4 *)(param_4 + 3) = (undefined4)local_30;
    param_4[2] = local_38;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 004870dc  OVR::JSON::Parse  size=248

/* OVR::JSON::Parse(char const*, char const**) */

void __thiscall
OVR::JSON::Parse(__shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>> *param_1_00,
                undefined1 param_2_00 [16],undefined8 param_3,undefined8 param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                JSON *this,undefined8 *param_11,undefined8 param_12,undefined8 param_13,
                undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  __shared_weak_count_vftable *this_00;
  undefined *puVar1;
  __shared_weak_count *this_01;
  long extraout_x0;
  long lVar2;
  undefined8 extraout_x1;
  JSON *pJVar3;
  
  this_01 = (__shared_weak_count *)
            operator_new(param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x70,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  puVar1 = PTR_vtable_00524050;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00 = (__shared_weak_count_vftable *)(this_01 + 3);
  *(undefined4 *)&this_01[6].vftablePtr = 6;
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[3].vftablePtr = this_00;
  this_01[4].vftablePtr = this_00;
  this_01[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[8].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[7].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[10].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[9].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[0xc].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[0xb].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr = (__shared_weak_count_vftable *)(puVar1 + 0x10);
  this_01[0xd].vftablePtr = (__shared_weak_count_vftable *)0x0;
  if (this == (JSON *)0x0) {
    pJVar3 = (JSON *)0x0;
  }
  else {
    pJVar3 = this + -1;
    do {
      pJVar3 = pJVar3 + 1;
    } while ((byte)*pJVar3 - 1 < 0x20);
  }
                    /* try { // try from 00487168 to 00487177 has its CatchHandler @ 004871d4 */
  parseValue(ZEXT816(0),param_3,param_4,param_5,param_6,param_7,param_8,param_9,(JSON *)this_00,
             (byte *)pJVar3,param_11,param_13,param_14,param_15,param_16,param_17);
  if (extraout_x0 == 0) {
    param_1_00->vftablePtr =
         (__shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>>_vftable *)0x0;
    (param_1_00->data).offset_0x0 = 0;
    lVar2 = FUN_005061a0(-1,(long *)(this_01 + 1));
    if (lVar2 == 0) {
      (*this_01->vftablePtr->__cxa_pure_virtual)
                (this_01,extraout_x1,param_11,param_13,param_14,param_15,param_16,param_17);
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
      return;
    }
  }
  else {
    param_1_00->vftablePtr =
         (__shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>>_vftable *)this_00;
    (param_1_00->data).offset_0x0 = this_01;
  }
  return;
}


// ==== 00487424  ovrUnifiedTelemetry::Record(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>const&,bool)::Callback::vfunction1  size=136

void __thiscall
ovrUnifiedTelemetry::
Record(std::__ndk1::shared_ptr<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>const&,bool)::Callback::
vfunction1(Callback *this,ulong param_1,long *param_2)

{
  if (param_2 != (long *)0x0) {
    (**(code **)(*param_2 + 8))(param_2);
    (**(code **)*param_2)(param_2);
    FUN_003bc734();
    return;
  }
  return;
}


// ==== 004874ac  FUN_004874ac  size=96

void FUN_004874ac(long *param_1)

{
  long lVar1;
  
  FUN_0048750c(0x551e48);
  if (DAT_00551e48 != (code *)0x0) {
    FUN_0048750c(0x551e48);
    lVar1 = (*DAT_00551e48)(8);
    if (lVar1 != 0) {
      *param_1 = lVar1;
      param_1[1] = (long)FUN_00487628;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


// ==== 0048750c  FUN_0048750c  size=112

void FUN_0048750c(long param_1)

{
  long lVar1;
  uint uVar2;
  long local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  long *plVar3;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(param_1 + 8);
  local_40 = param_1;
  if (*plVar3 != -1) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    uVar2 = std::__ndk1::__call_once(plVar3,&local_38,FUN_0048757c);
    plVar3 = (long *)(ulong)uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar3);
}


// ==== 0048757c  FUN_0048757c  size=172

void FUN_0048757c(undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar4 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00529988 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    uVar2 = std::__ndk1::__call_once(&DAT_00529988,&local_48,FUN_002ee6e4);
    param_1 = (undefined8 *)(ulong)uVar2;
  }
  uVar3 = DAT_00529990;
  dlerror(param_1);
  uVar3 = dlsym(uVar3,"createTelemetryHandler");
  *puVar4 = uVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00487628  FUN_00487628  size=56

void FUN_00487628(undefined8 param_1)

{
  FUN_00487660(0x551e58);
                    /* WARNING: Could not recover jumptable at 0x0048765c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00551e58)(8,param_1);
  return;
}


// ==== 00487660  FUN_00487660  size=112

void FUN_00487660(long param_1)

{
  long lVar1;
  uint uVar2;
  long local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  long *plVar3;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(param_1 + 8);
  local_40 = param_1;
  if (*plVar3 != -1) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    uVar2 = std::__ndk1::__call_once(plVar3,&local_38,FUN_004876d0);
    plVar3 = (long *)(ulong)uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar3);
}


// ==== 004876d0  FUN_004876d0  size=172

void FUN_004876d0(undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar4 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00529988 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    uVar2 = std::__ndk1::__call_once(&DAT_00529988,&local_48,FUN_002ee6e4);
    param_1 = (undefined8 *)(ulong)uVar2;
  }
  uVar3 = DAT_00529990;
  dlerror(param_1);
  uVar3 = dlsym(uVar3,"destroyTelemetryHandler");
  *puVar4 = uVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00488d1c  FUN_00488d1c  size=172

void FUN_00488d1c(undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar4 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00529988 != -1) {
    local_48 = &local_40;
    local_40 = auStack_50;
    uVar2 = std::__ndk1::__call_once(&DAT_00529988,&local_48,FUN_002ee6e4);
    param_1 = (undefined8 *)(ulong)uVar2;
  }
  uVar3 = DAT_00529990;
  dlerror(param_1);
  uVar3 = dlsym(uVar3,"destroyTelemetryEvent");
  *puVar4 = uVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00489558  Sophus::SO3Base<Sophus::SO3<double,0>>::normalize  size=228

/* Sophus::SO3Base<Sophus::SO3<double, 0> >::normalize() */

void __thiscall
Sophus::SO3Base<Sophus::SO3<double,0>>::normalize(SO3Base<Sophus::SO3<double,0>> *this)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  double dVar6;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  double dVar7;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  SO3Base<Sophus::SO3<double,0>> *local_48;
  SO3Base<Sophus::SO3<double,0>> **local_40;
  undefined *puStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  dVar9 = *(double *)(this + 8);
  dVar8 = *(double *)this;
  dVar7 = *(double *)(this + 0x18);
  dVar6 = *(double *)(this + 0x10);
  dVar10 = SQRT(dVar6 * dVar6 + dVar8 * dVar8 + dVar7 * dVar7 + dVar9 * dVar9);
  if (dVar10 < DAT_0020f8d0) {
    dVar6 = DAT_0020f8d0;
    printf("Sophus ensure failed in function \'%s\', file \'%s\', line %d.\n",
           "void Sophus::SO3Base<Sophus::SO3<double, 0>>::normalize() [Derived = Sophus::SO3<double, 0>]"
           ,"arvr/third-party/sophus/sophus/sophus/so3.hpp",0x12e);
    local_40 = &local_48;
    puStack_38 = 
    PTR_format_custom_arg<Eigen::Transpose<Eigen::Matrix<double,4,1,0,4,1>>,fmt::v8::detail::fallback_formatter<Eigen::Transpose<Eigen::Matrix<double,4,1,0,4,1>>,char,void>>_005240a8
    ;
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    auVar4._8_8_ = dVar9;
    auVar4._0_8_ = dVar8;
    local_48 = this;
    fmt::v8::vprint(auVar2,auVar4,dVar10,dVar6,in_d4,in_d5,in_d6,in_d7,
                    (long ****)"Quaternion ({}) should not be close to zero!",
                    (undefined1 (*) [16])0x2c,(long ****)0xf,(undefined1 (*) [16])&local_40,in_x4,
                    in_x5,in_x6,in_x7);
    auVar3._8_8_ = extraout_var_00;
    auVar3._0_8_ = extraout_d0_00;
    auVar5._8_8_ = dVar9;
    auVar5._0_8_ = dVar8;
    fmt::v8::vprint(auVar3,auVar5,dVar10,dVar6,in_d4,in_d5,in_d6,in_d7,(long ****)0x232a36,
                    (undefined1 (*) [16])0x1,(long ****)0x0,(undefined1 (*) [16])&local_40,in_x4,
                    in_x5,in_x6,in_x7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(double *)(this + 8) = dVar9 / dVar10;
  *(double *)this = dVar8 / dVar10;
  *(double *)(this + 0x18) = dVar7 / dVar10;
  *(double *)(this + 0x10) = dVar6 / dVar10;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


