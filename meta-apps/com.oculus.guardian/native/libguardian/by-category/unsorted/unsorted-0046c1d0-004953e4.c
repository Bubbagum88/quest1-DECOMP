// unsorted part 15 of 17. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0046c1d0  ReadResponse<MrResult>  [symbol]
//   00473754  resize  [symbol]
//   00476b28  ~EventHandler  [symbol]
//   00476b6c  ~EventHandler  [symbol]
//   00476bc8  HandleEvent  [symbol]
//   00476ddc  clear  [symbol]
//   0047c228  find<int>  [symbol]
//   0047df88  GetFullName  [symbol]
//   0047e250  resize  [symbol]
//   0047e87c  GetFullName  [symbol]
//   0047eb20  GetFullName  [symbol]
//   0047ef58  FUN_0047ef58  [none]
//   0047ef7c  FUN_0047ef7c  [none]
//   0047ef8c  FUN_0047ef8c  [none]
//   0047ef94  FUN_0047ef94  [none]
//   0047efe4  FUN_0047efe4  [none]
//   0047eff0  FUN_0047eff0  [none]
//   0047f014  FUN_0047f014  [none]
//   0047f024  FUN_0047f024  [none]
//   0047f074  FUN_0047f074  [none]
//   0047f080  FUN_0047f080  [none]
//   0047f0a4  FUN_0047f0a4  [none]
//   0047f0b4  FUN_0047f0b4  [none]
//   0047f104  FUN_0047f104  [none]
//   0047f110  FUN_0047f110  [none]
//   0047f134  FUN_0047f134  [none]
//   0047f144  FUN_0047f144  [none]
//   0047f194  FUN_0047f194  [none]
//   0047f2cc  GetFullName  [symbol]
//   0047f5c0  FUN_0047f5c0  [none]
//   0047f5e4  FUN_0047f5e4  [none]
//   0047f5f4  FUN_0047f5f4  [none]
//   0047f5fc  FUN_0047f5fc  [none]
//   0047f64c  FUN_0047f64c  [none]
//   0047f658  FUN_0047f658  [none]
//   0047f67c  FUN_0047f67c  [none]
//   0047f68c  FUN_0047f68c  [none]
//   0047f6dc  FUN_0047f6dc  [none]
//   0047f794  GetFullName  [symbol]
//   0047fa90  FUN_0047fa90  [none]
//   0047fab4  FUN_0047fab4  [none]
//   0047fac4  FUN_0047fac4  [none]
//   0047facc  FUN_0047facc  [none]
//   0047fb1c  FUN_0047fb1c  [none]
//   0047fb28  FUN_0047fb28  [none]
//   0047fb4c  FUN_0047fb4c  [none]
//   0047fb5c  FUN_0047fb5c  [none]
//   0047fbac  FUN_0047fbac  [none]
//   0047fbb8  FUN_0047fbb8  [none]
//   0047fbdc  FUN_0047fbdc  [none]
//   0047fbec  FUN_0047fbec  [none]
//   0047fc3c  FUN_0047fc3c  [none]
//   0047fc48  FUN_0047fc48  [none]
//   0047fc6c  FUN_0047fc6c  [none]
//   0047fc7c  FUN_0047fc7c  [none]
//   0047fccc  FUN_0047fccc  [none]
//   0047fcd8  FUN_0047fcd8  [none]
//   0047fcfc  FUN_0047fcfc  [none]
//   0047fd0c  FUN_0047fd0c  [none]
//   0047fd5c  FUN_0047fd5c  [none]
//   0047fd68  FUN_0047fd68  [none]
//   0047fd8c  FUN_0047fd8c  [none]
//   0047fd9c  FUN_0047fd9c  [none]
//   0047fdec  FUN_0047fdec  [none]
//   0047fdf8  FUN_0047fdf8  [none]
//   0047fe1c  FUN_0047fe1c  [none]
//   0047fe2c  FUN_0047fe2c  [none]
//   0047fe34  FUN_0047fe34  [none]
//   0047fe84  FUN_0047fe84  [none]
//   0047fe90  FUN_0047fe90  [none]
//   0047feb4  FUN_0047feb4  [none]
//   0047fec4  FUN_0047fec4  [none]
//   0047ff14  FUN_0047ff14  [none]
//   0047ffcc  GetFullName  [symbol]
//   004802c0  FUN_004802c0  [none]
//   004802e4  FUN_004802e4  [none]
//   004802f4  FUN_004802f4  [none]
//   00480300  FUN_00480300  [none]
//   00480350  FUN_00480350  [none]
//   0048035c  FUN_0048035c  [none]
//   00480380  FUN_00480380  [none]
//   00480390  FUN_00480390  [none]
//   004803e0  FUN_004803e0  [none]
//   00480498  GetFullName  [symbol]
//   004808b4  GetFullName  [symbol]
//   00480b7c  resize  [symbol]
//   00481438  registerHandle<mr::MrSessionInterface>  [symbol]
//   00481444  registerHandle  [symbol]
//   00481708  internalInterfaceForHandle<mr::MrFeatureInterface>  [symbol]
//   00481854  HandleManagedObject  [symbol]
//   0048186c  ~HandleManagedObject  [symbol]
//   00481998  ~HandleManagedObject  [symbol]
//   004819bc  registerHandle  [symbol]
//   00481bf8  destroyHandle  [symbol]
//   00481d38  destroyHandle  [symbol]
//   00481fa4  destroyHandleByManager  [symbol]
//   004820f4  onDestroyedByManager  [symbol]
//   0048221c  HandleManager  [symbol]
//   00482244  ~HandleManager  [symbol]
//   00482274  size  [symbol]
//   004822a4  generateHandle  [symbol]
//   004822c8  enumerateDescendants  [symbol]
//   004823b0  internalInterfaceForHandle  [symbol]
//   00482440  registerUnmanagedObjectHandle  [symbol]
//   004824f8  destroyUnmanagedObjectHandle  [symbol]
//   00482594  unmanagedObjectForHandle  [symbol]
//   00482638  existingHandleForUnmanagedObject  [symbol]
//   00482690  ManagedState  [symbol]
//   004826ac  clear  [symbol]
//   00482a28  parse<fmt::v8::basic_format_parse_context<char,fmt::v8::detail::error_handler>>  [symbol]
//   00482ca0  format  [symbol]
//   00485b08  QuaternionProduct<Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>>  [symbol]
//   00485b64  getTransformBaseSpaceFromTargetSpace  [symbol]
//   00485ce8  clear  [symbol]
//   00486d40  Destroy  [symbol]
//   00486d94  PrintBuffer  [symbol]
//   00486f14  Print  [symbol]
//   00486f98  Parse  [symbol]
//   004870dc  Parse  [symbol]
//   00488938  getName  [symbol]
//   00488954  getModuleName  [symbol]
//   00488960  isExposureEvent  [symbol]
//   0048896c  setInternalUseParam  [symbol]
//   00488978  setExtra  [symbol]
//   004889d0  setExtra  [symbol]
//   00488a24  setExtra  [symbol]
//   00488a7c  setExtra  [symbol]
//   00488ad4  setExtra  [symbol]
//   00488b2c  setExtra  [symbol]
//   00488b98  setTime  [symbol]
//   00488ba4  setUslTag  [symbol]
//   00488bb0  setReactNativeTag  [symbol]
//   00488bbc  setNtTag  [symbol]
//   00488bc8  setXplatTag  [symbol]
//   00488c50  setLocalProfilingTag  [symbol]
//   00488c5c  setExtraJSON  [symbol]
//   00488c68  setAppIdToSendOnBehalfOf  [symbol]
//   00488c74  FUN_00488c74  [none]
//   00488cac  init  [symbol]
//   00488d1c  FUN_00488d1c  [none]
//   0048a8d4  Short  [symbol]
//   0048b2a0  Init  [symbol]
//   0048b2b0  Update  [symbol]
//   0048b890  Final  [symbol]
//   0048bc98  getSnippet  [symbol]
//   0048bdd0  registerChannel  [symbol]
//   0048bdec  frontChannel  [symbol]
//   0048bdf8  nextChannel  [symbol]
//   0048be00  getChannel  [symbol]
//   0048bea4  forEachChannel  [symbol]
//   0048beec  registerChannelCreationHook  [symbol]
//   0048bef4  testOnlyRegisterChannelLookupHook  [symbol]
//   0048befc  setLevel  [symbol]
//   0048c004  setMustFixShouldCrash  [symbol]
//   0048c014  mustFixShouldCrash  [symbol]
//   0048c020  IAmATotalHack_func  [symbol]
//   0048c220  setUseColoredLogOutput  [symbol]
//   0048c264  useColoredLogOutput  [symbol]
//   0048c280  setAlwaysLogToStdOut  [symbol]
//   0048c2a8  alwaysLogToStdOut  [symbol]
//   0048c2c4  setLoggingDelegate  [symbol]
//   0048c2ec  getLoggingDelegate  [symbol]
//   0048c308  setCustomFatalHandler  [symbol]
//   0048c330  setCurrentThreadName  [symbol]
//   0048c360  FUN_0048c360  [none]
//   0048c41c  setPrintLogOriginInDefault  [symbol]
//   0048c444  printLogOrigin  [symbol]
//   0048c5e4  setPrintStackTraceOnFatalError  [symbol]
//   0048c60c  getPrintStackTraceOnFatalError  [symbol]
//   0048c628  onLogMessage  [symbol]
//   0048c7c8  FUN_0048c7c8  [none]
//   0048c86c  ~LoggingDelegate  [symbol]
//   0048c870  ~BackwardsCompatibilityLoggingDelegate  [symbol]
//   0048c874  FUN_0048c874  [none]
//   0048ca84  FUN_0048ca84  [none]
//   0048cce4  FUN_0048cce4  [none]
//   0048cd30  format_error  [symbol]
//   0048cd60  vformat_to_n<char*,,0>  [symbol]
//   0048ce04  grow  [symbol]
//   0048ce5c  format_custom_arg<tm,fmt::v8::formatter<tm,char,void>>  [symbol]
//   0048cef4  format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  [symbol]
//   004951f8  LoadSharedLib  [symbol]
//   00495270  LoadInDefaultNamespace  [symbol]
//   004953e4  Begin  [symbol]

// ==== 0046c1d0  ReadResponse<MrResult>  size=1012

/* reflect::CallServerRPCResult reflect::ReadResponse<MrResult>(unsigned int, unsigned short,
   reflect::TelemetryCollection, char const*, unsigned long, unsigned long, unsigned long,
   std::__ndk1::optional<unsigned long>, ipcScopedMemoryHelper&, MrResult&) */

undefined8
reflect::ReadResponse<MrResult>
          (undefined4 param_1,short param_2,uint param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,char param_10,
          long param_11,undefined8 param_12)

{
  long lVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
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
  undefined **local_e0;
  undefined2 local_d8;
  int *local_d0;
  int *piStack_c8;
  undefined8 uStack_c0;
  int *local_b8;
  int *local_b0;
  undefined8 uStack_a8;
  int *local_a0;
  int *piStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  if (param_3 == 0) {
                    /* catch() { ... } // from try @ 0046c0a4 with catch @ 0046c22c */
    uVar10 = 0;
  }
  else {
    uVar10 = ipc_GetCpuTimestamp();
  }
                    /* catch() { ... } // from try @ 0046c068 with catch @ 0046c230 */
  local_80 = *(undefined8 *)(param_11 + 0x2008);
  uStack_78 = *(undefined8 *)(param_11 + 0x2010);
  local_d8 = 1;
  piStack_c8 = (int *)0x0;
  local_d0 = (int *)0x0;
  local_b8 = (int *)0x0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = (int *)0x0;
  piStack_98 = (int *)0x0;
  local_a0 = (int *)0x0;
  local_e0 = &PTR_FUN_0050b038;
  uStack_88 = 0;
  local_90 = 0;
  uVar11 = FUN_002f5ff8(&local_e0,local_e4,2);
  if ((uVar11 & 1) != 0) {
    if (local_e4[0] != param_2) {
      uVar10 = 6;
      goto LAB_0046c558;
    }
    uVar11 = FUN_002f5ff8(&local_e0,&local_e8,4);
    if ((uVar11 & 1) != 0) {
      plVar12 = (long *)TypeInfoMgr<MrResult>::GetTypeInfo();
      if ((int)plVar12[3] == local_e8) {
        uVar11 = (**(code **)(*plVar12 + 0x28))(plVar12,param_12,&local_e0);
        if ((uVar11 & 1) != 0) {
          local_f8 = 0;
          uStack_f0 = 0;
          local_108 = 0;
          uStack_100 = 0;
          local_118 = 0;
          uStack_110 = 0;
          local_128 = 0;
          uStack_120 = 0;
          piVar3 = local_d0;
          piVar4 = piStack_c8;
          piVar5 = local_b0;
                    /* try { // try from 0046c320 to 0056c38f has its CatchHandler @ 0046c320
                       catch() { ... } // from try @ 0046c320 with catch @ 0046c320
                       catch() { ... } // from try @ 0046c3b0 with catch @ 0046c320 */
          if ((param_3 == 0) ||
             ((((((uVar11 = FUN_002f5ff8(&local_e0,&local_f8,8), (uVar11 & 1) != 0 &&
                  (uVar11 = FUN_002f5ff8(&local_e0,&uStack_f0,8), (uVar11 & 1) != 0)) &&
                 (uVar11 = FUN_002f5ff8(&local_e0,&uStack_100,8), (uVar11 & 1) != 0)) &&
                (uVar11 = FUN_002f5ff8(&local_e0,&local_108,8), (uVar11 & 1) != 0)) &&
               (((param_3 & 0xfffffffe) != 2 ||
                (((uVar11 = FUN_002f5ff8(&local_e0,&uStack_110,8), (uVar11 & 1) != 0 &&
                  (uVar11 = FUN_002f5ff8(&local_e0,&local_118,8), (uVar11 & 1) != 0)) &&
                 (uVar11 = FUN_002f5ff8(&local_e0,&uStack_120,8), (uVar11 & 1) != 0)))))) &&
              ((piVar3 = local_d0, piVar4 = piStack_c8, piVar5 = local_b0, param_3 != 3 ||
               (uVar11 = FUN_002f5ff8(&local_e0,&local_128,8), piVar3 = local_d0,
               piVar4 = piStack_c8, piVar5 = local_b0, (uVar11 & 1) != 0)))))) {
                    /* try { // try from 0046c390 to 0056c3af has its CatchHandler @ 0046c410 */
            for (; piVar8 = piStack_c8, bVar2 = piVar3 != piStack_c8, piStack_c8 = piVar4,
                local_b0 = piVar5, piVar6 = piStack_98, piVar7 = local_b8, bVar2;
                piVar3 = piVar3 + 4) {
              if (*piVar3 == 0) {
                **(undefined4 **)(piVar3 + 2) = 0xffffffff;
              }
              else {
                uVar9 = ipc_GetFdAsClient(param_1);
                **(undefined4 **)(piVar3 + 2) = uVar9;
                    /* try { // try from 0046c3b0 to 0056c42f has its CatchHandler @ 0046c320 */
                ipc_SetFdAsClient(param_1,*piVar3,0xffffffff);
              }
              piVar4 = piStack_c8;
              piVar5 = local_b0;
              piStack_c8 = piVar8;
            }
            for (; piStack_98 = piVar6, piVar3 = local_a0, piVar7 != piVar5; piVar7 = piVar7 + 4) {
              if (*piVar7 == 0) {
                **(undefined8 **)(piVar7 + 2) = 0;
              }
              else {
                uVar13 = ipc_GetSurfaceAsClient(param_1);
                **(undefined8 **)(piVar7 + 2) = uVar13;
                ipc_SetSurfaceAsClient(param_1,*piVar7,0);
                    /* catch() { ... } // from try @ 0046c390 with catch @ 0046c410 */
              }
              piVar6 = piStack_98;
            }
                    /* try { // try from 0046c430 to 0056c49f has its CatchHandler @ 0046c430
                       catch() { ... } // from try @ 0046c430 with catch @ 0046c430
                       catch() { ... } // from try @ 0046c4c0 with catch @ 0046c430 */
            for (; piVar3 != piVar6; piVar3 = piVar3 + 4) {
              if (*piVar3 == 0) {
                **(undefined8 **)(piVar3 + 2) = 0;
              }
              else {
                uVar13 = ipc_GetBinderAsClient(param_1);
                **(undefined8 **)(piVar3 + 2) = uVar13;
                ipc_SetBinderAsClient(param_1,*piVar3,0);
              }
            }
            if (param_3 != 0) {
              uVar13 = ipc_GetTimestamp();
              uVar14 = ipc_GetCpuTimestamp();
              uVar15 = ipc_GetCpuDurationNs(param_6,param_7);
                    /* try { // try from 0046c4a0 to 0056c4bf has its CatchHandler @ 0046c520 */
              uStack_140 = ipc_GetCpuDurationNs(uVar10,uVar14);
              local_188 = uStack_f0;
              uStack_180 = local_f8;
                    /* try { // try from 0046c4c0 to 0056c53f has its CatchHandler @ 0046c430 */
              local_138 = 0;
              if (param_10 != '\0') {
                local_138 = param_9;
              }
              local_178 = uStack_100;
              uStack_170 = local_108;
              local_158 = uStack_110;
              uStack_150 = local_118;
              local_148 = uStack_120;
              uStack_130 = local_128;
              local_1a0 = (uint)(param_3 == 3);
              uStack_19c = param_1;
              local_198 = param_4;
              uStack_190 = param_5;
              local_168 = uVar13;
              uStack_160 = uVar15;
              ipc_RecordRpcPerformance2(&local_1a0);
            }
            uVar10 = 0;
            goto LAB_0046c558;
          }
        }
      }
      else {
        plVar12 = (long *)TypeInfoMgr<reflect::InvalidResponse>::GetTypeInfo();
        if (local_e8 != (int)plVar12[3]) {
          uVar10 = 7;
          goto LAB_0046c558;
        }
                    /* catch() { ... } // from try @ 0046c4a0 with catch @ 0046c520 */
        local_1a0 = 0;
        uVar11 = (**(code **)(*plVar12 + 0x28))(plVar12,&local_1a0,&local_e0);
        if ((uVar11 & 1) != 0) {
          if (local_1a0 == 0) {
            uVar10 = 8;
          }
          else {
            if (local_1a0 != 1) {
              __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                                  "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(530): \"CallServerRPC: Invalid Response with unknown error code\""
                                 );
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = 9;
          }
          goto LAB_0046c558;
        }
      }
    }
  }
  uVar10 = 5;
LAB_0046c558:
  FUN_002f7440(&local_e0);
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}


// ==== 00473754  resize  size=60

/* std::__ndk1::vector<MrShaderUniformValue, std::__ndk1::allocator<MrShaderUniformValue>
   >::resize(unsigned long) */

void __thiscall
std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>::resize
          (vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>> *this,
          ulong param_1)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar2 = lVar1 * -0xf0f0f0f0f0f0f0f;
  if (uVar2 < param_1) {
    __append(this,param_1 + lVar1 * 0xf0f0f0f0f0f0f0f);
    return;
  }
  if (uVar2 - param_1 != 0) {
    *(ulong *)(this + 8) = *(long *)this + param_1 * 0x44;
  }
  return;
}


// ==== 00476b28  ~EventHandler  size=68

/* reflect::EventHandler<MrEventDataBuffer>::~EventHandler() */

void __thiscall
reflect::EventHandler<MrEventDataBuffer>::~EventHandler(EventHandler<MrEventDataBuffer> *this)

{
  EventHandler<MrEventDataBuffer> *pEVar1;
  
                    /* catch() { ... } // from try @ 00476b50 with catch @ 00476b28 */
  pEVar1 = *(EventHandler<MrEventDataBuffer> **)(this + 0x40);
  *(undefined ***)this = &PTR__EventHandler_0051a2a0;
  if (this + 0x20 == pEVar1) {
                    /* catch() { ... } // from try @ 00476b4c with catch @ 00476b5c */
                    /* WARNING: Could not recover jumptable at 0x00476b64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)pEVar1 + 0x20))();
    return;
  }
                    /* try { // try from 00476b4c to 00576b4f has its CatchHandler @ 00476b5c */
  if (pEVar1 != (EventHandler<MrEventDataBuffer> *)0x0) {
                    /* try { // try from 00476b50 to 00576b6f has its CatchHandler @ 00476b28 */
                    /* WARNING: Could not recover jumptable at 0x00476b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)pEVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 00476b6c  ~EventHandler  size=92

/* reflect::EventHandler<MrEventDataBuffer>::~EventHandler() */

void __thiscall
reflect::EventHandler<MrEventDataBuffer>::~EventHandler(EventHandler<MrEventDataBuffer> *this)

{
  EventHandler<MrEventDataBuffer> *pEVar1;
  code *pcVar2;
  
  pEVar1 = *(EventHandler<MrEventDataBuffer> **)(this + 0x40);
  *(undefined ***)this = &PTR__EventHandler_0051a2a0;
  if (this + 0x20 == pEVar1) {
                    /* try { // try from 00476bb0 to 00576bd3 has its CatchHandler @ 00476bb0
                       catch() { ... } // from try @ 00476bb0 with catch @ 00476bb0
                       catch() { ... } // from try @ 00476bdc with catch @ 00476bb0 */
    pcVar2 = *(code **)(*(long *)pEVar1 + 0x20);
  }
  else {
    if (pEVar1 == (EventHandler<MrEventDataBuffer> *)0x0) goto LAB_00476bb8;
    pcVar2 = *(code **)(*(long *)pEVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00476bb8:
  operator_delete(this);
  return;
}


// ==== 00476bc8  HandleEvent  size=308

/* reflect::EventHandler<MrEventDataBuffer>::HandleEvent(reflect::ReaderMemory&) */

uint __thiscall
reflect::EventHandler<MrEventDataBuffer>::HandleEvent
          (EventHandler<MrEventDataBuffer> *this,ReaderMemory *param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  int local_b4;
  undefined1 auStack_b0 [120];
  long local_38;
  
                    /* try { // try from 00476bd4 to 00576bdb has its CatchHandler @ 00476bf4 */
                    /* try { // try from 00476bdc to 00576c07 has its CatchHandler @ 00476bb0 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00476bd4 with catch @ 00476bf4 */
                    /* try { // try from 00476c9c to 00576cbf has its CatchHandler @ 00476c9c
                       catch() { ... } // from try @ 00476c9c with catch @ 00476c9c
                       catch() { ... } // from try @ 00476cc8 with catch @ 00476c9c */
  if (((reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrEventDataBuffer>)::reflect_typeInfo & 1)
       == 0) &&
     (iVar3 = __cxa_guard_acquire(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrEventDataBuffer>)
                                   ::reflect_typeInfo), iVar3 != 0)) {
                    /* try { // try from 00476cc0 to 00576cc7 has its CatchHandler @ 00476ce0 */
                    /* try { // try from 00476cc8 to 00576cf3 has its CatchHandler @ 00476c9c */
    DAT_005505d0 = "MrEventDataBuffer";
    DAT_005505d8 = 0x78;
    DAT_005505e0 = 0x3c6b921a;
    DAT_005505e4 = 1;
                    /* catch() { ... } // from try @ 00476cc0 with catch @ 00476ce0 */
    reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrEventDataBuffer>)::reflect_typeInfo =
         &PTR_FUN_0050f730;
    __cxa_guard_release(&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrEventDataBuffer>)::
                         reflect_typeInfo);
  }
                    /* catch() { ... } // from try @ 00476c30 with catch @ 00476c08 */
  local_b4 = 0;
  uVar4 = FUN_002f5ff8(param_1,&local_b4,4);
  uVar2 = 0;
  if ((uVar4 & 1) != 0) {
                    /* try { // try from 00476c2c to 00576c2f has its CatchHandler @ 00476c3c */
                    /* try { // try from 00476c30 to 00576c4f has its CatchHandler @ 00476c08 */
    if (DAT_005505e0 == local_b4) {
                    /* catch() { ... } // from try @ 00476c2c with catch @ 00476c3c */
      uVar2 = (*(code *)reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrEventDataBuffer>)::
                        reflect_typeInfo[5])
                        (&reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrEventDataBuffer>)::
                          reflect_typeInfo,auStack_b0,param_1);
      if ((uVar2 & 1) != 0) {
        plVar5 = *(long **)(this + 0x40);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00476d1c with catch @ 00476cf4 */
          FUN_002f6178();
        }
        (**(code **)(*plVar5 + 0x30))(plVar5,auStack_b0);
      }
    }
    else {
      uVar2 = 0;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00476ddc  clear  size=96

/* std::__ndk1::__list_imp<MrEventDataBuffer, std::__ndk1::allocator<MrEventDataBuffer> >::clear()
    */

void __thiscall
std::__ndk1::__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>>::clear
          (__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> *this)

{
  long lVar1;
  __list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> *p_Var2;
  __list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> *p_Var3;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    p_Var2 = *(__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> **)(this + 8)
    ;
                    /* try { // try from 00476df8 to 00576dfb has its CatchHandler @ 00476e08 */
                    /* try { // try from 00476dfc to 00576e1b has its CatchHandler @ 00476dd4 */
    *(undefined8 *)(*(long *)p_Var2 + 8) = *(undefined8 *)(lVar1 + 8);
                    /* catch() { ... } // from try @ 00476df8 with catch @ 00476e08 */
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)p_Var2;
    *(undefined8 *)(this + 0x10) = 0;
    while (p_Var2 != this) {
      p_Var3 = *(__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> **)
                (p_Var2 + 8);
      operator_delete(p_Var2);
      p_Var2 = p_Var3;
    }
  }
  return;
}


// ==== 0047c228  find<int>  size=180

/* std::__ndk1::__hash_const_iterator<std::__ndk1::__hash_node<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, void*>*>
   std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, std::__ndk1::__unordered_map_hasher<int,
   std::__ndk1::__hash_value_type<int, reflect::TypeInfo_ChainedStructDerived*>,
   std::__ndk1::hash<int>, std::__ndk1::equal_to<int>, true>,
   std::__ndk1::__unordered_map_equal<int, std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, std::__ndk1::equal_to<int>, std::__ndk1::hash<int>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*> > >::find<int>(int const&) const */

long * __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
::find<int>(__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
            *this,int *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  uVar2 = *(ulong *)(this + 8);
  if (uVar2 != 0) {
                    /* try { // try from 0047c230 to 0057c273 has its CatchHandler @ 0047b6f0 */
    uVar3 = (ulong)*param_1;
    uVar8 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar2 >> 
                                                  8)),POPCOUNT((char)uVar2))))))));
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar9 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7);
    if ((uVar9 & 0xffffffff) < 2) {
      uVar4 = uVar2 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar2 <= uVar3) {
        uVar4 = 0;
        if (uVar2 != 0) {
          uVar4 = uVar3 / uVar2;
        }
        uVar4 = uVar3 - uVar4 * uVar2;
      }
    }
    plVar5 = *(long **)(*(long *)this + uVar4 * 8);
                    /* try { // try from 0047c274 to 0057c27f has its CatchHandler @ 0047cb78 */
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 != (long *)0x0) {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar3) {
            if ((int)plVar5[2] == *param_1) {
              return plVar5;
            }
          }
          else {
            if ((uVar9 & 0xffffffff) < 2) {
              uVar6 = uVar6 & uVar2 - 1;
            }
            else if (uVar2 <= uVar6) {
              uVar1 = 0;
              if (uVar2 != 0) {
                uVar1 = uVar6 / uVar2;
              }
              uVar6 = uVar6 - uVar1 * uVar2;
            }
            if (uVar6 != uVar4) {
              return (long *)0x0;
            }
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      return (long *)0x0;
    }
  }
  return (long *)0x0;
}


// ==== 0047df88  GetFullName  size=268

/* reflect::TypeInfo_StdVector<XrVector3f>::GetFullName() const */

void reflect::TypeInfo_StdVector<XrVector3f>::GetFullName(void)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  long in_x0;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 *in_x8;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"std::vector<");
  (**(code **)(**(long **)(in_x0 + 0x20) + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  in_x8[2] = puVar5[2];
  in_x8[1] = uVar7;
  *in_x8 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0047e250  resize  size=60

/* std::__ndk1::vector<XrVector3f, std::__ndk1::allocator<XrVector3f> >::resize(unsigned long) */

void __thiscall
std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>::resize
          (vector<XrVector3f,std::__ndk1::allocator<XrVector3f>> *this,ulong param_1)

{
  long lVar1;
  ulong uVar2;
  
                    /* try { // try from 0047e25c to 0057e267 has its CatchHandler @ 0047e3d0 */
  lVar1 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar2 = lVar1 * -0x5555555555555555;
  if (uVar2 < param_1) {
    __append(this,param_1 + lVar1 * 0x5555555555555555);
    return;
  }
  if (uVar2 - param_1 != 0) {
    *(ulong *)(this + 8) = *(long *)this + param_1 * 0xc;
  }
  return;
}


// ==== 0047e87c  GetFullName  size=268

/* reflect::TypeInfo_StdArray<float, 30000ul>::GetFullName() const */

void reflect::TypeInfo_StdArray<float,30000ul>::GetFullName(void)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  long in_x0;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 *in_x8;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
                    /* try { // try from 0047e890 to 0057e8cf has its CatchHandler @ 0047f3d8 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"std::array<");
  (**(code **)(**(long **)(in_x0 + 0x20) + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
                    /* try { // try from 0047e8f0 to 0057e8ff has its CatchHandler @ 0047f430 */
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
                    /* try { // try from 0047e900 to 0057e913 has its CatchHandler @ 0047f3c4 */
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  in_x8[2] = puVar5[2];
  in_x8[1] = uVar7;
  *in_x8 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0047eb20  GetFullName  size=268

/* reflect::TypeInfo_StdArray<float, 10000ul>::GetFullName() const */

void reflect::TypeInfo_StdArray<float,10000ul>::GetFullName(void)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  long in_x0;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 *in_x8;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"std::array<");
                    /* try { // try from 0047eb68 to 0057eba3 has its CatchHandler @ 0047f348 */
  (**(code **)(**(long **)(in_x0 + 0x20) + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  in_x8[2] = puVar5[2];
  in_x8[1] = uVar7;
  *in_x8 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
                    /* try { // try from 0047ebe0 to 0057ebef has its CatchHandler @ 0047f344 */
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
                    /* try { // try from 0047ebf0 to 0057ebff has its CatchHandler @ 0047f330 */
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
                    /* try { // try from 0047ec08 to 0057ec0f has its CatchHandler @ 0047f318 */
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0047ec20 to 0057ec2b has its CatchHandler @ 0047f300 */
  return;
}


// ==== 0047ef58  FUN_0047ef58  size=36

void FUN_0047ef58(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
                    /* try { // try from 0047ef68 to 0057efdb has its CatchHandler @ 0047f1a4 */
  *puVar1 = &PTR_FUN_0051a8f8;
  return;
}


// ==== 0047ef7c  FUN_0047ef7c  size=16

void FUN_0047ef7c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051a8f8;
  return;
}


// ==== 0047ef8c  FUN_0047ef8c  size=8

void FUN_0047ef8c(void)

{
  operator_new(0x28);
  return;
}


// ==== 0047ef94  FUN_0047ef94  size=80

long FUN_0047ef94(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI18MrPassthroughStyleE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE3$_8"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI18MrPassthroughStyleE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE3$_8"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047efe4  FUN_0047efe4  size=12

undefined ** FUN_0047efe4(void)

{
  return &PTR_PTR_0051a958;
}


// ==== 0047eff0  FUN_0047eff0  size=36

void FUN_0047eff0(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_0051a978;
  return;
}


// ==== 0047f014  FUN_0047f014  size=16

void FUN_0047f014(undefined8 param_1,undefined8 *param_2)

{
                    /* try { // try from 0047f01c to 0057f027 has its CatchHandler @ 0047f42c */
  *param_2 = &PTR_FUN_0051a978;
  return;
}


// ==== 0047f024  FUN_0047f024  size=80

long FUN_0047f024(long param_1,long param_2)

{
  int iVar1;
  
                    /* try { // try from 0047f028 to 0057f033 has its CatchHandler @ 0047f194 */
                    /* try { // try from 0047f038 to 0057f047 has its CatchHandler @ 0047f178 */
                    /* try { // try from 0047f048 to 0057f10b has its CatchHandler @ 0047e410 */
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI18MrPassthroughStyleE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE3$_9"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI18MrPassthroughStyleE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE3$_9"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047f074  FUN_0047f074  size=12

undefined * FUN_0047f074(void)

{
  return &DAT_0051a9d8;
}


// ==== 0047f080  FUN_0047f080  size=36

void FUN_0047f080(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_0051a9f8;
  return;
}


// ==== 0047f0a4  FUN_0047f0a4  size=16

void FUN_0047f0a4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051a9f8;
  return;
}


// ==== 0047f0b4  FUN_0047f0b4  size=80

long FUN_0047f0b4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI27MrPassthroughHandsIntensityE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_10"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI27MrPassthroughHandsIntensityE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_10"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047f104  FUN_0047f104  size=12

undefined ** FUN_0047f104(void)

{
                    /* try { // try from 0047f10c to 0057f123 has its CatchHandler @ 0047f2cc */
  return &PTR_PTR_0051aa58;
}


// ==== 0047f110  FUN_0047f110  size=36

void FUN_0047f110(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
                    /* try { // try from 0047f124 to 0057f493 has its CatchHandler @ 0047e410 */
  *puVar1 = &PTR_FUN_0051aa78;
  return;
}


// ==== 0047f134  FUN_0047f134  size=16

void FUN_0047f134(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051aa78;
  return;
}


// ==== 0047f144  FUN_0047f144  size=80

long FUN_0047f144(long param_1,long param_2)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0047f038 with catch @ 0047f178 */
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI27MrPassthroughHandsIntensityE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_11"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI27MrPassthroughHandsIntensityE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_11"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047f194  FUN_0047f194  size=12

undefined ** FUN_0047f194(void)

{
                    /* catch() { ... } // from try @ 0047f028 with catch @ 0047f194 */
  return &PTR_PTR_0051aad8;
}


// ==== 0047f2cc  GetFullName  size=268

/* reflect::TypeInfo_CArray<unsigned char, 256ul>::GetFullName() const */

void reflect::TypeInfo_CArray<unsigned_char,256ul>::GetFullName(void)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  long in_x0;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 *in_x8;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
                    /* catch() { ... } // from try @ 0047f10c with catch @ 0047f2cc */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 0047ec50 with catch @ 0047f2e4 */
  local_38 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 0047ec20 with catch @ 0047f300 */
  FUN_002ca5f0(local_68,"CArray<");
                    /* catch() { ... } // from try @ 0047ec08 with catch @ 0047f318 */
  (**(code **)(**(long **)(in_x0 + 0x20) + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
                    /* catch() { ... } // from try @ 0047ebf0 with catch @ 0047f330 */
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
                    /* catch() { ... } // from try @ 0047ebe0 with catch @ 0047f344 */
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
                    /* catch() { ... } // from try @ 0047eb68 with catch @ 0047f348 */
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* catch() { ... } // from try @ 0047eaf0 with catch @ 0047f364 */
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  in_x8[2] = puVar5[2];
  in_x8[1] = uVar7;
  *in_x8 = uVar6;
                    /* catch() { ... } // from try @ 0047ea80 with catch @ 0047f378 */
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
                    /* catch() { ... } // from try @ 0047ea18 with catch @ 0047f394 */
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 0047e99c with catch @ 0047f3a8 */
    operator_delete(local_58);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 0047e900 with catch @ 0047f3c4 */
  return;
}


// ==== 0047f5c0  FUN_0047f5c0  size=36

void FUN_0047f5c0(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_0051ab50;
  return;
}


// ==== 0047f5e4  FUN_0047f5e4  size=16

void FUN_0047f5e4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051ab50;
  return;
}


// ==== 0047f5f4  FUN_0047f5f4  size=8

void FUN_0047f5f4(void)

{
  operator_new(0x110);
  return;
}


// ==== 0047f5fc  FUN_0047f5fc  size=80

long FUN_0047f5fc(long param_1,long param_2)

{
  int iVar1;
  
                    /* try { // try from 0047f614 to 0057f62b has its CatchHandler @ 0047f690 */
                    /* try { // try from 0047f62c to 0057f6db has its CatchHandler @ 0047f494 */
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI31MrPassthroughColorMapMonoToMonoE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_12"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI31MrPassthroughColorMapMonoToMonoE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_12"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047f64c  FUN_0047f64c  size=12

undefined * FUN_0047f64c(void)

{
  return &DAT_0051abb0;
}


// ==== 0047f658  FUN_0047f658  size=36

void FUN_0047f658(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_0051abd0;
                    /* catch() { ... } // from try @ 0047f584 with catch @ 0047f674 */
  return;
}


// ==== 0047f67c  FUN_0047f67c  size=16

void FUN_0047f67c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051abd0;
  return;
}


// ==== 0047f68c  FUN_0047f68c  size=80

long FUN_0047f68c(long param_1,long param_2)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0047f614 with catch @ 0047f690 */
                    /* catch() { ... } // from try @ 0047f574 with catch @ 0047f6a8 */
                    /* catch() { ... } // from try @ 0047f548 with catch @ 0047f6b8 */
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI31MrPassthroughColorMapMonoToMonoE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_13"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI31MrPassthroughColorMapMonoToMonoE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_13"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047f6dc  FUN_0047f6dc  size=12

undefined ** FUN_0047f6dc(void)

{
                    /* catch() { ... } // from try @ 0047f7f8 with catch @ 0047f6dc */
  return &PTR_PTR_0051ac30;
}


// ==== 0047f794  GetFullName  size=268

/* reflect::TypeInfo_CArray<XrColor4f, 256ul>::GetFullName() const */

void reflect::TypeInfo_CArray<XrColor4f,256ul>::GetFullName(void)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  long in_x0;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 *in_x8;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
                    /* try { // try from 0047f7a8 to 0057f7b3 has its CatchHandler @ 0047f858 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"CArray<");
  (**(code **)(**(long **)(in_x0 + 0x20) + 0x10))(local_80);
                    /* try { // try from 0047f7ec to 0057f7f7 has its CatchHandler @ 0047f85c */
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
                    /* try { // try from 0047f7f8 to 0057f893 has its CatchHandler @ 0047f6dc */
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  in_x8[2] = puVar5[2];
  in_x8[1] = uVar7;
  *in_x8 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
                    /* catch() { ... } // from try @ 0047f7a8 with catch @ 0047f858 */
                    /* catch() { ... } // from try @ 0047f7ec with catch @ 0047f85c */
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
                    /* catch() { ... } // from try @ 0047f774 with catch @ 0047f878 */
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0047fa90  FUN_0047fa90  size=36

void FUN_0047fa90(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
                    /* try { // try from 0047faa8 to 0057fac3 has its CatchHandler @ 0047fb68 */
  *puVar1 = &PTR_FUN_0051aca8;
  return;
}


// ==== 0047fab4  FUN_0047fab4  size=16

void FUN_0047fab4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051aca8;
  return;
}


// ==== 0047fac4  FUN_0047fac4  size=8

void FUN_0047fac4(void)

{
                    /* try { // try from 0047fac4 to 0057facf has its CatchHandler @ 0047fb58 */
  operator_new(0x1010);
  return;
}


// ==== 0047facc  FUN_0047facc  size=80

long FUN_0047facc(long param_1,long param_2)

{
  int iVar1;
  
                    /* try { // try from 0047fad4 to 0057fae3 has its CatchHandler @ 0047fb3c */
                    /* try { // try from 0047fae4 to 0057fb8b has its CatchHandler @ 0047fa68 */
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI31MrPassthroughColorMapMonoToRgbaE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_14"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI31MrPassthroughColorMapMonoToRgbaE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_14"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047fb1c  FUN_0047fb1c  size=12

undefined ** FUN_0047fb1c(void)

{
  return &PTR_PTR_0051ad08;
}


// ==== 0047fb28  FUN_0047fb28  size=36

void FUN_0047fb28(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
                    /* catch() { ... } // from try @ 0047fad4 with catch @ 0047fb3c */
  *puVar1 = &PTR_FUN_0051ad28;
  return;
}


// ==== 0047fb4c  FUN_0047fb4c  size=16

void FUN_0047fb4c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051ad28;
                    /* catch() { ... } // from try @ 0047fac4 with catch @ 0047fb58 */
  return;
}


// ==== 0047fb5c  FUN_0047fb5c  size=80

long FUN_0047fb5c(long param_1,long param_2)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0047faa8 with catch @ 0047fb68 */
                    /* try { // try from 0047fb8c to 0057fc4f has its CatchHandler @ 0047fb8c
                       catch() { ... } // from try @ 0047fb8c with catch @ 0047fb8c
                       catch() { ... } // from try @ 004800a4 with catch @ 0047fb8c
                       catch() { ... } // from try @ 00480148 with catch @ 0047fb8c
                       catch() { ... } // from try @ 004801a4 with catch @ 0047fb8c */
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI31MrPassthroughColorMapMonoToRgbaE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_15"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI31MrPassthroughColorMapMonoToRgbaE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_15"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047fbac  FUN_0047fbac  size=12

undefined ** FUN_0047fbac(void)

{
  return &PTR_PTR_0051ad88;
}


// ==== 0047fbb8  FUN_0047fbb8  size=36

void FUN_0047fbb8(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_0051ada8;
  return;
}


// ==== 0047fbdc  FUN_0047fbdc  size=16

void FUN_0047fbdc(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051ada8;
  return;
}


// ==== 0047fbec  FUN_0047fbec  size=80

long FUN_0047fbec(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI33XrPassthroughColorMapMonoToMonoFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_16"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI33XrPassthroughColorMapMonoToMonoFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_16"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047fc3c  FUN_0047fc3c  size=12

undefined * FUN_0047fc3c(void)

{
  return &DAT_0051ae08;
}


// ==== 0047fc48  FUN_0047fc48  size=36

void FUN_0047fc48(void)

{
  undefined8 *puVar1;
  
                    /* try { // try from 0047fc50 to 0057fc57 has its CatchHandler @ 00480184 */
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_0051ae28;
  return;
}


// ==== 0047fc6c  FUN_0047fc6c  size=16

void FUN_0047fc6c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051ae28;
  return;
}


// ==== 0047fc7c  FUN_0047fc7c  size=80

long FUN_0047fc7c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI33XrPassthroughColorMapMonoToMonoFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_17"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI33XrPassthroughColorMapMonoToMonoFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_17"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
                    /* try { // try from 0047fcb4 to 0057fcbb has its CatchHandler @ 0048017c */
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047fccc  FUN_0047fccc  size=12

undefined ** FUN_0047fccc(void)

{
                    /* try { // try from 0047fccc to 0057fce3 has its CatchHandler @ 00480174 */
  return &PTR_PTR_0051ae88;
}


// ==== 0047fcd8  FUN_0047fcd8  size=36

void FUN_0047fcd8(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_0051aea8;
  return;
}


// ==== 0047fcfc  FUN_0047fcfc  size=16

void FUN_0047fcfc(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051aea8;
  return;
}


// ==== 0047fd0c  FUN_0047fd0c  size=80

long FUN_0047fd0c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI33XrPassthroughColorMapMonoToRgbaFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_18"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI33XrPassthroughColorMapMonoToRgbaFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_18"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047fd5c  FUN_0047fd5c  size=12

undefined ** FUN_0047fd5c(void)

{
  return &PTR_PTR_0051af08;
}


// ==== 0047fd68  FUN_0047fd68  size=36

void FUN_0047fd68(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_0051af28;
  return;
}


// ==== 0047fd8c  FUN_0047fd8c  size=16

void FUN_0047fd8c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051af28;
  return;
}


// ==== 0047fd9c  FUN_0047fd9c  size=80

long FUN_0047fd9c(long param_1,long param_2)

{
  int iVar1;
  
                    /* try { // try from 0047fdac to 0057fde3 has its CatchHandler @ 00480190 */
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI33XrPassthroughColorMapMonoToRgbaFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_19"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI33XrPassthroughColorMapMonoToRgbaFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_19"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047fdec  FUN_0047fdec  size=12

undefined ** FUN_0047fdec(void)

{
  return &PTR_PTR_0051af88;
}


// ==== 0047fdf8  FUN_0047fdf8  size=36

void FUN_0047fdf8(void)

{
  undefined8 *puVar1;
  
                    /* try { // try from 0047fdfc to 0057fdff has its CatchHandler @ 00480158 */
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_0051afa8;
  return;
}


// ==== 0047fe1c  FUN_0047fe1c  size=16

void FUN_0047fe1c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051afa8;
  return;
}


// ==== 0047fe2c  FUN_0047fe2c  size=8

void FUN_0047fe2c(void)

{
  operator_new(0x20);
  return;
}


// ==== 0047fe34  FUN_0047fe34  size=80

long FUN_0047fe34(long param_1,long param_2)

{
  int iVar1;
  
                    /* try { // try from 0047fe54 to 0057fec7 has its CatchHandler @ 00480194 */
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI43XrPassthroughBrightnessContrastSaturationFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_20"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI43XrPassthroughBrightnessContrastSaturationFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_20"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047fe84  FUN_0047fe84  size=12

undefined ** FUN_0047fe84(void)

{
  return &PTR_PTR_0051b008;
}


// ==== 0047fe90  FUN_0047fe90  size=36

void FUN_0047fe90(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_0051b028;
  return;
}


// ==== 0047feb4  FUN_0047feb4  size=16

void FUN_0047feb4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051b028;
  return;
}


// ==== 0047fec4  FUN_0047fec4  size=80

long FUN_0047fec4(long param_1,long param_2)

{
  int iVar1;
  
                    /* try { // try from 0047fed0 to 0057fedb has its CatchHandler @ 00480150 */
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI43XrPassthroughBrightnessContrastSaturationFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_21"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI43XrPassthroughBrightnessContrastSaturationFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_21"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 0047ff14  FUN_0047ff14  size=12

undefined ** FUN_0047ff14(void)

{
  return &PTR_PTR_0051b088;
}


// ==== 0047ffcc  GetFullName  size=268

/* reflect::TypeInfo_CArray<unsigned char, 1048576ul>::GetFullName() const */

void reflect::TypeInfo_CArray<unsigned_char,1048576ul>::GetFullName(void)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  long in_x0;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 *in_x8;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
                    /* try { // try from 0047ffd4 to 0058001f has its CatchHandler @ 00480178 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"CArray<");
  (**(code **)(**(long **)(in_x0 + 0x20) + 0x10))(local_80);
                    /* try { // try from 00480028 to 0058003f has its CatchHandler @ 00480194 */
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
                    /* try { // try from 00480040 to 0058004b has its CatchHandler @ 00480170 */
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
                    /* try { // try from 0048004c to 00580057 has its CatchHandler @ 0048016c */
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
                    /* try { // try from 00480058 to 00580063 has its CatchHandler @ 00480168 */
                    /* try { // try from 00480064 to 0058006f has its CatchHandler @ 00480164 */
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
                    /* try { // try from 00480070 to 0058007b has its CatchHandler @ 00480160 */
  in_x8[2] = puVar5[2];
  in_x8[1] = uVar7;
  *in_x8 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
                    /* try { // try from 00480088 to 005800a3 has its CatchHandler @ 0048018c */
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
                    /* try { // try from 004800a4 to 005800b3 has its CatchHandler @ 0047fb8c */
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
                    /* try { // try from 004800b4 to 005800cf has its CatchHandler @ 0048018c */
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004800d4 to 005800d7 has its CatchHandler @ 0048014c */
    __stack_chk_fail();
  }
  return;
}


// ==== 004802c0  FUN_004802c0  size=36

void FUN_004802c0(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_0051b100;
  return;
}


// ==== 004802e4  FUN_004802e4  size=16

void FUN_004802e4(undefined8 param_1,undefined8 *param_2)

{
                    /* try { // try from 004802e4 to 005802eb has its CatchHandler @ 00480a9c */
  *param_2 = &PTR_FUN_0051b100;
  return;
}


// ==== 004802f4  FUN_004802f4  size=12

void FUN_004802f4(void)

{
  operator_new(0x100018);
  return;
}


// ==== 00480300  FUN_00480300  size=80

long FUN_00480300(long param_1,long param_2)

{
  int iVar1;
  
                    /* try { // try from 00480310 to 00580317 has its CatchHandler @ 00480a94 */
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI32XrPassthroughColorMapRgbToRgbaFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_22"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI32XrPassthroughColorMapRgbToRgbaFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_22"
                          ), iVar1 == 0)) {
                    /* try { // try from 00480340 to 00580347 has its CatchHandler @ 00480a8c */
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


// ==== 00480350  FUN_00480350  size=12

undefined ** FUN_00480350(void)

{
  return &PTR_PTR_0051b160;
}


// ==== 0048035c  FUN_0048035c  size=36

void FUN_0048035c(void)

{
  undefined8 *puVar1;
  
                    /* try { // try from 00480364 to 0058036b has its CatchHandler @ 00480a84 */
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_0051b180;
  return;
}


// ==== 00480380  FUN_00480380  size=16

void FUN_00480380(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0051b180;
  return;
}


// ==== 00480390  FUN_00480390  size=80

long FUN_00480390(long param_1,long param_2)

{
  int iVar1;
  
                    /* try { // try from 00480390 to 00580397 has its CatchHandler @ 00480a7c */
                    /* try { // try from 004803b8 to 005803bf has its CatchHandler @ 00480a74 */
  if ((*(char **)(param_2 + 8) ==
       "ZN7reflect11TypeInfoMgrI32XrPassthroughColorMapRgbToRgbaFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_23"
      ) || (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN7reflect11TypeInfoMgrI32XrPassthroughColorMapRgbToRgbaFBE19InitTypeInfoDerivedEPNS_29TypeInfo_ChainedStructDerivedEE4$_23"
                          ), iVar1 == 0)) {
    param_1 = param_1 + 8;
  }
  else {
    param_1 = 0;
  }
                    /* try { // try from 004803d8 to 005803e7 has its CatchHandler @ 00480aa4 */
  return param_1;
}


// ==== 004803e0  FUN_004803e0  size=12

undefined ** FUN_004803e0(void)

{
                    /* try { // try from 004803e8 to 005803f3 has its CatchHandler @ 00480a5c */
  return &PTR_PTR_0051b1e0;
}


// ==== 00480498  GetFullName  size=268

/* reflect::TypeInfo_StdVector<MrShaderUniformValue>::GetFullName() const */

void reflect::TypeInfo_StdVector<MrShaderUniformValue>::GetFullName(void)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  long in_x0;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 *in_x8;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"std::vector<");
  (**(code **)(**(long **)(in_x0 + 0x20) + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
                    /* try { // try from 00480514 to 00580553 has its CatchHandler @ 00480a10 */
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  in_x8[2] = puVar5[2];
  in_x8[1] = uVar7;
  *in_x8 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
                    /* try { // try from 00480574 to 00580583 has its CatchHandler @ 00480aa4 */
    operator_delete(local_58);
  }
                    /* try { // try from 00480584 to 0058058f has its CatchHandler @ 004809fc */
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00480590 to 005805cb has its CatchHandler @ 004809e0 */
  return;
}


// ==== 004808b4  GetFullName  size=268

/* reflect::TypeInfo_StdVector<MrShaderUniformMetadata>::GetFullName() const */

void reflect::TypeInfo_StdVector<MrShaderUniformMetadata>::GetFullName(void)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  long in_x0;
  ulong *puVar4;
  undefined8 *puVar5;
  undefined8 *in_x8;
  undefined8 uVar6;
  undefined8 uVar7;
  byte local_80 [8];
  ulong local_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
                    /* try { // try from 004808b8 to 00580b27 has its CatchHandler @ 004801c8 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_68,"std::vector<");
  (**(code **)(**(long **)(in_x0 + 0x20) + 0x10))(local_80);
                    /* catch() { ... } // from try @ 004807ac with catch @ 0048090c */
  uVar1 = (ulong)(local_80[0] >> 1);
  pcVar3 = (char *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pcVar3 = local_70;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_68,pcVar3,uVar1);
                    /* catch() { ... } // from try @ 0048079c with catch @ 00480928 */
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = *puVar4;
                    /* catch() { ... } // from try @ 00480724 with catch @ 00480938 */
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  puVar5 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
                    /* catch() { ... } // from try @ 00480718 with catch @ 00480954 */
  uVar7 = puVar5[1];
  uVar6 = *puVar5;
  in_x8[2] = puVar5[2];
  in_x8[1] = uVar7;
  *in_x8 = uVar6;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* catch() { ... } // from try @ 00480690 with catch @ 00480968 */
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((local_80[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 00480684 with catch @ 00480984 */
    operator_delete(local_70);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
                    /* catch() { ... } // from try @ 00480608 with catch @ 00480998 */
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 004805fc with catch @ 004809b4 */
  return;
}


// ==== 00480b7c  resize  size=60

/* std::__ndk1::vector<MrShaderUniformMetadata, std::__ndk1::allocator<MrShaderUniformMetadata>
   >::resize(unsigned long) */

void __thiscall
std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>::resize
          (vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>> *this,
          ulong param_1)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar2 = lVar1 * -0xf0f0f0f0f0f0f0f;
  if (uVar2 < param_1) {
    __append(this,param_1 + lVar1 * 0xf0f0f0f0f0f0f0f);
    return;
  }
  if (uVar2 - param_1 != 0) {
    *(ulong *)(this + 8) = *(long *)this + param_1 * 0x44;
  }
  return;
}


// ==== 00481438  registerHandle<mr::MrSessionInterface>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::MrSessionInterface>(mr::HandleManager&,
   mr::MrSessionInterface*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::MrSessionInterface>
               (HandleManager *param_1,MrSessionInterface *param_2,ulong param_3)

{
  registerHandle();
  return;
}


// ==== 00481444  registerHandle  size=632

/* mr::HandleManagedObject::registerHandle(mr::HandleManager&, void*, mr::HandleDataType, unsigned
   long) */

void mr::HandleManagedObject::registerHandle
               (long param_1,HandleManager *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 8);
                    /* catch() { ... } // from try @ 0048137c with catch @ 00481468 */
  if (lVar7 == 0) {
    uVar3 = HandleManager::registerHandle(param_2,param_1,param_3,param_4);
                    /* catch() { ... } // from try @ 0048140c with catch @ 00481484 */
    lVar4 = FUN_00506050(0,uVar3,(long *)(param_1 + 8));
                    /* catch() { ... } // from try @ 0048136c with catch @ 0048149c */
    if (lVar4 == 0) {
      *(HandleManager **)(param_1 + 0x10) = param_2;
      return;
    }
    if ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
         ::channel[0x10] & 0xf) != 0) {
      if (((DAT_00551d98 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551d98), iVar2 != 0)) {
        DAT_00551d88 = 60000000000;
        DAT_00551d80 = -0x8000000000000000;
        DAT_00551d90 = 0;
        __cxa_guard_release(&DAT_00551d98);
      }
      lVar5 = std::__ndk1::chrono::steady_clock::now();
      lVar4 = DAT_00551d80;
      if ((lVar5 < DAT_00551d80) ||
         (lVar5 = FUN_00506020(DAT_00551d80,DAT_00551d88 + lVar5), lVar5 != lVar4)) {
        FUN_00506110(1,&DAT_00551d90);
      }
      else {
        uVar1 = FUN_005060b0(0,&DAT_00551d90);
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>
                  (arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
                   ::channel,1,
                   "{}: {}Handle registration race detected for object of type {}, handle {}.",0x49,
                   "MIXEDREALITY.Handle",0x13,uVar1,param_4,uVar3);
      }
    }
    uVar6 = arvr::logging::mustFixShouldCrash();
    if ((uVar6 & 1) == 0) {
      return;
    }
    arvr::logging::detail::CheckFormatter<mr::HandleDataType,unsigned_long>::
    fmtAndLogFatal<char_const*,mr::HandleDataType,unsigned_long>
              ((CheckFormatter<mr::HandleDataType,unsigned_long> *)0x0,"Fatal error",
               "Handle registration race detected for object of type {}, handle {}.",0x43,param_4,
               uVar3);
  }
  else {
    if ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
         ::channel[0x10] & 0xf) == 0) {
      return;
    }
    if ((DAT_00551d78 & 1) != 0) goto LAB_004814e0;
  }
  iVar2 = __cxa_guard_acquire(&DAT_00551d78);
  if (iVar2 != 0) {
    DAT_00551d68 = 60000000000;
    DAT_00551d60 = -0x8000000000000000;
    DAT_00551d70 = 0;
    __cxa_guard_release(&DAT_00551d78);
  }
LAB_004814e0:
  lVar5 = std::__ndk1::chrono::steady_clock::now();
  lVar4 = DAT_00551d60;
  if ((lVar5 < DAT_00551d60) ||
     (lVar5 = FUN_00506020(DAT_00551d60,DAT_00551d68 + lVar5), lVar5 != lVar4)) {
    FUN_00506110(1,&DAT_00551d70);
  }
  else {
    uVar1 = FUN_005060b0(0,&DAT_00551d70);
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
               ::channel,1,"{}: {}Double-registering an object of type {}, current handle {}.",0x41,
               "MIXEDREALITY.Handle",0x13,uVar1,param_4,lVar7);
  }
                    /* catch() { ... } // from try @ 00481344 with catch @ 004814ac */
  return;
}


// ==== 00481708  internalInterfaceForHandle<mr::MrFeatureInterface>  size=24

/* mr::MrFeatureInterface*
   mr::HandleManager::internalInterfaceForHandle<mr::MrFeatureInterface>(unsigned long) const */

MrFeatureInterface * __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::MrFeatureInterface>
          (HandleManager *this,ulong param_1)

{
  MrFeatureInterface *pMVar1;
  
  if (param_1 >> 0x38 == 2) {
    pMVar1 = (MrFeatureInterface *)internalInterfaceForHandle(this,param_1);
    return pMVar1;
  }
  return (MrFeatureInterface *)0x0;
}


// ==== 00481854  HandleManagedObject  size=24

/* mr::HandleManagedObject::HandleManagedObject() */

void __thiscall mr::HandleManagedObject::HandleManagedObject(HandleManagedObject *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__HandleManagedObject_0051b460;
  return;
}


// ==== 0048186c  ~HandleManagedObject  size=296

/* mr::HandleManagedObject::~HandleManagedObject() */

void __thiscall mr::HandleManagedObject::~HandleManagedObject(HandleManagedObject *this)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  
  *(undefined ***)this = &PTR__HandleManagedObject_0051b460;
  uVar5 = *(ulong *)(this + 8);
  if ((uVar5 != 0) &&
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
       ::channel[0x10] & 0xf) != 0)) {
    if (((DAT_00551d58 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00551d58), iVar3 != 0)) {
      DAT_00551d48 = 60000000000;
      DAT_00551d40 = -0x8000000000000000;
      DAT_00551d50 = 0;
      __cxa_guard_release(&DAT_00551d58);
    }
    lVar4 = std::__ndk1::chrono::steady_clock::now();
    lVar1 = DAT_00551d40;
    if ((lVar4 < DAT_00551d40) ||
       (lVar4 = FUN_00506020(DAT_00551d40,DAT_00551d48 + lVar4), lVar4 != lVar1)) {
      FUN_00506110(1,&DAT_00551d50);
    }
    else {
                    /* try { // try from 00481904 to 0058190b has its CatchHandler @ 00481a00 */
                    /* try { // try from 0048190c to 00581a23 has its CatchHandler @ 004817d4 */
      uVar2 = FUN_005060b0(0,&DAT_00551d50);
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
                 ::channel,1,"{}: {}Object {} of type {} deallocated before destruction.",0x3a,
                 "MIXEDREALITY.Handle",0x13,uVar2,uVar5 >> 0x38,uVar5);
    }
  }
  return;
}


// ==== 00481998  ~HandleManagedObject  size=36

/* mr::HandleManagedObject::~HandleManagedObject() */

void __thiscall mr::HandleManagedObject::~HandleManagedObject(HandleManagedObject *this)

{
  ~HandleManagedObject(this);
  operator_delete(this);
  return;
}


// ==== 004819bc  registerHandle  size=532

/* mr::HandleManager::registerHandle(mr::HandleManagedObject*, void*, mr::HandleDataType, unsigned
   long) */

ulong __thiscall
mr::HandleManager::registerHandle
          (HandleManager *this,undefined8 param_1,undefined8 param_2,ulong param_4,ulong param_5)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *local_88;
  undefined8 *puStack_80;
  ulong *local_78;
  ulong *puStack_70;
  ulong local_68;
  ulong local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = param_5;
  local_58 = param_2;
  uStack_50 = param_1;
  std::__ndk1::mutex::lock((mutex *)this);
  if (param_5 == 0) {
    lVar4 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 00481904 with catch @ 00481a00 */
    lVar4 = std::__ndk1::
            __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
            ::find<unsigned_long>
                      ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
                        *)(this + 0x28),&local_60);
    if (lVar4 == 0) {
      if ((arvr::logging::detail::
           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
           ::channel[0x10] & 0xf) == 0) goto LAB_00481b60;
                    /* try { // try from 00481a24 to 00581a6b has its CatchHandler @ 00481a24
                       catch() { ... } // from try @ 00481a24 with catch @ 00481a24
                       catch() { ... } // from try @ 00481a70 with catch @ 00481a24 */
      if ((DAT_00551e18 & 1) == 0) goto LAB_00481b98;
      while( true ) {
        lVar5 = std::__ndk1::chrono::steady_clock::now();
        lVar4 = DAT_00551e00;
        if ((lVar5 < DAT_00551e00) ||
           (lVar5 = FUN_00506020(DAT_00551e00,DAT_00551e08 + lVar5), lVar5 != lVar4)) {
          FUN_00506110(1,&DAT_00551e10);
        }
        else {
                    /* try { // try from 00481a6c to 00581a6f has its CatchHandler @ 00481aa4 */
                    /* try { // try from 00481a70 to 00581ac3 has its CatchHandler @ 00481a24 */
          uVar2 = FUN_005060b0(0,&DAT_00551e10);
                    /* catch() { ... } // from try @ 00481a6c with catch @ 00481aa4 */
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>
          ::
          fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>
                    (arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
                     ::channel,1,"{}: {}Invalid parent handle {} for object of type {}",0x34,
                     "MIXEDREALITY.Handle",0x13,uVar2,local_60,(char)param_4);
        }
LAB_00481b60:
        uVar6 = arvr::logging::mustFixShouldCrash();
        if ((uVar6 & 1) == 0) break;
        arvr::logging::detail::CheckFormatter<unsigned_long,mr::HandleDataType>::
        fmtAndLogFatal<char_const*,unsigned_long,mr::HandleDataType>
                  ((CheckFormatter<unsigned_long,mr::HandleDataType> *)0x0,"Fatal error",
                   "Invalid parent handle {} for object of type {}",0x2e,local_60,
                   param_4 & 0xffffffff);
LAB_00481b98:
        iVar3 = __cxa_guard_acquire(&DAT_00551e18);
        if (iVar3 != 0) {
                    /* try { // try from 00481bb8 to 00581c5b has its CatchHandler @ 00481bb8
                       catch() { ... } // from try @ 00481bb8 with catch @ 00481bb8
                       catch() { ... } // from try @ 00481c68 with catch @ 00481bb8 */
          DAT_00551e08 = 60000000000;
          DAT_00551e00 = -0x8000000000000000;
          DAT_00551e10 = 0;
          __cxa_guard_release(&DAT_00551e18);
        }
      }
      uVar6 = 0;
      goto LAB_00481b1c;
    }
  }
  uVar6 = *(long *)(this + 0x50) + 1;
  *(ulong *)(this + 0x50) = uVar6;
  local_68 = uVar6 | param_4 << 0x38;
  if (uVar6 >> 0x38 != 0) {
    local_68 = 0;
  }
  if (lVar4 != 0) {
    std::__ndk1::
    __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
    ::__emplace_unique_key_args<unsigned_long,unsigned_long_const&>
              ((__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
                *)(lVar4 + 0x28),&local_68,&local_68);
  }
  puStack_70 = &local_68;
  local_88 = &uStack_50;
  puStack_80 = &local_58;
  local_78 = &local_60;
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
  ::
  __emplace_unique_impl<std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long&>,std::__ndk1::tuple<mr::HandleManagedObject*&,void*&,unsigned_long&>>
            ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
              *)(this + 0x28),(piecewise_construct_t *)&DAT_00257ba8,(tuple *)&puStack_70,
             (tuple *)&local_88);
  uVar6 = local_68;
LAB_00481b1c:
  std::__ndk1::mutex::unlock((mutex *)this);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00481bf8  destroyHandle  size=320

/* mr::HandleManagedObject::destroyHandle() */

void __thiscall mr::HandleManagedObject::destroyHandle(HandleManagedObject *this)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  
  uVar4 = FUN_005060e0(0,this + 8);
  if (uVar4 == 0) {
    if ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
         ::channel[0x10] & 0xf) != 0) {
                    /* try { // try from 00481d0c to 00581db3 has its CatchHandler @ 00481d0c
                       catch() { ... } // from try @ 00481d0c with catch @ 00481d0c
                       catch() { ... } // from try @ 00481dc0 with catch @ 00481d0c */
      if (((DAT_00551db8 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_00551db8), iVar3 != 0)) {
        DAT_00551da8 = 60000000000;
        DAT_00551da0 = -0x8000000000000000;
        DAT_00551db0 = 0;
        __cxa_guard_release(&DAT_00551db8);
      }
      lVar5 = std::__ndk1::chrono::steady_clock::now();
      lVar1 = DAT_00551da0;
                    /* try { // try from 00481c5c to 00581c67 has its CatchHandler @ 00481cd4 */
                    /* try { // try from 00481c68 to 00581d0b has its CatchHandler @ 00481bb8 */
      if ((lVar5 < DAT_00551da0) ||
         (lVar5 = FUN_00506020(DAT_00551da0,DAT_00551da8 + lVar5), lVar5 != lVar1)) {
                    /* catch() { ... } // from try @ 00481c5c with catch @ 00481cd4 */
        FUN_00506110(1,&DAT_00551db0);
      }
      else {
        uVar2 = FUN_005060b0(0,&DAT_00551db0);
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                  (arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
                   ::channel,1,"{}: {}Destroying a handle of an object that was not registered.",
                   0x3f,"MIXEDREALITY.Handle",0x13,uVar2);
      }
    }
    uVar4 = arvr::logging::mustFixShouldCrash();
    if ((uVar4 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                ((CheckFormatter<> *)0x0,"Fatal error",
                 "Destroying a handle of an object that was not registered.",0x39);
    }
  }
  else {
    HandleManager::destroyHandle(*(HandleManager **)(this + 0x10),uVar4);
    *(undefined8 *)(this + 0x10) = 0;
  }
  return;
}


// ==== 00481d38  destroyHandle  size=548

/* mr::HandleManager::destroyHandle(unsigned long) */

void __thiscall mr::HandleManager::destroyHandle(HandleManager *this,ulong param_1)

{
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
  *this_00;
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *****pppppuVar4;
  ulong local_98;
  undefined8 ****local_90;
  undefined8 ****local_88;
  undefined8 local_80;
  ulong local_78;
  undefined1 auStack_70 [24];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_90 = &local_90;
  local_80 = 0;
  local_88 = local_90;
  local_78 = param_1;
  std::__ndk1::mutex::lock((mutex *)this);
  this_00 = (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
             *)(this + 0x28);
  lVar2 = std::__ndk1::
          __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
          ::find<unsigned_long>(this_00,&local_78);
  if (lVar2 == 0) {
    if ((DAT_005270e8 & 0xf) != 0) {
      arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                ((LogFormatter<unsigned_long> *)
                 &arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                  ::channel,1,"Destroying a handle that is not registered {}.",0x2e,local_78);
    }
  }
  else {
    local_98 = *(ulong *)(lVar2 + 0x50);
    enumerateDescendants(this,(ManagedState *)(lVar2 + 0x18),(list *)&local_90);
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
    ::remove(auStack_70,this_00,lVar2);
                    /* try { // try from 00481db4 to 00581dbf has its CatchHandler @ 00481e2c */
    FUN_00483a94(auStack_70,0);
                    /* try { // try from 00481dc0 to 00581e63 has its CatchHandler @ 00481d0c */
    if (local_98 != 0) {
      lVar2 = std::__ndk1::
              __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
              ::find<unsigned_long>(this_00,&local_98);
      if (lVar2 == 0) {
        if ((DAT_005270e8 & 0xf) != 0) {
          arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                    ((LogFormatter<unsigned_long> *)
                     &arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                      ::channel,1,"Parent handle {} not registered.",0x20,local_98);
        }
      }
      else {
        uVar3 = std::__ndk1::
                __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
                ::__erase_unique<unsigned_long>
                          ((__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
                            *)(lVar2 + 0x28),&local_78);
        if ((uVar3 == 0) && ((DAT_005270e8 & 0xf) != 0)) {
          FUN_00368cdc(&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                        ::channel,1,"Handle {} not found in the descendant list of {}.",0x31,
                       local_78,local_98);
        }
      }
    }
    for (pppppuVar4 = (undefined8 *****)local_88; pppppuVar4 != &local_90;
        pppppuVar4 = (undefined8 *****)pppppuVar4[1]) {
      uVar3 = std::__ndk1::
              __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
              ::__erase_unique<unsigned_long>(this_00,(ulong *)(pppppuVar4 + 2));
                    /* catch() { ... } // from try @ 00481db4 with catch @ 00481e2c */
      if ((uVar3 == 0) && ((DAT_005270e8 & 0xf) != 0)) {
        arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                  ((LogFormatter<unsigned_long> *)
                   &arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                    ::channel,1,"Handle {} not from a descendant list is not known.",0x32,
                   pppppuVar4[2]);
      }
    }
  }
  std::__ndk1::mutex::unlock((mutex *)this);
  for (pppppuVar4 = (undefined8 *****)local_88; pppppuVar4 != &local_90;
      pppppuVar4 = (undefined8 *****)pppppuVar4[1]) {
    HandleManagedObject::destroyHandleByManager((HandleManagedObject *)pppppuVar4[3]);
  }
  std::__ndk1::
  __list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>
  ::clear((__list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>
           *)&local_90);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00481fa4  destroyHandleByManager  size=336

/* mr::HandleManagedObject::destroyHandleByManager() */

void __thiscall mr::HandleManagedObject::destroyHandleByManager(HandleManagedObject *this)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  lVar3 = FUN_005060e0(0,this + 8);
  if (lVar3 != 0) {
    *(undefined8 *)(this + 0x10) = 0;
                    /* WARNING: Could not recover jumptable at 0x00481fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x10))(this,lVar3);
    return;
  }
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
       ::channel[0x10] & 0xf) != 0) {
                    /* try { // try from 00482004 to 00582157 has its CatchHandler @ 00482004
                       catch() { ... } // from try @ 00482004 with catch @ 00482004
                       catch() { ... } // from try @ 00482164 with catch @ 00482004
                       catch() { ... } // from try @ 004821a0 with catch @ 00482004 */
    if (((DAT_00551dd8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00551dd8), iVar2 != 0)) {
      DAT_00551dc8 = 60000000000;
      DAT_00551dc0 = -0x8000000000000000;
      DAT_00551dd0 = 0;
      __cxa_guard_release(&DAT_00551dd8);
    }
    lVar4 = std::__ndk1::chrono::steady_clock::now();
    lVar3 = DAT_00551dc0;
    if ((lVar4 < DAT_00551dc0) ||
       (lVar4 = FUN_00506020(DAT_00551dc0,DAT_00551dc8 + lVar4), lVar4 != lVar3)) {
      FUN_00506110(1,&DAT_00551dd0);
    }
    else {
      uVar1 = FUN_005060b0(0,&DAT_00551dd0);
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
                 ::channel,1,"{}: {}Manager attempting to destroy a handle that is invalid.",0x3d,
                 "MIXEDREALITY.Handle",0x13,uVar1);
    }
  }
  uVar5 = arvr::logging::mustFixShouldCrash();
  if ((uVar5 & 1) == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            ((CheckFormatter<> *)0x0,"Fatal error",
             "Manager attempting to destroy a handle that is invalid.",0x37);
}


// ==== 004820f4  onDestroyedByManager  size=296

/* mr::HandleManagedObject::onDestroyedByManager(unsigned long) */

void __thiscall
mr::HandleManagedObject::onDestroyedByManager(HandleManagedObject *this,ulong param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  
  if ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
       ::channel[0x10] & 0xf) == 0) goto LAB_004821b0;
  if ((DAT_00551df8 & 1) == 0) goto LAB_004821e4;
  while( true ) {
    lVar4 = std::__ndk1::chrono::steady_clock::now();
    lVar1 = DAT_00551de0;
                    /* try { // try from 00482158 to 00582163 has its CatchHandler @ 00482320 */
    if ((lVar4 < DAT_00551de0) ||
       (lVar4 = FUN_00506020(DAT_00551de0,DAT_00551de8 + lVar4), lVar4 != lVar1)) {
                    /* try { // try from 004821a0 to 0058233b has its CatchHandler @ 00482004 */
      FUN_00506110(1,&DAT_00551df0);
    }
    else {
                    /* try { // try from 00482164 to 00582193 has its CatchHandler @ 00482004 */
      uVar2 = FUN_005060b0(0,&DAT_00551df0);
                    /* try { // try from 00482194 to 0058219f has its CatchHandler @ 0048231c */
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
                 ::channel,1,"{}: {}Object handle {} destroyed by the handle manager.",0x37,
                 "MIXEDREALITY.Handle",0x13,uVar2,param_1);
    }
LAB_004821b0:
    uVar5 = arvr::logging::mustFixShouldCrash();
    if ((uVar5 & 1) == 0) break;
    arvr::logging::detail::CheckFormatter<unsigned_long>::fmtAndLogFatal<char_const*,unsigned_long>
              ((CheckFormatter<unsigned_long> *)0x0,"Fatal error",
               "Object handle {} destroyed by the handle manager.",0x31,param_1);
LAB_004821e4:
    iVar3 = __cxa_guard_acquire(&DAT_00551df8);
    if (iVar3 != 0) {
      DAT_00551de8 = 60000000000;
      DAT_00551de0 = -0x8000000000000000;
      DAT_00551df0 = 0;
      __cxa_guard_release(&DAT_00551df8);
    }
  }
  return;
}


// ==== 0048221c  HandleManager  size=40

/* mr::HandleManager::HandleManager() */

void __thiscall mr::HandleManager::HandleManager(HandleManager *this)

{
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x48) = 0x3f800000;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 0x78) = 0x3f800000;
  return;
}


// ==== 00482244  ~HandleManager  size=48

/* mr::HandleManager::~HandleManager() */

void __thiscall mr::HandleManager::~HandleManager(HandleManager *this)

{
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
  ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
                   *)(this + 0x58));
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
  ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
                   *)(this + 0x28));
  std::__ndk1::mutex::~mutex((mutex *)this);
  return;
}


// ==== 00482274  size  size=48

/* mr::HandleManager::size() const */

undefined8 __thiscall mr::HandleManager::size(HandleManager *this)

{
  undefined8 uVar1;
  
  std::__ndk1::mutex::lock((mutex *)this);
  uVar1 = *(undefined8 *)(this + 0x40);
  std::__ndk1::mutex::unlock((mutex *)this);
  return uVar1;
}


// ==== 004822a4  generateHandle  size=36

/* mr::HandleManager::generateHandle(mr::HandleDataType) */

ulong __thiscall mr::HandleManager::generateHandle(HandleManager *this,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = *(long *)(this + 0x50) + 1;
  uVar2 = uVar1 | param_2 << 0x38;
  if (uVar1 >> 0x38 != 0) {
    uVar2 = 0;
  }
  *(ulong *)(this + 0x50) = uVar1;
  return uVar2;
}


// ==== 004822c8  enumerateDescendants  size=232

/* mr::HandleManager::enumerateDescendants(mr::HandleManager::ManagedState const&,
   std::__ndk1::list<std::__ndk1::pair<unsigned long, mr::HandleManagedObject*>,
   std::__ndk1::allocator<std::__ndk1::pair<unsigned long, mr::HandleManagedObject*> > >&) const */

void __thiscall
mr::HandleManager::enumerateDescendants(HandleManager *this,ManagedState *param_1,list *param_2)

{
  ulong *puVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 0x20);
  if (plVar5 != (long *)0x0) {
    do {
      puVar1 = (ulong *)(plVar5 + 2);
      lVar2 = std::__ndk1::
              __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
              ::find<unsigned_long>
                        ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
                          *)(this + 0x28),puVar1);
      if (lVar2 == 0) {
        if ((DAT_005270e8 & 0xf) != 0) {
          arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                    ((LogFormatter<unsigned_long> *)
                     &arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                      ::channel,1,"Descendant handle {} not found.",0x1f,*puVar1);
        }
      }
      else {
                    /* catch() { ... } // from try @ 00482194 with catch @ 0048231c */
                    /* catch() { ... } // from try @ 00482158 with catch @ 00482320 */
        if (*(long *)(lVar2 + 0x40) != 0) {
          enumerateDescendants(this,(ManagedState *)(lVar2 + 0x18),param_2);
        }
        uVar4 = *puVar1;
        lVar2 = *(long *)(lVar2 + 0x18);
        plVar3 = operator_new(0x20);
        plVar3[2] = uVar4;
        plVar3[3] = lVar2;
        lVar2 = *(long *)param_2;
        *plVar3 = lVar2;
        plVar3[1] = (long)param_2;
        *(long **)(lVar2 + 8) = plVar3;
        *(long **)param_2 = plVar3;
        *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
      }
      plVar5 = (long *)*plVar5;
    } while (plVar5 != (long *)0x0);
  }
  return;
}


// ==== 004823b0  internalInterfaceForHandle  size=124

/* mr::HandleManager::internalInterfaceForHandle(unsigned long) const */

undefined8 __thiscall
mr::HandleManager::internalInterfaceForHandle(HandleManager *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_1;
  std::__ndk1::mutex::lock((mutex *)this);
  lVar2 = std::__ndk1::
          __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
          ::find<unsigned_long>
                    ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
                      *)(this + 0x28),&local_40);
  if (lVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined8 *)(lVar2 + 0x20);
  }
  std::__ndk1::mutex::unlock((mutex *)this);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00482440  registerUnmanagedObjectHandle  size=164

/* mr::HandleManager::registerUnmanagedObjectHandle(void*) */

ulong __thiscall mr::HandleManager::registerUnmanagedObjectHandle(HandleManager *this,void *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_1;
  if (param_1 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    std::__ndk1::mutex::lock((mutex *)this);
    uVar2 = *(long *)(this + 0x50) + 1;
    *(ulong *)(this + 0x50) = uVar2;
    local_48 = uVar2 | 0xff00000000000000;
    if (uVar2 >> 0x38 != 0) {
      local_48 = 0;
    }
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
    ::__emplace_unique_key_args<unsigned_long,unsigned_long&,void*&>
              ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
                *)(this + 0x58),&local_48,&local_48,&local_40);
    uVar2 = local_48;
    std::__ndk1::mutex::unlock((mutex *)this);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004824f8  destroyUnmanagedObjectHandle  size=136

/* mr::HandleManager::destroyUnmanagedObjectHandle(unsigned long) */

bool __thiscall mr::HandleManager::destroyUnmanagedObjectHandle(HandleManager *this,ulong param_1)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_1;
  if (param_1 >> 0x38 < 0xff) {
    bVar2 = false;
  }
  else {
    std::__ndk1::mutex::lock((mutex *)this);
    uVar3 = std::__ndk1::
            __hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
            ::__erase_unique<unsigned_long>
                      ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
                        *)(this + 0x58),&local_40);
    bVar2 = uVar3 != 0;
    std::__ndk1::mutex::unlock((mutex *)this);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00482594  unmanagedObjectForHandle  size=144

/* mr::HandleManager::unmanagedObjectForHandle(unsigned long) const */

undefined8 __thiscall mr::HandleManager::unmanagedObjectForHandle(HandleManager *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_1;
  if (param_1 >> 0x38 < 0xff) {
    uVar3 = 0;
  }
  else {
    std::__ndk1::mutex::lock((mutex *)this);
    lVar2 = std::__ndk1::
            __hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
            ::find<unsigned_long>
                      ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
                        *)(this + 0x58),&local_40);
    if (lVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(lVar2 + 0x18);
    }
    std::__ndk1::mutex::unlock((mutex *)this);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00482638  existingHandleForUnmanagedObject  size=88

/* mr::HandleManager::existingHandleForUnmanagedObject(void*) const */

undefined8 __thiscall
mr::HandleManager::existingHandleForUnmanagedObject(HandleManager *this,void *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  
  std::__ndk1::mutex::lock((mutex *)this);
  plVar1 = *(long **)(this + 0x68);
  do {
    if (plVar1 == (long *)0x0) {
      uVar2 = 0;
LAB_00482678:
      std::__ndk1::mutex::unlock((mutex *)this);
      return uVar2;
    }
    if ((void *)plVar1[3] == param_1) {
      uVar2 = plVar1[2];
      goto LAB_00482678;
    }
    plVar1 = (long *)*plVar1;
  } while( true );
}


// ==== 00482690  ManagedState  size=28

/* mr::HandleManager::ManagedState::ManagedState(mr::HandleManagedObject*, void*, unsigned long) */

void __thiscall
mr::HandleManager::ManagedState::ManagedState
          (ManagedState *this,HandleManagedObject *param_1,void *param_2,ulong param_3)

{
  *(HandleManagedObject **)this = param_1;
  *(void **)(this + 8) = param_2;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x30) = 0x3f800000;
  *(ulong *)(this + 0x38) = param_3;
  return;
}


// ==== 004826ac  clear  size=96

/* std::__ndk1::__list_imp<std::__ndk1::pair<unsigned long, mr::HandleManagedObject*>,
   std::__ndk1::allocator<std::__ndk1::pair<unsigned long, mr::HandleManagedObject*> > >::clear() */

void __thiscall
std::__ndk1::
__list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>
::clear(__list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>
        *this)

{
  long lVar1;
  __list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>
  *p_Var2;
  __list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>
  *p_Var3;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    p_Var2 = *(__list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>
               **)(this + 8);
    *(undefined8 *)(*(long *)p_Var2 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)p_Var2;
    *(undefined8 *)(this + 0x10) = 0;
    while (p_Var2 != this) {
      p_Var3 = *(__list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>
                 **)(p_Var2 + 8);
      operator_delete(p_Var2);
      p_Var2 = p_Var3;
    }
  }
                    /* try { // try from 00482700 to 0058270b has its CatchHandler @ 00482930 */
  return;
}


// ==== 00482a28  parse<fmt::v8::basic_format_parse_context<char,fmt::v8::detail::error_handler>>  size=632

/* decltype (({parm#1}.begin)()) fmt::v8::formatter<unsigned int, char,
   void>::parse<fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>
   >(fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&) */

byte * __thiscall
fmt::v8::formatter<unsigned_int,char,void>::
parse<fmt::v8::basic_format_parse_context<char,fmt::v8::detail::error_handler>>
          (formatter<unsigned_int,char,void> *this,basic_format_parse_context *param_1)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  formatter<unsigned_int,char,void> fVar4;
  byte *pbVar5;
  undefined8 uVar6;
  byte bVar7;
  byte *pbVar8;
  error_handler aeStack_60 [8];
  formatter<unsigned_int,char,void> *local_58;
  formatter<unsigned_int,char,void> *pfStack_50;
  basic_format_parse_context *local_48;
  int local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  pbVar8 = *(byte **)param_1;
  lVar2 = *(long *)(param_1 + 8);
  if (lVar2 == 0) goto LAB_00482c2c;
  local_40 = 2;
  local_58 = this;
  pfStack_50 = this;
  local_48 = param_1;
  if ((((lVar2 < 2) || (pbVar8[1] != 0x7d)) || (*pbVar8 == 0x4c)) ||
     (0x19 < (byte)((*pbVar8 & 0xdf) + 0xbf))) {
    pbVar1 = pbVar8 + lVar2;
    pbVar5 = (byte *)FUN_0039ab78(pbVar8,pbVar1,&local_58);
    pbVar8 = pbVar1;
    if (pbVar5 != pbVar1) {
      bVar7 = *pbVar5;
      if (bVar7 == 0x20) {
        uVar6 = 3;
LAB_00482b0c:
        FUN_0039ac5c(&local_58,uVar6);
        pbVar5 = pbVar5 + 1;
      }
      else {
                    /* try { // try from 00482ae4 to 00582b3b has its CatchHandler @ 00482c8c */
        if (bVar7 == 0x2b) {
          uVar6 = 2;
          goto LAB_00482b0c;
        }
        if (bVar7 == 0x2d) {
          uVar6 = 1;
          goto LAB_00482b0c;
        }
      }
      if (pbVar5 != pbVar1) {
        bVar7 = *pbVar5;
        if (bVar7 == 0x23) {
          if (10 < local_40 - 1U) goto LAB_00482c6c;
                    /* try { // try from 00482b3c to 00582b47 has its CatchHandler @ 00482c7c */
          pbVar5 = pbVar5 + 1;
                    /* try { // try from 00482b4c to 00582b5b has its CatchHandler @ 00482c48 */
          *(ushort *)(local_58 + 9) = *(ushort *)(local_58 + 9) | 0x80;
          if (pbVar5 == pbVar1) goto LAB_00482c20;
          bVar7 = *pbVar5;
        }
                    /* try { // try from 00482b5c to 00582bdb has its CatchHandler @ 004829dc */
        if (bVar7 == 0x30) {
          FUN_0039acd8(&local_58);
          pbVar5 = pbVar5 + 1;
          if (pbVar5 == pbVar1) goto LAB_00482c20;
        }
        pbVar5 = (byte *)FUN_0039ad30(pbVar5,pbVar1,&local_58);
        if (pbVar5 != pbVar1) {
          bVar7 = *pbVar5;
          if (bVar7 == 0x2e) {
            pbVar5 = (byte *)FUN_0039ae4c(pbVar5,pbVar1,&local_58);
            if (pbVar5 == pbVar1) goto LAB_00482c20;
            bVar7 = *pbVar5;
          }
          if (bVar7 == 0x4c) {
            if (10 < local_40 - 1U) {
LAB_00482c6c:
                    /* WARNING: Subroutine does not return */
              detail::error_handler::on_error
                        ((error_handler *)local_48,"format specifier requires numeric argument");
            }
                    /* try { // try from 00482bdc to 00582bf3 has its CatchHandler @ 00482c64 */
            pbVar5 = pbVar5 + 1;
            *(ushort *)(local_58 + 9) = *(ushort *)(local_58 + 9) | 0x100;
          }
                    /* try { // try from 00482bf4 to 00582caf has its CatchHandler @ 004829dc */
          if ((pbVar5 != pbVar1) && (pbVar8 = pbVar5, *pbVar5 != 0x7d)) {
            fVar4 = (formatter<unsigned_int,char,void>)FUN_00322d88();
            if (fVar4 == (formatter<unsigned_int,char,void>)0x0) {
                    /* catch() { ... } // from try @ 00482ae4 with catch @ 00482c8c */
                    /* WARNING: Subroutine does not return */
              detail::error_handler::on_error((error_handler *)local_48,"invalid type specifier");
            }
            local_58[8] = fVar4;
            pbVar8 = pbVar5 + 1;
          }
        }
      }
    }
  }
  else {
    fVar4 = (formatter<unsigned_int,char,void>)FUN_00322d88();
    if (fVar4 == (formatter<unsigned_int,char,void>)0x0) {
                    /* catch() { ... } // from try @ 00482b3c with catch @ 00482c7c */
                    /* WARNING: Subroutine does not return */
      detail::error_handler::on_error((error_handler *)param_1,"invalid type specifier");
    }
    this[8] = fVar4;
    pbVar8 = pbVar8 + 1;
  }
LAB_00482c20:
  if ((6 < (byte)this[8]) && (this[8] != (formatter<unsigned_int,char,void>)0xf)) {
                    /* catch() { ... } // from try @ 00482bdc with catch @ 00482c64 */
                    /* WARNING: Subroutine does not return */
    detail::error_handler::on_error(aeStack_60,"invalid type specifier");
  }
LAB_00482c2c:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 00482b4c with catch @ 00482c48 */
  return pbVar8;
}


// ==== 00482ca0  format  size=260

/* fmt::v8::formatter<mr::HandleDataType, char, void>::format(mr::HandleDataType,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void __thiscall
fmt::v8::formatter<mr::HandleDataType,char,void>::format
          (formatter<mr::HandleDataType,char,void> *this,ulong param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_80;
  ulong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 local_48;
  long local_38;
  
  lVar2 = tpidr_el0;
                    /* try { // try from 00482cb8 to 00582db7 has its CatchHandler @ 00482cb8
                       catch() { ... } // from try @ 00482cb8 with catch @ 00482cb8
                       catch() { ... } // from try @ 00482e18 with catch @ 00482cb8 */
  local_38 = *(long *)(lVar2 + 0x28);
  uVar5 = param_2 & 0xffffffff;
  if ((*(int *)(this + 0x10) == 0) && (*(int *)(this + 0x28) == 0)) {
    uVar3 = *param_3;
    uVar1 = *(uint *)(&DAT_0020f0c0 + ((ulong)(*(ushort *)(this + 9) >> 4) & 7) * 4);
    uVar4 = param_3[3];
  }
  else {
    uStack_58 = *(undefined8 *)(this + 0x28);
    local_90 = *(undefined8 *)(this + 0x20);
    local_48 = *(undefined8 *)(this + 0x38);
    uStack_50 = *(undefined8 *)(this + 0x30);
    uStack_78 = *(ulong *)(this + 8);
    local_80 = *(undefined8 *)this;
    uStack_98 = *(undefined8 *)(this + 0x18);
    local_a0 = *(undefined8 *)(this + 0x10);
    uStack_70 = local_a0;
    uStack_68 = uStack_98;
    local_60 = local_90;
    FUN_0039b770(&local_80,&local_a0,param_3);
    uStack_b8 = uStack_50;
    local_c0 = uStack_58;
    local_b0 = local_48;
    FUN_0039b858((ulong)&local_80 | 4,&local_c0,param_3);
    uVar3 = *param_3;
    uVar1 = *(uint *)(&DAT_0020f0c0 + (uStack_78 >> 0xc & 7) * 4);
    uVar4 = param_3[3];
    this = (formatter<mr::HandleDataType,char,void> *)&local_80;
    uVar5 = param_2;
  }
  FUN_0031d104(uVar3,uVar5 & 0xff | (ulong)uVar1 << 0x20,this,uVar4);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00485b08  QuaternionProduct<Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>>  size=92

/* Eigen::Quaternion<float, 0> Sophus::SO3Base<Sophus::SO3<float, 0>
   >::QuaternionProduct<Eigen::Quaternion<float, 0>, Eigen::Quaternion<float, 0>,
   Eigen::Quaternion<float, 0> >(Eigen::Quaternion<float, 0> const&, Eigen::Quaternion<float, 0>
   const&) */

void __thiscall
Sophus::SO3Base<Sophus::SO3<float,0>>::
QuaternionProduct<Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>>
          (SO3Base<Sophus::SO3<float,0>> *this,Quaternion_conflict *param_1,
          Quaternion_conflict *param_2)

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
  
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar3 = *(float *)param_1;
  fVar4 = *(float *)(param_1 + 4);
  fVar6 = *(float *)(this + 8);
  fVar5 = *(float *)(this + 0xc);
  fVar8 = *(float *)(param_1 + 8);
  fVar7 = *(float *)(param_1 + 0xc);
  *in_x8 = (fVar5 * fVar3 + fVar1 * fVar7 + fVar8 * fVar2) - fVar6 * fVar4;
  in_x8[1] = (fVar5 * fVar4 + fVar2 * fVar7 + fVar6 * fVar3) - fVar8 * fVar1;
  in_x8[2] = (fVar5 * fVar8 + fVar6 * fVar7 + fVar4 * fVar1) - fVar2 * fVar3;
  in_x8[3] = ((fVar5 * fVar7 - fVar1 * fVar3) - fVar4 * fVar2) - fVar8 * fVar6;
  return;
}


// ==== 00485b64  getTransformBaseSpaceFromTargetSpace  size=168

/* OVR::Guardian::getTransformBaseSpaceFromTargetSpace(XrSpace_T*, XrSpace_T*, long,
   OVR::Pose<float>&) */

void OVR::Guardian::getTransformBaseSpaceFromTargetSpace
               (XrSpace_T *param_1,XrSpace_T *param_2,long param_3,Pose *param_4)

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
    *(undefined8 *)(param_4 + 8) = uStack_40;
    *(undefined8 *)param_4 = uStack_48;
    *(undefined4 *)(param_4 + 0x18) = (undefined4)local_30;
    *(undefined8 *)(param_4 + 0x10) = local_38;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 00485ce8  clear  size=100

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float> >,
   std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float> >, std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >,
   std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, true>,
   std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float> >, std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >,
   std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float> > > >::clear() */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
::clear(__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
        *this)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  if (*(long *)(this + 0x18) != 0) {
    puVar1 = *(void **)(this + 0x10);
    while (puVar1 != (void *)0x0) {
      pvVar4 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar4;
    }
    lVar2 = *(long *)(this + 8);
    *(undefined8 *)(this + 0x10) = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*(long *)this + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


// ==== 00486d40  Destroy  size=84

/* ovrUnifiedTelemetry::Destroy() */

void __thiscall ovrUnifiedTelemetry::Destroy(ovrUnifiedTelemetry *this)

{
  long lVar1;
  __shared_weak_count *this_00;
  
  this_00 = *(__shared_weak_count **)(this + 8);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar1 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    return;
  }
  return;
}


// ==== 00486d94  PrintBuffer  size=332

/* ovrUnifiedTelemetry::PrintBuffer(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >) */

void __thiscall ovrUnifiedTelemetry::PrintBuffer(ovrUnifiedTelemetry *this,byte *param_2)

{
  void *pvVar1;
  long lVar2;
  allocator *paVar3;
  basic_string local_68 [16];
  void *local_58;
  basic_string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((*param_2 & 1) == 0) {
    paVar3 = (allocator *)(ulong)(*param_2 >> 1);
  }
  else {
    paVar3 = *(allocator **)(param_2 + 8);
    if ((allocator *)0x3e8 < paVar3) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_50,(ulong)param_2,0,(allocator *)0x3e8);
      pvVar1 = (void *)((ulong)local_50 | 1);
      if (((byte)local_50[0] & 1) != 0) {
        pvVar1 = local_40;
      }
      FUN_003bc734(4,"UnifiedTelemetryWrapper","Metrics = %s",pvVar1);
      if (((byte)local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_68,(ulong)param_2,1000,(allocator *)0xffffffffffffffff);
      PrintBuffer(this,local_68);
      goto joined_r0x00486e58;
    }
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_50,(ulong)param_2,0,paVar3);
  pvVar1 = (void *)((ulong)local_50 | 1);
  if (((byte)local_50[0] & 1) != 0) {
    pvVar1 = local_40;
  }
  FUN_003bc734(4,"UnifiedTelemetryWrapper","Metrics* = %s",pvVar1);
  local_58 = local_40;
  local_68[0] = local_50[0];
joined_r0x00486e58:
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00486f14  Print  size=104

/* ovrUnifiedTelemetry::Print(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&) */

void __thiscall ovrUnifiedTelemetry::Print(ovrUnifiedTelemetry *this,basic_string *param_1)

{
  long lVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_40,param_1);
  PrintBuffer(this,local_40);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00486f98  Parse  size=264

/* ovrUnifiedTelemetry::Parse(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&) */

void ovrUnifiedTelemetry::Parse(basic_string *param_1)

{
  long lVar1;
  JSON *this;
  long lVar2;
  basic_string *in_x1;
  char **in_x2;
  long local_50;
  __shared_weak_count *local_48;
  char local_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40[0] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  local_40[4] = '\0';
  local_40[5] = '\0';
  local_40[6] = '\0';
  local_40[7] = '\0';
  if (((byte)*in_x1 & 1) == 0) {
    if ((byte)*in_x1 < 2) goto LAB_00487078;
    this = (JSON *)(in_x1 + 1);
  }
  else {
    if (*(long *)(in_x1 + 8) == 0) goto LAB_00487078;
    this = *(JSON **)(in_x1 + 0x10);
  }
  OVR::JSON::Parse(this,local_40,in_x2);
  if (local_50 == 0) {
    FUN_003bc734(4,"UnifiedTelemetryWrapper","JSON PARSE ERROR FOUND in:");
    Print((ovrUnifiedTelemetry *)param_1,in_x1);
  }
  else {
    FUN_003bc734(4,"UnifiedTelemetryWrapper","JSON is Valid in");
                    /* try { // try from 0048701c to 005871bb has its CatchHandler @ 0048701c
                       catch() { ... } // from try @ 0048701c with catch @ 0048701c
                       catch() { ... } // from try @ 004871d4 with catch @ 0048701c */
    Print((ovrUnifiedTelemetry *)param_1,in_x1);
  }
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_48 + 0x10))(local_48);
    std::__ndk1::__shared_weak_count::__release_weak(local_48);
  }
LAB_00487078:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004870dc  Parse  size=248

/* OVR::JSON::Parse(char const*, char const**) */

void __thiscall OVR::JSON::Parse(JSON *this,char *param_1,char **param_2)

{
  JSON *this_00;
  __shared_weak_count *this_01;
  long lVar1;
  undefined8 *in_x8;
  JSON *pJVar2;
  
  this_01 = operator_new(0x70);
  *(undefined8 *)(this_01 + 8) = 0;
  this_00 = (JSON *)(this_01 + 0x18);
  *(undefined4 *)(this_01 + 0x30) = 6;
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(JSON **)(this_01 + 0x18) = this_00;
  *(JSON **)(this_01 + 0x20) = this_00;
  *(undefined8 *)(this_01 + 0x28) = 0;
  *(undefined8 *)(this_01 + 0x40) = 0;
  *(undefined8 *)(this_01 + 0x38) = 0;
  *(undefined8 *)(this_01 + 0x50) = 0;
  *(undefined8 *)(this_01 + 0x48) = 0;
  *(undefined8 *)(this_01 + 0x60) = 0;
  *(undefined8 *)(this_01 + 0x58) = 0;
  *(undefined ***)this_01 = &PTR____shared_ptr_emplace_0051b5b8;
  *(undefined8 *)(this_01 + 0x68) = 0;
  if (this == (JSON *)0x0) {
    pJVar2 = (JSON *)0x0;
  }
  else {
    pJVar2 = this + -1;
    do {
      pJVar2 = pJVar2 + 1;
    } while ((byte)*pJVar2 - 1 < 0x20);
  }
  lVar1 = parseValue(this_00,(char *)pJVar2,(char **)param_1);
  if (lVar1 == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
    lVar1 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
    if (lVar1 == 0) {
      (**(code **)(*(long *)this_01 + 0x10))(this_01);
                    /* try { // try from 004871bc to 005871d3 has its CatchHandler @ 004872e4 */
      std::__ndk1::__shared_weak_count::__release_weak(this_01);
      return;
    }
  }
  else {
    *in_x8 = this_00;
    in_x8[1] = this_01;
  }
  return;
}


// ==== 00488938  getName  size=28

/* TelemetryEventWrapper::getName() const */

TelemetryEventWrapper * __thiscall TelemetryEventWrapper::getName(TelemetryEventWrapper *this)

{
  if (((byte)this[8] & 1) == 0) {
    return this + 9;
  }
  return *(TelemetryEventWrapper **)(this + 0x18);
}


// ==== 00488954  getModuleName  size=12

/* TelemetryEventWrapper::getModuleName() const */

void TelemetryEventWrapper::getModuleName(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488960  isExposureEvent  size=12

/* TelemetryEventWrapper::isExposureEvent() const */

void TelemetryEventWrapper::isExposureEvent(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0048896c  setInternalUseParam  size=12

/* TelemetryEventWrapper::setInternalUseParam(char const*, char const*) */

void TelemetryEventWrapper::setInternalUseParam(char *param_1,char *param_2)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488978  setExtra  size=88

/* TelemetryEventWrapper::setExtra(char const*, char const*) */

TelemetryEventWrapper * __thiscall
TelemetryEventWrapper::setExtra(TelemetryEventWrapper *this,char *param_1,char *param_2)

{
  TelemetryEventWrapper *pTVar1;
  
  if (((byte)this[8] & 1) == 0) {
    pTVar1 = this + 9;
  }
  else {
    pTVar1 = *(TelemetryEventWrapper **)(this + 0x18);
  }
  FUN_003bc734(4,"UnifiedTelemetryWrapper","WrapperEvent SetExtra: %s.%s = (char*) %s",pTVar1,
               param_1,param_2);
  return this;
}


// ==== 004889d0  setExtra  size=84

/* TelemetryEventWrapper::setExtra(char const*, double) */

char * TelemetryEventWrapper::setExtra(char *param_1,double param_2)

{
  char *pcVar1;
  
  if ((param_1[8] & 1U) == 0) {
    pcVar1 = param_1 + 9;
  }
  else {
    pcVar1 = *(char **)(param_1 + 0x18);
  }
  FUN_003bc734(4,"UnifiedTelemetryWrapper","WrapperEvent SetExtra: %s.%s = (double) %f",pcVar1);
  return param_1;
}


// ==== 00488a24  setExtra  size=88

/* TelemetryEventWrapper::setExtra(char const*, float) */

TelemetryEventWrapper * __thiscall
TelemetryEventWrapper::setExtra(TelemetryEventWrapper *this,char *param_1,float param_2)

{
  TelemetryEventWrapper *pTVar1;
  
  if (((byte)this[8] & 1) == 0) {
    pTVar1 = this + 9;
  }
  else {
    pTVar1 = *(TelemetryEventWrapper **)(this + 0x18);
  }
  FUN_003bc734((double)param_2,4,"UnifiedTelemetryWrapper",
               "WrapperEvent SetExtra: %s.%s = (float) %f",pTVar1,param_1);
  return this;
}


// ==== 00488a7c  setExtra  size=88

/* TelemetryEventWrapper::setExtra(char const*, int) */

TelemetryEventWrapper * __thiscall
TelemetryEventWrapper::setExtra(TelemetryEventWrapper *this,char *param_1,int param_2)

{
  TelemetryEventWrapper *pTVar1;
  
  if (((byte)this[8] & 1) == 0) {
    pTVar1 = this + 9;
  }
  else {
    pTVar1 = *(TelemetryEventWrapper **)(this + 0x18);
  }
  FUN_003bc734(4,"UnifiedTelemetryWrapper","WrapperEvent SetExtra: %s.%s = (int32_t) %d",pTVar1,
               param_1,param_2);
  return this;
}


// ==== 00488ad4  setExtra  size=88

/* TelemetryEventWrapper::setExtra(char const*, long) */

TelemetryEventWrapper * __thiscall
TelemetryEventWrapper::setExtra(TelemetryEventWrapper *this,char *param_1,long param_2)

{
  TelemetryEventWrapper *pTVar1;
  
  if (((byte)this[8] & 1) == 0) {
    pTVar1 = this + 9;
  }
  else {
    pTVar1 = *(TelemetryEventWrapper **)(this + 0x18);
  }
  FUN_003bc734(4,"UnifiedTelemetryWrapper","WrapperEvent SetExtra: %s.%s = (int64_t) %ld",pTVar1,
               param_1,param_2);
  return this;
}


// ==== 00488b2c  setExtra  size=108

/* TelemetryEventWrapper::setExtra(char const*, bool) */

TelemetryEventWrapper * __thiscall
TelemetryEventWrapper::setExtra(TelemetryEventWrapper *this,char *param_1,bool param_2)

{
  char *pcVar1;
  TelemetryEventWrapper *pTVar2;
  
  if (((byte)this[8] & 1) == 0) {
    pTVar2 = this + 9;
  }
  else {
    pTVar2 = *(TelemetryEventWrapper **)(this + 0x18);
  }
  pcVar1 = "IsContextPriorityExtensionPresent: true";
  if (!param_2) {
    pcVar1 = "IsContextPriorityExtensionPresent: false";
  }
  FUN_003bc734(4,"UnifiedTelemetryWrapper","WrapperEvent SetExtra: %s.%s = (bool) %s",pTVar2,param_1
               ,pcVar1 + 0x23);
  return this;
}


// ==== 00488b98  setTime  size=12

/* TelemetryEventWrapper::setTime(long) */

void TelemetryEventWrapper::setTime(long param_1)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488ba4  setUslTag  size=12

/* TelemetryEventWrapper::setUslTag() */

void TelemetryEventWrapper::setUslTag(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488bb0  setReactNativeTag  size=12

/* TelemetryEventWrapper::setReactNativeTag() */

void TelemetryEventWrapper::setReactNativeTag(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488bbc  setNtTag  size=12

/* TelemetryEventWrapper::setNtTag() */

void TelemetryEventWrapper::setNtTag(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488bc8  setXplatTag  size=12

/* TelemetryEventWrapper::setXplatTag() */

void TelemetryEventWrapper::setXplatTag(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488c50  setLocalProfilingTag  size=12

/* TelemetryEventWrapper::setLocalProfilingTag() */

void TelemetryEventWrapper::setLocalProfilingTag(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488c5c  setExtraJSON  size=12

/* TelemetryEventWrapper::setExtraJSON(char const*, char const*) */

void TelemetryEventWrapper::setExtraJSON(char *param_1,char *param_2)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488c68  setAppIdToSendOnBehalfOf  size=12

/* TelemetryEventWrapper::setAppIdToSendOnBehalfOf(long) */

void TelemetryEventWrapper::setAppIdToSendOnBehalfOf(long param_1)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488c74  FUN_00488c74  size=56

void FUN_00488c74(undefined8 param_1)

{
  OSSDK::internal::
  MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,void(long,void*)>
  ::init((MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,void(long,void*)>
          *)&DAT_00551e68);
                    /* WARNING: Could not recover jumptable at 0x00488ca8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00551e68)(6,param_1);
  return;
}


// ==== 00488cac  init  size=112

/* OSSDK::internal::MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,
   void (long, void*)>::init() */

void __thiscall
OSSDK::internal::
MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,void(long,void*)>
::init(MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,void(long,void*)>
       *this)

{
  long lVar1;
  MethodCacheBase<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent::rawToPtr(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*)::__dName,void(long,void*)>
  *local_40;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = this;
  if (*(ulong *)(this + 8) != 0xffffffffffffffff) {
    local_38 = &local_30;
    local_30 = (undefined1 *)&local_40;
    std::__ndk1::__call_once((ulong *)(this + 8),&local_38,FUN_00488d1c);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00488d1c  FUN_00488d1c  size=172

void FUN_00488d1c(undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_50 [8];
  undefined1 **local_48;
  undefined1 *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_00529988 != -1) {
    local_48 = &local_40;
                    /* try { // try from 00488d74 to 00588d8b has its CatchHandler @ 0048910c */
    local_40 = auStack_50;
    std::__ndk1::__call_once((ulong *)&DAT_00529988,&local_48,FUN_002ee6e4);
  }
  uVar2 = DAT_00529990;
  dlerror();
                    /* try { // try from 00488d8c to 00589053 has its CatchHandler @ 00488bf0 */
  uVar2 = dlsym(uVar2,"destroyTelemetryEvent");
  *puVar3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048a8d4  Short  size=944

/* folly::hash::SpookyHashV2::Short(void const*, unsigned long, unsigned long*, unsigned long*) */

void folly::hash::SpookyHashV2::Short(void *param_1,ulong param_2,ulong *param_3,ulong *param_4)

{
  uint *puVar1;
  uint *puVar2;
  long lVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  uint local_f8 [48];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (((ulong)param_1 & 7) != 0) {
    __memcpy_chk(local_f8,param_1,param_2,0xc0);
    param_1 = local_f8;
  }
  uVar5 = *param_3;
  uVar6 = *param_4;
  uVar8 = param_2 & 0x1f;
  if (param_2 < 0x10) {
    uVar7 = 0xdeadbeefdeadbeef;
    uVar9 = 0xdeadbeefdeadbeef;
  }
  else {
    puVar1 = (uint *)((long)param_1 + (param_2 & 0xffffffffffffffe0));
    if (param_1 < puVar1) {
                    /* try { // try from 0048a958 to 0058a96f has its CatchHandler @ 0048a9b8 */
      uVar9 = 0xdeadbeefdeadbeef;
                    /* try { // try from 0048a970 to 0058a9d3 has its CatchHandler @ 0048a878 */
      uVar7 = 0xdeadbeefdeadbeef;
      do {
        uVar9 = *(long *)((long)param_1 + 8) + uVar9;
        uVar7 = uVar9 + (*(long *)param_1 + uVar7 >> 0xe | *(long *)param_1 + uVar7 << 0x32);
        uVar5 = uVar7 ^ uVar5;
        uVar9 = uVar5 + (uVar9 >> 0xc | uVar9 << 0x34);
        uVar6 = uVar9 ^ uVar6;
        uVar5 = uVar6 + (uVar5 >> 0x22 | uVar5 << 0x1e);
        uVar7 = uVar5 ^ uVar7;
        uVar6 = uVar7 + (uVar6 >> 0x17 | uVar6 << 0x29);
        uVar9 = uVar6 ^ uVar9;
        uVar7 = uVar9 + (uVar7 >> 10 | uVar7 << 0x36);
                    /* catch() { ... } // from try @ 0048a958 with catch @ 0048a9b8 */
        uVar5 = uVar7 ^ uVar5;
        uVar9 = uVar5 + (uVar9 >> 0x10 | uVar9 << 0x30);
        uVar6 = uVar9 ^ uVar6;
        uVar5 = uVar6 + (uVar5 >> 0x1a | uVar5 << 0x26);
        uVar7 = uVar5 ^ uVar7;
        uVar6 = uVar7 + (uVar6 >> 0x1b | uVar6 << 0x25);
        uVar9 = uVar6 ^ uVar9;
        uVar7 = uVar9 + (uVar7 >> 2 | uVar7 << 0x3e);
        uVar5 = uVar7 ^ uVar5;
        uVar9 = uVar5 + (uVar9 >> 0x1e | uVar9 << 0x22);
        puVar4 = (uint *)((long)param_1 + 0x10);
        puVar2 = (uint *)((long)param_1 + 0x18);
        uVar6 = uVar9 ^ uVar6;
        uVar5 = uVar6 + (uVar5 >> 0x3b | uVar5 << 5);
        uVar7 = uVar5 ^ uVar7;
        param_1 = (void *)((long)param_1 + 0x20);
        uVar6 = uVar7 + (uVar6 >> 0x1c | uVar6 << 0x24);
        uVar5 = uVar5 + *(long *)puVar4;
        uVar9 = uVar6 ^ uVar9;
        uVar6 = uVar6 + *(long *)puVar2;
        puVar4 = param_1;
      } while (param_1 < puVar1);
    }
    else {
      uVar7 = 0xdeadbeefdeadbeef;
      uVar9 = 0xdeadbeefdeadbeef;
      puVar4 = param_1;
    }
    param_1 = puVar4;
    if (0xf < uVar8) {
      param_1 = puVar4 + 4;
      uVar9 = *(long *)(puVar4 + 2) + uVar9;
      uVar7 = uVar9 + (*(long *)puVar4 + uVar7 >> 0xe | *(long *)puVar4 + uVar7 << 0x32);
      uVar5 = uVar7 ^ uVar5;
      uVar9 = uVar5 + (uVar9 >> 0xc | uVar9 << 0x34);
      uVar6 = uVar9 ^ uVar6;
      uVar5 = uVar6 + (uVar5 >> 0x22 | uVar5 << 0x1e);
      uVar7 = uVar5 ^ uVar7;
      uVar6 = uVar7 + (uVar6 >> 0x17 | uVar6 << 0x29);
      uVar9 = uVar6 ^ uVar9;
      uVar7 = uVar9 + (uVar7 >> 10 | uVar7 << 0x36);
      uVar5 = uVar7 ^ uVar5;
      uVar9 = uVar5 + (uVar9 >> 0x10 | uVar9 << 0x30);
      uVar6 = uVar9 ^ uVar6;
      uVar5 = uVar6 + (uVar5 >> 0x1a | uVar5 << 0x26);
      uVar7 = uVar5 ^ uVar7;
      uVar6 = uVar7 + (uVar6 >> 0x1b | uVar6 << 0x25);
      uVar9 = uVar6 ^ uVar9;
      uVar7 = uVar9 + (uVar7 >> 2 | uVar7 << 0x3e);
      uVar5 = uVar7 ^ uVar5;
      uVar9 = uVar5 + (uVar9 >> 0x1e | uVar9 << 0x22);
      uVar6 = uVar9 ^ uVar6;
      uVar5 = uVar6 + (uVar5 >> 0x3b | uVar5 << 5);
      uVar7 = uVar5 ^ uVar7;
      uVar6 = uVar7 + (uVar6 >> 0x1c | uVar6 << 0x24);
      uVar9 = uVar6 ^ uVar9;
      uVar8 = uVar8 - 0x10;
    }
  }
  uVar9 = uVar9 + (param_2 << 0x38);
  switch(uVar8) {
  case 0:
    uVar7 = uVar7 + 0xdeadbeefdeadbeef;
    uVar9 = uVar9 + 0xdeadbeefdeadbeef;
    break;
  case 3:
    uVar7 = uVar7 + (ulong)*(byte *)((long)param_1 + 2) * 0x10000;
  case 2:
    uVar7 = uVar7 + (ulong)*(byte *)((long)param_1 + 1) * 0x100;
  case 1:
    uVar8 = (ulong)(byte)*(uint *)param_1;
    goto LAB_0048abcc;
  case 7:
    uVar7 = uVar7 + ((ulong)*(byte *)((long)param_1 + 6) << 0x30);
  case 6:
    uVar7 = uVar7 + ((ulong)*(byte *)((long)param_1 + 5) << 0x28);
  case 5:
    uVar7 = uVar7 + ((ulong)(byte)*(uint *)((long)param_1 + 4) << 0x20);
  case 4:
    uVar8 = (ulong)*(uint *)param_1;
LAB_0048abcc:
    uVar7 = uVar7 + uVar8;
    break;
  case 0xb:
    uVar9 = uVar9 + (ulong)*(byte *)((long)param_1 + 10) * 0x10000;
  case 10:
    uVar9 = uVar9 + (ulong)*(byte *)((long)param_1 + 9) * 0x100;
  case 9:
    uVar9 = uVar9 + (byte)*(uint *)((long)param_1 + 8);
  case 8:
    uVar7 = *(long *)param_1 + uVar7;
    break;
  case 0xf:
    uVar9 = uVar9 + ((ulong)*(byte *)((long)param_1 + 0xe) << 0x30);
  case 0xe:
    uVar9 = uVar9 + ((ulong)*(byte *)((long)param_1 + 0xd) << 0x28);
  case 0xd:
    uVar9 = uVar9 + ((ulong)(byte)*(uint *)((long)param_1 + 0xc) << 0x20);
  case 0xc:
    uVar9 = uVar9 + *(uint *)((long)param_1 + 8);
    uVar7 = *(long *)param_1 + uVar7;
  }
  uVar8 = (uVar9 ^ uVar7) + (uVar7 >> 0x31 | uVar7 << 0xf);
  uVar5 = (uVar8 ^ uVar5) + (uVar8 >> 0xc | uVar8 << 0x34);
  uVar6 = (uVar5 ^ uVar6) + (uVar5 >> 0x26 | uVar5 * 0x4000000);
  uVar9 = (uVar6 ^ (uVar7 >> 0x31 | uVar7 << 0xf)) + (uVar6 >> 0xd | uVar6 << 0x33);
  uVar8 = (uVar9 ^ (uVar8 >> 0xc | uVar8 << 0x34)) + (uVar9 >> 0x24 | uVar9 * 0x10000000);
  uVar5 = (uVar8 ^ (uVar5 >> 0x26 | uVar5 * 0x4000000)) + (uVar8 >> 0x37 | uVar8 * 0x200);
  uVar6 = (uVar5 ^ (uVar6 >> 0xd | uVar6 << 0x33)) + (uVar5 >> 0x11 | uVar5 << 0x2f);
  uVar9 = (uVar6 ^ (uVar9 >> 0x24 | uVar9 * 0x10000000)) + (uVar6 >> 10 | uVar6 << 0x36);
  uVar8 = (uVar9 ^ (uVar8 >> 0x37 | uVar8 * 0x200)) + (uVar9 >> 0x20 | uVar9 << 0x20);
  uVar5 = (uVar8 ^ (uVar5 >> 0x11 | uVar5 << 0x2f)) + (uVar8 >> 0x27 | uVar8 * 0x2000000);
  uVar8 = uVar5 >> 1 | uVar5 << 0x3f;
  *param_3 = uVar8;
  *param_4 = (uVar5 ^ (uVar6 >> 10 | uVar6 << 0x36)) + uVar8;
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0048b2a0  Init  size=16

/* folly::hash::SpookyHashV2::Init(unsigned long, unsigned long) */

void __thiscall folly::hash::SpookyHashV2::Init(SpookyHashV2 *this,ulong param_1,ulong param_2)

{
  *(undefined8 *)(this + 0x120) = 0;
  this[0x128] = (SpookyHashV2)0x0;
  *(ulong *)(this + 0xc0) = param_1;
  *(ulong *)(this + 200) = param_2;
  return;
}


// ==== 0048b2b0  Update  size=1504

/* folly::hash::SpookyHashV2::Update(void const*, unsigned long) */

void __thiscall folly::hash::SpookyHashV2::Update(SpookyHashV2 *this,void *param_1,ulong param_2)

{
  SpookyHashV2 SVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  long *__src;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong local_70;
  
  SVar1 = this[0x128];
  uVar7 = (ulong)(byte)SVar1;
  if (uVar7 + param_2 < 0xc0) {
                    /* try { // try from 0048b2f0 to 0058b2f7 has its CatchHandler @ 0048b680 */
    memcpy(this + uVar7,param_1,param_2);
    this[0x128] = SUB81(uVar7 + param_2,0);
    *(ulong *)(this + 0x120) = *(long *)(this + 0x120) + param_2;
  }
  else {
    uVar10 = *(ulong *)(this + 0xc0);
    uVar11 = *(ulong *)(this + 200);
                    /* try { // try from 0048b31c to 0058b323 has its CatchHandler @ 0048b674 */
    if (*(ulong *)(this + 0x120) < 0xc0) {
                    /* try { // try from 0048b348 to 0058b34f has its CatchHandler @ 0048b668 */
      uVar6 = 0xdeadbeefdeadbeef;
      uVar16 = 0xdeadbeefdeadbeef;
      uVar17 = 0xdeadbeefdeadbeef;
                    /* try { // try from 0048b374 to 0058b37b has its CatchHandler @ 0048b658 */
      uVar15 = 0xdeadbeefdeadbeef;
      uVar9 = uVar10;
      uVar3 = uVar11;
      uVar4 = uVar10;
      uVar5 = uVar11;
      uVar14 = uVar10;
      local_70 = uVar11;
    }
    else {
      uVar6 = *(ulong *)(this + 0xd0);
      uVar9 = *(ulong *)(this + 0xd8);
      local_70 = *(ulong *)(this + 0xe0);
      uVar16 = *(ulong *)(this + 0xe8);
      uVar14 = *(ulong *)(this + 0xf0);
      uVar3 = *(ulong *)(this + 0xf8);
      uVar17 = *(ulong *)(this + 0x100);
      uVar4 = *(ulong *)(this + 0x108);
      uVar5 = *(ulong *)(this + 0x110);
      uVar15 = *(ulong *)(this + 0x118);
    }
    *(ulong *)(this + 0x120) = *(ulong *)(this + 0x120) + param_2;
                    /* try { // try from 0048b3a0 to 0058b3a7 has its CatchHandler @ 0048b648 */
    if (SVar1 != (SpookyHashV2)0x0) {
      bVar2 = 0xc0 - (char)SVar1;
      memcpy(this + uVar7,param_1,(ulong)bVar2);
                    /* try { // try from 0048b3cc to 0058b3d3 has its CatchHandler @ 0048b63c */
      uVar10 = *(long *)this + uVar10;
                    /* try { // try from 0048b3f0 to 0058b3f7 has its CatchHandler @ 0048b634 */
      uVar7 = *(long *)(this + 8) + uVar11;
      uVar11 = (uVar10 ^ uVar15) + uVar11;
      uVar15 = (uVar7 ^ (uVar10 >> 0x35 | uVar10 * 0x800)) + (uVar5 ^ uVar6);
      uVar10 = *(long *)(this + 0x10) + (uVar5 ^ uVar6);
                    /* try { // try from 0048b418 to 0058b41f has its CatchHandler @ 0048b6ac */
      local_70 = uVar15 ^ local_70;
      uVar9 = uVar11 ^ uVar9;
      uVar8 = (uVar10 ^ (uVar7 >> 0x20 | uVar7 << 0x20)) + uVar9;
      uVar9 = uVar9 + *(long *)(this + 0x18);
      uVar7 = local_70 + *(long *)(this + 0x20);
      uVar16 = uVar8 ^ uVar16;
      local_70 = (uVar9 ^ (uVar10 >> 0x15 | uVar10 << 0x2b)) + local_70;
      uVar9 = (uVar7 ^ (uVar9 >> 0x21 | uVar9 * 0x80000000)) + uVar16;
      uVar16 = uVar16 + *(long *)(this + 0x28);
      uVar14 = local_70 ^ uVar14;
      uVar3 = uVar9 ^ uVar3;
      uVar10 = uVar14 + *(long *)(this + 0x30);
      uVar14 = (uVar16 ^ (uVar7 >> 0x2f | uVar7 * 0x20000)) + uVar14;
      uVar7 = uVar3 + *(long *)(this + 0x38);
      uVar3 = (uVar10 ^ (uVar16 >> 0x24 | uVar16 * 0x10000000)) + uVar3;
      uVar17 = uVar14 ^ uVar17;
      uVar16 = (uVar7 ^ (uVar10 >> 0x19 | uVar10 << 0x27)) + uVar17;
      uVar17 = uVar17 + *(long *)(this + 0x40);
      uVar4 = uVar3 ^ uVar4;
      uVar12 = (uVar17 ^ (uVar7 >> 7 | uVar7 << 0x39)) + uVar4;
      uVar4 = uVar4 + *(long *)(this + 0x48);
      uVar5 = uVar16 ^ uVar5;
      uVar11 = uVar12 ^ uVar11;
      uVar7 = uVar5 + *(long *)(this + 0x50);
      uVar5 = (uVar4 ^ (uVar17 >> 9 | uVar17 << 0x37)) + uVar5;
      uVar4 = (uVar7 ^ (uVar4 >> 10 | uVar4 << 0x36)) + uVar11;
      uVar11 = uVar11 + *(long *)(this + 0x58);
      uVar15 = uVar5 ^ uVar15;
      uVar13 = (uVar11 ^ (uVar7 >> 0x2a | uVar7 * 0x400000)) + uVar15;
      uVar15 = uVar15 + *(long *)(this + 0x60);
      uVar8 = uVar4 ^ uVar8;
      uVar7 = uVar8 + *(long *)(this + 0x68);
      uVar8 = (uVar15 ^ (uVar11 >> 0x12 | uVar11 << 0x2e)) + uVar8;
      local_70 = uVar13 ^ local_70;
      uVar10 = (uVar7 ^ (uVar15 >> 0x35 | uVar15 * 0x800)) + local_70;
      local_70 = local_70 + *(long *)(this + 0x70);
      uVar9 = uVar8 ^ uVar9;
      uVar11 = (local_70 ^ (uVar7 >> 0x20 | uVar7 << 0x20)) + uVar9;
      uVar9 = uVar9 + *(long *)(this + 0x78);
                    /* try { // try from 0048b500 to 0058b507 has its CatchHandler @ 0048b6a4 */
      uVar14 = uVar10 ^ uVar14;
      uVar3 = uVar11 ^ uVar3;
      uVar7 = uVar14 + *(long *)(this + 0x80);
      uVar6 = (uVar9 ^ (local_70 >> 0x15 | local_70 << 0x2b)) + uVar14;
      uVar9 = (uVar7 ^ (uVar9 >> 0x21 | uVar9 * 0x80000000)) + uVar3;
      uVar3 = uVar3 + *(long *)(this + 0x88);
                    /* try { // try from 0048b528 to 0058b533 has its CatchHandler @ 0048b71c */
      uVar16 = uVar6 ^ uVar16;
      uVar12 = uVar9 ^ uVar12;
                    /* try { // try from 0048b534 to 0058b547 has its CatchHandler @ 0048b688 */
      uVar14 = uVar16 + *(long *)(this + 0x90);
      local_70 = (uVar3 ^ (uVar7 >> 0x2f | uVar7 * 0x20000)) + uVar16;
      uVar16 = (uVar14 ^ (uVar3 >> 0x24 | uVar3 * 0x10000000)) + uVar12;
      uVar12 = uVar12 + *(long *)(this + 0x98);
      uVar5 = local_70 ^ uVar5;
      uVar7 = uVar5 + *(long *)(this + 0xa0);
      uVar14 = (uVar12 ^ (uVar14 >> 0x19 | uVar14 << 0x27)) + uVar5;
      uVar4 = uVar16 ^ uVar4;
      uVar3 = (uVar7 ^ (uVar12 >> 7 | uVar12 << 0x39)) + uVar4;
      uVar4 = uVar4 + *(long *)(this + 0xa8);
      uVar13 = uVar14 ^ uVar13;
      uVar17 = (uVar4 ^ (uVar7 >> 9 | uVar7 << 0x37)) + uVar13;
      uVar13 = uVar13 + *(long *)(this + 0xb0);
      uVar8 = uVar3 ^ uVar8;
      uVar4 = (uVar13 ^ (uVar4 >> 10 | uVar4 << 0x36)) + uVar8;
      uVar8 = uVar8 + *(long *)(this + 0xb8);
      uVar10 = uVar17 ^ uVar10;
      param_1 = (void *)((long)param_1 + (ulong)bVar2);
      uVar11 = uVar4 ^ uVar11;
      uVar15 = uVar8 >> 0x12 | uVar8 << 0x2e;
      uVar5 = (uVar8 ^ (uVar13 >> 0x2a | uVar13 * 0x400000)) + uVar10;
      param_2 = param_2 - bVar2;
    }
                    /* try { // try from 0048b5b8 to 0058b5bf has its CatchHandler @ 0048b71c */
                    /* try { // try from 0048b5c0 to 0058b73f has its CatchHandler @ 0048b298 */
    __src = (long *)((long)param_1 + (param_2 / 0x60) * 0xc * 8);
    uVar7 = (long)param_1 + (param_2 - (long)__src);
    if (((ulong)param_1 & 7) == 0) {
      for (; param_1 < __src; param_1 = (void *)((long)param_1 + 0x60)) {
                    /* catch() { ... } // from try @ 0048b890 with catch @ 0048b740 */
        uVar10 = *(long *)param_1 + uVar10;
        uVar12 = *(long *)((long)param_1 + 8) + uVar11;
        uVar11 = (uVar10 ^ uVar15) + uVar11;
        uVar15 = *(long *)((long)param_1 + 0x10) + (uVar5 ^ uVar6);
        uVar10 = (uVar12 ^ (uVar10 >> 0x35 | uVar10 * 0x800)) + (uVar5 ^ uVar6);
        uVar9 = uVar11 ^ uVar9;
        uVar12 = (uVar15 ^ (uVar12 >> 0x20 | uVar12 << 0x20)) + uVar9;
        uVar9 = uVar9 + *(long *)((long)param_1 + 0x18);
        local_70 = uVar10 ^ local_70;
        uVar16 = uVar12 ^ uVar16;
        uVar13 = local_70 + *(long *)((long)param_1 + 0x20);
        uVar6 = (uVar9 ^ (uVar15 >> 0x15 | uVar15 << 0x2b)) + local_70;
        uVar9 = (uVar13 ^ (uVar9 >> 0x21 | uVar9 * 0x80000000)) + uVar16;
        uVar16 = uVar16 + *(long *)((long)param_1 + 0x28);
        uVar15 = (uVar6 ^ uVar14) + *(long *)((long)param_1 + 0x30);
        local_70 = (uVar16 ^ (uVar13 >> 0x2f | uVar13 * 0x20000)) + (uVar6 ^ uVar14);
        uVar16 = (uVar15 ^ (uVar16 >> 0x24 | uVar16 * 0x10000000)) + (uVar9 ^ uVar3);
        uVar3 = (uVar9 ^ uVar3) + *(long *)((long)param_1 + 0x38);
        uVar13 = (local_70 ^ uVar17) + *(long *)((long)param_1 + 0x40);
        uVar14 = (uVar3 ^ (uVar15 >> 0x19 | uVar15 << 0x27)) + (local_70 ^ uVar17);
        uVar3 = (uVar13 ^ (uVar3 >> 7 | uVar3 << 0x39)) + (uVar16 ^ uVar4);
        uVar4 = (uVar16 ^ uVar4) + *(long *)((long)param_1 + 0x48);
        uVar17 = (uVar4 ^ (uVar13 >> 9 | uVar13 << 0x37)) + (uVar14 ^ uVar5);
        uVar5 = (uVar14 ^ uVar5) + *(long *)((long)param_1 + 0x50);
        uVar11 = uVar3 ^ uVar11;
        uVar4 = (uVar5 ^ (uVar4 >> 10 | uVar4 << 0x36)) + uVar11;
        uVar13 = uVar11 + *(long *)((long)param_1 + 0x58);
        uVar10 = uVar17 ^ uVar10;
        uVar11 = uVar4 ^ uVar12;
        uVar15 = uVar13 >> 0x12 | uVar13 << 0x2e;
        uVar5 = (uVar13 ^ (uVar5 >> 0x2a | uVar5 * 0x400000)) + uVar10;
      }
    }
    else {
      for (; param_1 < __src; param_1 = (void *)((long)param_1 + 0x60)) {
        memcpy(this,param_1,0x60);
                    /* catch() { ... } // from try @ 0048b3f0 with catch @ 0048b634 */
        uVar10 = *(long *)this + uVar10;
                    /* catch() { ... } // from try @ 0048b3cc with catch @ 0048b63c */
        uVar12 = *(long *)(this + 8) + uVar11;
                    /* catch() { ... } // from try @ 0048b3a0 with catch @ 0048b648 */
        uVar11 = (uVar10 ^ uVar15) + uVar11;
        uVar15 = *(long *)(this + 0x10) + (uVar5 ^ uVar6);
                    /* catch() { ... } // from try @ 0048b374 with catch @ 0048b658 */
        uVar10 = (uVar12 ^ (uVar10 >> 0x35 | uVar10 * 0x800)) + (uVar5 ^ uVar6);
        uVar9 = uVar11 ^ uVar9;
        uVar12 = (uVar15 ^ (uVar12 >> 0x20 | uVar12 << 0x20)) + uVar9;
                    /* catch() { ... } // from try @ 0048b348 with catch @ 0048b668 */
        uVar9 = uVar9 + *(long *)(this + 0x18);
        local_70 = uVar10 ^ local_70;
                    /* catch() { ... } // from try @ 0048b31c with catch @ 0048b674 */
        uVar13 = local_70 + *(long *)(this + 0x20);
        uVar16 = uVar12 ^ uVar16;
                    /* catch() { ... } // from try @ 0048b2f0 with catch @ 0048b680 */
        uVar6 = (uVar9 ^ (uVar15 >> 0x15 | uVar15 << 0x2b)) + local_70;
                    /* catch() { ... } // from try @ 0048b534 with catch @ 0048b688 */
        uVar9 = (uVar13 ^ (uVar9 >> 0x21 | uVar9 * 0x80000000)) + uVar16;
        uVar16 = uVar16 + *(long *)(this + 0x28);
        local_70 = (uVar16 ^ (uVar13 >> 0x2f | uVar13 * 0x20000)) + (uVar6 ^ uVar14);
                    /* catch() { ... } // from try @ 0048b500 with catch @ 0048b6a4 */
        uVar14 = (uVar6 ^ uVar14) + *(long *)(this + 0x30);
                    /* catch() { ... } // from try @ 0048b418 with catch @ 0048b6ac */
        uVar15 = (uVar9 ^ uVar3) + *(long *)(this + 0x38);
        uVar16 = (uVar14 ^ (uVar16 >> 0x24 | uVar16 * 0x10000000)) + (uVar9 ^ uVar3);
        uVar14 = (uVar15 ^ (uVar14 >> 0x19 | uVar14 << 0x27)) + (local_70 ^ uVar17);
        uVar17 = (local_70 ^ uVar17) + *(long *)(this + 0x40);
        uVar3 = (uVar17 ^ (uVar15 >> 7 | uVar15 << 0x39)) + (uVar16 ^ uVar4);
        uVar4 = (uVar16 ^ uVar4) + *(long *)(this + 0x48);
        uVar17 = (uVar4 ^ (uVar17 >> 9 | uVar17 << 0x37)) + (uVar14 ^ uVar5);
        uVar11 = uVar3 ^ uVar11;
        uVar5 = (uVar14 ^ uVar5) + *(long *)(this + 0x50);
        uVar4 = (uVar5 ^ (uVar4 >> 10 | uVar4 << 0x36)) + uVar11;
        uVar13 = uVar11 + *(long *)(this + 0x58);
        uVar10 = uVar17 ^ uVar10;
        uVar11 = uVar4 ^ uVar12;
        uVar15 = uVar13 >> 0x12 | uVar13 << 0x2e;
                    /* catch() { ... } // from try @ 0048b528 with catch @ 0048b71c
                       catch() { ... } // from try @ 0048b5b8 with catch @ 0048b71c */
        uVar5 = (uVar13 ^ (uVar5 >> 0x2a | uVar5 * 0x400000)) + uVar10;
      }
    }
    this[0x128] = SUB81(uVar7,0);
    memcpy(this,__src,uVar7 & 0xff);
    *(ulong *)(this + 0xc0) = uVar10;
    *(ulong *)(this + 200) = uVar11;
    *(ulong *)(this + 0xf0) = uVar14;
    *(ulong *)(this + 0xf8) = uVar3;
    *(ulong *)(this + 0x100) = uVar17;
    *(ulong *)(this + 0x108) = uVar4;
    *(ulong *)(this + 0xd0) = uVar6;
    *(ulong *)(this + 0xd8) = uVar9;
    *(ulong *)(this + 0x110) = uVar5;
    *(ulong *)(this + 0x118) = uVar15;
    *(ulong *)(this + 0xe0) = local_70;
    *(ulong *)(this + 0xe8) = uVar16;
  }
                    /* try { // try from 0048b884 to 0058b88f has its CatchHandler @ 0048ba48 */
  return;
}


// ==== 0048b890  Final  size=1032

/* folly::hash::SpookyHashV2::Final(unsigned long*, unsigned long*) const */

void __thiscall folly::hash::SpookyHashV2::Final(SpookyHashV2 *this,ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  SpookyHashV2 SVar15;
  ulong local_168;
  ulong local_160;
  ulong local_158;
  ulong local_150;
  long local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  undefined8 uStack_d8;
  long local_d0 [12];
  long local_70;
  
                    /* try { // try from 0048b890 to 0058ba63 has its CatchHandler @ 0048b740 */
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(this + 0x120) < 0xc0) {
    *param_1 = *(ulong *)(this + 0xc0);
    *param_2 = *(ulong *)(this + 200);
    Short(this,*(ulong *)(this + 0x120),param_1,param_2);
    lVar2 = *(long *)(lVar2 + 0x28);
  }
  else {
    plVar13 = &local_130;
    memcpy(&local_130,this,0xc0);
    SVar15 = this[0x128];
    uVar14 = *(ulong *)(this + 0xc0);
    uVar4 = *(ulong *)(this + 200);
    local_158 = *(ulong *)(this + 0xd0);
    local_150 = *(ulong *)(this + 0xd8);
    uVar11 = *(ulong *)(this + 0xe0);
    uVar12 = *(ulong *)(this + 0xe8);
    uVar7 = *(ulong *)(this + 0xf0);
    uVar8 = *(ulong *)(this + 0xf8);
    uVar9 = *(ulong *)(this + 0x100);
    uVar10 = *(ulong *)(this + 0x108);
    local_160 = *(ulong *)(this + 0x110);
    local_168 = *(ulong *)(this + 0x118);
    if (0x5f < (byte)SVar15) {
      plVar13 = local_d0;
      uVar14 = local_130 + uVar14;
      uVar1 = lStack_128 + uVar4;
      uVar4 = (uVar14 ^ local_168) + uVar4;
      uVar3 = local_120 + (local_160 ^ local_158);
      uVar14 = (uVar1 ^ (uVar14 >> 0x35 | uVar14 * 0x800)) + (local_160 ^ local_158);
      local_150 = uVar4 ^ local_150;
      uVar1 = (uVar3 ^ (uVar1 >> 0x20 | uVar1 << 0x20)) + local_150;
      local_150 = local_150 + lStack_118;
      uVar11 = uVar14 ^ uVar11;
      uVar12 = uVar1 ^ uVar12;
      uVar5 = uVar11 + local_110;
      local_158 = (local_150 ^ (uVar3 >> 0x15 | uVar3 << 0x2b)) + uVar11;
      local_150 = (uVar5 ^ (local_150 >> 0x21 | local_150 * 0x80000000)) + uVar12;
      uVar12 = uVar12 + lStack_108;
      uVar3 = (local_158 ^ uVar7) + local_100;
      uVar11 = (uVar12 ^ (uVar5 >> 0x2f | uVar5 * 0x20000)) + (local_158 ^ uVar7);
      uVar12 = (uVar3 ^ (uVar12 >> 0x24 | uVar12 * 0x10000000)) + (local_150 ^ uVar8);
      uVar8 = (local_150 ^ uVar8) + lStack_f8;
      uVar5 = (uVar11 ^ uVar9) + local_f0;
      uVar7 = (uVar8 ^ (uVar3 >> 0x19 | uVar3 << 0x27)) + (uVar11 ^ uVar9);
      uVar8 = (uVar5 ^ (uVar8 >> 7 | uVar8 << 0x39)) + (uVar12 ^ uVar10);
      uVar10 = (uVar12 ^ uVar10) + lStack_e8;
      uVar9 = (uVar10 ^ (uVar5 >> 9 | uVar5 << 0x37)) + (uVar7 ^ local_160);
      uVar3 = (uVar7 ^ local_160) + local_e0;
      uVar4 = uVar8 ^ uVar4;
      uVar10 = (uVar3 ^ (uVar10 >> 10 | uVar10 << 0x36)) + uVar4;
      uVar5 = uVar4 + uStack_d8;
      uVar14 = uVar9 ^ uVar14;
      uVar4 = uVar10 ^ uVar1;
      local_168 = uVar5 >> 0x12 | uVar5 << 0x2e;
      local_160 = (uVar5 ^ (uVar3 >> 0x2a | uVar3 * 0x400000)) + uVar14;
      SVar15 = (SpookyHashV2)((char)SVar15 + 0xa0);
    }
                    /* catch() { ... } // from try @ 0048b884 with catch @ 0048ba48 */
    memset((void *)((long)plVar13 + (ulong)(byte)SVar15),0,0x60 - (ulong)(byte)SVar15);
    *(SpookyHashV2 *)((long)plVar13 + 0x5f) = SVar15;
    uVar4 = plVar13[1] + uVar4;
    uVar1 = uVar4 + local_168 + plVar13[0xb];
    uVar3 = uVar1 ^ plVar13[2] + local_158;
    uVar14 = *plVar13 + uVar14 + uVar3;
    uVar5 = uVar14 ^ plVar13[3] + local_150;
    uVar4 = uVar5 + (uVar4 >> 0x14 | uVar4 << 0x2c);
    uVar6 = uVar4 ^ plVar13[4] + uVar11;
    uVar11 = uVar6 + (uVar3 >> 0x31 | uVar3 << 0xf);
    uVar3 = uVar11 ^ plVar13[5] + uVar12;
    uVar12 = uVar3 + (uVar5 >> 0x1e | uVar5 << 0x22);
    uVar5 = uVar12 ^ plVar13[6] + uVar7;
    uVar7 = uVar5 + (uVar6 >> 0x2b | uVar6 << 0x15);
    uVar6 = uVar7 ^ plVar13[7] + uVar8;
    uVar8 = uVar6 + (uVar3 >> 0x1a | uVar3 << 0x26);
    uVar3 = uVar8 ^ plVar13[8] + uVar9;
    uVar9 = uVar3 + (uVar5 >> 0x1f | uVar5 << 0x21);
    uVar5 = uVar9 ^ plVar13[9] + uVar10;
    uVar10 = uVar5 + (uVar6 >> 0x36 | uVar6 << 10);
    uVar6 = uVar10 ^ plVar13[10] + local_160;
    uVar3 = uVar6 + (uVar3 >> 0x33 | uVar3 << 0xd);
    uVar1 = uVar3 ^ uVar1;
    uVar5 = uVar1 + (uVar5 >> 0x1a | uVar5 << 0x26);
    uVar14 = uVar5 ^ uVar14;
    uVar6 = uVar14 + (uVar6 >> 0xb | uVar6 << 0x35);
    uVar4 = uVar6 ^ uVar4;
    uVar1 = uVar4 + (uVar1 >> 0x16 | uVar1 << 0x2a);
    uVar11 = uVar1 ^ uVar11;
    uVar14 = uVar11 + (uVar14 >> 10 | uVar14 << 0x36);
    uVar12 = uVar14 ^ uVar12;
    uVar4 = uVar12 + (uVar4 >> 0x14 | uVar4 << 0x2c);
    uVar7 = uVar4 ^ uVar7;
    uVar11 = uVar7 + (uVar11 >> 0x31 | uVar11 << 0xf);
    uVar8 = uVar11 ^ uVar8;
    uVar12 = uVar8 + (uVar12 >> 0x1e | uVar12 << 0x22);
    uVar9 = uVar12 ^ uVar9;
    uVar7 = uVar9 + (uVar7 >> 0x2b | uVar7 << 0x15);
    uVar10 = uVar7 ^ uVar10;
    uVar8 = uVar10 + (uVar8 >> 0x1a | uVar8 << 0x26);
    uVar3 = uVar8 ^ uVar3;
    uVar9 = uVar3 + (uVar9 >> 0x1f | uVar9 << 0x21);
    uVar5 = uVar9 ^ uVar5;
    uVar10 = uVar5 + (uVar10 >> 0x36 | uVar10 << 10);
    uVar6 = uVar10 ^ uVar6;
    uVar3 = uVar6 + (uVar3 >> 0x33 | uVar3 << 0xd);
    uVar1 = uVar3 ^ uVar1;
    uVar5 = uVar1 + (uVar5 >> 0x1a | uVar5 << 0x26);
    uVar14 = uVar5 ^ uVar14;
    uVar6 = uVar14 + (uVar6 >> 0xb | uVar6 << 0x35);
    uVar4 = uVar6 ^ uVar4;
    uVar1 = uVar4 + (uVar1 >> 0x16 | uVar1 << 0x2a);
    uVar11 = uVar1 ^ uVar11;
    uVar14 = uVar11 + (uVar14 >> 10 | uVar14 << 0x36);
    uVar12 = uVar14 ^ uVar12;
    uVar4 = uVar12 + (uVar4 >> 0x14 | uVar4 << 0x2c);
    uVar7 = uVar4 ^ uVar7;
    uVar8 = uVar7 + (uVar11 >> 0x31 | uVar11 << 0xf) ^ uVar8;
                    /* try { // try from 0048bbf0 to 0058be3b has its CatchHandler @ 0048bbf0
                       catch() { ... } // from try @ 0048bbf0 with catch @ 0048bbf0
                       catch() { ... } // from try @ 0048beb0 with catch @ 0048bbf0 */
    uVar9 = uVar8 + (uVar12 >> 0x1e | uVar12 << 0x22) ^ uVar9;
    uVar10 = uVar9 + (uVar7 >> 0x2b | uVar7 << 0x15) ^ uVar10;
    uVar3 = uVar10 + (uVar8 >> 0x1a | uVar8 << 0x26) ^ uVar3;
    uVar5 = uVar3 + (uVar9 >> 0x1f | uVar9 << 0x21) ^ uVar5;
    uVar6 = uVar5 + (uVar10 >> 0x36 | uVar10 << 10) ^ uVar6;
    uVar14 = (uVar6 + (uVar3 >> 0x33 | uVar3 << 0xd) ^ uVar1) + (uVar5 >> 0x1a | uVar5 << 0x26) ^
             uVar14;
    *param_1 = uVar14 >> 10 | uVar14 << 0x36;
    *param_2 = uVar14 + (uVar6 >> 0xb | uVar6 << 0x35) ^ uVar4;
    lVar2 = *(long *)(lVar2 + 0x28);
  }
  if (lVar2 != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0048bc98  getSnippet  size=288

/* arvr::logging::detail::ShortRevisionSnippet::getSnippet() */

undefined1 * arvr::logging::detail::ShortRevisionSnippet::getSnippet(void)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  
  if (((DAT_00551f90 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00551f90), iVar1 != 0)) {
    pcVar2 = (char *)sourcecodeversion::getRevision();
    DAT_00551f78 = 0x5b;
    if (((*pcVar2 == 'f') && (((pcVar2[1] == 'b' && (pcVar2[2] == 'u')) && (pcVar2[3] == 'r')))) &&
       (pcVar2[4] == 'l')) {
      uVar3 = 1;
    }
    else {
      DAT_00551f79 = 0x3a766572;
      DAT_00551f7d = 0x20;
      uVar3 = 6;
    }
    do {
      if (*pcVar2 == '\0') {
        if (uVar3 < 0x10) {
          memset(&DAT_00551f78 + uVar3,0x20,0x10 - uVar3);
        }
        break;
      }
      (&DAT_00551f78)[uVar3] = *pcVar2;
      uVar3 = uVar3 + 1;
      pcVar2 = pcVar2 + 1;
    } while (uVar3 != 0x10);
    DAT_00551f88 = 0x205d;
    DAT_00551f8c = 1;
    __cxa_guard_release(&DAT_00551f90);
  }
  return &DAT_00551f78;
}


// ==== 0048bdd0  registerChannel  size=28

/* arvr::logging::detail::registerChannel(arvr::logging::Channel&) */

undefined8 arvr::logging::detail::registerChannel(Channel *param_1)

{
  *(Channel **)(param_1 + 0x18) = DAT_00551f98;
  DAT_00551f98 = param_1;
  return 1;
}


// ==== 0048bdec  frontChannel  size=12

/* arvr::logging::detail::frontChannel() */

undefined8 arvr::logging::detail::frontChannel(void)

{
  return DAT_00551f98;
}


// ==== 0048bdf8  nextChannel  size=8

/* arvr::logging::detail::nextChannel(arvr::logging::Channel const&) */

undefined8 arvr::logging::detail::nextChannel(Channel *param_1)

{
  return *(undefined8 *)(param_1 + 0x18);
}


// ==== 0048be00  getChannel  size=164

/* arvr::logging::getChannel(fmt::v8::basic_string_view<char>) */

undefined ** __thiscall arvr::logging::getChannel(logging *this,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  undefined *local_58;
  undefined *puStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (DAT_00551f98 == (undefined **)0x0) {
    ppuVar4 = &PTR_DAT_00527188;
  }
  else {
                    /* try { // try from 0048be3c to 0058be43 has its CatchHandler @ 0048bf24 */
    ppuVar3 = DAT_00551f98;
    do {
      local_58 = *ppuVar3;
      puStack_50 = ppuVar3[1];
      iVar2 = FUN_00322d40(&local_58,this,param_2);
      ppuVar4 = ppuVar3;
      if (iVar2 == 0) break;
      ppuVar3 = (undefined **)ppuVar3[3];
      ppuVar4 = &PTR_DAT_00527188;
    } while (ppuVar3 != (undefined **)0x0);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0048be88 to 0058beaf has its CatchHandler @ 0048bf28 */
  return ppuVar4;
}


// ==== 0048bea4  forEachChannel  size=72

/* arvr::logging::forEachChannel(void (*)(arvr::logging::Channel&, void*), void*) */

void arvr::logging::forEachChannel(_func_void_Channel_ptr_void_ptr *param_1,void *param_2)

{
  Channel *pCVar1;
  
  for (pCVar1 = DAT_00551f98; pCVar1 != (Channel *)0x0; pCVar1 = *(Channel **)(pCVar1 + 0x18)) {
    (*param_1)(pCVar1,param_2);
  }
  return;
}


// ==== 0048beec  registerChannelCreationHook  size=8

/* arvr::logging::registerChannelCreationHook(void (*)(arvr::logging::Channel&)) */

undefined8 arvr::logging::registerChannelCreationHook(_func_void_Channel_ptr *param_1)

{
  return 0;
}


// ==== 0048bef4  testOnlyRegisterChannelLookupHook  size=8

/* arvr::logging::testOnlyRegisterChannelLookupHook(void (*)(arvr::logging::Channel&)) */

undefined8 arvr::logging::testOnlyRegisterChannelLookupHook(_func_void_Channel_ptr *param_1)

{
  return 0;
}


// ==== 0048befc  setLevel  size=68

/* arvr::logging::Channel::setLevel(arvr::logging::Level) */

void __thiscall arvr::logging::Channel::setLevel(Channel *this,uint param_2)

{
                    /* catch() { ... } // from try @ 0048be68 with catch @ 0048bf10 */
  if (param_2 == 0xf) {
    param_2 = globalLogLevel();
    param_2 = param_2 | 0xfffffff0;
  }
  else {
    param_2 = param_2 & 0xf;
                    /* catch() { ... } // from try @ 0048be3c with catch @ 0048bf24 */
                    /* catch() { ... } // from try @ 0048be88 with catch @ 0048bf28 */
    if (4 < param_2) {
      param_2 = 5;
    }
  }
  *(uint *)(this + 0x10) = param_2;
  return;
}


// ==== 0048c004  setMustFixShouldCrash  size=16

/* arvr::logging::setMustFixShouldCrash(bool) */

void arvr::logging::setMustFixShouldCrash(bool param_1)

{
  DAT_00551fa0 = param_1;
  return;
}


// ==== 0048c014  mustFixShouldCrash  size=12

/* arvr::logging::mustFixShouldCrash() */

undefined1 arvr::logging::mustFixShouldCrash(void)

{
  return DAT_00551fa0;
}


// ==== 0048c020  IAmATotalHack_func  size=24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* IAmATotalHack_func() */

void IAmATotalHack_func(void)

{
  IAmATotalHack = IAmATotalHack + '\x01';
  return;
}


// ==== 0048c220  setUseColoredLogOutput  size=68

/* arvr::logging::setUseColoredLogOutput(bool) */

undefined8 arvr::logging::setUseColoredLogOutput(bool param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((param_1) && (uVar1 = FUN_0048c080(), (uVar1 & 1) == 0)) {
    uVar2 = 0;
  }
  else {
    getAdvancedBackendConfiguration();
    uVar2 = 1;
    DAT_00551fb8 = param_1;
  }
  return uVar2;
}


// ==== 0048c264  useColoredLogOutput  size=28

/* arvr::logging::useColoredLogOutput() */

undefined1 arvr::logging::useColoredLogOutput(void)

{
  getAdvancedBackendConfiguration();
  return DAT_00551fb8;
}


// ==== 0048c280  setAlwaysLogToStdOut  size=40

/* arvr::logging::setAlwaysLogToStdOut(bool) */

void arvr::logging::setAlwaysLogToStdOut(bool param_1)

{
  getAdvancedBackendConfiguration();
  DAT_00551fb9 = param_1;
  return;
}


// ==== 0048c2a8  alwaysLogToStdOut  size=28

/* arvr::logging::alwaysLogToStdOut() */

undefined1 arvr::logging::alwaysLogToStdOut(void)

{
  getAdvancedBackendConfiguration();
  return DAT_00551fb9;
}


// ==== 0048c2c4  setLoggingDelegate  size=40

/* arvr::logging::setLoggingDelegate(arvr::logging::LoggingDelegate*) */

void arvr::logging::setLoggingDelegate(LoggingDelegate *param_1)

{
  getAdvancedBackendConfiguration();
  DAT_00551fa8 = param_1;
  return;
}


// ==== 0048c2ec  getLoggingDelegate  size=28

/* arvr::logging::getLoggingDelegate() */

undefined8 arvr::logging::getLoggingDelegate(void)

{
  getAdvancedBackendConfiguration();
  return DAT_00551fa8;
}


// ==== 0048c308  setCustomFatalHandler  size=40

/* arvr::logging::setCustomFatalHandler(void (*)(fmt::v8::basic_string_view<char>)) */

void arvr::logging::setCustomFatalHandler(_func_void_basic_string_view *param_1)

{
  getAdvancedBackendConfiguration();
  DAT_00551fb0 = param_1;
  return;
}


// ==== 0048c330  setCurrentThreadName  size=48

/* arvr::logging::setCurrentThreadName(char const*) */

void arvr::logging::setCurrentThreadName(char *param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  
  FUN_0048c360();
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         __emutls_get_address(&DAT_005271b0);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(this,param_1);
  return;
}


// ==== 0048c360  FUN_0048c360  size=188

void FUN_0048c360(void)

{
  long lVar1;
  byte *pbVar2;
  pthread_t pVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  ulong local_40 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pbVar2 = (byte *)__emutls_get_address(&DAT_005271d0);
  if ((*pbVar2 & 1) == 0) {
    pVar3 = pthread_self();
    local_40[0] = pVar3 & 0xffffffff;
                    /* catch() { ... } // from try @ 0048c540 with catch @ 0048c3c0 */
    local_40[1] = 0;
    uVar4 = __emutls_get_address(&DAT_005271b0);
    fmt::v8::vformat(uVar4,"{:08x}",6,2,local_40);
    __cxa_thread_atexit(std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::~basic_string,uVar4,&PTR_LOOP_005089e0);
    puVar5 = (undefined1 *)__emutls_get_address(&DAT_005271d0);
                    /* try { // try from 0048c40c to 0058c487 has its CatchHandler @ 0048c56c */
    *puVar5 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048c41c  setPrintLogOriginInDefault  size=40

/* arvr::logging::setPrintLogOriginInDefault(bool) */

void arvr::logging::setPrintLogOriginInDefault(bool param_1)

{
  getAdvancedBackendConfiguration();
  DAT_00551fba = param_1;
  return;
}


// ==== 0048c444  printLogOrigin  size=396

/* arvr::logging::printLogOrigin(char*, unsigned long) */

void arvr::logging::printLogOrigin(char *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  tm *ptVar3;
  byte *pbVar4;
  format_error *this;
  ulong extraout_x1;
  ulong uVar5;
  code *local_d0;
  long lStack_c8;
  int local_c0;
  int iStack_bc;
  byte *pbStack_b8;
  ulong uStack_b0;
  long lStack_a8;
  char *local_a0;
  long local_98;
  undefined1 *local_90;
  code *local_88;
  long lStack_80;
  undefined8 uStack_78;
  byte *local_70;
  ulong local_68;
  long lStack_60;
  char *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  getAdvancedBackendConfiguration();
  if (DAT_00551fba == '\0') {
    *param_1 = '\0';
  }
  else {
    lVar2 = std::__ndk1::chrono::system_clock::now();
    local_98 = lVar2;
    local_90 = (undefined1 *)std::__ndk1::chrono::system_clock::to_time_t((time_point *)&local_98);
    ptVar3 = gmtime_r((time_t *)&local_90,(tm *)&local_88);
    if (ptVar3 == (tm *)0x0) {
      this = (format_error *)__cxa_allocate_exception(0x10);
      fmt::v8::format_error::format_error(this,"time_t value out of range");
                    /* try { // try from 0048c5c4 to 0058c64f has its CatchHandler @ 0048c688 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(this,&fmt::v8::format_error::typeinfo,fmt::v8::format_error::~format_error);
    }
    local_a0 = local_58;
    pbStack_b8 = local_70;
    local_c0 = (int)uStack_78;
    iStack_bc = uStack_78._4_4_;
    lStack_a8 = lStack_60;
    uStack_b0 = local_68;
    lStack_c8 = lStack_80;
    local_d0 = local_88;
    FUN_0048c360();
    pbVar4 = (byte *)__emutls_get_address(&DAT_005271b0);
    local_68 = *(ulong *)(pbVar4 + 8);
    local_70 = *(byte **)(pbVar4 + 0x10);
    local_88 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<tm,fmt::v8::formatter<tm,char,void>>;
    if ((*pbVar4 & 1) == 0) {
                    /* try { // try from 0048c534 to 0058c53f has its CatchHandler @ 0048c568 */
      local_70 = pbVar4 + 1;
      local_68 = (ulong)(*pbVar4 >> 1);
    }
    uStack_78._0_4_ = 0;
    uStack_78._4_4_ = 0;
                    /* try { // try from 0048c540 to 0058c587 has its CatchHandler @ 0048c3c0 */
    local_90 = (undefined1 *)&local_d0;
    lStack_80 = (lVar2 * 1000) % 1000000000;
    fmt::v8::vformat_to_n<char*,,0>(param_1,param_2,"[{:%H:%M:%S}.{:09}][{}]",0x17,0xd3f,&local_90);
    uVar5 = param_2 - 1;
    if (extraout_x1 <= uVar5) {
      uVar5 = extraout_x1;
    }
                    /* catch() { ... } // from try @ 0048c534 with catch @ 0048c568 */
    param_1[uVar5] = '\0';
                    /* catch() { ... } // from try @ 0048c40c with catch @ 0048c56c */
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 0048c650 with catch @ 0048c588 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048c5e4  setPrintStackTraceOnFatalError  size=40

/* arvr::logging::setPrintStackTraceOnFatalError(bool) */

void arvr::logging::setPrintStackTraceOnFatalError(bool param_1)

{
  getAdvancedBackendConfiguration();
  DAT_00551fbb = param_1;
  return;
}


// ==== 0048c60c  getPrintStackTraceOnFatalError  size=28

/* arvr::logging::getPrintStackTraceOnFatalError() */

undefined1 arvr::logging::getPrintStackTraceOnFatalError(void)

{
  getAdvancedBackendConfiguration();
  return DAT_00551fbb;
}


// ==== 0048c628  onLogMessage  size=416

/* arvr::logging::BackwardsCompatibilityLoggingDelegate::onLogMessage(int,
   fmt::v8::basic_string_view<char>, fmt::v8::basic_string_view<char>) */

undefined8
arvr::logging::BackwardsCompatibilityLoggingDelegate::onLogMessage
          (long *param_1,int param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 auStack_448 [1024];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0048c650 to 0058c6a7 has its CatchHandler @ 0048c588 */
                    /* catch() { ... } // from try @ 0048c5c4 with catch @ 0048c688 */
  pcVar3 = "ERROR";
  uVar2 = 5;
  switch(param_2) {
  case 2:
    FUN_0048c7c8(auStack_448,0x400,0x400,"[%.*s][%.*s]",param_4,param_3,7,"WARNING");
    uVar4 = 2;
    break;
  case 3:
    FUN_0048c7c8(auStack_448,0x400,0x400,"[%.*s][%.*s]",param_4,param_3,4,&DAT_00226789);
    uVar4 = 3;
    break;
  case 4:
                    /* try { // try from 0048c754 to 0058c963 has its CatchHandler @ 0048c754
                       catch() { ... } // from try @ 0048c754 with catch @ 0048c754
                       catch() { ... } // from try @ 0048c970 with catch @ 0048c754 */
    FUN_0048c7c8(auStack_448,0x400,0x400,"[%.*s][%.*s]",param_4,param_3,5,"DEBUG");
    uVar4 = 4;
    break;
  case 5:
    uVar4 = 5;
    FUN_0048c7c8(auStack_448,0x400,0x400,"[%.*s][%.*s]",param_4,param_3,5,"TRACE");
    break;
  default:
    pcVar3 = "???";
    uVar2 = 3;
  case 0:
  case 1:
    FUN_0048c7c8(auStack_448,0x400,0x400,"[%.*s][%.*s]",param_4,param_3,uVar2,pcVar3);
    uVar4 = 5;
    if (param_2 == 1) {
      uVar4 = 1;
    }
  }
  (**(code **)(*param_1 + 0x18))(param_1,auStack_448,0x400,param_5,param_6,uVar4);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 0048c7c8  FUN_0048c7c8  size=164

void FUN_0048c7c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  long lVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,param_5,&local_70,param_8,param_9,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048c86c  ~LoggingDelegate  size=4

/* arvr::logging::LoggingDelegate::~LoggingDelegate() */

void __thiscall arvr::logging::LoggingDelegate::~LoggingDelegate(LoggingDelegate *this)

{
  return;
}


// ==== 0048c870  ~BackwardsCompatibilityLoggingDelegate  size=4

/* arvr::logging::BackwardsCompatibilityLoggingDelegate::~BackwardsCompatibilityLoggingDelegate() */

void __thiscall
arvr::logging::BackwardsCompatibilityLoggingDelegate::~BackwardsCompatibilityLoggingDelegate
          (BackwardsCompatibilityLoggingDelegate *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x48c874);
  (*pcVar1)();
}


// ==== 0048c874  FUN_0048c874  size=528

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0048c874(uint param_1,undefined8 param_2,ulong param_3,undefined8 param_4,ulong param_5)

{
  long lVar1;
  FILE *__stream;
  ulong uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  uint uVar6;
  undefined8 in_stack_ffffffffffffff60;
  char acStack_88 [32];
  long local_68;
  
  uVar4 = (undefined4)((ulong)in_stack_ffffffffffffff60 >> 0x20);
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  arvr::logging::getAdvancedBackendConfiguration();
  __stream = _stdout;
  if (DAT_00551fb9 == '\0') {
    arvr::logging::getAdvancedBackendConfiguration();
    if ((DAT_00551fa8 != (long *)0x0) &&
       (uVar2 = (**(code **)(*DAT_00551fa8 + 0x10))
                          (DAT_00551fa8,param_1,param_2,param_3,param_4,param_5), (uVar2 & 1) == 0))
    goto LAB_0048c974;
    if (param_1 < 5) {
                    /* try { // try from 0048c964 to 0058c96f has its CatchHandler @ 0048ca08 */
      uVar4 = *(undefined4 *)(&DAT_00258b44 + (long)(int)param_1 * 4);
                    /* try { // try from 0048c970 to 0058ca27 has its CatchHandler @ 0048c754 */
    }
    else {
      uVar4 = 2;
    }
    uVar3 = arvr::logging::getLogTag();
    __android_log_print(uVar4,uVar3,&DAT_0021716b,param_3 & 0xffffffff,param_2,param_5 & 0xffffffff,
                        param_4);
  }
  else {
    arvr::logging::getAdvancedBackendConfiguration();
    if ((DAT_00551fa8 != (long *)0x0) &&
       (uVar2 = (**(code **)(*DAT_00551fa8 + 0x10))
                          (DAT_00551fa8,param_1,param_2,param_3,param_4,param_5), (uVar2 & 1) == 0))
    {
LAB_0048c974:
      uVar3 = 1;
      goto LAB_0048ca50;
    }
    if (param_1 < 6) {
      uVar6 = *(uint *)(&DAT_00258b2c + (long)(int)param_1 * 4);
      puVar5 = (&PTR_s_ERROR_00226561_6_0051b9e0)[(int)param_1];
    }
    else {
      puVar5 = &DAT_00228180;
      uVar6 = 3;
    }
    arvr::logging::printLogOrigin(acStack_88,0x20);
    arvr::logging::getAdvancedBackendConfiguration();
    if ((DAT_00551fb8 == '\0') || (3 < param_1)) {
                    /* catch() { ... } // from try @ 0048c964 with catch @ 0048ca08 */
      fprintf(__stream,"%s[%.*s][%.*s]: %.*s\n",acStack_88,param_3 & 0xffffffff,param_2,(ulong)uVar6
              ,puVar5,param_5 & 0xffffffff,param_4);
    }
    else {
      fprintf(__stream,"\x1b[0;3%sm%s[%.*s][%.*s]: %.*s\x1b[0m\n",
              (&PTR_s_1_00228c11_0x39_0051ba10)[(int)param_1],acStack_88,param_3 & 0xffffffff,
              param_2,(ulong)uVar6,puVar5,CONCAT44(uVar4,(int)param_5),param_4);
    }
    fflush(__stream);
  }
  uVar3 = 0;
LAB_0048ca50:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0048ca84  FUN_0048ca84  size=608

void FUN_0048ca84(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined *puVar2;
  char *pcVar3;
  ulong uVar4;
  long lVar5;
  char cVar6;
  long lVar7;
  int iVar8;
  undefined *__ptr;
  char *pcVar9;
  size_t sVar10;
  ulong uVar11;
  long lVar12;
  undefined4 local_624;
  char *local_620;
  undefined8 uStack_618;
  undefined *local_610;
  long lStack_608;
  long *local_600;
  undefined1 *puStack_5f8;
  long local_5f0 [50];
  undefined1 auStack_460 [4];
  char acStack_45c [1004];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  arvr::logging::getAdvancedBackendConfiguration();
  cVar6 = DAT_00551fbb;
  FUN_0048c874(1,"FATAL",5,param_1,param_2,0);
  if (cVar6 != '\0') {
    puStack_5f8 = auStack_460;
    local_600 = local_5f0;
    _Unwind_Backtrace(FUN_0048cce4,&local_600);
    uVar11 = (long)local_600 - (long)local_5f0;
    if (uVar11 != 0) {
      uVar4 = uVar11;
      if ((long)uVar11 < 0) {
        uVar4 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar4) {
        uVar4 = 1;
      }
      uVar1 = (long)local_5f0 - (long)local_600;
      if ((long)local_5f0 - (long)local_600 <= (long)uVar11) {
        uVar1 = uVar11;
      }
      uVar11 = 0;
      do {
        lVar12 = local_5f0[uVar11];
        uStack_618 = 0;
        local_620 = (char *)0x0;
        lStack_608 = 0;
        local_610 = (undefined *)0x0;
        iVar8 = dladdr(lVar12,&local_620);
        lVar7 = lStack_608;
        if (iVar8 == 0) {
          pcVar9 = (char *)__strrchr_chk(&DAT_00228180,0x2f,4);
          pcVar3 = "???";
          if (pcVar9 != (char *)0x0) {
            pcVar3 = pcVar9;
          }
          FUN_0048c7c8(acStack_45c,0x3e9,1000,"%-2d %-36s 0x%016lx %s + %td\n",uVar11 & 0xffffffff,
                       pcVar3,lVar12,&DAT_00228c4c,lVar12);
          sVar10 = strlen(acStack_45c);
          arvr::logging::log(1,"FATAL",5,acStack_45c,sVar10);
        }
        else {
          pcVar3 = "???";
          if (local_620 != (char *)0x0) {
            pcVar3 = local_620;
          }
          puVar2 = &DAT_00228c4c;
          if (local_610 != (undefined *)0x0) {
            puVar2 = local_610;
          }
          local_624 = 0xffffffff;
          __ptr = (undefined *)__cxa_demangle(local_610,0,0,&local_624);
          if (__ptr != (undefined *)0x0) {
            puVar2 = __ptr;
          }
          pcVar9 = strrchr(pcVar3,0x2f);
          if (pcVar9 != (char *)0x0) {
            pcVar3 = pcVar9;
          }
          FUN_0048c7c8(acStack_45c,0x3e9,1000,"%-2d %-36s 0x%016lx %s + %td\n",uVar11 & 0xffffffff,
                       pcVar3,lVar12,puVar2,lVar12 - lVar7);
          sVar10 = strlen(acStack_45c);
          arvr::logging::log(1,"FATAL",5,acStack_45c,sVar10);
          free(__ptr);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar4 * (uVar1 >> 3));
    }
  }
  if (DAT_00551fb0 != (code *)0x0) {
    (*DAT_00551fb0)(param_1,param_2);
  }
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0048cce4  FUN_0048cce4  size=76

undefined8 FUN_0048cce4(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  
  uVar1 = _Unwind_GetIP();
  if ((undefined8 *)*param_2 == (undefined8 *)param_2[1]) {
    uVar1 = 5;
  }
  else {
    *(undefined8 *)*param_2 = uVar1;
    uVar1 = 0;
    *param_2 = *param_2 + 8;
  }
  return uVar1;
}


// ==== 0048cd30  format_error  size=48

/* fmt::v8::format_error::format_error(char const*) */

void __thiscall fmt::v8::format_error::format_error(format_error *this,char *param_1)

{
  std::runtime_error::runtime_error((runtime_error *)this,param_1);
  *(undefined ***)this = &PTR__format_error_0051bd68;
  return;
}


// ==== 0048cd60  vformat_to_n<char*,,0>  size=164

/* fmt::v8::format_to_n_result<char*> fmt::v8::vformat_to_n<char*, , 0>(char*, unsigned long,
   fmt::v8::basic_string_view<char>,
   fmt::v8::basic_format_args<fmt::v8::basic_format_context<fmt::v8::appender, char> >) */

void fmt::v8::vformat_to_n<char*,,0>
               (long param_1,ulong param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined **local_160;
  long local_158;
  ulong local_150;
  ulong uStack_148;
  ulong local_140;
  ulong uStack_138;
  long local_130;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  local_140 = 0;
  local_150 = 0;
  local_160 = &PTR_grow_0051b830;
  local_158 = param_1;
  uStack_148 = param_2;
  uStack_138 = param_2;
  local_130 = param_1;
  FUN_0031c194(&local_160,param_3,param_4,param_5,param_6,0);
  uVar1 = 0;
  if (local_140 <= uStack_138) {
    uVar1 = uStack_138 - local_140;
  }
  uVar2 = local_150;
  if (uVar1 <= local_150) {
    uVar2 = uVar1;
  }
  lVar3 = local_158 + uVar2;
  if (local_158 != local_130) {
    lVar3 = local_130;
  }
  if (*(long *)(lVar4 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar3);
}


// ==== 0048ce04  grow  size=88

/* fmt::v8::detail::iterator_buffer<char*, char,
   fmt::v8::detail::fixed_buffer_traits>::grow(unsigned long) */

void fmt::v8::detail::iterator_buffer<char*,char,fmt::v8::detail::fixed_buffer_traits>::grow
               (ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  uVar2 = *(ulong *)(param_1 + 0x10);
  if (uVar2 == *(ulong *)(param_1 + 0x18)) {
    uVar3 = *(ulong *)(param_1 + 0x20);
                    /* try { // try from 0048ce14 to 0058ce5b has its CatchHandler @ 0048ce14
                       catch() { ... } // from try @ 0048ce14 with catch @ 0048ce14
                       catch() { ... } // from try @ 0048d10c with catch @ 0048ce14 */
    lVar4 = *(long *)(param_1 + 8);
    uVar1 = 0;
    if (uVar3 <= *(ulong *)(param_1 + 0x28)) {
      uVar1 = *(ulong *)(param_1 + 0x28) - uVar3;
    }
    *(ulong *)(param_1 + 0x20) = uVar3 + uVar2;
    if (lVar4 == *(long *)(param_1 + 0x30)) {
      if (uVar1 <= uVar2) {
        uVar2 = uVar1;
      }
      *(ulong *)(param_1 + 8) = param_1 + 0x38;
      *(ulong *)(param_1 + 0x30) = lVar4 + uVar2;
      *(undefined8 *)(param_1 + 0x18) = 0x100;
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}


// ==== 0048ce5c  format_custom_arg<tm,fmt::v8::formatter<tm,char,void>>  size=152

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<tm, fmt::v8::formatter<tm, char, void> >(void*,
   fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<tm,fmt::v8::formatter<tm,char,void>>
               (void *param_1,basic_format_parse_context *param_2,basic_format_context *param_3)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
                    /* try { // try from 0048ce5c to 0058ce67 has its CatchHandler @ 0048d210 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  pcVar3 = formatter<tm,char,void>::do_parse<char_const*>
                     ((formatter<tm,char,void> *)&local_50,*(char **)param_2,
                      *(char **)param_2 + *(long *)(param_2 + 8),false);
  lVar1 = *(long *)param_2;
  *(char **)param_2 = pcVar3;
  *(long *)(param_2 + 8) = (lVar1 - (long)pcVar3) + *(long *)(param_2 + 8);
                    /* try { // try from 0048cec0 to 0058cec7 has its CatchHandler @ 0048d1fc */
  uVar4 = formatter<tm,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
                    ((formatter<tm,char,void> *)&local_50,param_1,param_3);
  *(undefined8 *)param_3 = uVar4;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048cef4  format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  size=380

/* decltype (({parm#2}.out)()) fmt::v8::formatter<tm, char,
   void>::format<fmt::v8::basic_format_context<fmt::v8::appender, char> >(tm const&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) const */

undefined8 __thiscall
fmt::v8::formatter<tm,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
          (formatter<tm,char,void> *this,tm *param_1,basic_format_context *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  locale *this_00;
  locale *local_88;
  byte local_80;
  undefined8 local_78;
  tm *ptStack_70;
  locale alStack_68 [8];
  char local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_88 = *(locale **)(param_2 + 0x18);
  local_60 = local_88 != (locale *)0x0;
  if (local_88 != (locale *)0x0) {
                    /* try { // try from 0048cf50 to 0058cf57 has its CatchHandler @ 0048d1ec */
    detail::locale_ref::get<std::__ndk1::locale>();
    this_00 = alStack_68;
    if (local_60 != '\0') goto LAB_0048cf74;
  }
  this_00 = detail::get_classic_locale()::locale;
  if (((detail::get_classic_locale()::locale & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&detail::get_classic_locale()::locale),
     this_00 = detail::get_classic_locale()::locale, iVar2 != 0)) {
    detail::get_classic_locale()::locale = (locale *)std::__ndk1::locale::classic();
    __cxa_guard_release(&detail::get_classic_locale()::locale);
    this_00 = detail::get_classic_locale()::locale;
  }
LAB_0048cf74:
  uVar3 = *(undefined8 *)param_2;
  local_88 = this_00;
  if (((detail::get_classic_locale()::locale & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&detail::get_classic_locale()::locale), iVar2 != 0)) {
    detail::get_classic_locale()::locale = (locale *)std::__ndk1::locale::classic();
    __cxa_guard_release(&detail::get_classic_locale()::locale);
  }
  local_80 = std::__ndk1::locale::operator==(this_00,detail::get_classic_locale()::locale);
  local_80 = local_80 & 1;
  local_78 = uVar3;
  ptStack_70 = param_1;
  if (*(int *)this == 2) {
    detail::tm_writer<fmt::v8::appender,char>::on_iso_time
              ((tm_writer<fmt::v8::appender,char> *)&local_88);
  }
  else if (*(int *)this == 1) {
    detail::tm_writer<fmt::v8::appender,char>::on_iso_date
              ((tm_writer<fmt::v8::appender,char> *)&local_88);
  }
  else {
    detail::parse_chrono_format<char,fmt::v8::detail::tm_writer<fmt::v8::appender,char>&>
              (*(char **)(this + 8),*(char **)(this + 8) + *(long *)(this + 0x10),
               (tm_writer *)&local_88);
  }
  uVar3 = local_78;
                    /* try { // try from 0048cfe0 to 0058cfe7 has its CatchHandler @ 0048d1dc */
  if (local_60 != '\0') {
    std::__ndk1::locale::~locale(alStack_68);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}


// ==== 004951f8  LoadSharedLib  size=120

/* RuntimeIpcLibLoader::LoadSharedLib() */

long RuntimeIpcLibLoader::LoadSharedLib(void)

{
  long lVar1;
  
  lVar1 = LoadInDefaultNamespace();
  if (lVar1 == 0) {
    __android_log_print(5,"ipcLoader [RUNTIMEIPC]","RuntimeIPC: Fallback to dlopen: %s",
                        "libripcclient.oculus.so");
                    /* try { // try from 00495234 to 0059523b has its CatchHandler @ 0049563c */
    lVar1 = dlopen("libripcclient.oculus.so",0x1102);
    if (lVar1 == 0) {
                    /* try { // try from 0049525c to 0059526b has its CatchHandler @ 0049562c */
      __android_log_print(5,"ipcLoader [RUNTIMEIPC]","RuntimeIPC: Missing library: %s",
                          "libripcclient.oculus.so");
      lVar1 = 0;
    }
  }
  return lVar1;
}


// ==== 00495270  LoadInDefaultNamespace  size=348

/* RuntimeIpcLibLoader::LoadInDefaultNamespace() */

long RuntimeIpcLibLoader::LoadInDefaultNamespace(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  char *pcVar5;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_30;
  long local_28;
  
                    /* try { // try from 00495278 to 0059527f has its CatchHandler @ 00495638 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((LoadInDefaultNamespace()::android_get_exported_namespace & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&LoadInDefaultNamespace()::android_get_exported_namespace),
     iVar2 != 0)) {
    LoadInDefaultNamespace()::android_get_exported_namespace =
         (code *)dlsym(0,"android_get_exported_namespace");
    __cxa_guard_release(&LoadInDefaultNamespace()::android_get_exported_namespace);
  }
                    /* try { // try from 004952a4 to 005952bb has its CatchHandler @ 00495644 */
  if (LoadInDefaultNamespace()::android_get_exported_namespace == (code *)0x0) {
    __android_log_print(4,"ipcLoader [RUNTIMEIPC]",
                        "RuntimeIPC: NOT using android_get_exported_namespace: %s",
                        "libripcclient.oculus.so");
  }
  else {
    __android_log_print(4,"ipcLoader [RUNTIMEIPC]",
                        "RuntimeIPC: Using android_get_exported_namespace: %s",
                        "libripcclient.oculus.so");
                    /* try { // try from 004952d4 to 005952db has its CatchHandler @ 00495634 */
    lVar3 = (*LoadInDefaultNamespace()::android_get_exported_namespace)("default");
    if (lVar3 != 0) {
                    /* try { // try from 004952f4 to 0059537b has its CatchHandler @ 00495644 */
      local_58 = 0x200;
      uStack_48 = 0;
      local_50 = 0;
      uStack_38 = 0;
      uStack_40 = 0;
      local_30 = lVar3;
      lVar3 = android_dlopen_ext("libripcclient.oculus.so",0x1102,&local_58);
      if (lVar3 == 0) {
        pcVar5 = "RuntimeIPC: android_get_exported_namespace FAILED: %s";
        uVar4 = 5;
      }
      else {
        pcVar5 = "RuntimeIPC: android_get_exported_namespace SUCCESS: %s";
        uVar4 = 4;
      }
      __android_log_print(uVar4,"ipcLoader [RUNTIMEIPC]",pcVar5,"libripcclient.oculus.so");
      goto LAB_00495370;
    }
  }
  lVar3 = 0;
LAB_00495370:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004953e4  Begin  size=52

/* JsonBuilder::Begin() */

void __thiscall JsonBuilder::Begin(JsonBuilder *this)

{
                    /* try { // try from 004953fc to 0059540b has its CatchHandler @ 004955dc */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (this + 8),"{");
  *this = (JsonBuilder)0x1;
                    /* try { // try from 00495410 to 0059541f has its CatchHandler @ 004955cc */
  return;
}


