// ipc-sdk-telemetry-prefs part 9 of 10. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0047b840  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047bb10  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047bcc4  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   0047be78  ripc_impl_reflect_getMembersList_<void>  [symbol]
//   003a2300  rssdk::UpdateLocalSpaceSource  [tag]
//   003b90b0  rssdk::FeatureFidelity  [tag]
//   003b9130  rssdk::FeatureStatus  [tag]
//   003ba184  rssdk::PerformanceChangeLevel  [tag]
//   00445a1c  serialize  [symbol]
//   00476e3c  serialize  [symbol]
//   0047e10c  serialize  [symbol]
//   0047e614  serialize  [symbol]
//   0047ea00  serialize  [symbol]
//   0047eca4  serialize  [symbol]
//   0047ee8c  serialize  [symbol]
//   0047f450  serialize  [symbol]
//   0047f918  serialize  [symbol]
//   00480150  serialize  [symbol]
//   0048061c  serialize  [symbol]
//   00480a38  serialize  [symbol]
//   0048119c  serialize  [symbol]
//   004812b0  serialize  [symbol]
//   00488be0  setEventInSamplingConfigTag  [symbol]
//   00488bd4  setHasDownloadedSamplingConfigTag  [symbol]
//   004626b4  setJsonConfig  [symbol]
//   00462798  setJsonConfig  [symbol]
//   00468550  setJsonConfig  [symbol]
//   00427450  setRoomEntityType  [symbol]
//   004286e8  storage_type<unsigned_long>  [symbol]
//   002e2f90  string_view::substr  [tag]
//   00446a1c  stripComments  [symbol]
//   0044c920  system<std::__ndk1::atomic>  [symbol]
//   004eee34  system_category  [symbol]
//   0043fab8  system_error  [symbol]
//   004eef94  system_error  [symbol]
//   004ef044  system_error  [symbol]
//   004ef0f4  system_error  [symbol]
//   004ef1a8  system_error  [symbol]
//   004ef26c  system_error  [symbol]
//   004ef330  system_error  [symbol]
//   004a0ae8  system_error<>  [symbol]
//   0046a94c  target_type  [symbol]
//   0043fa7c  throw_exception<std::__ndk1::system_error>  [symbol]
//   0043fb9c  throw_exception_<folly::TypeError,char_const*,folly::dynamic::Type,folly::dynamic::Type>  [symbol]
//   0043fa40  throw_exception_<std::__ndk1::system_error,std::__ndk1::error_code>  [symbol]
//   004510f8  typeName  [symbol]
//   00451100  typeName  [symbol]
//   0049dd38  utf8_to_utf16  [symbol]
//   0049dbe8  vformat  [symbol]
//   0049db14  vsystem_error  [symbol]
//   004ffb70  what  [symbol]
//   0049df8c  write<char,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>  [symbol]
//   002ebbe0  FUN_002ebbe0  [none]
//   002f0bd0  FUN_002f0bd0  [none]
//   002f0cd0  FUN_002f0cd0  [none]
//   002f1c58  FUN_002f1c58  [none]
//   002f20c4  FUN_002f20c4  [none]
//   002f2e44  FUN_002f2e44  [none]
//   002f2e54  FUN_002f2e54  [none]
//   002f3258  FUN_002f3258  [none]
//   0030b280  FUN_0030b280  [none]
//   0031a420  FUN_0031a420  [none]
//   0031a578  FUN_0031a578  [none]
//   0031ad68  FUN_0031ad68  [none]
//   0031b260  FUN_0031b260  [none]
//   00326c18  FUN_00326c18  [none]
//   00326c24  FUN_00326c24  [none]
//   00326ce4  FUN_00326ce4  [none]
//   00326df0  FUN_00326df0  [none]
//   00326ef4  FUN_00326ef4  [none]
//   00327064  FUN_00327064  [none]
//   0033b2e8  FUN_0033b2e8  [none]
//   0033b36c  FUN_0033b36c  [none]
//   0033b474  FUN_0033b474  [none]
//   0033b5a8  FUN_0033b5a8  [none]
//   0033b6ec  FUN_0033b6ec  [none]
//   0033b738  FUN_0033b738  [none]
//   0033b878  FUN_0033b878  [none]
//   00341fb4  FUN_00341fb4  [none]
//   00342060  FUN_00342060  [none]
//   00342084  FUN_00342084  [none]
//   0034209c  FUN_0034209c  [none]
//   003420a4  FUN_003420a4  [none]
//   003420ac  FUN_003420ac  [none]
//   003420b4  FUN_003420b4  [none]
//   003420bc  FUN_003420bc  [none]
//   003420c4  FUN_003420c4  [none]
//   003420cc  FUN_003420cc  [none]
//   003420d4  FUN_003420d4  [none]
//   003420f8  FUN_003420f8  [none]
//   00342110  FUN_00342110  [none]
//   0034214c  FUN_0034214c  [none]
//   00342154  FUN_00342154  [none]
//   003bc41c  FUN_003bc41c  [none]
//   003bd10c  FUN_003bd10c  [none]
//   003bd154  FUN_003bd154  [none]
//   003bd404  FUN_003bd404  [none]
//   003c18bc  FUN_003c18bc  [none]
//   003c1fcc  FUN_003c1fcc  [none]
//   003c22d0  FUN_003c22d0  [none]
//   003c22e0  FUN_003c22e0  [none]
//   003e8ab0  FUN_003e8ab0  [none]
//   003e8ba0  FUN_003e8ba0  [none]
//   003e8c48  FUN_003e8c48  [none]
//   003e8d38  FUN_003e8d38  [none]
//   003e8dc4  FUN_003e8dc4  [none]
//   003e8eb4  FUN_003e8eb4  [none]
//   003e8f40  FUN_003e8f40  [none]
//   003e92d4  FUN_003e92d4  [none]
//   003e93c4  FUN_003e93c4  [none]
//   003e946c  FUN_003e946c  [none]
//   003e955c  FUN_003e955c  [none]
//   003eb418  FUN_003eb418  [none]
//   003eb4c0  FUN_003eb4c0  [none]
//   003eb798  FUN_003eb798  [none]
//   003eb9d0  FUN_003eb9d0  [none]
//   003ebb70  FUN_003ebb70  [none]
//   003ebeb0  FUN_003ebeb0  [none]
//   003ec050  FUN_003ec050  [none]
//   003ec530  FUN_003ec530  [none]
//   003ec6d0  FUN_003ec6d0  [none]
//   003eca10  FUN_003eca10  [none]

// ==== 0047b840  ripc_impl_reflect_getMembersList_<void>  size=196

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrTriangleMeshImmutableCreateRequest_Client>)
    */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "indexElementSize";
  uStack_a0 = 0;
  local_98 = reflect::TypeInfoMgr<unsigned_char>::GetTypeInfo();
  local_90 = 0;
  local_88 = "windingOrder";
  uStack_80 = 4;
  local_78 = reflect::TypeInfoMgr<MrWindingOrder>::GetTypeInfo();
  local_70 = 0;
  local_68 = "vertexBuffer";
  uStack_60 = 8;
  local_58 = reflect::TypeInfoMgr<mr::SimpleSpan<float_const>>::GetTypeInfo();
  local_50 = 0;
  local_48 = "indexBuffer";
  uStack_40 = 0x18;
  local_38 = reflect::TypeInfoMgr<mr::SimpleSpan<unsigned_char_const>>::GetTypeInfo();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0047b8f4 to 0057b8fb has its CatchHandler @ 0047cc18 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047bb10  ripc_impl_reflect_getMembersList_<void>  size=196

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrTriangleMeshUpdateDataRequest>)
    */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 0047bb14 to 0057bb1b has its CatchHandler @ 0047cbc8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0047bb38 to 0057bb87 has its CatchHandler @ 0047cbb4 */
  local_a8 = "type";
  uStack_a0 = 0;
  local_98 = reflect::TypeInfoMgr<mr::MrMeshBufferOperationType>::GetTypeInfo();
  local_90 = 0;
  local_88 = "meshId";
  uStack_80 = 4;
  local_78 = FUN_003627dc();
  local_70 = 0;
  local_68 = "vertexBuffer";
  uStack_60 = 8;
  local_58 = FUN_003b9230();
                    /* try { // try from 0047bb88 to 0057bbef has its CatchHandler @ 0047b6f0 */
  local_50 = 0;
  local_48 = "indexBuffer";
  uStack_40 = 0x20;
  local_38 = FUN_003b9740();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047bcc4  ripc_impl_reflect_getMembersList_<void>  size=196

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrTriangleMeshUpdateDataRequest_Client>)
    */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "type";
  uStack_a0 = 0;
  local_98 = reflect::TypeInfoMgr<mr::MrMeshBufferOperationType>::GetTypeInfo();
                    /* try { // try from 0047bcf4 to 0057bcfb has its CatchHandler @ 0047cafc */
  local_90 = 0;
  local_88 = "meshId";
  uStack_80 = 4;
  local_78 = FUN_003627dc();
  local_70 = 0;
  local_68 = "vertexBuffer";
  uStack_60 = 8;
  local_58 = reflect::TypeInfoMgr<mr::SimpleSpan<float_const>>::GetTypeInfo();
  local_50 = 0;
  local_48 = "indexBuffer";
  uStack_40 = 0x18;
  local_38 = reflect::TypeInfoMgr<mr::SimpleSpan<unsigned_char_const>>::GetTypeInfo();
                    /* try { // try from 0047bd48 to 0057bd9b has its CatchHandler @ 0047cae8 */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047be78  ripc_impl_reflect_getMembersList_<void>  size=432

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<mr::MrCompositionLayerGeometryInstanceRequest>)
    */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 *local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "type";
  uStack_a0 = 0;
  if ((reflect::
       reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrGeometryInstanceOperationType>)::
       reflect_typeInfo & 1) == 0) {
                    /* try { // try from 0047bf64 to 0057bf73 has its CatchHandler @ 0047cc40 */
    iVar2 = __cxa_guard_acquire(&reflect::
                                 reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrGeometryInstanceOperationType>)
                                 ::reflect_typeInfo);
                    /* try { // try from 0047bf74 to 0057bf7f has its CatchHandler @ 0047ca94 */
    if (iVar2 != 0) {
                    /* try { // try from 0047bf84 to 0057bfe7 has its CatchHandler @ 0047ca78 */
      _DAT_00551cf0 = "::mr::MrGeometryInstanceOperationType";
      _DAT_00551cf8 = 1;
      DAT_00551d04 = 1;
      _DAT_00551d00 = 0x3d6e56df;
      reflect::
      reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrGeometryInstanceOperationType>)::
      reflect_typeInfo = &PTR_FUN_0050f730;
      __cxa_guard_release(&reflect::
                           reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrGeometryInstanceOperationType>)
                           ::reflect_typeInfo);
    }
  }
  local_98 = &reflect::
              reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<mr::MrGeometryInstanceOperationType>)
              ::reflect_typeInfo;
  local_90 = 0;
  local_88 = "layerId";
  uStack_80 = 4;
  local_78 = FUN_003627dc();
  local_70 = 0;
  local_68 = "meshId";
  uStack_60 = 8;
  local_58 = FUN_003627dc();
                    /* try { // try from 0047befc to 0057bf07 has its CatchHandler @ 0047caac */
  local_50 = 0;
                    /* try { // try from 0047bf08 to 0057bf3f has its CatchHandler @ 0047caa8 */
  local_48 = "transformation";
  uStack_40 = 0xc;
  if ((reflect::reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrMatrix4f>)::reflect_typeInfo & 1
      ) == 0) {
    iVar2 = __cxa_guard_acquire(&reflect::
                                 reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrMatrix4f>)::
                                 reflect_typeInfo);
    if (iVar2 != 0) {
      _DAT_00551d18 = "::MrMatrix4f";
      _DAT_00551d20 = 0x40;
      _DAT_00551d28 = 0xeddef27;
      DAT_00551d2c = 1;
      reflect::reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrMatrix4f>)::reflect_typeInfo =
           &PTR_FUN_0050f730;
      __cxa_guard_release(&reflect::reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrMatrix4f>)::
                           reflect_typeInfo);
    }
  }
  local_38 = &reflect::reflectGetTypeInfo(reflect::ReflectGetTypeInfoTag<MrMatrix4f>)::
              reflect_typeInfo;
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003a2300  FUN_003a2300  size=256

void FUN_003a2300(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  char *local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "Source";
  uStack_60 = 0;
  if (((DAT_00530898 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00530898), iVar2 != 0)) {
    DAT_00530880 = "rssdk::UpdateLocalSpaceSource";
    DAT_00530888 = 4;
    DAT_00530890 = 0xc41cdb4b;
    DAT_00530894 = 1;
    DAT_00530878 = &PTR_FUN_0050f730;
    __cxa_guard_release(&DAT_00530898);
  }
  local_58 = &DAT_00530878;
  local_50 = 0;
  local_48 = "RawFromLocalTilted";
  uStack_40 = 4;
  local_38 = FUN_003b8e10();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b90b0  FUN_003b90b0  size=128

undefined8 * FUN_003b90b0(void)

{
  int iVar1;
  
  if (((DAT_005308c0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005308c0), iVar1 != 0)) {
    DAT_005308a8 = "rssdk::FeatureFidelity";
    DAT_005308b0 = 4;
    DAT_005308b8 = 0x39ccedc6;
    DAT_005308bc = 1;
    DAT_005308a0 = &PTR_FUN_0050f730;
    __cxa_guard_release(&DAT_005308c0);
  }
  return &DAT_005308a0;
}


// ==== 003b9130  FUN_003b9130  size=128

undefined8 * FUN_003b9130(void)

{
  int iVar1;
  
  if (((DAT_005308e8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005308e8), iVar1 != 0)) {
    DAT_005308d0 = "rssdk::FeatureStatus";
    DAT_005308d8 = 4;
    DAT_005308e0 = 0xd3382db0;
    DAT_005308e4 = 1;
    DAT_005308c8 = &PTR_FUN_0050f730;
    __cxa_guard_release(&DAT_005308e8);
  }
  return &DAT_005308c8;
}


// ==== 003ba184  FUN_003ba184  size=128

undefined8 * FUN_003ba184(void)

{
  int iVar1;
  
  if (((DAT_00530ab8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00530ab8), iVar1 != 0)) {
    DAT_00530aa0 = "rssdk::PerformanceChangeLevel";
    DAT_00530aa8 = 4;
    DAT_00530ab0 = 0x63296a50;
    DAT_00530ab4 = 1;
    DAT_00530a98 = &PTR_FUN_0050f730;
    __cxa_guard_release(&DAT_00530ab8);
  }
  return &DAT_00530a98;
}


// ==== 00445a1c  serialize  size=124

/* folly::json::serialize(folly::dynamic const&, folly::json::serialization_opts const&) */

void __thiscall folly::json::serialize(json *this,dynamic *param_1,serialization_opts *param_2)

{
  long lVar1;
  undefined8 *in_x8;
  undefined1 local_48 [8];
  undefined4 *puStack_40;
  dynamic *local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  local_2c = 0;
  puStack_40 = (undefined4 *)0x0;
  if (param_1[3] != (dynamic)0x0) {
    puStack_40 = &local_2c;
  }
  local_38 = param_1;
  FUN_00445ab4(local_48,this,0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00476e3c  serialize  size=876

/* reflect::TypeInfo_ChainedStructBase::serialize(void*, reflect::Serializer&) */

undefined4 __thiscall
reflect::TypeInfo_ChainedStructBase::serialize
          (TypeInfo_ChainedStructBase *this,void *param_1,Serializer *param_2)

{
  void *pvVar1;
  long lVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  long lVar9;
  long *plVar10;
  int local_78;
  uint local_74;
  void *local_70;
  long local_68;
  
                    /* try { // try from 00476e5c to 00576e7f has its CatchHandler @ 00476e5c
                       catch() { ... } // from try @ 00476e5c with catch @ 00476e5c
                       catch() { ... } // from try @ 00476e88 with catch @ 00476e5c */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_2[8] == (Serializer)0x0) {
    pvVar7 = *(void **)param_1;
    local_74 = (uint)(pvVar7 != (void *)0x0);
    if (pvVar7 != (void *)0x0) {
      do {
        plVar10 = *(long **)(this + 0x40);
        local_70 = pvVar7;
        if (plVar10 == (long *)0x0) goto LAB_004771a0;
                    /* try { // try from 0047701c to 0057703f has its CatchHandler @ 0047701c
                       catch() { ... } // from try @ 0047701c with catch @ 0047701c
                       catch() { ... } // from try @ 00477048 with catch @ 0047701c */
        local_78 = (**(code **)(*plVar10 + 0x30))(plVar10,&local_70);
        local_70 = (void *)CONCAT44(local_70._4_4_,local_78);
        lVar5 = std::__ndk1::
                __hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
                ::find<int>((__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
                             *)(this + 0xe0),(int *)&local_70);
                    /* try { // try from 00477040 to 00577047 has its CatchHandler @ 00477060 */
        if ((lVar5 != 0) && (plVar10 = *(long **)(lVar5 + 0x18), plVar10 != (long *)0x0)) {
                    /* try { // try from 00477048 to 00577073 has its CatchHandler @ 0047701c */
          FUN_002f5ff8(param_2,&local_74,4);
                    /* catch() { ... } // from try @ 00477040 with catch @ 00477060 */
          FUN_002f5ff8(param_2,&local_78,4);
                    /* catch() { ... } // from try @ 0047709c with catch @ 00477074 */
          uVar4 = (**(code **)(*plVar10 + 0x28))(plVar10,pvVar7,param_2);
          if ((uVar4 & 1) == 0) {
            uVar3 = 0;
            goto LAB_00477164;
          }
        }
        plVar10 = *(long **)(this + 0xa0);
        local_70 = pvVar7;
        if (plVar10 == (long *)0x0) goto LAB_004771a0;
                    /* try { // try from 00477098 to 0057709b has its CatchHandler @ 004770a8 */
        pvVar7 = (void *)(**(code **)(*plVar10 + 0x30))(plVar10,&local_70);
                    /* try { // try from 0047709c to 005770bb has its CatchHandler @ 00477074 */
                    /* catch() { ... } // from try @ 00477098 with catch @ 004770a8 */
        local_74 = (uint)(pvVar7 != (void *)0x0);
      } while (pvVar7 != (void *)0x0);
    }
    FUN_002f5ff8(param_2,&local_74,4);
    uVar3 = 1;
    goto LAB_00477164;
  }
                    /* try { // try from 00476e80 to 00576e87 has its CatchHandler @ 00476ea0 */
                    /* try { // try from 00476e88 to 00576eb3 has its CatchHandler @ 00476e5c */
  local_74 = 0;
  uVar4 = FUN_002f5ff8(param_2,&local_74,4);
  uVar3 = 0;
  if ((uVar4 & 1) == 0) goto LAB_00477164;
  uVar3 = 1;
                    /* catch() { ... } // from try @ 00476e80 with catch @ 00476ea0 */
  if (local_74 == 0) {
    pvVar7 = (void *)0x0;
  }
  else {
                    /* catch() { ... } // from try @ 00476edc with catch @ 00476eb4 */
    pvVar7 = (void *)0x0;
    pvVar8 = (void *)0x0;
    do {
      local_78 = 0;
      uVar4 = FUN_002f5ff8(param_2,&local_78,4);
                    /* try { // try from 00476ed8 to 00576edb has its CatchHandler @ 00476ee8 */
      pvVar1 = pvVar7;
      if ((uVar4 & 1) == 0) goto joined_r0x004770c8;
                    /* try { // try from 00476edc to 00576efb has its CatchHandler @ 00476eb4 */
                    /* catch() { ... } // from try @ 00476ed8 with catch @ 00476ee8 */
      local_70 = (void *)CONCAT44(local_70._4_4_,local_78);
      lVar5 = std::__ndk1::
              __hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
              ::find<int>((__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
                           *)(this + 0xe0),(int *)&local_70);
      if ((lVar5 == 0) || (plVar10 = *(long **)(lVar5 + 0x18), plVar10 == (long *)0x0)) {
LAB_00476f74:
                    /* catch() { ... } // from try @ 00476f60 with catch @ 00476f80 */
        local_70 = (void *)((ulong)local_70 & 0xffffffff00000000);
        uVar4 = FUN_002f5ff8(param_2,&local_70,4);
        if ((uVar4 & 1) == 0) goto joined_r0x004770c8;
        lVar9 = (long)(int)local_70;
                    /* catch() { ... } // from try @ 00476fbc with catch @ 00476f94 */
        lVar5 = *(long *)(param_2 + 0x58);
        uVar4 = (**(code **)(*(long *)param_2 + 0x18))(param_2);
        if (uVar4 < (ulong)(lVar5 + lVar9)) {
          param_2[9] = (Serializer)0x1;
        }
        else {
                    /* try { // try from 00476fb8 to 00576fbb has its CatchHandler @ 00476fc8 */
                    /* try { // try from 00476fbc to 00576fdb has its CatchHandler @ 00476f94 */
          *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + lVar9;
        }
      }
      else {
        if ((long *)plVar10[0x10] == (long *)0x0) goto LAB_004771a0;
        pvVar6 = (void *)(**(code **)(*(long *)plVar10[0x10] + 0x30))();
        if (pvVar6 == (void *)0x0) goto LAB_00476f74;
        if (pvVar8 != (void *)0x0) {
          std::__ndk1::function<void(void*,void*)>::operator()
                    ((function<void(void*,void*)> *)(this + 0xb0),pvVar8,pvVar6);
        }
        pvVar1 = pvVar6;
                    /* try { // try from 00476f3c to 00576f5f has its CatchHandler @ 00476f3c
                       catch() { ... } // from try @ 00476f3c with catch @ 00476f3c
                       catch() { ... } // from try @ 00476f68 with catch @ 00476f3c */
        if (pvVar7 != (void *)0x0) {
          pvVar1 = pvVar7;
        }
        std::__ndk1::function<void(void*,int)>::operator()
                  ((function<void(void*,int)> *)(this + 0x50),pvVar6,local_78);
        std::__ndk1::function<void(void*,void*)>::operator()
                  ((function<void(void*,void*)> *)(this + 0xb0),pvVar6,(void *)0x0);
                    /* try { // try from 00476f60 to 00576f67 has its CatchHandler @ 00476f80 */
                    /* try { // try from 00476f68 to 00576f93 has its CatchHandler @ 00476f3c */
        uVar4 = (**(code **)(*plVar10 + 0x28))(plVar10,pvVar6,param_2);
        pvVar7 = pvVar1;
        pvVar8 = pvVar6;
        if ((uVar4 & 1) == 0) goto joined_r0x004770c8;
      }
                    /* catch() { ... } // from try @ 00476fb8 with catch @ 00476fc8 */
      uVar4 = FUN_002f5ff8(param_2,&local_74,4);
      pvVar1 = pvVar7;
      if ((uVar4 & 1) == 0) goto joined_r0x004770c8;
    } while (local_74 != 0);
    uVar3 = 1;
  }
  goto LAB_00477160;
joined_r0x004770c8:
  if (pvVar1 == (void *)0x0) goto LAB_00477150;
  plVar10 = *(long **)(this + 0x40);
  local_70 = pvVar1;
  if (plVar10 == (long *)0x0) {
LAB_004771a0:
                    /* WARNING: Subroutine does not return */
    FUN_002f6178();
  }
  uVar3 = (**(code **)(*plVar10 + 0x30))(plVar10,&local_70);
  local_70 = (void *)CONCAT44(local_70._4_4_,uVar3);
  lVar5 = std::__ndk1::
          __hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
          ::find<int>((__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
                       *)(this + 0xe0),(int *)&local_70);
  if (lVar5 == 0) {
    lVar5 = 0;
  }
  else {
                    /* try { // try from 004770fc to 0057711f has its CatchHandler @ 004770fc
                       catch() { ... } // from try @ 004770fc with catch @ 004770fc
                       catch() { ... } // from try @ 00477128 with catch @ 004770fc */
    lVar5 = *(long *)(lVar5 + 0x18);
  }
  plVar10 = *(long **)(this + 0xa0);
  local_70 = pvVar1;
  if (plVar10 == (long *)0x0) goto LAB_004771a0;
                    /* try { // try from 00477120 to 00577127 has its CatchHandler @ 00477140 */
  pvVar7 = (void *)(**(code **)(*plVar10 + 0x30))(plVar10,&local_70);
                    /* try { // try from 00477128 to 00577153 has its CatchHandler @ 004770fc */
  plVar10 = *(long **)(lVar5 + 0xb0);
  local_70 = pvVar1;
  if (plVar10 == (long *)0x0) goto LAB_004771a0;
                    /* catch() { ... } // from try @ 00477120 with catch @ 00477140 */
  (**(code **)(*plVar10 + 0x30))(plVar10,&local_70);
  pvVar1 = pvVar7;
  goto joined_r0x004770c8;
LAB_00477150:
  pvVar7 = (void *)0x0;
  uVar3 = 0;
LAB_00477160:
  *(void **)param_1 = pvVar7;
LAB_00477164:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00477178 to 0057717b has its CatchHandler @ 00477188 */
                    /* try { // try from 0047717c to 0057719b has its CatchHandler @ 00477154 */
                    /* catch() { ... } // from try @ 00477178 with catch @ 00477188 */
  return uVar3;
}


// ==== 0047e10c  serialize  size=324

/* reflect::TypeInfo_StdVector<XrVector3f>::serialize(void*, reflect::Serializer&) */

uint __thiscall
reflect::TypeInfo_StdVector<XrVector3f>::serialize
          (TypeInfo_StdVector<XrVector3f> *this,void *param_1,Serializer *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint local_4c;
  long local_48;
  
                    /* try { // try from 0047e120 to 0057e12b has its CatchHandler @ 0047e3dc */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0047e154 to 0057e15f has its CatchHandler @ 0047e3f4 */
  local_4c = (int)((ulong)(*(long *)((long)param_1 + 8) - *(long *)param_1) >> 2) * -0x55555555;
  uVar3 = FUN_002f5ff8(param_2,&local_4c,4);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
                    /* try { // try from 0047e180 to 0057e18b has its CatchHandler @ 0047e3d8 */
    if ((*(long *)((long)param_1 + 8) - *(long *)param_1 >> 2) * -0x5555555555555555 -
        (ulong)local_4c != 0) {
      std::__ndk1::vector<XrVector3f,std::__ndk1::allocator<XrVector3f>>::resize
                (param_1,(ulong)local_4c);
    }
    uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x20))();
    if ((uVar3 & 1) == 0) {
      if (local_4c != 0) {
        lVar4 = 0;
                    /* try { // try from 0047e1e0 to 0057e1eb has its CatchHandler @ 0047e3d4 */
        uVar3 = 0;
        do {
          uVar2 = (**(code **)(**(long **)(this + 0x20) + 0x28))
                            (*(long **)(this + 0x20),*(long *)param_1 + lVar4,param_2);
          if ((uVar2 & 1) == 0) break;
          uVar3 = uVar3 + 1;
                    /* try { // try from 0047e20c to 0057e217 has its CatchHandler @ 0047e3ec */
          lVar4 = lVar4 + 0xc;
        } while (uVar3 < local_4c);
        goto LAB_0047e220;
      }
    }
    else if (local_4c != 0) {
                    /* try { // try from 0047e1b4 to 0057e1bf has its CatchHandler @ 0047e3f0 */
      uVar2 = FUN_002f5ff8(param_2,*(undefined8 *)param_1,
                           *(long *)(*(long *)(this + 0x20) + 0x10) * (ulong)local_4c);
      goto LAB_0047e220;
    }
    uVar2 = 1;
  }
LAB_0047e220:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 0047e614  serialize  size=272

/* reflect::TypeInfo_SpanConst<XrVector3f const, 0>::serialize(void*, reflect::Serializer&) */

uint __thiscall
reflect::TypeInfo_SpanConst<XrVector3f_const,0>::serialize
          (TypeInfo_SpanConst<XrVector3f_const,0> *this,void *param_1,Serializer *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_2[8] == (Serializer)0x0) {
    plVar4 = *(long **)(this + 0x20);
    local_4c = (int)*(undefined8 *)((long)param_1 + 8);
    uVar3 = FUN_002f5ff8(param_2,&local_4c,4);
    if ((uVar3 & 1) != 0) {
      uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
      if ((uVar3 & 1) == 0) {
        if (local_4c < 1) {
                    /* try { // try from 0047e718 to 0057e71f has its CatchHandler @ 0047f424 */
          uVar2 = 1;
        }
        else {
          lVar5 = 0;
          lVar6 = 0;
          do {
            uVar2 = (**(code **)(*plVar4 + 0x28))(plVar4,*(long *)param_1 + lVar5,param_2);
            if ((uVar2 & 1) == 0) break;
            lVar6 = lVar6 + 1;
            lVar5 = lVar5 + 0xc;
          } while (lVar6 < local_4c);
        }
      }
      else {
        uVar2 = FUN_002f5ff8(param_2,*(undefined8 *)param_1,(long)(local_4c * (int)plVar4[2]));
      }
      goto LAB_0047e6a0;
    }
  }
  uVar2 = 0;
LAB_0047e6a0:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 0047ea00  serialize  size=284

/* reflect::TypeInfo_StdArray<float, 30000ul>::serialize(void*, reflect::Serializer&) */

uint __thiscall
reflect::TypeInfo_StdArray<float,30000ul>::serialize
          (TypeInfo_StdArray<float,30000ul> *this,void *param_1,Serializer *param_2)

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
  
                    /* try { // try from 0047ea08 to 0057ea17 has its CatchHandler @ 0047f430 */
                    /* try { // try from 0047ea18 to 0057ea23 has its CatchHandler @ 0047f394 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 30000;
  uVar3 = FUN_002f5ff8(param_2,&local_4c,4);
  if ((uVar3 & 1) == 0) {
LAB_0047eae8:
    uVar2 = 0;
  }
  else {
    uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x20))();
    if (((uVar3 & 1) == 0) || (local_4c != 30000)) {
      if (local_4c != 0) {
        uVar3 = 0;
        do {
          if (uVar3 >> 4 < 0x753) {
            plVar4 = *(long **)(this + 0x20);
            puVar6 = param_1;
          }
          else {
            plVar4 = *(long **)(this + 0x20);
            puVar6 = auStack_50;
          }
          uVar5 = (**(code **)(*plVar4 + 0x28))(plVar4,puVar6,param_2);
          if ((uVar5 & 1) == 0) goto LAB_0047eae8;
          uVar3 = uVar3 + 1;
          param_1 = (void *)((long)param_1 + 4);
        } while (uVar3 < local_4c);
      }
                    /* try { // try from 0047eae0 to 0057eaef has its CatchHandler @ 0047f430 */
      uVar2 = 1;
    }
    else {
                    /* try { // try from 0047ea80 to 0057eabf has its CatchHandler @ 0047f378 */
      uVar2 = FUN_002f5ff8(param_2,param_1,*(long *)(*(long *)(this + 0x20) + 0x10) * 30000);
    }
  }
                    /* try { // try from 0047eaf0 to 0057eb03 has its CatchHandler @ 0047f364 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047eca4  serialize  size=284

/* reflect::TypeInfo_StdArray<float, 10000ul>::serialize(void*, reflect::Serializer&) */

uint __thiscall
reflect::TypeInfo_StdArray<float,10000ul>::serialize
          (TypeInfo_StdArray<float,10000ul> *this,void *param_1,Serializer *param_2)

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
  local_4c = 10000;
  uVar3 = FUN_002f5ff8(param_2,&local_4c,4);
  if ((uVar3 & 1) == 0) {
LAB_0047ed8c:
    uVar2 = 0;
  }
  else {
    uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x20))();
                    /* try { // try from 0047ed0c to 0057ed1b has its CatchHandler @ 0047f2c8 */
    if (((uVar3 & 1) == 0) || (local_4c != 10000)) {
      if (local_4c != 0) {
        uVar3 = 0;
        do {
                    /* try { // try from 0047ed3c to 0057ed47 has its CatchHandler @ 0047f284 */
          if (uVar3 >> 4 < 0x271) {
            plVar4 = *(long **)(this + 0x20);
            puVar6 = param_1;
          }
          else {
            plVar4 = *(long **)(this + 0x20);
            puVar6 = auStack_50;
                    /* try { // try from 0047ed50 to 0057edcb has its CatchHandler @ 0047f268 */
          }
          uVar5 = (**(code **)(*plVar4 + 0x28))(plVar4,puVar6,param_2);
          if ((uVar5 & 1) == 0) goto LAB_0047ed8c;
          uVar3 = uVar3 + 1;
          param_1 = (void *)((long)param_1 + 4);
        } while (uVar3 < local_4c);
      }
      uVar2 = 1;
    }
    else {
                    /* try { // try from 0047ed20 to 0057ed27 has its CatchHandler @ 0047f2b4 */
                    /* try { // try from 0047ed2c to 0057ed33 has its CatchHandler @ 0047f29c */
      uVar2 = FUN_002f5ff8(param_2,param_1,*(long *)(*(long *)(this + 0x20) + 0x10) * 10000);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0047ee8c  serialize  size=204

/* reflect::TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC>::serialize(void*, reflect::Serializer&)
    */

uint __thiscall
reflect::TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC>::serialize
          (TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC> *this,void *param_1,Serializer *param_2)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)param_1;
  plVar3 = (long *)TypeInfoMgr<mr::MrPlayspaceScanOutput_IPC>::GetTypeInfo();
  local_3c = 0;
  if (param_2[8] == (Serializer)0x0) {
    local_3c = (uint)(lVar4 != 0);
    uVar2 = FUN_002f5ff8(param_2,&local_3c,4);
    if ((lVar4 == 0) || ((uVar2 & 1) == 0)) goto LAB_0047ef2c;
  }
  else {
    uVar2 = FUN_002f5ff8(param_2,&local_3c,4);
    if (((uVar2 & 1) == 0) || (local_3c == 0)) goto LAB_0047ef2c;
    if (lVar4 == 0) {
      uVar2 = 0;
      goto LAB_0047ef2c;
    }
  }
                    /* try { // try from 0047ef24 to 0057ef33 has its CatchHandler @ 0047f42c */
  uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,lVar4,param_2);
LAB_0047ef2c:
                    /* try { // try from 0047ef38 to 0057ef3f has its CatchHandler @ 0047f1f0 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 0047ef44 to 0057ef4b has its CatchHandler @ 0047f1d8 */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0047ef54 to 0057ef5f has its CatchHandler @ 0047f1c0 */
  __stack_chk_fail();
}


// ==== 0047f450  serialize  size=368

/* reflect::TypeInfo_CArray<unsigned char, 256ul>::serialize(void*, reflect::Serializer&) */

uint __thiscall
reflect::TypeInfo_CArray<unsigned_char,256ul>::serialize
          (TypeInfo_CArray<unsigned_char,256ul> *this,void *param_1,Serializer *param_2)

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
                    /* try { // try from 0047f494 to 0057f547 has its CatchHandler @ 0047f494
                       catch() { ... } // from try @ 0047f494 with catch @ 0047f494
                       catch() { ... } // from try @ 0047f594 with catch @ 0047f494
                       catch() { ... } // from try @ 0047f62c with catch @ 0047f494 */
  local_5c = 0x100;
  uVar3 = FUN_002f5ff8(param_2,&local_5c,4);
  if ((uVar3 & 1) == 0) {
LAB_0047f560:
    uVar2 = 0;
  }
  else {
    uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x20))();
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
          uVar4 = (**(code **)(**(long **)(this + 0x20) + 0x28))
                            (*(long **)(this + 0x20),pvVar5,param_2);
          if ((uVar4 & 1) == 0) goto LAB_0047f560;
          uVar3 = uVar3 - 1;
          pvVar5 = (void *)((long)pvVar5 + 1);
        } while (uVar3 != 0);
      }
      if (uVar6 < local_5c) {
        do {
          uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x28))
                            (*(long **)(this + 0x20),auStack_60,param_2);
                    /* try { // try from 0047f548 to 0057f573 has its CatchHandler @ 0047f6b8 */
          if ((uVar3 & 1) == 0) goto LAB_0047f560;
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_5c);
      }
      else {
                    /* try { // try from 0047f594 to 0057f613 has its CatchHandler @ 0047f494 */
        if (uVar2 < 0x100) {
          memset((void *)((long)param_1 + (ulong)uVar6),0,(ulong)(0xff - uVar6) + 1);
        }
      }
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_002f5ff8(param_2,param_1,*(long *)(*(long *)(this + 0x20) + 0x10) << 8);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0047f574 to 0057f57f has its CatchHandler @ 0047f6a8 */
                    /* try { // try from 0047f584 to 0057f593 has its CatchHandler @ 0047f674 */
  return uVar2 & 1;
}


// ==== 0047f918  serialize  size=376

/* reflect::TypeInfo_CArray<XrColor4f, 256ul>::serialize(void*, reflect::Serializer&) */

uint __thiscall
reflect::TypeInfo_CArray<XrColor4f,256ul>::serialize
          (TypeInfo_CArray<XrColor4f,256ul> *this,void *param_1,Serializer *param_2)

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
  uVar3 = FUN_002f5ff8(param_2,&local_5c,4);
  if ((uVar3 & 1) == 0) {
LAB_0047fa28:
    uVar2 = 0;
  }
  else {
    uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x20))();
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
          uVar4 = (**(code **)(**(long **)(this + 0x20) + 0x28))
                            (*(long **)(this + 0x20),pvVar5,param_2);
          if ((uVar4 & 1) == 0) goto LAB_0047fa28;
          uVar3 = uVar3 - 1;
          pvVar5 = (void *)((long)pvVar5 + 0x10);
        } while (uVar3 != 0);
      }
      if (uVar6 < local_5c) {
        do {
          uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x28))
                            (*(long **)(this + 0x20),auStack_70,param_2);
          if ((uVar3 & 1) == 0) goto LAB_0047fa28;
          uVar6 = uVar6 + 1;
        } while (uVar6 < local_5c);
      }
      else if (uVar2 < 0x100) {
                    /* try { // try from 0047fa68 to 0057faa7 has its CatchHandler @ 0047fa68
                       catch() { ... } // from try @ 0047fa68 with catch @ 0047fa68
                       catch() { ... } // from try @ 0047fae4 with catch @ 0047fa68 */
        memset((void *)((long)param_1 + (ulong)(uVar6 << 4)),0,(ulong)(0xff - uVar6) * 0x10 + 0x10);
      }
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_002f5ff8(param_2,param_1,*(long *)(*(long *)(this + 0x20) + 0x10) << 8);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 00480150  serialize  size=368

/* reflect::TypeInfo_CArray<unsigned char, 1048576ul>::serialize(void*, reflect::Serializer&) */

uint __thiscall
reflect::TypeInfo_CArray<unsigned_char,1048576ul>::serialize
          (TypeInfo_CArray<unsigned_char,1048576ul> *this,void *param_1,Serializer *param_2)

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
  
                    /* catch() { ... } // from try @ 0047fed0 with catch @ 00480150 */
                    /* catch() { ... } // from try @ 0048013c with catch @ 00480154 */
                    /* catch() { ... } // from try @ 0047fdfc with catch @ 00480158 */
                    /* catch() { ... } // from try @ 00480130 with catch @ 0048015c */
                    /* catch() { ... } // from try @ 00480070 with catch @ 00480160 */
                    /* catch() { ... } // from try @ 00480064 with catch @ 00480164 */
                    /* catch() { ... } // from try @ 00480058 with catch @ 00480168 */
                    /* catch() { ... } // from try @ 0048004c with catch @ 0048016c */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00480040 with catch @ 00480170 */
  local_58 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0047fccc with catch @ 00480174 */
                    /* catch() { ... } // from try @ 0047ffd4 with catch @ 00480178 */
                    /* catch() { ... } // from try @ 0047fcb4 with catch @ 0048017c */
                    /* catch() { ... } // from try @ 0047fc50 with catch @ 00480184 */
                    /* catch() { ... } // from try @ 00480088 with catch @ 0048018c
                       catch() { ... } // from try @ 004800b4 with catch @ 0048018c */
                    /* catch() { ... } // from try @ 0047fdac with catch @ 00480190 */
                    /* catch() { ... } // from try @ 0047fe54 with catch @ 00480194
                       catch() { ... } // from try @ 0047ff6c with catch @ 00480194
                       catch() { ... } // from try @ 00480028 with catch @ 00480194 */
  local_5c = 0x100000;
  uVar3 = FUN_002f5ff8(param_2,&local_5c,4);
  if ((uVar3 & 1) == 0) {
LAB_00480260:
    uVar2 = 0;
  }
  else {
                    /* try { // try from 004801a0 to 005801a3 has its CatchHandler @ 004801c4 */
                    /* try { // try from 004801a4 to 005801c7 has its CatchHandler @ 0047fb8c */
    uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x20))();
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
          uVar4 = (**(code **)(**(long **)(this + 0x20) + 0x28))
                            (*(long **)(this + 0x20),pvVar5,param_2);
          if ((uVar4 & 1) == 0) goto LAB_00480260;
          uVar3 = uVar3 - 1;
          pvVar5 = (void *)((long)pvVar5 + 1);
        } while (uVar3 != 0);
      }
      if (uVar6 < local_5c) {
        do {
          uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x28))
                            (*(long **)(this + 0x20),auStack_60,param_2);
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
                    /* catch() { ... } // from try @ 004801a0 with catch @ 004801c4 */
                    /* try { // try from 004801c8 to 005802e3 has its CatchHandler @ 004801c8
                       catch() { ... } // from try @ 004801c8 with catch @ 004801c8
                       catch() { ... } // from try @ 004807bc with catch @ 004801c8
                       catch() { ... } // from try @ 004808b8 with catch @ 004801c8 */
      uVar2 = FUN_002f5ff8(param_2,param_1,*(long *)(*(long *)(this + 0x20) + 0x10) << 0x14);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 0048061c  serialize  size=324

/* reflect::TypeInfo_StdVector<MrShaderUniformValue>::serialize(void*, reflect::Serializer&) */

uint __thiscall
reflect::TypeInfo_StdVector<MrShaderUniformValue>::serialize
          (TypeInfo_StdVector<MrShaderUniformValue> *this,void *param_1,Serializer *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = (int)((ulong)(*(long *)((long)param_1 + 8) - *(long *)param_1) >> 2) * -0xf0f0f0f;
                    /* try { // try from 00480674 to 00580683 has its CatchHandler @ 00480aa4 */
  uVar3 = FUN_002f5ff8(param_2,&local_4c,4);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
                    /* try { // try from 00480684 to 0058068f has its CatchHandler @ 00480984 */
                    /* try { // try from 00480690 to 005806e7 has its CatchHandler @ 00480968 */
    if ((*(long *)((long)param_1 + 8) - *(long *)param_1 >> 2) * -0xf0f0f0f0f0f0f0f -
        (ulong)local_4c != 0) {
      std::__ndk1::vector<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>>::resize
                (param_1,(ulong)local_4c);
    }
    uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x20))();
    if ((uVar3 & 1) == 0) {
      if (local_4c != 0) {
        lVar4 = 0;
        uVar3 = 0;
        do {
                    /* try { // try from 00480708 to 00580717 has its CatchHandler @ 00480aa4 */
          uVar2 = (**(code **)(**(long **)(this + 0x20) + 0x28))
                            (*(long **)(this + 0x20),*(long *)param_1 + lVar4,param_2);
          if ((uVar2 & 1) == 0) break;
                    /* try { // try from 00480718 to 00580723 has its CatchHandler @ 00480954 */
          uVar3 = uVar3 + 1;
          lVar4 = lVar4 + 0x44;
                    /* try { // try from 00480724 to 0058076f has its CatchHandler @ 00480938 */
        } while (uVar3 < local_4c);
        goto LAB_00480730;
      }
    }
    else if (local_4c != 0) {
      uVar2 = FUN_002f5ff8(param_2,*(undefined8 *)param_1,
                           *(long *)(*(long *)(this + 0x20) + 0x10) * (ulong)local_4c);
      goto LAB_00480730;
    }
    uVar2 = 1;
  }
LAB_00480730:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 00480a38  serialize  size=324

/* reflect::TypeInfo_StdVector<MrShaderUniformMetadata>::serialize(void*, reflect::Serializer&) */

uint __thiscall
reflect::TypeInfo_StdVector<MrShaderUniformMetadata>::serialize
          (TypeInfo_StdVector<MrShaderUniformMetadata> *this,void *param_1,Serializer *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint local_4c;
  long local_48;
  
                    /* catch() { ... } // from try @ 00480414 with catch @ 00480a40 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004803e8 with catch @ 00480a5c */
                    /* catch() { ... } // from try @ 004803b8 with catch @ 00480a74 */
                    /* catch() { ... } // from try @ 00480390 with catch @ 00480a7c */
                    /* catch() { ... } // from try @ 00480364 with catch @ 00480a84 */
  local_4c = (int)((ulong)(*(long *)((long)param_1 + 8) - *(long *)param_1) >> 2) * -0xf0f0f0f;
                    /* catch() { ... } // from try @ 00480340 with catch @ 00480a8c */
  uVar3 = FUN_002f5ff8(param_2,&local_4c,4);
                    /* catch() { ... } // from try @ 00480310 with catch @ 00480a94 */
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 004802e4 with catch @ 00480a9c */
                    /* catch() { ... } // from try @ 004803d8 with catch @ 00480aa4
                       catch() { ... } // from try @ 0048046c with catch @ 00480aa4
                       catch() { ... } // from try @ 00480574 with catch @ 00480aa4
                       catch() { ... } // from try @ 004805ec with catch @ 00480aa4
                       catch() { ... } // from try @ 00480674 with catch @ 00480aa4
                       catch() { ... } // from try @ 00480708 with catch @ 00480aa4
                       catch() { ... } // from try @ 00480790 with catch @ 00480aa4 */
    if ((*(long *)((long)param_1 + 8) - *(long *)param_1 >> 2) * -0xf0f0f0f0f0f0f0f -
        (ulong)local_4c != 0) {
      std::__ndk1::vector<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>>::
      resize(param_1,(ulong)local_4c);
    }
    uVar3 = (**(code **)(**(long **)(this + 0x20) + 0x20))();
    if ((uVar3 & 1) == 0) {
      if (local_4c != 0) {
        lVar4 = 0;
        uVar3 = 0;
        do {
                    /* try { // try from 00480b28 to 00580c47 has its CatchHandler @ 00480b28
                       catch() { ... } // from try @ 00480b28 with catch @ 00480b28
                       catch() { ... } // from try @ 00480fdc with catch @ 00480b28
                       catch() { ... } // from try @ 004810b8 with catch @ 00480b28 */
          uVar2 = (**(code **)(**(long **)(this + 0x20) + 0x28))
                            (*(long **)(this + 0x20),*(long *)param_1 + lVar4,param_2);
          if ((uVar2 & 1) == 0) break;
          uVar3 = uVar3 + 1;
          lVar4 = lVar4 + 0x44;
        } while (uVar3 < local_4c);
        goto LAB_00480b4c;
      }
    }
    else if (local_4c != 0) {
      uVar2 = FUN_002f5ff8(param_2,*(undefined8 *)param_1,
                           *(long *)(*(long *)(this + 0x20) + 0x10) * (ulong)local_4c);
      goto LAB_00480b4c;
    }
    uVar2 = 1;
  }
LAB_00480b4c:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 0048119c  serialize  size=272

/* reflect::TypeInfo_SpanConst<float const, 0>::serialize(void*, reflect::Serializer&) */

uint __thiscall
reflect::TypeInfo_SpanConst<float_const,0>::serialize
          (TypeInfo_SpanConst<float_const,0> *this,void *param_1,Serializer *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  int local_4c;
  long local_48;
  
                    /* catch() { ... } // from try @ 00480e14 with catch @ 004811b0 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_2[8] == (Serializer)0x0) {
                    /* catch() { ... } // from try @ 00480df8 with catch @ 004811cc */
    plVar4 = *(long **)(this + 0x20);
                    /* catch() { ... } // from try @ 00480d94 with catch @ 004811e0 */
    local_4c = (int)*(undefined8 *)((long)param_1 + 8);
    uVar3 = FUN_002f5ff8(param_2,&local_4c,4);
    if ((uVar3 & 1) != 0) {
                    /* catch() { ... } // from try @ 00480cf4 with catch @ 004811fc */
      uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
      if ((uVar3 & 1) == 0) {
        if (local_4c < 1) {
          uVar2 = 1;
        }
        else {
          lVar5 = 0;
          lVar6 = 0;
          do {
            uVar2 = (**(code **)(*plVar4 + 0x28))(plVar4,*(long *)param_1 + lVar5,param_2);
            if ((uVar2 & 1) == 0) break;
            lVar6 = lVar6 + 1;
            lVar5 = lVar5 + 4;
                    /* try { // try from 00481298 to 00581343 has its CatchHandler @ 00481298
                       catch() { ... } // from try @ 00481298 with catch @ 00481298
                       catch() { ... } // from try @ 0048138c with catch @ 00481298
                       catch() { ... } // from try @ 00481424 with catch @ 00481298 */
          } while (lVar6 < local_4c);
        }
      }
      else {
                    /* catch() { ... } // from try @ 00480cc4 with catch @ 00481214 */
                    /* catch() { ... } // from try @ 00480ca0 with catch @ 0048121c */
        uVar2 = FUN_002f5ff8(param_2,*(undefined8 *)param_1,(long)(local_4c * (int)plVar4[2]));
      }
      goto LAB_00481228;
    }
  }
                    /* catch() { ... } // from try @ 00480c70 with catch @ 00481224 */
  uVar2 = 0;
LAB_00481228:
                    /* catch() { ... } // from try @ 00480c48 with catch @ 0048122c */
                    /* catch() { ... } // from try @ 00480ce4 with catch @ 00481234
                       catch() { ... } // from try @ 00480de8 with catch @ 00481234
                       catch() { ... } // from try @ 00480e70 with catch @ 00481234
                       catch() { ... } // from try @ 00480f0c with catch @ 00481234
                       catch() { ... } // from try @ 00480fb0 with catch @ 00481234 */
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 004812b0  serialize  size=264

/* reflect::TypeInfo_SpanConst<unsigned char const, 0>::serialize(void*, reflect::Serializer&) */

uint __thiscall
reflect::TypeInfo_SpanConst<unsigned_char_const,0>::serialize
          (TypeInfo_SpanConst<unsigned_char_const,0> *this,void *param_1,Serializer *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (param_2[8] == (Serializer)0x0) {
    plVar4 = *(long **)(this + 0x20);
    local_4c = (int)*(undefined8 *)((long)param_1 + 8);
    uVar3 = FUN_002f5ff8(param_2,&local_4c,4);
    if ((uVar3 & 1) != 0) {
      uVar3 = (**(code **)(*plVar4 + 0x20))(plVar4);
      if ((uVar3 & 1) == 0) {
                    /* try { // try from 0048136c to 00581377 has its CatchHandler @ 0048149c */
        if (local_4c < 1) {
          uVar2 = 1;
        }
        else {
          lVar5 = 0;
          do {
                    /* try { // try from 0048137c to 0058138b has its CatchHandler @ 00481468 */
                    /* try { // try from 0048138c to 0058140b has its CatchHandler @ 00481298 */
            uVar2 = (**(code **)(*plVar4 + 0x28))(plVar4,*(long *)param_1 + lVar5,param_2);
            if ((uVar2 & 1) == 0) break;
            lVar5 = lVar5 + 1;
          } while (lVar5 < local_4c);
        }
      }
      else {
        uVar2 = FUN_002f5ff8(param_2,*(undefined8 *)param_1,(long)(local_4c * (int)plVar4[2]));
      }
      goto LAB_0048133c;
    }
  }
  uVar2 = 0;
LAB_0048133c:
                    /* try { // try from 00481344 to 0058136b has its CatchHandler @ 004814ac */
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 00488be0  setEventInSamplingConfigTag  size=12

/* TelemetryEventWrapper::setEventInSamplingConfigTag() */

void TelemetryEventWrapper::setEventInSamplingConfigTag(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00488bd4  setHasDownloadedSamplingConfigTag  size=12

/* TelemetryEventWrapper::setHasDownloadedSamplingConfigTag() */

void TelemetryEventWrapper::setHasDownloadedSamplingConfigTag(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 004626b4  setJsonConfig  size=200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::MrSessionMrService::setJsonConfig(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

int __thiscall mr::MrSessionMrService::setJsonConfig(MrSessionMrService *this,basic_string *param_1)

{
  int iVar1;
  long *plVar2;
  
                    /* try { // try from 004626c8 to 00562703 has its CatchHandler @ 004627c4 */
  std::__ndk1::mutex::lock((mutex *)(this + 0xe0));
  plVar2 = *(long **)(this + 0x28);
  if (plVar2 == (long *)0x0) {
    if ((_DAT_005270e8 & 0xf) != 0) {
                    /* try { // try from 0046274c to 00562787 has its CatchHandler @ 004627c4 */
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                           ::channel,DAT_005270e0,
                         "Cannot pass custom JSON config because the session is in a wrong state.",
                         0x47);
    }
    iVar1 = -5;
  }
  else {
    iVar1 = (**(code **)(*plVar2 + 0x78))(plVar2,param_1);
    if ((iVar1 < 0) && ((_DAT_005270e8 & 0xf) != 0)) {
                    /* try { // try from 0046270c to 00562747 has its CatchHandler @ 004627c8 */
      arvr::logging::detail::LogFormatter<MrResult>::fmtAndLog<MrResult>
                ((LogFormatter<MrResult> *)
                 &arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                  ::channel,1,"Setting custom JSON config failed with error code: {}",0x35,iVar1);
    }
  }
  std::__ndk1::mutex::unlock((mutex *)(this + 0xe0));
  return iVar1;
}


// ==== 00462798  setJsonConfig  size=8

/* non-virtual thunk to mr::MrSessionMrService::setJsonConfig(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall
mr::MrSessionMrService::setJsonConfig(MrSessionMrService *this,basic_string *param_1)

{
  setJsonConfig(this + -0x18,param_1);
  return;
}


// ==== 00468550  setJsonConfig  size=292

/* mr::InternalServiceClientImpl::setJsonConfig(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

undefined4 __thiscall
mr::InternalServiceClientImpl::setJsonConfig(InternalServiceClientImpl *this,basic_string *param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  ulong local_48 [2];
  void *local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0046856c to 0056856f has its CatchHandler @ 00468648 */
  local_2c = 0xffffffff;
  local_48[0] = 0;
  local_48[1] = 0;
  local_38 = (void *)0x0;
                    /* try { // try from 00468584 to 005685ab has its CatchHandler @ 00468640 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            local_48,param_1);
  uVar1 = (ulong)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if (uVar1 + 1 < 0x1000) {
    uVar4 = MrServiceIPCClient::instance();
                    /* try { // try from 004685b4 to 005685cf has its CatchHandler @ 00468648 */
    iVar3 = MrServiceIPCClient::MrSetJsonConfigTraced(uVar4,local_48,&local_2c,2,0,0);
    uVar5 = local_2c;
    if (iVar3 != 0) {
                    /* try { // try from 004685d0 to 00568683 has its CatchHandler @ 00468430 */
      if (iVar3 == 9) {
        if ((DAT_005270e8 & 0xf) != 0) {
          arvr::logging::log(1,arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                               ::channel,DAT_005270e0,
                             "InternalServiceClientImpl: MrSetJsonConfig FAILED: not permitted",0x40
                            );
        }
        uVar5 = 0xfffffff5;
      }
      else {
        if ((DAT_005270e8 & 0xf) != 0) {
          arvr::logging::log(1,arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)82,(char)95,(char)80,(char)84,(char)0>>
                               ::channel,DAT_005270e0,
                             "InternalServiceClientImpl: MrSetJsonConfig FAILED",0x31);
        }
        uVar5 = 0xfffffffa;
      }
    }
  }
  else {
    uVar5 = 0xfffffffd;
  }
                    /* catch() { ... } // from try @ 00468534 with catch @ 0046863c */
                    /* catch() { ... } // from try @ 00468584 with catch @ 00468640 */
  if ((local_48[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 00468508 with catch @ 00468644 */
                    /* catch() { ... } // from try @ 0046856c with catch @ 00468648
                       catch() { ... } // from try @ 004685b4 with catch @ 00468648 */
    operator_delete(local_38);
  }
  if (*(long *)(lVar2 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 00427450  setRoomEntityType  size=172

/* OVR::Guardian::SpatialAnchorPipeline::setRoomEntityType(unsigned int,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::setRoomEntityType
          (SpatialAnchorPipeline *this,uint param_1,basic_string *param_2)

{
  long lVar1;
  long lVar2;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(this + 0x20) + 0x100))(&local_48,*(long **)(this + 0x20),param_1);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (local_48 + 0xb0),param_2);
  forceWriteJsonFile(this);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004286e8  storage_type<unsigned_long>  size=44

/* gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const,
   18446744073709551615ul>::storage_type<gsl::details::extent_type<18446744073709551615ul>
   >::storage_type<unsigned long>(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const*,
   unsigned long) */

void __thiscall
gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::
storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>
          (storage_type<gsl::details::extent_type<18446744073709551615ul>> *this,Uuid *param_1,
          ulong param_2)

{
  *(ulong *)this = param_2;
  if ((param_2 != 0xffffffffffffffff) &&
     ((*(Uuid **)(this + 8) = param_1, param_1 != (Uuid *)0x0 || (param_2 == 0)))) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00333afc();
}


// ==== 002e2f90  FUN_002e2f90  size=184

undefined1  [16] FUN_002e2f90(long *param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  lVar2 = FUN_002e4914(param_1,"(",0);
  lVar3 = FUN_002e49d4(param_1,&DAT_00228720,lVar2 + -1);
  lVar4 = FUN_002e49d4(param_1,&DAT_00228720,lVar3 + -2);
  if (lVar4 == -1) {
    lVar3 = FUN_002e49d4(param_1," ",lVar3);
    uVar5 = lVar3 + 1;
  }
  else {
    uVar5 = lVar4 + 2;
  }
  uVar1 = param_1[1] - uVar5;
  if (uVar5 <= (ulong)param_1[1]) {
    if (lVar2 - uVar5 <= uVar1) {
      uVar1 = lVar2 - uVar5;
    }
    auVar6._8_8_ = uVar1;
    auVar6._0_8_ = *param_1 + uVar5;
    return auVar6;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4aac("string_view::substr");
}


// ==== 00446a1c  stripComments  size=608

/* folly::json::stripComments(folly::Range<char const*>) */

void folly::json::stripComments
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                *param_1,long param_2,long param_3)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  undefined1 uVar5;
  ulong uVar6;
  logic_error *plVar7;
  ulong uVar8;
  undefined *local_88;
  undefined *puStack_80;
  char *local_78;
  long lStack_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar3 = param_3 - param_2;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (uVar3 != 0) {
    uVar8 = 0;
    uVar5 = 0;
    lVar1 = param_2 + uVar3;
    do {
      local_78 = (char *)(param_2 + uVar8);
      lStack_70 = lVar1;
      switch(uVar5) {
      case 0:
        local_88 = &DAT_0022ae6f;
        puStack_80 = &DAT_0022ae71;
        uVar6 = FUN_00446cc0(&local_78,&local_88);
        if ((uVar6 & 1) == 0) {
          local_88 = &DAT_00228e3a;
          puStack_80 = &DAT_00228e3c;
          uVar6 = FUN_00446cc0(&local_78,&local_88);
          if ((uVar6 & 1) != 0) {
            uVar8 = uVar8 + 1;
            goto LAB_00446bb8;
          }
          uVar5 = *local_78 == '\"';
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    (param_1,*local_78);
        }
        else {
          uVar8 = uVar8 + 1;
LAB_00446af4:
          uVar5 = 2;
        }
        break;
      case 1:
        cVar2 = *local_78;
        if (cVar2 == '\\') {
          if (lVar1 - (long)local_78 == 1) {
            plVar7 = (logic_error *)__cxa_allocate_exception(0x10);
            std::logic_error::logic_error(plVar7,"Invalid JSONC: string is not terminated");
                    /* WARNING: Subroutine does not return */
            __cxa_throw(plVar7,&std::logic_error::typeinfo,std::logic_error::~logic_error);
          }
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    (param_1,'\\');
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    (param_1,local_78[1]);
          uVar8 = uVar8 + 1;
          uVar5 = 1;
        }
        else {
          uVar5 = cVar2 != '\"';
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    (param_1,cVar2);
        }
        break;
      case 2:
        if ((uVar8 != uVar3) && (*local_78 == '\n')) {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    (param_1,'\n');
          goto LAB_00446af4;
        }
        local_88 = &DAT_00228e40;
        puStack_80 = &DAT_00228e42;
        uVar6 = FUN_00446cc0(&local_78,&local_88);
        uVar5 = 0;
        if ((uVar6 & 1) == 0) {
          uVar5 = 2;
        }
        uVar8 = uVar8 + (uVar6 & 1);
        break;
      case 3:
        if (*local_78 == '\n') {
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::push_back
                    (param_1,'\n');
          uVar5 = 0;
        }
        else {
LAB_00446bb8:
          uVar5 = 3;
        }
        break;
      default:
        plVar7 = (logic_error *)__cxa_allocate_exception(0x10);
        std::logic_error::logic_error(plVar7,"Unknown comment state");
                    /* WARNING: Subroutine does not return */
        __cxa_throw(plVar7,&std::logic_error::typeinfo,std::logic_error::~logic_error);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar3);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0044c920  system<std::__ndk1::atomic>  size=160

/* folly::CacheLocality const& folly::CacheLocality::system<std::__ndk1::atomic>() */

CacheLocality * folly::CacheLocality::system<std::__ndk1::atomic>(void)

{
  CacheLocality *pCVar1;
  CacheLocality *pCVar2;
  CacheLocality *pCVar3;
  void *pvVar4;
  ulong extraout_x1;
  
  pCVar1 = DAT_0054bb98;
  if (DAT_0054bb98 == (CacheLocality *)0x0) {
    pCVar1 = operator_new(0x38);
    pCVar2 = (CacheLocality *)sysconf(0x60);
    pCVar3 = (CacheLocality *)0x20;
    if (0 < (long)pCVar2) {
      pCVar3 = pCVar2;
    }
    uniform(pCVar3,extraout_x1);
    pCVar3 = (CacheLocality *)FUN_00506050(0,pCVar1,&DAT_0054bb98);
    if (pCVar3 != (CacheLocality *)0x0) {
      pvVar4 = *(void **)(pCVar1 + 0x20);
      if (pvVar4 != (void *)0x0) {
        *(void **)(pCVar1 + 0x28) = pvVar4;
        operator_delete(pvVar4);
      }
      pvVar4 = *(void **)(pCVar1 + 8);
      if (pvVar4 != (void *)0x0) {
        *(void **)(pCVar1 + 0x10) = pvVar4;
        operator_delete(pvVar4);
      }
      operator_delete(pCVar1);
      pCVar1 = pCVar3;
    }
  }
  return pCVar1;
}


// ==== 004eee34  system_category  size=84

/* std::__ndk1::system_category() */

undefined8 * std::__ndk1::system_category(void)

{
  int iVar1;
  
                    /* try { // try from 004eee34 to 005eee87 has its CatchHandler @ 004eedf0 */
  if (((DAT_00565410 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00565410), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004eee2c with catch @ 004eee68 */
    DAT_00565408 = &PTR__error_category_0051f438;
    __cxa_guard_release(&DAT_00565410);
  }
  return &DAT_00565408;
}


// ==== 0043fab8  system_error  size=60

/* std::__ndk1::system_error::system_error(std::__ndk1::system_error const&) */

void __thiscall std::__ndk1::system_error::system_error(system_error *this,system_error *param_1)

{
  undefined8 uVar1;
  
  runtime_error::runtime_error((runtime_error *)this,(runtime_error *)param_1);
  *(undefined ***)this = &PTR__system_error_0051f370;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x10) = uVar1;
  return;
}


// ==== 004eef94  system_error  size=124

/* std::__ndk1::system_error::system_error(std::__ndk1::error_code, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall
std::__ndk1::system_error::system_error
          (system_error *this,undefined8 param_2,undefined8 param_3,basic_string *param_4)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  system_error local_38 [16];
  void *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_20 = param_2;
  uStack_18 = param_3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
            (local_50,param_4);
  __init(local_38,&local_20,local_50);
  runtime_error::runtime_error((runtime_error *)this,(basic_string *)local_38);
  if (((byte)local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  *(undefined8 *)(this + 0x18) = uStack_18;
  *(undefined8 *)(this + 0x10) = local_20;
  *(undefined ***)this = &PTR__system_error_0051f370;
                    /* try { // try from 004ef004 to 005ef00b has its CatchHandler @ 004ef108 */
                    /* try { // try from 004ef00c to 005ef12b has its CatchHandler @ 004eee88 */
  return;
}


// ==== 004ef044  system_error  size=124

/* std::__ndk1::system_error::system_error(std::__ndk1::error_code, char const*) */

void __thiscall
std::__ndk1::system_error::system_error
          (system_error *this,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  byte local_50 [16];
  void *local_40;
  system_error local_38 [16];
  void *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_20 = param_2;
  uStack_18 = param_3;
  FUN_002ca5f0(local_50,param_4);
  __init(local_38,&local_20,local_50);
  runtime_error::runtime_error((runtime_error *)this,(basic_string *)local_38);
  if (((byte)local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  *(undefined8 *)(this + 0x18) = uStack_18;
  *(undefined8 *)(this + 0x10) = local_20;
  *(undefined ***)this = &PTR__system_error_0051f370;
  return;
}


// ==== 004ef0f4  system_error  size=128

/* std::__ndk1::system_error::system_error(std::__ndk1::error_code) */

void __thiscall
std::__ndk1::system_error::system_error(system_error *this,undefined8 param_2,undefined8 param_3)

{
  byte local_50 [16];
  void *local_40;
  system_error local_38 [16];
  void *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_20 = param_2;
  uStack_18 = param_3;
                    /* catch() { ... } // from try @ 004ef004 with catch @ 004ef108 */
  FUN_002ca5f0(local_50,&DAT_00232a58);
  __init(local_38,&local_20,local_50);
                    /* try { // try from 004ef12c to 005ef16b has its CatchHandler @ 004ef12c
                       catch() { ... } // from try @ 004ef12c with catch @ 004ef12c
                       catch() { ... } // from try @ 004ef170 with catch @ 004ef12c */
  runtime_error::runtime_error((runtime_error *)this,(basic_string *)local_38);
  if (((byte)local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  *(undefined8 *)(this + 0x18) = uStack_18;
  *(undefined8 *)(this + 0x10) = local_20;
  *(undefined ***)this = &PTR__system_error_0051f370;
                    /* try { // try from 004ef16c to 005ef16f has its CatchHandler @ 004ef1a0 */
                    /* try { // try from 004ef170 to 005ef1bf has its CatchHandler @ 004ef12c */
  return;
}


// ==== 004ef1a8  system_error  size=144

/* std::__ndk1::system_error::system_error(int, std::__ndk1::error_category const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
std::__ndk1::system_error::system_error
          (system_error *this,int param_1,error_category *param_2,basic_string *param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  int local_48 [2];
  error_category *local_40;
  system_error local_38 [16];
  void *local_28;
  
  local_48[0] = param_1;
  local_40 = param_2;
                    /* try { // try from 004ef1c0 to 005ef1fb has its CatchHandler @ 004ef1c0
                       catch() { ... } // from try @ 004ef1c0 with catch @ 004ef1c0
                       catch() { ... } // from try @ 004ef204 with catch @ 004ef1c0 */
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
            (local_60,param_3);
  __init(local_38,local_48,local_60);
  runtime_error::runtime_error((runtime_error *)this,(basic_string *)local_38);
  if (((byte)local_38[0] & 1) != 0) {
                    /* try { // try from 004ef1fc to 005ef203 has its CatchHandler @ 004ef260 */
    operator_delete(local_28);
  }
                    /* try { // try from 004ef204 to 005ef273 has its CatchHandler @ 004ef1c0 */
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  *(int *)(this + 0x10) = param_1;
  *(error_category **)(this + 0x18) = param_2;
  *(undefined ***)this = &PTR__system_error_0051f370;
  return;
}


// ==== 004ef26c  system_error  size=144

/* std::__ndk1::system_error::system_error(int, std::__ndk1::error_category const&, char const*) */

void __thiscall
std::__ndk1::system_error::system_error
          (system_error *this,int param_1,error_category *param_2,char *param_3)

{
  byte local_60 [16];
  void *local_50;
  int local_48 [2];
  error_category *local_40;
  system_error local_38 [16];
  void *local_28;
  
  local_48[0] = param_1;
  local_40 = param_2;
                    /* try { // try from 004ef274 to 005ef2af has its CatchHandler @ 004ef274
                       catch() { ... } // from try @ 004ef274 with catch @ 004ef274
                       catch() { ... } // from try @ 004ef2b8 with catch @ 004ef274 */
  FUN_002ca5f0(local_60,param_3);
  __init(local_38,local_48,local_60);
                    /* try { // try from 004ef2b0 to 005ef2b7 has its CatchHandler @ 004ef314 */
  runtime_error::runtime_error((runtime_error *)this,(basic_string *)local_38);
                    /* try { // try from 004ef2b8 to 005ef327 has its CatchHandler @ 004ef274 */
  if (((byte)local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  *(int *)(this + 0x10) = param_1;
  *(error_category **)(this + 0x18) = param_2;
  *(undefined ***)this = &PTR__system_error_0051f370;
  return;
}


// ==== 004ef330  system_error  size=148

/* std::__ndk1::system_error::system_error(int, std::__ndk1::error_category const&) */

void __thiscall
std::__ndk1::system_error::system_error(system_error *this,int param_1,error_category *param_2)

{
  byte local_60 [16];
  void *local_50;
  int local_48 [2];
  error_category *local_40;
  system_error local_38 [16];
  void *local_28;
  
  local_48[0] = param_1;
  local_40 = param_2;
  FUN_002ca5f0(local_60,&DAT_00232a58);
  __init(local_38,local_48,local_60);
  runtime_error::runtime_error((runtime_error *)this,(basic_string *)local_38);
  if (((byte)local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  if ((local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  *(int *)(this + 0x10) = param_1;
  *(error_category **)(this + 0x18) = param_2;
  *(undefined ***)this = &PTR__system_error_0051f370;
  return;
}


// ==== 004a0ae8  system_error<>  size=76

/* std::__ndk1::system_error fmt::v8::system_error<>(int, fmt::v8::basic_format_string<char>) */

void fmt::v8::system_error<>(void)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  vsystem_error();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    /* try { // try from 004a0b20 to 005a0b2f has its CatchHandler @ 004a0dd0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004a0b30 to 005a0b3b has its CatchHandler @ 004a0d58 */
  __stack_chk_fail();
}


// ==== 0046a94c  target_type  size=12

/* std::__ndk1::__function::__func<mr::MrServiceIPCClient::InitClient(_JavaVM*, _JNIEnv*,
   _jobject*)::{lambda(MrEventDataBuffer const&)#1},
   std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*, _JNIEnv*,
   _jobject*)::{lambda(MrEventDataBuffer const&)#1}>, void (MrEventDataBuffer
   const&)>::target_type() const */

undefined **
std::__ndk1::__function::
__func<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::{lambda(MrEventDataBuffer_const&)#1},std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::{lambda(MrEventDataBuffer_const&)#1}>,void(MrEventDataBuffer_const&)>
::target_type(void)

{
  return &mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::
          {lambda(MrEventDataBuffer_const&)#1}::typeinfo;
}


// ==== 0043fa7c  throw_exception<std::__ndk1::system_error>  size=60

/* void folly::throw_exception<std::__ndk1::system_error>(std::__ndk1::system_error&&) */

void folly::throw_exception<std::__ndk1::system_error>(system_error *param_1)

{
  system_error *this;
  
  this = (system_error *)__cxa_allocate_exception(0x20);
  std::__ndk1::system_error::system_error(this,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&std::__ndk1::system_error::typeinfo,std::__ndk1::system_error::~system_error);
}


// ==== 0043fb9c  throw_exception_<folly::TypeError,char_const*,folly::dynamic::Type,folly::dynamic::Type>  size=104

/* void folly::detail::throw_exception_<folly::TypeError, char const*, folly::dynamic::Type,
   folly::dynamic::Type>(char const*, folly::dynamic::Type, folly::dynamic::Type) */

void folly::detail::
     throw_exception_<folly::TypeError,char_const*,folly::dynamic::Type,folly::dynamic::Type>
               (undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  byte local_48 [16];
  void *local_38;
  TypeError aTStack_30 [16];
  
  FUN_002ca5f0(local_48,param_1);
  TypeError::TypeError(aTStack_30,local_48,param_2,param_3);
  uVar1 = FUN_002e44f4(aTStack_30);
  std::runtime_error::~runtime_error((runtime_error *)aTStack_30);
  if ((local_48[0] & 1) != 0) {
    operator_delete(local_38);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0043fc04 to 0053fc07 has its CatchHandler @ 0043fc20 */
  _Unwind_Resume(uVar1);
}


// ==== 0043fa40  throw_exception_<std::__ndk1::system_error,std::__ndk1::error_code>  size=60

/* void folly::detail::throw_exception_<std::__ndk1::system_error,
   std::__ndk1::error_code>(std::__ndk1::error_code) */

void __thiscall
folly::detail::throw_exception_<std::__ndk1::system_error,std::__ndk1::error_code>
          (detail *this,undefined8 param_2)

{
  undefined8 extraout_x0;
  system_error asStack_40 [32];
  
  std::__ndk1::system_error::system_error(asStack_40,this,param_2);
  throw_exception<std::__ndk1::system_error>(asStack_40);
  std::__ndk1::system_error::~system_error(asStack_40);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 004510f8  typeName  size=8

/* folly::dynamic::typeName() const */

void __thiscall folly::dynamic::typeName(dynamic *this)

{
  typeName(*(undefined4 *)this);
  return;
}


// ==== 00451100  typeName  size=128

/* folly::dynamic::typeName(folly::dynamic::Type) */

undefined * folly::dynamic::typeName(uint param_1)

{
  long lVar1;
  basic_ostream *pbVar2;
  LogMessageFatal aLStack_28 [16];
  long local_18;
  
                    /* try { // try from 00451108 to 00551123 has its CatchHandler @ 004524e4 */
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  if (6 < param_1) {
                    /* try { // try from 00451158 to 00551173 has its CatchHandler @ 004524e0 */
    google::LogMessageFatal::LogMessageFatal(aLStack_28,"xplat/folly/dynamic.cpp",0x16f);
    pbVar2 = (basic_ostream *)google::LogMessage::stream((LogMessage *)aLStack_28);
    std::__ndk1::operator<<(pbVar2,"Check failed: 0 ");
                    /* WARNING: Subroutine does not return */
    google::LogMessageFatal::~LogMessageFatal(aLStack_28);
  }
                    /* try { // try from 00451124 to 00551147 has its CatchHandler @ 00451614 */
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return (&PTR_s_null_0021cf35_0x18_005191d8)[(int)param_1];
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00451174 to 00551197 has its CatchHandler @ 00451608 */
  __stack_chk_fail();
}


// ==== 0049dd38  utf8_to_utf16  size=340

/* fmt::v8::detail::utf8_to_utf16::utf8_to_utf16(fmt::v8::basic_string_view<char>) */

void __thiscall
fmt::v8::detail::utf8_to_utf16::utf8_to_utf16(utf8_to_utf16 *this,ulong param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  undefined4 *puVar3;
  long lVar4;
  undefined4 *puVar5;
  utf8_to_utf16 *local_68;
  undefined4 uStack_60;
  undefined3 uStack_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined ***)this = &PTR_grow_0051bdd0;
  *(utf8_to_utf16 **)(this + 8) = this + 0x20;
  *(undefined8 *)(this + 0x18) = 500;
  *(undefined8 *)(this + 0x10) = 0;
  uVar2 = param_2;
  local_68 = this;
  if (param_3 < 4) {
LAB_0049ddcc:
    lVar4 = (param_2 + param_3) - uVar2;
    if (lVar4 != 0) {
      uStack_5c = 0;
      uStack_60 = 0;
      __memcpy_chk(&uStack_60,uVar2,lVar4,7);
      puVar5 = &uStack_60;
      do {
        puVar3 = (undefined4 *)FUN_004a0864(&local_68,puVar5,uVar2);
        if (puVar3 == (undefined4 *)0x0) break;
        uVar2 = (long)puVar3 + (uVar2 - (long)puVar5);
        puVar5 = puVar3;
      } while ((long)puVar3 - (long)&uStack_60 < lVar4);
    }
  }
  else {
    do {
      if ((param_2 + param_3) - 3 <= uVar2) goto LAB_0049ddcc;
      uVar2 = FUN_004a0864(&local_68,uVar2,uVar2);
    } while (uVar2 != 0);
  }
  lVar4 = *(long *)(this + 0x10);
  uVar2 = lVar4 + 1;
  if (*(ulong *)(this + 0x18) < uVar2) {
    (*(code *)**(undefined8 **)this)(this);
    lVar4 = *(long *)(this + 0x10);
    uVar2 = lVar4 + 1;
  }
  *(ulong *)(this + 0x10) = uVar2;
  *(undefined4 *)(*(long *)(this + 8) + lVar4 * 4) = 0;
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0049dbe8  vformat  size=184

/* fmt::v8::vformat(fmt::v8::basic_string_view<char>,
   fmt::v8::basic_format_args<fmt::v8::basic_format_context<fmt::v8::appender, char> >) */

void fmt::v8::vformat(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                     undefined8 param_5)

{
  long lVar1;
  undefined *local_260;
  undefined1 *local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [504];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_260 = &DAT_00509f00;
  uStack_248 = 500;
  local_250 = 0;
  local_258 = auStack_240;
  FUN_0031c194(&local_260,param_2,param_3,param_4,param_5,0);
  FUN_002ecc50(param_1,&local_260);
  local_260 = &DAT_00509f00;
  if (local_258 != auStack_240) {
    operator_delete(local_258);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049db14  vsystem_error  size=184

/* fmt::v8::vsystem_error(int, fmt::v8::basic_string_view<char>,
   fmt::v8::basic_format_args<fmt::v8::basic_format_context<fmt::v8::appender, char> >) */

void fmt::v8::vsystem_error
               (system_error *param_1_00,undefined4 param_1,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined8 uVar2;
  byte local_70 [16];
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar2 = std::__ndk1::generic_category();
  vformat(local_70,param_3,param_4,param_5,param_6);
  std::__ndk1::system_error::system_error(param_1_00,param_1,uVar2,local_70);
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ffb70  what  size=12

/* std::bad_cast::what() const */

char * std::bad_cast::what(void)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ffb64 with catch @ 004ffb70
                        */
  return "std::bad_cast";
}


// ==== 0049df8c  write<char,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>  size=144

/* std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char> > fmt::v8::detail::write<char,
   std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char> >
   >(std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char> >, char const*) */

void fmt::v8::detail::write<char,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>
               (undefined8 param_1,char *param_2)

{
  long lVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  char local_40 [8];
  long local_38;
  
  pcVar3 = local_40;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 == (char *)0x0) {
                    /* try { // try from 0049dfd8 to 0059e12b has its CatchHandler @ 0049dfd8
                       catch() { ... } // from try @ 0049dfd8 with catch @ 0049dfd8
                       catch() { ... } // from try @ 0049e138 with catch @ 0049dfd8
                       catch() { ... } // from try @ 0049e174 with catch @ 0049dfd8 */
    pcVar4 = local_40 + 6;
    builtin_strncpy(local_40,"(null)",6);
  }
  else {
    sVar2 = strlen(param_2);
    pcVar4 = param_2 + sVar2;
    pcVar3 = param_2;
  }
  copy_str_noinline<char,char_const*,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>
            (pcVar3,pcVar4,param_1);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ebbe0  FUN_002ebbe0  size=412

void FUN_002ebbe0(mutex *param_1,undefined8 param_2,basic_string *param_3)

{
  char *pcVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *this;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  undefined8 local_70;
  ulong local_68 [2];
  void *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_50 = param_2;
  std::__ndk1::mutex::lock(param_1);
  local_68[0] = 0;
  local_68[1] = 0;
  local_58 = (void *)0x0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            local_68,param_3);
  local_70 = *(undefined8 *)(param_1 + 0x50);
  lVar4 = FUN_002ecef4(param_1 + 0x28,&local_50);
  if (lVar4 == 0) {
    local_78 = operator_new(0x50);
    *(undefined8 *)(local_78 + 8) = 0;
    *(undefined8 *)(local_78 + 0x10) = 0;
    *(undefined ***)local_78 = &PTR_FUN_00509ff0;
    local_80 = local_78 + 0x18;
    *(undefined8 *)(local_78 + 0x20) = 0;
    *(undefined8 *)local_80 = 0;
    *(undefined8 *)(local_78 + 0x48) = 0;
    *(undefined8 *)(local_78 + 0x30) = 0;
    *(undefined8 *)(local_78 + 0x28) = 0;
    *(undefined8 *)(local_78 + 0x40) = 0;
    *(undefined8 *)(local_78 + 0x38) = 0;
    FUN_002ece08(local_78 + 0x20,&local_70);
    FUN_002ed3e0(param_1 + 0x28,&local_50,&local_50,&local_80);
    this = local_78;
LAB_002ebd0c:
    if (this == (__shared_weak_count *)0x0) goto LAB_002ebd38;
    p_Var5 = this + 8;
  }
  else {
    pcVar2 = *(char **)(lVar4 + 0x18);
    this = *(__shared_weak_count **)(lVar4 + 0x20);
    if (this == (__shared_weak_count *)0x0) {
      if (pcVar2 == (char *)0x0) goto LAB_002ebd38;
LAB_002ebcd0:
      pcVar1 = pcVar2 + 8;
      if (*(ulong *)(pcVar2 + 0x30) < 0x28) {
        FUN_002ece08(pcVar1,&local_70);
      }
      else if (*pcVar2 == '\0') {
        FUN_002ece08(pcVar1,&local_70);
        FUN_002ece90(pcVar1);
      }
      goto LAB_002ebd0c;
    }
    p_Var5 = this + 8;
    FUN_00506170(1,p_Var5);
    if (pcVar2 != (char *)0x0) goto LAB_002ebcd0;
  }
  lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var5);
  if (lVar4 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
LAB_002ebd38:
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  std::__ndk1::mutex::unlock(param_1);
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002f0bd0  FUN_002f0bd0  size=256

void FUN_002f0bd0(undefined8 *param_1)

{
  param_1[2] = "automation";
  param_1[3] = "statusOutput";
  param_1[6] = "setFloorHeight";
  param_1[7] = &DAT_00224e65;
  param_1[0xc] = "roomCapture";
  param_1[0xd] = "overrideLMKState";
  param_1[0x10] = "trendingToDarkNotifShowWindow";
  param_1[0x11] = "trendingToDarkBufferTime";
  param_1[0x12] = "debugMenu";
  param_1[0x13] = "guardian_paused";
  param_1[4] = "inputReplay";
  param_1[5] = "guardianSetConfigParam";
  param_1[0x14] = "createSurfaceViaJson";
  *(undefined4 *)(param_1 + 0x19) = 0x3f800000;
  param_1[8] = "vrLog";
  param_1[9] = "debugDraw";
  param_1[10] = "settings";
  param_1[0xb] = "mrSurface";
  param_1[0xe] = "partialRoomCapture";
  param_1[0xf] = "fakeTrendingToDark";
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  *param_1 = &PTR_FUN_00509be0;
  param_1[1] = &PTR_FUN_00509c18;
  param_1[0x24] = 0;
  return;
}


// ==== 002f0cd0  FUN_002f0cd0  size=2856

void FUN_002f0cd0(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *local_9c8;
  undefined8 *puStack_9c0;
  undefined8 uStack_9b8;
  undefined4 local_9b0 [2];
  undefined1 auStack_9a8 [24];
  undefined4 local_990;
  undefined1 auStack_988 [24];
  undefined4 local_970;
  undefined1 auStack_968 [24];
  undefined4 local_950;
  undefined1 auStack_948 [24];
  undefined4 local_930;
  undefined1 auStack_928 [24];
  undefined4 local_910;
  undefined1 auStack_908 [24];
  undefined4 local_8f0;
  undefined1 auStack_8e8 [24];
  undefined4 local_8d0;
  undefined1 auStack_8c8 [24];
  undefined4 local_8b0;
  undefined1 auStack_8a8 [24];
  undefined4 local_890;
  undefined1 local_888 [24];
  undefined4 local_870;
  undefined1 auStack_868 [24];
  undefined4 local_850;
  undefined1 auStack_848 [24];
  undefined4 local_830;
  undefined1 auStack_828 [24];
  undefined4 local_810;
  undefined1 auStack_808 [24];
  undefined4 local_7f0;
  undefined1 auStack_7e8 [24];
  undefined4 local_7d0;
  undefined1 auStack_7c8 [24];
  undefined4 local_7b0;
  undefined1 auStack_7a8 [24];
  undefined4 local_790;
  undefined1 auStack_788 [24];
  undefined4 local_770;
  undefined1 auStack_768 [24];
  undefined4 local_750;
  undefined1 auStack_748 [24];
  undefined4 local_730;
  undefined1 auStack_728 [24];
  undefined4 local_710;
  undefined1 auStack_708 [24];
  undefined4 local_6f0;
  undefined1 auStack_6e8 [24];
  undefined4 local_6d0;
  undefined1 auStack_6c8 [24];
  undefined4 local_6b0;
  undefined1 auStack_6a8 [24];
  undefined4 local_690;
  undefined1 auStack_688 [24];
  undefined4 local_670;
  undefined1 auStack_668 [24];
  undefined4 local_650;
  undefined1 auStack_648 [24];
  undefined4 local_630;
  undefined1 auStack_628 [24];
  undefined4 local_610;
  undefined1 auStack_608 [24];
  undefined4 local_5f0;
  undefined1 auStack_5e8 [24];
  undefined4 local_5d0;
  undefined1 auStack_5c8 [24];
  undefined4 local_5b0;
  undefined1 auStack_5a8 [24];
  undefined4 local_590;
  undefined1 auStack_588 [24];
  undefined4 local_570;
  undefined1 auStack_568 [24];
  undefined4 local_550;
  undefined1 auStack_548 [24];
  undefined4 local_530;
  undefined1 auStack_528 [24];
  undefined4 local_510;
  undefined1 auStack_508 [24];
  undefined4 local_4f0;
  undefined1 auStack_4e8 [24];
  undefined4 local_4d0;
  undefined1 auStack_4c8 [24];
  undefined4 local_4b0;
  undefined1 auStack_4a8 [24];
  undefined4 local_490;
  undefined1 auStack_488 [24];
  undefined4 local_470;
  undefined1 auStack_468 [24];
  undefined4 local_450;
  undefined1 auStack_448 [24];
  undefined4 local_430;
  undefined1 auStack_428 [24];
  undefined4 local_410;
  undefined1 auStack_408 [24];
  undefined4 local_3f0;
  undefined1 auStack_3e8 [24];
  undefined4 local_3d0;
  undefined1 auStack_3c8 [24];
  undefined4 local_3b0;
  undefined1 auStack_3a8 [24];
  undefined4 local_390;
  undefined1 auStack_388 [24];
  undefined4 local_370;
  undefined1 auStack_368 [24];
  undefined4 local_350;
  undefined1 auStack_348 [24];
  undefined4 local_330;
  undefined1 auStack_328 [24];
  undefined4 local_310;
  undefined1 auStack_308 [24];
  undefined4 local_2f0;
  undefined1 auStack_2e8 [24];
  undefined4 local_2d0;
  undefined1 auStack_2c8 [24];
  undefined4 local_2b0;
  undefined1 auStack_2a8 [24];
  undefined4 local_290;
  undefined1 auStack_288 [24];
  undefined4 local_270;
  undefined1 auStack_268 [24];
  undefined4 local_250;
  undefined1 auStack_248 [24];
  undefined4 local_230;
  undefined1 auStack_228 [24];
  undefined4 local_210;
  undefined1 auStack_208 [24];
  undefined4 local_1f0;
  undefined1 auStack_1e8 [24];
  undefined4 local_1d0;
  undefined1 auStack_1c8 [24];
  undefined4 local_1b0;
  undefined1 auStack_1a8 [24];
  undefined4 local_190;
  undefined1 auStack_188 [24];
  undefined4 local_170;
  undefined1 auStack_168 [24];
  undefined4 local_150;
  undefined1 auStack_148 [24];
  undefined4 local_130;
  undefined1 auStack_128 [24];
  undefined4 local_110;
  undefined1 auStack_108 [24];
  undefined4 local_f0;
  undefined1 auStack_e8 [24];
  undefined4 local_d0;
  undefined1 auStack_c8 [24];
  undefined4 local_b0;
  undefined1 auStack_a8 [24];
  undefined4 local_90;
  undefined1 local_88 [24];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  param_1[9] = 0xffffffff;
  *param_1 = &PTR_FUN_0050b650;
  param_1[1] = &PTR_FUN_0050b708;
  param_1[0xb] = 0;
  puStack_9c0 = param_1 + 10;
  *puStack_9c0 = param_1 + 0xb;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  local_9c8 = param_1 + 0xd;
  *local_9c8 = param_1 + 0xe;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  *(undefined2 *)((long)param_1 + 0xa9) = 0;
  *(undefined1 *)((long)param_1 + 0xab) = 0;
  FUN_002ca5f0(param_1 + 0x16,&DAT_00232a58);
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = param_1 + 0x25;
  param_1[0x26] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0;
  local_9b0[0] = 0;
  FUN_002ca5f0(auStack_9a8,"Default");
  local_990 = 3;
  FUN_002ca5f0(auStack_988,"Upsell");
  local_970 = 4;
  FUN_002ca5f0(auStack_968,"LeftBounds");
  local_950 = 7;
  FUN_002ca5f0(auStack_948,"Surface");
  local_930 = 10;
  FUN_002ca5f0(auStack_928,"GuardianSetup");
  local_910 = 0xb;
  FUN_002ca5f0(auStack_908,"VerifyGuardian");
  local_8f0 = 0xc;
  FUN_002ca5f0(auStack_8e8,"PTWarning");
  local_8d0 = 0xd;
  FUN_002ca5f0(auStack_8c8,"TrackingLost");
  local_8b0 = 0xe;
  FUN_002ca5f0(auStack_8a8,"SPSError");
  local_890 = 0xf;
  FUN_002ca5f0(local_888,"DebugError");
  FUN_002f3a18(param_1 + 0x28,local_9b0,10,&uStack_9b8);
  lVar2 = 0x140;
  do {
    if ((*(byte *)((long)&local_9c8 + lVar2) & 1) != 0) {
      operator_delete(*(void **)((long)local_9b0 + lVar2 + -8));
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != 0);
  local_9b0[0] = 0xffffffff;
  FUN_002ca5f0(auStack_9a8,"DIALOG_INVALID");
  local_990 = 0;
  FUN_002ca5f0(auStack_988,"GUARDIAN_WELCOME");
  local_970 = 1;
  FUN_002ca5f0(auStack_968,"CONFIRM_FLOOR");
  local_950 = 2;
  FUN_002ca5f0(auStack_948,"DRAW_BOUNDARY");
  local_930 = 0x6a;
  FUN_002ca5f0(auStack_928,"BOUNDARY_MAX_POINTS_REACHED");
  local_910 = 3;
  FUN_002ca5f0(auStack_908,"BOUNDARY_SETUP_FAILED");
  local_8f0 = 4;
  FUN_002ca5f0(auStack_8e8,"SIZE_NOT_OPTIMAL");
  local_8d0 = 5;
  FUN_002ca5f0(auStack_8c8,"BOUNDARY_CONFIRM");
  local_8b0 = 7;
  FUN_002ca5f0(auStack_8a8,"BOUNDARY_COMPLETE");
  local_890 = 8;
  FUN_002ca5f0(local_888,"STATIONARY_COMPLETE");
  local_870 = 0x62;
  FUN_002ca5f0(auStack_868,"STATIONARY_COMPLETE_OBJECT_FOUND");
  local_850 = 9;
  FUN_002ca5f0(auStack_848,"BOUNDARY_COMPLETE_NOT_OPTIMAL");
  local_830 = 0x24;
  FUN_002ca5f0(auStack_828,"BOUNDARY_COMPLETE_PLAYSPACE_CLEAR");
  local_810 = 0x25;
  FUN_002ca5f0(auStack_808,"BOUNDARY_COMPLETE_PLAYSPACE_WARNING");
  local_7f0 = 0x5f;
  FUN_002ca5f0(auStack_7e8,"BOUNDARY_COMPLETE_PLAYSPACE_WARNING_REMOVED_CONFIRM_STEP_EXPERIMENT");
  local_7d0 = 10;
  FUN_002ca5f0(auStack_7c8,"LEFT_BOUNDS");
  local_7b0 = 0xb;
  FUN_002ca5f0(auStack_7a8,"LEFT_BOUNDS_STATIONARY");
  local_790 = 0xc;
  FUN_002ca5f0(auStack_788,"LEFT_BOUNDS_IN_BLACK");
  local_770 = 0xd;
  FUN_002ca5f0(auStack_768,"MAP_FOUND");
  local_750 = 0xe;
  FUN_002ca5f0(auStack_748,"MAP_RELOC");
  local_730 = 0xf;
  FUN_002ca5f0(auStack_728,"MAP_SETUP");
  local_710 = 0x26;
  FUN_002ca5f0(auStack_708,"MAP_FOUND_PLAYSPACE_WARNING");
  local_6f0 = 0x40;
  FUN_002ca5f0(auStack_6e8,"MAP_FOUND_WITH_SURFACES");
  local_6d0 = 0x11;
  FUN_002ca5f0(auStack_6c8,"TRACKING_LOST");
  local_6b0 = 0x12;
  FUN_002ca5f0(auStack_6a8,"TRACKING_TOO_BRIGHT");
  local_690 = 0x13;
  FUN_002ca5f0(auStack_688,"TRACKING_TOO_DARK");
  local_670 = 0x14;
  FUN_002ca5f0(auStack_668,"TRACKING_BAD_TEXTURE");
  local_650 = 0x15;
  FUN_002ca5f0(auStack_648,"TRACKING_LOST_CONTINUE");
  local_630 = 0x16;
  FUN_002ca5f0(auStack_628,"TRACKING_TOO_BRIGHT_CONTINUE");
  local_610 = 0x17;
  FUN_002ca5f0(auStack_608,"TRACKING_TOO_DARK_CONTINUE");
  local_5f0 = 0x18;
  FUN_002ca5f0(auStack_5e8,"TRACKING_BAD_TEXTURE_CONTINUE");
  local_5d0 = 0x19;
  FUN_002ca5f0(auStack_5c8,"TRACKING_LOST_QUIT");
  local_5b0 = 0x1a;
  FUN_002ca5f0(auStack_5a8,"TRACKING_TOO_BRIGHT_QUIT");
  local_590 = 0x1b;
  FUN_002ca5f0(auStack_588,"TRACKING_TOO_DARK_QUIT");
  local_570 = 0x1c;
  FUN_002ca5f0(auStack_568,"TRACKING_BAD_TEXTURE_QUIT");
  local_550 = 0x1e;
  FUN_002ca5f0(auStack_548,"PT_WARNING");
  local_530 = 0x1f;
  FUN_002ca5f0(auStack_528,"PT_WARNING_SETUP");
  local_510 = 0x27;
  FUN_002ca5f0(auStack_508,"COUCH_FOUND");
  local_4f0 = 0x28;
  FUN_002ca5f0(auStack_4e8,"DRAW_COUCH");
  local_4d0 = 0x29;
  FUN_002ca5f0(auStack_4c8,"CONFIRM_COUCH_CREATION");
  local_4b0 = 0x33;
  FUN_002ca5f0(auStack_4a8,"DESK_FOUND");
  local_490 = 0x34;
  FUN_002ca5f0(auStack_488,"DRAW_DESK");
  local_470 = 0x35;
  FUN_002ca5f0(auStack_468,"CONFIRM_DESK_CREATION");
  local_450 = 0x37;
  FUN_002ca5f0(auStack_448,"ADJUST_DESK_HEIGHT");
  local_430 = 0x3c;
  FUN_002ca5f0(auStack_428,"SWITCH_SPACE_ROOMSCALE");
  local_410 = 0x3d;
  FUN_002ca5f0(auStack_408,"SWITCH_SPACE_STATIONARY");
  local_3f0 = 0x3e;
  FUN_002ca5f0(auStack_3e8,"SWITCH_SPACE_COUCH");
  local_3d0 = 0x3f;
  FUN_002ca5f0(auStack_3c8,"SWITCH_SPACE_DESK");
  local_3b0 = 0x41;
  FUN_002ca5f0(auStack_3a8,"SURFACE_CREATION_CONTROLLERS_REQ");
  local_390 = 0x43;
  FUN_002ca5f0(auStack_388,"SWITCH_SPACE_DESK_QUIT_APP");
  local_370 = 0x54;
  FUN_002ca5f0(auStack_368,"ROOM_CAPTURE_NUX");
  local_350 = 0x55;
  FUN_002ca5f0(auStack_348,"ROOM_CAPTURE_END");
  local_330 = 0x56;
  FUN_002ca5f0(auStack_328,"ROOM_CAPTURE_PRIVACY");
  local_310 = 0x4a;
  FUN_002ca5f0(auStack_308,"ROOM_CAPTURE_FURNISHING_MENU");
  local_2f0 = 0x69;
  FUN_002ca5f0(auStack_2e8,"ROOM_CAPTURE_DRAW_SURFACE");
  local_2d0 = 0x48;
  FUN_002ca5f0(auStack_2c8,"ROOM_CAPTURE_REFINEMENT");
  local_2b0 = 0x52;
  FUN_002ca5f0(auStack_2a8,"ROOM_CAPTURE_EDIT_FURNISHING");
  local_290 = 99;
  FUN_002ca5f0(auStack_288,"ROOM_CAPTURE_SELECT_ROOM");
  local_270 = 0x4e;
  FUN_002ca5f0(auStack_268,"PARTIAL_ROOM_CAPTURE_MENU");
  local_250 = 0x50;
  FUN_002ca5f0(auStack_248,"DRAW_WALL_FOUR_POINT");
  local_230 = 0x58;
  FUN_002ca5f0(auStack_228,"ROOM_CAPTURE_EDIT_EDUCATION");
  local_210 = 0x59;
  FUN_002ca5f0(auStack_208,"TRY_MIXED_REALITY_APP");
  local_1f0 = 0x53;
  FUN_002ca5f0(auStack_1e8,"REFINE_WALLS");
  local_1d0 = 0x6b;
  FUN_002ca5f0(auStack_1c8,"REFINE_WALLS_EDUCATION");
  local_1b0 = 0x5c;
  FUN_002ca5f0(auStack_1a8,"TRY_SPACE_SENSE");
  local_190 = 0x5d;
  FUN_002ca5f0(auStack_188,"DEBUG_ERROR");
  local_170 = 0x5e;
  FUN_002ca5f0(auStack_168,"SCENE_RECOVERY_DRAW_WALLS");
  local_150 = 0x60;
  FUN_002ca5f0(auStack_148,"SCENE_RECOVERY_RELOC_FAILED");
  local_130 = 0x61;
  FUN_002ca5f0(auStack_128,"SCENE_RECOVERY_CONFIRM_ROOM");
  local_110 = 100;
  FUN_002ca5f0(auStack_108,"SCENE_RECOVERY_ADJUST_ROOM");
  local_f0 = 0x65;
  FUN_002ca5f0(auStack_e8,"GUARDIAN_NOT_SAVED");
  local_d0 = 0x66;
  FUN_002ca5f0(auStack_c8,"SCENE_RECOVERY_SELECT_ROOM");
  local_b0 = 0x67;
  FUN_002ca5f0(auStack_a8,"ROOM_CAPTURE_UNTITLED_ROOM_FOUND");
  local_90 = 0x68;
  FUN_002ca5f0(local_88,"ROOM_CAPTURE_LABEL_ROOM");
  FUN_002f3a90(param_1 + 0x2b,local_9b0,0x4a,&uStack_9b8);
  lVar2 = 0x940;
  do {
    if ((*(byte *)((long)&local_9c8 + lVar2) & 1) != 0) {
      operator_delete(*(void **)((long)local_9b0 + lVar2 + -8));
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != 0);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f1c58  FUN_002f1c58  size=892

void FUN_002f1c58(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined **local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 *local_e8;
  undefined ***local_e0;
  undefined **local_d0;
  code *pcStack_c8;
  undefined ***local_b0;
  undefined **local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined ***local_80;
  undefined **local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined ***local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  *param_1 = &PTR_FUN_0050c758;
  param_1[2] = 0x3f80000000000000;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  puVar4 = operator_new(0x120);
  *puVar4 = 0;
  *(undefined1 *)(puVar4 + 1) = 0;
  puVar4[8] = 0;
  puVar4[7] = 0;
  puVar4[10] = 0;
  puVar4[9] = 0;
  *(undefined4 *)(puVar4 + 0xb) = 0;
  puVar4[0x10] = 0;
  puVar4[0x16] = 0;
  puVar4[0x1c] = 0;
  puVar4[0x22] = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  puVar4[5] = 0;
  puVar4[4] = 0;
  *(undefined1 *)(puVar4 + 6) = 0;
  param_1[8] = puVar4;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  *(undefined8 *)((long)param_1 + 0x174) = 0;
  *(undefined8 *)((long)param_1 + 0x16c) = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  *(undefined8 *)((long)param_1 + 0x15e) = 0;
  *(undefined8 *)((long)param_1 + 0x156) = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  puVar4 = param_1 + 0x14d;
  *(undefined4 *)(param_1 + 0x13a) = 0;
  do {
    lVar6 = 0;
    do {
      puVar1 = (undefined8 *)((long)puVar4 + lVar6);
      puVar1[1] = 0x3f80000000000000;
      *puVar1 = 0;
      puVar1[2] = 0;
      *(undefined4 *)(puVar1 + 3) = 0;
      lVar6 = lVar6 + 0x1c;
    } while ((undefined8 *)((long)puVar1 + 0x1c) != puVar4 + 0x5b);
    puVar4 = puVar4 + 0x5b;
  } while (puVar4 != param_1 + 0x203);
  param_1[0x206] = 0;
  param_1[0x205] = 0xffffffff00000000;
  param_1[0x208] = 0xffffffff00000000;
  param_1[0x207] = 0xffffffff;
  param_1[0x204] = 0xffffffff;
  param_1[0x203] = 0;
  *(undefined4 *)(param_1 + 0x20a) = 2;
  param_1[0x20c] = 0x40000000f;
  param_1[0x20b] = &PTR_FUN_0050c6c0;
  param_1[0x20e] = &PTR_FUN_0050c6c0;
  param_1[0x20f] = 0x20000000f;
  local_e8 = param_1 + 0x20b;
  param_1[0x209] = 0;
  param_1[0x20d] = param_1;
  param_1[0x210] = param_1;
  *(undefined4 *)(param_1 + 0x211) = 0x2a;
  param_1[0x218] = 0;
  *(undefined8 *)((long)param_1 + 0x10b4) = 0;
  *(undefined8 *)((long)param_1 + 0x10ac) = 0;
  param_1[0x213] = 0;
  param_1[0x212] = 0;
  param_1[0x215] = 0;
  param_1[0x214] = 0;
  *(undefined4 *)(param_1 + 0x219) = 1;
  param_1[0x21b] = 0;
  param_1[0x21a] = 0;
  param_1[0x21d] = 0;
  param_1[0x21c] = 0;
  param_1[0x21f] = 0;
  param_1[0x21e] = 0;
  uVar3 = DAT_00528278;
  lVar6 = 0x1b0;
  puVar7 = (undefined4 *)((long)param_1 + 0x118c);
  do {
    *(undefined8 *)(puVar7 + -4) = 0;
    *(undefined8 *)(puVar7 + -6) = 0;
    *(undefined8 *)(puVar7 + -7) = 0;
    *(undefined8 *)(puVar7 + -9) = 0;
    *(undefined8 *)(puVar7 + -0xb) = 0;
    *(undefined8 *)(puVar7 + -0xd) = 0;
    *(undefined8 *)(puVar7 + -0xf) = 0;
    *(undefined8 *)(puVar7 + -0x11) = 0;
    *(undefined8 *)(puVar7 + -0x13) = 0;
    *(undefined8 *)(puVar7 + -0x15) = 0;
    *(undefined8 *)(puVar7 + -0x17) = 0;
    *(undefined8 *)(puVar7 + -0x19) = 0;
    *(undefined8 *)(puVar7 + -0x1b) = 0;
    *(undefined8 *)(puVar7 + -0x1d) = 0;
    *(undefined8 *)(puVar7 + -0x1f) = 0;
    *(undefined8 *)(puVar7 + -0x21) = 0;
    *(undefined8 *)(puVar7 + -0x23) = uVar3;
    *(undefined8 *)(puVar7 + -2) = uVar3;
    *puVar7 = 0;
    lVar6 = lVar6 + -0x90;
    puVar7 = puVar7 + 0x24;
  } while (lVar6 != 0);
  local_50 = &local_70;
  *(undefined1 *)(param_1 + 599) = 0;
  local_70 = &PTR_FUN_0050a350;
  local_a0 = &PTR_FUN_0050a350;
  uStack_60 = 1;
  local_68 = 0x30;
  local_d0 = &PTR_FUN_0050a3f8;
  pcStack_c8 = FUN_003e1e78;
  uStack_90 = 1;
  local_98 = 0x18;
  local_80 = &local_a0;
  local_b0 = &local_d0;
  local_100 = &PTR_FUN_0050a4a8;
  uStack_f0 = 1;
  local_f8 = 8;
  local_e0 = &local_100;
  local_88 = param_2;
  local_58 = param_2;
  FUN_002f42a4(param_1[8],&local_70,&local_a0,&local_d0,&local_100);
  if (&local_100 == local_e0) {
    pcVar5 = (code *)(*local_e0)[4];
LAB_002f1f24:
    (*pcVar5)();
  }
  else if (local_e0 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_e0)[5];
    goto LAB_002f1f24;
  }
  if (&local_d0 == local_b0) {
    pcVar5 = (code *)(*local_b0)[4];
LAB_002f1f50:
    (*pcVar5)();
  }
  else if (local_b0 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_b0)[5];
    goto LAB_002f1f50;
  }
  if (&local_a0 == local_80) {
    pcVar5 = (code *)(*local_80)[4];
LAB_002f1f7c:
    (*pcVar5)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar5 = (code *)(*local_80)[5];
    goto LAB_002f1f7c;
  }
  if (&local_70 == local_50) {
    pcVar5 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_002f1fac;
    pcVar5 = (code *)(*local_50)[5];
  }
  (*pcVar5)();
LAB_002f1fac:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002f20c4  FUN_002f20c4  size=224

void FUN_002f20c4(undefined8 *param_1)

{
  undefined8 uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  
  *param_1 = &PTR___cxa_pure_virtual_0050a5e0;
  memset(param_1 + 1,0,0x1a0);
  auVar4 = NEON_fmov(0xbf800000,4);
  *(long *)((long)param_1 + 0xbc) = auVar4._8_8_;
  *(long *)((long)param_1 + 0xb4) = auVar4._0_8_;
  *(undefined4 *)((long)param_1 + 0xc4) = 0xbf800000;
  memset(param_1 + 0x19,0,0x9c);
  *(undefined1 *)((long)param_1 + 0x164) = 1;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x31] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  *(undefined8 *)((long)param_1 + 0x19c) = 0;
  *(undefined8 *)((long)param_1 + 0x194) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  uVar1 = DAT_00528260;
  puVar3 = param_1 + 0x39;
  *(undefined4 *)(param_1 + 0x38) = DAT_00528268;
  param_1[0x37] = uVar1;
  do {
    *(undefined1 *)puVar3 = 0;
    puVar3[1] = 0;
    *(undefined4 *)(puVar3 + 2) = 0;
    puVar3 = puVar3 + 3;
  } while (puVar3 != param_1 + 0x99);
  *(undefined1 *)(param_1 + 0x99) = 0;
  *param_1 = &PTR_FUN_00510c70;
  pvVar2 = operator_new(0x5f0);
  FUN_002f4b4c();
  param_1[0x9a] = pvVar2;
  return;
}


// ==== 002f2e44  FUN_002f2e44  size=16

void FUN_002f2e44(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x002f2e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0xd0) + 0x1b8))();
  return;
}


// ==== 002f2e54  FUN_002f2e54  size=16

void FUN_002f2e54(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x002f2e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0xd0) + 0x1c0))();
  return;
}


// ==== 002f3258  FUN_002f3258  size=248

void FUN_002f3258(long param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  long lVar2;
  __shared_weak_count *this;
  code *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  code *pcStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  puVar5 = *(undefined8 **)(param_1 + 0x58);
  FUN_002eedd4(&local_48);
  pcVar3 = pcStack_40;
  lVar4 = local_48;
  local_48 = 0;
  pcStack_40 = (code *)0x0;
  if (pcVar3 == (code *)0x0 && lVar4 == 0) {
    local_58 = 0;
    local_50 = (__shared_weak_count *)0x0;
  }
  else {
    pcVar1 = FUN_002ef118;
    if (pcVar3 != (code *)0x0) {
      pcVar1 = pcVar3;
    }
    FUN_002ef0a4(&local_58,lVar4,pcVar1,0);
    pcVar3 = pcStack_40;
    lVar4 = local_48;
    local_48 = 0;
    pcStack_40 = (code *)0x0;
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(lVar4);
    }
  }
  (**(code **)*puVar5)(puVar5,param_3,&local_58);
  this = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  (**(code **)(**(long **)(param_1 + 0x68) + 8))();
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030b280  FUN_0030b280  size=236

void FUN_0030b280(undefined8 param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2,byte *param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  size_t __n;
  byte *__s2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  byte bVar3;
  int iVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  
  bVar2 = *param_2;
  pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_2 + 0x10);
  __n = *(size_t *)(param_3 + 8);
  __s2 = *(byte **)(param_3 + 0x10);
  if (((byte)bVar2 & 1) == 0) {
    pbVar7 = param_2 + 1;
  }
  if ((*param_3 & 1) == 0) {
    __s2 = param_3 + 1;
    __n = (ulong)(*param_3 >> 1);
  }
  if (__n == 0) {
    uVar6 = 0;
LAB_0030b330:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    erase(param_2,uVar6,__n);
  }
  else {
    uVar6 = (ulong)((byte)bVar2 >> 1);
    if (((byte)bVar2 & 1) != 0) {
      uVar6 = *(ulong *)(param_2 + 8);
    }
    if ((long)__n <= (long)uVar6) {
      bVar3 = *__s2;
      pbVar1 = pbVar7 + uVar6;
      pbVar5 = pbVar7;
      do {
        if (0xfffffffffffffffe < uVar6 - __n) {
          return;
        }
        pbVar5 = memchr(pbVar5,(uint)bVar3,(uVar6 - __n) + 1);
        if (pbVar5 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)0x0) {
          return;
        }
        iVar4 = memcmp(pbVar5,__s2,__n);
        if (iVar4 == 0) {
          if (pbVar5 == pbVar1) {
            return;
          }
          uVar6 = (long)pbVar5 - (long)pbVar7;
          if (uVar6 == 0xffffffffffffffff) {
            return;
          }
          goto LAB_0030b330;
        }
        pbVar5 = pbVar5 + 1;
        uVar6 = (long)pbVar1 - (long)pbVar5;
      } while ((long)__n <= (long)uVar6);
    }
  }
  return;
}


// ==== 0031a420  FUN_0031a420  size=324

void FUN_0031a420(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auStack_60 [16];
  undefined8 *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 < (undefined8 *)param_1[2]) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_1[1] = (long)(puVar2 + 3);
  }
  else {
    lVar4 = ((long)puVar2 - *param_1 >> 3) * -0x5555555555555555;
    uVar1 = lVar4 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    lVar5 = param_1[2] - *param_1 >> 3;
    uVar6 = lVar5 * 0x5555555555555556;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    FUN_002d2468(auStack_60,uVar1,lVar4,param_1 + 2);
    *local_50 = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    *local_50 = *param_2;
    local_50[1] = param_2[1];
    local_50[2] = param_2[2];
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    local_50 = local_50 + 3;
    FUN_00306da0(param_1,auStack_60);
    FUN_002fb9bc(auStack_60);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031a578  FUN_0031a578  size=1988

void FUN_0031a578(undefined8 param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  void *__s;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  uint uVar18;
  float fVar19;
  double dVar20;
  byte local_a8 [16];
  void *local_98;
  float local_90;
  float fStack_8c;
  float local_88;
  undefined4 uStack_84;
  void *local_80;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar7 = FUN_002f9994(param_2,"version");
  uVar8 = 0;
  if (lVar7 == 0) goto LAB_0031a6d0;
  iVar12 = *(int *)(lVar7 + 0x10);
  if (iVar12 == 5) {
    dVar20 = *(double *)(lVar7 + 8);
    uVar8 = 0;
    if ((dVar20 < -2147483648.0) || (2147483647.0 < dVar20)) goto LAB_0031a6d0;
    uVar13 = (ulong)(uint)(int)dVar20;
LAB_0031a628:
    if ((int)uVar13 == 6) {
      lVar7 = FUN_002f9994(param_2,"ovrUuid");
      if ((lVar7 == 0) || (*(int *)(lVar7 + 0x10) != 6)) {
        puVar9 = &DAT_00232a58;
      }
      else {
        puVar9 = *(undefined1 **)(lVar7 + 8);
      }
      FUN_002ca5f0(local_a8,puVar9);
      FUN_002ca240(&local_90,local_a8);
      lVar7 = CONCAT44(fStack_8c,local_90);
      lVar14 = CONCAT44(uStack_84,local_88);
      if ((local_a8[0] & 1) != 0) {
        operator_delete(local_98);
      }
      if (lVar14 != 0 || lVar7 != 0) {
        __s = (void *)param_3[1];
        if (__s < (void *)param_3[2]) {
          memset(__s,0,0x90);
          lVar11 = (long)__s + 0x90;
          *(undefined8 *)((long)__s + 0x78) = 0;
          *(undefined8 *)((long)__s + 0x80) = 0;
          *(undefined8 *)((long)__s + 0x70) = 0;
          *(undefined8 *)((long)__s + 100) = 0;
          *(undefined8 *)((long)__s + 0x5c) = 0x3f800000;
          param_3[1] = lVar11;
        }
        else {
          lVar11 = ((long)__s - *param_3 >> 4) * -0x71c71c71c71c71c7;
          uVar13 = lVar11 + 1;
          if (0x1c71c71c71c71c7 < uVar13) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          lVar15 = param_3[2] - *param_3 >> 4;
          uVar17 = lVar15 * 0x1c71c71c71c71c72;
          if (uVar13 <= uVar17) {
            uVar13 = uVar17;
          }
          if (0xe38e38e38e38e2 < (ulong)(lVar15 * -0x71c71c71c71c71c7)) {
            uVar13 = 0x1c71c71c71c71c7;
          }
          FUN_002fb814(&local_90,uVar13,lVar11,param_3 + 2);
          memset(local_80,0,0x90);
          *(undefined8 *)((long)local_80 + 0x78) = 0;
          *(undefined8 *)((long)local_80 + 0x80) = 0;
          *(undefined8 *)((long)local_80 + 0x70) = 0;
          *(undefined8 *)((long)local_80 + 100) = 0;
          *(undefined8 *)((long)local_80 + 0x5c) = 0x3f800000;
          local_80 = (void *)((long)local_80 + 0x90);
          FUN_002fb894(param_3,&local_90);
          FUN_002fb934(&local_90);
          lVar11 = param_3[1];
        }
        *(long *)(lVar11 + -0x50) = lVar7;
        *(long *)(lVar11 + -0x48) = lVar14;
        lVar7 = FUN_002f9994(param_2,"surfaceAvailableToHome");
        if ((lVar7 == 0) || (*(int *)(lVar7 + 0x10) != 2)) {
          bVar6 = false;
        }
        else {
          bVar6 = **(char **)(lVar7 + 8) == 't';
        }
        *(bool *)(lVar11 + -0x24) = bVar6;
        lVar7 = FUN_002f9994(param_2,"packageName");
        if ((lVar7 == 0) || (*(int *)(lVar7 + 0x10) != 6)) {
          pcVar10 = "";
        }
        else {
          pcVar10 = *(char **)(lVar7 + 8);
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (lVar11 + -0x20),pcVar10);
        lVar7 = FUN_002f9994(param_2,"isInARoomEntity");
        if ((lVar7 == 0) || (*(int *)(lVar7 + 0x10) != 2)) {
          bVar6 = false;
        }
        else {
          bVar6 = **(char **)(lVar7 + 8) == 't';
        }
        *(bool *)(lVar11 + -8) = bVar6;
        lVar7 = FUN_002f9994(param_2,"surfaceType");
        if (lVar7 == 0) {
LAB_0031a8dc:
          iVar12 = 0;
        }
        else {
          iVar12 = *(int *)(lVar7 + 0x10);
          if (iVar12 == 3) {
            lVar7 = *(long *)(lVar7 + 8);
            if (-1 < lVar7) {
              iVar12 = (int)lVar7;
              if (0xffffffff < lVar7) {
                iVar12 = -1;
              }
              goto LAB_0031a8e0;
            }
            goto LAB_0031a8dc;
          }
          if (iVar12 == 5) {
            dVar20 = *(double *)(lVar7 + 8);
            if (dVar20 < 0.0) goto LAB_0031a8dc;
            if (dVar20 <= 4294967295.0) {
              iVar12 = (int)dVar20;
            }
            else {
              iVar12 = -1;
            }
          }
          else {
            if (iVar12 != 4) goto LAB_0031a8dc;
            iVar12 = (int)*(ulong *)(lVar7 + 8);
            if (*(ulong *)(lVar7 + 8) >> 0x20 != 0) {
              iVar12 = -1;
            }
          }
        }
LAB_0031a8e0:
        *(int *)(lVar11 + -0x90) = iVar12;
        lVar7 = FUN_002f9994(param_2,"surfaceId");
        if (lVar7 == 0) {
LAB_0031a94c:
          iVar12 = 0;
        }
        else {
          iVar12 = *(int *)(lVar7 + 0x10);
          if (iVar12 == 3) {
            lVar7 = *(long *)(lVar7 + 8);
            if (-1 < lVar7) {
              iVar12 = (int)lVar7;
              if (0xffffffff < lVar7) {
                iVar12 = -1;
              }
              goto LAB_0031a950;
            }
            goto LAB_0031a94c;
          }
          if (iVar12 == 5) {
            dVar20 = *(double *)(lVar7 + 8);
            if (dVar20 < 0.0) goto LAB_0031a94c;
            if (dVar20 <= 4294967295.0) {
              iVar12 = (int)dVar20;
            }
            else {
              iVar12 = -1;
            }
          }
          else {
            if (iVar12 != 4) goto LAB_0031a94c;
            iVar12 = (int)*(ulong *)(lVar7 + 8);
            if (*(ulong *)(lVar7 + 8) >> 0x20 != 0) {
              iVar12 = -1;
            }
          }
        }
LAB_0031a950:
        *(int *)(lVar11 + -0x8c) = iVar12;
        lVar7 = FUN_002f9994(param_2,"surfaceDepth");
        fVar19 = 0.0;
        if (lVar7 != 0) {
          iVar12 = *(int *)(lVar7 + 0x10);
          if (iVar12 == 3) {
            fVar19 = (float)*(long *)(lVar7 + 8);
          }
          else if (iVar12 == 4) {
            fVar19 = (float)*(ulong *)(lVar7 + 8);
          }
          else if (iVar12 == 5) {
            dVar20 = *(double *)(lVar7 + 8);
            if (-3.4028234663852886e+38 <= dVar20) {
              if (dVar20 <= 3.4028234663852886e+38) {
                fVar19 = (float)dVar20;
              }
              else {
                fVar19 = 3.4028235e+38;
              }
            }
            else {
              fVar19 = -3.4028235e+38;
            }
          }
        }
        *(float *)(lVar11 + -0x58) = fVar19;
        lVar7 = FUN_002f9994(param_2,"surfacePoints");
        if (((lVar7 == 0) || (*(int *)(lVar7 + 0x10) != 8)) || (*(int *)(lVar7 + 0x18) < 3)) {
          uVar8 = 1;
        }
        else {
          uVar18 = 2;
          iVar12 = *(int *)(lVar7 + 0x18) / 3;
          do {
            fStack_8c = 0.0;
            local_90 = 0.0;
            local_88 = 0.0;
            if (*(int *)(lVar7 + 0x10) - 7U < 2) {
              fStack_8c = 0.0;
              local_90 = 0.0;
              if ((int)(uVar18 - 2) < *(int *)(lVar7 + 0x18)) {
                uVar4 = uVar18 - 2 >> 4;
                uVar1 = 0;
                if (uVar4 != 0) {
                  uVar1 = 0x20 - (int)LZCOUNT(uVar4);
                }
                lVar14 = *(long *)(*(long *)(lVar7 + 8) + (ulong)uVar1 * 8);
                iVar3 = 0;
                if (uVar1 != 0) {
                  iVar3 = -0x10 << (ulong)(uVar1 - 1 & 0x1f);
                }
                local_90 = 0.0;
                if (lVar14 != 0) {
                  lVar16 = (long)(int)(iVar3 + uVar18 + -2);
                  lVar15 = lVar14 + lVar16 * 0x20;
                  iVar3 = *(int *)(lVar15 + 0x10);
                  if (iVar3 == 3) {
                    local_90 = (float)*(long *)(lVar15 + 8);
                  }
                  else if (iVar3 == 4) {
                    local_90 = (float)*(ulong *)(lVar14 + lVar16 * 0x20 + 8);
                  }
                  else {
                    local_90 = 0.0;
                    if (iVar3 == 5) {
                      dVar20 = *(double *)(lVar14 + lVar16 * 0x20 + 8);
                      if (-3.4028234663852886e+38 <= dVar20) {
                        if (dVar20 <= 3.4028234663852886e+38) {
                          local_90 = (float)dVar20;
                        }
                        else {
                          local_90 = 3.4028235e+38;
                        }
                      }
                      else {
                        local_90 = -3.4028235e+38;
                      }
                    }
                  }
                }
              }
              if ((int)(uVar18 - 1) < *(int *)(lVar7 + 0x18)) {
                uVar4 = uVar18 - 1 >> 4;
                uVar1 = 0;
                if (uVar4 != 0) {
                  uVar1 = 0x20 - (int)LZCOUNT(uVar4);
                }
                lVar14 = *(long *)(*(long *)(lVar7 + 8) + (ulong)uVar1 * 8);
                iVar3 = 0;
                if (uVar1 != 0) {
                  iVar3 = -0x10 << (ulong)(uVar1 - 1 & 0x1f);
                }
                if (lVar14 != 0) {
                  lVar16 = (long)(int)(iVar3 + uVar18 + -1);
                  lVar15 = lVar14 + lVar16 * 0x20;
                  iVar3 = *(int *)(lVar15 + 0x10);
                  if (iVar3 == 3) {
                    fStack_8c = (float)*(long *)(lVar15 + 8);
                  }
                  else if (iVar3 == 4) {
                    fStack_8c = (float)*(ulong *)(lVar14 + lVar16 * 0x20 + 8);
                  }
                  else if (iVar3 == 5) {
                    dVar20 = *(double *)(lVar14 + lVar16 * 0x20 + 8);
                    if (-3.4028234663852886e+38 <= dVar20) {
                      if (dVar20 <= 3.4028234663852886e+38) {
                        fStack_8c = (float)dVar20;
                      }
                      else {
                        fStack_8c = 3.4028235e+38;
                      }
                    }
                    else {
                      fStack_8c = -3.4028235e+38;
                    }
                  }
                }
              }
              local_88 = 0.0;
              if ((int)uVar18 < *(int *)(lVar7 + 0x18)) {
                uVar1 = 0;
                if (uVar18 >> 4 != 0) {
                  uVar1 = 0x20 - (int)LZCOUNT(uVar18 >> 4);
                }
                lVar14 = *(long *)(*(long *)(lVar7 + 8) + (ulong)uVar1 * 8);
                iVar3 = 0;
                if (uVar1 != 0) {
                  iVar3 = -0x10 << (ulong)(uVar1 - 1 & 0x1f);
                }
                if (lVar14 != 0) {
                  lVar16 = (long)(int)(iVar3 + uVar18);
                  lVar15 = lVar14 + lVar16 * 0x20;
                  iVar3 = *(int *)(lVar15 + 0x10);
                  if (iVar3 == 3) {
                    local_88 = (float)*(long *)(lVar15 + 8);
                  }
                  else if (iVar3 == 4) {
                    local_88 = (float)*(ulong *)(lVar14 + lVar16 * 0x20 + 8);
                  }
                  else if (iVar3 == 5) {
                    dVar20 = *(double *)(lVar14 + lVar16 * 0x20 + 8);
                    if (-3.4028234663852886e+38 <= dVar20) {
                      if (dVar20 <= 3.4028234663852886e+38) {
                        local_88 = (float)dVar20;
                      }
                      else {
                        local_88 = 3.4028235e+38;
                      }
                    }
                    else {
                      local_88 = -3.4028235e+38;
                    }
                  }
                }
              }
            }
            puVar2 = *(undefined8 **)(lVar11 + -0x68);
            if (puVar2 == *(undefined8 **)(lVar11 + -0x60)) {
              FUN_002ce73c(lVar11 + -0x70,&local_90);
            }
            else {
              *(float *)(puVar2 + 1) = local_88;
              *puVar2 = CONCAT44(fStack_8c,local_90);
              *(long *)(lVar11 + -0x68) = (long)puVar2 + 0xc;
            }
            iVar12 = iVar12 + -1;
            uVar18 = uVar18 + 3;
            uVar8 = 1;
          } while (iVar12 != 0);
        }
        goto LAB_0031a6d0;
      }
    }
  }
  else if (iVar12 == 4) {
    uVar13 = *(ulong *)(lVar7 + 8);
    if (uVar13 >> 0x1f == 0) goto LAB_0031a628;
  }
  else if ((iVar12 == 3) && (uVar13 = *(ulong *)(lVar7 + 8), uVar13 == (long)(int)uVar13))
  goto LAB_0031a628;
  uVar8 = 0;
LAB_0031a6d0:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


// ==== 0031ad68  FUN_0031ad68  size=1228

void FUN_0031ad68(undefined8 param_1,ksJson *param_2,long *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined1 *puVar7;
  char *pcVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  double dVar15;
  byte local_88 [16];
  void *local_78;
  long local_70;
  long lStack_68;
  undefined8 *local_60;
  undefined4 local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar4 = FUN_002f9994(param_2,"version");
  uVar5 = 0;
  if (lVar4 == 0) goto LAB_0031aec0;
  iVar10 = *(int *)(lVar4 + 0x10);
  if (iVar10 == 5) {
    dVar15 = *(double *)(lVar4 + 8);
    uVar5 = 0;
    if ((dVar15 < -2147483648.0) || (2147483647.0 < dVar15)) goto LAB_0031aec0;
    uVar11 = (ulong)(uint)(int)dVar15;
LAB_0031ae10:
    if ((int)uVar11 == 6) {
      lVar4 = FUN_002f9994(param_2,"ovrUuid");
      if ((lVar4 == 0) || (*(int *)(lVar4 + 0x10) != 6)) {
        puVar7 = &DAT_00232a58;
      }
      else {
        puVar7 = *(undefined1 **)(lVar4 + 8);
      }
      FUN_002ca5f0(local_88,puVar7);
      FUN_002ca240(&local_70,local_88);
      lVar3 = lStack_68;
      lVar4 = local_70;
      if ((local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      if (lVar3 != 0 || lVar4 != 0) {
        puVar1 = (undefined8 *)param_3[1];
        if (puVar1 < (undefined8 *)param_3[2]) {
          puVar14 = puVar1 + 0x19;
          puVar1[0x18] = 0;
          puVar1[0xd] = 0;
          puVar1[0xc] = 0;
          puVar1[0xf] = 0;
          puVar1[0xe] = 0;
          puVar1[9] = 0;
          puVar1[8] = 0;
          puVar1[0xb] = 0;
          puVar1[10] = 0;
          puVar1[5] = 0;
          puVar1[4] = 0;
          puVar1[7] = 0;
          puVar1[6] = 0;
          puVar1[1] = 0;
          *puVar1 = 0;
          puVar1[3] = 0;
          puVar1[2] = 0;
          puVar1[0x11] = 0;
          puVar1[0x10] = 0;
          puVar1[0x13] = 0;
          puVar1[0x12] = 0;
          puVar1[0x15] = 0;
          puVar1[0x14] = 0;
          puVar1[0x17] = 0;
          puVar1[0x16] = 0;
          *(undefined8 *)((long)puVar1 + 0x74) = 0;
          *(undefined8 *)((long)puVar1 + 0x6c) = 0x3f800000;
          param_3[1] = (long)puVar14;
        }
        else {
          lVar9 = ((long)puVar1 - *param_3 >> 3) * -0x70a3d70a3d70a3d7;
          uVar11 = lVar9 + 1;
          if (0x147ae147ae147ae < uVar11) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error();
          }
          lVar12 = param_3[2] - *param_3 >> 3;
          uVar13 = lVar12 * 0x1eb851eb851eb852;
          if (uVar11 <= uVar13) {
            uVar11 = uVar13;
          }
          if (0xa3d70a3d70a3d6 < (ulong)(lVar12 * -0x70a3d70a3d70a3d7)) {
            uVar11 = 0x147ae147ae147ae;
          }
          FUN_0031bbb4(&local_70,uVar11,lVar9,param_3 + 2);
          local_60[0xd] = 0;
          local_60[0xc] = 0;
          local_60[0xf] = 0;
          local_60[0xe] = 0;
          local_60[9] = 0;
          local_60[8] = 0;
          local_60[0xb] = 0;
          local_60[10] = 0;
          local_60[5] = 0;
          local_60[4] = 0;
          local_60[7] = 0;
          local_60[6] = 0;
          local_60[1] = 0;
          *local_60 = 0;
          local_60[3] = 0;
          local_60[2] = 0;
          local_60[0x11] = 0;
          local_60[0x10] = 0;
          local_60[0x13] = 0;
          local_60[0x12] = 0;
          local_60[0x15] = 0;
          local_60[0x14] = 0;
          local_60[0x17] = 0;
          local_60[0x16] = 0;
          local_60[0x18] = 0;
          *(undefined8 *)((long)local_60 + 0x74) = 0;
          *(undefined8 *)((long)local_60 + 0x6c) = 0x3f800000;
          local_60 = local_60 + 0x19;
          FUN_0031bc34(param_3,&local_70);
          FUN_0031bcc4(&local_70);
          puVar14 = (undefined8 *)param_3[1];
        }
        puVar14[-0x18] = lVar4;
        puVar14[-0x17] = lVar3;
        lVar4 = FUN_002f9994(param_2,"roomEntityId");
        if (lVar4 == 0) {
LAB_0031b01c:
          iVar10 = 0;
        }
        else {
          iVar10 = *(int *)(lVar4 + 0x10);
          if (iVar10 == 3) {
            lVar4 = *(long *)(lVar4 + 8);
            if (-1 < lVar4) {
              iVar10 = (int)lVar4;
              if (0xffffffff < lVar4) {
                iVar10 = -1;
              }
              goto LAB_0031b020;
            }
            goto LAB_0031b01c;
          }
          if (iVar10 == 5) {
            dVar15 = *(double *)(lVar4 + 8);
            if (dVar15 < 0.0) goto LAB_0031b01c;
            if (dVar15 <= 4294967295.0) {
              iVar10 = (int)dVar15;
            }
            else {
              iVar10 = -1;
            }
          }
          else {
            if (iVar10 != 4) goto LAB_0031b01c;
            iVar10 = (int)*(ulong *)(lVar4 + 8);
            if (*(ulong *)(lVar4 + 8) >> 0x20 != 0) {
              iVar10 = -1;
            }
          }
        }
LAB_0031b020:
        *(int *)(puVar14 + -0x19) = iVar10;
        OVR::Guardian::JSONUtils::ReadUint32ArrayFromJson(param_2,"keySurfaceIds");
        pvVar6 = (void *)puVar14[-0x16];
        if (pvVar6 != (void *)0x0) {
          puVar14[-0x15] = pvVar6;
          operator_delete(pvVar6);
          puVar14[-0x16] = 0;
          puVar14[-0x15] = 0;
          puVar14[-0x14] = 0;
        }
        puVar14[-0x16] = local_70;
        puVar14[-0x15] = lStack_68;
        puVar14[-0x14] = local_60;
        OVR::Guardian::JSONUtils::ReadUint32ArrayFromJson(param_2,"orderedWallSurfaceIds");
        pvVar6 = (void *)puVar14[-0x13];
        if (pvVar6 != (void *)0x0) {
          puVar14[-0x12] = pvVar6;
          operator_delete(pvVar6);
          puVar14[-0x13] = 0;
          puVar14[-0x12] = 0;
          puVar14[-0x11] = 0;
        }
        puVar14[-0x13] = local_70;
        puVar14[-0x12] = lStack_68;
        puVar14[-0x11] = local_60;
        OVR::Guardian::JSONUtils::ReadUint32ArrayFromJson(param_2,"surfaceIds");
        pvVar6 = (void *)puVar14[-0x10];
        if (pvVar6 != (void *)0x0) {
          puVar14[-0xf] = pvVar6;
          operator_delete(pvVar6);
          puVar14[-0x10] = 0;
          puVar14[-0xf] = 0;
          puVar14[-0xe] = 0;
        }
        puVar14[-0x10] = local_70;
        puVar14[-0xf] = lStack_68;
        puVar14[-0xe] = local_60;
        OVR::Guardian::JSONUtils::ReadPosefFromJson(param_2,"worldFromLocal");
        if (&local_70 != puVar14 + -0xd) {
          puVar14[-0xc] = lStack_68;
          puVar14[-0xd] = local_70;
          *(undefined4 *)(puVar14 + -10) = local_58;
          puVar14[-0xb] = local_60;
        }
        OVR::Guardian::JSONUtils::ReadPosefArrayFromJson(param_2,"localFromAnchors");
        pvVar6 = (void *)puVar14[-9];
        if (pvVar6 != (void *)0x0) {
          puVar14[-8] = pvVar6;
          operator_delete(pvVar6);
          puVar14[-9] = 0;
          puVar14[-8] = 0;
          puVar14[-7] = 0;
        }
        puVar14[-9] = local_70;
        puVar14[-8] = lStack_68;
        puVar14[-7] = local_60;
        OVR::Guardian::JSONUtils::ReadVector3fArrayFromJson(param_2,"keypoints");
        pvVar6 = (void *)puVar14[-6];
        if (pvVar6 != (void *)0x0) {
          puVar14[-5] = pvVar6;
          operator_delete(pvVar6);
          puVar14[-6] = 0;
          puVar14[-5] = 0;
          puVar14[-4] = 0;
        }
        puVar14[-6] = local_70;
        puVar14[-5] = lStack_68;
        puVar14[-4] = local_60;
        lVar4 = FUN_002f9994(param_2,"roomType");
        if ((lVar4 == 0) || (*(int *)(lVar4 + 0x10) != 6)) {
          pcVar8 = "";
        }
        else {
          pcVar8 = *(char **)(lVar4 + 8);
        }
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (puVar14 + -3),pcVar8);
        uVar5 = 1;
        goto LAB_0031aec0;
      }
    }
  }
  else if (iVar10 == 4) {
    uVar11 = *(ulong *)(lVar4 + 8);
    if (uVar11 >> 0x1f == 0) goto LAB_0031ae10;
  }
  else if ((iVar10 == 3) && (uVar11 = *(ulong *)(lVar4 + 8), uVar11 == (long)(int)uVar11))
  goto LAB_0031ae10;
  uVar5 = 0;
LAB_0031aec0:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0031b260  FUN_0031b260  size=8

void FUN_0031b260(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x38) = param_2;
  return;
}


// ==== 00326c18  FUN_00326c18  size=12

void FUN_00326c18(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ==== 00326c24  FUN_00326c24  size=172

void FUN_00326c24(long param_1,undefined4 param_2)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  std::__ndk1::mutex::lock((mutex *)(param_1 + 0x58));
  plVar4 = *(long **)(param_1 + 0x40);
  while (plVar4 != (long *)(param_1 + 0x48)) {
    (**(code **)(*(long *)plVar4[4] + 0x10))((long *)plVar4[4],param_2);
    plVar2 = (long *)plVar4[1];
    if ((long *)plVar4[1] == (long *)0x0) {
      plVar2 = plVar4 + 2;
      bVar1 = *(long **)*plVar2 != plVar4;
      plVar4 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar4 = (long *)*plVar2;
        } while (*plVar4 != lVar3);
      }
    }
    else {
      do {
        plVar4 = plVar2;
        plVar2 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
  }
  std::__ndk1::mutex::unlock((mutex *)(param_1 + 0x58));
  return;
}


// ==== 00326ce4  FUN_00326ce4  size=100

void FUN_00326ce4(long *param_1)

{
  undefined4 uVar1;
  ulong uVar2;
  
  uVar1 = (**(code **)(*(long *)param_1[1] + 0x2b0))();
  *(undefined4 *)((long)param_1 + 0x84) = uVar1;
  uVar2 = (**(code **)(*param_1 + 200))(param_1);
  uVar1 = 3;
  if ((uVar2 & 1) == 0) {
    uVar2 = (**(code **)(*param_1 + 0xd0))(param_1);
    uVar1 = 3;
    if ((uVar2 & 1) == 0) {
      uVar1 = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x11) = uVar1;
  return;
}


// ==== 00326df0  FUN_00326df0  size=260

void FUN_00326df0(long *param_1,undefined4 *param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long *plVar4;
  
  (**(code **)(*(long *)param_1[1] + 0x60))();
  plVar4 = (long *)param_1[1];
  uVar1 = FUN_00326ef4(param_1,*param_2);
  (**(code **)(*plVar4 + 0x340))(plVar4,uVar1 & 1);
  uVar2 = (**(code **)(*param_1 + 0x90))(param_1);
  if ((uVar2 & 1) == 0) {
    (**(code **)(*(long *)param_1[2] + 0x1f0))();
  }
  FUN_00326c24(param_1,2);
  (**(code **)(*(long *)param_1[1] + 0x20))();
  uVar3 = FUN_002cd194();
  FUN_002fea20(uVar3,"Poll Runtime Events");
  (**(code **)(*(long *)param_1[1] + 0x70))();
  uVar3 = FUN_002cd194();
  FUN_002fea20(uVar3,"Poll XR Events");
  (**(code **)(*(long *)param_1[1] + 0x78))((long *)param_1[1],param_2,param_3);
  (**(code **)(*param_1 + 0xb8))(param_1);
  uVar3 = FUN_002cd194();
  FUN_002fea20(uVar3,"Running Loop End");
  return;
}


// ==== 00326ef4  FUN_00326ef4  size=96

undefined8 FUN_00326ef4(long param_1,int param_2)

{
  long *plVar1;
  undefined8 uVar2;
  
  if (((param_2 == 1) && (*(int *)(param_1 + 0x88) == 0)) &&
     (plVar1 = (long *)(**(code **)(**(long **)(param_1 + 0x38) + 0x50))(), *plVar1 != 0)) {
                    /* WARNING: Could not recover jumptable at 0x00326f40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x248))();
    return uVar2;
  }
  return 0;
}


// ==== 00327064  FUN_00327064  size=152

void FUN_00327064(char *param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x20,param_4,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0033b2e8  FUN_0033b2e8  size=132

void FUN_0033b2e8(long param_1,long *param_2)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xc0))(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x50))(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  return;
}


// ==== 0033b36c  FUN_0033b36c  size=104

void FUN_0033b36c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  basic_string *pbVar2;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_3;
  pbVar2 = (basic_string *)FUN_0033b418(param_2 + 0x78,&local_3c);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1,pbVar2);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033b474  FUN_0033b474  size=248

void FUN_0033b474(float param_1,long param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  fVar4 = 0.4;
  fVar3 = param_1;
  if (0.5 <= param_1) {
    fVar4 = 0.5;
    fVar3 = param_1 + -0.5;
  }
  fVar5 = 0.1;
  if (0.5 <= param_1) {
    fVar5 = 0.5;
  }
  (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_58);
  lVar2 = FUN_0035fa28(local_58);
  fVar3 = (float)NEON_fminnm(fVar5 + fVar4 * (fVar3 + fVar3),0x3f800000);
  if (fVar3 <= 0.1) {
    fVar3 = 0.1;
  }
  *(float *)(lVar2 + 0x234) = fVar3;
  *(undefined1 *)(local_58 + 0x1df0) = 1;
  *(undefined1 *)(local_58 + 0x1e01) = 1;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0033b5a8  FUN_0033b5a8  size=264

void FUN_0033b5a8(float param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  float fVar4;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  bVar2 = param_1 < 0.5;
  if (!bVar2) {
    param_1 = param_1 + -0.5;
  }
  fVar4 = 0.49999997;
  if (!bVar2) {
    fVar4 = 0.5;
  }
  (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_58);
  lVar3 = FUN_0035fa28(local_58);
  fVar4 = (float)NEON_fminnm(*(float *)((long)&DAT_0020f858 + (ulong)bVar2 * 4) +
                             fVar4 * (param_1 + param_1),0x3fb33333);
  if (fVar4 <= 0.4) {
    fVar4 = 0.4;
  }
  *(float *)(lVar3 + 0x23c) = fVar4;
  *(undefined1 *)(local_58 + 0x1df0) = 1;
  *(undefined1 *)(local_58 + 0x1e01) = 1;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033b6ec  FUN_0033b6ec  size=76

void FUN_0033b6ec(undefined8 param_1,undefined8 param_2)

{
  FUN_0033b474();
  FUN_0033b5a8(param_1,param_2);
  FUN_0033b738(param_1,param_2);
  FUN_0033b878(param_1,param_2);
  return;
}


// ==== 0033b738  FUN_0033b738  size=260

void FUN_0033b738(float param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  float fVar4;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = (ulong)(param_1 < 0.5);
  if (param_1 >= 0.5) {
    param_1 = param_1 + -0.5;
  }
  (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_48);
  lVar2 = FUN_0035fa28(local_48);
  fVar4 = (float)NEON_fminnm(*(float *)(&DAT_0020f7c8 + uVar3 * 4) +
                             *(float *)(&DAT_0020f920 + uVar3 * 4) * (param_1 + param_1),0x3f800000)
  ;
  if (fVar4 <= 0.1) {
    fVar4 = 0.1;
  }
  *(float *)(lVar2 + 0x238) = fVar4;
  *(undefined1 *)(local_48 + 0x1df0) = 1;
  *(undefined1 *)(local_48 + 0x1e01) = 1;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033b878  FUN_0033b878  size=264

void FUN_0033b878(float param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  float fVar4;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  bVar2 = param_1 < 0.5;
  if (!bVar2) {
    param_1 = param_1 + -0.5;
  }
  fVar4 = 0.0;
  if (!bVar2) {
    fVar4 = 0.4;
  }
  (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_58);
  lVar3 = FUN_0035fa28(local_58);
  fVar4 = (float)NEON_fminnm(fVar4 + *(float *)(&DAT_0020f758 + (ulong)bVar2 * 4) *
                                     (param_1 + param_1),0x3f800000);
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  *(float *)(lVar3 + 0x240) = fVar4;
  *(undefined1 *)(local_58 + 0x1df0) = 1;
  *(undefined1 *)(local_58 + 0x1e01) = 1;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00341fb4  FUN_00341fb4  size=172

void FUN_00341fb4(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  __shared_weak_count *this;
  
  *param_1 = &PTR_FUN_0050dd58;
  param_1[1] = &DAT_0050de30;
  param_1[0xd] = 0;
  this = (__shared_weak_count *)param_1[0xe];
  param_1[0xe] = 0;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar1 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0xf));
  FUN_002cfa48(param_1 + 0xd);
  pvVar2 = (void *)param_1[10];
  if (pvVar2 != (void *)0x0) {
    param_1[0xb] = pvVar2;
    operator_delete(pvVar2);
  }
  if ((*(byte *)(param_1 + 7) & 1) == 0) {
    return;
  }
  operator_delete((void *)param_1[9]);
  return;
}


// ==== 00342060  FUN_00342060  size=36

void FUN_00342060(void *param_1)

{
  FUN_00341fb4();
  operator_delete(param_1);
  return;
}


// ==== 00342084  FUN_00342084  size=8

undefined1 FUN_00342084(long param_1)

{
  return *(undefined1 *)(param_1 + 0x10);
}


// ==== 0034209c  FUN_0034209c  size=8

undefined1 FUN_0034209c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x30);
}


// ==== 003420a4  FUN_003420a4  size=8

undefined1 FUN_003420a4(long param_1)

{
  return *(undefined1 *)(param_1 + 0x31);
}


// ==== 003420ac  FUN_003420ac  size=8

undefined1 FUN_003420ac(long param_1)

{
  return *(undefined1 *)(param_1 + 0x32);
}


// ==== 003420b4  FUN_003420b4  size=8

undefined1 FUN_003420b4(long param_1)

{
  return *(undefined1 *)(param_1 + 0x33);
}


// ==== 003420bc  FUN_003420bc  size=8

undefined1  [16] FUN_003420bc(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(param_1 + 0x18);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 003420c4  FUN_003420c4  size=8

undefined1  [16] FUN_003420c4(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(param_1 + 0x20);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 003420cc  FUN_003420cc  size=8

undefined4 FUN_003420cc(long param_1)

{
  return *(undefined4 *)(param_1 + 0x28);
}


// ==== 003420d4  FUN_003420d4  size=8

undefined4 FUN_003420d4(long param_1)

{
  return *(undefined4 *)(param_1 + 0x2c);
}


// ==== 003420f8  FUN_003420f8  size=8

undefined1 FUN_003420f8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x34);
}


// ==== 00342110  FUN_00342110  size=8

undefined1 FUN_00342110(long param_1)

{
  return *(undefined1 *)(param_1 + 0x35);
}


// ==== 0034214c  FUN_0034214c  size=8

undefined1 FUN_0034214c(long param_1)

{
  return *(undefined1 *)(param_1 + 0x36);
}


// ==== 00342154  FUN_00342154  size=8

undefined1 FUN_00342154(long param_1)

{
  return *(undefined1 *)(param_1 + 0x37);
}


// ==== 003bc41c  FUN_003bc41c  size=8

void FUN_003bc41c(long param_1)

{
  ovrUnifiedTelemetry::Destroy((ovrUnifiedTelemetry *)(param_1 + 0xb0));
  return;
}


// ==== 003bd10c  FUN_003bd10c  size=68

void FUN_003bd10c(undefined8 *param_1)

{
  (**(code **)(*(long *)*param_1 + 0xb8))((long *)*param_1,param_1[1]);
  (**(code **)(*(long *)*param_1 + 0xb8))((long *)*param_1,param_1[2]);
  return;
}


// ==== 003bd154  FUN_003bd154  size=224

void FUN_003bd154(void *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  
  memset(param_1,0,0xac);
  auVar3 = NEON_fmov(0xbf800000,4);
  *(long *)((long)param_1 + 0xb4) = auVar3._8_8_;
  *(long *)((long)param_1 + 0xac) = auVar3._0_8_;
  *(undefined4 *)((long)param_1 + 0xbc) = 0xbf800000;
  memset((void *)((long)param_1 + 0xc0),0,0x9c);
  *(undefined1 *)((long)param_1 + 0x15c) = 1;
  *(undefined8 *)((long)param_1 + 0x168) = 0;
  *(undefined8 *)((long)param_1 + 0x160) = 0;
  *(undefined8 *)((long)param_1 + 0x178) = 0;
  *(undefined8 *)((long)param_1 + 0x170) = 0;
  *(undefined8 *)((long)param_1 + 0x188) = 0;
  *(undefined8 *)((long)param_1 + 0x180) = 0;
  *(undefined8 *)((long)param_1 + 0x194) = 0;
  *(undefined8 *)((long)param_1 + 0x18c) = 0;
  *(undefined8 *)((long)param_1 + 0x1a0) = 0;
  *(undefined8 *)((long)param_1 + 0x1a8) = 0;
  do {
    uVar1 = param_2[1];
    memcpy(param_1,param_2 + ((ulong)uVar1 & 1) * 0x6c + 2,0x1b0);
    DataMemoryBarrier(2,3);
    uVar2 = *param_2;
    if (uVar2 == uVar1) {
      return;
    }
    memcpy(param_1,param_2 + ((ulong)~uVar2 & 1) * 0x6c + 2,0x1b0);
    DataMemoryBarrier(2,3);
  } while (*param_2 != uVar2);
  return;
}


// ==== 003bd404  FUN_003bd404  size=156

void FUN_003bd404(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  puStack_60 = auStack_a0;
  ppuStack_68 = &local_70;
  uStack_58 = 0xffffff80ffffffd8;
  local_98 = param_4;
  uStack_90 = param_5;
  local_88 = param_6;
  uStack_80 = param_7;
  local_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  (**(code **)(*param_1 + 0x398))();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c18bc  FUN_003c18bc  size=608

void FUN_003c18bc(float param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  ovrUnifiedTelemetry *this;
  long lVar1;
  long lVar2;
  basic_string local_80 [16];
  void *local_70;
  shared_ptr asStack_68 [8];
  __shared_weak_count *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_003bc220(asStack_68,param_2,"oculus_mr_playspace_scan_rendering");
  FUN_002ca5f0(local_80,"num_drawn_voxels_min");
  this = (ovrUnifiedTelemetry *)(param_2 + 0xb0);
  ovrUnifiedTelemetry::SetExtra(this,asStack_68,local_80,(float)((ulong)param_3 >> 0x20));
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  FUN_002ca5f0(local_80,"num_drawn_voxels_avg");
  ovrUnifiedTelemetry::SetExtra(this,asStack_68,local_80,(float)param_4);
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  FUN_002ca5f0(local_80,"num_drawn_voxels_max");
  ovrUnifiedTelemetry::SetExtra(this,asStack_68,local_80,(float)((ulong)param_4 >> 0x20));
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  FUN_002ca5f0(local_80,"rendering_rate");
  ovrUnifiedTelemetry::SetExtra(this,asStack_68,local_80,param_1);
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  FUN_002ca5f0(local_80,"photon_voxels_latency_ms_min");
  ovrUnifiedTelemetry::SetExtra
            (this,asStack_68,local_80,(double)(float)((ulong)param_5 >> 0x20) * 1000.0);
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  FUN_002ca5f0(local_80,"photon_voxels_latency_ms_avg");
  ovrUnifiedTelemetry::SetExtra(this,asStack_68,local_80,(double)(float)param_6 * 1000.0);
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  FUN_002ca5f0(local_80,"photon_voxels_latency_ms_max");
  ovrUnifiedTelemetry::SetExtra
            (this,asStack_68,local_80,(double)(float)((ulong)param_6 >> 0x20) * 1000.0);
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  ovrUnifiedTelemetry::Record(this,asStack_68,false);
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_60 + 0x10))(local_60);
    std::__ndk1::__shared_weak_count::__release_weak(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c1fcc  FUN_003c1fcc  size=620

void FUN_003c1fcc(long param_1,undefined8 param_2,basic_string *param_3,basic_string *param_4,
                 basic_string *param_5,uint *param_6,char *param_7)

{
  basic_string *this;
  ulong uVar1;
  long lVar2;
  long lVar3;
  basic_string local_80 [16];
  void *local_70;
  shared_ptr asStack_68 [8];
  __shared_weak_count *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  this = (basic_string *)(param_1 + 0xb0);
  FUN_002ca5f0(local_80);
  ovrUnifiedTelemetry::CreateEvent(this);
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  lVar3 = FUN_003e1e00();
  FUN_002ca5f0(local_80,"device_timestamp");
  ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_68,local_80,lVar3);
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  uVar1 = (ulong)((byte)*param_3 >> 1);
  if (((byte)*param_3 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  if (uVar1 != 0) {
    FUN_002ca5f0(local_80,"dialog_name");
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_68,local_80,param_3);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
  uVar1 = (ulong)((byte)*param_4 >> 1);
  if (((byte)*param_4 & 1) != 0) {
    uVar1 = *(ulong *)(param_4 + 8);
  }
  if (uVar1 != 0) {
    FUN_002ca5f0(local_80,"return_package");
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_68,local_80,param_4);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
  uVar1 = (ulong)((byte)*param_5 >> 1);
  if (((byte)*param_5 & 1) != 0) {
    uVar1 = *(ulong *)(param_5 + 8);
  }
  if (uVar1 != 0) {
    FUN_002ca5f0(local_80,"surface_info_json");
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_68,local_80,param_5);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
  if (*param_6 != 0) {
    FUN_002ca5f0(local_80,"room_capture_session_id");
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_68,local_80,(ulong)*param_6);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
  if (param_7 != (char *)0x0) {
    FUN_002ca5f0(local_80,"flow_type");
    ovrUnifiedTelemetry::SetExtra((ovrUnifiedTelemetry *)this,asStack_68,local_80,param_7);
    if (((byte)local_80[0] & 1) != 0) {
      operator_delete(local_70);
    }
  }
  ovrUnifiedTelemetry::Record((ovrUnifiedTelemetry *)this,asStack_68,false);
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_60 + 0x10))(local_60);
    std::__ndk1::__shared_weak_count::__release_weak(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c22d0  FUN_003c22d0  size=16

void FUN_003c22d0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00512568;
  FUN_002cfa48(param_1 + 0x16);
  return;
}


// ==== 003c22e0  FUN_003c22e0  size=48

void FUN_003c22e0(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00512568;
  FUN_002cfa48(param_1 + 0x16);
  operator_delete(param_1);
  return;
}


// ==== 003e8ab0  FUN_003e8ab0  size=188

undefined * FUN_003e8ab0(void)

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
  if (((DAT_0053ff20 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053ff20), iVar2 != 0)) {
    local_30 = 0x48;
    local_34[0] = 0;
    FUN_003e8ba0(&local_50);
    FUN_003b4454(&DAT_0053fec0,"DialogResultWrapper",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053ff20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fec0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e8ba0  FUN_003e8ba0  size=168

void FUN_003e8ba0(undefined8 param_1)

{
  long lVar1;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003e8bc4 to 004e8bfb has its CatchHandler @ 003e8cf0 */
  local_88 = "Result";
  uStack_80 = 0;
  local_78 = FUN_003b8e90();
  local_70 = 0;
  local_68 = "DialogSelectedListItemIds";
  uStack_60 = 0x18;
  local_58 = FUN_003fcf1c();
  local_50 = 0;
  local_48 = "DialogSelectedSwitchIds";
  uStack_40 = 0x30;
  local_38 = FUN_003fcf1c();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_88,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e8c48  FUN_003e8c48  size=188

undefined * FUN_003e8c48(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 003e8c54 to 004e8c87 has its CatchHandler @ 003e8cf4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003e8ca8 to 004e8cab has its CatchHandler @ 003e8cec */
  if (((DAT_0053ff88 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053ff88), iVar2 != 0)) {
                    /* try { // try from 003e8cac to 004e8cfb has its CatchHandler @ 003e8a30 */
    local_30 = 2;
    local_34[0] = 0;
    FUN_003e8d38(&local_50);
    FUN_003b461c(&DAT_0053ff28,"OnShellVrModeChangeReq",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e8ca8 with catch @ 003e8cec
                        */
      operator_delete(local_50);
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e8bc4 with catch @ 003e8cf0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e8c54 with catch @ 003e8cf4
                       catch(type#1 @ 00000000) { ... } // from try @ 003e8c98 with catch @ 003e8cf4
                        */
    __cxa_guard_release(&DAT_0053ff88);
                    /* try { // try from 003e8cfc to 004e8cff has its CatchHandler @ 003e8d08 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003e8c88 to 004e8c97 has its CatchHandler @ 003e8a30 */
                    /* try { // try from 003e8c98 to 004e8ca3 has its CatchHandler @ 003e8cf4 */
    return &DAT_0053ff28;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003e8d00 to 004e8d0b has its CatchHandler @ 003e8a30 */
  __stack_chk_fail();
}


// ==== 003e8d38  FUN_003e8d38  size=140

void FUN_003e8d38(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "enterVrMode";
  uStack_60 = 0;
  local_58 = FUN_00361954();
  local_50 = 0;
  local_48 = "isShell";
  uStack_40 = 1;
  local_38 = FUN_00361954();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003e8db4 to 004e8e73 has its CatchHandler @ 003e8db4
                       catch() { ... } // from try @ 003e8db4 with catch @ 003e8db4
                       catch() { ... } // from try @ 003e8e80 with catch @ 003e8db4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e8dc4  FUN_003e8dc4  size=188

undefined * FUN_003e8dc4(void)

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
  if (((DAT_0053fff0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fff0), iVar2 != 0)) {
    local_30 = 0x20;
    local_34[0] = 0;
    FUN_003e8eb4(&local_50);
    FUN_003b487c(&DAT_0053ff90,"SceneCaptureRequestPayload",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
                    /* try { // try from 003e8e74 to 004e8e7f has its CatchHandler @ 003e8ef4 */
    __cxa_guard_release(&DAT_0053fff0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053ff90;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e8eb4  FUN_003e8eb4  size=140

void FUN_003e8eb4(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "RequestTypes";
  uStack_60 = 0;
  local_58 = FUN_003fc840();
                    /* catch() { ... } // from try @ 003e8e74 with catch @ 003e8ef4 */
  local_50 = 0;
  local_48 = "RequestId";
  uStack_40 = 0x18;
  local_38 = FUN_003b9b18();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e8f40  FUN_003e8f40  size=224

undefined * FUN_003e8f40(void)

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
  if (((DAT_00540058 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00540058), iVar2 != 0)) {
    local_54[0] = 0;
    local_50 = 0x800;
    pcStack_48 = "DialogDefinition";
    local_40 = 0;
    local_38 = FUN_003fd46c();
                    /* try { // try from 003e8fc4 to 004e9113 has its CatchHandler @ 003e8fc4
                       catch() { ... } // from try @ 003e8fc4 with catch @ 003e8fc4
                       catch() { ... } // from try @ 003e9120 with catch @ 003e8fc4
                       catch() { ... } // from try @ 003e915c with catch @ 003e8fc4 */
    local_30 = 0;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b4ca4(&DAT_0053fff8,"GuardianDialogDefinition",&local_50,local_54,&local_70);
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_00540058);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fff8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e92d4  FUN_003e92d4  size=188

undefined * FUN_003e92d4(void)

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
  if (((DAT_00540128 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00540128), iVar2 != 0)) {
    local_30 = 0x108;
    local_34[0] = 0;
    FUN_003e93c4(&local_50);
    FUN_003b4584(&DAT_005400c8,"GuardianAudioDefinition",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00540128);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_005400c8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e93c4  FUN_003e93c4  size=168

void FUN_003e93c4(undefined8 param_1)

{
  long lVar1;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "RequestId";
  uStack_80 = 0;
  local_78 = FUN_00362cd4();
  local_70 = 0;
  local_68 = "AudioClipUri";
  uStack_60 = 4;
  local_58 = FUN_003fcb68();
  local_50 = 0;
  local_48 = "Volume";
  uStack_40 = 0x104;
  local_38 = FUN_00362520();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_88,&local_28);
                    /* try { // try from 003e9450 to 004e95a3 has its CatchHandler @ 003e9450
                       catch() { ... } // from try @ 003e9450 with catch @ 003e9450
                       catch() { ... } // from try @ 003e95b0 with catch @ 003e9450
                       catch() { ... } // from try @ 003e95ec with catch @ 003e9450 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e946c  FUN_003e946c  size=188

undefined * FUN_003e946c(void)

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
  if (((DAT_00540190 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00540190), iVar2 != 0)) {
    local_30 = 0x48;
    local_34[0] = 0;
    FUN_003e955c(&local_50);
    FUN_003b4ca4(&DAT_00540130,"CrashReportResultWrapper",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_00540190);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00540130;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e955c  FUN_003e955c  size=168

void FUN_003e955c(undefined8 param_1)

{
  long lVar1;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "ServiceName";
  uStack_80 = 0;
  local_78 = FUN_003b8e90();
  local_70 = 0;
  local_68 = "CrashTime";
  uStack_60 = 0x18;
                    /* try { // try from 003e95a4 to 004e95af has its CatchHandler @ 003e971c */
  local_58 = FUN_003b8e90();
                    /* try { // try from 003e95b0 to 004e95df has its CatchHandler @ 003e9450 */
  local_50 = 0;
  local_48 = "CrashMessage";
  uStack_40 = 0x30;
  local_38 = FUN_003b8e90();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_88,&local_28);
                    /* try { // try from 003e95e0 to 004e95eb has its CatchHandler @ 003e9718 */
                    /* try { // try from 003e95ec to 004e9737 has its CatchHandler @ 003e9450 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003eb418  FUN_003eb418  size=148

void FUN_003eb418(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_58 [8];
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_1 + 200));
  local_50 = param_2;
  lVar2 = FUN_003eee88(param_1 + 0x28,param_2,&DAT_0024f13f,&local_50,auStack_58);
  *(undefined4 *)(lVar2 + 0x28) = param_3;
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_1 + 200));
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 003eb4a4 to 004eb4a7 has its CatchHandler @ 003eb550 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003eb4a8 to 004eb58b has its CatchHandler @ 003eb400 */
  __stack_chk_fail();
}


// ==== 003eb4c0  FUN_003eb4c0  size=584

void FUN_003eb4c0(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  __shared_weak_count *p_Var5;
  undefined4 local_8c;
  long local_88;
  __shared_weak_count *local_80;
  long local_78;
  __shared_weak_count *local_70;
  undefined1 auStack_68 [8];
  undefined4 *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_1 + 200));
  if (*(int *)(param_1 + 0x20) != 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2380): \"You must call REGISTER_RPC_HANDLER before InitServerInternal\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_003ef1c0(&local_78,param_1,*(undefined4 *)(*param_2 + 0x10));
  if (local_78 != 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2386): \"RegisterRPC: Hash collision V1. Rename RPC\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_88 = *param_2 + 0x10;
  lVar3 = FUN_003ef328(param_1 + 0xf0,local_88,&DAT_0024f13f,&local_88,&local_60);
  lVar4 = *param_2;
  lVar1 = param_2[1];
                    /* catch() { ... } // from try @ 003eb4a4 with catch @ 003eb550 */
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  p_Var5 = *(__shared_weak_count **)(lVar3 + 0x20);
  *(long *)(lVar3 + 0x18) = lVar4;
  *(long *)(lVar3 + 0x20) = lVar1;
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  FUN_003ef274(&local_88,param_1,*(undefined4 *)(*param_2 + 0x14));
  if (local_88 != 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2394): \"RegisterRPC: Hash collision V2. Rename RPC\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_60 = &local_8c;
  local_8c = *(undefined4 *)(*param_2 + 0x14);
  lVar3 = FUN_003ef328(param_1 + 0x118,&local_8c,&DAT_0024f13f,&local_60,auStack_68);
  lVar4 = *param_2;
  lVar1 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  p_Var5 = *(__shared_weak_count **)(lVar3 + 0x20);
  *(long *)(lVar3 + 0x18) = lVar4;
  *(long *)(lVar3 + 0x20) = lVar1;
  if ((p_Var5 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var5 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_80 + 0x10))(local_80);
    std::__ndk1::__shared_weak_count::__release_weak(local_80);
  }
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_70 + 0x10))(local_70);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_1 + 200));
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003eb798  FUN_003eb798  size=512

bool FUN_003eb798(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long *plVar1;
  void *pvVar2;
  long lVar3;
  bool bVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  byte local_120 [16];
  void *local_110;
  void *local_108;
  void *local_100;
  undefined8 local_f8;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 *puStack_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  code *pcStack_c8;
  long *local_c0;
  code *pcStack_b8;
  long *local_b0;
  undefined5 uStack_a8;
  undefined3 local_a3;
  undefined5 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_78[0] = 0x26;
  local_70 = param_2;
  uStack_68 = param_3;
  local_60 = param_4;
  if (*(char *)((long)param_1 + 0x24) == '\0') {
    iVar7 = ipc_Initialize(local_78);
    if (iVar7 != 0) {
      bVar4 = false;
      goto LAB_003eb958;
    }
                    /* try { // try from 003eb988 to 004eb9cf has its CatchHandler @ 003eb988
                       catch() { ... } // from try @ 003eb988 with catch @ 003eb988
                       catch() { ... } // from try @ 003eba30 with catch @ 003eb988
                       catch() { ... } // from try @ 003ebab4 with catch @ 003eb988 */
    *(undefined1 *)((long)param_1 + 0x24) = 1;
  }
  local_88 = 0;
  local_80 = 0;
  uVar5 = (**(code **)(*param_1 + 0x20))(param_1);
  local_88 = CONCAT44(local_88._4_4_,uVar5);
  uVar5 = (**(code **)(*param_1 + 0x28))(param_1);
  local_88 = CONCAT44(uVar5,(undefined4)local_88);
  uVar5 = (**(code **)(*param_1 + 0x30))(param_1);
  local_80 = CONCAT44(local_80._4_4_,uVar5);
  uVar5 = (**(code **)(*param_1 + 0x38))(param_1);
  puStack_e0 = &local_88;
  local_d8 = 0x10;
  local_80 = CONCAT44(uVar5,(undefined4)local_80);
  local_f0[0] = 0;
  uStack_a8 = 0;
  local_a3 = 0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_108 = (void *)0x0;
  local_100 = (void *)0x0;
  pcStack_c8 = thunk_FUN_003efa34;
  pcStack_b8 = FUN_003ef5a8;
  local_f8 = 0;
  local_e8 = param_5;
  local_d0 = param_6;
  local_c0 = param_1;
  local_b0 = param_1;
  uVar6 = ipc_GetRuntimeVersion();
  if (uVar6 < 0x26) {
    local_f0[0] = 1;
  }
  else {
    local_f0[0] = 6;
    (**(code **)(*param_1 + 0x10))(param_1,local_f0,&local_108);
  }
  iVar7 = ipc_RegisterServerExt(local_f0);
  plVar1 = param_1 + 4;
  *(int *)plVar1 = iVar7;
  if ((int)*plVar1 != 0) {
    FUN_003ef5cc(local_120,param_2,param_3,param_4);
    pvVar2 = (void *)((ulong)local_120 | 1);
    if ((local_120[0] & 1) != 0) {
      pvVar2 = local_110;
    }
    ipc_SetServerPackageVersion((int)param_1[4],pvVar2);
    ipc_SetServerBuildType((int)param_1[4],1);
    if ((local_120[0] & 1) != 0) {
      operator_delete(local_110);
    }
  }
  bVar4 = (int)*plVar1 != 0;
  if (local_108 != (void *)0x0) {
    local_100 = local_108;
    operator_delete(local_108);
  }
LAB_003eb958:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return bVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003eb9d0  FUN_003eb9d0  size=376

undefined4 FUN_003eb9d0(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
                    /* try { // try from 003eb9d0 to 004eb9d7 has its CatchHandler @ 003ebbc8 */
                    /* try { // try from 003eb9dc to 004eb9df has its CatchHandler @ 003ebbb4 */
                    /* try { // try from 003eb9e4 to 004eb9e7 has its CatchHandler @ 003ebbc8 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003eb9ec to 004eb9fb has its CatchHandler @ 003ebbb0 */
  local_48 = *(long *)(lVar1 + 0x28);
  *(int *)((long)param_1 + 0x2c) = param_3 + 6;
  local_b8 = 0;
                    /* try { // try from 003eba20 to 004eba2f has its CatchHandler @ 003ebb70 */
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_c0 = &PTR_FUN_0050f218;
                    /* try { // try from 003eba30 to 004eba67 has its CatchHandler @ 003eb988 */
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  uVar3 = FUN_003637e8(&local_c0,param_1 + 2);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 003ebaa4 to 004ebab3 has its CatchHandler @ 003ebb64 */
                    /* try { // try from 003ebab4 to 004ebbdf has its CatchHandler @ 003eb988 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
                    /* try { // try from 003eba68 to 004eba6b has its CatchHandler @ 003ebbc8 */
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x2c),param_4);
    *(int *)(param_1 + 4) = iVar2;
                    /* try { // try from 003eba70 to 004eba7f has its CatchHandler @ 003ebb6c */
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)((long)param_1 + 0x2c));
      pvVar5 = (void *)param_1[7];
      param_1[7] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)(param_1 + 5) = param_2;
      uVar6 = 1;
      goto LAB_003ebafc;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x2c));
  }
  uVar6 = 0;
LAB_003ebafc:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ebb70  FUN_003ebb70  size=376

undefined4 FUN_003ebb70(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 003eba20 with catch @ 003ebb70 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003eb9ec with catch @ 003ebbb0 */
                    /* catch() { ... } // from try @ 003eb9dc with catch @ 003ebbb4 */
  *(int *)((long)param_1 + 0x1c) = param_3 + 6;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
                    /* catch() { ... } // from try @ 003eb9d0 with catch @ 003ebbc8
                       catch() { ... } // from try @ 003eb9e4 with catch @ 003ebbc8
                       catch() { ... } // from try @ 003eba68 with catch @ 003ebbc8 */
  uStack_68 = 0;
  local_70 = 0;
  local_c0 = &PTR_FUN_0050f218;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  uVar3 = FUN_00363a30(&local_c0,(long)param_1 + 0xc);
                    /* try { // try from 003ebbe0 to 004ebc23 has its CatchHandler @ 003ebbe0
                       catch() { ... } // from try @ 003ebbe0 with catch @ 003ebbe0
                       catch() { ... } // from try @ 003ebc44 with catch @ 003ebbe0
                       catch() { ... } // from try @ 003ebd0c with catch @ 003ebbe0 */
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 003ebc44 to 004ebc6f has its CatchHandler @ 003ebbe0 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x1c),param_4);
    *(int *)(param_1 + 2) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)((long)param_1 + 0x1c));
      pvVar5 = (void *)param_1[5];
                    /* try { // try from 003ebc24 to 004ebc2b has its CatchHandler @ 003ebdc0 */
      param_1[5] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)(param_1 + 3) = param_2;
      uVar6 = 1;
                    /* try { // try from 003ebc38 to 004ebc43 has its CatchHandler @ 003ebdbc */
      goto LAB_003ebc9c;
    }
                    /* try { // try from 003ebc70 to 004ebc77 has its CatchHandler @ 003ebd80 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x1c));
  }
  uVar6 = 0;
LAB_003ebc9c:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
                    /* try { // try from 003ebca8 to 004ebcc3 has its CatchHandler @ 003ebd84 */
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 003ebce0 to 004ebd0b has its CatchHandler @ 003ebd7c */
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ebeb0  FUN_003ebeb0  size=376

undefined4 FUN_003ebeb0(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 003ebe84 with catch @ 003ebec8 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003ebf20 with catch @ 003ebeec */
  *(int *)((long)param_1 + 0x1c) = param_3 + 6;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_c0 = &PTR_FUN_0050f218;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
                    /* try { // try from 003ebf18 to 004ebf1f has its CatchHandler @ 003ebf5c */
  uVar3 = FUN_00363ec0(&local_c0,(long)param_1 + 0xc);
                    /* try { // try from 003ebf20 to 004ebf7f has its CatchHandler @ 003ebeec */
  if ((uVar3 & 1) == 0) {
                    /* catch() { ... } // from try @ 003ebfbc with catch @ 003ebf80 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x1c),param_4);
    *(int *)(param_1 + 2) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)((long)param_1 + 0x1c));
                    /* catch() { ... } // from try @ 003ebf18 with catch @ 003ebf5c */
      pvVar5 = (void *)param_1[5];
      param_1[5] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)(param_1 + 3) = param_2;
      uVar6 = 1;
      goto LAB_003ebfdc;
    }
                    /* try { // try from 003ebfb0 to 004ebfbb has its CatchHandler @ 003ebfc8 */
                    /* try { // try from 003ebfbc to 004ebfe3 has its CatchHandler @ 003ebf80 */
                    /* catch() { ... } // from try @ 003ebfb0 with catch @ 003ebfc8 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x1c));
  }
  uVar6 = 0;
LAB_003ebfdc:
  local_c0 = &PTR_FUN_0050f218;
                    /* try { // try from 003ebfe4 to 004ec017 has its CatchHandler @ 003ebfe4
                       catch() { ... } // from try @ 003ebfe4 with catch @ 003ebfe4
                       catch() { ... } // from try @ 003ec020 with catch @ 003ebfe4 */
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 003ec018 to 004ec01f has its CatchHandler @ 003ec094 */
                    /* try { // try from 003ec020 to 004ec0ab has its CatchHandler @ 003ebfe4 */
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ec050  FUN_003ec050  size=376

undefined4 FUN_003ec050(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003ec018 with catch @ 003ec094 */
  *(int *)((long)param_1 + 0x24) = param_3 + 6;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
                    /* try { // try from 003ec0ac to 004ec0e7 has its CatchHandler @ 003ec0ac
                       catch() { ... } // from try @ 003ec0ac with catch @ 003ec0ac
                       catch() { ... } // from try @ 003ec108 with catch @ 003ec0ac */
  local_c0 = &PTR_FUN_0050f218;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  uVar3 = FUN_00364108(&local_c0,(long)param_1 + 0xc);
  if ((uVar3 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
                    /* try { // try from 003ec0e8 to 004ec0f7 has its CatchHandler @ 003ec1c0 */
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x24),param_4);
    *(int *)(param_1 + 3) = iVar2;
    if (iVar2 != 0) {
                    /* try { // try from 003ec0f8 to 004ec107 has its CatchHandler @ 003ec178 */
      pvVar4 = operator_new__((long)*(int *)((long)param_1 + 0x24));
      pvVar5 = (void *)param_1[6];
      param_1[6] = pvVar4;
                    /* try { // try from 003ec108 to 004ec1d3 has its CatchHandler @ 003ec0ac */
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)(param_1 + 4) = param_2;
      uVar6 = 1;
      goto LAB_003ec17c;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x24));
  }
                    /* catch() { ... } // from try @ 003ec0f8 with catch @ 003ec178 */
  uVar6 = 0;
LAB_003ec17c:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 003ec0e8 with catch @ 003ec1c0 */
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ec530  FUN_003ec530  size=376

undefined4 FUN_003ec530(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
                    /* try { // try from 003ec540 to 004ec54b has its CatchHandler @ 003ec610 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003ec564 to 004ec573 has its CatchHandler @ 003ec5b4 */
                    /* try { // try from 003ec574 to 004ec66b has its CatchHandler @ 003ec1d4 */
  *(int *)((long)param_1 + 0x1c) = param_3 + 6;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_c0 = &PTR_FUN_0050f218;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  uVar3 = FUN_00364598(&local_c0,(long)param_1 + 0xc);
  if ((uVar3 & 1) == 0) {
                    /* catch() { ... } // from try @ 003ec274 with catch @ 003ec600 */
                    /* catch() { ... } // from try @ 003ec26c with catch @ 003ec604 */
                    /* catch() { ... } // from try @ 003ec25c with catch @ 003ec608 */
                    /* catch() { ... } // from try @ 003ec390 with catch @ 003ec610
                       catch() { ... } // from try @ 003ec540 with catch @ 003ec610 */
                    /* catch() { ... } // from try @ 003ec3c0 with catch @ 003ec614 */
                    /* catch() { ... } // from try @ 003ec3f0 with catch @ 003ec618 */
                    /* catch() { ... } // from try @ 003ec428 with catch @ 003ec61c */
                    /* catch() { ... } // from try @ 003ec458 with catch @ 003ec620 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
                    /* catch() { ... } // from try @ 003ec564 with catch @ 003ec5b4 */
                    /* catch() { ... } // from try @ 003ec210 with catch @ 003ec5b8 */
                    /* catch() { ... } // from try @ 003ec314 with catch @ 003ec5c0 */
                    /* catch() { ... } // from try @ 003ec348 with catch @ 003ec5c4 */
                    /* catch() { ... } // from try @ 003ec518 with catch @ 003ec5c8 */
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x1c),param_4);
                    /* catch() { ... } // from try @ 003ec4dc with catch @ 003ec5cc */
    *(int *)(param_1 + 2) = iVar2;
                    /* catch() { ... } // from try @ 003ec4c8 with catch @ 003ec5d0 */
    if (iVar2 != 0) {
                    /* catch() { ... } // from try @ 003ec2c4 with catch @ 003ec5d4 */
      pvVar4 = operator_new__((long)*(int *)((long)param_1 + 0x1c));
      pvVar5 = (void *)param_1[5];
      param_1[5] = pvVar4;
      if (pvVar5 != (void *)0x0) {
                    /* catch() { ... } // from try @ 003ec288 with catch @ 003ec5ec */
        operator_delete__(pvVar5);
      }
      *(undefined4 *)(param_1 + 3) = param_2;
      uVar6 = 1;
      goto LAB_003ec65c;
    }
                    /* catch() { ... } // from try @ 003ec3ac with catch @ 003ec638 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x1c));
  }
  uVar6 = 0;
LAB_003ec65c:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
                    /* catch() { ... } // from try @ 003ec6cc with catch @ 003ec66c */
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ec6d0  FUN_003ec6d0  size=376

undefined4 FUN_003ec6d0(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003ec6b8 with catch @ 003ec70c */
  *(int *)((long)param_1 + 0x1c) = param_3 + 6;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_c0 = &PTR_FUN_0050f218;
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  uVar3 = FUN_003647e0(&local_c0,(long)param_1 + 0xc);
  if ((uVar3 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x1c),param_4);
    *(int *)(param_1 + 2) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)((long)param_1 + 0x1c));
      pvVar5 = (void *)param_1[5];
      param_1[5] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)(param_1 + 3) = param_2;
      uVar6 = 1;
      goto LAB_003ec7fc;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x1c));
  }
  uVar6 = 0;
LAB_003ec7fc:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003eca10  FUN_003eca10  size=376

undefined4 FUN_003eca10(undefined8 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined **local_c0;
  undefined2 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(int *)((long)param_1 + 0x1c) = param_3 + 6;
  local_b8 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  local_c0 = &PTR_FUN_0050f218;
                    /* catch() { ... } // from try @ 003ec998 with catch @ 003eca70 */
  local_58 = (void *)0x0;
  uStack_50 = 0;
  local_60 = (void *)0x0;
  uVar3 = FUN_00364c70(&local_c0,(long)param_1 + 0xc);
                    /* catch() { ... } // from try @ 003ec988 with catch @ 003eca80 */
                    /* catch() { ... } // from try @ 003ec9c0 with catch @ 003eca84 */
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 003ecafc to 004ecb03 has its CatchHandler @ 003ecb0c */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: FillWriterWithValue FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,param_3);
  }
  else {
    iVar2 = ipc_RegisterServerStateWithHistory
                      (param_2,*param_1,*(undefined4 *)(param_1 + 1),local_60,
                       (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x1c),param_4);
    *(int *)(param_1 + 2) = iVar2;
    if (iVar2 != 0) {
      pvVar4 = operator_new__((long)*(int *)((long)param_1 + 0x1c));
      pvVar5 = (void *)param_1[5];
      param_1[5] = pvVar4;
      if (pvVar5 != (void *)0x0) {
        operator_delete__(pvVar5);
      }
      *(undefined4 *)(param_1 + 3) = param_2;
      uVar6 = 1;
      goto LAB_003ecb3c;
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003ecafc with catch @ 003ecb0c
                        */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "RegisterServer: ipc_RegisterServerState FAILED: %s, %i / %i",*param_1,
                        (int)local_58 - (int)local_60,*(undefined4 *)((long)param_1 + 0x1c));
  }
  uVar6 = 0;
LAB_003ecb3c:
  local_c0 = &PTR_FUN_0050f218;
  if (local_60 != (void *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  FUN_002f7440(&local_c0);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


