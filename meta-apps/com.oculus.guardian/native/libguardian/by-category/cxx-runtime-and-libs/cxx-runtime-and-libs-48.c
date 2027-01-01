// cxx-runtime-and-libs part 48 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004ed8ac  std::__ndk1::to_wstring  [symbol]
//   004ed9d8  std::__ndk1::to_wstring  [symbol]
//   004edb04  std::__ndk1::to_wstring  [symbol]
//   004edc30  std::__ndk1::to_wstring  [symbol]
//   004edcf8  std::__ndk1::to_wstring  [symbol]
//   004eddc0  std::__ndk1::to_wstring  [symbol]
//   004ee1b0  std::__ndk1::to_wstring  [symbol]
//   004ee31c  std::__ndk1::to_wstring  [symbol]
//   004ee418  std::__ndk1::to_wstring  [symbol]
//   004e7e74  std::__ndk1::undeclare_no_pointers  [symbol]
//   00453238  std::__ndk1::unordered_map<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>::unordered_map  [symbol]
//   0043d058  std::__ndk1::unordered_map<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceStrings>>>::unordered_map  [symbol]
//   0043cfe4  std::__ndk1::unordered_map<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceTypeAttributes>>>::unordered_map  [symbol]
//   00429c40  std::__ndk1::unordered_map<gssdk::GuardianSurfaceType,XrSemanticLabelFB,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,XrSemanticLabelFB>>>::unordered_map  [symbol]
//   00478c7c  std::__ndk1::unordered_map<int,reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,std::__ndk1::allocator<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>>>::unordered_map<std::__ndk1::__wrap_iter<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>*>>  [symbol]
//   00480bb8  std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>::__append  [symbol]
//   00480e20  std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>::__swap_out_circular_buffer  [symbol]
//   00480b7c  std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>::resize  [symbol]
//   00473790  std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>::__append  [symbol]
//   004739f8  std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>::__swap_out_circular_buffer  [symbol]
//   00473754  std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>::resize  [symbol]
//   0041a9dc  std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&>  [symbol]
//   0041b290  std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>  [symbol]
//   00405a1c  std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>  [symbol]
//   00405ca4  std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>::__vallocate  [symbol]
//   004170e8  std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>::reserve  [symbol]
//   00405be8  std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>::vector  [symbol]
//   00429894  std::__ndk1::vector<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>::__push_back_slow_path<OVR::Guardian::GuardianAnchor>  [symbol]
//   004289d8  std::__ndk1::vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>::__construct_at_end<OVR::Guardian::GuardianData*>  [symbol]
//   00428988  std::__ndk1::vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>::__vallocate  [symbol]
//   00421a7c  std::__ndk1::vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>::vector  [symbol]
//   0043bf40  std::__ndk1::vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>::__push_back_slow_path<OVR::Guardian::MarchingSquares::Edge2d_const&>  [symbol]
//   0043c128  std::__ndk1::vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>::__swap_out_circular_buffer  [symbol]
//   00428c94  std::__ndk1::vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>::__vallocate  [symbol]
//   00421b74  std::__ndk1::vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>::vector  [symbol]
//   00429a94  std::__ndk1::vector<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>::__push_back_slow_path<OVR::Guardian::SurfaceAnchor>  [symbol]
//   00428b7c  std::__ndk1::vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::__construct_at_end<OVR::Guardian::SurfaceData*>  [symbol]
//   00428b28  std::__ndk1::vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::__vallocate  [symbol]
//   00421af4  std::__ndk1::vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::vector  [symbol]
//   00438e3c  std::__ndk1::vector<OVR::Pose<float>,std::__ndk1::allocator<OVR::Pose<float>>>::__append  [symbol]
//   00436cc4  std::__ndk1::vector<OVR::Pose<float>,std::__ndk1::allocator<OVR::Pose<float>>>::resize  [symbol]
//   00434c90  std::__ndk1::vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>>::__push_back_slow_path<OVR::Vector2<float>const&>  [symbol]
//   00431984  std::__ndk1::vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>>::__vallocate  [symbol]
//   00430ed4  std::__ndk1::vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>>::vector  [symbol]
//   0041590c  std::__ndk1::vector<XrPosef,std::__ndk1::allocator<XrPosef>>::__push_back_slow_path<XrPosef>  [symbol]
//   00415b28  std::__ndk1::vector<XrPosef,std::__ndk1::allocator<XrPosef>>::__swap_out_circular_buffer  [symbol]
//   00405ce8  std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>::__push_back_slow_path<XrSpatialEntityUuidFBX2>  [symbol]
//   00405e40  std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>::__swap_out_circular_buffer  [symbol]
//   00402144  std::__ndk1::vector<XrVector2f,std::__ndk1::allocator<XrVector2f>>::__vallocate  [symbol]
//   00401b48  std::__ndk1::vector<XrVector2f,std::__ndk1::allocator<XrVector2f>>::vector  [symbol]
//   0047e28c  std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>::__append  [symbol]
//   0047e4f4  std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>::__swap_out_circular_buffer  [symbol]
//   0047e250  std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>::resize  [symbol]
//   00431ac4  std::__ndk1::vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>>::__vallocate  [symbol]
//   004311a8  std::__ndk1::vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>>::vector  [symbol]
//   00431b08  std::__ndk1::vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>>::__vallocate  [symbol]
//   00431210  std::__ndk1::vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>>::vector  [symbol]
//   00402104  std::__ndk1::vector<char,std::__ndk1::allocator<char>>::__vallocate  [symbol]
//   0040171c  std::__ndk1::vector<char,std::__ndk1::allocator<char>>::vector  [symbol]
//   004319dc  std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::__move_range  [symbol]
//   00431a20  std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::__swap_out_circular_buffer  [symbol]
//   00430f68  std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::insert<std::__ndk1::__wrap_iter<char_const*const*>>  [symbol]
//   0043f768  std::__ndk1::vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>::__vallocate  [symbol]
//   0043f6e0  std::__ndk1::vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>::vector  [symbol]
//   0042a0e4  std::__ndk1::vector<float,std::__ndk1::allocator<float>>::reserve  [symbol]
//   004562a0  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::__construct_at_end<folly::dynamic*>  [symbol]
//   004338f0  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::__swap_out_circular_buffer  [symbol]
//   00456250  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::__vallocate  [symbol]
//   004564a0  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::__vdeallocate  [symbol]
//   00456300  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::assign<folly::dynamic*>  [symbol]
//   00452768  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::erase  [symbol]
//   0045318c  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::reserve  [symbol]
//   00451884  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::vector  [symbol]
//   0049c21c  std::__ndk1::vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>>::__push_back_slow_path<google::LogSink*const&>  [symbol]
//   0049c370  std::__ndk1::vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>>::__swap_out_circular_buffer  [symbol]
//   00460ad0  std::__ndk1::vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>::__vallocate  [symbol]
//   0045f444  std::__ndk1::vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>::vector  [symbol]
//   004579cc  std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>::__move_range  [symbol]
//   00457c60  std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>::__swap_out_circular_buffer  [symbol]
//   00457838  std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>::insert  [symbol]
//   00449100  std::__ndk1::vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>::__vallocate  [symbol]
//   00448f18  std::__ndk1::vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>::vector<folly::dynamic::const_item_iterator>  [symbol]
//   00406ec0  std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>const&>  [symbol]
//   00404558  std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>::reserve  [symbol]

// ==== 004ed8ac  std::__ndk1::to_wstring  size=300

/* std::__ndk1::to_wstring(int) */

void __thiscall
std::__ndk1::to_wstring
          (ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,uint param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *extraout_x1;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 extraout_q0 [16];
  byte local_44 [11];
  byte bStack_39;
  long local_38;
  
  lVar2 = tpidr_el0;
  pbVar4 = local_44;
  pbVar3 = &bStack_39;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((int)param_10 < 0) {
    pbVar4 = (byte *)((ulong)pbVar4 | 1);
    param_10 = -param_10;
    local_44[0] = 0x2d;
  }
  if ((9 < (long)pbVar3 - (long)pbVar4) ||
     (uVar1 = (uint)((0x20 - (int)LZCOUNT(param_10 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (param_10 < *(uint *)(&DAT_0025c758 + (ulong)uVar1 * 4))) + 1) <=
     (long)pbVar3 - (long)pbVar4)) {
    pbVar3 = (byte *)__itoa::__u32toa(param_10,(char *)pbVar4);
    pbVar4 = extraout_x1;
    param_2 = extraout_q0;
  }
  uVar8 = (long)pbVar3 - (long)local_44;
  if (0x3fffffffffffffef < uVar8) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error
              (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pbVar4,
               param_12,param_13,param_14,param_15,param_16,param_17);
  }
  if (uVar8 < 5) {
    puVar6 = (uint *)((long)param_1 + 4);
    *(char *)param_1 = (char)((int)uVar8 << 1);
  }
  else {
    uVar9 = uVar8 + 4 & 0xfffffffffffffffc;
    puVar6 = (uint *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                                  uVar9 << 2,pbVar4,param_12,param_13,param_14,param_15,param_16,
                                  param_17);
    param_1[1] = uVar8;
    param_1[2] = (ulong)puVar6;
    *param_1 = uVar9 | 1;
  }
  if (local_44 != pbVar3) {
    pbVar4 = local_44;
    puVar7 = puVar6;
    do {
      pbVar5 = pbVar4 + 1;
      puVar6 = puVar7 + 1;
      *puVar7 = (uint)*pbVar4;
      pbVar4 = pbVar5;
      puVar7 = puVar6;
    } while (pbVar5 != pbVar3);
  }
  *puVar6 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ed9d8  std::__ndk1::to_wstring  size=300

/* std::__ndk1::to_wstring(long) */

void __thiscall
std::__ndk1::to_wstring
          (ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,__ndk1 *this,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *extraout_x1;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 extraout_q0 [16];
  byte local_4c [20];
  long local_38;
  
  lVar2 = tpidr_el0;
  pbVar4 = local_4c;
  pbVar3 = (byte *)&local_38;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((long)this < 0) {
    pbVar4 = (byte *)((ulong)pbVar4 | 1);
    this = (__ndk1 *)-(long)this;
    local_4c[0] = 0x2d;
  }
  if ((0x13 < (long)pbVar3 - (long)pbVar4) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT((ulong)this | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (this < *(__ndk1 **)(&DAT_0025c780 + (ulong)uVar1 * 8))) + 1) <=
     (long)pbVar3 - (long)pbVar4)) {
    pbVar3 = (byte *)__itoa::__u64toa((ulong)this,(char *)pbVar4);
    pbVar4 = extraout_x1;
    param_2 = extraout_q0;
  }
  uVar8 = (long)pbVar3 - (long)local_4c;
  if (0x3fffffffffffffef < uVar8) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error
              (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pbVar4,
               param_12,param_13,param_14,param_15,param_16,param_17);
  }
  if (uVar8 < 5) {
    puVar6 = (uint *)((long)param_1 + 4);
    *(char *)param_1 = (char)((int)uVar8 << 1);
  }
  else {
    uVar9 = uVar8 + 4 & 0xfffffffffffffffc;
    puVar6 = (uint *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                                  uVar9 << 2,pbVar4,param_12,param_13,param_14,param_15,param_16,
                                  param_17);
    param_1[1] = uVar8;
    param_1[2] = (ulong)puVar6;
    *param_1 = uVar9 | 1;
  }
  if (local_4c != pbVar3) {
    pbVar4 = local_4c;
    puVar7 = puVar6;
    do {
      pbVar5 = pbVar4 + 1;
      puVar6 = puVar7 + 1;
      *puVar7 = (uint)*pbVar4;
      pbVar4 = pbVar5;
      puVar7 = puVar6;
    } while (pbVar5 != pbVar3);
  }
  *puVar6 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004edb04  std::__ndk1::to_wstring  size=300

/* std::__ndk1::to_wstring(long long) */

void __thiscall
std::__ndk1::to_wstring
          (ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,__ndk1 *this,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *extraout_x1;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 extraout_q0 [16];
  byte local_4c [20];
  long local_38;
  
  lVar2 = tpidr_el0;
  pbVar4 = local_4c;
  pbVar3 = (byte *)&local_38;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((long)this < 0) {
    pbVar4 = (byte *)((ulong)pbVar4 | 1);
    this = (__ndk1 *)-(long)this;
    local_4c[0] = 0x2d;
  }
  if ((0x13 < (long)pbVar3 - (long)pbVar4) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT((ulong)this | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (this < *(__ndk1 **)(&DAT_0025c780 + (ulong)uVar1 * 8))) + 1) <=
     (long)pbVar3 - (long)pbVar4)) {
    pbVar3 = (byte *)__itoa::__u64toa((ulong)this,(char *)pbVar4);
    pbVar4 = extraout_x1;
    param_2 = extraout_q0;
  }
  uVar8 = (long)pbVar3 - (long)local_4c;
  if (0x3fffffffffffffef < uVar8) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error
              (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pbVar4,
               param_12,param_13,param_14,param_15,param_16,param_17);
  }
  if (uVar8 < 5) {
    puVar6 = (uint *)((long)param_1 + 4);
    *(char *)param_1 = (char)((int)uVar8 << 1);
  }
  else {
    uVar9 = uVar8 + 4 & 0xfffffffffffffffc;
    puVar6 = (uint *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                                  uVar9 << 2,pbVar4,param_12,param_13,param_14,param_15,param_16,
                                  param_17);
    param_1[1] = uVar8;
    param_1[2] = (ulong)puVar6;
    *param_1 = uVar9 | 1;
  }
  if (local_4c != pbVar3) {
    pbVar4 = local_4c;
    puVar7 = puVar6;
    do {
      pbVar5 = pbVar4 + 1;
      puVar6 = puVar7 + 1;
      *puVar7 = (uint)*pbVar4;
      pbVar4 = pbVar5;
      puVar7 = puVar6;
    } while (pbVar5 != pbVar3);
  }
  *puVar6 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004edc30  std::__ndk1::to_wstring  size=200

/* std::__ndk1::to_wstring(unsigned int) */

void __thiscall
std::__ndk1::to_wstring
          (ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,uint param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  byte *pbVar2;
  undefined8 extraout_x1;
  byte *pbVar3;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 extraout_q0 [16];
  byte abStack_44 [12];
  long local_38;
  byte *pbVar4;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pbVar2 = (byte *)__itoa::__u32toa(param_10,(char *)abStack_44);
  uVar7 = (long)pbVar2 - (long)abStack_44;
  if (0x3fffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error
              (extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
               extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  }
  if (uVar7 < 5) {
    puVar5 = (uint *)((long)param_1 + 4);
    *(char *)param_1 = (char)((int)uVar7 << 1);
  }
  else {
    uVar8 = uVar7 + 4 & 0xfffffffffffffffc;
    puVar5 = (uint *)operator_new(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,
                                  param_9,uVar8 << 2,extraout_x1,param_12,param_13,param_14,param_15
                                  ,param_16,param_17);
    param_1[1] = uVar7;
    param_1[2] = (ulong)puVar5;
    *param_1 = uVar8 | 1;
  }
  if (abStack_44 != pbVar2) {
    pbVar4 = abStack_44;
    puVar6 = puVar5;
    do {
      pbVar3 = pbVar4 + 1;
      puVar5 = puVar6 + 1;
      *puVar6 = (uint)*pbVar4;
      pbVar4 = pbVar3;
      puVar6 = puVar5;
    } while (pbVar3 != pbVar2);
  }
  *puVar5 = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004edcf8  std::__ndk1::to_wstring  size=200

/* std::__ndk1::to_wstring(unsigned long) */

void __thiscall
std::__ndk1::to_wstring
          (ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,__ndk1 *this,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  byte *pbVar2;
  undefined8 extraout_x1;
  byte *pbVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  byte abStack_50 [24];
  long local_38;
  
  pbVar3 = abStack_50;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pbVar2 = (byte *)__itoa::__u64toa((ulong)this,(char *)abStack_50);
  uVar5 = (long)pbVar2 - (long)abStack_50;
  if (0x3fffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error
              (extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
               extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  }
  if (uVar5 < 5) {
    puVar4 = (uint *)((long)param_1 + 4);
    *(char *)param_1 = (char)((int)uVar5 << 1);
  }
  else {
    uVar6 = uVar5 + 4 & 0xfffffffffffffffc;
    puVar4 = (uint *)operator_new(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,
                                  param_9,uVar6 << 2,extraout_x1,param_12,param_13,param_14,param_15
                                  ,param_16,param_17);
    param_1[1] = uVar5;
    param_1[2] = (ulong)puVar4;
    *param_1 = uVar6 | 1;
  }
  for (; pbVar3 != pbVar2; pbVar3 = pbVar3 + 1) {
    *puVar4 = (uint)*pbVar3;
    puVar4 = puVar4 + 1;
  }
  *puVar4 = 0;
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004eddc0  std::__ndk1::to_wstring  size=200

/* std::__ndk1::to_wstring(unsigned long long) */

void __thiscall
std::__ndk1::to_wstring
          (ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,__ndk1 *this,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  long lVar1;
  byte *pbVar2;
  undefined8 extraout_x1;
  byte *pbVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  byte abStack_50 [24];
  long local_38;
  
  pbVar3 = abStack_50;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pbVar2 = (byte *)__itoa::__u64toa((ulong)this,(char *)abStack_50);
  uVar5 = (long)pbVar2 - (long)abStack_50;
  if (0x3fffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error
              (extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
               extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  }
  if (uVar5 < 5) {
    puVar4 = (uint *)((long)param_1 + 4);
    *(char *)param_1 = (char)((int)uVar5 << 1);
  }
  else {
    uVar6 = uVar5 + 4 & 0xfffffffffffffffc;
    puVar4 = (uint *)operator_new(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,
                                  param_9,uVar6 << 2,extraout_x1,param_12,param_13,param_14,param_15
                                  ,param_16,param_17);
    param_1[1] = uVar5;
    param_1[2] = (ulong)puVar4;
    *param_1 = uVar6 | 1;
  }
  for (; pbVar3 != pbVar2; pbVar3 = pbVar3 + 1) {
    *puVar4 = (uint)*pbVar3;
    puVar4 = puVar4 + 1;
  }
  *puVar4 = 0;
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004ee1b0  std::__ndk1::to_wstring  size=232

/* std::__ndk1::to_wstring(float) */

void __thiscall
std::__ndk1::to_wstring
          (ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,__ndk1 *this,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  wchar_t *pwVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  ulong local_48;
  ulong uStack_40;
  wchar_t *local_38;
  
  FUN_004ee2b0((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,this,
               param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  uVar6 = (ulong)((byte)local_48._0_1_ >> 1);
  if ((local_48 & 1) != 0) {
    uVar6 = uStack_40;
  }
  do {
    pwVar1 = (wchar_t *)((ulong)&local_48 | 4);
    if (((byte)local_48._0_1_ & 1) != 0) {
      pwVar1 = local_38;
    }
                    /* try { // try from 004ee20c to 004ee24b has its CatchHandler @ 004ee29c */
    uVar4 = swprintf(pwVar1,uVar6 + 1,L"%f",SUB84((double)param_2._0_4_,0));
    if ((int)uVar4 < 0) {
      uVar5 = uVar6 << 1 | 1;
    }
    else {
      uVar5 = (ulong)uVar4;
      if (uVar4 <= uVar6) {
                    /* try { // try from 004ee254 to 004ee25f has its CatchHandler @ 004ee298 */
        auVar2._4_4_ = extraout_var;
        auVar2._0_4_ = extraout_s0;
        auVar2._8_8_ = extraout_var_00;
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        resize(auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,uVar5,L'\0');
        pwVar1 = local_38;
        uVar5 = uStack_40;
        uVar6 = local_48;
        uStack_40 = 0;
        local_38 = (wchar_t *)0x0;
        local_48 = 0;
        param_1[1] = uVar5;
        *param_1 = uVar6;
        param_1[2] = (ulong)pwVar1;
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        ~basic_string((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                       *)&local_48);
        return;
      }
    }
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_00;
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::resize
              (auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,uVar5,L'\0');
    uVar6 = uVar5;
  } while( true );
}


// ==== 004ee31c  std::__ndk1::to_wstring  size=228

/* std::__ndk1::to_wstring(double) */

void __thiscall
std::__ndk1::to_wstring
          (ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,__ndk1 *this,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  wchar_t *pwVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  ulong local_48;
  ulong uStack_40;
  wchar_t *local_38;
  
  FUN_004ee2b0((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,this,
               param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  uVar6 = (ulong)((byte)local_48._0_1_ >> 1);
  if ((local_48 & 1) != 0) {
    uVar6 = uStack_40;
  }
  do {
    pwVar1 = (wchar_t *)((ulong)&local_48 | 4);
    if (((byte)local_48._0_1_ & 1) != 0) {
      pwVar1 = local_38;
    }
                    /* try { // try from 004ee374 to 004ee3b3 has its CatchHandler @ 004ee404 */
    uVar4 = swprintf(pwVar1,uVar6 + 1,L"%f",param_2._0_8_);
    if ((int)uVar4 < 0) {
      uVar5 = uVar6 << 1 | 1;
    }
    else {
      uVar5 = (ulong)uVar4;
      if (uVar4 <= uVar6) {
                    /* try { // try from 004ee3bc to 004ee3c7 has its CatchHandler @ 004ee400 */
        auVar2._8_8_ = extraout_var;
        auVar2._0_8_ = extraout_d0;
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        resize(auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,uVar5,L'\0');
        pwVar1 = local_38;
        uVar5 = uStack_40;
        uVar6 = local_48;
        uStack_40 = 0;
        local_38 = (wchar_t *)0x0;
        local_48 = 0;
        param_1[1] = uVar5;
        *param_1 = uVar6;
        param_1[2] = (ulong)pwVar1;
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        ~basic_string((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                       *)&local_48);
        return;
      }
    }
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::resize
              (auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,uVar5,L'\0');
    uVar6 = uVar5;
  } while( true );
}


// ==== 004ee418  std::__ndk1::to_wstring  size=220

/* std::__ndk1::to_wstring(long double) */

void __thiscall
std::__ndk1::to_wstring
          (ulong *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,__ndk1 *this,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  wchar_t *pwVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  ulong local_48;
  ulong uStack_40;
  wchar_t *local_38;
  
  FUN_004ee2b0((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,this,
               param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  uVar6 = (ulong)((byte)local_48._0_1_ >> 1);
  if ((local_48 & 1) != 0) {
    uVar6 = uStack_40;
  }
  do {
    pwVar1 = (wchar_t *)((ulong)&local_48 | 4);
    if (((byte)local_48._0_1_ & 1) != 0) {
      pwVar1 = local_38;
    }
                    /* try { // try from 004ee46c to 004ee4ab has its CatchHandler @ 004ee4f8 */
    uVar4 = swprintf(pwVar1,uVar6 + 1,L"%Lf",param_2._0_8_);
    if ((int)uVar4 < 0) {
      uVar5 = uVar6 << 1 | 1;
    }
    else {
      uVar5 = (ulong)uVar4;
      if (uVar4 <= uVar6) {
                    /* try { // try from 004ee4b4 to 004ee4bf has its CatchHandler @ 004ee4f4 */
        auVar2._8_8_ = extraout_var;
        auVar2._0_8_ = extraout_d0;
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        resize(auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,uVar5,L'\0');
        pwVar1 = local_38;
        uVar5 = uStack_40;
        uVar6 = local_48;
        uStack_40 = 0;
        local_38 = (wchar_t *)0x0;
        local_48 = 0;
        param_1[1] = uVar5;
        *param_1 = uVar6;
        param_1[2] = (ulong)pwVar1;
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        ~basic_string((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                       *)&local_48);
        return;
      }
    }
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::resize
              (auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,uVar5,L'\0');
    uVar6 = uVar5;
  } while( true );
}


// ==== 004e7e74  std::__ndk1::undeclare_no_pointers  size=4

/* std::__ndk1::undeclare_no_pointers(char*, unsigned long) */

void std::__ndk1::undeclare_no_pointers(void)

{
  return;
}


// ==== 00453238  std::__ndk1::unordered_map<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>::unordered_map  size=88

/* std::__ndk1::unordered_map<folly::dynamic, folly::dynamic, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic const,
   folly::dynamic> > >::unordered_map(std::__ndk1::unordered_map<folly::dynamic, folly::dynamic,
   folly::detail::DynamicHasher, folly::detail::DynamicKeyEqual,
   std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic const, folly::dynamic> > > const&) */

void __thiscall
std::__ndk1::
unordered_map<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>
::unordered_map(undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,
               unordered_map<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>
               *this,long param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
               undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  long *plVar2;
  undefined8 extraout_d0;
  undefined1 auVar3 [16];
  undefined8 extraout_var;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_10 + 0x20);
                    /* try { // try from 00453260 to 00453263 has its CatchHandler @ 00453290 */
  auVar3 = FUN_002e6544(ZEXT816(0),param_2,uVar4,param_4,param_5,param_6,param_7,param_8,
                        (long *)this,*(ulong *)(param_10 + 8),param_11,param_12,param_13,param_14,
                        param_15,param_16);
  for (plVar2 = *(long **)(param_10 + 0x10); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
    auVar1._8_8_ = uVar5;
    auVar1._0_8_ = uVar4;
                    /* try { // try from 00453270 to 0045327b has its CatchHandler @ 00453294 */
    __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
    ::
    __emplace_unique_key_args<folly::dynamic,std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const&>
              (auVar3,param_2,auVar1,param_4,param_5,param_6,param_7,param_8,(long *)this,
               (dynamic *)(plVar2 + 2),(long)(plVar2 + 2),param_12,param_13,param_14,param_15,
               param_16);
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
  }
  return;
}


// ==== 0043d058  std::__ndk1::unordered_map<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceStrings>>>::unordered_map  size=96

/* std::__ndk1::unordered_map<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceStrings,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType const,
   OVR::Guardian::SurfaceStrings> >
   >::unordered_map(std::initializer_list<std::__ndk1::pair<gssdk::GuardianSurfaceType const,
   OVR::Guardian::SurfaceStrings> >) */

void std::__ndk1::
     unordered_map<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceStrings>>>
     ::unordered_map(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                    undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                    undefined8 param_8,
                    __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
                    *param_9,int *param_10,long param_11,undefined8 param_12,undefined8 param_13,
                    undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_d0;
  undefined8 uVar4;
  undefined8 extraout_var;
  
  uVar3 = 0;
  uVar4 = 0;
  *(undefined8 *)(param_9 + 8) = 0;
  *(undefined8 *)param_9 = 0;
  *(undefined8 *)(param_9 + 0x18) = 0;
  *(undefined8 *)(param_9 + 0x10) = 0;
  *(undefined4 *)(param_9 + 0x20) = 0x3f800000;
  if (param_11 != 0) {
    lVar2 = param_11 * 0x18;
    do {
                    /* try { // try from 0043d08c to 0043d09b has its CatchHandler @ 0043d0b8 */
      auVar1._8_8_ = uVar4;
      auVar1._0_8_ = uVar3;
      __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceStrings>>>
      ::
      __emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceStrings>const&>
                (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 (long *)param_10,param_12,param_13,param_14,param_15,param_16);
      lVar2 = lVar2 + -0x18;
      param_10 = param_10 + 6;
      uVar3 = extraout_d0;
      uVar4 = extraout_var;
    } while (lVar2 != 0);
  }
  return;
}


// ==== 0043cfe4  std::__ndk1::unordered_map<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceTypeAttributes>>>::unordered_map  size=92

/* std::__ndk1::unordered_map<gssdk::GuardianSurfaceType, OVR::Guardian::SurfaceTypeAttributes,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType const,
   OVR::Guardian::SurfaceTypeAttributes> >
   >::unordered_map(std::initializer_list<std::__ndk1::pair<gssdk::GuardianSurfaceType const,
   OVR::Guardian::SurfaceTypeAttributes> >) */

void std::__ndk1::
     unordered_map<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceTypeAttributes>>>
     ::unordered_map(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
                    undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                    undefined8 param_8,
                    __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
                    *param_9,int *param_10,long param_11,undefined8 param_12,undefined8 param_13,
                    undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_d0;
  undefined8 uVar4;
  undefined8 extraout_var;
  
  uVar3 = 0;
  uVar4 = 0;
  *(undefined8 *)(param_9 + 8) = 0;
  *(undefined8 *)param_9 = 0;
  *(undefined8 *)(param_9 + 0x18) = 0;
  *(undefined8 *)(param_9 + 0x10) = 0;
  *(undefined4 *)(param_9 + 0x20) = 0x3f800000;
  if (param_11 != 0) {
    lVar2 = param_11 << 6;
    do {
                    /* try { // try from 0043d014 to 0043d023 has its CatchHandler @ 0043d040 */
      auVar1._8_8_ = uVar4;
      auVar1._0_8_ = uVar3;
      __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,OVR::Guardian::SurfaceTypeAttributes>>>
      ::
      __emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,OVR::Guardian::SurfaceTypeAttributes>const&>
                (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 (ulong *)param_10,param_12,param_13,param_14,param_15,param_16);
      lVar2 = lVar2 + -0x40;
      param_10 = param_10 + 0x10;
      uVar3 = extraout_d0;
      uVar4 = extraout_var;
    } while (lVar2 != 0);
  }
  return;
}


// ==== 00429c40  std::__ndk1::unordered_map<gssdk::GuardianSurfaceType,XrSemanticLabelFB,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,XrSemanticLabelFB>>>::unordered_map  size=92

/* std::__ndk1::unordered_map<gssdk::GuardianSurfaceType, XrSemanticLabelFB,
   std::__ndk1::hash<gssdk::GuardianSurfaceType>, std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,
   std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType const, XrSemanticLabelFB> >
   >::unordered_map(std::initializer_list<std::__ndk1::pair<gssdk::GuardianSurfaceType const,
   XrSemanticLabelFB> >) */

void std::__ndk1::
     unordered_map<gssdk::GuardianSurfaceType,XrSemanticLabelFB,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,XrSemanticLabelFB>>>
     ::unordered_map(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                    undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                    undefined8 param_8,
                    __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
                    *param_9,int *param_10,long param_11,undefined8 param_12,undefined8 param_13,
                    undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_d0;
  undefined8 uVar4;
  undefined8 extraout_var;
  
  uVar3 = 0;
  uVar4 = 0;
  *(undefined8 *)(param_9 + 8) = 0;
  *(undefined8 *)param_9 = 0;
  *(undefined8 *)(param_9 + 0x18) = 0;
  *(undefined8 *)(param_9 + 0x10) = 0;
  *(undefined4 *)(param_9 + 0x20) = 0x3f800000;
  if (param_11 != 0) {
    lVar2 = param_11 << 3;
    do {
                    /* try { // try from 00429c70 to 00429c7f has its CatchHandler @ 00429c9c */
      auVar1._8_8_ = uVar4;
      auVar1._0_8_ = uVar3;
      __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
      ::
      __emplace_unique_key_args<gssdk::GuardianSurfaceType,std::__ndk1::pair<gssdk::GuardianSurfaceType_const,XrSemanticLabelFB>const&>
                (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 (long *)param_10,param_12,param_13,param_14,param_15,param_16);
      lVar2 = lVar2 + -8;
      param_10 = param_10 + 2;
      uVar3 = extraout_d0;
      uVar4 = extraout_var;
    } while (lVar2 != 0);
  }
  return;
}


// ==== 00478c7c  std::__ndk1::unordered_map<int,reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,std::__ndk1::allocator<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>>>::unordered_map<std::__ndk1::__wrap_iter<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>*>>  size=96

/* std::__ndk1::unordered_map<int, reflect::TypeInfo_ChainedStructDerived*, std::__ndk1::hash<int>,
   std::__ndk1::equal_to<int>, std::__ndk1::allocator<std::__ndk1::pair<int const,
   reflect::TypeInfo_ChainedStructDerived*> >
   >::unordered_map<std::__ndk1::__wrap_iter<std::__ndk1::pair<int const,
   reflect::TypeInfo_ChainedStructDerived*>*> >(std::__ndk1::__wrap_iter<std::__ndk1::pair<int
   const, reflect::TypeInfo_ChainedStructDerived*>*>, std::__ndk1::__wrap_iter<std::__ndk1::pair<int
   const, reflect::TypeInfo_ChainedStructDerived*>*>) */

void __thiscall
std::__ndk1::
unordered_map<int,reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,std::__ndk1::allocator<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>>>
::
unordered_map<std::__ndk1::__wrap_iter<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>*>>
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          unordered_map<int,reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,std::__ndk1::allocator<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>>>
          *this,int *param_10,int *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 extraout_d0;
  undefined8 uVar3;
  undefined8 extraout_var;
  
  uVar2 = 0;
  uVar3 = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  if (param_10 != param_11) {
    do {
                    /* try { // try from 00478cb0 to 00478cbf has its CatchHandler @ 00478cdc */
      auVar1._8_8_ = uVar3;
      auVar1._0_8_ = uVar2;
      __hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
      ::
      __emplace_unique_key_args<int,std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>const&>
                (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
                  *)this,param_10,(long *)param_10,param_12,param_13,param_14,param_15,param_16);
      param_10 = param_10 + 4;
      uVar2 = extraout_d0;
      uVar3 = extraout_var;
    } while (param_11 != param_10);
  }
  return;
}


// ==== 00480bb8  std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>::__append  size=420

/* std::__ndk1::vector<MrShaderUniformMetadata, std::__ndk1::allocator<MrShaderUniformMetadata>
   >::__append(unsigned long) */

void __thiscall
std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>::
__append(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>> *this,
        ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t sVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *__s;
  void *local_70;
  long local_68;
  void *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  __s = *(void **)(this + 8);
  if ((ulong)((*(long *)(this + 0x10) - (long)__s >> 2) * -0xf0f0f0f0f0f0f0f) < param_10) {
    lVar4 = ((long)__s - *(long *)this >> 2) * -0xf0f0f0f0f0f0f0f;
    uVar2 = lVar4 + param_10;
    if (0x3c3c3c3c3c3c3c3 < uVar2) {
                    /* WARNING: Subroutine does not return */
      __vector_base_common<true>::__throw_length_error
                (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                 lVar4,param_12,param_13,param_14,param_15,param_16);
    }
    lVar5 = *(long *)(this + 0x10) - *(long *)this >> 2;
    uVar6 = lVar5 * -0x1e1e1e1e1e1e1e1e;
    if (uVar2 <= uVar6) {
      uVar2 = uVar6;
    }
    if (0x1e1e1e1e1e1e1e0 < (ulong)(lVar5 * -0xf0f0f0f0f0f0f0f)) {
      uVar2 = 0x3c3c3c3c3c3c3c3;
    }
    __split_buffer<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>&>::
    __split_buffer(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (__split_buffer<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>&>
                    *)&local_70,uVar2,lVar4,this + 0x10,param_13,param_14,param_15,param_16);
    sVar1 = ((param_10 * 0x44 - 0x44) / 0x44) * 0x44 + 0x44;
    memset(local_60,0,sVar1);
    local_60 = (void *)((long)local_60 + sVar1);
                    /* try { // try from 00480c9c to 00480ca7 has its CatchHandler @ 00480d5c */
    __swap_out_circular_buffer(this,&local_70);
    if ((long)local_60 - local_68 != 0) {
      local_60 = (void *)((long)local_60 +
                         ((((long)local_60 - local_68) - 0x44U) / 0x44 ^ 0xffffffffffffffff) * 0x44)
      ;
    }
    if (local_70 != (void *)0x0) {
      operator_delete(local_70);
    }
  }
  else {
    if (param_10 != 0) {
      sVar1 = ((param_10 * 0x44 - 0x44) / 0x44) * 0x44 + 0x44;
      memset(__s,0,sVar1);
      __s = (void *)((long)__s + sVar1);
    }
    *(void **)(this + 8) = __s;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00480e20  std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>::__swap_out_circular_buffer  size=100

/* std::__ndk1::vector<MrShaderUniformMetadata, std::__ndk1::allocator<MrShaderUniformMetadata>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<MrShaderUniformMetadata,
   std::__ndk1::allocator<MrShaderUniformMetadata>&>&) */

void __thiscall
std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>::
__swap_out_circular_buffer
          (vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>> *this,
          undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(void **)this,*(long *)(this + 8),param_1 + 1);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 00480b7c  std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>::resize  size=60

/* std::__ndk1::vector<MrShaderUniformMetadata, std::__ndk1::allocator<MrShaderUniformMetadata>
   >::resize(unsigned long) */

void __thiscall
std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>::resize
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>> *this,
          ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar2 = lVar1 * -0xf0f0f0f0f0f0f0f;
  if (uVar2 < param_10) {
    __append(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
             param_10 + lVar1 * 0xf0f0f0f0f0f0f0f,param_11,param_12,param_13,param_14,param_15,
             param_16);
    return;
  }
  if (uVar2 >= param_10 && uVar2 - param_10 != 0) {
    *(ulong *)(this + 8) = *(long *)this + param_10 * 0x44;
  }
  return;
}


// ==== 00473790  std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>::__append  size=420

/* std::__ndk1::vector<MrShaderUniformValue, std::__ndk1::allocator<MrShaderUniformValue>
   >::__append(unsigned long) */

void __thiscall
std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>::__append
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>> *this,
          ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t sVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *__s;
  void *local_70;
  long local_68;
  void *local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  __s = *(void **)(this + 8);
  if ((ulong)((*(long *)(this + 0x10) - (long)__s >> 2) * -0xf0f0f0f0f0f0f0f) < param_10) {
    lVar4 = ((long)__s - *(long *)this >> 2) * -0xf0f0f0f0f0f0f0f;
    uVar2 = lVar4 + param_10;
    if (0x3c3c3c3c3c3c3c3 < uVar2) {
                    /* WARNING: Subroutine does not return */
      __vector_base_common<true>::__throw_length_error
                (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                 lVar4,param_12,param_13,param_14,param_15,param_16);
    }
    lVar5 = *(long *)(this + 0x10) - *(long *)this >> 2;
    uVar6 = lVar5 * -0x1e1e1e1e1e1e1e1e;
    if (uVar2 <= uVar6) {
      uVar2 = uVar6;
    }
    if (0x1e1e1e1e1e1e1e0 < (ulong)(lVar5 * -0xf0f0f0f0f0f0f0f)) {
      uVar2 = 0x3c3c3c3c3c3c3c3;
    }
    __split_buffer<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>&>::
    __split_buffer(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (__split_buffer<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>&>
                    *)&local_70,uVar2,lVar4,this + 0x10,param_13,param_14,param_15,param_16);
    sVar1 = ((param_10 * 0x44 - 0x44) / 0x44) * 0x44 + 0x44;
    memset(local_60,0,sVar1);
    local_60 = (void *)((long)local_60 + sVar1);
                    /* try { // try from 00473874 to 0047387f has its CatchHandler @ 00473934 */
    __swap_out_circular_buffer(this,&local_70);
    if ((long)local_60 - local_68 != 0) {
      local_60 = (void *)((long)local_60 +
                         ((((long)local_60 - local_68) - 0x44U) / 0x44 ^ 0xffffffffffffffff) * 0x44)
      ;
    }
    if (local_70 != (void *)0x0) {
      operator_delete(local_70);
    }
  }
  else {
    if (param_10 != 0) {
      sVar1 = ((param_10 * 0x44 - 0x44) / 0x44) * 0x44 + 0x44;
      memset(__s,0,sVar1);
      __s = (void *)((long)__s + sVar1);
    }
    *(void **)(this + 8) = __s;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004739f8  std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>::__swap_out_circular_buffer  size=100

/* std::__ndk1::vector<MrShaderUniformValue, std::__ndk1::allocator<MrShaderUniformValue>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<MrShaderUniformValue,
   std::__ndk1::allocator<MrShaderUniformValue>&>&) */

void __thiscall
std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>::
__swap_out_circular_buffer
          (vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>> *this,
          undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(void **)this,*(long *)(this + 8),param_1 + 1);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 00473754  std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>::resize  size=60

/* std::__ndk1::vector<MrShaderUniformValue, std::__ndk1::allocator<MrShaderUniformValue>
   >::resize(unsigned long) */

void __thiscall
std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>::resize
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>> *this,
          ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar2 = lVar1 * -0xf0f0f0f0f0f0f0f;
  if (uVar2 < param_10) {
    __append(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
             param_10 + lVar1 * 0xf0f0f0f0f0f0f0f,param_11,param_12,param_13,param_14,param_15,
             param_16);
    return;
  }
  if (uVar2 >= param_10 && uVar2 - param_10 != 0) {
    *(ulong *)(this + 8) = *(long *)this + param_10 * 0x44;
  }
  return;
}


// ==== 0041a9dc  std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&>  size=288

/* void std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >
   >::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&>(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&)
    */

void __thiscall
std::__ndk1::
vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
          *this,undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
  *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = this + 0x10;
  lVar3 = *(long *)local_50 - *(long *)this;
  uVar4 = lVar3 >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_70 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 4,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 0x10);
  uVar6 = *param_10;
  pvStack_58 = (void *)((long)local_70 + uVar1 * 0x10);
  local_60 = local_68 + 2;
  local_68[1] = param_10[1];
  *local_68 = uVar6;
                    /* try { // try from 0041aa84 to 0041aa8f has its CatchHandler @ 0041aafc */
  FUN_002ce924((undefined8 *)this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 0x10U >> 4 ^ 0xffffffffffffffff) * 2;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041b290  std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>  size=288

/* void std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >
   >::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&>(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
std::__ndk1::
vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
::__emplace_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
          *this,undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
  *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = this + 0x10;
  lVar3 = *(long *)local_50 - *(long *)this;
  uVar4 = lVar3 >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_70 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 4,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 0x10);
  uVar6 = *param_10;
  pvStack_58 = (void *)((long)local_70 + uVar1 * 0x10);
  local_60 = local_68 + 2;
  local_68[1] = param_10[1];
  *local_68 = uVar6;
                    /* try { // try from 0041b338 to 0041b343 has its CatchHandler @ 0041b3b0 */
  FUN_002ce924((undefined8 *)this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 0x10U >> 4 ^ 0xffffffffffffffff) * 2;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00405a1c  std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>  size=288

/* void std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >
   >::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&>(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&) */

void __thiscall
std::__ndk1::
vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
          *this,undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
  *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = this + 0x10;
  lVar3 = *(long *)local_50 - *(long *)this;
  uVar4 = lVar3 >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_70 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 4,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 0x10);
  uVar6 = *param_10;
  pvStack_58 = (void *)((long)local_70 + uVar1 * 0x10);
  local_60 = local_68 + 2;
  local_68[1] = param_10[1];
  *local_68 = uVar6;
                    /* try { // try from 00405ac4 to 00405acf has its CatchHandler @ 00405b3c */
  FUN_002ce924((undefined8 *)this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 0x10U >> 4 ^ 0xffffffffffffffff) * 2;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00405ca4  std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>::__vallocate  size=68

/* std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >
   >::__vallocate(unsigned long) */

void __thiscall
std::__ndk1::
vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
::__vallocate(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
             *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
             undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 >> 0x3c == 0) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 << 4,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 0x10);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004170e8  std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>::reserve  size=216

/* std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > >::reserve(unsigned
   long) */

void __thiscall
std::__ndk1::
vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
::reserve(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
         undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
         vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
         *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
         undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *local_60;
  long local_58;
  long local_50;
  void *pvStack_48;
  vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
  *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)this;
  if ((ulong)(*(long *)(this + 0x10) - lVar2 >> 4) < param_10) {
    lVar3 = *(long *)(this + 8);
    local_40 = this + 0x10;
    if (param_10 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_60 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            param_10 << 4,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
    local_58 = (long)local_60 + (lVar3 - lVar2);
    pvStack_48 = (void *)((long)local_60 + param_10 * 0x10);
    local_50 = local_58;
                    /* try { // try from 00417154 to 0041715f has its CatchHandler @ 004171c0 */
    FUN_002ce924((undefined8 *)this,&local_60);
    if (local_50 - local_58 != 0) {
      local_50 = local_50 + ((local_50 - local_58) - 0x10U >> 4 ^ 0xffffffffffffffff) * 0x10;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00405be8  std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>::vector  size=156

/* std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >
   >::vector(std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > > const&) */

void __thiscall
std::__ndk1::
vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
::vector(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
        *this,long *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  long lStack_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10[1] - *param_10 != 0) {
    uVar2 = param_10[1] - *param_10 >> 4;
                    /* try { // try from 00405c28 to 00405c2f has its CatchHandler @ 00405c84 */
    __vallocate(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,uVar2,
                param_11,param_12,param_13,param_14,param_15,param_16);
    lStack_48 = *(long *)(this + 8);
    local_40 = lStack_48 + uVar2 * 0x10;
    FUN_002ce658(this + 0x10,(void *)*param_10,param_10[1],&lStack_48);
    *(long *)(this + 8) = lStack_48;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00429894  std::__ndk1::vector<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>::__push_back_slow_path<OVR::Guardian::GuardianAnchor>  size=372

/* void std::__ndk1::vector<OVR::Guardian::GuardianAnchor,
   std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>
   >::__push_back_slow_path<OVR::Guardian::GuardianAnchor>(OVR::Guardian::GuardianAnchor&&) */

void __thiscall
std::__ndk1::
vector<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>::
__push_back_slow_path<OVR::Guardian::GuardianAnchor>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
          *this,undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long local_70;
  long local_68;
  long lStack_60;
  undefined8 local_58;
  vector<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
  *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar9 = *(long *)(this + 8) - *(long *)this >> 5;
  uVar2 = lVar9 + 1;
  if (uVar2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = this + 0x10;
  lVar6 = *(long *)local_50 - *(long *)this;
  uVar8 = lVar6 >> 4;
  if (uVar2 <= uVar8) {
    uVar2 = uVar8;
  }
  if (0x3fffffffffffffe < (ulong)(lVar6 >> 5)) {
    uVar2 = 0x7ffffffffffffff;
  }
  if (uVar2 == 0) {
    pvVar5 = (void *)0x0;
  }
  else {
    if (uVar2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar5 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          uVar2 << 5,param_10,param_11,param_12,param_13,param_14,param_15,param_16)
    ;
  }
  puVar7 = (undefined8 *)((long)pvVar5 + lVar9 * 0x20);
  uVar11 = param_10[1];
  uVar10 = *param_10;
  puVar3 = puVar7 + 4;
  puVar7[2] = param_10[2];
  puVar7[1] = uVar11;
  *puVar7 = uVar10;
  param_10[1] = 0;
  param_10[2] = 0;
  *param_10 = 0;
  *(undefined1 *)(puVar7 + 3) = *(undefined1 *)(param_10 + 3);
  local_70 = *(long *)this;
  lVar9 = *(long *)(this + 8);
  lStack_60 = local_70;
  if (lVar9 != local_70) {
    do {
      uVar11 = *(undefined8 *)(lVar9 + -0x18);
      uVar10 = *(undefined8 *)(lVar9 + -0x20);
      puVar7[-2] = *(undefined8 *)(lVar9 + -0x10);
      puVar7[-3] = uVar11;
      puVar7[-4] = uVar10;
      puVar1 = (undefined1 *)(lVar9 + -8);
      *(undefined8 *)(lVar9 + -0x18) = 0;
      *(undefined8 *)(lVar9 + -0x10) = 0;
      *(undefined8 *)(lVar9 + -0x20) = 0;
      lVar9 = lVar9 + -0x20;
      *(undefined1 *)(puVar7 + -1) = *puVar1;
      puVar7 = puVar7 + -4;
    } while (local_70 != lVar9);
    local_70 = *(long *)this;
    lStack_60 = *(long *)(this + 8);
  }
  *(undefined8 **)this = puVar7;
  *(undefined8 **)(this + 8) = puVar3;
  local_58 = *(undefined8 *)(this + 0x10);
  *(void **)(this + 0x10) = (void *)((long)pvVar5 + uVar2 * 0x20);
  local_68 = local_70;
  __split_buffer<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>&>
  ::~__split_buffer((__split_buffer<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>&>
                     *)&local_70);
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004289d8  std::__ndk1::vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>::__construct_at_end<OVR::Guardian::GuardianData*>  size=288

/* std::__ndk1::enable_if<__is_cpp17_forward_iterator<OVR::Guardian::GuardianData*>::value,
   void>::type std::__ndk1::vector<OVR::Guardian::GuardianData,
   std::__ndk1::allocator<OVR::Guardian::GuardianData>
   >::__construct_at_end<OVR::Guardian::GuardianData*>(OVR::Guardian::GuardianData*,
   OVR::Guardian::GuardianData*, unsigned long) */

void std::__ndk1::
     vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>::
     __construct_at_end<OVR::Guardian::GuardianData*>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,undefined8 *param_10,undefined8 *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar5 = *(undefined8 **)(param_9 + 8);
  if (param_10 != param_11) {
    do {
      puVar6 = puVar5;
      uVar8 = *param_10;
      uVar7 = param_10[3];
      uVar4 = param_10[2];
      puVar6[1] = param_10[1];
      *puVar6 = uVar8;
      puVar6[3] = uVar7;
      puVar6[2] = uVar4;
      uVar7 = param_10[4];
      uVar4 = 0x68;
      puVar6[5] = param_10[5];
      puVar6[4] = uVar7;
      uVar7 = param_10[6];
      *(undefined4 *)(puVar6 + 7) = *(undefined4 *)(param_10 + 7);
      puVar6[6] = uVar7;
      uVar7 = *(undefined8 *)((long)param_10 + 0x3c);
      *(undefined4 *)((long)puVar6 + 0x44) = *(undefined4 *)((long)param_10 + 0x44);
      *(undefined8 *)((long)puVar6 + 0x3c) = uVar7;
      memcpy(puVar6 + 9,param_10 + 9,0x68);
      uVar7 = param_10[0x16];
      puVar6[0x17] = param_10[0x17];
      puVar6[0x16] = uVar7;
      uVar1 = *(undefined4 *)(param_10 + 0x19);
      puVar6[0x18] = param_10[0x18];
      *(undefined4 *)(puVar6 + 0x19) = uVar1;
      uVar7 = *(undefined8 *)*(undefined1 (*) [16])((long)param_10 + 0xcc);
      auVar3 = *(undefined1 (*) [16])((long)param_10 + 0xcc);
      *(undefined8 *)((long)puVar6 + 0xd4) = *(undefined8 *)((long)param_10 + 0xd4);
      *(undefined8 *)((long)puVar6 + 0xcc) = uVar7;
      uVar1 = *(undefined4 *)((long)param_10 + 0xe4);
      *(undefined8 *)((long)puVar6 + 0xdc) = *(undefined8 *)((long)param_10 + 0xdc);
      *(undefined4 *)((long)puVar6 + 0xe4) = uVar1;
      uVar2 = *(undefined1 *)((long)param_10 + 0xec);
      *(undefined4 *)(puVar6 + 0x1d) = *(undefined4 *)(param_10 + 0x1d);
      *(undefined1 *)((long)puVar6 + 0xec) = uVar2;
                    /* try { // try from 00428a90 to 00428a9b has its CatchHandler @ 00428b18 */
      auVar3 = FUN_0031ba74(auVar3,uVar8,param_3_00,param_4,param_5,param_6,param_7,param_8,
                            puVar6 + 0x1e,param_10 + 0x1e,uVar4,param_12,param_13,param_14,param_15,
                            param_16);
                    /* try { // try from 00428aa4 to 00428aaf has its CatchHandler @ 00428b08 */
      auVar3 = FUN_0031ba74(auVar3,uVar8,param_3_00,param_4,param_5,param_6,param_7,param_8,
                            puVar6 + 0x21,param_10 + 0x21,uVar4,param_12,param_13,param_14,param_15,
                            param_16);
                    /* try { // try from 00428ab8 to 00428ac3 has its CatchHandler @ 00428af8 */
      FUN_0031bb14(auVar3,uVar8,param_3_00,param_4,param_5,param_6,param_7,param_8,puVar6 + 0x24,
                   param_10 + 0x24,uVar4,param_12,param_13,param_14,param_15,param_16);
      puVar5 = param_10 + 0x27;
      param_10 = param_10 + 0x28;
      *(undefined4 *)(puVar6 + 0x27) = *(undefined4 *)puVar5;
      puVar5 = puVar6 + 0x28;
    } while (param_10 != param_11);
    puVar5 = puVar6 + 0x28;
  }
  *(undefined8 **)(param_9 + 8) = puVar5;
  return;
}


// ==== 00428988  std::__ndk1::vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>::__vallocate  size=80

/* std::__ndk1::vector<OVR::Guardian::GuardianData,
   std::__ndk1::allocator<OVR::Guardian::GuardianData> >::__vallocate(unsigned long) */

void __thiscall
std::__ndk1::vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
::__vallocate(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
             *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
             undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 < 0xcccccccccccccd) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x140,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 0x140);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00421a7c  std::__ndk1::vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>::vector  size=100

/* std::__ndk1::vector<OVR::Guardian::GuardianData,
   std::__ndk1::allocator<OVR::Guardian::GuardianData>
   >::vector(std::__ndk1::vector<OVR::Guardian::GuardianData,
   std::__ndk1::allocator<OVR::Guardian::GuardianData> > const&) */

void __thiscall
std::__ndk1::vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
::vector(undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        vector<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
        *this,long *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = param_2._8_8_;
  uVar4 = param_2._0_8_;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10[1] - *param_10 != 0) {
    uVar2 = (param_10[1] - *param_10 >> 6) * -0x3333333333333333;
                    /* try { // try from 00421ab8 to 00421acf has its CatchHandler @ 00421ae0 */
    auVar3 = __vallocate(param_1_00,uVar4,param_3,param_4,param_5,param_6,param_7,param_8,this,uVar2
                         ,param_11,param_12,param_13,param_14,param_15,param_16);
    auVar1._8_8_ = uVar5;
    auVar1._0_8_ = uVar4;
    __construct_at_end<OVR::Guardian::GuardianData*>
              (auVar3,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
               (undefined8 *)*param_10,(undefined8 *)param_10[1],uVar2,param_13,param_14,param_15,
               param_16);
  }
  return;
}


// ==== 0043bf40  std::__ndk1::vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>::__push_back_slow_path<OVR::Guardian::MarchingSquares::Edge2d_const&>  size=292

/* void std::__ndk1::vector<OVR::Guardian::MarchingSquares::Edge2d,
   std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>
   >::__push_back_slow_path<OVR::Guardian::MarchingSquares::Edge2d
   const&>(OVR::Guardian::MarchingSquares::Edge2d const&) */

void __thiscall
std::__ndk1::
vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
::__push_back_slow_path<OVR::Guardian::MarchingSquares::Edge2d_const&>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
          *this,undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  void *local_60;
  long local_58;
  undefined8 *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = (*(long *)(this + 8) - *(long *)this >> 3) * -0x5555555555555555;
  uVar1 = lVar3 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               lVar3,param_12,param_13,param_14,param_15,param_16);
  }
  lVar4 = *(long *)(this + 0x10) - *(long *)this >> 3;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x555555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  __split_buffer<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&>
  ::__split_buffer(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (__split_buffer<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&>
                    *)&local_60,uVar1,lVar3,this + 0x10,param_13,param_14,param_15,param_16);
  uVar7 = param_10[1];
  uVar6 = *param_10;
  local_50[2] = param_10[2];
  local_50[1] = uVar7;
  *local_50 = uVar6;
  local_50 = local_50 + 3;
                    /* try { // try from 0043bfec to 0043bff7 has its CatchHandler @ 0043c064 */
  __swap_out_circular_buffer(this,&local_60);
  if ((long)local_50 - local_58 != 0) {
    local_50 = local_50 + ((((long)local_50 - local_58) - 0x18U) / 0x18 ^ 0xffffffffffffffff) * 3;
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043c128  std::__ndk1::vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>::__swap_out_circular_buffer  size=100

/* std::__ndk1::vector<OVR::Guardian::MarchingSquares::Edge2d,
   std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<OVR::Guardian::MarchingSquares::Edge2d,
   std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&>&) */

void __thiscall
std::__ndk1::
vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
::__swap_out_circular_buffer
          (vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
           *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(void **)this,*(long *)(this + 8),param_1 + 1);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 00428c94  std::__ndk1::vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>::__vallocate  size=88

/* std::__ndk1::vector<OVR::Guardian::RoomEntityData,
   std::__ndk1::allocator<OVR::Guardian::RoomEntityData> >::__vallocate(unsigned long) */

void __thiscall
std::__ndk1::
vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>::
__vallocate(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
           vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
           *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
           undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 < 0x147ae147ae147af) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 200,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 200);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00421b74  std::__ndk1::vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>::vector  size=136

/* std::__ndk1::vector<OVR::Guardian::RoomEntityData,
   std::__ndk1::allocator<OVR::Guardian::RoomEntityData>
   >::vector(std::__ndk1::vector<OVR::Guardian::RoomEntityData,
   std::__ndk1::allocator<OVR::Guardian::RoomEntityData> > const&) */

void __thiscall
std::__ndk1::
vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>::vector
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
          *this,long *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10[1] - *param_10 != 0) {
                    /* try { // try from 00421bb8 to 00421bbb has its CatchHandler @ 00421bfc */
    auVar4 = __vallocate(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                         (param_10[1] - *param_10 >> 3) * -0x70a3d70a3d70a3d7,param_11,param_12,
                         param_13,param_14,param_15,param_16);
    pauVar2 = (undefined1 (*) [16])param_10[1];
    puVar3 = *(undefined8 **)(this + 8);
    for (pauVar1 = (undefined1 (*) [16])*param_10; pauVar1 != pauVar2;
        pauVar1 = (undefined1 (*) [16])(pauVar1[0xc] + 8)) {
                    /* try { // try from 00421bcc to 00421bd7 has its CatchHandler @ 00421c04 */
      auVar4 = FUN_0031bcfc(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                            pauVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      puVar3 = puVar3 + 0x19;
    }
    *(undefined8 **)(this + 8) = puVar3;
  }
  return;
}


// ==== 00429a94  std::__ndk1::vector<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>::__push_back_slow_path<OVR::Guardian::SurfaceAnchor>  size=372

/* void std::__ndk1::vector<OVR::Guardian::SurfaceAnchor,
   std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>
   >::__push_back_slow_path<OVR::Guardian::SurfaceAnchor>(OVR::Guardian::SurfaceAnchor&&) */

void __thiscall
std::__ndk1::
vector<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>::
__push_back_slow_path<OVR::Guardian::SurfaceAnchor>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
          *this,undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined4 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long local_70;
  long local_68;
  long lStack_60;
  undefined8 local_58;
  vector<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
  *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  lVar9 = *(long *)(this + 8) - *(long *)this >> 5;
  uVar2 = lVar9 + 1;
  if (uVar2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = this + 0x10;
  lVar6 = *(long *)local_50 - *(long *)this;
  uVar8 = lVar6 >> 4;
  if (uVar2 <= uVar8) {
    uVar2 = uVar8;
  }
  if (0x3fffffffffffffe < (ulong)(lVar6 >> 5)) {
    uVar2 = 0x7ffffffffffffff;
  }
  if (uVar2 == 0) {
    pvVar5 = (void *)0x0;
  }
  else {
    if (uVar2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar5 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          uVar2 << 5,param_10,param_11,param_12,param_13,param_14,param_15,param_16)
    ;
  }
  puVar7 = (undefined8 *)((long)pvVar5 + lVar9 * 0x20);
  uVar11 = param_10[1];
  uVar10 = *param_10;
  puVar3 = puVar7 + 4;
  puVar7[2] = param_10[2];
  puVar7[1] = uVar11;
  *puVar7 = uVar10;
  param_10[1] = 0;
  param_10[2] = 0;
  *param_10 = 0;
  *(undefined4 *)(puVar7 + 3) = *(undefined4 *)(param_10 + 3);
  local_70 = *(long *)this;
  lVar9 = *(long *)(this + 8);
  lStack_60 = local_70;
  if (lVar9 != local_70) {
    do {
      uVar11 = *(undefined8 *)(lVar9 + -0x18);
      uVar10 = *(undefined8 *)(lVar9 + -0x20);
      puVar7[-2] = *(undefined8 *)(lVar9 + -0x10);
      puVar7[-3] = uVar11;
      puVar7[-4] = uVar10;
      puVar1 = (undefined4 *)(lVar9 + -8);
      *(undefined8 *)(lVar9 + -0x18) = 0;
      *(undefined8 *)(lVar9 + -0x10) = 0;
      *(undefined8 *)(lVar9 + -0x20) = 0;
      lVar9 = lVar9 + -0x20;
      *(undefined4 *)(puVar7 + -1) = *puVar1;
      puVar7 = puVar7 + -4;
    } while (local_70 != lVar9);
    local_70 = *(long *)this;
    lStack_60 = *(long *)(this + 8);
  }
  *(undefined8 **)this = puVar7;
  *(undefined8 **)(this + 8) = puVar3;
  local_58 = *(undefined8 *)(this + 0x10);
  *(void **)(this + 0x10) = (void *)((long)pvVar5 + uVar2 * 0x20);
  local_68 = local_70;
  __split_buffer<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>&>
  ::~__split_buffer((__split_buffer<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>&>
                     *)&local_70);
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00428b7c  std::__ndk1::vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::__construct_at_end<OVR::Guardian::SurfaceData*>  size=212

/* std::__ndk1::enable_if<__is_cpp17_forward_iterator<OVR::Guardian::SurfaceData*>::value,
   void>::type std::__ndk1::vector<OVR::Guardian::SurfaceData,
   std::__ndk1::allocator<OVR::Guardian::SurfaceData>
   >::__construct_at_end<OVR::Guardian::SurfaceData*>(OVR::Guardian::SurfaceData*,
   OVR::Guardian::SurfaceData*, unsigned long) */

void std::__ndk1::
     vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::
     __construct_at_end<OVR::Guardian::SurfaceData*>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,undefined8 *param_10,undefined8 *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar3 = *(undefined8 **)(param_9 + 8);
  puVar2 = param_11;
  if (param_10 != param_11) {
    do {
      puVar4 = puVar3;
      *puVar4 = *param_10;
                    /* try { // try from 00428bb8 to 00428bc3 has its CatchHandler @ 00428c84 */
      auVar1 = FUN_002ce240(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                            ,puVar4 + 1,param_10 + 1,puVar2,param_12,param_13,param_14,param_15,
                            param_16);
                    /* try { // try from 00428bcc to 00428bd7 has its CatchHandler @ 00428c6c */
      FUN_002ce240(auVar1,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,puVar4 + 4,
                   param_10 + 4,puVar2,param_12,param_13,param_14,param_15,param_16);
      uVar6 = param_10[8];
      uVar5 = param_10[7];
      puVar4[9] = param_10[9];
      puVar4[8] = uVar6;
      puVar4[7] = uVar5;
      uVar5 = *(undefined8 *)*(undefined1 (*) [16])(param_10 + 10);
      auVar1 = *(undefined1 (*) [16])(param_10 + 10);
      puVar4[0xb] = param_10[0xb];
      puVar4[10] = uVar5;
      uVar5 = param_10[0xc];
      *(undefined4 *)(puVar4 + 0xd) = *(undefined4 *)(param_10 + 0xd);
      puVar4[0xc] = uVar5;
      *(undefined1 *)((long)puVar4 + 0x6c) = *(undefined1 *)((long)param_10 + 0x6c);
                    /* try { // try from 00428c10 to 00428c1b has its CatchHandler @ 00428c50 */
      param_1_00 = basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   basic_string(auVar1,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                                ,(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)(puVar4 + 0xe),(byte *)(param_10 + 0xe),puVar2,param_12,param_13
                                ,param_14,param_15,param_16);
      puVar3 = param_10 + 0x11;
      param_10 = param_10 + 0x12;
      *(undefined1 *)(puVar4 + 0x11) = *(undefined1 *)puVar3;
      puVar3 = puVar4 + 0x12;
    } while (param_10 != param_11);
    puVar3 = puVar4 + 0x12;
  }
  *(undefined8 **)(param_9 + 8) = puVar3;
  return;
}


// ==== 00428b28  std::__ndk1::vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::__vallocate  size=84

/* std::__ndk1::vector<OVR::Guardian::SurfaceData,
   std::__ndk1::allocator<OVR::Guardian::SurfaceData> >::__vallocate(unsigned long) */

void __thiscall
std::__ndk1::vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::
__vallocate(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
           vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
           *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
           undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 < 0x1c71c71c71c71c8) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x90,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 0x90);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00421af4  std::__ndk1::vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::vector  size=108

/* std::__ndk1::vector<OVR::Guardian::SurfaceData,
   std::__ndk1::allocator<OVR::Guardian::SurfaceData>
   >::vector(std::__ndk1::vector<OVR::Guardian::SurfaceData,
   std::__ndk1::allocator<OVR::Guardian::SurfaceData> > const&) */

void __thiscall
std::__ndk1::vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>::
vector(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
      vector<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>> *this,
      long *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14
      ,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10[1] - *param_10 != 0) {
    uVar1 = (param_10[1] - *param_10 >> 4) * -0x71c71c71c71c71c7;
                    /* try { // try from 00421b38 to 00421b4f has its CatchHandler @ 00421b60 */
    auVar2 = __vallocate(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                         uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
    __construct_at_end<OVR::Guardian::SurfaceData*>
              (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
               (undefined8 *)*param_10,(undefined8 *)param_10[1],uVar1,param_13,param_14,param_15,
               param_16);
  }
  return;
}


// ==== 00438e3c  std::__ndk1::vector<OVR::Pose<float>,std::__ndk1::allocator<OVR::Pose<float>>>::__append  size=524

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> >
   >::__append(unsigned long) */

void __thiscall
std::__ndk1::vector<OVR::Pose<float>,std::__ndk1::allocator<OVR::Pose<float>>>::__append
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<OVR::Pose<float>,std::__ndk1::allocator<OVR::Pose<float>>> *this,ulong param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined4 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  long local_38;
  
  uVar4 = _UNK_0020f568;
  uVar10 = _DAT_0020f560;
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  puVar7 = *(undefined8 **)(this + 8);
  if ((ulong)((*(long *)(this + 0x10) - (long)puVar7 >> 2) * 0x6db6db6db6db6db7) < param_10) {
    lVar5 = ((long)puVar7 - *(long *)this >> 2) * 0x6db6db6db6db6db7;
    uVar2 = lVar5 + param_10;
    if (0x924924924924924 < uVar2) {
                    /* WARNING: Subroutine does not return */
      __vector_base_common<true>::__throw_length_error
                (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                 lVar5,param_12,param_13,param_14,param_15,param_16);
    }
    lVar6 = *(long *)(this + 0x10) - *(long *)this >> 2;
    uVar8 = lVar6 * -0x2492492492492492;
    if (uVar2 <= uVar8) {
      uVar2 = uVar8;
    }
    if (0x492492492492491 < (ulong)(lVar6 * 0x6db6db6db6db6db7)) {
      uVar2 = 0x924924924924924;
    }
    FUN_002d9180(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_60,uVar2,
                 lVar5,this + 0x10,param_13,param_14,param_15,param_16);
    uVar4 = _UNK_0020f568;
    uVar10 = _DAT_0020f560;
    puVar7 = (undefined8 *)((long)local_50 + param_10 * 0x1c);
    do {
      local_50[1] = uVar4;
      *local_50 = uVar10;
      local_50[2] = 0;
      *(undefined4 *)(local_50 + 3) = 0;
      local_50 = (undefined8 *)((long)local_50 + 0x1c);
    } while (local_50 != puVar7);
    local_60 = *(undefined8 **)this;
    puVar9 = *(undefined8 **)(this + 8);
    local_50 = local_60;
    if (puVar9 != local_60) {
      do {
        uVar10 = *(undefined8 *)((long)puVar9 + -0x1c);
        *(undefined8 *)((long)local_58 + -0x14) = *(undefined8 *)((long)puVar9 + -0x14);
        *(undefined8 *)((long)local_58 + -0x1c) = uVar10;
        puVar1 = (undefined4 *)((long)puVar9 + -4);
        uVar10 = *(undefined8 *)((long)puVar9 + -0xc);
        puVar9 = (undefined8 *)((long)puVar9 + -0x1c);
        *(undefined4 *)((long)local_58 + -4) = *puVar1;
        *(undefined8 *)((long)local_58 + -0xc) = uVar10;
        local_58 = (undefined8 *)((long)local_58 + -0x1c);
      } while (local_60 != puVar9);
      local_60 = *(undefined8 **)this;
      local_50 = *(undefined8 **)(this + 8);
    }
    *(undefined8 **)this = local_58;
    *(undefined8 **)(this + 8) = puVar7;
    uVar10 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = local_48;
    if ((long)local_50 - (long)local_60 != 0) {
      local_50 = (undefined8 *)
                 ((long)local_50 +
                 ((((long)local_50 - (long)local_60) - 0x1cU) / 0x1c ^ 0xffffffffffffffff) * 0x1c);
    }
    local_58 = local_60;
    local_48 = uVar10;
    if (local_60 != (undefined8 *)0x0) {
      operator_delete(local_60);
    }
  }
  else {
    puVar9 = puVar7;
    if (param_10 != 0) {
      puVar9 = (undefined8 *)((long)puVar7 + param_10 * 0x1c);
      do {
        puVar7[1] = uVar4;
        *puVar7 = uVar10;
        puVar7[2] = 0;
        *(undefined4 *)(puVar7 + 3) = 0;
        puVar7 = (undefined8 *)((long)puVar7 + 0x1c);
      } while (puVar7 != puVar9);
    }
    *(undefined8 **)(this + 8) = puVar9;
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00436cc4  std::__ndk1::vector<OVR::Pose<float>,std::__ndk1::allocator<OVR::Pose<float>>>::resize  size=68

/* std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> >
   >::resize(unsigned long) */

void __thiscall
std::__ndk1::vector<OVR::Pose<float>,std::__ndk1::allocator<OVR::Pose<float>>>::resize
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<OVR::Pose<float>,std::__ndk1::allocator<OVR::Pose<float>>> *this,ulong param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar2 = lVar1 * 0x6db6db6db6db6db7;
  if (uVar2 < param_10) {
    __append(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
             param_10 + lVar1 * -0x6db6db6db6db6db7,param_11,param_12,param_13,param_14,param_15,
             param_16);
    return;
  }
  if (uVar2 >= param_10 && uVar2 - param_10 != 0) {
    *(ulong *)(this + 8) = *(long *)this + param_10 * 0x1c;
  }
  return;
}


// ==== 00434c90  std::__ndk1::vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>>::__push_back_slow_path<OVR::Vector2<float>const&>  size=284

/* void std::__ndk1::vector<OVR::Vector2<float>, std::__ndk1::allocator<OVR::Vector2<float> >
   >::__push_back_slow_path<OVR::Vector2<float> const&>(OVR::Vector2<float> const&) */

void __thiscall
std::__ndk1::vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>>::
__push_back_slow_path<OVR::Vector2<float>const&>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *this,
          undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  vector<OVR::Vector2<float>,std::__ndk1::allocator<OVR::Vector2<float>>> *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = this + 0x10;
  lVar3 = *(long *)local_50 - *(long *)this;
  uVar4 = lVar3 >> 2;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_70 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 3,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 8);
  pvStack_58 = (void *)((long)local_70 + uVar1 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_10;
                    /* try { // try from 00434d34 to 00434d3f has its CatchHandler @ 00434dac */
  FUN_002ce924((undefined8 *)this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00431984  std::__ndk1::vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>>::__vallocate  size=88

/* std::__ndk1::vector<XrExtensionProperties, std::__ndk1::allocator<XrExtensionProperties>
   >::__vallocate(unsigned long) */

void __thiscall
std::__ndk1::vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>>::
__vallocate(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
           vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>> *this,
           ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
           undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 < 0x1af286bca1af287) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x98,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 0x98);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00430ed4  std::__ndk1::vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>>::vector  size=116

/* std::__ndk1::vector<XrExtensionProperties, std::__ndk1::allocator<XrExtensionProperties>
   >::vector(unsigned long, XrExtensionProperties const&) */

void __thiscall
std::__ndk1::vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>>::vector
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<XrExtensionProperties,std::__ndk1::allocator<XrExtensionProperties>> *this,
          ulong param_10,void *param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *__dest;
  long lVar2;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10 != 0) {
                    /* try { // try from 00430f00 to 00430f03 has its CatchHandler @ 00430f48 */
    __vallocate(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                param_11,param_12,param_13,param_14,param_15,param_16);
    __dest = *(void **)(this + 8);
    lVar2 = param_10 * 0x98;
    pvVar1 = (void *)((long)__dest + lVar2);
    do {
      memcpy(__dest,param_11,0x98);
      lVar2 = lVar2 + -0x98;
      __dest = (void *)((long)__dest + 0x98);
    } while (lVar2 != 0);
    *(void **)(this + 8) = pvVar1;
  }
  return;
}


// ==== 0041590c  std::__ndk1::vector<XrPosef,std::__ndk1::allocator<XrPosef>>::__push_back_slow_path<XrPosef>  size=328

/* void std::__ndk1::vector<XrPosef, std::__ndk1::allocator<XrPosef>
   >::__push_back_slow_path<XrPosef>(XrPosef&&) */

void __thiscall
std::__ndk1::vector<XrPosef,std::__ndk1::allocator<XrPosef>>::__push_back_slow_path<XrPosef>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<XrPosef,std::__ndk1::allocator<XrPosef>> *this,undefined8 *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *local_60;
  long local_58;
  undefined8 *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = (*(long *)(this + 8) - *(long *)this >> 2) * 0x6db6db6db6db6db7;
  uVar1 = lVar3 + 1;
  if (0x924924924924924 < uVar1) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               lVar3,param_12,param_13,param_14,param_15,param_16);
  }
  lVar4 = *(long *)(this + 0x10) - *(long *)this >> 2;
  uVar5 = lVar4 * -0x2492492492492492;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x492492492492491 < (ulong)(lVar4 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x924924924924924;
  }
  __split_buffer<XrPosef,std::__ndk1::allocator<XrPosef>&>::__split_buffer
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (__split_buffer<XrPosef,std::__ndk1::allocator<XrPosef>&> *)&local_60,uVar1,lVar3,
             this + 0x10,param_13,param_14,param_15,param_16);
  uVar6 = *(undefined8 *)((long)param_10 + 0xc);
  uVar8 = param_10[1];
  uVar7 = *param_10;
  *(undefined8 *)((long)local_50 + 0x14) = *(undefined8 *)((long)param_10 + 0x14);
  *(undefined8 *)((long)local_50 + 0xc) = uVar6;
  local_50[1] = uVar8;
  *local_50 = uVar7;
  local_50 = (undefined8 *)((long)local_50 + 0x1c);
                    /* try { // try from 004159d0 to 004159db has its CatchHandler @ 00415a54 */
  __swap_out_circular_buffer(this,&local_60);
  if ((long)local_50 - local_58 != 0) {
    local_50 = (undefined8 *)
               ((long)local_50 +
               ((((long)local_50 - local_58) - 0x1cU) / 0x1c ^ 0xffffffffffffffff) * 0x1c);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00415b28  std::__ndk1::vector<XrPosef,std::__ndk1::allocator<XrPosef>>::__swap_out_circular_buffer  size=100

/* std::__ndk1::vector<XrPosef, std::__ndk1::allocator<XrPosef>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<XrPosef,
   std::__ndk1::allocator<XrPosef>&>&) */

void __thiscall
std::__ndk1::vector<XrPosef,std::__ndk1::allocator<XrPosef>>::__swap_out_circular_buffer
          (vector<XrPosef,std::__ndk1::allocator<XrPosef>> *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(void **)this,*(long *)(this + 8),param_1 + 1);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 00405ce8  std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>::__push_back_slow_path<XrSpatialEntityUuidFBX2>  size=288

/* void std::__ndk1::vector<XrSpatialEntityUuidFBX2, std::__ndk1::allocator<XrSpatialEntityUuidFBX2>
   >::__push_back_slow_path<XrSpatialEntityUuidFBX2>(XrSpatialEntityUuidFBX2&&) */

void __thiscall
std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>::
__push_back_slow_path<XrSpatialEntityUuidFBX2>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>> *this,
          undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>> *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = this + 0x10;
  lVar3 = *(long *)local_50 - *(long *)this;
  uVar4 = lVar3 >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_70 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 4,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 0x10);
  uVar6 = *param_10;
  pvStack_58 = (void *)((long)local_70 + uVar1 * 0x10);
  local_60 = local_68 + 2;
  local_68[1] = param_10[1];
  *local_68 = uVar6;
                    /* try { // try from 00405d90 to 00405d9b has its CatchHandler @ 00405e08 */
  __swap_out_circular_buffer(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 0x10U >> 4 ^ 0xffffffffffffffff) * 2;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00405e40  std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>::__swap_out_circular_buffer  size=100

/* std::__ndk1::vector<XrSpatialEntityUuidFBX2, std::__ndk1::allocator<XrSpatialEntityUuidFBX2>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<XrSpatialEntityUuidFBX2,
   std::__ndk1::allocator<XrSpatialEntityUuidFBX2>&>&) */

void __thiscall
std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>::
__swap_out_circular_buffer
          (vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>> *this,
          undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(void **)this,*(long *)(this + 8),param_1 + 1);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 00402144  std::__ndk1::vector<XrVector2f,std::__ndk1::allocator<XrVector2f>>::__vallocate  size=68

/* std::__ndk1::vector<XrVector2f, std::__ndk1::allocator<XrVector2f> >::__vallocate(unsigned long)
    */

void __thiscall
std::__ndk1::vector<XrVector2f,std::__ndk1::allocator<XrVector2f>>::__vallocate
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<XrVector2f,std::__ndk1::allocator<XrVector2f>> *this,ulong param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 >> 0x3d == 0) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 << 3,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00401b48  std::__ndk1::vector<XrVector2f,std::__ndk1::allocator<XrVector2f>>::vector  size=72

/* std::__ndk1::vector<XrVector2f, std::__ndk1::allocator<XrVector2f> >::vector(unsigned long) */

void __thiscall
std::__ndk1::vector<XrVector2f,std::__ndk1::allocator<XrVector2f>>::vector
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<XrVector2f,std::__ndk1::allocator<XrVector2f>> *this,ulong param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  void *__s;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10 != 0) {
                    /* try { // try from 00401b68 to 00401b6b has its CatchHandler @ 00401b90 */
    __vallocate(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                param_11,param_12,param_13,param_14,param_15,param_16);
    __s = *(void **)(this + 8);
    memset(__s,0,param_10 << 3);
    *(void **)(this + 8) = (void *)((long)__s + param_10 * 8);
  }
  return;
}


// ==== 0047e28c  std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>::__append  size=420

/* std::__ndk1::vector<XrVector3f, std::__ndk1::allocator<XrVector3f> >::__append(unsigned long) */

void __thiscall
std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>::__append
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<XrVector3f,std::__ndk1::allocator<XrVector3f>> *this,ulong param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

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
  __s = *(void **)(this + 8);
  if ((ulong)((*(long *)(this + 0x10) - (long)__s >> 2) * -0x5555555555555555) < param_10) {
    lVar3 = ((long)__s - *(long *)this >> 2) * -0x5555555555555555;
    uVar1 = lVar3 + param_10;
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      __vector_base_common<true>::__throw_length_error
                (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                 lVar3,param_12,param_13,param_14,param_15,param_16);
    }
    lVar4 = *(long *)(this + 0x10) - *(long *)this >> 2;
    uVar5 = lVar4 * 0x5555555555555556;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
      uVar1 = 0x1555555555555555;
    }
    __split_buffer<XrVector3f,std::__ndk1::allocator<XrVector3f>&>::__split_buffer
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (__split_buffer<XrVector3f,std::__ndk1::allocator<XrVector3f>&> *)&local_70,uVar1,
               lVar3,this + 0x10,param_13,param_14,param_15,param_16);
    sVar6 = ((param_10 * 0xc - 0xc) / 0xc) * 0xc + 0xc;
    memset(local_60,0,sVar6);
    local_60 = (void *)((long)local_60 + sVar6);
                    /* try { // try from 0047e370 to 0047e37b has its CatchHandler @ 0047e430 */
    __swap_out_circular_buffer(this,&local_70);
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
    *(void **)(this + 8) = __s;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047e4f4  std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>::__swap_out_circular_buffer  size=100

/* std::__ndk1::vector<XrVector3f, std::__ndk1::allocator<XrVector3f>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<XrVector3f,
   std::__ndk1::allocator<XrVector3f>&>&) */

void __thiscall
std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>::__swap_out_circular_buffer
          (vector<XrVector3f,std::__ndk1::allocator<XrVector3f>> *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(void **)this,*(long *)(this + 8),param_1 + 1);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 0047e250  std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>::resize  size=60

/* std::__ndk1::vector<XrVector3f, std::__ndk1::allocator<XrVector3f> >::resize(unsigned long) */

void __thiscall
std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>::resize
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<XrVector3f,std::__ndk1::allocator<XrVector3f>> *this,ulong param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar2 = lVar1 * -0x5555555555555555;
  if (uVar2 < param_10) {
    __append(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
             param_10 + lVar1 * 0x5555555555555555,param_11,param_12,param_13,param_14,param_15,
             param_16);
    return;
  }
  if (uVar2 >= param_10 && uVar2 - param_10 != 0) {
    *(ulong *)(this + 8) = *(long *)this + param_10 * 0xc;
  }
  return;
}


// ==== 00431ac4  std::__ndk1::vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>>::__vallocate  size=68

/* std::__ndk1::vector<XrViewConfigurationType, std::__ndk1::allocator<XrViewConfigurationType>
   >::__vallocate(unsigned long) */

void __thiscall
std::__ndk1::vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>>::
__vallocate(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
           vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>> *this,
           ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
           undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 >> 0x3e == 0) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 << 2,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004311a8  std::__ndk1::vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>>::vector  size=72

/* std::__ndk1::vector<XrViewConfigurationType, std::__ndk1::allocator<XrViewConfigurationType>
   >::vector(unsigned long) */

void __thiscall
std::__ndk1::vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>>::vector
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>> *this,
          ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *__s;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10 != 0) {
                    /* try { // try from 004311c8 to 004311cb has its CatchHandler @ 004311f0 */
    __vallocate(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                param_11,param_12,param_13,param_14,param_15,param_16);
    __s = *(void **)(this + 8);
    memset(__s,0,param_10 << 2);
    *(void **)(this + 8) = (void *)((long)__s + param_10 * 4);
  }
  return;
}


// ==== 00431b08  std::__ndk1::vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>>::__vallocate  size=80

/* std::__ndk1::vector<XrViewConfigurationView, std::__ndk1::allocator<XrViewConfigurationView>
   >::__vallocate(unsigned long) */

void __thiscall
std::__ndk1::vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>>::
__vallocate(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
           vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>> *this,
           ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
           undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 < 0x666666666666667) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x28,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 0x28);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00431210  std::__ndk1::vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>>::vector  size=108

/* std::__ndk1::vector<XrViewConfigurationView, std::__ndk1::allocator<XrViewConfigurationView>
   >::vector(unsigned long, XrViewConfigurationView const&) */

void __thiscall
std::__ndk1::vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>>::vector
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>> *this,
          ulong param_10,undefined8 *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10 != 0) {
                    /* try { // try from 00431238 to 0043123b has its CatchHandler @ 0043127c */
    __vallocate(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                param_11,param_12,param_13,param_14,param_15,param_16);
    puVar2 = *(undefined8 **)(this + 8);
    puVar1 = puVar2 + param_10 * 5;
    lVar3 = param_10 * 0x28;
    do {
      uVar7 = param_11[1];
      uVar6 = *param_11;
      uVar5 = param_11[3];
      uVar4 = param_11[2];
      lVar3 = lVar3 + -0x28;
      puVar2[4] = param_11[4];
      puVar2[1] = uVar7;
      *puVar2 = uVar6;
      puVar2[3] = uVar5;
      puVar2[2] = uVar4;
      puVar2 = puVar2 + 5;
    } while (lVar3 != 0);
    *(undefined8 **)(this + 8) = puVar1;
  }
  return;
}


// ==== 00402104  std::__ndk1::vector<char,std::__ndk1::allocator<char>>::__vallocate  size=64

/* std::__ndk1::vector<char, std::__ndk1::allocator<char> >::__vallocate(unsigned long) */

void __thiscall
std::__ndk1::vector<char,std::__ndk1::allocator<char>>::__vallocate
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<char,std::__ndk1::allocator<char>> *this,size_t param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  void *pvVar1;
  
  if (-1 < (long)param_10) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(size_t *)(this + 0x10) = (long)pvVar1 + param_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 0040171c  std::__ndk1::vector<char,std::__ndk1::allocator<char>>::vector  size=80

/* std::__ndk1::vector<char, std::__ndk1::allocator<char> >::vector(unsigned long) */

void __thiscall
std::__ndk1::vector<char,std::__ndk1::allocator<char>>::vector
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<char,std::__ndk1::allocator<char>> *this,size_t param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  void *__s;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10 != 0) {
                    /* try { // try from 00401740 to 00401743 has its CatchHandler @ 0040176c */
    __vallocate(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                param_11,param_12,param_13,param_14,param_15,param_16);
    __s = *(void **)(this + 8);
    memset(__s,0,param_10);
    *(size_t *)(this + 8) = (long)__s + param_10;
  }
  return;
}


// ==== 004319dc  std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::__move_range  size=68

/* std::__ndk1::vector<char const*, std::__ndk1::allocator<char const*> >::__move_range(char
   const**, char const**, char const**) */

void __thiscall
std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::__move_range
          (vector<char_const*,std::__ndk1::allocator<char_const*>> *this,void *param_1,
          undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  size_t __n;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar2 = *(undefined8 **)(this + 8);
  __n = (long)puVar2 - param_3;
  puVar1 = puVar2;
  for (puVar3 = (undefined8 *)((long)param_1 + __n); puVar3 < param_2; puVar3 = puVar3 + 1) {
    *puVar1 = *puVar3;
    puVar1 = puVar1 + 1;
  }
  *(undefined8 **)(this + 8) = puVar1;
  if (__n == 0) {
    return;
  }
  memmove(puVar2 + -((long)__n >> 3),param_1,__n);
  return;
}


// ==== 00431a20  std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::__swap_out_circular_buffer  size=164

/* std::__ndk1::vector<char const*, std::__ndk1::allocator<char const*>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<char const*,
   std::__ndk1::allocator<char const*>&>&, char const**) */

long __thiscall
std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::__swap_out_circular_buffer
          (vector<char_const*,std::__ndk1::allocator<char_const*>> *this,undefined8 *param_1,
          undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  
  lVar4 = param_1[1];
  FUN_002ce988(this + 0x10,*(void **)this,(long)param_2,param_1 + 1);
  puVar1 = *(undefined8 **)(this + 8);
  if (puVar1 != param_2) {
    puVar2 = (undefined8 *)param_1[2];
    do {
      puVar5 = param_2 + 1;
      *puVar2 = *param_2;
      puVar2 = (undefined8 *)(param_1[2] + 8);
      param_1[2] = puVar2;
      param_2 = puVar5;
    } while (puVar1 != puVar5);
  }
  uVar3 = *(undefined8 *)this;
  *(undefined8 *)this = param_1[1];
  param_1[1] = uVar3;
  uVar3 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar3;
  uVar3 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar3;
  *param_1 = param_1[1];
  return lVar4;
}


// ==== 00430f68  std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::insert<std::__ndk1::__wrap_iter<char_const*const*>>  size=520

/* std::__ndk1::enable_if<__is_cpp17_forward_iterator<std::__ndk1::__wrap_iter<char const* const*>
   >::value&&is_constructible<char const*,
   std::__ndk1::iterator_traits<std::__ndk1::__wrap_iter<char const* const*> >::reference>::value,
   std::__ndk1::__wrap_iter<char const**> >::type std::__ndk1::vector<char const*,
   std::__ndk1::allocator<char const*> >::insert<std::__ndk1::__wrap_iter<char const* const*>
   >(std::__ndk1::__wrap_iter<char const* const*>, std::__ndk1::__wrap_iter<char const* const*>,
   std::__ndk1::__wrap_iter<char const* const*>) */

undefined8 * __thiscall
std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::
insert<std::__ndk1::__wrap_iter<char_const*const*>>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<char_const*,std::__ndk1::allocator<char_const*>> *this,undefined8 *param_10,
          undefined8 *param_11,undefined8 *param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  void *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  void *pvStack_78;
  vector<char_const*,std::__ndk1::allocator<char_const*>> *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar10 = (long)param_12 - (long)param_11;
  if (0 < (long)uVar10) {
    puVar6 = *(undefined8 **)(this + 8);
    lVar9 = (long)uVar10 >> 3;
    if (*(long *)(this + 0x10) - (long)puVar6 >> 3 < lVar9) {
      lVar12 = *(long *)this;
      uVar1 = lVar9 + ((long)puVar6 - lVar12 >> 3);
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        __vector_base_common<true>::__throw_length_error
                  (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                   puVar6,param_12,param_13,param_14,param_15,param_16);
      }
      lVar5 = *(long *)(this + 0x10) - lVar12;
      uVar8 = lVar5 >> 2;
      if (uVar1 <= uVar8) {
        uVar1 = uVar8;
      }
      local_70 = this + 0x10;
      if (0xffffffffffffffe < (ulong)(lVar5 >> 3)) {
        uVar1 = 0x1fffffffffffffff;
      }
      if (uVar1 == 0) {
        local_90 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",
                       param_10,puVar6,param_12,param_13,param_14,param_15,param_16);
        }
        local_90 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                uVar1 << 3,param_10,puVar6,param_12,param_13,param_14,param_15,
                                param_16);
      }
      uVar8 = uVar10;
      if ((long)uVar10 < 0) {
        uVar8 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar8) {
        uVar8 = 1;
      }
      uVar2 = (long)param_11 - (long)param_12;
      if ((long)param_11 - (long)param_12 <= (long)uVar10) {
        uVar2 = uVar10;
      }
      pvStack_78 = (void *)((long)local_90 + uVar1 * 8);
      local_88 = (undefined8 *)((long)local_90 + ((long)param_10 - lVar12 >> 3) * 8);
      local_80 = local_88 + lVar9;
      lVar9 = uVar8 * (uVar2 >> 3) * 8;
      puVar6 = local_88;
      do {
        lVar9 = lVar9 + -8;
        *puVar6 = *param_11;
        puVar6 = puVar6 + 1;
        param_11 = param_11 + 1;
      } while (lVar9 != 0);
                    /* try { // try from 004310e4 to 004310f3 has its CatchHandler @ 00431170 */
      param_10 = (undefined8 *)__swap_out_circular_buffer(this,&local_90,param_10);
      if ((long)local_80 - (long)local_88 != 0) {
        local_80 = local_80 + (((long)local_80 - (long)local_88) - 8U >> 3 ^ 0xffffffffffffffff);
      }
      if (local_90 != (void *)0x0) {
        operator_delete(local_90);
      }
    }
    else {
      lVar12 = (long)puVar6 - (long)param_10 >> 3;
      puVar11 = param_12;
      if (lVar12 < lVar9) {
        puVar11 = param_11 + lVar12;
        puVar4 = puVar6;
        for (puVar7 = puVar11; puVar7 != param_12; puVar7 = puVar7 + 1) {
          *puVar4 = *puVar7;
          puVar4 = puVar4 + 1;
        }
        *(undefined8 **)(this + 8) = puVar4;
        if ((long)puVar6 - (long)param_10 < 1) goto LAB_00431124;
      }
      __move_range(this,param_10,puVar6,(long)(param_10 + lVar9));
      if ((long)puVar11 - (long)param_11 != 0) {
        memmove(param_10,param_11,(long)puVar11 - (long)param_11);
      }
    }
  }
LAB_00431124:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return param_10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043f768  std::__ndk1::vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>::__vallocate  size=80

/* std::__ndk1::vector<dumpsys_log::BasicDumpsysEvent,
   std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent> >::__vallocate(unsigned long) */

void __thiscall
std::__ndk1::
vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>::
__vallocate(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
           undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
           vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>
           *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
           undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 < 0xaaaaaaaaaaaaaab) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x18,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 0x18);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 0043f6e0  std::__ndk1::vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>::vector  size=96

/* std::__ndk1::vector<dumpsys_log::BasicDumpsysEvent,
   std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent> >::vector(unsigned long) */

void __thiscall
std::__ndk1::
vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>::
vector(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
      undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
      vector<dumpsys_log::BasicDumpsysEvent,std::__ndk1::allocator<dumpsys_log::BasicDumpsysEvent>>
      *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
      undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  BasicDumpsysEvent *pBVar1;
  BasicDumpsysEvent *this_00;
  long lVar2;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10 != 0) {
                    /* try { // try from 0043f704 to 0043f707 has its CatchHandler @ 0043f740 */
    __vallocate(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                param_11,param_12,param_13,param_14,param_15,param_16);
    this_00 = *(BasicDumpsysEvent **)(this + 8);
    lVar2 = param_10 * 0x18;
    pBVar1 = this_00 + param_10 * 0x18;
    do {
                    /* try { // try from 0043f718 to 0043f71f has its CatchHandler @ 0043f748 */
      dumpsys_log::BasicDumpsysEvent::BasicDumpsysEvent(this_00);
      lVar2 = lVar2 + -0x18;
      this_00 = this_00 + 0x18;
    } while (lVar2 != 0);
    *(BasicDumpsysEvent **)(this + 8) = pBVar1;
  }
  return;
}


// ==== 0042a0e4  std::__ndk1::vector<float,std::__ndk1::allocator<float>>::reserve  size=216

/* std::__ndk1::vector<float, std::__ndk1::allocator<float> >::reserve(unsigned long) */

void __thiscall
std::__ndk1::vector<float,std::__ndk1::allocator<float>>::reserve
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<float,std::__ndk1::allocator<float>> *this,ulong param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *local_60;
  long local_58;
  long local_50;
  void *pvStack_48;
  vector<float,std::__ndk1::allocator<float>> *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)this;
  if ((ulong)(*(long *)(this + 0x10) - lVar2 >> 2) < param_10) {
    lVar3 = *(long *)(this + 8);
    local_40 = this + 0x10;
    if (param_10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_60 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            param_10 << 2,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
    local_58 = (long)local_60 + (lVar3 - lVar2);
    pvStack_48 = (void *)((long)local_60 + param_10 * 4);
    local_50 = local_58;
                    /* try { // try from 0042a150 to 0042a15b has its CatchHandler @ 0042a1bc */
    FUN_002ce924((undefined8 *)this,&local_60);
    if (local_50 - local_58 != 0) {
      local_50 = local_50 + ((local_50 - local_58) - 4U >> 2 ^ 0xffffffffffffffff) * 4;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004562a0  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::__construct_at_end<folly::dynamic*>  size=88

/* std::__ndk1::enable_if<__is_cpp17_forward_iterator<folly::dynamic*>::value, void>::type
   std::__ndk1::vector<folly::dynamic, std::__ndk1::allocator<folly::dynamic>
   >::__construct_at_end<folly::dynamic*>(folly::dynamic*, folly::dynamic*, unsigned long) */

void std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
     __construct_at_end<folly::dynamic*>(long param_1,long param_2,long param_3)

{
  long lVar1;
  long in_x3;
  long in_x4;
  ulong in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  dynamic *this;
  undefined1 in_q0 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this = *(dynamic **)(param_1 + 8);
  lVar1 = param_3;
  if (param_2 != param_3) {
    do {
                    /* try { // try from 004562c8 to 004562d3 has its CatchHandler @ 004562f8 */
      in_q0 = folly::dynamic::dynamic
                        (in_q0,in_q1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,(undefined4 *)param_2,
                         lVar1,in_x3,in_x4,in_x5,in_x6,in_x7);
      param_2 = param_2 + 0x30;
      this = this + 0x30;
    } while (param_3 != param_2);
  }
  *(dynamic **)(param_1 + 8) = this;
  return;
}


// ==== 004338f0  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::__swap_out_circular_buffer  size=144

/* std::__ndk1::vector<folly::dynamic, std::__ndk1::allocator<folly::dynamic>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<folly::dynamic,
   std::__ndk1::allocator<folly::dynamic>&>&) */

void __thiscall
std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
__swap_out_circular_buffer
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *this,undefined8 *param_10,
          undefined8 param_11,long param_12,long param_13,ulong param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)this;
  puVar3 = *(undefined4 **)(this + 8);
  lVar1 = param_10[1];
  if (puVar3 != puVar4) {
    do {
      puVar3 = puVar3 + -0xc;
      param_1_00 = folly::dynamic::dynamic
                             (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (dynamic *)(lVar1 + -0x30),puVar3,param_11,param_12,param_13,param_14,
                              param_15,param_16);
      lVar1 = param_10[1] + -0x30;
      param_10[1] = lVar1;
    } while (puVar4 != puVar3);
    puVar4 = *(undefined4 **)this;
  }
  *(long *)this = lVar1;
  param_10[1] = puVar4;
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_10[2];
  param_10[2] = uVar2;
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_10[3];
  param_10[3] = uVar2;
  *param_10 = param_10[1];
  return;
}


// ==== 00456250  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::__vallocate  size=80

/* std::__ndk1::vector<folly::dynamic, std::__ndk1::allocator<folly::dynamic>
   >::__vallocate(unsigned long) */

void __thiscall
std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::__vallocate
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *this,ulong param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 < 0x555555555555556) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x30,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 0x30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004564a0  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::__vdeallocate  size=104

/* std::__ndk1::vector<folly::dynamic, std::__ndk1::allocator<folly::dynamic> >::__vdeallocate() */

void __thiscall
std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::__vdeallocate
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *this,undefined8 param_10,
          undefined8 param_11,long param_12,long param_13,ulong param_14,undefined8 param_15,
          undefined8 param_16)

{
  dynamic *this_00;
  undefined8 extraout_x1;
  dynamic *this_01;
  dynamic *pdVar1;
  
  pdVar1 = *(dynamic **)this;
  if (pdVar1 != (dynamic *)0x0) {
    this_01 = *(dynamic **)(this + 8);
    this_00 = pdVar1;
    if (this_01 != pdVar1) {
      do {
        this_01 = this_01 + -0x30;
        param_1 = folly::dynamic::destroy
                            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_01
                             ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
        param_10 = extraout_x1;
      } while (pdVar1 != this_01);
      this_00 = *(dynamic **)this;
    }
    *(dynamic **)(this + 8) = pdVar1;
    operator_delete(this_00);
    *(undefined8 *)this = 0;
    *(undefined8 *)(this + 8) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  return;
}


// ==== 00456300  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::assign<folly::dynamic*>  size=400

/* std::__ndk1::enable_if<__is_cpp17_forward_iterator<folly::dynamic*>::value&&is_constructible<folly::dynamic,
   std::__ndk1::iterator_traits<folly::dynamic*>::reference>::value, void>::type
   std::__ndk1::vector<folly::dynamic, std::__ndk1::allocator<folly::dynamic>
   >::assign<folly::dynamic*>(folly::dynamic*, folly::dynamic*) */

void __thiscall
std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::assign<folly::dynamic*>
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *this,
          undefined4 *param_10,undefined4 *param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  dynamic *pdVar1;
  dynamic *pdVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 extraout_x1;
  undefined4 *extraout_x1_00;
  undefined4 *extraout_x1_01;
  undefined4 *puVar8;
  long lVar9;
  ulong uVar10;
  dynamic *pdVar11;
  dynamic *this_00;
  ulong uVar12;
  undefined1 auVar13 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar17 = param_3._8_8_;
  uVar16 = param_3._0_8_;
  uVar15 = param_2_00._8_8_;
  uVar14 = param_2_00._0_8_;
  this_00 = *(dynamic **)this;
  lVar9 = *(long *)(this + 0x10) - (long)this_00 >> 4;
  uVar12 = ((long)param_11 - (long)param_10 >> 4) * -0x5555555555555555;
  if (uVar12 < (ulong)(lVar9 * -0x5555555555555555) || uVar12 + lVar9 * 0x5555555555555555 == 0) {
    lVar9 = *(long *)(this + 8) - (long)this_00 >> 4;
    pdVar1 = (dynamic *)((long)param_10 + (*(long *)(this + 8) - (long)this_00));
    pdVar2 = pdVar1;
    if (uVar12 < (ulong)(lVar9 * -0x5555555555555555) || uVar12 + lVar9 * 0x5555555555555555 == 0) {
      pdVar2 = (dynamic *)param_11;
    }
    puVar8 = param_11;
    pdVar11 = (dynamic *)param_10;
    if (pdVar2 != (dynamic *)param_10) {
      do {
        auVar13._8_8_ = uVar15;
        auVar13._0_8_ = uVar14;
        auVar5._8_8_ = uVar17;
        auVar5._0_8_ = uVar16;
        folly::dynamic::operator=
                  (param_1_00,auVar13,auVar5,param_4,param_5,param_6,param_7,param_8,this_00,pdVar11
                   ,puVar8,param_12,param_13,param_14,param_15,param_16);
        pdVar11 = pdVar11 + 0x30;
        this_00 = this_00 + 0x30;
        param_10 = extraout_x1_00;
        param_1_00 = extraout_q0_00;
      } while (pdVar2 != pdVar11);
    }
    pdVar11 = *(dynamic **)(this + 8);
    if ((ulong)(lVar9 * -0x5555555555555555) <= uVar12 && uVar12 + lVar9 * 0x5555555555555555 != 0)
    {
      while ((dynamic *)param_11 != pdVar2) {
        auVar3._8_8_ = uVar15;
        auVar3._0_8_ = uVar14;
        auVar6._8_8_ = uVar17;
        auVar6._0_8_ = uVar16;
                    /* try { // try from 0045642c to 00456437 has its CatchHandler @ 00456490 */
        folly::dynamic::dynamic
                  (param_1_00,auVar3,auVar6,param_4,param_5,param_6,param_7,param_8,pdVar11,
                   (undefined4 *)pdVar1,puVar8,param_12,param_13,param_14,param_15,param_16);
        pdVar11 = pdVar11 + 0x30;
        pdVar1 = pdVar1 + 0x30;
        param_1_00 = extraout_q0_01;
        pdVar2 = pdVar1;
      }
      *(dynamic **)(this + 8) = pdVar11;
      return;
    }
    while (pdVar11 != this_00) {
      pdVar11 = pdVar11 + -0x30;
      param_1_00 = folly::dynamic::destroy
                             (param_1_00,uVar14,uVar16,param_4,param_5,param_6,param_7,param_8,
                              pdVar11,param_10,puVar8,param_12,param_13,param_14,param_15,param_16);
      param_10 = extraout_x1_01;
    }
  }
  else {
    puVar8 = param_11;
    auVar13 = __vdeallocate(param_1_00,uVar14,uVar16,param_4,param_5,param_6,param_7,param_8,this,
                            param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    if (0x555555555555555 < uVar12) {
                    /* WARNING: Subroutine does not return */
      __vector_base_common<true>::__throw_length_error
                (auVar13,uVar14,uVar16,param_4,param_5,param_6,param_7,param_8,this,extraout_x1,
                 puVar8,param_12,param_13,param_14,param_15,param_16);
    }
    lVar9 = *(long *)(this + 0x10) - *(long *)this >> 4;
    uVar10 = lVar9 * 0x5555555555555556;
    if (uVar12 <= uVar10) {
      uVar12 = uVar10;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar9 * -0x5555555555555555)) {
      uVar12 = 0x555555555555555;
    }
    auVar13 = __vallocate(auVar13,uVar14,uVar16,param_4,param_5,param_6,param_7,param_8,this,uVar12,
                          puVar8,param_12,param_13,param_14,param_15,param_16);
    this_00 = *(dynamic **)(this + 8);
    if (param_10 != param_11) {
      do {
                    /* try { // try from 004563b8 to 004563c3 has its CatchHandler @ 00456498 */
        auVar4._8_8_ = uVar15;
        auVar4._0_8_ = uVar14;
        auVar7._8_8_ = uVar17;
        auVar7._0_8_ = uVar16;
        folly::dynamic::dynamic
                  (auVar13,auVar4,auVar7,param_4,param_5,param_6,param_7,param_8,this_00,param_10,
                   puVar8,param_12,param_13,param_14,param_15,param_16);
        param_10 = param_10 + 0xc;
        this_00 = this_00 + 0x30;
        auVar13 = extraout_q0;
      } while (param_11 != param_10);
    }
  }
  *(dynamic **)(this + 8) = this_00;
  return;
}


// ==== 00452768  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::erase  size=188

/* std::__ndk1::vector<folly::dynamic, std::__ndk1::allocator<folly::dynamic>
   >::erase(std::__ndk1::__wrap_iter<folly::dynamic const*>, std::__ndk1::__wrap_iter<folly::dynamic
   const*>) */

dynamic * __thiscall
std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::erase
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *this,dynamic *param_10,
          dynamic *param_11,long param_12,long param_13,ulong param_14,undefined8 param_15,
          undefined8 param_16)

{
  dynamic *pdVar1;
  dynamic *extraout_x1;
  dynamic *extraout_x1_00;
  dynamic *pdVar2;
  long lVar3;
  dynamic *this_00;
  dynamic *this_01;
  undefined1 extraout_q0 [16];
  
  if (param_10 != param_11) {
    pdVar2 = *(dynamic **)(this + 8);
    this_01 = param_10 + ((long)param_11 - (long)param_10);
    pdVar1 = param_10;
    this_00 = param_10;
    if (this_01 != pdVar2) {
      lVar3 = (long)param_11 - (long)param_10 >> 4;
      do {
        folly::dynamic::operator=
                  (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00,
                   this_00 + lVar3 * 0x10,param_11,param_12,param_13,param_14,param_15,param_16);
        this_00 = this_00 + 0x30;
        param_1 = extraout_q0;
      } while (pdVar2 + lVar3 * -0x10 != this_00);
      this_01 = *(dynamic **)(this + 8);
      pdVar1 = extraout_x1;
    }
    while (this_01 != this_00) {
      this_01 = this_01 + -0x30;
      param_1 = folly::dynamic::destroy
                          (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_01,
                           pdVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      pdVar1 = extraout_x1_00;
    }
    *(dynamic **)(this + 8) = this_00;
  }
  return param_10;
}


// ==== 0045318c  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::reserve  size=152

/* std::__ndk1::vector<folly::dynamic, std::__ndk1::allocator<folly::dynamic> >::reserve(unsigned
   long) */

void __thiscall
std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::reserve
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *this,ulong param_10,
          undefined8 param_11,undefined8 param_12,long param_13,ulong param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined8 extraout_x1;
  long lVar2;
  vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *pvVar3;
  undefined1 auVar4 [16];
  __split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&> a_Stack_50 [40];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((ulong)((*(long *)(this + 0x10) - *(long *)this >> 4) * -0x5555555555555555) < param_10) {
    pvVar3 = this + 0x10;
    lVar2 = (*(long *)(this + 8) - *(long *)this >> 4) * -0x5555555555555555;
    auVar4 = __split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::__split_buffer
                       (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        a_Stack_50,param_10,lVar2,pvVar3,param_13,param_14,param_15,param_16);
                    /* try { // try from 004531ec to 004531f7 has its CatchHandler @ 00453224 */
    auVar4 = __swap_out_circular_buffer
                       (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                        (undefined8 *)a_Stack_50,lVar2,(long)pvVar3,param_13,param_14,param_15,
                        param_16);
    __split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::~__split_buffer
              (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,a_Stack_50,extraout_x1
               ,lVar2,(long)pvVar3,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00451884  std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::vector  size=100

/* std::__ndk1::vector<folly::dynamic, std::__ndk1::allocator<folly::dynamic>
   >::vector(std::__ndk1::vector<folly::dynamic, std::__ndk1::allocator<folly::dynamic> > const&) */

void __thiscall
std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::vector
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *this,long *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10[1] - *param_10 != 0) {
                    /* try { // try from 004518c0 to 004518d7 has its CatchHandler @ 004518e8 */
    __vallocate(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                (param_10[1] - *param_10 >> 4) * -0x5555555555555555,param_11,param_12,param_13,
                param_14,param_15,param_16);
    __construct_at_end<folly::dynamic*>((long)this,*param_10,param_10[1]);
  }
  return;
}


// ==== 0049c21c  std::__ndk1::vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>>::__push_back_slow_path<google::LogSink*const&>  size=284

/* void std::__ndk1::vector<google::LogSink*, std::__ndk1::allocator<google::LogSink*>
   >::__push_back_slow_path<google::LogSink* const&>(google::LogSink* const&) */

void __thiscall
std::__ndk1::vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>>::
__push_back_slow_path<google::LogSink*const&>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>> *this,
          undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>> *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = this + 0x10;
  lVar3 = *(long *)local_50 - *(long *)this;
  uVar4 = lVar3 >> 2;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_70 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 3,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 8);
  pvStack_58 = (void *)((long)local_70 + uVar1 * 8);
  local_60 = local_68 + 1;
  *local_68 = *param_10;
                    /* try { // try from 0049c2c0 to 0049c2cb has its CatchHandler @ 0049c338 */
  __swap_out_circular_buffer(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 8U >> 3 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049c370  std::__ndk1::vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>>::__swap_out_circular_buffer  size=100

/* std::__ndk1::vector<google::LogSink*, std::__ndk1::allocator<google::LogSink*>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<google::LogSink*,
   std::__ndk1::allocator<google::LogSink*>&>&) */

void __thiscall
std::__ndk1::vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>>::
__swap_out_circular_buffer
          (vector<google::LogSink*,std::__ndk1::allocator<google::LogSink*>> *this,
          undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(void **)this,*(long *)(this + 8),param_1 + 1);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 00460ad0  std::__ndk1::vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>::__vallocate  size=68

/* std::__ndk1::vector<mr::TriangleMeshGeometryInstance*,
   std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*> >::__vallocate(unsigned long) */

void __thiscall
std::__ndk1::
vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
::__vallocate(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
             *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
             undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 >> 0x3d == 0) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 << 3,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 0045f444  std::__ndk1::vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>::vector  size=92

/* std::__ndk1::vector<mr::TriangleMeshGeometryInstance*,
   std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*> >::vector(unsigned long,
   mr::TriangleMeshGeometryInstance* const&) */

void __thiscall
std::__ndk1::
vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
::vector(undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        vector<mr::TriangleMeshGeometryInstance*,std::__ndk1::allocator<mr::TriangleMeshGeometryInstance*>>
        *this,ulong param_10,undefined8 *param_11,undefined8 param_12,undefined8 param_13,
        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10 != 0) {
                    /* try { // try from 0045f46c to 0045f46f has its CatchHandler @ 0045f4a0 */
    __vallocate(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                param_11,param_12,param_13,param_14,param_15,param_16);
    puVar1 = *(undefined8 **)(this + 8);
    lVar3 = param_10 << 3;
    puVar2 = puVar1;
    do {
      lVar3 = lVar3 + -8;
      *puVar2 = *param_11;
      puVar2 = puVar2 + 1;
    } while (lVar3 != 0);
    *(undefined8 **)(this + 8) = puVar1 + param_10;
  }
  return;
}


// ==== 004579cc  std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>::__move_range  size=176

/* std::__ndk1::vector<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, std::__ndk1::allocator<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >
   >::__move_range(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
::__move_range(vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
               *this,long param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  byte *pbVar2;
  long lVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  pbVar2 = *(byte **)(this + 8);
  lVar3 = (long)pbVar2 - param_3;
  pbVar5 = pbVar2;
  for (puVar4 = (undefined8 *)(param_1 + lVar3); puVar4 < param_2; puVar4 = puVar4 + 3) {
    uVar7 = puVar4[1];
    uVar6 = *puVar4;
    *(undefined8 *)(pbVar5 + 0x10) = puVar4[2];
    *(undefined8 *)(pbVar5 + 8) = uVar7;
    *(undefined8 *)pbVar5 = uVar6;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    pbVar5 = pbVar5 + 0x18;
  }
  *(byte **)(this + 8) = pbVar5;
  if (lVar3 != 0) {
    lVar3 = (lVar3 >> 3) * 8;
    do {
      pbVar5 = pbVar2 + -0x18;
      if ((*pbVar5 & 1) != 0) {
        operator_delete(*(void **)(pbVar2 + -8));
      }
      lVar1 = param_1 + lVar3;
      uVar7 = *(undefined8 *)(lVar1 + -0x10);
      uVar6 = *(undefined8 *)(lVar1 + -0x18);
      lVar3 = lVar3 + -0x18;
      *(undefined8 *)(pbVar2 + -8) = *(undefined8 *)(lVar1 + -8);
      *(undefined8 *)(pbVar2 + -0x10) = uVar7;
      *(undefined8 *)pbVar5 = uVar6;
      *(undefined2 *)(lVar1 + -0x18) = 0;
      pbVar2 = pbVar5;
    } while (lVar3 != 0);
  }
  return;
}


// ==== 00457c60  std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>::__swap_out_circular_buffer  size=200

/* std::__ndk1::vector<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, std::__ndk1::allocator<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > >&>&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
::__swap_out_circular_buffer
          (vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
           *this,undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  puVar3 = *(undefined8 **)this;
  lVar1 = param_1[1];
  puVar4 = param_2;
  if (puVar3 != param_2) {
    do {
      uVar6 = puVar4[-2];
      uVar5 = puVar4[-3];
      *(undefined8 *)(lVar1 + -8) = puVar4[-1];
      *(undefined8 *)(lVar1 + -0x10) = uVar6;
      *(undefined8 *)(lVar1 + -0x18) = uVar5;
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      puVar4[-3] = 0;
      puVar4 = puVar4 + -3;
      lVar1 = param_1[1] + -0x18;
      param_1[1] = lVar1;
    } while (puVar3 != puVar4);
  }
  puVar4 = *(undefined8 **)(this + 8);
  if (puVar4 != param_2) {
    puVar3 = (undefined8 *)param_1[2];
    do {
      uVar6 = param_2[1];
      uVar5 = *param_2;
      puVar3[2] = param_2[2];
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
      param_2[1] = 0;
      param_2[2] = 0;
      puVar2 = param_2 + 3;
      *param_2 = 0;
      puVar3 = (undefined8 *)(param_1[2] + 0x18);
      param_1[2] = puVar3;
      param_2 = puVar2;
    } while (puVar4 != puVar2);
    lVar1 = param_1[1];
  }
  uVar5 = *(undefined8 *)this;
  *(long *)this = lVar1;
  param_1[1] = uVar5;
  uVar5 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar5;
  uVar5 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar5;
  *param_1 = param_1[1];
  return;
}


// ==== 00457838  std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>::insert  size=384

/* std::__ndk1::vector<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, std::__ndk1::allocator<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >
   >::insert(std::__ndk1::__wrap_iter<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const*>,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&&)
    */

byte * __thiscall
std::__ndk1::
vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
::insert(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
        *this,byte *param_10,undefined8 *param_11,undefined8 param_12,undefined8 param_13,
        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  long lVar2;
  undefined1 auVar3 [16];
  vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
  *pvVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  __split_buffer<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>&>
  a_Stack_70 [40];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar7 = *(long *)this;
  pbVar1 = *(byte **)(this + 8);
  lVar5 = (long)param_10 - lVar7 >> 3;
  lVar9 = lVar5 * -0x5555555555555555;
  if (pbVar1 < *(byte **)(this + 0x10)) {
    if (param_10 == pbVar1) {
      uVar11 = param_11[1];
      uVar10 = *param_11;
      *(undefined8 *)(param_10 + 0x10) = param_11[2];
      *(undefined8 *)(param_10 + 8) = uVar11;
      *(undefined8 *)param_10 = uVar10;
      param_11[1] = 0;
      param_11[2] = 0;
      *param_11 = 0;
      *(byte **)(this + 8) = param_10 + 0x18;
    }
    else {
      __move_range(this,(long)param_10,(undefined8 *)pbVar1,(long)(param_10 + 0x18));
      if ((*param_10 & 1) != 0) {
        operator_delete(*(void **)(lVar7 + lVar5 * 8 + 0x10));
      }
      uVar11 = param_11[1];
      uVar10 = *param_11;
      *(undefined8 *)(param_10 + 0x10) = param_11[2];
      *(undefined8 *)(param_10 + 8) = uVar11;
      *(undefined8 *)param_10 = uVar10;
      *(undefined2 *)param_11 = 0;
    }
  }
  else {
    uVar6 = ((long)pbVar1 - lVar7 >> 3) * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar6) {
                    /* WARNING: Subroutine does not return */
      __vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                 pbVar1,param_12,param_13,param_14,param_15,param_16);
    }
    lVar7 = (long)*(byte **)(this + 0x10) - lVar7 >> 3;
    uVar8 = lVar7 * 0x5555555555555556;
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
    pvVar4 = this + 0x10;
    if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
      uVar6 = 0xaaaaaaaaaaaaaaa;
    }
    auVar3 = FUN_002d2468(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (undefined8 *)a_Stack_70,uVar6,lVar9,pvVar4,param_13,param_14,param_15,
                          param_16);
                    /* try { // try from 00457934 to 0045794f has its CatchHandler @ 004579b8 */
    __split_buffer<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>&>
    ::push_back(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,a_Stack_70,param_11,
                lVar9,pvVar4,param_13,param_14,param_15,param_16);
    param_10 = (byte *)__swap_out_circular_buffer
                                 (this,(undefined8 *)a_Stack_70,(undefined8 *)param_10);
    FUN_002d24e4((undefined8 *)a_Stack_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return param_10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00449100  std::__ndk1::vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>::__vallocate  size=68

/* std::__ndk1::vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic const,
   folly::dynamic> const>,
   std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic const,
   folly::dynamic> const> > >::__vallocate(unsigned long) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>
::__vallocate(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>
             *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
             undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 >> 0x3d == 0) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 << 3,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00448f18  std::__ndk1::vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>::vector<folly::dynamic::const_item_iterator>  size=136

/* std::__ndk1::vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic const,
   folly::dynamic> const>,
   std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic const,
   folly::dynamic> const> >
   >::vector<folly::dynamic::const_item_iterator>(folly::dynamic::const_item_iterator,
   std::__ndk1::enable_if<__is_cpp17_forward_iterator<folly::dynamic::const_item_iterator>::value&&is_constructible<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic
   const, folly::dynamic> const>,
   std::__ndk1::iterator_traits<folly::dynamic::const_item_iterator>::reference>::value,
   folly::dynamic::const_item_iterator>::type) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>
::vector<folly::dynamic::const_item_iterator>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>,std::__ndk1::allocator<std::__ndk1::reference_wrapper<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const>>>
          *this,long *param_10,long *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  plVar2 = (long *)*param_10;
  if (plVar2 != (long *)*param_11) {
    uVar1 = 0;
    do {
      plVar2 = (long *)*plVar2;
      uVar1 = uVar1 + 1;
    } while (plVar2 != (long *)*param_11);
                    /* try { // try from 00448f60 to 00448f67 has its CatchHandler @ 00448fa0 */
    __vallocate(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,uVar1,param_11,
                param_12,param_13,param_14,param_15,param_16);
    lVar4 = *param_11;
    plVar2 = *(long **)(this + 8);
    for (plVar3 = (long *)*param_10; plVar3 != (long *)lVar4; plVar3 = (long *)*plVar3) {
      *plVar2 = (long)(plVar3 + 2);
      plVar2 = plVar2 + 1;
    }
    *(long **)(this + 8) = plVar2;
  }
  return;
}


// ==== 00406ec0  std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>const&>  size=376

/* void std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData> >
   >::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>
   const&>(std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData> const&) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>const&>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
          *this,undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *puStack_70;
  void *local_68;
  vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
  *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar7 = *(undefined8 **)this;
  puVar9 = *(undefined8 **)(this + 8);
  lVar8 = (long)puVar9 - (long)puVar7 >> 4;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_60 = this + 0x10;
  uVar5 = *(long *)local_60 - (long)puVar7 >> 3;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x7fffffffffffffe < (ulong)(*(long *)local_60 - (long)puVar7 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    local_80 = (undefined8 *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_80 = (undefined8 *)
               operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 4,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  puStack_70 = (undefined8 *)((long)local_80 + lVar8 * 0x10);
  local_68 = (void *)((long)local_80 + uVar1 * 0x10);
  lVar8 = param_10[1];
  *puStack_70 = *param_10;
  puStack_70[1] = lVar8;
  local_78 = puStack_70;
  if (lVar8 != 0) {
    FUN_00506170(1,(long *)(lVar8 + 8));
    puVar7 = *(undefined8 **)this;
    puVar9 = *(undefined8 **)(this + 8);
  }
  puVar2 = puStack_70 + 2;
  puStack_70 = puVar9;
  if (puVar9 != puVar7) {
    do {
      puVar6 = puVar9 + -2;
      local_78[-2] = *puVar6;
      local_78[-1] = puVar9[-1];
      *puVar6 = 0;
      puVar9[-1] = 0;
      local_78 = local_78 + -2;
      puVar9 = puVar6;
    } while (puVar7 != puVar6);
    puVar9 = *(undefined8 **)this;
    puStack_70 = *(undefined8 **)(this + 8);
  }
  *(undefined8 **)this = local_78;
  *(undefined8 **)(this + 8) = puVar2;
  uVar4 = *(undefined8 *)(this + 0x10);
  *(void **)(this + 0x10) = local_68;
  local_80 = puVar9;
  local_78 = puVar9;
  local_68 = (void *)uVar4;
  __split_buffer<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>&>
  ::~__split_buffer((__split_buffer<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>&>
                     *)&local_80);
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00404558  std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>::reserve  size=268

/* std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData> >
   >::reserve(unsigned long) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
::reserve(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
         undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
         vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
         *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
         undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *puStack_60;
  long local_58;
  vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
  *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(this + 0x10);
  puVar6 = *(undefined8 **)this;
  if ((ulong)(lVar5 - (long)puVar6 >> 4) < param_10) {
    puVar7 = *(undefined8 **)(this + 8);
    local_50 = this + 0x10;
    if (param_10 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar3 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 << 4,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    lVar1 = (long)pvVar3 + ((long)puVar7 - (long)puVar6);
    lVar4 = lVar1;
    puStack_60 = puVar6;
    if ((long)puVar7 - (long)puVar6 != 0) {
      do {
        puVar8 = puVar7 + -2;
        *(undefined8 *)(lVar4 + -0x10) = *puVar8;
        *(undefined8 *)(lVar4 + -8) = puVar7[-1];
        *puVar8 = 0;
        puVar7[-1] = 0;
        lVar4 = lVar4 + -0x10;
        puVar7 = puVar8;
      } while (puVar6 != puVar8);
      puVar6 = *(undefined8 **)this;
      lVar5 = *(long *)(this + 0x10);
      puStack_60 = *(undefined8 **)(this + 8);
    }
    *(long *)this = lVar4;
    *(long *)(this + 8) = lVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar3 + param_10 * 0x10);
    local_70 = puVar6;
    local_68 = puVar6;
    local_58 = lVar5;
    __split_buffer<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>&>
    ::~__split_buffer((__split_buffer<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>&>
                       *)&local_70);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


