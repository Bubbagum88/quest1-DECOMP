// cxx-runtime-and-libs part 23 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0046ba7c  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   0046f664  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   0046f610  reflect::calcRPCHash<MrFreespaceGuardianEvent,MrResult>  [symbol]
//   004717e0  reflect::calcRPCHash<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>  [symbol]
//   0046ba28  reflect::calcRPCHash<MrSessionClientEventType,MrResult>  [symbol]
//   0046ffac  reflect::calcRPCHash<int,MrPlayspaceScanGridSettings>  [symbol]
//   00470d00  reflect::calcRPCHash<int,mr::MrPlayspaceScanResponse>  [symbol]
//   00476134  reflect::calcRPCHash<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>  [symbol]
//   004730b4  reflect::calcRPCHash<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>  [symbol]
//   0047279c  reflect::calcRPCHash<mr::MrCompositionLayerSetStyleReq,MrResult>  [symbol]
//   00473cd4  reflect::calcRPCHash<mr::MrCompositionLayerSetUniformsReq,MrResult>  [symbol]
//   0046abd0  reflect::calcRPCHash<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>  [symbol]
//   0046ea80  reflect::calcRPCHash<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>  [symbol]
//   0046c884  reflect::calcRPCHash<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>  [symbol]
//   0046d5d8  reflect::calcRPCHash<mr::MrPresentationRequest,MrResult>  [symbol]
//   004720f8  reflect::calcRPCHash<mr::MrPresentationRequest,mr::MrGenericIpcResponse>  [symbol]
//   0046def0  reflect::calcRPCHash<mr::MrSetJsonConfigRequest,MrResult>  [symbol]
//   004745ec  reflect::calcRPCHash<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>  [symbol]
//   00474f04  reflect::calcRPCHash<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>  [symbol]
//   0047581c  reflect::calcRPCHash<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>  [symbol]
//   0047c40c  reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char_const(&)[10],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  [symbol]
//   0047c2dc  reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char_const(&)[11],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  [symbol]
//   0047c65c  reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char_const(&)[34],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  [symbol]
//   0047c6f4  reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char_const(&)[43],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  [symbol]
//   0047c78c  reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char_const(&)[46],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  [symbol]
//   0047c374  reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char_const(&)[8],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  [symbol]
//   00441b9c  ring_view<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,0ul,move_popper<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>::push_back<true,void>  [symbol]
//   004a88f4  sourcecodeversion::getBranchName  [symbol]
//   004a88f8  sourcecodeversion::getRevision  [symbol]
//   004a88fc  sourcecodeversion::isVersionStamped  [symbol]
//   004abebc  stbi__tga_read_rgb16  [symbol]
//   004abeb0  stbi_convert_iphone_png_to_rgb  [symbol]
//   004aa9a0  stbi_failure_reason  [symbol]
//   004ab494  stbi_hdr_to_ldr_gamma  [symbol]
//   004ab4a8  stbi_hdr_to_ldr_scale  [symbol]
//   004abf70  stbi_info  [symbol]
//   004aca24  stbi_info_from_callbacks  [symbol]
//   004abfe4  stbi_info_from_file  [symbol]
//   004ac9bc  stbi_info_from_memory  [symbol]
//   004ab338  stbi_is_hdr  [symbol]
//   004ab424  stbi_is_hdr_from_callbacks  [symbol]
//   004ab3c8  stbi_is_hdr_from_file  [symbol]
//   004ab278  stbi_is_hdr_from_memory  [symbol]
//   004ab47c  stbi_ldr_to_hdr_gamma  [symbol]
//   004ab488  stbi_ldr_to_hdr_scale  [symbol]
//   004aa9bc  stbi_load  [symbol]
//   004aac60  stbi_load_from_callbacks  [symbol]
//   004aaa40  stbi_load_from_file  [symbol]
//   004aabf4  stbi_load_from_memory  [symbol]
//   004ab11c  stbi_loadf  [symbol]
//   004ab094  stbi_loadf_from_callbacks  [symbol]
//   004ab1ec  stbi_loadf_from_file  [symbol]
//   004aad64  stbi_loadf_from_memory  [symbol]
//   004aa9b0  stbi_set_flip_vertically_on_load  [symbol]
//   004abea4  stbi_set_unpremultiply_on_load  [symbol]
//   004abce4  stbi_zlib_decode_buffer  [symbol]
//   004abc08  stbi_zlib_decode_malloc  [symbol]
//   004ab4bc  stbi_zlib_decode_malloc_guesssize  [symbol]
//   004abc14  stbi_zlib_decode_malloc_guesssize_headerflag  [symbol]
//   004abe24  stbi_zlib_decode_noheader_buffer  [symbol]
//   004abd64  stbi_zlib_decode_noheader_malloc  [symbol]
//   003b92d8  std::vector  [tag]
//   003b9884  std::vector  [tag]
//   003b9cc0  std::vector  [tag]
//   003fbfd4  std::vector  [tag]
//   003fc5a4  std::array  [tag]
//   003fc8e8  std::vector  [tag]
//   003fcc8c  std::array  [tag]
//   003fcfc4  std::vector  [tag]
//   003fd514  std::array  [tag]
//   004fe154  std::__libcpp_tls_create  [tag]
//   004f009c  std::__ndk1::__assoc_sub_state::__assoc_sub_state  [symbol]
//   004effd0  std::__ndk1::__assoc_sub_state::__execute  [symbol]
//   004efe24  std::__ndk1::__assoc_sub_state::__make_ready  [symbol]
//   004efb74  std::__ndk1::__assoc_sub_state::__on_zero_shared  [symbol]
//   004eff04  std::__ndk1::__assoc_sub_state::__sub_wait  [symbol]
//   004efe60  std::__ndk1::__assoc_sub_state::copy  [symbol]
//   004efcec  std::__ndk1::__assoc_sub_state::set_exception  [symbol]
//   004efd88  std::__ndk1::__assoc_sub_state::set_exception_at_thread_exit  [symbol]
//   004efb80  std::__ndk1::__assoc_sub_state::set_value  [symbol]
//   004efc60  std::__ndk1::__assoc_sub_state::set_value_at_thread_exit  [symbol]
//   004eff6c  std::__ndk1::__assoc_sub_state::wait  [symbol]
//   004f0344  std::__ndk1::__assoc_sub_state::~__assoc_sub_state  [symbol]
//   004f038c  std::__ndk1::__assoc_sub_state::~__assoc_sub_state  [symbol]
//   004e8c88  std::__ndk1::__basic_string_common<true>::__throw_length_error  [symbol]
//   004e8c98  std::__ndk1::__basic_string_common<true>::__throw_out_of_range  [symbol]
//   004e8370  std::__ndk1::__call_once  [symbol]
//   004d6230  std::__ndk1::__check_grouping  [symbol]
//   004cba00  std::__ndk1::__cloc  [symbol]
//   004e0054  std::__ndk1::__codecvt_utf16<char16_t,false>::do_always_noconv  [symbol]
//   004e004c  std::__ndk1::__codecvt_utf16<char16_t,false>::do_encoding  [symbol]
//   004dffb0  std::__ndk1::__codecvt_utf16<char16_t,false>::do_in  [symbol]
//   004e005c  std::__ndk1::__codecvt_utf16<char16_t,false>::do_length  [symbol]
//   004e00f0  std::__ndk1::__codecvt_utf16<char16_t,false>::do_max_length  [symbol]
//   004dff18  std::__ndk1::__codecvt_utf16<char16_t,false>::do_out  [symbol]
//   004e0040  std::__ndk1::__codecvt_utf16<char16_t,false>::do_unshift  [symbol]
//   004e63c0  std::__ndk1::__codecvt_utf16<char16_t,true>::deleting_destructor  [symbol]
//   004e0244  std::__ndk1::__codecvt_utf16<char16_t,true>::do_always_noconv  [symbol]
//   004e023c  std::__ndk1::__codecvt_utf16<char16_t,true>::do_encoding  [symbol]
//   004e01a0  std::__ndk1::__codecvt_utf16<char16_t,true>::do_in  [symbol]
//   004e024c  std::__ndk1::__codecvt_utf16<char16_t,true>::do_length  [symbol]
//   004e02e0  std::__ndk1::__codecvt_utf16<char16_t,true>::do_max_length  [symbol]
//   004e0108  std::__ndk1::__codecvt_utf16<char16_t,true>::do_out  [symbol]
//   004e0230  std::__ndk1::__codecvt_utf16<char16_t,true>::do_unshift  [symbol]
//   004e657c  std::__ndk1::__codecvt_utf16<char16_t,true>::~__codecvt_utf16<char16_t,true>  [symbol]
//   004e03d4  std::__ndk1::__codecvt_utf16<char32_t,false>::do_always_noconv  [symbol]
//   004e03cc  std::__ndk1::__codecvt_utf16<char32_t,false>::do_encoding  [symbol]
//   004e035c  std::__ndk1::__codecvt_utf16<char32_t,false>::do_in  [symbol]
//   004e03dc  std::__ndk1::__codecvt_utf16<char32_t,false>::do_length  [symbol]
//   004e03f8  std::__ndk1::__codecvt_utf16<char32_t,false>::do_max_length  [symbol]
//   004e02f8  std::__ndk1::__codecvt_utf16<char32_t,false>::do_out  [symbol]
//   004e03c0  std::__ndk1::__codecvt_utf16<char32_t,false>::do_unshift  [symbol]
//   004e04ec  std::__ndk1::__codecvt_utf16<char32_t,true>::do_always_noconv  [symbol]
//   004e04e4  std::__ndk1::__codecvt_utf16<char32_t,true>::do_encoding  [symbol]
//   004e0474  std::__ndk1::__codecvt_utf16<char32_t,true>::do_in  [symbol]
//   004e04f4  std::__ndk1::__codecvt_utf16<char32_t,true>::do_length  [symbol]
//   004e0510  std::__ndk1::__codecvt_utf16<char32_t,true>::do_max_length  [symbol]
//   004e0410  std::__ndk1::__codecvt_utf16<char32_t,true>::do_out  [symbol]
//   004e04d8  std::__ndk1::__codecvt_utf16<char32_t,true>::do_unshift  [symbol]
//   004df9a4  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_always_noconv  [symbol]
//   004df99c  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_encoding  [symbol]
//   004df810  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_in  [symbol]
//   004df9ac  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_length  [symbol]
//   004dfab4  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_max_length  [symbol]
//   004df690  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_out  [symbol]
//   004df990  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_unshift  [symbol]
//   004e63a8  std::__ndk1::__codecvt_utf16<wchar_t,true>::deleting_destructor  [symbol]
//   004dfdf0  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_always_noconv  [symbol]
//   004dfde8  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_encoding  [symbol]
//   004dfc5c  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_in  [symbol]
//   004dfdf8  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_length  [symbol]
//   004dff00  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_max_length  [symbol]
//   004dfacc  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_out  [symbol]
//   004dfddc  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_unshift  [symbol]
//   004e63d8  std::__ndk1::__codecvt_utf16<wchar_t,true>::~__codecvt_utf16<wchar_t,true>  [symbol]
//   004df3ec  std::__ndk1::__codecvt_utf8<char16_t>::do_always_noconv  [symbol]
//   004df3e4  std::__ndk1::__codecvt_utf8<char16_t>::do_encoding  [symbol]
//   004df274  std::__ndk1::__codecvt_utf8<char16_t>::do_in  [symbol]
//   004df3f4  std::__ndk1::__codecvt_utf8<char16_t>::do_length  [symbol]
//   004df560  std::__ndk1::__codecvt_utf8<char16_t>::do_max_length  [symbol]
//   004df178  std::__ndk1::__codecvt_utf8<char16_t>::do_out  [symbol]
//   004df3d8  std::__ndk1::__codecvt_utf8<char16_t>::do_unshift  [symbol]
//   004df654  std::__ndk1::__codecvt_utf8<char32_t>::do_always_noconv  [symbol]
//   004df64c  std::__ndk1::__codecvt_utf8<char32_t>::do_encoding  [symbol]
//   004df5dc  std::__ndk1::__codecvt_utf8<char32_t>::do_in  [symbol]
//   004df65c  std::__ndk1::__codecvt_utf8<char32_t>::do_length  [symbol]
//   004df678  std::__ndk1::__codecvt_utf8<char32_t>::do_max_length  [symbol]
//   004df578  std::__ndk1::__codecvt_utf8<char32_t>::do_out  [symbol]
//   004df640  std::__ndk1::__codecvt_utf8<char32_t>::do_unshift  [symbol]
//   004df13c  std::__ndk1::__codecvt_utf8<wchar_t>::do_always_noconv  [symbol]
//   004df134  std::__ndk1::__codecvt_utf8<wchar_t>::do_encoding  [symbol]
//   004df0c4  std::__ndk1::__codecvt_utf8<wchar_t>::do_in  [symbol]
//   004df144  std::__ndk1::__codecvt_utf8<wchar_t>::do_length  [symbol]
//   004df160  std::__ndk1::__codecvt_utf8<wchar_t>::do_max_length  [symbol]
//   004df060  std::__ndk1::__codecvt_utf8<wchar_t>::do_out  [symbol]
//   004df128  std::__ndk1::__codecvt_utf8<wchar_t>::do_unshift  [symbol]
//   004e0ba0  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_always_noconv  [symbol]
//   004e0b98  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_encoding  [symbol]
//   004e0b28  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_in  [symbol]
//   004e0ba8  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_length  [symbol]
//   004e0bc4  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_max_length  [symbol]
//   004e0ac4  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_out  [symbol]
//   004e0b8c  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_unshift  [symbol]
//   004e0cb8  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_always_noconv  [symbol]
//   004e0cb0  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_encoding  [symbol]
//   004e0c40  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_in  [symbol]
//   004e0cc0  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_length  [symbol]
//   004e0cdc  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_max_length  [symbol]
//   004e0bdc  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_out  [symbol]
//   004e0ca4  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_unshift  [symbol]
//   004e0a88  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_always_noconv  [symbol]
//   004e0a80  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_encoding  [symbol]
//   004e07a8  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_in  [symbol]
//   004e0a90  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_length  [symbol]
//   004e0aac  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_max_length  [symbol]
//   004e0528  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_out  [symbol]
//   004e0a74  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_unshift  [symbol]
//   004d5150  std::__ndk1::__do_nothing  [symbol]
//   00314d9c  std::__ndk1::__function::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0>,OVR::Pose<float>()>::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0>,OVR::Pose<float>()>  [symbol]
//   00314dd0  std::__ndk1::__function::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0>,OVR::Pose<float>()>::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0>,OVR::Pose<float>()>  [symbol]
//   00314e74  std::__ndk1::__function::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1>,OVR::Pose<float>()>::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1>,OVR::Pose<float>()>  [symbol]
//   00314ea8  std::__ndk1::__function::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1>,OVR::Pose<float>()>::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1>,OVR::Pose<float>()>  [symbol]
//   00314fb8  std::__ndk1::__function::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2>,OVR::Pose<float>()>::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2>,OVR::Pose<float>()>  [symbol]
//   00314fec  std::__ndk1::__function::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2>,OVR::Pose<float>()>::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2>,OVR::Pose<float>()>  [symbol]

// ==== 0046ba7c  reflect::WriterBuffer::~WriterBuffer  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<MrSessionClientEventType, MrResult>(unsigned
   int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   MrSessionClientEventType const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,ulong param_1,ulong param_2,undefined8 param_4_00,ulong param_4,
          ulong param_5,undefined8 param_6,undefined8 param_7,int param_8,undefined8 param_9,
          char param_10)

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
  uVar14 = param_2 & 0xffffffff;
  uVar13 = param_2;
  uVar5 = param_4_00;
  uVar8 = param_4;
  uVar9 = param_5;
  uVar10 = param_6;
  uVar12 = param_7;
  puVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_4_00,param_4,param_5,
                      param_6,param_7);
  auVar15._8_8_ = extraout_x1;
  auVar15._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_005237f0 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_005237f0,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar15._8_8_ = extraout_x1_01;
    auVar15._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 0046bd84 to 0046bd87 has its CatchHandler @ 0046bde8 */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523808 = puVar6;
      auVar15 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_005237f0,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523800;
  if ((*PTR_oneWay_005237f8 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_005237f8,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar15._4_4_ = 0;
    auVar15._0_4_ = uVar3;
    auVar15._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 3) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523808 + 0x18);
      auVar15 = __cxa_guard_release((undefined4 *)PTR_oneWay_005237f8,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar15._8_8_;
  uVar3 = (uint)param_2 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_0046bd08;
  }
  local_2110 = param_9;
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_4,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    if ((uVar13 & 1) == 0) goto LAB_0046bb94;
    uVar3 = 1;
    if (2 < ((uint)param_2 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    if (param_8 == 0) goto LAB_0046bb64;
    if (param_8 != 1) {
      auVar15 = ipc_IsRpcTracingForbidden
                          (auVar15._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar15 = ipc_IsRpcTracingActive
                            (auVar15._0_8_,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar15._8_8_;
        if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar15 = ipc_IsThisRpcSampled(param_4,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar15._8_8_;
          if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_0046bb94;
        }
LAB_0046bb64:
        if (param_10 == '\0') {
          local_2110 = ipc_GetCurrentCallId
                                 (param_5 ^ param_4,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          param_10 = '\x01';
        }
        else {
          uVar3 = 3;
        }
        goto LAB_0046bb9c;
      }
    }
LAB_0046bb94:
    uVar3 = 0;
  }
LAB_0046bb9c:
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
                    /* try { // try from 0046bbcc to 0046bbe7 has its CatchHandler @ 0046be20 */
  pWVar11 = &local_2100;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<MrSessionClientEventType>
                     ((ReaderMemory *)((ulong)this & 0xffffffff),param_1 & 0xffffffff,uVar14,uVar8,
                      uVar9,param_6,(long *)pWVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 0046bbf0 to 0046bc23 has its CatchHandler @ 0046be1c */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar14,uVar8,uVar9,param_6,pWVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 0046bc60 to 0046bcaf has its CatchHandler @ 0046bdfc */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,local_20a0,
                                  (ulong)(uint)((int)local_2098 - (int)local_20a0),&local_2088,uVar9
                                  ,param_6,pWVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),param_2 & 0xffffffff,
                            (ulong)uVar3,param_4_00,param_4,param_5,uVar5,uVar12,local_2110,param_10
                            ,(long)&local_2088,param_7);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC
                        ((int)this,local_20a0,(ulong)(uint)((int)local_2098 - (int)local_20a0),uVar8
                         ,uVar9,param_6,pWVar11,uVar12);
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
LAB_0046bd08:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13 & 0xffffffff;
}


// ==== 0046f664  reflect::WriterBuffer::~WriterBuffer  size=876

/* reflect::CallServerRPCResult reflect::CallServerRPC<MrFreespaceGuardianEvent, MrResult>(unsigned
   int, unsigned int, unsigned short, char const*, unsigned long, unsigned long,
   MrFreespaceGuardianEvent const&, MrResult&, reflect::PropagationBehavior,
   std::__ndk1::optional<unsigned long>) */

ulong __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,ulong param_1,ulong param_2,undefined8 param_4_00,ulong param_4,
          ulong param_5,undefined8 param_6,undefined8 param_7,int param_8,undefined8 param_9,
          char param_10)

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
  uVar14 = param_2 & 0xffffffff;
  uVar13 = param_2;
  uVar5 = param_4_00;
  uVar8 = param_4;
  uVar9 = param_5;
  uVar10 = param_6;
  uVar12 = param_7;
  puVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_4_00,param_4,param_5,
                      param_6,param_7);
  auVar15._8_8_ = extraout_x1;
  auVar15._0_8_ = (ulong)puVar4;
  if (puVar4 == (undefined8 *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((*PTR_noResponseTypeInfo_00523a00 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523a00,extraout_x1,uVar13,uVar5,uVar8,uVar9
                                ,uVar10,uVar12);
    auVar15._8_8_ = extraout_x1_01;
    auVar15._0_8_ = CONCAT44(0,uVar3);
    if (uVar3 != 0) {
                    /* try { // try from 0046f96c to 0046f96f has its CatchHandler @ 0046f9d0 */
      puVar6 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                         ((TypeInfo_NoResponse *)CONCAT44(0,uVar3),extraout_x1_01,uVar13,uVar5,uVar8
                          ,uVar9,uVar10,uVar12);
      *(undefined8 **)PTR_noResponseTypeInfo_00523a18 = puVar6;
      auVar15 = __cxa_guard_release((undefined4 *)PTR_noResponseTypeInfo_00523a00,extraout_x1_02,
                                    uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    }
  }
  puVar2 = PTR_oneWay_00523a10;
  if ((*PTR_oneWay_00523a08 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_oneWay_00523a08,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,
                                uVar12);
    auVar15._4_4_ = 0;
    auVar15._0_4_ = uVar3;
    auVar15._8_8_ = extraout_x1_03;
    if (uVar3 != 0) {
      *puVar2 = *(int *)(puVar4 + 3) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523a18 + 0x18);
      auVar15 = __cxa_guard_release((undefined4 *)PTR_oneWay_00523a08,extraout_x1_03,uVar13,uVar5,
                                    uVar8,uVar9,uVar10,uVar12);
    }
  }
  uVar7 = auVar15._8_8_;
  uVar3 = (uint)param_2 & 0xffff;
  if ((uVar3 < 2) && (*puVar2 != '\0')) {
    uVar13 = 8;
    goto LAB_0046f8f0;
  }
  local_2110 = param_9;
  if (uVar3 < 4) {
    uVar13 = ipc_IsThisRpcSampled(param_4,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
    if ((uVar13 & 1) == 0) goto LAB_0046f77c;
    uVar3 = 1;
    if (2 < ((uint)param_2 & 0xffff)) {
      uVar3 = 2;
    }
  }
  else {
    if (param_8 == 0) goto LAB_0046f74c;
    if (param_8 != 1) {
      auVar15 = ipc_IsRpcTracingForbidden
                          (auVar15._0_8_,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
      if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        auVar15 = ipc_IsRpcTracingActive
                            (auVar15._0_8_,auVar15._8_8_,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
        uVar7 = auVar15._8_8_;
        if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar15 = ipc_IsThisRpcSampled(param_4,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar7 = auVar15._8_8_;
          if ((auVar15 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_0046f77c;
        }
LAB_0046f74c:
        if (param_10 == '\0') {
          local_2110 = ipc_GetCurrentCallId
                                 (param_5 ^ param_4,uVar7,uVar13,uVar5,uVar8,uVar9,uVar10,uVar12);
          uVar3 = 3;
          param_10 = '\x01';
        }
        else {
          uVar3 = 3;
        }
        goto LAB_0046f784;
      }
    }
LAB_0046f77c:
    uVar3 = 0;
  }
LAB_0046f784:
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
                    /* try { // try from 0046f7b4 to 0046f7cf has its CatchHandler @ 0046fa08 */
  pWVar11 = &local_2100;
  uVar9 = (ulong)uVar3;
  uVar13 = SerializeRPCRequest<MrFreespaceGuardianEvent>
                     ((ReaderMemory *)((ulong)this & 0xffffffff),param_1 & 0xffffffff,uVar14,uVar8,
                      uVar9,param_6,(long *)pWVar11,uVar12);
  if ((uVar13 & 1) == 0) {
    uVar13 = 2;
  }
  else {
    if (uVar3 == 0) {
      uVar5 = 0;
    }
    else {
                    /* try { // try from 0046f7d8 to 0046f80b has its CatchHandler @ 0046fa04 */
      uVar5 = ipc_GetCpuTimestamp(uVar13,extraout_x1_00,uVar14,uVar8,uVar9,param_6,pWVar11,uVar12);
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_vtable_00523780 + 0x10;
      local_78 = 0;
                    /* try { // try from 0046f848 to 0046f897 has its CatchHandler @ 0046f9e4 */
      local_80 = auStack_2080;
      uVar13 = ipc_CallServerRPC2((int)this,local_20a0,
                                  (ulong)(uint)((int)local_2098 - (int)local_20a0),&local_2088,uVar9
                                  ,param_6,pWVar11,uVar12);
      if ((uVar13 & 1) == 0) {
        uVar13 = 3;
      }
      else {
        uVar13 = ReaderMemory::~ReaderMemory
                           ((ReaderMemory *)((ulong)this & 0xffffffff),param_2 & 0xffffffff,
                            (ulong)uVar3,param_4_00,param_4,param_5,uVar5,uVar12,local_2110,param_10
                            ,(long)&local_2088,param_7);
      }
      local_2088 = PTR_vtable_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar8 = ipc_CallServerOneWayRPC
                        ((int)this,local_20a0,(ulong)(uint)((int)local_2098 - (int)local_20a0),uVar8
                         ,uVar9,param_6,pWVar11,uVar12);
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
LAB_0046f8f0:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar13 & 0xffffffff;
}


// ==== 0046f610  reflect::calcRPCHash<MrFreespaceGuardianEvent,MrResult>  size=84

/* unsigned int reflect::calcRPCHash<MrFreespaceGuardianEvent, MrResult>(char const*) */

uint reflect::calcRPCHash<MrFreespaceGuardianEvent,MrResult>
               (char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  this = TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                   ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_3,param_4,param_5,param_6,
                    param_7,param_8);
  uVar1 = (this->data).offset_0x10;
  puVar3 = TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 004717e0  reflect::calcRPCHash<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>  size=84

/* unsigned int reflect::calcRPCHash<MrIntrusionDetectionConfigV2, mr::MrGenericIpcResponse>(char
   const*) */

uint reflect::calcRPCHash<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  undefined *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  puVar3 = TypeInfoMgr<MrIntrusionDetectionConfigV2>::GetTypeInfo
                     (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = *(uint *)(puVar3 + 0x18);
  puVar3 = mr::MrGenericIpcResponse::GetTypeInfo
                     (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                      extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 0x18);
}


// ==== 0046ba28  reflect::calcRPCHash<MrSessionClientEventType,MrResult>  size=84

/* unsigned int reflect::calcRPCHash<MrSessionClientEventType, MrResult>(char const*) */

uint reflect::calcRPCHash<MrSessionClientEventType,MrResult>
               (char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  this = TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                   ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_3,param_4,param_5,param_6,
                    param_7,param_8);
  uVar1 = (this->data).offset_0x10;
  puVar3 = TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 0046ffac  reflect::calcRPCHash<int,MrPlayspaceScanGridSettings>  size=84

/* unsigned int reflect::calcRPCHash<int, MrPlayspaceScanGridSettings>(char const*) */

uint reflect::calcRPCHash<int,MrPlayspaceScanGridSettings>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar5;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar5 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar5 = uVar5 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  puVar3 = TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_11,param_12,param_13,
                      param_14,param_15,param_16);
  uVar1 = *(uint *)(puVar3 + 3);
  puVar4 = TypeInfoMgr<MrPlayspaceScanGridSettings>::GetTypeInfo
                     (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                      extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar5 ^ *(uint *)(puVar4 + 0x18);
}


// ==== 00470d00  reflect::calcRPCHash<int,mr::MrPlayspaceScanResponse>  size=84

/* unsigned int reflect::calcRPCHash<int, mr::MrPlayspaceScanResponse>(char const*) */

uint reflect::calcRPCHash<int,mr::MrPlayspaceScanResponse>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar5;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar5 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar5 = uVar5 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  puVar3 = TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_11,param_12,param_13,
                      param_14,param_15,param_16);
  uVar1 = *(uint *)(puVar3 + 3);
  puVar4 = mr::MrPlayspaceScanResponse::GetTypeInfo
                     (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                      extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar5 ^ *(uint *)(puVar4 + 0x18);
}


// ==== 00476134  reflect::calcRPCHash<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrCompositionLayerGeometryInstanceRequest,
   mr::MrGenericIpcResponse>(char const*) */

uint reflect::calcRPCHash<mr::MrCompositionLayerGeometryInstanceRequest,mr::MrGenericIpcResponse>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  undefined *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  puVar3 = mr::MrCompositionLayerGeometryInstanceRequest::GetTypeInfo
                     (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = *(uint *)(puVar3 + 0x18);
  puVar3 = mr::MrGenericIpcResponse::GetTypeInfo
                     (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                      extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 0x18);
}


// ==== 004730b4  reflect::calcRPCHash<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrCompositionLayerSetHandsIntensityReq, MrResult>(char
   const*) */

uint reflect::calcRPCHash<mr::MrCompositionLayerSetHandsIntensityReq,MrResult>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         mr::MrCompositionLayerSetHandsIntensityReq::GetTypeInfo
                   (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                    extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 0047279c  reflect::calcRPCHash<mr::MrCompositionLayerSetStyleReq,MrResult>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrCompositionLayerSetStyleReq, MrResult>(char const*) */

uint reflect::calcRPCHash<mr::MrCompositionLayerSetStyleReq,MrResult>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         mr::MrCompositionLayerSetStyleReq::GetTypeInfo
                   (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                    extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 00473cd4  reflect::calcRPCHash<mr::MrCompositionLayerSetUniformsReq,MrResult>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrCompositionLayerSetUniformsReq, MrResult>(char const*) */

uint reflect::calcRPCHash<mr::MrCompositionLayerSetUniformsReq,MrResult>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         mr::MrCompositionLayerSetUniformsReq::GetTypeInfo
                   (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                    extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 0046abd0  reflect::calcRPCHash<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrFeatureOperationType, mr::MrGenericIpcResponse>(char
   const*) */

uint reflect::calcRPCHash<mr::MrFeatureOperationType,mr::MrGenericIpcResponse>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *pTVar3;
  undefined *puVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar5;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar5 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar5 = uVar5 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  pTVar3 = TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_11,param_12,param_13,
                      param_14,param_15,param_16);
  uVar1 = (pTVar3->data).offset_0x10;
  puVar4 = mr::MrGenericIpcResponse::GetTypeInfo
                     (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pTVar3,
                      extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar5 ^ *(uint *)(puVar4 + 0x18);
}


// ==== 0046ea80  reflect::calcRPCHash<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrGuardianBoundaryRequest_Client,
   mr::MrGenericIpcResponse>(char const*) */

uint reflect::calcRPCHash<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  undefined *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  puVar3 = mr::MrGuardianBoundaryRequest_Client::GetTypeInfo
                     (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = *(uint *)(puVar3 + 0x18);
  puVar3 = mr::MrGenericIpcResponse::GetTypeInfo
                     (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                      extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 0x18);
}


// ==== 0046c884  reflect::calcRPCHash<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrPassthroughNamedShaderRequest,
   mr::MrPassthroughNamedShaderResponse>(char const*) */

uint reflect::calcRPCHash<mr::MrPassthroughNamedShaderRequest,mr::MrPassthroughNamedShaderResponse>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  undefined *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  puVar3 = mr::MrPassthroughNamedShaderRequest::GetTypeInfo
                     (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = *(uint *)(puVar3 + 0x18);
  puVar3 = mr::MrPassthroughNamedShaderResponse::GetTypeInfo
                     (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                      extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 0x18);
}


// ==== 0046d5d8  reflect::calcRPCHash<mr::MrPresentationRequest,MrResult>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrPresentationRequest, MrResult>(char const*) */

uint reflect::calcRPCHash<mr::MrPresentationRequest,MrResult>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         mr::MrPresentationRequest::GetTypeInfo
                   (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                    extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 004720f8  reflect::calcRPCHash<mr::MrPresentationRequest,mr::MrGenericIpcResponse>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrPresentationRequest, mr::MrGenericIpcResponse>(char
   const*) */

uint reflect::calcRPCHash<mr::MrPresentationRequest,mr::MrGenericIpcResponse>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  undefined *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  puVar3 = mr::MrPresentationRequest::GetTypeInfo
                     (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = *(uint *)(puVar3 + 0x18);
  puVar3 = mr::MrGenericIpcResponse::GetTypeInfo
                     (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                      extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 0x18);
}


// ==== 0046def0  reflect::calcRPCHash<mr::MrSetJsonConfigRequest,MrResult>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrSetJsonConfigRequest, MrResult>(char const*) */

uint reflect::calcRPCHash<mr::MrSetJsonConfigRequest,MrResult>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         mr::MrSetJsonConfigRequest::GetTypeInfo
                   (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                    extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 004745ec  reflect::calcRPCHash<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrTriangleMeshCreateRequest, mr::MrGenericIpcResponse>(char
   const*) */

uint reflect::calcRPCHash<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  undefined *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  puVar3 = mr::MrTriangleMeshCreateRequest::GetTypeInfo
                     (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = *(uint *)(puVar3 + 0x18);
  puVar3 = mr::MrGenericIpcResponse::GetTypeInfo
                     (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                      extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 0x18);
}


// ==== 00474f04  reflect::calcRPCHash<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrTriangleMeshImmutableCreateRequest_Client,
   mr::MrGenericIpcResponse>(char const*) */

uint reflect::calcRPCHash<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  undefined *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  puVar3 = mr::MrTriangleMeshImmutableCreateRequest_Client::GetTypeInfo
                     (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = *(uint *)(puVar3 + 0x18);
  puVar3 = mr::MrGenericIpcResponse::GetTypeInfo
                     (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                      extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 0x18);
}


// ==== 0047581c  reflect::calcRPCHash<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrTriangleMeshUpdateDataRequest_Client, MrResult>(char
   const*) */

uint reflect::calcRPCHash<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>
               (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         mr::MrTriangleMeshUpdateDataRequest_Client::GetTypeInfo
                   (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                    extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 0047c40c  reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char_const(&)[10],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  size=120

/* reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char
   const (&) [10], unsigned long, bool, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> > >(char const (&) [10], unsigned
   long&&, bool&&, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >&&) */

void __thiscall
reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
NoDestructorNonLiteralBase<char_const(&)[10],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *this,
          char *param_10,undefined8 *param_11,byte *param_12,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this_00;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this_00 = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 0047c448 to 0047c44f has its CatchHandler @ 0047c484 */
  TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)this,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this_00,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this_00 != (void *)0x0) {
    operator_delete(this_00);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047c2dc  reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char_const(&)[11],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  size=120

/* reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char
   const (&) [11], unsigned long, bool, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> > >(char const (&) [11], unsigned
   long&&, bool&&, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >&&) */

void __thiscall
reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
NoDestructorNonLiteralBase<char_const(&)[11],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *this,
          char *param_10,undefined8 *param_11,byte *param_12,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this_00;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this_00 = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 0047c318 to 0047c31f has its CatchHandler @ 0047c354 */
  TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)this,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this_00,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this_00 != (void *)0x0) {
    operator_delete(this_00);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047c65c  reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char_const(&)[34],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  size=120

/* reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char
   const (&) [34], unsigned long, bool, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> > >(char const (&) [34], unsigned
   long&&, bool&&, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >&&) */

void __thiscall
reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
NoDestructorNonLiteralBase<char_const(&)[34],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *this,
          char *param_10,undefined8 *param_11,byte *param_12,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this_00;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this_00 = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 0047c698 to 0047c69f has its CatchHandler @ 0047c6d4 */
  TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)this,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this_00,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this_00 != (void *)0x0) {
    operator_delete(this_00);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047c6f4  reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char_const(&)[43],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  size=120

/* reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char
   const (&) [43], unsigned long, bool, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> > >(char const (&) [43], unsigned
   long&&, bool&&, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >&&) */

void __thiscall
reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
NoDestructorNonLiteralBase<char_const(&)[43],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *this,
          char *param_10,undefined8 *param_11,byte *param_12,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this_00;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this_00 = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 0047c730 to 0047c737 has its CatchHandler @ 0047c76c */
  TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)this,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this_00,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this_00 != (void *)0x0) {
    operator_delete(this_00);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047c78c  reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char_const(&)[46],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  size=120

/* reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char
   const (&) [46], unsigned long, bool, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> > >(char const (&) [46], unsigned
   long&&, bool&&, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >&&) */

void __thiscall
reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
NoDestructorNonLiteralBase<char_const(&)[46],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *this,
          char *param_10,undefined8 *param_11,byte *param_12,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this_00;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this_00 = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 0047c7c8 to 0047c7cf has its CatchHandler @ 0047c804 */
  TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)this,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this_00,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this_00 != (void *)0x0) {
    operator_delete(this_00);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047c374  reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char_const(&)[8],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>  size=120

/* reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::NoDestructorNonLiteralBase<char
   const (&) [8], unsigned long, bool, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> > >(char const (&) [8], unsigned long&&,
   bool&&, std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >&&) */

void __thiscall
reflect::utils::internal::NoDestructorNonLiteralBase<reflect::TypeInfo_Struct>::
NoDestructorNonLiteralBase<char_const(&)[8],unsigned_long,bool,std::__ndk1::vector<reflect::TypeInfo_Struct::Member,std::__ndk1::allocator<reflect::TypeInfo_Struct::Member>>>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3_00 [16],
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,NoDestructorNonLiteralBase<reflect::TypeInfo_Struct> *this,
          char *param_10,undefined8 *param_11,byte *param_12,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this_00;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this_00 = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 0047c3b0 to 0047c3b7 has its CatchHandler @ 0047c3ec */
  TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)this,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this_00,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this_00 != (void *)0x0) {
    operator_delete(this_00);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00441b9c  ring_view<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,0ul,move_popper<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>::push_back<true,void>  size=108

/* void ring_view<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >, 0ul,
   move_popper<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > >::push_back<true,
   void>(std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >&&) */

void __thiscall
ring_view<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,0ul,move_popper<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
::push_back<true,void>
          (ring_view<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,0ul,move_popper<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
           *this,undefined8 *param_1)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  uVar3 = *(ulong *)(this + 8);
  uVar1 = *(ulong *)(this + 0x10);
  if (uVar3 == uVar1) {
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = (*(long *)(this + 0x18) + 1U) / uVar3;
    }
    lVar5 = (*(long *)(this + 0x18) + 1U) - uVar4 * uVar3;
    *(long *)(this + 0x18) = lVar5;
  }
  else {
    lVar5 = *(long *)(this + 0x18);
    uVar3 = uVar3 + 1;
    *(ulong *)(this + 8) = uVar3;
  }
  lVar7 = *(long *)this;
  uVar4 = (lVar5 + uVar3) - 1;
  uVar3 = 0;
  if (uVar1 != 0) {
    uVar3 = uVar4 / uVar1;
  }
  uVar6 = *param_1;
  lVar5 = uVar4 - uVar3 * uVar1;
  *param_1 = 0;
  plVar2 = *(long **)(lVar7 + lVar5 * 8);
  *(undefined8 *)(lVar7 + lVar5 * 8) = uVar6;
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00441c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// ==== 004a88f4  sourcecodeversion::getBranchName  size=4

/* sourcecodeversion::getBranchName() */

undefined * sourcecodeversion::getBranchName(void)

{
  char *pcVar1;
  
  pcVar1 = "fburl.com/ovrbi";
  if (DAT_00564000 != (char *)0x0) {
    pcVar1 = DAT_00564000;
  }
  return pcVar1;
}


// ==== 004a88f8  sourcecodeversion::getRevision  size=4

/* sourcecodeversion::getRevision() */

undefined * sourcecodeversion::getRevision(void)

{
  char *pcVar1;
  
  pcVar1 = "fburl.com/ovrbi";
  if (DAT_00563ff8 != (char *)0x0) {
    pcVar1 = DAT_00563ff8;
  }
  return pcVar1;
}


// ==== 004a88fc  sourcecodeversion::isVersionStamped  size=4

/* sourcecodeversion::isVersionStamped() */

undefined1 sourcecodeversion::isVersionStamped(void)

{
  return DAT_00564008;
}


// ==== 004abebc  stbi__tga_read_rgb16  size=180

void stbi__tga_read_rgb16(long param_1,undefined1 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = FUN_004b1e70(param_1);
  uVar2 = FUN_004b1e70(param_1);
  *param_2 = (char)((((uint)uVar2 >> 2 & 0x1f) * 0xff) / 0x1f);
  param_2[1] = (char)(((((uint)uVar1 & 0xe0 | ((uint)uVar2 & 3) << 8) >> 5) * 0xff) / 0x1f);
  param_2[2] = (char)((((uint)uVar1 & 0x1f) * 0xff) / 0x1f);
  return;
}


// ==== 004abeb0  stbi_convert_iphone_png_to_rgb  size=12

void stbi_convert_iphone_png_to_rgb(undefined4 param_1)

{
  DAT_005640a0 = param_1;
  return;
}


// ==== 004aa9a0  stbi_failure_reason  size=12

undefined8 stbi_failure_reason(void)

{
  return DAT_00564090;
}


// ==== 004ab494  stbi_hdr_to_ldr_gamma  size=20

void stbi_hdr_to_ldr_gamma(float param_1)

{
  DAT_00527280 = 1.0 / param_1;
  return;
}


// ==== 004ab4a8  stbi_hdr_to_ldr_scale  size=20

void stbi_hdr_to_ldr_scale(float param_1)

{
  DAT_00527284 = 1.0 / param_1;
  return;
}


// ==== 004abf70  stbi_info  size=116

undefined4 stbi_info(char *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  undefined4 uVar1;
  FILE *__stream;
  
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    DAT_00564090 = "can\'t fopen";
    uVar1 = 0;
  }
  else {
    uVar1 = stbi_info_from_file(__stream,param_2,param_3,param_4);
    fclose(__stream);
  }
  return uVar1;
}


// ==== 004aca24  stbi_info_from_callbacks  size=128

void stbi_info_from_callbacks
               (undefined8 *param_1,undefined8 param_2,uint *param_3,uint *param_4,uint *param_5)

{
  long lVar1;
  uint auStack_120 [54];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_004aace8((long)auStack_120,param_1,param_2);
  FUN_004ac094(auStack_120,param_3,param_4,param_5);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004abfe4  stbi_info_from_file  size=176

undefined4 stbi_info_from_file(FILE *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long __off;
  uint auStack_130 [54];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  __off = ftell(param_1);
  FUN_004aace8((long)auStack_130,&PTR_FUN_00527288,param_1);
  uVar2 = FUN_004ac094(auStack_130,param_2,param_3,param_4);
  iVar3 = fseek(param_1,__off,0);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 004ac9bc  stbi_info_from_memory  size=104

void stbi_info_from_memory(long param_1,int param_2,uint *param_3,uint *param_4,uint *param_5)

{
  long lVar1;
  uint auStack_100 [4];
  undefined8 local_f0;
  undefined4 local_d0;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_40 = param_1 + param_2;
  local_f0 = 0;
  local_d0 = 0;
  local_48 = param_1;
  local_38 = param_1;
  lStack_30 = lStack_40;
  FUN_004ac094(auStack_100,param_3,param_4,param_5);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ab338  stbi_is_hdr  size=144

ulong stbi_is_hdr(char *param_1)

{
  long lVar1;
  int iVar2;
  FILE *__stream;
  ulong uVar3;
  undefined1 auStack_110 [216];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    uVar3 = 0;
    iVar2 = 0;
  }
  else {
    FUN_004aace8((long)auStack_110,&PTR_FUN_00527288,__stream);
    uVar3 = FUN_004ab2d4((long)auStack_110);
    uVar3 = uVar3 & 0xffffffff;
    iVar2 = fclose(__stream);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 004ab424  stbi_is_hdr_from_callbacks  size=88

void stbi_is_hdr_from_callbacks(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined1 auStack_100 [216];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_004aace8((long)auStack_100,param_1,param_2);
  FUN_004ab2d4((long)auStack_100);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ab3c8  stbi_is_hdr_from_file  size=92

void stbi_is_hdr_from_file(undefined8 param_1)

{
  long lVar1;
  undefined1 auStack_100 [216];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_004aace8((long)auStack_100,&PTR_FUN_00527288,param_1);
  FUN_004ab2d4((long)auStack_100);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ab278  stbi_is_hdr_from_memory  size=92

void stbi_is_hdr_from_memory(long param_1,int param_2)

{
  long lVar1;
  undefined1 auStack_100 [16];
  undefined8 local_f0;
  undefined4 local_d0;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_40 = param_1 + param_2;
  local_f0 = 0;
  local_d0 = 0;
  local_48 = param_1;
  local_38 = param_1;
  lStack_30 = lStack_40;
  FUN_004ab2d4((long)auStack_100);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ab47c  stbi_ldr_to_hdr_gamma  size=12

void stbi_ldr_to_hdr_gamma(undefined4 param_1)

{
  DAT_00527278 = param_1;
  return;
}


// ==== 004ab488  stbi_ldr_to_hdr_scale  size=12

void stbi_ldr_to_hdr_scale(undefined4 param_1)

{
  DAT_0052727c = param_1;
  return;
}


// ==== 004aa9bc  stbi_load  size=132

ulong stbi_load(char *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  FILE *__stream;
  ulong uVar1;
  
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    DAT_00564090 = "can\'t fopen";
    uVar1 = 0;
  }
  else {
    uVar1 = stbi_load_from_file(__stream,param_2,param_3,param_4,param_5);
    fclose(__stream);
  }
  return uVar1;
}


// ==== 004aac60  stbi_load_from_callbacks  size=136

void stbi_load_from_callbacks
               (undefined8 *param_1,undefined8 param_2,uint *param_3,uint *param_4,uint *param_5,
               uint param_6)

{
  long lVar1;
  uint auStack_120 [54];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_004aace8((long)auStack_120,param_1,param_2);
  FUN_004aab00(auStack_120,param_3,param_4,param_5,param_6);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004aaa40  stbi_load_from_file  size=192

ulong stbi_load_from_file(FILE *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  uint auStack_130 [46];
  int local_78;
  int local_70;
  long local_58;
  ulong uVar4;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_004aace8((long)auStack_130,&PTR_FUN_00527288,param_1);
  uVar3 = FUN_004aab00(auStack_130,param_2,param_3,param_4,param_5);
  uVar4 = uVar3;
  if (uVar3 != 0) {
    uVar2 = fseek(param_1,(long)(local_78 - local_70),1);
    uVar4 = (ulong)uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 004aabf4  stbi_load_from_memory  size=108

void stbi_load_from_memory
               (long param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,uint param_6)

{
  long lVar1;
  uint auStack_100 [4];
  undefined8 local_f0;
  undefined4 local_d0;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_40 = param_1 + param_2;
  local_f0 = 0;
  local_d0 = 0;
  local_48 = param_1;
  local_38 = param_1;
  lStack_30 = lStack_40;
  FUN_004aab00(auStack_100,param_3,param_4,param_5,param_6);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ab11c  stbi_loadf  size=208

float * stbi_loadf(char *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  long lVar1;
  int iVar2;
  FILE *__stream;
  float *pfVar3;
  uint auStack_130 [54];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    pfVar3 = (float *)0x0;
    DAT_00564090 = "can\'t fopen";
    iVar2 = 0;
  }
  else {
    FUN_004aace8((long)auStack_130,&PTR_FUN_00527288,__stream);
    pfVar3 = FUN_004aadd0(auStack_130,param_2,param_3,param_4,param_5);
    iVar2 = fclose(__stream);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return pfVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 004ab094  stbi_loadf_from_callbacks  size=136

void stbi_loadf_from_callbacks
               (undefined8 *param_1,undefined8 param_2,uint *param_3,uint *param_4,uint *param_5,
               uint param_6)

{
  long lVar1;
  uint auStack_120 [54];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_004aace8((long)auStack_120,param_1,param_2);
  FUN_004aadd0(auStack_120,param_3,param_4,param_5,param_6);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ab1ec  stbi_loadf_from_file  size=140

void stbi_loadf_from_file(undefined8 param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  long lVar1;
  uint auStack_120 [54];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_004aace8((long)auStack_120,&PTR_FUN_00527288,param_1);
  FUN_004aadd0(auStack_120,param_2,param_3,param_4,param_5);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004aad64  stbi_loadf_from_memory  size=108

void stbi_loadf_from_memory
               (long param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,uint param_6)

{
  long lVar1;
  uint auStack_100 [4];
  undefined8 local_f0;
  undefined4 local_d0;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_40 = param_1 + param_2;
  local_f0 = 0;
  local_d0 = 0;
  local_48 = param_1;
  local_38 = param_1;
  lStack_30 = lStack_40;
  FUN_004aadd0(auStack_100,param_3,param_4,param_5,param_6);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004aa9b0  stbi_set_flip_vertically_on_load  size=12

void stbi_set_flip_vertically_on_load(undefined4 param_1)

{
  DAT_00564098 = param_1;
  return;
}


// ==== 004abea4  stbi_set_unpremultiply_on_load  size=12

void stbi_set_unpremultiply_on_load(undefined4 param_1)

{
  DAT_0056409c = param_1;
  return;
}


// ==== 004abce4  stbi_zlib_decode_buffer  size=128

void stbi_zlib_decode_buffer(ulong param_1,int param_2,ulong param_3,int param_4)

{
  long lVar1;
  int iVar2;
  ulong local_1028;
  long lStack_1020;
  int local_1010;
  int local_1008;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_1020 = param_3 + (long)param_4;
  local_1028 = param_3;
  iVar2 = FUN_004ab580(&local_1028,param_1,param_2,0,1);
  local_1010 = local_1010 - local_1008;
  if (iVar2 == 0) {
    local_1010 = -1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_1010);
}


// ==== 004abc08  stbi_zlib_decode_malloc  size=12

void stbi_zlib_decode_malloc(ulong param_1,int param_2,int *param_3)

{
  stbi_zlib_decode_malloc_guesssize(param_1,param_2,0x4000,param_3);
  return;
}


// ==== 004ab4bc  stbi_zlib_decode_malloc_guesssize  size=196

void stbi_zlib_decode_malloc_guesssize(ulong param_1,int param_2,int param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  ulong local_1048;
  long lStack_1040;
  int local_1030;
  void *local_1028;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pvVar3 = malloc((long)param_3);
  if (pvVar3 != (void *)0x0) {
    lStack_1040 = param_1 + (long)param_2;
    local_1048 = param_1;
    iVar2 = FUN_004ab580(&local_1048,(ulong)pvVar3,param_3,1,1);
    if (iVar2 == 0) {
      free(local_1028);
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = local_1028;
      if (param_4 != (int *)0x0) {
        *param_4 = local_1030 - (int)local_1028;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar3);
  }
  return;
}


// ==== 004abc14  stbi_zlib_decode_malloc_guesssize_headerflag  size=208

void stbi_zlib_decode_malloc_guesssize_headerflag
               (ulong param_1,int param_2,int param_3,int *param_4,int param_5)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  ulong local_1058;
  long lStack_1050;
  int local_1040;
  void *local_1038;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pvVar3 = malloc((long)param_3);
  if (pvVar3 != (void *)0x0) {
    lStack_1050 = param_1 + (long)param_2;
    local_1058 = param_1;
    iVar2 = FUN_004ab580(&local_1058,(ulong)pvVar3,param_3,1,param_5);
    if (iVar2 == 0) {
      free(local_1038);
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = local_1038;
      if (param_4 != (int *)0x0) {
        *param_4 = local_1040 - (int)local_1038;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar3);
  }
  return;
}


// ==== 004abe24  stbi_zlib_decode_noheader_buffer  size=128

void stbi_zlib_decode_noheader_buffer(ulong param_1,int param_2,ulong param_3,int param_4)

{
  long lVar1;
  int iVar2;
  ulong local_1028;
  long lStack_1020;
  int local_1010;
  int local_1008;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_1020 = param_3 + (long)param_4;
  local_1028 = param_3;
  iVar2 = FUN_004ab580(&local_1028,param_1,param_2,0,0);
  local_1010 = local_1010 - local_1008;
  if (iVar2 == 0) {
    local_1010 = -1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_1010);
}


// ==== 004abd64  stbi_zlib_decode_noheader_malloc  size=192

void stbi_zlib_decode_noheader_malloc(ulong param_1,int param_2,int *param_3)

{
  long lVar1;
  int iVar2;
  void *pvVar3;
  ulong local_1048;
  long lStack_1040;
  int local_1030;
  void *local_1028;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pvVar3 = malloc(0x4000);
  if (pvVar3 != (void *)0x0) {
    lStack_1040 = param_1 + (long)param_2;
    local_1048 = param_1;
    iVar2 = FUN_004ab580(&local_1048,(ulong)pvVar3,0x4000,1,0);
    if (iVar2 == 0) {
      free(local_1028);
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = local_1028;
      if (param_3 != (int *)0x0) {
        *param_3 = local_1030 - (int)local_1028;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar3);
  }
  return;
}


// ==== 003b92d8  reflect::TypeInfo_StdVector<float>::vfunction3  size=268

/* reflect::TypeInfo_StdVector<float> member function inherited by
   reflect::TypeInfo_SpanConst<float_const,0> */

void __thiscall
reflect::TypeInfo_StdVector<float>::vfunction3
          (TypeInfo_StdVector<float> *this,undefined1 param_1 [16],undefined8 param_2,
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
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_68,"std::vector<",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003b931c to 003b9327 has its CatchHandler @ 003b9414 */
  auVar3 = (**(code **)((this[1].vftablePtr)->~ForceShowOnIndefinitely + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pvVar4 = local_70;
  }
                    /* try { // try from 003b9344 to 003b934b has its CatchHandler @ 003b93fc */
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
                    /* try { // try from 003b9364 to 003b9373 has its CatchHandler @ 003b93e4 */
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


// ==== 003b9884  reflect::TypeInfo_StdVector<unsigned_char>::vfunction3  size=268

/* reflect::TypeInfo_StdVector<unsigned_char> member function inherited by
   reflect::TypeInfo_SpanConst<unsigned_char_const,0> */

void __thiscall
reflect::TypeInfo_StdVector<unsigned_char>::vfunction3
          (TypeInfo_StdVector<unsigned_char> *this,undefined1 param_1 [16],undefined8 param_2,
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
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_68,"std::vector<",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003b98c8 to 003b98d3 has its CatchHandler @ 003b99c0 */
  auVar3 = (**(code **)((this[1].vftablePtr)->~ForceShowOnForTime + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pvVar4 = local_70;
  }
                    /* try { // try from 003b98f0 to 003b98f7 has its CatchHandler @ 003b99a8 */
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
                    /* try { // try from 003b9910 to 003b991f has its CatchHandler @ 003b9990 */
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


// ==== 003b9cc0  reflect::TypeInfo_StdVector<rssdk::Vector3f>::vfunction3  size=268

void __thiscall
reflect::TypeInfo_StdVector<rssdk::Vector3f>::vfunction3
          (TypeInfo_StdVector<rssdk::Vector3f> *this,undefined1 param_1 [16],undefined8 param_2,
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
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_68,"std::vector<",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003b9d04 to 003b9d0f has its CatchHandler @ 003b9dfc */
  auVar3 = (**(code **)((this[1].vftablePtr)->~WarningDuringSetup + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pvVar4 = local_70;
  }
                    /* try { // try from 003b9d2c to 003b9d33 has its CatchHandler @ 003b9de4 */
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
                    /* try { // try from 003b9d4c to 003b9d5b has its CatchHandler @ 003b9dcc */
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


// ==== 003fbfd4  reflect::TypeInfo_StdVector<gssdk::GuardianSurfaceTransform>::vfunction3  size=268

void __thiscall
reflect::TypeInfo_StdVector<gssdk::GuardianSurfaceTransform>::vfunction3
          (TypeInfo_StdVector<gssdk::GuardianSurfaceTransform> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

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
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_68,"std::vector<",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003fc018 to 003fc023 has its CatchHandler @ 003fc110 */
  auVar3 = (**(code **)((this[1].vftablePtr)->~Valid + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pvVar4 = local_70;
  }
                    /* try { // try from 003fc040 to 003fc047 has its CatchHandler @ 003fc0f8 */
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
                    /* try { // try from 003fc060 to 003fc06f has its CatchHandler @ 003fc0e0 */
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


// ==== 003fc5a4  reflect::TypeInfo_StdArray<gssdk::BoundaryTriggerResult,3ul>::vfunction3  size=268

void __thiscall
reflect::TypeInfo_StdArray<gssdk::BoundaryTriggerResult,3ul>::vfunction3
          (TypeInfo_StdArray<gssdk::BoundaryTriggerResult,3ul> *this,undefined1 param_1 [16],
          undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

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
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_68,"std::array<",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003fc5e8 to 003fc5f3 has its CatchHandler @ 003fc6e0 */
  auVar3 = (**(code **)((this[1].vftablePtr)->~TrackingLostLimboState + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pvVar4 = local_70;
  }
                    /* try { // try from 003fc610 to 003fc617 has its CatchHandler @ 003fc6c8 */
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
                    /* try { // try from 003fc630 to 003fc63f has its CatchHandler @ 003fc6b0 */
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


// ==== 003fc8e8  reflect::TypeInfo_StdVector<unsigned_int>::vfunction3  size=268

void __thiscall
reflect::TypeInfo_StdVector<unsigned_int>::vfunction3
          (TypeInfo_StdVector<unsigned_int> *this,undefined1 param_1 [16],undefined8 param_2,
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
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_68,"std::vector<",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003fc92c to 003fc937 has its CatchHandler @ 003fca24 */
  auVar3 = (**(code **)((this[1].vftablePtr)->~QuickbootDoneDisplayingNUXState + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pvVar4 = local_70;
  }
                    /* try { // try from 003fc954 to 003fc95b has its CatchHandler @ 003fca0c */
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
                    /* try { // try from 003fc974 to 003fc983 has its CatchHandler @ 003fc9f4 */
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


// ==== 003fcc8c  reflect::TypeInfo_StdArray<char,256ul>::vfunction3  size=268

void __thiscall
reflect::TypeInfo_StdArray<char,256ul>::vfunction3
          (TypeInfo_StdArray<char,256ul> *this,undefined1 param_1 [16],undefined8 param_2,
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
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_68,"std::array<",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003fccd0 to 003fccdb has its CatchHandler @ 003fcdc8 */
  auVar3 = (**(code **)((this[1].vftablePtr)->~SetFloorHeightState + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pvVar4 = local_70;
  }
                    /* try { // try from 003fccf8 to 003fccff has its CatchHandler @ 003fcdb0 */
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
                    /* try { // try from 003fcd18 to 003fcd27 has its CatchHandler @ 003fcd98 */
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


// ==== 003fcfc4  reflect::TypeInfo_StdVector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>::vfunction3  size=268

void __thiscall
reflect::
TypeInfo_StdVector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
::vfunction3(TypeInfo_StdVector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
             *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9
            ,undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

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
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_68,"std::vector<",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003fd008 to 003fd013 has its CatchHandler @ 003fd100 */
  auVar3 = (**(code **)((this[1].vftablePtr)->~SetFloorHeightState + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pvVar4 = local_70;
  }
                    /* try { // try from 003fd030 to 003fd037 has its CatchHandler @ 003fd0e8 */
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
                    /* try { // try from 003fd050 to 003fd05f has its CatchHandler @ 003fd0d0 */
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


// ==== 003fd514  reflect::TypeInfo_StdArray<char,2048ul>::vfunction3  size=268

void __thiscall
reflect::TypeInfo_StdArray<char,2048ul>::vfunction3
          (TypeInfo_StdArray<char,2048ul> *this,undefined1 param_1 [16],undefined8 param_2,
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
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_68,"std::array<",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003fd558 to 003fd563 has its CatchHandler @ 003fd650 */
  auVar3 = (**(code **)((this[1].vftablePtr)->~SetFloorHeightState + 0x10))(local_80);
  uVar1 = (ulong)(local_80[0] >> 1);
  pvVar4 = (void *)((ulong)local_80 | 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = local_78;
    pvVar4 = local_70;
  }
                    /* try { // try from 003fd580 to 003fd587 has its CatchHandler @ 003fd638 */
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
                    /* try { // try from 003fd5a0 to 003fd5af has its CatchHandler @ 003fd620 */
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


// ==== 004fe154  FUN_004fe154  size=48

void FUN_004fe154(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  iVar1 = pthread_key_create(&DAT_005654a8,FUN_004fe198);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004fd364("std::__libcpp_tls_create() failed in __cxa_thread_atexit()",extraout_x1,param_3,
               param_4,param_5,param_6,param_7,param_8);
}


// ==== 004f009c  std::__ndk1::__assoc_sub_state::__assoc_sub_state  size=64

/* std::__ndk1::promise<void>::promise() */

void __thiscall
std::__ndk1::__assoc_sub_state::__assoc_sub_state
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          promise<void> *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  long *plVar2;
  
  plVar2 = (long *)operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x78
                                ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  puVar1 = PTR_vtable_00524988;
  *(undefined4 *)(plVar2 + 0xe) = 0;
  *(long **)this = plVar2;
  plVar2[3] = 0;
  plVar2[2] = 0;
  plVar2[5] = 0;
  plVar2[4] = 0;
  plVar2[7] = 0;
  plVar2[6] = 0;
  plVar2[9] = 0;
  plVar2[8] = 0;
  plVar2[0xb] = 0;
  plVar2[10] = 0;
  plVar2[0xd] = 0;
  plVar2[0xc] = 0;
  *plVar2 = (long)(puVar1 + 0x10);
  plVar2[1] = 0;
  return;
}


// ==== 004effd0  std::__ndk1::__assoc_sub_state::__execute  size=12

/* std::__ndk1::__assoc_sub_state::__execute() */

void __thiscall
std::__ndk1::__assoc_sub_state::__execute
          (__assoc_sub_state *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
                    /* WARNING: Subroutine does not return */
  FUN_004efc04(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,3,param_1._0_8_,param_1._8_8_,param_2
               ,param_3,param_4,param_5,param_6);
}


// ==== 004efe24  std::__ndk1::__assoc_sub_state::__make_ready  size=60

/* std::__ndk1::__assoc_sub_state::__make_ready() */

int __thiscall
std::__ndk1::__assoc_sub_state::__make_ready
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __assoc_sub_state *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  mutex::lock(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)(this + 0x18)
              ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 4;
  condition_variable::notify_all((condition_variable *)(this + 0x40));
  iVar1 = mutex::unlock((mutex *)(this + 0x18));
  return iVar1;
}


// ==== 004efb74  std::__ndk1::__assoc_sub_state::__on_zero_shared  size=12

/* std::__ndk1::__assoc_sub_state::__on_zero_shared() */

void __thiscall std::__ndk1::__assoc_sub_state::__on_zero_shared(__assoc_sub_state *this)

{
                    /* WARNING: Could not recover jumptable at 0x004efb7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->~__assoc_sub_state)(this);
  return;
}


// ==== 004eff04  std::__ndk1::__assoc_sub_state::__sub_wait  size=104

/* std::__ndk1::__assoc_sub_state::__sub_wait(std::__ndk1::unique_lock<std::__ndk1::mutex>&) */

void __thiscall
std::__ndk1::__assoc_sub_state::__sub_wait
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __assoc_sub_state *this,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x70);
  if ((uVar1 >> 2 & 1) == 0) {
    if ((uVar1 >> 3 & 1) != 0) {
      *(uint *)(this + 0x70) = uVar1 & 0xfffffff7;
      FUN_0045e4c8(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                   param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* WARNING: Could not recover jumptable at 0x004eff68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x18))(this);
      return;
    }
    do {
      param_1_00 = condition_variable::wait
                             (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (condition_variable *)(this + 0x40),param_10,param_11,param_12,
                              param_13,param_14,param_15,param_16);
    } while (((byte)this[0x70] >> 2 & 1) == 0);
  }
  return;
}


// ==== 004efe60  std::__ndk1::__assoc_sub_state::copy  size=160

/* std::__ndk1::__assoc_sub_state::copy() */

ulong __thiscall
std::__ndk1::__assoc_sub_state::copy
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __assoc_sub_state *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  uint uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar5;
  ulong extraout_x8;
  long lVar6;
  undefined8 uVar7;
  undefined8 extraout_d0;
  exception_ptr aeStack_38 [8];
  mutex *local_30;
  byte local_28;
  undefined8 local_18;
  
  local_30 = (mutex *)(this + 0x18);
  local_28 = 1;
  auVar1 = mutex::lock(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_30,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004efe84 to 004efe8f has its CatchHandler @ 004efee8 */
  __sub_wait(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,&local_30,param_11,
             param_12,param_13,param_14,param_15,param_16);
  local_18 = 0;
  lVar6 = *(long *)(this + 0x10);
  uVar3 = exception_ptr::~exception_ptr((exception_ptr *)&local_18);
  if (lVar6 == 0) {
    if (local_28 != 0) {
      uVar2 = mutex::unlock(local_30);
      uVar3 = (ulong)uVar2;
    }
    return uVar3;
  }
  auVar1 = exception_ptr::exception_ptr(aeStack_38,(long *)(this + 0x10));
                    /* try { // try from 004efed0 to 004efed7 has its CatchHandler @ 004efed8 */
  puVar4 = (undefined8 *)
           rethrow_exception(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (long *)aeStack_38,extraout_x1,param_11,param_12,param_13,param_14,
                             param_15,param_16);
                    /* catch() { ... } // from try @ 004efed0 with catch @ 004efed8 */
  uVar7 = exception_ptr::~exception_ptr(aeStack_38);
  uVar3 = (ulong)local_28;
  uVar5 = extraout_x1_00;
  if (local_28 != 0) {
    mutex::unlock(local_30);
    uVar5 = extraout_x1_01;
    uVar3 = extraout_x8;
    uVar7 = extraout_d0;
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3,uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar4,uVar5,
                 param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004efcec  std::__ndk1::__assoc_sub_state::set_exception  size=136

/* std::__ndk1::__assoc_sub_state::set_exception(std::exception_ptr) */

int __thiscall
std::__ndk1::__assoc_sub_state::set_exception
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __assoc_sub_state *this,long *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 local_38;
  
  auVar4 = mutex::lock(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (mutex *)(this + 0x18),param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  uVar2 = extraout_x1;
  if (((byte)this[0x70] & 1) == 0) {
    local_38 = 0;
    lVar3 = *(long *)(this + 0x10);
    auVar4 = exception_ptr::~exception_ptr((exception_ptr *)&local_38);
    uVar2 = extraout_x1_00;
    if (lVar3 == 0) {
      exception_ptr::operator=((exception_ptr *)(this + 0x10),param_10);
      *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 4;
      condition_variable::notify_all((condition_variable *)(this + 0x40));
      iVar1 = mutex::unlock((mutex *)(this + 0x18));
      return iVar1;
    }
  }
                    /* try { // try from 004efd6c to 004efd73 has its CatchHandler @ 004efd74 */
                    /* WARNING: Subroutine does not return */
  FUN_004efc04(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,uVar2,param_11,
               param_12,param_13,param_14,param_15,param_16);
}


// ==== 004efd88  std::__ndk1::__assoc_sub_state::set_exception_at_thread_exit  size=136

/* std::__ndk1::__assoc_sub_state::set_exception_at_thread_exit(std::exception_ptr) */

int __thiscall
std::__ndk1::__assoc_sub_state::set_exception_at_thread_exit
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __assoc_sub_state *this,long *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  exception_ptr *peVar2;
  pthread_key_t *ppVar3;
  undefined8 *puVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 local_38;
  
  auVar7 = mutex::lock(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (mutex *)(this + 0x18),param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  uVar5 = extraout_x1;
  if (((byte)this[0x70] & 1) == 0) {
    local_38 = 0;
    lVar6 = *(long *)(this + 0x10);
    auVar7 = exception_ptr::~exception_ptr((exception_ptr *)&local_38);
    uVar5 = extraout_x1_00;
    if (lVar6 == 0) {
      peVar2 = exception_ptr::operator=((exception_ptr *)(this + 0x10),param_10);
                    /* try { // try from 004efdd8 to 004efe0f has its CatchHandler @ 004efe10 */
      ppVar3 = (pthread_key_t *)
               __thread_local_data(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,
                                   param_8,peVar2,extraout_x1_01,param_11,param_12,param_13,param_14
                                   ,param_15,param_16);
      puVar4 = (undefined8 *)pthread_getspecific(*ppVar3);
      __thread_struct::__make_ready_at_thread_exit
                (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar4,
                 (__shared_count *)this,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar1 = mutex::unlock((mutex *)(this + 0x18));
      return iVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004efc04(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,uVar5,param_11,
               param_12,param_13,param_14,param_15,param_16);
}


// ==== 004efb80  std::__ndk1::__assoc_sub_state::set_value  size=112

/* std::__ndk1::__assoc_sub_state::set_value() */

int __thiscall
std::__ndk1::__assoc_sub_state::set_value
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __assoc_sub_state *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 local_28;
  
  auVar4 = mutex::lock(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (mutex *)(this + 0x18),param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  uVar2 = extraout_x1;
  if (((byte)this[0x70] & 1) == 0) {
    lVar3 = *(long *)(this + 0x10);
    local_28 = 0;
    auVar4 = exception_ptr::~exception_ptr((exception_ptr *)&local_28);
    uVar2 = extraout_x1_00;
    if (lVar3 == 0) {
      *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 5;
      condition_variable::notify_all((condition_variable *)(this + 0x40));
      iVar1 = mutex::unlock((mutex *)(this + 0x18));
      return iVar1;
    }
  }
                    /* try { // try from 004efbe8 to 004efbef has its CatchHandler @ 004efbf0 */
                    /* WARNING: Subroutine does not return */
  FUN_004efc04(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,uVar2,param_11,
               param_12,param_13,param_14,param_15,param_16);
}


// ==== 004efc60  std::__ndk1::__assoc_sub_state::set_value_at_thread_exit  size=120

/* std::__ndk1::__assoc_sub_state::set_value_at_thread_exit() */

int __thiscall
std::__ndk1::__assoc_sub_state::set_value_at_thread_exit
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __assoc_sub_state *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 uVar2;
  pthread_key_t *ppVar3;
  undefined8 *puVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 local_28;
  
  auVar7 = mutex::lock(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (mutex *)(this + 0x18),param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  uVar5 = extraout_x1;
  if (((byte)this[0x70] & 1) == 0) {
    lVar6 = *(long *)(this + 0x10);
    local_28 = 0;
    uVar2 = exception_ptr::~exception_ptr((exception_ptr *)&local_28);
    uVar5 = extraout_x1_00;
    auVar7 = extraout_q0;
    if (lVar6 == 0) {
      *(uint *)(this + 0x70) = *(uint *)(this + 0x70) | 1;
                    /* try { // try from 004efca4 to 004efcd7 has its CatchHandler @ 004efcd8 */
      ppVar3 = (pthread_key_t *)
               __thread_local_data(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,
                                   param_8,uVar2,extraout_x1_00,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
      puVar4 = (undefined8 *)pthread_getspecific(*ppVar3);
      __thread_struct::__make_ready_at_thread_exit
                (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar4,
                 (__shared_count *)this,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar1 = mutex::unlock((mutex *)(this + 0x18));
      return iVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004efc04(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,uVar5,param_11,
               param_12,param_13,param_14,param_15,param_16);
}


// ==== 004eff6c  std::__ndk1::__assoc_sub_state::wait  size=72

/* std::__ndk1::__assoc_sub_state::wait() */

ulong __thiscall
std::__ndk1::__assoc_sub_state::wait
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          __assoc_sub_state *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  mutex *local_20;
  char local_18;
  
  local_20 = (mutex *)(this + 0x18);
  local_18 = '\x01';
  auVar3 = mutex::lock(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_20,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004eff8c to 004eff97 has its CatchHandler @ 004effb4 */
  uVar2 = __sub_wait(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,&local_20,
                     param_11,param_12,param_13,param_14,param_15,param_16);
  if (local_18 != '\0') {
    uVar1 = mutex::unlock(local_20);
    uVar2 = (ulong)uVar1;
  }
  return uVar2;
}


// ==== 004f0344  std::__ndk1::__assoc_sub_state::~__assoc_sub_state  size=72

void __thiscall std::__ndk1::__assoc_sub_state::~__assoc_sub_state(__assoc_sub_state *this)

{
  this->vftablePtr = (__assoc_sub_state_vftable *)(PTR_vtable_00524988 + 0x10);
  condition_variable::~condition_variable((condition_variable *)&(this->data).offset_0x38);
  mutex::~mutex((mutex *)&(this->data).offset_0x10);
  exception_ptr::~exception_ptr((exception_ptr *)&(this->data).offset_0x8);
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  return;
}


// ==== 004f038c  std::__ndk1::__assoc_sub_state::~__assoc_sub_state  size=80

void __thiscall std::__ndk1::__assoc_sub_state::~__assoc_sub_state(__assoc_sub_state *this)

{
  this->vftablePtr = (__assoc_sub_state_vftable *)(PTR_vtable_00524988 + 0x10);
  condition_variable::~condition_variable((condition_variable *)&(this->data).offset_0x38);
  mutex::~mutex((mutex *)&(this->data).offset_0x10);
  exception_ptr::~exception_ptr((exception_ptr *)&(this->data).offset_0x8);
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  operator_delete(this);
  return;
}


// ==== 004e8c88  std::__ndk1::__basic_string_common<true>::__throw_length_error  size=16

/* std::__ndk1::__basic_string_common<true>::__throw_length_error() const */

void std::__ndk1::__basic_string_common<true>::__throw_length_error
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
                    /* WARNING: Subroutine does not return */
  FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,"basic_string",
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004e8c98  std::__ndk1::__basic_string_common<true>::__throw_out_of_range  size=16

/* std::__ndk1::__basic_string_common<true>::__throw_out_of_range() const */

void std::__ndk1::__basic_string_common<true>::__throw_out_of_range
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e4aac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,"basic_string",
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004e8370  std::__ndk1::__call_once  size=208

/* std::__ndk1::__call_once(unsigned long volatile&, void*, void (*)(void*)) */

int std::__ndk1::__call_once(long *param_1,undefined8 param_2,undefined *param_3)

{
  int iVar1;
  long lVar2;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_005653a0);
  lVar2 = *param_1;
  while (lVar2 == 1) {
    pthread_cond_wait((pthread_cond_t *)&DAT_005653c8,(pthread_mutex_t *)&DAT_005653a0);
    lVar2 = *param_1;
  }
  if (*param_1 != 0) {
    iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_005653a0);
    return iVar1;
  }
  *param_1 = 1;
                    /* try { // try from 004e83f0 to 004e842f has its CatchHandler @ 004e8440 */
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_005653a0);
  (*(code *)param_3)(param_2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_005653a0);
  *param_1 = -1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_005653a0);
  iVar1 = pthread_cond_broadcast((pthread_cond_t *)&DAT_005653c8);
  return iVar1;
}


// ==== 004d6230  std::__ndk1::__check_grouping  size=240

/* std::__ndk1::__check_grouping(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned int*, unsigned int*, unsigned int&) */

void std::__ndk1::__check_grouping(byte *param_1,uint *param_2,uint *param_3,undefined4 *param_4)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  uint *puVar5;
  ulong uVar6;
  uint *puVar7;
  uint *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  
  bVar3 = *param_1;
  uVar6 = (ulong)bVar3;
  bVar11 = bVar3 & 1;
  uVar1 = (ulong)(bVar3 >> 1);
  if ((bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if ((4 < (long)param_3 - (long)param_2) && (uVar1 != 0)) {
    puVar5 = param_3 + -1;
    if ((param_2 != param_3) && (param_2 < puVar5)) {
      puVar7 = param_2 + 1;
      puVar8 = puVar5;
      do {
        uVar2 = puVar7[-1];
        puVar7[-1] = *puVar8;
        *puVar8 = uVar2;
        bVar4 = puVar7 < puVar8 + -1;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + -1;
      } while (bVar4);
      uVar6 = (ulong)*param_1;
      bVar11 = *param_1 & 1;
    }
    pbVar9 = *(byte **)(param_1 + 0x10);
    if (bVar11 == 0) {
      pbVar9 = param_1 + 1;
    }
    pbVar10 = pbVar9;
    if (param_2 < puVar5) {
      uVar1 = uVar6 >> 1;
      if (bVar11 != 0) {
        uVar1 = *(ulong *)(param_1 + 8);
      }
      do {
        bVar11 = *pbVar10;
        if (((bVar11 != 0) && (bVar11 != 0xff)) && (*param_2 != (uint)bVar11)) goto LAB_004d6314;
        param_2 = param_2 + 1;
        if (1 < (long)(pbVar9 + (uVar1 - (long)pbVar10))) {
          pbVar10 = pbVar10 + 1;
        }
      } while (param_2 < puVar5);
    }
    bVar11 = *pbVar10;
    if (((bVar11 != 0) && (bVar11 != 0xff)) && ((uint)bVar11 <= *puVar5 - 1)) {
LAB_004d6314:
      *param_4 = 4;
    }
  }
  return;
}


// ==== 004cba00  std::__ndk1::__cloc  size=92

/* std::__ndk1::__cloc() */

__locale_t
std::__ndk1::__cloc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 uVar2;
  
  if (((DAT_00564358 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00564358,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 004cba34 to 004cba47 has its CatchHandler @ 004cba5c */
    uVar2 = 0;
    DAT_00564350 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    __cxa_guard_release((undefined4 *)&DAT_00564358,extraout_x1,uVar2,param_4,param_5,param_6,
                        param_7,param_8);
  }
  return DAT_00564350;
}


// ==== 004e0054  std::__ndk1::__codecvt_utf16<char16_t,false>::do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf16<char16_t, false>::do_always_noconv() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,false>::do_always_noconv
          (__codecvt_utf16<char16_t,false> *this)

{
  return 0;
}


// ==== 004e004c  std::__ndk1::__codecvt_utf16<char16_t,false>::do_encoding  size=8

/* std::__ndk1::__codecvt_utf16<char16_t, false>::do_encoding() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,false>::do_encoding(__codecvt_utf16<char16_t,false> *this)

{
  return 0;
}


// ==== 004dffb0  std::__ndk1::__codecvt_utf16<char16_t,false>::do_in  size=144

/* std::__ndk1::__codecvt_utf16<char16_t, false>::do_in(mbstate_t&, char const*, char const*, char
   const*&, char16_t*, char16_t*, char16_t*&) const */

undefined1 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,false>::do_in
          (__codecvt_utf16<char16_t,false> *this,undefined8 param_2_00,byte *param_2,byte *param_3,
          ulong *param_4,ushort *param_5,ushort *param_6,undefined8 *param_7)

{
  ushort uVar1;
  undefined1 uVar2;
  ushort *puVar3;
  __locale_t p_Var4;
  
  if (((1 < (long)param_3 - (long)param_2) && ((*(uint *)&this[1].vftablePtr >> 2 & 1) != 0)) &&
     (*param_2 == 0xfe)) {
    param_2 = param_2 + (ulong)(param_2[1] == 0xff) * 2;
  }
  if (param_2 < param_3 + -1) {
    p_Var4 = (this->data).offset_0x8;
    uVar2 = 2;
    puVar3 = param_5;
    while (param_5 = puVar3, puVar3 < param_6) {
      if (((*param_2 & 0xf8) == 0xd8) ||
         (uVar1 = CONCAT11(*param_2,param_2[1]), p_Var4 < (__locale_t)(ulong)uVar1))
      goto LAB_004e0034;
      param_2 = param_2 + 2;
      param_5 = puVar3 + 1;
      *puVar3 = uVar1;
      puVar3 = param_5;
      if (param_3 + -1 <= param_2) break;
    }
  }
  uVar2 = param_2 < param_3;
LAB_004e0034:
  *param_4 = (ulong)param_2;
  *param_7 = param_5;
  return uVar2;
}


// ==== 004e005c  std::__ndk1::__codecvt_utf16<char16_t,false>::do_length  size=148

/* std::__ndk1::__codecvt_utf16<char16_t, false>::do_length(mbstate_t&, char const*, char const*,
   unsigned long) const */

int __thiscall
std::__ndk1::__codecvt_utf16<char16_t,false>::do_length
          (__codecvt_utf16<char16_t,false> *this,undefined8 param_2_00,byte *param_2,long param_3,
          ulong param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  
  iVar3 = (int)param_2;
  if (((1 < param_3 - (long)param_2) && ((*(uint *)&this[1].vftablePtr >> 2 & 1) != 0)) &&
     (*param_2 == 0xfe)) {
    param_2 = param_2 + (ulong)(param_2[1] == 0xff) * 2;
  }
  if ((param_4 != 0) && (param_2 < (byte *)(param_3 + -1))) {
    uVar4 = 1;
    do {
      if ((*param_2 & 0xf8) == 0xd8) break;
      bVar1 = (__locale_t)(ulong)CONCAT11(*param_2,param_2[1]) <= (this->data).offset_0x8;
      param_2 = param_2 + (ulong)bVar1 * 2;
      bVar2 = uVar4 < param_4;
      uVar4 = uVar4 + 1;
    } while ((bVar1 && param_2 < (byte *)(param_3 + -1)) && bVar2);
  }
  return (int)param_2 - iVar3;
}


// ==== 004e00f0  std::__ndk1::__codecvt_utf16<char16_t,false>::do_max_length  size=24

/* std::__ndk1::__codecvt_utf16<char16_t, false>::do_max_length() const */

undefined4 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,false>::do_max_length(__codecvt_utf16<char16_t,false> *this)

{
  undefined4 uVar1;
  
  uVar1 = 2;
  if (((ulong)this[1].vftablePtr & 4) != 0) {
    uVar1 = 4;
  }
  return uVar1;
}


// ==== 004dff18  std::__ndk1::__codecvt_utf16<char16_t,false>::do_out  size=152

/* std::__ndk1::__codecvt_utf16<char16_t, false>::do_out(mbstate_t&, char16_t const*, char16_t
   const*, char16_t const*&, char*, char*, char*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,false>::do_out
          (__codecvt_utf16<char16_t,false> *this,undefined8 param_2_00,ushort *param_2,
          ushort *param_3,ulong *param_4,undefined2 *param_5,long param_6,undefined8 *param_7)

{
  undefined2 *puVar1;
  ushort uVar2;
  undefined8 uVar3;
  __locale_t p_Var4;
  long lVar5;
  
  p_Var4 = (this->data).offset_0x8;
  if ((*(byte *)&this[1].vftablePtr >> 1 & 1) != 0) {
    if (param_6 - (long)param_5 < 2) {
LAB_004dff30:
      uVar3 = 1;
      goto LAB_004dffa4;
    }
    *param_5 = 0xfffe;
    param_5 = param_5 + 1;
  }
  if (param_2 < param_3) {
    lVar5 = param_6 - (long)param_5;
    do {
      uVar2 = *param_2;
      if ((uVar2 & 0xf800) == 0xd800 || p_Var4 < (__locale_t)(ulong)uVar2) {
        uVar3 = 2;
        goto LAB_004dffa4;
      }
      if (lVar5 < 2) goto LAB_004dff30;
      puVar1 = param_5 + 1;
      *(char *)((long)param_5 + 1) = (char)uVar2;
      param_2 = param_2 + 1;
      *(char *)param_5 = (char)(uVar2 >> 8);
      param_5 = puVar1;
      lVar5 = lVar5 + -2;
    } while (param_2 < param_3);
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
  }
LAB_004dffa4:
  *param_4 = (ulong)param_2;
  *param_7 = param_5;
  return uVar3;
}


// ==== 004e0040  std::__ndk1::__codecvt_utf16<char16_t,false>::do_unshift  size=12

/* std::__ndk1::__codecvt_utf16<char16_t, false>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,false>::do_unshift
          (__codecvt_utf16<char16_t,false> *this,undefined8 param_2_00,undefined8 param_2,
          undefined8 param_4_00,undefined8 *param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e63c0  std::__ndk1::__codecvt_utf16<char16_t,true>::deleting_destructor  size=24

void __thiscall
std::__ndk1::__codecvt_utf16<char16_t,true>::deleting_destructor
          (__codecvt_utf16<char16_t,true> *this)

{
  ~__codecvt_utf16<char16_t,true>();
  operator_delete(this);
  return;
}


// ==== 004e0244  std::__ndk1::__codecvt_utf16<char16_t,true>::do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf16<char16_t, true>::do_always_noconv() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,true>::do_always_noconv(__codecvt_utf16<char16_t,true> *this)

{
  return 0;
}


// ==== 004e023c  std::__ndk1::__codecvt_utf16<char16_t,true>::do_encoding  size=8

/* std::__ndk1::__codecvt_utf16<char16_t, true>::do_encoding() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,true>::do_encoding(__codecvt_utf16<char16_t,true> *this)

{
  return 0;
}


// ==== 004e01a0  std::__ndk1::__codecvt_utf16<char16_t,true>::do_in  size=144

/* std::__ndk1::__codecvt_utf16<char16_t, true>::do_in(mbstate_t&, char const*, char const*, char
   const*&, char16_t*, char16_t*, char16_t*&) const */

undefined1 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,true>::do_in
          (__codecvt_utf16<char16_t,true> *this,undefined8 param_2_00,char *param_2,char *param_3,
          ulong *param_4,ushort *param_5,ushort *param_6,undefined8 *param_7)

{
  ushort uVar1;
  undefined1 uVar2;
  ushort *puVar3;
  __locale_t p_Var4;
  
  if (((1 < (long)param_3 - (long)param_2) && ((*(uint *)&this[1].vftablePtr >> 2 & 1) != 0)) &&
     (*param_2 == -1)) {
    param_2 = param_2 + (ulong)(param_2[1] == -2) * 2;
  }
  if (param_2 < param_3 + -1) {
    p_Var4 = (this->data).offset_0x8;
    uVar2 = 2;
    puVar3 = param_5;
    while (param_5 = puVar3, puVar3 < param_6) {
      if (((param_2[1] & 0xf8U) == 0xd8) ||
         (uVar1 = CONCAT11(param_2[1],*param_2), p_Var4 < (__locale_t)(ulong)uVar1))
      goto LAB_004e0224;
      param_2 = param_2 + 2;
      param_5 = puVar3 + 1;
      *puVar3 = uVar1;
      puVar3 = param_5;
      if (param_3 + -1 <= param_2) break;
    }
  }
  uVar2 = param_2 < param_3;
LAB_004e0224:
  *param_4 = (ulong)param_2;
  *param_7 = param_5;
  return uVar2;
}


// ==== 004e024c  std::__ndk1::__codecvt_utf16<char16_t,true>::do_length  size=148

/* std::__ndk1::__codecvt_utf16<char16_t, true>::do_length(mbstate_t&, char const*, char const*,
   unsigned long) const */

int __thiscall
std::__ndk1::__codecvt_utf16<char16_t,true>::do_length
          (__codecvt_utf16<char16_t,true> *this,undefined8 param_2_00,char *param_2,long param_3,
          ulong param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  
  iVar3 = (int)param_2;
  if (((1 < param_3 - (long)param_2) && ((*(uint *)&this[1].vftablePtr >> 2 & 1) != 0)) &&
     (*param_2 == -1)) {
    param_2 = param_2 + (ulong)(param_2[1] == -2) * 2;
  }
  if ((param_4 != 0) && (param_2 < (char *)(param_3 + -1))) {
    uVar4 = 1;
    do {
      if ((param_2[1] & 0xf8U) == 0xd8) break;
      bVar1 = (__locale_t)(ulong)CONCAT11(param_2[1],*param_2) <= (this->data).offset_0x8;
      param_2 = param_2 + (ulong)bVar1 * 2;
      bVar2 = uVar4 < param_4;
      uVar4 = uVar4 + 1;
    } while ((bVar1 && param_2 < (char *)(param_3 + -1)) && bVar2);
  }
  return (int)param_2 - iVar3;
}


// ==== 004e02e0  std::__ndk1::__codecvt_utf16<char16_t,true>::do_max_length  size=24

/* std::__ndk1::__codecvt_utf16<char16_t, true>::do_max_length() const */

undefined4 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,true>::do_max_length(__codecvt_utf16<char16_t,true> *this)

{
  undefined4 uVar1;
  
  uVar1 = 2;
  if (((ulong)this[1].vftablePtr & 4) != 0) {
    uVar1 = 4;
  }
  return uVar1;
}


// ==== 004e0108  std::__ndk1::__codecvt_utf16<char16_t,true>::do_out  size=152

/* std::__ndk1::__codecvt_utf16<char16_t, true>::do_out(mbstate_t&, char16_t const*, char16_t
   const*, char16_t const*&, char*, char*, char*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,true>::do_out
          (__codecvt_utf16<char16_t,true> *this,undefined8 param_2_00,ushort *param_2,
          ushort *param_3,ulong *param_4,undefined2 *param_5,long param_6,undefined8 *param_7)

{
  undefined2 *puVar1;
  ushort uVar2;
  undefined8 uVar3;
  __locale_t p_Var4;
  long lVar5;
  
  p_Var4 = (this->data).offset_0x8;
  if ((*(byte *)&this[1].vftablePtr >> 1 & 1) != 0) {
    if (param_6 - (long)param_5 < 2) {
LAB_004e0120:
      uVar3 = 1;
      goto LAB_004e0194;
    }
    *param_5 = 0xfeff;
    param_5 = param_5 + 1;
  }
  if (param_2 < param_3) {
    lVar5 = param_6 - (long)param_5;
    do {
      uVar2 = *param_2;
      if ((uVar2 & 0xf800) == 0xd800 || p_Var4 < (__locale_t)(ulong)uVar2) {
        uVar3 = 2;
        goto LAB_004e0194;
      }
      if (lVar5 < 2) goto LAB_004e0120;
      puVar1 = param_5 + 1;
      *(char *)param_5 = (char)uVar2;
      param_2 = param_2 + 1;
      *(char *)((long)param_5 + 1) = (char)(uVar2 >> 8);
      param_5 = puVar1;
      lVar5 = lVar5 + -2;
    } while (param_2 < param_3);
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
  }
LAB_004e0194:
  *param_4 = (ulong)param_2;
  *param_7 = param_5;
  return uVar3;
}


// ==== 004e0230  std::__ndk1::__codecvt_utf16<char16_t,true>::do_unshift  size=12

/* std::__ndk1::__codecvt_utf16<char16_t, true>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char16_t,true>::do_unshift
          (__codecvt_utf16<char16_t,true> *this,undefined8 param_2_00,undefined8 param_2,
          undefined8 param_4_00,undefined8 *param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e657c  std::__ndk1::__codecvt_utf16<char16_t,true>::~__codecvt_utf16<char16_t,true>  size=4

/* std::__ndk1::__widen_from_utf8<32ul>::~__widen_from_utf8() */

void __thiscall std::__ndk1::__codecvt_utf16<char16_t,true>::~__codecvt_utf16<char16_t,true>(void)

{
  return;
}


// ==== 004e03d4  std::__ndk1::__codecvt_utf16<char32_t,false>::do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf16<char32_t, false>::do_always_noconv() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char32_t,false>::do_always_noconv
          (__codecvt_utf16<char32_t,false> *this)

{
  return 0;
}


// ==== 004e03cc  std::__ndk1::__codecvt_utf16<char32_t,false>::do_encoding  size=8

/* std::__ndk1::__codecvt_utf16<char32_t, false>::do_encoding() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char32_t,false>::do_encoding(__codecvt_utf16<char32_t,false> *this)

{
  return 0;
}


// ==== 004e035c  std::__ndk1::__codecvt_utf16<char32_t,false>::do_in  size=100

/* std::__ndk1::__codecvt_utf16<char32_t, false>::do_in(mbstate_t&, char const*, char const*, char
   const*&, char32_t*, char32_t*, char32_t*&) const */

bool __thiscall
std::__ndk1::__codecvt_utf16<char32_t,false>::do_in
          (__codecvt_utf16<char32_t,false> *this,undefined8 param_2_00,long param_2,byte *param_3,
          long *param_4,ulong param_5,undefined4 *param_6,ulong *param_7)

{
  bool bVar1;
  ulong local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  bVar1 = FUN_004df874(param_2,param_3,&lStack_18,param_5,param_6,&local_28,
                       (ulong)(this->data).offset_0x8,*(uint *)&this[1].vftablePtr);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return bVar1;
}


// ==== 004e03dc  std::__ndk1::__codecvt_utf16<char32_t,false>::do_length  size=28

/* std::__ndk1::__codecvt_utf16<char32_t, false>::do_length(mbstate_t&, char const*, char const*,
   unsigned long) const */

int __thiscall
std::__ndk1::__codecvt_utf16<char32_t,false>::do_length
          (__codecvt_utf16<char32_t,false> *this,undefined8 param_2_00,byte *param_2,long param_3,
          ulong param_4)

{
  int iVar1;
  
  iVar1 = FUN_004df9c8(param_2,param_3,param_4,(ulong)(this->data).offset_0x8,
                       *(uint *)&this[1].vftablePtr);
  return iVar1;
}


// ==== 004e03f8  std::__ndk1::__codecvt_utf16<char32_t,false>::do_max_length  size=24

/* std::__ndk1::__codecvt_utf16<char32_t, false>::do_max_length() const */

undefined4 __thiscall
std::__ndk1::__codecvt_utf16<char32_t,false>::do_max_length(__codecvt_utf16<char32_t,false> *this)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  if (((ulong)this[1].vftablePtr & 4) != 0) {
    uVar1 = 6;
  }
  return uVar1;
}


// ==== 004e02f8  std::__ndk1::__codecvt_utf16<char32_t,false>::do_out  size=100

/* std::__ndk1::__codecvt_utf16<char32_t, false>::do_out(mbstate_t&, char32_t const*, char32_t
   const*, char32_t const*&, char*, char*, char*&) const */

void __thiscall
std::__ndk1::__codecvt_utf16<char32_t,false>::do_out
          (__codecvt_utf16<char32_t,false> *this,undefined8 param_2_00,long param_2,uint *param_3,
          long *param_4,undefined1 *param_5,long param_6,undefined8 *param_7)

{
  undefined1 *local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004df6f4(param_2,param_3,&lStack_18,param_5,param_6,(long *)&local_28,
               (ulong)(this->data).offset_0x8,*(uint *)&this[1].vftablePtr);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004e03c0  std::__ndk1::__codecvt_utf16<char32_t,false>::do_unshift  size=12

/* std::__ndk1::__codecvt_utf16<char32_t, false>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char32_t,false>::do_unshift
          (__codecvt_utf16<char32_t,false> *this,undefined8 param_2_00,undefined8 param_2,
          undefined8 param_4_00,undefined8 *param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e04ec  std::__ndk1::__codecvt_utf16<char32_t,true>::do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf16<char32_t, true>::do_always_noconv() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char32_t,true>::do_always_noconv(__codecvt_utf16<char32_t,true> *this)

{
  return 0;
}


// ==== 004e04e4  std::__ndk1::__codecvt_utf16<char32_t,true>::do_encoding  size=8

/* std::__ndk1::__codecvt_utf16<char32_t, true>::do_encoding() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char32_t,true>::do_encoding(__codecvt_utf16<char32_t,true> *this)

{
  return 0;
}


// ==== 004e0474  std::__ndk1::__codecvt_utf16<char32_t,true>::do_in  size=100

/* std::__ndk1::__codecvt_utf16<char32_t, true>::do_in(mbstate_t&, char const*, char const*, char
   const*&, char32_t*, char32_t*, char32_t*&) const */

bool __thiscall
std::__ndk1::__codecvt_utf16<char32_t,true>::do_in
          (__codecvt_utf16<char32_t,true> *this,undefined8 param_2_00,long param_2,ushort *param_3,
          long *param_4,ulong param_5,undefined4 *param_6,ulong *param_7)

{
  bool bVar1;
  ulong local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  bVar1 = FUN_004dfcc0(param_2,param_3,&lStack_18,param_5,param_6,&local_28,
                       (ulong)(this->data).offset_0x8,*(uint *)&this[1].vftablePtr);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return bVar1;
}


// ==== 004e04f4  std::__ndk1::__codecvt_utf16<char32_t,true>::do_length  size=28

/* std::__ndk1::__codecvt_utf16<char32_t, true>::do_length(mbstate_t&, char const*, char const*,
   unsigned long) const */

int __thiscall
std::__ndk1::__codecvt_utf16<char32_t,true>::do_length
          (__codecvt_utf16<char32_t,true> *this,undefined8 param_2_00,ushort *param_2,long param_3,
          ulong param_4)

{
  int iVar1;
  
  iVar1 = FUN_004dfe14(param_2,param_3,param_4,(ulong)(this->data).offset_0x8,
                       *(uint *)&this[1].vftablePtr);
  return iVar1;
}


// ==== 004e0510  std::__ndk1::__codecvt_utf16<char32_t,true>::do_max_length  size=24

/* std::__ndk1::__codecvt_utf16<char32_t, true>::do_max_length() const */

undefined4 __thiscall
std::__ndk1::__codecvt_utf16<char32_t,true>::do_max_length(__codecvt_utf16<char32_t,true> *this)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  if (((ulong)this[1].vftablePtr & 4) != 0) {
    uVar1 = 6;
  }
  return uVar1;
}


// ==== 004e0410  std::__ndk1::__codecvt_utf16<char32_t,true>::do_out  size=100

/* std::__ndk1::__codecvt_utf16<char32_t, true>::do_out(mbstate_t&, char32_t const*, char32_t
   const*, char32_t const*&, char*, char*, char*&) const */

void __thiscall
std::__ndk1::__codecvt_utf16<char32_t,true>::do_out
          (__codecvt_utf16<char32_t,true> *this,undefined8 param_2_00,long param_2,uint *param_3,
          long *param_4,undefined1 *param_5,long param_6,undefined8 *param_7)

{
  undefined1 *local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004dfb30(param_2,param_3,&lStack_18,param_5,param_6,(long *)&local_28,
               (ulong)(this->data).offset_0x8,*(uint *)&this[1].vftablePtr);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004e04d8  std::__ndk1::__codecvt_utf16<char32_t,true>::do_unshift  size=12

/* std::__ndk1::__codecvt_utf16<char32_t, true>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<char32_t,true>::do_unshift
          (__codecvt_utf16<char32_t,true> *this,undefined8 param_2_00,undefined8 param_2,
          undefined8 param_4_00,undefined8 *param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004df9a4  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf16<wchar_t, false>::do_always_noconv() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,false>::do_always_noconv(__codecvt_utf16<wchar_t,false> *this)

{
  return 0;
}


// ==== 004df99c  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_encoding  size=8

/* std::__ndk1::__codecvt_utf16<wchar_t, false>::do_encoding() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,false>::do_encoding(__codecvt_utf16<wchar_t,false> *this)

{
  return 0;
}


// ==== 004df810  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_in  size=100

/* std::__ndk1::__codecvt_utf16<wchar_t, false>::do_in(mbstate_t&, char const*, char const*, char
   const*&, wchar_t*, wchar_t*, wchar_t*&) const */

bool __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,false>::do_in
          (__codecvt_utf16<wchar_t,false> *this,undefined8 param_2_00,long param_2,byte *param_3,
          long *param_4,ulong param_5,undefined4 *param_6,ulong *param_7)

{
  bool bVar1;
  ulong local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  bVar1 = FUN_004df874(param_2,param_3,&lStack_18,param_5,param_6,&local_28,
                       (ulong)this[1].vftablePtr,(uint)this[1].data.offset_0x0);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return bVar1;
}


// ==== 004df9ac  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_length  size=28

/* std::__ndk1::__codecvt_utf16<wchar_t, false>::do_length(mbstate_t&, char const*, char const*,
   unsigned long) const */

int __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,false>::do_length
          (__codecvt_utf16<wchar_t,false> *this,undefined8 param_2_00,byte *param_2,long param_3,
          ulong param_4)

{
  int iVar1;
  
  iVar1 = FUN_004df9c8(param_2,param_3,param_4,(ulong)this[1].vftablePtr,
                       (uint)this[1].data.offset_0x0);
  return iVar1;
}


// ==== 004dfab4  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_max_length  size=24

/* std::__ndk1::__codecvt_utf16<wchar_t, false>::do_max_length() const */

undefined4 __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,false>::do_max_length(__codecvt_utf16<wchar_t,false> *this)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  if ((this[1].data.offset_0x0 & 4) != 0) {
    uVar1 = 6;
  }
  return uVar1;
}


// ==== 004df690  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_out  size=100

/* std::__ndk1::__codecvt_utf16<wchar_t, false>::do_out(mbstate_t&, wchar_t const*, wchar_t const*,
   wchar_t const*&, char*, char*, char*&) const */

void __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,false>::do_out
          (__codecvt_utf16<wchar_t,false> *this,undefined8 param_2_00,long param_2,uint *param_3,
          long *param_4,undefined1 *param_5,long param_6,undefined8 *param_7)

{
  undefined1 *local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004df6f4(param_2,param_3,&lStack_18,param_5,param_6,(long *)&local_28,
               (ulong)this[1].vftablePtr,(uint)this[1].data.offset_0x0);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004df990  std::__ndk1::__codecvt_utf16<wchar_t,false>::do_unshift  size=12

/* std::__ndk1::__codecvt_utf16<wchar_t, false>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,false>::do_unshift
          (__codecvt_utf16<wchar_t,false> *this,undefined8 param_2_00,undefined8 param_2,
          undefined8 param_4_00,undefined8 *param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e63a8  std::__ndk1::__codecvt_utf16<wchar_t,true>::deleting_destructor  size=24

void __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,true>::deleting_destructor
          (__codecvt_utf16<wchar_t,true> *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  ~__codecvt_utf16<wchar_t,true>(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  operator_delete(this);
  return;
}


// ==== 004dfdf0  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf16<wchar_t, true>::do_always_noconv() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,true>::do_always_noconv(__codecvt_utf16<wchar_t,true> *this)

{
  return 0;
}


// ==== 004dfde8  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_encoding  size=8

/* std::__ndk1::__codecvt_utf16<wchar_t, true>::do_encoding() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,true>::do_encoding(__codecvt_utf16<wchar_t,true> *this)

{
  return 0;
}


// ==== 004dfc5c  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_in  size=100

/* std::__ndk1::__codecvt_utf16<wchar_t, true>::do_in(mbstate_t&, char const*, char const*, char
   const*&, wchar_t*, wchar_t*, wchar_t*&) const */

bool __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,true>::do_in
          (__codecvt_utf16<wchar_t,true> *this,undefined8 param_2_00,long param_2,ushort *param_3,
          long *param_4,ulong param_5,undefined4 *param_6,ulong *param_7)

{
  bool bVar1;
  ulong local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  bVar1 = FUN_004dfcc0(param_2,param_3,&lStack_18,param_5,param_6,&local_28,
                       (ulong)this[1].vftablePtr,(uint)this[1].data.offset_0x0);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return bVar1;
}


// ==== 004dfdf8  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_length  size=28

/* std::__ndk1::__codecvt_utf16<wchar_t, true>::do_length(mbstate_t&, char const*, char const*,
   unsigned long) const */

int __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,true>::do_length
          (__codecvt_utf16<wchar_t,true> *this,undefined8 param_2_00,ushort *param_2,long param_3,
          ulong param_4)

{
  int iVar1;
  
  iVar1 = FUN_004dfe14(param_2,param_3,param_4,(ulong)this[1].vftablePtr,
                       (uint)this[1].data.offset_0x0);
  return iVar1;
}


// ==== 004dff00  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_max_length  size=24

/* std::__ndk1::__codecvt_utf16<wchar_t, true>::do_max_length() const */

undefined4 __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,true>::do_max_length(__codecvt_utf16<wchar_t,true> *this)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  if ((this[1].data.offset_0x0 & 4) != 0) {
    uVar1 = 6;
  }
  return uVar1;
}


// ==== 004dfacc  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_out  size=100

/* std::__ndk1::__codecvt_utf16<wchar_t, true>::do_out(mbstate_t&, wchar_t const*, wchar_t const*,
   wchar_t const*&, char*, char*, char*&) const */

void __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,true>::do_out
          (__codecvt_utf16<wchar_t,true> *this,undefined8 param_2_00,long param_2,uint *param_3,
          long *param_4,undefined1 *param_5,long param_6,undefined8 *param_7)

{
  undefined1 *local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004dfb30(param_2,param_3,&lStack_18,param_5,param_6,(long *)&local_28,
               (ulong)this[1].vftablePtr,(uint)this[1].data.offset_0x0);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004dfddc  std::__ndk1::__codecvt_utf16<wchar_t,true>::do_unshift  size=12

/* std::__ndk1::__codecvt_utf16<wchar_t, true>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,true>::do_unshift
          (__codecvt_utf16<wchar_t,true> *this,undefined8 param_2_00,undefined8 param_2,
          undefined8 param_4_00,undefined8 *param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e63d8  std::__ndk1::__codecvt_utf16<wchar_t,true>::~__codecvt_utf16<wchar_t,true>  size=68

/* std::__ndk1::codecvt<wchar_t, char, mbstate_t>::~codecvt() */

void __thiscall
std::__ndk1::__codecvt_utf16<wchar_t,true>::~__codecvt_utf16<wchar_t,true>
          (__codecvt_utf16<wchar_t,true> *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  __locale_t p_Var1;
  __locale_t p_Var2;
  
  p_Var2 = (this->data).offset_0x8;
  this->vftablePtr = (__codecvt_utf16<wchar_t,true>_vftable *)(PTR_vtable_00524910 + 0x10);
                    /* try { // try from 004e63f8 to 004e640b has its CatchHandler @ 004e641c */
  p_Var1 = __cloc(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (p_Var2 != p_Var1) {
    freelocale((this->data).offset_0x8);
  }
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  return;
}


// ==== 004df3ec  std::__ndk1::__codecvt_utf8<char16_t>::do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf8<char16_t>::do_always_noconv() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<char16_t>::do_always_noconv(__codecvt_utf8<char16_t> *this)

{
  return 0;
}


// ==== 004df3e4  std::__ndk1::__codecvt_utf8<char16_t>::do_encoding  size=8

/* std::__ndk1::__codecvt_utf8<char16_t>::do_encoding() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<char16_t>::do_encoding(__codecvt_utf8<char16_t> *this)

{
  return 0;
}


// ==== 004df274  std::__ndk1::__codecvt_utf8<char16_t>::do_in  size=356

/* std::__ndk1::__codecvt_utf8<char16_t>::do_in(mbstate_t&, char const*, char const*, char const*&,
   char16_t*, char16_t*, char16_t*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<char16_t>::do_in
          (__codecvt_utf8<char16_t> *this,undefined8 param_2_00,byte *param_2,byte *param_3,
          ulong *param_4,undefined2 *param_5,undefined2 *param_6,undefined8 *param_7)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined2 *puVar7;
  __locale_t p_Var8;
  byte bVar9;
  __locale_t p_Var10;
  ulong uVar11;
  long lVar12;
  
  if ((((2 < (long)param_3 - (long)param_2) && ((*(uint *)&this[1].vftablePtr >> 2 & 1) != 0)) &&
      (*param_2 == 0xef)) && (param_2[1] == 0xbb)) {
    lVar12 = 3;
    if (param_2[2] != 0xbf) {
      lVar12 = 0;
    }
    param_2 = param_2 + lVar12;
  }
  if (param_2 < param_3) {
    p_Var8 = (this->data).offset_0x8;
    puVar7 = param_5;
    do {
      if (param_6 <= puVar7) goto LAB_004df3c8;
      bVar5 = *param_2;
      uVar1 = (uint)bVar5;
      p_Var10 = (__locale_t)(ulong)uVar1;
      if ((char)bVar5 < '\0') {
        if (0xc1 < uVar1) {
          if (uVar1 < 0xe0) {
            if ((long)param_3 - (long)param_2 < 2) {
LAB_004df3c8:
              uVar6 = 1;
              goto LAB_004df3cc;
            }
            if (((param_2[1] & 0xc0) == 0x80) &&
               (p_Var10 = (__locale_t)(((ulong)bVar5 & 0x1f) << 6 | (ulong)param_2[1] & 0x3f),
               p_Var10 <= p_Var8)) {
              lVar12 = 2;
              goto LAB_004df3a8;
            }
          }
          else if (uVar1 < 0xf0) {
            if ((long)param_3 - (long)param_2 < 3) goto LAB_004df3c8;
            bVar4 = param_2[1];
            if (uVar1 == 0xed) {
              bVar9 = bVar4 & 0xe0;
LAB_004df378:
              if (bVar9 != 0x80) goto LAB_004df3c0;
            }
            else {
              if (uVar1 != 0xe0) {
                bVar9 = bVar4 & 0xc0;
                goto LAB_004df378;
              }
              if ((bVar4 & 0xe0) != 0xa0) goto LAB_004df3c0;
            }
            if (((param_2[2] & 0xc0) == 0x80) &&
               (uVar11 = (long)(ulong)bVar5 << 0xc, uVar2 = ((ulong)bVar4 & 0x3f) << 6,
               uVar3 = (ulong)param_2[2] & 0x3f, p_Var10 = (__locale_t)(uVar11 | uVar2 | uVar3),
               (__locale_t)(uVar11 & 0xffc0 | uVar2 | uVar3) <= p_Var8)) {
              lVar12 = 3;
              goto LAB_004df3a8;
            }
          }
        }
LAB_004df3c0:
        uVar6 = 2;
        goto LAB_004df3cc;
      }
      if (p_Var8 < (__locale_t)(ulong)bVar5) goto LAB_004df3c0;
      lVar12 = 1;
LAB_004df3a8:
      param_2 = param_2 + lVar12;
      param_5 = puVar7 + 1;
      *puVar7 = (short)p_Var10;
      puVar7 = param_5;
    } while (param_2 < param_3);
  }
  uVar6 = 0;
  puVar7 = param_5;
LAB_004df3cc:
  *param_4 = (ulong)param_2;
  *param_7 = puVar7;
  return uVar6;
}


// ==== 004df3f4  std::__ndk1::__codecvt_utf8<char16_t>::do_length  size=364

/* std::__ndk1::__codecvt_utf8<char16_t>::do_length(mbstate_t&, char const*, char const*, unsigned
   long) const */

int __thiscall
std::__ndk1::__codecvt_utf8<char16_t>::do_length
          (__codecvt_utf8<char16_t> *this,undefined8 param_2_00,byte *param_2,byte *param_3,
          ulong param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  __locale_t p_Var5;
  ulong uVar6;
  long lVar7;
  byte bVar8;
  
  iVar4 = (int)param_2;
  if ((((2 < (long)param_3 - (long)param_2) && ((*(uint *)&this[1].vftablePtr >> 2 & 1) != 0)) &&
      (*param_2 == 0xef)) && (param_2[1] == 0xbb)) {
    lVar7 = 3;
    if (param_2[2] != 0xbf) {
      lVar7 = 0;
    }
    param_2 = param_2 + lVar7;
  }
  if ((param_4 != 0) && (param_2 < param_3)) {
    p_Var5 = (this->data).offset_0x8;
    uVar6 = 1;
    do {
      bVar2 = *param_2;
      if ((char)bVar2 < '\0') {
        if (bVar2 < 0xc2) break;
        if (bVar2 < 0xe0) {
          if ((((long)param_3 - (long)param_2 < 2) || ((param_2[1] & 0xc0) != 0x80)) ||
             (p_Var5 < (__locale_t)(((ulong)bVar2 & 0x1f) << 6 | (ulong)param_2[1] & 0x3f))) break;
          lVar7 = 2;
        }
        else {
          if ((0xef < bVar2) || ((long)param_3 - (long)param_2 < 3)) break;
          bVar1 = param_2[1];
          if (bVar2 == 0xed) {
            bVar8 = bVar1 & 0xe0;
LAB_004df508:
            if (bVar8 != 0x80) break;
          }
          else {
            if (bVar2 != 0xe0) {
              bVar8 = bVar1 & 0xc0;
              goto LAB_004df508;
            }
            if ((bVar1 & 0xe0) != 0xa0) break;
          }
          if (((param_2[2] & 0xc0) != 0x80) ||
             (p_Var5 < (__locale_t)
                       (((ulong)bVar2 & 0xf) << 0xc | ((ulong)bVar1 & 0x3f) << 6 |
                       (ulong)param_2[2] & 0x3f))) break;
          lVar7 = 3;
        }
      }
      else {
        if (p_Var5 < (__locale_t)(ulong)bVar2) break;
        lVar7 = 1;
      }
      param_2 = param_2 + lVar7;
      if ((param_3 <= param_2) || (bVar3 = param_4 <= uVar6, uVar6 = uVar6 + 1, bVar3)) break;
    } while( true );
  }
  return (int)param_2 - iVar4;
}


// ==== 004df560  std::__ndk1::__codecvt_utf8<char16_t>::do_max_length  size=24

/* std::__ndk1::__codecvt_utf8<char16_t>::do_max_length() const */

undefined4 __thiscall
std::__ndk1::__codecvt_utf8<char16_t>::do_max_length(__codecvt_utf8<char16_t> *this)

{
  undefined4 uVar1;
  
  uVar1 = 3;
  if (((ulong)this[1].vftablePtr & 4) != 0) {
    uVar1 = 6;
  }
  return uVar1;
}


// ==== 004df178  std::__ndk1::__codecvt_utf8<char16_t>::do_out  size=252

/* std::__ndk1::__codecvt_utf8<char16_t>::do_out(mbstate_t&, char16_t const*, char16_t const*,
   char16_t const*&, char*, char*, char*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<char16_t>::do_out
          (__codecvt_utf8<char16_t> *this,undefined8 param_2_00,ushort *param_2,ushort *param_3,
          ulong *param_4,byte *param_5,long param_6,undefined8 *param_7)

{
  ushort uVar1;
  byte bVar2;
  undefined8 uVar3;
  byte *pbVar4;
  __locale_t p_Var5;
  long lVar6;
  
  p_Var5 = (this->data).offset_0x8;
  pbVar4 = param_5;
  if ((*(byte *)&this[1].vftablePtr >> 1 & 1) != 0) {
    if (param_6 - (long)param_5 < 3) {
LAB_004df190:
      uVar3 = 1;
      goto LAB_004df260;
    }
    pbVar4 = param_5 + 3;
    param_5[0] = 0xef;
    param_5[1] = 0xbb;
    param_5[2] = 0xbf;
  }
  param_5 = pbVar4;
  if (param_2 < param_3) {
    do {
      uVar1 = *param_2;
      if ((uVar1 & 0xf800) == 0xd800 || p_Var5 < (__locale_t)(ulong)uVar1) {
        uVar3 = 2;
        goto LAB_004df260;
      }
      lVar6 = param_6 - (long)param_5;
      bVar2 = (byte)uVar1;
      if (uVar1 < 0x80) {
        if (lVar6 < 1) goto LAB_004df190;
        pbVar4 = param_5 + 1;
        *param_5 = bVar2;
      }
      else if (uVar1 < 0x800) {
        if (lVar6 < 2) goto LAB_004df190;
        pbVar4 = param_5 + 2;
        *param_5 = (byte)(uVar1 >> 6) | 0xc0;
        param_5[1] = bVar2 & 0x3f | 0x80;
      }
      else {
        if (lVar6 < 3) goto LAB_004df190;
        pbVar4 = param_5 + 3;
        *param_5 = (byte)(uVar1 >> 0xc) | 0xe0;
        param_5[1] = (byte)(uVar1 >> 6) & 0x3f | 0x80;
        param_5[2] = bVar2 & 0x3f | 0x80;
      }
      param_2 = param_2 + 1;
      param_5 = pbVar4;
    } while (param_2 < param_3);
  }
  uVar3 = 0;
  param_5 = pbVar4;
LAB_004df260:
  *param_4 = (ulong)param_2;
  *param_7 = param_5;
  return uVar3;
}


// ==== 004df3d8  std::__ndk1::__codecvt_utf8<char16_t>::do_unshift  size=12

/* std::__ndk1::__codecvt_utf8<char16_t>::do_unshift(mbstate_t&, char*, char*, char*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<char16_t>::do_unshift
          (__codecvt_utf8<char16_t> *this,undefined8 param_2_00,undefined8 param_2,
          undefined8 param_4_00,undefined8 *param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004df654  std::__ndk1::__codecvt_utf8<char32_t>::do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf8<char32_t>::do_always_noconv() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<char32_t>::do_always_noconv(__codecvt_utf8<char32_t> *this)

{
  return 0;
}


// ==== 004df64c  std::__ndk1::__codecvt_utf8<char32_t>::do_encoding  size=8

/* std::__ndk1::__codecvt_utf8<char32_t>::do_encoding() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<char32_t>::do_encoding(__codecvt_utf8<char32_t> *this)

{
  return 0;
}


// ==== 004df5dc  std::__ndk1::__codecvt_utf8<char32_t>::do_in  size=100

/* std::__ndk1::__codecvt_utf8<char32_t>::do_in(mbstate_t&, char const*, char const*, char const*&,
   char32_t*, char32_t*, char32_t*&) const */

void __thiscall
std::__ndk1::__codecvt_utf8<char32_t>::do_in
          (__codecvt_utf8<char32_t> *this,undefined8 param_2_00,long param_2,byte *param_3,
          long *param_4,ulong param_5,undefined4 *param_6,ulong *param_7)

{
  ulong local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004deafc(param_2,param_3,&lStack_18,param_5,param_6,&local_28,(ulong)(this->data).offset_0x8,
               *(uint *)&this[1].vftablePtr);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004df65c  std::__ndk1::__codecvt_utf8<char32_t>::do_length  size=28

/* std::__ndk1::__codecvt_utf8<char32_t>::do_length(mbstate_t&, char const*, char const*, unsigned
   long) const */

int __thiscall
std::__ndk1::__codecvt_utf8<char32_t>::do_length
          (__codecvt_utf8<char32_t> *this,undefined8 param_2_00,byte *param_2,byte *param_3,
          ulong param_4)

{
  int iVar1;
  
  iVar1 = FUN_004ded4c(param_2,param_3,param_4,(ulong)(this->data).offset_0x8,
                       *(uint *)&this[1].vftablePtr);
  return iVar1;
}


// ==== 004df678  std::__ndk1::__codecvt_utf8<char32_t>::do_max_length  size=24

/* std::__ndk1::__codecvt_utf8<char32_t>::do_max_length() const */

undefined4 __thiscall
std::__ndk1::__codecvt_utf8<char32_t>::do_max_length(__codecvt_utf8<char32_t> *this)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  if (((ulong)this[1].vftablePtr & 4) != 0) {
    uVar1 = 7;
  }
  return uVar1;
}


// ==== 004df578  std::__ndk1::__codecvt_utf8<char32_t>::do_out  size=100

/* std::__ndk1::__codecvt_utf8<char32_t>::do_out(mbstate_t&, char32_t const*, char32_t const*,
   char32_t const*&, char*, char*, char*&) const */

void __thiscall
std::__ndk1::__codecvt_utf8<char32_t>::do_out
          (__codecvt_utf8<char32_t> *this,undefined8 param_2_00,long param_2,uint *param_3,
          long *param_4,undefined1 *param_5,long param_6,undefined8 *param_7)

{
  undefined1 *local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004de928(param_2,param_3,&lStack_18,param_5,param_6,(long *)&local_28,
               (ulong)(this->data).offset_0x8,*(uint *)&this[1].vftablePtr);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004df640  std::__ndk1::__codecvt_utf8<char32_t>::do_unshift  size=12

/* std::__ndk1::__codecvt_utf8<char32_t>::do_unshift(mbstate_t&, char*, char*, char*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<char32_t>::do_unshift
          (__codecvt_utf8<char32_t> *this,undefined8 param_2_00,undefined8 param_2,
          undefined8 param_4_00,undefined8 *param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004df13c  std::__ndk1::__codecvt_utf8<wchar_t>::do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf8<wchar_t>::do_always_noconv() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<wchar_t>::do_always_noconv(__codecvt_utf8<wchar_t> *this)

{
  return 0;
}


// ==== 004df134  std::__ndk1::__codecvt_utf8<wchar_t>::do_encoding  size=8

/* std::__ndk1::__codecvt_utf8<wchar_t>::do_encoding() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<wchar_t>::do_encoding(__codecvt_utf8<wchar_t> *this)

{
  return 0;
}


// ==== 004df0c4  std::__ndk1::__codecvt_utf8<wchar_t>::do_in  size=100

/* std::__ndk1::__codecvt_utf8<wchar_t>::do_in(mbstate_t&, char const*, char const*, char const*&,
   wchar_t*, wchar_t*, wchar_t*&) const */

void __thiscall
std::__ndk1::__codecvt_utf8<wchar_t>::do_in
          (__codecvt_utf8<wchar_t> *this,undefined8 param_2_00,long param_2,byte *param_3,
          long *param_4,ulong param_5,undefined4 *param_6,ulong *param_7)

{
  ulong local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004deafc(param_2,param_3,&lStack_18,param_5,param_6,&local_28,(ulong)this[1].vftablePtr,
               (uint)this[1].data.offset_0x0);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004df144  std::__ndk1::__codecvt_utf8<wchar_t>::do_length  size=28

/* std::__ndk1::__codecvt_utf8<wchar_t>::do_length(mbstate_t&, char const*, char const*, unsigned
   long) const */

int __thiscall
std::__ndk1::__codecvt_utf8<wchar_t>::do_length
          (__codecvt_utf8<wchar_t> *this,undefined8 param_2_00,byte *param_2,byte *param_3,
          ulong param_4)

{
  int iVar1;
  
  iVar1 = FUN_004ded4c(param_2,param_3,param_4,(ulong)this[1].vftablePtr,
                       (uint)this[1].data.offset_0x0);
  return iVar1;
}


// ==== 004df160  std::__ndk1::__codecvt_utf8<wchar_t>::do_max_length  size=24

/* std::__ndk1::__codecvt_utf8<wchar_t>::do_max_length() const */

undefined4 __thiscall
std::__ndk1::__codecvt_utf8<wchar_t>::do_max_length(__codecvt_utf8<wchar_t> *this)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  if ((this[1].data.offset_0x0 & 4) != 0) {
    uVar1 = 7;
  }
  return uVar1;
}


// ==== 004df060  std::__ndk1::__codecvt_utf8<wchar_t>::do_out  size=100

/* std::__ndk1::__codecvt_utf8<wchar_t>::do_out(mbstate_t&, wchar_t const*, wchar_t const*, wchar_t
   const*&, char*, char*, char*&) const */

void __thiscall
std::__ndk1::__codecvt_utf8<wchar_t>::do_out
          (__codecvt_utf8<wchar_t> *this,undefined8 param_2_00,long param_2,uint *param_3,
          long *param_4,undefined1 *param_5,long param_6,undefined8 *param_7)

{
  undefined1 *local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004de928(param_2,param_3,&lStack_18,param_5,param_6,(long *)&local_28,
               (ulong)this[1].vftablePtr,(uint)this[1].data.offset_0x0);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004df128  std::__ndk1::__codecvt_utf8<wchar_t>::do_unshift  size=12

/* std::__ndk1::__codecvt_utf8<wchar_t>::do_unshift(mbstate_t&, char*, char*, char*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8<wchar_t>::do_unshift
          (__codecvt_utf8<wchar_t> *this,undefined8 param_2_00,undefined8 param_2,
          undefined8 param_4_00,undefined8 *param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e0ba0  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_always_noconv() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_always_noconv(__codecvt_utf8_utf16<char16_t> *this)

{
  return 0;
}


// ==== 004e0b98  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_encoding  size=8

/* std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_encoding() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_encoding(__codecvt_utf8_utf16<char16_t> *this)

{
  return 0;
}


// ==== 004e0b28  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_in  size=100

/* std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_in(mbstate_t&, char const*, char const*, char
   const*&, char16_t*, char16_t*, char16_t*&) const */

void __thiscall
std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_in
          (__codecvt_utf8_utf16<char16_t> *this,undefined8 param_2_00,long param_2,byte *param_3,
          long *param_4,long param_5,ushort *param_6,long *param_7)

{
  long local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004de300(param_2,param_3,&lStack_18,param_5,param_6,&local_28,(ulong)(this->data).offset_0x8,
               *(uint *)&this[1].vftablePtr);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004e0ba8  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_length  size=28

/* std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_length(mbstate_t&, char const*, char const*,
   unsigned long) const */

int __thiscall
std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_length
          (__codecvt_utf8_utf16<char16_t> *this,undefined8 param_2_00,byte *param_2,byte *param_3,
          ulong param_4)

{
  int iVar1;
  
  iVar1 = FUN_004de5a0(param_2,param_3,param_4,(ulong)(this->data).offset_0x8,
                       *(uint *)&this[1].vftablePtr);
  return iVar1;
}


// ==== 004e0bc4  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_max_length  size=24

/* std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_max_length() const */

undefined4 __thiscall
std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_max_length(__codecvt_utf8_utf16<char16_t> *this)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  if (((ulong)this[1].vftablePtr & 4) != 0) {
    uVar1 = 7;
  }
  return uVar1;
}


// ==== 004e0ac4  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_out  size=100

/* std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_out(mbstate_t&, char16_t const*, char16_t const*,
   char16_t const*&, char*, char*, char*&) const */

void __thiscall
std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_out
          (__codecvt_utf8_utf16<char16_t> *this,undefined8 param_2_00,long param_2,ushort *param_3,
          long *param_4,undefined1 *param_5,long param_6,undefined8 *param_7)

{
  undefined1 *local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004de08c(param_2,param_3,&lStack_18,param_5,param_6,(long *)&local_28,
               (ulong)(this->data).offset_0x8,*(uint *)&this[1].vftablePtr);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004e0b8c  std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_unshift  size=12

/* std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_unshift
          (__codecvt_utf8_utf16<char16_t> *this,undefined8 param_2_00,undefined8 param_2,
          undefined8 param_4_00,undefined8 *param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e0cb8  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_always_noconv() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_always_noconv(__codecvt_utf8_utf16<char32_t> *this)

{
  return 0;
}


// ==== 004e0cb0  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_encoding  size=8

/* std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_encoding() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_encoding(__codecvt_utf8_utf16<char32_t> *this)

{
  return 0;
}


// ==== 004e0c40  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_in  size=100

/* std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_in(mbstate_t&, char const*, char const*, char
   const*&, char32_t*, char32_t*, char32_t*&) const */

void __thiscall
std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_in
          (__codecvt_utf8_utf16<char32_t> *this,undefined8 param_2_00,long param_2,byte *param_3,
          long *param_4,long param_5,uint *param_6,long *param_7)

{
  long local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004e080c(param_2,param_3,&lStack_18,param_5,param_6,&local_28,(ulong)(this->data).offset_0x8,
               *(uint *)&this[1].vftablePtr);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004e0cc0  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_length  size=28

/* std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_length(mbstate_t&, char const*, char const*,
   unsigned long) const */

int __thiscall
std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_length
          (__codecvt_utf8_utf16<char32_t> *this,undefined8 param_2_00,byte *param_2,byte *param_3,
          ulong param_4)

{
  int iVar1;
  
  iVar1 = FUN_004de5a0(param_2,param_3,param_4,(ulong)(this->data).offset_0x8,
                       *(uint *)&this[1].vftablePtr);
  return iVar1;
}


// ==== 004e0cdc  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_max_length  size=24

/* std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_max_length() const */

undefined4 __thiscall
std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_max_length(__codecvt_utf8_utf16<char32_t> *this)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  if (((ulong)this[1].vftablePtr & 4) != 0) {
    uVar1 = 7;
  }
  return uVar1;
}


// ==== 004e0bdc  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_out  size=100

/* std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_out(mbstate_t&, char32_t const*, char32_t const*,
   char32_t const*&, char*, char*, char*&) const */

void __thiscall
std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_out
          (__codecvt_utf8_utf16<char32_t> *this,undefined8 param_2_00,long param_2,uint *param_3,
          long *param_4,undefined1 *param_5,long param_6,undefined8 *param_7)

{
  undefined1 *local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004e058c(param_2,param_3,&lStack_18,param_5,param_6,(long *)&local_28,
               (ulong)(this->data).offset_0x8,*(uint *)&this[1].vftablePtr);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004e0ca4  std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_unshift  size=12

/* std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_unshift(mbstate_t&, char*, char*, char*&) const
    */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_unshift
          (__codecvt_utf8_utf16<char32_t> *this,undefined8 param_2_00,undefined8 param_2,
          undefined8 param_4_00,undefined8 *param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004e0a88  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_always_noconv() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_always_noconv(__codecvt_utf8_utf16<wchar_t> *this)

{
  return 0;
}


// ==== 004e0a80  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_encoding  size=8

/* std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_encoding() const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_encoding(__codecvt_utf8_utf16<wchar_t> *this)

{
  return 0;
}


// ==== 004e07a8  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_in  size=100

/* std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_in(mbstate_t&, char const*, char const*, char
   const*&, wchar_t*, wchar_t*, wchar_t*&) const */

void __thiscall
std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_in
          (__codecvt_utf8_utf16<wchar_t> *this,undefined8 param_2_00,long param_2,byte *param_3,
          long *param_4,long param_5,uint *param_6,long *param_7)

{
  long local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004e080c(param_2,param_3,&lStack_18,param_5,param_6,&local_28,(ulong)this[1].vftablePtr,
               (uint)this[1].data.offset_0x0);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004e0a90  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_length  size=28

/* std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_length(mbstate_t&, char const*, char const*,
   unsigned long) const */

int __thiscall
std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_length
          (__codecvt_utf8_utf16<wchar_t> *this,undefined8 param_2_00,byte *param_2,byte *param_3,
          ulong param_4)

{
  int iVar1;
  
  iVar1 = FUN_004de5a0(param_2,param_3,param_4,(ulong)this[1].vftablePtr,
                       (uint)this[1].data.offset_0x0);
  return iVar1;
}


// ==== 004e0aac  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_max_length  size=24

/* std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_max_length() const */

undefined4 __thiscall
std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_max_length(__codecvt_utf8_utf16<wchar_t> *this)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  if ((this[1].data.offset_0x0 & 4) != 0) {
    uVar1 = 7;
  }
  return uVar1;
}


// ==== 004e0528  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_out  size=100

/* std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_out(mbstate_t&, wchar_t const*, wchar_t const*,
   wchar_t const*&, char*, char*, char*&) const */

void __thiscall
std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_out
          (__codecvt_utf8_utf16<wchar_t> *this,undefined8 param_2_00,long param_2,uint *param_3,
          long *param_4,undefined1 *param_5,long param_6,undefined8 *param_7)

{
  undefined1 *local_28;
  long lStack_18;
  
  local_28 = param_5;
  lStack_18 = param_2;
  FUN_004e058c(param_2,param_3,&lStack_18,param_5,param_6,(long *)&local_28,
               (ulong)this[1].vftablePtr,(uint)this[1].data.offset_0x0);
  *param_4 = lStack_18;
  *param_7 = local_28;
  return;
}


// ==== 004e0a74  std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_unshift  size=12

/* std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_unshift(mbstate_t&, char*, char*, char*&) const */

undefined8 __thiscall
std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_unshift
          (__codecvt_utf8_utf16<wchar_t> *this,undefined8 param_2_00,undefined8 param_2,
          undefined8 param_4_00,undefined8 *param_4)

{
  *param_4 = param_2;
  return 3;
}


// ==== 004d5150  std::__ndk1::__do_nothing  size=4

/* std::__ndk1::__do_nothing(void*) */

void std::__ndk1::__do_nothing(void)

{
  return;
}


// ==== 00314d9c  std::__ndk1::__function::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0>,OVR::Pose<float>()>::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0>,OVR::Pose<float>()>  size=52

void __thiscall
std::__ndk1::__function::
__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0>,OVR::Pose<float>()>
::
__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0>,OVR::Pose<float>()>
          (__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0>,OVR::Pose<float>()>
           *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar1 = (undefined8 *)
           operator_new(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,param_1._0_8_,
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  uVar2 = (this->data).offset_0x0;
  *puVar1 = &vftable;
  puVar1[1] = uVar2;
  return;
}


// ==== 00314dd0  std::__ndk1::__function::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0>,OVR::Pose<float>()>::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0>,OVR::Pose<float>()>  size=24

void __thiscall
std::__ndk1::__function::
__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0>,OVR::Pose<float>()>
::
__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0>,OVR::Pose<float>()>
          (__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0>,OVR::Pose<float>()>
           *this,undefined8 *param_1)

{
  *param_1 = &vftable;
  param_1[1] = (this->data).offset_0x0;
  return;
}


// ==== 00314e74  std::__ndk1::__function::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1>,OVR::Pose<float>()>::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1>,OVR::Pose<float>()>  size=52

void __thiscall
std::__ndk1::__function::
__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1>,OVR::Pose<float>()>
::
__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1>,OVR::Pose<float>()>
          (__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1>,OVR::Pose<float>()>
           *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar1 = (undefined8 *)
           operator_new(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,param_1._0_8_,
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  uVar2 = (this->data).offset_0x0;
  *puVar1 = &vftable;
  puVar1[1] = uVar2;
  return;
}


// ==== 00314ea8  std::__ndk1::__function::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1>,OVR::Pose<float>()>::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1>,OVR::Pose<float>()>  size=24

void __thiscall
std::__ndk1::__function::
__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1>,OVR::Pose<float>()>
::
__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1>,OVR::Pose<float>()>
          (__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1>,OVR::Pose<float>()>
           *this,undefined8 *param_1)

{
  *param_1 = &vftable;
  param_1[1] = (this->data).offset_0x0;
  return;
}


// ==== 00314fb8  std::__ndk1::__function::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2>,OVR::Pose<float>()>::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2>,OVR::Pose<float>()>  size=52

void __thiscall
std::__ndk1::__function::
__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2>,OVR::Pose<float>()>
::
__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2>,OVR::Pose<float>()>
          (__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2>,OVR::Pose<float>()>
           *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar1 = (undefined8 *)
           operator_new(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,param_1._0_8_,
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  uVar2 = (this->data).offset_0x0;
  *puVar1 = &vftable;
  puVar1[1] = uVar2;
  return;
}


// ==== 00314fec  std::__ndk1::__function::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2>,OVR::Pose<float>()>::__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2>,OVR::Pose<float>()>  size=24

void __thiscall
std::__ndk1::__function::
__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2>,OVR::Pose<float>()>
::
__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2>,OVR::Pose<float>()>
          (__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2>,OVR::Pose<float>()>
           *this,undefined8 *param_1)

{
  *param_1 = &vftable;
  param_1[1] = (this->data).offset_0x0;
  return;
}


