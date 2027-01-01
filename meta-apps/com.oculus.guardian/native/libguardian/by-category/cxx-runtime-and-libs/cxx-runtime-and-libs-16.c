// cxx-runtime-and-libs part 16 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00485070  fmt::v8::detail::formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>::formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>  [symbol]
//   00489868  fmt::v8::detail::formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>::formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>  [symbol]
//   004a0b70  fmt::v8::detail::gen_digits_handler::on_digit  [symbol]
//   0048ce04  fmt::v8::detail::iterator_buffer<char*,char,fmt::v8::detail::fixed_buffer_traits>::grow  [symbol]
//   00441c08  fmt::v8::detail::iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>::grow  [symbol]
//   0049ed44  fmt::v8::detail::locale_ref::get<std::__ndk1::locale>  [symbol]
//   0049ed3c  fmt::v8::detail::locale_ref::locale_ref<std::__ndk1::locale>  [symbol]
//   0049fd1c  fmt::v8::detail::normalize<0>  [symbol]
//   0048d178  fmt::v8::detail::parse_chrono_format<char,fmt::v8::detail::tm_format_checker>  [symbol]
//   0048d5a4  fmt::v8::detail::parse_chrono_format<char,fmt::v8::detail::tm_writer<fmt::v8::appender,char>&>  [symbol]
//   004a0b34  fmt::v8::detail::parse_replacement_field<char,fmt::v8::detail::vformat_to<char>(fmt::v8::detail::buffer<char>&,fmt::v8::basic_string_view<char>,fmt::v8::basic_format_args<fmt::v8::basic_format_context<std::__ndk1::conditional<std::is_same<fmt::v8::type_identity<char>::type,char>::value,fmt::v8::appender,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<fmt::v8::type_identity<char>::type>>>::type,fmt::v8::type_identity<char>::type>>,fmt::v8::detail::locale_ref)::format_handler&>(char_const*,char_const*,fmt::v8::detail::vformat_to<char>(fmt::v8::detail::buffer<char>&,fmt::v8::basic_string_view<char>,fmt::v8::basic_format_args<fmt::v8::basic_format_context<std::__ndk1::conditional<std::is_same<fmt::v8::type_identity<char>::type,char>::value,fmt::v8::appender,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<fmt::v8::type_identity<char>::type>>>::type,fmt::v8::type_identity<char>::type>>,fmt::v8::detail::locale_ref)::format_handler&)::id_adapter::operator()  [symbol]
//   0049e044  fmt::v8::detail::print  [symbol]
//   0049d9ec  fmt::v8::detail::report_error  [symbol]
//   0049eefc  fmt::v8::detail::snprintf_float<double>  [symbol]
//   0049f24c  fmt::v8::detail::snprintf_float<long_double>  [symbol]
//   0049ed58  fmt::v8::detail::thousands_sep_impl<char>  [symbol]
//   004a0614  fmt::v8::detail::thousands_sep_impl<wchar_t>  [symbol]
//   0049d8a4  fmt::v8::detail::throw_format_error  [symbol]
//   0048d360  fmt::v8::detail::tm_format_checker::unsupported  [symbol]
//   0048fc00  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::format_tz_name_impl<tm,0>  [symbol]
//   0048e5f0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_12_hour  [symbol]
//   0048ea3c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_12_hour_time  [symbol]
//   0048e598  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_24_hour  [symbol]
//   0048eb7c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_24_hour_time  [symbol]
//   0048e1a0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_abbr_month  [symbol]
//   0048e00c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_abbr_weekday  [symbol]
//   0048ebec  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_am_pm  [symbol]
//   0048def0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_century  [symbol]
//   0048e70c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_datetime  [symbol]
//   0048e43c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_day_of_month  [symbol]
//   0048e494  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_day_of_month_space  [symbol]
//   0048e2d4  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec0_week_of_year  [symbol]
//   0048e0e4  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec0_weekday  [symbol]
//   0048e350  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec1_week_of_year  [symbol]
//   0048e13c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec1_weekday  [symbol]
//   0048e278  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec_month  [symbol]
//   0048e20c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_full_month  [symbol]
//   0048e078  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_full_weekday  [symbol]
//   0048d3b0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_iso_date  [symbol]
//   0048d4dc  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_iso_time  [symbol]
//   0048e3e0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_iso_week_of_year  [symbol]
//   0048e888  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_loc_date  [symbol]
//   0048e8e0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_loc_time  [symbol]
//   0048e65c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_minute  [symbol]
//   0048ecbc  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_offset_year  [symbol]
//   0048e6b4  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_second  [symbol]
//   0048de64  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_short_year  [symbol]
//   0048e938  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_us_date  [symbol]
//   0048de08  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_year  [symbol]
//   0048f90c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::tm_iso_week_of_year  [symbol]
//   0048f75c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::tm_iso_week_year  [symbol]
//   0048f898  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write1  [symbol]
//   0048edc0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write2  [symbol]
//   0048fb20  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write_utc_offset  [symbol]
//   0048ed44  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write_year  [symbol]
//   0048dc9c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write_year_extended  [symbol]
//   0049dd38  fmt::v8::detail::utf8_to_utf16::utf8_to_utf16  [symbol]
//   0040db64  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<Eigen::Matrix<double,3,1,0,3,1>,fmt::v8::detail::fallback_formatter<Eigen::Matrix<double,3,1,0,3,1>,char,void>>  [symbol]
//   0040cf94  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<Eigen::Matrix<double,3,3,0,3,3>,fmt::v8::detail::fallback_formatter<Eigen::Matrix<double,3,3,0,3,3>,char,void>>  [symbol]
//   0040be20  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<Eigen::Matrix<double,4,4,0,4,4>,fmt::v8::detail::fallback_formatter<Eigen::Matrix<double,4,4,0,4,4>,char,void>>  [symbol]
//   0048963c  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<Eigen::Transpose<Eigen::Matrix<double,4,1,0,4,1>>,fmt::v8::detail::fallback_formatter<Eigen::Transpose<Eigen::Matrix<double,4,1,0,4,1>>,char,void>>  [symbol]
//   00484e44  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<Eigen::Transpose<Eigen::Matrix<float,4,1,0,4,1>>,fmt::v8::detail::fallback_formatter<Eigen::Transpose<Eigen::Matrix<float,4,1,0,4,1>>,char,void>>  [symbol]
//   004606a4  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<MrResult,fmt::v8::detail::fallback_formatter<MrResult,char,void>>  [symbol]
//   00465d48  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<MrStructureType,fmt::v8::detail::fallback_formatter<MrStructureType,char,void>>  [symbol]
//   0041a4c0  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>  [symbol]
//   0041a2b4  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>  [symbol]
//   00412460  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<OVR::Guardian::RoomEntityData,fmt::v8::formatter<OVR::Guardian::RoomEntityData,char,void>>  [symbol]
//   00406250  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<OVR::Guardian::SpatialAnchor,fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>>  [symbol]
//   00412330  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<OVR::Guardian::SurfaceData,fmt::v8::formatter<OVR::Guardian::SurfaceData,char,void>>  [symbol]
//   00401cd8  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<XrResult,fmt::v8::detail::fallback_formatter<XrResult,char,void>>  [symbol]
//   00416214  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<XrStructureType,fmt::v8::detail::fallback_formatter<XrStructureType,char,void>>  [symbol]
//   0041af90  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>  [symbol]
//   0048296c  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<mr::HandleDataType,fmt::v8::formatter<mr::HandleDataType,char,void>>  [symbol]
//   00406074  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>  [symbol]
//   0041fa08  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,fmt::v8::detail::fallback_formatter<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,char,void>>  [symbol]
//   0048ce5c  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<tm,fmt::v8::formatter<tm,char,void>>  [symbol]
//   0049fc64  fmt::v8::detail::write<char,fmt::v8::appender,unsigned_long,0>  [symbol]
//   0049df8c  fmt::v8::detail::write<char,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>  [symbol]
//   0048f5fc  fmt::v8::detail::write_codecvt<char32_t>  [symbol]
//   0048cd30  fmt::v8::format_error::format_error  [symbol]
//   0048ef60  fmt::v8::format_error::format_error  [symbol]

// ==== 00485070  fmt::v8::detail::formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>::formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>  size=432

/* void fmt::v8::detail::format_value<char, Eigen::Transpose<Eigen::Matrix<float, 4, 1, 0, 4, 1> >
   >(fmt::v8::detail::buffer<char>&, Eigen::Transpose<Eigen::Matrix<float, 4, 1, 0, 4, 1> > const&,
   fmt::v8::detail::locale_ref) */

void __thiscall
fmt::v8::detail::formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>::
formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>
          (formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>> *this,
          undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 *param_9,undefined8 *param_10,long param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar9 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  locale alStack_158 [8];
  locale alStack_150 [8];
  undefined *local_148;
  undefined *apuStack_140 [3];
  uint auStack_128 [2];
  undefined8 local_120 [13];
  undefined8 local_b8;
  undefined4 local_b0;
  LogStreamBuf_vftable *local_a8 [8];
  formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>> *local_68;
  undefined8 local_60;
  locale alStack_58 [8];
  locale alStack_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar4 = param_1_00._8_8_;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::
  basic_streambuf<char,std::__ndk1::char_traits<char>>
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_a8,param_1_00._0_8_,
             param_1_00._8_8_,param_2_00,param_3,param_4,param_5,param_6);
  local_a8[0] = (LogStreamBuf_vftable *)(PTR_vtable_005230a0 + 0x10);
  local_148 = PTR_vtable_00523010 + 0x18;
  apuStack_140[0] = PTR_vtable_00523010 + 0x40;
                    /* try { // try from 004850dc to 004850e7 has its CatchHandler @ 0048522c */
  local_68 = this;
  auVar9 = std::__ndk1::ios_base::init
                     (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ios_base *)apuStack_140
                      ,(long)local_a8,uVar4,param_2_00,param_3,param_4,param_5,param_6);
  local_b8 = 0;
  local_b0 = 0xffffffff;
  if (param_1_00._8_8_ != 0) {
    lVar7 = *(long *)(local_148 + -0x18);
                    /* try { // try from 00485100 to 0048510b has its CatchHandler @ 00485228 */
    locale_ref::get<std::__ndk1::locale>
              (alStack_158,auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_60,extraout_x1,
               uVar4,param_2_00,param_3,param_4,param_5,param_6);
    lVar5 = (long)apuStack_140 + lVar7 + -8;
                    /* try { // try from 00485114 to 0048511f has its CatchHandler @ 00485220 */
    std::__ndk1::ios_base::getloc(alStack_150,lVar5);
                    /* try { // try from 00485120 to 00485153 has its CatchHandler @ 0048523c */
    std::__ndk1::ios_base::imbue(alStack_50,lVar5,(undefined8 *)alStack_158);
    std::__ndk1::locale::~locale(alStack_50);
    plVar8 = *(long **)((long)local_120 + lVar7);
    if (plVar8 != (long *)0x0) {
      (**(code **)(*plVar8 + 0x10))(plVar8,alStack_158);
      std::__ndk1::locale::locale(alStack_58,(undefined8 *)(plVar8 + 1));
      std::__ndk1::locale::operator=((locale *)(plVar8 + 1),(undefined8 *)alStack_158);
      std::__ndk1::locale::~locale(alStack_58);
    }
    std::__ndk1::locale::~locale(alStack_150);
    std::__ndk1::locale::~locale(alStack_158);
    auVar9 = extraout_q0_00;
  }
                    /* try { // try from 00485188 to 004851d3 has its CatchHandler @ 00485254 */
  Eigen::operator<<(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                    (basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_148,
                    (undefined8 *)param_1_00._0_8_,uVar4,param_2_00,param_3,param_4,param_5,param_6)
  ;
  lVar5 = *(long *)(local_148 + -0x18);
  *(undefined4 *)((long)auStack_128 + lVar5 + 4) = 5;
  std::__ndk1::ios_base::clear
            (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (ios_base *)((long)apuStack_140 + lVar5 + -8),
             (ulong)*(uint *)((long)auStack_128 + lVar5),uVar4,param_2_00,param_3,param_4,param_5,
             param_6);
  uVar1 = (this->data).offset_0x8;
  uVar6 = (this->data).offset_0x10;
  if (uVar6 < uVar1) {
    (*this->vftablePtr->
      ~formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>)(this);
    uVar6 = (this->data).offset_0x10;
  }
  if (uVar1 <= uVar6) {
    uVar6 = uVar1;
  }
  (this->data).offset_0x8 = uVar6;
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_148);
  bVar3 = google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)local_a8);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar3);
}


// ==== 00489868  fmt::v8::detail::formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>::formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>  size=432

/* void fmt::v8::detail::format_value<char, Eigen::Transpose<Eigen::Matrix<double, 4, 1, 0, 4, 1> >
   >(fmt::v8::detail::buffer<char>&, Eigen::Transpose<Eigen::Matrix<double, 4, 1, 0, 4, 1> > const&,
   fmt::v8::detail::locale_ref) */

void __thiscall
fmt::v8::detail::formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>::
formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>
          (formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>> *this,
          undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,long *param_10,long param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar10 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  locale alStack_158 [8];
  locale alStack_150 [8];
  undefined *local_148;
  undefined *apuStack_140 [3];
  uint auStack_128 [2];
  undefined8 local_120 [13];
  undefined8 local_b8;
  undefined4 local_b0;
  LogStreamBuf_vftable *local_a8 [8];
  formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>> *local_68;
  undefined8 local_60;
  locale alStack_58 [8];
  locale alStack_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = param_1_00._8_8_;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::
  basic_streambuf<char,std::__ndk1::char_traits<char>>
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_a8,param_1_00._0_8_,
             param_1_00._8_8_,param_2_00._0_8_,param_2_00._8_8_,param_3,param_4,param_5);
  local_a8[0] = (LogStreamBuf_vftable *)(PTR_vtable_005230a0 + 0x10);
  local_148 = PTR_vtable_00523010 + 0x18;
  apuStack_140[0] = PTR_vtable_00523010 + 0x40;
                    /* try { // try from 004898d4 to 004898df has its CatchHandler @ 00489a24 */
  local_68 = this;
  auVar10 = std::__ndk1::ios_base::init
                      (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (ios_base *)apuStack_140,(long)local_a8,uVar5,param_2_00._0_8_,
                       param_2_00._8_8_,param_3,param_4,param_5);
  local_b8 = 0;
  local_b0 = 0xffffffff;
  if (param_1_00._8_8_ != 0) {
    lVar8 = *(long *)(local_148 + -0x18);
                    /* try { // try from 004898f8 to 00489903 has its CatchHandler @ 00489a20 */
    locale_ref::get<std::__ndk1::locale>
              (alStack_158,auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_60,extraout_x1,
               uVar5,param_2_00._0_8_,param_2_00._8_8_,param_3,param_4,param_5);
    lVar6 = (long)apuStack_140 + lVar8 + -8;
                    /* try { // try from 0048990c to 00489917 has its CatchHandler @ 00489a18 */
    std::__ndk1::ios_base::getloc(alStack_150,lVar6);
                    /* try { // try from 00489918 to 0048994b has its CatchHandler @ 00489a34 */
    std::__ndk1::ios_base::imbue(alStack_50,lVar6,(undefined8 *)alStack_158);
    std::__ndk1::locale::~locale(alStack_50);
    plVar9 = *(long **)((long)local_120 + lVar8);
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 0x10))(plVar9,alStack_158);
      std::__ndk1::locale::locale(alStack_58,(undefined8 *)(plVar9 + 1));
      std::__ndk1::locale::operator=((locale *)(plVar9 + 1),(undefined8 *)alStack_158);
      std::__ndk1::locale::~locale(alStack_58);
    }
    std::__ndk1::locale::~locale(alStack_150);
    std::__ndk1::locale::~locale(alStack_158);
    auVar10 = extraout_q0_00;
  }
                    /* try { // try from 00489980 to 004899cb has its CatchHandler @ 00489a4c */
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  Eigen::operator<<(auVar10,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                    (basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_148,
                    (long *)param_1_00._0_8_,uVar5,param_2_00._0_8_,param_2_00._8_8_,param_3,param_4
                    ,param_5);
  lVar6 = *(long *)(local_148 + -0x18);
  *(undefined4 *)((long)auStack_128 + lVar6 + 4) = 5;
  std::__ndk1::ios_base::clear
            (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (ios_base *)((long)apuStack_140 + lVar6 + -8),
             (ulong)*(uint *)((long)auStack_128 + lVar6),uVar5,param_2_00._0_8_,param_2_00._8_8_,
             param_3,param_4,param_5);
  uVar1 = (this->data).offset_0x8;
  uVar7 = (this->data).offset_0x10;
  if (uVar7 < uVar1) {
    (*this->vftablePtr->
      ~formatbuf<std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>>)(this);
    uVar7 = (this->data).offset_0x10;
  }
  if (uVar1 <= uVar7) {
    uVar7 = uVar1;
  }
  (this->data).offset_0x8 = uVar7;
  std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
            ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_148);
  bVar4 = google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)local_a8);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar4);
}


// ==== 004a0b70  fmt::v8::detail::gen_digits_handler::on_digit  size=320

/* fmt::v8::detail::gen_digits_handler::on_digit(char, unsigned long, unsigned long, unsigned long,
   bool) */

undefined4 __thiscall
fmt::v8::detail::gen_digits_handler::on_digit
          (gen_digits_handler *this,undefined1 param_1,ulong param_2,ulong param_3,ulong param_4,
          uint param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  long lVar5;
  
  iVar2 = *(int *)(this + 8);
  *(int *)(this + 8) = iVar2 + 1;
  *(undefined1 *)(*(long *)this + (long)iVar2) = param_1;
  if ((param_4 < param_3) || ((param_5 & 1) != 0)) {
    if (*(int *)(this + 8) < *(int *)(this + 0xc)) {
      return 0;
    }
    if ((param_5 & 1) == 0) {
      if (param_2 <= param_4) {
        return 2;
      }
      if (param_2 - param_4 <= param_4) {
        return 2;
      }
    }
    if ((param_2 - param_3 < param_3) || (param_2 + param_3 * -2 < param_4 << 1)) {
      if ((param_3 < param_4) || (param_3 - param_4 < param_2 - (param_3 - param_4)))
      goto LAB_004a0b90;
      lVar4 = (long)*(int *)(this + 8) + *(long *)this;
      *(char *)(lVar4 + -1) = *(char *)(lVar4 + -1) + '\x01';
      uVar1 = *(uint *)(this + 8);
      if (1 < (int)uVar1) {
        lVar4 = (ulong)uVar1 + 1;
        lVar5 = (long)(int)uVar1;
        do {
          if (*(byte *)(*(long *)this + lVar5 + -1) < 0x3a) break;
          *(undefined1 *)(*(long *)this + lVar5 + -1) = 0x30;
          uVar1 = (int)lVar5 - 2;
          lVar4 = lVar4 + -1;
          lVar5 = lVar5 + -1;
          *(char *)(*(long *)this + (ulong)uVar1) = *(char *)(*(long *)this + (ulong)uVar1) + '\x01'
          ;
        } while (2 < lVar4);
      }
      if ('9' < **(char **)this) {
        **(char **)this = '1';
        if (this[0x14] == (gen_digits_handler)0x0) {
          *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
        }
        else {
          iVar2 = *(int *)(this + 8);
          *(int *)(this + 8) = iVar2 + 1;
          *(undefined1 *)(*(long *)this + (long)iVar2) = 0x30;
        }
      }
    }
    uVar3 = 1;
  }
  else {
LAB_004a0b90:
    uVar3 = 2;
  }
  return uVar3;
}


// ==== 0048ce04  fmt::v8::detail::iterator_buffer<char*,char,fmt::v8::detail::fixed_buffer_traits>::grow  size=88

/* fmt::v8::detail::iterator_buffer<char*, char,
   fmt::v8::detail::fixed_buffer_traits>::grow(unsigned long) */

void fmt::v8::detail::iterator_buffer<char*,char,fmt::v8::detail::fixed_buffer_traits>::grow
               (long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  
  uVar2 = *(ulong *)(param_1 + 0x10);
  if (uVar2 == *(ulong *)(param_1 + 0x18)) {
    uVar3 = *(ulong *)(param_1 + 0x20);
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
      *(long *)(param_1 + 8) = param_1 + 0x38;
      *(ulong *)(param_1 + 0x30) = lVar4 + uVar2;
      *(undefined8 *)(param_1 + 0x18) = 0x100;
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}


// ==== 00441c08  fmt::v8::detail::iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>::grow  size=108

/* fmt::v8::detail::iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,
   500ul, std::__ndk1::allocator<char> > >, char, fmt::v8::detail::buffer_traits>::grow(unsigned
   long) */

void __thiscall
fmt::v8::detail::
iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>
::grow(iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>
       *this,ulong param_1)

{
  grow *pgVar1;
  iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>_vftable
  *piVar2;
  
  piVar2 = this[4].vftablePtr;
  pgVar1 = piVar2[3].grow;
  if (pgVar1 < param_1) {
    (**(code **)piVar2->grow)(piVar2,param_1);
    pgVar1 = piVar2[3].grow;
  }
  if (param_1 <= pgVar1) {
    pgVar1 = (grow *)param_1;
  }
  piVar2[2].grow = pgVar1;
  piVar2 = (iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>_vftable
            *)this[4].vftablePtr[1].grow;
  this[3].vftablePtr =
       (iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>_vftable
        *)param_1;
  this[1].vftablePtr = piVar2;
  return;
}


// ==== 0049ed44  fmt::v8::detail::locale_ref::get<std::__ndk1::locale>  size=20

/* std::__ndk1::locale fmt::v8::detail::locale_ref::get<std::__ndk1::locale>() const */

void fmt::v8::detail::locale_ref::get<std::__ndk1::locale>
               (locale *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
               undefined8 param_17)

{
  if ((undefined8 *)*param_10 != (undefined8 *)0x0) {
    std::__ndk1::locale::locale(param_1,(undefined8 *)*param_10);
    return;
  }
  std::__ndk1::locale::locale
            (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,0,param_12,
             param_13,param_14,param_15,param_16,param_17);
  return;
}


// ==== 0049ed3c  fmt::v8::detail::locale_ref::locale_ref<std::__ndk1::locale>  size=8

/* fmt::v8::detail::locale_ref::locale_ref<std::__ndk1::locale>(std::__ndk1::locale const&) */

void __thiscall
fmt::v8::detail::locale_ref::locale_ref<std::__ndk1::locale>(locale_ref *this,undefined8 param_1)

{
  *(undefined8 *)this = param_1;
  return;
}


// ==== 0049fd1c  fmt::v8::detail::normalize<0>  size=64

/* fmt::v8::detail::fp fmt::v8::detail::normalize<0>(fmt::v8::detail::fp) */

undefined1  [16] __thiscall fmt::v8::detail::normalize<0>(detail *this,ulong param_1)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  
  if (((ulong)this >> 0x34 & 1) == 0) {
    uVar1 = (LZCOUNT((ulong)this & 0xfffffffffffff) | 0xffffffffffffffc0U) + 0x35;
    this = (detail *)((long)this << (uVar1 & 0x3f));
    do {
      uVar1 = uVar1 - 1;
      param_1 = (ulong)((int)param_1 - 1) | param_1 & 0xffffffff00000000;
    } while (uVar1 != 0);
  }
  auVar2._0_8_ = (long)this << 0xb;
  auVar2._8_8_ = (ulong)((int)param_1 - 0xb) | param_1 & 0xffffffff00000000;
  return auVar2;
}


// ==== 0048d178  fmt::v8::detail::parse_chrono_format<char,fmt::v8::detail::tm_format_checker>  size=448

/* char const* fmt::v8::detail::parse_chrono_format<char, fmt::v8::detail::tm_format_checker>(char
   const*, char const*, fmt::v8::detail::tm_format_checker&&) */

char * fmt::v8::detail::parse_chrono_format<char,fmt::v8::detail::tm_format_checker>
                 (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,char *param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  char *pcVar1;
  format_error *this;
  char *extraout_x1;
  char *pcVar2;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar3 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  
  pcVar1 = param_9;
  if (param_9 != param_10) {
    do {
      if (*pcVar1 == '%') {
        if (pcVar1 + 1 == param_10) {
          this = (format_error *)
                 __cxa_allocate_exception
                           (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0048d280 to 0048d28b has its CatchHandler @ 0048d34c */
          format_error::format_error
                    (extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this,
                     "invalid format",param_11,param_12,param_13,param_14,param_15,param_16);
          auVar3 = extraout_q0_00;
          goto LAB_0048d28c;
        }
        if (0x55 < (int)pcVar1[1] - 0x25U) goto switchD_0048d1fc_caseD_26;
        pcVar2 = pcVar1 + 2;
        switch((int)pcVar1[1]) {
        case 0x25:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x46:
        case 0x47:
        case 0x48:
        case 0x49:
        case 0x4d:
        case 0x52:
        case 0x53:
        case 0x54:
        case 0x55:
        case 0x56:
        case 0x57:
        case 0x58:
        case 0x59:
        case 0x5a:
        case 0x61:
        case 0x62:
        case 99:
        case 100:
        case 0x65:
        case 0x67:
        case 0x68:
        case 0x6a:
        case 0x6d:
        case 0x6e:
        case 0x70:
        case 0x72:
        case 0x74:
        case 0x75:
        case 0x77:
        case 0x78:
        case 0x79:
        case 0x7a:
          goto switchD_0048d1fc_caseD_25;
        case 0x45:
          if (pcVar2 == param_10) {
            this = (format_error *)
                   __cxa_allocate_exception
                             (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0048d2f0 to 0048d2fb has its CatchHandler @ 0048d340 */
            format_error::format_error
                      (extraout_q0_05,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                       this,"invalid format",param_11,param_12,param_13,param_14,param_15,param_16);
            auVar3 = extraout_q0_06;
            goto LAB_0048d28c;
          }
          if ((0x36 < (int)pcVar1[2] - 0x43U) ||
             ((1L << ((ulong)((int)pcVar1[2] - 0x43U) & 0x3f) & 0x60000100600001U) == 0)) {
            this = (format_error *)
                   __cxa_allocate_exception
                             (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0048d30c to 0048d317 has its CatchHandler @ 0048d33c */
            format_error::format_error
                      (extraout_q0_07,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                       this,"invalid format",param_11,param_12,param_13,param_14,param_15,param_16);
            auVar3 = extraout_q0_08;
            goto LAB_0048d28c;
          }
          break;
        case 0x4f:
          if (pcVar2 == param_10) {
            this = (format_error *)
                   __cxa_allocate_exception
                             (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0048d2d4 to 0048d2df has its CatchHandler @ 0048d344 */
            format_error::format_error
                      (extraout_q0_03,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                       this,"invalid format",param_11,param_12,param_13,param_14,param_15,param_16);
            auVar3 = extraout_q0_04;
            goto LAB_0048d28c;
          }
          if ((0x31 < (int)pcVar1[2] - 0x48U) ||
             ((1L << ((ulong)((int)pcVar1[2] - 0x48U) & 0x3f) & 0x2a0203000e823U) == 0)) {
            this = (format_error *)
                   __cxa_allocate_exception
                             (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0048d328 to 0048d333 has its CatchHandler @ 0048d338 */
            format_error::format_error
                      (extraout_q0_09,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                       this,"invalid format",param_11,param_12,param_13,param_14,param_15,param_16);
            auVar3 = extraout_q0_10;
            goto LAB_0048d28c;
          }
          break;
        case 0x51:
        case 0x71:
          tm_format_checker::unsupported
                    (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                     param_11,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
          param_10 = extraout_x1;
        default:
switchD_0048d1fc_caseD_26:
          this = (format_error *)
                 __cxa_allocate_exception
                           (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0048d2b8 to 0048d2c3 has its CatchHandler @ 0048d348 */
          format_error::format_error
                    (extraout_q0_01,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                     this,"invalid format",param_11,param_12,param_13,param_14,param_15,param_16);
          auVar3 = extraout_q0_02;
LAB_0048d28c:
                    /* WARNING: Subroutine does not return */
          __cxa_throw(auVar3,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                      (long)this,PTR_typeinfo_005240c8,PTR__format_error_005240d0,param_12,param_13,
                      param_14,param_15,param_16);
        }
        pcVar2 = pcVar1 + 3;
      }
      else {
        if (*pcVar1 == '}') {
          return pcVar1;
        }
        pcVar2 = pcVar1 + 1;
      }
switchD_0048d1fc_caseD_25:
      param_9 = param_10;
      pcVar1 = pcVar2;
    } while (pcVar2 != param_10);
  }
  return param_9;
}


// ==== 0048d5a4  fmt::v8::detail::parse_chrono_format<char,fmt::v8::detail::tm_writer<fmt::v8::appender,char>&>  size=1744

/* char const* fmt::v8::detail::parse_chrono_format<char,
   fmt::v8::detail::tm_writer<fmt::v8::appender, char>&>(char const*, char const*,
   fmt::v8::detail::tm_writer<fmt::v8::appender, char>&) */

tm_writer<fmt::v8::appender,char> *
fmt::v8::detail::parse_chrono_format<char,fmt::v8::detail::tm_writer<fmt::v8::appender,char>&>
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *param_9,tm_writer<fmt::v8::appender,char> *param_10,
          tm_writer<fmt::v8::appender,char> *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  tm_writer<fmt::v8::appender,char> tVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  format_error *this;
  int iVar8;
  tm_writer<fmt::v8::appender,char> *ptVar9;
  tm_writer<fmt::v8::appender,char> *ptVar10;
  long lVar11;
  tm_writer<fmt::v8::appender,char> *ptVar12;
  undefined8 *puVar13;
  tm_writer<fmt::v8::appender,char> *ptVar14;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  tm_writer<fmt::v8::appender,char> local_70 [4];
  tm_writer<fmt::v8::appender,char> local_6c [4];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  ptVar9 = param_9;
  if (param_9 != param_10) {
    ptVar10 = param_11;
    ptVar14 = param_9;
    do {
      if (*ptVar14 != (tm_writer<fmt::v8::appender,char>)0x25) {
        ptVar9 = ptVar14;
        if (*ptVar14 != (tm_writer<fmt::v8::appender,char>)0x7d) {
          ptVar12 = ptVar14 + 1;
          goto switchD_0048d66c_caseD_51;
        }
        break;
      }
      if (param_9 != ptVar14) {
        puVar13 = *(undefined8 **)(param_11 + 0x10);
        ptVar10 = ptVar14;
        param_1_00 = FUN_0031c7dc(puVar13,param_9,ptVar14);
        *(undefined8 **)(param_11 + 0x10) = puVar13;
      }
      ptVar9 = ptVar14 + 1;
      if (ptVar9 == param_10) {
        this = (format_error *)
               __cxa_allocate_exception
                         (0x10,ptVar9,ptVar10,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0048dbc0 to 0048dbcb has its CatchHandler @ 0048dc88 */
        format_error::format_error
                  (extraout_q0_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this
                   ,"invalid format",ptVar10,param_12,param_13,param_14,param_15,param_16);
        auVar15 = extraout_q0_01;
        goto LAB_0048dbcc;
      }
      if (0x55 < (int)(char)ptVar14[1] - 0x25U) {
switchD_0048d66c_caseD_26:
        this = (format_error *)
               __cxa_allocate_exception
                         (0x10,ptVar9,ptVar10,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0048dc28 to 0048dc33 has its CatchHandler @ 0048dc7c */
        format_error::format_error
                  (extraout_q0_06,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,this
                   ,"invalid format",ptVar10,param_12,param_13,param_14,param_15,param_16);
        auVar15 = extraout_q0_07;
LAB_0048dbcc:
                    /* WARNING: Subroutine does not return */
        __cxa_throw(auVar15,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,(long)this
                    ,PTR_typeinfo_005240c8,PTR__format_error_005240d0,param_12,param_13,param_14,
                    param_15,param_16);
      }
      ptVar12 = ptVar14 + 2;
      param_9 = ptVar12;
      switch((int)(char)ptVar14[1]) {
      case 0x25:
        puVar13 = *(undefined8 **)(param_11 + 0x10);
        ptVar10 = ptVar12;
        goto LAB_0048d9a0;
      default:
        goto switchD_0048d66c_caseD_26;
      case 0x41:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_full_weekday
                               (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,param_11);
        break;
      case 0x42:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_full_month
                               (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,param_11);
        break;
      case 0x43:
        iVar8 = 0;
LAB_0048d8dc:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_century
                               (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,param_11,iVar8);
        param_9 = ptVar12;
        break;
      case 0x44:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_us_date(param_11);
        break;
      case 0x45:
        if (ptVar12 == param_10) {
          this = (format_error *)
                 __cxa_allocate_exception
                           (0x10,ptVar9,ptVar10,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0048dc0c to 0048dc17 has its CatchHandler @ 0048dc80 */
          format_error::format_error
                    (extraout_q0_04,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                     this,"invalid format",ptVar10,param_12,param_13,param_14,param_15,param_16);
          auVar15 = extraout_q0_05;
          goto LAB_0048dbcc;
        }
        tVar4 = ptVar14[2];
        ptVar12 = ptVar14 + 3;
        param_9 = ptVar12;
        if ((char)tVar4 < 'c') {
          if (tVar4 == (tm_writer<fmt::v8::appender,char>)0x43) {
            iVar8 = 1;
            goto LAB_0048d8dc;
          }
          if (tVar4 == (tm_writer<fmt::v8::appender,char>)0x58) {
            iVar8 = 1;
            goto LAB_0048d748;
          }
          if (tVar4 != (tm_writer<fmt::v8::appender,char>)0x59) {
LAB_0048dc38:
            this = (format_error *)
                   __cxa_allocate_exception
                             (0x10,ptVar9,ptVar10,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0048dc44 to 0048dc4f has its CatchHandler @ 0048dc78 */
            format_error::format_error
                      (extraout_q0_08,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                       this,"invalid format",ptVar10,param_12,param_13,param_14,param_15,param_16);
            auVar15 = extraout_q0_09;
            goto LAB_0048dbcc;
          }
          param_1_00 = tm_writer<fmt::v8::appender,char>::on_year
                                 (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                  param_8,param_11,1);
        }
        else {
          if (tVar4 == (tm_writer<fmt::v8::appender,char>)0x63) {
            iVar8 = 1;
            goto LAB_0048d880;
          }
          if (tVar4 == (tm_writer<fmt::v8::appender,char>)0x78) {
            iVar8 = 1;
            goto LAB_0048d6bc;
          }
          if (tVar4 != (tm_writer<fmt::v8::appender,char>)0x79) goto LAB_0048dc38;
          param_1_00 = tm_writer<fmt::v8::appender,char>::on_offset_year
                                 (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                  param_8,param_11);
        }
        break;
      case 0x46:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_iso_date(param_11);
        break;
      case 0x47:
        uVar7 = tm_writer<fmt::v8::appender,char>::tm_iso_week_year(param_11);
        goto LAB_0048d83c;
      case 0x48:
        uVar6 = *(uint *)(*(long *)(param_11 + 0x18) + 8);
        goto LAB_0048d9d8;
      case 0x49:
        uVar3 = *(uint *)(*(long *)(param_11 + 0x18) + 8);
        if (0xb < (int)uVar3) {
          uVar3 = uVar3 - 0xc;
        }
        uVar6 = 0xc;
        if (uVar3 != 0) {
          uVar6 = uVar3;
        }
        goto LAB_0048d9d8;
      case 0x4d:
        uVar6 = *(uint *)(*(long *)(param_11 + 0x18) + 4);
        goto LAB_0048d9d8;
      case 0x4f:
        if (ptVar12 == param_10) {
          this = (format_error *)
                 __cxa_allocate_exception
                           (0x10,ptVar9,ptVar10,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0048dbf0 to 0048dbfb has its CatchHandler @ 0048dc84 */
          format_error::format_error
                    (extraout_q0_02,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                     this,"invalid format",ptVar10,param_12,param_13,param_14,param_15,param_16);
          auVar15 = extraout_q0_03;
          goto LAB_0048dbcc;
        }
        tVar4 = ptVar14[2];
        ptVar12 = ptVar14 + 3;
        iVar8 = (int)(char)tVar4;
        param_9 = ptVar12;
        if ((char)tVar4 < 'd') {
          switch(iVar8) {
          case 0x48:
            param_1_00 = tm_writer<fmt::v8::appender,char>::on_24_hour
                                   (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7
                                    ,param_8,param_11,1);
            break;
          case 0x49:
            param_1_00 = tm_writer<fmt::v8::appender,char>::on_12_hour
                                   (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7
                                    ,param_8,param_11,1);
            break;
          default:
switchD_0048d7ec_caseD_4a:
            this = (format_error *)
                   __cxa_allocate_exception
                             (0x10,ptVar9,ptVar10,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0048dc60 to 0048dc6b has its CatchHandler @ 0048dc74 */
            format_error::format_error
                      (extraout_q0_10,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                       this,"invalid format",ptVar10,param_12,param_13,param_14,param_15,param_16);
            auVar15 = extraout_q0_11;
            goto LAB_0048dbcc;
          case 0x4d:
            param_1_00 = tm_writer<fmt::v8::appender,char>::on_minute
                                   (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7
                                    ,param_8,param_11,1);
            break;
          case 0x53:
            param_1_00 = tm_writer<fmt::v8::appender,char>::on_second
                                   (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7
                                    ,param_8,param_11,1);
            break;
          case 0x55:
            param_1_00 = tm_writer<fmt::v8::appender,char>::on_dec0_week_of_year
                                   (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7
                                    ,param_8,param_11,1);
            break;
          case 0x56:
            param_1_00 = tm_writer<fmt::v8::appender,char>::on_iso_week_of_year
                                   (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7
                                    ,param_8,param_11,1);
            break;
          case 0x57:
            param_1_00 = tm_writer<fmt::v8::appender,char>::on_dec1_week_of_year
                                   (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7
                                    ,param_8,param_11,1);
          }
        }
        else if ((char)tVar4 < 'u') {
          if (tVar4 == (tm_writer<fmt::v8::appender,char>)0x64) {
            param_1_00 = tm_writer<fmt::v8::appender,char>::on_day_of_month
                                   (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7
                                    ,param_8,param_11,1);
          }
          else {
            if (iVar8 == 0x65) {
              iVar8 = 1;
              goto LAB_0048d8ec;
            }
            if (iVar8 != 0x6d) goto switchD_0048d7ec_caseD_4a;
            param_1_00 = tm_writer<fmt::v8::appender,char>::on_dec_month
                                   (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7
                                    ,param_8,param_11,1);
          }
        }
        else if (tVar4 == (tm_writer<fmt::v8::appender,char>)0x75) {
          param_1_00 = tm_writer<fmt::v8::appender,char>::on_dec1_weekday
                                 (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                  param_8,param_11,1);
        }
        else if (tVar4 == (tm_writer<fmt::v8::appender,char>)0x77) {
          param_1_00 = tm_writer<fmt::v8::appender,char>::on_dec0_weekday
                                 (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                  param_8,param_11,1);
        }
        else {
          if (tVar4 != (tm_writer<fmt::v8::appender,char>)0x79) goto switchD_0048d7ec_caseD_4a;
          param_1_00 = tm_writer<fmt::v8::appender,char>::on_short_year
                                 (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                  param_8,param_11,1);
        }
        break;
      case 0x51:
      case 0x71:
        break;
      case 0x52:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_24_hour_time(param_11);
        break;
      case 0x53:
        uVar6 = **(uint **)(param_11 + 0x18);
        goto LAB_0048d9d8;
      case 0x54:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_iso_time(param_11);
        break;
      case 0x55:
        iVar8 = *(int *)(*(long *)(param_11 + 0x18) + 0x1c) -
                *(int *)(*(long *)(param_11 + 0x18) + 0x18);
        goto LAB_0048d80c;
      case 0x56:
        uVar6 = tm_writer<fmt::v8::appender,char>::tm_iso_week_of_year(param_11);
        goto LAB_0048d9d8;
      case 0x57:
        iVar2 = *(int *)(*(long *)(param_11 + 0x18) + 0x18);
        iVar8 = -6;
        if (iVar2 != 0) {
          iVar8 = 1 - iVar2;
        }
        iVar8 = *(int *)(*(long *)(param_11 + 0x18) + 0x1c) + iVar8;
LAB_0048d80c:
        uVar6 = (iVar8 + 7) / 7;
        goto LAB_0048d9d8;
      case 0x58:
        iVar8 = 0;
LAB_0048d748:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_loc_time
                               (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,param_11,iVar8);
        param_9 = ptVar12;
        break;
      case 0x59:
        uVar7 = (long)*(int *)(*(long *)(param_11 + 0x18) + 0x14) + 0x76c;
LAB_0048d83c:
        param_1_00 = tm_writer<fmt::v8::appender,char>::write_year(param_11,uVar7);
        break;
      case 0x5a:
        tm_writer<fmt::v8::appender,char>::format_tz_name_impl<tm,0>
                  (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,param_11
                   ,*(long *)(param_11 + 0x18),ptVar10,param_12,param_13,param_14,param_15,param_16)
        ;
        param_1_00 = extraout_q0;
        break;
      case 0x61:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_abbr_weekday
                               (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,param_11);
        break;
      case 0x62:
      case 0x68:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_abbr_month
                               (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,param_11);
        break;
      case 99:
        iVar8 = 0;
LAB_0048d880:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_datetime
                               (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,param_11,iVar8);
        param_9 = ptVar12;
        break;
      case 100:
        uVar6 = *(uint *)(*(long *)(param_11 + 0x18) + 0xc);
        goto LAB_0048d9d8;
      case 0x65:
        iVar8 = 0;
LAB_0048d8ec:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_day_of_month_space
                               (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,param_11,iVar8);
        param_9 = ptVar12;
        break;
      case 0x67:
        lVar11 = tm_writer<fmt::v8::appender,char>::tm_iso_week_year(param_11);
        goto LAB_0048d97c;
      case 0x6a:
        iVar8 = *(int *)(*(long *)(param_11 + 0x18) + 0x1c) + 1;
        tm_writer<fmt::v8::appender,char>::write1(param_11,iVar8 / 100);
        uVar6 = iVar8 % 100;
        goto LAB_0048d9d8;
      case 0x6d:
        uVar6 = *(int *)(*(long *)(param_11 + 0x18) + 0x10) + 1;
        goto LAB_0048d9d8;
      case 0x6e:
        local_6c[0] = (tm_writer<fmt::v8::appender,char>)0xa;
        puVar13 = *(undefined8 **)(param_11 + 0x10);
        ptVar9 = local_6c;
        ptVar10 = (tm_writer<fmt::v8::appender,char> *)((ulong)local_6c | 1);
        goto LAB_0048d9a0;
      case 0x70:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_am_pm
                               (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,param_11);
        break;
      case 0x72:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_12_hour_time
                               (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,param_11);
        break;
      case 0x74:
        local_70[0] = (tm_writer<fmt::v8::appender,char>)0x9;
        puVar13 = *(undefined8 **)(param_11 + 0x10);
        ptVar9 = local_70;
        ptVar10 = (tm_writer<fmt::v8::appender,char> *)((ulong)local_70 | 1);
LAB_0048d9a0:
        param_1_00 = FUN_0031c7dc(puVar13,ptVar9,ptVar10);
        *(undefined8 **)(param_11 + 0x10) = puVar13;
        break;
      case 0x75:
        uVar6 = 7;
        if (*(uint *)(*(long *)(param_11 + 0x18) + 0x18) != 0) {
          uVar6 = *(uint *)(*(long *)(param_11 + 0x18) + 0x18);
        }
        goto LAB_0048d714;
      case 0x77:
        uVar6 = *(uint *)(*(long *)(param_11 + 0x18) + 0x18);
LAB_0048d714:
        param_1_00 = tm_writer<fmt::v8::appender,char>::write1(param_11,uVar6);
        break;
      case 0x78:
        iVar8 = 0;
LAB_0048d6bc:
        param_1_00 = tm_writer<fmt::v8::appender,char>::on_loc_date
                               (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,
                                param_8,param_11,iVar8);
        param_9 = ptVar12;
        break;
      case 0x79:
        lVar11 = (long)*(int *)(*(long *)(param_11 + 0x18) + 0x14) + 0x76c;
LAB_0048d97c:
        lVar11 = lVar11 % 100;
        lVar1 = -lVar11;
        if (-1 < lVar11) {
          lVar1 = lVar11;
        }
        uVar6 = (uint)lVar1;
LAB_0048d9d8:
        param_1_00 = tm_writer<fmt::v8::appender,char>::write2(param_11,uVar6);
        break;
      case 0x7a:
        param_1_00 = tm_writer<fmt::v8::appender,char>::write_utc_offset
                               (param_11,*(ulong *)(*(long *)(param_11 + 0x18) + 0x28));
      }
switchD_0048d66c_caseD_51:
      ptVar9 = param_10;
      ptVar14 = ptVar12;
    } while (ptVar12 != param_10);
    if (param_9 != ptVar9) {
      puVar13 = *(undefined8 **)(param_11 + 0x10);
      FUN_0031c7dc(puVar13,param_9,ptVar9);
      *(undefined8 **)(param_11 + 0x10) = puVar13;
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return ptVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a0b34  fmt::v8::detail::parse_replacement_field<char,fmt::v8::detail::vformat_to<char>(fmt::v8::detail::buffer<char>&,fmt::v8::basic_string_view<char>,fmt::v8::basic_format_args<fmt::v8::basic_format_context<std::__ndk1::conditional<std::is_same<fmt::v8::type_identity<char>::type,char>::value,fmt::v8::appender,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<fmt::v8::type_identity<char>::type>>>::type,fmt::v8::type_identity<char>::type>>,fmt::v8::detail::locale_ref)::format_handler&>(char_const*,char_const*,fmt::v8::detail::vformat_to<char>(fmt::v8::detail::buffer<char>&,fmt::v8::basic_string_view<char>,fmt::v8::basic_format_args<fmt::v8::basic_format_context<std::__ndk1::conditional<std::is_same<fmt::v8::type_identity<char>::type,char>::value,fmt::v8::appender,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<fmt::v8::type_identity<char>::type>>>::type,fmt::v8::type_identity<char>::type>>,fmt::v8::detail::locale_ref)::format_handler&)::id_adapter::operator()  size=60

/* fmt::v8::detail::parse_replacement_field<char,
   fmt::v8::detail::vformat_to<char>(fmt::v8::detail::buffer<char>&,
   fmt::v8::basic_string_view<char>,
   fmt::v8::basic_format_args<fmt::v8::basic_format_context<std::__ndk1::conditional<std::is_same<fmt::v8::type_identity<char>::type,
   char>::value, fmt::v8::appender,
   std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<fmt::v8::type_identity<char>::type> >
   >::type, fmt::v8::type_identity<char>::type> >,
   fmt::v8::detail::locale_ref)::format_handler&>(char const*, char const*,
   fmt::v8::detail::vformat_to<char>(fmt::v8::detail::buffer<char>&,
   fmt::v8::basic_string_view<char>,
   fmt::v8::basic_format_args<fmt::v8::basic_format_context<std::__ndk1::conditional<std::is_same<fmt::v8::type_identity<char>::type,
   char>::value, fmt::v8::appender,
   std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<fmt::v8::type_identity<char>::type> >
   >::type, fmt::v8::type_identity<char>::type> >,
   fmt::v8::detail::locale_ref)::format_handler&)::id_adapter::TEMPNAMEPLACEHOLDERVALUE(fmt::v8::basic_string_view<char>)
    */

void __thiscall
fmt::v8::detail::
parse_replacement_field<char,fmt::v8::detail::vformat_to<char>(fmt::v8::detail::buffer<char>&,fmt::v8::basic_string_view<char>,fmt::v8::basic_format_args<fmt::v8::basic_format_context<std::__ndk1::conditional<std::is_same<fmt::v8::type_identity<char>::type,char>::value,fmt::v8::appender,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<fmt::v8::type_identity<char>::type>>>::type,fmt::v8::type_identity<char>::type>>,fmt::v8::detail::locale_ref)::format_handler&>(char_const*,char_const*,fmt::v8::detail::vformat_to<char>(fmt::v8::detail::buffer<char>&,fmt::v8::basic_string_view<char>,fmt::v8::basic_format_args<fmt::v8::basic_format_context<std::__ndk1::conditional<std::is_same<fmt::v8::type_identity<char>::type,char>::value,fmt::v8::appender,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<fmt::v8::type_identity<char>::type>>>::type,fmt::v8::type_identity<char>::type>>,fmt::v8::detail::locale_ref)::format_handler&)
::id_adapter::operator()
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          id_adapter *this,void *param_10,ulong param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  
  iVar1 = FUN_00322c60((ulong *)(*(long *)this + 0x28),param_10,param_11);
  if (-1 < iVar1) {
    *(int *)(this + 8) = iVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  throw_format_error(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     "argument not found",extraout_x1,param_11,param_12,param_13,param_14,param_15,
                     param_16);
}


// ==== 0049e044  fmt::v8::detail::print  size=120

/* fmt::v8::detail::print(__sFILE*, fmt::v8::basic_string_view<char>) */

void __thiscall
fmt::v8::detail::print
          (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,detail *this,
          void *param_10,size_t param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14
          ,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  size_t sVar2;
  system_error *psVar3;
  uint *puVar4;
  undefined8 extraout_x1;
  size_t sVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  sVar5 = param_11;
  sVar2 = fwrite(param_10,1,param_11,(FILE *)this);
  if (param_11 <= sVar2) {
    return;
  }
  psVar3 = (system_error *)
           __cxa_allocate_exception(0x20,extraout_x1,sVar5,this,param_13,param_14,param_15,param_16)
  ;
  puVar4 = (uint *)__errno();
  auVar1._8_8_ = uVar7;
  auVar1._0_8_ = uVar6;
                    /* try { // try from 0049e090 to 0049e0a3 has its CatchHandler @ 0049e0bc */
  system_error<>(psVar3,extraout_q0,auVar1,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong)*puVar4,(long ****)"cannot write to file",(undefined1 (*) [16])0x14,this,
                 param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0_00,uVar6,param_3,param_4,param_5,param_6,param_7,param_8,(long)psVar3,
              PTR_typeinfo_005233f0,PTR__system_error_005233f8,this,param_13,param_14,param_15,
              param_16);
}


// ==== 0049d9ec  fmt::v8::detail::report_error  size=192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* fmt::v8::detail::report_error(void (*)(fmt::v8::detail::buffer<char>&, int, char const*), int,
   char const*) */

void fmt::v8::detail::report_error(undefined *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  size_t sVar4;
  undefined *local_260;
  undefined1 *local_258;
  size_t local_250;
  undefined8 uStack_248;
  undefined1 auStack_240 [504];
  long local_48;
  
  puVar2 = PTR_vtable_00523098;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_260 = PTR_vtable_00523098 + 0x10;
  uStack_248 = _UNK_0020f5f8;
  local_250 = _DAT_0020f5f0;
  local_258 = auStack_240;
                    /* try { // try from 0049da38 to 0049da3f has its CatchHandler @ 0049daac */
  (*(code *)param_1)(&local_260);
  puVar3 = PTR_stderr_00524430;
  sVar4 = fwrite(local_258,local_250,1,*(FILE **)PTR_stderr_00524430);
  if (sVar4 != 0) {
    fputc(10,*(FILE **)puVar3);
  }
  local_260 = puVar2 + 0x10;
  if (local_258 != auStack_240) {
    operator_delete(local_258);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049eefc  fmt::v8::detail::snprintf_float<double>  size=848

/* int fmt::v8::detail::snprintf_float<double>(double, int, fmt::v8::detail::float_specs,
   fmt::v8::detail::buffer<char>&) */

int fmt::v8::detail::snprintf_float<double>
              (undefined8 param_1,uint param_2,ulong param_3,undefined8 *param_4)

{
  char *__s;
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  ulong uVar8;
  undefined1 uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  char local_80 [8];
  long local_78;
  
  lVar2 = tpidr_el0;
  uVar1 = param_2 - 1;
  if ((int)param_2 < 0) {
    uVar1 = 5;
  }
  local_78 = *(long *)(lVar2 + 0x28);
  uVar3 = (uint)(param_3 >> 0x20);
  uVar4 = uVar3 & 0xff;
  if (1 < uVar4) {
    uVar1 = param_2;
  }
  puVar6 = (undefined2 *)((ulong)local_80 | 1);
  local_80[0] = '%';
  if (((param_3 >> 0x34 & 1) != 0) && ((uVar3 & 0xff) == 3)) {
    puVar6 = (undefined2 *)((ulong)local_80 | 2);
    local_80[1] = 0x23;
  }
  puVar7 = puVar6;
  if (-1 < (int)uVar1) {
    puVar7 = puVar6 + 1;
    *puVar6 = 0x2a2e;
  }
  if (uVar4 == 3) {
    uVar9 = 0x61;
    if ((param_3 & 0x1000000000000) != 0) {
      uVar9 = 0x41;
    }
  }
  else {
    uVar9 = 0x65;
    if (uVar4 == 2) {
      uVar9 = 0x66;
    }
  }
  *(undefined1 *)puVar7 = uVar9;
  *(undefined1 *)((long)puVar7 + 1) = 0;
  lVar15 = param_4[2];
  while( true ) {
    while( true ) {
      lVar16 = param_4[1];
      __s = (char *)(lVar16 + lVar15);
      uVar13 = param_4[3] - lVar15;
      if ((int)uVar1 < 0) {
        uVar4 = snprintf(__s,uVar13,local_80,param_1);
      }
      else {
        uVar4 = snprintf(__s,uVar13,local_80,param_1,(ulong)uVar1);
      }
      uVar14 = (ulong)uVar4;
      if (-1 < (int)uVar4) break;
      if (param_4[3] != -1) {
        (**(code **)*param_4)(param_4,param_4[3] + 1);
      }
    }
    if (uVar14 < uVar13) break;
    if ((ulong)param_4[3] < lVar15 + 1 + uVar14) {
      (**(code **)*param_4)(param_4);
    }
  }
  if ((uVar3 & 0xff) == 2) {
    if (uVar1 != 0) {
      lVar15 = 0;
      do {
        lVar16 = lVar15 + uVar14;
        lVar15 = lVar15 + -1;
      } while ((byte)__s[lVar16 + -1] - 0x30 < 10);
      memmove(__s + lVar15 + uVar14,__s + lVar15 + uVar14 + 1,(ulong)~(uint)lVar15);
      uVar13 = param_4[3];
      uVar14 = (ulong)(uVar4 - 1);
      if (uVar13 < uVar14) {
        (**(code **)*param_4)(param_4,uVar14);
        uVar13 = param_4[3];
      }
      if (uVar14 <= uVar13) {
        uVar13 = uVar14;
      }
      param_4[2] = uVar13;
      iVar5 = (uint)lVar15 + 1;
      goto LAB_0049f214;
    }
    uVar13 = param_4[3];
    if (uVar13 < uVar14) {
      (**(code **)*param_4)(param_4,uVar14);
      uVar13 = param_4[3];
    }
    if (uVar14 <= uVar13) {
      uVar13 = uVar14;
    }
LAB_0049f20c:
    iVar5 = 0;
  }
  else {
    if ((uVar3 & 0xff) == 3) {
      uVar13 = param_4[3];
      uVar14 = lVar15 + uVar14;
      if (uVar13 < uVar14) {
        (**(code **)*param_4)(param_4,uVar14);
        uVar13 = param_4[3];
      }
      if (uVar14 <= uVar13) {
        uVar13 = uVar14;
      }
      goto LAB_0049f20c;
    }
    uVar8 = uVar14;
    lVar11 = 1;
    do {
      lVar10 = lVar11;
      uVar13 = uVar8;
      uVar8 = uVar13 - 1;
      lVar11 = lVar10 + -1;
    } while (__s[uVar8] != 'e');
    iVar12 = 0;
    do {
      lVar11 = lVar10 + uVar14;
      lVar10 = lVar10 + 1;
      iVar12 = (int)__s[lVar11] + iVar12 * 10 + -0x30;
    } while (lVar10 != 0);
    iVar5 = -iVar12;
    if (__s[uVar13] != '-') {
      iVar5 = iVar12;
    }
    if (uVar8 == 1) {
      uVar8 = 0;
    }
    else {
      lVar16 = lVar15 + lVar16;
      lVar11 = -1;
      do {
        lVar16 = lVar16 + -1;
        lVar11 = lVar11 + -1;
      } while (*(char *)(lVar16 + uVar8) == '0');
      uVar8 = uVar8 + lVar11;
      memmove(__s + 1,__s + 2,uVar8 & 0xffffffff);
    }
    uVar13 = param_4[3];
    uVar14 = lVar15 + 1 + (uVar8 & 0xffffffff);
    if (uVar13 < uVar14) {
      (**(code **)*param_4)(param_4,uVar14);
      uVar13 = param_4[3];
    }
    if (uVar14 <= uVar13) {
      uVar13 = uVar14;
    }
    iVar5 = iVar5 - (int)uVar8;
  }
  param_4[2] = uVar13;
LAB_0049f214:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}


// ==== 0049f24c  fmt::v8::detail::snprintf_float<long_double>  size=848

/* int fmt::v8::detail::snprintf_float<long double>(long double, int, fmt::v8::detail::float_specs,
   fmt::v8::detail::buffer<char>&) */

int fmt::v8::detail::snprintf_float<long_double>
              (undefined8 param_1,uint param_2,ulong param_3,undefined8 *param_4)

{
  char *__s;
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  ulong uVar8;
  undefined1 uVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  char local_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  uVar1 = param_2 - 1;
  if ((int)param_2 < 0) {
    uVar1 = 5;
  }
  local_68 = *(long *)(lVar2 + 0x28);
  uVar3 = (uint)(param_3 >> 0x20);
  uVar4 = uVar3 & 0xff;
  if (1 < uVar4) {
    uVar1 = param_2;
  }
  puVar6 = (undefined2 *)((ulong)local_70 | 1);
  local_70[0] = '%';
  if (((param_3 >> 0x34 & 1) != 0) && ((uVar3 & 0xff) == 3)) {
    puVar6 = (undefined2 *)((ulong)local_70 | 2);
    local_70[1] = 0x23;
  }
  puVar7 = puVar6;
  if (-1 < (int)uVar1) {
    puVar7 = puVar6 + 1;
    *puVar6 = 0x2a2e;
  }
  *(undefined1 *)puVar7 = 0x4c;
  if (uVar4 == 3) {
    uVar9 = 0x61;
    if ((param_3 & 0x1000000000000) != 0) {
      uVar9 = 0x41;
    }
  }
  else {
    uVar9 = 0x65;
    if (uVar4 == 2) {
      uVar9 = 0x66;
    }
  }
  *(undefined1 *)((long)puVar7 + 1) = uVar9;
  *(undefined1 *)(puVar7 + 1) = 0;
  lVar15 = param_4[2];
  while( true ) {
    while( true ) {
      lVar16 = param_4[1];
      __s = (char *)(lVar16 + lVar15);
      uVar13 = param_4[3] - lVar15;
      if ((int)uVar1 < 0) {
        uVar4 = snprintf(__s,uVar13,local_70,param_1);
      }
      else {
        uVar4 = snprintf(__s,uVar13,local_70,param_1,(ulong)uVar1);
      }
      uVar14 = (ulong)uVar4;
      if (-1 < (int)uVar4) break;
      if (param_4[3] != -1) {
        (**(code **)*param_4)(param_4,param_4[3] + 1);
      }
    }
    if (uVar14 < uVar13) break;
    if ((ulong)param_4[3] < lVar15 + 1 + uVar14) {
      (**(code **)*param_4)(param_4);
    }
  }
  if ((uVar3 & 0xff) == 2) {
    if (uVar1 != 0) {
      lVar15 = 0;
      do {
        lVar16 = lVar15 + uVar14;
        lVar15 = lVar15 + -1;
      } while ((byte)__s[lVar16 + -1] - 0x30 < 10);
      memmove(__s + lVar15 + uVar14,__s + lVar15 + uVar14 + 1,(ulong)~(uint)lVar15);
      uVar13 = param_4[3];
      uVar14 = (ulong)(uVar4 - 1);
      if (uVar13 < uVar14) {
        (**(code **)*param_4)(param_4,uVar14);
        uVar13 = param_4[3];
      }
      if (uVar14 <= uVar13) {
        uVar13 = uVar14;
      }
      param_4[2] = uVar13;
      iVar5 = (uint)lVar15 + 1;
      goto LAB_0049f568;
    }
    uVar13 = param_4[3];
    if (uVar13 < uVar14) {
      (**(code **)*param_4)(param_4,uVar14);
      uVar13 = param_4[3];
    }
    if (uVar14 <= uVar13) {
      uVar13 = uVar14;
    }
LAB_0049f560:
    iVar5 = 0;
  }
  else {
    if ((uVar3 & 0xff) == 3) {
      uVar13 = param_4[3];
      uVar14 = lVar15 + uVar14;
      if (uVar13 < uVar14) {
        (**(code **)*param_4)(param_4,uVar14);
        uVar13 = param_4[3];
      }
      if (uVar14 <= uVar13) {
        uVar13 = uVar14;
      }
      goto LAB_0049f560;
    }
    uVar8 = uVar14;
    lVar11 = 1;
    do {
      lVar10 = lVar11;
      uVar13 = uVar8;
      uVar8 = uVar13 - 1;
      lVar11 = lVar10 + -1;
    } while (__s[uVar8] != 'e');
    iVar12 = 0;
    do {
      lVar11 = lVar10 + uVar14;
      lVar10 = lVar10 + 1;
      iVar12 = (int)__s[lVar11] + iVar12 * 10 + -0x30;
    } while (lVar10 != 0);
    iVar5 = -iVar12;
    if (__s[uVar13] != '-') {
      iVar5 = iVar12;
    }
    if (uVar8 == 1) {
      uVar8 = 0;
    }
    else {
      lVar16 = lVar15 + lVar16;
      lVar11 = -1;
      do {
        lVar16 = lVar16 + -1;
        lVar11 = lVar11 + -1;
      } while (*(char *)(lVar16 + uVar8) == '0');
      uVar8 = uVar8 + lVar11;
      memmove(__s + 1,__s + 2,uVar8 & 0xffffffff);
    }
    uVar13 = param_4[3];
    uVar14 = lVar15 + 1 + (uVar8 & 0xffffffff);
    if (uVar13 < uVar14) {
      (**(code **)*param_4)(param_4,uVar14);
      uVar13 = param_4[3];
    }
    if (uVar14 <= uVar13) {
      uVar13 = uVar14;
    }
    iVar5 = iVar5 - (int)uVar8;
  }
  param_4[2] = uVar13;
LAB_0049f568:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}


// ==== 0049ed58  fmt::v8::detail::thousands_sep_impl<char>  size=220

/* fmt::v8::detail::thousands_sep_result<char>
   fmt::v8::detail::thousands_sep_impl<char>(fmt::v8::detail::locale_ref) */

void __thiscall
fmt::v8::detail::thousands_sep_impl<char>
          (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,detail *this,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  ulong uVar1;
  long lVar2;
  undefined1 uVar3;
  long *extraout_x0;
  undefined1 auVar4 [16];
  locale local_50;
  undefined7 uStack_4f;
  ulong uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (this == (detail *)0x0) {
    auVar4 = std::__ndk1::locale::locale
                       (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_50,
                        param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  }
  else {
    auVar4 = std::__ndk1::locale::locale(&local_50,(undefined8 *)this);
  }
                    /* try { // try from 0049ed98 to 0049eda7 has its CatchHandler @ 0049ee4c */
  std::__ndk1::locale::use_facet
            (auVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_50,
             (id *)PTR_id_005245e8,param_12,param_13,param_14,param_15,param_16,param_17);
  std::__ndk1::locale::~locale(&local_50);
  (**(code **)(*extraout_x0 + 0x28))(&local_50,extraout_x0);
  uVar1 = (ulong)((byte)local_50 >> 1);
  if (((byte)local_50 & 1) != 0) {
    uVar1 = uStack_48;
  }
  if (uVar1 == 0) {
    uVar3 = 0;
  }
  else {
                    /* try { // try from 0049ede8 to 0049edef has its CatchHandler @ 0049ee34 */
    uVar3 = (**(code **)(*extraout_x0 + 0x20))(extraout_x0);
  }
  *(undefined1 *)(param_1 + 3) = uVar3;
  param_1[2] = local_40;
  param_1[1] = uStack_48;
  *param_1 = CONCAT71(uStack_4f,local_50);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004a0614  fmt::v8::detail::thousands_sep_impl<wchar_t>  size=220

/* fmt::v8::detail::thousands_sep_result<wchar_t>
   fmt::v8::detail::thousands_sep_impl<wchar_t>(fmt::v8::detail::locale_ref) */

void __thiscall
fmt::v8::detail::thousands_sep_impl<wchar_t>
          (undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,detail *this,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
          undefined8 param_17)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  long *extraout_x0;
  undefined1 auVar4 [16];
  locale local_50;
  undefined7 uStack_4f;
  ulong uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (this == (detail *)0x0) {
    auVar4 = std::__ndk1::locale::locale
                       (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_50,
                        param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  }
  else {
    auVar4 = std::__ndk1::locale::locale(&local_50,(undefined8 *)this);
  }
                    /* try { // try from 004a0654 to 004a0663 has its CatchHandler @ 004a0708 */
  std::__ndk1::locale::use_facet
            (auVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_50,
             (id *)PTR_id_00524610,param_12,param_13,param_14,param_15,param_16,param_17);
  std::__ndk1::locale::~locale(&local_50);
  (**(code **)(*extraout_x0 + 0x28))(&local_50,extraout_x0);
  uVar1 = (ulong)((byte)local_50 >> 1);
  if (((byte)local_50 & 1) != 0) {
    uVar1 = uStack_48;
  }
  if (uVar1 == 0) {
    uVar3 = 0;
  }
  else {
                    /* try { // try from 004a06a4 to 004a06ab has its CatchHandler @ 004a06f0 */
    uVar3 = (**(code **)(*extraout_x0 + 0x20))(extraout_x0);
  }
  *(undefined4 *)(param_1 + 3) = uVar3;
  param_1[2] = local_40;
  param_1[1] = uStack_48;
  *param_1 = CONCAT71(uStack_4f,local_50);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049d8a4  fmt::v8::detail::throw_format_error  size=60

/* fmt::v8::detail::throw_format_error(char const*) */

void fmt::v8::detail::throw_format_error
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               char *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  format_error *this;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  this = (format_error *)
         __cxa_allocate_exception
                   (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0049d8c0 to 0049d8c7 has its CatchHandler @ 0049d8e0 */
  format_error::format_error
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_9,
             param_11,param_12,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_005240c8,PTR__format_error_00524598,param_12,param_13,param_14,param_15,
              param_16);
}


// ==== 0048d360  fmt::v8::detail::tm_format_checker::unsupported  size=60

/* fmt::v8::detail::tm_format_checker::unsupported() */

void fmt::v8::detail::tm_format_checker::unsupported
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  format_error *this;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  this = (format_error *)
         __cxa_allocate_exception
                   (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0048d378 to 0048d383 has its CatchHandler @ 0048d39c */
  format_error::format_error
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,"no format",
             param_11,param_12,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_005240c8,PTR__format_error_005240d0,param_12,param_13,param_14,param_15,
              param_16);
}


// ==== 0048fc00  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::format_tz_name_impl<tm,0>  size=112

/* void fmt::v8::detail::tm_writer<fmt::v8::appender, char>::format_tz_name_impl<tm, 0>(tm const&)
    */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::format_tz_name_impl<tm,0>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,long param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  size_t sVar1;
  ulong unaff_x19;
  locale *unaff_x20;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar2;
  detail *unaff_x21;
  char *__s;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar3 [16];
  ulong in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_ffffffffffffffe8;
  
  pbVar2 = *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10);
  if (this[8] == (tm_writer<fmt::v8::appender,char>)0x0) {
    auVar3._0_8_ = *(undefined8 *)(this + 0x18);
    auVar3._8_8_ = *(undefined8 *)this;
    pbVar2 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (pbVar2,auVar3,0x5a,0,param_14,param_15,param_16,unaff_x29,unaff_x30,
                        unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000,
                        in_stack_00000008,in_stack_00000010,in_stack_00000018);
  }
  else {
    __s = *(char **)(param_10 + 0x30);
    sVar1 = strlen(__s);
    pbVar2 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             format_error::format_error
                       (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (detail *)pbVar2,__s,sVar1,*(locale **)this,param_13,param_14,param_15,
                        param_16);
  }
  *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar2;
  return;
}


// ==== 0048e5f0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_12_hour  size=108

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_12_hour(fmt::v8::detail::numeric_system)
    */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_12_hour
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  uint uVar1;
  uint uVar2;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar3;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar4 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if ((param_10 != 0) && (this[8] == (tm_writer<fmt::v8::appender,char>)0x0)) {
    auVar4._8_8_ = *(undefined8 *)this;
    auVar4._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar3 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar4,0x49,0x4f,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar3;
    return;
  }
  uVar2 = *(uint *)(*(long *)(this + 0x18) + 8);
  if (0xb < (int)uVar2) {
    uVar2 = uVar2 - 0xc;
  }
  uVar1 = 0xc;
  if (uVar2 != 0) {
    uVar1 = uVar2;
  }
  write2(this,uVar1);
  return;
}


// ==== 0048ea3c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_12_hour_time  size=320

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_12_hour_time() */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_12_hour_time
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this)

{
  long lVar1;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar2;
  ulong uVar3;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar4;
  long lVar5;
  undefined8 unaff_x19;
  ulong unaff_x20;
  undefined8 *puVar6;
  locale *unaff_x21;
  detail *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar7 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_ffffffffffffffc0;
  ulong in_stack_ffffffffffffffe8;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (this[8] == (tm_writer<fmt::v8::appender,char>)0x0) {
    auVar7._8_8_ = *(undefined8 *)this;
    auVar7._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar2 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar7,0x72,0,in_x5,in_x6,in_x7,in_stack_ffffffffffffffc0,
                        lVar4,unaff_x29,unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,
                        unaff_x19,in_stack_00000000,in_stack_00000008);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar2;
  }
  else {
    puVar6 = *(undefined8 **)(this + 0x10);
    auVar7 = FUN_0031c7dc(puVar6,&stack0xffffffffffffffc0,&stack0xffffffffffffffc8);
    *(undefined8 **)(this + 0x10) = puVar6;
    lVar5 = puVar6[2];
    uVar3 = lVar5 + 1;
    if ((ulong)puVar6[3] < uVar3) {
      auVar7 = (**(code **)*puVar6)(puVar6);
      lVar5 = puVar6[2];
      uVar3 = lVar5 + 1;
    }
    puVar6[2] = uVar3;
    *(undefined1 *)(puVar6[1] + lVar5) = 0x20;
    on_am_pm(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this);
  }
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048e598  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_24_hour  size=88

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_24_hour(fmt::v8::detail::numeric_system)
    */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_24_hour
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar2 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if ((param_10 != 0) && (this[8] == (tm_writer<fmt::v8::appender,char>)0x0)) {
    auVar2._8_8_ = *(undefined8 *)this;
    auVar2._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar2,0x48,0x4f,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
    return;
  }
  write2(this,*(uint *)(*(long *)(this + 0x18) + 8));
  return;
}


// ==== 0048eb7c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_24_hour_time  size=112

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_24_hour_time() */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_24_hour_time
          (tm_writer<fmt::v8::appender,char> *this)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  write2(this,*(uint *)(*(long *)(this + 0x18) + 8));
  puVar3 = *(undefined8 **)(this + 0x10);
  lVar2 = puVar3[2];
  uVar1 = lVar2 + 1;
  if ((ulong)puVar3[3] < uVar1) {
    (**(code **)*puVar3)(puVar3);
    lVar2 = puVar3[2];
    uVar1 = lVar2 + 1;
  }
  puVar3[2] = uVar1;
  *(undefined1 *)(puVar3[1] + lVar2) = 0x3a;
  write2(this,*(uint *)(*(long *)(this + 0x18) + 4));
  return;
}


// ==== 0048e1a0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_abbr_month  size=108

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_abbr_month() */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_abbr_month
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  char *pcVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar3 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  auVar3._0_8_ = *(long *)(this + 0x18);
  if (this[8] == (tm_writer<fmt::v8::appender,char>)0x0) {
    auVar3._8_8_ = *(undefined8 *)this;
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar3,0x62,0,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,unaff_x19
                        ,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
  }
  else {
    if (*(uint *)(auVar3._0_8_ + 0x10) < 0xc) {
      pcVar2 = *(char **)(PTR_short_name_list_00524120 + (ulong)*(uint *)(auVar3._0_8_ + 0x10) * 8);
    }
    else {
      pcVar2 = "???";
    }
    pbVar1 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_00321ca4(&(*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                             (this + 0x10))->vftablePtr,pcVar2);
  }
  *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
  return;
}


// ==== 0048e00c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_abbr_weekday  size=108

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_abbr_weekday() */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_abbr_weekday
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  char *pcVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar3 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  auVar3._0_8_ = *(long *)(this + 0x18);
  if (this[8] == (tm_writer<fmt::v8::appender,char>)0x0) {
    auVar3._8_8_ = *(undefined8 *)this;
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar3,0x61,0,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,unaff_x19
                        ,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
  }
  else {
    if (*(uint *)(auVar3._0_8_ + 0x18) < 7) {
      pcVar2 = *(char **)(PTR_short_name_list_00524110 + (ulong)*(uint *)(auVar3._0_8_ + 0x18) * 8);
    }
    else {
      pcVar2 = "???";
    }
    pbVar1 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_00321ca4(&(*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                             (this + 0x10))->vftablePtr,pcVar2);
  }
  *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
  return;
}


// ==== 0048ebec  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_am_pm  size=208

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_am_pm() */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_am_pm
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  ulong uVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined1 uVar4;
  ulong unaff_x19;
  undefined8 *puVar5;
  locale *unaff_x20;
  detail *unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar6 [16];
  ulong in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_ffffffffffffffe8;
  
  if (this[8] == (tm_writer<fmt::v8::appender,char>)0x0) {
    auVar6._8_8_ = *(undefined8 *)this;
    auVar6._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar6,0x70,0,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,unaff_x21
                        ,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000,
                        in_stack_00000008,in_stack_00000010,in_stack_00000018);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
  }
  else {
    puVar5 = *(undefined8 **)(this + 0x10);
    lVar3 = puVar5[2];
    uVar2 = lVar3 + 1;
    uVar4 = 0x41;
    if (0xb < *(int *)(*(long *)(this + 0x18) + 8)) {
      uVar4 = 0x50;
    }
    if ((ulong)puVar5[3] < uVar2) {
      param_1 = (**(code **)*puVar5)(puVar5);
      lVar3 = puVar5[2];
      uVar2 = lVar3 + 1;
    }
    puVar5[2] = uVar2;
    *(undefined1 *)(puVar5[1] + lVar3) = uVar4;
    puVar5 = *(undefined8 **)(this + 0x10);
    lVar3 = puVar5[2];
    uVar2 = lVar3 + 1;
    if ((ulong)puVar5[3] < uVar2) {
      (**(code **)*puVar5)(param_1,puVar5);
      lVar3 = puVar5[2];
      uVar2 = lVar3 + 1;
    }
    puVar5[2] = uVar2;
    *(undefined1 *)(puVar5[1] + lVar3) = 0x4d;
  }
  return;
}


// ==== 0048def0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_century  size=284

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_century(fmt::v8::detail::numeric_system)
    */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_century
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  ulong uVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined8 unaff_x19;
  detail *unaff_x20;
  undefined8 *puVar4;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar5 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  
  if ((param_10 == 0) || (this[8] != (tm_writer<fmt::v8::appender,char>)0x0)) {
    uVar2 = (long)*(int *)(*(long *)(this + 0x18) + 0x14) + 0x76c;
    if (0xffffffffffffff9c < uVar2) {
      puVar4 = *(undefined8 **)(this + 0x10);
      lVar3 = puVar4[2];
      uVar2 = lVar3 + 1;
      if ((ulong)puVar4[3] < uVar2) {
        param_1 = (**(code **)*puVar4)(puVar4);
        lVar3 = puVar4[2];
        uVar2 = lVar3 + 1;
      }
      puVar4[2] = uVar2;
      *(undefined1 *)(puVar4[1] + lVar3) = 0x2d;
      puVar4 = *(undefined8 **)(this + 0x10);
      lVar3 = puVar4[2];
      uVar2 = lVar3 + 1;
      if ((ulong)puVar4[3] < uVar2) {
        (**(code **)*puVar4)(param_1,puVar4);
        lVar3 = puVar4[2];
        uVar2 = lVar3 + 1;
      }
      puVar4[2] = uVar2;
      *(undefined1 *)(puVar4[1] + lVar3) = 0x30;
      return;
    }
    uVar2 = (long)uVar2 / 100;
    if ((long)*(int *)(*(long *)(this + 0x18) + 0x14) + 1999U < 0x2773) {
      write2(this,(uint)uVar2);
      return;
    }
    pbVar1 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_0031c92c(*(undefined8 **)(this + 0x10),uVar2);
  }
  else {
    auVar5._8_8_ = *(undefined8 *)this;
    auVar5._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar5,0x43,0x45,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
                        in_stack_00000018,in_stack_00000020,in_stack_00000028);
  }
  *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
  return;
}


// ==== 0048e70c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_datetime  size=380

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_datetime(fmt::v8::detail::numeric_system)
    */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_datetime
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  ulong uVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  uint uVar4;
  ulong unaff_x19;
  locale *unaff_x20;
  undefined8 *puVar5;
  detail *unaff_x21;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar6 [16];
  ulong in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_ffffffffffffffe8;
  
  if (this[8] != (tm_writer<fmt::v8::appender,char>)0x0) {
    auVar6 = on_abbr_weekday(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this);
    puVar5 = *(undefined8 **)(this + 0x10);
    lVar3 = puVar5[2];
    uVar2 = lVar3 + 1;
    if ((ulong)puVar5[3] < uVar2) {
      auVar6 = (**(code **)*puVar5)(puVar5);
      lVar3 = puVar5[2];
      uVar2 = lVar3 + 1;
    }
    puVar5[2] = uVar2;
    *(undefined1 *)(puVar5[1] + lVar3) = 0x20;
    auVar6 = on_abbr_month(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this);
    puVar5 = *(undefined8 **)(this + 0x10);
    lVar3 = puVar5[2];
    uVar2 = lVar3 + 1;
    if ((ulong)puVar5[3] < uVar2) {
      auVar6 = (**(code **)*puVar5)(puVar5);
      lVar3 = puVar5[2];
      uVar2 = lVar3 + 1;
    }
    puVar5[2] = uVar2;
    *(undefined1 *)(puVar5[1] + lVar3) = 0x20;
    on_day_of_month_space(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,0);
    puVar5 = *(undefined8 **)(this + 0x10);
    lVar3 = puVar5[2];
    uVar2 = lVar3 + 1;
    if ((ulong)puVar5[3] < uVar2) {
      (**(code **)*puVar5)(puVar5);
      lVar3 = puVar5[2];
      uVar2 = lVar3 + 1;
    }
    puVar5[2] = uVar2;
    *(undefined1 *)(puVar5[1] + lVar3) = 0x20;
    on_iso_time(this);
    puVar5 = *(undefined8 **)(this + 0x10);
    lVar3 = puVar5[2];
    uVar2 = lVar3 + 1;
    if ((ulong)puVar5[3] < uVar2) {
      (**(code **)*puVar5)(puVar5);
      lVar3 = puVar5[2];
      uVar2 = lVar3 + 1;
    }
    puVar5[2] = uVar2;
    *(undefined1 *)(puVar5[1] + lVar3) = 0x20;
    write_year(this,(long)*(int *)(*(long *)(this + 0x18) + 0x14) + 0x76c);
    return;
  }
  auVar6._8_8_ = *(undefined8 *)this;
  uVar4 = 0;
  if (param_10 != 0) {
    uVar4 = 0x45;
  }
  auVar6._0_8_ = *(undefined8 *)(this + 0x18);
  pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
           basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                     (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                       (this + 0x10),auVar6,99,(ulong)uVar4,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                      unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,in_stack_00000000,
                      in_stack_00000008,in_stack_00000010,in_stack_00000018);
  *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
  return;
}


// ==== 0048e43c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_day_of_month  size=88

/* fmt::v8::detail::tm_writer<fmt::v8::appender,
   char>::on_day_of_month(fmt::v8::detail::numeric_system) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_day_of_month
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar2 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if ((param_10 != 0) && (this[8] == (tm_writer<fmt::v8::appender,char>)0x0)) {
    auVar2._8_8_ = *(undefined8 *)this;
    auVar2._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar2,100,0x4f,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
    return;
  }
  write2(this,*(uint *)(*(long *)(this + 0x18) + 0xc));
  return;
}


// ==== 0048e494  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_day_of_month_space  size=260

/* fmt::v8::detail::tm_writer<fmt::v8::appender,
   char>::on_day_of_month_space(fmt::v8::detail::numeric_system) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_day_of_month_space
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar4;
  ulong uVar5;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar6;
  ulong unaff_x19;
  locale *unaff_x20;
  undefined8 *puVar7;
  undefined8 unaff_x21;
  undefined1 uVar8;
  detail *unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar9 [16];
  ulong in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  
  if ((param_10 == 0) || (this[8] != (tm_writer<fmt::v8::appender,char>)0x0)) {
    uVar3 = *(uint *)(*(long *)(this + 0x18) + 0xc) % 100;
    uVar2 = uVar3 * 2;
    if (uVar3 < 10) {
      uVar8 = 0x20;
    }
    else {
      uVar8 = (&DAT_00228729)[uVar2];
    }
    puVar7 = *(undefined8 **)(this + 0x10);
    lVar6 = puVar7[2];
    uVar5 = lVar6 + 1;
    if ((ulong)puVar7[3] < uVar5) {
      param_1 = (**(code **)*puVar7)(puVar7);
      lVar6 = puVar7[2];
      uVar5 = lVar6 + 1;
    }
    puVar7[2] = uVar5;
    *(undefined1 *)(puVar7[1] + lVar6) = uVar8;
    puVar7 = *(undefined8 **)(this + 0x10);
    lVar6 = puVar7[2];
    uVar5 = lVar6 + 1;
    if ((ulong)puVar7[3] < uVar5) {
      (**(code **)*puVar7)(param_1,puVar7);
      lVar6 = puVar7[2];
      uVar5 = lVar6 + 1;
    }
    cVar1 = "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
            [uVar2];
    puVar7[2] = uVar5;
    *(char *)(puVar7[1] + lVar6) = cVar1;
  }
  else {
    auVar9._8_8_ = *(undefined8 *)this;
    auVar9._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar4 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar9,0x65,0x4f,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar4;
  }
  return;
}


// ==== 0048e2d4  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec0_week_of_year  size=124

/* fmt::v8::detail::tm_writer<fmt::v8::appender,
   char>::on_dec0_week_of_year(fmt::v8::detail::numeric_system) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec0_week_of_year
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar2 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if ((param_10 != 0) && (this[8] == (tm_writer<fmt::v8::appender,char>)0x0)) {
    auVar2._8_8_ = *(undefined8 *)this;
    auVar2._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar2,0x55,0x4f,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
    return;
  }
  write2(this,((*(int *)(*(long *)(this + 0x18) + 0x1c) - *(int *)(*(long *)(this + 0x18) + 0x18)) +
              7) / 7);
  return;
}


// ==== 0048e0e4  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec0_weekday  size=88

/* fmt::v8::detail::tm_writer<fmt::v8::appender,
   char>::on_dec0_weekday(fmt::v8::detail::numeric_system) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec0_weekday
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar2 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if ((param_10 != 0) && (this[8] == (tm_writer<fmt::v8::appender,char>)0x0)) {
    auVar2._8_8_ = *(undefined8 *)this;
    auVar2._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar2,0x77,0x4f,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
    return;
  }
  write1(this,*(uint *)(*(long *)(this + 0x18) + 0x18));
  return;
}


// ==== 0048e350  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec1_week_of_year  size=144

/* fmt::v8::detail::tm_writer<fmt::v8::appender,
   char>::on_dec1_week_of_year(fmt::v8::detail::numeric_system) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec1_week_of_year
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  int iVar1;
  int iVar2;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar3;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar4 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if ((param_10 != 0) && (this[8] == (tm_writer<fmt::v8::appender,char>)0x0)) {
    auVar4._8_8_ = *(undefined8 *)this;
    auVar4._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar3 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar4,0x57,0x4f,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar3;
    return;
  }
  iVar2 = *(int *)(*(long *)(this + 0x18) + 0x18);
  iVar1 = -6;
  if (iVar2 != 0) {
    iVar1 = 1 - iVar2;
  }
  write2(this,(*(int *)(*(long *)(this + 0x18) + 0x1c) + iVar1 + 7) / 7);
  return;
}


// ==== 0048e13c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec1_weekday  size=100

/* fmt::v8::detail::tm_writer<fmt::v8::appender,
   char>::on_dec1_weekday(fmt::v8::detail::numeric_system) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec1_weekday
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  uint uVar1;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar3 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if ((param_10 != 0) && (this[8] == (tm_writer<fmt::v8::appender,char>)0x0)) {
    auVar3._8_8_ = *(undefined8 *)this;
    auVar3._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar2 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar3,0x75,0x4f,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar2;
    return;
  }
  uVar1 = 7;
  if (*(uint *)(*(long *)(this + 0x18) + 0x18) != 0) {
    uVar1 = *(uint *)(*(long *)(this + 0x18) + 0x18);
  }
  write1(this,uVar1);
  return;
}


// ==== 0048e278  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec_month  size=92

/* fmt::v8::detail::tm_writer<fmt::v8::appender,
   char>::on_dec_month(fmt::v8::detail::numeric_system) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_dec_month
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar2 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if ((param_10 != 0) && (this[8] == (tm_writer<fmt::v8::appender,char>)0x0)) {
    auVar2._8_8_ = *(undefined8 *)this;
    auVar2._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar2,0x6d,0x4f,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
    return;
  }
  write2(this,*(int *)(*(long *)(this + 0x18) + 0x10) + 1);
  return;
}


// ==== 0048e20c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_full_month  size=108

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_full_month() */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_full_month
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  char *pcVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar3 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  auVar3._0_8_ = *(long *)(this + 0x18);
  if (this[8] == (tm_writer<fmt::v8::appender,char>)0x0) {
    auVar3._8_8_ = *(undefined8 *)this;
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar3,0x42,0,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,unaff_x19
                        ,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
  }
  else {
    if (*(uint *)(auVar3._0_8_ + 0x10) < 0xc) {
      pcVar2 = *(char **)(PTR_full_name_list_00524128 + (ulong)*(uint *)(auVar3._0_8_ + 0x10) * 8);
    }
    else {
      pcVar2 = "?";
    }
    pbVar1 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_00321ca4(&(*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                             (this + 0x10))->vftablePtr,pcVar2);
  }
  *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
  return;
}


// ==== 0048e078  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_full_weekday  size=108

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_full_weekday() */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_full_weekday
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  char *pcVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar3 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  auVar3._0_8_ = *(long *)(this + 0x18);
  if (this[8] == (tm_writer<fmt::v8::appender,char>)0x0) {
    auVar3._8_8_ = *(undefined8 *)this;
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar3,0x41,0,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,unaff_x19
                        ,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
  }
  else {
    if (*(uint *)(auVar3._0_8_ + 0x18) < 7) {
      pcVar2 = *(char **)(PTR_full_name_list_00524118 + (ulong)*(uint *)(auVar3._0_8_ + 0x18) * 8);
    }
    else {
      pcVar2 = "?";
    }
    pbVar1 = (basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *)
             FUN_00321ca4(&(*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                             (this + 0x10))->vftablePtr,pcVar2);
  }
  *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
  return;
}


// ==== 0048d3b0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_iso_date  size=300

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_iso_date() */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_iso_date
          (tm_writer<fmt::v8::appender,char> *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined2 local_44;
  ulong local_42;
  undefined1 auStack_3a [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(this + 0x18);
  uVar4 = (long)*(int *)(lVar3 + 0x14) + 0x76c;
  if (uVar4 >> 4 < 0x271) {
    uVar5 = (uint)uVar4 & 0xffff;
    local_44 = *(undefined2 *)(&DAT_00228729 + ((ulong)uVar5 / 100) * 2);
    lVar2 = 0;
    uVar5 = (uint)uVar4 + (uVar5 / 100) * -100 & 0xffff;
  }
  else {
    write_year_extended(this,uVar4);
    lVar3 = *(long *)(this + 0x18);
    uVar5 = 0;
    lVar2 = 4;
  }
  uVar4 = (ulong)((uVar5 | *(int *)(lVar3 + 0x10) << 0x18) + 0x1000000) |
          (ulong)*(uint *)(lVar3 + 0xc) << 0x30;
  uVar4 = uVar4 + (uVar4 * 0xcd >> 0xb & 0xf00000f00000f) * 6;
  local_42 = uVar4 >> 4 & 0xf00000f00000f | uVar4 * 0x100 & 0xf00000f00000f00 | 0x30302d30302d3030;
  puVar6 = *(undefined8 **)(this + 0x10);
  FUN_0031c7dc(puVar6,(undefined1 *)((long)&local_44 + lVar2),auStack_3a);
  *(undefined8 **)(this + 0x10) = puVar6;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048d4dc  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_iso_time  size=200

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_iso_time() */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_iso_time
          (tm_writer<fmt::v8::appender,char> *this)

{
  long lVar1;
  uint *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = *(uint **)(this + 0x18);
  uVar3 = (ulong)(puVar2[2] | puVar2[1] << 0x18) | (ulong)*puVar2 << 0x30;
  uVar3 = uVar3 + (uVar3 * 0xcd >> 0xb & 0xf00000f00000f) * 6;
  local_40 = uVar3 >> 4 & 0xf00000f00000f | uVar3 * 0x100 & 0xf00000f00000f00 | 0x30303a30303a3030;
  puVar4 = *(undefined8 **)(this + 0x10);
  FUN_0031c7dc(puVar4,(undefined1 *)&local_40,(undefined1 *)&local_38);
  *(undefined8 **)(this + 0x10) = puVar4;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048e3e0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_iso_week_of_year  size=92

/* fmt::v8::detail::tm_writer<fmt::v8::appender,
   char>::on_iso_week_of_year(fmt::v8::detail::numeric_system) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_iso_week_of_year
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  uint uVar1;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar3 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if ((param_10 != 0) && (this[8] == (tm_writer<fmt::v8::appender,char>)0x0)) {
    auVar3._8_8_ = *(undefined8 *)this;
    auVar3._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar2 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar3,0x56,0x4f,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar2;
    return;
  }
  uVar1 = tm_iso_week_of_year(this);
  write2(this,uVar1);
  return;
}


// ==== 0048e888  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_loc_date  size=88

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_loc_date(fmt::v8::detail::numeric_system)
    */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_loc_date
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar2;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar3 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if (this[8] != (tm_writer<fmt::v8::appender,char>)0x0) {
    on_us_date(this);
    return;
  }
  auVar3._8_8_ = *(undefined8 *)this;
  uVar2 = 0;
  if (param_10 != 0) {
    uVar2 = 0x45;
  }
  auVar3._0_8_ = *(undefined8 *)(this + 0x18);
  pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
           basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                     (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                       (this + 0x10),auVar3,0x78,(ulong)uVar2,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                      unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                      in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
  *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
  return;
}


// ==== 0048e8e0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_loc_time  size=88

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_loc_time(fmt::v8::detail::numeric_system)
    */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_loc_time
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  uint uVar2;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar3 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if (this[8] != (tm_writer<fmt::v8::appender,char>)0x0) {
    on_iso_time(this);
    return;
  }
  auVar3._8_8_ = *(undefined8 *)this;
  uVar2 = 0;
  if (param_10 != 0) {
    uVar2 = 0x45;
  }
  auVar3._0_8_ = *(undefined8 *)(this + 0x18);
  pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
           basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                     (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                       (this + 0x10),auVar3,0x58,(ulong)uVar2,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                      unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                      in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
  *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
  return;
}


// ==== 0048e65c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_minute  size=88

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_minute(fmt::v8::detail::numeric_system)
    */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_minute
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar2 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if ((param_10 != 0) && (this[8] == (tm_writer<fmt::v8::appender,char>)0x0)) {
    auVar2._8_8_ = *(undefined8 *)this;
    auVar2._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar2,0x4d,0x4f,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
    return;
  }
  write2(this,*(uint *)(*(long *)(this + 0x18) + 4));
  return;
}


// ==== 0048ecbc  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_offset_year  size=136

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_offset_year() */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_offset_year
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this)

{
  long lVar1;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar4 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if (this[8] != (tm_writer<fmt::v8::appender,char>)0x0) {
    lVar3 = ((long)*(int *)(*(long *)(this + 0x18) + 0x14) + 0x76c) % 100;
    lVar1 = -lVar3;
    if (-1 < lVar3) {
      lVar1 = lVar3;
    }
    write2(this,(uint)lVar1);
    return;
  }
  auVar4._8_8_ = *(undefined8 *)this;
  auVar4._0_8_ = *(undefined8 *)(this + 0x18);
  pbVar2 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
           basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                     (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                       (this + 0x10),auVar4,0x79,0x45,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                      unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                      in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
  *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar2;
  return;
}


// ==== 0048e6b4  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_second  size=88

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_second(fmt::v8::detail::numeric_system)
    */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_second
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar2 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if ((param_10 != 0) && (this[8] == (tm_writer<fmt::v8::appender,char>)0x0)) {
    auVar2._8_8_ = *(undefined8 *)this;
    auVar2._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar2,0x53,0x4f,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
    return;
  }
  write2(this,**(uint **)(this + 0x18));
  return;
}


// ==== 0048de64  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_short_year  size=140

/* fmt::v8::detail::tm_writer<fmt::v8::appender,
   char>::on_short_year(fmt::v8::detail::numeric_system) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_short_year
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  long lVar1;
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar4 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if ((param_10 != 0) && (this[8] == (tm_writer<fmt::v8::appender,char>)0x0)) {
    auVar4._8_8_ = *(undefined8 *)this;
    auVar4._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar2 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar4,0x79,0x4f,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar2;
    return;
  }
  lVar3 = ((long)*(int *)(*(long *)(this + 0x18) + 0x14) + 0x76c) % 100;
  lVar1 = -lVar3;
  if (-1 < lVar3) {
    lVar1 = lVar3;
  }
  write2(this,(uint)lVar1);
  return;
}


// ==== 0048e938  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_us_date  size=260

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_us_date() */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_us_date
          (tm_writer<fmt::v8::appender,char> *this)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  lVar3 = *(long *)(this + 0x18);
  lVar5 = ((long)*(int *)(lVar3 + 0x14) + 0x76c) % 100;
  lVar1 = -lVar5;
  if (-1 < lVar5) {
    lVar1 = lVar5;
  }
  uVar4 = (ulong)(*(int *)(lVar3 + 0x10) + 1U | *(int *)(lVar3 + 0xc) << 0x18) | lVar1 << 0x30;
  uVar4 = uVar4 + (uVar4 * 0xcd >> 0xb & 0xf00000f00000f) * 6;
  local_40 = uVar4 >> 4 & 0xf00000f00000f | uVar4 * 0x100 & 0xf00000f00000f00 | 0x30302f30302f3030;
  puVar6 = *(undefined8 **)(this + 0x10);
  FUN_0031c7dc(puVar6,(undefined1 *)&local_40,(undefined1 *)&local_38);
  *(undefined8 **)(this + 0x10) = puVar6;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048de08  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_year  size=92

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::on_year(fmt::v8::detail::numeric_system) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::on_year
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          tm_writer<fmt::v8::appender,char> *this,int param_10)

{
  basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> *pbVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  detail *unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar2 [16];
  locale *in_stack_00000000;
  ulong in_stack_00000008;
  ulong in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if ((param_10 != 0) && (this[8] == (tm_writer<fmt::v8::appender,char>)0x0)) {
    auVar2._8_8_ = *(undefined8 *)this;
    auVar2._0_8_ = *(undefined8 *)(this + 0x18);
    pbVar1 = v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
             basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                       (*(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)
                         (this + 0x10),auVar2,0x59,0x45,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,
                        unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
                        in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
    *(basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>> **)(this + 0x10) = pbVar1;
    return;
  }
  write_year(this,(long)*(int *)(*(long *)(this + 0x18) + 0x14) + 0x76c);
  return;
}


// ==== 0048f90c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::tm_iso_week_of_year  size=532

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::tm_iso_week_of_year() const */

int __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::tm_iso_week_of_year
          (tm_writer<fmt::v8::appender,char> *this)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  lVar5 = *(long *)(this + 0x18);
  lVar6 = (long)*(int *)(lVar5 + 0x14);
  iVar3 = 7;
  if (*(int *)(lVar5 + 0x18) != 0) {
    iVar3 = *(int *)(lVar5 + 0x18);
  }
  iVar3 = (*(int *)(lVar5 + 0x1c) - iVar3) + 0xb;
  lVar5 = lVar6 + 0x76b;
  if (iVar3 < 7) {
    lVar1 = lVar6 + 0x76a;
    lVar2 = lVar6 + 0x76e;
    if (-1 < lVar5) {
      lVar2 = lVar5;
    }
    lVar8 = SUB168(SEXT816(lVar5) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar5;
    lVar6 = lVar6 + 0x76d;
    if (-1 < lVar1) {
      lVar6 = lVar1;
    }
    lVar7 = SUB168(SEXT816(lVar1) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar1;
    iVar3 = 0x34;
    if ((lVar1 + (lVar6 >> 2) + ((lVar7 >> 6) - (lVar7 >> 0x3f)) + lVar1 / 400) % 7 == 3 ||
        (lVar5 + (lVar2 >> 2) + ((lVar8 >> 6) - (lVar8 >> 0x3f)) + lVar5 / 400) % 7 == 4) {
      iVar3 = 0x35;
    }
    return iVar3;
  }
  lVar1 = lVar6 + 0x76c;
  lVar2 = lVar6 + 0x76f;
  if (-1 < lVar1) {
    lVar2 = lVar1;
  }
  lVar7 = SUB168(SEXT816(lVar1) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar1;
  lVar8 = SUB168(SEXT816(lVar5) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar5;
  lVar6 = lVar6 + 0x76e;
  if (-1 < lVar5) {
    lVar6 = lVar5;
  }
  iVar3 = iVar3 / 7;
  iVar4 = 0x34;
  if ((lVar5 + (lVar6 >> 2) + ((lVar8 >> 6) - (lVar8 >> 0x3f)) + lVar5 / 400) % 7 == 3 ||
      (lVar1 + (lVar2 >> 2) + ((lVar7 >> 6) - (lVar7 >> 0x3f)) + lVar1 / 400) % 7 == 4) {
    iVar4 = 0x35;
  }
  if (iVar4 < iVar3) {
    iVar3 = 1;
  }
  return iVar3;
}


// ==== 0048f75c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::tm_iso_week_year  size=316

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::tm_iso_week_year() const */

long __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::tm_iso_week_year
          (tm_writer<fmt::v8::appender,char> *this)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  
  lVar7 = *(long *)(this + 0x18);
  lVar6 = (long)*(int *)(lVar7 + 0x14);
  iVar3 = 7;
  if (*(int *)(lVar7 + 0x18) != 0) {
    iVar3 = *(int *)(lVar7 + 0x18);
  }
  uVar1 = (*(int *)(lVar7 + 0x1c) - iVar3) + 0xb;
  if ((int)uVar1 < 7) {
    return lVar6 + 0x76b;
  }
  lVar7 = lVar6 + 0x76c;
  lVar9 = SUB168(SEXT816(lVar7) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar7;
  lVar2 = lVar6 + 0x76b;
  lVar4 = lVar6 + 0x76f;
  if (-1 < lVar7) {
    lVar4 = lVar7;
  }
  lVar8 = SUB168(SEXT816(lVar2) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar2;
  lVar5 = lVar6 + 0x76e;
  if (-1 < lVar2) {
    lVar5 = lVar2;
  }
  uVar10 = 0x34;
  if ((lVar2 + (lVar5 >> 2) + ((lVar8 >> 6) - (lVar8 >> 0x3f)) + lVar2 / 400) % 7 == 3 ||
      (lVar7 + (lVar4 >> 2) + ((lVar9 >> 6) - (lVar9 >> 0x3f)) + lVar7 / 400) % 7 == 4) {
    uVar10 = 0x35;
  }
  lVar6 = lVar6 + 0x76d;
  if (uVar1 / 7 <= uVar10) {
    lVar6 = lVar7;
  }
  return lVar6;
}


// ==== 0048f898  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write1  size=116

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::write1(int) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write1
          (tm_writer<fmt::v8::appender,char> *this,uint param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(this + 0x10);
  lVar2 = puVar3[2];
  uVar1 = lVar2 + 1;
  if ((ulong)puVar3[3] < uVar1) {
    (**(code **)*puVar3)(puVar3,uVar1);
    lVar2 = puVar3[2];
    uVar1 = lVar2 + 1;
  }
  puVar3[2] = uVar1;
  *(byte *)(puVar3[1] + lVar2) = (char)param_1 + (char)(param_1 / 10) * -10 | 0x30;
  return;
}


// ==== 0048edc0  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write2  size=196

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::write2(int) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write2
          (tm_writer<fmt::v8::appender,char> *this,uint param_1)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar6 = *(undefined8 **)(this + 0x10);
  lVar5 = puVar6[2];
  uVar3 = (param_1 % 100) * 2;
  uVar4 = lVar5 + 1;
  if ((ulong)puVar6[3] < uVar4) {
    (**(code **)*puVar6)(puVar6);
    lVar5 = puVar6[2];
    uVar4 = lVar5 + 1;
  }
  uVar1 = (&DAT_00228729)[uVar3];
  puVar6[2] = uVar4;
  *(undefined1 *)(puVar6[1] + lVar5) = uVar1;
  puVar6 = *(undefined8 **)(this + 0x10);
  lVar5 = puVar6[2];
  uVar4 = lVar5 + 1;
  if ((ulong)puVar6[3] < uVar4) {
    (**(code **)*puVar6)(puVar6);
    lVar5 = puVar6[2];
    uVar4 = lVar5 + 1;
  }
  cVar2 = "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          [uVar3];
  puVar6[2] = uVar4;
  *(char *)(puVar6[1] + lVar5) = cVar2;
  return;
}


// ==== 0048fb20  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write_utc_offset  size=224

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::write_utc_offset(long) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write_utc_offset
          (tm_writer<fmt::v8::appender,char> *this,ulong param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  
  puVar5 = *(undefined8 **)(this + 0x10);
  lVar2 = puVar5[2];
  uVar1 = lVar2 + 1;
  if ((long)param_1 < 0) {
    if ((ulong)puVar5[3] < uVar1) {
      (**(code **)*puVar5)(puVar5);
      lVar2 = puVar5[2];
      uVar1 = lVar2 + 1;
    }
    lVar3 = puVar5[1];
    uVar4 = 0x2d;
    puVar5[2] = uVar1;
    param_1 = -param_1;
  }
  else {
    if ((ulong)puVar5[3] < uVar1) {
      (**(code **)*puVar5)(puVar5);
      lVar2 = puVar5[2];
      uVar1 = lVar2 + 1;
    }
    lVar3 = puVar5[1];
    uVar4 = 0x2b;
    puVar5[2] = uVar1;
  }
  *(undefined1 *)(lVar3 + lVar2) = uVar4;
  write2(this,(uint)(param_1 / 0xe10));
  write2(this,(int)(param_1 / 0x3c) + (int)((param_1 / 0x3c) / 0x3c) * -0x3c);
  return;
}


// ==== 0048ed44  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write_year  size=124

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::write_year(long long) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write_year
          (tm_writer<fmt::v8::appender,char> *this,ulong param_1)

{
  uint uVar1;
  
  if (param_1 >> 4 < 0x271) {
    uVar1 = (uint)param_1 & 0xffff;
    write2(this,uVar1 / 100);
    write2(this,(uint)param_1 + (uVar1 / 100) * -100 & 0xffff);
    return;
  }
  write_year_extended(this,param_1);
  return;
}


// ==== 0048dc9c  fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write_year_extended  size=364

/* fmt::v8::detail::tm_writer<fmt::v8::appender, char>::write_year_extended(long long) */

void __thiscall
fmt::v8::detail::tm_writer<fmt::v8::appender,char>::write_year_extended
          (tm_writer<fmt::v8::appender,char> *this,ulong param_1)

{
  byte bVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined1 *extraout_x1;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined1 auStack_6c [20];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((long)param_1 < 0) {
    puVar7 = *(undefined8 **)(this + 0x10);
    lVar6 = puVar7[2];
    uVar4 = lVar6 + 1;
    if ((ulong)puVar7[3] < uVar4) {
      (**(code **)*puVar7)(puVar7);
      lVar6 = puVar7[2];
      uVar4 = lVar6 + 1;
    }
    puVar7[2] = uVar4;
    param_1 = -param_1;
    *(undefined1 *)(puVar7[1] + lVar6) = 0x2d;
    iVar5 = 3;
  }
  else {
    iVar5 = 4;
  }
  bVar1 = PTR_DAT_00524100[LZCOUNT(param_1 | 1) ^ 0x3f];
  puVar7 = *(undefined8 **)(this + 0x10);
  iVar2 = (uint)bVar1 - (uint)(param_1 < *(ulong *)(PTR_DAT_00524108 + (ulong)bVar1 * 8));
  if (iVar2 < iVar5) {
    if (0 < iVar5 - iVar2) {
      iVar5 = (iVar5 - ((uint)bVar1 -
                       (uint)(param_1 < *(ulong *)(PTR_DAT_00524108 + (ulong)bVar1 * 8)))) + 1;
      do {
        lVar6 = puVar7[2];
        uVar4 = lVar6 + 1;
        if ((ulong)puVar7[3] < uVar4) {
          (**(code **)*puVar7)(puVar7);
          lVar6 = puVar7[2];
          uVar4 = lVar6 + 1;
        }
        iVar5 = iVar5 + -1;
        puVar7[2] = uVar4;
        *(undefined1 *)(puVar7[1] + lVar6) = 0x30;
      } while (1 < iVar5);
    }
    *(undefined8 **)(this + 0x10) = puVar7;
  }
  FUN_0031ca54((long)auStack_6c,param_1,iVar2);
  puVar7 = FUN_0031c7ac(auStack_6c,extraout_x1,puVar7);
  *(undefined8 **)(this + 0x10) = puVar7;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049dd38  fmt::v8::detail::utf8_to_utf16::utf8_to_utf16  size=340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* fmt::v8::detail::utf8_to_utf16::utf8_to_utf16(fmt::v8::basic_string_view<char>) */

void __thiscall
fmt::v8::detail::utf8_to_utf16::utf8_to_utf16
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          utf8_to_utf16 *this,char *param_10,ulong param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  long lVar2;
  undefined1 auVar3 [16];
  char *pcVar4;
  char *pcVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  char *pcVar9;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar11;
  undefined8 extraout_var;
  undefined1 auVar10 [16];
  undefined8 extraout_var_00;
  utf8_to_utf16 *local_68;
  char acStack_60 [8];
  long local_58;
  
  uVar11 = _UNK_0020f5f8;
  uVar7 = _DAT_0020f5f0;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  *(undefined **)this = PTR_vtable_005245a8 + 0x10;
  *(utf8_to_utf16 **)(this + 8) = this + 0x20;
  *(undefined8 *)(this + 0x18) = uVar11;
  *(undefined8 *)(this + 0x10) = uVar7;
  pcVar4 = param_10;
  local_68 = this;
  if (param_11 < 4) {
LAB_0049ddcc:
    pcVar1 = param_10 + (param_11 - (long)pcVar4);
    if (pcVar1 != (char *)0x0) {
      uVar7 = 7;
      acStack_60[4] = '\0';
      acStack_60[5] = '\0';
      acStack_60[6] = '\0';
      acStack_60[0] = '\0';
      acStack_60[1] = '\0';
      acStack_60[2] = '\0';
      acStack_60[3] = '\0';
      auVar10 = __memcpy_chk(acStack_60,pcVar4,pcVar1);
      pcVar9 = acStack_60;
      do {
                    /* try { // try from 0049ddfc to 0049de0b has its CatchHandler @ 0049de90 */
        pcVar5 = FUN_004a0864(auVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &local_68,pcVar9,pcVar4,uVar7,param_13,param_14,param_15,param_16);
        auVar10._8_8_ = extraout_var_00;
        auVar10._0_8_ = extraout_d0_00;
        if (pcVar5 == (char *)0x0) break;
        pcVar4 = pcVar4 + ((long)pcVar5 - (long)pcVar9);
        pcVar9 = pcVar5;
      } while ((long)pcVar5 - (long)acStack_60 < (long)pcVar1);
    }
  }
  else {
    do {
      if (param_10 + (param_11 - 3) <= pcVar4) goto LAB_0049ddcc;
                    /* try { // try from 0049ddb0 to 0049ddbf has its CatchHandler @ 0049de94 */
      auVar3._8_8_ = uVar11;
      auVar3._0_8_ = uVar7;
      pcVar4 = FUN_004a0864(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_68
                            ,pcVar4,pcVar4,param_12,param_13,param_14,param_15,param_16);
      uVar7 = extraout_d0;
      uVar11 = extraout_var;
    } while (pcVar4 != (char *)0x0);
  }
  lVar8 = *(long *)(this + 0x10);
  uVar6 = lVar8 + 1;
  if (*(ulong *)(this + 0x18) < uVar6) {
                    /* try { // try from 0049de40 to 0049de47 has its CatchHandler @ 0049de8c */
    (*(code *)**(undefined8 **)this)(this);
    lVar8 = *(long *)(this + 0x10);
    uVar6 = lVar8 + 1;
  }
  *(ulong *)(this + 0x10) = uVar6;
  *(undefined4 *)(*(long *)(this + 8) + lVar8 * 4) = 0;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0040db64  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<Eigen::Matrix<double,3,1,0,3,1>,fmt::v8::detail::fallback_formatter<Eigen::Matrix<double,3,1,0,3,1>,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<Eigen::Matrix<double, 3, 1, 0, 3, 1>,
   fmt::v8::detail::fallback_formatter<Eigen::Matrix<double, 3, 1, 0, 3, 1>, char, void> >(void*,
   fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<Eigen::Matrix<double,3,1,0,3,1>,fmt::v8::detail::fallback_formatter<Eigen::Matrix<double,3,1,0,3,1>,char,void>>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,long *param_10,long ***param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  byte *pbVar4;
  long **pplVar5;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  long *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = (long *)0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  pbVar4 = FUN_0039a7a4(ZEXT816(0),param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        &local_80,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  lVar1 = *param_10;
  *param_10 = (long)pbVar4;
  param_10[1] = (lVar1 - (long)pbVar4) + param_10[1];
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  pplVar5 = (long **)v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
                     basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                               (auVar3,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                                ,(fallback_formatter<Eigen::Matrix<double,3,1,0,3,1>,char,void> *)
                                 &local_80,param_9,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  *param_11 = pplVar5;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040cf94  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<Eigen::Matrix<double,3,3,0,3,3>,fmt::v8::detail::fallback_formatter<Eigen::Matrix<double,3,3,0,3,3>,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<Eigen::Matrix<double, 3, 3, 0, 3, 3>,
   fmt::v8::detail::fallback_formatter<Eigen::Matrix<double, 3, 3, 0, 3, 3>, char, void> >(void*,
   fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<Eigen::Matrix<double,3,3,0,3,3>,fmt::v8::detail::fallback_formatter<Eigen::Matrix<double,3,3,0,3,3>,char,void>>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,long *param_10,long ***param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  byte *pbVar4;
  long **pplVar5;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  long *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = (long *)0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  pbVar4 = FUN_0039a7a4(ZEXT816(0),param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        &local_80,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  lVar1 = *param_10;
  *param_10 = (long)pbVar4;
  param_10[1] = (lVar1 - (long)pbVar4) + param_10[1];
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  pplVar5 = (long **)v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
                     basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                               (auVar3,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                                ,(fallback_formatter<Eigen::Matrix<double,3,3,0,3,3>,char,void> *)
                                 &local_80,param_9,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  *param_11 = pplVar5;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040be20  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<Eigen::Matrix<double,4,4,0,4,4>,fmt::v8::detail::fallback_formatter<Eigen::Matrix<double,4,4,0,4,4>,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<Eigen::Matrix<double, 4, 4, 0, 4, 4>,
   fmt::v8::detail::fallback_formatter<Eigen::Matrix<double, 4, 4, 0, 4, 4>, char, void> >(void*,
   fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<Eigen::Matrix<double,4,4,0,4,4>,fmt::v8::detail::fallback_formatter<Eigen::Matrix<double,4,4,0,4,4>,char,void>>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,long *param_10,long ***param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  byte *pbVar4;
  long **pplVar5;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  long *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = (long *)0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  pbVar4 = FUN_0039a7a4(ZEXT816(0),param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        &local_80,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  lVar1 = *param_10;
  *param_10 = (long)pbVar4;
  param_10[1] = (lVar1 - (long)pbVar4) + param_10[1];
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  pplVar5 = (long **)v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
                     basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                               (auVar3,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                                ,(fallback_formatter<Eigen::Matrix<double,4,4,0,4,4>,char,void> *)
                                 &local_80,param_9,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  *param_11 = pplVar5;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048963c  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<Eigen::Transpose<Eigen::Matrix<double,4,1,0,4,1>>,fmt::v8::detail::fallback_formatter<Eigen::Transpose<Eigen::Matrix<double,4,1,0,4,1>>,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<Eigen::Transpose<Eigen::Matrix<double, 4, 1, 0, 4, 1> >,
   fmt::v8::detail::fallback_formatter<Eigen::Transpose<Eigen::Matrix<double, 4, 1, 0, 4, 1> >,
   char, void> >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<Eigen::Transpose<Eigen::Matrix<double,4,1,0,4,1>>,fmt::v8::detail::fallback_formatter<Eigen::Transpose<Eigen::Matrix<double,4,1,0,4,1>>,char,void>>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,long *param_10,long ***param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  byte *pbVar5;
  long **pplVar6;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 uVar7;
  undefined8 uVar8;
  long *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  uVar8 = param_2_00._8_8_;
  uVar7 = param_2_00._0_8_;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = (long *)0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  pbVar5 = FUN_0039a7a4(ZEXT816(0),uVar7,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        &local_80,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  lVar1 = *param_10;
  *param_10 = (long)pbVar5;
  param_10[1] = (lVar1 - (long)pbVar5) + param_10[1];
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  auVar4._8_8_ = uVar8;
  auVar4._0_8_ = uVar7;
  pplVar6 = (long **)v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
                     basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                               (auVar3,auVar4,param_3_00,param_4,param_5,param_6,param_7,param_8,
                                (fallback_formatter<Eigen::Transpose<Eigen::Matrix<double,4,1,0,4,1>>,char,void>
                                 *)&local_80,param_9,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  *param_11 = pplVar6;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00484e44  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<Eigen::Transpose<Eigen::Matrix<float,4,1,0,4,1>>,fmt::v8::detail::fallback_formatter<Eigen::Transpose<Eigen::Matrix<float,4,1,0,4,1>>,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<Eigen::Transpose<Eigen::Matrix<float, 4, 1, 0, 4, 1> >,
   fmt::v8::detail::fallback_formatter<Eigen::Transpose<Eigen::Matrix<float, 4, 1, 0, 4, 1> >, char,
   void> >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<Eigen::Transpose<Eigen::Matrix<float,4,1,0,4,1>>,fmt::v8::detail::fallback_formatter<Eigen::Transpose<Eigen::Matrix<float,4,1,0,4,1>>,char,void>>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 *param_9,long *param_10,long ***param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  byte *pbVar4;
  long **pplVar5;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  long *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = (long *)0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  pbVar4 = FUN_0039a7a4(ZEXT816(0),param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        &local_80,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  lVar1 = *param_10;
  *param_10 = (long)pbVar4;
  param_10[1] = (lVar1 - (long)pbVar4) + param_10[1];
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  pplVar5 = (long **)v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
                     basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                               (auVar3,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                                ,(fallback_formatter<Eigen::Transpose<Eigen::Matrix<float,4,1,0,4,1>>,char,void>
                                  *)&local_80,param_9,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  *param_11 = pplVar5;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004606a4  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<MrResult,fmt::v8::detail::fallback_formatter<MrResult,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<MrResult, fmt::v8::detail::fallback_formatter<MrResult, char, void> >(void*,
   fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<MrResult,fmt::v8::detail::fallback_formatter<MrResult,char,void>>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint *param_9,long *param_10,long ***param_11,ulong param_12,
               ulong param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  byte *pbVar4;
  long **pplVar5;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  long *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = (long *)0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  pbVar4 = FUN_0039a7a4(ZEXT816(0),param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        &local_80,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  lVar1 = *param_10;
  *param_10 = (long)pbVar4;
  param_10[1] = (lVar1 - (long)pbVar4) + param_10[1];
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  pplVar5 = (long **)v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
                     basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                               (auVar3,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                                ,(fallback_formatter<MrResult,char,void> *)&local_80,param_9,
                                param_11,param_12,param_13,param_14,param_15,param_16);
  *param_11 = pplVar5;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00465d48  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<MrStructureType,fmt::v8::detail::fallback_formatter<MrStructureType,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<MrStructureType, fmt::v8::detail::fallback_formatter<MrStructureType, char,
   void> >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<MrStructureType,fmt::v8::detail::fallback_formatter<MrStructureType,char,void>>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint *param_9,long *param_10,long ***param_11,ulong param_12,
               ulong param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  byte *pbVar4;
  long **pplVar5;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  long *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = (long *)0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  pbVar4 = FUN_0039a7a4(ZEXT816(0),param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        &local_80,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  lVar1 = *param_10;
  *param_10 = (long)pbVar4;
  param_10[1] = (lVar1 - (long)pbVar4) + param_10[1];
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  pplVar5 = (long **)v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
                     basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                               (auVar3,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                                ,(fallback_formatter<MrStructureType,char,void> *)&local_80,param_9,
                                param_11,param_12,param_13,param_14,param_15,param_16);
  *param_11 = pplVar5;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041a4c0  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,
   fmt::v8::formatter<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>, char,
   void> >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Duration<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,long *param_10,undefined8 *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  char cVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  
  pcVar5 = (char *)*param_10;
  lVar4 = param_10[1];
  if (lVar4 != 0) {
    lVar6 = 0;
    do {
      lVar1 = lVar6;
      if (pcVar5[lVar6] == '}') break;
      lVar6 = lVar6 + 1;
      lVar1 = lVar4;
    } while (lVar4 != lVar6);
    if (pcVar5 + lVar1 != pcVar5) {
      if (*pcVar5 != '.') {
LAB_0041a568:
                    /* WARNING: Subroutine does not return */
        error_handler::on_error
                  (param_1_00,param_2_00._0_8_,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   param_10,"invalid time format",param_11,param_12,param_13,param_14,param_15,
                   param_16);
      }
      *param_10 = (long)(pcVar5 + 1);
      param_10[1] = lVar4 + -1;
      if (8 < (byte)pcVar5[1] - 0x31) goto LAB_0041a568;
      cVar3 = pcVar5[1] - 0x30;
      pcVar5 = pcVar5 + 2;
      lVar4 = lVar4 + -2;
      goto LAB_0041a544;
    }
  }
  cVar3 = '\t';
LAB_0041a544:
  *param_10 = (long)pcVar5;
  param_10[1] = lVar4;
  pauVar2 = OSSDK::Sensors::v3::detail::
            formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,true>
                      (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                       *param_9,cVar3,param_11);
  *param_11 = pauVar2;
  return;
}


// ==== 0041a2b4  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,
   fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>, char,
   void> >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,fmt::v8::formatter<OSSDK::Sensors::v3::Timestamp<OSSDK::Sensors::v3::TheProcessingClock>,char,void>>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,long *param_10,undefined8 *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  char cVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  
  pcVar5 = (char *)*param_10;
  lVar4 = param_10[1];
  if (lVar4 != 0) {
    lVar6 = 0;
    do {
      lVar1 = lVar6;
      if (pcVar5[lVar6] == '}') break;
      lVar6 = lVar6 + 1;
      lVar1 = lVar4;
    } while (lVar4 != lVar6);
    if (pcVar5 + lVar1 != pcVar5) {
      if (*pcVar5 != '.') {
LAB_0041a35c:
                    /* WARNING: Subroutine does not return */
        error_handler::on_error
                  (param_1_00,param_2_00._0_8_,param_3_00,param_4,param_5,param_6,param_7,param_8,
                   param_10,"invalid time format",param_11,param_12,param_13,param_14,param_15,
                   param_16);
      }
      *param_10 = (long)(pcVar5 + 1);
      param_10[1] = lVar4 + -1;
      if (8 < (byte)pcVar5[1] - 0x31) goto LAB_0041a35c;
      cVar3 = pcVar5[1] - 0x30;
      pcVar5 = pcVar5 + 2;
      lVar4 = lVar4 + -2;
      goto LAB_0041a338;
    }
  }
  cVar3 = '\t';
LAB_0041a338:
  *param_10 = (long)pcVar5;
  param_10[1] = lVar4;
  pauVar2 = OSSDK::Sensors::v3::detail::
            formatTimestamp<fmt::v8::basic_format_context<fmt::v8::appender,char>>
                      (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                       *param_9,cVar3,param_11);
  *param_11 = pauVar2;
  return;
}


// ==== 00412460  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<OVR::Guardian::RoomEntityData,fmt::v8::formatter<OVR::Guardian::RoomEntityData,char,void>>  size=84

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<OVR::Guardian::RoomEntityData,
   fmt::v8::formatter<OVR::Guardian::RoomEntityData, char, void> >(void*,
   fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<OVR::Guardian::RoomEntityData,fmt::v8::formatter<OVR::Guardian::RoomEntityData,char,void>>
               (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint *param_9,undefined8 param_10,undefined8 *param_11)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pauVar2 = formatter<OVR::Guardian::RoomEntityData,char,void>::
            format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
                      (param_1_00,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,
                       auStack_30,param_9,param_11);
  *param_11 = pauVar2;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00406250  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<OVR::Guardian::SpatialAnchor,fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>>  size=84

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<OVR::Guardian::SpatialAnchor,
   fmt::v8::formatter<OVR::Guardian::SpatialAnchor, char, void> >(void*,
   fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<OVR::Guardian::SpatialAnchor,fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>>
               (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,ulong param_9,undefined8 param_10,undefined8 *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pauVar2 = formatter<OVR::Guardian::SpatialAnchor,char,void>::
            format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
                      (param_1_00,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,
                       auStack_30,param_9,param_11,param_12,param_13,param_14,param_15,param_16);
  *param_11 = pauVar2;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00412330  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<OVR::Guardian::SurfaceData,fmt::v8::formatter<OVR::Guardian::SurfaceData,char,void>>  size=84

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<OVR::Guardian::SurfaceData, fmt::v8::formatter<OVR::Guardian::SurfaceData,
   char, void> >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<OVR::Guardian::SurfaceData,fmt::v8::formatter<OVR::Guardian::SurfaceData,char,void>>
               (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,undefined8 param_10,undefined8 *param_11)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pauVar2 = formatter<OVR::Guardian::SurfaceData,char,void>::
            format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
                      (param_1_00,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,
                       auStack_30,param_9,param_11);
  *param_11 = pauVar2;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00401cd8  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<XrResult,fmt::v8::detail::fallback_formatter<XrResult,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<XrResult, fmt::v8::detail::fallback_formatter<XrResult, char, void> >(void*,
   fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<XrResult,fmt::v8::detail::fallback_formatter<XrResult,char,void>>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint *param_9,long *param_10,long ***param_11,ulong param_12,
               ulong param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  byte *pbVar4;
  long **pplVar5;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  long *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = (long *)0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  pbVar4 = FUN_0039a7a4(ZEXT816(0),param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        &local_80,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  lVar1 = *param_10;
  *param_10 = (long)pbVar4;
  param_10[1] = (lVar1 - (long)pbVar4) + param_10[1];
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  pplVar5 = (long **)v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
                     basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                               (auVar3,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                                ,(fallback_formatter<XrResult,char,void> *)&local_80,param_9,
                                param_11,param_12,param_13,param_14,param_15,param_16);
  *param_11 = pplVar5;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00416214  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<XrStructureType,fmt::v8::detail::fallback_formatter<XrStructureType,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<XrStructureType, fmt::v8::detail::fallback_formatter<XrStructureType, char,
   void> >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<XrStructureType,fmt::v8::detail::fallback_formatter<XrStructureType,char,void>>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint *param_9,long *param_10,long ***param_11,ulong param_12,
               ulong param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  byte *pbVar4;
  long **pplVar5;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  long *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = (long *)0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  pbVar4 = FUN_0039a7a4(ZEXT816(0),param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        &local_80,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  lVar1 = *param_10;
  *param_10 = (long)pbVar4;
  param_10[1] = (lVar1 - (long)pbVar4) + param_10[1];
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  pplVar5 = (long **)v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
                     basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                               (auVar3,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                                ,(fallback_formatter<XrStructureType,char,void> *)&local_80,param_9,
                                param_11,param_12,param_13,param_14,param_15,param_16);
  *param_11 = pplVar5;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041af90  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>  size=132

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<arvr::logging::detail::GroupNSecCount,
   fmt::v8::formatter<arvr::logging::detail::GroupNSecCount, char, void> >(void*,
   fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<arvr::logging::detail::GroupNSecCount,fmt::v8::formatter<arvr::logging::detail::GroupNSecCount,char,void>>
               (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,undefined8 param_10,undefined8 *param_11)

{
  long lVar1;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 (*pauVar2) [16];
  long local_50 [3];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pauVar2 = (undefined1 (*) [16])*param_11;
  if (0 < *param_9) {
    local_50[1] = 0;
    local_50[0] = *param_9;
    FUN_0031c194(param_1_00,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,pauVar2,
                 (long ****)"[Throttled count={}] ",(undefined1 (*) [16])0x15,(long ****)0x3,
                 (undefined1 (*) [16])local_50,0,in_x6,in_x7);
  }
  *param_11 = pauVar2;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048296c  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<mr::HandleDataType,fmt::v8::formatter<mr::HandleDataType,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<mr::HandleDataType, fmt::v8::formatter<mr::HandleDataType, char, void>
   >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<mr::HandleDataType,fmt::v8::formatter<mr::HandleDataType,char,void>>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,byte *param_9,long *param_10,
               formatter<unsigned_int,char,void> **param_11,undefined8 param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  byte *pbVar4;
  formatter<unsigned_int,char,void> *extraout_x0;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = 0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  pbVar4 = formatter<unsigned_int,char,void>::
           parse<fmt::v8::basic_format_parse_context<char,fmt::v8::detail::error_handler>>
                     (ZEXT816(0),param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                      (formatter<unsigned_int,char,void> *)&local_80,param_10,param_11,param_12,
                      param_13,param_14,param_15,param_16);
  lVar1 = *param_10;
  *param_10 = (long)pbVar4;
  param_10[1] = (lVar1 - (long)pbVar4) + param_10[1];
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  formatter<mr::HandleDataType,char,void>::format
            (auVar3,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
             (formatter<mr::HandleDataType,char,void> *)&local_80,(ulong)*param_9,param_11,param_12,
             param_13,param_14,param_15,param_16);
  *param_11 = extraout_x0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00406074  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>  size=84

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> > >,
   fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> > >, char, void>
   >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>
               (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,undefined8 param_10,undefined8 *param_11)

{
  long lVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pauVar2 = formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>
            ::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
                      (param_1_00,param_2,param_3_00,param_4,param_5,param_6,param_7,param_8,
                       auStack_30,param_9,param_11);
  *param_11 = pauVar2;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041fa08  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,fmt::v8::detail::fallback_formatter<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,char,void>>  size=188

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,
   fmt::v8::detail::fallback_formatter<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>, char,
   void> >(void*, fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,fmt::v8::detail::fallback_formatter<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,char,void>>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 *param_9,long *param_10,long ***param_11,ulong param_12
               ,undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  byte *pbVar4;
  long **pplVar5;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  long *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_80 = (long *)0xffffffff00000000;
  local_60 = 0;
  uStack_48 = 0;
  uStack_78 = 0x100000020000000;
  local_70 = 0;
  local_68 = 0;
  uStack_58 = 0;
  local_50 = 0;
  pbVar4 = FUN_0039a7a4(ZEXT816(0),param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                        &local_80,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  lVar1 = *param_10;
  *param_10 = (long)pbVar4;
  param_10[1] = (lVar1 - (long)pbVar4) + param_10[1];
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  pplVar5 = (long **)v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>::
                     basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>
                               (auVar3,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8
                                ,(fallback_formatter<std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>,char,void>
                                  *)&local_80,param_9,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  *param_11 = pplVar5;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048ce5c  fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::format_custom_arg<tm,fmt::v8::formatter<tm,char,void>>  size=152

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<tm, fmt::v8::formatter<tm, char, void> >(void*,
   fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<tm,fmt::v8::formatter<tm,char,void>>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,long *param_10,undefined8 *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 extraout_q0 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uVar4 = 0;
  pcVar3 = formatter<tm,char,void>::do_parse<char_const*>
                     (param_1_00,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                      (formatter<tm,char,void> *)&local_50,(char *)*param_10,
                      (char *)*param_10 + param_10[1],0,param_13,param_14,param_15,param_16);
  lVar1 = *param_10;
  *param_10 = (long)pcVar3;
  param_10[1] = (lVar1 - (long)pcVar3) + param_10[1];
  uVar4 = formatter<tm,char,void>::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
                    (extraout_q0,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
                     (formatter<tm,char,void> *)&local_50,param_9,param_11,uVar4,param_13,param_14,
                     param_15,param_16);
  *param_11 = uVar4;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049fc64  fmt::v8::detail::write<char,fmt::v8::appender,unsigned_long,0>  size=184

/* fmt::v8::appender fmt::v8::detail::write<char, fmt::v8::appender, unsigned long,
   0>(fmt::v8::appender, unsigned long) */

undefined8 *
fmt::v8::detail::write<char,fmt::v8::appender,unsigned_long,0>(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 *extraout_x1;
  int iVar4;
  long lVar5;
  undefined1 auStack_3c [20];
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  lVar2 = param_1[2];
  lVar5 = (ulong)(byte)PTR_DAT_00524100[LZCOUNT(param_2 | 1) ^ 0x3f] -
          (ulong)(param_2 <
                 *(ulong *)(PTR_DAT_00524108 +
                           (ulong)(byte)PTR_DAT_00524100[LZCOUNT(param_2 | 1) ^ 0x3f] * 8));
  uVar1 = lVar2 + lVar5;
  iVar4 = (int)lVar5;
  if (uVar1 <= (ulong)param_1[3]) {
    param_1[2] = uVar1;
    if (param_1[1] != 0) {
      FUN_0031ca54(param_1[1] + lVar2,param_2,iVar4);
      goto LAB_0049fcf4;
    }
  }
  FUN_0031ca54((long)auStack_3c,param_2,iVar4);
  param_1 = FUN_0031c7ac(auStack_3c,extraout_x1,param_1);
LAB_0049fcf4:
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0049df8c  fmt::v8::detail::write<char,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>  size=144

/* std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char> > fmt::v8::detail::write<char,
   std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char> >
   >(std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char> >, char const*) */

void fmt::v8::detail::write<char,std::__ndk1::back_insert_iterator<fmt::v8::detail::buffer<char>>>
               (undefined8 *param_1,char *param_2)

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


// ==== 0048f5fc  fmt::v8::detail::write_codecvt<char32_t>  size=196

/* void fmt::v8::detail::write_codecvt<char32_t>(fmt::v8::detail::codecvt_result<char32_t>&,
   fmt::v8::basic_string_view<char>, std::__ndk1::locale const&) */

void __thiscall
fmt::v8::detail::write_codecvt<char32_t>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,detail *this,
          long param_10,long param_11,locale *param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  format_error *this_00;
  undefined8 extraout_x1;
  long lVar4;
  undefined8 *puVar5;
  detail *pdVar6;
  detail *pdVar7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)std::__ndk1::locale::use_facet
                             (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              param_12,(id *)PTR_id_00524140,param_11,param_12,param_13,param_14,
                              param_15,param_16);
  local_48 = 0;
  uStack_40 = 0;
  pdVar6 = this + 0x80;
  lVar4 = param_10 + param_11;
  puVar5 = &local_48;
  pdVar7 = pdVar6;
  iVar2 = (**(code **)(*plVar3 + 0x20))(plVar3,&uStack_40);
  if (iVar2 != 0) {
    this_00 = (format_error *)
              __cxa_allocate_exception(0x10,extraout_x1,param_10,lVar4,puVar5,this,pdVar6,pdVar7);
                    /* try { // try from 0048f698 to 0048f6a3 has its CatchHandler @ 0048f6c0 */
    format_error::format_error
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this_00,
               "failed to format time",param_10,lVar4,puVar5,this,pdVar6,pdVar7);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this_00
                ,PTR_typeinfo_005240c8,PTR__format_error_005240d0,lVar4,puVar5,this,pdVar6,pdVar7);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0048cd30  fmt::v8::format_error::format_error  size=48

/* fmt::v8::format_error::format_error(char const*) */

void __thiscall
fmt::v8::format_error::format_error
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          format_error *this,char *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  std::runtime_error::runtime_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (runtime_error *)this,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  *(undefined **)this = PTR_vtable_005240e0 + 0x10;
  return;
}


// ==== 0048ef60  fmt::v8::format_error::format_error  size=464

/* void fmt::v8::detail::do_write<char>(fmt::v8::detail::buffer<char>&, tm const&,
   std::__ndk1::locale const&, char, char) */

void __thiscall
fmt::v8::format_error::format_error
          (format_error *this,undefined1 param_1_00 [16],ulong param_2_00,ulong param_3_00,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,locale *param_11,ulong param_12,
          ulong param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  runtime_error *this_00;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar9 [16];
  locale alStack_168 [8];
  undefined *local_160;
  undefined *apuStack_158 [4];
  undefined8 auStack_138 [13];
  undefined8 local_d0;
  undefined4 local_c8;
  LogStreamBuf_vftable *local_c0 [8];
  format_error *local_80;
  locale alStack_78 [8];
  locale alStack_70 [8];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar6 = param_3_00 & 0xffffffff;
  uVar7 = param_2_00 & 0xffffffff;
  uVar4 = param_1_00._8_8_;
  std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::
  basic_streambuf<char,std::__ndk1::char_traits<char>>
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_streambuf<char,std::__ndk1::char_traits<char>> *)local_c0,param_1_00._0_8_,
             param_1_00._8_8_,param_2_00,param_3_00,param_4,param_5,param_6);
  local_c0[0] = (LogStreamBuf_vftable *)(PTR_vtable_005230a0 + 0x10);
  local_160 = PTR_vtable_00523010 + 0x18;
  apuStack_158[0] = PTR_vtable_00523010 + 0x40;
                    /* try { // try from 0048efd8 to 0048efe3 has its CatchHandler @ 0048f148 */
  local_80 = this;
  std::__ndk1::ios_base::init
            (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ios_base *)apuStack_158,
             (long)local_c0,uVar4,param_2_00,param_3_00,param_4,param_5,param_6);
  local_d0 = 0;
  local_c8 = 0xffffffff;
  lVar5 = *(long *)(local_160 + -0x18);
  lVar3 = (long)apuStack_158 + lVar5 + -8;
                    /* try { // try from 0048effc to 0048f007 has its CatchHandler @ 0048f144 */
  std::__ndk1::ios_base::getloc(alStack_168,lVar3);
                    /* try { // try from 0048f008 to 0048f03b has its CatchHandler @ 0048f160 */
  std::__ndk1::ios_base::imbue(alStack_70,lVar3,(undefined8 *)param_1_00._8_8_);
  std::__ndk1::locale::~locale(alStack_70);
  plVar8 = *(long **)((long)auStack_138 + lVar5);
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 0x10))(plVar8,param_1_00._8_8_);
    std::__ndk1::locale::locale(alStack_78,(undefined8 *)(plVar8 + 1));
    std::__ndk1::locale::operator=((locale *)(plVar8 + 1),(undefined8 *)param_1_00._8_8_);
    std::__ndk1::locale::~locale(alStack_78);
  }
  std::__ndk1::locale::~locale(alStack_168);
                    /* try { // try from 0048f068 to 0048f077 has its CatchHandler @ 0048f140 */
  plVar8 = (long *)std::__ndk1::locale::use_facet
                             (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                              (locale *)param_1_00._8_8_,(id *)PTR_id_00524130,uVar4,param_2_00,
                              param_3_00,param_4,param_5,param_6);
  lVar3 = (long)apuStack_158 + *(long *)(local_160 + -0x18) + -8;
                    /* try { // try from 0048f094 to 0048f0a7 has its CatchHandler @ 0048f158 */
  uVar4 = 0x20;
  auVar9 = (**(code **)(*plVar8 + 0x18))
                     (plVar8,*(undefined8 *)((long)auStack_138 + *(long *)(local_160 + -0x18)));
  if (auVar9._0_8_ != 0) {
    std::__ndk1::basic_ostream<char,std::__ndk1::char_traits<char>>::~basic_ostream
              ((basic_ostream<char,std::__ndk1::char_traits<char>> *)&local_160);
    bVar2 = google::base_logging::LogStreamBuf::~LogStreamBuf((LogStreamBuf *)local_c0);
    if (*(long *)(lVar1 + 0x28) == local_68) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  this_00 = (runtime_error *)
            __cxa_allocate_exception
                      (0x10,auVar9._8_8_,lVar3,uVar4,param_1_00._0_8_,uVar7,uVar6,param_6);
                    /* try { // try from 0048f0f8 to 0048f103 has its CatchHandler @ 0048f130 */
  std::runtime_error::runtime_error
            (extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_00,
             "failed to format time",lVar3,uVar4,param_1_00._0_8_,uVar7,uVar6,param_6);
  *(undefined **)this_00 = PTR_vtable_005240e0 + 0x10;
                    /* try { // try from 0048f114 to 0048f12b has its CatchHandler @ 0048f158 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this_00,
              PTR_typeinfo_005240c8,PTR__format_error_005240d0,uVar4,param_1_00._0_8_,uVar7,uVar6,
              param_6);
}


