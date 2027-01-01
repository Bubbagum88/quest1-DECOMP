// cxx-runtime-and-libs part 17 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0048f184  fmt::v8::format_error::format_error  [symbol]
//   0049daec  fmt::v8::format_error::~format_error  [symbol]
//   0049daf0  fmt::v8::format_error::~format_error  [symbol]
//   0049deb8  fmt::v8::format_system_error  [symbol]
//   004124b4  fmt::v8::formatter<OVR::Guardian::RoomEntityData,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  [symbol]
//   004062a4  fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  [symbol]
//   00412384  fmt::v8::formatter<OVR::Guardian::SurfaceData,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  [symbol]
//   00482ca0  fmt::v8::formatter<mr::HandleDataType,char,void>::format  [symbol]
//   004060c8  fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  [symbol]
//   0048d0a4  fmt::v8::formatter<tm,char,void>::do_parse<char_const*>  [symbol]
//   0048cef4  fmt::v8::formatter<tm,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  [symbol]
//   00482a28  fmt::v8::formatter<unsigned_int,char,void>::parse<fmt::v8::basic_format_parse_context<char,fmt::v8::detail::error_handler>>  [symbol]
//   0042973c  fmt::v8::make_format_args<fmt::v8::basic_format_context<fmt::v8::appender,char>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl&,bool&,void*&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&>  [symbol]
//   0041f970  fmt::v8::make_format_args<fmt::v8::basic_format_context<fmt::v8::appender,char>,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&>  [symbol]
//   0049e01c  fmt::v8::report_system_error  [symbol]
//   004a0ae8  fmt::v8::system_error<>  [symbol]
//   0049dbe8  fmt::v8::vformat  [symbol]
//   0048cd60  fmt::v8::vformat_to_n<char*,,0>  [symbol]
//   0049e0d0  fmt::v8::vprint  [symbol]
//   0049e198  fmt::v8::vprint  [symbol]
//   0049db14  fmt::v8::vsystem_error  [symbol]
//   00464070  folly::AtFork::forkInstrumented  [symbol]
//   00463da8  folly::AtFork::init  [symbol]
//   00463e10  folly::AtFork::registerHandler  [symbol]
//   0046404c  folly::AtFork::unregisterHandler  [symbol]
//   00463d44  folly::AtForkList::contains  [symbol]
//   00463c34  folly::AtForkList::remove  [symbol]
//   00440478  folly::BadExpectedAccess<folly::ConversionCode>::BadExpectedAccess<folly::ConversionCode>  [symbol]
//   00453cb8  folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>  [symbol]
//   00457d98  folly::BadExpectedAccess<folly::json_pointer::parse_error>::BadExpectedAccess<folly::json_pointer::parse_error>  [symbol]
//   004ff8e8  folly::BadExpectedAccess<folly::json_pointer::parse_error>::~BadExpectedAccess<folly::json_pointer::parse_error>  [symbol]
//   00454fdc  folly::BadFormatArg::BadFormatArg  [symbol]
//   00455b70  folly::BadFormatArg::BadFormatArg  [symbol]
//   004591b8  folly::BadFormatArg::BadFormatArg  [symbol]
//   0044d898  folly::CacheLocality::readFromProcCpuinfo  [symbol]
//   0044d27c  folly::CacheLocality::readFromProcCpuinfoLines  [symbol]
//   0044d1c0  folly::CacheLocality::readFromSysfs  [symbol]
//   0044de20  folly::CacheLocality::uniform  [symbol]
//   0045daf8  folly::ConversionError::ConversionError  [symbol]
//   004ffa10  folly::ConversionError::~ConversionError  [symbol]
//   00458220  folly::FormatArg::initSlow  [symbol]
//   00458168  folly::FormatArg::validate  [symbol]
//   00457ddc  folly::FormatValue<double,void>::formatHelper  [symbol]
//   0044df0c  folly::Getcpu::resolveVdsoFunc  [symbol]
//   0044df6c  folly::HashingThreadId::get  [symbol]
//   0043f560  folly::LockedPtr<folly::Synchronized<dumpsys_log::DumpsysLogger::Data,folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>>,folly::detail::SynchronizedLockPolicy<(folly::detail::SynchronizedMutexLevel)1,(folly::detail::SynchronizedMutexMethod)0>>::moveFromWriteToRead<folly::Synchronized<dumpsys_log::DumpsysLogger::Data,folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>>,(void*)0>  [symbol]
//   0044df14  folly::SequentialThreadId::get  [symbol]
//   00443070  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  [symbol]
//   0044307c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  [symbol]
//   00443124  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  [symbol]
//   00443180  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  [symbol]
//   00443198  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  [symbol]
//   004432b8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  [symbol]
//   0044331c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::operator=  [symbol]
//   00443358  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::unlock  [symbol]
//   00443340  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::~ReadHolder  [symbol]
//   00443414  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  [symbol]
//   0044341c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  [symbol]
//   004434bc  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  [symbol]
//   00443510  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  [symbol]
//   004435b0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  [symbol]
//   004435c0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::operator=  [symbol]
//   004435ec  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::unlock  [symbol]
//   004435d4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::~UpgradeHolder  [symbol]
//   004436e8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  [symbol]
//   004436f0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  [symbol]
//   00443798  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  [symbol]
//   004437f0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  [symbol]
//   00443898  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  [symbol]
//   004438a8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::operator=  [symbol]
//   0044374c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock  [symbol]
//   004430dc  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared  [symbol]
//   00443474  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_upgrade  [symbol]
//   004432f4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_and_lock_shared  [symbol]
//   00443524  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_and_lock_upgrade  [symbol]
//   004433b8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_shared  [symbol]
//   00443674  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade  [symbol]
//   0044384c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock  [symbol]
//   00443230  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared  [symbol]
//   00441c74  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  [symbol]
//   00441c80  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  [symbol]
//   00441d28  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  [symbol]
//   00441d84  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  [symbol]
//   00441d9c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  [symbol]
//   00441ebc  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  [symbol]
//   00441f20  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::operator=  [symbol]
//   00441f5c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::unlock  [symbol]
//   00441f44  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::~ReadHolder  [symbol]
//   004425dc  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::SharedMutexImpl  [symbol]
//   00442018  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  [symbol]
//   00442020  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  [symbol]
//   004420c0  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  [symbol]
//   00442114  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  [symbol]
//   004421b4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  [symbol]
//   004421c4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::operator=  [symbol]
//   004421f0  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::unlock  [symbol]
//   004421d8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::~UpgradeHolder  [symbol]
//   00442f18  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::canBlock  [symbol]
//   00442f20  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::canTimeOut  [symbol]
//   00442f30  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::doWait  [symbol]
//   00442f28  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::shouldTimeOut  [symbol]
//   00442f5c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::canBlock  [symbol]
//   00442f64  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::canTimeOut  [symbol]

// ==== 0048f184  fmt::v8::format_error::format_error  size=1028

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* fmt::v8::appender fmt::v8::detail::write_encoded_tm_str<fmt::v8::appender>(fmt::v8::appender,
   fmt::v8::basic_string_view<char>, std::__ndk1::locale const&) */

format_error * __thiscall
fmt::v8::format_error::format_error
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,detail *this,
          undefined1 *param_10,long param_11,locale *param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  bool bVar7;
  uint uVar8;
  runtime_error *this_00;
  undefined8 *puVar9;
  ulong extraout_x1;
  ulong uVar10;
  ulong uVar11;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long lVar12;
  locale *plVar13;
  ulong uVar14;
  detail *pdVar15;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 *local_188;
  undefined1 *local_180;
  ulong local_178;
  ulong uStack_170;
  undefined1 auStack_168 [136];
  detail local_e0 [128];
  detail *local_60;
  long local_58;
  
  puVar6 = PTR_locale_005240f8;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*PTR_locale_005240f0 & 1) == 0) {
    lVar12 = param_11;
    plVar13 = param_12;
    uVar8 = __cxa_guard_acquire(PTR_locale_005240f0,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    param_1._8_8_ = extraout_var_02;
    param_1._0_8_ = extraout_d0_02;
    if (uVar8 != 0) {
      auVar2._8_8_ = extraout_var_02;
      auVar2._0_8_ = extraout_d0_02;
                    /* try { // try from 0048f56c to 0048f56f has its CatchHandler @ 0048f588 */
      puVar9 = std::__ndk1::locale::classic
                         (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong)uVar8,extraout_x1_00,lVar12,plVar13,param_13,param_14,param_15,
                          param_16);
      *(undefined8 **)puVar6 = puVar9;
      param_1 = __cxa_guard_release((undefined4 *)PTR_locale_005240f0,extraout_x1_01,lVar12,plVar13,
                                    param_13,param_14,param_15,param_16);
    }
  }
  bVar7 = std::__ndk1::locale::operator==
                    (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
                     *(long **)puVar6);
  if (bVar7) {
    FUN_0031c7dc((undefined8 *)this,param_10,param_10 + param_11);
  }
  else {
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    detail::write_codecvt<char32_t>
              (auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_e0,
               (long)param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    puVar6 = PTR_vtable_00524138;
    local_188 = (undefined8 *)(PTR_vtable_00524138 + 0x10);
    uStack_170 = _UNK_0020f4d8;
    local_178 = _DAT_0020f4d0;
    local_180 = auStack_168;
    if (local_e0 == local_60) {
      uVar14 = 0;
    }
    else {
      pdVar15 = local_e0;
      uVar14 = extraout_x1;
      do {
        uVar8 = *(uint *)pdVar15;
        if (uVar8 < 0x80) {
          uVar14 = local_178 + 1;
          if (uStack_170 < uVar14) {
                    /* try { // try from 0048f268 to 0048f26f has its CatchHandler @ 0048f5d8 */
            (*(code *)*local_188)(&local_188);
            uVar14 = local_178 + 1;
          }
        }
        else if (uVar8 < 0x800) {
          uVar10 = local_178 + 1;
          if (uStack_170 < uVar10) {
                    /* try { // try from 0048f2a0 to 0048f2a7 has its CatchHandler @ 0048f5d4 */
            (*(code *)*local_188)(&local_188);
            uVar10 = local_178 + 1;
          }
          local_180[local_178] = (byte)(uVar8 >> 6) | 0xc0;
          uVar8 = uVar8 & 0x3f | 0xffffff80;
          uVar14 = uVar10 + 1;
          local_178 = uVar10;
          if (uStack_170 < uVar14) {
                    /* try { // try from 0048f2e4 to 0048f2eb has its CatchHandler @ 0048f5d0 */
            (*(code *)*local_188)(&local_188);
            goto LAB_0048f494;
          }
        }
        else if ((uVar8 >> 0xb < 0x1b) || ((uVar8 & 0xffffe000) == 0xe000)) {
          uVar14 = local_178 + 1;
          if (uStack_170 < uVar14) {
                    /* try { // try from 0048f40c to 0048f413 has its CatchHandler @ 0048f5a8 */
            (*(code *)*local_188)(&local_188);
            uVar14 = local_178 + 1;
          }
          local_180[local_178] = (byte)(uVar8 >> 0xc) | 0xe0;
          uVar10 = uVar14 + 1;
          local_178 = uVar14;
          if (uStack_170 < uVar10) {
                    /* try { // try from 0048f448 to 0048f44f has its CatchHandler @ 0048f5a4 */
            (*(code *)*local_188)(&local_188);
            uVar10 = local_178 + 1;
          }
          local_180[local_178] = (byte)(uVar8 >> 6) & 0x3f | 0x80;
          uVar8 = uVar8 & 0x3f | 0xffffff80;
          uVar14 = uVar10 + 1;
          local_178 = uVar10;
          if (uStack_170 < uVar14) {
                    /* try { // try from 0048f48c to 0048f493 has its CatchHandler @ 0048f5a0 */
            (*(code *)*local_188)(&local_188);
            goto LAB_0048f494;
          }
        }
        else {
          if (uVar8 - 0x10000 >> 0x14 != 0) {
            this_00 = (runtime_error *)
                      __cxa_allocate_exception
                                (0x10,uVar14,param_11,param_12,param_13,param_14,param_15,param_16);
            auVar4._8_8_ = extraout_var_00;
            auVar4._0_8_ = extraout_d0_00;
                    /* try { // try from 0048f528 to 0048f533 has its CatchHandler @ 0048f5c0 */
            std::runtime_error::runtime_error
                      (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00,
                       "failed to format time",param_11,param_12,param_13,param_14,param_15,param_16
                      );
            *(undefined **)this_00 = PTR_vtable_005240e0 + 0x10;
            auVar5._8_8_ = extraout_var_01;
            auVar5._0_8_ = extraout_d0_01;
                    /* try { // try from 0048f544 to 0048f55b has its CatchHandler @ 0048f5bc */
                    /* WARNING: Subroutine does not return */
            __cxa_throw(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this_00
                        ,PTR_typeinfo_005240c8,PTR__format_error_005240d0,param_12,param_13,param_14
                        ,param_15,param_16);
          }
          uVar14 = local_178 + 1;
          if (uStack_170 < uVar14) {
                    /* try { // try from 0048f32c to 0048f333 has its CatchHandler @ 0048f5b8 */
            (*(code *)*local_188)(&local_188);
            uVar14 = local_178 + 1;
          }
          local_180[local_178] = (byte)(uVar8 >> 0x12) | 0xf0;
          uVar10 = uVar14 + 1;
          local_178 = uVar14;
          if (uStack_170 < uVar10) {
                    /* try { // try from 0048f368 to 0048f36f has its CatchHandler @ 0048f5b4 */
            (*(code *)*local_188)(&local_188);
            uVar10 = local_178 + 1;
          }
          local_180[local_178] = (byte)(uVar8 >> 0xc) & 0x3f | 0x80;
          uVar11 = uVar10 + 1;
          local_178 = uVar10;
          if (uStack_170 < uVar11) {
                    /* try { // try from 0048f3a4 to 0048f3ab has its CatchHandler @ 0048f5b0 */
            (*(code *)*local_188)(&local_188);
            uVar11 = local_178 + 1;
          }
          local_180[local_178] = (byte)(uVar8 >> 6) & 0x3f | 0x80;
          uVar8 = uVar8 & 0x3f | 0xffffff80;
          uVar14 = uVar11 + 1;
          local_178 = uVar11;
          if (uStack_170 < uVar14) {
                    /* try { // try from 0048f3e8 to 0048f3ef has its CatchHandler @ 0048f5ac */
            (*(code *)*local_188)(&local_188);
LAB_0048f494:
            uVar14 = local_178 + 1;
          }
        }
        pdVar15 = pdVar15 + 4;
        local_180[local_178] = (char)uVar8;
        local_178 = uVar14;
      } while (pdVar15 != local_60);
    }
                    /* try { // try from 0048f4cc to 0048f4d3 has its CatchHandler @ 0048f59c */
    FUN_0031c7dc((undefined8 *)this,local_180,local_180 + uVar14);
    local_188 = (undefined8 *)(puVar6 + 0x10);
    if (local_180 != auStack_168) {
      operator_delete(local_180);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (format_error *)this;
}


// ==== 0049daec  fmt::v8::format_error::~format_error  size=4

/* fmt::v8::format_error::~format_error() */

void __thiscall fmt::v8::format_error::~format_error(format_error *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = (this->data).offset_0x0;
  this->vftablePtr = (format_error_vftable *)(PTR_vtable_00524960 + 0x10);
  iVar1 = FUN_00506140(-1,(int *)(lVar2 + -8));
  if (iVar1 + -1 < 0) {
    operator_delete((void *)(lVar2 + -0x18));
  }
  folly::BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  return;
}


// ==== 0049daf0  fmt::v8::format_error::~format_error  size=36

/* fmt::v8::format_error::~format_error() */

void __thiscall fmt::v8::format_error::~format_error(format_error *this)

{
  folly::ConversionError::~ConversionError((ConversionError *)this);
  operator_delete(this);
  return;
}


// ==== 0049deb8  fmt::v8::format_system_error  size=144

/* fmt::v8::format_system_error(fmt::v8::detail::buffer<char>&, int, char const*) */

void fmt::v8::format_system_error
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 *param_9,ulong param_10,char *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  __generic_error_category *p_Var2;
  char *pcVar3;
  undefined1 extraout_q0 [16];
  system_error sStack_68;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  p_Var2 = std::__ndk1::__generic_error_category::__generic_error_category
                     ((__generic_error_category *)param_9,param_10,param_11,param_12,param_13,
                      param_14,param_15,param_16);
                    /* try { // try from 0049def4 to 0049deff has its CatchHandler @ 0049df58 */
  std::__ndk1::system_error::system_error
            (extraout_q0,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,
             (system_error *)&sStack_68,param_10 & 0xffffffff,p_Var2,param_11,param_13,param_14,
             param_15,param_16);
  pcVar3 = (char *)std::runtime_error::what((runtime_error *)&sStack_68);
                    /* try { // try from 0049df0c to 0049df13 has its CatchHandler @ 0049df48 */
  detail::write<char,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>
            (param_9,pcVar3);
  std::__ndk1::system_error::~system_error(&sStack_68);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004124b4  fmt::v8::formatter<OVR::Guardian::RoomEntityData,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  size=284

/* auto fmt::v8::formatter<OVR::Guardian::RoomEntityData, char,
   void>::format<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >(OVR::Guardian::RoomEntityData const&, fmt::v8::basic_format_context<fmt::v8::appender, char>&)
    */

undefined1 (*) [16] __thiscall
fmt::v8::formatter<OVR::Guardian::RoomEntityData,char,void>::
format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,uint *param_10,undefined8 *param_11)

{
  long lVar1;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 (*pauVar2) [16];
  uint *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  uint *local_a0;
  undefined *puStack_98;
  long local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 uStack_78;
  uint *local_70;
  undefined *puStack_68;
  long local_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 uStack_48;
  long local_40;
  ulong uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a0 = param_10 + 2;
  pauVar2 = (undefined1 (*) [16])*param_11;
  local_b0 = (ulong)*param_10;
  puStack_98 = PTR_FUN_005230f0;
  local_70 = param_10 + 0x18;
  puStack_68 = PTR_FUN_00523158;
  uStack_b8 = 0;
  uStack_a8 = 0;
  local_90 = *(long *)(param_10 + 8) - *(long *)(param_10 + 6) >> 2;
  local_80 = *(long *)(param_10 + 0x14) - *(long *)(param_10 + 0x12) >> 2;
  uStack_38 = (ulong)(byte)((byte)param_10[0x2c] >> 1);
  local_40 = (long)param_10 + 0xb1;
  if (((byte)param_10[0x2c] & 1) != 0) {
    uStack_38 = *(ulong *)(param_10 + 0x2e);
    local_40 = *(long *)(param_10 + 0x30);
  }
  local_60 = (*(long *)(param_10 + 0x22) - *(long *)(param_10 + 0x20) >> 2) * 0x6db6db6db6db6db7;
  local_50 = (*(long *)(param_10 + 0x28) - *(long *)(param_10 + 0x26) >> 2) * -0x5555555555555555;
  uStack_88 = 0;
  uStack_78 = 0;
  uStack_58 = 0;
  uStack_48 = 0;
  local_c0 = param_10;
  FUN_0031c194(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,pauVar2,
               (long ****)
               "  RoomEntityData: addr = {}, id = {}, uuid = {}, numSurfaceIds = {}, numKeySurfaceIds = {}\n                  worldFromLocal = {}, numLocalFromAnchors = {}, numKeypoints = {}, roomType={}"
               ,(undefined1 (*) [16])0xba,(long ****)0xd44f44f2e,(undefined1 (*) [16])&local_c0,0,
               in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pauVar2;
}


// ==== 004062a4  fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  size=176

/* auto fmt::v8::formatter<OVR::Guardian::SpatialAnchor, char,
   void>::format<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >(OVR::Guardian::SpatialAnchor const&, fmt::v8::basic_format_context<fmt::v8::appender, char>&)
    */

undefined1 (*) [16] __thiscall
fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>::
format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,ulong param_10,undefined8 *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [8];
  ulong local_60;
  void *local_58;
  void *local_50;
  ulong uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pauVar2 = (undefined1 (*) [16])*param_11;
  auVar3 = OVR::Guardian::SpatialAnchor::getDebugDumpString
                     (local_68,param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8
                      ,param_10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  uStack_48 = (ulong)((byte)local_68[0] >> 1);
  local_50 = (void *)((ulong)local_68 | 1);
  if (((byte)local_68[0] & 1) != 0) {
    uStack_48 = local_60;
    local_50 = local_58;
  }
                    /* try { // try from 004062f8 to 00406317 has its CatchHandler @ 00406354 */
  FUN_0031c194(auVar3,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,pauVar2,
               (long ****)0x211933,(undefined1 (*) [16])0x2,(long ****)0xd,
               (undefined1 (*) [16])&local_50,0,param_15,param_16);
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pauVar2;
}


// ==== 00412384  fmt::v8::formatter<OVR::Guardian::SurfaceData,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  size=220

/* auto fmt::v8::formatter<OVR::Guardian::SurfaceData, char,
   void>::format<fmt::v8::basic_format_context<fmt::v8::appender, char> >(OVR::Guardian::SurfaceData
   const&, fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

undefined1 (*) [16] __thiscall
fmt::v8::formatter<OVR::Guardian::SurfaceData,char,void>::
format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,long param_10,undefined8 *param_11)

{
  long lVar1;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 (*pauVar2) [16];
  long local_b0 [3];
  undefined8 uStack_98;
  long local_90;
  undefined *puStack_88;
  long local_80;
  undefined *puStack_78;
  ulong local_70;
  undefined8 uStack_68;
  long local_60;
  undefined *puStack_58;
  long local_50;
  undefined8 uStack_48;
  long local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_90 = param_10 + 0x40;
  pauVar2 = (undefined1 (*) [16])*param_11;
  local_b0[2] = (long)*(uint *)(param_10 + 4);
  local_70 = (ulong)*(uint *)(param_10 + 0x38);
  puStack_88 = PTR_FUN_005230f0;
  local_60 = param_10 + 0x50;
  puStack_58 = PTR_FUN_00523158;
  local_b0[1] = 0;
  puStack_78 = PTR_FUN_005231b0;
  uStack_68 = 0;
  local_50 = (*(long *)(param_10 + 0x28) - *(long *)(param_10 + 0x20) >> 2) * -0x5555555555555555;
  local_40 = (*(long *)(param_10 + 0x10) - *(long *)(param_10 + 8) >> 2) * -0x5555555555555555;
  uStack_98 = 0;
  uStack_48 = 0;
  uStack_38 = 0;
  local_b0[0] = param_10;
  local_80 = param_10;
  FUN_0031c194(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,pauVar2,
               (long ****)
               "  SurfaceData: addr = {}, id = {}, uuid = {}, surfaceType = {}, \n               surfaceDepth = {}, worldFromAnchor = {} numLocalSurfacePoints = {}, \n               numSurfacePoints = {}"
               ,(undefined1 (*) [16])0xb9,(long ****)0x44f9ff2e,(undefined1 (*) [16])local_b0,0,
               in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return pauVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00482ca0  fmt::v8::formatter<mr::HandleDataType,char,void>::format  size=260

/* fmt::v8::formatter<mr::HandleDataType, char, void>::format(mr::HandleDataType,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void __thiscall
fmt::v8::formatter<mr::HandleDataType,char,void>::format
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          formatter<mr::HandleDataType,char,void> *this,ulong param_10,undefined8 *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 *puVar4;
  detail *pdVar5;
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
  local_38 = *(long *)(lVar2 + 0x28);
  if ((*(int *)(this + 0x10) == 0) && (*(int *)(this + 0x28) == 0)) {
    puVar4 = (undefined8 *)*param_11;
    uVar1 = *(uint *)(&DAT_0020f0c0 + ((ulong)(*(ushort *)(this + 9) >> 4) & 7) * 4);
    pdVar5 = (detail *)param_11[3];
  }
  else {
    uStack_58 = *(undefined8 *)(this + 0x28);
    local_90 = *(undefined8 *)(this + 0x20);
    local_48 = *(undefined8 *)(this + 0x38);
    param_2 = *(undefined8 *)(this + 0x30);
    uStack_78 = *(ulong *)(this + 8);
    param_4 = *(undefined8 *)this;
    uStack_98 = *(undefined8 *)(this + 0x18);
    param_3 = *(undefined8 *)(this + 0x10);
    local_a0 = param_3;
    local_80 = param_4;
    uStack_70 = param_3;
    uStack_68 = uStack_98;
    local_60 = local_90;
    uStack_50 = param_2;
    FUN_0039b770(*(undefined1 (*) [16])(this + 0x20),param_2,param_3,param_4,param_5,param_6,param_7
                 ,param_8,(undefined4 *)&local_80,(int *)&local_a0,(ulong)param_11,param_12,param_13
                 ,param_14,param_15,param_16);
    auVar3._8_8_ = uStack_50;
    auVar3._0_8_ = uStack_58;
    uStack_b8 = uStack_50;
    local_c0 = uStack_58;
    local_b0 = local_48;
    param_1 = FUN_0039b858(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (undefined4 *)((ulong)&local_80 | 4),(int *)&local_c0,(ulong)param_11,
                           param_12,param_13,param_14,param_15,param_16);
    puVar4 = (undefined8 *)*param_11;
    uVar1 = *(uint *)(&DAT_0020f0c0 + (uStack_78 >> 0xc & 7) * 4);
    pdVar5 = (detail *)param_11[3];
    this = (formatter<mr::HandleDataType,char,void> *)&local_80;
  }
  FUN_0031d104(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar4,
               param_10 & 0xff | (ulong)uVar1 << 0x20,(uint *)this,pdVar5,param_13,param_14,param_15
               ,param_16);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004060c8  fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  size=364

/* auto fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> > >, char,
   void>::format<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >(std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> > > const&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

undefined1 (*) [16] __thiscall
fmt::v8::
formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>
::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,long param_10,undefined8 *param_11)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 (*pauVar9) [16];
  long lVar10;
  undefined1 auVar11 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  ulong local_a0;
  ulong local_98;
  void *local_90;
  void *local_80;
  undefined *puStack_78;
  long local_68;
  
  uVar12 = param_2_00._0_8_;
  uVar13 = param_2_00._8_8_;
  pauVar9 = (undefined1 (*) [16])&local_a0;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar6 = 7;
  uVar7 = 0;
  uVar8 = 0;
  auVar11 = FUN_0031c194(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined1 (*) [16])*param_11,(long ****)"  ====\n",
                         (undefined1 (*) [16])0x7,(long ****)0x0,(undefined1 (*) [16])&local_a0,0,
                         in_x6,in_x7);
  puVar5 = 
  PTR_format_custom_arg<OVR::Guardian::SpatialAnchor,fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>>_005230d8
  ;
  lVar10 = *(long *)(param_10 + 8);
  if (lVar10 != param_10) {
    do {
      if (*(long *)(lVar10 + 0x10) == 0) {
        auVar11 = FUN_002ca5f0(auVar11,uVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                               &local_a0,"nullptr",uVar6,uVar7,pauVar9,uVar8,in_x6,in_x7);
      }
      else {
        puStack_78 = puVar5;
        auVar2._8_8_ = uVar13;
        auVar2._0_8_ = uVar12;
        local_80 = (void *)*(long *)(lVar10 + 0x10);
        vformat(&local_a0,auVar11,auVar2,param_3,param_4,param_5,param_6,param_7,param_8,
                (long ****)0x211933,(undefined1 (*) [16])0x2,(long ****)0xf,
                (undefined1 (*) [16])&local_80,pauVar9,uVar8,in_x6,in_x7);
        auVar11 = extraout_q0;
      }
      puStack_78 = (undefined *)(ulong)((byte)local_a0 >> 1);
      local_80 = (void *)((ulong)&local_a0 | 1);
      if (((byte)local_a0 & 1) != 0) {
        puStack_78 = (undefined *)local_98;
        local_80 = local_90;
      }
                    /* try { // try from 004061a4 to 004061bb has its CatchHandler @ 00406234 */
      pauVar9 = (undefined1 (*) [16])&local_80;
      uVar6 = 3;
      uVar7 = 0xd;
      uVar8 = 0;
      auVar3._8_8_ = uVar13;
      auVar3._0_8_ = uVar12;
      FUN_0031c194(auVar11,auVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                   (undefined1 (*) [16])*param_11,(long ****)0x231bcd,(undefined1 (*) [16])0x3,
                   (long ****)0xd,pauVar9,0,in_x6,in_x7);
      auVar11 = extraout_q0_00;
      if (((byte)local_a0 & 1) != 0) {
        operator_delete(local_90);
        auVar11 = extraout_q0_01;
      }
      lVar10 = *(long *)(lVar10 + 8);
    } while (lVar10 != param_10);
  }
  pauVar9 = (undefined1 (*) [16])*param_11;
  auVar4._8_8_ = uVar13;
  auVar4._0_8_ = uVar12;
  FUN_0031c194(auVar11,auVar4,param_3,param_4,param_5,param_6,param_7,param_8,pauVar9,
               (long ****)&DAT_00228451,(undefined1 (*) [16])0x6,(long ****)0x0,
               (undefined1 (*) [16])&local_a0,0,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pauVar9;
}


// ==== 0048d0a4  fmt::v8::formatter<tm,char,void>::do_parse<char_const*>  size=212

/* char const* fmt::v8::formatter<tm, char, void>::do_parse<char const*>(char const*, char const*,
   bool) */

char * __thiscall
fmt::v8::formatter<tm,char,void>::do_parse<char_const*>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          formatter<tm,char,void> *this,char *param_10,char *param_11,ulong param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  undefined4 uVar4;
  long lVar5;
  char *pcVar6;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pcVar6 = param_10;
  if ((param_10 != param_11) && (pcVar6 = param_10 + 1, *param_10 != ':')) {
    pcVar6 = param_10;
  }
  pcVar3 = detail::parse_chrono_format<char,fmt::v8::detail::tm_format_checker>
                     (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,pcVar6,
                      param_11,auStack_40,param_12,param_13,param_14,param_15,param_16);
  lVar5 = (long)pcVar3 - (long)pcVar6;
  if ((lVar5 == 0) && ((param_12 & 1) != 0)) {
    lVar5 = *(long *)(this + 0x10);
  }
  else {
    *(char **)(this + 8) = pcVar6;
    *(long *)(this + 0x10) = lVar5;
  }
  if ((lVar5 == 2) && (**(char **)(this + 8) == '%')) {
    cVar1 = (*(char **)(this + 8))[1];
    if (cVar1 == 'T') {
      uVar4 = 2;
    }
    else {
      if (cVar1 != 'F') goto LAB_0048d150;
      uVar4 = 1;
    }
    *(undefined4 *)this = uVar4;
  }
LAB_0048d150:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pcVar3;
}


// ==== 0048cef4  fmt::v8::formatter<tm,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  size=380

/* decltype (({parm#2}.out)()) fmt::v8::formatter<tm, char,
   void>::format<fmt::v8::basic_format_context<fmt::v8::appender, char> >(tm const&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) const */

undefined8 __thiscall
fmt::v8::formatter<tm,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          formatter<tm,char,void> *this,undefined8 param_10,undefined8 *param_11,undefined8 param_12
          ,undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  uint uVar5;
  tm_writer<fmt::v8::appender,char> *ptVar6;
  undefined8 *puVar7;
  undefined8 extraout_x1;
  undefined8 uVar8;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 *puVar9;
  undefined8 uVar10;
  locale *this_00;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  locale *local_88;
  undefined1 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  locale alStack_68 [8];
  char local_60;
  long local_58;
  
  puVar3 = PTR_locale_005240f8;
  puVar2 = PTR_locale_005240f0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_88 = (locale *)param_11[3];
  local_60 = local_88 != (locale *)0x0;
  uVar8 = param_10;
  puVar9 = param_11;
  if (local_88 != (locale *)0x0) {
    this_00 = alStack_68;
    param_1_00 = detail::locale_ref::get<std::__ndk1::locale>
                           (alStack_68,param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7
                            ,param_8,&local_88,param_10,param_11,param_12,param_13,param_14,param_15
                            ,param_16);
    uVar8 = extraout_x1;
    if (local_60 != '\0') goto LAB_0048cf74;
  }
  if ((*puVar2 & 1) == 0) {
    uVar5 = __cxa_guard_acquire(PTR_locale_005240f0,uVar8,puVar9,param_12,param_13,param_14,param_15
                                ,param_16);
    uVar8 = extraout_x1_02;
    param_1_00 = extraout_q0_01;
    if (uVar5 != 0) {
                    /* try { // try from 0048d054 to 0048d057 has its CatchHandler @ 0048d070 */
      puVar7 = std::__ndk1::locale::classic
                         (extraout_q0_01,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong)uVar5,extraout_x1_02,puVar9,param_12,param_13,param_14,param_15,
                          param_16);
      *(undefined8 **)puVar3 = puVar7;
      param_1_00 = __cxa_guard_release((undefined4 *)PTR_locale_005240f0,extraout_x1_03,puVar9,
                                       param_12,param_13,param_14,param_15,param_16);
      uVar8 = extraout_x1_04;
    }
  }
  this_00 = *(locale **)puVar3;
LAB_0048cf74:
  uVar10 = *param_11;
  local_88 = this_00;
  if ((*puVar2 & 1) == 0) {
    uVar5 = __cxa_guard_acquire(PTR_locale_005240f0,uVar8,puVar9,param_12,param_13,param_14,param_15
                                ,param_16);
    param_1_00 = extraout_q0_00;
    if (uVar5 != 0) {
                    /* try { // try from 0048d02c to 0048d02f has its CatchHandler @ 0048d074 */
      puVar7 = std::__ndk1::locale::classic
                         (extraout_q0_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                          (ulong)uVar5,extraout_x1_00,puVar9,param_12,param_13,param_14,param_15,
                          param_16);
      *(undefined8 **)puVar3 = puVar7;
      param_1_00 = __cxa_guard_release((undefined4 *)PTR_locale_005240f0,extraout_x1_01,puVar9,
                                       param_12,param_13,param_14,param_15,param_16);
    }
  }
                    /* try { // try from 0048cf88 to 0048cfd7 has its CatchHandler @ 0048d088 */
  local_80 = std::__ndk1::locale::operator==
                       (param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        this_00,*(long **)puVar3);
  local_78 = uVar10;
  uStack_70 = param_10;
  if (*(int *)this == 2) {
    ptVar6 = (tm_writer<fmt::v8::appender,char> *)
             detail::tm_writer<fmt::v8::appender,char>::on_iso_time
                       ((tm_writer<fmt::v8::appender,char> *)&local_88);
  }
  else if (*(int *)this == 1) {
    ptVar6 = (tm_writer<fmt::v8::appender,char> *)
             detail::tm_writer<fmt::v8::appender,char>::on_iso_date
                       ((tm_writer<fmt::v8::appender,char> *)&local_88);
  }
  else {
    ptVar6 = detail::parse_chrono_format<char,fmt::v8::detail::tm_writer<fmt::v8::appender,char>&>
                       (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(tm_writer<fmt::v8::appender,char> **)(this + 8),
                        *(tm_writer<fmt::v8::appender,char> **)(this + 8) + *(long *)(this + 0x10),
                        (tm_writer<fmt::v8::appender,char> *)&local_88,param_12,param_13,param_14,
                        param_15,param_16);
  }
  uVar8 = local_78;
  if (local_60 != '\0') {
    bVar4 = std::__ndk1::locale::~locale(alStack_68);
    ptVar6 = (tm_writer<fmt::v8::appender,char> *)(ulong)bVar4;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(ptVar6);
}


// ==== 00482a28  fmt::v8::formatter<unsigned_int,char,void>::parse<fmt::v8::basic_format_parse_context<char,fmt::v8::detail::error_handler>>  size=632

/* decltype (({parm#1}.begin)()) fmt::v8::formatter<unsigned int, char,
   void>::parse<fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>
   >(fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&) */

byte * __thiscall
fmt::v8::formatter<unsigned_int,char,void>::
parse<fmt::v8::basic_format_parse_context<char,fmt::v8::detail::error_handler>>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          formatter<unsigned_int,char,void> *this,undefined8 *param_10,
          formatter<unsigned_int,char,void> **param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  ushort uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar8;
  byte *pbVar9;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar10 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 auStack_60 [8];
  formatter<unsigned_int,char,void> *local_58;
  formatter<unsigned_int,char,void> *pfStack_50;
  undefined8 *local_48;
  int local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  pbVar9 = (byte *)*param_10;
  lVar2 = param_10[1];
  if (lVar2 == 0) goto LAB_00482c2c;
  local_40 = 2;
  local_58 = this;
  pfStack_50 = this;
  local_48 = param_10;
  if ((((lVar2 < 2) || (pbVar9[1] != 0x7d)) || (bVar3 = *pbVar9, bVar3 == 0x4c)) ||
     (0x19 < (byte)((bVar3 & 0xdf) + 0xbf))) {
    pbVar1 = pbVar9 + lVar2;
    param_11 = &local_58;
    pbVar6 = FUN_0039ab78(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar9,
                          pbVar1,(long *)param_11,param_12,param_13,param_14,param_15,param_16);
    pbVar9 = pbVar1;
    auVar10 = extraout_q0_00;
    if (pbVar6 != pbVar1) {
      bVar3 = *pbVar6;
      if (bVar3 == 0x20) {
        uVar7 = 3;
LAB_00482b0c:
        auVar10 = FUN_0039ac5c(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,
                               param_8,(long *)&local_58,uVar7,param_11,param_12,param_13,param_14,
                               param_15,param_16);
        pbVar6 = pbVar6 + 1;
        uVar8 = extraout_x1_00;
      }
      else {
        if (bVar3 == 0x2b) {
          uVar7 = 2;
          goto LAB_00482b0c;
        }
        uVar8 = extraout_x1;
        if (bVar3 == 0x2d) {
          uVar7 = 1;
          goto LAB_00482b0c;
        }
      }
      if (pbVar6 != pbVar1) {
        bVar3 = *pbVar6;
        if (bVar3 == 0x23) {
          if (10 < local_40 - 1U) goto LAB_00482c6c;
          pbVar6 = pbVar6 + 1;
          *(ushort *)(local_58 + 9) = *(ushort *)(local_58 + 9) | 0x80;
          if (pbVar6 == pbVar1) goto LAB_00482c20;
          bVar3 = *pbVar6;
        }
        if (bVar3 == 0x30) {
          auVar10 = FUN_0039acd8(auVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 (long *)&local_58,uVar8,param_11,param_12,param_13,param_14,
                                 param_15,param_16);
          pbVar6 = pbVar6 + 1;
          if (pbVar6 == pbVar1) goto LAB_00482c20;
        }
        param_11 = &local_58;
        pbVar6 = (byte *)FUN_0039ad30(auVar10,param_2,param_3,param_4,param_5,param_6,param_7,
                                      param_8,pbVar6,pbVar1,(long ***)param_11,param_12,param_13,
                                      param_14,param_15,param_16);
        auVar10 = extraout_q0_01;
        if (pbVar6 != pbVar1) {
          bVar3 = *pbVar6;
          if (bVar3 == 0x2e) {
            param_11 = &local_58;
            pbVar6 = (byte *)FUN_0039ae4c(extraout_q0_01,param_2,param_3,param_4,param_5,param_6,
                                          param_7,param_8,(long)pbVar6,pbVar1,(long ***)param_11,
                                          param_12,param_13,param_14,param_15,param_16);
            auVar10 = extraout_q0_02;
            if (pbVar6 == pbVar1) goto LAB_00482c20;
            bVar3 = *pbVar6;
          }
          if (bVar3 == 0x4c) {
            if (10 < local_40 - 1U) {
LAB_00482c6c:
                    /* WARNING: Subroutine does not return */
              detail::error_handler::on_error
                        (auVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_48,
                         "format specifier requires numeric argument",param_11,param_12,param_13,
                         param_14,param_15,param_16);
            }
            pbVar6 = pbVar6 + 1;
            *(ushort *)(local_58 + 9) = *(ushort *)(local_58 + 9) | 0x100;
          }
          if ((pbVar6 != pbVar1) && (pbVar9 = pbVar6, *pbVar6 != 0x7d)) {
            uVar5 = FUN_00322d88(*pbVar6);
            if ((uVar5 & 0xff) == 0) {
                    /* WARNING: Subroutine does not return */
              detail::error_handler::on_error
                        (extraout_q0_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         local_48,"invalid type specifier",param_11,param_12,param_13,param_14,
                         param_15,param_16);
            }
            local_58[8] = SUB81(uVar5,0);
            pbVar9 = pbVar6 + 1;
            auVar10 = extraout_q0_03;
          }
        }
      }
    }
  }
  else {
    uVar5 = FUN_00322d88(bVar3);
    if ((uVar5 & 0xff) == 0) {
                    /* WARNING: Subroutine does not return */
      detail::error_handler::on_error
                (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                 "invalid type specifier",param_11,param_12,param_13,param_14,param_15,param_16);
    }
    this[8] = SUB81(uVar5,0);
    pbVar9 = pbVar9 + 1;
    auVar10 = extraout_q0;
  }
LAB_00482c20:
  if ((6 < (byte)this[8]) && (this[8] != (formatter<unsigned_int,char,void>)0xf)) {
                    /* WARNING: Subroutine does not return */
    detail::error_handler::on_error
              (auVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_60,
               "invalid type specifier",param_11,param_12,param_13,param_14,param_15,param_16);
  }
LAB_00482c2c:
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pbVar9;
}


// ==== 0042973c  fmt::v8::make_format_args<fmt::v8::basic_format_context<fmt::v8::appender,char>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl&,bool&,void*&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&>  size=148

/* fmt::v8::format_arg_store<fmt::v8::basic_format_context<fmt::v8::appender, char>,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl&>::type>::type,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<bool&>::type>::type,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<void*&>::type>::type,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&>::type>::type,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&>::type>::type,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&>::type>::type,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&>::type>::type>
   fmt::v8::make_format_args<fmt::v8::basic_format_context<fmt::v8::appender, char>,
   OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl&, bool&, void*&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >&>(OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl&, bool&, void*&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&)
    */

void __thiscall
fmt::v8::
make_format_args<fmt::v8::basic_format_context<fmt::v8::appender,char>,OVR::Guardian::enum_wrapper_::SpatialAnchorPipelineStateImpl&,bool&,void*&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&>
          (ulong *param_1_00,v8 *this,byte *param_3,ulong *param_4,byte *param_5,byte *param_6,
          byte *param_7,byte *param_8)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  ulong uVar14;
  
  bVar10 = *param_5;
  uVar9 = *(uint *)this;
  uVar1 = *(ulong *)(param_5 + 8);
  pbVar5 = *(byte **)(param_5 + 0x10);
  bVar11 = *param_6;
  uVar14 = *param_4;
  uVar2 = *(ulong *)(param_6 + 8);
  pbVar6 = *(byte **)(param_6 + 0x10);
  bVar12 = *param_7;
  uVar3 = *(ulong *)(param_7 + 8);
  pbVar7 = *(byte **)(param_7 + 0x10);
  bVar13 = *param_8;
  uVar4 = *(ulong *)(param_8 + 8);
  pbVar8 = *(byte **)(param_8 + 0x10);
  param_1_00[2] = (ulong)*param_3;
  param_1_00[3] = 0;
  *param_1_00 = (ulong)uVar9;
  param_1_00[1] = 0;
  if ((bVar10 & 1) == 0) {
    pbVar5 = param_5 + 1;
    uVar1 = (ulong)(bVar10 >> 1);
  }
  param_1_00[4] = uVar14;
  param_1_00[5] = 0;
  if ((bVar11 & 1) == 0) {
    pbVar6 = param_6 + 1;
    uVar2 = (ulong)(bVar11 >> 1);
  }
  param_1_00[6] = (ulong)pbVar5;
  param_1_00[7] = uVar1;
  if ((bVar12 & 1) == 0) {
    pbVar7 = param_7 + 1;
    uVar3 = (ulong)(bVar12 >> 1);
  }
  param_1_00[8] = (ulong)pbVar6;
  param_1_00[9] = uVar2;
  if ((bVar13 & 1) == 0) {
    pbVar8 = param_8 + 1;
    uVar4 = (ulong)(bVar13 >> 1);
  }
  param_1_00[10] = (ulong)pbVar7;
  param_1_00[0xb] = uVar3;
  param_1_00[0xc] = (ulong)pbVar8;
  param_1_00[0xd] = uVar4;
  return;
}


// ==== 0041f970  fmt::v8::make_format_args<fmt::v8::basic_format_context<fmt::v8::appender,char>,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&>  size=152

/* fmt::v8::format_arg_store<fmt::v8::basic_format_context<fmt::v8::appender, char>,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>
   const&>::type>::type,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&>::type>::type,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>
   const&>::type>::type,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&>::type>::type,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>
   const&>::type>::type,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&>::type>::type,
   std::__ndk1::remove_cv<std::__ndk1::remove_reference<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&>::type>::type>
   fmt::v8::make_format_args<fmt::v8::basic_format_context<fmt::v8::appender, char>,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData> const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData> const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData> const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >&>(std::__ndk1::shared_ptr<OVR::Guardian::GuardianData> const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData> const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData> const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&)
    */

void __thiscall
fmt::v8::
make_format_args<fmt::v8::basic_format_context<fmt::v8::appender,char>,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&>
          (undefined8 *param_1_00,v8 *this,byte *param_3,undefined8 param_4,byte *param_5,
          undefined8 param_6,byte *param_7,byte *param_8)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  undefined *puVar13;
  
  puVar13 = 
  PTR_format_custom_arg<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,fmt::v8::detail::fallback_formatter<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,char,void>>_00523268
  ;
  bVar9 = *param_3;
  uVar1 = *(ulong *)(param_3 + 8);
  pbVar5 = *(byte **)(param_3 + 0x10);
  bVar10 = *param_5;
  uVar2 = *(ulong *)(param_5 + 8);
  pbVar6 = *(byte **)(param_5 + 0x10);
  bVar11 = *param_7;
  uVar3 = *(ulong *)(param_7 + 8);
  pbVar7 = *(byte **)(param_7 + 0x10);
  bVar12 = *param_8;
  uVar4 = *(ulong *)(param_8 + 8);
  pbVar8 = *(byte **)(param_8 + 0x10);
  *param_1_00 = this;
  param_1_00[1] = puVar13;
  param_1_00[4] = param_4;
  param_1_00[5] = puVar13;
  param_1_00[8] = param_6;
  param_1_00[9] = puVar13;
  if ((bVar9 & 1) == 0) {
    pbVar5 = param_3 + 1;
    uVar1 = (ulong)(bVar9 >> 1);
  }
  if ((bVar10 & 1) == 0) {
    pbVar6 = param_5 + 1;
    uVar2 = (ulong)(bVar10 >> 1);
  }
  param_1_00[2] = pbVar5;
  param_1_00[3] = uVar1;
  if ((bVar11 & 1) == 0) {
    pbVar7 = param_7 + 1;
    uVar3 = (ulong)(bVar11 >> 1);
  }
  param_1_00[6] = pbVar6;
  param_1_00[7] = uVar2;
  if ((bVar12 & 1) == 0) {
    pbVar8 = param_8 + 1;
    uVar4 = (ulong)(bVar12 >> 1);
  }
  param_1_00[10] = pbVar7;
  param_1_00[0xb] = uVar3;
  param_1_00[0xc] = pbVar8;
  param_1_00[0xd] = uVar4;
  return;
}


// ==== 0049e01c  fmt::v8::report_system_error  size=24

/* fmt::v8::report_system_error(int, char const*) */

void fmt::v8::report_system_error(void)

{
  detail::report_error(PTR_format_system_error_005245b0);
  return;
}


// ==== 004a0ae8  fmt::v8::system_error<>  size=76

/* std::__ndk1::system_error fmt::v8::system_error<>(int, fmt::v8::basic_format_string<char>) */

void fmt::v8::system_error<>
               (system_error *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,ulong param_10,long ****param_11,
               undefined1 (*param_12) [16],undefined8 param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auStack_40 [24];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  vsystem_error(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                param_11,param_12,(long ****)0x0,(undefined1 (*) [16])auStack_40,param_15,param_16,
                param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049dbe8  fmt::v8::vformat  size=184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* fmt::v8::vformat(fmt::v8::basic_string_view<char>,
   fmt::v8::basic_format_args<fmt::v8::basic_format_context<fmt::v8::appender, char> >) */

void fmt::v8::vformat(ulong *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                     undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                     undefined8 param_8,undefined8 param_9,long ****param_10,
                     undefined1 (*param_11) [16],long ****param_12,undefined1 (*param_13) [16],
                     undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17
                     )

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *local_260;
  undefined1 *local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [504];
  long local_48;
  
  puVar3 = PTR_vtable_00523098;
  uVar5 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f5f8;
  auVar2._0_8_ = _DAT_0020f5f0;
  local_260 = PTR_vtable_00523098 + 0x10;
  uStack_248 = _UNK_0020f5f8;
  local_250 = _DAT_0020f5f0;
                    /* try { // try from 0049dc44 to 0049dc5b has its CatchHandler @ 0049dca0 */
  uVar4 = 0;
  local_258 = auStack_240;
  auVar2 = FUN_0031c194(auVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (undefined1 (*) [16])&local_260,param_10,param_11,param_12,param_13,0,
                        param_16,param_17);
  FUN_002ecc50(param_1,auVar2,uVar5,param_4,param_5,param_6,param_7,param_8,param_9,(long)&local_260
               ,extraout_x1,param_11,param_12,param_13,uVar4,param_16,param_17);
  local_260 = puVar3 + 0x10;
  if (local_258 != auStack_240) {
    operator_delete(local_258);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048cd60  fmt::v8::vformat_to_n<char*,,0>  size=164

/* fmt::v8::format_to_n_result<char*> fmt::v8::vformat_to_n<char*, , 0>(char*, unsigned long,
   fmt::v8::basic_string_view<char>,
   fmt::v8::basic_format_args<fmt::v8::basic_format_context<fmt::v8::appender, char> >) */

void fmt::v8::vformat_to_n<char*,,0>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,ulong param_10,long ****param_11,
               undefined1 (*param_12) [16],long ****param_13,undefined1 (*param_14) [16],
               undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined *local_160;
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
  local_160 = PTR_vtable_005240e8 + 0x10;
  local_158 = param_9;
  uStack_148 = param_10;
  uStack_138 = param_10;
  local_130 = param_9;
  FUN_0031c194(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined1 (*) [16])&local_160,param_11,param_12,param_13,param_14,0,param_15,
               param_16);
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


// ==== 0049e0d0  fmt::v8::vprint  size=168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* fmt::v8::vprint(__sFILE*, fmt::v8::basic_string_view<char>,
   fmt::v8::basic_format_args<fmt::v8::basic_format_context<fmt::v8::appender, char> >) */

void fmt::v8::vprint(undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
                    undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                    undefined8 param_8,detail *param_9,long ****param_10,undefined1 (*param_11) [16]
                    ,long ****param_12,undefined1 (*param_13) [16],undefined8 param_14,
                    undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined8 uVar4;
  undefined *local_260;
  undefined1 *local_258;
  size_t local_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [504];
  long local_48;
  
  puVar3 = PTR_vtable_00523098;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = _UNK_0020f5f8;
  auVar2._0_8_ = _DAT_0020f5f0;
  local_260 = PTR_vtable_00523098 + 0x10;
  uStack_248 = _UNK_0020f5f8;
  local_250 = _DAT_0020f5f0;
                    /* try { // try from 0049e11c to 0049e133 has its CatchHandler @ 0049e178 */
  uVar4 = 0;
  local_258 = auStack_240;
  auVar2 = FUN_0031c194(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (undefined1 (*) [16])&local_260,param_10,param_11,param_12,param_13,0,
                        param_15,param_16);
  detail::print(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_258,
                local_250,param_12,param_13,uVar4,param_15,param_16);
  local_260 = puVar3 + 0x10;
  if (local_258 != auStack_240) {
    operator_delete(local_258);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049e198  fmt::v8::vprint  size=36

/* fmt::v8::vprint(fmt::v8::basic_string_view<char>,
   fmt::v8::basic_format_args<fmt::v8::basic_format_context<fmt::v8::appender, char> >) */

void fmt::v8::vprint(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                    undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                    undefined8 param_8,long ****param_9,undefined1 (*param_10) [16],
                    long ****param_11,undefined1 (*param_12) [16],undefined8 param_13,
                    undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  vprint(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         *(detail **)PTR_stdout_005240d8,param_9,param_10,param_11,param_12,param_14,param_15,
         param_16);
  return;
}


// ==== 0049db14  fmt::v8::vsystem_error  size=184

/* fmt::v8::vsystem_error(int, fmt::v8::basic_string_view<char>,
   fmt::v8::basic_format_args<fmt::v8::basic_format_context<fmt::v8::appender, char> >) */

void fmt::v8::vsystem_error
               (system_error *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,ulong param_10,long ****param_11,
               undefined1 (*param_12) [16],long ****param_13,undefined1 (*param_14) [16],
               undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  __generic_error_category *p_Var3;
  undefined1 (*pauVar4) [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_70 [16];
  void *local_60;
  long local_58;
  
  uVar6 = param_3._8_8_;
  uVar5 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pauVar4 = param_14;
  p_Var3 = std::__ndk1::__generic_error_category::__generic_error_category
                     ((__generic_error_category *)param_10,param_11,param_12,param_13,param_14,
                      param_15,param_16,param_17);
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  vformat((ulong *)local_70,extraout_q0,auVar2,param_4,param_5,param_6,param_7,param_8,param_9,
          param_11,param_12,param_13,param_14,pauVar4,param_15,param_16,param_17);
                    /* try { // try from 0049db78 to 0049db8b has its CatchHandler @ 0049dbcc */
  std::__ndk1::system_error::system_error
            (extraout_q0_00,uVar5,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
             param_10 & 0xffffffff,p_Var3,local_70,pauVar4,param_15,param_16,param_17);
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00464070  folly::AtFork::forkInstrumented  size=172

/* folly::AtFork::forkInstrumented(int (*)()) */

ulong folly::AtFork::forkInstrumented
                (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 uVar1;
  uint uVar2;
  char *pcVar3;
  ulong uVar4;
  AtForkList *this;
  undefined1 *puVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  pcVar3 = (char *)__emutls_get_address((size_t *)&DAT_00527140);
  if (*pcVar3 == '\x01') {
                    /* WARNING: Could not recover jumptable at 0x004640ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)param_9)();
    return uVar4;
  }
  this = (AtForkList *)
         FUN_00463fb4(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar3,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  AtForkList::prepare(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                      extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  puVar5 = (undefined1 *)__emutls_get_address((size_t *)&DAT_00527140);
  uVar1 = *puVar5;
  *puVar5 = 1;
                    /* try { // try from 004640d4 to 004640db has its CatchHandler @ 0046411c */
  uVar2 = (*(code *)param_9)();
  puVar5 = (undefined1 *)__emutls_get_address((size_t *)&DAT_00527140);
  *puVar5 = uVar1;
  if (uVar2 == 0) {
    AtForkList::child(this);
  }
  else {
    AtForkList::parent(this);
  }
  return (ulong)uVar2;
}


// ==== 00463da8  folly::AtFork::init  size=80

/* folly::AtFork::init() */

void folly::AtFork::init(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
                        undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                        undefined8 param_8,undefined8 param_9,undefined8 param_10,
                        undefined8 param_11,undefined8 param_12,undefined8 param_13,
                        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  
  if ((DAT_0054fca0 & 1) == 0) {
    uVar1 = __cxa_guard_acquire((char *)&DAT_0054fca0,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    if (uVar1 != 0) {
                    /* try { // try from 00463de0 to 00463de3 has its CatchHandler @ 00463df8 */
      FUN_00463fb4(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong)uVar1,
                   extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
      __cxa_guard_release((undefined4 *)&DAT_0054fca0,extraout_x1_00,param_11,param_12,param_13,
                          param_14,param_15,param_16);
      return;
    }
  }
  return;
}


// ==== 00463e10  folly::AtFork::registerHandler  size=336

/* folly::AtFork::registerHandler(void const*, folly::Function<bool ()>, folly::Function<void ()>,
   folly::Function<void ()>) */

void folly::AtFork::registerHandler
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               ulong param_9,long param_10,long param_11,long param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 uVar2;
  AtForkList *this;
  undefined8 extraout_x1;
  long lVar3;
  long lVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar5 [16];
  undefined1 auStack_120 [48];
  undefined8 local_f0;
  code *local_e8;
  undefined1 auStack_e0 [48];
  undefined8 local_b0;
  code *local_a8;
  undefined1 auStack_a0 [48];
  undefined8 local_70;
  code *local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  lVar3 = param_11;
  lVar4 = param_12;
  uVar2 = init(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  this = (AtForkList *)
         FUN_00463fb4(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                      extraout_x1,lVar3,lVar4,param_13,param_14,param_15,param_16);
  local_70 = *(undefined8 *)(param_10 + 0x30);
  local_68 = *(code **)(param_10 + 0x38);
  *(code **)(param_10 + 0x30) = FUN_004641ec;
  *(undefined8 *)(param_10 + 0x38) = 0;
  auVar5 = extraout_q0_00;
  if (local_68 != (code *)0x0) {
    auVar5 = (*local_68)(0,param_10,auStack_a0);
  }
  local_b0 = *(undefined8 *)(param_11 + 0x30);
  local_a8 = *(code **)(param_11 + 0x38);
  *(code **)(param_11 + 0x30) = FUN_004641f8;
  *(undefined8 *)(param_11 + 0x38) = 0;
  if (local_a8 != (code *)0x0) {
    auVar5 = (*local_a8)(0,param_11,auStack_e0);
  }
  local_f0 = *(undefined8 *)(param_12 + 0x30);
  local_e8 = *(code **)(param_12 + 0x38);
  *(code **)(param_12 + 0x30) = FUN_004641f8;
  *(undefined8 *)(param_12 + 0x38) = 0;
  if (local_e8 != (code *)0x0) {
    auVar5 = (*local_e8)(0,param_12,auStack_120);
  }
                    /* try { // try from 00463ed0 to 00463ee7 has its CatchHandler @ 00463f60 */
  AtForkList::append(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9,
                     (long)auStack_a0,(long)auStack_e0,(long)auStack_120,param_14,param_15,param_16)
  ;
  if (local_e8 != (code *)0x0) {
    (*local_e8)(1,auStack_120,0);
  }
  if (local_a8 != (code *)0x0) {
    (*local_a8)(1,auStack_e0,0);
  }
  if (local_68 != (code *)0x0) {
    (*local_68)(1,auStack_a0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0046404c  folly::AtFork::unregisterHandler  size=36

/* folly::AtFork::unregisterHandler(void const*) */

void folly::AtFork::unregisterHandler
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               ulong param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  AtForkList *this;
  undefined1 extraout_q0 [16];
  
  this = (AtForkList *)
         FUN_00463fb4(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  AtForkList::remove(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                     param_9,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00463d44  folly::AtForkList::contains  size=100

/* folly::AtForkList::contains(void const*) */

ulong __thiscall
folly::AtForkList::contains
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          AtForkList *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  
  if (param_10 != 0) {
    std::__ndk1::mutex::lock
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)this,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    for (plVar1 = *(long **)(this + 0x48); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
      if ((ulong)plVar1[4] <= param_10) {
        if (param_10 <= (ulong)plVar1[4]) {
          param_10 = 1;
          goto LAB_00463d90;
        }
        plVar1 = plVar1 + 1;
      }
    }
    param_10 = 0;
LAB_00463d90:
    std::__ndk1::mutex::unlock((mutex *)this);
  }
  return param_10 & 0xffffffff;
}


// ==== 00463c34  folly::AtForkList::remove  size=176

/* folly::AtForkList::remove(void const*) */

AtForkList * __thiscall
folly::AtForkList::remove
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          AtForkList *this,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined8 extraout_x1;
  AtForkList *pAVar2;
  AtForkList *pAVar3;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  long *plVar4;
  char *unaff_x21;
  AtForkList *this_00;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar5 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_ffffffffffffffe8;
  
  if (param_10 == 0) {
    return this;
  }
  std::__ndk1::mutex::lock
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)this,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  pAVar2 = this + 0x48;
  pAVar3 = *(AtForkList **)pAVar2;
  this_00 = pAVar2;
  if (pAVar3 != (AtForkList *)0x0) {
    do {
      if (*(ulong *)(pAVar3 + 0x20) >= param_10) {
        this_00 = pAVar3;
      }
      pAVar3 = *(AtForkList **)(pAVar3 + (ulong)(*(ulong *)(pAVar3 + 0x20) < param_10) * 8);
    } while (pAVar3 != (AtForkList *)0x0);
    if ((this_00 != pAVar2) && (*(ulong *)(this_00 + 0x20) <= param_10)) {
      plVar4 = *(long **)(this_00 + 0x28);
      FUN_003c664c((undefined8 *)(this + 0x40),(long *)this_00);
      operator_delete(this_00);
                    /* try { // try from 00463cac to 00463cb3 has its CatchHandler @ 00463ce4 */
      std::__ndk1::list<folly::AtForkList::Task,std::__ndk1::allocator<folly::AtForkList::Task>>::
      erase((list<folly::AtForkList::Task,std::__ndk1::allocator<folly::AtForkList::Task>> *)
            (this + 0x28),plVar4);
      uVar1 = std::__ndk1::mutex::unlock((mutex *)this);
      return (AtForkList *)(ulong)uVar1;
    }
  }
  auVar5._8_8_ = param_11;
  auVar5._0_8_ = extraout_x1;
                    /* try { // try from 00463cd8 to 00463ce3 has its CatchHandler @ 00463ce8 */
                    /* WARNING: Subroutine does not return */
  std::out_of_range::out_of_range
            ((out_of_range *)"at-fork: remove: missing",auVar5,param_12,param_13,param_14,param_15,
             param_16,unaff_x29,unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,
             in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018);
}


// ==== 00440478  folly::BadExpectedAccess<folly::ConversionCode>::BadExpectedAccess<folly::ConversionCode>  size=68

/* void folly::throw_exception<folly::BadExpectedAccess<folly::ConversionCode>
   >(folly::BadExpectedAccess<folly::ConversionCode>&&) */

void __thiscall
folly::BadExpectedAccess<folly::ConversionCode>::BadExpectedAccess<folly::ConversionCode>
          (BadExpectedAccess<folly::ConversionCode> *this,undefined1 param_1_00 [16],
          undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  plVar1 = (long *)__cxa_allocate_exception
                             (0x10,param_1_00._0_8_,param_1_00._8_8_,param_2,param_3,param_4,param_5
                              ,param_6);
  *plVar1 = (long)(PTR_vtable_00523428 + 0x10);
  *(undefined1 *)(plVar1 + 1) = (this->data).offset_0x0;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)plVar1,
              PTR_typeinfo_00523430,
              PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00522ed8,param_2,param_3,
              param_4,param_5,param_6);
}


// ==== 00453cb8  folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>  size=76

/* void 
   folly::throw_exception<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic
   const> > >(folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic
   const> >&&) */

void __thiscall
folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>::
BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>
          (BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>
           *this,undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>_data
  *pBVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  plVar3 = (long *)__cxa_allocate_exception
                             (0x20,param_1_00._0_8_,param_1_00._8_8_,param_2,param_3,param_4,param_5
                              ,param_6);
  *plVar3 = (long)(PTR_vtable_00523500 + 0x10);
  pBVar1 = &this->data;
  lVar5 = pBVar1->offset_0x0;
  auVar2._0_8_ = pBVar1->offset_0x0;
  auVar2._8_8_ = pBVar1->offset_0x8;
  lVar4 = (this->data).offset_0x10;
  plVar3[2] = (this->data).offset_0x8;
  plVar3[1] = lVar5;
  plVar3[3] = lVar4;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)plVar3,PTR_typeinfo_00523508,
              PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00522ed8,param_2,param_3,
              param_4,param_5,param_6);
}


// ==== 00457d98  folly::BadExpectedAccess<folly::json_pointer::parse_error>::BadExpectedAccess<folly::json_pointer::parse_error>  size=68

/* void folly::throw_exception<folly::BadExpectedAccess<folly::json_pointer::parse_error>
   >(folly::BadExpectedAccess<folly::json_pointer::parse_error>&&) */

void __thiscall
folly::BadExpectedAccess<folly::json_pointer::parse_error>::
BadExpectedAccess<folly::json_pointer::parse_error>
          (BadExpectedAccess<folly::json_pointer::parse_error> *this,undefined1 param_1_00 [16],
          undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  plVar1 = (long *)__cxa_allocate_exception
                             (0x10,param_1_00._0_8_,param_1_00._8_8_,param_2,param_3,param_4,param_5
                              ,param_6);
  *plVar1 = (long)(PTR_vtable_00523580 + 0x10);
  *(undefined4 *)(plVar1 + 1) = (this->data).offset_0x0;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)plVar1,
              PTR_typeinfo_00523588,
              PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00522ed8,param_2,param_3,
              param_4,param_5,param_6);
}


// ==== 004ff8e8  folly::BadExpectedAccess<folly::json_pointer::parse_error>::~BadExpectedAccess<folly::json_pointer::parse_error>  size=4

/* std::bad_array_new_length::~bad_array_new_length()
   std::bad_alloc member function inherited by std::bad_array_new_length */

void __thiscall
folly::BadExpectedAccess<folly::json_pointer::parse_error>::
~BadExpectedAccess<folly::json_pointer::parse_error>(void)

{
  return;
}


// ==== 00454fdc  folly::BadFormatArg::BadFormatArg  size=188

void __thiscall
folly::BadFormatArg::BadFormatArg
          (BadFormatArg *this,undefined1 param_1 [16],undefined8 param_2,undefined8 *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,logic_error *param_9,undefined8 param_10,long param_11,
          undefined8 param_12,undefined8 *param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  undefined1 in_q0 [16];
  undefined1 auVar4 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte local_70 [16];
  void *local_60;
  undefined *local_58;
  undefined *puStack_50;
  char *local_48;
  char *pcStack_40;
  long local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = "invalid format argument {";
  pcStack_40 = "";
  ppuVar2 = &local_58;
  local_58 = &DAT_00230f69;
  puStack_50 = &DAT_00230f6c;
  puVar3 = param_3;
  uStack_30 = param_2;
  auVar4 = to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*>
                     ((undefined8 *)local_70,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (folly *)&local_48,&local_38,(long *)ppuVar2,param_3,param_3,param_4,param_5,
                      param_6);
                    /* try { // try from 00455038 to 00455043 has its CatchHandler @ 00455098 */
  std::logic_error::logic_error
            (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(logic_error *)this,local_70,ppuVar2,
             param_3,puVar3,param_4,param_5,param_6);
  this->vftablePtr = (BadFormatArg_vftable *)(PTR_vtable_005234f8 + 0x10);
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  this->vftablePtr = (BadFormatArg_vftable *)(PTR_vtable_00523528 + 0x10);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00455b70  folly::BadFormatArg::BadFormatArg  size=192

void __thiscall
folly::BadFormatArg::BadFormatArg
          (BadFormatArg *this,undefined1 param_1 [16],undefined8 param_2,undefined8 *param_3,
          ulong *param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
          ,logic_error *param_9,undefined8 param_10,long param_11,undefined8 param_12,
          undefined8 *param_13,ulong *param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined **ppuVar2;
  ulong *puVar3;
  undefined1 in_q0 [16];
  undefined1 auVar4 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte local_70 [16];
  void *local_60;
  undefined *local_58;
  undefined *puStack_50;
  char *local_48;
  char *pcStack_40;
  long local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = "invalid format argument {";
  pcStack_40 = "";
  ppuVar2 = &local_58;
  local_58 = &DAT_00230f69;
  puStack_50 = &DAT_00230f6c;
  puVar3 = param_4;
  uStack_30 = param_2;
  auVar4 = to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long>
                     ((undefined8 *)local_70,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (folly *)&local_48,&local_38,(long *)ppuVar2,param_3,param_4,param_4,param_5,
                      param_6);
                    /* try { // try from 00455bd0 to 00455bdb has its CatchHandler @ 00455c30 */
  std::logic_error::logic_error
            (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(logic_error *)this,local_70,ppuVar2,
             param_3,param_4,puVar3,param_5,param_6);
  this->vftablePtr = (BadFormatArg_vftable *)(PTR_vtable_005234f8 + 0x10);
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  this->vftablePtr = (BadFormatArg_vftable *)(PTR_vtable_00523528 + 0x10);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004591b8  folly::BadFormatArg::BadFormatArg  size=184

void __thiscall
folly::BadFormatArg::BadFormatArg
          (BadFormatArg *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,logic_error *param_9,undefined8 param_10,long param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined **ppuVar3;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte local_70 [16];
  void *local_60;
  undefined *local_58;
  undefined *puStack_50;
  char *local_48;
  char *pcStack_40;
  long local_38 [2];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = "invalid format argument {";
  pcStack_40 = "";
  ppuVar3 = &local_58;
  local_58 = &DAT_00230f69;
  puStack_50 = &DAT_00230f6c;
  auVar2._8_8_ = in_register_00005028;
  auVar2._0_8_ = in_d1;
  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>>
            ((undefined8 *)local_70,in_q0,auVar2,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (folly *)&local_48,local_38,(long *)ppuVar3,param_2._0_8_,param_2._8_8_,param_3,param_4
             ,param_5);
                    /* try { // try from 00459210 to 0045921b has its CatchHandler @ 00459270 */
  std::logic_error::logic_error
            (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(logic_error *)this,local_70,
             ppuVar3,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
  this->vftablePtr = (BadFormatArg_vftable *)(PTR_vtable_005234f8 + 0x10);
  if ((local_70[0] & 1) != 0) {
    operator_delete(local_60);
  }
  this->vftablePtr = (BadFormatArg_vftable *)(PTR_vtable_00523528 + 0x10);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044d898  folly::CacheLocality::readFromProcCpuinfo  size=968

/* folly::CacheLocality::readFromProcCpuinfo() */

void folly::CacheLocality::readFromProcCpuinfo
               (ulong *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  uint uVar1;
  char cVar2;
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
  undefined *puVar13;
  ulong *puVar14;
  long *plVar15;
  ulong uVar16;
  ulong *puVar17;
  char *__dest;
  runtime_error *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar18;
  ulong *extraout_x1_02;
  ulong *puVar19;
  ulong **in_x3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar20;
  ulong *puVar21;
  ulong uVar22;
  ulong *puVar23;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar24;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar25;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 local_2218;
  ulong *puStack_2210;
  char *local_2208;
  ulong *local_2200;
  ulong *puStack_21f8;
  ulong *local_21f0;
  ulong *local_21e8;
  ulong *local_21e0;
  ulong *puStack_21d8;
  ulong *local_21d0;
  char acStack_21c0 [8192];
  long local_1c0 [2];
  basic_filebuf<char,std::__ndk1::char_traits<char>> bStack_1b0;
  basic_ios<char,std::__ndk1::char_traits<char>> bStack_108;
  long local_70;
  
  uVar27 = param_3._8_8_;
  uVar26 = param_3._0_8_;
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  local_2200 = (ulong *)0x0;
  puStack_21f8 = (ulong *)0x0;
  local_21f0 = (ulong *)0x0;
                    /* try { // try from 0044d8d4 to 0044d8f3 has its CatchHandler @ 0044dc78 */
  puVar19 = (ulong *)0x8;
  FUN_0044dd0c(param_2,uVar26,param_4,param_5,param_6,param_7,param_8,param_9,local_1c0,
               "/proc/cpuinfo",8,in_x3,in_x4,in_x5,in_x6,in_x7);
  puVar13 = PTR_id_00523140;
  lVar20 = *(long *)(local_1c0[0] + -0x18);
  uVar1 = *(uint *)((long)&bStack_1b0.data.offset_0x8 + lVar20);
  if ((uVar1 & 5) != 0) {
    this = (runtime_error *)
           __cxa_allocate_exception(0x10,extraout_x1,puVar19,in_x3,in_x4,in_x5,in_x6,in_x7);
    auVar5._8_8_ = extraout_var_03;
    auVar5._0_8_ = extraout_d0_03;
                    /* try { // try from 0044dc38 to 0044dc43 has its CatchHandler @ 0044dc64 */
    std::runtime_error::runtime_error
              (auVar5,uVar26,param_4,param_5,param_6,param_7,param_8,param_9,this,
               "unable to open /proc/cpuinfo",puVar19,in_x3,in_x4,in_x5,in_x6,in_x7);
    auVar4._8_8_ = extraout_var_04;
    auVar4._0_8_ = extraout_d0_04;
                    /* try { // try from 0044dc44 to 0044dc5b has its CatchHandler @ 0044dc60 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(auVar4,uVar26,param_4,param_5,param_6,param_7,param_8,param_9,(long)this,
                PTR_typeinfo_005234b8,PTR__ConversionError_005234c0,in_x3,in_x4,in_x5,in_x6,in_x7);
  }
  if (uVar1 == 0) {
    do {
      if (0x270 < (ulong)(((long)puStack_21f8 - (long)local_2200 >> 3) * -0x5555555555555555) >> 5)
      break;
                    /* try { // try from 0044d96c to 0044d973 has its CatchHandler @ 0044dcb4 */
      auVar5 = std::__ndk1::ios_base::getloc((locale *)&local_21e8,(long)local_1c0 + lVar20);
                    /* try { // try from 0044d974 to 0044d98f has its CatchHandler @ 0044dca4 */
      plVar15 = (long *)std::__ndk1::locale::use_facet
                                  (auVar5,uVar26,param_4,param_5,param_6,param_7,param_8,param_9,
                                   (locale *)&local_21e8,(id *)puVar13,puVar19,in_x3,in_x4,in_x5,
                                   in_x6,in_x7);
      uVar16 = (**(code **)(*plVar15 + 0x38))(plVar15,10);
      in_x3 = (ulong **)(uVar16 & 0xffffffff);
      std::__ndk1::locale::~locale((locale *)&local_21e8);
                    /* try { // try from 0044d99c to 0044d9b3 has its CatchHandler @ 0044dcb4 */
      puVar19 = (ulong *)0x2000;
      auVar6._8_8_ = extraout_var;
      auVar6._0_8_ = extraout_d0;
      std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::getline
                (auVar6,uVar26,param_4,param_5,param_6,param_7,param_8,param_9,
                 (basic_istream<char,std::__ndk1::char_traits<char>> *)local_1c0,acStack_21c0,0x2000
                 ,in_x3,in_x4,in_x5,in_x6,in_x7);
      puVar17 = (ulong *)strlen(acStack_21c0);
      if ((ulong *)0xffffffffffffffef < puVar17) {
                    /* try { // try from 0044dc1c to 0044dc23 has its CatchHandler @ 0044dca0 */
        auVar7._8_8_ = extraout_var_00;
        auVar7._0_8_ = extraout_d0_00;
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (auVar7,uVar26,param_4,param_5,param_6,param_7,param_8,param_9,&local_2218,
                   extraout_x1_00,puVar19,in_x3,in_x4,in_x5,in_x6,in_x7);
      }
      if (puVar17 < (ulong *)0x17) {
        local_2218 = CONCAT71(local_2218._1_7_,(char)((int)puVar17 << 1));
        uVar18 = extraout_x1_00;
        __dest = (char *)((ulong)&local_2218 | 1);
        uVar24 = extraout_d0_00;
        uVar25 = extraout_var_00;
        if (puVar17 != (ulong *)0x0) goto LAB_0044da0c;
      }
      else {
        auVar8._8_8_ = extraout_var_00;
        auVar8._0_8_ = extraout_d0_00;
                    /* try { // try from 0044d9ec to 0044d9f3 has its CatchHandler @ 0044dc9c */
        __dest = (char *)operator_new(auVar8,uVar26,param_4,param_5,param_6,param_7,param_8,param_9,
                                      (ulong)(puVar17 + 2) & 0xfffffffffffffff0,extraout_x1_00,
                                      puVar19,in_x3,in_x4,in_x5,in_x6,in_x7);
        local_2218 = (ulong)(puVar17 + 2) & 0xfffffffffffffff0 | 1;
        puStack_2210 = puVar17;
        local_2208 = __dest;
LAB_0044da0c:
        puVar19 = puVar17;
        memcpy(__dest,acStack_21c0,(size_t)puVar17);
        uVar18 = extraout_x1_01;
        uVar24 = extraout_d0_01;
        uVar25 = extraout_var_01;
      }
      __dest[(long)puVar17] = '\0';
      uVar16 = local_2218 & 0xff;
      if ((local_2218 & 1) == 0) {
        if ((byte)local_2218 < 10) goto LAB_0044db70;
        cVar2 = local_2218._1_1_;
LAB_0044da4c:
        if ((cVar2 != 'p') && (cVar2 != 'c')) goto LAB_0044db70;
        if (local_21f0 <= puStack_21f8) {
          puVar19 = (ulong *)(((long)puStack_21f8 - (long)local_2200 >> 3) * -0x5555555555555555);
          uVar16 = (long)puVar19 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar16) {
                    /* try { // try from 0044dc24 to 0044dc2b has its CatchHandler @ 0044dc80 */
            auVar9._8_8_ = uVar25;
            auVar9._0_8_ = uVar24;
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__vector_base_common<true>::__throw_length_error
                      (auVar9,uVar26,param_4,param_5,param_6,param_7,param_8,param_9,&local_2200,
                       uVar18,puVar19,in_x3,in_x4,in_x5,in_x6,in_x7);
          }
          lVar20 = (long)local_21f0 - (long)local_2200 >> 3;
          uVar22 = lVar20 * 0x5555555555555556;
          if (uVar16 <= uVar22) {
            uVar16 = uVar22;
          }
          if (0x555555555555554 < (ulong)(lVar20 * -0x5555555555555555)) {
            uVar16 = 0xaaaaaaaaaaaaaaa;
          }
                    /* try { // try from 0044dac8 to 0044dad3 has its CatchHandler @ 0044dc84 */
          auVar10._8_8_ = uVar25;
          auVar10._0_8_ = uVar24;
          in_x3 = &local_21f0;
          FUN_002d2468(auVar10,uVar26,param_4,param_5,param_6,param_7,param_8,param_9,&local_21e8,
                       uVar16,(long)puVar19,&local_21f0,in_x4,in_x5,in_x6,in_x7);
          puVar14 = local_21f0;
          puStack_21d8[2] = (ulong)local_2208;
          puStack_21d8[1] = (ulong)puStack_2210;
          *puStack_21d8 = local_2218;
          puStack_2210 = (ulong *)0x0;
          local_2208 = (char *)0x0;
          local_2218 = 0;
          puVar17 = puStack_21d8 + 3;
          puStack_21d8 = local_2200;
          puVar21 = local_21e0;
          for (puVar23 = puStack_21f8; puVar23 != local_2200; puVar23 = puVar23 + -3) {
            uVar22 = puVar23[-2];
            uVar16 = puVar23[-3];
            puVar21[-1] = puVar23[-1];
            puVar21[-2] = uVar22;
            puVar21[-3] = uVar16;
            puVar23[-2] = 0;
            puVar23[-1] = 0;
            puVar23[-3] = 0;
            puVar21 = puVar21 + -3;
            puStack_21d8 = puStack_21f8;
          }
          local_21e0 = local_2200;
          local_21f0 = local_21d0;
          local_21d0 = puVar14;
          local_21e8 = local_2200;
          local_2200 = puVar21;
          puStack_21f8 = puVar17;
          FUN_002d24e4(&local_21e8);
          uVar16 = local_2218 & 0xff;
          goto LAB_0044db70;
        }
        puStack_21f8[2] = (ulong)local_2208;
        puStack_21f8[1] = (ulong)puStack_2210;
        *puStack_21f8 = local_2218;
        puStack_21f8 = puStack_21f8 + 3;
      }
      else {
        if ((ulong *)0x4 < puStack_2210) {
          cVar2 = *local_2208;
          goto LAB_0044da4c;
        }
LAB_0044db70:
        if ((uVar16 & 1) != 0) {
          operator_delete(local_2208);
        }
      }
      lVar20 = *(long *)(local_1c0[0] + -0x18);
    } while (*(int *)((long)&bStack_1b0.data.offset_0x8 + lVar20) == 0);
  }
  local_1c0[0] = *(long *)PTR_VTT_005234c8;
  *(undefined8 *)((long)local_1c0 + *(long *)(local_1c0[0] + -0x18)) =
       *(undefined8 *)(PTR_VTT_005234c8 + 0x18);
  std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::
  ~basic_filebuf<char,std::__ndk1::char_traits<char>>(&bStack_1b0);
  std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::~basic_istream();
  std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::
  ~basic_ios<char,std::__ndk1::char_traits<char>>(&bStack_108);
                    /* try { // try from 0044dbd4 to 0044dbdf has its CatchHandler @ 0044dc74 */
  auVar11._8_8_ = extraout_var_02;
  auVar11._0_8_ = extraout_d0_02;
  auVar12._8_8_ = uVar27;
  auVar12._0_8_ = uVar26;
  readFromProcCpuinfoLines
            (param_1,auVar11,auVar12,param_4,param_5,param_6,param_7,param_8,param_9,
             (CacheLocality *)&local_2200,extraout_x1_02,puVar19,(ulong *)in_x3,in_x4,in_x5,in_x6,
             in_x7);
  FUN_002d23dc((long *)&local_2200);
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044d27c  folly::CacheLocality::readFromProcCpuinfoLines  size=1368

/* folly::CacheLocality::readFromProcCpuinfoLines(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > > const&) */

void __thiscall
folly::CacheLocality::readFromProcCpuinfoLines
          (ulong *param_1_00,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,CacheLocality *this,ulong *param_11,ulong *param_12,ulong *param_13,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_14,
          undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long *plVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  long lVar4;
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
  bool bVar17;
  long lVar18;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar19;
  ulong extraout_x0;
  ulong extraout_x0_00;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar20;
  ulong extraout_x0_01;
  runtime_error *prVar21;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong *puVar22;
  ulong uVar23;
  ulong uVar24;
  ulong *puVar25;
  ulong uVar26;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar27;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  undefined8 extraout_d0;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined1 auVar28 [16];
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar29;
  undefined8 uVar30;
  ulong local_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong local_b0;
  ulong *puStack_a8;
  ulong *local_a0;
  ulong *local_90;
  ulong *local_88;
  ulong *local_80;
  ulong local_78;
  ulong local_70;
  long local_68;
  
  uVar30 = param_3._8_8_;
  uVar29 = param_3._0_8_;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_78 = 0;
  local_70 = 0;
  local_90 = (ulong *)0x0;
  local_88 = (ulong *)0x0;
  local_80 = (ulong *)0x0;
  if (*(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)(this + 8)
      != *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)this) {
    local_d8 = 0;
    pbVar27 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
               (this + 8);
    do {
      this_00 = pbVar27 + -0x18;
      bVar17 = FUN_0044d848((byte *)this_00);
      if (bVar17) {
        param_12 = (ulong *)0x0;
        lVar18 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 find(this_00,0x3a,0);
        if (lVar18 != -1) {
          if (((byte)*this_00 & 1) == 0) {
            puVar22 = (ulong *)(ulong)((byte)*this_00 >> 1);
          }
          else {
            puVar22 = *(ulong **)(pbVar27 + -0x10);
          }
          param_12 = (ulong *)(lVar18 + 2);
          if (param_12 <= puVar22) {
                    /* try { // try from 0044d34c to 0044d35f has its CatchHandler @ 0044d82c */
            param_13 = (ulong *)0xffffffffffffffff;
            auVar28._8_8_ = extraout_var;
            auVar28._0_8_ = extraout_d0;
            param_14 = this_00;
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(auVar28,uVar29,param_4,param_5,param_6,param_7,param_8,param_9,&local_b0,
                         (byte *)this_00,(ulong)param_12,0xffffffffffffffff,this_00,param_15,
                         param_16,param_17);
            bVar3 = *this_00;
            if (((byte)bVar3 & 1) == 0) {
              pbVar20 = pbVar27 + -0x17;
              uVar23 = (ulong)((byte)bVar3 >> 1);
            }
            else {
              uVar23 = *(ulong *)(pbVar27 + -0x10);
              pbVar20 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          **)(pbVar27 + -8);
            }
            if (10 < (long)uVar23) {
              pbVar2 = pbVar20 + uVar23;
              pbVar19 = pbVar20;
              while( true ) {
                param_12 = (ulong *)(uVar23 - 10);
                pbVar19 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)memchr(pbVar19,0x70,(size_t)param_12);
                if (pbVar19 ==
                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)0x0) break;
                if (*(long *)pbVar19 == 0x6c61636973796870 &&
                    *(long *)(pbVar19 + 3) == 0x6469206c61636973) {
                  if ((pbVar19 != pbVar2) && (pbVar19 == pbVar20)) {
                    /* try { // try from 0044d3d4 to 0044d45b has its CatchHandler @ 0044d7e8 */
                    auVar5._8_8_ = extraout_var_00;
                    auVar5._0_8_ = extraout_d0_00;
                    auVar14._8_8_ = uVar30;
                    auVar14._0_8_ = uVar29;
                    FUN_0044d01c(auVar5,auVar14,param_4,param_5,param_6,param_7,param_8,param_9,
                                 (byte *)&local_b0,extraout_x1,param_12,param_13,param_14,param_15,
                                 param_16,param_17);
                    local_70 = extraout_x0;
                    goto LAB_0044d540;
                  }
                  break;
                }
                pbVar19 = pbVar19 + 1;
                uVar23 = (long)pbVar2 - (long)pbVar19;
                if ((long)uVar23 < 0xb) break;
              }
            }
            if (((byte)bVar3 & 1) == 0) {
              pbVar20 = pbVar27 + -0x17;
              uVar23 = (ulong)((byte)bVar3 >> 1);
            }
            else {
              uVar23 = *(ulong *)(pbVar27 + -0x10);
              pbVar20 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          **)(pbVar27 + -8);
            }
            if (6 < (long)uVar23) {
              pbVar2 = pbVar20 + uVar23;
              pbVar19 = pbVar20;
              while( true ) {
                param_12 = (ulong *)(uVar23 - 6);
                pbVar19 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)memchr(pbVar19,99,(size_t)param_12);
                if (pbVar19 ==
                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)0x0) break;
                if (*(int *)pbVar19 == 0x65726f63 && *(int *)(pbVar19 + 3) == 0x64692065) {
                  if ((pbVar19 != pbVar2) && (pbVar19 == pbVar20)) {
                    auVar6._8_8_ = extraout_var_01;
                    auVar6._0_8_ = extraout_d0_01;
                    auVar15._8_8_ = uVar30;
                    auVar15._0_8_ = uVar29;
                    FUN_0044d01c(auVar6,auVar15,param_4,param_5,param_6,param_7,param_8,param_9,
                                 (byte *)&local_b0,extraout_x1_00,param_12,param_13,param_14,
                                 param_15,param_16,param_17);
                    local_78 = extraout_x0_00;
                    goto LAB_0044d540;
                  }
                  break;
                }
                pbVar19 = pbVar19 + 1;
                uVar23 = (long)pbVar2 - (long)pbVar19;
                if ((long)uVar23 < 7) break;
              }
            }
            if (((byte)bVar3 & 1) == 0) {
              pbVar27 = pbVar27 + -0x17;
              uVar23 = (ulong)((byte)bVar3 >> 1);
            }
            else {
              uVar23 = *(ulong *)(pbVar27 + -0x10);
              pbVar27 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          **)(pbVar27 + -8);
            }
            if (8 < (long)uVar23) {
              pbVar19 = pbVar27 + uVar23;
              pbVar20 = pbVar27;
              while( true ) {
                param_12 = (ulong *)(uVar23 - 8);
                pbVar20 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)memchr(pbVar20,0x70,(size_t)param_12);
                if (pbVar20 ==
                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)0x0) break;
                if (*(long *)pbVar20 == 0x6f737365636f7270 &&
                    pbVar20[8] ==
                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                    0x72) {
                  if ((pbVar20 != pbVar19) && (pbVar20 == pbVar27)) {
                    /* try { // try from 0044d4e8 to 0044d53f has its CatchHandler @ 0044d7e4 */
                    auVar7._8_8_ = extraout_var_02;
                    auVar7._0_8_ = extraout_d0_02;
                    auVar16._8_8_ = uVar30;
                    auVar16._0_8_ = uVar29;
                    FUN_0044d01c(auVar7,auVar16,param_4,param_5,param_6,param_7,param_8,param_9,
                                 (byte *)&local_b0,extraout_x1_01,param_12,param_13,param_14,
                                 param_15,param_16,param_17);
                    if (local_d8 <= extraout_x0_01) {
                      local_d8 = extraout_x0_01;
                    }
                    local_d0 = extraout_x0_01;
                    if (local_88 < local_80) {
                      *local_88 = local_70;
                      local_88[1] = local_78;
                      local_88[2] = extraout_x0_01;
                      local_88 = local_88 + 3;
                    }
                    else {
                      param_12 = &local_78;
                      param_13 = &local_d0;
                      auVar8._8_8_ = extraout_var_03;
                      auVar8._0_8_ = extraout_d0_03;
                      FUN_0044fc80(auVar8,uVar29,param_4,param_5,param_6,param_7,param_8,param_9,
                                   (vector<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>>
                                    *)&local_90,&local_70,param_12,param_13,param_14,param_15,
                                   param_16,param_17);
                    }
                  }
                  break;
                }
                pbVar20 = pbVar20 + 1;
                uVar23 = (long)pbVar19 - (long)pbVar20;
                if ((long)uVar23 < 9) break;
              }
            }
LAB_0044d540:
            if ((local_b0 & 1) != 0) {
              operator_delete(local_a0);
            }
          }
        }
      }
      pbVar27 = this_00;
    } while (this_00 !=
             *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              this);
    param_11 = local_88;
    if (local_90 != local_88) {
      if (local_d8 != ((long)local_88 - (long)local_90 >> 3) * -0x5555555555555555 - 1U) {
        prVar21 = (runtime_error *)
                  __cxa_allocate_exception
                            (0x10,local_88,param_12,param_13,param_14,param_15,param_16,param_17);
        auVar11._8_8_ = extraout_var_07;
        auVar11._0_8_ = extraout_d0_07;
                    /* try { // try from 0044d7b0 to 0044d7bb has its CatchHandler @ 0044d7e0 */
        std::runtime_error::runtime_error
                  (auVar11,uVar29,param_4,param_5,param_6,param_7,param_8,param_9,prVar21,
                   "offline CPUs not supported for /proc/cpuinfo cache locality source",param_12,
                   param_13,param_14,param_15,param_16,param_17);
        auVar12._8_8_ = extraout_var_08;
        auVar12._0_8_ = extraout_d0_08;
                    /* try { // try from 0044d7bc to 0044d7d3 has its CatchHandler @ 0044d828 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(auVar12,uVar29,param_4,param_5,param_6,param_7,param_8,param_9,(long)prVar21,
                    PTR_typeinfo_005234b8,PTR__ConversionError_005234c0,param_13,param_14,param_15,
                    param_16,param_17);
      }
                    /* try { // try from 0044d58c to 0044d593 has its CatchHandler @ 0044d828 */
      puVar22 = &local_b0;
      std::__ndk1::
      __sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                (local_90,local_88,puVar22);
      uVar23 = ((long)local_88 - (long)local_90) / 0x18;
      if (uVar23 < 2) {
        uVar24 = 1;
      }
      else {
        puVar25 = local_90 + 4;
        uVar26 = 1;
        do {
          uVar24 = uVar26;
          if ((puVar25[-1] != *local_90) || (*puVar25 != local_90[1])) break;
          uVar26 = uVar26 + 1;
          puVar25 = puVar25 + 3;
          uVar24 = uVar23;
        } while (uVar23 != uVar26);
      }
      local_d0 = 0;
      if (uVar24 != 0) {
        local_d0 = uVar23 / uVar24;
      }
      local_b0 = 0;
      puStack_a8 = (ulong *)0x0;
      local_a0 = (ulong *)0x0;
                    /* try { // try from 0044d610 to 0044d61b has its CatchHandler @ 0044d800 */
      auVar13._8_8_ = extraout_var_04;
      auVar13._0_8_ = extraout_d0_04;
      auVar28 = FUN_0044e680(auVar13,uVar29,param_4,param_5,param_6,param_7,param_8,param_9,
                             (vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *)
                             &local_b0,&local_d0,puVar22,param_13,param_14,param_15,param_16,
                             param_17);
      local_d0 = 0;
      if (uVar24 != 0) {
        local_d0 = (ulong)(((long)local_88 - (long)local_90 >> 3) * -0x5555555555555555) / uVar24;
      }
      if (puStack_a8 < local_a0) {
        *puStack_a8 = local_d0;
        puStack_a8 = puStack_a8 + 1;
      }
      else {
                    /* try { // try from 0044d654 to 0044d65f has its CatchHandler @ 0044d7dc */
        auVar28 = FUN_0044e680(auVar28,uVar29,param_4,param_5,param_6,param_7,param_8,param_9,
                               (vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *)
                               &local_b0,&local_d0,puVar22,param_13,param_14,param_15,param_16,
                               param_17);
      }
      local_d0 = local_88[-3] + 1;
      if (puStack_a8 < local_a0) {
        *puStack_a8 = local_d0;
        puStack_a8 = puStack_a8 + 1;
      }
      else {
                    /* try { // try from 0044d68c to 0044d697 has its CatchHandler @ 0044d7d8 */
        auVar28 = FUN_0044e680(auVar28,uVar29,param_4,param_5,param_6,param_7,param_8,param_9,
                               (vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *)
                               &local_b0,&local_d0,puVar22,param_13,param_14,param_15,param_16,
                               param_17);
      }
                    /* try { // try from 0044d6b0 to 0044d6b7 has its CatchHandler @ 0044d7fc */
      std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::vector
                (auVar28,uVar29,param_4,param_5,param_6,param_7,param_8,param_9,
                 (vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *)&local_d0,
                 ((long)local_88 - (long)local_90 >> 3) * -0x5555555555555555,puVar22,param_13,
                 param_14,param_15,param_16,param_17);
      if (local_88 == local_90) {
        uVar23 = 0;
      }
      else {
        uVar24 = 0;
        lVar18 = 0x10;
        do {
          plVar1 = (long *)((long)local_90 + lVar18);
          lVar18 = lVar18 + 0x18;
          *(ulong *)(local_d0 + *plVar1 * 8) = uVar24;
          uVar24 = uVar24 + 1;
          uVar23 = ((long)local_88 - (long)local_90 >> 3) * -0x5555555555555555;
        } while (uVar24 < uVar23);
      }
      *param_1_00 = uVar23;
      param_1_00[2] = (ulong)puStack_a8;
      param_1_00[1] = local_b0;
      param_1_00[3] = (ulong)local_a0;
      param_1_00[5] = uStack_c8;
      param_1_00[4] = local_d0;
      param_1_00[6] = local_c0;
      if (local_90 != (ulong *)0x0) {
        local_88 = local_90;
        operator_delete(local_90);
      }
      if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  prVar21 = (runtime_error *)
            __cxa_allocate_exception
                      (0x10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar9._8_8_ = extraout_var_05;
  auVar9._0_8_ = extraout_d0_05;
                    /* try { // try from 0044d77c to 0044d787 has its CatchHandler @ 0044d818 */
  std::runtime_error::runtime_error
            (auVar9,uVar29,param_4,param_5,param_6,param_7,param_8,param_9,prVar21,
             "no CPUs parsed from /proc/cpuinfo",param_12,param_13,param_14,param_15,param_16,
             param_17);
  auVar10._8_8_ = extraout_var_06;
  auVar10._0_8_ = extraout_d0_06;
                    /* try { // try from 0044d788 to 0044d79f has its CatchHandler @ 0044d828 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(auVar10,uVar29,param_4,param_5,param_6,param_7,param_8,param_9,(long)prVar21,
              PTR_typeinfo_005234b8,PTR__ConversionError_005234c0,param_13,param_14,param_15,
              param_16,param_17);
}


// ==== 0044d1c0  folly::CacheLocality::readFromSysfs  size=132

/* folly::CacheLocality::readFromSysfs() */

void folly::CacheLocality::readFromSysfs
               (ulong *param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  long lVar1;
  code *pcVar2;
  __func<folly::CacheLocality::readFromSysfs()::__1,std::__ndk1::allocator<folly::CacheLocality::readFromSysfs()::__1>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)>_vftable
  *local_60 [4];
  long *local_40;
  long local_28;
  
  local_40 = (long *)local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_60[0] = &std::__ndk1::__function::
                 __func<folly::CacheLocality::readFromSysfs()::$_1,std::__ndk1::allocator<folly::CacheLocality::readFromSysfs()::$_1>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)>
                 ::vftable;
                    /* try { // try from 0044d1f0 to 0044d1f7 has its CatchHandler @ 0044d244 */
  readFromSysfsTree(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                    (CacheLocality *)local_60);
  if (local_60 ==
      (__func<folly::CacheLocality::readFromSysfs()::__1,std::__ndk1::allocator<folly::CacheLocality::readFromSysfs()::__1>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)>_vftable
       **)local_40) {
    pcVar2 = *(code **)(*local_40 + 0x20);
  }
  else {
    if (local_40 == (long *)0x0) goto LAB_0044d220;
    pcVar2 = *(code **)(*local_40 + 0x28);
  }
  (*pcVar2)();
LAB_0044d220:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044de20  folly::CacheLocality::uniform  size=188

/* folly::CacheLocality::uniform(unsigned long) */

void __thiscall
folly::CacheLocality::uniform
          (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,CacheLocality *this,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  ulong *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  CacheLocality *local_48;
  CacheLocality *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = this;
                    /* try { // try from 0044de5c to 0044de67 has its CatchHandler @ 0044dedc */
  local_40 = this;
  auVar3 = FUN_0044e4c8(ZEXT816(0),param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *)(param_1 + 1)
                        ,&local_40,param_12,param_13,param_14,param_15,param_16,param_17);
  local_48 = (CacheLocality *)0x0;
  if (local_40 != (CacheLocality *)0x0) {
    do {
      puVar1 = (ulong *)param_1[5];
      if (puVar1 == (ulong *)param_1[6]) {
                    /* try { // try from 0044de94 to 0044de9f has its CatchHandler @ 0044dee0 */
        auVar3 = FUN_0044e4c8(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                              (vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *)
                              (param_1 + 4),&local_48,param_12,param_13,param_14,param_15,param_16,
                              param_17);
      }
      else {
        *puVar1 = (ulong)local_48;
        param_1[5] = puVar1 + 1;
      }
      local_48 = local_48 + 1;
    } while (local_48 < local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045daf8  folly::ConversionError::ConversionError  size=440

/* folly::makeConversionError(folly::ConversionCode, folly::Range<char const*>) */

void __thiscall
folly::ConversionError::ConversionError
          (ConversionError *param_1,undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,runtime_error param_10,void *param_11,void *param_12
          ,undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  char cVar1;
  long lVar2;
  undefined *puVar3;
  void *__n;
  undefined8 extraout_x1;
  void *pvVar4;
  char *__s;
  void *__dest;
  ulong uVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar6 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  ulong local_80;
  void *local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((param_10 == (runtime_error)0x1) && (param_11 == param_12)) {
    std::runtime_error::runtime_error
              (param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,param_9,
               (runtime_error *)param_1,(&PTR_s_Success_005192e0)[(ulong)(byte)param_10 * 2],
               param_12,param_13,param_14,param_15,param_16,param_17);
    puVar3 = PTR_vtable_00522dc0;
    (param_1->data).offset_0x0 = 1;
    param_1->vftablePtr = (ConversionError_vftable *)(puVar3 + 0x10);
    goto LAB_0045dc74;
  }
  __s = (&PTR_s_Success_005192e0)[(ulong)(byte)param_10 * 2];
  pvVar4 = param_12;
  __n = (void *)strlen(__s);
  if ((void *)0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,param_9,
               &local_80,extraout_x1,pvVar4,param_13,param_14,param_15,param_16,param_17);
  }
  if (__n < (void *)0x17) {
    __dest = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)((int)__n << 1));
    auVar6 = extraout_q0;
    if (__n != (void *)0x0) goto LAB_0045dbd4;
  }
  else {
    uVar5 = (long)__n + 0x10U & 0xfffffffffffffff0;
    __dest = operator_new(extraout_q0,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,
                          param_9,uVar5,extraout_x1,pvVar4,param_13,param_14,param_15,param_16,
                          param_17);
    local_80 = uVar5 | 1;
    local_78 = __n;
    local_70 = __dest;
LAB_0045dbd4:
    pvVar4 = __n;
    memcpy(__dest,__s,(size_t)__n);
    auVar6 = extraout_q0_00;
  }
  *(undefined1 *)((long)__dest + (long)__n) = 0;
                    /* try { // try from 0045dbe8 to 0045dc4f has its CatchHandler @ 0045dcb0 */
  auVar6 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (auVar6,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,param_9,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_80,": ");
  cVar1 = (&DAT_005192e8)[(ulong)(byte)param_10 * 0x10];
  if (cVar1 != '\0') {
    pvVar4 = (void *)0x22;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar6,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,param_9,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_80,1,0x22);
    auVar6 = extraout_q0_01;
  }
  if (param_11 != param_12) {
    pvVar4 = (void *)((long)param_12 - (long)param_11);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar6,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,param_9,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_80,param_11,(ulong)pvVar4);
    auVar6 = extraout_q0_02;
  }
  if (cVar1 != '\0') {
    pvVar4 = (void *)0x22;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar6,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,param_9,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_80,1,0x22);
    auVar6 = extraout_q0_03;
  }
  std::runtime_error::runtime_error
            (auVar6,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,param_9,
             (runtime_error *)param_1,(byte *)&local_80,pvVar4,param_13,param_14,param_15,param_16,
             param_17);
  puVar3 = PTR_vtable_00522dc0;
  (param_1->data).offset_0x0 = param_10;
  param_1->vftablePtr = (ConversionError_vftable *)(puVar3 + 0x10);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_0045dc74:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004ffa10  folly::ConversionError::~ConversionError  size=76

/* std::runtime_error::~runtime_error() */

void __thiscall folly::ConversionError::~ConversionError(ConversionError *this)

{
  int iVar1;
  long lVar2;
  
  lVar2 = (this->data).offset_0x0;
  this->vftablePtr = (ConversionError_vftable *)(PTR_vtable_00524960 + 0x10);
  iVar1 = FUN_00506140(-1,(int *)(lVar2 + -8));
  if (iVar1 + -1 < 0) {
    operator_delete((void *)(lVar2 + -0x18));
  }
  BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  return;
}


// ==== 00458220  folly::FormatArg::initSlow  size=1156

/* folly::FormatArg::initSlow() */

void __thiscall
folly::FormatArg::initSlow
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          FormatArg *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *__s;
  FormatArg *pFVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  char *pcVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar13;
  undefined8 extraout_x1_02;
  FormatArg *__n;
  FormatArg FVar14;
  long lVar15;
  FormatArg *pFVar16;
  FormatArg *pFVar17;
  FormatArg *pFVar18;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  FormatArg *pFVar22;
  long lVar23;
  FormatArg *pFVar24;
  undefined4 uVar25;
  undefined8 extraout_d0;
  FormatArg *extraout_d0_00;
  undefined8 extraout_d0_01;
  FormatArg *extraout_d0_02;
  undefined8 extraout_d0_03;
  FormatArg *extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 uVar26;
  undefined8 extraout_var;
  FormatArg *extraout_var_00;
  undefined8 extraout_var_01;
  FormatArg *extraout_var_02;
  undefined8 extraout_var_03;
  FormatArg *extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 *puVar29;
  undefined8 in_stack_ffffffffffffff68;
  undefined1 uVar30;
  undefined1 *puVar31;
  FormatArg *pFVar32;
  FormatArg *in_stack_ffffffffffffff90;
  FormatArg *in_stack_ffffffffffffff98;
  undefined1 uVar33;
  undefined7 in_stack_ffffffffffffffa1;
  
  lVar2 = tpidr_el0;
  lVar15 = *(long *)(lVar2 + 0x28);
  __s = *(void **)this;
  pFVar1 = *(FormatArg **)(this + 8);
  __n = pFVar1 + -(long)__s;
  pcVar12 = (char *)memchr(__s,0x3a,(size_t)__n);
  *(void **)(this + 0x28) = __s;
  if (pcVar12 == (char *)0x0) {
    *(FormatArg **)(this + 0x30) = pFVar1;
    goto LAB_004582d0;
  }
  *(char **)(this + 0x30) = pcVar12;
  uVar26 = extraout_d0;
  uVar27 = extraout_var;
  if (*pcVar12 != ':') goto LAB_004585ac;
  pFVar16 = (FormatArg *)(pcVar12 + 1);
  if (pFVar16 == pFVar1) goto LAB_004582d0;
  pFVar22 = (FormatArg *)(pcVar12 + 2);
  if ((pFVar22 == pFVar1) || (*(FormatArg *)(&DAT_00254cb7 + (byte)*pFVar22) == (FormatArg)0x5)) {
    if (*(FormatArg *)(&DAT_00254cb7 + (byte)*pFVar16) != (FormatArg)0x5) {
      this[0x11] = *(FormatArg *)(&DAT_00254cb7 + (byte)*pFVar16);
      pFVar16 = pFVar22;
      goto joined_r0x004582c4;
    }
  }
  else {
    FVar14 = *(FormatArg *)(pcVar12 + 1);
    pFVar16 = (FormatArg *)(pcVar12 + 3);
    this[0x11] = *(FormatArg *)(&DAT_00254cb7 + (byte)*pFVar22);
    this[0x10] = FVar14;
joined_r0x004582c4:
    if (pFVar16 == pFVar1) goto LAB_004582d0;
  }
  uVar20 = (ulong)(byte)*pFVar16;
  if (*(FormatArg *)(&DAT_00254db7 + uVar20) != (FormatArg)0x4) {
    pFVar16 = pFVar16 + 1;
    this[0x12] = *(FormatArg *)(&DAT_00254db7 + uVar20);
    if (pFVar16 == pFVar1) goto LAB_004582d0;
    uVar20 = (ulong)(byte)*pFVar16;
  }
  uVar19 = (uint)uVar20;
  if (uVar19 == 0x23) {
    pFVar16 = pFVar16 + 1;
    this[0x13] = (FormatArg)0x1;
    if (pFVar16 == pFVar1) goto LAB_004582d0;
    uVar19 = (uint)(byte)*pFVar16;
  }
  if (uVar19 == 0x30) {
    if (this[0x11] != (FormatArg)0x0) {
      auVar3._8_8_ = extraout_var;
      auVar3._0_8_ = extraout_d0;
                    /* WARNING: Subroutine does not return */
      FUN_00454f7c(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(undefined8 *)this
                   ,"alignment specified twice",__n,param_12,param_13,param_14,param_15,param_16);
    }
    pFVar16 = pFVar16 + 1;
    *(undefined2 *)(this + 0x10) = 0x330;
    if (pFVar16 == pFVar1) goto LAB_004582d0;
    uVar19 = (uint)(byte)*pFVar16;
  }
  uVar13 = extraout_x1;
  if (uVar19 == 0x2a) {
    pFVar22 = pFVar16 + 1;
    *(undefined4 *)(this + 0x18) = 0xfffffffe;
    if (pFVar22 == pFVar1) goto LAB_004582d0;
    pFVar24 = pFVar22;
    if ((byte)*pFVar22 - 0x30 < 10) {
      pFVar17 = pFVar16 + 1;
      pFVar16 = pFVar16 + 2;
      do {
        pFVar32 = pFVar16;
        pFVar18 = pFVar1;
        pFVar24 = pFVar1;
        if (pFVar1 == pFVar32) break;
        pFVar18 = pFVar17 + 1;
        pFVar17 = pFVar18;
        pFVar16 = pFVar32 + 1;
        pFVar24 = pFVar32;
      } while ((byte)*pFVar32 - 0x30 < 10);
      auVar6._8_8_ = extraout_var;
      auVar6._0_8_ = extraout_d0;
      pFVar16 = pFVar22;
      pFVar32 = pFVar18;
      uVar20 = detail::str_to_integral<int>
                         (auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (long *)&stack0xffffffffffffff80,extraout_x1,__n,param_12,param_13,
                          param_14,param_15,param_16);
      uVar30 = SUB81(pFVar22,0);
      uVar33 = (undefined1)uVar20;
      if (((uint)uVar20 & 0xff) == 1) {
        uVar25 = (undefined4)(uVar20 >> 0x20);
        pFVar22 = pFVar32;
        in_stack_ffffffffffffff90 = pFVar16;
        in_stack_ffffffffffffff98 = pFVar32;
      }
      else {
        uVar25 = 0;
        in_stack_ffffffffffffff90 =
             (FormatArg *)
             CONCAT71((int7)((ulong)in_stack_ffffffffffffff90 >> 8),(char)(uVar20 >> 8));
        uVar33 = 2;
        pFVar16 = extraout_d0_02;
        pFVar22 = extraout_var_02;
      }
      puVar31 = &stack0xffffffffffffff70;
      __n = (FormatArg *)&stack0xffffffffffffff80;
      auVar7._8_8_ = pFVar22;
      auVar7._0_8_ = pFVar16;
      uVar20 = FUN_00459410(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (runtime_error *)&stack0xffffffffffffff90,&stack0xffffffffffffff68,
                            (undefined8 *)__n,param_12,param_13,param_14,param_15,param_16);
      uVar26 = extraout_d0_03;
      uVar27 = extraout_var_03;
      if (((uint)uVar20 & 0xff) != 1) goto LAB_0045864c;
      *(undefined4 *)(this + 0x1c) = uVar25;
      uVar13 = extraout_x1_01;
      pFVar22 = pFVar24;
    }
joined_r0x00458498:
    pFVar16 = pFVar24;
    if (pFVar1 == pFVar22) goto LAB_004582d0;
  }
  else {
    pFVar17 = pFVar16;
    pFVar22 = pFVar16;
    if (uVar19 - 0x30 < 10) {
      do {
        pFVar22 = pFVar22 + 1;
        pFVar18 = pFVar1;
        pFVar24 = pFVar1;
        if (pFVar1 == pFVar22) break;
        pFVar18 = pFVar17 + 1;
        pFVar17 = pFVar18;
        pFVar24 = pFVar22;
      } while ((byte)*pFVar22 - 0x30 < 10);
      auVar4._8_8_ = extraout_var;
      auVar4._0_8_ = extraout_d0;
      pFVar17 = pFVar16;
      pFVar32 = pFVar18;
      uVar20 = detail::str_to_integral<int>
                         (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (long *)&stack0xffffffffffffff80,extraout_x1,__n,param_12,param_13,
                          param_14,param_15,param_16);
      uVar30 = SUB81(pFVar16,0);
      uVar33 = (undefined1)uVar20;
      if (((uint)uVar20 & 0xff) == 1) {
        uVar25 = (undefined4)(uVar20 >> 0x20);
        pFVar16 = pFVar32;
        in_stack_ffffffffffffff90 = pFVar17;
        in_stack_ffffffffffffff98 = pFVar32;
      }
      else {
        uVar25 = 0;
        in_stack_ffffffffffffff90 =
             (FormatArg *)
             CONCAT71((int7)((ulong)in_stack_ffffffffffffff90 >> 8),(char)(uVar20 >> 8));
        uVar33 = 2;
        pFVar17 = extraout_d0_00;
        pFVar16 = extraout_var_00;
      }
      puVar31 = &stack0xffffffffffffff70;
      __n = (FormatArg *)&stack0xffffffffffffff80;
      auVar5._8_8_ = pFVar16;
      auVar5._0_8_ = pFVar17;
      uVar20 = FUN_00459410(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (runtime_error *)&stack0xffffffffffffff90,&stack0xffffffffffffff68,
                            (undefined8 *)__n,param_12,param_13,param_14,param_15,param_16);
      uVar26 = extraout_d0_01;
      uVar27 = extraout_var_01;
      if (((uint)uVar20 & 0xff) != 1) goto LAB_0045864c;
      *(undefined4 *)(this + 0x18) = uVar25;
      uVar13 = extraout_x1_00;
      goto joined_r0x00458498;
    }
  }
  FVar14 = *pFVar16;
  if (FVar14 == (FormatArg)0x2c) {
    pFVar16 = pFVar16 + 1;
    this[0x14] = (FormatArg)0x1;
    if (pFVar16 == pFVar1) goto LAB_004582d0;
    FVar14 = *pFVar16;
  }
  pFVar22 = pFVar16;
  if (FVar14 == (FormatArg)0x2e) {
    pFVar17 = pFVar16 + 1;
    pFVar22 = pFVar1;
    if (pFVar17 == pFVar1) {
LAB_0045858c:
      this[0x15] = (FormatArg)0x1;
    }
    else {
      lVar23 = (long)pFVar1 - (long)pFVar16;
      lVar21 = 1;
      do {
        FVar14 = pFVar16[lVar21];
        if (9 < (byte)FVar14 - 0x30) {
          lVar23 = lVar21;
          pFVar22 = pFVar16 + lVar21;
          break;
        }
        lVar21 = lVar21 + 1;
      } while (lVar23 != lVar21);
      if (lVar23 == 1) goto LAB_0045858c;
      auVar8._8_8_ = uVar27;
      auVar8._0_8_ = uVar26;
      pFVar18 = pFVar22;
      pFVar16 = pFVar17;
      pFVar32 = pFVar22;
      uVar20 = detail::str_to_integral<int>
                         (auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (long *)&stack0xffffffffffffff80,uVar13,__n,param_12,param_13,param_14,
                          param_15,param_16);
      uVar30 = SUB81(pFVar17,0);
      uVar33 = (undefined1)uVar20;
      if (((uint)uVar20 & 0xff) == 1) {
        uVar25 = (undefined4)(uVar20 >> 0x20);
        pFVar17 = pFVar32;
        in_stack_ffffffffffffff90 = pFVar16;
        in_stack_ffffffffffffff98 = pFVar32;
      }
      else {
        uVar25 = 0;
        in_stack_ffffffffffffff90 =
             (FormatArg *)
             CONCAT71((int7)((ulong)in_stack_ffffffffffffff90 >> 8),(char)(uVar20 >> 8));
        uVar33 = 2;
        pFVar16 = extraout_d0_04;
        pFVar17 = extraout_var_04;
      }
      puVar31 = &stack0xffffffffffffff70;
      __n = (FormatArg *)&stack0xffffffffffffff80;
      auVar9._8_8_ = pFVar17;
      auVar9._0_8_ = pFVar16;
      uVar20 = FUN_00459410(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (runtime_error *)&stack0xffffffffffffff90,&stack0xffffffffffffff68,
                            (undefined8 *)__n,param_12,param_13,param_14,param_15,param_16);
      uVar26 = extraout_d0_05;
      uVar27 = extraout_var_05;
      if (((uint)uVar20 & 0xff) != 1) {
LAB_0045864c:
        puVar29 = &stack0xffffffffffffff90;
        auVar10._8_8_ = uVar27;
        auVar10._0_8_ = uVar26;
        FUN_004594dc(auVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (undefined8 *)&stack0xffffffffffffff60,uVar20 >> 8 & 0xffffffff,__n,param_12,
                     param_13,param_14,param_15,param_16);
        auVar28._8_8_ = __n;
        auVar28._0_8_ = extraout_x1_02;
                    /* WARNING: Subroutine does not return */
        detail::
        throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
                  ((detail *)(uVar20 >> 8 & 0xffffffff),auVar28,param_12,param_13,param_14,param_15,
                   param_16,puVar29,in_stack_ffffffffffffff68,uVar30,pFVar18,puVar31,pFVar32,
                   in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                   CONCAT71(in_stack_ffffffffffffffa1,uVar33),lVar15);
      }
      *(undefined4 *)(this + 0x20) = uVar25;
      if ((9 < ((byte)FVar14 - 0x30 & 0xff)) && (*pFVar22 == (FormatArg)0x2e)) {
        pFVar22 = pFVar22 + 1;
        goto LAB_0045858c;
      }
    }
    if (pFVar22 == pFVar1) goto LAB_004582d0;
    FVar14 = *pFVar22;
  }
  this[0x24] = FVar14;
  if (pFVar22 + 1 != pFVar1) {
LAB_004585ac:
    auVar11._8_8_ = uVar27;
    auVar11._0_8_ = uVar26;
                    /* WARNING: Subroutine does not return */
    FUN_00454f7c(auVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(undefined8 *)this,
                 "extra characters in format string",__n,param_12,param_13,param_14,param_15,
                 param_16);
  }
LAB_004582d0:
  if (*(long *)(lVar2 + 0x28) != lVar15) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00458168  folly::FormatArg::validate  size=176

/* folly::FormatArg::validate(folly::FormatArg::Type) const */

void __thiscall
folly::FormatArg::validate
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          FormatArg *this,int param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  if ((*(int *)(this + 0x50) != 0) || (*(long *)(this + 0x28) != *(long *)(this + 0x30))) {
                    /* WARNING: Subroutine does not return */
    FUN_00454f7c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(undefined8 *)this,
                 "index not allowed",param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (param_10 == 2) {
    if (this[0x11] == (FormatArg)0x3) {
                    /* WARNING: Subroutine does not return */
      FUN_00454f7c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)this,"\'=\'alignment only allowed on numbers",param_11,param_12,
                   param_13,param_14,param_15,param_16);
    }
    if (this[0x12] != (FormatArg)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00454f7c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)this,"sign specifier only allowed on numbers",param_11,param_12,
                   param_13,param_14,param_15,param_16);
    }
  }
  else if (param_10 != 1) {
    if (param_10 != 0) {
      return;
    }
    if (*(int *)(this + 0x20) == -1) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_00454f7c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(undefined8 *)this,
                 "precision not allowed on integers",param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  if (this[0x13] != (FormatArg)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_00454f7c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(undefined8 *)this,
                 "base prefix (\'#\') specifier only allowed on integers",param_11,param_12,param_13
                 ,param_14,param_15,param_16);
  }
  if (this[0x14] == (FormatArg)0x0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00454f7c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(undefined8 *)this,
               "thousands separator (\',\') only allowed on integers",param_11,param_12,param_13,
               param_14,param_15,param_16);
}


// ==== 00457ddc  folly::FormatValue<double,void>::formatHelper  size=872

/* folly::FormatValue<double, void>::formatHelper(folly::basic_fbstring<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>, folly::fbstring_core<char> >&,
   int&, folly::FormatArg&) const */

void __thiscall
folly::FormatValue<double,void>::formatHelper
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,FormatValue<double,void> *this,long *param_10,undefined4 *param_11,
          FormatArg *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  bool bVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  uint extraout_w1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 **ppuVar14;
  undefined8 uVar15;
  long *plVar16;
  FormatArg *pFVar17;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar18;
  undefined1 extraout_w8;
  undefined1 uVar19;
  undefined *extraout_x9;
  undefined *puVar20;
  undefined *extraout_x10;
  undefined *puVar21;
  undefined4 extraout_w11;
  undefined4 uVar22;
  undefined8 *puVar23;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar24;
  undefined1 uVar25;
  double dVar26;
  undefined8 extraout_d0;
  double extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  double extraout_d0_03;
  undefined8 uVar27;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar28;
  undefined8 extraout_var_02;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined1 auStack_148 [8];
  undefined8 local_140;
  undefined *puStack_138;
  undefined *local_130;
  undefined1 local_128;
  undefined4 local_124;
  uint uStack_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined8 *local_110;
  undefined4 local_108;
  uint local_100;
  undefined8 local_f4;
  long local_70;
  
  uVar30 = param_2_00._8_8_;
  uVar29 = param_2_00._0_8_;
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  pFVar17 = param_12;
  FormatArg::validate(param_1_00,uVar29,param_3_00,param_4,param_5,param_6,param_7,param_8,param_12,
                      1,param_11,param_12,param_13,param_14,param_15,param_16);
  pbVar24 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_12 + 0x24);
  bVar18 = *pbVar24;
  if (bVar18 == (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0)
  {
    bVar18 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x67;
    *pbVar24 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x67;
  }
  iVar1 = (int)(char)bVar18;
  iVar11 = isupper(iVar1);
  uVar12 = *(uint *)(param_12 + 0x20);
  puVar20 = &UNK_0021c639;
  puVar21 = &UNK_0021eeb5;
  if (iVar11 != 0) {
    puVar20 = &DAT_0022689d;
    puVar21 = &DAT_00226cf7;
  }
  uVar19 = 0x65;
  if (iVar11 != 0) {
    uVar19 = 0x45;
  }
  if (uVar12 == 0xffffffff) {
    uVar12 = 6;
    *(undefined4 *)(param_12 + 0x20) = 6;
  }
  puVar23 = (undefined8 *)((ulong)&local_f4 | 1);
  local_108 = 0x81;
  local_100 = 0;
  if (param_12[0x12] == (FormatArg)0x1) {
    bVar10 = false;
    uVar25 = 0x2b;
  }
  else if (param_12[0x12] == (FormatArg)0x3) {
    bVar10 = false;
    uVar25 = 0x20;
  }
  else {
    uVar25 = 0;
    bVar10 = true;
  }
  dVar26 = *(double *)this;
  uVar27 = 0;
  uVar22 = 3;
  if (param_12[0x15] == (FormatArg)0x0) {
    uVar22 = 1;
  }
  local_110 = puVar23;
  if (iVar1 < 0x47) {
    if (iVar1 == 0x25) {
LAB_00457f78:
      uVar29 = 0x4059000000000000;
      dVar26 = dVar26 * 100.0;
    }
    else {
      if (iVar1 == 0x45) goto switchD_00457f34_caseD_65;
      if (iVar1 != 0x46) goto switchD_00457f34_caseD_68;
    }
switchD_00457f34_caseD_66:
    local_128 = uVar19;
    if (0x3c < (int)uVar12) {
      uVar12 = 0x3c;
      *(undefined4 *)(param_12 + 0x20) = 0x3c;
    }
    local_124 = 0xfffffffc;
    local_11c = 0;
    uStack_118 = 0;
                    /* try { // try from 00457fac to 00457fcb has its CatchHandler @ 00458154 */
    ppuVar14 = &local_110;
    local_140._0_4_ = uVar22;
    puStack_138 = puVar21;
    local_130 = puVar20;
    uStack_120 = uVar12;
    uVar13 = double_conversion::DoubleToStringConverter::ToFixed
                       (dVar26,(DoubleToStringConverter *)&local_140,uVar12,(long *)ppuVar14);
    uVar27 = extraout_d0_01;
    uVar28 = extraout_var_00;
    if ((uVar13 & 1) == 0) {
      auVar6._8_8_ = extraout_var_00;
      auVar6._0_8_ = extraout_d0_01;
                    /* WARNING: Subroutine does not return */
      FUN_00454f7c(auVar6,uVar29,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)param_12,"fixed double conversion failed",ppuVar14,pFVar17,param_13
                   ,param_14,param_15,param_16);
    }
  }
  else {
    switch(iVar1) {
    case 0x65:
switchD_00457f34_caseD_65:
      if (0x78 < (int)uVar12) {
        uVar12 = 0x78;
        *(undefined4 *)(param_12 + 0x20) = 0x78;
      }
      local_124 = 0xfffffffc;
      local_11c = 0;
      uStack_118 = 0;
                    /* try { // try from 00457f60 to 00457f77 has its CatchHandler @ 0045814c */
      ppuVar14 = &local_110;
      local_140._0_4_ = uVar22;
      puStack_138 = puVar21;
      local_130 = puVar20;
      local_128 = uVar19;
      uStack_120 = uVar12;
      uVar13 = double_conversion::DoubleToStringConverter::ToExponential
                         (dVar26,(DoubleToStringConverter *)&local_140,uVar12,(long *)ppuVar14);
      uVar27 = extraout_d0;
      uVar28 = extraout_var;
      if ((uVar13 & 1) == 0) {
        auVar4._8_8_ = extraout_var;
        auVar4._0_8_ = extraout_d0;
        auVar9._8_8_ = uVar30;
        auVar9._0_8_ = uVar29;
        FUN_0045916c(auVar4,auVar9,param_3_00,param_4,param_5,param_6,param_7,param_8,
                     (undefined8 *)param_12,extraout_x1,ppuVar14,pFVar17,param_13,param_14,param_15,
                     param_16);
        puVar20 = extraout_x9;
        puVar21 = extraout_x10;
        dVar26 = extraout_d0_00;
        uVar22 = extraout_w11;
        uVar12 = extraout_w1;
        uVar19 = extraout_w8;
        goto LAB_00457f78;
      }
      goto LAB_00458020;
    case 0x66:
      goto switchD_00457f34_caseD_66;
    case 0x67:
    case 0x6e:
      goto switchD_00457f34_caseD_67;
    case 0x68:
    case 0x69:
    case 0x6a:
    case 0x6b:
    case 0x6c:
    case 0x6d:
      goto switchD_00457f34_caseD_68;
    }
    if (iVar1 != 0x47) goto switchD_00457f34_caseD_68;
switchD_00457f34_caseD_67:
    if ((int)uVar12 < 1) {
      uVar12 = 1;
LAB_00457ff0:
      *(uint *)(param_12 + 0x20) = uVar12;
    }
    else if (0x78 < (int)uVar12) {
      uVar12 = 0x78;
      goto LAB_00457ff0;
    }
    local_124 = 0xfffffffc;
    local_11c = 0;
    uStack_118 = 0;
                    /* try { // try from 0045800c to 0045801b has its CatchHandler @ 00458150 */
    uVar15 = 0;
    local_140._0_4_ = uVar22;
    puStack_138 = puVar21;
    local_130 = puVar20;
    local_128 = uVar19;
    uStack_120 = uVar12;
    uVar12 = double_conversion::DoubleToStringConverter::ToShortestIeeeNumber
                       (dVar26,(DoubleToStringConverter *)&local_140,(long *)&local_110,0);
    uVar27 = extraout_d0_02;
    uVar28 = extraout_var_01;
    if ((uVar12 & 1) == 0) {
      auVar3._8_8_ = extraout_var_01;
      auVar3._0_8_ = extraout_d0_02;
      auVar8._8_8_ = uVar30;
      auVar8._0_8_ = uVar29;
                    /* try { // try from 0045811c to 00458123 has its CatchHandler @ 00458150 */
      FUN_0045916c(auVar3,auVar8,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)param_12,extraout_x1_00,uVar15,pFVar17,param_13,param_14,param_15,
                   param_16);
      dVar26 = extraout_d0_03;
      uVar27 = extraout_var_02;
switchD_00457f34_caseD_68:
                    /* try { // try from 00458124 to 0045813f has its CatchHandler @ 00458144 */
      auVar7._8_8_ = uVar27;
      auVar7._0_8_ = dVar26;
                    /* WARNING: Subroutine does not return */
      FUN_004548ac(auVar7,uVar29,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   (undefined8 *)param_12,"invalid specifier \'",pbVar24,"\'",param_13,param_14,
                   param_15,param_16);
    }
  }
LAB_00458020:
  uVar12 = local_100;
  plVar16 = (long *)(long)(int)local_100;
  *(undefined1 *)((long)local_110 + (long)plVar16) = 0;
  local_100 = 0xffffffff;
  *param_11 = 0;
  if (bVar10) {
    if (local_f4._1_1_ != '-') goto LAB_00458088;
  }
  else if (local_f4._1_1_ != '-') {
    if ((local_f4._1_1_ != 'N') && (local_f4._1_1_ != 'n')) {
      puVar23 = &local_f4;
      *param_11 = 1;
      plVar16 = (long *)(long)(int)(uVar12 + 1);
      local_f4._0_1_ = uVar25;
    }
    goto LAB_00458088;
  }
  *param_11 = 1;
LAB_00458088:
                    /* try { // try from 00458088 to 0045809b has its CatchHandler @ 00458148 */
  auVar5._8_8_ = uVar28;
  auVar5._0_8_ = uVar27;
  FUN_00458218(auVar5,uVar29,param_3_00,param_4,param_5,param_6,param_7,param_8,
               (fbstring_core<char> *)&local_140,puVar23,plVar16,auStack_148,param_13,param_14,
               param_15,param_16);
  if (&local_140 == param_10) {
    if (0x3f < *(byte *)((long)param_10 + 0x17)) {
      FUN_00458900(&local_140);
    }
  }
  else {
    if (0x3f < *(byte *)((long)param_10 + 0x17)) {
      FUN_00458900(param_10);
    }
    param_10[2] = (long)local_130;
    param_10[1] = (long)puStack_138;
    *param_10 = CONCAT44(local_140._4_4_,(undefined4)local_140);
  }
  if (-1 < (int)local_100) {
    *(undefined1 *)((long)local_110 + (ulong)local_100) = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044df0c  folly::Getcpu::resolveVdsoFunc  size=8

/* folly::Getcpu::resolveVdsoFunc() */

undefined8 folly::Getcpu::resolveVdsoFunc(void)

{
  return 0;
}


// ==== 0044df6c  folly::HashingThreadId::get  size=56

/* folly::HashingThreadId::get() */

uint folly::HashingThreadId::get(void)

{
  ulong uVar1;
  
  uVar1 = getCurrentThreadID();
  uVar1 = ~uVar1 + uVar1 * 0x40000;
  uVar1 = (uVar1 ^ uVar1 >> 0x1f) * 0x15;
  uVar1 = (uVar1 ^ uVar1 >> 0xb) * 0x41;
  return (uint)(uVar1 >> 0x16) ^ (uint)uVar1;
}


// ==== 0043f560  folly::LockedPtr<folly::Synchronized<dumpsys_log::DumpsysLogger::Data,folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>>,folly::detail::SynchronizedLockPolicy<(folly::detail::SynchronizedMutexLevel)1,(folly::detail::SynchronizedMutexMethod)0>>::moveFromWriteToRead<folly::Synchronized<dumpsys_log::DumpsysLogger::Data,folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>>,(void*)0>  size=148

/* folly::LockedPtr<folly::Synchronized<dumpsys_log::DumpsysLogger::Data,
   folly::SharedMutexImpl<false, void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault> >,
   folly::detail::SynchronizedLockPolicy<(folly::detail::SynchronizedMutexLevel)2,
   (folly::detail::SynchronizedMutexMethod)0> >
   folly::LockedPtr<folly::Synchronized<dumpsys_log::DumpsysLogger::Data,
   folly::SharedMutexImpl<false, void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault> >,
   folly::detail::SynchronizedLockPolicy<(folly::detail::SynchronizedMutexLevel)1,
   (folly::detail::SynchronizedMutexMethod)0>
   >::moveFromWriteToRead<folly::Synchronized<dumpsys_log::DumpsysLogger::Data,
   folly::SharedMutexImpl<false, void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault> >,
   (void*)0>() */

void folly::
     LockedPtr<folly::Synchronized<dumpsys_log::DumpsysLogger::Data,folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>>,folly::detail::SynchronizedLockPolicy<(folly::detail::SynchronizedMutexLevel)1,(folly::detail::SynchronizedMutexMethod)0>>
     ::
     moveFromWriteToRead<folly::Synchronized<dumpsys_log::DumpsysLogger::Data,folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>>,(void*)0>
               (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 *param_10,undefined8 param_11,long *param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
               undefined8 param_17)

{
  long lVar1;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this;
  undefined8 extraout_x1;
  char cVar2;
  undefined1 extraout_q0 [16];
  undefined8 local_48;
  undefined1 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this = (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
         *param_10;
  if (this == (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)0x0
     ) {
    cVar2 = '\0';
  }
  else {
    cVar2 = *(char *)(param_10 + 1);
    if (cVar2 != '\0') {
      SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
      unlock_and_lock_shared(this);
      this = (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
             *param_10;
      cVar2 = '\x01';
      param_11 = extraout_x1;
      param_2 = extraout_q0;
    }
    *param_10 = 0;
    *(undefined1 *)(param_10 + 1) = 0;
  }
  *param_1 = this;
  *(char *)(param_1 + 1) = cVar2;
  local_48 = 0;
  local_40 = 0;
  FUN_00440ccc(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_48,param_11,
               param_12,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044df14  folly::SequentialThreadId::get  size=88

/* folly::SequentialThreadId::get() */

int folly::SequentialThreadId::get(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)__emutls_get_address((size_t *)&DAT_005270b8);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    iVar1 = FUN_00506140(1,(int *)&DAT_0054bba0);
    iVar1 = iVar1 + 1;
    piVar2 = (int *)__emutls_get_address((size_t *)&DAT_005270b8);
    *piVar2 = iVar1;
  }
  return iVar1;
}


// ==== 00443070  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  size=12

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ==== 0044307c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  size=96

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault> const*) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ReadHolder *this,
          SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)this =
       param_10;
  *(undefined4 *)(this + 8) = 0;
  if (param_10 !=
      (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)0x0) {
    uVar2 = FUN_00443c7c(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10
                         ,(undefined2 *)(this + 8),auStack_30,param_12,param_13,param_14,param_15,
                         param_16);
    this = (ReadHolder *)(ulong)uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 00443124  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  size=92

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault> const&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ReadHolder *this,
          SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)this =
       param_10;
  *(undefined4 *)(this + 8) = 0;
  uVar2 = FUN_00443c7c(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       (undefined2 *)(this + 8),auStack_30,param_12,param_13,param_14,param_15,
                       param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00443180  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  size=24

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::ReadHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 1);
  *param_1 = 0;
  return;
}


// ==== 00443198  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  size=152

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this_00;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = *param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)this = uVar3;
  *param_1 = 0;
  this_00 = *(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
             this;
  uVar2 = FUN_00506140(0x7e0,(int *)this_00);
  local_3c = uVar2 + 0x7e0;
  if ((uVar2 & 0xe) != 0) {
    wakeRegisteredWaitersImpl(this_00,&local_3c,0xe);
  }
  *(undefined2 *)(this + 8) = 1;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004432b8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  size=60

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)this = uVar1;
  *param_1 = 0;
  unlock_and_lock_shared
            (*(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
              this);
  *(undefined2 *)(this + 8) = 1;
  return;
}


// ==== 0044331c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::operator=  size=36

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::TEMPNAMEPLACEHOLDERVALUE(folly::SharedMutexImpl<false,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::ReadHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
operator=(ReadHolder *this,undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)this = *param_1;
  *param_1 = uVar2;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}


// ==== 00443358  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::unlock  size=96

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::unlock() */

ReadHolder * __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
unlock(ReadHolder *this)

{
  uint uVar1;
  ReadHolder *pRVar2;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this_00;
  
  this_00 = *(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
             this;
  pRVar2 = this;
  if (this_00 !=
      (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)0x0) {
    if ((*(short *)(this + 8) != 2) ||
       (pRVar2 = (ReadHolder *)
                 FUN_00506050((long)this_00,0,
                              (long *)(PTR_deferredReaders_00523448 +
                                      (ulong)*(ushort *)(this + 10) * 0x20)),
       pRVar2 != (ReadHolder *)this_00)) {
      uVar1 = unlockSharedInline(this_00);
      pRVar2 = (ReadHolder *)(ulong)uVar1;
    }
    *(undefined8 *)this = 0;
  }
  return pRVar2;
}


// ==== 00443340  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::~ReadHolder  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::~ReadHolder() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
~ReadHolder(ReadHolder *this)

{
                    /* try { // try from 00443348 to 0044334b has its CatchHandler @ 00443354 */
  unlock(this);
  return;
}


// ==== 00443414  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::UpgradeHolder(UpgradeHolder *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 0044341c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  size=88

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<false,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>*) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::UpgradeHolder(UpgradeHolder *this,ulong *param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(ulong **)this = param_1;
  if (param_1 != (ulong *)0x0) {
    bVar2 = FUN_00440e7c(param_1);
    this = (UpgradeHolder *)(ulong)bVar2;
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 004434bc  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  size=84

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<false,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::UpgradeHolder(UpgradeHolder *this,ulong *param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(ulong **)this = param_1;
  bVar2 = FUN_00440e7c(param_1);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 00443510  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<false,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::UpgradeHolder(UpgradeHolder *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  *param_1 = 0;
  unlock_and_lock_upgrade
            (*(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
              this);
  return;
}


// ==== 004435b0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  size=16

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<false,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::UpgradeHolder(UpgradeHolder *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  *param_1 = 0;
  return;
}


// ==== 004435c0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::operator=  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::TEMPNAMEPLACEHOLDERVALUE(folly::SharedMutexImpl<false,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::operator=(UpgradeHolder *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = *param_1;
  *param_1 = uVar1;
  return;
}


// ==== 004435ec  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::unlock  size=136

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::unlock() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::unlock(UpgradeHolder *this)

{
  long lVar1;
  uint uVar2;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this_00;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = *(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
             this;
  if (this_00 !=
      (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)0x0) {
    uVar2 = FUN_00506140(-0x20,(int *)this_00);
    local_3c = uVar2 - 0x20;
    if ((uVar2 & 0xe) != 0) {
      wakeRegisteredWaitersImpl(this_00,&local_3c,0xe);
    }
    *(undefined8 *)this = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004435d4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::~UpgradeHolder  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::~UpgradeHolder() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
UpgradeHolder::~UpgradeHolder(UpgradeHolder *this)

{
                    /* try { // try from 004435dc to 004435df has its CatchHandler @ 004435e8 */
  unlock(this);
  return;
}


// ==== 004436e8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  size=8

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::WriteHolder(WriteHolder *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 004436f0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  size=92

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>*) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::WriteHolder(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             WriteHolder *this,ulong *param_10,undefined8 param_11,undefined8 param_12,
             undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(ulong **)this = param_10;
  if (param_10 != (ulong *)0x0) {
    uVar2 = FUN_00441108(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10
                         ,0xe0,auStack_30,param_12,param_13,param_14,param_15,param_16);
    this = (WriteHolder *)(ulong)uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 00443798  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  size=88

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::WriteHolder(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             WriteHolder *this,ulong *param_10,undefined8 param_11,undefined8 param_12,
             undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(ulong **)this = param_10;
  uVar2 = FUN_00441108(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       0xe0,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 004437f0  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  size=92

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::WriteHolder(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             WriteHolder *this,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
             undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = *param_10;
  *param_10 = 0;
  uVar2 = FUN_00441108(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(ulong **)this,0,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00443898  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  size=16

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<false, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::WriteHolder(WriteHolder *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  *param_1 = 0;
  return;
}


// ==== 004438a8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::operator=  size=20

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::TEMPNAMEPLACEHOLDERVALUE(folly::SharedMutexImpl<false,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder
::operator=(WriteHolder *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = *param_1;
  *param_1 = uVar1;
  return;
}


// ==== 0044374c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock  size=76

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::lock()
    */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00441108(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)this
                       ,0xe0,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 004430dc  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared  size=72

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined2 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00443c7c(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00443474  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_upgrade  size=72

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lock_upgrade() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_upgrade
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  bVar2 = FUN_00440e7c((ulong *)this);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 004432f4  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_and_lock_shared  size=40

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_and_lock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_and_lock_shared
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined2 *param_1)

{
  unlock_and_lock_shared(this);
  *param_1 = 1;
  return;
}


// ==== 00443524  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_and_lock_upgrade  size=140

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_and_lock_upgrade() */

ulong __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_and_lock_upgrade
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  uint uVar1;
  uint uVar2;
  ulong uVar4;
  ulong uVar3;
  
  uVar4 = *(ulong *)this;
  uVar2 = (uint)uVar4;
  uVar1 = FUN_00505ff0(uVar2,(uVar2 & 0xfffffe6e) + 0x20,(int *)this);
  uVar3 = (ulong)uVar1;
  if (uVar1 != uVar2) {
    do {
      uVar4 = uVar3;
      uVar1 = (uint)uVar4;
      uVar2 = FUN_00505ff0(uVar1,(uVar1 & 0xfffffe6e) + 0x20,(int *)this);
      uVar3 = (ulong)uVar2;
    } while (uVar2 != uVar1);
  }
  if ((uVar4 & 1) == 0) {
    return uVar3;
  }
  uVar1 = detail::futexWakeImpl(this,0x7fffffff,1);
  return (ulong)uVar1;
}


// ==== 004433b8  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_shared  size=92

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_shared(folly::SharedMutexToken&) */

SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> * __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_shared(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
             short *param_1)

{
  uint uVar1;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar2;
  
  if ((*param_1 == 2) &&
     (pSVar2 = (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
               FUN_00506050((long)this,0,
                            (long *)(PTR_deferredReaders_00523448 + (ulong)(ushort)param_1[1] * 0x20
                                    )), pSVar2 == this)) {
    return pSVar2;
  }
  uVar1 = unlockSharedInline(this);
  return (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
         (ulong)uVar1;
}


// ==== 00443674  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade  size=116

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_upgrade() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_upgrade(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this
              )

{
  long lVar1;
  uint uVar2;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00506140(-0x20,(int *)this);
  local_2c = uVar2 - 0x20;
  if ((uVar2 & 0xe) != 0) {
    wakeRegisteredWaitersImpl(this,&local_2c,0xe);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044384c  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock  size=76

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_upgrade_and_lock
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00441108(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)this
                       ,0,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00443230  folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared  size=136

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_upgrade_and_lock_shared
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined2 *param_1)

{
  long lVar1;
  uint uVar2;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00506140(0x7e0,(int *)this);
  local_3c = uVar2 + 0x7e0;
  if ((uVar2 & 0xe) != 0) {
    wakeRegisteredWaitersImpl(this,&local_3c,0xe);
  }
  *param_1 = 1;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00441c74  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  size=12

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this)

{
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}


// ==== 00441c80  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  size=96

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault> const*) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ReadHolder *this,
          SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)this =
       param_10;
  *(undefined4 *)(this + 8) = 0;
  if (param_10 !=
      (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)0x0) {
    uVar2 = FUN_00442934(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10
                         ,(undefined2 *)(this + 8),auStack_30,param_12,param_13,param_14,param_15,
                         param_16);
    this = (ReadHolder *)(ulong)uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 00441d28  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  size=92

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault> const&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          ReadHolder *this,
          SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)this =
       param_10;
  *(undefined4 *)(this + 8) = 0;
  uVar2 = FUN_00442934(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       (undefined2 *)(this + 8),auStack_30,param_12,param_13,param_14,param_15,
                       param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00441d84  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  size=24

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::ReadHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 1);
  *param_1 = 0;
  return;
}


// ==== 00441d9c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  size=152

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this_00;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = *param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)this = uVar3;
  *param_1 = 0;
  this_00 = *(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)this
  ;
  uVar2 = FUN_00506140(0x7e0,(int *)this_00);
  local_3c = uVar2 + 0x7e0;
  if ((uVar2 & 0xe) != 0) {
    wakeRegisteredWaitersImpl(this_00,&local_3c,0xe);
  }
  *(undefined2 *)(this + 8) = 1;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00441ebc  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder  size=60

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::ReadHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
ReadHolder(ReadHolder *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)this = uVar1;
  *param_1 = 0;
  unlock_and_lock_shared
            (*(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
              this);
  *(undefined2 *)(this + 8) = 1;
  return;
}


// ==== 00441f20  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::operator=  size=36

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::TEMPNAMEPLACEHOLDERVALUE(folly::SharedMutexImpl<true,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::ReadHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
operator=(ReadHolder *this,undefined8 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)this;
  *(undefined8 *)this = *param_1;
  *param_1 = uVar2;
  uVar1 = *(undefined4 *)(this + 8);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}


// ==== 00441f5c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::unlock  size=96

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::unlock() */

ReadHolder * __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
unlock(ReadHolder *this)

{
  uint uVar1;
  ReadHolder *pRVar2;
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this_00;
  
  this_00 = *(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)this
  ;
  pRVar2 = this;
  if (this_00 !=
      (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)0x0) {
    if ((*(short *)(this + 8) != 2) ||
       (pRVar2 = (ReadHolder *)
                 FUN_00506050((long)this_00,0,
                              (long *)(PTR_deferredReaders_00523450 +
                                      (ulong)*(ushort *)(this + 10) * 0x20)),
       pRVar2 != (ReadHolder *)this_00)) {
      uVar1 = unlockSharedInline(this_00);
      pRVar2 = (ReadHolder *)(ulong)uVar1;
    }
    *(undefined8 *)this = 0;
  }
  return pRVar2;
}


// ==== 00441f44  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::~ReadHolder  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::~ReadHolder() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
~ReadHolder(ReadHolder *this)

{
                    /* try { // try from 00441f4c to 00441f4f has its CatchHandler @ 00441f58 */
  unlock(this);
  return;
}


// ==== 004425dc  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::SharedMutexImpl  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::SharedMutexImpl() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
SharedMutexImpl(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this
               )

{
  *(undefined4 *)this = 0;
  return;
}


// ==== 00442018  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::UpgradeHolder(UpgradeHolder *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 00442020  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  size=88

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>*) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::UpgradeHolder(UpgradeHolder *this,ulong *param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(ulong **)this = param_1;
  if (param_1 != (ulong *)0x0) {
    bVar2 = FUN_00442d7c(param_1);
    this = (UpgradeHolder *)(ulong)bVar2;
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 004420c0  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  size=84

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::UpgradeHolder(UpgradeHolder *this,ulong *param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  *(ulong **)this = param_1;
  bVar2 = FUN_00442d7c(param_1);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 00442114  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::UpgradeHolder(UpgradeHolder *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  *param_1 = 0;
  unlock_and_lock_upgrade
            (*(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
              this);
  return;
}


// ==== 004421b4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder  size=16

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::UpgradeHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::UpgradeHolder(UpgradeHolder *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  *param_1 = 0;
  return;
}


// ==== 004421c4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::operator=  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::TEMPNAMEPLACEHOLDERVALUE(folly::SharedMutexImpl<true,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::operator=(UpgradeHolder *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = *param_1;
  *param_1 = uVar1;
  return;
}


// ==== 004421f0  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::unlock  size=136

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::unlock() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::unlock(UpgradeHolder *this)

{
  long lVar1;
  uint uVar2;
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this_00;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this_00 = *(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)this
  ;
  if (this_00 !=
      (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)0x0) {
    uVar2 = FUN_00506140(-0x20,(int *)this_00);
    local_3c = uVar2 - 0x20;
    if ((uVar2 & 0xe) != 0) {
      wakeRegisteredWaitersImpl(this_00,&local_3c,0xe);
    }
    *(undefined8 *)this = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004421d8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder::~UpgradeHolder  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::UpgradeHolder::~UpgradeHolder() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::UpgradeHolder
::~UpgradeHolder(UpgradeHolder *this)

{
                    /* try { // try from 004421e0 to 004421e3 has its CatchHandler @ 004421ec */
  unlock(this);
  return;
}


// ==== 00442f18  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::canBlock  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::canBlock() */

undefined8
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::
canBlock(void)

{
  return 1;
}


// ==== 00442f20  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::canTimeOut  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::canTimeOut() */

undefined8
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::
canTimeOut(void)

{
  return 0;
}


// ==== 00442f30  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::doWait  size=44

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::doWait(std::__ndk1::atomic<unsigned int>&,
   unsigned int, unsigned int) */

undefined8 __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::
doWait(undefined8 param_1_00,undefined8 param_2,ulong param_3,ulong param_4)

{
  detail::futexWaitImpl(param_2,param_3 & 0xffffffff,(ulong *)0x0,(ulong *)0x0,param_4 & 0xffffffff)
  ;
  return 1;
}


// ==== 00442f28  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::shouldTimeOut  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::shouldTimeOut() */

undefined8
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::
shouldTimeOut(void)

{
  return 0;
}


// ==== 00442f5c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::canBlock  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::canBlock() */

undefined8
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
canBlock(void)

{
  return 0;
}


// ==== 00442f64  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::canTimeOut  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::canTimeOut() */

undefined8
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
canTimeOut(void)

{
  return 1;
}


