// cxx-runtime-and-libs part 23 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00453cb8  throw_exception<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>>  [symbol]
//   00454928  throw_exception<folly::BadFormatArg>  [symbol]
//   00440d34  throw_exception<std::__ndk1::bad_function_call>  [symbol]
//   0044e45c  throw_exception<std::bad_alloc>  [symbol]
//   0044bbfc  throw_exception<std::out_of_range>  [symbol]
//   00440438  throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>  [symbol]
//   00453c6c  throw_exception_<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>,folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>  [symbol]
//   00454ce0  throw_exception_<folly::BadFormatArg,char_const*>  [symbol]
//   004548d0  throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*,char,char_const*>  [symbol]
//   00455b20  throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*,unsigned_long>  [symbol]
//   00454f94  throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*>  [symbol]
//   00440cfc  throw_exception_<std::__ndk1::bad_function_call>  [symbol]
//   0044e42c  throw_exception_<std::bad_alloc>  [symbol]
//   0044bbb4  throw_exception_<std::out_of_range,char_const*>  [symbol]
//   00456704  throw_exception_<std::out_of_range,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&&>  [symbol]
//   0049d8a4  throw_format_error  [symbol]
//   004e8024  timed_mutex  [symbol]
//   00442f8c  tls_lastDeferredReaderSlot  [symbol]
//   00442f80  tls_lastTokenlessSlot  [symbol]
//   0048f90c  tm_iso_week_of_year  [symbol]
//   0048f75c  tm_iso_week_year  [symbol]
//   004406ac  to<long,double>  [symbol]
//   00448fc0  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>  [symbol]
//   0044b208  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[11],char,char>  [symbol]
//   0044bb40  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[16],int,char[11]>  [symbol]
//   0044e2ac  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[21],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2]>  [symbol]
//   00459c28  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[4],unsigned_int>  [symbol]
//   00459bb4  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[6],unsigned_int>  [symbol]
//   0044b27c  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>  [symbol]
//   0044013c  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],bool>  [symbol]
//   004408ec  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],double>  [symbol]
//   00459b20  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[30],unsigned_int>  [symbol]
//   0044a808  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[87],long>  [symbol]
//   0044b2f0  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[8],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char>  [symbol]
//   00454a98  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*>  [symbol]
//   00455c4c  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long>  [symbol]
//   004550b4  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*>  [symbol]
//   0045928c  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>>  [symbol]
//   0044c16c  toAppend<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,int>  [symbol]
//   0044b684  toAppendFit<char[11],char,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   0044c018  toAppendFit<char[16],int,char[11],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00459f78  toAppendFit<char[26],unsigned_int,char[4],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00459d98  toAppendFit<char[26],unsigned_int,char[6],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   0044b394  toAppendFit<char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   004401b0  toAppendFit<char[2],char_const*,char[3],bool,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00440960  toAppendFit<char[2],char_const*,char[3],double,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   0044a87c  toAppendFit<char[87],long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00454b0c  toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00455128  toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00455cc0  toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   0043e8cc  toString  [symbol]
//   00455848  to_ascii_with<10ul,folly::to_ascii_alphabet<false>>  [symbol]
//   004ed2e8  to_string  [symbol]
//   004ed410  to_string  [symbol]
//   004ed538  to_string  [symbol]
//   004ed660  to_string  [symbol]
//   004ed724  to_string  [symbol]
//   004ed7e8  to_string  [symbol]
//   004ede88  to_string  [symbol]
//   004edf9c  to_string  [symbol]
//   004ee0ac  to_string  [symbol]
//   004bbd28  to_time_t  [symbol]
//   004ed8ac  to_wstring  [symbol]
//   004ed9d8  to_wstring  [symbol]
//   004edb04  to_wstring  [symbol]
//   004edc30  to_wstring  [symbol]
//   004edcf8  to_wstring  [symbol]
//   004eddc0  to_wstring  [symbol]
//   004ee1b0  to_wstring  [symbol]
//   004ee31c  to_wstring  [symbol]
//   004ee418  to_wstring  [symbol]
//   00443054  tokenfulSlotValue  [symbol]
//   00443058  tokenlessSlotValue  [symbol]
//   004573a0  tokens  [symbol]
//   00489550  transformToSophusSE3  [symbol]
//   00488f20  transformToSophusSE3<double>  [symbol]
//   00489118  transformToSophusSE3<float>  [symbol]
//   00442ca4  tryUnlockSharedDeferred  [symbol]
//   00442b7c  tryUnlockTokenlessSharedDeferred  [symbol]
//   00452ce4  try_get_ptr  [symbol]
//   004427c8  try_lock  [symbol]
//   004e7ef8  try_lock  [symbol]
//   004e8008  try_lock  [symbol]
//   004e80e8  try_lock  [symbol]
//   004e8280  try_lock  [symbol]
//   004429e8  try_lock_shared  [symbol]
//   00442aec  try_lock_shared  [symbol]
//   00442e30  try_lock_upgrade  [symbol]
//   00456ea0  try_parse  [symbol]
//   004bd864  uflow  [symbol]
//   004bde68  uflow  [symbol]
//   00455738  uintToBinary<unsigned_char>  [symbol]
//   00408354  umeyama<Eigen::Matrix<double,3,-1,0,3,-1>,Eigen::Matrix<double,3,-1,0,3,-1>>  [symbol]
//   004c921c  uncaught_exception  [symbol]
//   004c9234  uncaught_exceptions  [symbol]
//   004e7e74  undeclare_no_pointers  [symbol]
//   004bd85c  underflow  [symbol]
//   004bde60  underflow  [symbol]
//   004c7170  underflow  [symbol]
//   004c7ee0  underflow  [symbol]
//   004570ac  unescape  [symbol]
//   004fd4c0  unexpected  [symbol]
//   004c0270  unget  [symbol]
//   004c2aa8  unget  [symbol]
//   0044de20  uniform  [symbol]
//   0045e4c8  unique_lock::unlock  [tag]
//   00441f5c  unlock  [symbol]
//   004421f0  unlock  [symbol]
//   004424d8  unlock  [symbol]
//   00442564  unlock  [symbol]
//   00443358  unlock  [symbol]
//   004435ec  unlock  [symbol]
//   004e7e08  unlock  [symbol]
//   004e7f14  unlock  [symbol]
//   004e7ff4  unlock  [symbol]
//   004e8148  unlock  [symbol]
//   004e8318  unlock  [symbol]
//   00442c38  unlockSharedInline  [symbol]
//   00441ef8  unlock_and_lock_shared  [symbol]
//   00442ce0  unlock_and_lock_shared  [symbol]
//   004432f4  unlock_and_lock_shared  [symbol]
//   00442128  unlock_and_lock_upgrade  [symbol]
//   00443524  unlock_and_lock_upgrade  [symbol]
//   00441fbc  unlock_shared  [symbol]
//   00442b38  unlock_shared  [symbol]
//   004433b8  unlock_shared  [symbol]
//   00442278  unlock_upgrade  [symbol]
//   00443674  unlock_upgrade  [symbol]
//   00442450  unlock_upgrade_and_lock  [symbol]
//   0044384c  unlock_upgrade_and_lock  [symbol]
//   00441e34  unlock_upgrade_and_lock_shared  [symbol]
//   00442ea4  unlock_upgrade_and_lock_shared  [symbol]
//   00443230  unlock_upgrade_and_lock_shared  [symbol]
//   00453238  unordered_map  [symbol]
//   00478c7c  unordered_map<std::__ndk1::__wrap_iter<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>*>>  [symbol]
//   0048d360  unsupported  [symbol]
//   00500478  unw_get_fpreg  [symbol]
//   00500534  unw_get_proc_info  [symbol]
//   0050057c  unw_get_proc_name  [symbol]
//   0050035c  unw_get_reg  [symbol]

// ==== 00453cb8  throw_exception<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>>  size=76

/* void 
   folly::throw_exception<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic
   const> > >(folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic
   const> >&&) */

void folly::
     throw_exception<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>>
               (BadExpectedAccess *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
                    /* try { // try from 00453cb8 to 00553ce7 has its CatchHandler @ 00453cb8
                       catch() { ... } // from try @ 00453cb8 with catch @ 00453cb8
                       catch() { ... } // from try @ 00453cf4 with catch @ 00453cb8 */
  puVar1 = (undefined8 *)__cxa_allocate_exception(0x20);
  *puVar1 = &PTR__bad_array_new_length_00519128;
                    /* try { // try from 00453ce8 to 00553cf3 has its CatchHandler @ 00453d28 */
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
                    /* try { // try from 00453cf4 to 00553d43 has its CatchHandler @ 00453cb8 */
  puVar1[3] = uVar2;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>
                      ::typeinfo,std::bad_array_new_length::~bad_array_new_length);
}


// ==== 00454928  throw_exception<folly::BadFormatArg>  size=60

/* void folly::throw_exception<folly::BadFormatArg>(folly::BadFormatArg&&) */

void folly::throw_exception<folly::BadFormatArg>(BadFormatArg *param_1)

{
  undefined8 uVar1;
  
  uVar1 = __cxa_allocate_exception(0x10);
  FUN_00454a44(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&BadFormatArg::typeinfo,std::logic_error::~logic_error);
}


// ==== 00440d34  throw_exception<std::__ndk1::bad_function_call>  size=52

/* void folly::throw_exception<std::__ndk1::bad_function_call>(std::__ndk1::bad_function_call&&) */

void folly::throw_exception<std::__ndk1::bad_function_call>(bad_function_call *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)__cxa_allocate_exception(8);
  *puVar1 = &PTR__bad_array_new_length_0050aa60;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::__ndk1::bad_function_call::typeinfo,
              std::bad_array_new_length::~bad_array_new_length);
}


// ==== 0044e45c  throw_exception<std::bad_alloc>  size=52

/* void folly::throw_exception<std::bad_alloc>(std::bad_alloc&&) */

void folly::throw_exception<std::bad_alloc>(bad_alloc *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)__cxa_allocate_exception(8);
                    /* try { // try from 0044e46c to 0054e473 has its CatchHandler @ 00452484 */
  *puVar1 = &PTR__bad_array_new_length_00522258;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&std::bad_alloc::typeinfo,std::bad_array_new_length::~bad_array_new_length);
}


// ==== 0044bbfc  throw_exception<std::out_of_range>  size=60

/* void folly::throw_exception<std::out_of_range>(std::out_of_range&&) */

void folly::throw_exception<std::out_of_range>(out_of_range *param_1)

{
  undefined8 uVar1;
  
  uVar1 = __cxa_allocate_exception(0x10);
                    /* catch() { ... } // from try @ 0044bbb0 with catch @ 0044bc1c */
  FUN_0044bc38(uVar1,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&std::out_of_range::typeinfo,std::logic_error::~logic_error);
}


// ==== 00440438  throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>  size=64

/* void folly::detail::throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,
   folly::ConversionCode>(folly::ConversionCode) */

void folly::detail::
     throw_exception_<folly::BadExpectedAccess<folly::ConversionCode>,folly::ConversionCode>
               (undefined1 param_1)

{
  undefined8 extraout_x0;
  undefined **local_30;
  undefined1 local_28;
  
                    /* try { // try from 00440444 to 0054044f has its CatchHandler @ 004407bc */
  local_30 = &PTR__bad_array_new_length_00518f30;
  local_28 = param_1;
  throw_exception<folly::BadExpectedAccess<folly::ConversionCode>>((BadExpectedAccess *)&local_30);
  std::bad_array_new_length::~bad_array_new_length((bad_array_new_length *)&local_30);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 00453c6c  throw_exception_<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>,folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>  size=76

/* void 
   folly::detail::throw_exception_<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic
   const> >, folly::dynamic::json_pointer_resolution_error<folly::dynamic const>
   >(folly::dynamic::json_pointer_resolution_error<folly::dynamic const>) */

void folly::detail::
     throw_exception_<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>,folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>
               (undefined8 *param_1)

{
  undefined8 extraout_x0;
  undefined **local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  local_28 = param_1[2];
  uStack_30 = param_1[1];
  local_38 = *param_1;
  local_40 = &PTR__bad_array_new_length_00519128;
  throw_exception<folly::BadExpectedAccess<folly::dynamic::json_pointer_resolution_error<folly::dynamic_const>>>
            ((BadExpectedAccess *)&local_40);
  std::bad_array_new_length::~bad_array_new_length((bad_array_new_length *)&local_40);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 00454ce0  throw_exception_<folly::BadFormatArg,char_const*>  size=72

/* void folly::detail::throw_exception_<folly::BadFormatArg, char const*>(char const*) */

void folly::detail::throw_exception_<folly::BadFormatArg,char_const*>(char *param_1)

{
  undefined8 extraout_x0;
  undefined **local_30 [2];
  
                    /* try { // try from 00454ce0 to 00554df7 has its CatchHandler @ 00454a14 */
  std::logic_error::logic_error((logic_error *)local_30,param_1);
  local_30[0] = &PTR__logic_error_00519180;
  throw_exception<folly::BadFormatArg>((BadFormatArg *)local_30);
  std::logic_error::~logic_error((logic_error *)local_30);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 004548d0  throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*,char,char_const*>  size=88

/* void folly::detail::throw_exception_<folly::BadFormatArg, folly::BadFormatArg::ErrorStrTag,
   folly::Range<char const*>, char const*, char, char const*>(folly::BadFormatArg::ErrorStrTag,
   folly::Range<char const*>, char const*, char, char const*) */

void __thiscall
folly::detail::
throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*,char,char_const*>
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined1 param_5,undefined8 param_6)

{
  undefined8 extraout_x0;
  undefined8 local_40;
  undefined1 local_34 [4];
  BadFormatArg aBStack_30 [16];
  undefined8 local_8;
  
                    /* try { // try from 004548f4 to 0055490b has its CatchHandler @ 00454964 */
  local_40 = param_6;
  local_34[0] = param_5;
  local_8 = param_4;
  FUN_00454964(aBStack_30,param_2,param_2,param_3,&local_8,local_34,&local_40);
                    /* try { // try from 0045490c to 00554983 has its CatchHandler @ 00454858 */
  throw_exception<folly::BadFormatArg>(aBStack_30);
  std::logic_error::~logic_error((logic_error *)aBStack_30);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 00455b20  throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*,unsigned_long>  size=80

/* void folly::detail::throw_exception_<folly::BadFormatArg, folly::BadFormatArg::ErrorStrTag,
   folly::Range<char const*>, char const*, unsigned long>(folly::BadFormatArg::ErrorStrTag,
   folly::Range<char const*>, char const*, unsigned long) */

void __thiscall
folly::detail::
throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*,unsigned_long>
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5)

{
  undefined8 extraout_x0;
  undefined8 local_38;
  BadFormatArg aBStack_30 [16];
  undefined8 local_8;
  
  local_38 = param_5;
  local_8 = param_4;
  FUN_00455b70(aBStack_30,param_2,param_2,param_3,&local_8,&local_38);
  throw_exception<folly::BadFormatArg>(aBStack_30);
  std::logic_error::~logic_error((logic_error *)aBStack_30);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 00454f94  throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*>  size=72

/* void folly::detail::throw_exception_<folly::BadFormatArg, folly::BadFormatArg::ErrorStrTag,
   folly::Range<char const*>, char const*>(folly::BadFormatArg::ErrorStrTag, folly::Range<char
   const*>, char const*) */

void __thiscall
folly::detail::
throw_exception_<folly::BadFormatArg,folly::BadFormatArg::ErrorStrTag,folly::Range<char_const*>,char_const*>
          (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 extraout_x0;
  BadFormatArg aBStack_30 [16];
  undefined8 local_8;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00454c88 with catch @ 00454f94
                        */
  local_8 = param_4;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00454bac with catch @ 00454fb4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00454b6c with catch @ 00454fb8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00454b2c with catch @ 00454fbc
                        */
  FUN_00454fdc(aBStack_30,param_2,param_2,param_3,&local_8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00454aec with catch @ 00454fc0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00454aac with catch @ 00454fc4
                        */
  throw_exception<folly::BadFormatArg>(aBStack_30);
  std::logic_error::~logic_error((logic_error *)aBStack_30);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 00440cfc  throw_exception_<std::__ndk1::bad_function_call>  size=56

/* void folly::detail::throw_exception_<std::__ndk1::bad_function_call>() */

void folly::detail::throw_exception_<std::__ndk1::bad_function_call>(void)

{
  undefined8 extraout_x0;
  undefined **local_8;
  
  local_8 = &PTR__bad_array_new_length_0050aa60;
  throw_exception<std::__ndk1::bad_function_call>((bad_function_call *)&local_8);
  std::bad_array_new_length::~bad_array_new_length((bad_array_new_length *)&local_8);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 0044e42c  throw_exception_<std::bad_alloc>  size=48

/* void folly::detail::throw_exception_<std::bad_alloc>() */

void folly::detail::throw_exception_<std::bad_alloc>(void)

{
  undefined8 extraout_x0;
  bad_alloc abStack_8 [8];
  
                    /* try { // try from 0044e430 to 0054e437 has its CatchHandler @ 0045248c */
  std::bad_alloc::bad_alloc(abStack_8);
  throw_exception<std::bad_alloc>(abStack_8);
  std::bad_array_new_length::~bad_array_new_length((bad_array_new_length *)abStack_8);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 0044bbb4  throw_exception_<std::out_of_range,char_const*>  size=72

/* void folly::detail::throw_exception_<std::out_of_range, char const*>(char const*) */

void folly::detail::throw_exception_<std::out_of_range,char_const*>(char *param_1)

{
  undefined8 extraout_x0;
  undefined **local_30 [2];
  
                    /* try { // try from 0044bbbc to 0054bc53 has its CatchHandler @ 0044bb44 */
  std::logic_error::logic_error((logic_error *)local_30,param_1);
  local_30[0] = &PTR__logic_error_00522478;
  throw_exception<std::out_of_range>((out_of_range *)local_30);
  std::logic_error::~logic_error((logic_error *)local_30);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 00456704  throw_exception_<std::out_of_range,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&&>  size=72

/* void folly::detail::throw_exception_<std::out_of_range, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&&>(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&&) */

void folly::detail::
     throw_exception_<std::out_of_range,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>&&>
               (basic_string *param_1)

{
  undefined8 extraout_x0;
  undefined **local_30 [2];
  
                    /* try { // try from 00456708 to 00556713 has its CatchHandler @ 00456804 */
                    /* try { // try from 00456714 to 005567a3 has its CatchHandler @ 004564ec */
  std::logic_error::logic_error((logic_error *)local_30,param_1);
  local_30[0] = &PTR__logic_error_00522478;
  throw_exception<std::out_of_range>((out_of_range *)local_30);
  std::logic_error::~logic_error((logic_error *)local_30);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x0);
}


// ==== 0049d8a4  throw_format_error  size=60

/* fmt::v8::detail::throw_format_error(char const*) */

void fmt::v8::detail::throw_format_error(char *param_1)

{
  format_error *this;
  
  this = (format_error *)__cxa_allocate_exception(0x10);
                    /* catch() { ... } // from try @ 0049d7c4 with catch @ 0049d8c0 */
  format_error::format_error(this,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&format_error::typeinfo,format_error::~format_error);
}


// ==== 004e8024  timed_mutex  size=24

/* std::__ndk1::timed_mutex::timed_mutex() */

void __thiscall std::__ndk1::timed_mutex::timed_mutex(timed_mutex *this)

{
  *(undefined8 *)(this + 0x51) = 0;
  *(undefined8 *)(this + 0x49) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  return;
}


// ==== 00442f8c  tls_lastDeferredReaderSlot  size=12

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tls_lastDeferredReaderSlot() */

undefined4 *
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tls_lastDeferredReaderSlot(void)

{
  return &tls_lastDeferredReaderSlot()::non_tl;
}


// ==== 00442f80  tls_lastTokenlessSlot  size=12

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tls_lastTokenlessSlot() */

undefined4 *
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tls_lastTokenlessSlot(void)

{
  return &tls_lastTokenlessSlot()::non_tl;
}


// ==== 0048f90c  tm_iso_week_of_year  size=532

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
                    /* try { // try from 0048f998 to 0058f9af has its CatchHandler @ 0048fc60 */
                    /* try { // try from 0048f9d4 to 0058f9e7 has its CatchHandler @ 0048fc58 */
                    /* try { // try from 0048f9f0 to 0058fa6b has its CatchHandler @ 0048fcdc */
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
                    /* try { // try from 0048fa70 to 0058fa87 has its CatchHandler @ 0048fc2c */
  lVar8 = SUB168(SEXT816(lVar5) * SEXT816(0x5c28f5c28f5c28f5),8) - lVar5;
  lVar6 = lVar6 + 0x76e;
  if (-1 < lVar5) {
    lVar6 = lVar5;
  }
                    /* try { // try from 0048faac to 0058fabf has its CatchHandler @ 0048fc18 */
  iVar3 = iVar3 / 7;
                    /* try { // try from 0048facc to 0058fad7 has its CatchHandler @ 0048fbe8 */
                    /* try { // try from 0048fae8 to 0058faf3 has its CatchHandler @ 0048fbdc */
                    /* try { // try from 0048fb00 to 0058fb0b has its CatchHandler @ 0048fbd0 */
  iVar4 = 0x34;
  if ((lVar5 + (lVar6 >> 2) + ((lVar8 >> 6) - (lVar8 >> 0x3f)) + lVar5 / 400) % 7 == 3 ||
      (lVar1 + (lVar2 >> 2) + ((lVar7 >> 6) - (lVar7 >> 0x3f)) + lVar1 / 400) % 7 == 4) {
    iVar4 = 0x35;
  }
  if (iVar4 < iVar3) {
    iVar3 = 1;
  }
                    /* try { // try from 0048fb1c to 0058fb27 has its CatchHandler @ 0048fbc4 */
  return iVar3;
}


// ==== 0048f75c  tm_iso_week_year  size=316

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


// ==== 004406ac  to<long,double>  size=104

/* std::__ndk1::enable_if<detail::IsArithToArith<long, double>::value, long>::type folly::to<long,
   double>(double const&) */

void folly::to<long,double>(double *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  double *local_40;
  undefined1 local_38 [16];
  long local_28;
  
                    /* try { // try from 004406b0 to 005406bb has its CatchHandler @ 00440760 */
                    /* try { // try from 004406bc to 005406c7 has its CatchHandler @ 004407b8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004406c8 to 005406d3 has its CatchHandler @ 004407a8 */
  local_38 = detail::convertTo<long,double>(param_1);
                    /* try { // try from 004406d8 to 005406f7 has its CatchHandler @ 0044078c */
  local_40 = param_1;
  puVar2 = (undefined8 *)FUN_004407f8(local_38,&DAT_00233a64,&local_40);
                    /* try { // try from 004406f8 to 005407e7 has its CatchHandler @ 004403a8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(*puVar2);
}


// ==== 00448fc0  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>  size=120

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((2)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(3)-(1),
   void, char, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >(char const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
          (folly *this,char *param_1,basic_string *param_2)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_40;
  long local_38;
  
                    /* try { // try from 00448fc8 to 0054901b has its CatchHandler @ 00448fc8
                       catch(type#1 @ 00000000) { ... } // from try @ 00448fc8 with catch @ 00448fc8
                       catch(type#1 @ 00000000) { ... } // from try @ 004490ac with catch @ 00448fc8
                        */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  detail::
  reserveInTarget<char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            ((char *)this,(basic_string *)param_1,&local_40);
  FUN_004490b4(this,param_1,&local_40);
                    /* try { // try from 0044901c to 00549023 has its CatchHandler @ 0044909c */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044b208  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[11],char,char>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((3)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(4)-(1),
   void, char [11], char, char> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [11], char, char>(char const (&) [11], char const&, char
   const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[11],char,char>
          (folly *this,char *param_1,char *param_2,char *param_3)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  toAppendFit<char[11],char,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            ((char *)this,param_1,param_2,&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0044b25c to 0054b29f has its CatchHandler @ 0044b25c
                       catch() { ... } // from try @ 0044b25c with catch @ 0044b25c
                       catch() { ... } // from try @ 0044b2d0 with catch @ 0044b25c */
  __stack_chk_fail();
}


// ==== 0044bb40  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[16],int,char[11]>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((3)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(4)-(1),
   void, char [16], int, char [11]> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [16], int, char [11]>(char const (&) [16], int const&, char
   const (&) [11]) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[16],int,char[11]>
          (folly *this,char *param_1,int *param_2,char *param_3)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_30;
  long local_28;
  
                    /* try { // try from 0044bb44 to 0054bbaf has its CatchHandler @ 0044bb44
                       catch() { ... } // from try @ 0044bb44 with catch @ 0044bb44
                       catch() { ... } // from try @ 0044bbbc with catch @ 0044bb44 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  toAppendFit<char[16],int,char[11],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            ((char *)this,(int *)param_1,(char *)param_2,&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044e2ac  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[21],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2]>  size=136

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((3)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(4)-(1),
   void, char [21], std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [2]> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [21], std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, char [2]>(char const (&) [21],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, char const (&) [2]) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[21],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2]>
          (folly *this,char *param_1,basic_string *param_2,char *param_3)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_50;
  long local_48;
  
                    /* try { // try from 0044e2b8 to 0054e2c3 has its CatchHandler @ 004524bc */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  detail::
  reserveInTarget<char[21],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            ((char *)this,(basic_string *)param_1,(char *)param_2,&local_50);
                    /* try { // try from 0044e2f8 to 0054e303 has its CatchHandler @ 004524b4 */
  FUN_0044e3cc(this,param_1,param_2,&local_50);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00459c28  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[4],unsigned_int>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((4)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(5)-(1),
   void, char [26], unsigned int, char [4], unsigned int> >::value)),
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::type folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [26], unsigned int, char [4], unsigned int>(char const (&)
   [26], unsigned int const&, char const (&) [4], unsigned int const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[4],unsigned_int>
          (folly *this,char *param_1,uint *param_2,char *param_3,uint *param_4)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  toAppendFit<char[26],unsigned_int,char[4],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            ((char *)this,(uint *)param_1,(char *)param_2,(uint *)param_3,&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00459bb4  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[6],unsigned_int>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((4)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(5)-(1),
   void, char [26], unsigned int, char [6], unsigned int> >::value)),
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::type folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [26], unsigned int, char [6], unsigned int>(char const (&)
   [26], unsigned int const&, char const (&) [6], unsigned int const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,char[6],unsigned_int>
          (folly *this,char *param_1,uint *param_2,char *param_3,uint *param_4)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  toAppendFit<char[26],unsigned_int,char[6],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            ((char *)this,(uint *)param_1,(char *)param_2,(uint *)param_3,&local_30);
                    /* try { // try from 00459be8 to 00559bf3 has its CatchHandler @ 00459d0c */
                    /* try { // try from 00459bf4 to 00559d2b has its CatchHandler @ 004599d0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044b27c  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((5)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(6)-(1),
   void, char [26], unsigned int, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [3], std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > > >::value)),
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::type folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [26], unsigned int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, char [3],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >(char const (&) [26], unsigned int const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, char const (&) [3],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
          (folly *this,char *param_1,uint *param_2,basic_string *param_3,char *param_4,
          basic_string *param_5)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
                    /* try { // try from 0044b2a0 to 0054b2ab has its CatchHandler @ 0044b348 */
  in_x8[2] = 0;
  toAppendFit<char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            ((char *)this,(uint *)param_1,(basic_string *)param_2,(char *)param_3,
             (basic_string *)param_4,&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0044b2c8 to 0054b2cf has its CatchHandler @ 0044b330 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0044b2d0 to 0054b363 has its CatchHandler @ 0044b25c */
  __stack_chk_fail();
}


// ==== 0044013c  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],bool>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((4)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(5)-(1),
   void, char [2], char const*, char [3], bool> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [2], char const*, char [3], bool>(char const (&) [2], char
   const* const&, char const (&) [3], bool const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],bool>
          (folly *this,char *param_1,char **param_2,char *param_3,bool *param_4)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  toAppendFit<char[2],char_const*,char[3],bool,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            ((char *)this,(char **)param_1,(char *)param_2,(bool *)param_3,&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004408ec  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],double>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((4)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(5)-(1),
   void, char [2], char const*, char [3], double> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [2], char const*, char [3], double>(char const (&) [2], char
   const* const&, char const (&) [3], double const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],char_const*,char[3],double>
          (folly *this,char *param_1,char **param_2,char *param_3,double *param_4)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_30;
  long local_28;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004408e0 with catch @ 004408f0
                        */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  toAppendFit<char[2],char_const*,char[3],double,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            ((char *)this,(char **)param_1,(char *)param_2,(double *)param_3,&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0044093c to 00540a8b has its CatchHandler @ 0044093c
                       catch() { ... } // from try @ 0044093c with catch @ 0044093c
                       catch() { ... } // from try @ 00440a98 with catch @ 0044093c
                       catch() { ... } // from try @ 00440ad4 with catch @ 0044093c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00459b20  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[30],unsigned_int>  size=120

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((2)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(3)-(1),
   void, char [30], unsigned int> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [30], unsigned int>(char const (&) [30], unsigned int
   const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[30],unsigned_int>
          (folly *this,char *param_1,uint *param_2)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  detail::
  reserveInTarget<char[30],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            ((char *)this,(uint *)param_1,&local_40);
  FUN_00459d20(this,param_1,&local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044a808  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[87],long>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((2)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(3)-(1),
   void, char [87], long> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [87], long>(char const (&) [87], long const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[87],long>
          (folly *this,char *param_1,long *param_2)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  toAppendFit<char[87],long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            ((char *)this,(long *)param_1,&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044b2f0  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[8],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char>  size=136

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((3)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(4)-(1),
   void, char [8], std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [8], std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, char>(char const (&) [8],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, char const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[8],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char>
          (folly *this,char *param_1,basic_string *param_2,char *param_3)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
                    /* catch() { ... } // from try @ 0044b2c8 with catch @ 0044b330 */
  detail::
  reserveInTarget<char[8],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            ((char *)this,(basic_string *)param_1,(char *)param_2,&local_50);
                    /* catch() { ... } // from try @ 0044b2a0 with catch @ 0044b348 */
  FUN_0044b624(this,param_1,param_2,&local_50);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00454a98  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((6)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(7)-(1),
   void, folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*>, char
   const*, char, char const*> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, folly::Range<char const*>, folly::Range<char const*>,
   folly::Range<char const*>, char const*, char, char const*>(folly::Range<char const*> const&,
   folly::Range<char const*> const&, folly::Range<char const*> const&, char const* const&, char
   const&, char const* const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*>
          (folly *this,Range *param_1,Range *param_2,Range *param_3,char **param_4,char *param_5,
          char **param_6)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00454aac to 00554ac7 has its CatchHandler @ 00454fc4 */
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (this,param_1,param_2,(char **)param_3,(char *)param_4,(char **)param_5,&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00454aec to 00554b07 has its CatchHandler @ 00454fc0 */
  __stack_chk_fail();
}


// ==== 00455c4c  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((5)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(6)-(1),
   void, folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*>, char
   const*, unsigned long> >::value)), std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::type
   folly::to<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, folly::Range<char const*>, folly::Range<char const*>,
   folly::Range<char const*>, char const*, unsigned long>(folly::Range<char const*> const&,
   folly::Range<char const*> const&, folly::Range<char const*> const&, char const* const&, unsigned
   long const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long>
          (folly *this,Range *param_1,Range *param_2,Range *param_3,char **param_4,ulong *param_5)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_30;
  long local_28;
  
                    /* try { // try from 00455c58 to 00555cdf has its CatchHandler @ 00455c58
                       catch(type#1 @ 00000000) { ... } // from try @ 00455c58 with catch @ 00455c58
                        */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (this,param_1,param_2,(char **)param_3,(ulong *)param_4,&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004550b4  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((4)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(5)-(1),
   void, folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*>, char
   const*> >::value)), std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > >::type folly::to<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, folly::Range<char const*>,
   folly::Range<char const*>, folly::Range<char const*>, char const*>(folly::Range<char const*>
   const&, folly::Range<char const*> const&, folly::Range<char const*> const&, char const* const&)
    */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*>
          (folly *this,Range *param_1,Range *param_2,Range *param_3,char **param_4)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (this,param_1,param_2,(char **)param_3,&local_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045928c  to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>>  size=136

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   >::value&&(((3)!=(1))||(!std::is_same<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, __type_pack_element<(4)-(1),
   void, folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*> >
   >::value)), std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > >::type folly::to<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, folly::Range<char const*>,
   folly::Range<char const*>, folly::Range<char const*> >(folly::Range<char const*> const&,
   folly::Range<char const*> const&, folly::Range<char const*> const&) */

void __thiscall
folly::
to<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>>
          (folly *this,Range *param_1,Range *param_2,Range *param_3)

{
  long lVar1;
  undefined8 *in_x8;
  basic_string *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  detail::
  reserveInTarget<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
            (this,param_1,param_2,&local_50);
  FUN_004593b8(this,param_1,param_2,&local_50);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044c16c  toAppend<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,int>  size=128

/* std::__ndk1::enable_if<(((is_integral_v<int>)&&(is_signed_v<int>))&&IsSomeString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >::value)&&((sizeof (int))>=(4)),
   void>::type folly::toAppend<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, int>(int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*) */

void folly::
     toAppend<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,int>
               (int param_1,basic_string *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  char acStack_4c [20];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = (long)param_1;
  if (param_1 < 0) {
    lVar3 = -lVar3;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    push_back((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              param_2,'-');
  }
  uVar2 = FUN_002e4e4c(acStack_4c,lVar3);
                    /* try { // try from 0044c1b4 to 0054c1cf has its CatchHandler @ 0044c240 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)param_2,
         acStack_4c,uVar2);
                    /* try { // try from 0044c1d0 to 0054c26b has its CatchHandler @ 0044bebc */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044b684  toAppendFit<char[11],char,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=132

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(4)-(1), char
   [11], char, char, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*> >::type>::value, void>::type folly::toAppendFit<char [11], char,
   char, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*>(char const (&) [11], char const&, char const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   const&) */

void folly::
     toAppendFit<char[11],char,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (char *param_1,char *param_2,char *param_3,basic_string **param_4)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044b6dc with catch @ 0044b6b4
                       catch(type#1 @ 00000000) { ... } // from try @ 0044b71c with catch @ 0044b6b4
                        */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_4
          ,0xd);
                    /* try { // try from 0044b6d4 to 0054b6db has its CatchHandler @ 0044b704 */
  FUN_0044b708(param_1,param_2,param_3,param_4);
                    /* try { // try from 0044b6dc to 0054b707 has its CatchHandler @ 0044b6b4 */
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0044b6d4 with catch @ 0044b704
                        */
  __stack_chk_fail();
}


// ==== 0044c018  toAppendFit<char[16],int,char[11],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=92

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(4)-(1), char
   [16], int, char [11], std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*> >::type>::value, void>::type folly::toAppendFit<char [16], int,
   char [11], std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*>(char const (&) [16], int const&, char const (&) [11],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   const&) */

void folly::
     toAppendFit<char[16],int,char[11],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (char *param_1,int *param_2,char *param_3,basic_string **param_4)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_4;
  uVar1 = FUN_0044c074();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(this,uVar1);
  FUN_0044c120(param_1,param_2,param_3,param_4);
  return;
}


// ==== 00459f78  toAppendFit<char[26],unsigned_int,char[4],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=100

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(5)-(1), char
   [26], unsigned int, char [4], unsigned int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*> >::type>::value, void>::type
   folly::toAppendFit<char [26], unsigned int, char [4], unsigned int,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >*>(char const (&) [26], unsigned int const&, char const (&) [4], unsigned int const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   const&) */

void folly::
     toAppendFit<char[26],unsigned_int,char[4],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (char *param_1,uint *param_2,char *param_3,uint *param_4,basic_string **param_5)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_5;
  uVar1 = FUN_00459fdc();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(this,uVar1);
  FUN_00459ec8(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 00459d98  toAppendFit<char[26],unsigned_int,char[6],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=100

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(5)-(1), char
   [26], unsigned int, char [6], unsigned int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*> >::type>::value, void>::type
   folly::toAppendFit<char [26], unsigned int, char [6], unsigned int,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >*>(char const (&) [26], unsigned int const&, char const (&) [6], unsigned int const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   const&) */

void folly::
     toAppendFit<char[26],unsigned_int,char[6],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (char *param_1,uint *param_2,char *param_3,uint *param_4,basic_string **param_5)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_5;
  uVar1 = FUN_00459dfc();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(this,uVar1);
  FUN_00459ec8(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 0044b394  toAppendFit<char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=116

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(6)-(1), char
   [26], unsigned int, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char [3], std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*> >::type>::value, void>::type
   folly::toAppendFit<char [26], unsigned int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, char [3],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >*>(char const (&) [26], unsigned int const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, char const (&) [3],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >* const&) */

void folly::
     toAppendFit<char[26],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[3],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (char *param_1,uint *param_2,basic_string *param_3,char *param_4,
               basic_string *param_5,basic_string **param_6)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_6;
  uVar1 = FUN_0044b408();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(this,uVar1);
  FUN_0044b4d0(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 004401b0  toAppendFit<char[2],char_const*,char[3],bool,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=100

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(5)-(1), char
   [2], char const*, char [3], bool, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*> >::type>::value, void>::type folly::toAppendFit<char [2], char
   const*, char [3], bool, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*>(char const (&) [2], char const* const&, char const (&) [3], bool
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >* const&) */

void folly::
     toAppendFit<char[2],char_const*,char[3],bool,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (char *param_1,char **param_2,char *param_3,bool *param_4,basic_string **param_5)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_5;
  uVar1 = FUN_00440214();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(this,uVar1);
  FUN_004402c8(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 00440960  toAppendFit<char[2],char_const*,char[3],double,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=100

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(5)-(1), char
   [2], char const*, char [3], double, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*> >::type>::value, void>::type
   folly::toAppendFit<char [2], char const*, char [3], double, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*>(char const (&) [2], char const*
   const&, char const (&) [3], double const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >* const&) */

void folly::
     toAppendFit<char[2],char_const*,char[3],double,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (char *param_1,char **param_2,char *param_3,double *param_4,basic_string **param_5)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_5;
  uVar1 = FUN_004409c4();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(this,uVar1);
  FUN_00440a54(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 0044a87c  toAppendFit<char[87],long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=88

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(3)-(1), char
   [87], long, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*> >::type>::value, void>::type folly::toAppendFit<char [87], long,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >*>(char const (&) [87], long const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >* const&) */

void folly::
     toAppendFit<char[87],long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (char *param_1,long *param_2,basic_string **param_3)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar2;
  
  pbVar2 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           *param_3;
  uVar1 = FUN_0044a8d4();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(pbVar2,uVar1);
  pbVar2 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           *param_3;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(pbVar2,param_1);
                    /* try { // try from 0044a8d0 to 0054a91b has its CatchHandler @ 0044aa74 */
  FUN_002e4dcc(*param_2,pbVar2);
  return;
}


// ==== 00454b0c  toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=124

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(7)-(1),
   folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*>, char const*,
   char, char const*, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*> >::type>::value, void>::type
   folly::toAppendFit<folly::Range<char const*>, folly::Range<char const*>, folly::Range<char
   const*>, char const*, char, char const*, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*>(folly::Range<char const*>
   const&, folly::Range<char const*> const&, folly::Range<char const*> const&, char const* const&,
   char const&, char const* const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >* const&) */

void folly::
     toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,char,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (Range *param_1,Range *param_2,Range *param_3,char **param_4,char *param_5,
               char **param_6,basic_string **param_7)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_7;
                    /* try { // try from 00454b2c to 00554b47 has its CatchHandler @ 00454fbc */
  uVar1 = FUN_00454b88();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(this,uVar1);
                    /* try { // try from 00454b6c to 00554b87 has its CatchHandler @ 00454fb8 */
  FUN_00454c44(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}


// ==== 00455128  toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=100

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(5)-(1),
   folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*>, char const*,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*>
   >::type>::value, void>::type folly::toAppendFit<folly::Range<char const*>, folly::Range<char
   const*>, folly::Range<char const*>, char const*, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*>(folly::Range<char const*>
   const&, folly::Range<char const*> const&, folly::Range<char const*> const&, char const* const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*
   const&) */

void folly::
     toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (Range *param_1,Range *param_2,Range *param_3,char **param_4,basic_string **param_5)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_5;
  uVar1 = FUN_0045518c();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(this,uVar1);
  FUN_00455224(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 00455cc0  toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=116

/* std::__ndk1::enable_if<IsSomeString<std::__ndk1::remove_pointer<__type_pack_element<(6)-(1),
   folly::Range<char const*>, folly::Range<char const*>, folly::Range<char const*>, char const*,
   unsigned long, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*> >::type>::value, void>::type
   folly::toAppendFit<folly::Range<char const*>, folly::Range<char const*>, folly::Range<char
   const*>, char const*, unsigned long, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*>(folly::Range<char const*>
   const&, folly::Range<char const*> const&, folly::Range<char const*> const&, char const* const&,
   unsigned long const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >* const&) */

void folly::
     toAppendFit<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,char_const*,unsigned_long,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (Range *param_1,Range *param_2,Range *param_3,char **param_4,ulong *param_5,
               basic_string **param_6)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)*param_6;
                    /* try { // try from 00455ce0 to 00555cfb has its CatchHandler @ 00455dc8 */
  uVar1 = FUN_00455d34();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(this,uVar1);
                    /* try { // try from 00455d20 to 00555d3b has its CatchHandler @ 00455dc4 */
  FUN_00455e0c(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 0043e8cc  toString  size=44

/* dumpsys_log::enum_wrapper_::toString(dumpsys_log::enum_wrapper_::ServiceImpl) */

void __thiscall dumpsys_log::enum_wrapper_::toString(undefined8 param_1,uint param_2)

{
  if (param_2 < 8) {
    FUN_002ca5f0(param_1,*(undefined8 *)(&DAT_00518f78 + (long)(int)param_2 * 8));
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00455848  to_ascii_with<10ul,folly::to_ascii_alphabet<false>>  size=164

/* unsigned long folly::to_ascii_with<10ul, folly::to_ascii_alphabet<false> >(char*, char const*,
   unsigned long) */

ulong folly::to_ascii_with<10ul,folly::to_ascii_alphabet<false>>
                (char *param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar3 = 0;
  uVar2 = 0x14;
  do {
                    /* try { // try from 00455858 to 00555873 has its CatchHandler @ 00455b1c */
    if (param_3 < (ulong)(&detail::to_ascii_powers<10ul,unsigned_long>::data)[uVar3]) {
      uVar2 = uVar3;
      if (uVar3 == 0) {
        uVar2 = 1;
      }
      break;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x14);
  uVar3 = 0;
  if ((param_1 <= param_2) && (uVar1 = uVar2, uVar2 <= (ulong)((long)param_2 - (long)param_1))) {
                    /* try { // try from 00455898 to 005558b3 has its CatchHandler @ 00455b18 */
    while (uVar1 = uVar1 - 1, uVar1 != 0) {
      param_1[uVar1] =
           detail::to_ascii_array<10ul,folly::to_ascii_alphabet<false>>::data[param_3 % 10];
      param_3 = param_3 / 10;
    }
                    /* try { // try from 004558d8 to 005558f3 has its CatchHandler @ 00455b14 */
    *param_1 = detail::to_ascii_array<10ul,folly::to_ascii_alphabet<false>>::data[param_3 & 0xff];
    uVar3 = uVar2;
  }
  return uVar3;
}


// ==== 004ed2e8  to_string  size=296

/* std::__ndk1::to_string(int) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,int param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  ulong *in_x8;
  undefined1 *__dest;
  ulong __n;
  ulong uVar6;
  char local_44 [11];
  char cStack_39;
  long local_38;
  
  uVar3 = (uint)this;
                    /* try { // try from 004ed2f8 to 005ed313 has its CatchHandler @ 004ee06c */
  lVar2 = tpidr_el0;
  pcVar5 = local_44;
  local_38 = *(long *)(lVar2 + 0x28);
  pcVar4 = &cStack_39;
  if ((int)uVar3 < 0) {
                    /* try { // try from 004ed318 to 005ed337 has its CatchHandler @ 004ee064 */
    pcVar5 = (char *)((ulong)pcVar5 | 1);
    uVar3 = -uVar3;
    local_44[0] = '-';
  }
                    /* try { // try from 004ed33c to 005ed35b has its CatchHandler @ 004ee05c */
                    /* try { // try from 004ed360 to 005ed37f has its CatchHandler @ 004ee054 */
  if ((9 < (long)pcVar4 - (long)pcVar5) ||
     (uVar1 = (uint)((0x20 - (int)LZCOUNT(uVar3 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (uVar3 < *(uint *)(&DAT_0025c758 + (ulong)uVar1 * 4))) + 1) <=
     (long)pcVar4 - (long)pcVar5)) {
    pcVar4 = (char *)__itoa::__u32toa(uVar3,pcVar5);
  }
  __n = (long)pcVar4 - (long)local_44;
                    /* try { // try from 004ed384 to 005ed3a3 has its CatchHandler @ 004ee04c */
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)in_x8 + 1);
    *(char *)in_x8 = (char)((int)__n << 1);
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 004ed3a8 to 005ed3c7 has its CatchHandler @ 004ee044 */
    __dest = operator_new(uVar6);
    in_x8[1] = __n;
    in_x8[2] = (ulong)__dest;
    *in_x8 = uVar6 | 1;
  }
  if (local_44 != pcVar4) {
                    /* try { // try from 004ed3cc to 005ed3eb has its CatchHandler @ 004ee03c */
    memcpy(__dest,local_44,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* try { // try from 004ed3f0 to 005ed40f has its CatchHandler @ 004ee034 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ed410  to_string  size=296

/* std::__ndk1::to_string(long) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,long param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong *in_x8;
  undefined1 *__dest;
  ulong __n;
  ulong uVar5;
  long local_4c [2];
  long local_38;
  
                    /* try { // try from 004ed414 to 005ed42f has its CatchHandler @ 004ee02c */
  lVar2 = tpidr_el0;
  plVar4 = local_4c;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar3 = &local_38;
                    /* try { // try from 004ed434 to 005ed44f has its CatchHandler @ 004ee024 */
  if ((long)this < 0) {
    plVar4 = (long *)((ulong)plVar4 | 1);
    this = (__ndk1 *)-(long)this;
    local_4c[0]._0_1_ = 0x2d;
  }
                    /* try { // try from 004ed454 to 005ed46f has its CatchHandler @ 004ee01c */
                    /* try { // try from 004ed474 to 005ed48f has its CatchHandler @ 004ee014 */
                    /* try { // try from 004ed494 to 005ed4af has its CatchHandler @ 004ee00c */
  if ((0x13 < (long)plVar3 - (long)plVar4) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT((ulong)this | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (this < *(__ndk1 **)(&DAT_0025c780 + (ulong)uVar1 * 8))) + 1) <=
     (long)plVar3 - (long)plVar4)) {
    plVar3 = (long *)__itoa::__u64toa((ulong)this,(char *)plVar4);
  }
  __n = (long)plVar3 - (long)local_4c;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
                    /* try { // try from 004ed4b4 to 005ed4cf has its CatchHandler @ 004ee004 */
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)in_x8 + 1);
    *(char *)in_x8 = (char)((int)__n << 1);
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar5);
                    /* try { // try from 004ed4d4 to 005ed4ef has its CatchHandler @ 004edffc */
    in_x8[1] = __n;
    in_x8[2] = (ulong)__dest;
    *in_x8 = uVar5 | 1;
  }
  if (local_4c != plVar3) {
                    /* try { // try from 004ed4f8 to 005ed50f has its CatchHandler @ 004edff4 */
    memcpy(__dest,local_4c,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
                    /* try { // try from 004ed514 to 005ed52f has its CatchHandler @ 004edfec */
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004ed534 to 005ed54f has its CatchHandler @ 004edfe4 */
  __stack_chk_fail();
}


// ==== 004ed538  to_string  size=296

/* std::__ndk1::to_string(long long) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,longlong param_1)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong *in_x8;
  undefined1 *__dest;
  ulong __n;
  ulong uVar5;
  long local_4c [2];
  long local_38;
  
  lVar2 = tpidr_el0;
  plVar4 = local_4c;
                    /* try { // try from 004ed554 to 005ed56f has its CatchHandler @ 004edfdc */
  local_38 = *(long *)(lVar2 + 0x28);
  plVar3 = &local_38;
  if ((long)this < 0) {
    plVar4 = (long *)((ulong)plVar4 | 1);
    this = (__ndk1 *)-(long)this;
    local_4c[0]._0_1_ = 0x2d;
  }
                    /* try { // try from 004ed578 to 005ed58f has its CatchHandler @ 004edfd4 */
                    /* try { // try from 004ed594 to 005ed5af has its CatchHandler @ 004edfcc */
                    /* try { // try from 004ed5b8 to 005ed5cf has its CatchHandler @ 004edfc4 */
  if ((0x13 < (long)plVar3 - (long)plVar4) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT((ulong)this | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (this < *(__ndk1 **)(&DAT_0025c780 + (ulong)uVar1 * 8))) + 1) <=
     (long)plVar3 - (long)plVar4)) {
    plVar3 = (long *)__itoa::__u64toa((ulong)this,(char *)plVar4);
  }
  __n = (long)plVar3 - (long)local_4c;
                    /* try { // try from 004ed5d4 to 005ed5ef has its CatchHandler @ 004edfbc */
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 004ed654 to 005ed66f has its CatchHandler @ 004edf9c */
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)in_x8 + 1);
    *(char *)in_x8 = (char)((int)__n << 1);
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 004ed5f4 to 005ed60f has its CatchHandler @ 004edfb4 */
    __dest = operator_new(uVar5);
    in_x8[1] = __n;
    in_x8[2] = (ulong)__dest;
    *in_x8 = uVar5 | 1;
  }
                    /* try { // try from 004ed614 to 005ed62f has its CatchHandler @ 004edfac */
  if (local_4c != plVar3) {
    memcpy(__dest,local_4c,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
                    /* try { // try from 004ed634 to 005ed64f has its CatchHandler @ 004edfa4 */
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ed660  to_string  size=196

/* std::__ndk1::to_string(unsigned int) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,uint param_1)

{
  long lVar1;
  char *pcVar2;
  ulong *in_x8;
  undefined1 *__dest;
  ulong __n;
  ulong uVar3;
  char acStack_44 [12];
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004ed674 to 005ed68f has its CatchHandler @ 004edf94 */
  local_38 = *(long *)(lVar1 + 0x28);
  pcVar2 = (char *)__itoa::__u32toa((uint)this,acStack_44);
  __n = (long)pcVar2 - (long)acStack_44;
                    /* try { // try from 004ed694 to 005ed6af has its CatchHandler @ 004edf8c */
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)in_x8 + 1);
    *(char *)in_x8 = (char)((int)__n << 1);
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 004ed6b8 to 005ed6cf has its CatchHandler @ 004edf84 */
    __dest = operator_new(uVar3);
    in_x8[1] = __n;
    in_x8[2] = (ulong)__dest;
    *in_x8 = uVar3 | 1;
  }
                    /* try { // try from 004ed6d8 to 005ed6ef has its CatchHandler @ 004edf7c */
  if (acStack_44 != pcVar2) {
    memcpy(__dest,acStack_44,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ed724  to_string  size=196

/* std::__ndk1::to_string(unsigned long) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,ulong param_1)

{
  long lVar1;
  undefined1 *puVar2;
  ulong *in_x8;
  undefined1 *__dest;
  ulong __n;
  ulong uVar3;
  char acStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = (undefined1 *)__itoa::__u64toa((ulong)this,acStack_50);
  __n = (long)puVar2 - (long)acStack_50;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)in_x8 + 1);
    *(char *)in_x8 = (char)((int)__n << 1);
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar3);
    in_x8[1] = __n;
    in_x8[2] = (ulong)__dest;
    *in_x8 = uVar3 | 1;
  }
  if (acStack_50 != puVar2) {
    memcpy(__dest,acStack_50,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ed7e8  to_string  size=196

/* std::__ndk1::to_string(unsigned long long) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,ulonglong param_1)

{
  long lVar1;
  undefined1 *puVar2;
  ulong *in_x8;
  undefined1 *__dest;
  ulong __n;
  ulong uVar3;
  char acStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = (undefined1 *)__itoa::__u64toa((ulong)this,acStack_50);
  __n = (long)puVar2 - (long)acStack_50;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)in_x8 + 1);
    *(char *)in_x8 = (char)((int)__n << 1);
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar3);
    in_x8[1] = __n;
    in_x8[2] = (ulong)__dest;
    *in_x8 = uVar3 | 1;
  }
  if (acStack_50 != puVar2) {
    memcpy(__dest,acStack_50,__n);
    __dest = __dest + __n;
  }
  *__dest = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ede88  to_string  size=248

/* std::__ndk1::to_string(float) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,float param_1)

{
  char *pcVar1;
  uint uVar2;
  ulong uVar3;
  ulong *in_x8;
  ulong uVar4;
  ulong local_48;
  ulong uStack_40;
  char *local_38;
  
  local_48 = 0;
  uStack_40 = 0;
  local_38 = (char *)0x0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_48,0x16,'\0');
  uVar4 = (ulong)((byte)local_48._0_1_ >> 1);
  if ((local_48 & 1) != 0) {
    uVar4 = uStack_40;
  }
  do {
    pcVar1 = (char *)((ulong)&local_48 | 1);
    if (((byte)local_48._0_1_ & 1) != 0) {
      pcVar1 = local_38;
    }
    uVar2 = snprintf(pcVar1,uVar4 + 1,"%f",(double)param_1);
    if ((int)uVar2 < 0) {
      uVar3 = uVar4 << 1 | 1;
    }
    else {
      uVar3 = (ulong)uVar2;
      if (uVar2 <= uVar4) {
        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                  ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_48,uVar3,'\0');
        pcVar1 = local_38;
        uVar3 = uStack_40;
        uVar4 = local_48;
                    /* catch() { ... } // from try @ 004edae8 with catch @ 004edf54 */
        uStack_40 = 0;
        local_38 = (char *)0x0;
        local_48 = 0;
        in_x8[1] = uVar3;
        *in_x8 = uVar4;
        in_x8[2] = (ulong)pcVar1;
        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
        ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_48);
                    /* catch() { ... } // from try @ 004ed6d8 with catch @ 004edf7c */
        return;
      }
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_48,uVar3,'\0');
    uVar4 = uVar3;
  } while( true );
}


// ==== 004edf9c  to_string  size=244

/* std::__ndk1::to_string(double) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,double param_1)

{
  char *pcVar1;
  uint uVar2;
  ulong uVar3;
  ulong *in_x8;
  ulong uVar4;
  ulong local_48;
  ulong uStack_40;
  char *local_38;
  
                    /* catch() { ... } // from try @ 004ed654 with catch @ 004edf9c */
                    /* catch() { ... } // from try @ 004ed634 with catch @ 004edfa4 */
                    /* catch() { ... } // from try @ 004ed614 with catch @ 004edfac */
                    /* catch() { ... } // from try @ 004ed5f4 with catch @ 004edfb4 */
  local_48 = 0;
  uStack_40 = 0;
                    /* catch() { ... } // from try @ 004ed5d4 with catch @ 004edfbc */
  local_38 = (char *)0x0;
                    /* catch() { ... } // from try @ 004ed5b8 with catch @ 004edfc4 */
                    /* catch() { ... } // from try @ 004ed594 with catch @ 004edfcc */
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_48,0x16,'\0');
                    /* catch() { ... } // from try @ 004ed578 with catch @ 004edfd4 */
                    /* catch() { ... } // from try @ 004ed554 with catch @ 004edfdc */
                    /* catch() { ... } // from try @ 004ed534 with catch @ 004edfe4 */
                    /* catch() { ... } // from try @ 004ed514 with catch @ 004edfec */
  uVar4 = (ulong)((byte)local_48._0_1_ >> 1);
  if ((local_48 & 1) != 0) {
    uVar4 = uStack_40;
  }
  do {
                    /* catch() { ... } // from try @ 004ed4f8 with catch @ 004edff4 */
                    /* catch() { ... } // from try @ 004ed4d4 with catch @ 004edffc */
    pcVar1 = (char *)((ulong)&local_48 | 1);
                    /* catch() { ... } // from try @ 004ed4b4 with catch @ 004ee004 */
    if (((byte)local_48._0_1_ & 1) != 0) {
      pcVar1 = local_38;
    }
                    /* catch() { ... } // from try @ 004ed494 with catch @ 004ee00c */
    uVar2 = snprintf(pcVar1,uVar4 + 1,"%f",param_1);
    if ((int)uVar2 < 0) {
                    /* catch() { ... } // from try @ 004ed414 with catch @ 004ee02c */
      uVar3 = uVar4 << 1 | 1;
    }
    else {
                    /* catch() { ... } // from try @ 004ed474 with catch @ 004ee014 */
      uVar3 = (ulong)uVar2;
                    /* catch() { ... } // from try @ 004ed454 with catch @ 004ee01c */
      if (uVar2 <= uVar4) {
                    /* catch() { ... } // from try @ 004ed384 with catch @ 004ee04c */
                    /* catch() { ... } // from try @ 004ed360 with catch @ 004ee054 */
        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                  ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_48,uVar3,'\0');
        pcVar1 = local_38;
        uVar3 = uStack_40;
        uVar4 = local_48;
                    /* catch() { ... } // from try @ 004ed33c with catch @ 004ee05c */
                    /* catch() { ... } // from try @ 004ed318 with catch @ 004ee064 */
        uStack_40 = 0;
        local_38 = (char *)0x0;
        local_48 = 0;
                    /* catch() { ... } // from try @ 004ed2f8 with catch @ 004ee06c */
        in_x8[1] = uVar3;
        *in_x8 = uVar4;
        in_x8[2] = (ulong)pcVar1;
                    /* catch() { ... } // from try @ 004ed2cc with catch @ 004ee074 */
        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
        ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_48);
        return;
      }
    }
                    /* catch() { ... } // from try @ 004ed3f0 with catch @ 004ee034 */
                    /* catch() { ... } // from try @ 004ed3cc with catch @ 004ee03c */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_48,uVar3,'\0');
                    /* catch() { ... } // from try @ 004ed3a8 with catch @ 004ee044 */
    uVar4 = uVar3;
  } while( true );
}


// ==== 004ee0ac  to_string  size=232

/* std::__ndk1::to_string(long double) */

void __thiscall std::__ndk1::to_string(__ndk1 *this,longdouble param_1)

{
  char *pcVar1;
  uint uVar2;
  ulong uVar3;
  ulong *in_x8;
  ulong uVar4;
  ulong local_48;
  ulong uStack_40;
  char *local_38;
  
  local_38 = (char *)0x0;
  local_48 = 0;
  uStack_40 = 0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_48,0x16,'\0');
  uVar4 = (ulong)((byte)local_48._0_1_ >> 1);
  if ((local_48 & 1) != 0) {
    uVar4 = uStack_40;
  }
  do {
    pcVar1 = (char *)((ulong)&local_48 | 1);
    if (((byte)local_48._0_1_ & 1) != 0) {
      pcVar1 = local_38;
    }
    uVar2 = snprintf(pcVar1,uVar4 + 1,"%Lf",param_1);
    if ((int)uVar2 < 0) {
      uVar3 = uVar4 << 1 | 1;
    }
    else {
      uVar3 = (ulong)uVar2;
      if (uVar2 <= uVar4) {
        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                  ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_48,uVar3,'\0');
        pcVar1 = local_38;
        uVar3 = uStack_40;
        uVar4 = local_48;
        uStack_40 = 0;
        local_38 = (char *)0x0;
        local_48 = 0;
        in_x8[1] = uVar3;
        *in_x8 = uVar4;
        in_x8[2] = (ulong)pcVar1;
        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
        ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_48);
        return;
      }
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_48,uVar3,'\0');
    uVar4 = uVar3;
  } while( true );
}


// ==== 004bbd28  to_time_t  size=36

/* std::__ndk1::chrono::system_clock::to_time_t(std::__ndk1::chrono::time_point<std::__ndk1::chrono::system_clock,
   std::__ndk1::chrono::duration<long long, std::__ndk1::ratio<1l, 1000000l> > > const&) */

long std::__ndk1::chrono::system_clock::to_time_t(time_point *param_1)

{
  return *(long *)param_1 / 1000000;
}


// ==== 004ed8ac  to_wstring  size=300

/* std::__ndk1::to_wstring(int) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,int param_1)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  ulong *in_x8;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  byte local_44 [11];
  byte bStack_39;
  long local_38;
  
  uVar3 = (uint)this;
  lVar2 = tpidr_el0;
  pbVar5 = local_44;
  pbVar4 = &bStack_39;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((int)uVar3 < 0) {
    pbVar5 = (byte *)((ulong)pbVar5 | 1);
    uVar3 = -uVar3;
    local_44[0] = 0x2d;
  }
  if ((9 < (long)pbVar4 - (long)pbVar5) ||
     (uVar1 = (uint)((0x20 - (int)LZCOUNT(uVar3 | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (uVar3 < *(uint *)(&DAT_0025c758 + (ulong)uVar1 * 4))) + 1) <=
     (long)pbVar4 - (long)pbVar5)) {
    pbVar4 = (byte *)__itoa::__u32toa(uVar3,(char *)pbVar5);
  }
  uVar9 = (long)pbVar4 - (long)local_44;
  if (0x3fffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar9 < 5) {
    puVar7 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar9 << 1);
  }
  else {
    uVar10 = uVar9 + 4 & 0xfffffffffffffffc;
    puVar7 = operator_new(uVar10 << 2);
    in_x8[1] = uVar9;
    in_x8[2] = (ulong)puVar7;
    *in_x8 = uVar10 | 1;
  }
  if (local_44 != pbVar4) {
    pbVar5 = local_44;
    puVar8 = puVar7;
    do {
      pbVar6 = pbVar5 + 1;
      puVar7 = puVar8 + 1;
      *puVar8 = (uint)*pbVar5;
      pbVar5 = pbVar6;
      puVar8 = puVar7;
    } while (pbVar6 != pbVar4);
  }
  *puVar7 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004ed9d8  to_wstring  size=300

/* std::__ndk1::to_wstring(long) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,long param_1)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulong *in_x8;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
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
  }
  uVar8 = (long)pbVar3 - (long)local_4c;
  if (0x3fffffffffffffef < uVar8) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar8 < 5) {
    puVar6 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar8 << 1);
  }
  else {
    uVar9 = uVar8 + 4 & 0xfffffffffffffffc;
    puVar6 = operator_new(uVar9 << 2);
    in_x8[1] = uVar8;
    in_x8[2] = (ulong)puVar6;
    *in_x8 = uVar9 | 1;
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
                    /* try { // try from 004edae8 to 005edaf7 has its CatchHandler @ 004edf54 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004edb04  to_wstring  size=300

/* std::__ndk1::to_wstring(long long) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,longlong param_1)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  byte *pbVar4;
  ulong *in_x8;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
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
                    /* try { // try from 004edb64 to 005edb6b has its CatchHandler @ 004edc84 */
                    /* try { // try from 004edb70 to 005edb7b has its CatchHandler @ 004edc64 */
                    /* try { // try from 004edb88 to 005edb8f has its CatchHandler @ 004edc4c */
  if ((0x13 < (long)pbVar3 - (long)pbVar4) ||
     (uVar1 = (uint)((0x40 - (int)LZCOUNT((ulong)this | 1)) * 0x4d1) >> 0xc,
     (long)(ulong)((uVar1 - (this < *(__ndk1 **)(&DAT_0025c780 + (ulong)uVar1 * 8))) + 1) <=
     (long)pbVar3 - (long)pbVar4)) {
    pbVar3 = (byte *)__itoa::__u64toa((ulong)this,(char *)pbVar4);
  }
  uVar8 = (long)pbVar3 - (long)local_4c;
                    /* try { // try from 004edba4 to 005edbab has its CatchHandler @ 004edc3c */
  if (0x3fffffffffffffef < uVar8) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar8 < 5) {
                    /* try { // try from 004edbb0 to 005edbbb has its CatchHandler @ 004edc2c */
    puVar6 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar8 << 1);
  }
  else {
                    /* try { // try from 004edbc0 to 005edbc7 has its CatchHandler @ 004edc14 */
    uVar9 = uVar8 + 4 & 0xfffffffffffffffc;
                    /* try { // try from 004edbc8 to 005ee0a3 has its CatchHandler @ 004ed230 */
    puVar6 = operator_new(uVar9 << 2);
    in_x8[1] = uVar8;
    in_x8[2] = (ulong)puVar6;
    *in_x8 = uVar9 | 1;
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
                    /* catch() { ... } // from try @ 004edbc0 with catch @ 004edc14 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004edbb0 with catch @ 004edc2c */
  __stack_chk_fail();
}


// ==== 004edc30  to_wstring  size=200

/* std::__ndk1::to_wstring(unsigned int) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,uint param_1)

{
  long lVar1;
  byte *pbVar2;
  ulong *in_x8;
  byte *pbVar3;
  uint *puVar5;
  uint *puVar6;
  ulong uVar7;
  ulong uVar8;
  byte abStack_44 [12];
  long local_38;
  byte *pbVar4;
  
                    /* catch() { ... } // from try @ 004edba4 with catch @ 004edc3c */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004edb88 with catch @ 004edc4c */
  pbVar2 = (byte *)__itoa::__u32toa((uint)this,(char *)abStack_44);
  uVar7 = (long)pbVar2 - (long)abStack_44;
                    /* catch() { ... } // from try @ 004edb70 with catch @ 004edc64 */
  if (0x3fffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar7 < 5) {
    puVar5 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar7 << 1);
  }
  else {
                    /* catch() { ... } // from try @ 004edb64 with catch @ 004edc84 */
    uVar8 = uVar7 + 4 & 0xfffffffffffffffc;
    puVar5 = operator_new(uVar8 << 2);
    in_x8[1] = uVar7;
    in_x8[2] = (ulong)puVar5;
    *in_x8 = uVar8 | 1;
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


// ==== 004edcf8  to_wstring  size=200

/* std::__ndk1::to_wstring(unsigned long) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,ulong param_1)

{
  long lVar1;
  byte *pbVar2;
  ulong *in_x8;
  byte *pbVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  byte abStack_50 [24];
  long local_38;
  
  pbVar3 = abStack_50;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pbVar2 = (byte *)__itoa::__u64toa((ulong)this,(char *)abStack_50);
  uVar5 = (long)pbVar2 - (long)abStack_50;
  if (0x3fffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar5 < 5) {
    puVar4 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar5 << 1);
  }
  else {
    uVar6 = uVar5 + 4 & 0xfffffffffffffffc;
    puVar4 = operator_new(uVar6 << 2);
    in_x8[1] = uVar5;
    in_x8[2] = (ulong)puVar4;
    *in_x8 = uVar6 | 1;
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


// ==== 004eddc0  to_wstring  size=200

/* std::__ndk1::to_wstring(unsigned long long) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,ulonglong param_1)

{
  long lVar1;
  byte *pbVar2;
  ulong *in_x8;
  byte *pbVar3;
  uint *puVar4;
  ulong uVar5;
  ulong uVar6;
  byte abStack_50 [24];
  long local_38;
  
  pbVar3 = abStack_50;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pbVar2 = (byte *)__itoa::__u64toa((ulong)this,(char *)abStack_50);
  uVar5 = (long)pbVar2 - (long)abStack_50;
  if (0x3fffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar5 < 5) {
    puVar4 = (uint *)((long)in_x8 + 4);
    *(char *)in_x8 = (char)((int)uVar5 << 1);
  }
  else {
    uVar6 = uVar5 + 4 & 0xfffffffffffffffc;
    puVar4 = operator_new(uVar6 << 2);
    in_x8[1] = uVar5;
    in_x8[2] = (ulong)puVar4;
    *in_x8 = uVar6 | 1;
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


// ==== 004ee1b0  to_wstring  size=232

/* std::__ndk1::to_wstring(float) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,float param_1)

{
  wchar_t *pwVar1;
  uint uVar2;
  ulong uVar3;
  ulong *in_x8;
  ulong uVar4;
  ulong local_48;
  ulong uStack_40;
  wchar_t *local_38;
  
  FUN_004ee2b0(&local_48);
  uVar4 = (ulong)((byte)local_48._0_1_ >> 1);
  if ((local_48 & 1) != 0) {
    uVar4 = uStack_40;
  }
  do {
    pwVar1 = (wchar_t *)((ulong)&local_48 | 4);
    if (((byte)local_48._0_1_ & 1) != 0) {
      pwVar1 = local_38;
    }
    uVar2 = swprintf(pwVar1,uVar4 + 1,L"%f",(double)param_1);
    if ((int)uVar2 < 0) {
      uVar3 = uVar4 << 1 | 1;
    }
    else {
      uVar3 = (ulong)uVar2;
      if (uVar2 <= uVar4) {
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        resize((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,uVar3,L'\0');
        pwVar1 = local_38;
        uVar3 = uStack_40;
        uVar4 = local_48;
        uStack_40 = 0;
        local_38 = (wchar_t *)0x0;
        local_48 = 0;
        in_x8[1] = uVar3;
        *in_x8 = uVar4;
        in_x8[2] = (ulong)pwVar1;
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        ~basic_string((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                       *)&local_48);
        return;
      }
    }
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::resize
              ((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,uVar3,L'\0');
    uVar4 = uVar3;
  } while( true );
}


// ==== 004ee31c  to_wstring  size=228

/* std::__ndk1::to_wstring(double) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,double param_1)

{
  wchar_t *pwVar1;
  uint uVar2;
  ulong uVar3;
  ulong *in_x8;
  ulong uVar4;
  ulong local_48;
  ulong uStack_40;
  wchar_t *local_38;
  
  FUN_004ee2b0(&local_48);
  uVar4 = (ulong)((byte)local_48._0_1_ >> 1);
  if ((local_48 & 1) != 0) {
    uVar4 = uStack_40;
  }
  do {
    pwVar1 = (wchar_t *)((ulong)&local_48 | 4);
    if (((byte)local_48._0_1_ & 1) != 0) {
      pwVar1 = local_38;
    }
    uVar2 = swprintf(pwVar1,uVar4 + 1,L"%f",param_1);
    if ((int)uVar2 < 0) {
      uVar3 = uVar4 << 1 | 1;
    }
    else {
      uVar3 = (ulong)uVar2;
      if (uVar2 <= uVar4) {
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        resize((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,uVar3,L'\0');
        pwVar1 = local_38;
        uVar3 = uStack_40;
        uVar4 = local_48;
        uStack_40 = 0;
        local_38 = (wchar_t *)0x0;
        local_48 = 0;
        in_x8[1] = uVar3;
        *in_x8 = uVar4;
        in_x8[2] = (ulong)pwVar1;
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        ~basic_string((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                       *)&local_48);
        return;
      }
    }
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::resize
              ((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,uVar3,L'\0');
                    /* try { // try from 004ee3b4 to 005ee52b has its CatchHandler @ 004ee3b4
                       catch() { ... } // from try @ 004ee3b4 with catch @ 004ee3b4
                       catch() { ... } // from try @ 004ee630 with catch @ 004ee3b4 */
    uVar4 = uVar3;
  } while( true );
}


// ==== 004ee418  to_wstring  size=220

/* std::__ndk1::to_wstring(long double) */

void __thiscall std::__ndk1::to_wstring(__ndk1 *this,longdouble param_1)

{
  wchar_t *pwVar1;
  uint uVar2;
  ulong uVar3;
  ulong *in_x8;
  ulong uVar4;
  ulong local_48;
  ulong uStack_40;
  wchar_t *local_38;
  
  FUN_004ee2b0(&local_48);
  uVar4 = (ulong)((byte)local_48._0_1_ >> 1);
  if ((local_48 & 1) != 0) {
    uVar4 = uStack_40;
  }
  do {
    pwVar1 = (wchar_t *)((ulong)&local_48 | 4);
    if (((byte)local_48._0_1_ & 1) != 0) {
      pwVar1 = local_38;
    }
    uVar2 = swprintf(pwVar1,uVar4 + 1,L"%Lf",param_1);
    if ((int)uVar2 < 0) {
      uVar3 = uVar4 << 1 | 1;
    }
    else {
      uVar3 = (ulong)uVar2;
      if (uVar2 <= uVar4) {
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        resize((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,uVar3,L'\0');
        pwVar1 = local_38;
        uVar3 = uStack_40;
        uVar4 = local_48;
        uStack_40 = 0;
        local_38 = (wchar_t *)0x0;
        local_48 = 0;
        in_x8[1] = uVar3;
        *in_x8 = uVar4;
        in_x8[2] = (ulong)pwVar1;
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        ~basic_string((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                       *)&local_48);
        return;
      }
    }
    basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::resize
              ((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)&local_48,uVar3,L'\0');
    uVar4 = uVar3;
  } while( true );
}


// ==== 00443054  tokenfulSlotValue  size=4

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tokenfulSlotValue() */

void folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     tokenfulSlotValue(void)

{
  return;
}


// ==== 00443058  tokenlessSlotValue  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tokenlessSlotValue() */

ulong __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tokenlessSlotValue(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                   *this)

{
  return (ulong)this | 1;
}


// ==== 004573a0  tokens  size=4

/* folly::json_pointer::tokens() const */

void folly::json_pointer::tokens(void)

{
  return;
}


// ==== 00489550  transformToSophusSE3  size=8

/* mr::transformToSophusSE3(OSSDK::Transform const&) */

void mr::transformToSophusSE3(Transform *param_1)

{
  float *in_x2;
  
  transformToSophusSE3<float>((mr *)param_1,(float *)(param_1 + 0x10),in_x2);
  return;
}


// ==== 00488f20  transformToSophusSE3<double>  size=292

/* Sophus::SE3<double, 0> mr::transformToSophusSE3<double>(double const*, double const*) */

void __thiscall mr::transformToSophusSE3<double>(mr *this,double *param_1,double *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  double *in_x8;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  dVar7 = *(double *)(this + 8);
  dVar6 = *(double *)this;
  dVar5 = *(double *)(this + 0x18);
  dVar4 = *(double *)(this + 0x10);
  if (dVar4 * dVar4 + dVar6 * dVar6 + dVar5 * dVar5 + dVar7 * dVar7 <= 9.999999747378752e-06) {
    if (((arvr::logging::detail::
          ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
          ::channel[0x10] & 0xf) != 0) &&
       (lVar2 = arvr::logging::detail::
                groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::_lambda()_2_>
                          (0x404e000000000000), -1 < lVar2)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
                 ::channel,1,"{}: {}transformToSophusSE3 received quaternion of length 0",0x3a,
                 "MIXEDREALITY.TransformHelpers",0x1d,lVar2);
    }
    uVar3 = arvr::logging::mustFixShouldCrash();
    if ((uVar3 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                ((CheckFormatter<> *)0x0,"Fatal error",
                 "transformToSophusSE3 received quaternion of length 0",0x34);
    }
    *in_x8 = 0.0;
    in_x8[1] = 0.0;
    in_x8[5] = 0.0;
    in_x8[6] = 0.0;
    in_x8[3] = 1.0;
    in_x8[4] = 0.0;
    in_x8[2] = 0.0;
  }
  else {
    dVar9 = param_1[1];
    dVar8 = *param_1;
    dVar10 = param_1[2];
    local_60 = dVar6;
    dStack_58 = dVar7;
    local_50 = dVar4;
    dStack_48 = dVar5;
    Sophus::SO3Base<Sophus::SO3<double,0>>::normalize((SO3Base<Sophus::SO3<double,0>> *)&local_60);
    in_x8[6] = dVar10;
    in_x8[1] = dStack_58;
    *in_x8 = local_60;
    in_x8[3] = dStack_48;
    in_x8[2] = local_50;
    in_x8[5] = dVar9;
    in_x8[4] = dVar8;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00489118  transformToSophusSE3<float>  size=284

/* Sophus::SE3<float, 0> mr::transformToSophusSE3<float>(float const*, float const*) */

void __thiscall mr::transformToSophusSE3<float>(mr *this,float *param_1,float *param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  long lVar3;
  ulong uVar4;
  undefined8 *in_x8;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar6 = *(undefined8 *)(this + 8);
  uVar5 = *(undefined8 *)this;
  fVar7 = (float)uVar5 * (float)uVar5;
  fVar8 = (float)((ulong)uVar5 >> 0x20);
  fVar8 = fVar8 * fVar8;
  fVar9 = (float)uVar6 * (float)uVar6;
  fVar10 = (float)((ulong)uVar6 >> 0x20);
  fVar10 = fVar10 * fVar10;
  auVar11._4_4_ = fVar8;
  auVar11._0_4_ = fVar7;
  auVar11._8_4_ = fVar9;
  auVar11._12_4_ = fVar10;
  auVar2._4_4_ = fVar8;
  auVar2._0_4_ = fVar7;
  auVar2._8_4_ = fVar9;
  auVar2._12_4_ = fVar10;
  auVar11 = NEON_ext(auVar11,auVar2,8,1);
  if (fVar7 + fVar8 + auVar11._0_4_ + auVar11._4_4_ <= 1e-05) {
    if (((arvr::logging::detail::
          ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
          ::channel[0x10] & 0xf) != 0) &&
       (lVar3 = arvr::logging::detail::
                groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::_lambda()_2_>
                          (0x404e000000000000), -1 < lVar3)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,arvr::logging::detail::GroupNSecCount>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)77,(char)85,(char)83,(char)84,(char)70,(char)73,(char)88,(char)0>>
                 ::channel,1,"{}: {}transformToSophusSE3 received quaternion of length 0",0x3a,
                 "MIXEDREALITY.TransformHelpers",0x1d,lVar3);
    }
    uVar4 = arvr::logging::mustFixShouldCrash();
    if ((uVar4 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                ((CheckFormatter<> *)0x0,"Fatal error",
                 "transformToSophusSE3 received quaternion of length 0",0x34);
    }
    uVar6 = 0x3f80000000000000;
    uVar5 = 0;
    in_x8[2] = 0;
    *(undefined4 *)(in_x8 + 3) = 0;
  }
  else {
    uVar12 = *(undefined8 *)param_1;
    fVar8 = param_1[2];
    local_50 = uVar5;
    uStack_48 = uVar6;
    Sophus::SO3Base<Sophus::SO3<float,0>>::normalize((SO3Base<Sophus::SO3<float,0>> *)&local_50);
    in_x8[2] = uVar12;
    *(float *)(in_x8 + 3) = fVar8;
    uVar5 = local_50;
    uVar6 = uStack_48;
  }
  in_x8[1] = uVar6;
  *in_x8 = uVar5;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00442ca4  tryUnlockSharedDeferred  size=60

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tryUnlockSharedDeferred(unsigned int) */

bool __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tryUnlockSharedDeferred
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint param_1)

{
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar1;
  
  pSVar1 = (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
           FUN_00506050(this,0,&deferredReaders + (param_1 << 2));
  return pSVar1 == this;
}


// ==== 00442b7c  tryUnlockTokenlessSharedDeferred  size=188

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tryUnlockTokenlessSharedDeferred() */

undefined8 __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tryUnlockTokenlessSharedDeferred
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  
  uVar1 = tls_lastTokenlessSlot()::non_tl;
  uVar5 = 0;
                    /* catch() { ... } // from try @ 00442b34 with catch @ 00442ba8 */
  uVar4 = (ulong)this | 1;
  do {
    uVar2 = (uVar5 ^ uVar1) << 2;
    if (((&deferredReaders)[uVar2] == uVar4) &&
       (uVar3 = FUN_00506050(uVar4,0,&deferredReaders + uVar2), uVar3 == uVar4)) {
      tls_lastTokenlessSlot()::non_tl = uVar5 ^ uVar1;
      return 1;
    }
    uVar2 = shared_mutex_detail::getMaxDeferredReaders()::cache;
    if (shared_mutex_detail::getMaxDeferredReaders()::cache == 0) {
      uVar2 = shared_mutex_detail::getMaxDeferredReadersSlow
                        ((relaxed_atomic *)&shared_mutex_detail::getMaxDeferredReaders()::cache);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < uVar2);
  return 0;
}


// ==== 00452ce4  try_get_ptr  size=760

/* folly::dynamic::try_get_ptr(folly::json_pointer const&) const & */

void __thiscall folly::dynamic::try_get_ptr(dynamic *this,json_pointer *param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  char *pcVar6;
  undefined8 extraout_x1;
  undefined1 uVar7;
  undefined8 *in_x8;
  ulong uVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  dynamic *pdVar9;
  undefined8 uVar10;
  long lVar11;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar12;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar13;
  undefined1 auVar14 [16];
  undefined1 local_c0 [16];
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_a0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbStack_98;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_90;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbStack_88;
  undefined1 local_80;
  char local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00452c18 with catch @ 00452d14
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00452bc8 with catch @ 00452d18
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00452b88 with catch @ 00452d1c
                        */
  plVar5 = (long *)json_pointer::tokens();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00452c50 with catch @ 00452d20
                        */
  this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            *plVar5;
  pbVar1 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           plVar5[1];
  if (this_00 == pbVar1) {
    *in_x8 = 0;
    in_x8[1] = this;
    in_x8[3] = 0;
    in_x8[4] = 0;
    in_x8[2] = 0;
    *(undefined1 *)(in_x8 + 5) = 1;
  }
  else {
    lVar11 = 0;
    pbVar13 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
    pbVar12 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
    uVar10 = 0;
                    /* try { // try from 00452d44 to 00552d8f has its CatchHandler @ 00452d44
                       catch() { ... } // from try @ 00452d44 with catch @ 00452d44
                       catch() { ... } // from try @ 004532f8 with catch @ 00452d44 */
    do {
      pdVar9 = this;
      if (*(int *)pdVar9 != 5) {
        if (*(int *)pdVar9 != 1) {
          uVar7 = 6;
          goto LAB_00452f94;
        }
        bVar2 = *this_00;
        if (((byte)bVar2 & 1) == 0) {
          uVar8 = (ulong)((byte)bVar2 >> 1);
        }
        else {
          uVar8 = *(ulong *)(this_00 + 8);
        }
                    /* try { // try from 00452db8 to 00552dcb has its CatchHandler @ 004533a0 */
        if (1 < uVar8) {
          pcVar6 = (char *)std::__ndk1::
                           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           ::at(this_00,0);
          if (*pcVar6 == '0') {
            uVar7 = 5;
            goto LAB_00452f94;
          }
          bVar2 = *this_00;
        }
        if (((byte)bVar2 & 1) == 0) {
          uVar8 = (ulong)((byte)bVar2 >> 1);
        }
        else {
          uVar8 = *(ulong *)(this_00 + 8);
        }
        if (uVar8 == 1) {
          pcVar6 = (char *)std::__ndk1::
                           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           ::at(this_00,0);
                    /* try { // try from 00452e04 to 00552e0b has its CatchHandler @ 00453388 */
          if (*pcVar6 == '-') {
            if (lVar11 != (plVar5[1] - *plVar5 >> 3) * -0x5555555555555555 + -1) {
              this = (dynamic *)0x0;
              goto LAB_00452efc;
            }
            uVar7 = 3;
            goto LAB_00452f94;
          }
          bVar2 = *this_00;
        }
        uVar8 = *(ulong *)(this_00 + 8);
        local_a0 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     **)(this_00 + 0x10);
                    /* try { // try from 00452e48 to 00552e6b has its CatchHandler @ 004533c4 */
        if (((byte)bVar2 & 1) == 0) {
          local_a0 = this_00 + 1;
          uVar8 = (ulong)((byte)bVar2 >> 1);
        }
        pbStack_98 = local_a0 + uVar8;
        local_a8 = 0;
        uVar4 = detail::str_to_integral<unsigned_long>((Range *)&local_a0);
        local_80 = (undefined1)uVar4;
        if ((uVar4 & 0xff) == 1) {
          pbStack_88 = pbStack_98;
          local_90 = local_a0;
          local_a8 = extraout_x1;
        }
        else {
          local_90 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)CONCAT71(local_90._1_7_,(char)(uVar4 >> 8));
          local_80 = 2;
        }
        local_a0 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *
                   )&local_a8;
                    /* try { // try from 00452e88 to 00552e97 has its CatchHandler @ 0045336c */
        auVar14 = FUN_00456b0c(&local_90,auStack_b0,&local_a0);
        local_c0 = auVar14;
        if ((auVar14._0_4_ & 0xff) == 1) {
          FUN_00454f4c(local_c0);
                    /* try { // try from 00452eb8 to 00552ebf has its CatchHandler @ 004534b4 */
          if ((ulong)local_c0._8_8_ <
              (ulong)((*(long *)(pdVar9 + 0x10) - *(long *)(pdVar9 + 8) >> 4) * -0x5555555555555555)
             ) {
            FUN_00454f4c(local_c0);
                    /* try { // try from 00452eec to 00552ef3 has its CatchHandler @ 004534b0 */
            this = (dynamic *)(*(long *)(pdVar9 + 8) + local_c0._8_8_ * 0x30);
            FUN_00454f4c(local_c0);
            uVar10 = local_c0._8_8_;
            goto LAB_00452efc;
          }
          uVar7 = 2;
        }
        else {
          uVar7 = 4;
        }
        *(undefined1 *)in_x8 = uVar7;
        in_x8[1] = lVar11;
        in_x8[2] = pdVar9;
        uVar7 = 2;
LAB_00452f80:
                    /* try { // try from 00452f80 to 00552f97 has its CatchHandler @ 00453368 */
        *(undefined1 *)(in_x8 + 5) = uVar7;
        goto LAB_00452fa8;
      }
      FUN_00456c50(&local_90,pdVar9 + 8,this_00);
      if ((local_78 == '\0') ||
         (local_90 ==
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0)) {
        uVar7 = 1;
        goto LAB_00452f94;
      }
                    /* try { // try from 00452d90 to 00552d9f has its CatchHandler @ 004533c4 */
      this = (dynamic *)(local_90 + 0x40);
      uVar8 = *(ulong *)(this_00 + 8);
      pbVar12 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                 (this_00 + 0x10);
      if (((byte)*this_00 & 1) == 0) {
        pbVar12 = this_00 + 1;
        uVar8 = (ulong)((byte)*this_00 >> 1);
      }
                    /* try { // try from 00452dac to 00552db7 has its CatchHandler @ 004533c0 */
      pbVar13 = pbVar12 + uVar8;
LAB_00452efc:
                    /* try { // try from 00452efc to 00552f03 has its CatchHandler @ 00453498 */
      if (pbVar1 + -0x18 == this_00) {
        uVar7 = 1;
                    /* try { // try from 00452f40 to 00552f47 has its CatchHandler @ 00453468 */
        *in_x8 = pdVar9;
        in_x8[1] = this;
        in_x8[2] = pbVar12;
        in_x8[3] = pbVar13;
        in_x8[4] = uVar10;
        goto LAB_00452f80;
      }
                    /* try { // try from 00452f04 to 00552f0f has its CatchHandler @ 00453480 */
      this_00 = this_00 + 0x18;
      lVar11 = lVar11 + 1;
    } while (this != (dynamic *)0x0);
    uVar7 = 7;
LAB_00452f94:
    in_x8[1] = lVar11;
    in_x8[2] = pdVar9;
    *(undefined1 *)in_x8 = uVar7;
    *(undefined1 *)(in_x8 + 5) = 2;
  }
LAB_00452fa8:
                    /* try { // try from 00452fb4 to 00552fbb has its CatchHandler @ 00453354 */
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00452fd8 to 00552fe7 has its CatchHandler @ 00453384 */
  __stack_chk_fail();
}


// ==== 004427c8  try_lock  size=80

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock() */

uint __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00442818(this,0xe0,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004e7ef8  try_lock  size=24

/* std::__ndk1::mutex::try_lock() */

bool __thiscall std::__ndk1::mutex::try_lock(mutex *this)

{
  int iVar1;
  
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)this);
  return iVar1 == 0;
}


// ==== 004e8008  try_lock  size=24

/* std::__ndk1::recursive_mutex::try_lock() */

bool __thiscall std::__ndk1::recursive_mutex::try_lock(recursive_mutex *this)

{
  int iVar1;
  
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)this);
  return iVar1 == 0;
}


// ==== 004e80e8  try_lock  size=92

/* std::__ndk1::timed_mutex::try_lock() */

undefined4 __thiscall std::__ndk1::timed_mutex::try_lock(timed_mutex *this)

{
  int iVar1;
  undefined4 uVar2;
  timed_mutex *local_30;
  undefined1 local_28;
  
  local_30 = this;
                    /* try { // try from 004e80f8 to 005e814f has its CatchHandler @ 004e8060 */
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)this);
  local_28 = iVar1 == 0;
  if ((iVar1 == 0) && (this[0x58] == (timed_mutex)0x0)) {
                    /* catch() { ... } // from try @ 004e80d0 with catch @ 004e8138 */
    uVar2 = 1;
    this[0x58] = (timed_mutex)0x1;
  }
  else {
    uVar2 = 0;
  }
                    /* catch() { ... } // from try @ 004e80d8 with catch @ 004e811c */
  FUN_004e80c8(&local_30);
  return uVar2;
}


// ==== 004e8280  try_lock  size=148

/* std::__ndk1::recursive_timed_mutex::try_lock() */

undefined4 __thiscall std::__ndk1::recursive_timed_mutex::try_lock(recursive_timed_mutex *this)

{
  int iVar1;
  pthread_t pVar2;
  long lVar3;
  pthread_t pVar4;
  undefined4 uVar5;
  recursive_timed_mutex *local_30;
  undefined1 local_28;
  
  pVar2 = pthread_self();
  local_30 = this;
                    /* catch() { ... } // from try @ 004e8254 with catch @ 004e8298 */
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)this);
  local_28 = iVar1 == 0;
  if (iVar1 != 0) {
                    /* catch() { ... } // from try @ 004e824c with catch @ 004e82b4 */
    uVar5 = 0;
    goto LAB_004e82f8;
  }
  lVar3 = *(long *)(this + 0x58);
  if (lVar3 != 0) {
    pVar4 = *(pthread_t *)(this + 0x60);
    uVar5 = 0;
    if (pVar2 == 0) {
      if (pVar4 != 0) goto LAB_004e82f8;
    }
    else if ((pVar4 == 0) || (pVar2 != pVar4)) goto LAB_004e82f8;
    if (lVar3 == -1) goto LAB_004e82f8;
  }
  uVar5 = 1;
  *(long *)(this + 0x58) = lVar3 + 1;
  *(pthread_t *)(this + 0x60) = pVar2;
LAB_004e82f8:
  FUN_004e80c8(&local_30);
  return uVar5;
}


// ==== 004429e8  try_lock_shared  size=80

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock_shared() */

uint __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
try_lock_shared(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this
               )

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00442a38(this,0,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00442aec  try_lock_shared  size=76

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock_shared(folly::SharedMutexToken&) */

uint __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
try_lock_shared(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this
               ,SharedMutexToken *param_1)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
                    /* try { // try from 00442af4 to 00542b33 has its CatchHandler @ 00442af4
                       catch() { ... } // from try @ 00442af4 with catch @ 00442af4
                       catch() { ... } // from try @ 00442b78 with catch @ 00442af4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00442a38(this,param_1,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00442b34 to 00542b77 has its CatchHandler @ 00442ba8 */
  __stack_chk_fail();
}


// ==== 00442e30  try_lock_upgrade  size=116

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock_upgrade() */

undefined8 __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
try_lock_upgrade(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                 *this)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  do {
    uVar3 = *(uint *)this;
    if ((uVar3 & 0xe0) != 0) {
      iVar2 = 1;
      do {
        Yield();
        uVar3 = *(uint *)this;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
      } while ((uVar3 & 0xe0) != 0);
      if ((uVar3 & 0xe0) != 0) {
        return 0;
      }
    }
    uVar1 = FUN_00505ff0(uVar3,uVar3 | 0x20,this);
    if (uVar1 == uVar3) {
      return 1;
    }
  } while( true );
}


// ==== 00456ea0  try_parse  size=472

/* folly::json_pointer::try_parse(folly::Range<char const*>) */

void folly::json_pointer::try_parse(undefined4 *param_1,char *param_2,char *param_3)

{
  long lVar1;
  basic_string *pbVar2;
  undefined8 uVar3;
  ulong uVar4;
  basic_string *pbVar5;
  basic_string *pbVar7;
  basic_string *pbVar8;
  basic_string *pbVar9;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  basic_string *local_70;
  basic_string *pbStack_68;
  undefined8 local_60;
  basic_string *local_50;
  basic_string *pbStack_48;
  undefined8 local_40;
  long local_38;
  basic_string *pbVar6;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 == param_3) {
                    /* try { // try from 00456fb4 to 00556fcf has its CatchHandler @ 00457034 */
    local_50 = (basic_string *)0x0;
    pbStack_48 = (basic_string *)0x0;
    local_40 = 0;
    FUN_002d2938(param_1,&local_50);
    *(undefined1 *)(param_1 + 6) = 1;
                    /* try { // try from 00456fd0 to 0055705f has its CatchHandler @ 00456dd0 */
  }
  else {
                    /* try { // try from 00456ecc to 00556ee7 has its CatchHandler @ 00457054 */
    if (param_3 == param_2) {
                    /* WARNING: Subroutine does not return */
      detail::throw_exception_<std::out_of_range,char_const*>("index out of range");
    }
    if (*param_2 != '/') {
      *param_1 = 0;
      *(undefined1 *)(param_1 + 6) = 2;
      goto LAB_00457044;
    }
    local_50 = (basic_string *)0x0;
    pbStack_48 = (basic_string *)0x0;
    local_40 = 0;
    detail::
    internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>
              (&DAT_00228e41,&DAT_00228e42,param_2,param_3,&local_50,0,0);
    pbVar2 = pbStack_48;
                    /* try { // try from 00456f10 to 00556f27 has its CatchHandler @ 00457030 */
    pbVar6 = local_50 + 0x18;
    pbVar7 = local_50;
    pbVar8 = local_50;
    if (local_50 + 0x18 == pbStack_48) {
LAB_00456f68:
      do {
        pbVar5 = pbVar6 + -0x18;
        if (((byte)*pbVar5 & 1) != 0) {
          operator_delete(*(void **)(pbVar6 + -8));
        }
        pbVar6 = pbVar5;
        pbVar2 = pbVar8;
        pbVar7 = local_50;
        uVar3 = local_40;
        pbVar9 = pbVar8;
      } while (pbVar8 != pbVar5);
    }
    else {
      do {
        if (((byte)*pbVar7 & 1) != 0) {
                    /* try { // try from 00456f28 to 00556fb3 has its CatchHandler @ 00456dd0 */
          operator_delete(*(void **)(pbVar7 + 0x10));
        }
        pbVar8 = pbVar7 + 0x18;
        pbVar6 = pbVar7 + 0x30;
        *(undefined8 *)(pbVar7 + 8) = *(undefined8 *)(pbVar7 + 0x20);
        *(undefined8 *)pbVar7 = *(undefined8 *)(pbVar7 + 0x18);
        *(undefined8 *)(pbVar7 + 0x10) = *(undefined8 *)(pbVar7 + 0x28);
        *(undefined2 *)(pbVar7 + 0x18) = 0;
        pbVar7 = pbVar8;
      } while (pbVar6 != pbVar2);
      pbVar6 = pbStack_48;
      pbVar2 = pbVar8;
      pbVar7 = local_50;
      uVar3 = local_40;
      pbVar9 = pbVar8;
      if (pbStack_48 != pbVar8) goto LAB_00456f68;
    }
    for (; pbVar7 != pbVar9; pbVar7 = pbVar7 + 0x18) {
      pbStack_48 = pbVar2;
      local_40 = uVar3;
      uVar4 = unescape(pbVar7);
      if ((uVar4 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00456f10 with catch @ 00457030
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00456fb4 with catch @ 00457034
                        */
        *param_1 = 1;
        *(undefined1 *)(param_1 + 6) = 2;
        goto LAB_0045703c;
      }
      pbVar8 = local_50;
      pbVar2 = pbStack_48;
      uVar3 = local_40;
    }
    pbStack_48 = (basic_string *)0x0;
    local_40 = 0;
    local_50 = (basic_string *)0x0;
    local_80 = 0;
    uStack_78 = 0;
    local_88 = 0;
    local_70 = pbVar8;
    pbStack_68 = pbVar2;
    local_60 = uVar3;
    FUN_002d2938(param_1,&local_70);
    *(undefined1 *)(param_1 + 6) = 1;
    FUN_002d23dc(&local_70);
    FUN_002d23dc(&local_88);
  }
LAB_0045703c:
  FUN_002d23dc(&local_50);
LAB_00457044:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00456ecc with catch @ 00457054
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00456e8c with catch @ 00457058
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00456e4c with catch @ 0045705c
                        */
  return;
}


// ==== 004bd864  uflow  size=52

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::uflow() */

ulong __thiscall
std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::uflow
          (basic_streambuf<char,std::__ndk1::char_traits<char>> *this)

{
  ulong uVar1;
  byte *pbVar2;
  
  uVar1 = (**(code **)(*(long *)this + 0x48))();
                    /* try { // try from 004bd87c to 005bd88b has its CatchHandler @ 004bf3e0 */
  if ((int)uVar1 != -1) {
    pbVar2 = *(byte **)(this + 0x18);
    *(byte **)(this + 0x18) = pbVar2 + 1;
    uVar1 = (ulong)*pbVar2;
  }
  return uVar1;
}


// ==== 004bde68  uflow  size=52

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >::uflow() */

ulong __thiscall
std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::uflow
          (basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>> *this)

{
  ulong uVar1;
  uint *puVar2;
  
                    /* try { // try from 004bde68 to 005bde77 has its CatchHandler @ 004bf528 */
  uVar1 = (**(code **)(*(long *)this + 0x48))();
  if ((int)uVar1 != -1) {
    puVar2 = *(uint **)(this + 0x18);
                    /* try { // try from 004bde8c to 005bde9b has its CatchHandler @ 004bf2c4 */
    *(uint **)(this + 0x18) = puVar2 + 1;
    uVar1 = (ulong)*puVar2;
  }
  return uVar1;
}


// ==== 00455738  uintToBinary<unsigned_char>  size=80

/* unsigned long folly::detail::uintToBinary<unsigned char>(char*, unsigned long, unsigned char) */

ulong folly::detail::uintToBinary<unsigned_char>(char *param_1,ulong param_2,uchar param_3)

{
  ulong uVar1;
  
  if (param_3 == '\0') {
    uVar1 = param_2 - 1;
    param_1[uVar1] = '0';
  }
  else {
    *(undefined8 *)(param_1 + (param_2 - 8)) = *(undefined8 *)(formatBinary + (ulong)param_3 * 8);
    do {
      uVar1 = param_2;
      param_2 = uVar1 + 1;
    } while (param_1[uVar1 - 8] == '0');
    uVar1 = uVar1 - 8;
  }
  return uVar1;
}


// ==== 00408354  umeyama<Eigen::Matrix<double,3,-1,0,3,-1>,Eigen::Matrix<double,3,-1,0,3,-1>>  size=1272

/* Eigen::internal::umeyama_transform_matrix_type<Eigen::Matrix<double, 3, -1, 0, 3, -1>,
   Eigen::Matrix<double, 3, -1, 0, 3, -1> >::type Eigen::umeyama<Eigen::Matrix<double, 3, -1, 0, 3,
   -1>, Eigen::Matrix<double, 3, -1, 0, 3, -1> >(Eigen::MatrixBase<Eigen::Matrix<double, 3, -1, 0,
   3, -1> > const&, Eigen::MatrixBase<Eigen::Matrix<double, 3, -1, 0, 3, -1> > const&, bool) */

void __thiscall
Eigen::umeyama<Eigen::Matrix<double,3,_1,0,3,_1>,Eigen::Matrix<double,3,_1,0,3,_1>>
          (Eigen *this,MatrixBase *param_1,MatrixBase *param_2,bool param_3)

{
  long lVar1;
  double *pdVar2;
  long lVar3;
  double ******in_x8;
  double *pdVar4;
  long lVar5;
  Matrix *pMVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  Matrix *pMVar10;
  undefined1 auVar11 [16];
  double *****local_3c8;
  double *****local_3c0;
  undefined1 *puStack_3b8;
  double *****local_3b0;
  undefined8 uStack_3a8;
  double *****local_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_370;
  long local_368;
  Matrix *local_360;
  double *****local_358;
  Eigen **local_350;
  undefined1 auStack_348 [8];
  double *****local_340;
  double *****pppppdStack_338;
  undefined1 *local_330;
  double *****local_328;
  double *****local_320 [2];
  double local_310 [4];
  Eigen *local_2f0;
  double ****ppppdStack_2e8;
  Matrix *local_2e0 [2];
  long *local_2d0;
  Eigen **local_2c8;
  double *****local_2c0;
  double dStack_2b8;
  double local_2b0;
  double dStack_2a8;
  double local_2a0;
  double local_298;
  double dStack_290;
  double local_288;
  double dStack_280;
  double local_278;
  double local_270;
  double dStack_268;
  double local_260;
  double dStack_258;
  double local_250;
  undefined4 local_248;
  undefined3 uStack_244;
  undefined4 local_240;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  Matrix aMStack_178 [72];
  double ****local_130;
  double ****ppppdStack_128;
  double ****local_120;
  double ****local_118;
  double local_110 [2];
  double *****local_100;
  Eigen **ppEStack_f8;
  Matrix *local_f0;
  double ****local_e8;
  long local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  double *****local_c8;
  double *local_b8;
  double *****local_b0;
  double *local_a8;
  undefined8 uStack_a0;
  long local_98;
  
  lVar3 = tpidr_el0;
  local_98 = *(long *)(lVar3 + 0x28);
  pMVar10 = (Matrix *)(1.0 / (double)*(long *)(this + 8));
  local_3c8 = &local_118;
  local_2f0 = this;
  local_2e0[0] = pMVar10;
  local_100 = (double *****)&local_3c8;
  ppEStack_f8 = &local_2f0;
  local_f0 = aMStack_178;
  local_e8 = (double ****)&local_118;
                    /* try { // try from 004083bc to 005083f3 has its CatchHandler @ 004084e4 */
  internal::
  dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Matrix<double,3,1,0,3,1>>,Eigen::internal::evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::PartialReduxExpr<Eigen::Matrix<double,3,-1,0,3,-1>const,Eigen::internal::member_sum<double,double>,1>const,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,1,0,3,1>const>const>>,Eigen::internal::assign_op<double,double>,0>,3,0>
  ::run((generic_dense_assignment_kernel *)&local_100);
  local_3c8 = &local_130;
  local_2f0 = (Eigen *)param_1;
  local_2e0[0] = pMVar10;
  local_100 = (double *****)&local_3c8;
  ppEStack_f8 = &local_2f0;
  local_f0 = aMStack_178;
  local_e8 = (double ****)&local_130;
  internal::
  dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Matrix<double,3,1,0,3,1>>,Eigen::internal::evaluator<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::PartialReduxExpr<Eigen::Matrix<double,3,-1,0,3,-1>const,Eigen::internal::member_sum<double,double>,1>const,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,1,0,3,1>const>const>>,Eigen::internal::assign_op<double,double>,0>,3,0>
  ::run((generic_dense_assignment_kernel *)&local_100);
  local_2e0[1] = *(Matrix **)(this + 8);
  local_2f0 = this;
  ppppdStack_2e8 = (double ****)&local_118;
  PlainObjectBase<Eigen::Matrix<double,3,-1,1,3,-1>>::
  PlainObjectBase<Eigen::CwiseBinaryOp<Eigen::internal::scalar_difference_op<double,double>,Eigen::Matrix<double,3,_1,0,3,_1>const,Eigen::Replicate<Eigen::Matrix<double,3,1,0,3,1>,1,_1>const>>
            ((PlainObjectBase<Eigen::Matrix<double,3,_1,1,3,_1>> *)&local_358,
             (DenseBase *)&local_2f0);
  local_2e0[1] = *(Matrix **)(param_1 + 8);
  local_2f0 = (Eigen *)param_1;
  ppppdStack_2e8 = (double ****)&local_130;
  PlainObjectBase<Eigen::Matrix<double,3,-1,1,3,-1>>::
  PlainObjectBase<Eigen::CwiseBinaryOp<Eigen::internal::scalar_difference_op<double,double>,Eigen::Matrix<double,3,_1,0,3,_1>const,Eigen::Replicate<Eigen::Matrix<double,3,1,0,3,1>,1,_1>const>>
            ((PlainObjectBase<Eigen::Matrix<double,3,_1,1,3,_1>> *)&local_368,
             (DenseBase *)&local_2f0);
  local_2e0[0] = (Matrix *)0x0;
  local_2e0[1] = (Matrix *)0x0;
  local_2c8 = local_350;
  if (local_350 == (Eigen **)0x0) {
    dVar7 = 0.0;
  }
  else {
    local_e8 = (double ****)0x0;
    local_e0 = 0;
    local_f0 = (Matrix *)0x0;
    local_100 = local_358;
    ppEStack_f8 = local_350;
                    /* try { // try from 0040844c to 0050847b has its CatchHandler @ 004084e8 */
    local_2f0 = (Eigen *)&local_358;
    dVar7 = internal::
            redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,1,-1,true>>,3,0>
            ::
            run<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,_1,1,3,_1>const>const,1,_1,true>>
                      ((redux_evaluator *)&local_100,(scalar_sum_op *)&local_3c8,(Block *)&local_2f0
                      );
  }
  pMVar6 = (Matrix *)0x1;
  do {
                    /* try { // try from 0040847c to 0050848b has its CatchHandler @ 00408280 */
    local_2e0[1] = (Matrix *)0x0;
    local_2c8 = local_350;
    local_2f0 = (Eigen *)&local_358;
    if (local_350 == (Eigen **)0x0) {
      dVar8 = 0.0;
    }
    else {
                    /* try { // try from 0040848c to 00508497 has its CatchHandler @ 004084e8 */
      local_e0 = (long)local_350 * (long)pMVar6;
      local_e8 = (double ****)0x0;
                    /* try { // try from 0040849c to 0050849f has its CatchHandler @ 004084e0 */
      local_100 = local_358;
      ppEStack_f8 = local_350;
                    /* try { // try from 004084a0 to 005084ef has its CatchHandler @ 00408280 */
      local_2e0[0] = pMVar6;
      local_f0 = pMVar6;
      dVar8 = internal::
              redux_impl<Eigen::internal::scalar_sum_op<double,double>,Eigen::internal::redux_evaluator<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,1,-1,true>>,3,0>
              ::
              run<Eigen::Block<Eigen::CwiseUnaryOp<Eigen::internal::scalar_abs2_op<double>,Eigen::Matrix<double,3,_1,1,3,_1>const>const,1,_1,true>>
                        ((redux_evaluator *)&local_100,(scalar_sum_op *)&local_3c8,
                         (Block *)&local_2f0);
    }
    pMVar6 = pMVar6 + 1;
    dVar7 = dVar7 + dVar8;
  } while (pMVar6 != (Matrix *)0x3);
  local_2d0 = &local_368;
  local_2c0 = (double *****)&local_358;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0040849c with catch @ 004084e0
                        */
  local_2e0[0] = local_360;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004083bc with catch @ 004084e4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0040844c with catch @ 004084e8
                       catch(type#1 @ 00000000) { ... } // from try @ 0040848c with catch @ 004084e8
                        */
                    /* try { // try from 004084f0 to 005084f3 has its CatchHandler @ 004084fc */
  local_2e0[1] = pMVar10;
                    /* try { // try from 004084f4 to 005084ff has its CatchHandler @ 00408280 */
  internal::
  generic_product_impl<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<double,double>,Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,3,-1,1,3,-1>const>const,Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::Transpose<Eigen::Matrix<double,3,-1,1,3,-1>const>,Eigen::DenseShape,Eigen::DenseShape,8>
  ::evalTo<Eigen::Matrix<double,3,3,0,3,3>>
            (aMStack_178,(CwiseBinaryOp *)&local_2f0,(Transpose *)&local_2c0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004084f0 with catch @ 004084fc
                        */
  local_240 = 0;
  local_248 = 0;
                    /* try { // try from 00408500 to 0050864f has its CatchHandler @ 00408500
                       catch() { ... } // from try @ 00408500 with catch @ 00408500
                       catch() { ... } // from try @ 0040865c with catch @ 00408500
                       catch() { ... } // from try @ 00408698 with catch @ 00408500 */
  uStack_244 = 0;
  local_230 = 0xffffffffffffffff;
  uStack_228 = 0xffffffffffffffff;
  local_220 = 0;
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>::compute
            ((JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *)&local_2f0,aMStack_178,0x14);
  in_x8[2] = (double *****)0x0;
  in_x8[1] = (double *****)0x0;
  in_x8[4] = (double *****)0x0;
  in_x8[3] = (double *****)0x0;
  in_x8[7] = (double *****)0x0;
  in_x8[6] = (double *****)0x0;
  in_x8[9] = (double *****)0x0;
  in_x8[8] = (double *****)0x0;
  in_x8[0xc] = (double *****)0x0;
  in_x8[0xb] = (double *****)0x0;
  in_x8[0xe] = (double *****)0x0;
  in_x8[0xd] = (double *****)0x0;
  auVar11 = NEON_fmov(0x3ff0000000000000,8);
  local_b8 = &dStack_2a8;
  dVar8 = 1.0;
  local_310[1] = (double)auVar11._8_8_;
  local_310[0] = auVar11._0_8_;
  *in_x8 = (double *****)0x3ff0000000000000;
  in_x8[5] = (double *****)0x3ff0000000000000;
  in_x8[10] = (double *****)0x3ff0000000000000;
  in_x8[0xf] = (double *****)0x3ff0000000000000;
  local_310[2] = 1.0;
  if ((((double)local_2f0 * ((double)local_2d0 * local_2b0 - dStack_2b8 * (double)local_2c8) -
       (double)local_2e0[1] *
       (local_2b0 * (double)ppppdStack_2e8 - dStack_2b8 * (double)local_2e0[0])) +
      ((double)local_2c8 * (double)ppppdStack_2e8 - (double)local_2d0 * (double)local_2e0[0]) *
      (double)local_2c0) *
      ((dStack_2a8 * (local_288 * dStack_268 - local_270 * dStack_280) -
       dStack_290 * (dStack_268 * local_2a0 - local_270 * local_298)) +
      (dStack_280 * local_2a0 - local_288 * local_298) * local_278) < 0.0) {
    dVar8 = -1.0;
    local_310[2] = -1.0;
  }
  uStack_3a8 = 0;
  local_3a0 = (double *****)0x0;
  local_398 = 4;
  puStack_3b8 = (undefined1 *)0x3;
  local_3c0 = (double *****)0x3;
  lVar5 = 0;
  pdVar4 = local_310;
  do {
    dVar9 = *pdVar4;
    lVar1 = lVar5 + 0x18;
    *(double *)((long)&ppEStack_f8 + lVar5) = *(double *)((long)&ppppdStack_2e8 + lVar5) * dVar9;
    *(double *)((long)&local_100 + lVar5) = *(double *)((long)&local_2f0 + lVar5) * dVar9;
    *(double *)((long)&local_f0 + lVar5) = *(double *)((long)local_2e0 + lVar5) * dVar9;
    lVar5 = lVar1;
    pdVar4 = pdVar4 + 1;
  } while (lVar1 != 0x48);
  pppppdStack_338 = (double *****)&local_100;
                    /* try { // try from 00408650 to 0050865b has its CatchHandler @ 004087d0 */
  local_340 = (double *****)local_320;
  local_330 = auStack_348;
                    /* try { // try from 0040865c to 0050868b has its CatchHandler @ 00408500 */
  local_328 = (double *****)&local_3c8;
  uStack_a0 = 3;
  local_b0 = pppppdStack_338;
  local_a8 = local_b8;
  internal::
  dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>>,Eigen::internal::evaluator<Eigen::Product<Eigen::Product<Eigen::Matrix<double,3,3,0,3,3>,Eigen::DiagonalWrapper<Eigen::Matrix<double,3,1,0,3,1>const>,1>,Eigen::Transpose<Eigen::Matrix<double,3,3,0,3,3>const>,1>>,Eigen::internal::assign_op<double,double>,0>,4,0>
  ::run((generic_dense_assignment_kernel *)&local_340);
  if (((ulong)param_2 & 1) == 0) {
    local_f0 = (Matrix *)0x3;
    ppEStack_f8 = (Eigen **)0x3;
    local_3c8 = (double *****)(in_x8 + 0xc);
    in_x8[0xd] = (double *****)ppppdStack_128;
    *local_3c8 = local_130;
    in_x8[0xe] = (double *****)local_120;
    local_340 = (double *****)local_320;
    pppppdStack_338 = (double *****)&local_100;
    local_c8 = &local_118;
    local_330 = auStack_348;
    local_328 = (double *****)&local_3c8;
    local_370 = 4;
    local_d8 = 0;
    uStack_d0 = 4;
    local_e0 = 0;
    local_a8 = (double *)0x3;
                    /* catch() { ... } // from try @ 0040868c with catch @ 004087cc */
    local_3c0 = (double *****)0x3;
                    /* catch() { ... } // from try @ 00408650 with catch @ 004087d0 */
    uStack_390 = 3;
    local_398 = 0;
    uStack_380 = 0;
    local_388 = 4;
    local_3b0 = local_3c8;
    local_3a0 = (double *****)in_x8;
    local_320[0] = local_3c8;
    local_b0 = local_c8;
    internal::
    dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,4,1,true>,-1,1,false>>,Eigen::internal::evaluator<Eigen::Product<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>,Eigen::Matrix<double,3,1,0,3,1>,1>>,Eigen::internal::sub_assign_op<double,double>,0>,3,0>
    ::run((generic_dense_assignment_kernel *)&local_340);
  }
  else {
                    /* try { // try from 0040868c to 00508697 has its CatchHandler @ 004087cc */
                    /* try { // try from 00408698 to 005087eb has its CatchHandler @ 00408500 */
    local_340 = (double *****)
                ((1.0 / ((double)pMVar10 * dVar7)) * (local_260 + dStack_258 + dVar8 * local_250));
    in_x8[0xe] = (double *****)local_120;
    dVar7 = (double)local_340 * (double)in_x8[2] * (double)local_118;
    in_x8[0xd] = (double *****)ppppdStack_128;
    in_x8[0xc] = (double *****)local_130;
    lVar5 = 0x30;
    in_x8[0xd] = (double *****)
                 ((double)ppppdStack_128 -
                 ((double)in_x8[1] * (double)local_340 * (double)local_118 +
                  (double)in_x8[5] * (double)local_340 * local_110[0] +
                 (double)in_x8[9] * (double)local_340 * local_110[1]));
    in_x8[0xc] = (double *****)
                 ((double)local_130 -
                 ((double)*in_x8 * (double)local_340 * (double)local_118 +
                  (double)in_x8[4] * (double)local_340 * local_110[0] +
                 (double)in_x8[8] * (double)local_340 * local_110[1]));
    pdVar4 = local_110;
    do {
      pdVar2 = (double *)((long)in_x8 + lVar5);
      lVar5 = lVar5 + 0x20;
      dVar7 = dVar7 + *pdVar4 * (double)local_340 * *pdVar2;
      pdVar4 = pdVar4 + 1;
    } while (lVar5 != 0x70);
    local_3c8 = (double *****)local_320;
    local_3c0 = (double *****)&local_340;
    local_f0 = (Matrix *)0x3;
    ppEStack_f8 = (Eigen **)0x3;
    puStack_3b8 = auStack_348;
    local_d8 = 0;
    uStack_d0 = 4;
    local_3b0 = (double *****)&local_100;
    local_e0 = 0;
    in_x8[0xe] = (double *****)((double)in_x8[0xe] - dVar7);
    local_320[0] = (double *****)in_x8;
    internal::
    dense_assignment_loop<Eigen::internal::generic_dense_assignment_kernel<Eigen::internal::evaluator<Eigen::Block<Eigen::Matrix<double,4,4,0,4,4>,-1,-1,false>>,Eigen::internal::evaluator<Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<double>,Eigen::Matrix<double,-1,-1,0,4,4>>>,Eigen::internal::mul_assign_op<double,double>,0>,4,0>
    ::run((generic_dense_assignment_kernel *)&local_3c8);
  }
  if (local_368 != 0) {
    free(*(void **)(local_368 + -8));
  }
  if ((double ******)local_358 != (double ******)0x0) {
    free(local_358[-1]);
  }
  if (*(long *)(lVar3 + 0x28) == local_98) {
                    /* try { // try from 0040882c to 005088bf has its CatchHandler @ 0040882c
                       catch(type#1 @ 00000000) { ... } // from try @ 0040882c with catch @ 0040882c
                       catch(type#1 @ 00000000) { ... } // from try @ 00408b88 with catch @ 0040882c
                       catch(type#1 @ 00000000) { ... } // from try @ 00408bac with catch @ 0040882c
                       catch(type#1 @ 00000000) { ... } // from try @ 00408c10 with catch @ 0040882c
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004c921c  uncaught_exception  size=24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::uncaught_exception() */

bool std::uncaught_exception(void)

{
  int iVar1;
  
  iVar1 = __cxa_uncaught_exceptions();
  return 0 < iVar1;
}


// ==== 004c9234  uncaught_exceptions  size=4

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::uncaught_exceptions() */

undefined4 std::uncaught_exceptions(void)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = __cxa_get_globals_fast();
  uVar1 = 0;
  if (lVar2 != 0) {
    uVar1 = *(undefined4 *)(lVar2 + 8);
  }
  return uVar1;
}


// ==== 004e7e74  undeclare_no_pointers  size=4

/* std::__ndk1::undeclare_no_pointers(char*, unsigned long) */

void std::__ndk1::undeclare_no_pointers(char *param_1,ulong param_2)

{
  return;
}


// ==== 004bd85c  underflow  size=8

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::underflow() */

undefined8 std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::underflow(void)

{
  return 0xffffffff;
}


// ==== 004bde60  underflow  size=8

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >::underflow() */

undefined8 std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::underflow(void)

{
  return 0xffffffff;
}


// ==== 004c7170  underflow  size=80

/* std::__ndk1::basic_stringbuf<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::underflow() */

ulong __thiscall
std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
underflow(basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(this + 0x30);
  pbVar1 = *(byte **)(this + 0x58);
  if (*(byte **)(this + 0x58) < pbVar2) {
    *(byte **)(this + 0x58) = pbVar2;
    pbVar1 = pbVar2;
  }
  if (((byte)this[0x60] >> 3 & 1) != 0) {
    pbVar2 = *(byte **)(this + 0x20);
    if (*(byte **)(this + 0x20) < pbVar1) {
      *(byte **)(this + 0x20) = pbVar1;
      pbVar2 = pbVar1;
    }
    if (*(byte **)(this + 0x18) < pbVar2) {
      return (ulong)**(byte **)(this + 0x18);
    }
  }
  return 0xffffffff;
}


// ==== 004c7ee0  underflow  size=484

/* std::__ndk1::basic_filebuf<char, std::__ndk1::char_traits<char> >::underflow() */

ulong __thiscall
std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::underflow
          (basic_filebuf<char,std::__ndk1::char_traits<char>> *this)

{
  basic_filebuf<char,std::__ndk1::char_traits<char>> *__ptr;
  void *__src;
  int iVar1;
  ulong uVar2;
  size_t sVar3;
  long *plVar4;
  byte *pbVar5;
  long lVar6;
  long lVar7;
  basic_filebuf<char,std::__ndk1::char_traits<char>> *pbVar8;
  size_t __n;
  byte *local_38;
  undefined1 local_24 [4];
  
  if (*(long *)(this + 0x78) == 0) {
    return 0xffffffff;
  }
  uVar2 = __read_mode(this);
  pbVar5 = *(byte **)(this + 0x18);
                    /* catch() { ... } // from try @ 004c7e58 with catch @ 004c7f04
                       try { // try from 004c7f04 to 005c7fa3 has its CatchHandler @ 004c7dec */
  if (pbVar5 == (byte *)0x0) {
                    /* catch() { ... } // from try @ 004c7e8c with catch @ 004c7f08 */
    pbVar5 = (byte *)((ulong)local_24 | 1);
    *(undefined1 **)(this + 0x10) = local_24;
    *(byte **)(this + 0x18) = pbVar5;
    *(byte **)(this + 0x20) = pbVar5;
  }
  if ((uVar2 & 1) == 0) {
    lVar7 = (long)*(byte **)(this + 0x20) - *(long *)(this + 0x10);
    if (lVar7 < 0) {
      lVar7 = lVar7 + 1;
    }
    __n = lVar7 >> 1;
    if (3 < __n) {
      __n = 4;
    }
  }
  else {
    __n = 0;
  }
  if (pbVar5 == *(byte **)(this + 0x20)) {
    memmove(*(void **)(this + 0x10),pbVar5 + -__n,__n);
    if (this[0xa2] == (basic_filebuf<char,std::__ndk1::char_traits<char>>)0x0) {
      __src = *(void **)(this + 0x48);
      lVar7 = *(long *)(this + 0x50);
      sVar3 = lVar7 - (long)__src;
      lVar6 = lVar7;
      if (sVar3 != 0) {
        memmove(*(void **)(this + 0x40),__src,sVar3);
        lVar7 = *(long *)(this + 0x48);
        lVar6 = *(long *)(this + 0x50);
      }
      pbVar8 = *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x40);
      *(undefined8 *)(this + 0x90) = *(undefined8 *)(this + 0x88);
      __ptr = pbVar8 + (lVar6 - lVar7);
      lVar7 = 8;
      if (pbVar8 != this + 0x58) {
        lVar7 = *(long *)(this + 0x60);
      }
      sVar3 = (long)(pbVar8 + lVar7) - (long)__ptr;
      *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x48) = __ptr;
      *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x50) = pbVar8 + lVar7;
      if (*(long *)(this + 0x70) - __n <= sVar3) {
        sVar3 = *(long *)(this + 0x70) - __n;
      }
      sVar3 = fread(__ptr,1,sVar3,*(FILE **)(this + 0x78));
      if (sVar3 != 0) {
        plVar4 = *(long **)(this + 0x80);
        if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_004c811c();
        }
        *(size_t *)(this + 0x50) = *(long *)(this + 0x48) + sVar3;
        iVar1 = (**(code **)(*plVar4 + 0x20))
                          (plVar4,this + 0x88,*(undefined8 *)(this + 0x40),
                           *(long *)(this + 0x48) + sVar3,this + 0x48,*(long *)(this + 0x10) + __n,
                           *(long *)(this + 0x10) + *(long *)(this + 0x70),&local_38);
        if (iVar1 == 3) {
          pbVar5 = *(byte **)(this + 0x40);
          local_38 = *(byte **)(this + 0x50);
          *(byte **)(this + 0x10) = pbVar5;
        }
        else {
          pbVar5 = (byte *)(*(long *)(this + 0x10) + __n);
          if (local_38 == pbVar5) goto LAB_004c80b8;
        }
LAB_004c8084:
        *(byte **)(this + 0x18) = pbVar5;
        *(byte **)(this + 0x20) = local_38;
        goto LAB_004c8088;
      }
    }
    else {
      sVar3 = fread((void *)(__n + *(long *)(this + 0x10)),1,
                    *(long *)(this + 0x20) - (long)(__n + *(long *)(this + 0x10)),
                    *(FILE **)(this + 0x78));
      if (sVar3 != 0) {
        pbVar5 = (byte *)(*(long *)(this + 0x10) + __n);
        local_38 = pbVar5 + sVar3;
        goto LAB_004c8084;
      }
    }
LAB_004c80b8:
    uVar2 = 0xffffffff;
  }
  else {
LAB_004c8088:
    uVar2 = (ulong)*pbVar5;
  }
  if (*(undefined1 **)(this + 0x10) == local_24) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
  }
  return uVar2;
}


// ==== 004570ac  unescape  size=180

/* folly::json_pointer::unescape(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >&) */

undefined8 folly::json_pointer::unescape(basic_string *param_1)

{
  ulong uVar1;
  basic_string *pbVar2;
  basic_string *pbVar3;
  basic_string bVar4;
  basic_string *pbVar5;
  basic_string *pbVar6;
  
                    /* try { // try from 004570ac to 005570fb has its CatchHandler @ 004570ac
                       catch(type#1 @ 00000000) { ... } // from try @ 004570ac with catch @ 004570ac
                       catch(type#1 @ 00000000) { ... } // from try @ 00457114 with catch @ 004570ac
                        */
  uVar1 = *(ulong *)(param_1 + 8);
  pbVar2 = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
    uVar1 = (ulong)((byte)*param_1 >> 1);
  }
  pbVar3 = pbVar2;
  if (0 < (long)uVar1) {
    pbVar6 = pbVar2;
    do {
      pbVar5 = pbVar6 + 1;
      if (*pbVar6 == (basic_string)0x7e) {
        if (pbVar5 == pbVar2 + uVar1) {
          return 0;
        }
                    /* try { // try from 004570fc to 00557113 has its CatchHandler @ 0045714c */
        if (*pbVar5 == (basic_string)0x31) {
          bVar4 = (basic_string)0x2f;
        }
        else {
          if (*pbVar5 != (basic_string)0x30) {
            return 0;
          }
          bVar4 = (basic_string)0x7e;
        }
        *pbVar3 = bVar4;
        pbVar5 = pbVar6 + 2;
      }
      else {
                    /* try { // try from 00457114 to 0055714f has its CatchHandler @ 004570ac */
        *pbVar3 = *pbVar6;
      }
      pbVar3 = pbVar3 + 1;
      pbVar6 = pbVar5;
    } while (pbVar5 < pbVar2 + uVar1);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  resize((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)param_1,
         (long)pbVar3 - (long)pbVar2,'\0');
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004570fc with catch @ 0045714c
                        */
  return 1;
}


// ==== 004fd4c0  unexpected  size=20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::unexpected() */

undefined * std::unexpected(void)

{
  FUN_004fd4ac(__cxa_unexpected_handler);
  return __cxa_terminate_handler;
}


// ==== 004c0270  unget  size=196

/* std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char> >::unget() */

basic_istream<char,std::__ndk1::char_traits<char>> * __thiscall
std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::unget
          (basic_istream<char,std::__ndk1::char_traits<char>> *this)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  sentry local_18 [8];
  
  uVar3 = *(uint *)(this + *(long *)(*(long *)this + -0x18) + 0x20);
  *(undefined8 *)(this + 8) = 0;
  uVar3 = uVar3 & 0xfffffffd;
                    /* catch() { ... } // from try @ 004bffac with catch @ 004c02a0 */
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),uVar3);
                    /* catch() { ... } // from try @ 004c0130 with catch @ 004c02a8
                       catch() { ... } // from try @ 004c0174 with catch @ 004c02a8 */
  sentry::sentry(local_18,(basic_istream *)this,true);
  if (local_18[0] == (sentry)0x0) {
    uVar3 = uVar3 | 4;
    goto LAB_004c030c;
  }
  plVar2 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
  if (plVar2 != (long *)0x0) {
    if (plVar2[2] != plVar2[3]) {
      plVar2[3] = plVar2[3] + -1;
      goto LAB_004c030c;
    }
                    /* try { // try from 004c02f4 to 005c033f has its CatchHandler @ 004c02f4
                       catch() { ... } // from try @ 004c02f4 with catch @ 004c02f4
                       catch() { ... } // from try @ 004c034c with catch @ 004c02f4
                       catch() { ... } // from try @ 004c0394 with catch @ 004c02f4
                       catch() { ... } // from try @ 004c0414 with catch @ 004c02f4
                       catch() { ... } // from try @ 004c0524 with catch @ 004c02f4 */
    iVar1 = (**(code **)(*plVar2 + 0x58))(plVar2,0xffffffff);
    if (iVar1 != -1) goto LAB_004c030c;
  }
  uVar3 = uVar3 | 1;
LAB_004c030c:
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | uVar3);
  return this;
}


// ==== 004c2aa8  unget  size=200

/* std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t> >::unget() */

basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> * __thiscall
std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::unget
          (basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  uint uVar4;
  sentry local_18 [8];
  
  uVar4 = *(uint *)(this + *(long *)(*(long *)this + -0x18) + 0x20);
  *(undefined8 *)(this + 8) = 0;
  uVar4 = uVar4 & 0xfffffffd;
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),uVar4);
  sentry::sentry(local_18,(basic_istream *)this,true);
  if (local_18[0] == (sentry)0x0) {
    uVar4 = uVar4 | 4;
  }
  else {
                    /* try { // try from 004c2af8 to 005c2b5f has its CatchHandler @ 004c2b98 */
    plVar3 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
    if (plVar3 != (long *)0x0) {
      lVar1 = plVar3[3];
      if (plVar3[2] == lVar1) {
        iVar2 = (**(code **)(*plVar3 + 0x58))(plVar3,0xffffffff);
      }
      else {
        plVar3[3] = lVar1 + -4;
        iVar2 = *(int *)(lVar1 + -4);
      }
      if (iVar2 != -1) goto LAB_004c2b48;
    }
    uVar4 = uVar4 | 1;
  }
LAB_004c2b48:
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | uVar4);
                    /* try { // try from 004c2b60 to 005c2baf has its CatchHandler @ 004c294c */
  return this;
}


// ==== 0044de20  uniform  size=188

/* folly::CacheLocality::uniform(unsigned long) */

void __thiscall folly::CacheLocality::uniform(CacheLocality *this,ulong param_1)

{
  ulong *puVar1;
  long lVar2;
  undefined8 *in_x8;
  CacheLocality *local_48;
  CacheLocality *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  in_x8[6] = 0;
  in_x8[5] = 0;
  in_x8[4] = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  in_x8[1] = 0;
  *in_x8 = this;
  local_40 = this;
  FUN_0044e4c8(in_x8 + 1,&local_40);
  local_48 = (CacheLocality *)0x0;
  if (local_40 != (CacheLocality *)0x0) {
    do {
      puVar1 = (ulong *)in_x8[5];
      if (puVar1 == (ulong *)in_x8[6]) {
                    /* try { // try from 0044de98 to 0054df3f has its CatchHandler @ 0044e1ac */
        FUN_0044e4c8(in_x8 + 4,&local_48);
      }
      else {
        *puVar1 = (ulong)local_48;
        in_x8[5] = puVar1 + 1;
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


// ==== 0045e4c8  FUN_0045e4c8  size=64

void FUN_0045e4c8(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    std::__ndk1::mutex::unlock((mutex *)*param_1);
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__throw_system_error(1,"unique_lock::unlock: not locked");
}


// ==== 00441f5c  unlock  size=96

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::unlock() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
unlock(ReadHolder *this)

{
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar1;
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this_00;
  
  this_00 = *(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)this
  ;
  if (this_00 !=
      (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)0x0) {
    if ((*(short *)(this + 8) != 2) ||
       (pSVar1 = (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
                 FUN_00506050(this_00,0,&deferredReaders + (ulong)*(ushort *)(this + 10) * 4),
       pSVar1 != this_00)) {
      unlockSharedInline(this_00);
    }
    *(undefined8 *)this = 0;
  }
  return;
}


// ==== 004421f0  unlock  size=136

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
    uVar2 = FUN_00506140(0xffffffe0,this_00);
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


// ==== 004424d8  unlock  size=140

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::unlock() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
unlock(WriteHolder *this)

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
    uVar2 = FUN_005061d0(400,this_00);
    local_3c = uVar2 & 0xfffffe6f;
    if ((uVar2 & 0xf) != 0) {
      wakeRegisteredWaitersImpl(this_00,&local_3c,0xf);
    }
    *(undefined8 *)this = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00442564  unlock  size=120

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  uint uVar2;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_005061d0(400,this);
  local_2c = uVar2 & 0xfffffe6f;
  if ((uVar2 & 0xf) != 0) {
    wakeRegisteredWaitersImpl(this,&local_2c,0xf);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443358  unlock  size=96

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::ReadHolder::unlock() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::ReadHolder::
unlock(ReadHolder *this)

{
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar1;
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this_00;
  
  this_00 = *(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> **)
             this;
  if (this_00 !=
      (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)0x0) {
    if ((*(short *)(this + 8) != 2) ||
       (pSVar1 = (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
                 FUN_00506050(this_00,0,&deferredReaders + (ulong)*(ushort *)(this + 10) * 4),
       pSVar1 != this_00)) {
      unlockSharedInline(this_00);
    }
    *(undefined8 *)this = 0;
  }
  return;
}


// ==== 004435ec  unlock  size=136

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
    uVar2 = FUN_00506140(0xffffffe0,this_00);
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


// ==== 004e7e08  unlock  size=20

/* std::__ndk1::__sp_mut::unlock() */

int __thiscall std::__ndk1::__sp_mut::unlock(__sp_mut *this)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(*(pthread_mutex_t **)this);
  return iVar1;
}


// ==== 004e7f14  unlock  size=16

/* std::__ndk1::mutex::unlock() */

int __thiscall std::__ndk1::mutex::unlock(mutex *this)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)this);
  return iVar1;
}


// ==== 004e7ff4  unlock  size=16

/* std::__ndk1::recursive_mutex::unlock() */

int __thiscall std::__ndk1::recursive_mutex::unlock(recursive_mutex *this)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)this);
  return iVar1;
}


// ==== 004e8148  unlock  size=40

/* std::__ndk1::timed_mutex::unlock() */

int __thiscall std::__ndk1::timed_mutex::unlock(timed_mutex *this)

{
  int iVar1;
  
  mutex::lock((mutex *)this);
  this[0x58] = (timed_mutex)0x0;
  condition_variable::notify_one((condition_variable *)(this + 0x28));
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)this);
  return iVar1;
}


// ==== 004e8318  unlock  size=84

/* std::__ndk1::recursive_timed_mutex::unlock() */

void __thiscall std::__ndk1::recursive_timed_mutex::unlock(recursive_timed_mutex *this)

{
  long lVar1;
  recursive_timed_mutex *local_20;
  undefined1 local_18;
  
  local_18 = 1;
  local_20 = this;
  mutex::lock((mutex *)this);
  lVar1 = *(long *)(this + 0x58);
  *(long *)(this + 0x58) = lVar1 + -1;
  if (lVar1 + -1 == 0) {
    *(undefined8 *)(this + 0x60) = 0;
    FUN_0045e4c8(&local_20);
    condition_variable::notify_one((condition_variable *)(this + 0x28));
  }
                    /* catch() { ... } // from try @ 004e83f0 with catch @ 004e8358 */
  FUN_004e80c8(&local_20);
  return;
}


// ==== 00442c38  unlockSharedInline  size=108

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlockSharedInline() */

uint __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlockSharedInline(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                   *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00506140(0xfffff800,this);
  uVar2 = uVar1 - 0x800;
  if ((uVar2 < 0x800) && ((uVar1 >> 4 & 1) != 0)) {
    uVar2 = FUN_005061d0(0x10,this);
    if ((uVar2 >> 4 & 1) != 0) {
      detail::futexWakeImpl((atomic *)this,0x7fffffff,0x10);
    }
    uVar2 = uVar2 & 0xffffffef;
  }
  return uVar2;
}


// ==== 00441ef8  unlock_and_lock_shared  size=40

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_and_lock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_and_lock_shared
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          SharedMutexToken *param_1)

{
  unlock_and_lock_shared(this);
  *(undefined2 *)param_1 = 1;
  return;
}


// ==== 00442ce0  unlock_and_lock_shared  size=144

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_and_lock_shared() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_and_lock_shared
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = *(uint *)this;
  uVar2 = FUN_00505ff0(uVar1,(uVar1 & 0xfffffe60) + 0x800,this);
  if ((uint)uVar2 != uVar1) {
    do {
      uVar1 = (uint)uVar2;
      uVar2 = FUN_00505ff0(uVar2,(uVar1 & 0xfffffe60) + 0x800,this);
    } while ((uint)uVar2 != uVar1);
  }
  if ((uVar1 & 0xf) != 0) {
    detail::futexWakeImpl((atomic *)this,0x7fffffff,0xf);
    return;
  }
  return;
}


// ==== 004432f4  unlock_and_lock_shared  size=40

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_and_lock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_and_lock_shared
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          SharedMutexToken *param_1)

{
  unlock_and_lock_shared(this);
  *(undefined2 *)param_1 = 1;
  return;
}


// ==== 00442128  unlock_and_lock_upgrade  size=140

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_and_lock_upgrade() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_and_lock_upgrade
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = *(uint *)this;
  uVar2 = FUN_00505ff0(uVar1,(uVar1 & 0xfffffe6e) + 0x20,this);
  if ((uint)uVar2 != uVar1) {
    do {
      uVar1 = (uint)uVar2;
      uVar2 = FUN_00505ff0(uVar2,(uVar1 & 0xfffffe6e) + 0x20,this);
    } while ((uint)uVar2 != uVar1);
  }
  if ((uVar1 & 1) == 0) {
    return;
  }
  detail::futexWakeImpl((atomic *)this,0x7fffffff,1);
  return;
}


// ==== 00443524  unlock_and_lock_upgrade  size=140

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_and_lock_upgrade() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_and_lock_upgrade
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = *(uint *)this;
  uVar2 = FUN_00505ff0(uVar1,(uVar1 & 0xfffffe6e) + 0x20,this);
  if ((uint)uVar2 != uVar1) {
    do {
      uVar1 = (uint)uVar2;
      uVar2 = FUN_00505ff0(uVar2,(uVar1 & 0xfffffe6e) + 0x20,this);
    } while ((uint)uVar2 != uVar1);
  }
  if ((uVar1 & 1) == 0) {
    return;
  }
  detail::futexWakeImpl((atomic *)this,0x7fffffff,1);
  return;
}


// ==== 00441fbc  unlock_shared  size=92

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_shared
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          SharedMutexToken *param_1)

{
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar1;
  
  if ((*(short *)param_1 == 2) &&
     (pSVar1 = (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
               FUN_00506050(this,0,&deferredReaders + (ulong)*(ushort *)(param_1 + 2) * 4),
     pSVar1 == this)) {
    return;
  }
  unlockSharedInline(this);
  return;
}


// ==== 00442b38  unlock_shared  size=68

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_shared() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_shared
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  ulong uVar1;
  
  if (((*(uint *)this & 0x300) != 0) &&
     (uVar1 = tryUnlockTokenlessSharedDeferred(this), (uVar1 & 1) != 0)) {
    return;
  }
                    /* try { // try from 00442b78 to 00542bbb has its CatchHandler @ 00442af4 */
  unlockSharedInline(this);
  return;
}


// ==== 004433b8  unlock_shared  size=92

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_shared(SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
             SharedMutexToken *param_1)

{
  SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar1;
  
  if ((*(short *)param_1 == 2) &&
     (pSVar1 = (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
               FUN_00506050(this,0,&deferredReaders + (ulong)*(ushort *)(param_1 + 2) * 4),
     pSVar1 == this)) {
    return;
  }
  unlockSharedInline(this);
  return;
}


// ==== 00442278  unlock_upgrade  size=116

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_upgrade() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_upgrade(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  uint uVar2;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00506140(0xffffffe0,this);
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


// ==== 00443674  unlock_upgrade  size=116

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
  uVar2 = FUN_00506140(0xffffffe0,this);
  local_2c = uVar2 - 0x20;
  if ((uVar2 & 0xe) != 0) {
    wakeRegisteredWaitersImpl(this,&local_2c,0xe);
  }
                    /* try { // try from 004436bc to 005436cf has its CatchHandler @ 00443d78 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00442450  unlock_upgrade_and_lock  size=76

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_upgrade_and_lock
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00442710(this,0,auStack_30);
                    /* catch() { ... } // from try @ 0044241c with catch @ 00442484 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044384c  unlock_upgrade_and_lock  size=76

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_upgrade_and_lock
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0044386c to 00543873 has its CatchHandler @ 00443cd8 */
  FUN_00441108(this,0,auStack_30);
                    /* try { // try from 0044387c to 00543887 has its CatchHandler @ 00443cc0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00441e34  unlock_upgrade_and_lock_shared  size=136

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_upgrade_and_lock_shared
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          SharedMutexToken *param_1)

{
  long lVar1;
  uint uVar2;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00506140(0x7e0,this);
  local_3c = uVar2 + 0x7e0;
  if ((uVar2 & 0xe) != 0) {
    wakeRegisteredWaitersImpl(this,&local_3c,0xe);
  }
  *(undefined2 *)param_1 = 1;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00442ea4  unlock_upgrade_and_lock_shared  size=116

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_upgrade_and_lock_shared
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  uint uVar2;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00506140(0x7e0,this);
  local_2c = uVar2 + 0x7e0;
  if ((uVar2 & 0xe) != 0) {
    wakeRegisteredWaitersImpl(this,&local_2c,0xe);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443230  unlock_upgrade_and_lock_shared  size=136

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_upgrade_and_lock_shared
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          SharedMutexToken *param_1)

{
  long lVar1;
  uint uVar2;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004430c4 with catch @ 0044324c */
                    /* catch() { ... } // from try @ 00443088 with catch @ 00443250 */
  uVar2 = FUN_00506140(0x7e0,this);
  local_3c = uVar2 + 0x7e0;
  if ((uVar2 & 0xe) != 0) {
                    /* try { // try from 004432ac to 005436bb has its CatchHandler @ 004432ac
                       catch() { ... } // from try @ 004432ac with catch @ 004432ac
                       catch() { ... } // from try @ 00443708 with catch @ 004432ac
                       catch() { ... } // from try @ 0044376c with catch @ 004432ac
                       catch() { ... } // from try @ 00443c34 with catch @ 004432ac
                       catch() { ... } // from try @ 00443c80 with catch @ 004432ac
                       catch() { ... } // from try @ 00443d20 with catch @ 004432ac
                       catch() { ... } // from try @ 00443d90 with catch @ 004432ac */
    wakeRegisteredWaitersImpl(this,&local_3c,0xe);
  }
  *(undefined2 *)param_1 = 1;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00453238  unordered_map  size=88

/* std::__ndk1::unordered_map<folly::dynamic, folly::dynamic, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic const,
   folly::dynamic> > >::unordered_map(std::__ndk1::unordered_map<folly::dynamic, folly::dynamic,
   folly::detail::DynamicHasher, folly::detail::DynamicKeyEqual,
   std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic const, folly::dynamic> > > const&) */

void __thiscall
std::__ndk1::
unordered_map<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>
::unordered_map(unordered_map<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>
                *this,unordered_map *param_1)

{
  long *plVar1;
  
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  FUN_002e6544(this,*(undefined8 *)(param_1 + 8));
  for (plVar1 = *(long **)(param_1 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
    ::
    __emplace_unique_key_args<folly::dynamic,std::__ndk1::pair<folly::dynamic_const,folly::dynamic>const&>
              ((dynamic *)this,(pair *)(plVar1 + 2));
                    /* try { // try from 00453280 to 0055329b has its CatchHandler @ 004533b4 */
  }
  return;
}


// ==== 00478c7c  unordered_map<std::__ndk1::__wrap_iter<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>*>>  size=96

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
          (unordered_map<int,reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,std::__ndk1::allocator<std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>>>
           *this,int *param_2,int *param_3)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    __hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
    ::
    __emplace_unique_key_args<int,std::__ndk1::pair<int_const,reflect::TypeInfo_ChainedStructDerived*>const&>
              ((__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
                *)this,param_2,(pair *)param_2);
  }
  return;
}


// ==== 0048d360  unsupported  size=60

/* fmt::v8::detail::tm_format_checker::unsupported() */

void fmt::v8::detail::tm_format_checker::unsupported(void)

{
  format_error *this;
  
  this = (format_error *)__cxa_allocate_exception(0x10);
  format_error::format_error(this,"no format");
                    /* WARNING: Subroutine does not return */
  __cxa_throw(this,&format_error::typeinfo,format_error::~format_error);
}


// ==== 00500478  unw_get_fpreg  size=84

undefined8 unw_get_fpreg(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
                    /* try { // try from 0050047c to 0060047f has its CatchHandler @ 00500580 */
  uVar1 = (**(code **)(*param_1 + 0x28))();
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffe672;
  }
  else {
                    /* try { // try from 005004a0 to 006004a3 has its CatchHandler @ 00500568 */
    uVar3 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
    uVar2 = 0;
                    /* try { // try from 005004b4 to 006004bf has its CatchHandler @ 00500548 */
    *param_3 = uVar3;
  }
  return uVar2;
}


// ==== 00500534  unw_get_proc_info  size=44

undefined4 unw_get_proc_info(long *param_1,long param_2)

{
  undefined4 uVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050050c with catch @ 00500544
                        */
  (**(code **)(*param_1 + 0x48))();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005004b4 with catch @ 00500548
                        */
  uVar1 = 0xffffe66b;
  if (*(long *)(param_2 + 8) != 0) {
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 0050057c  unw_get_proc_name  size=36

undefined4 unw_get_proc_name(long *param_1)

{
  ulong uVar1;
  undefined4 uVar2;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0050047c with catch @ 00500580
                        */
  uVar1 = (**(code **)(*param_1 + 0x60))();
  uVar2 = 0;
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffe674;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00500464 with catch @ 00500598
                        */
  return uVar2;
}


// ==== 0050035c  unw_get_reg  size=88

undefined8 unw_get_reg(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if ((uVar1 & 1) == 0) {
    uVar3 = 0xffffe672;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
    uVar3 = 0;
    *param_3 = uVar2;
  }
  return uVar3;
}


