// mr-service-anchors part 10 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00429400  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  [symbol]
//   004120dc  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>  [symbol]
//   00411af8  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>  [symbol]
//   00411d60  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   00411c24  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>  [symbol]
//   0042eb54  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>  [symbol]
//   004119d4  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   004204d8  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  [symbol]
//   00489044  arvr::logging::detail::groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>  [symbol]
//   00489234  arvr::logging::detail::groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>  [symbol]
//   00433084  folly::dynamic::push_back  [symbol]
//   004286e8  gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>  [symbol]
//   004845c0  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::~XrApiHelperImpl<XrSession_T*>  [symbol]
//   004845fc  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::~XrApiHelperImpl<XrSession_T*>  [symbol]
//   00481854  mr::HandleManagedObject::HandleManagedObject  [symbol]
//   00481998  mr::HandleManagedObject::deleting_destructor  [symbol]
//   00481bf8  mr::HandleManagedObject::destroyHandle  [symbol]
//   00481fa4  mr::HandleManagedObject::destroyHandleByManager  [symbol]
//   004820f4  mr::HandleManagedObject::onDestroyedByManager  [symbol]
//   00481444  mr::HandleManagedObject::registerHandle  [symbol]
//   00481778  mr::HandleManagedObject::registerHandle<mr::MrCompositionLayer>  [symbol]
//   004816f4  mr::HandleManagedObject::registerHandle<mr::MrFeatureInterface>  [symbol]
//   0048174c  mr::HandleManagedObject::registerHandle<mr::MrFreespaceFeature>  [symbol]
//   00481720  mr::HandleManagedObject::registerHandle<mr::MrPassthroughFeature>  [symbol]
//   00481438  mr::HandleManagedObject::registerHandle<mr::MrSessionInterface>  [symbol]
//   004817a4  mr::HandleManagedObject::registerHandle<mr::PlaneFeature>  [symbol]
//   004817d0  mr::HandleManagedObject::registerHandle<mr::ShaderProgram>  [symbol]
//   004817fc  mr::HandleManagedObject::registerHandle<mr::TriangleMeshGeometryInstance>  [symbol]
//   00481828  mr::HandleManagedObject::registerHandle<mr::TriangleMeshSdk>  [symbol]
//   0048186c  mr::HandleManagedObject::~HandleManagedObject  [symbol]
//   00463468  mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::HandleManagedObjectAutomatic<mr::ShaderProgram>  [symbol]
//   00463768  mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::deleting_destructor  [symbol]
//   00463710  mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::~HandleManagedObjectAutomatic<mr::ShaderProgram>  [symbol]
//   00466298  mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>  [symbol]
//   0046638c  mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::deleting_destructor  [symbol]
//   0048221c  mr::HandleManager::HandleManager  [symbol]
//   00482690  mr::HandleManager::ManagedState::ManagedState  [symbol]
//   00481d38  mr::HandleManager::destroyHandle  [symbol]
//   004824f8  mr::HandleManager::destroyUnmanagedObjectHandle  [symbol]
//   004822c8  mr::HandleManager::enumerateDescendants  [symbol]
//   00482638  mr::HandleManager::existingHandleForUnmanagedObject  [symbol]
//   004822a4  mr::HandleManager::generateHandle  [symbol]
//   004816dc  mr::HandleManager::internalInterfaceForHandle  [symbol]
//   004823b0  mr::HandleManager::internalInterfaceForHandle  [symbol]
//   0048178c  mr::HandleManager::internalInterfaceForHandle<mr::MrCompositionLayer>  [symbol]
//   00481708  mr::HandleManager::internalInterfaceForHandle<mr::MrFeatureInterface>  [symbol]
//   00481760  mr::HandleManager::internalInterfaceForHandle<mr::MrFreespaceFeature>  [symbol]
//   00481734  mr::HandleManager::internalInterfaceForHandle<mr::MrPassthroughFeature>  [symbol]
//   004816c4  mr::HandleManager::internalInterfaceForHandle<mr::MrSessionInterface>  [symbol]
//   004817b8  mr::HandleManager::internalInterfaceForHandle<mr::PlaneFeature>  [symbol]
//   004817e4  mr::HandleManager::internalInterfaceForHandle<mr::ShaderProgram>  [symbol]
//   00481810  mr::HandleManager::internalInterfaceForHandle<mr::TriangleMeshGeometryInstance>  [symbol]
//   0048183c  mr::HandleManager::internalInterfaceForHandle<mr::TriangleMeshSdk>  [symbol]
//   004819bc  mr::HandleManager::registerHandle  [symbol]
//   00482440  mr::HandleManager::registerUnmanagedObjectHandle  [symbol]
//   00482274  mr::HandleManager::size  [symbol]
//   00482594  mr::HandleManager::unmanagedObjectForHandle  [symbol]
//   00482244  mr::HandleManager::~HandleManager  [symbol]
//   00469f94  mr::InternalServiceClientImpl::addGeometryInstanceToSurface  [symbol]
//   0046a30c  mr::InternalServiceClientImpl::addGeometryInstanceToSurface  [symbol]
//   004695c8  mr::InternalServiceClientImpl::assignShaderProgram  [symbol]
//   0046a2e4  mr::InternalServiceClientImpl::assignShaderProgram  [symbol]
//   004686d0  mr::InternalServiceClientImpl::createFreespace  [symbol]
//   0046a24c  mr::InternalServiceClientImpl::createFreespace  [symbol]
//   00469dac  mr::InternalServiceClientImpl::createGeometryInstance  [symbol]
//   0046a2fc  mr::InternalServiceClientImpl::createGeometryInstance  [symbol]
//   00467d80  mr::InternalServiceClientImpl::createPassthrough  [symbol]
//   004698e0  mr::InternalServiceClientImpl::createTriangleMesh  [symbol]
//   0046a330  mr::InternalServiceClientImpl::createTriangleMesh  [symbol]
//   004699c8  mr::InternalServiceClientImpl::createTriangleMeshImmutable  [symbol]
//   0046a338  mr::InternalServiceClientImpl::createTriangleMeshImmutable  [symbol]
//   004687ac  mr::InternalServiceClientImpl::destroyFreespace  [symbol]
//   0046a254  mr::InternalServiceClientImpl::destroyFreespace  [symbol]
//   00469eb4  mr::InternalServiceClientImpl::destroyGeometryInstance  [symbol]
//   0046a304  mr::InternalServiceClientImpl::destroyGeometryInstance  [symbol]
//   00469254  mr::InternalServiceClientImpl::destroyLayer  [symbol]
//   0046a2c0  mr::InternalServiceClientImpl::destroyLayer  [symbol]
//   00467e5c  mr::InternalServiceClientImpl::destroyPassthrough  [symbol]
//   00469afc  mr::InternalServiceClientImpl::destroyTriangleMesh  [symbol]
//   0046a340  mr::InternalServiceClientImpl::destroyTriangleMesh  [symbol]
//   00468538  mr::InternalServiceClientImpl::freespaceInterface  [symbol]
//   00468548  mr::InternalServiceClientImpl::geometryInterface  [symbol]
//   00468eb8  mr::InternalServiceClientImpl::getGridSettings  [symbol]
//   0046a27c  mr::InternalServiceClientImpl::getGridSettings  [symbol]
//   00468f84  mr::InternalServiceClientImpl::getPlayspaceScanOutput  [symbol]
//   0046a284  mr::InternalServiceClientImpl::getPlayspaceScanOutput  [symbol]
//   00467d24  mr::InternalServiceClientImpl::init  [symbol]

// ==== 00429400  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>  size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, long, bool, bool, bool, bool, bool, bool, bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool, bool, void const*, void const*, void
   const*, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >
   >::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long, bool,
   bool, bool, bool, bool, bool, bool, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool,
   bool, void const*, void const*, void const*, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> > >(arvr::logging::Channel&, arvr::logging::Level,
   fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, long, bool, bool, bool, bool, bool, bool, bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool, bool, void const*, void const*, void
   const*, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> > >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, long, bool, bool, bool,
   bool, bool, bool, bool, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool, bool, void
   const*, void const*, void const*, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,bool,bool,bool,bool,bool,bool,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,void_const*,void_const*,void_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          byte param_16,byte param_17,byte param_18,byte param_19,byte param_20,byte param_21,
          byte param_22,undefined8 param_23,undefined8 param_24,byte param_25,byte param_26,
          undefined8 param_27,undefined8 param_28,undefined8 param_29,undefined8 param_30,
          undefined8 param_31)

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
  undefined7 in_stack_00000051;
  undefined7 in_stack_00000059;
  undefined7 in_stack_00000061;
  undefined7 in_stack_00000069;
  undefined7 in_stack_00000071;
  undefined *local_348 [2];
  ulong local_338;
  ulong uStack_330;
  undefined **local_328;
  undefined1 (*local_320) [16];
  undefined8 uStack_318;
  undefined *local_310;
  undefined1 *local_308;
  ulong local_300;
  undefined8 uStack_2f8;
  undefined1 auStack_2f0 [128];
  undefined1 local_270 [16];
  undefined4 local_260;
  undefined8 local_250;
  undefined4 local_240;
  byte local_230;
  undefined4 local_220;
  byte local_210;
  undefined4 local_200;
  byte local_1f0;
  undefined4 local_1e0;
  byte local_1d0;
  undefined4 local_1c0;
  byte local_1b0;
  undefined4 local_1a0;
  byte local_190;
  undefined4 local_180;
  byte local_170;
  undefined4 local_160;
  undefined1 (**local_150) [16];
  undefined *local_148;
  undefined4 local_140;
  byte local_130;
  undefined4 local_120;
  byte local_110;
  undefined4 local_100;
  undefined8 local_f0;
  undefined4 local_e0;
  undefined8 local_d0;
  undefined4 local_c0;
  undefined8 local_b0;
  undefined4 local_a0;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  long local_70;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_d0 = CONCAT71(in_stack_00000059,param_17);
  local_b0 = CONCAT71(in_stack_00000061,param_18);
  local_230 = (byte)param_5 & 1;
  local_320 = param_12;
  uStack_318 = param_13;
  local_240 = 3;
  uStack_2f8 = _UNK_0020f2b8;
  local_300 = _DAT_0020f2b0;
  local_90 = CONCAT71(in_stack_00000069,param_19);
  local_88 = CONCAT71(in_stack_00000071,param_20);
  local_f0 = CONCAT71(in_stack_00000051,param_16);
  local_328 = &local_310;
  local_210 = (byte)param_6 & 1;
  local_1f0 = (byte)param_7 & 1;
  local_150 = &local_320;
  local_310 = PTR_vtable_00523080 + 0x10;
  local_348[0] = PTR_vtable_00523090 + 0x10;
  local_1d0 = (byte)param_8 & 1;
  local_1b0 = (byte)param_9 & 1;
  local_190 = (byte)param_10 & 1;
  local_170 = (byte)param_11 & 1;
  local_130 = (byte)param_14 & 1;
  local_110 = (byte)param_15 & 1;
  local_260 = 0xd;
  local_220 = 7;
  local_200 = 7;
  local_1e0 = 7;
  local_1c0 = 7;
  local_1a0 = 7;
  local_180 = 7;
  local_160 = 7;
  local_148 = PTR_FUN_005230f0;
  local_140 = 0xf;
  local_120 = 7;
  local_100 = 7;
  local_e0 = 0xe;
  local_c0 = 0xe;
  local_a0 = 0xe;
  local_80 = 0xd;
  local_338 = _DAT_0020f2b0;
  uStack_330 = _DAT_0020f2b0;
                    /* try { // try from 00429578 to 004295a7 has its CatchHandler @ 004295f4 */
  local_308 = auStack_2f0;
  local_270._8_8_ = param_3;
  local_250 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_348,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,
               (long ****)0x8000000000000010,&local_270,0,0xe,0xd);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_308,local_300);
  local_310 = puVar3 + 0x10;
  if (local_308 != auStack_2f0) {
    operator_delete(local_308);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004120dc  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>  size=288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool,
   void const*, long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char>
   >, std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool, void const*,
   long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool, void const*, long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, bool, void const*, long) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,void_const*,long>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,ulong param_8,
          undefined8 *param_9,uint param_10,long ****param_11,undefined1 (*param_12) [16],
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17,undefined8 param_18,byte param_19,undefined8 param_20,
          undefined8 param_21)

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
  undefined4 in_stack_00000024;
  undefined *local_198 [2];
  undefined8 local_188;
  undefined8 uStack_180;
  undefined **local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined *local_160;
  undefined1 *local_158;
  ulong local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [128];
  undefined1 local_c0 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  undefined *puStack_98;
  ulong local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = CONCAT44(in_stack_00000024,param_10);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_178 = &local_160;
  local_a0 = &local_170;
  local_170 = param_6;
  uStack_168 = param_7;
  local_160 = PTR_vtable_00523080 + 0x10;
  local_198[0] = PTR_vtable_00523090 + 0x10;
  local_90 = param_8 & 1;
  uStack_148 = _UNK_0020f2b8;
  local_150 = _DAT_0020f2b0;
  puStack_98 = PTR_FUN_005230f0;
  uStack_88 = 0;
  local_80 = param_9;
  uStack_78 = 0;
  uStack_68 = 0;
  local_188 = 0;
  uStack_180 = 0;
                    /* try { // try from 00412184 to 004121b3 has its CatchHandler @ 004121fc */
  local_158 = auStack_140;
  local_c0._8_8_ = param_3;
  local_b0 = param_4;
  uStack_a8 = param_5;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_198,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x3e7fdd,
               &local_c0,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_158,local_150);
  local_160 = puVar3 + 0x10;
  if (local_158 != auStack_140) {
    operator_delete(local_158);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00411af8  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void
   const*, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long>(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long>, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, long) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17,undefined8 param_18,undefined8 param_19)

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
  undefined *local_178 [2];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined **local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined *local_140;
  undefined1 *local_138;
  ulong local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined1 local_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_158 = &local_140;
  local_80 = &local_150;
  local_150 = param_6;
  uStack_148 = param_7;
  local_140 = PTR_vtable_00523080 + 0x10;
  local_178[0] = PTR_vtable_00523090 + 0x10;
  uStack_128 = _UNK_0020f2b8;
  local_130 = _DAT_0020f2b0;
  uStack_88 = 0;
  puStack_78 = PTR_FUN_005230f0;
  local_70 = param_8;
  uStack_68 = 0;
  local_168 = 0;
  uStack_160 = 0;
                    /* try { // try from 00411b90 to 00411bbb has its CatchHandler @ 00411c04 */
  local_138 = auStack_120;
  local_a0._8_8_ = param_3;
  local_90 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_178,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x3fed,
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


// ==== 00411d60  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   >::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17,undefined8 param_18,undefined8 param_19,
          undefined8 param_20,undefined8 param_21,undefined8 param_22)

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
  undefined4 in_stack_00000024;
  undefined *local_1a8 [2];
  undefined8 local_198;
  undefined8 uStack_190;
  undefined **local_188;
  undefined8 local_180;
  long ****pppplStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined *local_160;
  undefined1 *local_158;
  ulong local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [128];
  undefined1 local_c0 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  undefined *puStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_180 = CONCAT44(in_stack_00000024,param_10);
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_170 = param_6;
  uStack_168 = param_7;
  pppplStack_178 = param_11;
  local_188 = &local_160;
  local_a0 = &local_170;
  local_70 = &local_180;
  local_160 = PTR_vtable_00523080 + 0x10;
  local_1a8[0] = PTR_vtable_00523090 + 0x10;
  uStack_a8 = 0;
  uStack_148 = _UNK_0020f2b8;
  local_150 = _DAT_0020f2b0;
  puStack_98 = PTR_FUN_005230f0;
  local_90 = param_8;
  uStack_88 = 0;
  local_80 = param_9;
  uStack_78 = 0;
  puStack_68 = PTR_FUN_005230f0;
  local_198 = 0;
  uStack_190 = 0;
                    /* try { // try from 00411e0c to 00411e3b has its CatchHandler @ 00411e84 */
  local_158 = auStack_140;
  local_c0._8_8_ = param_3;
  local_b0 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_1a8,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xf3efed,
               &local_c0,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_158,local_150);
  local_160 = puVar3 + 0x10;
  if (local_158 != auStack_140) {
    operator_delete(local_158);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00411c24  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>  size=284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long, unsigned
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void
   const*, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long, unsigned
   long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long, unsigned long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long, unsigned long) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long,unsigned_long>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17,undefined8 param_18,undefined8 param_19,
          undefined8 param_20,undefined8 param_21)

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
  undefined4 in_stack_00000024;
  undefined *local_198 [2];
  undefined8 local_188;
  undefined8 uStack_180;
  undefined **local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined *local_160;
  undefined1 *local_158;
  ulong local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [128];
  undefined1 local_c0 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  undefined *puStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = CONCAT44(in_stack_00000024,param_10);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_178 = &local_160;
  local_a0 = &local_170;
  local_170 = param_6;
  uStack_168 = param_7;
  local_160 = PTR_vtable_00523080 + 0x10;
  local_198[0] = PTR_vtable_00523090 + 0x10;
  uStack_148 = _UNK_0020f2b8;
  local_150 = _DAT_0020f2b0;
  uStack_a8 = 0;
  puStack_98 = PTR_FUN_005230f0;
  local_90 = param_8;
  uStack_88 = 0;
  local_80 = param_9;
  uStack_78 = 0;
  uStack_68 = 0;
  local_188 = 0;
  uStack_180 = 0;
                    /* try { // try from 00411cc8 to 00411cf7 has its CatchHandler @ 00411d40 */
  local_158 = auStack_140;
  local_c0._8_8_ = param_3;
  local_b0 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_198,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x43efed,
               &local_c0,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_158,local_150);
  local_160 = puVar3 + 0x10;
  if (local_158 != auStack_140) {
    operator_delete(local_158);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042eb54  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*,
   long>::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void
   const*, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*,
   long>(arvr::logging::Channel&, arvr::logging::Level, fmt::v8::basic_format_string<char,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long>,
   std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, void const*, long) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*,long>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17,undefined8 param_18,undefined8 param_19,
          undefined8 param_20)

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
  undefined *local_188 [2];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined **local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined *local_150;
  undefined1 *local_148;
  ulong local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [128];
  undefined1 local_b0 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_168 = &local_150;
  local_90 = &local_160;
  local_160 = param_6;
  uStack_158 = param_7;
  local_150 = PTR_vtable_00523080 + 0x10;
  local_188[0] = PTR_vtable_00523090 + 0x10;
  uStack_138 = _UNK_0020f2b8;
  local_140 = _DAT_0020f2b0;
  uStack_98 = 0;
  puStack_88 = PTR_FUN_005230f0;
  local_80 = param_8;
  uStack_78 = 0;
  local_70 = param_9;
  uStack_68 = 0;
  local_178 = 0;
  uStack_170 = 0;
                    /* try { // try from 0042ebf0 to 0042ec1f has its CatchHandler @ 0042ec68 */
  local_148 = auStack_130;
  local_b0._8_8_ = param_3;
  local_a0 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_188,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0x3efed,
               &local_b0,0,param_4,param_5);
                    /* WARNING: Load size is inaccurate */
  log(param_1_00._0_4_,*this,*(ulong *)((long)this + 8),local_148,local_140);
  local_150 = puVar3 + 0x10;
  if (local_148 != auStack_130) {
    operator_delete(local_148);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004119d4  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   >::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,uint param_10,long ****param_11,
          undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17,undefined8 param_18)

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
  undefined *local_168 [2];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined **local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined *local_130;
  undefined1 *local_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined1 auStack_110 [128];
  undefined1 local_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_148 = &local_130;
  local_70 = &local_140;
  local_140 = param_6;
  uStack_138 = param_7;
  local_130 = PTR_vtable_00523080 + 0x10;
  local_168[0] = PTR_vtable_00523090 + 0x10;
  uStack_118 = _UNK_0020f2b8;
  local_120 = _DAT_0020f2b0;
  uStack_78 = 0;
  puStack_68 = PTR_FUN_005230f0;
  local_158 = 0;
  uStack_150 = 0;
                    /* try { // try from 00411a64 to 00411a8f has its CatchHandler @ 00411ad8 */
  local_128 = auStack_110;
  local_90._8_8_ = param_3;
  local_80 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_168,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xfed,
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


// ==== 004204d8  arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void arvr::logging::detail::LogFormatter<std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*, bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   >::fmtAndLog<std::__ndk1::basic_string_view<char, std::__ndk1::char_traits<char> >, void const*,
   bool, OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >(arvr::logging::Channel&,
   arvr::logging::Level, fmt::v8::basic_format_string<char, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*, bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, std::__ndk1::basic_string_view<char,
   std::__ndk1::char_traits<char> >, void const*, bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>) */

void __thiscall
arvr::logging::detail::
LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
::
fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,bool,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
          (void *this,undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,ulong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 *param_9,uint param_10,long ****param_11,undefined1 (*param_12) [16],
          undefined8 param_13,undefined8 param_14,undefined8 param_15,ulong param_16,
          undefined8 param_17,undefined8 param_18)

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
  undefined *local_178 [2];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined **local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined *local_140;
  undefined1 *local_138;
  ulong local_130;
  undefined8 uStack_128;
  undefined1 auStack_120 [128];
  undefined1 local_a0 [16];
  undefined8 local_90;
  undefined8 uStack_88;
  ulong local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined *puStack_68;
  long local_58;
  
  puVar3 = PTR_vtable_00523080;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f2b8;
  auVar2._0_8_ = _DAT_0020f2b0;
  local_158 = &local_140;
  local_80 = param_5 & 1;
  local_70 = &local_150;
  local_150 = param_6;
  uStack_148 = param_7;
  local_140 = PTR_vtable_00523080 + 0x10;
  local_178[0] = PTR_vtable_00523090 + 0x10;
  uStack_128 = _UNK_0020f2b8;
  local_130 = _DAT_0020f2b0;
  uStack_88 = 0;
  uStack_78 = 0;
  puStack_68 = PTR_FUN_005230f0;
  local_168 = 0;
  uStack_160 = 0;
                    /* try { // try from 00420570 to 0042059b has its CatchHandler @ 004205e4 */
  local_138 = auStack_120;
  local_a0._8_8_ = param_3;
  local_90 = param_4;
  FUN_0031c194(auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(undefined1 (*) [16])local_178,
               (long ****)param_1_00._8_8_,(undefined1 (*) [16])param_2._0_8_,(long ****)0xf7ed,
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


// ==== 00489044  arvr::logging::detail::groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>  size=212

/* long arvr::logging::detail::groupNSec<mr::transformToSophusSE3<double>(double const*, double
   const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<double>(double
   const*, double const*)::{lambda()#2}>, double) */

ulong arvr::logging::detail::
      groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::_lambda()_2_>
                (undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                ulong param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar6;
  double dVar7;
  double extraout_d0;
  undefined8 uVar8;
  undefined8 extraout_var;
  double dVar9;
  
  puVar2 = PTR_sHelper_00524090;
  uVar8 = param_1._8_8_;
  dVar7 = param_1._0_8_;
  if ((*PTR_sHelper_00524088 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_sHelper_00524088,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    dVar9 = DAT_0020f768;
    param_9 = (ulong)uVar3;
    uVar8 = 0;
    param_10 = extraout_x1;
    if (uVar3 != 0) {
      *(undefined4 *)(puVar2 + 0x10) = 0;
      *(undefined8 *)puVar2 = 0x8000000000000000;
      *(long *)(puVar2 + 8) = (long)(dVar7 * dVar9) * 1000;
      param_9 = __cxa_guard_release((undefined4 *)PTR_sHelper_00524088,extraout_x1,param_11,param_12
                                    ,param_13,param_14,param_15,param_16);
      param_10 = extraout_x1_00;
      dVar7 = extraout_d0;
      uVar8 = extraout_var;
      param_2 = dVar9;
    }
  }
  auVar1._8_8_ = uVar8;
  auVar1._0_8_ = dVar7;
  lVar4 = std::__ndk1::chrono::steady_clock::now
                    (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10
                     ,param_11,param_12,param_13,param_14,param_15,param_16);
  lVar6 = *(long *)puVar2;
  if ((lVar4 < lVar6) ||
     (lVar4 = FUN_00506020(lVar6,*(long *)(puVar2 + 8) + lVar4,(long *)puVar2), lVar4 != lVar6)) {
    FUN_00506110(1,(int *)(puVar2 + 0x10));
    uVar5 = 0xffffffffffffffff;
  }
  else {
    uVar3 = FUN_005060b0(0,(undefined4 *)(puVar2 + 0x10));
    uVar5 = (ulong)uVar3;
  }
  return uVar5;
}


// ==== 00489234  arvr::logging::detail::groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>  size=212

/* long arvr::logging::detail::groupNSec<mr::transformToSophusSE3<float>(float const*, float
   const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<float>(float
   const*, float const*)::{lambda()#2}>, double) */

ulong arvr::logging::detail::
      groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::_lambda()_2_>
                (undefined1 param_1 [16],double param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                ulong param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar6;
  double dVar7;
  double extraout_d0;
  undefined8 uVar8;
  undefined8 extraout_var;
  double dVar9;
  
  puVar2 = PTR_sHelper_005240a0;
  uVar8 = param_1._8_8_;
  dVar7 = param_1._0_8_;
  if ((*PTR_sHelper_00524098 & 1) == 0) {
    uVar3 = __cxa_guard_acquire(PTR_sHelper_00524098,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    dVar9 = DAT_0020f768;
    param_9 = (ulong)uVar3;
    uVar8 = 0;
    param_10 = extraout_x1;
    if (uVar3 != 0) {
      *(undefined4 *)(puVar2 + 0x10) = 0;
      *(undefined8 *)puVar2 = 0x8000000000000000;
      *(long *)(puVar2 + 8) = (long)(dVar7 * dVar9) * 1000;
      param_9 = __cxa_guard_release((undefined4 *)PTR_sHelper_00524098,extraout_x1,param_11,param_12
                                    ,param_13,param_14,param_15,param_16);
      param_10 = extraout_x1_00;
      dVar7 = extraout_d0;
      uVar8 = extraout_var;
      param_2 = dVar9;
    }
  }
  auVar1._8_8_ = uVar8;
  auVar1._0_8_ = dVar7;
  lVar4 = std::__ndk1::chrono::steady_clock::now
                    (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10
                     ,param_11,param_12,param_13,param_14,param_15,param_16);
  lVar6 = *(long *)puVar2;
  if ((lVar4 < lVar6) ||
     (lVar4 = FUN_00506020(lVar6,*(long *)(puVar2 + 8) + lVar4,(long *)puVar2), lVar4 != lVar6)) {
    FUN_00506110(1,(int *)(puVar2 + 0x10));
    uVar5 = 0xffffffffffffffff;
  }
  else {
    uVar3 = FUN_005060b0(0,(undefined4 *)(puVar2 + 0x10));
    uVar5 = (ulong)uVar3;
  }
  return uVar5;
}


// ==== 00433084  folly::dynamic::push_back  size=308

/* folly::dynamic::push_back(folly::dynamic&&) */

void __thiscall
folly::dynamic::push_back
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,dynamic *this,
          undefined4 *param_10,undefined8 param_11,long param_12,long param_13,ulong param_14,
          undefined8 param_15,undefined8 param_16)

{
  vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *this_00;
  ulong uVar1;
  long lVar2;
  undefined8 extraout_x1;
  long lVar3;
  dynamic *pdVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  __split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&> a_Stack_70 [16];
  dynamic *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (*(uint *)this != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4490(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(char **)PTR_name_00523388,*(uint *)this,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  pdVar4 = *(dynamic **)(this + 0x10);
  if (pdVar4 < *(dynamic **)(this + 0x18)) {
    dynamic(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pdVar4,param_10,
            param_11,param_12,param_13,param_14,param_15,param_16);
    *(dynamic **)(this + 0x10) = pdVar4 + 0x30;
  }
  else {
    this_00 = (vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)(this + 8);
    lVar3 = ((long)pdVar4 - *(long *)this_00 >> 4) * -0x5555555555555555;
    uVar1 = lVar3 + 1;
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00,param_10
                 ,lVar3,param_12,param_13,param_14,param_15,param_16);
    }
    lVar5 = (long)*(dynamic **)(this + 0x18) - *(long *)this_00 >> 4;
    uVar6 = lVar5 * 0x5555555555555556;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    pdVar4 = this + 0x18;
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar1 = 0x555555555555555;
    }
    auVar7 = std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::
             __split_buffer(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            a_Stack_70,uVar1,lVar3,pdVar4,param_13,param_14,param_15,param_16);
    auVar7 = dynamic(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_60,
                     param_10,lVar3,(long)pdVar4,param_13,param_14,param_15,param_16);
    local_60 = local_60 + 0x30;
                    /* try { // try from 0043315c to 00433167 has its CatchHandler @ 004331b8 */
    auVar7 = std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
             __swap_out_circular_buffer
                       (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00,
                        (undefined8 *)a_Stack_70,lVar3,(long)pdVar4,param_13,param_14,param_15,
                        param_16);
    std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::
    ~__split_buffer(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,a_Stack_70,
                    extraout_x1,lVar3,(long)pdVar4,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004286e8  gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>  size=44

/* gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const,
   18446744073709551615ul>::storage_type<gsl::details::extent_type<18446744073709551615ul>
   >::storage_type<unsigned long>(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const*,
   unsigned long) */

void __thiscall
gsl::span<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const,18446744073709551615ul>::
storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>
          (storage_type<gsl::details::extent_type<18446744073709551615ul>> *this,long param_1,
          long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  *(long *)this = param_2;
  if ((param_2 != -1) && ((*(long *)(this + 8) = param_1, param_1 != 0 || (param_2 == 0)))) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00333afc(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
}


// ==== 004845c0  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::~XrApiHelperImpl<XrSession_T*>  size=56

void __thiscall
mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::~XrApiHelperImpl<XrSession_T*>
          (XrApiHelperImpl<XrSession_T*> *this)

{
  undefined8 uVar1;
  
  uVar1 = (this->data).offset_0x8;
  this->vftablePtr = &vftable;
                    /* try { // try from 004845e0 to 004845eb has its CatchHandler @ 004845f8 */
  xrDestroySpace(uVar1);
  xrDestroySpace((this->data).offset_0x10);
  return;
}


// ==== 004845fc  mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::~XrApiHelperImpl<XrSession_T*>  size=60

void __thiscall
mr::(anonymous_namespace)::XrApiHelperImpl<XrSession_T*>::~XrApiHelperImpl<XrSession_T*>
          (XrApiHelperImpl<XrSession_T*> *this)

{
  undefined8 uVar1;
  
  uVar1 = (this->data).offset_0x8;
  this->vftablePtr = &vftable;
                    /* try { // try from 0048461c to 00484627 has its CatchHandler @ 00484638 */
  xrDestroySpace(uVar1);
  xrDestroySpace((this->data).offset_0x10);
  operator_delete(this);
  return;
}


// ==== 00481854  mr::HandleManagedObject::HandleManagedObject  size=24

/* mr::HandleManagedObject::HandleManagedObject() */

void __thiscall mr::HandleManagedObject::HandleManagedObject(HandleManagedObject *this)

{
  undefined *puVar1;
  
  puVar1 = PTR_vtable_00524038;
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x8 = 0;
  this->vftablePtr = (HandleManagedObject_vftable *)(puVar1 + 0x10);
  return;
}


// ==== 00481998  mr::HandleManagedObject::deleting_destructor  size=36

/* mr::HandleManagedObject::~HandleManagedObject() */

void __thiscall
mr::HandleManagedObject::deleting_destructor
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManagedObject *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ~HandleManagedObject
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,param_11,
             param_12,param_13,param_14,param_15,param_16);
  operator_delete(this);
  return;
}


// ==== 00481bf8  mr::HandleManagedObject::destroyHandle  size=320

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::HandleManagedObject::destroyHandle() */

void __thiscall
mr::HandleManagedObject::destroyHandle
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManagedObject *this,undefined8 param_10,char *param_11,undefined8 param_12,
          char *param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long lVar6;
  byte bVar7;
  uint uVar8;
  undefined8 ***pppuVar9;
  long lVar10;
  ulong uVar11;
  undefined8 extraout_x1;
  undefined8 uVar12;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 uVar13;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_var;
  undefined8 uVar14;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint in_stack_00000000;
  long ****in_stack_00000008;
  undefined1 (*in_stack_00000010) [16];
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 *in_stack_fffffffffffffff8;
  
  uVar16 = param_2._8_8_;
  uVar15 = param_2._0_8_;
  pppuVar9 = (undefined8 ***)FUN_005060e0(0,(undefined8 *)(this + 8));
  if (pppuVar9 == (undefined8 ***)0x0) {
    if ((PTR_channel_00523218[0x10] & 0xf) != 0) {
      uVar11 = 0;
      uVar12 = extraout_x1;
      uVar13 = extraout_d0;
      uVar14 = extraout_var;
      if ((DAT_00551db8 & 1) == 0) {
        uVar8 = __cxa_guard_acquire((char *)&DAT_00551db8,extraout_x1,param_11,param_12,param_13,
                                    param_14,param_15,param_16);
        uVar11 = (ulong)uVar8;
        uVar12 = extraout_x1_00;
        uVar13 = extraout_d0_01;
        uVar14 = extraout_var_01;
        if (uVar8 != 0) {
          DAT_00551da8 = _UNK_0020eef8;
          DAT_00551da0 = _DAT_0020eef0;
          DAT_00551db0 = 0;
          uVar11 = __cxa_guard_release((undefined4 *)&DAT_00551db8,extraout_x1_00,param_11,param_12,
                                       param_13,param_14,param_15,param_16);
          uVar12 = extraout_x1_01;
          uVar13 = extraout_d0_02;
          uVar14 = extraout_var_02;
        }
      }
      auVar1._8_8_ = uVar14;
      auVar1._0_8_ = uVar13;
      lVar10 = std::__ndk1::chrono::steady_clock::now
                         (auVar1,uVar15,param_3,param_4,param_5,param_6,param_7,param_8,uVar11,
                          uVar12,param_11,param_12,param_13,param_14,param_15,param_16);
      lVar6 = DAT_00551da0;
      if ((lVar10 < DAT_00551da0) ||
         (lVar10 = FUN_00506020(DAT_00551da0,DAT_00551da8 + lVar10,&DAT_00551da0), lVar10 != lVar6))
      {
        FUN_00506110(1,&DAT_00551db0);
      }
      else {
        uVar8 = FUN_005060b0(0,&DAT_00551db0);
        param_15 = (ulong)uVar8;
        param_13 = "MIXEDREALITY.Handle";
        param_14 = (undefined8 ***)0x13;
        auVar17._8_8_ = "{}: {}Destroying a handle of an object that was not registered.";
        auVar17._0_8_ = 1;
        auVar18._8_8_ = "MIXEDREALITY.Handle";
        auVar18._0_8_ = 0x3f;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                  (PTR_channel_00523218,auVar17,auVar18,0x13,param_15,param_16,unaff_x29,unaff_x30,
                   unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                   in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028,
                   in_stack_00000030);
      }
    }
    bVar7 = arvr::logging::mustFixShouldCrash();
    if ((bVar7 & 1) != 0) {
      auVar2._8_8_ = extraout_var_00;
      auVar2._0_8_ = extraout_d0_00;
      auVar4._8_8_ = uVar16;
      auVar4._0_8_ = uVar15;
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                (auVar2,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,0,0x218845,
                 (long ****)0x22aa27,(undefined1 (*) [16])0x39,param_13,param_14,param_15,param_16);
    }
  }
  else {
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    auVar5._8_8_ = uVar16;
    auVar5._0_8_ = uVar15;
    HandleManager::destroyHandle
              (auVar3,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,
               *(HandleManager **)(this + 0x10),pppuVar9,param_11,param_12,(undefined8 ***)param_13,
               param_14,param_15,param_16);
    *(undefined8 *)(this + 0x10) = 0;
  }
  return;
}


// ==== 00481fa4  mr::HandleManagedObject::destroyHandleByManager  size=336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::HandleManagedObject::destroyHandleByManager() */

void __thiscall
mr::HandleManagedObject::destroyHandleByManager
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManagedObject *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          char *param_13,undefined8 param_14,ulong param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined8 uVar9;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 uVar10;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_var;
  undefined8 uVar11;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  uint in_stack_00000000;
  long ****in_stack_00000008;
  undefined1 (*in_stack_00000010) [16];
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 *in_stack_fffffffffffffff8;
  
  uVar13 = param_2._8_8_;
  uVar12 = param_2._0_8_;
  lVar6 = FUN_005060e0(0,(undefined8 *)(this + 8));
  if (lVar6 != 0) {
    *(undefined8 *)(this + 0x10) = 0;
                    /* WARNING: Could not recover jumptable at 0x00481fe0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this + 0x10))(this,lVar6);
    return;
  }
  if ((PTR_channel_00523218[0x10] & 0xf) != 0) {
    uVar8 = 0;
    uVar9 = extraout_x1;
    uVar10 = extraout_d0;
    uVar11 = extraout_var;
    if ((DAT_00551dd8 & 1) == 0) {
      uVar5 = __cxa_guard_acquire((char *)&DAT_00551dd8,extraout_x1,param_11,param_12,param_13,
                                  param_14,param_15,param_16);
      uVar8 = (ulong)uVar5;
      uVar9 = extraout_x1_00;
      uVar10 = extraout_d0_01;
      uVar11 = extraout_var_01;
      if (uVar5 != 0) {
        DAT_00551dc8 = _UNK_0020eef8;
        DAT_00551dc0 = _DAT_0020eef0;
        DAT_00551dd0 = 0;
        uVar8 = __cxa_guard_release((undefined4 *)&DAT_00551dd8,extraout_x1_00,param_11,param_12,
                                    param_13,param_14,param_15,param_16);
        uVar9 = extraout_x1_01;
        uVar10 = extraout_d0_02;
        uVar11 = extraout_var_02;
      }
    }
    auVar1._8_8_ = uVar11;
    auVar1._0_8_ = uVar10;
    lVar7 = std::__ndk1::chrono::steady_clock::now
                      (auVar1,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,uVar8,uVar9,
                       param_11,param_12,param_13,param_14,param_15,param_16);
    lVar6 = DAT_00551dc0;
    if ((lVar7 < DAT_00551dc0) ||
       (lVar7 = FUN_00506020(DAT_00551dc0,DAT_00551dc8 + lVar7,&DAT_00551dc0), lVar7 != lVar6)) {
      FUN_00506110(1,&DAT_00551dd0);
    }
    else {
      uVar5 = FUN_005060b0(0,&DAT_00551dd0);
      param_15 = (ulong)uVar5;
      param_13 = "MIXEDREALITY.Handle";
      param_14 = 0x13;
      auVar14._8_8_ = "{}: {}Manager attempting to destroy a handle that is invalid.";
      auVar14._0_8_ = 1;
      auVar15._8_8_ = "MIXEDREALITY.Handle";
      auVar15._0_8_ = 0x3d;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                (PTR_channel_00523218,auVar14,auVar15,0x13,param_15,param_16,unaff_x29,unaff_x30,
                 unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                 in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028,
                 in_stack_00000030);
    }
  }
  bVar4 = arvr::logging::mustFixShouldCrash();
  if ((bVar4 & 1) == 0) {
    return;
  }
  auVar2._8_8_ = extraout_var_00;
  auVar2._0_8_ = extraout_d0_00;
  auVar3._8_8_ = uVar13;
  auVar3._0_8_ = uVar12;
                    /* WARNING: Subroutine does not return */
  arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
            (auVar2,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,0,0x218845,
             (long ****)0x22a72a,(undefined1 (*) [16])0x37,param_13,param_14,param_15,param_16);
}


// ==== 004820f4  mr::HandleManagedObject::onDestroyedByManager  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::HandleManagedObject::onDestroyedByManager(unsigned long)
   mr::HandleManagedObject member function inherited by
   mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>
   mr::HandleManagedObject member function inherited by
   mr::HandleManagedObjectAutomatic<mr::ShaderProgram>
   mr::HandleManagedObject member function inherited by mr::MrCompositionLayerMrService
   mr::HandleManagedObject member function inherited by mr::MrFreespaceFeatureMrServiceImpl
   mr::HandleManagedObject member function inherited by mr::MrSessionMrService
   mr::HandleManagedObject member function inherited by mr::ShaderProgramService
   mr::HandleManagedObject member function inherited by mr::MrPassthroughFeatureMrServiceImpl */

void __thiscall
mr::HandleManagedObject::onDestroyedByManager
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManagedObject *this,undefined8 param_10,char *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,ulong param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  byte bVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 *unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 uVar9;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar10;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  uint in_stack_00000000;
  long ****in_stack_00000008;
  undefined1 (*in_stack_00000010) [16];
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  
  uVar12 = param_2._8_8_;
  uVar11 = param_2._0_8_;
  uVar10 = param_1_00._8_8_;
  uVar9 = param_1_00._0_8_;
  if ((PTR_channel_00523218[0x10] & 0xf) == 0) goto LAB_004821b0;
  uVar8 = param_10;
  if ((DAT_00551df8 & 1) == 0) goto LAB_004821e4;
  while( true ) {
    auVar1._8_8_ = uVar10;
    auVar1._0_8_ = uVar9;
    lVar7 = std::__ndk1::chrono::steady_clock::now
                      (auVar1,uVar11,param_3,param_4,param_5,param_6,param_7,param_8,this,uVar8,
                       param_11,param_12,param_13,param_14,param_15,param_16);
    lVar4 = DAT_00551de0;
    if ((lVar7 < DAT_00551de0) ||
       (lVar7 = FUN_00506020(DAT_00551de0,DAT_00551de8 + lVar7,&DAT_00551de0), lVar7 != lVar4)) {
      FUN_00506110(1,&DAT_00551df0);
    }
    else {
      uVar6 = FUN_005060b0(0,&DAT_00551df0);
      param_15 = (ulong)uVar6;
      param_14 = 0x13;
      auVar13._8_8_ = "{}: {}Object handle {} destroyed by the handle manager.";
      auVar13._0_8_ = 1;
      auVar14._8_8_ = "MIXEDREALITY.Handle";
      auVar14._0_8_ = 0x37;
      param_16 = param_10;
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long>
                (PTR_channel_00523218,auVar13,auVar14,0x13,param_15,param_10,unaff_x29,unaff_x30,
                 unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                 in_stack_00000018,in_stack_00000020,in_stack_00000028,in_stack_00000030);
    }
LAB_004821b0:
    bVar5 = arvr::logging::mustFixShouldCrash();
    if ((bVar5 & 1) == 0) break;
    param_11 = "Object handle {} destroyed by the handle manager.";
    param_12 = 0x31;
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    param_13 = param_10;
    auVar3._8_8_ = uVar12;
    auVar3._0_8_ = uVar11;
    arvr::logging::detail::CheckFormatter<unsigned_long>::fmtAndLogFatal<char_const*,unsigned_long>
              (auVar2,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,0,0x218845,
               "Object handle {} destroyed by the handle manager.",0x31,param_10,param_14,param_15,
               param_16);
    uVar8 = extraout_x1;
LAB_004821e4:
    uVar6 = __cxa_guard_acquire((char *)&DAT_00551df8,uVar8,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    this = (HandleManagedObject *)(ulong)uVar6;
    uVar8 = extraout_x1_00;
    uVar9 = extraout_d0_00;
    uVar10 = extraout_var_00;
    if (uVar6 != 0) {
      DAT_00551de8 = _UNK_0020eef8;
      DAT_00551de0 = _DAT_0020eef0;
      DAT_00551df0 = 0;
      this = (HandleManagedObject *)
             __cxa_guard_release((undefined4 *)&DAT_00551df8,extraout_x1_00,param_11,param_12,
                                 param_13,param_14,param_15,param_16);
      uVar8 = extraout_x1_01;
      uVar9 = extraout_d0_01;
      uVar10 = extraout_var_01;
    }
  }
  return;
}


// ==== 00481444  mr::HandleManagedObject::registerHandle  size=632

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::HandleManagedObject::registerHandle(mr::HandleManager&, void*, mr::HandleDataType, unsigned
   long) */

void mr::HandleManagedObject::registerHandle
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,HandleManager *param_10,char *param_11,
               ulong param_12,ulong param_13,ulong param_14,ulong param_15,ulong param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  byte bVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 extraout_x1;
  undefined8 uVar11;
  HandleManager *extraout_x1_00;
  HandleManager *extraout_x1_01;
  HandleManager *extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  long *plVar12;
  ulong uVar13;
  undefined8 unaff_x19;
  ulong uVar14;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined1 (*unaff_x22) [16];
  long ****unaff_x23;
  uint unaff_w24;
  long lVar15;
  undefined8 unaff_x29;
  undefined8 *unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 uVar16;
  undefined8 extraout_var;
  undefined8 uVar17;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_ffffffffffffffb8;
  
  uVar20 = param_3._0_8_;
  uVar18 = param_2_00._0_8_;
  uVar19 = param_2_00._8_8_;
  uVar11 = param_1_00._0_8_;
  uVar16 = param_1_00._8_8_;
  plVar12 = (long *)(param_9 + 8);
  lVar15 = *plVar12;
  uVar14 = param_12 & 0xffffffff;
  if (lVar15 == 0) {
    uVar13 = uVar14;
    uVar8 = HandleManager::registerHandle
                      (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_10,param_9,param_11,uVar14,param_13,param_14,param_15,param_16);
    uVar9 = FUN_00506050(0,uVar8,plVar12);
    if (uVar9 == 0) {
      *(HandleManager **)(param_9 + 0x10) = param_10;
      return;
    }
    if ((PTR_channel_00523218[0x10] & 0xf) != 0) {
      uVar11 = extraout_x1;
      uVar16 = extraout_d0;
      uVar17 = extraout_var;
      if ((DAT_00551d98 & 1) == 0) {
        uVar7 = __cxa_guard_acquire((char *)&DAT_00551d98,extraout_x1,plVar12,uVar13,param_13,
                                    param_14,param_15,param_16);
        uVar9 = (ulong)uVar7;
        uVar11 = extraout_x1_03;
        uVar16 = extraout_d0_03;
        uVar17 = extraout_var_03;
        if (uVar7 != 0) {
          DAT_00551d88 = _UNK_0020eef8;
          DAT_00551d80 = _DAT_0020eef0;
          DAT_00551d90 = 0;
          uVar9 = __cxa_guard_release((undefined4 *)&DAT_00551d98,extraout_x1_03,plVar12,uVar13,
                                      param_13,param_14,param_15,param_16);
          uVar11 = extraout_x1_04;
          uVar16 = extraout_d0_04;
          uVar17 = extraout_var_04;
        }
      }
      auVar1._8_8_ = uVar17;
      auVar1._0_8_ = uVar16;
      lVar10 = std::__ndk1::chrono::steady_clock::now
                         (auVar1,uVar18,uVar20,param_4,param_5,param_6,param_7,param_8,uVar9,uVar11,
                          plVar12,uVar13,param_13,param_14,param_15,param_16);
      lVar5 = DAT_00551d80;
      if ((lVar10 < DAT_00551d80) ||
         (lVar10 = FUN_00506020(DAT_00551d80,DAT_00551d88 + lVar10,&DAT_00551d80), lVar10 != lVar5))
      {
        FUN_00506110(1,&DAT_00551d90);
      }
      else {
        uVar7 = FUN_005060b0(0,&DAT_00551d90);
        param_15 = (ulong)uVar7;
        auVar22._8_8_ = "{}: {}Handle registration race detected for object of type {}, handle {}.";
        auVar22._0_8_ = 1;
        auVar24._8_8_ = "MIXEDREALITY.Handle";
        auVar24._0_8_ = 0x49;
        param_16 = uVar14;
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>
                  (PTR_channel_00523218,auVar22,auVar24,0x13,param_15,uVar14,uVar8,
                   in_stack_ffffffffffffffb8,unaff_x29,unaff_x30,unaff_w24,unaff_x23,unaff_x22,
                   unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008);
      }
    }
    bVar6 = arvr::logging::mustFixShouldCrash();
    if ((bVar6 & 1) == 0) {
      return;
    }
    param_11 = "Handle registration race detected for object of type {}, handle {}.";
    param_12 = 0x43;
    auVar2._8_8_ = extraout_var_00;
    auVar2._0_8_ = extraout_d0_00;
    param_13 = uVar14;
    auVar4._8_8_ = uVar19;
    auVar4._0_8_ = uVar18;
    arvr::logging::detail::CheckFormatter<mr::HandleDataType,unsigned_long>::
    fmtAndLogFatal<char_const*,mr::HandleDataType,unsigned_long>
              (auVar2,auVar4,uVar20,param_4,param_5,param_6,param_7,param_8,0,0x218845,
               (long ****)0x229046,(undefined1 (*) [16])0x43,uVar14,uVar8,param_15,param_16);
    param_10 = extraout_x1_00;
    param_14 = uVar8;
  }
  else {
    if ((PTR_channel_00523218[0x10] & 0xf) == 0) {
      return;
    }
    if ((DAT_00551d78 & 1) != 0) goto LAB_004814e0;
  }
  uVar7 = __cxa_guard_acquire((char *)&DAT_00551d78,param_10,param_11,param_12,param_13,param_14,
                              param_15,param_16);
  param_9 = (ulong)uVar7;
  param_10 = extraout_x1_01;
  uVar11 = extraout_d0_01;
  uVar16 = extraout_var_01;
  if (uVar7 != 0) {
    DAT_00551d68 = _UNK_0020eef8;
    DAT_00551d60 = _DAT_0020eef0;
    DAT_00551d70 = 0;
    param_9 = __cxa_guard_release((undefined4 *)&DAT_00551d78,extraout_x1_01,param_11,param_12,
                                  param_13,param_14,param_15,param_16);
    param_10 = extraout_x1_02;
    uVar11 = extraout_d0_02;
    uVar16 = extraout_var_02;
  }
LAB_004814e0:
  auVar3._8_8_ = uVar16;
  auVar3._0_8_ = uVar11;
  lVar10 = std::__ndk1::chrono::steady_clock::now
                     (auVar3,uVar18,uVar20,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                      param_11,param_12,param_13,param_14,param_15,param_16);
  lVar5 = DAT_00551d60;
  if ((lVar10 < DAT_00551d60) ||
     (lVar10 = FUN_00506020(DAT_00551d60,DAT_00551d68 + lVar10,&DAT_00551d60), lVar10 != lVar5)) {
    FUN_00506110(1,&DAT_00551d70);
  }
  else {
    uVar7 = FUN_005060b0(0,&DAT_00551d70);
    auVar21._8_8_ = "{}: {}Double-registering an object of type {}, current handle {}.";
    auVar21._0_8_ = 1;
    auVar23._8_8_ = "MIXEDREALITY.Handle";
    auVar23._0_8_ = 0x41;
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,mr::HandleDataType,unsigned_long>
              (PTR_channel_00523218,auVar21,auVar23,0x13,(ulong)uVar7,uVar14,lVar15,
               in_stack_ffffffffffffffb8,unaff_x29,unaff_x30,unaff_w24,unaff_x23,unaff_x22,unaff_x21
               ,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008);
  }
  return;
}


// ==== 00481778  mr::HandleManagedObject::registerHandle<mr::MrCompositionLayer>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::MrCompositionLayer>(mr::HandleManager&,
   mr::MrCompositionLayer*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::MrCompositionLayer>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,HandleManager *param_10,char *param_11,
               ulong param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  registerHandle(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10,param_11,3,param_12,param_14,param_15,param_16);
  return;
}


// ==== 004816f4  mr::HandleManagedObject::registerHandle<mr::MrFeatureInterface>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::MrFeatureInterface>(mr::HandleManager&,
   mr::MrFeatureInterface*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::MrFeatureInterface>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,HandleManager *param_10,char *param_11,
               ulong param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  registerHandle(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10,param_11,2,param_12,param_14,param_15,param_16);
  return;
}


// ==== 0048174c  mr::HandleManagedObject::registerHandle<mr::MrFreespaceFeature>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::MrFreespaceFeature>(mr::HandleManager&,
   mr::MrFreespaceFeature*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::MrFreespaceFeature>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,HandleManager *param_10,char *param_11,
               ulong param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  registerHandle(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10,param_11,2,param_12,param_14,param_15,param_16);
  return;
}


// ==== 00481720  mr::HandleManagedObject::registerHandle<mr::MrPassthroughFeature>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::MrPassthroughFeature>(mr::HandleManager&,
   mr::MrPassthroughFeature*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::MrPassthroughFeature>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,HandleManager *param_10,char *param_11,
               ulong param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  registerHandle(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10,param_11,2,param_12,param_14,param_15,param_16);
  return;
}


// ==== 00481438  mr::HandleManagedObject::registerHandle<mr::MrSessionInterface>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::MrSessionInterface>(mr::HandleManager&,
   mr::MrSessionInterface*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::MrSessionInterface>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,HandleManager *param_10,char *param_11,
               ulong param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  registerHandle(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10,param_11,1,param_12,param_14,param_15,param_16);
  return;
}


// ==== 004817a4  mr::HandleManagedObject::registerHandle<mr::PlaneFeature>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::PlaneFeature>(mr::HandleManager&,
   mr::PlaneFeature*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::PlaneFeature>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,HandleManager *param_10,char *param_11,
               ulong param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  registerHandle(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10,param_11,2,param_12,param_14,param_15,param_16);
  return;
}


// ==== 004817d0  mr::HandleManagedObject::registerHandle<mr::ShaderProgram>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::ShaderProgram>(mr::HandleManager&,
   mr::ShaderProgram*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::ShaderProgram>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,HandleManager *param_10,char *param_11,
               ulong param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  registerHandle(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10,param_11,0xfe,param_12,param_14,param_15,param_16);
  return;
}


// ==== 004817fc  mr::HandleManagedObject::registerHandle<mr::TriangleMeshGeometryInstance>  size=12

/* void 
   mr::HandleManagedObject::registerHandle<mr::TriangleMeshGeometryInstance>(mr::HandleManager&,
   mr::TriangleMeshGeometryInstance*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::TriangleMeshGeometryInstance>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,HandleManager *param_10,char *param_11,
               ulong param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  registerHandle(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10,param_11,5,param_12,param_14,param_15,param_16);
  return;
}


// ==== 00481828  mr::HandleManagedObject::registerHandle<mr::TriangleMeshSdk>  size=12

/* void mr::HandleManagedObject::registerHandle<mr::TriangleMeshSdk>(mr::HandleManager&,
   mr::TriangleMeshSdk*, unsigned long) */

void mr::HandleManagedObject::registerHandle<mr::TriangleMeshSdk>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,HandleManager *param_10,char *param_11,
               ulong param_12,undefined8 param_13,ulong param_14,ulong param_15,ulong param_16)

{
  registerHandle(param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10,param_11,4,param_12,param_14,param_15,param_16);
  return;
}


// ==== 0048186c  mr::HandleManagedObject::~HandleManagedObject  size=296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::HandleManagedObject::~HandleManagedObject() */

void __thiscall
mr::HandleManagedObject::~HandleManagedObject
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManagedObject *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  long lVar2;
  uint uVar3;
  HandleManagedObject *pHVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long ****unaff_x19;
  ulong uVar6;
  uint unaff_w20;
  undefined8 unaff_x29;
  undefined8 *unaff_x30;
  undefined8 uVar7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar8;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 (*in_stack_00000000) [16];
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_ffffffffffffffd8;
  
  uVar8 = param_1._8_8_;
  uVar7 = param_1._0_8_;
  pHVar4 = this + 8;
  *(undefined **)this = PTR_vtable_00524038 + 0x10;
  uVar6 = *(ulong *)pHVar4;
  if ((uVar6 != 0) && ((PTR_channel_00523218[0x10] & 0xf) != 0)) {
    if ((DAT_00551d58 & 1) == 0) {
      uVar3 = __cxa_guard_acquire((char *)&DAT_00551d58,param_10,param_11,param_12,param_13,param_14
                                  ,param_15,param_16);
      pHVar4 = (HandleManagedObject *)(ulong)uVar3;
      param_10 = extraout_x1;
      uVar7 = extraout_d0;
      uVar8 = extraout_var;
      if (uVar3 != 0) {
        DAT_00551d48 = _UNK_0020eef8;
        DAT_00551d40 = _DAT_0020eef0;
        DAT_00551d50 = 0;
        pHVar4 = (HandleManagedObject *)
                 __cxa_guard_release((undefined4 *)&DAT_00551d58,extraout_x1,param_11,param_12,
                                     param_13,param_14,param_15,param_16);
        param_10 = extraout_x1_00;
        uVar7 = extraout_d0_00;
        uVar8 = extraout_var_00;
      }
    }
    auVar1._8_8_ = uVar8;
    auVar1._0_8_ = uVar7;
    lVar5 = std::__ndk1::chrono::steady_clock::now
                      (auVar1,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,pHVar4,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    lVar2 = DAT_00551d40;
    if ((lVar5 < DAT_00551d40) ||
       (lVar5 = FUN_00506020(DAT_00551d40,DAT_00551d48 + lVar5,&DAT_00551d40), lVar5 != lVar2)) {
      FUN_00506110(1,&DAT_00551d50);
    }
    else {
      uVar3 = FUN_005060b0(0,&DAT_00551d50);
      auVar9._8_8_ = "{}: {}Object {} of type {} deallocated before destruction.";
      auVar9._0_8_ = 1;
      auVar10._8_8_ = "MIXEDREALITY.Handle";
      auVar10._0_8_ = 0x3a;
                    /* try { // try from 00481918 to 00481943 has its CatchHandler @ 00481994 */
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,unsigned_long>
                (PTR_channel_00523218,auVar9,auVar10,0x13,(ulong)uVar3,uVar6 >> 0x38,uVar6,
                 in_stack_ffffffffffffffd8,unaff_x29,unaff_x30,unaff_w20,unaff_x19,in_stack_00000000
                 ,in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
                 in_stack_00000028);
    }
  }
  return;
}


// ==== 00463468  mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::HandleManagedObjectAutomatic<mr::ShaderProgram>  size=96

/* mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::HandleManagedObjectAutomatic(mr::HandleManagedObjectCreateInfo
   const&, mr::ShaderProgram*) */

void __thiscall
mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::HandleManagedObjectAutomatic<mr::ShaderProgram>
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,HandleManagedObjectAutomatic<mr::ShaderProgram> *this,
          undefined8 *param_10,char *param_11,undefined8 param_12,undefined8 param_13,ulong param_14
          ,ulong param_15,ulong param_16)

{
  HandleManager *pHVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 extraout_q0 [16];
  
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  *(undefined **)this = PTR_vtable_005236b0 + 0x10;
  pHVar1 = (HandleManager *)*param_10;
  uVar2 = param_10[1];
                    /* try { // try from 0046349c to 004634b7 has its CatchHandler @ 004634c8 */
  uVar3 = handleDataTypeForInterface<mr::ShaderProgram>();
  HandleManagedObject::registerHandle
            (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)this,
             pHVar1,param_11,uVar3 & 0xffffffff,uVar2,param_14,param_15,param_16);
  return;
}


// ==== 00463768  mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::deleting_destructor  size=36

/* mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::~HandleManagedObjectAutomatic() */

void __thiscall
mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::deleting_destructor
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManagedObjectAutomatic<mr::ShaderProgram> *this,undefined8 param_10,char *param_11,
          undefined8 param_12,char *param_13,undefined8 ***param_14,ulong param_15,
          undefined8 param_16)

{
  ~HandleManagedObjectAutomatic<mr::ShaderProgram>
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,param_11,
             param_12,param_13,param_14,param_15,param_16);
  operator_delete(this);
  return;
}


// ==== 00463710  mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::~HandleManagedObjectAutomatic<mr::ShaderProgram>  size=68

/* mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::~HandleManagedObjectAutomatic() */

void __thiscall
mr::HandleManagedObjectAutomatic<mr::ShaderProgram>::
~HandleManagedObjectAutomatic<mr::ShaderProgram>
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManagedObjectAutomatic<mr::ShaderProgram> *this,undefined8 param_10,char *param_11,
          undefined8 param_12,char *param_13,undefined8 ***param_14,ulong param_15,
          undefined8 param_16)

{
  undefined8 extraout_x1;
  
  *(undefined **)this = PTR_vtable_005236b0 + 0x10;
  if (*(long *)(this + 8) != 0) {
                    /* try { // try from 0046373c to 00463743 has its CatchHandler @ 00463754 */
    param_1 = HandleManagedObject::destroyHandle
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (HandleManagedObject *)this,param_10,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    param_10 = extraout_x1;
  }
  HandleManagedObject::~HandleManagedObject
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (HandleManagedObject *)this,param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  return;
}


// ==== 00466298  mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>  size=96

/* mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::HandleManagedObjectAutomatic(mr::HandleManagedObjectCreateInfo
   const&, mr::TriangleMeshGeometryInstance*) */

void __thiscall
mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::
HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance> *this,
          undefined8 *param_10,char *param_11,undefined8 param_12,undefined8 param_13,ulong param_14
          ,ulong param_15,ulong param_16)

{
  HandleManager *pHVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 extraout_q0 [16];
  
  HandleManagedObject::HandleManagedObject((HandleManagedObject *)this);
  *(undefined **)this = PTR_vtable_005236d8 + 0x10;
  pHVar1 = (HandleManager *)*param_10;
  uVar2 = param_10[1];
                    /* try { // try from 004662cc to 004662e7 has its CatchHandler @ 004662f8 */
  uVar3 = handleDataTypeForInterface<mr::TriangleMeshGeometryInstance>();
  HandleManagedObject::registerHandle
            (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)this,
             pHVar1,param_11,uVar3 & 0xffffffff,uVar2,param_14,param_15,param_16);
  return;
}


// ==== 0046638c  mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::deleting_destructor  size=36

/* mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::~HandleManagedObjectAutomatic()
    */

void __thiscall
mr::HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance>::deleting_destructor
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManagedObjectAutomatic<mr::TriangleMeshGeometryInstance> *this,undefined8 param_10,
          char *param_11,undefined8 param_12,char *param_13,undefined8 ***param_14,ulong param_15,
          undefined8 param_16)

{
  TriangleMeshGeometryInstance::~TriangleMeshGeometryInstance
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,param_11,
             param_12,param_13,param_14,param_15,param_16);
  operator_delete(this);
  return;
}


// ==== 0048221c  mr::HandleManager::HandleManager  size=40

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


// ==== 00482690  mr::HandleManager::ManagedState::ManagedState  size=28

/* mr::HandleManager::ManagedState::ManagedState(mr::HandleManagedObject*, void*, unsigned long) */

void __thiscall
mr::HandleManager::ManagedState::ManagedState
          (ManagedState *this,undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)this = param_1;
  *(undefined8 *)(this + 8) = param_2;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x30) = 0x3f800000;
  *(undefined8 *)(this + 0x38) = param_3;
  return;
}


// ==== 00481d38  mr::HandleManager::destroyHandle  size=548

/* mr::HandleManager::destroyHandle(unsigned long) */

void __thiscall
mr::HandleManager::destroyHandle
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,undefined8 ***param_10,char *param_11,undefined8 param_12,
          undefined8 ***param_13,undefined8 ***param_14,ulong param_15,undefined8 param_16)

{
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
  *this_00;
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *this_01;
  long *plVar6;
  ulong uVar7;
  undefined8 extraout_x1;
  undefined8 uVar8;
  undefined8 extraout_x1_00;
  long lVar9;
  long ****pppplVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 unaff_x29;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 auVar13 [16];
  undefined1 extraout_q0_03 [16];
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff60;
  undefined8 *puVar18;
  uint uVar19;
  undefined1 (*in_stack_ffffffffffffff90) [16];
  undefined8 in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  
  uVar15 = param_2._8_8_;
  uVar14 = param_2._0_8_;
  lVar1 = tpidr_el0;
  lVar9 = *(long *)(lVar1 + 0x28);
  puVar18 = (undefined8 *)&stack0xffffffffffffff70;
  uVar19 = 0;
  puVar11 = puVar18;
                    /* try { // try from 00481d70 to 00481d73 has its CatchHandler @ 00481f7c */
  std::__ndk1::mutex::lock
            (param_1_00,uVar14,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)this,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  this_00 = (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
             *)(this + 0x28);
                    /* try { // try from 00481d78 to 00481d83 has its CatchHandler @ 00481f78 */
  plVar6 = std::__ndk1::
           __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
           ::find<unsigned_long>(this_00,(ulong *)&stack0xffffffffffffff88);
  if (plVar6 == (long *)0x0) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 00481e6c to 00481e87 has its CatchHandler @ 00481f64 */
      param_11 = "Destroying a handle that is not registered {}.";
      param_12 = 0x2e;
      auVar13._8_8_ = uVar15;
      auVar13._0_8_ = uVar14;
      arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                (extraout_q0,auVar13,param_3,param_4,param_5,param_6,param_7,param_8,
                 (LogFormatter<unsigned_long> *)PTR_channel_00523680,1,
                 (long ****)"Destroying a handle that is not registered {}.",
                 (undefined1 (*) [16])0x2e,param_10,param_14,param_15,param_16);
      param_13 = param_10;
    }
  }
  else {
    pppplVar10 = (long ****)plVar6[10];
                    /* try { // try from 00481d98 to 00481da3 has its CatchHandler @ 00481f74 */
    param_11 = &stack0xffffffffffffff70;
    auVar2._8_8_ = uVar15;
    auVar2._0_8_ = uVar14;
    enumerateDescendants
              (extraout_q0,auVar2,param_3,param_4,param_5,param_6,param_7,param_8,this,
               (long)(plVar6 + 3),(long *)param_11,param_12,(ulong)param_13,param_14,param_15,
               param_16);
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
    ::remove((undefined8 *)&stack0xffffffffffffff90,(long *)this_00,plVar6);
    FUN_00483a94((undefined8 *)&stack0xffffffffffffff90,0);
    puVar12 = puVar11;
    if (pppplVar10 != (long ****)0x0) {
                    /* try { // try from 00481dc8 to 00481dd3 has its CatchHandler @ 00481f70 */
      plVar6 = std::__ndk1::
               __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
               ::find<unsigned_long>(this_00,(ulong *)&stack0xffffffffffffff68);
      if (plVar6 == (long *)0x0) {
        puVar12 = puVar11;
        if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 00481efc to 00481f17 has its CatchHandler @ 00481f60 */
          param_11 = "Parent handle {} not registered.";
          param_12 = 0x20;
          auVar3._8_8_ = uVar15;
          auVar3._0_8_ = uVar14;
          arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                    (extraout_q0_00,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                     (LogFormatter<unsigned_long> *)PTR_channel_00523680,1,
                     (long ****)"Parent handle {} not registered.",(undefined1 (*) [16])0x20,
                     pppplVar10,param_14,param_15,param_16);
          param_13 = pppplVar10;
          puVar12 = puVar11;
        }
      }
      else {
                    /* try { // try from 00481ddc to 00481de3 has its CatchHandler @ 00481f6c */
        plVar6 = std::__ndk1::
                 __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
                 ::__erase_unique<unsigned_long>
                           ((__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
                             *)(plVar6 + 5),(ulong *)&stack0xffffffffffffff88);
        puVar12 = puVar11;
        if ((plVar6 == (long *)0x0) && ((PTR_channel_00523680[0x10] & 0xf) != 0)) {
                    /* try { // try from 00481f38 to 00481f53 has its CatchHandler @ 00481f5c */
          param_11 = "Handle {} not found in the descendant list of {}.";
          auVar16._8_8_ = "Handle {} not found in the descendant list of {}.";
          auVar16._0_8_ = 1;
          auVar17._8_8_ = param_10;
          auVar17._0_8_ = 0x31;
          param_12 = 0x31;
          FUN_00368cdc(PTR_channel_00523680,auVar16,auVar17,pppplVar10,param_15,param_16,
                       in_stack_ffffffffffffff60,pppplVar10,puVar18,puVar11,uVar19,
                       (long ****)param_10,in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                       in_stack_ffffffffffffffa0,lVar9,unaff_x29);
          param_13 = param_10;
          param_14 = pppplVar10;
          puVar12 = puVar11;
        }
      }
    }
    this_01 = PTR_channel_00523680;
    puVar11 = puVar12;
    if (puVar12 != (undefined8 *)&stack0xffffffffffffff70) {
      do {
                    /* try { // try from 00481e0c to 00481e17 has its CatchHandler @ 00481f80 */
        uVar7 = std::__ndk1::
                __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
                ::__erase_unique<unsigned_long>(this_00,puVar12 + 2);
        if ((uVar7 == 0) && ((this_01[0x10] & 0xf) != 0)) {
          param_13 = (undefined8 ***)puVar12[2];
                    /* try { // try from 00481e3c to 00481e4f has its CatchHandler @ 00481f68 */
          param_12 = 0x32;
          auVar4._8_8_ = uVar15;
          auVar4._0_8_ = uVar14;
          param_11 = "Handle {} not from a descendant list is not known.";
          arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                    (extraout_q0_01,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,
                     (LogFormatter<unsigned_long> *)this_01,1,
                     (long ****)"Handle {} not from a descendant list is not known.",
                     (undefined1 (*) [16])0x32,param_13,param_14,param_15,param_16);
        }
        puVar12 = (undefined8 *)puVar12[1];
      } while (puVar12 != (undefined8 *)&stack0xffffffffffffff70);
    }
  }
  std::__ndk1::mutex::unlock((mutex *)this);
  uVar8 = extraout_x1;
  auVar13 = extraout_q0_02;
  for (; puVar11 != (undefined8 *)&stack0xffffffffffffff70; puVar11 = (undefined8 *)puVar11[1]) {
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
                    /* try { // try from 00481ea4 to 00481ea7 has its CatchHandler @ 00481f90 */
    HandleManagedObject::destroyHandleByManager
              (auVar13,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,
               (HandleManagedObject *)puVar11[3],uVar8,param_11,param_12,(char *)param_13,param_14,
               param_15,param_16);
    uVar8 = extraout_x1_00;
    auVar13 = extraout_q0_03;
  }
  std::__ndk1::
  __list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>
  ::clear((__list_imp<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>,std::__ndk1::allocator<std::__ndk1::pair<unsigned_long,mr::HandleManagedObject*>>>
           *)&stack0xffffffffffffff70);
  if (*(long *)(lVar1 + 0x28) != lVar9) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004824f8  mr::HandleManager::destroyUnmanagedObjectHandle  size=136

/* mr::HandleManager::destroyUnmanagedObjectHandle(unsigned long) */

bool __thiscall
mr::HandleManager::destroyUnmanagedObjectHandle
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  long *plVar4;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_10;
  if (param_10 >> 0x38 < 0xff) {
    bVar2 = false;
  }
  else {
    std::__ndk1::mutex::lock
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)this,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00482534 to 0048253b has its CatchHandler @ 00482580 */
    plVar4 = std::__ndk1::
             __hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
             ::__erase_unique<unsigned_long>
                       ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
                         *)(this + 0x58),&local_40);
    bVar2 = plVar4 != (long *)0x0;
    uVar3 = std::__ndk1::mutex::unlock((mutex *)this);
    this = (HandleManager *)(ulong)uVar3;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 004822c8  mr::HandleManager::enumerateDescendants  size=232

/* mr::HandleManager::enumerateDescendants(mr::HandleManager::ManagedState const&,
   std::__ndk1::list<std::__ndk1::pair<unsigned long, mr::HandleManagedObject*>,
   std::__ndk1::allocator<std::__ndk1::pair<unsigned long, mr::HandleManagedObject*> > >&) const */

void __thiscall
mr::HandleManager::enumerateDescendants
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,HandleManager *this,long param_10,long *param_11,undefined8 param_12,
          ulong param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong *puVar1;
  undefined1 auVar2 [16];
  undefined *this_00;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 uVar11;
  
  this_00 = PTR_channel_00523680;
  uVar11 = param_2_00._8_8_;
  uVar10 = param_2_00._0_8_;
  plVar8 = *(long **)(param_10 + 0x20);
  if (plVar8 != (long *)0x0) {
    plVar5 = param_11;
    do {
      puVar1 = (ulong *)(plVar8 + 2);
      plVar3 = std::__ndk1::
               __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
               ::find<unsigned_long>
                         ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
                           *)(this + 0x28),puVar1);
      if (plVar3 == (long *)0x0) {
        if ((this_00[0x10] & 0xf) != 0) {
          param_13 = *puVar1;
          param_12 = 0x1f;
          auVar9._8_8_ = uVar11;
          auVar9._0_8_ = uVar10;
          plVar5 = (long *)"Descendant handle {} not found.";
          arvr::logging::detail::LogFormatter<unsigned_long>::fmtAndLog<unsigned_long>
                    (extraout_q0,auVar9,param_3,param_4,param_5,param_6,param_7,param_8,
                     (LogFormatter<unsigned_long> *)this_00,1,
                     (long ****)"Descendant handle {} not found.",(undefined1 (*) [16])0x1f,param_13
                     ,param_14,param_15,param_16);
        }
      }
      else {
        uVar4 = extraout_x1;
        auVar9 = extraout_q0;
        if (plVar3[8] != 0) {
          auVar2._8_8_ = uVar11;
          auVar2._0_8_ = uVar10;
          plVar5 = param_11;
          enumerateDescendants
                    (extraout_q0,auVar2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                     (long)(plVar3 + 3),param_11,param_12,param_13,param_14,param_15,param_16);
          uVar4 = extraout_x1_00;
          auVar9 = extraout_q0_00;
        }
        uVar6 = *puVar1;
        lVar7 = plVar3[3];
        plVar3 = (long *)operator_new(auVar9,uVar10,param_3,param_4,param_5,param_6,param_7,param_8,
                                      0x20,uVar4,plVar5,param_12,param_13,param_14,param_15,param_16
                                     );
        plVar3[2] = uVar6;
        plVar3[3] = lVar7;
        lVar7 = *param_11;
        *plVar3 = lVar7;
        plVar3[1] = (long)param_11;
        *(long **)(lVar7 + 8) = plVar3;
        *param_11 = (long)plVar3;
        param_11[2] = param_11[2] + 1;
      }
      plVar8 = (long *)*plVar8;
    } while (plVar8 != (long *)0x0);
  }
  return;
}


// ==== 00482638  mr::HandleManager::existingHandleForUnmanagedObject  size=88

/* mr::HandleManager::existingHandleForUnmanagedObject(void*) const */

undefined8 __thiscall
mr::HandleManager::existingHandleForUnmanagedObject
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,long param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  undefined8 uVar2;
  
  std::__ndk1::mutex::lock
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)this,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  plVar1 = *(long **)(this + 0x68);
  do {
    if (plVar1 == (long *)0x0) {
      uVar2 = 0;
LAB_00482678:
      std::__ndk1::mutex::unlock((mutex *)this);
      return uVar2;
    }
    if (plVar1[3] == param_10) {
      uVar2 = plVar1[2];
      goto LAB_00482678;
    }
    plVar1 = (long *)*plVar1;
  } while( true );
}


// ==== 004822a4  mr::HandleManager::generateHandle  size=36

/* mr::HandleManager::generateHandle(mr::HandleDataType) */

ulong __thiscall mr::HandleManager::generateHandle(HandleManager *this,long param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = *(long *)(this + 0x50) + 1;
  uVar2 = uVar1 | param_1 << 0x38;
  if (uVar1 >> 0x38 != 0) {
    uVar2 = 0;
  }
  *(ulong *)(this + 0x50) = uVar1;
  return uVar2;
}


// ==== 004816dc  mr::HandleManager::internalInterfaceForHandle  size=24

/* mr::HandleManager::internalInterfaceForHandle(unsigned long, mr::HandleDataType) const */

long __thiscall
mr::HandleManager::internalInterfaceForHandle
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,ulong param_10,long param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  
  if ((param_10 & 0xff00000000000000) == param_11 << 0x38) {
    lVar1 = internalInterfaceForHandle
                      (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return lVar1;
  }
  return 0;
}


// ==== 004823b0  mr::HandleManager::internalInterfaceForHandle  size=124

/* mr::HandleManager::internalInterfaceForHandle(unsigned long) const */

long __thiscall
mr::HandleManager::internalInterfaceForHandle
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_10;
  std::__ndk1::mutex::lock
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)this,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004823e0 to 004823e7 has its CatchHandler @ 0048242c */
  plVar3 = std::__ndk1::
           __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
           ::find<unsigned_long>
                     ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
                       *)(this + 0x28),&local_40);
  if (plVar3 == (long *)0x0) {
    lVar4 = 0;
  }
  else {
    lVar4 = plVar3[4];
  }
  iVar2 = std::__ndk1::mutex::unlock((mutex *)this);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 0048178c  mr::HandleManager::internalInterfaceForHandle<mr::MrCompositionLayer>  size=24

/* mr::MrCompositionLayer*
   mr::HandleManager::internalInterfaceForHandle<mr::MrCompositionLayer>(unsigned long) const */

long __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::MrCompositionLayer>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  
  if (param_10 >> 0x38 == 3) {
    lVar1 = internalInterfaceForHandle
                      (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return lVar1;
  }
  return 0;
}


// ==== 00481708  mr::HandleManager::internalInterfaceForHandle<mr::MrFeatureInterface>  size=24

/* mr::MrFeatureInterface*
   mr::HandleManager::internalInterfaceForHandle<mr::MrFeatureInterface>(unsigned long) const */

long __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::MrFeatureInterface>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  
  if (param_10 >> 0x38 == 2) {
    lVar1 = internalInterfaceForHandle
                      (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return lVar1;
  }
  return 0;
}


// ==== 00481760  mr::HandleManager::internalInterfaceForHandle<mr::MrFreespaceFeature>  size=24

/* mr::MrFreespaceFeature*
   mr::HandleManager::internalInterfaceForHandle<mr::MrFreespaceFeature>(unsigned long) const */

long __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::MrFreespaceFeature>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  
  if (param_10 >> 0x38 == 2) {
    lVar1 = internalInterfaceForHandle
                      (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return lVar1;
  }
  return 0;
}


// ==== 00481734  mr::HandleManager::internalInterfaceForHandle<mr::MrPassthroughFeature>  size=24

/* mr::MrPassthroughFeature*
   mr::HandleManager::internalInterfaceForHandle<mr::MrPassthroughFeature>(unsigned long) const */

long __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::MrPassthroughFeature>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  
  if (param_10 >> 0x38 == 2) {
    lVar1 = internalInterfaceForHandle
                      (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return lVar1;
  }
  return 0;
}


// ==== 004816c4  mr::HandleManager::internalInterfaceForHandle<mr::MrSessionInterface>  size=24

/* mr::MrSessionInterface*
   mr::HandleManager::internalInterfaceForHandle<mr::MrSessionInterface>(unsigned long) const */

long __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::MrSessionInterface>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  
  if (param_10 >> 0x38 == 1) {
    lVar1 = internalInterfaceForHandle
                      (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return lVar1;
  }
  return 0;
}


// ==== 004817b8  mr::HandleManager::internalInterfaceForHandle<mr::PlaneFeature>  size=24

/* mr::PlaneFeature* mr::HandleManager::internalInterfaceForHandle<mr::PlaneFeature>(unsigned long)
   const */

long __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::PlaneFeature>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  
  if (param_10 >> 0x38 == 2) {
    lVar1 = internalInterfaceForHandle
                      (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return lVar1;
  }
  return 0;
}


// ==== 004817e4  mr::HandleManager::internalInterfaceForHandle<mr::ShaderProgram>  size=24

/* mr::ShaderProgram* mr::HandleManager::internalInterfaceForHandle<mr::ShaderProgram>(unsigned
   long) const */

long __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::ShaderProgram>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  
  if (param_10 >> 0x38 == 0xfe) {
    lVar1 = internalInterfaceForHandle
                      (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return lVar1;
  }
  return 0;
}


// ==== 00481810  mr::HandleManager::internalInterfaceForHandle<mr::TriangleMeshGeometryInstance>  size=24

/* mr::TriangleMeshGeometryInstance*
   mr::HandleManager::internalInterfaceForHandle<mr::TriangleMeshGeometryInstance>(unsigned long)
   const */

long __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::TriangleMeshGeometryInstance>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  
  if (param_10 >> 0x38 == 5) {
    lVar1 = internalInterfaceForHandle
                      (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return lVar1;
  }
  return 0;
}


// ==== 0048183c  mr::HandleManager::internalInterfaceForHandle<mr::TriangleMeshSdk>  size=24

/* mr::TriangleMeshSdk* mr::HandleManager::internalInterfaceForHandle<mr::TriangleMeshSdk>(unsigned
   long) const */

long __thiscall
mr::HandleManager::internalInterfaceForHandle<mr::TriangleMeshSdk>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  
  if (param_10 >> 0x38 == 4) {
    lVar1 = internalInterfaceForHandle
                      (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    return lVar1;
  }
  return 0;
}


// ==== 004819bc  mr::HandleManager::registerHandle  size=532

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* mr::HandleManager::registerHandle(mr::HandleManagedObject*, void*, mr::HandleDataType, unsigned
   long) */

ulong __thiscall
mr::HandleManager::registerHandle
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,HandleManager *this,undefined8 param_10,char *param_11,ulong param_12,
          ulong param_13,ulong param_14,ulong param_15,ulong param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long lVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  undefined8 extraout_x1;
  undefined8 uVar15;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 uVar20;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined1 auVar21 [16];
  undefined8 extraout_var;
  undefined8 uVar22;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined7 in_stack_ffffffffffffff71;
  undefined8 in_stack_ffffffffffffff78;
  undefined8 in_stack_ffffffffffffff80;
  undefined8 *in_stack_ffffffffffffff88;
  undefined8 in_stack_ffffffffffffff90;
  long ****in_stack_ffffffffffffff98;
  ulong uVar28;
  char *pcVar29;
  
  uVar15 = param_3._8_8_;
  uVar25 = param_3._0_8_;
  uVar24 = param_2_00._8_8_;
  uVar23 = param_2_00._0_8_;
  lVar1 = tpidr_el0;
  lVar18 = *(long *)(lVar1 + 0x28);
  uVar19 = param_12 & 0xffffffff;
  uVar16 = param_12;
  uVar17 = param_13;
  uVar28 = param_13;
  pcVar29 = param_11;
  auVar21 = std::__ndk1::mutex::lock
                      (param_1_00,uVar23,uVar25,param_4,param_5,param_6,param_7,param_8,
                       (mutex *)this,param_10,param_11,param_12,param_13,param_14,param_15,param_16)
  ;
  if (param_13 == 0) {
    plVar12 = (long *)0x0;
  }
  else {
                    /* try { // try from 00481a00 to 00481a0b has its CatchHandler @ 00481be0 */
    plVar12 = std::__ndk1::
              __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
              ::find<unsigned_long>
                        ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
                          *)(this + 0x28),(ulong *)&stack0xffffffffffffffa0);
    auVar21._8_8_ = extraout_var;
    auVar21._0_8_ = extraout_d0;
    if (plVar12 == (long *)0x0) {
      if ((PTR_channel_00523218[0x10] & 0xf) == 0) goto LAB_00481b60;
      uVar14 = 0;
      uVar15 = extraout_x1;
      uVar20 = extraout_d0;
      uVar22 = extraout_var;
      if ((DAT_00551e18 & 1) == 0) goto LAB_00481b98;
      while( true ) {
        auVar2._8_8_ = uVar22;
        auVar2._0_8_ = uVar20;
        lVar13 = std::__ndk1::chrono::steady_clock::now
                           (auVar2,uVar23,uVar25,param_4,param_5,param_6,param_7,param_8,uVar14,
                            uVar15,param_11,uVar16,uVar17,param_14,param_15,param_16);
        lVar8 = DAT_00551e00;
        if ((lVar13 < DAT_00551e00) ||
           (lVar13 = FUN_00506020(DAT_00551e00,DAT_00551e08 + lVar13,&DAT_00551e00), lVar13 != lVar8
           )) {
          FUN_00506110(1,&DAT_00551e10);
        }
        else {
          param_16 = uVar28;
          uVar10 = FUN_005060b0(0,&DAT_00551e10);
          param_15 = (ulong)uVar10;
                    /* try { // try from 00481a80 to 00481aab has its CatchHandler @ 00481bd0 */
          auVar26._8_8_ = "{}: {}Invalid parent handle {} for object of type {}";
          auVar26._0_8_ = 1;
          auVar27._8_8_ = "MIXEDREALITY.Handle";
          auVar27._0_8_ = 0x34;
          uVar28 = param_16;
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>
          ::
          fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount,unsigned_long,mr::HandleDataType>
                    (PTR_channel_00523218,auVar26,auVar27,0x13,param_15,param_16,
                     CONCAT71(in_stack_ffffffffffffff71,(char)param_12),in_stack_ffffffffffffff78,
                     in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                     (uint)in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                     (undefined1 (*) [16])param_16,pcVar29,param_10,lVar18,unaff_x29,(char)unaff_x30
                    );
        }
LAB_00481b60:
        uVar17 = uVar28;
                    /* try { // try from 00481b60 to 00481b63 has its CatchHandler @ 00481bd8 */
        bVar9 = arvr::logging::mustFixShouldCrash();
        if ((bVar9 & 1) == 0) break;
                    /* try { // try from 00481b78 to 00481b97 has its CatchHandler @ 00481bd4 */
        param_11 = "Invalid parent handle {} for object of type {}";
        uVar16 = 0x2e;
        auVar3._8_8_ = extraout_var_01;
        auVar3._0_8_ = extraout_d0_01;
        param_14 = uVar19;
        auVar5._8_8_ = uVar24;
        auVar5._0_8_ = uVar23;
        uVar28 = uVar17;
        arvr::logging::detail::CheckFormatter<unsigned_long,mr::HandleDataType>::
        fmtAndLogFatal<char_const*,unsigned_long,mr::HandleDataType>
                  (auVar3,auVar5,uVar25,param_4,param_5,param_6,param_7,param_8,0,0x218845,
                   (long ****)0x20feba,(undefined1 (*) [16])0x2e,uVar17,uVar19,param_15,param_16);
        uVar15 = extraout_x1_00;
LAB_00481b98:
        uVar10 = __cxa_guard_acquire((char *)&DAT_00551e18,uVar15,param_11,uVar16,uVar17,param_14,
                                     param_15,param_16);
        uVar14 = (ulong)uVar10;
        uVar15 = extraout_x1_01;
        uVar20 = extraout_d0_02;
        uVar22 = extraout_var_02;
        if (uVar10 != 0) {
          DAT_00551e08 = _UNK_0020eef8;
          DAT_00551e00 = _DAT_0020eef0;
          DAT_00551e10 = 0;
          uVar14 = __cxa_guard_release((undefined4 *)&DAT_00551e18,extraout_x1_01,param_11,uVar16,
                                       uVar17,param_14,param_15,param_16);
          uVar15 = extraout_x1_02;
          uVar20 = extraout_d0_03;
          uVar22 = extraout_var_03;
        }
      }
      uVar19 = 0;
      goto LAB_00481b1c;
    }
  }
  uVar28 = *(long *)(this + 0x50) + 1;
  *(ulong *)(this + 0x50) = uVar28;
  uVar19 = uVar28 | uVar19 << 0x38;
  if (uVar28 >> 0x38 != 0) {
    uVar19 = 0;
  }
  if (plVar12 != (long *)0x0) {
                    /* try { // try from 00481adc to 00481ae7 has its CatchHandler @ 00481bdc */
    auVar6._8_8_ = uVar15;
    auVar6._0_8_ = uVar25;
    std::__ndk1::
    __hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
    ::__emplace_unique_key_args<unsigned_long,unsigned_long_const&>
              (auVar21,uVar23,auVar6,param_4,param_5,param_6,param_7,param_8,
               (__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
                *)(plVar12 + 5),(ulong *)&stack0xffffffffffffff98,(long *)&stack0xffffffffffffff98,
               uVar16,uVar17,param_14,param_15,param_16);
    auVar21._8_8_ = extraout_var_00;
    auVar21._0_8_ = extraout_d0_00;
  }
                    /* try { // try from 00481b00 to 00481b17 has its CatchHandler @ 00481be4 */
  auVar4._8_8_ = uVar24;
  auVar4._0_8_ = uVar23;
  auVar7._8_8_ = uVar15;
  auVar7._0_8_ = uVar25;
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
  ::
  __emplace_unique_impl<std::__ndk1::piecewise_construct_t_const&,std::__ndk1::tuple<unsigned_long&>,std::__ndk1::tuple<mr::HandleManagedObject*&,void*&,unsigned_long&>>
            (auVar21,auVar4,auVar7,param_4,param_5,param_6,param_7,param_8,
             (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
              *)(this + 0x28),&DAT_00257ba8,(undefined8 *)&stack0xffffffffffffff90,
             (undefined8 *)&stack0xffffffffffffff78,uVar17,param_14,param_15,param_16);
LAB_00481b1c:
  iVar11 = std::__ndk1::mutex::unlock((mutex *)this);
  if (*(long *)(lVar1 + 0x28) == lVar18) {
    return uVar19;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar11);
}


// ==== 00482440  mr::HandleManager::registerUnmanagedObjectHandle  size=164

/* mr::HandleManager::registerUnmanagedObjectHandle(void*) */

ulong __thiscall
mr::HandleManager::registerUnmanagedObjectHandle
          (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,long param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  ulong local_48;
  long local_40;
  long local_38;
  
  uVar7 = param_3._8_8_;
  uVar6 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_10;
  if (param_10 == 0) {
    uVar4 = 0;
  }
  else {
    auVar5 = std::__ndk1::mutex::lock
                       (param_1_00,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,
                        (mutex *)this,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                       );
    uVar4 = *(long *)(this + 0x50) + 1;
    *(ulong *)(this + 0x50) = uVar4;
    local_48 = uVar4 | 0xff00000000000000;
    if (uVar4 >> 0x38 != 0) {
      local_48 = 0;
    }
                    /* try { // try from 00482494 to 004824a3 has its CatchHandler @ 004824e4 */
    auVar2._8_8_ = uVar7;
    auVar2._0_8_ = uVar6;
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
    ::__emplace_unique_key_args<unsigned_long,unsigned_long&,void*&>
              (auVar5,param_2,auVar2,param_4,param_5,param_6,param_7,param_8,
               (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
                *)(this + 0x58),&local_48,(long *)&local_48,&local_40,param_13,param_14,param_15,
               param_16);
    uVar4 = local_48;
    uVar3 = std::__ndk1::mutex::unlock((mutex *)this);
    this = (HandleManager *)(ulong)uVar3;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 00482274  mr::HandleManager::size  size=48

/* mr::HandleManager::size() const */

undefined8 __thiscall
mr::HandleManager::size
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 uVar1;
  
  std::__ndk1::mutex::lock
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = *(undefined8 *)(this + 0x40);
  std::__ndk1::mutex::unlock((mutex *)this);
  return uVar1;
}


// ==== 00482594  mr::HandleManager::unmanagedObjectForHandle  size=144

/* mr::HandleManager::unmanagedObjectForHandle(unsigned long) const */

long __thiscall
mr::HandleManager::unmanagedObjectForHandle
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          HandleManager *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = param_10;
  if (param_10 >> 0x38 < 0xff) {
    lVar4 = 0;
  }
  else {
    std::__ndk1::mutex::lock
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)this,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 004825d0 to 004825d7 has its CatchHandler @ 00482624 */
    plVar3 = std::__ndk1::
             __hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
             ::find<unsigned_long>
                       ((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
                         *)(this + 0x58),&local_40);
    if (plVar3 == (long *)0x0) {
      lVar4 = 0;
    }
    else {
      lVar4 = plVar3[3];
    }
    uVar2 = std::__ndk1::mutex::unlock((mutex *)this);
    this = (HandleManager *)(ulong)uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 00482244  mr::HandleManager::~HandleManager  size=48

/* mr::HandleManager::~HandleManager() */

int __thiscall mr::HandleManager::~HandleManager(HandleManager *this)

{
  int iVar1;
  
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
  ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
                   *)(this + 0x58));
  std::__ndk1::
  __hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
  ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
                   *)(this + 0x28));
  iVar1 = std::__ndk1::mutex::~mutex((mutex *)this);
  return iVar1;
}


// ==== 00469f94  mr::InternalServiceClientImpl::addGeometryInstanceToSurface  size=224

/* mr::InternalServiceClientImpl::addGeometryInstanceToSurface(int, int) */

void __thiscall
mr::InternalServiceClientImpl::addGeometryInstanceToSurface
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined *puVar7;
  undefined4 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar7 = (undefined *)0xffffffff;
  auVar6._8_8_ = param_11;
  auVar6._0_8_ = param_10;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar6,param_12,param_13,param_14,param_15,param_16
                      ,0xffffffff,
                      CONCAT44((int)param_10,
                               CONCAT31((int3)((uint)in_stack_ffffffffffffffc8 >> 8),9)),
                      CONCAT44(in_stack_ffffffffffffffd4,(int)param_11),lVar5,unaff_x29,unaff_x30,
                      unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrPresentationOperationTraced
                    (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc0,2,0,0,param_15,
                     param_16);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar7 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a30c  mr::InternalServiceClientImpl::addGeometryInstanceToSurface  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::addGeometryInstanceToSurface(int, int) */

void __thiscall
mr::InternalServiceClientImpl::addGeometryInstanceToSurface
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  addGeometryInstanceToSurface
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x10,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004695c8  mr::InternalServiceClientImpl::assignShaderProgram  size=224

/* mr::InternalServiceClientImpl::assignShaderProgram(int, int) */

void __thiscall
mr::InternalServiceClientImpl::assignShaderProgram
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 in_stack_ffffffffffffffc0;
  undefined4 uVar6;
  undefined4 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  uVar6 = 0xffffffff;
  auVar5._8_8_ = param_11;
  auVar5._0_8_ = param_10;
  plVar2 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar5,param_12,param_13,param_14,param_15,param_16
                      ,CONCAT44(0xffffffff,in_stack_ffffffffffffffc0),
                      CONCAT44((int)param_10,
                               CONCAT31((int3)((uint)in_stack_ffffffffffffffc8 >> 8),4)),
                      CONCAT44(in_stack_ffffffffffffffd4,(int)param_11),lVar4,unaff_x29,unaff_x30,
                      unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008);
  uVar3 = MrServiceIPCClient::MrCompositionLayerShaderOperationTraced
                    (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc4,2,0,0,param_15,
                     param_16);
  if ((int)uVar3 != 0) {
    if ((int)uVar3 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED: not permitted"
                           ,0x52);
      }
      uVar6 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrCompositionLayerShaderOperation FAILED",
                           0x43);
      }
      uVar6 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 0046a2e4  mr::InternalServiceClientImpl::assignShaderProgram  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::assignShaderProgram(int, int) */

void __thiscall
mr::InternalServiceClientImpl::assignShaderProgram
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  assignShaderProgram(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x10,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004686d0  mr::InternalServiceClientImpl::createFreespace  size=220

/* mr::InternalServiceClientImpl::createFreespace(MrBaseInStructure const*) */

void __thiscall
mr::InternalServiceClientImpl::createFreespace
          (InternalServiceClientImpl *this,undefined1 param_1_00 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffc0;
  undefined *puVar6;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar6 = (undefined *)0xffffffff;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1_00,param_2,param_3._0_8_,param_3._8_8_,
                      param_4,param_5,in_stack_ffffffffffffffc0,0xffffffff,
                      CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffffffffffd4 >> 8),1),
                               in_stack_ffffffffffffffd0),lVar5,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,param_6,param_7);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced
                    (auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffc8,2,0,0,param_4,
                     param_5);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar6 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED: not permitted"
                         ,0x51);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED",0x42);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a24c  mr::InternalServiceClientImpl::createFreespace  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::createFreespace(MrBaseInStructure const*) */

void __thiscall
mr::InternalServiceClientImpl::createFreespace
          (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = param_10;
  auVar2._8_8_ = param_14;
  auVar2._0_8_ = param_13;
  createFreespace((InternalServiceClientImpl *)(this + -8),auVar1,param_12,auVar2,param_15,param_16,
                  in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
                  in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
                  in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return;
}


// ==== 00469dac  mr::InternalServiceClientImpl::createGeometryInstance  size=264

/* mr::InternalServiceClientImpl::createGeometryInstance(int, int, MrMatrix4f const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::createGeometryInstance
          (InternalServiceClientImpl *this,undefined8 param_1,undefined8 param_3_00,
          undefined8 *param_3,undefined4 *param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar11 [16];
  undefined *puVar12;
  undefined4 in_stack_ffffffffffffff88;
  
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  uVar7 = param_3[4];
  uVar9 = param_3[1];
  uVar8 = *param_3;
  uVar10 = param_3[2];
  puVar12 = (undefined *)0xffffffff;
  auVar11._8_8_ = param_3_00;
  auVar11._0_8_ = param_1;
  plVar4 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar11,param_3,param_4,param_5,param_6,param_7,
                      0xffffffff,
                      CONCAT44((int)param_1,CONCAT31((int3)((uint)in_stack_ffffffffffffff88 >> 8),1)
                              ),CONCAT44((int)uVar8,(int)param_3_00),
                      CONCAT44((int)uVar9,(int)((ulong)uVar8 >> 0x20)),
                      CONCAT44((int)uVar10,(int)((ulong)uVar9 >> 0x20)),
                      CONCAT44((int)param_3[3],(int)((ulong)uVar10 >> 0x20)),
                      CONCAT44((int)uVar7,(int)((ulong)param_3[3] >> 0x20)),
                      CONCAT44((int)param_3[5],(int)((ulong)uVar7 >> 0x20)),
                      CONCAT44((int)param_3[6],(int)((ulong)param_3[5] >> 0x20)),
                      CONCAT44((int)param_3[7],(int)((ulong)param_3[6] >> 0x20)));
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  auVar3._8_8_ = uVar9;
  auVar3._0_8_ = uVar8;
  uVar5 = MrServiceIPCClient::MrCompositionLayerGeometryInstanceOperationTraced
                    (auVar2,uVar7,auVar3,uVar10,in_d4,in_d5,in_d6,in_d7,plVar4,
                     &stack0xffffffffffffff88,(undefined **)&stack0xffffffffffffff80,2,0,0,param_6,
                     param_7);
  if ((int)uVar5 == 0) {
    uVar5 = (ulong)puVar12 & 0xffffffff;
    if (-1 < (int)puVar12) {
      *param_4 = (int)((ulong)puVar12 >> 0x20);
    }
  }
  else if ((int)uVar5 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrCompositionLayerGeometryInstanceOperation FAILED: not permitted"
                         ,0x5c);
    }
    uVar5 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrCompositionLayerGeometryInstanceOperation FAILED"
                         ,0x4d);
    }
    uVar5 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0046a2fc  mr::InternalServiceClientImpl::createGeometryInstance  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::createGeometryInstance(int, int, MrMatrix4f
   const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::createGeometryInstance
          (InternalServiceClientImpl *this,undefined8 param_1,undefined8 param_3_00,
          undefined8 *param_3,undefined4 *param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  createGeometryInstance
            ((InternalServiceClientImpl *)&this[-1].vftablePtr,param_1,param_3_00,param_3,param_4,
             param_5,param_6,param_7);
  return;
}


// ==== 00467d80  mr::InternalServiceClientImpl::createPassthrough  size=220

/* mr::InternalServiceClientImpl::createPassthrough(MrBaseInStructure const*) */

void __thiscall
mr::InternalServiceClientImpl::createPassthrough
          (InternalServiceClientImpl *this,undefined1 param_1_00 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffc0;
  undefined *puVar6;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar6 = (undefined *)0xffffffff;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1_00,param_2,param_3._0_8_,param_3._8_8_,
                      param_4,param_5,in_stack_ffffffffffffffc0,0xffffffff,
                      CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffffffffffd4 >> 8),1),
                               in_stack_ffffffffffffffd0),lVar5,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,param_6,param_7);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced
                    (auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffc8,2,0,0,param_4,
                     param_5);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar6 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED: not permitted"
                         ,0x53);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED",0x44
                        );
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 004698e0  mr::InternalServiceClientImpl::createTriangleMesh  size=232

/* mr::InternalServiceClientImpl::createTriangleMesh(MrTriangleMeshCreateInfo const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::createTriangleMesh
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,InternalServiceClientImpl *this,undefined8 param_10,
          undefined4 *param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_ffffffffffffffc0;
  undefined *puVar7;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar7 = (undefined *)0xffffffff;
  auVar6._8_8_ = param_11;
  auVar6._0_8_ = param_10;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar6,param_12,param_13,param_14,param_15,param_16
                      ,in_stack_ffffffffffffffc0,0xffffffff,param_10,lVar5,unaff_x29,unaff_x30,
                      unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrTriangleMeshCreateTraced
                    (auVar2,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,
                     &stack0xffffffffffffffd0,(undefined **)&stack0xffffffffffffffc8,2,0,0,param_15,
                     param_16);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar7 & 0xffffffff;
    if (-1 < (int)puVar7) {
      *param_11 = (int)((ulong)puVar7 >> 0x20);
    }
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrTriangleMeshCreate FAILED: not permitted",
                         0x45);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrTriangleMeshCreate FAILED",0x36);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a330  mr::InternalServiceClientImpl::createTriangleMesh  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::createTriangleMesh(MrTriangleMeshCreateInfo
   const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::createTriangleMesh
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,InternalServiceClientImpl *this,undefined8 param_10,
          undefined4 *param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  createTriangleMesh(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                     this + -0x18,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004699c8  mr::InternalServiceClientImpl::createTriangleMeshImmutable  size=308

/* mr::InternalServiceClientImpl::createTriangleMeshImmutable(MrTriangleMeshImmutableCreateInfo
   const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::createTriangleMeshImmutable
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,InternalServiceClientImpl *this,long param_10,undefined4 *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  byte bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long *plVar4;
  ulong uVar5;
  long lVar6;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar7 [16];
  undefined8 in_stack_ffffffffffffffa0;
  undefined *puVar8;
  undefined4 in_stack_ffffffffffffffb0;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  if ((((*(long *)(param_10 + 0x28) == 0) || (*(long *)(param_10 + 0x18) == 0)) ||
      (bVar1 = *(byte *)(param_10 + 0x30), bVar1 == 0)) ||
     ((*(int *)(param_10 + 0x10) == 0 || (*(int *)(param_10 + 0x20) == 0)))) {
    uVar5 = 0xfffffffd;
  }
  else {
    puVar8 = (undefined *)0xffffffff;
    auVar7._8_8_ = param_11;
    auVar7._0_8_ = param_10;
    plVar4 = MrServiceIPCClient::instance
                       ((MrServiceIPCClient *)this,auVar7,param_12,param_13,param_14,param_15,
                        param_16,in_stack_ffffffffffffffa0,0xffffffff,
                        CONCAT44(*(undefined4 *)(param_10 + 0x34),
                                 CONCAT31((int3)((uint)in_stack_ffffffffffffffb0 >> 8),bVar1)),
                        *(long *)(param_10 + 0x18),(ulong)(uint)(*(int *)(param_10 + 0x10) * 3),
                        *(long *)(param_10 + 0x28),
                        (ulong)((uint)bVar1 * *(int *)(param_10 + 0x20) * 3),lVar6,unaff_x29,
                        unaff_x30);
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    uVar5 = MrServiceIPCClient::MrTriangleMeshImmutableCreateTraced
                      (auVar3,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,plVar4,
                       &stack0xffffffffffffffb0,(undefined **)&stack0xffffffffffffffa8,2,0,0,
                       param_15,param_16);
    if ((int)uVar5 == 0) {
      uVar5 = (ulong)puVar8 & 0xffffffff;
      if (-1 < (int)puVar8) {
        *param_11 = (int)((ulong)puVar8 >> 0x20);
      }
    }
    else if ((int)uVar5 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrTriangleMeshImmutableCreate FAILED: not permitted"
                           ,0x4e);
      }
      uVar5 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrTriangleMeshImmutableCreate FAILED",0x3f);
      }
      uVar5 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0046a338  mr::InternalServiceClientImpl::createTriangleMeshImmutable  size=8

/* non-virtual thunk to
   mr::InternalServiceClientImpl::createTriangleMeshImmutable(MrTriangleMeshImmutableCreateInfo
   const*, int*) */

void __thiscall
mr::InternalServiceClientImpl::createTriangleMeshImmutable
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,InternalServiceClientImpl *this,long param_10,undefined4 *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  createTriangleMeshImmutable
            (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 004687ac  mr::InternalServiceClientImpl::destroyFreespace  size=220

/* mr::InternalServiceClientImpl::destroyFreespace() */

void __thiscall
mr::InternalServiceClientImpl::destroyFreespace
          (InternalServiceClientImpl *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffc0;
  undefined *puVar6;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar6 = (undefined *)0xffffffff;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1,param_2,param_3._0_8_,param_3._8_8_,param_4
                      ,param_5,in_stack_ffffffffffffffc0,0xffffffff,
                      CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffffffffffd4 >> 8),2),
                               in_stack_ffffffffffffffd0),lVar5,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,param_6,param_7);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrSessionIpcOperationOnFreespaceTraced
                    (auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffc8,2,0,0,param_4,
                     param_5);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar6 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED: not permitted"
                         ,0x51);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnFreespace FAILED",0x42);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a254  mr::InternalServiceClientImpl::destroyFreespace  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::destroyFreespace() */

void __thiscall
mr::InternalServiceClientImpl::destroyFreespace
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = param_10;
  auVar2._8_8_ = param_14;
  auVar2._0_8_ = param_13;
  destroyFreespace((InternalServiceClientImpl *)(this + -8),auVar1,param_12,auVar2,param_15,param_16
                   ,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
                   in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
                   in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return;
}


// ==== 00469eb4  mr::InternalServiceClientImpl::destroyGeometryInstance  size=224

/* mr::InternalServiceClientImpl::destroyGeometryInstance(int, int) */

void __thiscall
mr::InternalServiceClientImpl::destroyGeometryInstance
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined *puVar7;
  undefined4 in_stack_ffffffffffffffc8;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar7 = (undefined *)0xffffffff;
  auVar6._8_8_ = param_11;
  auVar6._0_8_ = param_10;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar6,param_12,param_13,param_14,param_15,param_16
                      ,0xffffffff,
                      CONCAT44((int)param_10,
                               CONCAT31((int3)((uint)in_stack_ffffffffffffffc8 >> 8),8)),
                      CONCAT44(in_stack_ffffffffffffffd4,(int)param_11),lVar5,unaff_x29,unaff_x30,
                      unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrPresentationOperationTraced
                    (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc0,2,0,0,param_15,
                     param_16);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar7 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a304  mr::InternalServiceClientImpl::destroyGeometryInstance  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::destroyGeometryInstance(int, int) */

void __thiscall
mr::InternalServiceClientImpl::destroyGeometryInstance
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  destroyGeometryInstance
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x10,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00469254  mr::InternalServiceClientImpl::destroyLayer  size=224

/* mr::InternalServiceClientImpl::destroyLayer(int) */

void __thiscall
mr::InternalServiceClientImpl::destroyLayer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined *puVar7;
  undefined4 in_stack_ffffffffffffffc8;
  uint in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar7 = (undefined *)0xffffffff;
  auVar6._8_8_ = param_11;
  auVar6._0_8_ = param_10;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar6,param_12,param_13,param_14,param_15,param_16
                      ,0xffffffff,
                      CONCAT44((int)param_10,
                               CONCAT31((int3)((uint)in_stack_ffffffffffffffc8 >> 8),2)),
                      (ulong)in_stack_ffffffffffffffd4 << 0x20,lVar5,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrPresentationOperationTraced
                    (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc0,2,0,0,param_15,
                     param_16);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar7 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a2c0  mr::InternalServiceClientImpl::destroyLayer  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::destroyLayer(int) */

void __thiscall
mr::InternalServiceClientImpl::destroyLayer
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  destroyLayer(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x10,param_10
               ,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00467e5c  mr::InternalServiceClientImpl::destroyPassthrough  size=220

/* mr::InternalServiceClientImpl::destroyPassthrough() */

void __thiscall
mr::InternalServiceClientImpl::destroyPassthrough
          (InternalServiceClientImpl *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_stack_ffffffffffffffc0;
  undefined *puVar6;
  undefined4 in_stack_ffffffffffffffd0;
  undefined4 in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar6 = (undefined *)0xffffffff;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,param_1,param_2,param_3._0_8_,param_3._8_8_,param_4
                      ,param_5,in_stack_ffffffffffffffc0,0xffffffff,
                      CONCAT44(CONCAT31((int3)((uint)in_stack_ffffffffffffffd4 >> 8),2),
                               in_stack_ffffffffffffffd0),lVar5,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,param_6,param_7);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrSessionIpcOperationOnPassthroughTraced
                    (auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffc8,2,0,0,param_4,
                     param_5);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar6 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED: not permitted"
                         ,0x53);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrSessionIpcOperationOnPassthrough FAILED",0x44
                        );
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00469afc  mr::InternalServiceClientImpl::destroyTriangleMesh  size=224

/* mr::InternalServiceClientImpl::destroyTriangleMesh(int) */

void __thiscall
mr::InternalServiceClientImpl::destroyTriangleMesh
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined *puVar7;
  undefined4 in_stack_ffffffffffffffc8;
  uint in_stack_ffffffffffffffd4;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  puVar7 = (undefined *)0xffffffff;
  auVar6._8_8_ = param_11;
  auVar6._0_8_ = param_10;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar6,param_12,param_13,param_14,param_15,param_16
                      ,0xffffffff,
                      CONCAT44((int)param_10,
                               CONCAT31((int3)((uint)in_stack_ffffffffffffffc8 >> 8),7)),
                      (ulong)in_stack_ffffffffffffffd4 << 0x20,lVar5,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  uVar4 = MrServiceIPCClient::MrPresentationOperationTraced
                    (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar3,
                     &stack0xffffffffffffffc8,(undefined **)&stack0xffffffffffffffc0,2,0,0,param_15,
                     param_16);
  if ((int)uVar4 == 0) {
    uVar4 = (ulong)puVar7 & 0xffffffff;
  }
  else if ((int)uVar4 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED: not permitted",
                         0x48);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrPresentationOperation FAILED",0x39);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 0046a340  mr::InternalServiceClientImpl::destroyTriangleMesh  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::destroyTriangleMesh(int) */

void __thiscall
mr::InternalServiceClientImpl::destroyTriangleMesh
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  destroyTriangleMesh(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -0x18,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00468538  mr::InternalServiceClientImpl::freespaceInterface  size=8

/* mr::InternalServiceClientImpl::freespaceInterface() */

InternalServiceClientImpl * __thiscall
mr::InternalServiceClientImpl::freespaceInterface(InternalServiceClientImpl *this)

{
  return (InternalServiceClientImpl *)&this->vftablePtr;
}


// ==== 00468548  mr::InternalServiceClientImpl::geometryInterface  size=8

/* mr::InternalServiceClientImpl::geometryInterface() */

InternalServiceClientImpl * __thiscall
mr::InternalServiceClientImpl::geometryInterface(InternalServiceClientImpl *this)

{
  return (InternalServiceClientImpl *)&this->vftablePtr;
}


// ==== 00468eb8  mr::InternalServiceClientImpl::getGridSettings  size=204

/* mr::InternalServiceClientImpl::getGridSettings(MrPlayspaceScanGridSettings*) */

void __thiscall
mr::InternalServiceClientImpl::getGridSettings
          (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined **param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  uint in_stack_ffffffffffffffd0;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  auVar5._8_8_ = param_11;
  auVar5._0_8_ = param_10;
  plVar2 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar5,param_12,param_13,param_14,param_15,param_16
                      ,(ulong)in_stack_ffffffffffffffd0,lVar4,unaff_x29,unaff_x30,unaff_x20,
                      unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                      in_stack_00000018);
  uVar3 = MrServiceIPCClient::MrFreespaceGetGridSettingsTraced
                    (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar2,
                     &stack0xffffffffffffffd4,param_10,2,0,0,param_15,param_16);
  if ((int)uVar3 != 0) {
    if ((int)uVar3 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrFreespaceGetGridSettings FAILED: not permitted"
                           ,0x4b);
      }
      uVar3 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrFreespaceGetGridSettings FAILED",0x3c);
      }
      uVar3 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 0046a27c  mr::InternalServiceClientImpl::getGridSettings  size=8

/* non-virtual thunk to mr::InternalServiceClientImpl::getGridSettings(MrPlayspaceScanGridSettings*)
    */

void __thiscall
mr::InternalServiceClientImpl::getGridSettings
          (undefined1 param_1_00 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined **param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  getGridSettings(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -8,
                  param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00468f84  mr::InternalServiceClientImpl::getPlayspaceScanOutput  size=252

/* mr::InternalServiceClientImpl::getPlayspaceScanOutput(mr::MrPlayspaceScanOutput_IPC*) */

void __thiscall
mr::InternalServiceClientImpl::getPlayspaceScanOutput
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,InternalServiceClientImpl *this,long param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined4 uVar10;
  undefined4 in_stack_ffffffffffffffc4;
  uint in_stack_ffffffffffffffd0;
  undefined8 in_stack_fffffffffffffff8;
  
  uVar8 = param_3._8_8_;
  uVar7 = param_3._0_8_;
  uVar6 = param_2._0_8_;
  lVar1 = tpidr_el0;
  lVar5 = *(long *)(lVar1 + 0x28);
  if (param_10 == 0) {
                    /* WARNING: Subroutine does not return */
    arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
              (param_1_00,param_2,uVar7,param_4,param_5,param_6,param_7,param_8,1,0x2162e8,
               (long ****)&DAT_00232a58,(undefined1 (*) [16])0x0,param_13,param_14,param_15,param_16
              );
  }
  uVar10 = 0xffffffff;
  auVar9._8_8_ = param_11;
  auVar9._0_8_ = param_10;
  plVar3 = MrServiceIPCClient::instance
                     ((MrServiceIPCClient *)this,auVar9,param_12,param_13,param_14,param_15,param_16
                      ,CONCAT44(in_stack_ffffffffffffffc4,0xffffffff),param_10,
                      (ulong)in_stack_ffffffffffffffd0,lVar5,unaff_x29,unaff_x30,unaff_x19,
                      in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008);
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  uVar4 = MrServiceIPCClient::MrFreespaceGetPlayspaceScanOutputTraced
                    (extraout_q0,uVar6,auVar2,param_4,param_5,param_6,param_7,param_8,plVar3,
                     &stack0xffffffffffffffd4,(undefined **)&stack0xffffffffffffffc0,2,0,0,param_15,
                     param_16);
  if ((int)uVar4 != 0) {
    if ((int)uVar4 == 9) {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrFreespaceGetPlayspaceScanOutput FAILED: not permitted"
                           ,0x52);
      }
      uVar10 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(undefined8 *)PTR_channel_00523680,
                           *(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrFreespaceGetPlayspaceScanOutput FAILED",
                           0x43);
      }
      uVar10 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar10);
  }
  return;
}


// ==== 0046a284  mr::InternalServiceClientImpl::getPlayspaceScanOutput  size=8

/* non-virtual thunk to
   mr::InternalServiceClientImpl::getPlayspaceScanOutput(mr::MrPlayspaceScanOutput_IPC*) */

void __thiscall
mr::InternalServiceClientImpl::getPlayspaceScanOutput
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,InternalServiceClientImpl *this,long param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  getPlayspaceScanOutput
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + -8,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00467d24  mr::InternalServiceClientImpl::init  size=56

/* mr::InternalServiceClientImpl::init() */

undefined4 __thiscall
mr::InternalServiceClientImpl::init
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          InternalServiceClientImpl *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  MrServiceIPCClient *this_00;
  ulong extraout_x0;
  undefined4 uVar1;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  auVar2._8_8_ = param_11;
  auVar2._0_8_ = param_10;
  this_00 = (MrServiceIPCClient *)
            MrServiceIPCClient::instance
                      ((MrServiceIPCClient *)this,auVar2,param_12,param_13,param_14,param_15,
                       param_16,unaff_x29,unaff_x30,unaff_x19,in_stack_fffffffffffffff8,
                       in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
                       in_stack_00000020,in_stack_00000028);
  MrServiceIPCClient::InitClient
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00,
             *(undefined8 *)(this + 0x20),*(undefined8 *)(this + 0x28),*(undefined8 *)(this + 0x30),
             param_13,param_14,param_15,param_16);
  uVar1 = 0;
  if ((extraout_x0 & 1) == 0) {
    uVar1 = 0xfffffffa;
  }
  return uVar1;
}


