// cxx-runtime-and-libs part 32 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00415e9c  std::__ndk1::__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>::rehash  [symbol]
//   00416abc  std::__ndk1::__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>::remove  [symbol]
//   00450b10  std::__ndk1::__insertion_sort_3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  [symbol]
//   004b6104  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<char,char>&,char*>  [symbol]
//   004bb1fc  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<double,double>&,double*>  [symbol]
//   004baae8  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<float,float>&,float*>  [symbol]
//   004b8800  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<int,int>&,int*>  [symbol]
//   004b9398  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long,long>&,long*>  [symbol]
//   004bbb1c  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long_double,long_double>&,long_double*>  [symbol]
//   004b9f50  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long_long,long_long>&,long_long*>  [symbol]
//   004b7a1c  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<short,short>&,short*>  [symbol]
//   004b6ecc  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>  [symbol]
//   00450c88  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  [symbol]
//   004b732c  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>  [symbol]
//   004b8c84  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>  [symbol]
//   004b9aac  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>  [symbol]
//   004ba3f4  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>  [symbol]
//   004b810c  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>  [symbol]
//   004b67f8  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>  [symbol]
//   004bc6fc  std::__ndk1::__iostream_category::__iostream_category  [symbol]
//   004bd230  std::__ndk1::__iostream_category::deleting_destructor  [symbol]
//   004ef478  std::__ndk1::__iostream_category::~__iostream_category  [symbol]
//   004ee770  std::__ndk1::__itoa::__u32toa  [symbol]
//   004ee9ec  std::__ndk1::__itoa::__u64toa  [symbol]
//   00456078  std::__ndk1::__lexicographical_compare<std::__ndk1::__less<folly::dynamic,folly::dynamic>&,std::__ndk1::__wrap_iter<folly::dynamic_const*>,std::__ndk1::__wrap_iter<folly::dynamic_const*>>  [symbol]
//   00476ddc  std::__ndk1::__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>>::clear  [symbol]
//   00465928  std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>::clear  [symbol]
//   004645e0  std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>::~__list_imp  [symbol]
//   00465988  std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>::clear  [symbol]
//   004645e4  std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>::~__list_imp  [symbol]
//   00467bcc  std::__ndk1::__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>::clear  [symbol]
//   004826ac  std::__ndk1::__list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>::clear  [symbol]
//   00487b2c  std::__ndk1::__list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>::clear  [symbol]
//   004628cc  std::__ndk1::__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>::clear  [symbol]
//   0046144c  std::__ndk1::__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>::~__list_imp  [symbol]
//   00467c2c  std::__ndk1::__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>::clear  [symbol]
//   004d5f34  std::__ndk1::__money_get<char>::__gather_info  [symbol]
//   004d7638  std::__ndk1::__money_get<wchar_t>::__gather_info  [symbol]
//   004d7d74  std::__ndk1::__money_put<char>::__format  [symbol]
//   004d7bf0  std::__ndk1::__money_put<char>::__gather_info  [symbol]
//   004d8a08  std::__ndk1::__money_put<wchar_t>::__format  [symbol]
//   004d8884  std::__ndk1::__money_put<wchar_t>::__gather_info  [symbol]
//   004f05ec  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16  [symbol]
//   004f0850  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_16  [symbol]
//   004f06e4  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32  [symbol]
//   004f0790  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64  [symbol]
//   004f08b4  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__rotate  [symbol]
//   004f08c4  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__rotate_by_at_least_1  [symbol]
//   004f08bc  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__shift_mix  [symbol]
//   004f0880  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__weak_hash_len_32_with_seeds  [symbol]
//   004f08cc  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__weak_hash_len_32_with_seeds  [symbol]
//   004f03dc  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::operator()  [symbol]
//   004e0cf4  std::__ndk1::__narrow_to_utf8<16ul>::deleting_destructor  [symbol]
//   004e0d0c  std::__ndk1::__narrow_to_utf8<32ul>::deleting_destructor  [symbol]
//   004bbf40  std::__ndk1::__next_prime  [symbol]
//   004ce6cc  std::__ndk1::__num_get<char>::__stage2_float_loop  [symbol]
//   004ce600  std::__ndk1::__num_get<char>::__stage2_float_prep  [symbol]
//   004cb7e4  std::__ndk1::__num_get<char>::__stage2_int_loop  [symbol]
//   004ce8d8  std::__ndk1::__num_get<char>::__stage2_int_prep  [symbol]
//   004cea58  std::__ndk1::__num_get<wchar_t>::__stage2_float_loop  [symbol]
//   004ce98c  std::__ndk1::__num_get<wchar_t>::__stage2_float_prep  [symbol]
//   004ce480  std::__ndk1::__num_get<wchar_t>::__stage2_int_loop  [symbol]
//   004cec60  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep  [symbol]
//   004e14dc  std::__ndk1::__num_get_base::__get_base  [symbol]
//   004cfc84  std::__ndk1::__num_put<char>::__widen_and_group_float  [symbol]
//   004cf180  std::__ndk1::__num_put<char>::__widen_and_group_int  [symbol]
//   004d12f4  std::__ndk1::__num_put<wchar_t>::__widen_and_group_float  [symbol]
//   004d0768  std::__ndk1::__num_put<wchar_t>::__widen_and_group_int  [symbol]
//   004cfb24  std::__ndk1::__num_put_base::__format_float  [symbol]
//   004cefd8  std::__ndk1::__num_put_base::__format_int  [symbol]
//   004cf114  std::__ndk1::__num_put_base::__identify_padding  [symbol]
//   004e7a7c  std::__ndk1::__pad_and_output<char,std::__ndk1::char_traits<char>>  [symbol]
//   004e86ac  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>  [symbol]
//   004e7c2c  std::__ndk1::__shared_count::__add_shared  [symbol]
//   004e7c44  std::__ndk1::__shared_count::__release_shared  [symbol]
//   004e7c24  std::__ndk1::__shared_count::~__shared_count  [symbol]
//   003561d4  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>::~__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>  [symbol]
//   003561e4  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>::~__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>  [symbol]
//   002d4780  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>::~__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>  [symbol]
//   002d4790  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>::~__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>  [symbol]
//   003e43fc  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>::~__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>  [symbol]
//   003e440c  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>::~__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>  [symbol]
//   003718fc  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>::~__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>  [symbol]
//   0037190c  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>::~__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>  [symbol]
//   002d21b4  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>::~__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>  [symbol]
//   002d21c4  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>::~__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>  [symbol]
//   0030c644  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>::~__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>  [symbol]
//   0030c654  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>::~__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>  [symbol]
//   002cbea0  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>::~__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>  [symbol]
//   002cbeb0  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>::~__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>  [symbol]
//   002cbf38  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::ControllerNotInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerNotInUseState>>::~__shared_ptr_emplace<OVR::Guardian::ControllerNotInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerNotInUseState>>  [symbol]

// ==== 00415e9c  std::__ndk1::__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>::rehash  size=228

/* std::__ndk1::__hash_table<unsigned long, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, std::__ndk1::allocator<unsigned long> >::rehash(unsigned
   long) */

void __thiscall
std::__ndk1::
__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
::rehash(undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
        *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined2 uVar3;
  float fVar4;
  ulong uVar5;
  ulong uVar6;
  ulong extraout_x1;
  ulong uVar7;
  undefined1 extraout_b0;
  undefined1 uVar8;
  undefined1 extraout_b0_00;
  undefined1 extraout_var;
  undefined1 uVar9;
  undefined1 extraout_var_00;
  char extraout_var_01;
  char cVar10;
  char extraout_var_02;
  char extraout_var_03;
  char cVar11;
  char extraout_var_04;
  char extraout_var_05;
  char cVar12;
  char extraout_var_06;
  char extraout_var_07;
  char cVar13;
  char extraout_var_08;
  char extraout_var_09;
  char cVar14;
  char extraout_var_10;
  char extraout_var_11;
  char cVar15;
  char extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 uVar16;
  undefined8 extraout_var_14;
  float fVar17;
  undefined4 uVar18;
  
  fVar17 = param_2._0_4_;
  uVar18 = param_2._4_4_;
  uVar8 = param_1_00[0];
  uVar9 = param_1_00[1];
  cVar10 = param_1_00[2];
  cVar11 = param_1_00[3];
  cVar12 = param_1_00[4];
  cVar13 = param_1_00[5];
  cVar14 = param_1_00[6];
  cVar15 = param_1_00[7];
  uVar16 = param_1_00._8_8_;
  if (param_10 - 1 == 0) {
    uVar5 = 2;
  }
  else {
    uVar5 = param_10;
    if ((param_10 & param_10 - 1) != 0) {
      uVar5 = __next_prime(param_1_00,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      param_10 = extraout_x1;
      uVar8 = extraout_b0;
      uVar9 = extraout_var;
      cVar10 = extraout_var_01;
      cVar11 = extraout_var_03;
      cVar12 = extraout_var_05;
      cVar13 = extraout_var_07;
      cVar14 = extraout_var_09;
      cVar15 = extraout_var_11;
      uVar16 = extraout_var_13;
    }
  }
  uVar7 = *(ulong *)(this + 8);
  uVar6 = uVar5;
  if (uVar7 < uVar5) goto LAB_00415f60;
  if (uVar7 <= uVar5) {
    return;
  }
  fVar17 = (float)*(ulong *)(this + 0x18);
  uVar18 = 0;
  fVar4 = fVar17 / *(float *)(this + 0x20);
  uVar8 = SUB41(fVar4,0);
  uVar9 = (undefined1)((uint)fVar4 >> 8);
  cVar10 = (char)((uint)fVar4 >> 0x10);
  cVar11 = (char)((uint)fVar4 >> 0x18);
  cVar12 = '\0';
  cVar13 = '\0';
  cVar14 = '\0';
  cVar15 = '\0';
  uVar6 = (ulong)fVar4;
  if (uVar7 < 3) {
LAB_00415f48:
    auVar1[1] = uVar9;
    auVar1[0] = uVar8;
    auVar1[2] = cVar10;
    auVar1[3] = cVar11;
    auVar1[4] = cVar12;
    auVar1[5] = cVar13;
    auVar1[6] = cVar14;
    auVar1[7] = cVar15;
    auVar1._8_8_ = 0;
    uVar6 = __next_prime(auVar1,(ulong)(uint)fVar17,param_3,param_4,param_5,param_6,param_7,param_8,
                         uVar6,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar8 = extraout_b0_00;
    uVar9 = extraout_var_00;
    cVar10 = extraout_var_02;
    cVar11 = extraout_var_04;
    cVar12 = extraout_var_06;
    cVar13 = extraout_var_08;
    cVar14 = extraout_var_10;
    cVar15 = extraout_var_12;
    uVar16 = extraout_var_14;
  }
  else {
    cVar10 = POPCOUNT((char)(uVar7 >> 0x10));
    cVar11 = POPCOUNT((char)(uVar7 >> 0x18));
    cVar12 = POPCOUNT((char)(uVar7 >> 0x20));
    cVar13 = POPCOUNT((char)(uVar7 >> 0x28));
    cVar14 = POPCOUNT((char)(uVar7 >> 0x30));
    cVar15 = POPCOUNT((char)(uVar7 >> 0x38));
    uVar16 = 0;
    uVar3 = NEON_uaddlv(CONCAT17(cVar15,CONCAT16(cVar14,CONCAT15(cVar13,CONCAT14(cVar12,CONCAT13(
                                                  cVar11,CONCAT12(cVar10,CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7)))))))),1);
    uVar8 = (undefined1)uVar3;
    uVar9 = (undefined1)((ushort)uVar3 >> 8);
    if (1 < CONCAT13(cVar11,CONCAT12(cVar10,uVar3))) goto LAB_00415f48;
    if (1 < uVar6) {
      uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
    }
  }
  if (uVar6 <= uVar5) {
    uVar6 = uVar5;
  }
  if (uVar7 <= uVar6) {
    return;
  }
LAB_00415f60:
  auVar2[1] = uVar9;
  auVar2[0] = uVar8;
  auVar2[2] = cVar10;
  auVar2[3] = cVar11;
  auVar2[4] = cVar12;
  auVar2[5] = cVar13;
  auVar2[6] = cVar14;
  auVar2[7] = cVar15;
  auVar2._8_8_ = uVar16;
  __rehash(auVar2,CONCAT44(uVar18,fVar17),param_3,param_4,param_5,param_6,param_7,param_8,this,uVar6
           ,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00416abc  std::__ndk1::__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>::remove  size=308

/* std::__ndk1::__hash_table<unsigned long, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, std::__ndk1::allocator<unsigned long>
   >::remove(std::__ndk1::__hash_const_iterator<std::__ndk1::__hash_node<unsigned long, void*>*>) */

void std::__ndk1::
     __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
     ::remove(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar3 = param_2[1];
  uVar4 = param_3[1];
  uVar10 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar3 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar3))))))
                            ));
  uVar9 = NEON_uaddlv(uVar10,1);
  uVar6 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
  if (uVar6 < 2) {
    uVar4 = uVar3 - 1 & uVar4;
  }
  else {
    uVar8 = 0;
    if (uVar3 != 0) {
      uVar8 = uVar4 / uVar3;
    }
    if (uVar3 <= uVar4) {
      uVar4 = uVar4 - uVar8 * uVar3;
    }
  }
  plVar2 = *(long **)(*param_2 + uVar4 * 8);
  do {
    plVar5 = plVar2;
    plVar2 = (long *)*plVar5;
  } while ((long *)*plVar5 != param_3);
  if (plVar5 != param_2 + 2) {
    uVar8 = plVar5[1];
    if (uVar6 < 2) {
      uVar8 = uVar8 & uVar3 - 1;
    }
    else if (uVar3 <= uVar8) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar8 / uVar3;
      }
      uVar8 = uVar8 - uVar1 * uVar3;
    }
    if (uVar8 == uVar4) goto LAB_00416b88;
  }
  if (*param_3 != 0) {
    uVar8 = *(ulong *)(*param_3 + 8);
    if (uVar6 < 2) {
      uVar8 = uVar8 & uVar3 - 1;
    }
    else if (uVar3 <= uVar8) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar8 / uVar3;
      }
      uVar8 = uVar8 - uVar1 * uVar3;
    }
    if (uVar8 == uVar4) goto LAB_00416b88;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_00416b88:
  lVar7 = *param_3;
  if (lVar7 != 0) {
    uVar8 = *(ulong *)(lVar7 + 8);
    if (uVar6 < 2) {
      uVar8 = uVar8 & uVar3 - 1;
    }
    else if (uVar3 <= uVar8) {
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = uVar8 / uVar3;
      }
      uVar8 = uVar8 - uVar6 * uVar3;
    }
    if (uVar8 != uVar4) {
      *(long **)(*param_2 + uVar8 * 8) = plVar5;
      lVar7 = *param_3;
    }
  }
  *plVar5 = lVar7;
  *param_3 = 0;
  param_2[3] = param_2[3] + -1;
  *param_1 = param_3;
  param_1[1] = param_2 + 2;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 00450b10  std::__ndk1::__insertion_sort_3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  size=376

/* void std::__ndk1::__insertion_sort_3<std::__ndk1::__less<std::__ndk1::tuple<unsigned long,
   unsigned long, unsigned long>, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>
   >&, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*>(std::__ndk1::tuple<unsigned
   long, unsigned long, unsigned long>*, std::__ndk1::tuple<unsigned long, unsigned long, unsigned
   long>*, std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&) */

void std::__ndk1::
     __insertion_sort_3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
               (ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  
  __sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
            (param_1,param_1 + 3,param_1 + 6);
  if (param_1 + 9 != param_2) {
    lVar2 = 0;
    puVar9 = param_1 + 9;
    puVar6 = param_1 + 6;
    do {
      puVar3 = puVar9;
      uVar4 = *puVar3;
      uVar7 = *puVar6;
      if (uVar4 < uVar7) {
        uVar5 = puVar3[1];
LAB_00450b68:
        *puVar3 = uVar7;
        uVar7 = puVar3[2];
        puVar8 = puVar6 + 1;
        puVar3[1] = *puVar8;
        puVar9 = puVar6 + 2;
        puVar3[2] = *puVar9;
        lVar10 = lVar2;
        if (puVar6 != param_1) {
          do {
            uVar12 = *(ulong *)((long)param_1 + lVar10 + 0x18);
            if (uVar4 < uVar12) {
              uVar1 = *(ulong *)((long)param_1 + lVar10 + 0x20);
            }
            else {
              if (uVar12 < uVar4) goto LAB_00450c10;
              uVar1 = *(ulong *)((long)param_1 + lVar10 + 0x20);
              if (uVar1 <= uVar5) {
                if (uVar1 < uVar5) goto LAB_00450c10;
                if (*(ulong *)((long)param_1 + lVar10 + 0x28) <= uVar7) {
                  puVar9 = (ulong *)((long)param_1 + lVar10 + 0x40);
                  puVar8 = (ulong *)((long)param_1 + lVar10 + 0x38);
                  puVar6 = (ulong *)((long)param_1 + lVar10 + 0x30);
                  goto LAB_00450c10;
                }
              }
            }
            *(ulong *)((long)param_1 + lVar10 + 0x30) = uVar12;
            lVar11 = lVar10 + -0x18;
            puVar8 = puVar6 + -2;
            puVar9 = puVar6 + -1;
            puVar6 = puVar6 + -3;
            *(ulong *)((long)param_1 + lVar10 + 0x38) = uVar1;
            *(undefined8 *)((long)param_1 + lVar10 + 0x40) =
                 *(undefined8 *)((long)param_1 + lVar10 + 0x28);
            lVar10 = lVar11;
          } while (lVar11 != -0x30);
          puVar9 = param_1 + 2;
          puVar6 = param_1;
        }
LAB_00450c10:
        *puVar6 = uVar4;
        *puVar8 = uVar5;
        *puVar9 = uVar7;
      }
      else if (uVar4 <= uVar7) {
        uVar5 = puVar3[1];
        if ((uVar5 < puVar6[1]) || ((uVar5 <= puVar6[1] && (puVar3[2] < puVar6[2]))))
        goto LAB_00450b68;
      }
      lVar2 = lVar2 + 0x18;
      puVar9 = puVar3 + 3;
      puVar6 = puVar3;
    } while (puVar3 + 3 != param_2);
  }
  return;
}


// ==== 004b6104  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<char,char>&,char*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<char, char>&, char*>(char*,
   char*, std::__ndk1::__less<char, char>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<char,char>&,char*>
               (byte *param_1,byte *param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  
  switch((long)param_2 - (long)param_1) {
  case 0:
  case 1:
    break;
  case 2:
    bVar1 = *param_1;
    if (param_2[-1] < bVar1) {
      *param_1 = param_2[-1];
      param_2[-1] = bVar1;
      return true;
    }
    break;
  case 3:
    FUN_004b5e90(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004b5f20(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_004b5fb0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b5e90(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      lVar3 = 0;
      iVar4 = 0;
      pbVar7 = param_1 + 3;
      pbVar9 = param_1 + 2;
      do {
        pbVar5 = pbVar7;
        bVar1 = *pbVar5;
        bVar6 = *pbVar9;
        lVar2 = lVar3;
        if (bVar1 < bVar6) {
          do {
            lVar8 = lVar2;
            param_1[lVar8 + 3] = bVar6;
            pbVar7 = param_1;
            if (lVar8 == -2) goto LAB_004b61d8;
            bVar6 = param_1[lVar8 + 1];
            lVar2 = lVar8 + -1;
          } while (bVar1 < bVar6);
          pbVar7 = param_1 + lVar8 + 2;
LAB_004b61d8:
          iVar4 = iVar4 + 1;
          *pbVar7 = bVar1;
          if (iVar4 == 8) {
            return pbVar5 + 1 == param_2;
          }
        }
        lVar3 = lVar3 + 1;
        pbVar7 = pbVar5 + 1;
        pbVar9 = pbVar5;
      } while (pbVar5 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004bb1fc  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<double,double>&,double*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<double, double>&,
   double*>(double*, double*, std::__ndk1::__less<double, double>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<double,double>&,double*>
               (double *param_1,double *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  double *pdVar4;
  long lVar5;
  double *pdVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    dVar8 = *param_1;
    if (param_2[-1] < dVar8) {
      *param_1 = param_2[-1];
      param_2[-1] = dVar8;
      return true;
    }
    break;
  case 3:
    FUN_004baf8c(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004bb01c(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_004bb0ac(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004baf8c(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      iVar2 = 0;
      lVar3 = 0x18;
      pdVar6 = param_1 + 3;
      pdVar7 = param_1 + 2;
      do {
        pdVar4 = pdVar6;
        dVar8 = *pdVar4;
        dVar9 = *pdVar7;
        lVar5 = lVar3;
        if (dVar8 < dVar9) {
          do {
            lVar1 = lVar5 + -8;
            *(double *)((long)param_1 + lVar5) = dVar9;
            pdVar6 = param_1;
            if (lVar1 == 0) goto LAB_004bb2d0;
            dVar9 = *(double *)((long)param_1 + lVar5 + -0x10);
            lVar5 = lVar1;
          } while (dVar8 < dVar9);
          pdVar6 = (double *)((long)param_1 + lVar1);
LAB_004bb2d0:
          iVar2 = iVar2 + 1;
          *pdVar6 = dVar8;
          if (iVar2 == 8) {
            return pdVar4 + 1 == param_2;
          }
        }
        lVar3 = lVar3 + 8;
        pdVar6 = pdVar4 + 1;
        pdVar7 = pdVar4;
      } while (pdVar4 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004baae8  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<float,float>&,float*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<float, float>&, float*>(float*,
   float*, std::__ndk1::__less<float, float>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<float,float>&,float*>
               (float *param_1,float *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  float *pfVar4;
  long lVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    fVar8 = *param_1;
    if (param_2[-1] < fVar8) {
      *param_1 = param_2[-1];
      param_2[-1] = fVar8;
      return true;
    }
    break;
  case 3:
    FUN_004ba878(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004ba908(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_004ba998(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004ba878(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      iVar2 = 0;
      lVar3 = 0xc;
      pfVar6 = param_1 + 3;
      pfVar7 = param_1 + 2;
      do {
        pfVar4 = pfVar6;
        fVar8 = *pfVar4;
        fVar9 = *pfVar7;
        lVar5 = lVar3;
        if (fVar8 < fVar9) {
          do {
            lVar1 = lVar5 + -4;
            *(float *)((long)param_1 + lVar5) = fVar9;
            pfVar6 = param_1;
            if (lVar1 == 0) goto LAB_004babbc;
            fVar9 = *(float *)((long)param_1 + lVar5 + -8);
            lVar5 = lVar1;
          } while (fVar8 < fVar9);
          pfVar6 = (float *)((long)param_1 + lVar1);
LAB_004babbc:
          iVar2 = iVar2 + 1;
          *pfVar6 = fVar8;
          if (iVar2 == 8) {
            return pfVar4 + 1 == param_2;
          }
        }
        lVar3 = lVar3 + 4;
        pfVar6 = pfVar4 + 1;
        pfVar7 = pfVar4;
      } while (pfVar4 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004b8800  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<int,int>&,int*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<int, int>&, int*>(int*, int*,
   std::__ndk1::__less<int, int>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<int,int>&,int*>
               (int *param_1,int *param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  int *piVar9;
  
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    iVar3 = *param_1;
    if (param_2[-1] < iVar3) {
      *param_1 = param_2[-1];
      param_2[-1] = iVar3;
      return true;
    }
    break;
  case 3:
    FUN_004b8590(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004b8620(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_004b86b0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b8590(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      iVar3 = 0;
      lVar4 = 0xc;
      piVar7 = param_1 + 3;
      piVar9 = param_1 + 2;
      do {
        piVar5 = piVar7;
        iVar1 = *piVar5;
        iVar6 = *piVar9;
        lVar8 = lVar4;
        if (iVar1 < iVar6) {
          do {
            lVar2 = lVar8 + -4;
            *(int *)((long)param_1 + lVar8) = iVar6;
            piVar7 = param_1;
            if (lVar2 == 0) goto LAB_004b88d4;
            iVar6 = *(int *)((long)param_1 + lVar8 + -8);
            lVar8 = lVar2;
          } while (iVar1 < iVar6);
          piVar7 = (int *)((long)param_1 + lVar2);
LAB_004b88d4:
          iVar3 = iVar3 + 1;
          *piVar7 = iVar1;
          if (iVar3 == 8) {
            return piVar5 + 1 == param_2;
          }
        }
        lVar4 = lVar4 + 4;
        piVar7 = piVar5 + 1;
        piVar9 = piVar5;
      } while (piVar5 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004b9398  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long,long>&,long*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long, long>&, long*>(long*,
   long*, std::__ndk1::__less<long, long>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long,long>&,long*>
               (long *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    lVar3 = *param_1;
    if (param_2[-1] < lVar3) {
      *param_1 = param_2[-1];
      param_2[-1] = lVar3;
      return true;
    }
    break;
  case 3:
    FUN_004b9128(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004b91b8(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_004b9248(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b9128(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      iVar2 = 0;
      lVar3 = 0x18;
      plVar7 = param_1 + 3;
      plVar9 = param_1 + 2;
      do {
        plVar4 = plVar7;
        lVar5 = *plVar4;
        lVar6 = *plVar9;
        lVar8 = lVar3;
        if (lVar5 < lVar6) {
          do {
            lVar1 = lVar8 + -8;
            *(long *)((long)param_1 + lVar8) = lVar6;
            plVar7 = param_1;
            if (lVar1 == 0) goto LAB_004b946c;
            lVar6 = *(long *)((long)param_1 + lVar8 + -0x10);
            lVar8 = lVar1;
          } while (lVar5 < lVar6);
          plVar7 = (long *)((long)param_1 + lVar1);
LAB_004b946c:
          iVar2 = iVar2 + 1;
          *plVar7 = lVar5;
          if (iVar2 == 8) {
            return plVar4 + 1 == param_2;
          }
        }
        lVar3 = lVar3 + 8;
        plVar7 = plVar4 + 1;
        plVar9 = plVar4;
      } while (plVar4 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004bbb1c  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long_double,long_double>&,long_double*>  size=424

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long double, long double>&,
   long double*>(long double*, long double*, std::__ndk1::__less<long double, long double>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<long_double,long_double>&,long_double*>
               (undefined1 (*param_1) [16],undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  long lVar2;
  ulong uVar3;
  undefined1 (*pauVar4) [16];
  long lVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  switch((long)param_2 - (long)param_1 >> 4) {
  case 0:
  case 1:
    break;
  case 2:
    uVar11 = *(undefined8 *)(param_2[-1] + 8);
    uVar10 = *(undefined8 *)param_2[-1];
    uVar13 = *(undefined8 *)(*param_1 + 8);
    uVar12 = *(undefined8 *)*param_1;
    uVar3 = FUN_005053fc(param_2[-1],*param_1);
    if ((int)uVar3 < 0) {
      *(undefined8 *)(*param_1 + 8) = uVar11;
      *(undefined8 *)*param_1 = uVar10;
      *(undefined8 *)(param_2[-1] + 8) = uVar13;
      *(undefined8 *)param_2[-1] = uVar12;
      return true;
    }
    break;
  case 3:
    FUN_004bb77c(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004bb87c(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    __sort5<std::__ndk1::__less<long_double,long_double>&,long_double*>
              (param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004bb77c(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      iVar8 = 0;
      lVar9 = 0x30;
      pauVar6 = param_1 + 3;
      pauVar7 = param_1 + 2;
      do {
        pauVar4 = pauVar6;
        uVar12 = *(undefined8 *)(*pauVar4 + 8);
        uVar10 = *(undefined8 *)*pauVar4;
        auVar1 = *pauVar4;
        uVar13 = *(undefined8 *)(*pauVar7 + 8);
        uVar11 = *(undefined8 *)*pauVar7;
        uVar3 = FUN_005053fc(*pauVar4,*pauVar7);
        lVar2 = lVar9;
        if ((int)uVar3 < 0) {
          do {
            lVar5 = lVar2;
            *(undefined8 *)((long)(*param_1 + lVar5) + 8) = uVar13;
            *(undefined8 *)(*param_1 + lVar5) = uVar11;
            pauVar6 = param_1;
            if (lVar5 + -0x10 == 0) goto LAB_004bbc24;
            uVar13 = *(undefined8 *)(param_1[-2] + lVar5 + 8);
            uVar11 = *(undefined8 *)*(undefined1 (*) [16])(param_1[-2] + lVar5);
            uVar3 = FUN_005053fc(auVar1,*(undefined1 (*) [16])(param_1[-2] + lVar5));
            lVar2 = lVar5 + -0x10;
          } while ((int)uVar3 < 0);
          pauVar6 = (undefined1 (*) [16])(param_1[-1] + lVar5);
LAB_004bbc24:
          iVar8 = iVar8 + 1;
          *(undefined8 *)(*pauVar6 + 8) = uVar12;
          *(undefined8 *)*pauVar6 = uVar10;
          if (iVar8 == 8) {
            return pauVar4 + 1 == param_2;
          }
        }
        lVar9 = lVar9 + 0x10;
        pauVar6 = pauVar4 + 1;
        pauVar7 = pauVar4;
      } while (pauVar4 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004b9f50  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long_long,long_long>&,long_long*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long long, long long>&, long
   long*>(long long*, long long*, std::__ndk1::__less<long long, long long>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long_long,long_long>&,long_long*>
               (long *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    lVar3 = *param_1;
    if (param_2[-1] < lVar3) {
      *param_1 = param_2[-1];
      param_2[-1] = lVar3;
      return true;
    }
    break;
  case 3:
    FUN_004b9128(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004b91b8(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_004b9248(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b9128(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      iVar2 = 0;
      lVar3 = 0x18;
      plVar7 = param_1 + 3;
      plVar9 = param_1 + 2;
      do {
        plVar4 = plVar7;
        lVar5 = *plVar4;
        lVar6 = *plVar9;
        lVar8 = lVar3;
        if (lVar5 < lVar6) {
          do {
            lVar1 = lVar8 + -8;
            *(long *)((long)param_1 + lVar8) = lVar6;
            plVar7 = param_1;
            if (lVar1 == 0) goto LAB_004ba024;
            lVar6 = *(long *)((long)param_1 + lVar8 + -0x10);
            lVar8 = lVar1;
          } while (lVar5 < lVar6);
          plVar7 = (long *)((long)param_1 + lVar1);
LAB_004ba024:
          iVar2 = iVar2 + 1;
          *plVar7 = lVar5;
          if (iVar2 == 8) {
            return plVar4 + 1 == param_2;
          }
        }
        lVar3 = lVar3 + 8;
        plVar7 = plVar4 + 1;
        plVar9 = plVar4;
      } while (plVar4 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004b7a1c  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<short,short>&,short*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<short, short>&, short*>(short*,
   short*, std::__ndk1::__less<short, short>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<short,short>&,short*>
               (short *param_1,short *param_2)

{
  short sVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  short *psVar5;
  short sVar6;
  short *psVar7;
  long lVar8;
  short *psVar9;
  
  switch((long)param_2 - (long)param_1 >> 1) {
  case 0:
  case 1:
    break;
  case 2:
    sVar1 = *param_1;
    if (param_2[-1] < sVar1) {
      *param_1 = param_2[-1];
      param_2[-1] = sVar1;
      return true;
    }
    break;
  case 3:
    FUN_004b77ac(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004b783c(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_004b78cc(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b77ac(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      iVar3 = 0;
      lVar4 = 6;
      psVar7 = param_1 + 3;
      psVar9 = param_1 + 2;
      do {
        psVar5 = psVar7;
        sVar1 = *psVar5;
        sVar6 = *psVar9;
        lVar8 = lVar4;
        if (sVar1 < sVar6) {
          do {
            lVar2 = lVar8 + -2;
            *(short *)((long)param_1 + lVar8) = sVar6;
            psVar7 = param_1;
            if (lVar2 == 0) goto LAB_004b7af0;
            sVar6 = *(short *)((long)param_1 + lVar8 + -4);
            lVar8 = lVar2;
          } while (sVar1 < sVar6);
          psVar7 = (short *)((long)param_1 + lVar2);
LAB_004b7af0:
          iVar3 = iVar3 + 1;
          *psVar7 = sVar1;
          if (iVar3 == 8) {
            return psVar5 + 1 == param_2;
          }
        }
        lVar4 = lVar4 + 2;
        psVar7 = psVar5 + 1;
        psVar9 = psVar5;
      } while (psVar5 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004b6ecc  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<signed char, signed char>&,
   signed char*>(signed char*, signed char*, std::__ndk1::__less<signed char, signed char>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>
               (byte *param_1,byte *param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  
  switch((long)param_2 - (long)param_1) {
  case 0:
  case 1:
    break;
  case 2:
    bVar1 = *param_1;
    if ((int)(uint)param_2[-1] < (int)(char)bVar1) {
      *param_1 = param_2[-1];
      param_2[-1] = bVar1;
      return true;
    }
    break;
  case 3:
    FUN_004b6c58((char *)param_1,(char *)(param_1 + 1),(char *)(param_2 + -1));
    break;
  case 4:
    FUN_004b6ce8((char *)param_1,(char *)(param_1 + 1),(char *)(param_1 + 2),(char *)(param_2 + -1))
    ;
    break;
  case 5:
    FUN_004b6d78((char *)param_1,(char *)(param_1 + 1),(char *)(param_1 + 2),(char *)(param_1 + 3),
                 (char *)(param_2 + -1));
    break;
  default:
    FUN_004b6c58((char *)param_1,(char *)(param_1 + 1),(char *)(param_1 + 2));
    if (param_1 + 3 != param_2) {
      lVar3 = 0;
      iVar4 = 0;
      pbVar7 = param_1 + 3;
      pbVar9 = param_1 + 2;
      do {
        pbVar5 = pbVar7;
        bVar1 = *pbVar5;
        bVar6 = *pbVar9;
        lVar2 = lVar3;
        if ((char)bVar1 < (char)bVar6) {
          do {
            lVar8 = lVar2;
            param_1[lVar8 + 3] = bVar6;
            pbVar7 = param_1;
            if (lVar8 == -2) goto LAB_004b6fa0;
            bVar6 = param_1[lVar8 + 1];
            lVar2 = lVar8 + -1;
          } while ((char)bVar1 < (char)bVar6);
          pbVar7 = param_1 + lVar8 + 2;
LAB_004b6fa0:
          iVar4 = iVar4 + 1;
          *pbVar7 = bVar1;
          if (iVar4 == 8) {
            return pbVar5 + 1 == param_2;
          }
        }
        lVar3 = lVar3 + 1;
        pbVar7 = pbVar5 + 1;
        pbVar9 = pbVar5;
      } while (pbVar5 + 1 != param_2);
    }
  }
  return true;
}


// ==== 00450c88  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  size=684

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<std::__ndk1::tuple<unsigned
   long, unsigned long, unsigned long>, std::__ndk1::tuple<unsigned long, unsigned long, unsigned
   long> >&, std::__ndk1::tuple<unsigned long, unsigned long, unsigned
   long>*>(std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*,
   std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&) */

uint std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
               (ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  uint extraout_w9;
  uint uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  long lVar14;
  long lVar15;
  
  uVar3 = 1;
  switch(((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_00450cd8_caseD_0;
  case 2:
    uVar7 = param_2[-3];
    uVar11 = *param_1;
    if (uVar7 < uVar11) {
LAB_00450cec:
      *param_1 = uVar7;
      param_2[-3] = uVar11;
      uVar7 = param_1[1];
      param_1[1] = param_2[-2];
      param_2[-2] = uVar7;
      uVar7 = param_1[2];
      param_1[2] = param_2[-1];
      param_2[-1] = uVar7;
    }
    else if (uVar7 <= uVar11) {
      if ((param_2[-2] < param_1[1]) || ((param_2[-2] <= param_1[1] && (param_2[-1] < param_1[2]))))
      goto LAB_00450cec;
    }
    break;
  case 3:
    __sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
              (param_1,param_1 + 3,param_2 + -3);
    break;
  case 4:
    __sort4<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
              (param_1,param_1 + 3,param_1 + 6,param_2 + -3);
    break;
  case 5:
    FUN_00450908(param_1,param_1 + 3,param_1 + 6,param_1 + 9,param_2 + -3);
    break;
  default:
    __sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
              (param_1,param_1 + 3,param_1 + 6);
    uVar5 = extraout_w9;
    if (param_1 + 9 != param_2) {
      lVar4 = 0;
      uVar5 = 0;
      puVar13 = param_1 + 9;
      puVar10 = param_1 + 6;
      do {
        puVar6 = puVar13;
        uVar7 = *puVar6;
        uVar11 = *puVar10;
        if (uVar7 < uVar11) {
          uVar8 = puVar6[1];
LAB_00450d78:
          *puVar6 = uVar11;
          uVar11 = puVar6[2];
          puVar12 = puVar10 + 1;
          puVar6[1] = *puVar12;
          puVar13 = puVar10 + 2;
          puVar6[2] = *puVar13;
          lVar14 = lVar4;
          if (puVar10 != param_1) {
            do {
              uVar2 = *(ulong *)((long)param_1 + lVar14 + 0x18);
              if (uVar7 < uVar2) {
                uVar1 = *(ulong *)((long)param_1 + lVar14 + 0x20);
              }
              else {
                if (uVar2 < uVar7) goto LAB_00450e6c;
                uVar1 = *(ulong *)((long)param_1 + lVar14 + 0x20);
                if (uVar1 <= uVar8) {
                  if (uVar1 < uVar8) goto LAB_00450e6c;
                  if (*(ulong *)((long)param_1 + lVar14 + 0x28) <= uVar11) {
                    puVar13 = (ulong *)((long)param_1 + lVar14 + 0x40);
                    puVar12 = (ulong *)((long)param_1 + lVar14 + 0x38);
                    puVar10 = (ulong *)((long)param_1 + lVar14 + 0x30);
                    goto LAB_00450e6c;
                  }
                }
              }
              *(ulong *)((long)param_1 + lVar14 + 0x30) = uVar2;
              puVar9 = puVar10 + -3;
              puVar12 = puVar10 + -2;
              puVar13 = puVar10 + -1;
              lVar15 = lVar14 + -0x18;
              *(ulong *)((long)param_1 + lVar14 + 0x38) = uVar1;
              *(undefined8 *)((long)param_1 + lVar14 + 0x40) =
                   *(undefined8 *)((long)param_1 + lVar14 + 0x28);
              puVar10 = puVar9;
              lVar14 = lVar15;
            } while (lVar15 != -0x30);
            puVar13 = param_1 + 2;
          }
LAB_00450e6c:
          uVar5 = uVar5 + 1;
          *puVar10 = uVar7;
          *puVar12 = uVar8;
          *puVar13 = uVar11;
          if (uVar5 == 8) {
            uVar3 = 0;
            uVar5 = (uint)(puVar6 + 3 == param_2);
            goto LAB_00450f2c;
          }
        }
        else if (uVar7 <= uVar11) {
          uVar8 = puVar6[1];
          if ((uVar8 < puVar10[1]) || ((uVar8 <= puVar10[1] && (puVar6[2] < puVar10[2]))))
          goto LAB_00450d78;
        }
        lVar4 = lVar4 + 0x18;
        puVar13 = puVar6 + 3;
        puVar10 = puVar6;
      } while (puVar6 + 3 != param_2);
    }
    uVar3 = 1;
LAB_00450f2c:
    uVar3 = uVar3 | uVar5;
    goto switchD_00450cd8_caseD_0;
  }
  uVar3 = 1;
switchD_00450cd8_caseD_0:
  return uVar3 & 1;
}


// ==== 004b732c  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned char, unsigned char>&,
   unsigned char*>(unsigned char*, unsigned char*, std::__ndk1::__less<unsigned char, unsigned
   char>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>
               (byte *param_1,byte *param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  
  switch((long)param_2 - (long)param_1) {
  case 0:
  case 1:
    break;
  case 2:
    bVar1 = *param_1;
    if (param_2[-1] < bVar1) {
      *param_1 = param_2[-1];
      param_2[-1] = bVar1;
      return true;
    }
    break;
  case 3:
    FUN_004b5e90(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004b5f20(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_004b5fb0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b5e90(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      lVar3 = 0;
      iVar4 = 0;
      pbVar7 = param_1 + 3;
      pbVar9 = param_1 + 2;
      do {
        pbVar5 = pbVar7;
        bVar1 = *pbVar5;
        bVar6 = *pbVar9;
        lVar2 = lVar3;
        if (bVar1 < bVar6) {
          do {
            lVar8 = lVar2;
            param_1[lVar8 + 3] = bVar6;
            pbVar7 = param_1;
            if (lVar8 == -2) goto LAB_004b7400;
            bVar6 = param_1[lVar8 + 1];
            lVar2 = lVar8 + -1;
          } while (bVar1 < bVar6);
          pbVar7 = param_1 + lVar8 + 2;
LAB_004b7400:
          iVar4 = iVar4 + 1;
          *pbVar7 = bVar1;
          if (iVar4 == 8) {
            return pbVar5 + 1 == param_2;
          }
        }
        lVar3 = lVar3 + 1;
        pbVar7 = pbVar5 + 1;
        pbVar9 = pbVar5;
      } while (pbVar5 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004b8c84  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned int, unsigned int>&,
   unsigned int*>(unsigned int*, unsigned int*, std::__ndk1::__less<unsigned int, unsigned int>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>
               (uint *param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  long lVar8;
  uint *puVar9;
  
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    uVar1 = *param_1;
    if (param_2[-1] < uVar1) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar1;
      return true;
    }
    break;
  case 3:
    FUN_004b6588(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004b6618(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_004b66a8(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b6588(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      iVar3 = 0;
      lVar4 = 0xc;
      puVar7 = param_1 + 3;
      puVar9 = param_1 + 2;
      do {
        puVar5 = puVar7;
        uVar1 = *puVar5;
        uVar6 = *puVar9;
        lVar8 = lVar4;
        if (uVar1 < uVar6) {
          do {
            lVar2 = lVar8 + -4;
            *(uint *)((long)param_1 + lVar8) = uVar6;
            puVar7 = param_1;
            if (lVar2 == 0) goto LAB_004b8d58;
            uVar6 = *(uint *)((long)param_1 + lVar8 + -8);
            lVar8 = lVar2;
          } while (uVar1 < uVar6);
          puVar7 = (uint *)((long)param_1 + lVar2);
LAB_004b8d58:
          iVar3 = iVar3 + 1;
          *puVar7 = uVar1;
          if (iVar3 == 8) {
            return puVar5 + 1 == param_2;
          }
        }
        lVar4 = lVar4 + 4;
        puVar7 = puVar5 + 1;
        puVar9 = puVar5;
      } while (puVar5 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004b9aac  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned long, unsigned long>&,
   unsigned long*>(unsigned long*, unsigned long*, std::__ndk1::__less<unsigned long, unsigned
   long>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>
               (ulong *param_1,ulong *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong *puVar9;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    uVar5 = *param_1;
    if (param_2[-1] < uVar5) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar5;
      return true;
    }
    break;
  case 3:
    FUN_004b983c(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004b98cc(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_004b995c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b983c(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      iVar2 = 0;
      lVar3 = 0x18;
      puVar7 = param_1 + 3;
      puVar9 = param_1 + 2;
      do {
        puVar4 = puVar7;
        uVar5 = *puVar4;
        uVar6 = *puVar9;
        lVar8 = lVar3;
        if (uVar5 < uVar6) {
          do {
            lVar1 = lVar8 + -8;
            *(ulong *)((long)param_1 + lVar8) = uVar6;
            puVar7 = param_1;
            if (lVar1 == 0) goto LAB_004b9b80;
            uVar6 = *(ulong *)((long)param_1 + lVar8 + -0x10);
            lVar8 = lVar1;
          } while (uVar5 < uVar6);
          puVar7 = (ulong *)((long)param_1 + lVar1);
LAB_004b9b80:
          iVar2 = iVar2 + 1;
          *puVar7 = uVar5;
          if (iVar2 == 8) {
            return puVar4 + 1 == param_2;
          }
        }
        lVar3 = lVar3 + 8;
        puVar7 = puVar4 + 1;
        puVar9 = puVar4;
      } while (puVar4 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004ba3f4  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned long long, unsigned
   long long>&, unsigned long long*>(unsigned long long*, unsigned long long*,
   std::__ndk1::__less<unsigned long long, unsigned long long>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>
               (ulong *param_1,ulong *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong *puVar9;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    uVar5 = *param_1;
    if (param_2[-1] < uVar5) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar5;
      return true;
    }
    break;
  case 3:
    FUN_004b983c(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004b98cc(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_004b995c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b983c(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      iVar2 = 0;
      lVar3 = 0x18;
      puVar7 = param_1 + 3;
      puVar9 = param_1 + 2;
      do {
        puVar4 = puVar7;
        uVar5 = *puVar4;
        uVar6 = *puVar9;
        lVar8 = lVar3;
        if (uVar5 < uVar6) {
          do {
            lVar1 = lVar8 + -8;
            *(ulong *)((long)param_1 + lVar8) = uVar6;
            puVar7 = param_1;
            if (lVar1 == 0) goto LAB_004ba4c8;
            uVar6 = *(ulong *)((long)param_1 + lVar8 + -0x10);
            lVar8 = lVar1;
          } while (uVar5 < uVar6);
          puVar7 = (ulong *)((long)param_1 + lVar1);
LAB_004ba4c8:
          iVar2 = iVar2 + 1;
          *puVar7 = uVar5;
          if (iVar2 == 8) {
            return puVar4 + 1 == param_2;
          }
        }
        lVar3 = lVar3 + 8;
        puVar7 = puVar4 + 1;
        puVar9 = puVar4;
      } while (puVar4 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004b810c  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned short, unsigned
   short>&, unsigned short*>(unsigned short*, unsigned short*, std::__ndk1::__less<unsigned short,
   unsigned short>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>
               (ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ushort *puVar5;
  ushort uVar6;
  ushort *puVar7;
  long lVar8;
  ushort *puVar9;
  
  switch((long)param_2 - (long)param_1 >> 1) {
  case 0:
  case 1:
    break;
  case 2:
    uVar1 = *param_1;
    if (param_2[-1] < uVar1) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar1;
      return true;
    }
    break;
  case 3:
    FUN_004b7e9c(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004b7f2c(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_004b7fbc(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b7e9c(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      iVar3 = 0;
      lVar4 = 6;
      puVar7 = param_1 + 3;
      puVar9 = param_1 + 2;
      do {
        puVar5 = puVar7;
        uVar1 = *puVar5;
        uVar6 = *puVar9;
        lVar8 = lVar4;
        if (uVar1 < uVar6) {
          do {
            lVar2 = lVar8 + -2;
            *(ushort *)((long)param_1 + lVar8) = uVar6;
            puVar7 = param_1;
            if (lVar2 == 0) goto LAB_004b81e0;
            uVar6 = *(ushort *)((long)param_1 + lVar8 + -4);
            lVar8 = lVar2;
          } while (uVar1 < uVar6);
          puVar7 = (ushort *)((long)param_1 + lVar2);
LAB_004b81e0:
          iVar3 = iVar3 + 1;
          *puVar7 = uVar1;
          if (iVar3 == 8) {
            return puVar5 + 1 == param_2;
          }
        }
        lVar4 = lVar4 + 2;
        puVar7 = puVar5 + 1;
        puVar9 = puVar5;
      } while (puVar5 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004b67f8  std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<wchar_t, wchar_t>&,
   wchar_t*>(wchar_t*, wchar_t*, std::__ndk1::__less<wchar_t, wchar_t>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>
               (uint *param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  long lVar8;
  uint *puVar9;
  
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    uVar1 = *param_1;
    if (param_2[-1] < uVar1) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar1;
      return true;
    }
    break;
  case 3:
    FUN_004b6588(param_1,param_1 + 1,param_2 + -1);
    break;
  case 4:
    FUN_004b6618(param_1,param_1 + 1,param_1 + 2,param_2 + -1);
    break;
  case 5:
    FUN_004b66a8(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b6588(param_1,param_1 + 1,param_1 + 2);
    if (param_1 + 3 != param_2) {
      iVar3 = 0;
      lVar4 = 0xc;
      puVar7 = param_1 + 3;
      puVar9 = param_1 + 2;
      do {
        puVar5 = puVar7;
        uVar1 = *puVar5;
        uVar6 = *puVar9;
        lVar8 = lVar4;
        if (uVar1 < uVar6) {
          do {
            lVar2 = lVar8 + -4;
            *(uint *)((long)param_1 + lVar8) = uVar6;
            puVar7 = param_1;
            if (lVar2 == 0) goto LAB_004b68cc;
            uVar6 = *(uint *)((long)param_1 + lVar8 + -8);
            lVar8 = lVar2;
          } while (uVar1 < uVar6);
          puVar7 = (uint *)((long)param_1 + lVar2);
LAB_004b68cc:
          iVar3 = iVar3 + 1;
          *puVar7 = uVar1;
          if (iVar3 == 8) {
            return puVar5 + 1 == param_2;
          }
        }
        lVar4 = lVar4 + 4;
        puVar7 = puVar5 + 1;
        puVar9 = puVar5;
      } while (puVar5 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004bc6fc  std::__ndk1::__iostream_category::__iostream_category  size=120

/* std::__ndk1::iostream_category() */

__iostream_category * __thiscall
std::__ndk1::__iostream_category::__iostream_category
          (__iostream_category *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined **ppuVar2;
  
  if (((DAT_005641f0 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_005641f0,param_1,param_2,param_3,param_4,param_5,
                                  param_6,param_7), iVar1 != 0)) {
    error_category::error_category((error_category *)&DAT_005641e8);
    ppuVar2 = &PTR_LOOP_005089e0;
    DAT_005641e8 = &vftable;
    __cxa_atexit(PTR____iostream_category_00524638,&DAT_005641e8);
    __cxa_guard_release((undefined4 *)&DAT_005641f0,extraout_x1,ppuVar2,param_3,param_4,param_5,
                        param_6,param_7);
  }
  return (__iostream_category *)&DAT_005641e8;
}


// ==== 004bd230  std::__ndk1::__iostream_category::deleting_destructor  size=24

void __thiscall std::__ndk1::__iostream_category::deleting_destructor(__iostream_category *this)

{
  ~__iostream_category();
  operator_delete(this);
  return;
}


// ==== 004ef478  std::__ndk1::__iostream_category::~__iostream_category  size=4

/* std::__ndk1::error_category::~error_category()
   std::__ndk1::error_category member function inherited by std::__ndk1::__system_error_category
   std::__ndk1::error_category member function inherited by std::__ndk1::__generic_error_category */

void __thiscall std::__ndk1::__iostream_category::~__iostream_category(void)

{
  return;
}


// ==== 004ee770  std::__ndk1::__itoa::__u32toa  size=208

/* std::__ndk1::__itoa::__u32toa(unsigned int, char*) */

char * std::__ndk1::__itoa::__u32toa(uint param_1,char *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  uint uVar4;
  char *pcVar5;
  long lVar6;
  
  if (99999999 < param_1) {
    uVar4 = param_1 % 100000000;
    if (param_1 < 1000000000) {
      lVar6 = 1;
      *param_2 = (char)(param_1 / 100000000) + '0';
    }
    else {
      lVar6 = 2;
      *(undefined2 *)param_2 = *(undefined2 *)(&DAT_0025c820 + (ulong)(param_1 / 100000000) * 2);
    }
    pcVar5 = param_2 + lVar6;
    uVar1 = *(undefined2 *)(&DAT_0025c820 + (ulong)((uVar4 % 10000) / 100) * 2);
    uVar2 = *(undefined2 *)
             (&DAT_0025c820 + ((ulong)(uVar4 / 10000 + (uVar4 / 1000000) * -100) & 0xffff) * 2);
    *(undefined2 *)pcVar5 = *(undefined2 *)(&DAT_0025c820 + (ulong)(uVar4 / 1000000) * 2);
    uVar3 = *(undefined2 *)(&DAT_0025c820 + (ulong)((uVar4 % 10000) % 100) * 2);
    *(undefined2 *)(pcVar5 + 4) = uVar1;
    *(undefined2 *)(pcVar5 + 2) = uVar2;
    *(undefined2 *)(pcVar5 + 6) = uVar3;
    return pcVar5 + 8;
  }
  pcVar5 = FUN_004ee840(param_2,param_1);
  return pcVar5;
}


// ==== 004ee9ec  std::__ndk1::__itoa::__u64toa  size=572

/* std::__ndk1::__itoa::__u64toa(unsigned long, char*) */

char * std::__ndk1::__itoa::__u64toa(ulong param_1,char *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  
  if (99999999 < param_1) {
    if (param_1 < 10000000000000000) {
      uVar14 = param_1 % 100000000;
      pcVar11 = FUN_004ee840(param_2,(uint)(param_1 / 100000000));
      uVar7 = (int)uVar14 + (int)(uVar14 / 10000) * -10000;
      uVar12 = (uint)(uVar14 / 40000) / 0x19;
      uVar6 = (uVar7 >> 2 & 0x3fff) / 0x19;
      uVar1 = *(undefined2 *)(&DAT_0025c820 + (ulong)uVar6 * 2);
      uVar2 = *(undefined2 *)
               (&DAT_0025c820 + ((ulong)((int)(uVar14 / 10000) + uVar12 * -100) & 0xffff) * 2);
      *(undefined2 *)pcVar11 = *(undefined2 *)(&DAT_0025c820 + (ulong)uVar12 * 2);
      uVar3 = *(undefined2 *)(&DAT_0025c820 + ((ulong)(uVar7 + uVar6 * -100) & 0xffff) * 2);
      *(undefined2 *)(pcVar11 + 4) = uVar1;
      *(undefined2 *)(pcVar11 + 2) = uVar2;
      pcVar10 = pcVar11 + 8;
      *(undefined2 *)(pcVar11 + 6) = uVar3;
    }
    else {
      uVar14 = param_1 / 10000000000000000;
      uVar12 = (uint)uVar14;
      if (uVar12 < 100) {
        if (uVar12 < 10) {
          lVar13 = 1;
          *param_2 = (char)uVar14 + '0';
        }
        else {
          lVar13 = 2;
          *(undefined2 *)param_2 = *(undefined2 *)(&DAT_0025c820 + uVar14 * 2);
        }
      }
      else if (uVar12 < 1000) {
        *param_2 = (char)(uVar12 / 100) + '0';
        lVar13 = 3;
        *(undefined2 *)(param_2 + 1) = *(undefined2 *)(&DAT_0025c820 + (ulong)(uVar12 % 100) * 2);
      }
      else {
        *(undefined2 *)param_2 = *(undefined2 *)(&DAT_0025c820 + (ulong)(uVar12 / 100) * 2);
        lVar13 = 4;
        *(undefined2 *)(param_2 + 2) = *(undefined2 *)(&DAT_0025c820 + (ulong)(uVar12 % 100) * 2);
      }
      uVar14 = (param_1 % 10000000000000000) / 100000000;
      uVar8 = (int)(param_1 % 10000000000000000) + (int)uVar14 * -100000000;
      pcVar11 = param_2 + lVar13;
      uVar9 = (int)uVar14 + (int)(uVar14 / 10000) * -10000;
      uVar12 = (uint)(uVar14 / 40000) / 0x19;
      uVar6 = (uVar8 / 40000 & 0x3fff) / 0x19;
      uVar7 = (uVar9 >> 2 & 0x3fff) / 0x19;
      uVar1 = *(undefined2 *)(&DAT_0025c820 + (ulong)uVar6 * 2);
      uVar2 = *(undefined2 *)(&DAT_0025c820 + (ulong)uVar7 * 2);
      pcVar10 = pcVar11 + 0x10;
      uVar3 = *(undefined2 *)
               (&DAT_0025c820 + ((ulong)((int)(uVar14 / 10000) + uVar12 * -100) & 0xffff) * 2);
      uVar4 = *(undefined2 *)(&DAT_0025c820 + ((ulong)(uVar9 + uVar7 * -100) & 0xffff) * 2);
      *(undefined2 *)pcVar11 = *(undefined2 *)(&DAT_0025c820 + (ulong)uVar12 * 2);
      uVar5 = *(undefined2 *)(&DAT_0025c820 + ((ulong)(uVar8 / 10000 + uVar6 * -100) & 0xffff) * 2);
      *(undefined2 *)(pcVar11 + 8) = uVar1;
      uVar1 = *(undefined2 *)(&DAT_0025c820 + (ulong)((uVar8 % 10000) / 100) * 2);
      *(undefined2 *)(pcVar11 + 4) = uVar2;
      uVar2 = *(undefined2 *)(&DAT_0025c820 + (ulong)((uVar8 % 10000) % 100) * 2);
      *(undefined2 *)(pcVar11 + 2) = uVar3;
      *(undefined2 *)(pcVar11 + 6) = uVar4;
      *(undefined2 *)(pcVar11 + 10) = uVar5;
      *(undefined2 *)(pcVar11 + 0xc) = uVar1;
      *(undefined2 *)(pcVar11 + 0xe) = uVar2;
    }
    return pcVar10;
  }
  pcVar10 = FUN_004ee840(param_2,(uint)param_1);
  return pcVar10;
}


// ==== 00456078  std::__ndk1::__lexicographical_compare<std::__ndk1::__less<folly::dynamic,folly::dynamic>&,std::__ndk1::__wrap_iter<folly::dynamic_const*>,std::__ndk1::__wrap_iter<folly::dynamic_const*>>  size=124

/* bool std::__ndk1::__lexicographical_compare<std::__ndk1::__less<folly::dynamic, folly::dynamic>&,
   std::__ndk1::__wrap_iter<folly::dynamic const*>, std::__ndk1::__wrap_iter<folly::dynamic const*>
   >(std::__ndk1::__wrap_iter<folly::dynamic const*>, std::__ndk1::__wrap_iter<folly::dynamic
   const*>, std::__ndk1::__wrap_iter<folly::dynamic const*>, std::__ndk1::__wrap_iter<folly::dynamic
   const*>, std::__ndk1::__less<folly::dynamic, folly::dynamic>&) */

undefined8
std::__ndk1::
__lexicographical_compare<std::__ndk1::__less<folly::dynamic,folly::dynamic>&,std::__ndk1::__wrap_iter<folly::dynamic_const*>,std::__ndk1::__wrap_iter<folly::dynamic_const*>>
          (long param_1,long param_2,long param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  long in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  dynamic *pdVar3;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  lVar2 = param_4;
  pdVar3 = (dynamic *)param_3;
  if (param_3 != param_4) {
    do {
      if ((param_2 == param_1) ||
         (uVar1 = folly::operator<(in_q0,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                   (dynamic *)param_1,pdVar3,param_3,lVar2,in_x4,in_x5,in_x6,in_x7),
         (uVar1 & 1) != 0)) {
        return 1;
      }
      uVar1 = folly::operator<(extraout_q0,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pdVar3,
                               (dynamic *)param_1,param_3,lVar2,in_x4,in_x5,in_x6,in_x7);
      if ((uVar1 & 1) != 0) {
        return 0;
      }
      pdVar3 = pdVar3 + 0x30;
      param_1 = param_1 + 0x30;
      in_q0 = extraout_q0_00;
    } while ((dynamic *)param_4 != pdVar3);
  }
  return 0;
}


// ==== 00476ddc  std::__ndk1::__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>>::clear  size=96

/* std::__ndk1::__list_imp<MrEventDataBuffer, std::__ndk1::allocator<MrEventDataBuffer> >::clear()
    */

void __thiscall
std::__ndk1::__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>>::clear
          (__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> *this)

{
  long lVar1;
  __list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> *this_00;
  __list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> *p_Var2;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    this_00 = *(__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> **)
               (this + 8);
    *(undefined8 *)(*(long *)this_00 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)this_00;
    *(undefined8 *)(this + 0x10) = 0;
    while (this_00 != this) {
      p_Var2 = *(__list_imp<MrEventDataBuffer,std::__ndk1::allocator<MrEventDataBuffer>> **)
                (this_00 + 8);
      operator_delete(this_00);
      this_00 = p_Var2;
    }
  }
  return;
}


// ==== 00465928  std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>::clear  size=96

/* std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance*,
   std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*> >::clear() */

void __thiscall
std::__ndk1::
__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
::clear(__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
        *this)

{
  long lVar1;
  __list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
  *this_00;
  __list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
  *p_Var2;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    this_00 = *(__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
                **)(this + 8);
    *(undefined8 *)(*(long *)this_00 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)this_00;
    *(undefined8 *)(this + 0x10) = 0;
    while (this_00 != this) {
      p_Var2 = *(__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
                 **)(this_00 + 8);
      operator_delete(this_00);
      this_00 = p_Var2;
    }
  }
  return;
}


// ==== 004645e0  std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>::~__list_imp  size=4

/* std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance*,
   std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*> >::~__list_imp() */

void __thiscall
std::__ndk1::
__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
::~__list_imp(__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
              *this)

{
  long lVar1;
  __list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
  *this_00;
  __list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
  *p_Var2;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    this_00 = *(__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
                **)(this + 8);
    *(undefined8 *)(*(long *)this_00 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)this_00;
    *(undefined8 *)(this + 0x10) = 0;
    while (this_00 != this) {
      p_Var2 = *(__list_imp<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
                 **)(this_00 + 8);
      operator_delete(this_00);
      this_00 = p_Var2;
    }
  }
  return;
}


// ==== 00465988  std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>::clear  size=124

/* std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance,
   std::__ndk1::allocator<mr::TriangleMeshGeometryInstance> >::clear() */

void __thiscall
std::__ndk1::
__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
::clear(__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
        *this)

{
  long lVar1;
  __list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
  *this_00;
  __list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
  *p_Var2;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    this_00 = *(__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
                **)(this + 8);
    *(undefined8 *)(*(long *)this_00 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)this_00;
    *(undefined8 *)(this + 0x10) = 0;
    while (this_00 != this) {
      p_Var2 = *(__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
                 **)(this_00 + 8);
      (*(code *)**(undefined8 **)(this_00 + 0x10))();
      operator_delete(this_00);
      this_00 = p_Var2;
    }
  }
  return;
}


// ==== 004645e4  std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>::~__list_imp  size=4

/* std::__ndk1::__list_imp<mr::TriangleMeshGeometryInstance,
   std::__ndk1::allocator<mr::TriangleMeshGeometryInstance> >::~__list_imp() */

void __thiscall
std::__ndk1::
__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
::~__list_imp(__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
              *this)

{
  long lVar1;
  __list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
  *this_00;
  __list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
  *p_Var2;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    this_00 = *(__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
                **)(this + 8);
    *(undefined8 *)(*(long *)this_00 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)this_00;
    *(undefined8 *)(this + 0x10) = 0;
    while (this_00 != this) {
      p_Var2 = *(__list_imp<mr::TriangleMeshGeometryInstance,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance>>
                 **)(this_00 + 8);
      (*(code *)**(undefined8 **)(this_00 + 0x10))();
      operator_delete(this_00);
      this_00 = p_Var2;
    }
  }
  return;
}


// ==== 00467bcc  std::__ndk1::__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>::clear  size=96

/* std::__ndk1::__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*, mr::ShaderProgram*>,
   std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*, mr::ShaderProgram*> >
   >::clear() */

void __thiscall
std::__ndk1::
__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
::clear(__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
        *this)

{
  long lVar1;
  __list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
  *this_00;
  __list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
  *p_Var2;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    this_00 = *(__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
                **)(this + 8);
    *(undefined8 *)(*(long *)this_00 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)this_00;
    *(undefined8 *)(this + 0x10) = 0;
    while (this_00 != this) {
      p_Var2 = *(__list_imp<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>,std::__ndk1::allocator<std::__ndk1::pair<mr::MrCompositionLayer*,mr::ShaderProgram*>>>
                 **)(this_00 + 8);
      operator_delete(this_00);
      this_00 = p_Var2;
    }
  }
  return;
}


// ==== 004826ac  std::__ndk1::__list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>::clear  size=96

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
  *this_00;
  __list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>
  *p_Var2;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    this_00 = *(__list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>
                **)(this + 8);
    *(undefined8 *)(*(long *)this_00 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)this_00;
    *(undefined8 *)(this + 0x10) = 0;
    while (this_00 != this) {
      p_Var2 = *(__list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>
                 **)(this_00 + 8);
      operator_delete(this_00);
      this_00 = p_Var2;
    }
  }
  return;
}


// ==== 00487b2c  std::__ndk1::__list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>::clear  size=116

/* std::__ndk1::__list_imp<std::__ndk1::shared_ptr<OVR::JSON>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON> > >::clear() */

void __thiscall
std::__ndk1::
__list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
::clear(__list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
        *this)

{
  long lVar1;
  __list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
  *this_00;
  __list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
  *p_Var2;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    this_00 = *(__list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
                **)(this + 8);
    *(undefined8 *)(*(long *)this_00 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)this_00;
    *(undefined8 *)(this + 0x10) = 0;
    while (this_00 != this) {
      p_Var2 = *(__list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
                 **)(this_00 + 8);
      shared_ptr<OVR::JSON>::~shared_ptr((shared_ptr<OVR::JSON> *)(this_00 + 0x10));
      operator_delete(this_00);
      this_00 = p_Var2;
    }
  }
  return;
}


// ==== 004628cc  std::__ndk1::__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>::clear  size=128

/* std::__ndk1::__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,
   std::__ndk1::default_delete<mr::MrCompositionLayer> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,
   std::__ndk1::default_delete<mr::MrCompositionLayer> > > >::clear() */

void __thiscall
std::__ndk1::
__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
::clear(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
        *this)

{
  long lVar1;
  __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *p_Var2;
  __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *this_00;
  long *plVar3;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    this_00 = *(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                **)(this + 8);
    *(undefined8 *)(*(long *)this_00 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)this_00;
    *(undefined8 *)(this + 0x10) = 0;
    while (this_00 != this) {
      p_Var2 = *(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                 **)(this_00 + 8);
      plVar3 = *(long **)(this_00 + 0x10);
      *(undefined8 *)(this_00 + 0x10) = 0;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
      }
      operator_delete(this_00);
      this_00 = p_Var2;
    }
  }
  return;
}


// ==== 0046144c  std::__ndk1::__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>::~__list_imp  size=4

/* std::__ndk1::__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,
   std::__ndk1::default_delete<mr::MrCompositionLayer> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,
   std::__ndk1::default_delete<mr::MrCompositionLayer> > > >::~__list_imp() */

void __thiscall
std::__ndk1::
__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
::~__list_imp(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
              *this)

{
  long lVar1;
  __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *p_Var2;
  __list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
  *this_00;
  long *plVar3;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    this_00 = *(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                **)(this + 8);
    *(undefined8 *)(*(long *)this_00 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)this_00;
    *(undefined8 *)(this + 0x10) = 0;
    while (this_00 != this) {
      p_Var2 = *(__list_imp<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::MrCompositionLayer,std::__ndk1::default_delete<mr::MrCompositionLayer>>>>
                 **)(this_00 + 8);
      plVar3 = *(long **)(this_00 + 0x10);
      *(undefined8 *)(this_00 + 0x10) = 0;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
      }
      operator_delete(this_00);
      this_00 = p_Var2;
    }
  }
  return;
}


// ==== 00467c2c  std::__ndk1::__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>::clear  size=128

/* std::__ndk1::__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,
   std::__ndk1::default_delete<mr::ShaderProgram> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,
   std::__ndk1::default_delete<mr::ShaderProgram> > > >::clear() */

void __thiscall
std::__ndk1::
__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
::clear(__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
        *this)

{
  long lVar1;
  __list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
  *p_Var2;
  __list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
  *this_00;
  long *plVar3;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    this_00 = *(__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
                **)(this + 8);
    *(undefined8 *)(*(long *)this_00 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)this_00;
    *(undefined8 *)(this + 0x10) = 0;
    while (this_00 != this) {
      p_Var2 = *(__list_imp<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<mr::ShaderProgram,std::__ndk1::default_delete<mr::ShaderProgram>>>>
                 **)(this_00 + 8);
      plVar3 = *(long **)(this_00 + 0x10);
      *(undefined8 *)(this_00 + 0x10) = 0;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
      }
      operator_delete(this_00);
      this_00 = p_Var2;
    }
  }
  return;
}


// ==== 004d5f34  std::__ndk1::__money_get<char>::__gather_info  size=404

/* std::__ndk1::__money_get<char>::__gather_info(bool, std::__ndk1::locale const&,
   std::__ndk1::money_base::pattern&, char&, char&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, int&) */

void std::__ndk1::__money_get<char>::__gather_info
               (undefined1 param_1 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,
               undefined8 param_7_00,undefined8 param_8_00,ulong param_9_00,locale *param_10,
               undefined4 *param_11,undefined1 *param_12,undefined1 *param_13,byte *param_14,
               byte *param_15,byte *param_16,byte *param_17,undefined4 *param_18)

{
  undefined1 uVar1;
  undefined4 uVar2;
  long *plVar3;
  id *piVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  piVar4 = (id *)PTR_id_00524708;
  if ((param_9_00 & 1) != 0) {
    piVar4 = (id *)PTR_id_00524700;
  }
  plVar3 = (long *)locale::use_facet(param_1,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,
                                     param_7_00,param_8_00,param_10,piVar4,param_11,param_12,
                                     param_13,param_14,param_15,param_16);
  uVar2 = (**(code **)(*plVar3 + 0x58))();
  *param_11 = uVar2;
  (**(code **)(*plVar3 + 0x40))(&local_68,plVar3);
  if ((*param_17 & 1) != 0) {
    operator_delete(*(void **)(param_17 + 0x10));
  }
  *(undefined8 *)(param_17 + 8) = uStack_60;
  *(undefined8 *)param_17 = local_68;
  *(undefined8 *)(param_17 + 0x10) = local_58;
  (**(code **)(*plVar3 + 0x38))(&local_68,plVar3);
  if ((*param_16 & 1) != 0) {
    operator_delete(*(void **)(param_16 + 0x10));
  }
  *(undefined8 *)(param_16 + 8) = uStack_60;
  *(undefined8 *)param_16 = local_68;
  *(undefined8 *)(param_16 + 0x10) = local_58;
  uVar1 = (**(code **)(*plVar3 + 0x18))(plVar3);
  *param_12 = uVar1;
  uVar1 = (**(code **)(*plVar3 + 0x20))(plVar3);
  *param_13 = uVar1;
  (**(code **)(*plVar3 + 0x28))(&local_68,plVar3);
  if ((*param_14 & 1) != 0) {
    operator_delete(*(void **)(param_14 + 0x10));
  }
  *(undefined8 *)(param_14 + 8) = uStack_60;
  *(undefined8 *)param_14 = local_68;
  *(undefined8 *)(param_14 + 0x10) = local_58;
  (**(code **)(*plVar3 + 0x30))(&local_68,plVar3);
  if ((*param_15 & 1) != 0) {
    operator_delete(*(void **)(param_15 + 0x10));
  }
  *(undefined8 *)(param_15 + 8) = uStack_60;
  *(undefined8 *)param_15 = local_68;
  *(undefined8 *)(param_15 + 0x10) = local_58;
  uVar2 = (**(code **)(*plVar3 + 0x48))(plVar3);
  *param_18 = uVar2;
  return;
}


// ==== 004d7638  std::__ndk1::__money_get<wchar_t>::__gather_info  size=404

/* std::__ndk1::__money_get<wchar_t>::__gather_info(bool, std::__ndk1::locale const&,
   std::__ndk1::money_base::pattern&, wchar_t&, wchar_t&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >&, std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> >&,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >&, int&) */

void std::__ndk1::__money_get<wchar_t>::__gather_info
               (undefined1 param_1 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,
               undefined8 param_7_00,undefined8 param_8_00,ulong param_9_00,locale *param_10,
               undefined4 *param_11,undefined4 *param_12,undefined4 *param_13,byte *param_14,
               byte *param_15,byte *param_16,byte *param_17,undefined4 *param_18)

{
  undefined4 uVar1;
  long *plVar2;
  id *piVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  piVar3 = (id *)PTR_id_00524720;
  if ((param_9_00 & 1) != 0) {
    piVar3 = (id *)PTR_id_00524718;
  }
  plVar2 = (long *)locale::use_facet(param_1,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,
                                     param_7_00,param_8_00,param_10,piVar3,param_11,param_12,
                                     param_13,param_14,param_15,param_16);
  uVar1 = (**(code **)(*plVar2 + 0x58))();
  *param_11 = uVar1;
  (**(code **)(*plVar2 + 0x40))(&local_68,plVar2);
  if ((*param_17 & 1) != 0) {
    operator_delete(*(void **)(param_17 + 0x10));
  }
  *(undefined8 *)(param_17 + 8) = uStack_60;
  *(undefined8 *)param_17 = local_68;
  *(undefined8 *)(param_17 + 0x10) = local_58;
  (**(code **)(*plVar2 + 0x38))(&local_68,plVar2);
  if ((*param_16 & 1) != 0) {
    operator_delete(*(void **)(param_16 + 0x10));
  }
  *(undefined8 *)(param_16 + 8) = uStack_60;
  *(undefined8 *)param_16 = local_68;
  *(undefined8 *)(param_16 + 0x10) = local_58;
  uVar1 = (**(code **)(*plVar2 + 0x18))(plVar2);
  *param_12 = uVar1;
  uVar1 = (**(code **)(*plVar2 + 0x20))(plVar2);
  *param_13 = uVar1;
  (**(code **)(*plVar2 + 0x28))(&local_68,plVar2);
  if ((*param_14 & 1) != 0) {
    operator_delete(*(void **)(param_14 + 0x10));
  }
  *(undefined8 *)(param_14 + 8) = uStack_60;
  *(undefined8 *)param_14 = local_68;
  *(undefined8 *)(param_14 + 0x10) = local_58;
  (**(code **)(*plVar2 + 0x30))(&local_68,plVar2);
  if ((*param_15 & 1) != 0) {
    operator_delete(*(void **)(param_15 + 0x10));
  }
  *(undefined8 *)(param_15 + 8) = uStack_60;
  *(undefined8 *)param_15 = local_68;
  *(undefined8 *)(param_15 + 0x10) = local_58;
  uVar1 = (**(code **)(*plVar2 + 0x48))(plVar2);
  *param_18 = uVar1;
  return;
}


// ==== 004d7d74  std::__ndk1::__money_put<char>::__format  size=1092

/* std::__ndk1::__money_put<char>::__format(char*, char*&, char*&, unsigned int, char const*, char
   const*, std::__ndk1::ctype<char> const&, bool, std::__ndk1::money_base::pattern const&, char,
   char, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, int) */

void std::__ndk1::__money_put<char>::__format
               (long param_1,long *param_2,long *param_3,uint param_4,byte *param_5,byte *param_6,
               long *param_7,ulong param_8,long param_9,undefined1 param_10,undefined1 param_11,
               byte *param_12,byte *param_13,byte *param_14,int param_15)

{
  ulong uVar1;
  byte bVar2;
  size_t sVar3;
  bool bVar4;
  undefined1 uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined1 *puVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  void *pvVar16;
  undefined1 *puVar17;
  long lVar18;
  
  lVar18 = 0;
  *param_3 = param_1;
  do {
    switch(*(undefined1 *)(param_9 + lVar18)) {
    case 0:
      *param_2 = *param_3;
      break;
    case 1:
      *param_2 = *param_3;
      uVar5 = (**(code **)(*param_7 + 0x38))(param_7,0x20);
      puVar17 = (undefined1 *)*param_3;
      *param_3 = (long)(puVar17 + 1);
      *puVar17 = uVar5;
      break;
    case 2:
      bVar2 = *param_13;
      sVar3 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        sVar3 = *(size_t *)(param_13 + 8);
      }
      if (((param_4 >> 9 & 1) != 0) && (sVar3 != 0)) {
        pvVar16 = (void *)*param_3;
        pbVar7 = param_13 + 1;
        if ((bVar2 & 1) != 0) {
          pbVar7 = *(byte **)(param_13 + 0x10);
        }
        memmove(pvVar16,pbVar7,sVar3);
        *param_3 = (long)pvVar16 + sVar3;
      }
      break;
    case 3:
      bVar4 = (*param_14 & 1) != 0;
      uVar10 = (ulong)(*param_14 >> 1);
      if (bVar4) {
        uVar10 = *(ulong *)(param_14 + 8);
      }
      if (uVar10 != 0) {
        pbVar13 = (byte *)*param_3;
        pbVar7 = param_14 + 1;
        if (bVar4) {
          pbVar7 = *(byte **)(param_14 + 0x10);
        }
        bVar2 = *pbVar7;
        *param_3 = (long)(pbVar13 + 1);
        *pbVar13 = bVar2;
      }
      break;
    case 4:
      param_5 = param_5 + (param_8 & 1);
      pbVar7 = param_5;
      if (param_5 < param_6) {
        pbVar13 = param_5;
        do {
          pbVar7 = pbVar13;
          if (((char)*pbVar7 < '\0') ||
             (((uint)*(undefined8 *)(param_7[2] + (ulong)*pbVar7 * 8) >> 6 & 1) == 0)) break;
          pbVar13 = pbVar7 + 1;
          pbVar7 = param_6;
        } while (pbVar13 < param_6);
      }
      puVar17 = (undefined1 *)*param_3;
      if (0 < param_15) {
        iVar15 = param_15;
        if (param_5 < pbVar7) {
          do {
            iVar14 = iVar15;
            pbVar7 = pbVar7 + -1;
            pbVar13 = (byte *)*param_3;
            bVar2 = *pbVar7;
            *param_3 = (long)(pbVar13 + 1);
            *pbVar13 = bVar2;
            if (pbVar7 <= param_5) break;
            iVar15 = iVar14 + -1;
          } while (iVar14 != 1);
          iVar15 = iVar14 + -1;
          if (iVar14 != 1) goto LAB_004d7f90;
          iVar15 = 0;
          uVar5 = 0;
        }
        else {
LAB_004d7f90:
          uVar5 = (**(code **)(*param_7 + 0x38))(param_7,0x30);
        }
        if (0 < iVar15) {
          uVar6 = iVar15 + 1;
          do {
            puVar9 = (undefined1 *)*param_3;
            uVar6 = uVar6 - 1;
            *param_3 = (long)(puVar9 + 1);
            *puVar9 = uVar5;
          } while (1 < uVar6);
        }
        puVar9 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar9 + 1);
        *puVar9 = param_10;
      }
      if (pbVar7 == param_5) {
        uVar5 = (**(code **)(*param_7 + 0x38))(param_7,0x30);
        puVar9 = (undefined1 *)*param_3;
        *param_3 = (long)(puVar9 + 1);
        *puVar9 = uVar5;
      }
      else {
        bVar2 = *param_12;
        uVar10 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar10 = *(ulong *)(param_12 + 8);
        }
        if (uVar10 == 0) {
          uVar6 = 0xffffffff;
        }
        else {
          pbVar13 = param_12 + 1;
          if ((bVar2 & 1) != 0) {
            pbVar13 = *(byte **)(param_12 + 0x10);
          }
          uVar6 = (uint)*pbVar13;
        }
        uVar10 = 0;
        uVar12 = 0;
        do {
          if (uVar12 == uVar6) {
            puVar9 = (undefined1 *)*param_3;
            uVar10 = (ulong)((int)uVar10 + 1);
            *param_3 = (long)(puVar9 + 1);
            *puVar9 = param_11;
            bVar2 = *param_12;
            uVar1 = (ulong)(bVar2 >> 1);
            if ((bVar2 & 1) != 0) {
              uVar1 = *(ulong *)(param_12 + 8);
            }
            if (uVar10 < uVar1) {
              uVar12 = 0;
              pbVar13 = param_12 + 1;
              if ((bVar2 & 1) != 0) {
                pbVar13 = *(byte **)(param_12 + 0x10);
              }
              uVar6 = (uint)pbVar13[uVar10];
              if (uVar6 == 0xff) {
                uVar6 = 0xffffffff;
              }
            }
            else {
              uVar12 = 0;
            }
          }
          pbVar13 = (byte *)*param_3;
          uVar12 = uVar12 + 1;
          pbVar7 = pbVar7 + -1;
          bVar2 = *pbVar7;
          *param_3 = (long)(pbVar13 + 1);
          *pbVar13 = bVar2;
        } while (pbVar7 != param_5);
      }
      if ((puVar17 != (undefined1 *)*param_3) &&
         (puVar9 = (undefined1 *)*param_3 + -1, puVar17 < puVar9)) {
        do {
          puVar11 = puVar17 + 1;
          uVar5 = *puVar17;
          *puVar17 = *puVar9;
          puVar8 = puVar9 + -1;
          *puVar9 = uVar5;
          puVar9 = puVar8;
          puVar17 = puVar11;
        } while (puVar11 < puVar8);
      }
    }
    lVar18 = lVar18 + 1;
    if (lVar18 == 4) {
      bVar2 = *param_14;
      uVar10 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar10 = *(ulong *)(param_14 + 8);
      }
      sVar3 = uVar10 - 1;
      if (uVar10 != 0 && sVar3 != 0) {
        pvVar16 = (void *)*param_3;
        pbVar7 = param_14 + 1;
        if ((bVar2 & 1) != 0) {
          pbVar7 = *(byte **)(param_14 + 0x10);
        }
        memmove(pvVar16,pbVar7 + 1,sVar3);
        *param_3 = (long)pvVar16 + sVar3;
      }
      if ((param_4 & 0xb0) != 0x10) {
        if ((param_4 & 0xb0) == 0x20) {
          param_1 = *param_3;
        }
        *param_2 = param_1;
      }
      return;
    }
  } while( true );
}


// ==== 004d7bf0  std::__ndk1::__money_put<char>::__gather_info  size=388

/* std::__ndk1::__money_put<char>::__gather_info(bool, bool, std::__ndk1::locale const&,
   std::__ndk1::money_base::pattern&, char&, char&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, int&) */

void std::__ndk1::__money_put<char>::__gather_info
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,
               undefined8 param_7_00,undefined8 param_8_00,ulong param_9_00,ulong param_10_00,
               locale *param_11,undefined4 *param_12,undefined1 *param_13,undefined1 *param_14,
               byte *param_15,byte *param_16,byte *param_17,undefined4 *param_18)

{
  undefined1 uVar1;
  undefined4 uVar2;
  long *plVar3;
  id *piVar4;
  code *pcVar5;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  piVar4 = (id *)PTR_id_00524708;
  if ((param_9_00 & 1) != 0) {
    piVar4 = (id *)PTR_id_00524700;
  }
  plVar3 = (long *)locale::use_facet(param_1,param_2,param_3_00,param_4_00,param_5_00,param_6_00,
                                     param_7_00,param_8_00,param_11,piVar4,param_11,param_12,
                                     param_13,param_14,param_15,param_16);
  if ((param_10_00 & 1) == 0) {
    uVar2 = (**(code **)(*plVar3 + 0x50))(plVar3);
    *param_12 = uVar2;
    pcVar5 = *(code **)(*plVar3 + 0x38);
  }
  else {
    uVar2 = (**(code **)(*plVar3 + 0x58))(plVar3);
    *param_12 = uVar2;
    pcVar5 = *(code **)(*plVar3 + 0x40);
  }
  (*pcVar5)(&local_68,plVar3);
  if ((*param_17 & 1) != 0) {
    operator_delete(*(void **)(param_17 + 0x10));
  }
  *(undefined8 *)(param_17 + 8) = uStack_60;
  *(undefined8 *)param_17 = local_68;
  *(undefined8 *)(param_17 + 0x10) = local_58;
  uVar1 = (**(code **)(*plVar3 + 0x18))(plVar3);
  *param_13 = uVar1;
  uVar1 = (**(code **)(*plVar3 + 0x20))(plVar3);
  *param_14 = uVar1;
  (**(code **)(*plVar3 + 0x28))(&local_68,plVar3);
  if ((*param_15 & 1) != 0) {
    operator_delete(*(void **)(param_15 + 0x10));
  }
  *(undefined8 *)(param_15 + 8) = uStack_60;
  *(undefined8 *)param_15 = local_68;
  *(undefined8 *)(param_15 + 0x10) = local_58;
  (**(code **)(*plVar3 + 0x30))(&local_68,plVar3);
  if ((*param_16 & 1) != 0) {
    operator_delete(*(void **)(param_16 + 0x10));
  }
  *(undefined8 *)(param_16 + 8) = uStack_60;
  *(undefined8 *)param_16 = local_68;
  *(undefined8 *)(param_16 + 0x10) = local_58;
  uVar2 = (**(code **)(*plVar3 + 0x48))(plVar3);
  *param_18 = uVar2;
  return;
}


// ==== 004d8a08  std::__ndk1::__money_put<wchar_t>::__format  size=1108

/* std::__ndk1::__money_put<wchar_t>::__format(wchar_t*, wchar_t*&, wchar_t*&, unsigned int, wchar_t
   const*, wchar_t const*, std::__ndk1::ctype<wchar_t> const&, bool,
   std::__ndk1::money_base::pattern const&, wchar_t, wchar_t, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&, int) */

void std::__ndk1::__money_put<wchar_t>::__format
               (long param_1,long *param_2,long *param_3,uint param_4,undefined4 *param_5,
               undefined4 *param_6,long *param_7,ulong param_8,long param_9,undefined4 param_10,
               undefined4 param_11,byte *param_12,byte *param_13,byte *param_14,int param_15)

{
  ulong uVar1;
  byte *pbVar2;
  byte bVar3;
  bool bVar4;
  undefined4 uVar5;
  ulong uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  void *pvVar13;
  size_t __n;
  int iVar14;
  int iVar15;
  long lVar16;
  
  lVar16 = 0;
  *param_3 = param_1;
  do {
    switch(*(undefined1 *)(param_9 + lVar16)) {
    case 0:
      *param_2 = *param_3;
      break;
    case 1:
      *param_2 = *param_3;
      uVar5 = (**(code **)(*param_7 + 0x58))(param_7,0x20);
      puVar9 = (undefined4 *)*param_3;
      *param_3 = (long)(puVar9 + 1);
      *puVar9 = uVar5;
      break;
    case 2:
      bVar3 = *param_13;
      uVar6 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar6 = *(ulong *)(param_13 + 8);
      }
      if (((param_4 >> 9 & 1) != 0) && (uVar6 != 0)) {
        pvVar13 = (void *)*param_3;
        pbVar2 = param_13 + 4;
        if ((bVar3 & 1) != 0) {
          pbVar2 = *(byte **)(param_13 + 0x10);
        }
        memmove(pvVar13,pbVar2,uVar6 << 2);
        *param_3 = (long)((long)pvVar13 + uVar6 * 4);
      }
      break;
    case 3:
      bVar4 = (*param_14 & 1) != 0;
      uVar6 = (ulong)(*param_14 >> 1);
      if (bVar4) {
        uVar6 = *(ulong *)(param_14 + 8);
      }
      if (uVar6 != 0) {
        puVar9 = (undefined4 *)*param_3;
        pbVar2 = param_14 + 4;
        if (bVar4) {
          pbVar2 = *(byte **)(param_14 + 0x10);
        }
        uVar5 = *(undefined4 *)pbVar2;
        *param_3 = (long)(puVar9 + 1);
        *puVar9 = uVar5;
      }
      break;
    case 4:
      param_5 = param_5 + (param_8 & 1);
      puVar8 = (undefined4 *)*param_3;
      puVar9 = param_5;
      while ((puVar9 < param_6 &&
             (uVar6 = (**(code **)(*param_7 + 0x18))(param_7,0x40,*puVar9), (uVar6 & 1) != 0))) {
        puVar9 = puVar9 + 1;
      }
      if (0 < param_15) {
        iVar15 = param_15;
        if (param_5 < puVar9) {
          do {
            iVar14 = iVar15;
            puVar9 = puVar9 + -1;
            puVar12 = (undefined4 *)*param_3;
            uVar5 = *puVar9;
            *param_3 = (long)(puVar12 + 1);
            *puVar12 = uVar5;
            if (puVar9 <= param_5) break;
            iVar15 = iVar14 + -1;
          } while (iVar14 != 1);
          iVar15 = iVar14 + -1;
          if (iVar14 != 1) goto LAB_004d8c28;
          iVar15 = 0;
          uVar5 = 0;
        }
        else {
LAB_004d8c28:
          uVar5 = (**(code **)(*param_7 + 0x58))(param_7,0x30);
        }
        if (0 < iVar15) {
          uVar7 = iVar15 + 1;
          do {
            puVar12 = (undefined4 *)*param_3;
            uVar7 = uVar7 - 1;
            *param_3 = (long)(puVar12 + 1);
            *puVar12 = uVar5;
          } while (1 < uVar7);
        }
        puVar12 = (undefined4 *)*param_3;
        *param_3 = (long)(puVar12 + 1);
        *puVar12 = param_10;
      }
      if (puVar9 == param_5) {
        uVar5 = (**(code **)(*param_7 + 0x58))(param_7,0x30);
        puVar9 = (undefined4 *)*param_3;
        *param_3 = (long)(puVar9 + 1);
        *puVar9 = uVar5;
      }
      else {
        bVar3 = *param_12;
        uVar6 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar6 = *(ulong *)(param_12 + 8);
        }
        if (uVar6 == 0) {
          uVar7 = 0xffffffff;
        }
        else {
          pbVar2 = param_12 + 1;
          if ((bVar3 & 1) != 0) {
            pbVar2 = *(byte **)(param_12 + 0x10);
          }
          uVar7 = (uint)*pbVar2;
        }
        uVar6 = 0;
        uVar11 = 0;
        do {
          if (uVar11 == uVar7) {
            puVar12 = (undefined4 *)*param_3;
            uVar6 = (ulong)((int)uVar6 + 1);
            *param_3 = (long)(puVar12 + 1);
            *puVar12 = param_11;
            bVar3 = *param_12;
            uVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              uVar1 = *(ulong *)(param_12 + 8);
            }
            if (uVar6 < uVar1) {
              uVar11 = 0;
              pbVar2 = param_12 + 1;
              if ((bVar3 & 1) != 0) {
                pbVar2 = *(byte **)(param_12 + 0x10);
              }
              uVar7 = (uint)pbVar2[uVar6];
              if (uVar7 == 0xff) {
                uVar7 = 0xffffffff;
              }
            }
            else {
              uVar11 = 0;
            }
          }
          puVar12 = (undefined4 *)*param_3;
          uVar11 = uVar11 + 1;
          puVar9 = puVar9 + -1;
          uVar5 = *puVar9;
          *param_3 = (long)(puVar12 + 1);
          *puVar12 = uVar5;
        } while (puVar9 != param_5);
      }
      if ((puVar8 != (undefined4 *)*param_3) &&
         (puVar9 = (undefined4 *)*param_3 + -1, puVar8 < puVar9)) {
        do {
          puVar10 = puVar8 + 1;
          uVar5 = *puVar8;
          *puVar8 = *puVar9;
          puVar12 = puVar9 + -1;
          *puVar9 = uVar5;
          puVar9 = puVar12;
          puVar8 = puVar10;
        } while (puVar10 < puVar12);
      }
    }
    lVar16 = lVar16 + 1;
    if (lVar16 == 4) {
      bVar3 = *param_14;
      uVar6 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar6 = *(ulong *)(param_14 + 8);
      }
      if (1 < uVar6) {
        pvVar13 = (void *)*param_3;
        __n = uVar6 * 4 - 4;
        pbVar2 = param_14 + 4;
        if ((bVar3 & 1) != 0) {
          pbVar2 = *(byte **)(param_14 + 0x10);
        }
        memmove(pvVar13,pbVar2 + 4,__n);
        *param_3 = (long)pvVar13 + __n;
      }
      if ((param_4 & 0xb0) != 0x10) {
        if ((param_4 & 0xb0) == 0x20) {
          param_1 = *param_3;
        }
        *param_2 = param_1;
      }
      return;
    }
  } while( true );
}


// ==== 004d8884  std::__ndk1::__money_put<wchar_t>::__gather_info  size=388

/* std::__ndk1::__money_put<wchar_t>::__gather_info(bool, bool, std::__ndk1::locale const&,
   std::__ndk1::money_base::pattern&, wchar_t&, wchar_t&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >&, std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> >&, int&) */

void std::__ndk1::__money_put<wchar_t>::__gather_info
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,
               undefined8 param_7_00,undefined8 param_8_00,ulong param_9_00,ulong param_10_00,
               locale *param_11,undefined4 *param_12,undefined4 *param_13,undefined4 *param_14,
               byte *param_15,byte *param_16,byte *param_17,undefined4 *param_18)

{
  undefined4 uVar1;
  long *plVar2;
  id *piVar3;
  code *pcVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  piVar3 = (id *)PTR_id_00524720;
  if ((param_9_00 & 1) != 0) {
    piVar3 = (id *)PTR_id_00524718;
  }
  plVar2 = (long *)locale::use_facet(param_1,param_2,param_3_00,param_4_00,param_5_00,param_6_00,
                                     param_7_00,param_8_00,param_11,piVar3,param_11,param_12,
                                     param_13,param_14,param_15,param_16);
  if ((param_10_00 & 1) == 0) {
    uVar1 = (**(code **)(*plVar2 + 0x50))(plVar2);
    *param_12 = uVar1;
    pcVar4 = *(code **)(*plVar2 + 0x38);
  }
  else {
    uVar1 = (**(code **)(*plVar2 + 0x58))(plVar2);
    *param_12 = uVar1;
    pcVar4 = *(code **)(*plVar2 + 0x40);
  }
  (*pcVar4)(&local_68,plVar2);
  if ((*param_17 & 1) != 0) {
    operator_delete(*(void **)(param_17 + 0x10));
  }
  *(undefined8 *)(param_17 + 8) = uStack_60;
  *(undefined8 *)param_17 = local_68;
  *(undefined8 *)(param_17 + 0x10) = local_58;
  uVar1 = (**(code **)(*plVar2 + 0x18))(plVar2);
  *param_13 = uVar1;
  uVar1 = (**(code **)(*plVar2 + 0x20))(plVar2);
  *param_14 = uVar1;
  (**(code **)(*plVar2 + 0x28))(&local_68,plVar2);
  if ((*param_15 & 1) != 0) {
    operator_delete(*(void **)(param_15 + 0x10));
  }
  *(undefined8 *)(param_15 + 8) = uStack_60;
  *(undefined8 *)param_15 = local_68;
  *(undefined8 *)(param_15 + 0x10) = local_58;
  (**(code **)(*plVar2 + 0x30))(&local_68,plVar2);
  if ((*param_16 & 1) != 0) {
    operator_delete(*(void **)(param_16 + 0x10));
  }
  *(undefined8 *)(param_16 + 8) = uStack_60;
  *(undefined8 *)param_16 = local_68;
  *(undefined8 *)(param_16 + 0x10) = local_58;
  uVar1 = (**(code **)(*plVar2 + 0x48))(plVar2);
  *param_18 = uVar1;
  return;
}


// ==== 004f05ec  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16  size=248

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_0_to_16(char const*, unsigned
   long) */

ulong std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16
                (ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (8 < param_2) {
    uVar2 = *(ulong *)((long)param_1 + (param_2 - 8));
    uVar1 = uVar2 + param_2;
    uVar3 = uVar1 >> (param_2 & 0x3f) | uVar1 << 0x40 - (param_2 & 0x3f);
    uVar1 = (uVar3 ^ *param_1) * -0x622015f714c7d297;
    uVar1 = (uVar1 ^ uVar3 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297 ^ uVar2;
  }
  if (3 < param_2) {
    uVar2 = (ulong)*(uint *)((long)param_1 + (param_2 - 4));
    uVar1 = ((uint)((int)*param_1 << 3) + param_2 ^ uVar2) * -0x622015f714c7d297;
    uVar1 = (uVar1 ^ uVar2 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
  }
  uVar1 = 0x9ae16a3b2f90404f;
  if (param_2 != 0) {
    uVar1 = (param_2 + (ulong)*(byte *)((long)param_1 + (param_2 - 1)) * 4) * -0x36b62838af619aa9 ^
            (ulong)CONCAT11(*(undefined1 *)((long)param_1 + (param_2 >> 1)),(char)*param_1) *
            -0x651e95c4d06fbfb1;
    uVar1 = (uVar1 ^ uVar1 >> 0x2f) * -0x651e95c4d06fbfb1;
  }
  return uVar1;
}


// ==== 004f0850  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_16  size=48

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_16(unsigned long, unsigned
   long) */

long std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_16
               (ulong param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = (param_2 ^ param_1) * -0x622015f714c7d297;
  uVar1 = (uVar1 ^ param_2 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
  return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
}


// ==== 004f06e4  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32  size=172

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_17_to_32(char const*,
   unsigned long) */

long std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32
               (long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
  lVar1 = *(long *)((long)param_1 + param_2 + -8);
  uVar2 = lVar1 * -0x651e95c4d06fbfb1;
  uVar3 = *param_1 * -0x4b6d499041670d8d - param_1[1];
  uVar4 = param_1[1] ^ 0xc949d7c7509e6557;
  uVar4 = *param_1 * -0x4b6d499041670d8d + param_2 + (uVar4 >> 0x14 | uVar4 << 0x2c) +
          lVar1 * 0x651e95c4d06fbfb1;
  uVar2 = (uVar4 ^ (uVar2 >> 0x1e | uVar2 << 0x22) + (uVar3 >> 0x2b | uVar3 * 0x200000) +
                   *(long *)((long)param_1 + param_2 + -0x10) * -0x3c5a37a36834ced9) *
          -0x622015f714c7d297;
  uVar2 = (uVar2 ^ uVar4 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
  return (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
}


// ==== 004f0790  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64  size=192

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_33_to_64(char const*,
   unsigned long) */

long std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64
               (long *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  lVar7 = *(long *)((long)param_1 + param_2 + -0x10);
  uVar10 = *param_1 + (lVar7 + param_2) * -0x3c5a37a36834ced9;
  lVar8 = param_1[3];
  uVar9 = uVar10 + param_1[1];
  uVar1 = *(long *)((long)param_1 + param_2 + -0x20) + param_1[2];
  uVar2 = uVar9 + param_1[2];
  lVar3 = *(long *)((long)param_1 + param_2 + -8) + lVar8;
  uVar4 = *(long *)((long)param_1 + param_2 + -0x18) + uVar1;
  uVar5 = lVar3 + uVar1;
  uVar6 = uVar4 + lVar7;
  lVar7 = (uVar9 >> 7 | uVar9 << 0x39) + (uVar10 >> 0x25 | uVar10 * 0x8000000) +
          (uVar10 + lVar8 >> 0x34 | (uVar10 + lVar8) * 0x1000) + (uVar2 >> 0x1f | uVar2 << 0x21);
  uVar9 = (uVar6 + lVar3 + lVar7) * -0x3c5a37a36834ced9 +
          (uVar2 + lVar8 + (uVar1 >> 0x25 | uVar1 * 0x8000000) + (uVar4 >> 7 | uVar4 << 0x39) +
           (uVar5 >> 0x34 | uVar5 * 0x1000) + (uVar6 >> 0x1f | uVar6 << 0x21)) * -0x651e95c4d06fbfb1
  ;
  uVar9 = lVar7 + (uVar9 ^ uVar9 >> 0x2f) * -0x3c5a37a36834ced9;
  return (uVar9 ^ uVar9 >> 0x2f) * -0x651e95c4d06fbfb1;
}


// ==== 004f08b4  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__rotate  size=8

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__rotate(unsigned long, int) */

ulong std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__rotate(ulong param_1,ulong param_2)

{
  return param_1 >> (param_2 & 0x3f) | param_1 << 0x40 - (param_2 & 0x3f);
}


// ==== 004f08c4  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__rotate_by_at_least_1  size=8

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__rotate_by_at_least_1(unsigned long,
   int) */

ulong std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__rotate_by_at_least_1
                (ulong param_1,ulong param_2)

{
  return param_1 >> (param_2 & 0x3f) | param_1 << 0x40 - (param_2 & 0x3f);
}


// ==== 004f08bc  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__shift_mix  size=8

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__shift_mix(unsigned long) */

ulong std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__shift_mix(ulong param_1)

{
  return param_1 ^ param_1 >> 0x2f;
}


// ==== 004f0880  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__weak_hash_len_32_with_seeds  size=52

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__weak_hash_len_32_with_seeds(char
   const*, unsigned long, unsigned long) */

undefined1  [16]
std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__weak_hash_len_32_with_seeds
          (long *param_1,long param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  lVar1 = *param_1 + param_2;
  uVar2 = lVar1 + param_1[1] + param_1[2];
  uVar3 = lVar1 + param_3 + param_1[3];
  auVar4._8_8_ = (uVar2 >> 0x2c | uVar2 * 0x100000) + lVar1 + (uVar3 >> 0x15 | uVar3 << 0x2b);
  auVar4._0_8_ = uVar2 + param_1[3];
  return auVar4;
}


// ==== 004f08cc  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__weak_hash_len_32_with_seeds  size=44

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__weak_hash_len_32_with_seeds(unsigned
   long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long) */

undefined1  [16]
std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__weak_hash_len_32_with_seeds
          (long param_1,long param_2,long param_3,long param_4,long param_5,long param_6)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  lVar1 = param_5 + param_1;
  uVar2 = param_3 + param_2 + lVar1;
  uVar3 = param_6 + param_4 + lVar1;
  auVar4._8_8_ = (uVar2 >> 0x2c | uVar2 * 0x100000) + lVar1 + (uVar3 >> 0x15 | uVar3 << 0x2b);
  auVar4._0_8_ = uVar2 + param_4;
  return auVar4;
}


// ==== 004f03dc  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::operator()  size=528

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::TEMPNAMEPLACEHOLDERVALUE(void const*,
   unsigned long) */

ulong __thiscall
std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
          (undefined8 param_1_00,ulong *param_2,ulong param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  
  if (0x20 < param_3) {
    if (param_3 < 0x41) {
      uVar12 = __hash_len_33_to_64((long *)param_2,param_3);
      return uVar12;
    }
    lVar19 = *(long *)((long)param_2 + (param_3 - 0x30));
    lVar9 = *(long *)((long)param_2 + (param_3 - 0x28));
    uVar17 = *(ulong *)((long)param_2 + (param_3 - 0x18));
    lVar10 = *(long *)((long)param_2 + (param_3 - 0x38));
    puVar13 = param_2 + 4;
    uVar12 = (uVar17 ^ lVar19 + param_3) * -0x622015f714c7d297;
    lVar18 = *(long *)((long)param_2 + (param_3 - 0x40)) + param_3;
    lVar4 = *(long *)((long)param_2 + (param_3 - 0x10));
    lVar11 = *(long *)((long)param_2 + (param_3 - 8));
    uVar14 = (uVar12 ^ uVar17 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    lVar23 = *param_2 + lVar9 * -0x4b6d499041670d8d;
    uVar12 = lVar10 + lVar4;
    lVar3 = uVar12 + *(long *)((long)param_2 + (param_3 - 0x20)) + -0x4b6d499041670d8d;
    uVar16 = lVar18 + lVar10 + lVar19;
    uVar22 = (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
    uVar17 = lVar3 + uVar17 + lVar4;
    uVar14 = lVar9 + lVar18 + uVar22;
    uVar20 = lVar3 + lVar9 + lVar11;
    uVar21 = uVar16 + lVar9;
    uVar15 = uVar17 + lVar11;
    uVar16 = (uVar16 >> 0x2c | uVar16 * 0x100000) + lVar18 + (uVar14 >> 0x15 | uVar14 << 0x2b);
    uVar17 = (uVar17 >> 0x2c | uVar17 * 0x100000) + lVar3 + (uVar20 >> 0x15 | uVar20 << 0x2b);
    lVar18 = -(param_3 - 1 & 0xffffffffffffffc0);
    do {
      puVar5 = puVar13 + -3;
      lVar18 = lVar18 + 0x40;
      puVar1 = puVar13 + 2;
      puVar6 = puVar13 + 3;
      puVar7 = puVar13 + 1;
      uVar14 = lVar23 + uVar21 + uVar12 + *puVar5;
      lVar19 = puVar13[-4] + uVar16 * -0x4b6d499041670d8d;
      uVar12 = uVar12 + uVar16 + *puVar1;
      lVar23 = (uVar22 + uVar15 >> 0x21 | (uVar22 + uVar15) * 0x80000000) * -0x4b6d499041670d8d;
      uVar12 = *puVar7 + uVar21 + (uVar12 >> 0x2a | uVar12 * 0x400000) * -0x4b6d499041670d8d;
      puVar2 = puVar13 + -2;
      puVar8 = puVar13 + -1;
      uVar22 = (uVar14 >> 0x25 | uVar14 * 0x8000000) * -0x4b6d499041670d8d ^ uVar17;
      lVar3 = lVar23 + uVar17 + *puVar13;
      puVar13 = puVar13 + 8;
      uVar16 = lVar19 + *puVar5 + *puVar2;
      uVar17 = lVar3 + *puVar7 + *puVar1;
      uVar14 = lVar19 + uVar15 + uVar22 + *puVar8;
      uVar20 = uVar12 + *puVar2 + lVar3 + *puVar6;
      uVar21 = uVar16 + *puVar8;
      uVar16 = (uVar16 >> 0x2c | uVar16 * 0x100000) + lVar19 + (uVar14 >> 0x15 | uVar14 << 0x2b);
      uVar15 = uVar17 + *puVar6;
      uVar17 = (uVar17 >> 0x2c | uVar17 * 0x100000) + lVar3 + (uVar20 >> 0x15 | uVar20 << 0x2b);
    } while (lVar18 != 0);
    uVar14 = (uVar15 ^ uVar21) * -0x622015f714c7d297;
    uVar20 = (uVar17 ^ uVar16) * -0x622015f714c7d297;
    uVar16 = (uVar14 ^ uVar15 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
    uVar17 = (uVar20 ^ uVar17 ^ uVar20 >> 0x2f) * -0x622015f714c7d297;
    uVar17 = lVar23 + (uVar17 ^ uVar17 >> 0x2f) * -0x622015f714c7d297;
    uVar12 = (uVar17 ^ uVar22 + (uVar12 ^ uVar12 >> 0x2f) * -0x4b6d499041670d8d +
                       (uVar16 ^ uVar16 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar12 = (uVar12 ^ uVar17 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    return (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
  }
  if (param_3 < 0x11) {
    uVar12 = __hash_len_0_to_16(param_2,param_3);
    return uVar12;
  }
  uVar12 = __hash_len_17_to_32((long *)param_2,param_3);
  return uVar12;
}


// ==== 004e0cf4  std::__ndk1::__narrow_to_utf8<16ul>::deleting_destructor  size=24

/* std::__ndk1::__narrow_to_utf8<16ul>::~__narrow_to_utf8() */

void __thiscall
std::__ndk1::__narrow_to_utf8<16ul>::deleting_destructor(__narrow_to_utf8<16ul> *this)

{
  __codecvt_utf16<char16_t,true>::~__codecvt_utf16<char16_t,true>();
  operator_delete(this);
  return;
}


// ==== 004e0d0c  std::__ndk1::__narrow_to_utf8<32ul>::deleting_destructor  size=24

/* std::__ndk1::__narrow_to_utf8<32ul>::~__narrow_to_utf8() */

void __thiscall
std::__ndk1::__narrow_to_utf8<32ul>::deleting_destructor(__narrow_to_utf8<32ul> *this)

{
  __codecvt_utf16<char16_t,true>::~__codecvt_utf16<char16_t,true>();
  operator_delete(this);
  return;
}


// ==== 004bbf40  std::__ndk1::__next_prime  size=1820

/* std::__ndk1::__next_prime(unsigned long) */

ulong std::__ndk1::__next_prime
                (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                ulong param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint *puVar1;
  uint *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  if (param_9 < 0xd4) {
    uVar3 = 0x30;
    puVar2 = &DAT_0025a900;
    do {
      uVar5 = uVar3 >> 1;
      puVar1 = puVar2 + uVar5 + 1;
      uVar3 = uVar3 + (uVar3 >> 1 ^ 0xffffffffffffffff);
      if (param_9 <= puVar2[uVar5]) {
        puVar1 = puVar2;
        uVar3 = uVar5;
      }
      puVar2 = puVar1;
    } while (uVar3 != 0);
    return (ulong)*puVar1;
  }
  if (0xffffffffffffffc5 < param_9) {
                    /* WARNING: Subroutine does not return */
    FUN_004bc65c(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 "__next_prime overflow",param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  uVar5 = 0x30;
  uVar3 = param_9 / 0xd2;
  puVar2 = &DAT_0025a9c0;
  do {
    uVar9 = uVar5 >> 1;
    puVar1 = puVar2 + uVar9 + 1;
    uVar5 = uVar5 + (uVar5 >> 1 ^ 0xffffffffffffffff);
    if (param_9 % 0xd2 <= (ulong)puVar2[uVar9]) {
      puVar1 = puVar2;
      uVar5 = uVar9;
    }
    puVar2 = puVar1;
  } while (uVar5 != 0);
  lVar6 = (long)(puVar1 + -0x96a70) >> 2;
  do {
    lVar4 = lVar6;
    uVar5 = uVar3 * 0xd2 + (ulong)(uint)(&DAT_0025a9c0)[lVar4];
    lVar6 = 0x14;
    do {
      uVar7 = (ulong)*(uint *)((long)&DAT_0025a900 + lVar6);
      uVar9 = 0;
      if (uVar7 != 0) {
        uVar9 = uVar5 / uVar7;
      }
      if (uVar9 < uVar7) {
        return uVar5;
      }
      if (uVar5 == uVar9 * uVar7) goto LAB_004bc638;
      lVar6 = lVar6 + 4;
    } while (lVar6 != 0xbc);
    uVar9 = 0x1a3;
    do {
      uVar8 = uVar9 - 0xd0;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar8) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0xc6;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0xc6) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0xc4;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0xc4) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0xc0;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0xc0) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0xbe;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0xbe) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0xba;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0xba) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0xb4;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0xb4) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0xb2;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0xb2) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0xac;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0xac) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0xa8;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0xa8) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0xa6;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0xa6) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0xa2;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0xa2) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x9c;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x9c) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x96;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x96) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x94;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x94) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x8e;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x8e) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x8a;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x8a) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x88;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x88) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x82;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x82) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x7e;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x7e) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x78;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x78) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x70;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x70) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x6c;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x6c) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x6a;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x6a) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x66;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x66) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 100;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 100) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x60;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x60) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x58;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x58) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x52;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x52) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x4e;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x4e) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x48;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x48) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x46;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x46) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x42;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x42) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x3c;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x3c) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x3a;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x3a) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x34;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x34) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x2e;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x2e) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x2a;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x2a) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x28;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x28) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x24;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x24) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x1e;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x1e) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x1c;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x1c) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x16;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x16) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x12;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x12) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0x10;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0x10) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 0xc;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 0xc) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar8 = uVar9 - 10;
      uVar7 = 0;
      if (uVar8 != 0) {
        uVar7 = uVar5 / uVar8;
      }
      if (uVar7 < uVar9 - 10) {
        return uVar5;
      }
      if (uVar5 == uVar7 * uVar8) break;
      uVar7 = 0;
      if (uVar9 != 0) {
        uVar7 = uVar5 / uVar9;
      }
      if (uVar7 < uVar9) {
        return uVar5;
      }
      uVar7 = uVar7 * uVar9;
      uVar9 = uVar9 + 0xd2;
    } while (uVar5 != uVar7);
LAB_004bc638:
    if (lVar4 == 0x2f) {
      uVar3 = uVar3 + 1;
    }
    lVar6 = 0;
    if (lVar4 != 0x2f) {
      lVar6 = lVar4 + 1;
    }
  } while( true );
}


// ==== 004ce6cc  std::__ndk1::__num_get<char>::__stage2_float_loop  size=524

/* std::__ndk1::__num_get<char>::__stage2_float_loop(char, bool&, char&, char*, char*&, char, char,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, unsigned int*, unsigned int*&, unsigned int&, char*) */

undefined8
std::__ndk1::__num_get<char>::__stage2_float_loop
          (char param_1,char *param_2,byte *param_3,byte *param_4,long *param_5,char param_6,
          char param_7,byte *param_8,long param_9,undefined8 *param_10,int *param_11,long param_12)

{
  ulong uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  int *piVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  if (param_1 == param_6) {
    if (*param_2 != '\0') {
      *param_2 = '\0';
      puVar5 = (undefined1 *)*param_5;
      *param_5 = (long)(puVar5 + 1);
      *puVar5 = 0x2e;
      uVar7 = (ulong)(*param_8 >> 1);
      if ((*param_8 & 1) != 0) {
        uVar7 = *(ulong *)(param_8 + 8);
      }
      if ((uVar7 != 0) && (piVar6 = (int *)*param_10, (long)piVar6 - param_9 < 0xa0)) {
        iVar2 = *param_11;
        *param_10 = piVar6 + 1;
        *piVar6 = iVar2;
        return 0;
      }
      return 0;
    }
  }
  else {
    if (param_1 == param_7) {
      uVar7 = (ulong)(*param_8 >> 1);
      if ((*param_8 & 1) != 0) {
        uVar7 = *(ulong *)(param_8 + 8);
      }
      if (uVar7 != 0) {
        if (*param_2 == '\0') {
          return 0xffffffff;
        }
        piVar6 = (int *)*param_10;
        if (0x9f < (long)piVar6 - param_9) {
          return 0;
        }
        iVar2 = *param_11;
        *param_10 = piVar6 + 1;
        *piVar6 = iVar2;
        *param_11 = 0;
        return 0;
      }
    }
    lVar9 = 0;
    lVar8 = param_12 + 0x20;
    do {
      if (*(char *)(param_12 + lVar9) == param_1) {
        lVar8 = param_12 + lVar9;
        break;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x20);
    uVar7 = lVar8 - param_12;
    if ((long)uVar7 < 0x20) {
      bVar3 = PTR___src_005246f8[uVar7];
      if ((uVar7 & 0xfffffffffffffffe) == 0x16) {
        *param_3 = 0x50;
        pbVar4 = (byte *)*param_5;
      }
      else {
        if ((uVar7 & 0xfffffffffffffffe) != 0x18) {
          if (((bVar3 & 0x5f) == *param_3) && (*param_3 = bVar3 & 0x5f | 0x80, *param_2 != '\0')) {
            *param_2 = '\0';
            uVar1 = (ulong)(*param_8 >> 1);
            if ((*param_8 & 1) != 0) {
              uVar1 = *(ulong *)(param_8 + 8);
            }
            if ((uVar1 != 0) && (piVar6 = (int *)*param_10, (long)piVar6 - param_9 < 0xa0)) {
              iVar2 = *param_11;
              *param_10 = piVar6 + 1;
              *piVar6 = iVar2;
            }
          }
          pbVar4 = (byte *)*param_5;
          *param_5 = (long)(pbVar4 + 1);
          *pbVar4 = bVar3;
          if (0x15 < (long)uVar7) {
            return 0;
          }
          *param_11 = *param_11 + 1;
          return 0;
        }
        pbVar4 = (byte *)*param_5;
        if ((pbVar4 != param_4) && ((pbVar4[-1] & 0x5f) != (*param_3 & 0x7f))) {
          return 0xffffffff;
        }
      }
      *param_5 = (long)(pbVar4 + 1);
      *pbVar4 = bVar3;
      return 0;
    }
  }
  return 0xffffffff;
}


// ==== 004ce600  std::__ndk1::__num_get<char>::__stage2_float_prep  size=180

/* std::__ndk1::__num_get<char>::__stage2_float_prep(std::__ndk1::ios_base&, char*, char&, char&) */

bool __thiscall
std::__ndk1::__num_get<char>::__stage2_float_prep
          (undefined8 param_1_00,undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,__num_get<char> *this,undefined8 param_11,
          undefined1 *param_12,undefined1 *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  undefined1 uVar1;
  bool bVar2;
  long *plVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined1 auVar7 [16];
  locale alStack_28 [8];
  
  puVar4 = param_12;
  puVar6 = param_13;
  auVar7 = ios_base::getloc(alStack_28,(long)this);
                    /* try { // try from 004ce624 to 004ce64f has its CatchHandler @ 004ce6b4 */
  plVar3 = (long *)locale::use_facet(auVar7,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
                                     param_9,alStack_28,(id *)PTR_id_00523140,puVar4,puVar6,param_14
                                     ,param_15,param_16,param_17);
  puVar5 = PTR___src_005246f8 + 0x20;
  auVar7 = (**(code **)(*plVar3 + 0x40))();
                    /* try { // try from 004ce650 to 004ce69b has its CatchHandler @ 004ce6b8 */
  plVar3 = (long *)locale::use_facet(auVar7,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
                                     param_9,alStack_28,(id *)PTR_id_005245e8,puVar5,param_11,
                                     param_14,param_15,param_16,param_17);
  uVar1 = (**(code **)(*plVar3 + 0x18))();
  *param_12 = uVar1;
  uVar1 = (**(code **)(*plVar3 + 0x20))(plVar3);
  *param_13 = uVar1;
  (**(code **)(*plVar3 + 0x28))(param_1_00,plVar3);
  bVar2 = locale::~locale(alStack_28);
  return bVar2;
}


// ==== 004cb7e4  std::__ndk1::__num_get<char>::__stage2_int_loop  size=388

/* std::__ndk1::__num_get<char>::__stage2_int_loop(char, int, char*, char*&, unsigned int&, char,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, unsigned int*, unsigned int*&, char*) */

undefined8
std::__ndk1::__num_get<char>::__stage2_int_loop
          (char param_1,uint param_2,undefined1 *param_3,long *param_4,int *param_5,char param_6,
          byte *param_7,long param_8,undefined8 *param_9,long param_10)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  
  puVar5 = (undefined1 *)*param_4;
  if (puVar5 == param_3) {
    if (*(char *)(param_10 + 0x18) == param_1) {
      uVar4 = 0x2b;
    }
    else {
      if (*(char *)(param_10 + 0x19) != param_1) goto LAB_004cb7f8;
      uVar4 = 0x2d;
    }
    *param_4 = (long)(param_3 + 1);
    *param_3 = uVar4;
LAB_004cb8a0:
    *param_5 = 0;
    return 0;
  }
LAB_004cb7f8:
  uVar1 = (ulong)(*param_7 >> 1);
  if ((*param_7 & 1) != 0) {
    uVar1 = *(ulong *)(param_7 + 8);
  }
  if ((param_1 == param_6) && (uVar1 != 0)) {
    piVar6 = (int *)*param_9;
    if (0x9f < (long)piVar6 - param_8) {
      return 0;
    }
    iVar2 = *param_5;
    *param_9 = piVar6 + 1;
    *piVar6 = iVar2;
    goto LAB_004cb8a0;
  }
  lVar8 = 0;
  lVar7 = param_10 + 0x1a;
  do {
    if (*(char *)(param_10 + lVar8) == param_1) {
      lVar7 = param_10 + lVar8;
      break;
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0x1a);
  lVar7 = lVar7 - param_10;
  if (lVar7 < 0x18) {
    if (param_2 != 8) {
      if (param_2 == 0x10) {
        if (0x15 < lVar7) {
          uVar3 = 0xffffffff;
          if ((puVar5 != param_3) && ((long)puVar5 - (long)param_3 < 3)) {
            if (puVar5[-1] != '0') {
              return 0xffffffff;
            }
            *param_5 = 0;
            puVar5 = (undefined1 *)*param_4;
            uVar3 = 0;
            uVar4 = PTR___src_005246f8[lVar7];
            *param_4 = (long)(puVar5 + 1);
            *puVar5 = uVar4;
          }
          return uVar3;
        }
        goto LAB_004cb8f4;
      }
      if (param_2 != 10) goto LAB_004cb8f4;
    }
    if (lVar7 < (long)(ulong)param_2) {
LAB_004cb8f4:
      uVar4 = PTR___src_005246f8[lVar7];
      *param_4 = (long)(puVar5 + 1);
      *puVar5 = uVar4;
      *param_5 = *param_5 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}


// ==== 004ce8d8  std::__ndk1::__num_get<char>::__stage2_int_prep  size=156

/* std::__ndk1::__num_get<char>::__stage2_int_prep(std::__ndk1::ios_base&, char*, char&) */

bool __thiscall
std::__ndk1::__num_get<char>::__stage2_int_prep
          (undefined8 param_1_00,undefined1 param_2_00 [16],undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,__num_get<char> *this,undefined8 param_11,undefined1 *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  undefined1 uVar1;
  bool bVar2;
  long *plVar3;
  undefined1 *puVar4;
  undefined *puVar5;
  undefined1 auVar6 [16];
  locale alStack_28 [8];
  
  puVar4 = param_12;
  auVar6 = ios_base::getloc(alStack_28,(long)this);
                    /* try { // try from 004ce8f8 to 004ce923 has its CatchHandler @ 004ce974 */
  plVar3 = (long *)locale::use_facet(auVar6,param_3_00,param_4,param_5,param_6,param_7,param_8,
                                     param_9,alStack_28,(id *)PTR_id_00523140,puVar4,param_13,
                                     param_14,param_15,param_16,param_17);
  puVar5 = PTR___src_005246f8 + 0x1a;
  auVar6 = (**(code **)(*plVar3 + 0x40))();
                    /* try { // try from 004ce924 to 004ce95b has its CatchHandler @ 004ce978 */
  plVar3 = (long *)locale::use_facet(auVar6,param_3_00,param_4,param_5,param_6,param_7,param_8,
                                     param_9,alStack_28,(id *)PTR_id_005245e8,puVar5,param_11,
                                     param_14,param_15,param_16,param_17);
  uVar1 = (**(code **)(*plVar3 + 0x20))();
  *param_12 = uVar1;
  (**(code **)(*plVar3 + 0x28))(param_1_00,plVar3);
  bVar2 = locale::~locale(alStack_28);
  return bVar2;
}


// ==== 004cea58  std::__ndk1::__num_get<wchar_t>::__stage2_float_loop  size=520

/* std::__ndk1::__num_get<wchar_t>::__stage2_float_loop(wchar_t, bool&, char&, char*, char*&,
   wchar_t, wchar_t, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned int*, unsigned int*&, unsigned int&, wchar_t*) */

undefined8
std::__ndk1::__num_get<wchar_t>::__stage2_float_loop
          (int param_1,char *param_2,byte *param_3,byte *param_4,long *param_5,int param_6,
          int param_7,byte *param_8,long param_9,undefined8 *param_10,int *param_11,long param_12)

{
  ulong uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  int *piVar6;
  ulong uVar7;
  long lVar9;
  long lVar8;
  
  if (param_1 == param_6) {
    if (*param_2 != '\0') {
      *param_2 = '\0';
      puVar5 = (undefined1 *)*param_5;
      *param_5 = (long)(puVar5 + 1);
      *puVar5 = 0x2e;
      uVar7 = (ulong)(*param_8 >> 1);
      if ((*param_8 & 1) != 0) {
        uVar7 = *(ulong *)(param_8 + 8);
      }
      if ((uVar7 != 0) && (piVar6 = (int *)*param_10, (long)piVar6 - param_9 < 0xa0)) {
        iVar2 = *param_11;
        *param_10 = piVar6 + 1;
        *piVar6 = iVar2;
        return 0;
      }
      return 0;
    }
  }
  else {
    if (param_1 == param_7) {
      uVar7 = (ulong)(*param_8 >> 1);
      if ((*param_8 & 1) != 0) {
        uVar7 = *(ulong *)(param_8 + 8);
      }
      if (uVar7 != 0) {
        if (*param_2 == '\0') {
          return 0xffffffff;
        }
        piVar6 = (int *)*param_10;
        if (0x9f < (long)piVar6 - param_9) {
          return 0;
        }
        iVar2 = *param_11;
        *param_10 = piVar6 + 1;
        *piVar6 = iVar2;
        *param_11 = 0;
        return 0;
      }
    }
    lVar9 = 0;
    lVar8 = param_12 + 0x80;
    do {
      if (*(int *)(param_12 + lVar9) == param_1) {
        lVar8 = param_12 + lVar9;
        break;
      }
      lVar9 = lVar9 + 4;
    } while (lVar9 != 0x80);
    uVar7 = lVar8 - param_12;
    if ((long)uVar7 < 0x7d) {
      bVar3 = PTR___src_005246f8[(long)uVar7 >> 2];
      if ((uVar7 & 0xfffffffffffffffb) == 0x58) {
        *param_3 = 0x50;
        pbVar4 = (byte *)*param_5;
      }
      else {
        if ((uVar7 & 0xfffffffffffffffb) != 0x60) {
          if (((bVar3 & 0x5f) == *param_3) && (*param_3 = bVar3 & 0x5f | 0x80, *param_2 != '\0')) {
            *param_2 = '\0';
            uVar1 = (ulong)(*param_8 >> 1);
            if ((*param_8 & 1) != 0) {
              uVar1 = *(ulong *)(param_8 + 8);
            }
            if ((uVar1 != 0) && (piVar6 = (int *)*param_10, (long)piVar6 - param_9 < 0xa0)) {
              iVar2 = *param_11;
              *param_10 = piVar6 + 1;
              *piVar6 = iVar2;
            }
          }
          pbVar4 = (byte *)*param_5;
          *param_5 = (long)(pbVar4 + 1);
          *pbVar4 = bVar3;
          if (0x54 < (long)uVar7) {
            return 0;
          }
          *param_11 = *param_11 + 1;
          return 0;
        }
        pbVar4 = (byte *)*param_5;
        if ((pbVar4 != param_4) && ((pbVar4[-1] & 0x5f) != (*param_3 & 0x7f))) {
          return 0xffffffff;
        }
      }
      *param_5 = (long)(pbVar4 + 1);
      *pbVar4 = bVar3;
      return 0;
    }
  }
  return 0xffffffff;
}


// ==== 004ce98c  std::__ndk1::__num_get<wchar_t>::__stage2_float_prep  size=180

/* std::__ndk1::__num_get<wchar_t>::__stage2_float_prep(std::__ndk1::ios_base&, wchar_t*, wchar_t&,
   wchar_t&) */

bool __thiscall
std::__ndk1::__num_get<wchar_t>::__stage2_float_prep
          (undefined8 param_1_00,undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,__num_get<wchar_t> *this,undefined8 param_11,
          undefined4 *param_12,undefined4 *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  bool bVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  undefined1 auVar7 [16];
  locale alStack_28 [8];
  
  puVar4 = param_12;
  puVar6 = param_13;
  auVar7 = ios_base::getloc(alStack_28,(long)this);
                    /* try { // try from 004ce9b0 to 004ce9db has its CatchHandler @ 004cea40 */
  plVar3 = (long *)locale::use_facet(auVar7,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
                                     param_9,alStack_28,(id *)PTR_id_00524690,puVar4,puVar6,param_14
                                     ,param_15,param_16,param_17);
  puVar5 = PTR___src_005246f8 + 0x20;
  auVar7 = (**(code **)(*plVar3 + 0x60))();
                    /* try { // try from 004ce9dc to 004cea27 has its CatchHandler @ 004cea44 */
  plVar3 = (long *)locale::use_facet(auVar7,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
                                     param_9,alStack_28,(id *)PTR_id_00524610,puVar5,param_11,
                                     param_14,param_15,param_16,param_17);
  uVar2 = (**(code **)(*plVar3 + 0x18))();
  *param_12 = uVar2;
  uVar2 = (**(code **)(*plVar3 + 0x20))(plVar3);
  *param_13 = uVar2;
  (**(code **)(*plVar3 + 0x28))(param_1_00,plVar3);
  bVar1 = locale::~locale(alStack_28);
  return bVar1;
}


// ==== 004ce480  std::__ndk1::__num_get<wchar_t>::__stage2_int_loop  size=384

/* std::__ndk1::__num_get<wchar_t>::__stage2_int_loop(wchar_t, int, char*, char*&, unsigned int&,
   wchar_t, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned int*, unsigned int*&, wchar_t*) */

undefined8
std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
          (int param_1,uint param_2,undefined1 *param_3,long *param_4,int *param_5,int param_6,
          byte *param_7,long param_8,undefined8 *param_9,long param_10)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  
  puVar5 = (undefined1 *)*param_4;
  if (puVar5 == param_3) {
    if (*(int *)(param_10 + 0x60) == param_1) {
      uVar4 = 0x2b;
    }
    else {
      if (*(int *)(param_10 + 100) != param_1) goto LAB_004ce490;
      uVar4 = 0x2d;
    }
    *param_4 = (long)(param_3 + 1);
    *param_3 = uVar4;
LAB_004ce534:
    *param_5 = 0;
    return 0;
  }
LAB_004ce490:
  uVar1 = (ulong)(*param_7 >> 1);
  if ((*param_7 & 1) != 0) {
    uVar1 = *(ulong *)(param_7 + 8);
  }
  if ((param_1 == param_6) && (uVar1 != 0)) {
    piVar6 = (int *)*param_9;
    if (0x9f < (long)piVar6 - param_8) {
      return 0;
    }
    iVar2 = *param_5;
    *param_9 = piVar6 + 1;
    *piVar6 = iVar2;
    goto LAB_004ce534;
  }
  lVar8 = 0;
  lVar7 = param_10 + 0x68;
  do {
    if (*(int *)(param_10 + lVar8) == param_1) {
      lVar7 = param_10 + lVar8;
      break;
    }
    lVar8 = lVar8 + 4;
  } while (lVar8 != 0x68);
  lVar7 = lVar7 - param_10;
  if (lVar7 < 0x5d) {
    lVar8 = lVar7 >> 2;
    if (param_2 != 8) {
      if (param_2 == 0x10) {
        if (0x57 < lVar7) {
          uVar3 = 0xffffffff;
          if ((puVar5 != param_3) && ((long)puVar5 - (long)param_3 < 3)) {
            if (puVar5[-1] != '0') {
              return 0xffffffff;
            }
            *param_5 = 0;
            puVar5 = (undefined1 *)*param_4;
            uVar3 = 0;
            uVar4 = PTR___src_005246f8[lVar8];
            *param_4 = (long)(puVar5 + 1);
            *puVar5 = uVar4;
          }
          return uVar3;
        }
        goto LAB_004ce58c;
      }
      if (param_2 != 10) goto LAB_004ce58c;
    }
    if (lVar8 < (long)(ulong)param_2) {
LAB_004ce58c:
      uVar4 = PTR___src_005246f8[lVar8];
      *param_4 = (long)(puVar5 + 1);
      *puVar5 = uVar4;
      *param_5 = *param_5 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}


// ==== 004cec60  std::__ndk1::__num_get<wchar_t>::__stage2_int_prep  size=156

/* std::__ndk1::__num_get<wchar_t>::__stage2_int_prep(std::__ndk1::ios_base&, wchar_t*, wchar_t&) */

bool __thiscall
std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
          (undefined8 param_1_00,undefined1 param_2_00 [16],undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,__num_get<wchar_t> *this,undefined8 param_11,undefined4 *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  bool bVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined1 auVar6 [16];
  locale alStack_28 [8];
  
  puVar4 = param_12;
  auVar6 = ios_base::getloc(alStack_28,(long)this);
                    /* try { // try from 004cec80 to 004cecab has its CatchHandler @ 004cecfc */
  plVar3 = (long *)locale::use_facet(auVar6,param_3_00,param_4,param_5,param_6,param_7,param_8,
                                     param_9,alStack_28,(id *)PTR_id_00524690,puVar4,param_13,
                                     param_14,param_15,param_16,param_17);
  puVar5 = PTR___src_005246f8 + 0x1a;
  auVar6 = (**(code **)(*plVar3 + 0x60))();
                    /* try { // try from 004cecac to 004cece3 has its CatchHandler @ 004ced00 */
  plVar3 = (long *)locale::use_facet(auVar6,param_3_00,param_4,param_5,param_6,param_7,param_8,
                                     param_9,alStack_28,(id *)PTR_id_00524610,puVar5,param_11,
                                     param_14,param_15,param_16,param_17);
  uVar2 = (**(code **)(*plVar3 + 0x20))();
  *param_12 = uVar2;
  (**(code **)(*plVar3 + 0x28))(param_1_00,plVar3);
  bVar1 = locale::~locale(alStack_28);
  return bVar1;
}


// ==== 004e14dc  std::__ndk1::__num_get_base::__get_base  size=64

/* std::__ndk1::__num_get_base::__get_base(std::__ndk1::ios_base&) */

undefined8 std::__ndk1::__num_get_base::__get_base(long param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8) & 0x4a;
  if (uVar1 == 0) {
    return 0;
  }
  if (uVar1 != 0x40) {
    if (uVar1 == 8) {
      return 0x10;
    }
    return 10;
  }
  return 8;
}


// ==== 004cfc84  std::__ndk1::__num_put<char>::__widen_and_group_float  size=1084

/* std::__ndk1::__num_put<char>::__widen_and_group_float(char*, char*, char*, char*, char*&, char*&,
   std::__ndk1::locale const&) */

void std::__ndk1::__num_put<char>::__widen_and_group_float
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,
               undefined8 param_7_00,undefined8 param_8,byte *param_9,byte *param_10,byte *param_11,
               ulong param_12,ulong *param_13,ulong *param_14,locale *param_15,undefined8 param_16)

{
  void *pvVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  __locale_t p_Var9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  locale *plVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint uVar20;
  long lVar21;
  long lVar22;
  byte *pbVar23;
  undefined1 extraout_q0 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  byte local_78 [8];
  ulong local_70;
  void *local_68;
  
  pbVar17 = param_11;
  uVar10 = param_12;
  puVar11 = param_13;
  puVar12 = param_14;
  plVar13 = param_15;
  plVar6 = (long *)locale::use_facet(param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,
                                     param_6_00,param_7_00,param_8,param_15,(id *)PTR_id_00523140,
                                     param_11,param_12,param_13,param_14,param_15,param_16);
  plVar7 = (long *)locale::use_facet(extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,
                                     param_6_00,param_7_00,param_8,param_15,(id *)PTR_id_005245e8,
                                     pbVar17,uVar10,puVar11,puVar12,plVar13,param_16);
  uVar8 = (**(code **)(*plVar7 + 0x28))(local_78);
  *param_14 = param_12;
  bVar2 = *param_9;
  auVar24[8] = bVar2;
  auVar24._0_8_ = uVar8;
  auVar24._9_7_ = 0;
  if ((bVar2 == 0x2d) || (pbVar15 = param_9, bVar2 == 0x2b)) {
                    /* try { // try from 004cfd18 to 004cfd1f has its CatchHandler @ 004d00c4 */
    auVar24 = (**(code **)(*plVar6 + 0x38))(plVar6);
    puVar14 = (undefined1 *)*param_14;
    pbVar15 = param_9 + 1;
    *param_14 = (ulong)(puVar14 + 1);
    *puVar14 = auVar24[0];
  }
  lVar21 = (long)param_11 - (long)pbVar15;
  lVar22 = lVar21 + -2;
  if (((lVar21 < 2) || (*pbVar15 != 0x30)) || ((pbVar15[1] | 0x20) != 0x78)) {
    pbVar18 = pbVar15;
    pbVar23 = pbVar15;
    if (pbVar15 < param_11) {
      lVar22 = 0;
      do {
        bVar2 = pbVar15[lVar22];
                    /* try { // try from 004cfe04 to 004cfe13 has its CatchHandler @ 004d00d8 */
        p_Var9 = __cloc(auVar24._0_8_,auVar24._8_8_,pbVar17,uVar10,puVar11,puVar12,plVar13,param_16)
        ;
        uVar5 = isdigit_l((uint)bVar2,p_Var9);
        auVar24._4_4_ = 0;
        auVar24._0_4_ = uVar5;
        auVar24._8_8_ = extraout_x1_00;
        if (uVar5 == 0) {
          pbVar23 = pbVar15 + lVar22;
          break;
        }
        lVar22 = lVar22 + 1;
        pbVar23 = pbVar15 + lVar21;
      } while (lVar21 != lVar22);
    }
  }
  else {
                    /* try { // try from 004cfd68 to 004cfd97 has its CatchHandler @ 004d00c8 */
    uVar3 = (**(code **)(*plVar6 + 0x38))(plVar6,0x30);
    puVar14 = (undefined1 *)*param_14;
    *param_14 = (ulong)(puVar14 + 1);
    *puVar14 = uVar3;
    auVar25 = (**(code **)(*plVar6 + 0x38))(plVar6,pbVar15[1]);
    puVar14 = (undefined1 *)*param_14;
    pbVar18 = pbVar15 + 2;
    *param_14 = (ulong)(puVar14 + 1);
    *puVar14 = auVar25[0];
    pbVar23 = pbVar18;
    if (pbVar18 < param_11) {
      pbVar16 = pbVar18;
      do {
        bVar2 = *pbVar16;
                    /* try { // try from 004cfdc4 to 004cfdd3 has its CatchHandler @ 004d00cc */
        p_Var9 = __cloc(auVar25._0_8_,auVar25._8_8_,pbVar17,uVar10,puVar11,puVar12,plVar13,param_16)
        ;
        uVar5 = isxdigit_l((uint)bVar2,p_Var9);
        auVar25._4_4_ = 0;
        auVar25._0_4_ = uVar5;
        auVar25._8_8_ = extraout_x1;
        pbVar23 = pbVar16;
        if (uVar5 == 0) break;
        pbVar16 = pbVar16 + 1;
        lVar22 = lVar22 + -1;
        pbVar23 = pbVar15 + lVar21;
      } while (lVar22 != 0);
    }
  }
  uVar10 = (ulong)(local_78[0] >> 1);
  if ((local_78[0] & 1) != 0) {
    uVar10 = local_70;
  }
  if (uVar10 == 0) {
                    /* try { // try from 004cffc0 to 004cffcf has its CatchHandler @ 004d00c8 */
    (**(code **)(*plVar6 + 0x40))(plVar6,pbVar18,pbVar23,*param_14);
    *param_14 = (ulong)(pbVar23 + (*param_14 - (long)pbVar18));
  }
  else {
    if ((pbVar18 != pbVar23) && (pbVar15 = pbVar23 + -1, pbVar17 = pbVar18, pbVar18 < pbVar15)) {
      do {
        pbVar19 = pbVar17 + 1;
        bVar2 = *pbVar17;
        *pbVar17 = *pbVar15;
        pbVar16 = pbVar15 + -1;
        *pbVar15 = bVar2;
        pbVar15 = pbVar16;
        pbVar17 = pbVar19;
      } while (pbVar19 < pbVar16);
    }
                    /* try { // try from 004cfea8 to 004cfeab has its CatchHandler @ 004d00c0 */
    uVar3 = (**(code **)(*plVar7 + 0x20))();
    if (pbVar18 < pbVar23) {
      uVar20 = 0;
      uVar5 = 0;
      lVar22 = (long)pbVar23 - (long)pbVar18;
      pbVar17 = pbVar18;
      do {
        pvVar1 = (void *)((ulong)local_78 | 1);
        if ((local_78[0] & 1) != 0) {
          pvVar1 = local_68;
        }
        if (*(byte *)((long)pvVar1 + (ulong)uVar20) != 0 &&
            uVar5 == *(byte *)((long)pvVar1 + (ulong)uVar20)) {
          puVar14 = (undefined1 *)*param_14;
          uVar5 = 0;
          *param_14 = (ulong)(puVar14 + 1);
          *puVar14 = uVar3;
          uVar10 = (ulong)(local_78[0] >> 1);
          if ((local_78[0] & 1) != 0) {
            uVar10 = local_70;
          }
          if ((ulong)uVar20 < uVar10 - 1) {
            uVar20 = uVar20 + 1;
          }
        }
                    /* try { // try from 004cff34 to 004cff3b has its CatchHandler @ 004d00d4 */
        uVar4 = (**(code **)(*plVar6 + 0x38))(plVar6,*pbVar17);
        puVar14 = (undefined1 *)*param_14;
        uVar5 = uVar5 + 1;
        pbVar17 = pbVar17 + 1;
        lVar22 = lVar22 + -1;
        *param_14 = (ulong)(puVar14 + 1);
        *puVar14 = uVar4;
      } while (lVar22 != 0);
    }
    if ((pbVar18 + (param_12 - (long)param_9) != (byte *)*param_14) &&
       (pbVar17 = (byte *)*param_14 + -1, pbVar18 + (param_12 - (long)param_9) < pbVar17)) {
      pbVar15 = pbVar18 + (param_12 - (long)param_9);
      do {
        pbVar16 = pbVar15 + 1;
        bVar2 = *pbVar15;
        *pbVar15 = *pbVar17;
        pbVar18 = pbVar17 + -1;
        *pbVar17 = bVar2;
        pbVar17 = pbVar18;
        pbVar15 = pbVar16;
      } while (pbVar16 < pbVar18);
    }
  }
  if (pbVar23 < param_11) {
    lVar22 = (long)param_11 - (long)pbVar23;
    pbVar17 = pbVar23;
    do {
      if (*pbVar17 == 0x2e) {
                    /* try { // try from 004d003c to 004d006b has its CatchHandler @ 004d00c8 */
        uVar3 = (**(code **)(*plVar7 + 0x18))();
        puVar14 = (undefined1 *)*param_14;
        *param_14 = (ulong)(puVar14 + 1);
        *puVar14 = uVar3;
        pbVar23 = pbVar17 + 1;
        break;
      }
                    /* try { // try from 004d0004 to 004d000b has its CatchHandler @ 004d00d0 */
      uVar3 = (**(code **)(*plVar6 + 0x38))(plVar6);
      puVar14 = (undefined1 *)*param_14;
      lVar22 = lVar22 + -1;
      *param_14 = (ulong)(puVar14 + 1);
      *puVar14 = uVar3;
      pbVar23 = param_11;
      pbVar17 = pbVar17 + 1;
    } while (lVar22 != 0);
  }
  (**(code **)(*plVar6 + 0x40))(plVar6,pbVar23,param_11,*param_14);
  pbVar17 = param_11 + (*param_14 - (long)pbVar23);
  if (param_10 != param_11) {
    pbVar17 = param_10 + (param_12 - (long)param_9);
  }
  *param_14 = (ulong)(param_11 + (*param_14 - (long)pbVar23));
  *param_13 = (ulong)pbVar17;
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  return;
}


// ==== 004cf180  std::__ndk1::__num_put<char>::__widen_and_group_int  size=784

/* std::__ndk1::__num_put<char>::__widen_and_group_int(char*, char*, char*, char*, char*&, char*&,
   std::__ndk1::locale const&) */

void std::__ndk1::__num_put<char>::__widen_and_group_int
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,
               undefined8 param_7_00,undefined8 param_8,char *param_9,char *param_10,char *param_11,
               ulong param_12,ulong *param_13,ulong *param_14,locale *param_15,undefined8 param_16)

{
  void *pvVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  locale *plVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  uint uVar17;
  long lVar18;
  uint uVar19;
  undefined1 extraout_q0 [16];
  byte local_78 [8];
  ulong local_70;
  void *local_68;
  
  pcVar16 = param_11;
  uVar7 = param_12;
  puVar8 = param_13;
  puVar9 = param_14;
  plVar10 = param_15;
  plVar5 = (long *)locale::use_facet(param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,
                                     param_6_00,param_7_00,param_8,param_15,(id *)PTR_id_00523140,
                                     param_11,param_12,param_13,param_14,param_15,param_16);
  plVar6 = (long *)locale::use_facet(extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,
                                     param_6_00,param_7_00,param_8,param_15,(id *)PTR_id_005245e8,
                                     pcVar16,uVar7,puVar8,puVar9,plVar10,param_16);
  (**(code **)(*plVar6 + 0x28))(local_78);
  uVar7 = (ulong)(local_78[0] >> 1);
  if ((local_78[0] & 1) != 0) {
    uVar7 = local_70;
  }
  if (uVar7 == 0) {
                    /* try { // try from 004cf424 to 004cf437 has its CatchHandler @ 004cf490 */
    (**(code **)(*plVar5 + 0x40))(plVar5,param_9,param_11,param_12);
    pcVar16 = param_11 + (param_12 - (long)param_9);
    *param_14 = (ulong)pcVar16;
  }
  else {
    *param_14 = param_12;
    if ((*param_9 == '-') || (pcVar14 = param_9, *param_9 == '+')) {
                    /* try { // try from 004cf22c to 004cf2a7 has its CatchHandler @ 004cf498 */
      uVar3 = (**(code **)(*plVar5 + 0x38))(plVar5);
      puVar11 = (undefined1 *)*param_14;
      pcVar14 = param_9 + 1;
      *param_14 = (ulong)(puVar11 + 1);
      *puVar11 = uVar3;
    }
    if (((1 < (long)param_11 - (long)pcVar14) && (*pcVar14 == '0')) &&
       ((byte)(pcVar14[1] | 0x20U) == 0x78)) {
      uVar3 = (**(code **)(*plVar5 + 0x38))(plVar5,0x30);
      puVar11 = (undefined1 *)*param_14;
      *param_14 = (ulong)(puVar11 + 1);
      *puVar11 = uVar3;
      uVar3 = (**(code **)(*plVar5 + 0x38))(plVar5,pcVar14[1]);
      puVar11 = (undefined1 *)*param_14;
      pcVar14 = pcVar14 + 2;
      *param_14 = (ulong)(puVar11 + 1);
      *puVar11 = uVar3;
    }
    if ((pcVar14 != param_11) && (pcVar12 = param_11 + -1, pcVar16 = pcVar14, pcVar14 < pcVar12)) {
      do {
        pcVar15 = pcVar16 + 1;
        cVar2 = *pcVar16;
        *pcVar16 = *pcVar12;
        pcVar13 = pcVar12 + -1;
        *pcVar12 = cVar2;
        pcVar12 = pcVar13;
        pcVar16 = pcVar15;
      } while (pcVar15 < pcVar13);
    }
                    /* try { // try from 004cf30c to 004cf313 has its CatchHandler @ 004cf494 */
    uVar3 = (**(code **)(*plVar6 + 0x20))(plVar6);
    if (pcVar14 < param_11) {
      uVar19 = 0;
      uVar17 = 0;
      lVar18 = (long)param_11 - (long)pcVar14;
      pcVar16 = pcVar14;
      do {
        pvVar1 = (void *)((ulong)local_78 | 1);
        if ((local_78[0] & 1) != 0) {
          pvVar1 = local_68;
        }
        if (*(byte *)((long)pvVar1 + (ulong)uVar19) != 0 &&
            uVar17 == *(byte *)((long)pvVar1 + (ulong)uVar19)) {
          puVar11 = (undefined1 *)*param_14;
          uVar17 = 0;
          *param_14 = (ulong)(puVar11 + 1);
          *puVar11 = uVar3;
          uVar7 = (ulong)(local_78[0] >> 1);
          if ((local_78[0] & 1) != 0) {
            uVar7 = local_70;
          }
          if ((ulong)uVar19 < uVar7 - 1) {
            uVar19 = uVar19 + 1;
          }
        }
                    /* try { // try from 004cf39c to 004cf3a3 has its CatchHandler @ 004cf49c */
        uVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,*pcVar16);
        puVar11 = (undefined1 *)*param_14;
        uVar17 = uVar17 + 1;
        pcVar16 = pcVar16 + 1;
        lVar18 = lVar18 + -1;
        *param_14 = (ulong)(puVar11 + 1);
        *puVar11 = uVar4;
      } while (lVar18 != 0);
    }
    pcVar16 = (char *)*param_14;
    if ((pcVar14 + (param_12 - (long)param_9) != pcVar16) &&
       (pcVar14 + (param_12 - (long)param_9) < pcVar16 + -1)) {
      pcVar12 = pcVar16 + -1;
      pcVar16 = pcVar14 + (param_12 - (long)param_9);
      do {
        pcVar13 = pcVar16 + 1;
        cVar2 = *pcVar16;
        *pcVar16 = *pcVar12;
        pcVar14 = pcVar12 + -1;
        *pcVar12 = cVar2;
        pcVar12 = pcVar14;
        pcVar16 = pcVar13;
      } while (pcVar13 < pcVar14);
      pcVar16 = (char *)*param_14;
    }
  }
  if (param_10 != param_11) {
    pcVar16 = param_10 + (param_12 - (long)param_9);
  }
  *param_13 = (ulong)pcVar16;
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  return;
}


// ==== 004d12f4  std::__ndk1::__num_put<wchar_t>::__widen_and_group_float  size=1092

/* std::__ndk1::__num_put<wchar_t>::__widen_and_group_float(char*, char*, char*, wchar_t*,
   wchar_t*&, wchar_t*&, std::__ndk1::locale const&) */

void std::__ndk1::__num_put<wchar_t>::__widen_and_group_float
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,
               undefined8 param_7_00,undefined8 param_8,byte *param_9,byte *param_10,byte *param_11,
               ulong param_12,ulong *param_13,ulong *param_14,locale *param_15,undefined8 param_16)

{
  void *pvVar1;
  ulong uVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  __locale_t p_Var10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  byte *pbVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  locale *plVar15;
  undefined4 *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  byte *pbVar21;
  undefined4 *puVar22;
  uint uVar23;
  long lVar24;
  long lVar25;
  byte *pbVar26;
  byte *pbVar27;
  undefined1 extraout_q0 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  byte local_78 [8];
  ulong local_70;
  void *local_68;
  
  pbVar11 = param_11;
  uVar12 = param_12;
  puVar13 = param_13;
  puVar14 = param_14;
  plVar15 = param_15;
  plVar7 = (long *)locale::use_facet(param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,
                                     param_6_00,param_7_00,param_8,param_15,(id *)PTR_id_00524690,
                                     param_11,param_12,param_13,param_14,param_15,param_16);
  plVar8 = (long *)locale::use_facet(extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,
                                     param_6_00,param_7_00,param_8,param_15,(id *)PTR_id_00524610,
                                     pbVar11,uVar12,puVar13,puVar14,plVar15,param_16);
  uVar9 = (**(code **)(*plVar8 + 0x28))(local_78);
  *param_14 = param_12;
  bVar3 = *param_9;
  auVar28[8] = bVar3;
  auVar28._0_8_ = uVar9;
  auVar28._9_7_ = 0;
  if ((bVar3 == 0x2d) || (pbVar17 = param_9, bVar3 == 0x2b)) {
                    /* try { // try from 004d1388 to 004d138f has its CatchHandler @ 004d173c */
    auVar28 = (**(code **)(*plVar7 + 0x58))(plVar7);
    puVar16 = (undefined4 *)*param_14;
    pbVar17 = param_9 + 1;
    *param_14 = (ulong)(puVar16 + 1);
    *puVar16 = auVar28._0_4_;
  }
  lVar24 = (long)param_11 - (long)pbVar17;
  lVar25 = lVar24 + -2;
  if (((lVar24 < 2) || (*pbVar17 != 0x30)) || ((pbVar17[1] | 0x20) != 0x78)) {
    pbVar26 = pbVar17;
    pbVar27 = pbVar17;
    if (pbVar17 < param_11) {
      lVar25 = 0;
      do {
        bVar3 = pbVar17[lVar25];
                    /* try { // try from 004d1474 to 004d1483 has its CatchHandler @ 004d1750 */
        p_Var10 = __cloc(auVar28._0_8_,auVar28._8_8_,pbVar11,uVar12,puVar13,puVar14,plVar15,param_16
                        );
        uVar5 = isdigit_l((uint)bVar3,p_Var10);
        auVar28._4_4_ = 0;
        auVar28._0_4_ = uVar5;
        auVar28._8_8_ = extraout_x1_00;
        if (uVar5 == 0) {
          pbVar27 = pbVar17 + lVar25;
          break;
        }
        lVar25 = lVar25 + 1;
        pbVar27 = pbVar17 + lVar24;
      } while (lVar24 != lVar25);
    }
  }
  else {
                    /* try { // try from 004d13d8 to 004d1407 has its CatchHandler @ 004d1740 */
    uVar4 = (**(code **)(*plVar7 + 0x58))(plVar7,0x30);
    puVar16 = (undefined4 *)*param_14;
    *param_14 = (ulong)(puVar16 + 1);
    *puVar16 = uVar4;
    auVar29 = (**(code **)(*plVar7 + 0x58))(plVar7,pbVar17[1]);
    puVar16 = (undefined4 *)*param_14;
    pbVar26 = pbVar17 + 2;
    *param_14 = (ulong)(puVar16 + 1);
    *puVar16 = auVar29._0_4_;
    pbVar27 = pbVar26;
    if (pbVar26 < param_11) {
      pbVar18 = pbVar26;
      do {
        bVar3 = *pbVar18;
                    /* try { // try from 004d1434 to 004d1443 has its CatchHandler @ 004d1744 */
        p_Var10 = __cloc(auVar29._0_8_,auVar29._8_8_,pbVar11,uVar12,puVar13,puVar14,plVar15,param_16
                        );
        uVar5 = isxdigit_l((uint)bVar3,p_Var10);
        auVar29._4_4_ = 0;
        auVar29._0_4_ = uVar5;
        auVar29._8_8_ = extraout_x1;
        pbVar27 = pbVar18;
        if (uVar5 == 0) break;
        pbVar18 = pbVar18 + 1;
        lVar25 = lVar25 + -1;
        pbVar27 = pbVar17 + lVar24;
      } while (lVar25 != 0);
    }
  }
  uVar12 = (ulong)(local_78[0] >> 1);
  if ((local_78[0] & 1) != 0) {
    uVar12 = local_70;
  }
  if (uVar12 == 0) {
                    /* try { // try from 004d1638 to 004d1647 has its CatchHandler @ 004d1740 */
    (**(code **)(*plVar7 + 0x60))(plVar7,pbVar26,pbVar27,*param_14);
    *param_14 = *param_14 + ((long)pbVar27 - (long)pbVar26) * 4;
  }
  else {
    if ((pbVar26 != pbVar27) && (pbVar17 = pbVar27 + -1, pbVar11 = pbVar26, pbVar26 < pbVar17)) {
      do {
        pbVar21 = pbVar11 + 1;
        bVar3 = *pbVar11;
        *pbVar11 = *pbVar17;
        pbVar18 = pbVar17 + -1;
        *pbVar17 = bVar3;
        pbVar17 = pbVar18;
        pbVar11 = pbVar21;
      } while (pbVar21 < pbVar18);
    }
                    /* try { // try from 004d1518 to 004d151b has its CatchHandler @ 004d1738 */
    uVar4 = (**(code **)(*plVar8 + 0x20))();
    if (pbVar26 < pbVar27) {
      uVar23 = 0;
      uVar5 = 0;
      lVar25 = (long)pbVar27 - (long)pbVar26;
      pbVar11 = pbVar26;
      do {
        pvVar1 = (void *)((ulong)local_78 | 1);
        if ((local_78[0] & 1) != 0) {
          pvVar1 = local_68;
        }
        if (*(byte *)((long)pvVar1 + (ulong)uVar23) != 0 &&
            uVar5 == *(byte *)((long)pvVar1 + (ulong)uVar23)) {
          puVar16 = (undefined4 *)*param_14;
          uVar5 = 0;
          *param_14 = (ulong)(puVar16 + 1);
          *puVar16 = uVar4;
          uVar12 = (ulong)(local_78[0] >> 1);
          if ((local_78[0] & 1) != 0) {
            uVar12 = local_70;
          }
          if ((ulong)uVar23 < uVar12 - 1) {
            uVar23 = uVar23 + 1;
          }
        }
                    /* try { // try from 004d15a4 to 004d15ab has its CatchHandler @ 004d174c */
        uVar6 = (**(code **)(*plVar7 + 0x58))(plVar7,*pbVar11);
        puVar16 = (undefined4 *)*param_14;
        uVar5 = uVar5 + 1;
        pbVar11 = pbVar11 + 1;
        lVar25 = lVar25 + -1;
        *param_14 = (ulong)(puVar16 + 1);
        *puVar16 = uVar6;
      } while (lVar25 != 0);
    }
    puVar16 = (undefined4 *)(param_12 + ((long)pbVar26 - (long)param_9) * 4);
    if ((puVar16 != (undefined4 *)*param_14) &&
       (puVar19 = (undefined4 *)*param_14 + -1, puVar16 < puVar19)) {
      puVar16 = (undefined4 *)((long)pbVar26 * 4 + (long)param_9 * -4 + param_12);
      do {
        puVar22 = puVar16 + 1;
        uVar4 = *puVar16;
        *puVar16 = *puVar19;
        puVar20 = puVar19 + -1;
        *puVar19 = uVar4;
        puVar19 = puVar20;
        puVar16 = puVar22;
      } while (puVar22 < puVar20);
    }
  }
  if (pbVar27 < param_11) {
    lVar25 = (long)param_11 - (long)pbVar27;
    pbVar11 = pbVar27;
    do {
      if (*pbVar11 == 0x2e) {
                    /* try { // try from 004d16b4 to 004d16e3 has its CatchHandler @ 004d1740 */
        uVar4 = (**(code **)(*plVar8 + 0x18))();
        puVar16 = (undefined4 *)*param_14;
        *param_14 = (ulong)(puVar16 + 1);
        *puVar16 = uVar4;
        pbVar27 = pbVar11 + 1;
        break;
      }
                    /* try { // try from 004d167c to 004d1683 has its CatchHandler @ 004d1748 */
      uVar4 = (**(code **)(*plVar7 + 0x58))(plVar7);
      puVar16 = (undefined4 *)*param_14;
      lVar25 = lVar25 + -1;
      *param_14 = (ulong)(puVar16 + 1);
      *puVar16 = uVar4;
      pbVar27 = param_11;
      pbVar11 = pbVar11 + 1;
    } while (lVar25 != 0);
  }
  (**(code **)(*plVar7 + 0x60))(plVar7,pbVar27,param_11,*param_14);
  uVar12 = *param_14 + ((long)param_11 - (long)pbVar27) * 4;
  uVar2 = uVar12;
  if (param_10 != param_11) {
    uVar2 = param_12 + ((long)param_10 - (long)param_9) * 4;
  }
  *param_14 = uVar12;
  *param_13 = uVar2;
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  return;
}


// ==== 004d0768  std::__ndk1::__num_put<wchar_t>::__widen_and_group_int  size=796

/* std::__ndk1::__num_put<wchar_t>::__widen_and_group_int(char*, char*, char*, wchar_t*, wchar_t*&,
   wchar_t*&, std::__ndk1::locale const&) */

void std::__ndk1::__num_put<wchar_t>::__widen_and_group_int
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,
               undefined8 param_7_00,undefined8 param_8,char *param_9,char *param_10,char *param_11,
               ulong param_12,ulong *param_13,ulong *param_14,locale *param_15,undefined8 param_16)

{
  void *pvVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long *plVar5;
  long *plVar6;
  char *pcVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong *puVar10;
  locale *plVar11;
  undefined4 *puVar12;
  char *pcVar13;
  char *pcVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  char *pcVar17;
  undefined4 *puVar18;
  uint uVar19;
  char *pcVar20;
  long lVar21;
  uint uVar22;
  undefined1 extraout_q0 [16];
  byte local_78 [8];
  ulong local_70;
  void *local_68;
  
  pcVar7 = param_11;
  uVar8 = param_12;
  puVar9 = param_13;
  puVar10 = param_14;
  plVar11 = param_15;
  plVar5 = (long *)locale::use_facet(param_1_00,param_2_00,param_3_00,param_4_00,param_5_00,
                                     param_6_00,param_7_00,param_8,param_15,(id *)PTR_id_00524690,
                                     param_11,param_12,param_13,param_14,param_15,param_16);
  plVar6 = (long *)locale::use_facet(extraout_q0,param_2_00,param_3_00,param_4_00,param_5_00,
                                     param_6_00,param_7_00,param_8,param_15,(id *)PTR_id_00524610,
                                     pcVar7,uVar8,puVar9,puVar10,plVar11,param_16);
  (**(code **)(*plVar6 + 0x28))(local_78);
  uVar8 = (ulong)(local_78[0] >> 1);
  if ((local_78[0] & 1) != 0) {
    uVar8 = local_70;
  }
  if (uVar8 == 0) {
                    /* try { // try from 004d0a18 to 004d0a2b has its CatchHandler @ 004d0a84 */
    (**(code **)(*plVar5 + 0x60))(plVar5,param_9,param_11,param_12);
    puVar12 = (undefined4 *)(param_12 + ((long)param_11 - (long)param_9) * 4);
    *param_14 = (ulong)puVar12;
  }
  else {
    *param_14 = param_12;
    if ((*param_9 == '-') || (pcVar7 = param_9, *param_9 == '+')) {
                    /* try { // try from 004d0814 to 004d088f has its CatchHandler @ 004d0a8c */
      uVar3 = (**(code **)(*plVar5 + 0x58))(plVar5);
      puVar12 = (undefined4 *)*param_14;
      pcVar7 = param_9 + 1;
      *param_14 = (ulong)(puVar12 + 1);
      *puVar12 = uVar3;
    }
    if (((1 < (long)param_11 - (long)pcVar7) && (*pcVar7 == '0')) &&
       ((byte)(pcVar7[1] | 0x20U) == 0x78)) {
      uVar3 = (**(code **)(*plVar5 + 0x58))(plVar5,0x30);
      puVar12 = (undefined4 *)*param_14;
      *param_14 = (ulong)(puVar12 + 1);
      *puVar12 = uVar3;
      uVar3 = (**(code **)(*plVar5 + 0x58))(plVar5,pcVar7[1]);
      puVar12 = (undefined4 *)*param_14;
      pcVar7 = pcVar7 + 2;
      *param_14 = (ulong)(puVar12 + 1);
      *puVar12 = uVar3;
    }
    if ((pcVar7 != param_11) && (pcVar13 = param_11 + -1, pcVar20 = pcVar7, pcVar7 < pcVar13)) {
      do {
        pcVar17 = pcVar20 + 1;
        cVar2 = *pcVar20;
        *pcVar20 = *pcVar13;
        pcVar14 = pcVar13 + -1;
        *pcVar13 = cVar2;
        pcVar13 = pcVar14;
        pcVar20 = pcVar17;
      } while (pcVar17 < pcVar14);
    }
                    /* try { // try from 004d08f4 to 004d08fb has its CatchHandler @ 004d0a88 */
    uVar3 = (**(code **)(*plVar6 + 0x20))(plVar6);
    if (pcVar7 < param_11) {
      uVar22 = 0;
      uVar19 = 0;
      lVar21 = (long)param_11 - (long)pcVar7;
      pcVar20 = pcVar7;
      do {
        pvVar1 = (void *)((ulong)local_78 | 1);
        if ((local_78[0] & 1) != 0) {
          pvVar1 = local_68;
        }
        if (*(byte *)((long)pvVar1 + (ulong)uVar22) != 0 &&
            uVar19 == *(byte *)((long)pvVar1 + (ulong)uVar22)) {
          puVar12 = (undefined4 *)*param_14;
          uVar19 = 0;
          *param_14 = (ulong)(puVar12 + 1);
          *puVar12 = uVar3;
          uVar8 = (ulong)(local_78[0] >> 1);
          if ((local_78[0] & 1) != 0) {
            uVar8 = local_70;
          }
          if ((ulong)uVar22 < uVar8 - 1) {
            uVar22 = uVar22 + 1;
          }
        }
                    /* try { // try from 004d0984 to 004d098b has its CatchHandler @ 004d0a90 */
        uVar4 = (**(code **)(*plVar5 + 0x58))(plVar5,*pcVar20);
        puVar12 = (undefined4 *)*param_14;
        uVar19 = uVar19 + 1;
        pcVar20 = pcVar20 + 1;
        lVar21 = lVar21 + -1;
        *param_14 = (ulong)(puVar12 + 1);
        *puVar12 = uVar4;
      } while (lVar21 != 0);
    }
    puVar12 = (undefined4 *)*param_14;
    puVar15 = (undefined4 *)(param_12 + ((long)pcVar7 - (long)param_9) * 4);
    if ((puVar15 != puVar12) && (puVar15 < puVar12 + -1)) {
      puVar15 = puVar12 + -1;
      puVar12 = (undefined4 *)((long)pcVar7 * 4 + (long)param_9 * -4 + param_12);
      do {
        puVar18 = puVar12 + 1;
        uVar3 = *puVar12;
        *puVar12 = *puVar15;
        puVar16 = puVar15 + -1;
        *puVar15 = uVar3;
        puVar15 = puVar16;
        puVar12 = puVar18;
      } while (puVar18 < puVar16);
      puVar12 = (undefined4 *)*param_14;
    }
  }
  if (param_10 != param_11) {
    puVar12 = (undefined4 *)(param_12 + ((long)param_10 - (long)param_9) * 4);
  }
  *param_13 = (ulong)puVar12;
  if ((local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  return;
}


// ==== 004cfb24  std::__ndk1::__num_put_base::__format_float  size=180

/* std::__ndk1::__num_put_base::__format_float(char*, char const*, unsigned int) */

bool std::__ndk1::__num_put_base::__format_float(char *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  char cVar6;
  char *pcVar7;
  
  pcVar3 = param_1;
  if ((param_3 >> 0xb & 1) != 0) {
    pcVar3 = param_1 + 1;
    *param_1 = '+';
  }
  pcVar4 = pcVar3;
  if ((param_3 >> 10 & 1) != 0) {
    pcVar4 = pcVar3 + 1;
    *pcVar3 = '#';
  }
  uVar1 = param_3 & 0x104;
  pcVar3 = pcVar4;
  if (uVar1 != 0x104) {
    pcVar3 = pcVar4 + 2;
    pcVar4[0] = '.';
    pcVar4[1] = '*';
  }
  cVar6 = *param_2;
  if (cVar6 != '\0') {
    pcVar4 = pcVar3;
    pcVar7 = param_2 + 1;
    do {
      pcVar3 = pcVar4 + 1;
      *pcVar4 = cVar6;
      cVar6 = *pcVar7;
      pcVar4 = pcVar3;
      pcVar7 = pcVar7 + 1;
    } while (cVar6 != '\0');
  }
  if (uVar1 == 0x100) {
    bVar2 = (param_3 & 0x4000) == 0;
    cVar5 = 'E';
    cVar6 = 'e';
  }
  else if (uVar1 == 4) {
    bVar2 = (param_3 & 0x4000) == 0;
    cVar5 = 'F';
    cVar6 = 'f';
  }
  else if (uVar1 == 0x104) {
    bVar2 = (param_3 & 0x4000) == 0;
    cVar5 = 'A';
    cVar6 = 'a';
  }
  else {
    cVar5 = 'G';
    cVar6 = 'g';
    bVar2 = (param_3 & 0x4000) == 0;
  }
  if (!bVar2) {
    cVar6 = cVar5;
  }
  *pcVar3 = cVar6;
  return uVar1 != 0x104;
}


// ==== 004cefd8  std::__ndk1::__num_put_base::__format_int  size=124

/* std::__ndk1::__num_put_base::__format_int(char*, char const*, bool, unsigned int) */

void std::__ndk1::__num_put_base::__format_int
               (char *param_1,char *param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  
  pcVar1 = param_1;
  if ((param_4 >> 0xb & 1) != 0) {
    pcVar1 = param_1 + 1;
    *param_1 = '+';
  }
  pcVar2 = pcVar1;
  if ((param_4 >> 9 & 1) != 0) {
    pcVar2 = pcVar1 + 1;
    *pcVar1 = '#';
  }
  cVar3 = *param_2;
  if (cVar3 != '\0') {
    pcVar1 = pcVar2;
    pcVar4 = param_2 + 1;
    do {
      pcVar2 = pcVar1 + 1;
      *pcVar1 = cVar3;
      cVar3 = *pcVar4;
      pcVar1 = pcVar2;
      pcVar4 = pcVar4 + 1;
    } while (cVar3 != '\0');
  }
  if ((param_4 & 0x4a) == 0x40) {
    cVar3 = 'o';
  }
  else if ((param_4 & 0x4a) == 8) {
    cVar3 = 'x';
    if ((param_4 & 0x4000) != 0) {
      cVar3 = 'X';
    }
  }
  else {
    cVar3 = 'd';
    if ((param_3 & 1) == 0) {
      cVar3 = 'u';
    }
  }
  *pcVar2 = cVar3;
  return;
}


// ==== 004cf114  std::__ndk1::__num_put_base::__identify_padding  size=108

/* std::__ndk1::__num_put_base::__identify_padding(char*, char*, std::__ndk1::ios_base const&) */

char * std::__ndk1::__num_put_base::__identify_padding(char *param_1,char *param_2,long param_3)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(param_3 + 8) & 0xb0;
  if (uVar1 == 0x20) {
    return param_2;
  }
  if (uVar1 == 0x10) {
    cVar2 = *param_1;
    if ((cVar2 == '-') || (cVar2 == '+')) {
      return param_1 + 1;
    }
    if ((1 < (long)param_2 - (long)param_1) &&
       ((cVar2 == '0' && ((byte)(param_1[1] | 0x20U) == 0x78)))) {
      param_1 = param_1 + 2;
    }
  }
  return param_1;
}


// ==== 004e7a7c  std::__ndk1::__pad_and_output<char,std::__ndk1::char_traits<char>>  size=352

/* std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >
   std::__ndk1::__pad_and_output<char, std::__ndk1::char_traits<char>
   >(std::__ndk1::ostreambuf_iterator<char, std::__ndk1::char_traits<char> >, char const*, char
   const*, char const*, std::__ndk1::ios_base&, char) */

long * std::__ndk1::__pad_and_output<char,std::__ndk1::char_traits<char>>
                 (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,long param_10,long param_11,long param_12,long param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong __n;
  long lVar1;
  ulong uVar2;
  long lVar3;
  long extraout_x1;
  long lVar4;
  long lVar5;
  int __c;
  long lVar6;
  void *pvVar7;
  undefined1 extraout_q0 [16];
  ulong local_68;
  ulong local_60;
  void *local_58;
  
  __c = (int)param_14;
  if (param_9 == (long *)0x0) {
    return (long *)0x0;
  }
  __n = *(long *)(param_13 + 0x18) - (param_12 - param_10);
  lVar6 = param_11 - param_10;
  if (__n == 0 || *(long *)(param_13 + 0x18) < param_12 - param_10) {
    __n = 0;
  }
  lVar3 = param_11;
  lVar4 = param_12;
  lVar5 = param_13;
  if ((lVar6 < 1) ||
     (lVar3 = lVar6, lVar1 = (**(code **)(*param_9 + 0x60))(param_9), param_10 = extraout_x1,
     param_1 = extraout_q0, lVar1 == lVar6)) {
    if (0 < (long)__n) {
      if (__n < 0x17) {
        pvVar7 = (void *)((ulong)&local_68 | 1);
        local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
      }
      else {
        uVar2 = __n + 0x10 & 0xfffffffffffffff0;
        pvVar7 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                              param_10,lVar3,lVar4,lVar5,param_14,param_15,param_16);
        local_68 = uVar2 | 1;
        local_60 = __n;
        local_58 = pvVar7;
      }
      memset(pvVar7,__c,__n);
      *(undefined1 *)((long)pvVar7 + __n) = 0;
      pvVar7 = (void *)((ulong)&local_68 | 1);
      if ((local_68 & 1) != 0) {
        pvVar7 = local_58;
      }
                    /* try { // try from 004e7b5c to 004e7b67 has its CatchHandler @ 004e7bdc */
      uVar2 = (**(code **)(*param_9 + 0x60))(param_9,pvVar7,__n);
      if ((local_68 & 1) != 0) {
        operator_delete(local_58);
      }
      if (uVar2 != __n) {
        return (long *)0x0;
      }
    }
    lVar6 = param_12 - param_11;
    if ((lVar6 < 1) ||
       (lVar3 = (**(code **)(*param_9 + 0x60))(param_9,param_11,lVar6), lVar3 == lVar6)) {
      *(undefined8 *)(param_13 + 0x18) = 0;
      return param_9;
    }
  }
  return (long *)0x0;
}


// ==== 004e86ac  std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>  size=252

/* std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&
   std::__ndk1::__put_character_sequence<char, std::__ndk1::char_traits<char>
   >(std::__ndk1::basic_ostream<char, std::__ndk1::char_traits<char> >&, char const*, unsigned long)
    */

long * std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                 (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,long param_10,long param_11,long param_12,
                 long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  ios_base *this;
  uint uVar1;
  uint uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  sentry local_58 [16];
  locale alStack_48 [8];
  
                    /* try { // try from 004e86cc to 004e86d7 has its CatchHandler @ 004e87cc */
  lVar5 = param_11;
  auVar8 = basic_ostream<char,std::__ndk1::char_traits<char>>::sentry::sentry(local_58,param_9);
  uVar4 = extraout_x1;
  lVar6 = param_13;
  if (local_58[0] != (sentry)0x0) {
    lVar6 = (long)param_9 + *(long *)(*param_9 + -0x18);
    param_14 = (ulong)*(uint *)(lVar6 + 0x90);
    plVar7 = *(long **)(lVar6 + 0x28);
    uVar1 = *(uint *)(lVar6 + 8);
    if (*(uint *)(lVar6 + 0x90) == 0xffffffff) {
                    /* try { // try from 004e8700 to 004e870b has its CatchHandler @ 004e87bc */
      auVar8 = ios_base::getloc(alStack_48,lVar6);
                    /* try { // try from 004e870c to 004e872b has its CatchHandler @ 004e87ac */
      plVar3 = (long *)locale::use_facet(auVar8,param_2_00,param_3_00,param_4,param_5,param_6,
                                         param_7,param_8,alStack_48,(id *)PTR_id_00523140,lVar5,
                                         param_12,param_13,param_14,param_15,param_16);
      uVar2 = (**(code **)(*plVar3 + 0x38))(plVar3,0x20);
      locale::~locale(alStack_48);
      param_14 = (ulong)(uVar2 & 0xff);
      *(uint *)(lVar6 + 0x90) = uVar2 & 0xff;
      auVar8 = extraout_q0;
    }
    param_12 = param_10 + param_11;
    lVar5 = param_12;
    if ((uVar1 & 0xb0) != 0x20) {
      lVar5 = param_10;
    }
                    /* try { // try from 004e8754 to 004e8763 has its CatchHandler @ 004e87bc */
    plVar7 = __pad_and_output<char,std::__ndk1::char_traits<char>>
                       (auVar8,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,plVar7,
                        param_10,lVar5,param_12,lVar6,param_14,param_15,param_16);
    uVar4 = extraout_x1_00;
    auVar8 = extraout_q0_00;
    if (plVar7 == (long *)0x0) {
      this = (ios_base *)((long)param_9 + *(long *)(*param_9 + -0x18));
                    /* try { // try from 004e8780 to 004e8783 has its CatchHandler @ 004e87a8 */
      auVar8 = ios_base::clear(extraout_q0_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                               param_8,this,(ulong)(*(uint *)(this + 0x20) | 5),lVar5,param_12,lVar6
                               ,param_14,param_15,param_16);
      uVar4 = extraout_x1_01;
    }
  }
  basic_ostream<char,std::__ndk1::char_traits<char>>::sentry::~sentry
            (auVar8,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,local_58,uVar4,
             lVar5,param_12,lVar6,param_14,param_15,param_16);
  return param_9;
}


// ==== 004e7c2c  std::__ndk1::__shared_count::__add_shared  size=24

/* std::__ndk1::__shared_count::__add_shared() */

void __thiscall std::__ndk1::__shared_count::__add_shared(__shared_count *this)

{
  FUN_00506170(1,(long *)(this + 1));
  return;
}


// ==== 004e7c44  std::__ndk1::__shared_count::__release_shared  size=68

/* std::__ndk1::__shared_count::__release_shared() */

bool __thiscall std::__ndk1::__shared_count::__release_shared(__shared_count *this)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  lVar1 = FUN_005061a0(-1,(long *)(this + 1));
  if (lVar1 == 0) {
    (*this->vftablePtr->__cxa_pure_virtual)(this,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
  }
  return lVar1 == 0;
}


// ==== 004e7c24  std::__ndk1::__shared_count::~__shared_count  size=4

/* std::__ndk1::__shared_count::~__shared_count() */

void __thiscall std::__ndk1::__shared_count::~__shared_count(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x4e7c28);
  (*pcVar1)();
}


// ==== 003561d4  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>::~__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>  size=16

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>
::
~__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>
          (__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  return;
}


// ==== 003561e4  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>::~__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>  size=48

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>
::
~__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>
          (__shared_ptr_emplace<OVR::Guardian::AcknowledgePrivacyState,std::__ndk1::allocator<OVR::Guardian::AcknowledgePrivacyState>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  operator_delete(this);
  return;
}


// ==== 002d4780  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>::~__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>  size=16

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>
::
~__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>
          (__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  return;
}


// ==== 002d4790  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>::~__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>  size=48

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>
::
~__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>
          (__shared_ptr_emplace<OVR::Guardian::BackMenuItem,std::__ndk1::allocator<OVR::Guardian::BackMenuItem>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  operator_delete(this);
  return;
}


// ==== 003e43fc  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>::~__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>  size=16

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>::
~__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>
          (__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  return;
}


// ==== 003e440c  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>::~__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>  size=48

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>::
~__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>
          (__shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  operator_delete(this);
  return;
}


// ==== 003718fc  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>::~__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>  size=16

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>
::
~__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>
          (__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  return;
}


// ==== 0037190c  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>::~__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>  size=48

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>
::
~__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>
          (__shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  operator_delete(this);
  return;
}


// ==== 002d21b4  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>::~__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>  size=16

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>
::
~__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>
          (__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  return;
}


// ==== 002d21c4  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>::~__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>  size=48

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>
::
~__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>
          (__shared_ptr_emplace<OVR::Guardian::CategoryMenuItem,std::__ndk1::allocator<OVR::Guardian::CategoryMenuItem>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  operator_delete(this);
  return;
}


// ==== 0030c644  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>::~__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>  size=16

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>
::
~__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>
          (__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  return;
}


// ==== 0030c654  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>::~__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>  size=48

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>
::
~__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>
          (__shared_ptr_emplace<OVR::Guardian::ClearFeatureOverridesMenuItem,std::__ndk1::allocator<OVR::Guardian::ClearFeatureOverridesMenuItem>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  operator_delete(this);
  return;
}


// ==== 002cbea0  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>::~__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>  size=16

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>
::
~__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>
          (__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  return;
}


// ==== 002cbeb0  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>::~__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>  size=48

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>
::
~__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>
          (__shared_ptr_emplace<OVR::Guardian::ControllerInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerInUseState>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  operator_delete(this);
  return;
}


// ==== 002cbf38  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::ControllerNotInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerNotInUseState>>::~__shared_ptr_emplace<OVR::Guardian::ControllerNotInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerNotInUseState>>  size=16

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::ControllerNotInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerNotInUseState>>
::
~__shared_ptr_emplace<OVR::Guardian::ControllerNotInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerNotInUseState>>
          (__shared_ptr_emplace<OVR::Guardian::ControllerNotInUseState,std::__ndk1::allocator<OVR::Guardian::ControllerNotInUseState>>
           *this)

{
  this->vftablePtr = &vftable;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  ::
  ~__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
            ();
  return;
}


