// cxx-runtime-and-libs part 21 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004794e0  mr::MrGuardianBoundaryRequest_Client::GetTypeInfo  [symbol]
//   0047b074  mr::MrPassthroughNamedShaderRequest::GetTypeInfo  [symbol]
//   0047b1f0  mr::MrPassthroughNamedShaderResponse::GetTypeInfo  [symbol]
//   004797b4  mr::MrPlayspaceScanResponse::GetTypeInfo  [symbol]
//   0047903c  mr::MrPresentationRequest::GetTypeInfo  [symbol]
//   0047c028  mr::MrSetJsonConfigRequest::GetTypeInfo  [symbol]
//   0047b904  mr::MrTriangleMeshCreateRequest::GetTypeInfo  [symbol]
//   0047b59c  mr::MrTriangleMeshImmutableCreateRequest::GetTypeInfo  [symbol]
//   0047b750  mr::MrTriangleMeshImmutableCreateRequest_Client::GetTypeInfo  [symbol]
//   0047ba20  mr::MrTriangleMeshUpdateDataRequest::GetTypeInfo  [symbol]
//   0047bbd4  mr::MrTriangleMeshUpdateDataRequest_Client::GetTypeInfo  [symbol]
//   00466c1c  mr::makeVector3Span<XrVector3f,float>  [symbol]
//   004e8568  operator.delete  [symbol]
//   004e856c  operator.delete  [symbol]
//   004e8570  operator.delete  [symbol]
//   004e8648  operator.delete  [symbol]
//   004e864c  operator.delete  [symbol]
//   004e8650  operator.delete  [symbol]
//   004e8574  operator.delete[]  [symbol]
//   004e8578  operator.delete[]  [symbol]
//   004e857c  operator.delete[]  [symbol]
//   004e8658  operator.delete[]  [symbol]
//   004e865c  operator.delete[]  [symbol]
//   004e8660  operator.delete[]  [symbol]
//   004e84c4  operator.new  [symbol]
//   004e851c  operator.new  [symbol]
//   004e8580  operator.new  [symbol]
//   004e85fc  operator.new  [symbol]
//   004e8540  operator.new[]  [symbol]
//   004e8544  operator.new[]  [symbol]
//   004e8620  operator.new[]  [symbol]
//   004e8624  operator.new[]  [symbol]
//   004a906c  perception::SimpleAggregator<double>::add  [symbol]
//   004a91bc  perception::SimpleAggregator<double>::add  [symbol]
//   004a9200  perception::SimpleAggregator<double>::add  [symbol]
//   004a93a4  perception::SimpleAggregator<double>::avg  [symbol]
//   004a9364  perception::SimpleAggregator<double>::count  [symbol]
//   004a93c8  perception::SimpleAggregator<double>::max  [symbol]
//   004a9370  perception::SimpleAggregator<double>::min  [symbol]
//   004a9030  perception::SimpleAggregator<double>::operator=  [symbol]
//   004a9008  perception::SimpleAggregator<double>::reset  [symbol]
//   004a9388  perception::SimpleAggregator<double>::sum  [symbol]
//   004a8ca4  perception::SimpleAggregator<float>::add  [symbol]
//   004a8df4  perception::SimpleAggregator<float>::add  [symbol]
//   004a8e20  perception::SimpleAggregator<float>::add  [symbol]
//   004a8fc4  perception::SimpleAggregator<float>::avg  [symbol]
//   004a8f84  perception::SimpleAggregator<float>::count  [symbol]
//   004a8fec  perception::SimpleAggregator<float>::max  [symbol]
//   004a8f90  perception::SimpleAggregator<float>::min  [symbol]
//   004a8c68  perception::SimpleAggregator<float>::operator=  [symbol]
//   004a8c40  perception::SimpleAggregator<float>::reset  [symbol]
//   004a8fa8  perception::SimpleAggregator<float>::sum  [symbol]
//   004a89a4  perception::SimpleAggregator<unsigned_int>::add  [symbol]
//   004a8a84  perception::SimpleAggregator<unsigned_int>::add  [symbol]
//   004a8abc  perception::SimpleAggregator<unsigned_int>::add  [symbol]
//   004a8bfc  perception::SimpleAggregator<unsigned_int>::avg  [symbol]
//   004a8bb4  perception::SimpleAggregator<unsigned_int>::count  [symbol]
//   004a8c20  perception::SimpleAggregator<unsigned_int>::max  [symbol]
//   004a8bc0  perception::SimpleAggregator<unsigned_int>::min  [symbol]
//   004a8968  perception::SimpleAggregator<unsigned_int>::operator=  [symbol]
//   004a8944  perception::SimpleAggregator<unsigned_int>::reset  [symbol]
//   004a8bdc  perception::SimpleAggregator<unsigned_int>::sum  [symbol]
//   003f8080  reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>  [symbol]
//   003f819c  reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>::~RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>  [symbol]
//   003f8250  reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>::~RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>  [symbol]
//   00362630  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   003b3b94  reflect::TypeInfo::TypeInfo  [symbol]
//   00477a80  reflect::TypeInfoMgr<MrBaseOutStructure>::GetTypeInfo  [symbol]
//   00477b18  reflect::TypeInfoMgr<MrBaseOutStructure>::InitTypeInfo  [symbol]
//   00479acc  reflect::TypeInfoMgr<MrIntrusionDetectionConfigV2>::GetTypeInfo  [symbol]
//   004784bc  reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::GetTypeInfo  [symbol]
//   0047a038  reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived  [symbol]
//   004785e8  reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::GetTypeInfo  [symbol]
//   0047a184  reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived  [symbol]
//   004783b8  reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::GetTypeInfo  [symbol]
//   00479eec  reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived  [symbol]
//   004782b4  reflect::TypeInfoMgr<MrPassthroughStyle>::GetTypeInfo  [symbol]
//   00479d10  reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived  [symbol]
//   00479930  reflect::TypeInfoMgr<MrPlayspaceScanGridSettings>::GetTypeInfo  [symbol]
//   00478cf0  reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived  [symbol]
//   0047ac48  reflect::TypeInfoMgr<MrShaderUniformValue>::GetTypeInfo  [symbol]
//   00478b78  reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::GetTypeInfo  [symbol]
//   0047b450  reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived  [symbol]
//   004778c8  reflect::TypeInfoMgr<XrColor4f>::GetTypeInfo  [symbol]
//   00477748  reflect::TypeInfoMgr<XrExtent2Di>::GetTypeInfo  [symbol]
//   0047896c  reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::GetTypeInfo  [symbol]
//   0047a614  reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived  [symbol]
//   00478714  reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::GetTypeInfo  [symbol]
//   0047a2d0  reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived  [symbol]
//   00478840  reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::GetTypeInfo  [symbol]
//   0047a41c  reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived  [symbol]
//   00478a70  reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::GetTypeInfo  [symbol]
//   0047a7f0  reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived  [symbol]
//   004775c8  reflect::TypeInfoMgr<XrPosef>::GetTypeInfo  [symbol]
//   00477410  reflect::TypeInfoMgr<XrQuaternionf>::GetTypeInfo  [symbol]
//   00477274  reflect::TypeInfoMgr<XrVector3f>::GetTypeInfo  [symbol]
//   004795f4  reflect::TypeInfoMgr<mr::MrPlayspaceScanOutput_IPC>::GetTypeInfo  [symbol]
//   0047e558  reflect::TypeInfoMgr<mr::SimpleSpan<XrVector3f_const>>::GetTypeInfo  [symbol]
//   00481028  reflect::TypeInfoMgr<mr::SimpleSpan<float_const>>::GetTypeInfo  [symbol]
//   004810e0  reflect::TypeInfoMgr<mr::SimpleSpan<unsigned_char_const>>::GetTypeInfo  [symbol]
//   00480760  reflect::TypeInfoMgr<std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>>::GetTypeInfo  [symbol]
//   0047f794  reflect::TypeInfo_CArray<XrColor4f,256ul>::GetFullName  [symbol]
//   0047f8ec  reflect::TypeInfo_CArray<XrColor4f,256ul>::GetMinStorageSize  [symbol]
//   0047f6e8  reflect::TypeInfo_CArray<XrColor4f,256ul>::TypeInfo_CArray<XrColor4f,256ul>  [symbol]
//   0047f918  reflect::TypeInfo_CArray<XrColor4f,256ul>::serialize  [symbol]
//   0047f790  reflect::TypeInfo_CArray<XrColor4f,256ul>::~TypeInfo_CArray  [symbol]
//   0047ffcc  reflect::TypeInfo_CArray<unsigned_char,1048576ul>::GetFullName  [symbol]
//   00480124  reflect::TypeInfo_CArray<unsigned_char,1048576ul>::GetMinStorageSize  [symbol]
//   0047ff20  reflect::TypeInfo_CArray<unsigned_char,1048576ul>::TypeInfo_CArray<unsigned_char,1048576ul>  [symbol]
//   00480150  reflect::TypeInfo_CArray<unsigned_char,1048576ul>::serialize  [symbol]

// ==== 004794e0  mr::MrGuardianBoundaryRequest_Client::GetTypeInfo  size=224

/* mr::MrGuardianBoundaryRequest_Client::GetTypeInfo() */

undefined *
mr::MrGuardianBoundaryRequest_Client::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined8 unaff_x29;
  undefined1 extraout_q0 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined1 auVar11 [16];
  void *in_stack_ffffffffffffff90;
  undefined8 in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  undefined4 in_stack_ffffffffffffffa8;
  undefined4 in_stack_ffffffffffffffac;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  
  uVar10 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  puVar7 = &stack0xffffffffffffff90;
  lVar1 = tpidr_el0;
  lVar8 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550b80 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00550b80,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      auVar9._8_8_ = param_11;
      auVar9._0_8_ = extraout_x1;
      auVar11._8_8_ = param_14;
      auVar11._0_8_ = param_13;
                    /* try { // try from 0047955c to 0047957b has its CatchHandler @ 004795dc */
      reflect::TypeInfoMgr<mr::SimpleSpan<XrVector3f_const>>::GetTypeInfo
                ((void *)(ulong)uVar3,auVar9,param_12,auVar11,param_15,param_16,
                 in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,
                 CONCAT44(in_stack_ffffffffffffffac,in_stack_ffffffffffffffa8) & 0xffffff00ffffffff,
                 0x10,"points",0,in_stack_ffffffffffffffc8,
                 CONCAT44(in_stack_ffffffffffffffd4,in_stack_ffffffffffffffd0),lVar8,unaff_x29);
      auVar9 = FUN_003b8d04(extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,param_8,
                            (undefined8 *)&stack0xffffffffffffff90,&stack0xffffffffffffffb8,
                            (long)&stack0xffffffffffffffd8,param_12,param_13,param_14,param_15,
                            param_16);
                    /* try { // try from 0047957c to 0047959b has its CatchHandler @ 004795c0 */
      puVar5 = (undefined8 *)&stack0xffffffffffffffb0;
      pbVar6 = &stack0xffffffffffffffac;
      auVar2._8_8_ = uVar10;
      auVar2._0_8_ = uVar4;
      FUN_003b4b74(auVar9,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00550b20,"mr::MrGuardianBoundaryRequest",puVar5,pbVar6,
                   (undefined1 (*) [16])&stack0xffffffffffffff90);
      uVar4 = extraout_x1_00;
      if (in_stack_ffffffffffffff90 != (void *)0x0) {
        operator_delete(in_stack_ffffffffffffff90);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00550b80,uVar4,puVar5,pbVar6,puVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar8) {
    return &DAT_00550b20;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b074  mr::MrPassthroughNamedShaderRequest::GetTypeInfo  size=188

/* mr::MrPassthroughNamedShaderRequest::GetTypeInfo() */

undefined *
mr::MrPassthroughNamedShaderRequest::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_005515a8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_005515a8,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x20;
      local_34[0] = 0;
                    /* try { // try from 0047b0e4 to 0047b0eb has its CatchHandler @ 0047b14c */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 0047b0ec to 0047b10b has its CatchHandler @ 0047b130 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b47e4(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00551548,"mr::MrPassthroughNamedShaderRequest",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_005515a8,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551548;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b1f0  mr::MrPassthroughNamedShaderResponse::GetTypeInfo  size=188

/* mr::MrPassthroughNamedShaderResponse::GetTypeInfo() */

undefined *
mr::MrPassthroughNamedShaderResponse::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00551610 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00551610,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x20;
      local_34[0] = 0;
                    /* try { // try from 0047b260 to 0047b267 has its CatchHandler @ 0047b2c8 */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 0047b268 to 0047b287 has its CatchHandler @ 0047b2ac */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b49ac(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_005515b0,"mr::MrPassthroughNamedShaderResponse",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00551610,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005515b0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004797b4  mr::MrPlayspaceScanResponse::GetTypeInfo  size=188

/* mr::MrPlayspaceScanResponse::GetTypeInfo() */

undefined *
mr::MrPlayspaceScanResponse::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  void **ppvVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  ppvVar6 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550c50 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_00550c50,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar2 != 0) {
      local_30 = 0x10;
      local_34[0] = 0;
                    /* try { // try from 00479824 to 0047982b has its CatchHandler @ 0047988c */
      auVar7 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar2,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 0047982c to 0047984b has its CatchHandler @ 00479870 */
      puVar4 = &local_30;
      pbVar5 = local_34;
      FUN_003b4adc(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00550bf0,"mr::MrPlayspaceScanResponse",puVar4,pbVar5,
                   (undefined1 (*) [16])&local_50);
      uVar3 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar3 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00550c50,uVar3,puVar4,pbVar5,ppvVar6,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550bf0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047903c  mr::MrPresentationRequest::GetTypeInfo  size=192

/* mr::MrPresentationRequest::GetTypeInfo() */

undefined *
mr::MrPresentationRequest::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  long lVar7;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar8 [16];
  void *in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffb8;
  undefined8 in_stack_ffffffffffffffc0;
  undefined4 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffcc;
  undefined8 in_stack_fffffffffffffff8;
  
  puVar6 = &stack0xffffffffffffffb0;
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550a48 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_00550a48,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar2 != 0) {
      auVar8._8_8_ = param_11;
      auVar8._0_8_ = extraout_x1;
                    /* try { // try from 004790b0 to 004790b7 has its CatchHandler @ 00479118 */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         ((void *)(ulong)uVar2,auVar8,param_12,param_13,param_14,param_15,param_16,
                          in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8,
                          in_stack_ffffffffffffffc0,
                          CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffffffffffcc >> 8),1),
                                   in_stack_ffffffffffffffc8),0xc,lVar7,unaff_x29,unaff_x30,
                          unaff_x19,in_stack_fffffffffffffff8);
                    /* try { // try from 004790b8 to 004790d7 has its CatchHandler @ 004790fc */
      puVar4 = (undefined8 *)&stack0xffffffffffffffd0;
      pbVar5 = &stack0xffffffffffffffcc;
      FUN_003b46b4(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_005509e8,"mr::MrPresentationRequest",puVar4,pbVar5,
                   (undefined1 (*) [16])&stack0xffffffffffffffb0);
      uVar3 = extraout_x1_00;
      if (in_stack_ffffffffffffffb0 != (void *)0x0) {
        operator_delete(in_stack_ffffffffffffffb0);
        uVar3 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00550a48,uVar3,puVar4,pbVar5,puVar6,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar7) {
    return &DAT_005509e8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047c028  mr::MrSetJsonConfigRequest::GetTypeInfo  size=224

/* mr::MrSetJsonConfigRequest::GetTypeInfo() */

undefined *
mr::MrSetJsonConfigRequest::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_70;
  void *local_68;
  byte local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  TypeInfo_StdString *local_38;
  undefined4 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_70;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_005519b8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_005519b8,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_54[0] = 0;
      local_50 = 0x18;
      pcStack_48 = "json";
      local_40 = 0;
                    /* try { // try from 0047c0a4 to 0047c0c3 has its CatchHandler @ 0047c124 */
      local_38 = reflect::TypeInfo_StdString::TypeInfo_StdString
                           ((TypeInfo_StdString *)(ulong)uVar3,extraout_x1,param_11,param_12,
                            param_13,param_14,param_15,param_16);
      local_30 = 0;
      auVar8 = FUN_003b8d04(extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,param_8,
                            &local_70,&pcStack_48,(long)&local_28,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 0047c0c4 to 0047c0e3 has its CatchHandler @ 0047c108 */
      puVar5 = &local_50;
      pbVar6 = local_54;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b487c(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00551958,"mr::MrSetJsonConfigRequest",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_70);
      uVar4 = extraout_x1_00;
      if (local_70 != (void *)0x0) {
        local_68 = local_70;
        operator_delete(local_70);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_005519b8,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551958;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b904  mr::MrTriangleMeshCreateRequest::GetTypeInfo  size=232

/* mr::MrTriangleMeshCreateRequest::GetTypeInfo() */

undefined *
mr::MrTriangleMeshCreateRequest::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_70;
  void *local_68;
  byte local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  undefined *local_38;
  undefined4 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_70;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00551818 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00551818,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_54[0] = 0;
      local_50 = 8;
      pcStack_48 = "createInfo";
      local_40 = 0;
                    /* try { // try from 0047b980 to 0047b9a7 has its CatchHandler @ 0047ba08 */
      reflect::TypeInfoMgr<MrBaseOutStructure>::GetTypeInfo
                ((ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
      local_30 = 0;
      local_38 = &DAT_00550800;
      auVar8 = FUN_003b8d04(extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,param_8,
                            &local_70,&pcStack_48,(long)&local_28,param_12,param_13,param_14,
                            param_15,param_16);
                    /* try { // try from 0047b9a8 to 0047b9c7 has its CatchHandler @ 0047b9ec */
      puVar5 = &local_50;
      pbVar6 = local_54;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4f04(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_005517b8,"mr::MrTriangleMeshCreateRequest",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_70);
      uVar4 = extraout_x1_00;
      if (local_70 != (void *)0x0) {
        local_68 = local_70;
        operator_delete(local_70);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00551818,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005517b8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b59c  mr::MrTriangleMeshImmutableCreateRequest::GetTypeInfo  size=188

/* mr::MrTriangleMeshImmutableCreateRequest::GetTypeInfo() */

undefined *
mr::MrTriangleMeshImmutableCreateRequest::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00551748 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00551748,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x38;
      local_34[0] = 0;
                    /* try { // try from 0047b60c to 0047b613 has its CatchHandler @ 0047b674 */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 0047b614 to 0047b633 has its CatchHandler @ 0047b658 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4e6c(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_005516e8,"mr::MrTriangleMeshImmutableCreateRequest",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00551748,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005516e8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b750  mr::MrTriangleMeshImmutableCreateRequest_Client::GetTypeInfo  size=188

/* mr::MrTriangleMeshImmutableCreateRequest_Client::GetTypeInfo() */

undefined *
mr::MrTriangleMeshImmutableCreateRequest_Client::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_005517b0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_005517b0,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x28;
      local_34[0] = 0;
                    /* try { // try from 0047b7c0 to 0047b7c7 has its CatchHandler @ 0047b828 */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 0047b7c8 to 0047b7e7 has its CatchHandler @ 0047b80c */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4e6c(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00551750,"mr::MrTriangleMeshImmutableCreateRequest",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_005517b0,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551750;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047ba20  mr::MrTriangleMeshUpdateDataRequest::GetTypeInfo  size=188

/* mr::MrTriangleMeshUpdateDataRequest::GetTypeInfo() */

undefined *
mr::MrTriangleMeshUpdateDataRequest::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00551880 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00551880,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x38;
      local_34[0] = 0;
                    /* try { // try from 0047ba90 to 0047ba97 has its CatchHandler @ 0047baf8 */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 0047ba98 to 0047bab7 has its CatchHandler @ 0047badc */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b47e4(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00551820,"mr::MrTriangleMeshUpdateDataRequest",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00551880,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551820;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047bbd4  mr::MrTriangleMeshUpdateDataRequest_Client::GetTypeInfo  size=188

/* mr::MrTriangleMeshUpdateDataRequest_Client::GetTypeInfo() */

undefined *
mr::MrTriangleMeshUpdateDataRequest_Client::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_005518e8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_005518e8,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x28;
      local_34[0] = 0;
                    /* try { // try from 0047bc44 to 0047bc4b has its CatchHandler @ 0047bcac */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 0047bc4c to 0047bc6b has its CatchHandler @ 0047bc90 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b47e4(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00551888,"mr::MrTriangleMeshUpdateDataRequest",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_005518e8,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551888;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00466c1c  mr::makeVector3Span<XrVector3f,float>  size=48

/* gsl::span<XrVector3f const, 18446744073709551615ul> mr::makeVector3Span<XrVector3f, float>(float
   const*, int) */

undefined1  [16]
mr::makeVector3Span<XrVector3f,float>
          (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  iVar1 = (int)param_2;
  if ((iVar1 != -1) && ((param_1 != 0 || (iVar1 == 0)))) {
    auVar2._0_8_ = (long)iVar1;
    auVar2._8_8_ = param_1;
    return auVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00333afc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
}


// ==== 004e8568  operator.delete  size=4

/* operator delete(void*) */

void __thiscall operator_delete(void *this)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 004e856c  operator.delete  size=4

/* operator delete(void*, std::nothrow_t const&) */

void operator_delete(void *param_1)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 004e8570  operator.delete  size=4

/* operator delete(void*, unsigned long) */

void operator_delete(void *param_1)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 004e8648  operator.delete  size=4

/* operator delete(void*, std::align_val_t) */

void operator_delete(void *param_1)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 004e864c  operator.delete  size=4

/* operator delete(void*, std::align_val_t, std::nothrow_t const&) */

void operator_delete(void *param_1)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 004e8650  operator.delete  size=8

/* operator delete(void*, unsigned long, std::align_val_t) */

void operator_delete(void *param_1)

{
  operator_delete(param_1);
  return;
}


// ==== 004e8574  operator.delete[]  size=4

/* operator delete[](void*) */

void operator_delete__(void *param_1)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 004e8578  operator.delete[]  size=4

/* operator delete[](void*, std::nothrow_t const&) */

void operator_delete__(void *param_1)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 004e857c  operator.delete[]  size=4

/* operator delete[](void*, unsigned long) */

void operator_delete__(void *param_1)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 004e8658  operator.delete[]  size=4

/* operator delete[](void*, std::align_val_t) */

void operator_delete__(void *param_1)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 004e865c  operator.delete[]  size=4

/* operator delete[](void*, std::align_val_t, std::nothrow_t const&) */

void operator_delete__(void *param_1)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 004e8660  operator.delete[]  size=8

/* operator delete[](void*, unsigned long, std::align_val_t) */

void operator_delete__(void *param_1)

{
  operator_delete__(param_1);
  return;
}


// ==== 004e84c4  operator.new  size=88

/* operator new(unsigned long) */

void * operator_new(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,size_t param_9,undefined8 param_10,undefined8 param_11,
                   undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  void *pvVar1;
  code *pcVar2;
  bad_alloc *this;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  
  if (param_9 == 0) {
    param_9 = 1;
  }
  while( true ) {
    pvVar1 = malloc(param_9);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    pcVar2 = (code *)std::get_new_handler();
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)();
  }
  this = (bad_alloc *)
         __cxa_allocate_exception
                   (8,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  std::bad_alloc::bad_alloc(this);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_00523118,
              PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,param_12,param_13,
              param_14,param_15,param_16);
}


// ==== 004e851c  operator.new  size=16

/* operator new(unsigned long, std::nothrow_t const&) */

void * operator_new(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,size_t param_9,undefined8 param_10,undefined8 param_11,
                   undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  void *pvVar1;
  
                    /* try { // try from 004e8520 to 004e8523 has its CatchHandler @ 004e852c */
  pvVar1 = operator_new(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return pvVar1;
}


// ==== 004e8580  operator.new  size=124

/* operator new(unsigned long, std::align_val_t) */

void * operator_new(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,size_t param_9,size_t param_10,undefined8 param_11,
                   undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  code *pcVar1;
  bad_alloc *this;
  undefined8 extraout_x1;
  size_t sVar2;
  undefined1 extraout_q0 [16];
  void *local_18;
  
  if (param_9 == 0) {
    param_9 = 1;
  }
  if (param_10 < 9) {
    param_10 = 8;
  }
  while( true ) {
    local_18 = (void *)0x0;
    sVar2 = param_9;
    posix_memalign(&local_18,param_10,param_9);
    if (local_18 != (void *)0x0) {
      return local_18;
    }
    pcVar1 = (code *)std::get_new_handler();
    if (pcVar1 == (code *)0x0) break;
    (*pcVar1)();
  }
  this = (bad_alloc *)
         __cxa_allocate_exception(8,extraout_x1,sVar2,param_12,param_13,param_14,param_15,param_16);
  std::bad_alloc::bad_alloc(this);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_00523118,
              PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,param_12,param_13,
              param_14,param_15,param_16);
}


// ==== 004e85fc  operator.new  size=16

/* operator new(unsigned long, std::align_val_t, std::nothrow_t const&) */

void * operator_new(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,size_t param_9,size_t param_10,undefined8 param_11,
                   undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  void *pvVar1;
  
                    /* try { // try from 004e8600 to 004e8603 has its CatchHandler @ 004e860c */
  pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return pvVar1;
}


// ==== 004e8540  operator.new[]  size=4

/* operator new[](unsigned long) */

void * operator_new__(size_t param_1)

{
  void *pvVar1;
  code *pcVar2;
  bad_alloc *this;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    pvVar1 = malloc(param_1);
    if (pvVar1 != (void *)0x0) {
      return pvVar1;
    }
    pcVar2 = (code *)std::get_new_handler();
    if (pcVar2 == (code *)0x0) break;
    (*pcVar2)();
  }
  this = (bad_alloc *)__cxa_allocate_exception(8,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
  std::bad_alloc::bad_alloc(this);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,PTR_typeinfo_00523118
              ,PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,in_x3,in_x4,in_x5,
              in_x6,in_x7);
}


// ==== 004e8544  operator.new[]  size=16

/* operator new[](unsigned long, std::nothrow_t const&) */

void * operator_new__(size_t param_1)

{
  void *pvVar1;
  
                    /* try { // try from 004e8548 to 004e854b has its CatchHandler @ 004e8554 */
  pvVar1 = operator_new__(param_1);
  return pvVar1;
}


// ==== 004e8620  operator.new[]  size=4

/* operator new[](unsigned long, std::align_val_t) */

void * operator_new__(size_t param_1,size_t param_2)

{
  code *pcVar1;
  bad_alloc *this;
  undefined8 extraout_x1;
  size_t sVar2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  void *pvStack_18;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  if (param_2 < 9) {
    param_2 = 8;
  }
  while( true ) {
    pvStack_18 = (void *)0x0;
    sVar2 = param_1;
    posix_memalign(&pvStack_18,param_2,param_1);
    if (pvStack_18 != (void *)0x0) {
      return pvStack_18;
    }
    pcVar1 = (code *)std::get_new_handler();
    if (pcVar1 == (code *)0x0) break;
    (*pcVar1)();
  }
  this = (bad_alloc *)__cxa_allocate_exception(8,extraout_x1,sVar2,in_x3,in_x4,in_x5,in_x6,in_x7);
  std::bad_alloc::bad_alloc(this);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,PTR_typeinfo_00523118
              ,PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,in_x3,in_x4,in_x5,
              in_x6,in_x7);
}


// ==== 004e8624  operator.new[]  size=16

/* operator new[](unsigned long, std::align_val_t, std::nothrow_t const&) */

void * operator_new__(size_t param_1,size_t param_2)

{
  void *pvVar1;
  
                    /* try { // try from 004e8628 to 004e862b has its CatchHandler @ 004e8634 */
  pvVar1 = operator_new__(param_1,param_2);
  return pvVar1;
}


// ==== 004a906c  perception::SimpleAggregator<double>::add  size=336

/* perception::SimpleAggregator<double>::add(double) */

int __thiscall
perception::SimpleAggregator<double>::add(double param_1,SimpleAggregator<double> *this)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = *(double *)this;
  if (param_1 < dVar4) {
    dVar3 = param_1;
    if (dVar4 <= param_1) {
      dVar3 = dVar4;
    }
    dVar3 = (double)FUN_00506050((long)dVar4,(long)dVar3,(long *)this);
    if (dVar3 != dVar4) {
      do {
        dVar4 = param_1;
        if (dVar3 <= param_1) {
          dVar4 = dVar3;
        }
        dVar4 = (double)FUN_00506050((long)dVar3,(long)dVar4,(long *)this);
        bVar1 = dVar4 != dVar3;
        dVar3 = dVar4;
      } while (bVar1);
    }
  }
  dVar3 = *(double *)(this + 8);
  dVar4 = (double)FUN_00506050((long)dVar3,(long)(dVar3 + param_1),(long *)(this + 8));
  if (dVar4 != dVar3) {
    do {
      dVar3 = (double)FUN_00506050((long)dVar4,(long)(dVar4 + param_1),(long *)(this + 8));
      bVar1 = dVar3 != dVar4;
      dVar4 = dVar3;
    } while (bVar1);
  }
  dVar4 = *(double *)(this + 0x10);
  if (dVar4 < param_1) {
    dVar3 = param_1;
    if (dVar4 >= param_1) {
      dVar3 = dVar4;
    }
    dVar3 = (double)FUN_00506050((long)dVar4,(long)dVar3,(long *)(this + 0x10));
    if (dVar3 != dVar4) {
      do {
        dVar4 = param_1;
        if (param_1 <= dVar3) {
          dVar4 = dVar3;
        }
        dVar4 = (double)FUN_00506050((long)dVar3,(long)dVar4,(long *)(this + 0x10));
        bVar1 = dVar4 != dVar3;
        dVar3 = dVar4;
      } while (bVar1);
    }
  }
  iVar2 = FUN_00506140(1,(int *)(this + 0x18));
  return iVar2;
}


// ==== 004a91bc  perception::SimpleAggregator<double>::add  size=68

/* perception::SimpleAggregator<double>::add(perception::SimpleAggregator<double> const&) */

int __thiscall
perception::SimpleAggregator<double>::add(SimpleAggregator<double> *this,double *param_1)

{
  int iVar1;
  
  iVar1 = add((double)(float)*param_1,(double)(float)param_1[1],(double)(float)param_1[2],this,
              SUB84(param_1[3],0));
  return iVar1;
}


// ==== 004a9200  perception::SimpleAggregator<double>::add  size=356

/* perception::SimpleAggregator<double>::add(double, double, double, unsigned int) */

int __thiscall
perception::SimpleAggregator<double>::add
          (double param_1,double param_2,double param_3,SimpleAggregator<double> *this,int param_5)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  dVar4 = *(double *)this;
  if (param_1 < dVar4) {
    dVar3 = param_1;
    if (dVar4 <= param_1) {
      dVar3 = dVar4;
    }
    dVar3 = (double)FUN_00506050((long)dVar4,(long)dVar3,(long *)this);
    if (dVar3 != dVar4) {
      do {
        dVar4 = param_1;
        if (dVar3 <= param_1) {
          dVar4 = dVar3;
        }
        dVar4 = (double)FUN_00506050((long)dVar3,(long)dVar4,(long *)this);
        bVar1 = dVar4 != dVar3;
        dVar3 = dVar4;
      } while (bVar1);
    }
  }
  dVar3 = *(double *)(this + 8);
  dVar4 = (double)FUN_00506050((long)dVar3,(long)(dVar3 + param_2),(long *)(this + 8));
  if (dVar4 != dVar3) {
    do {
      dVar3 = (double)FUN_00506050((long)dVar4,(long)(dVar4 + param_2),(long *)(this + 8));
      bVar1 = dVar3 != dVar4;
      dVar4 = dVar3;
    } while (bVar1);
  }
  dVar4 = *(double *)(this + 0x10);
  if (dVar4 < param_3) {
    dVar3 = param_3;
    if (dVar4 >= param_3) {
      dVar3 = dVar4;
    }
    dVar3 = (double)FUN_00506050((long)dVar4,(long)dVar3,(long *)(this + 0x10));
    if (dVar3 != dVar4) {
      do {
        dVar4 = param_3;
        if (param_3 <= dVar3) {
          dVar4 = dVar3;
        }
        dVar4 = (double)FUN_00506050((long)dVar3,(long)dVar4,(long *)(this + 0x10));
        bVar1 = dVar4 != dVar3;
        dVar3 = dVar4;
      } while (bVar1);
    }
  }
  iVar2 = FUN_00506140(param_5,(int *)(this + 0x18));
  return iVar2;
}


// ==== 004a93a4  perception::SimpleAggregator<double>::avg  size=36

/* perception::SimpleAggregator<double>::avg(double) const */

double __thiscall
perception::SimpleAggregator<double>::avg(double param_1,SimpleAggregator<double> *this)

{
  if ((int)*(ulong *)(this + 0x18) != 0) {
    param_1 = *(double *)(this + 8) / (double)(*(ulong *)(this + 0x18) & 0xffffffff);
  }
  return param_1;
}


// ==== 004a9364  perception::SimpleAggregator<double>::count  size=12

/* perception::SimpleAggregator<double>::count() const */

undefined8 __thiscall perception::SimpleAggregator<double>::count(SimpleAggregator<double> *this)

{
  return *(undefined8 *)(this + 0x18);
}


// ==== 004a93c8  perception::SimpleAggregator<double>::max  size=28

/* perception::SimpleAggregator<double>::max(double) const */

undefined8 __thiscall
perception::SimpleAggregator<double>::max(undefined8 param_1,SimpleAggregator<double> *this)

{
  if ((int)*(undefined8 *)(this + 0x18) != 0) {
    param_1 = *(undefined8 *)(this + 0x10);
  }
  return param_1;
}


// ==== 004a9370  perception::SimpleAggregator<double>::min  size=24

/* perception::SimpleAggregator<double>::min(double) const */

undefined8 __thiscall
perception::SimpleAggregator<double>::min(undefined8 param_1,SimpleAggregator<double> *this)

{
  if ((int)*(undefined8 *)(this + 0x18) != 0) {
    param_1 = *(undefined8 *)this;
  }
  return param_1;
}


// ==== 004a9030  perception::SimpleAggregator<double>::operator=  size=60

/* perception::SimpleAggregator<double>::TEMPNAMEPLACEHOLDERVALUE(perception::SimpleAggregator<double>
   const&) */

void __thiscall
perception::SimpleAggregator<double>::operator=(SimpleAggregator<double> *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  *(undefined8 *)(this + 0x10) = param_1[2];
  *(undefined8 *)(this + 8) = param_1[1];
  *(int *)(this + 0x18) = (int)param_1[3];
  return;
}


// ==== 004a9008  perception::SimpleAggregator<double>::reset  size=40

/* perception::SimpleAggregator<double>::reset() */

void __thiscall perception::SimpleAggregator<double>::reset(SimpleAggregator<double> *this)

{
  *(undefined8 *)this = 0x7fefffffffffffff;
  *(undefined8 *)(this + 0x10) = 0xffefffffffffffff;
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// ==== 004a9388  perception::SimpleAggregator<double>::sum  size=28

/* perception::SimpleAggregator<double>::sum(double) const */

undefined8 __thiscall
perception::SimpleAggregator<double>::sum(undefined8 param_1,SimpleAggregator<double> *this)

{
  if ((int)*(undefined8 *)(this + 0x18) != 0) {
    param_1 = *(undefined8 *)(this + 8);
  }
  return param_1;
}


// ==== 004a8ca4  perception::SimpleAggregator<float>::add  size=336

/* perception::SimpleAggregator<float>::add(float) */

int __thiscall perception::SimpleAggregator<float>::add(float param_1,SimpleAggregator<float> *this)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  fVar3 = (float)*(undefined8 *)this;
  if (param_1 < fVar3) {
    fVar2 = param_1;
    if (fVar3 <= param_1) {
      fVar2 = fVar3;
    }
    fVar2 = (float)FUN_00505ff0((int)fVar3,(int)fVar2,(int *)this);
    if (fVar2 != fVar3) {
      do {
        fVar3 = param_1;
        if (fVar2 <= param_1) {
          fVar3 = fVar2;
        }
        fVar3 = (float)FUN_00505ff0((int)fVar2,(int)fVar3,(int *)this);
        bVar1 = fVar3 != fVar2;
        fVar2 = fVar3;
      } while (bVar1);
    }
  }
  fVar2 = (float)*(undefined8 *)(this + 4);
  fVar3 = (float)FUN_00505ff0((int)fVar2,(int)(fVar2 + param_1),(int *)(this + 4));
  if (fVar3 != fVar2) {
    do {
      fVar2 = (float)FUN_00505ff0((int)fVar3,(int)(fVar3 + param_1),(int *)(this + 4));
      bVar1 = fVar2 != fVar3;
      fVar3 = fVar2;
    } while (bVar1);
  }
  fVar3 = (float)*(undefined8 *)(this + 8);
  if (fVar3 < param_1) {
    fVar2 = param_1;
    if (fVar3 >= param_1) {
      fVar2 = fVar3;
    }
    fVar2 = (float)FUN_00505ff0((int)fVar3,(int)fVar2,(int *)(this + 8));
    if (fVar2 != fVar3) {
      do {
        fVar3 = param_1;
        if (param_1 <= fVar2) {
          fVar3 = fVar2;
        }
        fVar3 = (float)FUN_00505ff0((int)fVar2,(int)fVar3,(int *)(this + 8));
        bVar1 = fVar3 != fVar2;
        fVar2 = fVar3;
      } while (bVar1);
    }
  }
  iVar4 = FUN_00506140(1,(int *)(this + 0xc));
  return iVar4;
}


// ==== 004a8df4  perception::SimpleAggregator<float>::add  size=44

/* perception::SimpleAggregator<float>::add(perception::SimpleAggregator<float> const&) */

int __thiscall
perception::SimpleAggregator<float>::add(SimpleAggregator<float> *this,undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = add((float)*param_1,(float)*(undefined8 *)((long)param_1 + 4),(float)param_1[1],this,
              (int)*(undefined8 *)((long)param_1 + 0xc));
  return iVar1;
}


// ==== 004a8e20  perception::SimpleAggregator<float>::add  size=356

/* perception::SimpleAggregator<float>::add(float, float, float, unsigned int) */

int __thiscall
perception::SimpleAggregator<float>::add
          (float param_1,float param_2,float param_3,SimpleAggregator<float> *this,int param_5)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  fVar3 = (float)*(undefined8 *)this;
  if (param_1 < fVar3) {
    fVar2 = param_1;
    if (fVar3 <= param_1) {
      fVar2 = fVar3;
    }
    fVar2 = (float)FUN_00505ff0((int)fVar3,(int)fVar2,(int *)this);
    if (fVar2 != fVar3) {
      do {
        fVar3 = param_1;
        if (fVar2 <= param_1) {
          fVar3 = fVar2;
        }
        fVar3 = (float)FUN_00505ff0((int)fVar2,(int)fVar3,(int *)this);
        bVar1 = fVar3 != fVar2;
        fVar2 = fVar3;
      } while (bVar1);
    }
  }
  fVar2 = (float)*(undefined8 *)(this + 4);
  fVar3 = (float)FUN_00505ff0((int)fVar2,(int)(fVar2 + param_2),(int *)(this + 4));
  if (fVar3 != fVar2) {
    do {
      fVar2 = (float)FUN_00505ff0((int)fVar3,(int)(fVar3 + param_2),(int *)(this + 4));
      bVar1 = fVar2 != fVar3;
      fVar3 = fVar2;
    } while (bVar1);
  }
  fVar3 = (float)*(undefined8 *)(this + 8);
  if (fVar3 < param_3) {
    fVar2 = param_3;
    if (fVar3 >= param_3) {
      fVar2 = fVar3;
    }
    fVar2 = (float)FUN_00505ff0((int)fVar3,(int)fVar2,(int *)(this + 8));
    if (fVar2 != fVar3) {
      do {
        fVar3 = param_3;
        if (param_3 <= fVar2) {
          fVar3 = fVar2;
        }
        fVar3 = (float)FUN_00505ff0((int)fVar2,(int)fVar3,(int *)(this + 8));
        bVar1 = fVar3 != fVar2;
        fVar2 = fVar3;
      } while (bVar1);
    }
  }
  iVar4 = FUN_00506140(param_5,(int *)(this + 0xc));
  return iVar4;
}


// ==== 004a8fc4  perception::SimpleAggregator<float>::avg  size=40

/* perception::SimpleAggregator<float>::avg(double) const */

double __thiscall
perception::SimpleAggregator<float>::avg(double param_1,SimpleAggregator<float> *this)

{
  if ((int)*(ulong *)(this + 0xc) != 0) {
    param_1 = (double)(float)*(undefined8 *)(this + 4) /
              (double)(*(ulong *)(this + 0xc) & 0xffffffff);
  }
  return param_1;
}


// ==== 004a8f84  perception::SimpleAggregator<float>::count  size=12

/* perception::SimpleAggregator<float>::count() const */

undefined8 __thiscall perception::SimpleAggregator<float>::count(SimpleAggregator<float> *this)

{
  return *(undefined8 *)(this + 0xc);
}


// ==== 004a8fec  perception::SimpleAggregator<float>::max  size=28

/* perception::SimpleAggregator<float>::max(float) const */

undefined4 __thiscall
perception::SimpleAggregator<float>::max(undefined4 param_1,SimpleAggregator<float> *this)

{
  if ((int)*(undefined8 *)(this + 0xc) != 0) {
    param_1 = (undefined4)*(undefined8 *)(this + 8);
  }
  return param_1;
}


// ==== 004a8f90  perception::SimpleAggregator<float>::min  size=24

/* perception::SimpleAggregator<float>::min(float) const */

undefined4 __thiscall
perception::SimpleAggregator<float>::min(undefined4 param_1,SimpleAggregator<float> *this)

{
  if ((int)*(undefined8 *)(this + 0xc) != 0) {
    param_1 = (undefined4)*(undefined8 *)this;
  }
  return param_1;
}


// ==== 004a8c68  perception::SimpleAggregator<float>::operator=  size=60

/* perception::SimpleAggregator<float>::TEMPNAMEPLACEHOLDERVALUE(perception::SimpleAggregator<float>
   const&) */

void __thiscall
perception::SimpleAggregator<float>::operator=(SimpleAggregator<float> *this,undefined8 *param_1)

{
  *(int *)this = (int)*param_1;
  *(int *)(this + 8) = (int)param_1[1];
  *(int *)(this + 4) = (int)*(undefined8 *)((long)param_1 + 4);
  *(int *)(this + 0xc) = (int)*(undefined8 *)((long)param_1 + 0xc);
  return;
}


// ==== 004a8c40  perception::SimpleAggregator<float>::reset  size=40

/* perception::SimpleAggregator<float>::reset() */

void __thiscall perception::SimpleAggregator<float>::reset(SimpleAggregator<float> *this)

{
  *(undefined4 *)this = 0x7f7fffff;
  *(undefined4 *)(this + 8) = 0xff7fffff;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


// ==== 004a8fa8  perception::SimpleAggregator<float>::sum  size=28

/* perception::SimpleAggregator<float>::sum(float) const */

undefined4 __thiscall
perception::SimpleAggregator<float>::sum(undefined4 param_1,SimpleAggregator<float> *this)

{
  if ((int)*(undefined8 *)(this + 0xc) != 0) {
    param_1 = (undefined4)*(undefined8 *)(this + 4);
  }
  return param_1;
}


// ==== 004a89a4  perception::SimpleAggregator<unsigned_int>::add  size=224

/* perception::SimpleAggregator<unsigned int>::add(unsigned int) */

int __thiscall
perception::SimpleAggregator<unsigned_int>::add(SimpleAggregator<unsigned_int> *this,uint param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)*(undefined8 *)this;
  if ((param_1 < uVar3) && (uVar2 = FUN_00505ff0(uVar3,param_1,(int *)this), uVar2 != uVar3)) {
    do {
      uVar3 = param_1;
      if (uVar2 <= param_1) {
        uVar3 = uVar2;
      }
      uVar3 = FUN_00505ff0(uVar2,uVar3,(int *)this);
      bVar1 = uVar3 != uVar2;
      uVar2 = uVar3;
    } while (bVar1);
  }
  FUN_00506140(param_1,(int *)(this + 4));
  uVar3 = (uint)*(undefined8 *)(this + 8);
  if ((uVar3 < param_1) && (uVar2 = FUN_00505ff0(uVar3,param_1,(int *)(this + 8)), uVar2 != uVar3))
  {
    do {
      uVar3 = param_1;
      if (param_1 <= uVar2) {
        uVar3 = uVar2;
      }
      uVar3 = FUN_00505ff0(uVar2,uVar3,(int *)(this + 8));
      bVar1 = uVar3 != uVar2;
      uVar2 = uVar3;
    } while (bVar1);
  }
  iVar4 = FUN_00506140(1,(int *)(this + 0xc));
  return iVar4;
}


// ==== 004a8a84  perception::SimpleAggregator<unsigned_int>::add  size=56

/* perception::SimpleAggregator<unsigned int>::add(perception::SimpleAggregator<unsigned int>
   const&) */

int __thiscall
perception::SimpleAggregator<unsigned_int>::add(SimpleAggregator<unsigned_int> *this,ulong *param_1)

{
  int iVar1;
  
  iVar1 = add(this,(int)(float)(*param_1 & 0xffffffff),
              (int)(float)(*(ulong *)((long)param_1 + 4) & 0xffffffff),
              (int)(float)(param_1[1] & 0xffffffff),(int)*(undefined8 *)((long)param_1 + 0xc));
  return iVar1;
}


// ==== 004a8abc  perception::SimpleAggregator<unsigned_int>::add  size=248

/* perception::SimpleAggregator<unsigned int>::add(unsigned int, unsigned int, unsigned int,
   unsigned int) */

int __thiscall
perception::SimpleAggregator<unsigned_int>::add
          (SimpleAggregator<unsigned_int> *this,uint param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = (uint)*(undefined8 *)this;
  if ((param_1 < uVar3) && (uVar2 = FUN_00505ff0(uVar3,param_1,(int *)this), uVar2 != uVar3)) {
    do {
      uVar3 = param_1;
      if (uVar2 <= param_1) {
        uVar3 = uVar2;
      }
      uVar3 = FUN_00505ff0(uVar2,uVar3,(int *)this);
      bVar1 = uVar3 != uVar2;
      uVar2 = uVar3;
    } while (bVar1);
  }
  FUN_00506140(param_2,(int *)(this + 4));
  uVar3 = (uint)*(undefined8 *)(this + 8);
  if ((uVar3 < param_3) && (uVar2 = FUN_00505ff0(uVar3,param_3,(int *)(this + 8)), uVar2 != uVar3))
  {
    do {
      uVar3 = param_3;
      if (param_3 <= uVar2) {
        uVar3 = uVar2;
      }
      uVar3 = FUN_00505ff0(uVar2,uVar3,(int *)(this + 8));
      bVar1 = uVar3 != uVar2;
      uVar2 = uVar3;
    } while (bVar1);
  }
  iVar4 = FUN_00506140(param_4,(int *)(this + 0xc));
  return iVar4;
}


// ==== 004a8bfc  perception::SimpleAggregator<unsigned_int>::avg  size=36

/* perception::SimpleAggregator<unsigned int>::avg(double) const */

double __thiscall
perception::SimpleAggregator<unsigned_int>::avg(double param_1,SimpleAggregator<unsigned_int> *this)

{
  if ((int)*(ulong *)(this + 0xc) != 0) {
    param_1 = (double)(*(ulong *)(this + 4) & 0xffffffff) /
              (double)(*(ulong *)(this + 0xc) & 0xffffffff);
  }
  return param_1;
}


// ==== 004a8bb4  perception::SimpleAggregator<unsigned_int>::count  size=12

/* perception::SimpleAggregator<unsigned int>::count() const */

undefined8 __thiscall
perception::SimpleAggregator<unsigned_int>::count(SimpleAggregator<unsigned_int> *this)

{
  return *(undefined8 *)(this + 0xc);
}


// ==== 004a8c20  perception::SimpleAggregator<unsigned_int>::max  size=32

/* perception::SimpleAggregator<unsigned int>::max(unsigned int) const */

ulong __thiscall
perception::SimpleAggregator<unsigned_int>::max(SimpleAggregator<unsigned_int> *this,uint param_1)

{
  ulong uVar1;
  
  uVar1 = (ulong)param_1;
  if ((int)*(undefined8 *)(this + 0xc) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  return uVar1;
}


// ==== 004a8bc0  perception::SimpleAggregator<unsigned_int>::min  size=28

/* perception::SimpleAggregator<unsigned int>::min(unsigned int) const */

ulong __thiscall
perception::SimpleAggregator<unsigned_int>::min(SimpleAggregator<unsigned_int> *this,uint param_1)

{
  ulong uVar1;
  
  uVar1 = (ulong)param_1;
  if ((int)*(undefined8 *)(this + 0xc) != 0) {
    uVar1 = *(ulong *)this;
  }
  return uVar1;
}


// ==== 004a8968  perception::SimpleAggregator<unsigned_int>::operator=  size=60

/* perception::SimpleAggregator<unsigned
   int>::TEMPNAMEPLACEHOLDERVALUE(perception::SimpleAggregator<unsigned int> const&) */

void __thiscall
perception::SimpleAggregator<unsigned_int>::operator=
          (SimpleAggregator<unsigned_int> *this,undefined8 *param_1)

{
  *(int *)this = (int)*param_1;
  *(int *)(this + 8) = (int)param_1[1];
  *(int *)(this + 4) = (int)*(undefined8 *)((long)param_1 + 4);
  *(int *)(this + 0xc) = (int)*(undefined8 *)((long)param_1 + 0xc);
  return;
}


// ==== 004a8944  perception::SimpleAggregator<unsigned_int>::reset  size=36

/* perception::SimpleAggregator<unsigned int>::reset() */

void __thiscall
perception::SimpleAggregator<unsigned_int>::reset(SimpleAggregator<unsigned_int> *this)

{
  *(undefined4 *)this = 0xffffffff;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return;
}


// ==== 004a8bdc  perception::SimpleAggregator<unsigned_int>::sum  size=32

/* perception::SimpleAggregator<unsigned int>::sum(unsigned int) const */

ulong __thiscall
perception::SimpleAggregator<unsigned_int>::sum(SimpleAggregator<unsigned_int> *this,uint param_1)

{
  ulong uVar1;
  
  uVar1 = (ulong)param_1;
  if ((int)*(undefined8 *)(this + 0xc) != 0) {
    uVar1 = *(ulong *)(this + 4);
  }
  return uVar1;
}


// ==== 003f8080  reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>  size=136

void __thiscall
reflect::
RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>
::
RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>
          (RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>
           *this,char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  uint uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f8148(param_1,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  this->vftablePtr =
       (RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>_vftable
        *)&RPCHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar2 = strlen(param_1);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar3;
  (this->data).offset_0xc = uVar1;
  (this->data).offset_0x10 = (int)param_2;
  (this->data).offset_0x38 = 0;
  (this->data).offset_0x68 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x98 = 0;
  return;
}


// ==== 003f819c  reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>::~RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>  size=180

void __thiscall
reflect::
RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>
::
~RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>
          (RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>
           *this)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
LAB_003f81e0:
    (*UNRECOVERED_JUMPTABLE)();
  }
  else if (plVar1 != (long *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
    goto LAB_003f81e0;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f8210;
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
  (*UNRECOVERED_JUMPTABLE)();
LAB_003f8210:
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x003f8240. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 003f8250  reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>::~RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>  size=176

void __thiscall
reflect::
RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>
::
~RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>
          (RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>
           *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x98;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x78 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f8294:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f8294;
  }
  plVar1 = (long *)(this->data).offset_0x68;
  if ((long *)&(this->data).field_0x48 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003f82c0:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003f82c0;
  }
  plVar1 = (long *)(this->data).offset_0x38;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003f82f0;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003f82f0:
  operator_delete(this);
  return;
}


// ==== 00362630  reflect::ReaderMemory::~ReaderMemory  size=404

uint __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  int local_c0;
  short local_bc [2];
  WriterMemory local_b8;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_3,param_4,param_5,
                      param_6,param_7);
  local_b8.data._0_2_ = 1;
  lStack_50 = (long)(int)param_3;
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
                    /* try { // try from 003626a4 to 003626b3 has its CatchHandler @ 003627c8 */
  local_58 = param_2;
  uVar2 = FUN_002f5ff8((long *)&local_b8,local_bc,2);
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 0036270c to 00362747 has its CatchHandler @ 003627c8 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        this);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
                    /* try { // try from 003626c8 to 00362703 has its CatchHandler @ 003627c4 */
    uVar2 = FUN_002f5ff8((long *)&local_b8,&local_c0,4);
    if ((uVar2 & 1) == 0) {
                    /* try { // try from 0036274c to 00362787 has its CatchHandler @ 003627c4 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",this);
    }
    else {
      if ((int)plVar3[3] == local_c0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_1,&local_b8);
        goto LAB_0036278c;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",this);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        this);
  }
  uVar2 = 0;
LAB_0036278c:
  WriterMemory::~WriterMemory(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b3b94  reflect::TypeInfo::TypeInfo  size=120

void __thiscall
reflect::TypeInfo::TypeInfo(TypeInfo *this,char *param_1,undefined8 param_2,byte param_3)

{
  size_t sVar1;
  int iVar2;
  
  this->vftablePtr = &vftable;
  (this->data).offset_0x0 = param_1;
  (this->data).offset_0x8 = param_2;
  if (param_1 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    sVar1 = strlen(param_1);
    iVar2 = 0x1505;
    for (; sVar1 != 0; sVar1 = sVar1 - 1) {
      iVar2 = iVar2 * 0x21 + (int)*param_1;
      param_1 = param_1 + 1;
    }
  }
  (this->data).offset_0x10 = iVar2;
  (this->data).offset_0x14 = param_3 & 1;
  return;
}


// ==== 00477a80  reflect::TypeInfoMgr<MrBaseOutStructure>::GetTypeInfo  size=128

/* reflect::TypeInfoMgr<MrBaseOutStructure>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<MrBaseOutStructure>::GetTypeInfo
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined **ppuVar2;
  
  if (((DAT_00550910 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00550910,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 00477ac0 to 00477ad3 has its CatchHandler @ 00477b00 */
    TypeInfo_ChainedStructBase::TypeInfo_ChainedStructBase
              ((TypeInfo_ChainedStructBase *)&DAT_00550800,PTR_InitTypeInfo_00523de0);
    ppuVar2 = &PTR_LOOP_005089e0;
    __cxa_atexit(PTR__TypeInfo_ChainedStructBase_00523de8,&DAT_00550800);
    __cxa_guard_release((undefined4 *)&DAT_00550910,extraout_x1,ppuVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
  return &DAT_00550800;
}


// ==== 00477b18  reflect::TypeInfoMgr<MrBaseOutStructure>::InitTypeInfo  size=972

/* reflect::TypeInfoMgr<MrBaseOutStructure>::InitTypeInfo(reflect::TypeInfo_ChainedStructBase*) */

void __thiscall
reflect::TypeInfoMgr<MrBaseOutStructure>::InitTypeInfo
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  char *pcVar1;
  ulong uVar2;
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
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  TypeInfo_TriviallyCopyable *pTVar30;
  undefined *puVar31;
  int *this_00;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  long lVar32;
  code *pcVar33;
  int iVar34;
  long lVar35;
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
  undefined8 uVar36;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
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
  undefined8 uVar37;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined8 in_stack_ffffffffffffff70;
  undefined8 in_stack_ffffffffffffff78;
  undefined8 in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  unordered_map<int,reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,std::__ndk1::allocator<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>>>
  in_stack_ffffffffffffff90;
  __func<reflect::TypeInfoMgr<MrBaseOutStructure>::InitTypeInfo(reflect::TypeInfo_ChainedStructBase*)::__5,std::__ndk1::allocator<reflect::TypeInfoMgr<MrBaseOutStructure>::InitTypeInfo(reflect::TypeInfo_ChainedStructBase*)::__5>,void(void*,void*)>_vftable
  *p_Var41;
  ulong in_stack_ffffffffffffff98;
  char *in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  long lVar42;
  long *plVar43;
  undefined8 in_stack_ffffffffffffffb8;
  undefined8 in_stack_ffffffffffffffc0;
  
  lVar3 = tpidr_el0;
  lVar32 = *(long *)(lVar3 + 0x28);
                    /* WARNING: Load size is inaccurate */
  *(char **)((long)this + 8) = "MrBaseOutStructure";
  (**(code **)(*this + 0x10))(&stack0xffffffffffffff90,this,param_1_00._0_8_);
  pcVar1 = (char *)((ulong)&stack0xffffffffffffff90 | 1);
  uVar2 = (ulong)((byte)in_stack_ffffffffffffff90 >> 1);
  if (((byte)in_stack_ffffffffffffff90 & 1) != 0) {
    pcVar1 = in_stack_ffffffffffffffa0;
    uVar2 = in_stack_ffffffffffffff98;
  }
  iVar34 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar34 = iVar34 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)((long)this + 0x18) = iVar34;
  if (((byte)in_stack_ffffffffffffff90 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffa0);
  }
  *(undefined1 *)((long)this + 0x1c) = 0;
  *(undefined8 *)((long)this + 0x10) = 0x10;
  plVar43 = (long *)&stack0xffffffffffffff90;
  FUN_0047c90c((long *)&stack0xffffffffffffff90,(long *)((long)this + 0x20));
  if ((long *)&stack0xffffffffffffff90 == plVar43) {
    pcVar33 = *(code **)(*plVar43 + 0x20);
LAB_00477bf0:
    (*pcVar33)();
  }
  else if (plVar43 != (long *)0x0) {
    pcVar33 = *(code **)(*plVar43 + 0x28);
    goto LAB_00477bf0;
  }
  plVar43 = (long *)&stack0xffffffffffffff90;
  FUN_0047cb14((long *)&stack0xffffffffffffff90,(long *)((long)this + 0x50));
  if ((long *)&stack0xffffffffffffff90 == plVar43) {
    pcVar33 = *(code **)(*plVar43 + 0x20);
LAB_00477c38:
    (*pcVar33)();
  }
  else if (plVar43 != (long *)0x0) {
    pcVar33 = *(code **)(*plVar43 + 0x28);
    goto LAB_00477c38;
  }
  plVar43 = (long *)&stack0xffffffffffffff90;
  FUN_0047cd18((long *)&stack0xffffffffffffff90,(long *)((long)this + 0x80));
  if ((long *)&stack0xffffffffffffff90 == plVar43) {
    pcVar33 = *(code **)(*plVar43 + 0x20);
LAB_00477c80:
    (*pcVar33)();
  }
  else if (plVar43 != (long *)0x0) {
    pcVar33 = *(code **)(*plVar43 + 0x28);
    goto LAB_00477c80;
  }
  p_Var41 = &std::__ndk1::__function::
             __func<reflect::TypeInfoMgr<MrBaseOutStructure>::InitTypeInfo(reflect::TypeInfo_ChainedStructBase*)::$_5,std::__ndk1::allocator<reflect::TypeInfoMgr<MrBaseOutStructure>::InitTypeInfo(reflect::TypeInfo_ChainedStructBase*)::$_5>,void(void*,void*)>
             ::vftable;
  plVar43 = (long *)&stack0xffffffffffffff90;
  FUN_0047cf20((long *)&stack0xffffffffffffff90,(long *)((long)this + 0xb0));
  auVar40._8_8_ = extraout_x1;
  auVar40._0_8_ = plVar43;
  if ((long *)&stack0xffffffffffffff90 == plVar43) {
    pcVar33 = *(code **)(*plVar43 + 0x20);
LAB_00477cc8:
    auVar40 = (*pcVar33)();
  }
  else if (plVar43 != (long *)0x0) {
    pcVar33 = *(code **)(*plVar43 + 0x28);
    goto LAB_00477cc8;
  }
  auVar38._0_8_ = auVar40._8_8_;
  auVar38._8_8_ = param_1_00._8_8_;
  auVar39._8_8_ = param_3._0_8_;
  auVar39._0_8_ = param_2._8_8_;
  pTVar30 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                      (auVar40._0_8_,auVar38,param_2._0_8_,auVar39,param_3._8_8_,param_4,
                       in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,in_stack_ffffffffffffff80
                       ,in_stack_ffffffffffffff88,p_Var41,in_stack_ffffffffffffff98,
                       in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,plVar43,
                       in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0);
  auVar4._8_8_ = extraout_var;
  auVar4._0_8_ = extraout_d0;
  auVar19._8_8_ = in_register_00005048;
  auVar19._0_8_ = in_d2;
  puVar31 = TypeInfoMgr<MrPassthroughStyle>::GetTypeInfo
                      (auVar4,in_d1,auVar19,in_d3,in_d4,in_d5,in_d6,in_d7,pTVar30,extraout_x1_00,
                       param_1_00._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                       param_4);
  auVar5._8_8_ = extraout_var_00;
  auVar5._0_8_ = extraout_d0_00;
  auVar20._8_8_ = in_register_00005048;
  auVar20._0_8_ = in_d2;
  puVar31 = TypeInfoMgr<MrPassthroughHandsIntensity>::GetTypeInfo
                      (auVar5,in_d1,auVar20,in_d3,in_d4,in_d5,in_d6,in_d7,puVar31,extraout_x1_01,
                       param_1_00._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                       param_4);
  auVar6._8_8_ = extraout_var_01;
  auVar6._0_8_ = extraout_d0_01;
  auVar21._8_8_ = in_register_00005048;
  auVar21._0_8_ = in_d2;
  puVar31 = TypeInfoMgr<MrPassthroughColorMapMonoToMono>::GetTypeInfo
                      (auVar6,in_d1,auVar21,in_d3,in_d4,in_d5,in_d6,in_d7,puVar31,extraout_x1_02,
                       param_1_00._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                       param_4);
  auVar7._8_8_ = extraout_var_02;
  auVar7._0_8_ = extraout_d0_02;
  auVar22._8_8_ = in_register_00005048;
  auVar22._0_8_ = in_d2;
  puVar31 = TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::GetTypeInfo
                      (auVar7,in_d1,auVar22,in_d3,in_d4,in_d5,in_d6,in_d7,puVar31,extraout_x1_03,
                       param_1_00._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                       param_4);
  auVar8._8_8_ = extraout_var_03;
  auVar8._0_8_ = extraout_d0_03;
  auVar23._8_8_ = in_register_00005048;
  auVar23._0_8_ = in_d2;
  puVar31 = TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::GetTypeInfo
                      (auVar8,in_d1,auVar23,in_d3,in_d4,in_d5,in_d6,in_d7,puVar31,extraout_x1_04,
                       param_1_00._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                       param_4);
  auVar9._8_8_ = extraout_var_04;
  auVar9._0_8_ = extraout_d0_04;
  auVar24._8_8_ = in_register_00005048;
  auVar24._0_8_ = in_d2;
  puVar31 = TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::GetTypeInfo
                      (auVar9,in_d1,auVar24,in_d3,in_d4,in_d5,in_d6,in_d7,puVar31,extraout_x1_05,
                       param_1_00._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                       param_4);
  auVar10._8_8_ = extraout_var_05;
  auVar10._0_8_ = extraout_d0_05;
  auVar25._8_8_ = in_register_00005048;
  auVar25._0_8_ = in_d2;
  puVar31 = TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::GetTypeInfo
                      (auVar10,in_d1,auVar25,in_d3,in_d4,in_d5,in_d6,in_d7,puVar31,extraout_x1_06,
                       param_1_00._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                       param_4);
  auVar11._8_8_ = extraout_var_06;
  auVar11._0_8_ = extraout_d0_06;
  auVar26._8_8_ = in_register_00005048;
  auVar26._0_8_ = in_d2;
  puVar31 = TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::GetTypeInfo
                      (auVar11,in_d1,auVar26,in_d3,in_d4,in_d5,in_d6,in_d7,puVar31,extraout_x1_07,
                       param_1_00._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                       param_4);
  auVar12._8_8_ = extraout_var_07;
  auVar12._0_8_ = extraout_d0_07;
  auVar27._8_8_ = in_register_00005048;
  auVar27._0_8_ = in_d2;
  TypeInfoMgr<MrTriangleMeshCreateInfo>::GetTypeInfo
            (auVar12,in_d1,auVar27,in_d3,in_d4,in_d5,in_d6,in_d7,puVar31,extraout_x1_08,
             param_1_00._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar13._8_8_ = extraout_var_08;
  auVar13._0_8_ = extraout_d0_08;
  this_00 = (int *)operator_new(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0xa0,
                                extraout_x1_09,param_1_00._8_8_,param_2._0_8_,param_2._8_8_,
                                param_3._0_8_,param_3._8_8_,param_4);
  *(undefined **)(this_00 + 2) = &DAT_00550920;
  *(undefined **)(this_00 + 6) = &DAT_00550d30;
  *(undefined **)(this_00 + 10) = &DAT_00550e00;
  *(undefined **)(this_00 + 0xe) = &DAT_00550ed0;
  *(undefined **)(this_00 + 0x12) = &DAT_00550fa0;
  *(undefined **)(this_00 + 0x16) = &DAT_00551070;
  *(undefined **)(this_00 + 0x1a) = &DAT_00551140;
  *(undefined **)(this_00 + 0x1e) = &DAT_00551210;
  *this_00 = 1;
  this_00[4] = 0xb;
  this_00[0x20] = 0x3b9e5828;
  this_00[8] = 0x33;
  this_00[0xc] = 0xc;
  *(undefined **)(this_00 + 0x22) = &DAT_005512e0;
  this_00[0x10] = 0xd;
  this_00[0x24] = 0x1f;
  *(undefined **)(this_00 + 0x26) = &DAT_00551620;
  this_00[0x18] = 0x3b9c9705;
  this_00[0x14] = 0x3b9c9706;
  this_00[0x1c] = 0x3b9c9707;
                    /* try { // try from 00477dd4 to 00477ddf has its CatchHandler @ 00477ee4 */
  auVar14._8_8_ = extraout_var_09;
  auVar14._0_8_ = extraout_d0_09;
  auVar28._8_8_ = in_register_00005048;
  auVar28._0_8_ = in_d2;
  std::__ndk1::
  unordered_map<int,reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,std::__ndk1::allocator<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>>>
  ::
  unordered_map<std::__ndk1::__wrap_iter<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>*>>
            (auVar14,in_d1,auVar28,in_d3,in_d4,in_d5,in_d6,in_d7,
             (unordered_map<int,reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,std::__ndk1::allocator<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>>>
              *)&stack0xffffffffffffff90,this_00,this_00 + 0x28,param_2._0_8_,param_2._8_8_,
             param_3._0_8_,param_3._8_8_,param_4);
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
  ::__move_assign((__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
                   *)((long)this + 0xe0),(undefined8 *)&stack0xffffffffffffff90);
  auVar40 = std::__ndk1::
            __hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
            ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
                             *)&stack0xffffffffffffff90);
  if (*(long *)((long)this + 0xf8) == 10) {
    uVar36 = 0;
    uVar37 = 0;
    lVar35 = 8;
    lVar42 = 0;
    do {
                    /* try { // try from 00477e18 to 00477e23 has its CatchHandler @ 00477ee8 */
      auVar15._8_8_ = uVar37;
      auVar15._0_8_ = uVar36;
      auVar29._8_8_ = in_register_00005048;
      auVar29._0_8_ = in_d2;
      std::__ndk1::
      __hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
      ::
      __emplace_unique_key_args<reflect::TypeInfo_ChainedStructDerived*,reflect::TypeInfo_ChainedStructDerived*const&>
                (auVar15,in_d1,auVar29,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (__hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
                  *)&stack0xffffffffffffff90,(ulong *)((long)this_00 + lVar35),
                 (long *)((long)this_00 + lVar35),param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4);
      lVar35 = lVar35 + 0x10;
      uVar36 = extraout_d0_10;
      uVar37 = extraout_var_10;
    } while (lVar35 != 0xa8);
    if (*(long *)((long)this + 0xf8) == lVar42) {
      std::__ndk1::
      __hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
      ::~__hash_table((__hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
                       *)&stack0xffffffffffffff90);
      operator_delete(this_00);
      if (*(long *)(lVar3 + 0x28) == lVar32) {
        return;
      }
      goto LAB_00477ee0;
    }
  }
  else {
                    /* try { // try from 00477e90 to 00477eab has its CatchHandler @ 00477efc */
    auVar17._8_8_ = in_register_00005028;
    auVar17._0_8_ = in_d1;
    arvr::logging::detail::CheckFormatter<>::
    fmtAndLogFatalOp1<char_const*,char_const*,unsigned_long,char_const*,unsigned_long>
              (auVar40,auVar17,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (CheckFormatter<> *)"typeInfo->dispatchMap_.size() == registeredTypes.size()",
               (undefined8 *)&stack0xffffffffffffff90,
               (long ****)"Dispatch map error, most likely reusing the same type ID",
               (undefined1 (*) [16])0x38,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
    uVar36 = extraout_d0_11;
    uVar37 = extraout_var_11;
  }
  auVar16._8_8_ = uVar37;
  auVar16._0_8_ = uVar36;
  auVar18._8_8_ = in_register_00005028;
  auVar18._0_8_ = in_d1;
                    /* try { // try from 00477ec4 to 00477edf has its CatchHandler @ 00477eec */
  arvr::logging::detail::CheckFormatter<>::
  fmtAndLogFatalOp1<char_const*,char_const*,unsigned_long,char_const*,unsigned_long>
            (auVar16,auVar18,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (CheckFormatter<> *)"typeInfo->dispatchMap_.size() == registeredTypeInfos.size()",
             (undefined8 *)&stack0xffffffffffffff70,
             (long ****)"Dispatch map error, most likely reusing the same TypeInfo",
             (undefined1 (*) [16])0x39,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
LAB_00477ee0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479acc  reflect::TypeInfoMgr<MrIntrusionDetectionConfigV2>::GetTypeInfo  size=188

/* reflect::TypeInfoMgr<MrIntrusionDetectionConfigV2>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<MrIntrusionDetectionConfigV2>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550d20 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00550d20,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x10;
      local_34[0] = 0;
                    /* try { // try from 00479b3c to 00479b43 has its CatchHandler @ 00479ba4 */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 00479b44 to 00479b63 has its CatchHandler @ 00479b88 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4c0c(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00550cc0,"MrIntrusionDetectionConfigV2",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00550d20,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550cc0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004784bc  reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::GetTypeInfo  size=248

/* reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined **ppuVar4;
  void **ppvVar5;
  undefined *puVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  void *local_60;
  void *local_58;
  char *local_48;
  undefined8 uStack_40;
  TypeInfo_CArray<unsigned_char,256ul> *local_38;
  undefined4 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar8 = param_3._0_8_;
  ppvVar5 = &local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550f90 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00550f90,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_48 = "textureColorMap";
      uStack_40 = 0x10;
                    /* try { // try from 00478530 to 0047854f has its CatchHandler @ 004785d0 */
      local_38 = TypeInfo_CArray<unsigned_char,256ul>::TypeInfo_CArray<unsigned_char,256ul>
                           ((TypeInfo_CArray<unsigned_char,256ul> *)(ulong)uVar3,extraout_x1,
                            param_11,param_12,param_13,param_14,param_15,param_16);
      local_30 = 0;
      auVar7 = FUN_003b8d04(extraout_q0,param_2,uVar8,param_4,param_5,param_6,param_7,param_8,
                            &local_60,&local_48,(long)&local_28,param_12,param_13,param_14,param_15,
                            param_16);
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar8;
      puVar6 = PTR_InitTypeInfoDerived_00523e28;
                    /* try { // try from 00478550 to 00478573 has its CatchHandler @ 004785b4 */
      TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
                (auVar7,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                 (TypeInfo_ChainedStructDerived *)&DAT_00550ed0,"MrPassthroughColorMapMonoToMono",
                 0x110,(undefined1 (*) [16])&local_60,PTR_InitTypeInfoDerived_00523e28);
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        operator_delete(local_60);
      }
      ppuVar4 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__TypeInfo_ChainedStructDerived_00523e10,&DAT_00550ed0);
      __cxa_guard_release((undefined4 *)&DAT_00550f90,extraout_x1_00,ppuVar4,ppvVar5,puVar6,param_14
                          ,param_15,param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550ed0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a038  reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void __thiscall
reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(void *this)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  __func<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__13,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__13>,void(void*)>_vftable
  *local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* WARNING: Load size is inaccurate */
  *(char **)((long)this + 8) = "MrPassthroughColorMapMonoToMono";
  (**(code **)(*this + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)((long)this + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  *(undefined1 *)((long)this + 0x1c) = 0;
  *(undefined8 *)((long)this + 0x10) = 0x110;
  local_70 = (__func<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__13,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__13>,void(void*)>_vftable
              *)&std::__ndk1::__function::
                 __func<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_12,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_12>,void*()>
                 ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047db6c((long *)&local_70,(long *)((long)this + 0x60));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__13,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__13>,void(void*)>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047a110:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047a110;
  }
  local_70 = &std::__ndk1::__function::
              __func<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_13,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_13>,void(void*)>
              ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047dd74((long *)&local_70,(long *)((long)this + 0x90));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__13,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToMono>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__13>,void(void*)>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a15c;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047a15c:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004785e8  reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::GetTypeInfo  size=248

/* reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined **ppuVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  void *in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  
  uVar10 = param_3._8_8_;
  uVar9 = param_3._0_8_;
  puVar5 = &stack0xffffffffffffffa0;
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  if ((DAT_00551060 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00551060,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      auVar8._8_8_ = param_11;
      auVar8._0_8_ = extraout_x1;
      auVar11._8_8_ = param_14;
      auVar11._0_8_ = param_13;
                    /* try { // try from 0047865c to 0047867b has its CatchHandler @ 004786fc */
      TypeInfo_CArray<XrColor4f,256ul>::TypeInfo_CArray<XrColor4f,256ul>
                ((TypeInfo_CArray<XrColor4f,256ul> *)(ulong)uVar3,auVar8,param_12,auVar11,param_15,
                 param_16,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                 in_stack_ffffffffffffffb0,"textureColorMap",0x10,in_stack_ffffffffffffffc8,
                 CONCAT44(in_stack_ffffffffffffffd4,in_stack_ffffffffffffffd0),lVar7,unaff_x29,
                 unaff_x30,unaff_x19);
      auVar8 = FUN_003b8d04(extraout_q0,param_2,uVar9,param_4,param_5,param_6,param_7,param_8,
                            (undefined8 *)&stack0xffffffffffffffa0,&stack0xffffffffffffffb8,
                            (long)&stack0xffffffffffffffd8,param_12,param_13,param_14,param_15,
                            param_16);
      auVar2._8_8_ = uVar10;
      auVar2._0_8_ = uVar9;
      puVar6 = PTR_InitTypeInfoDerived_00523e30;
                    /* try { // try from 0047867c to 0047869f has its CatchHandler @ 004786e0 */
      TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
                (auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                 (TypeInfo_ChainedStructDerived *)&DAT_00550fa0,"MrPassthroughColorMapMonoToRgba",
                 0x1010,(undefined1 (*) [16])&stack0xffffffffffffffa0,
                 PTR_InitTypeInfoDerived_00523e30);
      if (in_stack_ffffffffffffffa0 != (void *)0x0) {
        operator_delete(in_stack_ffffffffffffffa0);
      }
      ppuVar4 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__TypeInfo_ChainedStructDerived_00523e10,&DAT_00550fa0);
      __cxa_guard_release((undefined4 *)&DAT_00551060,extraout_x1_00,ppuVar4,puVar5,puVar6,param_14,
                          param_15,param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar7) {
    return &DAT_00550fa0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a184  reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void __thiscall
reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(void *this)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  __func<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__14,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__14>,void*()>_vftable
  *local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* WARNING: Load size is inaccurate */
  *(char **)((long)this + 8) = "MrPassthroughColorMapMonoToRgba";
  (**(code **)(*this + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)((long)this + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  *(undefined1 *)((long)this + 0x1c) = 0;
  *(undefined8 *)((long)this + 0x10) = 0x1010;
  local_70 = &std::__ndk1::__function::
              __func<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_14,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_14>,void*()>
              ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047db6c((long *)&local_70,(long *)((long)this + 0x60));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__14,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__14>,void*()>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047a25c:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047a25c;
  }
  local_70 = (__func<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__14,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__14>,void*()>_vftable
              *)&std::__ndk1::__function::
                 __func<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_15,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_15>,void(void*)>
                 ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047dd74((long *)&local_70,(long *)((long)this + 0x90));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__14,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughColorMapMonoToRgba>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__14>,void*()>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a2a8;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047a2a8:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004783b8  reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::GetTypeInfo  size=208

/* reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined **ppuVar4;
  void **ppvVar5;
  undefined *puVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  void *local_40;
  void *local_38;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar8 = param_3._0_8_;
  ppvVar5 = &local_40;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550ec0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00550ec0,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
                    /* try { // try from 0047841c to 00478423 has its CatchHandler @ 004784a4 */
      auVar7 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_40,extraout_q0,param_2,uVar8,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar8;
      puVar6 = PTR_InitTypeInfoDerived_00523e20;
                    /* try { // try from 00478424 to 00478447 has its CatchHandler @ 00478488 */
      TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
                (auVar7,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                 (TypeInfo_ChainedStructDerived *)&DAT_00550e00,"MrPassthroughHandsIntensity",0x18,
                 (undefined1 (*) [16])&local_40,PTR_InitTypeInfoDerived_00523e20);
      if (local_40 != (void *)0x0) {
        local_38 = local_40;
        operator_delete(local_40);
      }
      ppuVar4 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__TypeInfo_ChainedStructDerived_00523e10,&DAT_00550e00);
      __cxa_guard_release((undefined4 *)&DAT_00550ec0,extraout_x1_00,ppuVar4,ppvVar5,puVar6,param_14
                          ,param_15,param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550e00;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479eec  reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void __thiscall reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(void *this)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  __func<reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__11,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__11>,void(void*)>_vftable
  *local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* WARNING: Load size is inaccurate */
  *(char **)((long)this + 8) = "MrPassthroughHandsIntensity";
  (**(code **)(*this + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)((long)this + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  *(undefined1 *)((long)this + 0x1c) = 0;
  *(undefined8 *)((long)this + 0x10) = 0x18;
  local_70 = (__func<reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__11,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__11>,void(void*)>_vftable
              *)&std::__ndk1::__function::
                 __func<reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_10,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_10>,void*()>
                 ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047db6c((long *)&local_70,(long *)((long)this + 0x60));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__11,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__11>,void(void*)>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_00479fc4:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_00479fc4;
  }
  local_70 = &std::__ndk1::__function::
              __func<reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_11,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_11>,void(void*)>
              ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047dd74((long *)&local_70,(long *)((long)this + 0x90));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__11,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughHandsIntensity>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__11>,void(void*)>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a010;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047a010:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004782b4  reflect::TypeInfoMgr<MrPassthroughStyle>::GetTypeInfo  size=208

/* reflect::TypeInfoMgr<MrPassthroughStyle>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<MrPassthroughStyle>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined **ppuVar3;
  void **ppvVar4;
  undefined *puVar5;
  undefined1 extraout_q0 [16];
  undefined1 auVar6 [16];
  void *local_40;
  void *local_38;
  long local_28;
  
  ppvVar4 = &local_40;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550df0 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_00550df0,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar2 != 0) {
                    /* try { // try from 00478318 to 0047831f has its CatchHandler @ 004783a0 */
      auVar6 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_40,extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar2,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
      puVar5 = PTR_InitTypeInfoDerived_00523e18;
                    /* try { // try from 00478320 to 00478343 has its CatchHandler @ 00478384 */
      TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
                (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (TypeInfo_ChainedStructDerived *)&DAT_00550d30,"MrPassthroughStyle",0x28,
                 (undefined1 (*) [16])&local_40,PTR_InitTypeInfoDerived_00523e18);
      if (local_40 != (void *)0x0) {
        local_38 = local_40;
        operator_delete(local_40);
      }
      ppuVar3 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__TypeInfo_ChainedStructDerived_00523e10,&DAT_00550d30);
      __cxa_guard_release((undefined4 *)&DAT_00550df0,extraout_x1_00,ppuVar3,ppvVar4,puVar5,param_14
                          ,param_15,param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550d30;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479d10  reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void __thiscall reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(void *this)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  __func<reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__8,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__8>,void*()>_vftable
  *local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* WARNING: Load size is inaccurate */
  *(char **)((long)this + 8) = "MrPassthroughStyle";
  (**(code **)(*this + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)((long)this + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  *(undefined1 *)((long)this + 0x1c) = 0;
  *(undefined8 *)((long)this + 0x10) = 0x28;
  local_70 = &std::__ndk1::__function::
              __func<reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_8,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_8>,void*()>
              ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047db6c((long *)&local_70,(long *)((long)this + 0x60));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__8,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__8>,void*()>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_00479de8:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_00479de8;
  }
  local_70 = (__func<reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__8,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__8>,void*()>_vftable
              *)&std::__ndk1::__function::
                 __func<reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_9,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_9>,void(void*)>
                 ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047dd74((long *)&local_70,(long *)((long)this + 0x90));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__8,std::__ndk1::allocator<reflect::TypeInfoMgr<MrPassthroughStyle>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__8>,void*()>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_00479e34;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_00479e34:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00479930  reflect::TypeInfoMgr<MrPlayspaceScanGridSettings>::GetTypeInfo  size=192

/* reflect::TypeInfoMgr<MrPlayspaceScanGridSettings>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<MrPlayspaceScanGridSettings>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550cb8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00550cb8,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0xc;
      local_34[0] = 1;
                    /* try { // try from 004799a4 to 004799ab has its CatchHandler @ 00479a0c */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 004799ac to 004799cb has its CatchHandler @ 004799f0 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4adc(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00550c58,"MrPlayspaceScanGridSettings",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00550cb8,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550c58;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00478cf0  reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void __thiscall reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(void *this)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  __func<reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__7,std::__ndk1::allocator<reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__7>,void(void*)>_vftable
  *local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* WARNING: Load size is inaccurate */
  *(char **)((long)this + 8) = "MrSessionConfiguration";
  (**(code **)(*this + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)((long)this + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  *(undefined1 *)((long)this + 0x1c) = 0;
  *(undefined8 *)((long)this + 0x10) = 0x18;
  local_70 = (__func<reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__7,std::__ndk1::allocator<reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__7>,void(void*)>_vftable
              *)&std::__ndk1::__function::
                 __func<reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_6,std::__ndk1::allocator<reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_6>,void*()>
                 ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047db6c((long *)&local_70,(long *)((long)this + 0x60));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__7,std::__ndk1::allocator<reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__7>,void(void*)>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_00478dc8:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_00478dc8;
  }
  local_70 = &std::__ndk1::__function::
              __func<reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_7,std::__ndk1::allocator<reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_7>,void(void*)>
              ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047dd74((long *)&local_70,(long *)((long)this + 0x90));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__7,std::__ndk1::allocator<reflect::TypeInfoMgr<MrSessionConfiguration>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__7>,void(void*)>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_00478e14;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_00478e14:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047ac48  reflect::TypeInfoMgr<MrShaderUniformValue>::GetTypeInfo  size=192

/* reflect::TypeInfoMgr<MrShaderUniformValue>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<MrShaderUniformValue>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar8;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar8 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_005514d8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_005514d8,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x44;
      local_34[0] = 1;
                    /* try { // try from 0047acbc to 0047acc3 has its CatchHandler @ 0047ad24 */
      ::ripc_impl_reflect_getMembersList_<void>
                (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,param_8,
                 (ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0047acc4 to 0047ace3 has its CatchHandler @ 0047ad08 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar8;
      auVar2._0_8_ = uVar4;
      FUN_003b474c(extraout_q0_00,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00551478,"MrShaderUniformValue",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_005514d8,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551478;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00478b78  reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::GetTypeInfo  size=208

/* reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined **ppuVar4;
  void **ppvVar5;
  undefined *puVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  void *local_40;
  void *local_38;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar8 = param_3._0_8_;
  ppvVar5 = &local_40;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_005516e0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_005516e0,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
                    /* try { // try from 00478bdc to 00478be3 has its CatchHandler @ 00478c64 */
      auVar7 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_40,extraout_q0,param_2,uVar8,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar8;
      puVar6 = PTR_InitTypeInfoDerived_00523e58;
                    /* try { // try from 00478be4 to 00478c07 has its CatchHandler @ 00478c48 */
      TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
                (auVar7,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                 (TypeInfo_ChainedStructDerived *)&DAT_00551620,"MrTriangleMeshCreateInfo",0x20,
                 (undefined1 (*) [16])&local_40,PTR_InitTypeInfoDerived_00523e58);
      if (local_40 != (void *)0x0) {
        local_38 = local_40;
        operator_delete(local_40);
      }
      ppuVar4 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__TypeInfo_ChainedStructDerived_00523e10,&DAT_00551620);
      __cxa_guard_release((undefined4 *)&DAT_005516e0,extraout_x1_00,ppuVar4,ppvVar5,puVar6,param_14
                          ,param_15,param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551620;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047b450  reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void __thiscall reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(void *this)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  __func<reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__24,std::__ndk1::allocator<reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__24>,void*()>_vftable
  *local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* WARNING: Load size is inaccurate */
  *(char **)((long)this + 8) = "MrTriangleMeshCreateInfo";
  (**(code **)(*this + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)((long)this + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  *(undefined1 *)((long)this + 0x1c) = 0;
  *(undefined8 *)((long)this + 0x10) = 0x20;
  local_70 = &std::__ndk1::__function::
              __func<reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_24,std::__ndk1::allocator<reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_24>,void*()>
              ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047db6c((long *)&local_70,(long *)((long)this + 0x60));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__24,std::__ndk1::allocator<reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__24>,void*()>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047b528:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047b528;
  }
  local_70 = (__func<reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__24,std::__ndk1::allocator<reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__24>,void*()>_vftable
              *)&std::__ndk1::__function::
                 __func<reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_25,std::__ndk1::allocator<reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_25>,void(void*)>
                 ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047dd74((long *)&local_70,(long *)((long)this + 0x90));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__24,std::__ndk1::allocator<reflect::TypeInfoMgr<MrTriangleMeshCreateInfo>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__24>,void*()>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047b574;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047b574:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004778c8  reflect::TypeInfoMgr<XrColor4f>::GetTypeInfo  size=192

/* reflect::TypeInfoMgr<XrColor4f>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<XrColor4f>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_005507f0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_005507f0,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x10;
      local_34[0] = 1;
                    /* try { // try from 0047793c to 00477943 has its CatchHandler @ 004779a4 */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 00477944 to 00477963 has its CatchHandler @ 00477988 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
      NoDestructorNonLiteralBase<char_const(&)[10],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
                (auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                 (NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *)&DAT_00550790,"MrColor4f",
                 puVar5,pbVar6,(undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_005507f0,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550790;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00477748  reflect::TypeInfoMgr<XrExtent2Di>::GetTypeInfo  size=192

/* reflect::TypeInfoMgr<XrExtent2Di>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<XrExtent2Di>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550788 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00550788,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 8;
      local_34[0] = 1;
                    /* try { // try from 004777bc to 004777c3 has its CatchHandler @ 00477824 */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 004777c4 to 004777e3 has its CatchHandler @ 00477808 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4dd4(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00550728,"MrExtent2Di",puVar5,pbVar6,(undefined1 (*) [16])&local_50)
      ;
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00550788,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550728;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047896c  reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::GetTypeInfo  size=208

/* reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined **ppuVar4;
  void **ppvVar5;
  undefined *puVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  void *local_40;
  void *local_38;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar8 = param_3._0_8_;
  ppvVar5 = &local_40;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_005512d0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_005512d0,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
                    /* try { // try from 004789d0 to 004789d7 has its CatchHandler @ 00478a58 */
      auVar7 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_40,extraout_q0,param_2,uVar8,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar8;
      puVar6 = PTR_InitTypeInfoDerived_00523e48;
                    /* try { // try from 004789d8 to 004789fb has its CatchHandler @ 00478a3c */
      TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
                (auVar7,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                 (TypeInfo_ChainedStructDerived *)&DAT_00551210,
                 "XrPassthroughBrightnessContrastSaturationFB",0x20,(undefined1 (*) [16])&local_40,
                 PTR_InitTypeInfoDerived_00523e48);
      if (local_40 != (void *)0x0) {
        local_38 = local_40;
        operator_delete(local_40);
      }
      ppuVar4 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__TypeInfo_ChainedStructDerived_00523e10,&DAT_00551210);
      __cxa_guard_release((undefined4 *)&DAT_005512d0,extraout_x1_00,ppuVar4,ppvVar5,puVar6,param_14
                          ,param_15,param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551210;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a614  reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void __thiscall
reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(void *this)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  __func<reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__21,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__21>,void(void*)>_vftable
  *local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* WARNING: Load size is inaccurate */
  *(char **)((long)this + 8) = "XrPassthroughBrightnessContrastSaturationFB";
  (**(code **)(*this + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)((long)this + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  *(undefined1 *)((long)this + 0x1c) = 0;
  *(undefined8 *)((long)this + 0x10) = 0x20;
  local_70 = (__func<reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__21,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__21>,void(void*)>_vftable
              *)&std::__ndk1::__function::
                 __func<reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_20,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_20>,void*()>
                 ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047db6c((long *)&local_70,(long *)((long)this + 0x60));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__21,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__21>,void(void*)>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047a6ec:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047a6ec;
  }
  local_70 = &std::__ndk1::__function::
              __func<reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_21,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_21>,void(void*)>
              ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047dd74((long *)&local_70,(long *)((long)this + 0x90));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__21,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughBrightnessContrastSaturationFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__21>,void(void*)>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a738;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047a738:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00478714  reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::GetTypeInfo  size=248

/* reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined **ppuVar4;
  void **ppvVar5;
  undefined *puVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  void *local_60;
  void *local_58;
  char *local_48;
  undefined8 uStack_40;
  TypeInfo_CArray<unsigned_char,256ul> *local_38;
  undefined4 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar8 = param_3._0_8_;
  ppvVar5 = &local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00551130 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00551130,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_48 = "textureColorMap";
      uStack_40 = 0x10;
                    /* try { // try from 00478788 to 004787a7 has its CatchHandler @ 00478828 */
      local_38 = TypeInfo_CArray<unsigned_char,256ul>::TypeInfo_CArray<unsigned_char,256ul>
                           ((TypeInfo_CArray<unsigned_char,256ul> *)(ulong)uVar3,extraout_x1,
                            param_11,param_12,param_13,param_14,param_15,param_16);
      local_30 = 0;
      auVar7 = FUN_003b8d04(extraout_q0,param_2,uVar8,param_4,param_5,param_6,param_7,param_8,
                            &local_60,&local_48,(long)&local_28,param_12,param_13,param_14,param_15,
                            param_16);
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar8;
      puVar6 = PTR_InitTypeInfoDerived_00523e38;
                    /* try { // try from 004787a8 to 004787cb has its CatchHandler @ 0047880c */
      TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
                (auVar7,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                 (TypeInfo_ChainedStructDerived *)&DAT_00551070,"XrPassthroughColorMapMonoToMonoFB",
                 0x110,(undefined1 (*) [16])&local_60,PTR_InitTypeInfoDerived_00523e38);
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        operator_delete(local_60);
      }
      ppuVar4 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__TypeInfo_ChainedStructDerived_00523e10,&DAT_00551070);
      __cxa_guard_release((undefined4 *)&DAT_00551130,extraout_x1_00,ppuVar4,ppvVar5,puVar6,param_14
                          ,param_15,param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00551070;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a2d0  reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void __thiscall
reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(void *this)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  __func<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__16,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__16>,void*()>_vftable
  *local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* WARNING: Load size is inaccurate */
  *(char **)((long)this + 8) = "XrPassthroughColorMapMonoToMonoFB";
  (**(code **)(*this + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)((long)this + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  *(undefined1 *)((long)this + 0x1c) = 0;
  *(undefined8 *)((long)this + 0x10) = 0x110;
  local_70 = &std::__ndk1::__function::
              __func<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_16,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_16>,void*()>
              ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047db6c((long *)&local_70,(long *)((long)this + 0x60));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__16,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__16>,void*()>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047a3a8:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047a3a8;
  }
  local_70 = (__func<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__16,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__16>,void*()>_vftable
              *)&std::__ndk1::__function::
                 __func<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_17,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_17>,void(void*)>
                 ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047dd74((long *)&local_70,(long *)((long)this + 0x90));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__16,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToMonoFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__16>,void*()>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a3f4;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047a3f4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00478840  reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::GetTypeInfo  size=248

/* reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined **ppuVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  void *in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  
  uVar10 = param_3._8_8_;
  uVar9 = param_3._0_8_;
  puVar5 = &stack0xffffffffffffffa0;
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  if ((DAT_00551200 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00551200,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      auVar8._8_8_ = param_11;
      auVar8._0_8_ = extraout_x1;
      auVar11._8_8_ = param_14;
      auVar11._0_8_ = param_13;
                    /* try { // try from 004788b4 to 004788d3 has its CatchHandler @ 00478954 */
      TypeInfo_CArray<XrColor4f,256ul>::TypeInfo_CArray<XrColor4f,256ul>
                ((TypeInfo_CArray<XrColor4f,256ul> *)(ulong)uVar3,auVar8,param_12,auVar11,param_15,
                 param_16,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                 in_stack_ffffffffffffffb0,"textureColorMap",0x10,in_stack_ffffffffffffffc8,
                 CONCAT44(in_stack_ffffffffffffffd4,in_stack_ffffffffffffffd0),lVar7,unaff_x29,
                 unaff_x30,unaff_x19);
      auVar8 = FUN_003b8d04(extraout_q0,param_2,uVar9,param_4,param_5,param_6,param_7,param_8,
                            (undefined8 *)&stack0xffffffffffffffa0,&stack0xffffffffffffffb8,
                            (long)&stack0xffffffffffffffd8,param_12,param_13,param_14,param_15,
                            param_16);
      auVar2._8_8_ = uVar10;
      auVar2._0_8_ = uVar9;
      puVar6 = PTR_InitTypeInfoDerived_00523e40;
                    /* try { // try from 004788d4 to 004788f7 has its CatchHandler @ 00478938 */
      TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
                (auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                 (TypeInfo_ChainedStructDerived *)&DAT_00551140,"XrPassthroughColorMapMonoToRgbaFB",
                 0x1010,(undefined1 (*) [16])&stack0xffffffffffffffa0,
                 PTR_InitTypeInfoDerived_00523e40);
      if (in_stack_ffffffffffffffa0 != (void *)0x0) {
        operator_delete(in_stack_ffffffffffffffa0);
      }
      ppuVar4 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__TypeInfo_ChainedStructDerived_00523e10,&DAT_00551140);
      __cxa_guard_release((undefined4 *)&DAT_00551200,extraout_x1_00,ppuVar4,puVar5,puVar6,param_14,
                          param_15,param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar7) {
    return &DAT_00551140;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a41c  reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived  size=332

/* reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void __thiscall
reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(void *this)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  __func<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__19,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__19>,void(void*)>_vftable
  *local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* WARNING: Load size is inaccurate */
  *(char **)((long)this + 8) = "XrPassthroughColorMapMonoToRgbaFB";
  (**(code **)(*this + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)((long)this + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  *(undefined1 *)((long)this + 0x1c) = 0;
  *(undefined8 *)((long)this + 0x10) = 0x1010;
  local_70 = (__func<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__19,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__19>,void(void*)>_vftable
              *)&std::__ndk1::__function::
                 __func<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_18,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_18>,void*()>
                 ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047db6c((long *)&local_70,(long *)((long)this + 0x60));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__19,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__19>,void(void*)>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047a4f4:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047a4f4;
  }
  local_70 = &std::__ndk1::__function::
              __func<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_19,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_19>,void(void*)>
              ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047dd74((long *)&local_70,(long *)((long)this + 0x90));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__19,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapMonoToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__19>,void(void*)>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a540;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047a540:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00478a70  reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::GetTypeInfo  size=212

/* reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined **ppuVar4;
  void **ppvVar5;
  undefined *puVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined8 uVar9;
  void *local_40;
  void *local_38;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar8 = param_3._0_8_;
  ppvVar5 = &local_40;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_005513a0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_005513a0,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
                    /* try { // try from 00478ad4 to 00478adb has its CatchHandler @ 00478b60 */
      auVar7 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_40,extraout_q0,param_2,uVar8,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar8;
      puVar6 = PTR_InitTypeInfoDerived_00523e50;
                    /* try { // try from 00478adc to 00478b03 has its CatchHandler @ 00478b44 */
      TypeInfo_ChainedStructDerived::TypeInfo_ChainedStructDerived
                (auVar7,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                 (TypeInfo_ChainedStructDerived *)&DAT_005512e0,"XrPassthroughColorMapRgbToRgbaFB",
                 0x100018,(undefined1 (*) [16])&local_40,PTR_InitTypeInfoDerived_00523e50);
      if (local_40 != (void *)0x0) {
        local_38 = local_40;
        operator_delete(local_40);
      }
      ppuVar4 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__TypeInfo_ChainedStructDerived_00523e10,&DAT_005512e0);
      __cxa_guard_release((undefined4 *)&DAT_005513a0,extraout_x1_00,ppuVar4,ppvVar5,puVar6,param_14
                          ,param_15,param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005512e0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047a7f0  reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived  size=336

/* reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)
    */

void __thiscall
reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(void *this)

{
  char *pcVar1;
  ulong uVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  __func<reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__22,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__22>,void*()>_vftable
  *local_70;
  ulong local_68;
  char *pcStack_60;
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* WARNING: Load size is inaccurate */
  *(char **)((long)this + 8) = "XrPassthroughColorMapRgbToRgbaFB";
  (**(code **)(*this + 0x10))(&local_70);
  pcVar1 = (char *)((ulong)&local_70 | 1);
  uVar2 = (ulong)((byte)local_70 >> 1);
  if (((byte)local_70 & 1) != 0) {
    pcVar1 = pcStack_60;
    uVar2 = local_68;
  }
  iVar5 = 0x1505;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar5 = iVar5 * 0x21 + (int)*pcVar1;
    pcVar1 = pcVar1 + 1;
  }
  *(int *)((long)this + 0x18) = iVar5;
  if (((byte)local_70 & 1) != 0) {
    operator_delete(pcStack_60);
  }
  *(undefined1 *)((long)this + 0x1c) = 0;
  *(undefined8 *)((long)this + 0x10) = 0x100018;
  local_70 = &std::__ndk1::__function::
              __func<reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_22,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_22>,void*()>
              ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047db6c((long *)&local_70,(long *)((long)this + 0x60));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__22,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__22>,void*()>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
LAB_0047a8cc:
    (*pcVar4)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar4 = *(code **)(*local_50 + 0x28);
    goto LAB_0047a8cc;
  }
  local_70 = (__func<reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__22,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__22>,void*()>_vftable
              *)&std::__ndk1::__function::
                 __func<reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_23,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::$_23>,void(void*)>
                 ::vftable;
  local_50 = (long *)&local_70;
  FUN_0047dd74((long *)&local_70,(long *)((long)this + 0x90));
  if (&local_70 ==
      (__func<reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__22,std::__ndk1::allocator<reflect::TypeInfoMgr<XrPassthroughColorMapRgbToRgbaFB>::InitTypeInfoDerived(reflect::TypeInfo_ChainedStructDerived*)::__22>,void*()>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0047a918;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0047a918:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004775c8  reflect::TypeInfoMgr<XrPosef>::GetTypeInfo  size=192

/* reflect::TypeInfoMgr<XrPosef>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<XrPosef>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  void **ppvVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  ppvVar6 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550720 & 1) == 0) {
    uVar2 = __cxa_guard_acquire((char *)&DAT_00550720,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar2 != 0) {
      local_30 = 0x1c;
      local_34[0] = 1;
                    /* try { // try from 0047763c to 00477643 has its CatchHandler @ 004776a4 */
      auVar7 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar2,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 00477644 to 00477663 has its CatchHandler @ 00477688 */
      puVar4 = &local_30;
      pbVar5 = local_34;
      utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
      NoDestructorNonLiteralBase<char_const(&)[8],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
                (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *)&DAT_005506c0,"MrPosef",
                 puVar4,pbVar5,(undefined1 (*) [16])&local_50);
      uVar3 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar3 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00550720,uVar3,puVar4,pbVar5,ppvVar6,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005506c0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00477410  reflect::TypeInfoMgr<XrQuaternionf>::GetTypeInfo  size=192

/* reflect::TypeInfoMgr<XrQuaternionf>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<XrQuaternionf>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_005506b8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_005506b8,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x10;
      local_34[0] = 1;
                    /* try { // try from 00477484 to 0047748b has its CatchHandler @ 004774ec */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 0047748c to 004774ab has its CatchHandler @ 004774d0 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4d3c(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00550658,"MrQuaternionf",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_005506b8,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550658;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00477274  reflect::TypeInfoMgr<XrVector3f>::GetTypeInfo  size=192

/* reflect::TypeInfoMgr<XrVector3f>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<XrVector3f>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550650 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00550650,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0xc;
      local_34[0] = 1;
                    /* try { // try from 004772e8 to 004772ef has its CatchHandler @ 00477350 */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 004772f0 to 0047730f has its CatchHandler @ 00477334 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
      NoDestructorNonLiteralBase<char_const(&)[11],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
                (auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                 (NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *)&DAT_005505f0,"MrVector3f",
                 puVar5,pbVar6,(undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00550650,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005505f0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004795f4  reflect::TypeInfoMgr<mr::MrPlayspaceScanOutput_IPC>::GetTypeInfo  size=196

/* reflect::TypeInfoMgr<mr::MrPlayspaceScanOutput_IPC>::GetTypeInfo() */

undefined *
reflect::TypeInfoMgr<mr::MrPlayspaceScanOutput_IPC>::GetTypeInfo
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  void **ppvVar7;
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  byte local_34 [4];
  undefined8 local_30;
  long local_28;
  
  uVar9 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  ppvVar7 = &local_50;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00550be8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire((char *)&DAT_00550be8,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar3 != 0) {
      local_30 = 0x27108;
      local_34[0] = 1;
                    /* try { // try from 0047966c to 00479673 has its CatchHandler @ 004796d4 */
      auVar8 = ::ripc_impl_reflect_getMembersList_<void>
                         (&local_50,extraout_q0,param_2,uVar4,param_4,param_5,param_6,param_7,
                          param_8,(ulong)uVar3,extraout_x1,param_11,param_12,param_13,param_14,
                          param_15,param_16);
                    /* try { // try from 00479674 to 00479693 has its CatchHandler @ 004796b8 */
      puVar5 = &local_30;
      pbVar6 = local_34;
      auVar2._8_8_ = uVar9;
      auVar2._0_8_ = uVar4;
      FUN_003b4b74(auVar8,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
                   (long *)&DAT_00550b88,"mr::MrPlayspaceScanOutput_IPC",puVar5,pbVar6,
                   (undefined1 (*) [16])&local_50);
      uVar4 = extraout_x1_00;
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
        uVar4 = extraout_x1_01;
      }
      __cxa_guard_release((undefined4 *)&DAT_00550be8,uVar4,puVar5,pbVar6,ppvVar7,param_14,param_15,
                          param_16);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00550b88;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047e558  reflect::TypeInfoMgr<mr::SimpleSpan<XrVector3f_const>>::GetTypeInfo  size=160

/* reflect::TypeInfoMgr<mr::SimpleSpan<XrVector3f const> >::GetTypeInfo() */

undefined8 * __thiscall
reflect::TypeInfoMgr<mr::SimpleSpan<XrVector3f_const>>::GetTypeInfo
          (void *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined *puVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  if ((*PTR_info_00523ed8 & 1) == 0) {
    uVar2 = __cxa_guard_acquire(PTR_info_00523ed8,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,
                                param_3._8_8_,param_4,param_5);
    puVar1 = PTR_info_00523ee0;
    puVar3 = PTR_vtable_00523ed0;
    if (uVar2 != 0) {
      *(char **)(PTR_info_00523ee0 + 8) = "std::vector<>";
      *(undefined8 *)(puVar1 + 0x10) = 0x18;
      *(undefined4 *)(puVar1 + 0x18) = 0xde32e6b1;
      puVar1[0x1c] = 0;
      *(undefined **)puVar1 = puVar3 + 0x10;
                    /* try { // try from 0047e5d0 to 0047e5d3 has its CatchHandler @ 0047e5f8 */
      puVar3 = TypeInfoMgr<XrVector3f>::GetTypeInfo
                         (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar2,
                          extraout_x1,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                          param_5);
      *(undefined **)(puVar1 + 0x20) = puVar3;
      *(undefined **)puVar1 = PTR_vtable_00523ee8 + 0x10;
      __cxa_guard_release((undefined4 *)PTR_info_00523ed8,extraout_x1_00,param_1._8_8_,param_2,
                          param_3._0_8_,param_3._8_8_,param_4,param_5);
    }
  }
  return (undefined8 *)PTR_info_00523ee0;
}


// ==== 00481028  reflect::TypeInfoMgr<mr::SimpleSpan<float_const>>::GetTypeInfo  size=160

/* reflect::TypeInfoMgr<mr::SimpleSpan<float const> >::GetTypeInfo() */

undefined8 *
reflect::TypeInfoMgr<mr::SimpleSpan<float_const>>::GetTypeInfo
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  
  if ((*PTR_info_00523fe8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_info_00523fe8,param_2,param_3,param_4,param_5,param_6,param_7,
                                param_8);
    puVar2 = PTR_vtable_00523ff8;
    puVar1 = PTR_info_00523ff0;
    if (uVar3 != 0) {
      *(char **)(PTR_info_00523ff0 + 8) = "std::vector<>";
      *(undefined8 *)(puVar1 + 0x10) = 0x18;
      *(undefined4 *)(puVar1 + 0x18) = 0xde32e6b1;
      puVar1[0x1c] = 0;
      *(undefined **)puVar1 = puVar2 + 0x10;
                    /* try { // try from 004810a0 to 004810a3 has its CatchHandler @ 004810c8 */
      puVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                         ((TypeInfo_TriviallyCopyable *)(ulong)uVar3,extraout_x1,param_3,param_4,
                          param_5,param_6,param_7,param_8);
      *(undefined8 **)(puVar1 + 0x20) = puVar4;
      *(undefined **)puVar1 = PTR_vtable_00524000 + 0x10;
      __cxa_guard_release((undefined4 *)PTR_info_00523fe8,extraout_x1_00,param_3,param_4,param_5,
                          param_6,param_7,param_8);
    }
  }
  return (undefined8 *)PTR_info_00523ff0;
}


// ==== 004810e0  reflect::TypeInfoMgr<mr::SimpleSpan<unsigned_char_const>>::GetTypeInfo  size=160

/* reflect::TypeInfoMgr<mr::SimpleSpan<unsigned char const> >::GetTypeInfo() */

undefined8 * __thiscall
reflect::TypeInfoMgr<mr::SimpleSpan<unsigned_char_const>>::GetTypeInfo
          (void *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  TypeInfo_TriviallyCopyable *pTVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  
  if ((*PTR_info_00524008 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_info_00524008,param_1,param_2,param_3,param_4,param_5,param_6,
                                param_7);
    puVar2 = PTR_vtable_00524018;
    puVar1 = PTR_info_00524010;
    if (uVar3 != 0) {
      *(char **)(PTR_info_00524010 + 8) = "std::vector<>";
      *(undefined8 *)(puVar1 + 0x10) = 0x18;
      *(undefined4 *)(puVar1 + 0x18) = 0xde32e6b1;
      puVar1[0x1c] = 0;
      *(undefined **)puVar1 = puVar2 + 0x10;
                    /* try { // try from 00481158 to 0048115b has its CatchHandler @ 00481180 */
      pTVar4 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                         ((TypeInfo_TriviallyCopyable *)(ulong)uVar3,extraout_x1,param_2,param_3,
                          param_4,param_5,param_6,param_7);
      *(TypeInfo_TriviallyCopyable **)(puVar1 + 0x20) = pTVar4;
      *(undefined **)puVar1 = PTR_vtable_00524020 + 0x10;
      __cxa_guard_release((undefined4 *)PTR_info_00524008,extraout_x1_00,param_2,param_3,param_4,
                          param_5,param_6,param_7);
    }
  }
  return (undefined8 *)PTR_info_00524010;
}


// ==== 00480760  reflect::TypeInfoMgr<std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>>::GetTypeInfo  size=92

/* reflect::TypeInfoMgr<std::__ndk1::vector<MrShaderUniformMetadata,
   std::__ndk1::allocator<MrShaderUniformMetadata> > >::GetTypeInfo() */

undefined1 *
reflect::
TypeInfoMgr<std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>>
::GetTypeInfo(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  
  if (((*PTR_TypeInfo_00523fb0 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(PTR_TypeInfo_00523fb0,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004807a0 to 004807ab has its CatchHandler @ 004807bc */
    TypeInfo_StdVector<MrShaderUniformMetadata>::TypeInfo_StdVector<MrShaderUniformMetadata>
              ((TypeInfo_StdVector<MrShaderUniformMetadata> *)PTR_TypeInfo_00523fb8,extraout_x1,
               param_3,param_4,param_5,param_6,param_7,param_8);
    __cxa_guard_release((undefined4 *)PTR_TypeInfo_00523fb0,extraout_x1_00,param_3,param_4,param_5,
                        param_6,param_7,param_8);
  }
  return PTR_TypeInfo_00523fb8;
}


// ==== 0047f794  reflect::TypeInfo_CArray<XrColor4f,256ul>::GetFullName  size=268

/* reflect::TypeInfo_CArray<XrColor4f, 256ul>::GetFullName() const */

void __thiscall
reflect::TypeInfo_CArray<XrColor4f,256ul>::GetFullName
          (TypeInfo_CArray<XrColor4f,256ul> *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  void *pvVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  undefined8 *puVar6;
  undefined8 *in_x8;
  undefined8 in_d0;
  undefined8 uVar7;
  undefined8 in_register_00005008;
  undefined8 uVar8;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  auVar3._8_8_ = in_register_00005008;
  auVar3._0_8_ = in_d0;
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_68,"CArray<",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 0047f7d8 to 0047f7e3 has its CatchHandler @ 0047f8d0 */
  auVar3 = (**(code **)((this[1].vftablePtr)->~QuickbootVRSuspendedState + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pvVar4 = local_70;
  }
                    /* try { // try from 0047f800 to 0047f807 has its CatchHandler @ 0047f8b8 */
  pbVar5 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_68,pvVar4,uVar1);
  local_40 = *(void **)(pbVar5 + 0x10);
  uStack_48 = *(undefined8 *)(pbVar5 + 8);
  local_50 = *(ulong *)pbVar5;
  auVar3 = *(undefined1 (*) [16])pbVar5;
  *(undefined8 *)(pbVar5 + 8) = 0;
  *(undefined8 *)(pbVar5 + 0x10) = 0;
  *(undefined8 *)pbVar5 = 0;
                    /* try { // try from 0047f820 to 0047f82f has its CatchHandler @ 0047f8a0 */
  puVar6 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar8 = puVar6[1];
  uVar7 = *puVar6;
  in_x8[2] = puVar6[2];
  in_x8[1] = uVar8;
  *in_x8 = uVar7;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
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


// ==== 0047f8ec  reflect::TypeInfo_CArray<XrColor4f,256ul>::GetMinStorageSize  size=44

/* reflect::TypeInfo_CArray<XrColor4f, 256ul>::GetMinStorageSize() const */

ulong __thiscall
reflect::TypeInfo_CArray<XrColor4f,256ul>::GetMinStorageSize(TypeInfo_CArray<XrColor4f,256ul> *this)

{
  long lVar1;
  
  lVar1 = (**(code **)((this[1].vftablePtr)->~QuickbootVRSuspendedState + 0x18))();
  return lVar1 << 8 | 4;
}


// ==== 0047f6e8  reflect::TypeInfo_CArray<XrColor4f,256ul>::TypeInfo_CArray<XrColor4f,256ul>  size=144

/* reflect::TypeInfoMgr<XrColor4f [256]>::GetTypeInfo() */

TypeInfo_CArray<XrColor4f,256ul> * __thiscall
reflect::TypeInfo_CArray<XrColor4f,256ul>::TypeInfo_CArray<XrColor4f,256ul>
          (TypeInfo_CArray<XrColor4f,256ul> *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  if ((*PTR_typeInfo_00523f68 & 1) == 0) {
    uVar2 = __cxa_guard_acquire(PTR_typeInfo_00523f68,param_1._0_8_,param_1._8_8_,param_2,
                                param_3._0_8_,param_3._8_8_,param_4,param_5);
    puVar3 = PTR_vtable_00523f78;
    puVar1 = PTR_typeInfo_00523f70;
    if (uVar2 != 0) {
      *(char **)(PTR_typeInfo_00523f70 + 8) = "CArray<>";
      *(undefined8 *)(puVar1 + 0x10) = 0x1000;
      *(undefined4 *)(puVar1 + 0x18) = 0xeea9aa81;
      puVar1[0x1c] = 0;
      *(undefined **)puVar1 = puVar3 + 0x10;
                    /* try { // try from 0047f760 to 0047f763 has its CatchHandler @ 0047f778 */
      puVar3 = TypeInfoMgr<XrColor4f>::GetTypeInfo
                         (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong)uVar2,
                          extraout_x1,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                          param_5);
      *(undefined **)(puVar1 + 0x20) = puVar3;
      __cxa_guard_release((undefined4 *)PTR_typeInfo_00523f68,extraout_x1_00,param_1._8_8_,param_2,
                          param_3._0_8_,param_3._8_8_,param_4,param_5);
    }
  }
  return (TypeInfo_CArray<XrColor4f,256ul> *)PTR_typeInfo_00523f70;
}


// ==== 0047f918  reflect::TypeInfo_CArray<XrColor4f,256ul>::serialize  size=376

/* reflect::TypeInfo_CArray<XrColor4f, 256ul>::serialize(void*, reflect::Serializer&) */

uint __thiscall
reflect::TypeInfo_CArray<XrColor4f,256ul>::serialize
          (TypeInfo_CArray<XrColor4f,256ul> *this,void *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  uint uVar6;
  undefined1 auStack_70 [20];
  uint local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_5c = 0x100;
  uVar2 = FUN_002f5ff8(param_2,&local_5c,4);
  if ((uVar2 & 1) == 0) {
LAB_0047fa28:
    uVar2 = 0;
  }
  else {
    uVar3 = (**(code **)((this[1].vftablePtr)->~QuickbootVRSuspendedState + 0x20))();
    uVar2 = local_5c;
    if (((uVar3 & 1) == 0) || (local_5c != 0x100)) {
      uVar6 = local_5c;
      if (0xff < local_5c) {
        uVar6 = 0x100;
      }
      if (uVar6 != 0) {
        uVar3 = (ulong)uVar6;
        pvVar5 = param_1;
        do {
          uVar4 = (**(code **)((this[1].vftablePtr)->~QuickbootVRSuspendedState + 0x28))
                            (this[1].vftablePtr,pvVar5,param_2);
          if ((uVar4 & 1) == 0) goto LAB_0047fa28;
          uVar3 = uVar3 - 1;
          pvVar5 = (void *)((long)pvVar5 + 0x10);
        } while (uVar3 != 0);
      }
      if (uVar6 < local_5c) {
        do {
          uVar3 = (**(code **)((this[1].vftablePtr)->~QuickbootVRSuspendedState + 0x28))
                            (this[1].vftablePtr,auStack_70,param_2);
          if ((uVar3 & 1) == 0) goto LAB_0047fa28;
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_5c);
      }
      else if (uVar2 < 0x100) {
        memset((void *)((long)param_1 + (ulong)(uVar6 << 4)),0,(ulong)(0xff - uVar6) * 0x10 + 0x10);
      }
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_002f5ff8(param_2,param_1,(long)(this[1].vftablePtr)->GetFullName << 8);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 0047f790  reflect::TypeInfo_CArray<XrColor4f,256ul>::~TypeInfo_CArray  size=4

/* reflect::TypeInfo_CArray<XrColor4f, 256ul>::~TypeInfo_CArray() */

void __thiscall
reflect::TypeInfo_CArray<XrColor4f,256ul>::~TypeInfo_CArray(TypeInfo_CArray<XrColor4f,256ul> *this)

{
  (*(code *)PTR_free_00524af0)();
  return;
}


// ==== 0047ffcc  reflect::TypeInfo_CArray<unsigned_char,1048576ul>::GetFullName  size=268

/* reflect::TypeInfo_CArray<unsigned char, 1048576ul>::GetFullName() const */

void __thiscall
reflect::TypeInfo_CArray<unsigned_char,1048576ul>::GetFullName
          (TypeInfo_CArray<unsigned_char,1048576ul> *this,undefined1 param_1 [16],undefined8 param_2
          ,undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  void *pvVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  undefined8 *puVar6;
  undefined8 *in_x8;
  undefined8 in_d0;
  undefined8 uVar7;
  undefined8 in_register_00005008;
  undefined8 uVar8;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  auVar3._8_8_ = in_register_00005008;
  auVar3._0_8_ = in_d0;
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_68,"CArray<",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 00480010 to 0048001b has its CatchHandler @ 00480108 */
  auVar3 = (**(code **)((this[1].vftablePtr)->~NoWarning + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pvVar4 = local_70;
  }
                    /* try { // try from 00480038 to 0048003f has its CatchHandler @ 004800f0 */
  pbVar5 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_68,pvVar4,uVar1);
  local_40 = *(void **)(pbVar5 + 0x10);
  uStack_48 = *(undefined8 *)(pbVar5 + 8);
  local_50 = *(ulong *)pbVar5;
  auVar3 = *(undefined1 (*) [16])pbVar5;
  *(undefined8 *)(pbVar5 + 8) = 0;
  *(undefined8 *)(pbVar5 + 0x10) = 0;
  *(undefined8 *)pbVar5 = 0;
                    /* try { // try from 00480058 to 00480067 has its CatchHandler @ 004800d8 */
  puVar6 = (undefined8 *)
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_50,">");
  uVar8 = puVar6[1];
  uVar7 = *puVar6;
  in_x8[2] = puVar6[2];
  in_x8[1] = uVar8;
  *in_x8 = uVar7;
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = 0;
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


// ==== 00480124  reflect::TypeInfo_CArray<unsigned_char,1048576ul>::GetMinStorageSize  size=44

/* reflect::TypeInfo_CArray<unsigned char, 1048576ul>::GetMinStorageSize() const */

ulong __thiscall
reflect::TypeInfo_CArray<unsigned_char,1048576ul>::GetMinStorageSize
          (TypeInfo_CArray<unsigned_char,1048576ul> *this)

{
  long lVar1;
  
  lVar1 = (**(code **)((this[1].vftablePtr)->~NoWarning + 0x18))();
  return lVar1 << 0x14 | 4;
}


// ==== 0047ff20  reflect::TypeInfo_CArray<unsigned_char,1048576ul>::TypeInfo_CArray<unsigned_char,1048576ul>  size=144

/* reflect::TypeInfoMgr<unsigned char [1048576]>::GetTypeInfo() */

TypeInfo_CArray<unsigned_char,1048576ul> * __thiscall
reflect::TypeInfo_CArray<unsigned_char,1048576ul>::TypeInfo_CArray<unsigned_char,1048576ul>
          (TypeInfo_CArray<unsigned_char,1048576ul> *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  TypeInfo_TriviallyCopyable *pTVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  
  if ((*PTR_typeInfo_00523f80 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_typeInfo_00523f80,param_1,param_2,param_3,param_4,param_5,
                                param_6,param_7);
    puVar2 = PTR_vtable_00523f90;
    puVar1 = PTR_typeInfo_00523f88;
    if (uVar3 != 0) {
      *(char **)(PTR_typeInfo_00523f88 + 8) = "CArray<>";
      *(undefined8 *)(puVar1 + 0x10) = 0x100000;
      *(undefined4 *)(puVar1 + 0x18) = 0xeea9aa81;
      puVar1[0x1c] = 0;
      *(undefined **)puVar1 = puVar2 + 0x10;
                    /* try { // try from 0047ff98 to 0047ff9b has its CatchHandler @ 0047ffb0 */
      pTVar4 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                         ((TypeInfo_TriviallyCopyable *)(ulong)uVar3,extraout_x1,param_2,param_3,
                          param_4,param_5,param_6,param_7);
      *(TypeInfo_TriviallyCopyable **)(puVar1 + 0x20) = pTVar4;
      __cxa_guard_release((undefined4 *)PTR_typeInfo_00523f80,extraout_x1_00,param_2,param_3,param_4
                          ,param_5,param_6,param_7);
    }
  }
  return (TypeInfo_CArray<unsigned_char,1048576ul> *)PTR_typeInfo_00523f88;
}


// ==== 00480150  reflect::TypeInfo_CArray<unsigned_char,1048576ul>::serialize  size=368

/* reflect::TypeInfo_CArray<unsigned char, 1048576ul>::serialize(void*, reflect::Serializer&) */

uint __thiscall
reflect::TypeInfo_CArray<unsigned_char,1048576ul>::serialize
          (TypeInfo_CArray<unsigned_char,1048576ul> *this,void *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  uint uVar6;
  undefined1 auStack_60 [4];
  uint local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_5c = 0x100000;
  uVar2 = FUN_002f5ff8(param_2,&local_5c,4);
  if ((uVar2 & 1) == 0) {
LAB_00480260:
    uVar2 = 0;
  }
  else {
    uVar3 = (**(code **)((this[1].vftablePtr)->~NoWarning + 0x20))();
    uVar2 = local_5c;
    if (((uVar3 & 1) == 0) || (local_5c != 0x100000)) {
      uVar6 = local_5c;
      if (0xfffff < local_5c) {
        uVar6 = 0x100000;
      }
      if (uVar6 != 0) {
        uVar3 = (ulong)uVar6;
        pvVar5 = param_1;
        do {
          uVar4 = (**(code **)((this[1].vftablePtr)->~NoWarning + 0x28))
                            (this[1].vftablePtr,pvVar5,param_2);
          if ((uVar4 & 1) == 0) goto LAB_00480260;
          uVar3 = uVar3 - 1;
          pvVar5 = (void *)((long)pvVar5 + 1);
        } while (uVar3 != 0);
      }
      if (uVar6 < local_5c) {
        do {
          uVar3 = (**(code **)((this[1].vftablePtr)->~NoWarning + 0x28))
                            (this[1].vftablePtr,auStack_60,param_2);
          if ((uVar3 & 1) == 0) goto LAB_00480260;
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_5c);
      }
      else if (uVar2 >> 0x14 == 0) {
        memset((void *)((long)param_1 + (ulong)uVar6),0,(ulong)(0xfffff - uVar6) + 1);
      }
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_002f5ff8(param_2,param_1,(long)(this[1].vftablePtr)->GetFullName << 0x14);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


