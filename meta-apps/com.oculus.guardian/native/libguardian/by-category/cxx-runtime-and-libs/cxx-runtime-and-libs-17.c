// cxx-runtime-and-libs part 17 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004c22d8  getline  [symbol]
//   004bc8bc  getloc  [symbol]
//   004bd3cc  getloc  [symbol]
//   004bd9c4  getloc  [symbol]
//   00489044  groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>  [symbol]
//   00489234  groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>  [symbol]
//   00441c08  grow  [symbol]
//   0048f6d4  grow  [symbol]
//   004a1128  grow  [symbol]
//   004a17c8  grow  [symbol]
//   004ef56c  hardware_concurrency  [symbol]
//   00452824  hash  [symbol]
//   00456ab0  hash_combine_generic<folly::hash::StdHasher,folly::dynamic,folly::dynamic>  [symbol]
//   0045292c  hash_range<std::__ndk1::__wrap_iter<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic>>  [symbol]
//   004bfc90  ignore  [symbol]
//   004c24c0  ignore  [symbol]
//   004bc834  imbue  [symbol]
//   004bd76c  imbue  [symbol]
//   004bdd64  imbue  [symbol]
//   004c8754  imbue  [symbol]
//   004bd408  in_avail  [symbol]
//   004bda00  in_avail  [symbol]
//   004bccc0  init  [symbol]
//   004e3868  init  [symbol]
//   004e3afc  init  [symbol]
//   004e4ddc  init  [symbol]
//   004e53d4  init  [symbol]
//   004e55f8  init  [symbol]
//   004e5ebc  init  [symbol]
//   0044e058  initialize  [symbol]
//   00457838  insert  [symbol]
//   004e92e8  insert  [symbol]
//   004e95dc  insert  [symbol]
//   004e9da8  insert  [symbol]
//   004ea684  insert  [symbol]
//   004ea7b0  insert  [symbol]
//   004eaec4  insert  [symbol]
//   004eb1e8  insert  [symbol]
//   004eba44  insert  [symbol]
//   004ec37c  insert  [symbol]
//   004ec4b0  insert  [symbol]
//   00430f68  insert<std::__ndk1::__wrap_iter<char_const*const*>>  [symbol]
//   00457630  internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>  [symbol]
//   004573d0  internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>  [symbol]
//   00484c2c  inverse  [symbol]
//   004bc6fc  iostream_category  [symbol]
//   00488efc  isRotationValid<double>  [symbol]
//   00488ed4  isRotationValid<float>  [symbol]
//   0048fdc0  isValid  [symbol]
//   004a88fc  isVersionStamped  [symbol]
//   004572a8  is_prefix_of  [symbol]
//   004bc8e4  iword  [symbol]
//   004ef500  join  [symbol]
//   004573a4  json_pointer  [symbol]
//   004db528  locale  [symbol]
//   004db548  locale  [symbol]
//   004db59c  locale  [symbol]
//   004db640  locale  [symbol]
//   004db690  locale  [symbol]
//   004db74c  locale  [symbol]
//   004db7b0  locale  [symbol]
//   0049ed3c  locale_ref<std::__ndk1::locale>  [symbol]
//   00442350  lock  [symbol]
//   0044374c  lock  [symbol]
//   004e7d60  lock  [symbol]
//   004e7dbc  lock  [symbol]
//   004e7ed8  lock  [symbol]
//   004e7fd4  lock  [symbol]
//   004e806c  lock  [symbol]
//   004e81c0  lock  [symbol]
//   00440ddc  lock<false,0>  [symbol]
//   00441ce0  lock_shared  [symbol]
//   004428e8  lock_shared  [symbol]
//   004430dc  lock_shared  [symbol]
//   00442078  lock_upgrade  [symbol]
//   00443474  lock_upgrade  [symbol]
//   0043e560  log  [symbol]
//   0043e8fc  logBasic  [symbol]
//   00406e80  logFatal  [symbol]
//   00406ebc  logFatalError  [symbol]
//   0049887c  logging__FUN_0049887c  [neighbor]
//   00498e98  logging__FUN_00498e98  [source]
//   004994f0  logging__FUN_004994f0  [neighbor]
//   004e8980  logic_error  [symbol]
//   004e8a08  logic_error  [symbol]
//   004e8a84  logic_error  [symbol]
//   0045daf8  makeConversionError  [symbol]

// ==== 004c22d8  getline  size=380

/* std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t> >::getline(wchar_t*, long,
   wchar_t) */

basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> * __thiscall
std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::getline
          (basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,wchar_t *param_1,
          long param_2,wchar_t param_3)

{
  uint uVar1;
  wchar_t wVar2;
  long *plVar3;
  uint uVar4;
  sentry local_38 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_38,(basic_istream *)this,true);
  uVar4 = (uint)(byte)local_38[0];
                    /* try { // try from 004c2310 to 005c233f has its CatchHandler @ 004c2310
                       catch(type#1 @ 00000000) { ... } // from try @ 004c2310 with catch @ 004c2310
                       catch(type#1 @ 00000000) { ... } // from try @ 004c2470 with catch @ 004c2310
                        */
  if (local_38[0] != (sentry)0x0) {
    while( true ) {
      plVar3 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
      if ((wchar_t *)plVar3[3] == (wchar_t *)plVar3[4]) {
                    /* try { // try from 004c2340 to 005c239f has its CatchHandler @ 004c2458 */
        wVar2 = (**(code **)(*plVar3 + 0x48))();
      }
      else {
        wVar2 = *(wchar_t *)plVar3[3];
      }
      if (wVar2 == L'\xffffffff') {
        uVar4 = 2;
        goto LAB_004c2408;
      }
      if (wVar2 == param_3) {
        plVar3 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
                    /* try { // try from 004c23d4 to 005c23df has its CatchHandler @ 004c2450 */
        if (plVar3[3] == plVar3[4]) {
          (**(code **)(*plVar3 + 0x50))();
        }
        else {
          plVar3[3] = plVar3[3] + 4;
        }
                    /* try { // try from 004c23fc to 005c2423 has its CatchHandler @ 004c2458 */
        uVar4 = 0;
        *(long *)(this + 8) = *(long *)(this + 8) + 1;
        goto LAB_004c2408;
      }
      if (param_2 + -1 <= *(long *)(this + 8)) break;
      *param_1 = wVar2;
      plVar3 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
      if (plVar3[3] == plVar3[4]) {
        (**(code **)(*plVar3 + 0x50))();
      }
      else {
        plVar3[3] = plVar3[3] + 4;
      }
                    /* try { // try from 004c23a0 to 005c23c3 has its CatchHandler @ 004c2454 */
      *(long *)(this + 8) = *(long *)(this + 8) + 1;
      param_1 = param_1 + 1;
    }
    uVar4 = 4;
  }
LAB_004c2408:
  if (0 < param_2) {
    *param_1 = L'\0';
  }
                    /* try { // try from 004c242c to 005c244f has its CatchHandler @ 004c2454 */
  uVar1 = uVar4 | 4;
  if (*(long *)(this + 8) != 0) {
    uVar1 = uVar4;
  }
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | uVar1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004c23d4 with catch @ 004c2450
                        */
  return this;
}


// ==== 004bc8bc  getloc  size=12

/* std::__ndk1::ios_base::getloc() const */

void std::__ndk1::ios_base::getloc(void)

{
  long in_x0;
  locale *in_x8;
  
  locale::locale(in_x8,(locale *)(in_x0 + 0x30));
  return;
}


// ==== 004bd3cc  getloc  size=12

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::getloc() const */

void std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::getloc(void)

{
  long in_x0;
  locale *in_x8;
  
                    /* catch() { ... } // from try @ 004bd29c with catch @ 004bd3d0
                       catch() { ... } // from try @ 004bd308 with catch @ 004bd3d0 */
  locale::locale(in_x8,(locale *)(in_x0 + 8));
  return;
}


// ==== 004bd9c4  getloc  size=12

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >::getloc() const */

void std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::getloc(void)

{
  long in_x0;
  locale *in_x8;
  
  locale::locale(in_x8,(locale *)(in_x0 + 8));
  return;
}


// ==== 00489044  groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>  size=212

/* long arvr::logging::detail::groupNSec<mr::transformToSophusSE3<double>(double const*, double
   const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<double>(double
   const*, double const*)::{lambda()#2}>, double) */

long arvr::logging::detail::
     groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::_lambda()_2_>
               (double param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
                    /* try { // try from 00489054 to 0058906b has its CatchHandler @ 00489108 */
  if ((groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>,double)
       ::sHelper & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>,double)
                                 ::sHelper);
                    /* try { // try from 004890dc to 005890f3 has its CatchHandler @ 00489104 */
    if (iVar2 != 0) {
                    /* try { // try from 004890f4 to 00589127 has its CatchHandler @ 00488bf0 */
      DAT_00551e88 = 0;
      DAT_00551e80 = (long)(param_1 * 1000000.0) * 1000;
                    /* catch() { ... } // from try @ 004890dc with catch @ 00489104 */
      groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>,double)
      ::sHelper = -0x8000000000000000;
                    /* catch() { ... } // from try @ 00489054 with catch @ 00489108 */
                    /* catch() { ... } // from try @ 00488d74 with catch @ 0048910c */
      __cxa_guard_release(&groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>,double)
                           ::sHelper);
    }
  }
                    /* try { // try from 0048906c to 005890db has its CatchHandler @ 00488bf0 */
  lVar3 = std::__ndk1::chrono::steady_clock::now();
  lVar1 = groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>,double)
          ::sHelper;
  if ((lVar3 < groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>,double)
               ::sHelper) ||
     (lVar3 = FUN_00506020(groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>,double)
                           ::sHelper,DAT_00551e80 + lVar3,
                           &groupNSec<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<double>(double_const*,double_const*)::{lambda()#2}>,double)
                            ::sHelper), lVar3 != lVar1)) {
    FUN_00506110(1,&DAT_00551e88);
    uVar4 = 0xffffffffffffffff;
  }
  else {
    uVar4 = FUN_005060b0(0,&DAT_00551e88);
    uVar4 = uVar4 & 0xffffffff;
  }
  return uVar4;
}


// ==== 00489234  groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>  size=212

/* long arvr::logging::detail::groupNSec<mr::transformToSophusSE3<float>(float const*, float
   const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<float>(float
   const*, float const*)::{lambda()#2}>, double) */

long arvr::logging::detail::
     groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::_lambda()_2_>
               (double param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
                    /* try { // try from 0048923c to 00589437 has its CatchHandler @ 0048923c
                       catch() { ... } // from try @ 0048923c with catch @ 0048923c
                       catch() { ... } // from try @ 00489450 with catch @ 0048923c */
  if ((groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>,double)
       ::sHelper & 1) == 0) {
    iVar2 = __cxa_guard_acquire(&groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>,double)
                                 ::sHelper);
    if (iVar2 != 0) {
      DAT_00551ea8 = 0;
      DAT_00551ea0 = (long)(param_1 * 1000000.0) * 1000;
      groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>,double)
      ::sHelper = -0x8000000000000000;
      __cxa_guard_release(&groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>,double)
                           ::sHelper);
    }
  }
  lVar3 = std::__ndk1::chrono::steady_clock::now();
  lVar1 = groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>,double)
          ::sHelper;
  if ((lVar3 < groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>,double)
               ::sHelper) ||
     (lVar3 = FUN_00506020(groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>,double)
                           ::sHelper,DAT_00551ea0 + lVar3,
                           &groupNSec<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>(arvr::logging::detail::StmtState<mr::transformToSophusSE3<float>(float_const*,float_const*)::{lambda()#2}>,double)
                            ::sHelper), lVar3 != lVar1)) {
    FUN_00506110(1,&DAT_00551ea8);
    uVar4 = 0xffffffffffffffff;
  }
  else {
    uVar4 = FUN_005060b0(0,&DAT_00551ea8);
    uVar4 = uVar4 & 0xffffffff;
  }
  return uVar4;
}


// ==== 00441c08  grow  size=108

/* fmt::v8::detail::iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,
   500ul, std::__ndk1::allocator<char> > >, char, fmt::v8::detail::buffer_traits>::grow(unsigned
   long) */

void __thiscall
fmt::v8::detail::
iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>
::grow(iterator_buffer<std::__ndk1::back_insert_iterator<fmt::v8::basic_memory_buffer<char,500ul,std::__ndk1::allocator<char>>>,char,fmt::v8::detail::buffer_traits>
       *this,ulong param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)(this + 0x20);
  uVar1 = puVar3[3];
  if (uVar1 < param_1) {
    (**(code **)*puVar3)(puVar3,param_1);
    uVar1 = puVar3[3];
  }
  if (param_1 <= uVar1) {
    uVar1 = param_1;
  }
  puVar3[2] = uVar1;
  uVar2 = *(undefined8 *)(*(long *)(this + 0x20) + 8);
  *(ulong *)(this + 0x18) = param_1;
  *(undefined8 *)(this + 8) = uVar2;
  return;
}


// ==== 0048f6d4  grow  size=136

/* fmt::v8::basic_memory_buffer<char, 128ul, std::__ndk1::allocator<char> >::grow(unsigned long) */

void __thiscall
fmt::v8::basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>>::grow
          (basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> *this,ulong param_1)

{
  ulong uVar1;
  basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> *pbVar2;
  basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> *pbVar3;
  basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> *pbVar4;
  long lVar5;
  basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> *pbVar6;
  
  pbVar6 = *(basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> **)(this + 8);
  uVar1 = *(ulong *)(this + 0x18) + (*(ulong *)(this + 0x18) >> 1);
  if (param_1 <= uVar1) {
    param_1 = uVar1;
  }
  pbVar4 = operator_new(param_1);
  pbVar2 = pbVar6;
  pbVar3 = pbVar4;
  for (lVar5 = *(long *)(this + 0x10); lVar5 != 0; lVar5 = lVar5 + -1) {
    *pbVar3 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar3 + 1;
  }
  *(basic_memory_buffer<char,128ul,std::__ndk1::allocator<char>> **)(this + 8) = pbVar4;
  *(ulong *)(this + 0x18) = param_1;
  if (pbVar6 != this + 0x20) {
    operator_delete(pbVar6);
    return;
  }
  return;
}


// ==== 004a1128  grow  size=188

/* fmt::v8::basic_memory_buffer<unsigned int, 32ul, std::__ndk1::allocator<unsigned int>
   >::grow(unsigned long) */

void __thiscall
fmt::v8::basic_memory_buffer<unsigned_int,32ul,std::__ndk1::allocator<unsigned_int>>::grow
          (basic_memory_buffer<unsigned_int,32ul,std::__ndk1::allocator<unsigned_int>> *this,
          ulong param_1)

{
  undefined4 *puVar1;
  long lVar2;
  basic_memory_buffer<unsigned_int,32ul,std::__ndk1::allocator<unsigned_int>> *pbVar3;
  undefined4 *puVar4;
  basic_memory_buffer<unsigned_int,32ul,std::__ndk1::allocator<unsigned_int>> *pbVar5;
  ulong uVar6;
  
                    /* try { // try from 004a1134 to 005a115b has its CatchHandler @ 004a1300 */
  uVar6 = *(ulong *)(this + 0x18) + (*(ulong *)(this + 0x18) >> 1);
  if (uVar6 < param_1) {
    uVar6 = param_1;
    if (param_1 >> 0x3e != 0) {
LAB_004a11d8:
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
  }
  else if (uVar6 >> 0x3e != 0) {
    if (param_1 >> 0x3e != 0) goto LAB_004a11d8;
    uVar6 = 0x3fffffffffffffff;
  }
  pbVar5 = *(basic_memory_buffer<unsigned_int,32ul,std::__ndk1::allocator<unsigned_int>> **)
            (this + 8);
  puVar1 = operator_new(uVar6 << 2);
                    /* try { // try from 004a117c to 005a118b has its CatchHandler @ 004a13a8 */
  if (*(long *)(this + 0x10) != 0) {
    lVar2 = *(long *)(this + 0x10) << 2;
                    /* try { // try from 004a118c to 005a1197 has its CatchHandler @ 004a12ec */
    pbVar3 = pbVar5;
    puVar4 = puVar1;
    do {
      lVar2 = lVar2 + -4;
      *puVar4 = *(undefined4 *)pbVar3;
      pbVar3 = pbVar3 + 4;
      puVar4 = puVar4 + 1;
    } while (lVar2 != 0);
  }
  *(undefined4 **)(this + 8) = puVar1;
  *(ulong *)(this + 0x18) = uVar6;
  if (pbVar5 == this + 0x20) {
    return;
  }
                    /* try { // try from 004a11bc to 005a11e3 has its CatchHandler @ 004a12d0 */
  operator_delete(pbVar5);
  return;
}


// ==== 004a17c8  grow  size=188

/* fmt::v8::basic_memory_buffer<wchar_t, 500ul, std::__ndk1::allocator<wchar_t> >::grow(unsigned
   long) */

void __thiscall
fmt::v8::basic_memory_buffer<wchar_t,500ul,std::__ndk1::allocator<wchar_t>>::grow
          (basic_memory_buffer<wchar_t,500ul,std::__ndk1::allocator<wchar_t>> *this,ulong param_1)

{
  undefined4 *puVar1;
  long lVar2;
  basic_memory_buffer<wchar_t,500ul,std::__ndk1::allocator<wchar_t>> *pbVar3;
  undefined4 *puVar4;
  basic_memory_buffer<wchar_t,500ul,std::__ndk1::allocator<wchar_t>> *pbVar5;
  ulong uVar6;
  
  uVar6 = *(ulong *)(this + 0x18) + (*(ulong *)(this + 0x18) >> 1);
                    /* try { // try from 004a17e4 to 005a17fb has its CatchHandler @ 004a1850 */
  if (uVar6 < param_1) {
    uVar6 = param_1;
    if (param_1 >> 0x3e != 0) {
LAB_004a1878:
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
  }
  else {
                    /* try { // try from 004a17fc to 005a186b has its CatchHandler @ 004a168c */
    if (uVar6 >> 0x3e != 0) {
      if (param_1 >> 0x3e != 0) goto LAB_004a1878;
      uVar6 = 0x3fffffffffffffff;
    }
  }
  pbVar5 = *(basic_memory_buffer<wchar_t,500ul,std::__ndk1::allocator<wchar_t>> **)(this + 8);
  puVar1 = operator_new(uVar6 << 2);
  if (*(long *)(this + 0x10) != 0) {
    lVar2 = *(long *)(this + 0x10) << 2;
    pbVar3 = pbVar5;
    puVar4 = puVar1;
    do {
      lVar2 = lVar2 + -4;
      *puVar4 = *(undefined4 *)pbVar3;
      pbVar3 = pbVar3 + 4;
      puVar4 = puVar4 + 1;
    } while (lVar2 != 0);
  }
  *(undefined4 **)(this + 8) = puVar1;
  *(ulong *)(this + 0x18) = uVar6;
                    /* catch() { ... } // from try @ 004a17e4 with catch @ 004a1850 */
  if (pbVar5 == this + 0x20) {
                    /* try { // try from 004a186c to 005a1887 has its CatchHandler @ 004a186c
                       catch() { ... } // from try @ 004a186c with catch @ 004a186c
                       catch() { ... } // from try @ 004a188c with catch @ 004a186c */
    return;
  }
  operator_delete(pbVar5);
  return;
}


// ==== 004ef56c  hardware_concurrency  size=28

/* std::__ndk1::thread::hardware_concurrency() */

long std::__ndk1::thread::hardware_concurrency(void)

{
  long lVar1;
  
  lVar1 = sysconf(0x61);
  if (lVar1 < 1) {
    lVar1 = 0;
  }
  return lVar1;
}


// ==== 00452824  hash  size=68

/* folly::dynamic::hash() const */

void __thiscall folly::dynamic::hash(dynamic *this)

{
  undefined8 uVar1;
  
  uVar1 = tpidr_el0;
                    /* try { // try from 00452858 to 00552887 has its CatchHandler @ 00452858
                       catch() { ... } // from try @ 00452858 with catch @ 00452858
                       catch() { ... } // from try @ 004528f8 with catch @ 00452858 */
                    /* WARNING: Could not recover jumptable at 0x00452864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00452868 + (ulong)(byte)(&DAT_002539db)[*(uint *)this] * 4))();
  return;
}


// ==== 00456ab0  hash_combine_generic<folly::hash::StdHasher,folly::dynamic,folly::dynamic>  size=92

/* unsigned long folly::hash::hash_combine_generic<folly::hash::StdHasher, folly::dynamic,
   folly::dynamic>(folly::hash::StdHasher const&, folly::dynamic const&, folly::dynamic const&) */

ulong __thiscall
folly::hash::hash_combine_generic<folly::hash::StdHasher,folly::dynamic,folly::dynamic>
          (hash *this,StdHasher *param_1,dynamic *param_2,dynamic *param_3)

{
  ulong uVar1;
  ulong uVar2;
  
                    /* try { // try from 00456ac4 to 00556adf has its CatchHandler @ 00456bf8 */
  uVar1 = dynamic::hash((dynamic *)param_1);
  uVar2 = dynamic::hash(param_2);
                    /* try { // try from 00456ae0 to 00556b2f has its CatchHandler @ 0045696c */
  uVar2 = (uVar2 ^ uVar1) * -0x622015f714c7d297;
  uVar1 = (uVar2 ^ uVar1 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
  return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
}


// ==== 0045292c  hash_range<std::__ndk1::__wrap_iter<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic>>  size=120

/* unsigned long folly::hash::hash_range<std::__ndk1::__wrap_iter<folly::dynamic const*>,
   std::__ndk1::hash<folly::dynamic> >(std::__ndk1::__wrap_iter<folly::dynamic const*>,
   std::__ndk1::__wrap_iter<folly::dynamic const*>, unsigned long,
   std::__ndk1::hash<folly::dynamic>) */

ulong __thiscall
folly::hash::
hash_range<std::__ndk1::__wrap_iter<folly::dynamic_const*>,std::__ndk1::hash<folly::dynamic>>
          (hash *this,dynamic *param_2,ulong param_3)

{
  ulong uVar1;
  
  for (; this != (hash *)param_2; this = this + 0x30) {
    uVar1 = dynamic::hash((dynamic *)this);
    uVar1 = (uVar1 ^ param_3) * -0x622015f714c7d297;
    uVar1 = (uVar1 ^ param_3 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    param_3 = (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
  }
                    /* try { // try from 00452990 to 00552a37 has its CatchHandler @ 00452990
                       catch() { ... } // from try @ 00452990 with catch @ 00452990
                       catch() { ... } // from try @ 00452a50 with catch @ 00452990 */
  return param_3;
}


// ==== 004bfc90  ignore  size=308

/* std::__ndk1::basic_istream<char, std::__ndk1::char_traits<char> >::ignore(long, int) */

basic_istream<char,std::__ndk1::char_traits<char>> * __thiscall
std::__ndk1::basic_istream<char,std::__ndk1::char_traits<char>>::ignore
          (basic_istream<char,std::__ndk1::char_traits<char>> *this,long param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  sentry local_28 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_28,(basic_istream *)this,true);
  if (local_28[0] == (sentry)0x0) {
    return this;
  }
  if (param_1 == 0x7fffffffffffffff) {
    do {
                    /* catch() { ... } // from try @ 004bfc60 with catch @ 004bfcd0 */
                    /* catch() { ... } // from try @ 004bfc40 with catch @ 004bfcd4 */
                    /* catch() { ... } // from try @ 004bfc2c with catch @ 004bfcd8 */
                    /* catch() { ... } // from try @ 004bfc0c with catch @ 004bfcdc */
      plVar3 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
                    /* catch() { ... } // from try @ 004bfbf8 with catch @ 004bfce0 */
      pbVar1 = (byte *)plVar3[3];
                    /* catch() { ... } // from try @ 004bfbd0 with catch @ 004bfce4 */
      if (pbVar1 == (byte *)plVar3[4]) {
                    /* catch() { ... } // from try @ 004bfbbc with catch @ 004bfcfc */
                    /* catch() { ... } // from try @ 004bfb48 with catch @ 004bfd00 */
        uVar2 = (**(code **)(*plVar3 + 0x50))();
        if (uVar2 == 0xffffffff) goto LAB_004bfd94;
      }
      else {
        plVar3[3] = (long)(pbVar1 + 1);
        uVar2 = (uint)*pbVar1;
      }
      *(long *)(this + 8) = *(long *)(this + 8) + 1;
    } while (uVar2 != param_2);
  }
  else if (*(long *)(this + 8) < param_1) {
    do {
                    /* catch() { ... } // from try @ 004bfacc with catch @ 004bfd40 */
      plVar3 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
      pbVar1 = (byte *)plVar3[3];
      if (pbVar1 == (byte *)plVar3[4]) {
        uVar2 = (**(code **)(*plVar3 + 0x50))();
        if (uVar2 == 0xffffffff) goto LAB_004bfd94;
      }
      else {
        plVar3[3] = (long)(pbVar1 + 1);
        uVar2 = (uint)*pbVar1;
      }
      lVar4 = *(long *)(this + 8);
                    /* catch() { ... } // from try @ 004bfa88 with catch @ 004bfd78 */
      *(long *)(this + 8) = lVar4 + 1;
    } while (uVar2 != param_2 && lVar4 + 1 < param_1);
  }
  uVar2 = 0;
LAB_004bfd98:
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | uVar2);
                    /* try { // try from 004bfdb4 to 005bfdef has its CatchHandler @ 004bfdb4
                       catch() { ... } // from try @ 004bfdb4 with catch @ 004bfdb4
                       catch() { ... } // from try @ 004bfea4 with catch @ 004bfdb4 */
  return this;
LAB_004bfd94:
  uVar2 = 2;
  goto LAB_004bfd98;
}


// ==== 004c24c0  ignore  size=308

/* std::__ndk1::basic_istream<wchar_t, std::__ndk1::char_traits<wchar_t> >::ignore(long, unsigned
   int) */

basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> * __thiscall
std::__ndk1::basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>>::ignore
          (basic_istream<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,long param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  sentry local_28 [8];
  
  *(undefined8 *)(this + 8) = 0;
  sentry::sentry(local_28,(basic_istream *)this,true);
  if (local_28[0] == (sentry)0x0) {
    return this;
  }
  if (param_1 == 0x7fffffffffffffff) {
    do {
      plVar3 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
      puVar1 = (uint *)plVar3[3];
      if (puVar1 == (uint *)plVar3[4]) {
        uVar2 = (**(code **)(*plVar3 + 0x50))();
      }
      else {
        plVar3[3] = (long)(puVar1 + 1);
        uVar2 = *puVar1;
      }
      if (uVar2 == 0xffffffff) goto LAB_004c25c4;
      *(long *)(this + 8) = *(long *)(this + 8) + 1;
    } while (uVar2 != param_2);
  }
  else if (*(long *)(this + 8) < param_1) {
    do {
      plVar3 = *(long **)(this + *(long *)(*(long *)this + -0x18) + 0x28);
      puVar1 = (uint *)plVar3[3];
      if (puVar1 == (uint *)plVar3[4]) {
        uVar2 = (**(code **)(*plVar3 + 0x50))();
      }
      else {
        plVar3[3] = (long)(puVar1 + 1);
        uVar2 = *puVar1;
      }
      if (uVar2 == 0xffffffff) goto LAB_004c25c4;
      lVar4 = *(long *)(this + 8);
      *(long *)(this + 8) = lVar4 + 1;
    } while (uVar2 != param_2 && lVar4 + 1 < param_1);
  }
  uVar2 = 0;
LAB_004c25c8:
  ios_base::clear((ios_base *)(this + *(long *)(*(long *)this + -0x18)),
                  *(uint *)((ios_base *)(this + *(long *)(*(long *)this + -0x18)) + 0x20) | uVar2);
  return this;
LAB_004c25c4:
  uVar2 = 2;
  goto LAB_004c25c8;
}


// ==== 004bc834  imbue  size=116

/* std::__ndk1::ios_base::imbue(std::__ndk1::locale const&) */

void std::__ndk1::ios_base::imbue(locale *param_1)

{
  locale *in_x1;
  locale *in_x8;
  long lVar1;
  
  locale::locale(in_x8,param_1 + 0x30);
  locale::operator=(param_1 + 0x30,in_x1);
  if (*(long *)(param_1 + 0x48) != 0) {
    lVar1 = *(long *)(param_1 + 0x48) + -1;
    do {
      (**(code **)(*(long *)(param_1 + 0x38) + lVar1 * 8))
                (1,param_1,*(undefined4 *)(*(long *)(param_1 + 0x40) + lVar1 * 4));
      lVar1 = lVar1 + -1;
    } while (lVar1 != -1);
  }
  return;
}


// ==== 004bd76c  imbue  size=4

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::imbue(std::__ndk1::locale
   const&) */

void std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::imbue(locale *param_1)

{
                    /* try { // try from 004bd76c to 005bd77b has its CatchHandler @ 004bf3f0 */
  return;
}


// ==== 004bdd64  imbue  size=4

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t>
   >::imbue(std::__ndk1::locale const&) */

void std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::imbue(locale *param_1)

{
  return;
}


// ==== 004c8754  imbue  size=236

/* std::__ndk1::basic_filebuf<char, std::__ndk1::char_traits<char> >::imbue(std::__ndk1::locale
   const&) */

void __thiscall
std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::imbue
          (basic_filebuf<char,std::__ndk1::char_traits<char>> *this,locale *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  basic_filebuf<char,std::__ndk1::char_traits<char>> bVar3;
  byte bVar4;
  long *plVar5;
  void *pvVar6;
  
  (**(code **)(*(long *)this + 0x30))();
                    /* try { // try from 004c877c to 005c87ab has its CatchHandler @ 004c877c
                       catch() { ... } // from try @ 004c877c with catch @ 004c877c
                       catch() { ... } // from try @ 004c87b8 with catch @ 004c877c */
  plVar5 = (long *)locale::use_facet(param_1,(id *)codecvt<char,char,mbstate_t>::id);
  *(long **)(this + 0x80) = plVar5;
  bVar3 = this[0xa2];
  bVar4 = (**(code **)(*plVar5 + 0x38))();
  this[0xa2] = (basic_filebuf<char,std::__ndk1::char_traits<char>>)(bVar4 & 1);
  if (bVar3 != (basic_filebuf<char,std::__ndk1::char_traits<char>>)(bVar4 & 1)) {
                    /* try { // try from 004c87ac to 005c87b7 has its CatchHandler @ 004c87f0 */
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    if ((bVar4 & 1) == 0) {
      if ((this[0xa0] == (basic_filebuf<char,std::__ndk1::char_traits<char>>)0x0) &&
         (*(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x40) != this + 0x58)) {
        this[0xa1] = (basic_filebuf<char,std::__ndk1::char_traits<char>>)0x0;
        *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x68) =
             *(basic_filebuf<char,std::__ndk1::char_traits<char>> **)(this + 0x40);
        *(ulong *)(this + 0x70) = *(ulong *)(this + 0x60);
        pvVar6 = operator_new__(*(ulong *)(this + 0x60));
        *(void **)(this + 0x40) = pvVar6;
        this[0xa0] = (basic_filebuf<char,std::__ndk1::char_traits<char>>)0x1;
      }
      else {
                    /* catch() { ... } // from try @ 004c87ac with catch @ 004c87f0 */
        *(ulong *)(this + 0x70) = *(ulong *)(this + 0x60);
        pvVar6 = operator_new__(*(ulong *)(this + 0x60));
        *(void **)(this + 0x68) = pvVar6;
        this[0xa1] = (basic_filebuf<char,std::__ndk1::char_traits<char>>)0x1;
      }
    }
    else {
                    /* try { // try from 004c87b8 to 005c8813 has its CatchHandler @ 004c877c */
      if ((this[0xa0] != (basic_filebuf<char,std::__ndk1::char_traits<char>>)0x0) &&
         (*(void **)(this + 0x40) != (void *)0x0)) {
        operator_delete__(*(void **)(this + 0x40));
      }
      uVar1 = *(undefined8 *)(this + 0x68);
      uVar2 = *(undefined8 *)(this + 0x70);
      *(undefined8 *)(this + 0x68) = 0;
      *(undefined8 *)(this + 0x70) = 0;
      bVar3 = this[0xa1];
      this[0xa1] = (basic_filebuf<char,std::__ndk1::char_traits<char>>)0x0;
      *(undefined8 *)(this + 0x40) = uVar1;
      this[0xa0] = bVar3;
      *(undefined8 *)(this + 0x60) = uVar2;
    }
  }
  return;
}


// ==== 004bd408  in_avail  size=32

/* std::__ndk1::basic_streambuf<char, std::__ndk1::char_traits<char> >::in_avail() */

long __thiscall
std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::in_avail
          (basic_streambuf<char,std::__ndk1::char_traits<char>> *this)

{
  long lVar1;
  
  if (*(ulong *)(this + 0x18) < *(ulong *)(this + 0x20)) {
    return *(ulong *)(this + 0x20) - *(ulong *)(this + 0x18);
  }
                    /* WARNING: Could not recover jumptable at 0x004bd424. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)(*(long *)this + 0x38))();
  return lVar1;
}


// ==== 004bda00  in_avail  size=36

/* std::__ndk1::basic_streambuf<wchar_t, std::__ndk1::char_traits<wchar_t> >::in_avail() */

long __thiscall
std::__ndk1::basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>>::in_avail
          (basic_streambuf<wchar_t,std::__ndk1::char_traits<wchar_t>> *this)

{
  long lVar1;
  
  if (*(ulong *)(this + 0x18) < *(ulong *)(this + 0x20)) {
                    /* try { // try from 004bda14 to 005bda23 has its CatchHandler @ 004bf2ec */
    return (long)(*(ulong *)(this + 0x20) - *(ulong *)(this + 0x18)) >> 2;
  }
                    /* WARNING: Could not recover jumptable at 0x004bda20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar1 = (**(code **)(*(long *)this + 0x38))();
  return lVar1;
}


// ==== 004bccc0  init  size=72

/* std::__ndk1::ios_base::init(void*) */

void __thiscall std::__ndk1::ios_base::init(ios_base *this,void *param_1)

{
  *(void **)(this + 0x28) = param_1;
  *(uint *)(this + 0x20) = (uint)(param_1 == (void *)0x0);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 6;
  *(undefined4 *)(this + 8) = 0x1002;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  locale::locale((locale *)(this + 0x30));
  return;
}


// ==== 004e3868  init  size=660

/* std::__ndk1::__time_get_storage<char>::init(std::__ndk1::ctype<char> const&) */

void std::__ndk1::__time_get_storage<char>::init(ctype *param_1)

{
  long lVar1;
  char cVar2;
  ctype *pcVar3;
  long lVar4;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  tm local_100;
  char acStack_bc [100];
  long local_58;
  
                    /* catch() { ... } // from try @ 004e3284 with catch @ 004e3880 */
  lVar1 = tpidr_el0;
  lVar4 = 0;
  local_58 = *(long *)(lVar1 + 0x28);
  pcVar3 = param_1 + 0xb0;
  local_100.tm_zone = (char *)0x0;
  local_100.tm_wday = 0;
  local_100.tm_yday = 0;
  local_100.tm_mon = 0;
  local_100.tm_year = 0;
  local_100.tm_gmtoff = 0;
  local_100.tm_isdst = 0;
  local_100._36_4_ = 0;
  local_100.tm_hour = 0;
  local_100.tm_mday = 0;
  local_100.tm_sec = 0;
  local_100.tm_min = 0;
  do {
                    /* catch() { ... } // from try @ 004e31ec with catch @ 004e38c0 */
    local_100.tm_wday = (int)lVar4;
    strftime_l(acStack_bc,100,"%A",&local_100,*(__locale_t *)param_1);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (pcVar3 + -0xa8),acStack_bc);
    strftime_l(acStack_bc,100,"%a",&local_100,*(__locale_t *)param_1);
                    /* catch() { ... } // from try @ 004e3154 with catch @ 004e3900 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               pcVar3,acStack_bc);
    lVar4 = lVar4 + 1;
    pcVar3 = pcVar3 + 0x18;
  } while (lVar4 != 7);
  lVar4 = 0;
  pcVar3 = param_1 + 0x278;
  do {
                    /* catch() { ... } // from try @ 004e30bc with catch @ 004e3940 */
    local_100.tm_mon = (int)lVar4;
    strftime_l(acStack_bc,100,"%B",&local_100,*(__locale_t *)param_1);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (pcVar3 + -0x120),acStack_bc);
    strftime_l(acStack_bc,100,"%b",&local_100,*(__locale_t *)param_1);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               pcVar3,acStack_bc);
    lVar4 = lVar4 + 1;
                    /* catch() { ... } // from try @ 004e301c with catch @ 004e3980 */
    pcVar3 = pcVar3 + 0x18;
  } while (lVar4 != 0xc);
  local_100.tm_hour = 1;
  strftime_l(acStack_bc,100,"%p",&local_100,*(__locale_t *)param_1);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (param_1 + 0x398),acStack_bc);
                    /* catch() { ... } // from try @ 004e2f84 with catch @ 004e39c0 */
  local_100.tm_hour = 0xd;
  strftime_l(acStack_bc,100,"%p",&local_100,*(__locale_t *)param_1);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (param_1 + 0x3b0),acStack_bc);
  cVar2 = (char)param_1;
  __analyze(cVar2,(ctype *)0x63);
                    /* catch() { ... } // from try @ 004e2eec with catch @ 004e3a00 */
  if (((byte)param_1[0x3c8] & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x3d8));
  }
  *(undefined8 *)(param_1 + 0x3d8) = local_108;
  *(undefined8 *)(param_1 + 0x3d0) = uStack_110;
  *(undefined8 *)(param_1 + 0x3c8) = local_118;
  __analyze(cVar2,(ctype *)0x72);
                    /* catch() { ... } // from try @ 004e2e54 with catch @ 004e3a40 */
  if (((byte)param_1[0x3e0] & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x3f0));
  }
  *(undefined8 *)(param_1 + 0x3f0) = local_108;
  *(undefined8 *)(param_1 + 1000) = uStack_110;
  *(undefined8 *)(param_1 + 0x3e0) = local_118;
  __analyze(cVar2,(ctype *)0x78);
  if (((byte)param_1[0x3f8] & 1) != 0) {
                    /* catch() { ... } // from try @ 004e2db0 with catch @ 004e3a80 */
    operator_delete(*(void **)(param_1 + 0x408));
  }
  *(undefined8 *)(param_1 + 0x408) = local_108;
  *(undefined8 *)(param_1 + 0x400) = uStack_110;
  *(undefined8 *)(param_1 + 0x3f8) = local_118;
  __analyze(cVar2,(ctype *)0x58);
  if (((byte)param_1[0x410] & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x420));
  }
                    /* catch() { ... } // from try @ 004e2d10 with catch @ 004e3ac0 */
  *(undefined8 *)(param_1 + 0x418) = uStack_110;
  *(undefined8 *)(param_1 + 0x410) = local_118;
  *(undefined8 *)(param_1 + 0x420) = local_108;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004e3afc  init  size=1960

/* std::__ndk1::__time_get_storage<wchar_t>::init(std::__ndk1::ctype<wchar_t> const&) */

void std::__ndk1::__time_get_storage<wchar_t>::init(ctype *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  char cVar4;
  size_t sVar5;
  ulong uVar6;
  long lVar7;
  ctype *pcVar8;
  ctype *pcVar9;
  uint uVar10;
  wchar_t *pwVar11;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar12;
  long lVar13;
  __locale_t local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  char *local_2b0;
  mbstate_t local_2a8;
  wchar_t local_2a0 [100];
  tm local_110;
  char acStack_cc [100];
  long local_68;
  
                    /* catch() { ... } // from try @ 004e2c70 with catch @ 004e3b00 */
  lVar3 = tpidr_el0;
  lVar13 = 0;
  local_68 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 004e2bd0 with catch @ 004e3b40 */
  local_110.tm_zone = (char *)0x0;
  local_110.tm_wday = 0;
  local_110.tm_yday = 0;
  local_110.tm_mon = 0;
  local_110.tm_year = 0;
  local_110.tm_gmtoff = 0;
  local_110.tm_isdst = 0;
  local_110._36_4_ = 0;
  local_110.tm_hour = 0;
  local_110.tm_mday = 0;
  local_110.tm_sec = 0;
  local_110.tm_min = 0;
  local_2a8.__count = 0;
  local_2a8.__value = (_union_27)0x0;
  do {
                    /* catch() { ... } // from try @ 004e2b28 with catch @ 004e3b80 */
    local_110.tm_wday = (int)lVar13;
    strftime_l(acStack_cc,100,"%A",&local_110,*(__locale_t *)param_1);
    local_2a8.__count = 0;
    local_2a8.__value = (_union_27)0x0;
    local_2b0 = acStack_cc;
    local_2c8 = uselocale(*(__locale_t *)param_1);
    sVar5 = mbsrtowcs(local_2a0,&local_2b0,100,&local_2a8);
    FUN_004e6770(&local_2c8);
                    /* catch() { ... } // from try @ 004e2a8c with catch @ 004e3bc0 */
    if (sVar5 + 1 < 2) goto LAB_004e4294;
    pbVar12 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)(param_1 + lVar13 * 0x18 + 8);
    uVar6 = *(ulong *)pbVar12;
    uVar1 = 4;
    if (((byte)*pbVar12 & 1) != 0) {
      uVar1 = (uVar6 & 0xfffffffffffffffe) - 1;
    }
    uVar10 = (uint)uVar6 & 0xff;
    if (uVar1 <= sVar5 && sVar5 - uVar1 != 0) {
      uVar2 = uVar6 >> 1 & 0x7f;
                    /* catch() { ... } // from try @ 004e29f4 with catch @ 004e3c00 */
      if ((uVar6 & 1) != 0) {
        uVar2 = *(ulong *)(param_1 + lVar13 * 0x18 + 0x10);
      }
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      __grow_by(pbVar12,uVar1,sVar5 - uVar1,uVar2,0,uVar2,0);
      uVar10 = (uint)(byte)*pbVar12;
    }
    lVar7 = 0;
    pcVar8 = param_1 + lVar13 * 0x18 + 0xc;
    if ((uVar10 & 1) != 0) {
      pcVar8 = *(ctype **)(param_1 + lVar13 * 0x18 + 0x18);
    }
    do {
      *(undefined4 *)(pcVar8 + lVar7) = *(undefined4 *)((long)local_2a0 + lVar7);
      lVar7 = lVar7 + 4;
    } while (sVar5 * 4 - lVar7 != 0);
                    /* catch() { ... } // from try @ 004e295c with catch @ 004e3c40 */
    *(undefined4 *)(pcVar8 + lVar7) = 0;
    if (((byte)*pbVar12 & 1) == 0) {
      *pbVar12 = SUB41((int)sVar5 << 1,0);
    }
    else {
      *(size_t *)(param_1 + lVar13 * 0x18 + 0x10) = sVar5;
    }
    strftime_l(acStack_cc,100,"%a",&local_110,*(__locale_t *)param_1);
    local_2a8.__count = 0;
    local_2a8.__value = (_union_27)0x0;
    local_2b0 = acStack_cc;
    local_2c8 = uselocale(*(__locale_t *)param_1);
                    /* catch() { ... } // from try @ 004e28bc with catch @ 004e3c80 */
    sVar5 = mbsrtowcs(local_2a0,&local_2b0,100,&local_2a8);
    FUN_004e6770(&local_2c8);
    if (sVar5 + 1 < 2) goto LAB_004e4294;
    pbVar12 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)(param_1 + lVar13 * 0x18 + 0xb0);
    uVar6 = *(ulong *)pbVar12;
                    /* catch() { ... } // from try @ 004e2850 with catch @ 004e3cc0 */
                    /* catch() { ... } // from try @ 004e27fc with catch @ 004e3cc8 */
    uVar1 = 4;
    if (((byte)*pbVar12 & 1) != 0) {
      uVar1 = (uVar6 & 0xfffffffffffffffe) - 1;
    }
    uVar10 = (uint)uVar6 & 0xff;
                    /* catch() { ... } // from try @ 004e27b0 with catch @ 004e3cd0 */
    if (uVar1 <= sVar5 && sVar5 - uVar1 != 0) {
                    /* catch() { ... } // from try @ 004e2764 with catch @ 004e3cd8 */
                    /* catch() { ... } // from try @ 004e2718 with catch @ 004e3ce0 */
      uVar2 = uVar6 >> 1 & 0x7f;
                    /* catch() { ... } // from try @ 004e26cc with catch @ 004e3ce8 */
      if ((uVar6 & 1) != 0) {
        uVar2 = *(ulong *)(param_1 + lVar13 * 0x18 + 0xb8);
      }
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      __grow_by(pbVar12,uVar1,sVar5 - uVar1,uVar2,0,uVar2,0);
      uVar10 = (uint)(byte)*pbVar12;
    }
    lVar7 = 0;
    pcVar8 = param_1 + lVar13 * 0x18 + 0xb4;
    if ((uVar10 & 1) != 0) {
      pcVar8 = *(ctype **)(param_1 + lVar13 * 0x18 + 0xc0);
    }
    do {
      *(undefined4 *)(pcVar8 + lVar7) = *(undefined4 *)((long)local_2a0 + lVar7);
      lVar7 = lVar7 + 4;
    } while (sVar5 * 4 - lVar7 != 0);
    *(undefined4 *)(pcVar8 + lVar7) = 0;
    if (((byte)*pbVar12 & 1) == 0) {
      *pbVar12 = SUB41((int)sVar5 << 1,0);
    }
    else {
      *(size_t *)(param_1 + lVar13 * 0x18 + 0xb8) = sVar5;
    }
    lVar13 = lVar13 + 1;
  } while (lVar13 != 7);
  lVar13 = 0;
  do {
    local_110.tm_mon = (int)lVar13;
    strftime_l(acStack_cc,100,"%B",&local_110,*(__locale_t *)param_1);
    local_2a8.__count = 0;
    local_2a8.__value = (_union_27)0x0;
    local_2b0 = acStack_cc;
    local_2c8 = uselocale(*(__locale_t *)param_1);
    sVar5 = mbsrtowcs(local_2a0,&local_2b0,100,&local_2a8);
    FUN_004e6770(&local_2c8);
    if (sVar5 + 1 < 2) goto LAB_004e4294;
    pbVar12 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)(param_1 + lVar13 * 0x18 + 0x158);
    uVar6 = *(ulong *)(param_1 + lVar13 * 0x18 + 0x158);
    uVar1 = 4;
    if (((byte)param_1[lVar13 * 0x18 + 0x158] & 1) != 0) {
      uVar1 = (uVar6 & 0xfffffffffffffffe) - 1;
    }
    uVar10 = (uint)uVar6 & 0xff;
    if (uVar1 <= sVar5 && sVar5 - uVar1 != 0) {
      uVar2 = uVar6 >> 1 & 0x7f;
      if ((uVar6 & 1) != 0) {
        uVar2 = *(ulong *)(param_1 + lVar13 * 0x18 + 0x160);
      }
                    /* catch() { ... } // from try @ 004e266c with catch @ 004e3e1c */
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      __grow_by(pbVar12,uVar1,sVar5 - uVar1,uVar2,0,uVar2,0);
      uVar10 = (uint)(byte)*pbVar12;
    }
                    /* catch() { ... } // from try @ 004e2624 with catch @ 004e3e24 */
                    /* catch() { ... } // from try @ 004e25dc with catch @ 004e3e2c */
    lVar7 = 0;
    pcVar8 = param_1 + lVar13 * 0x18 + 0x15c;
                    /* catch() { ... } // from try @ 004e2590 with catch @ 004e3e34 */
    if ((uVar10 & 1) != 0) {
      pcVar8 = *(ctype **)(param_1 + lVar13 * 0x18 + 0x168);
    }
    do {
                    /* catch() { ... } // from try @ 004e2544 with catch @ 004e3e3c */
      *(undefined4 *)(pcVar8 + lVar7) = *(undefined4 *)((long)local_2a0 + lVar7);
      lVar7 = lVar7 + 4;
    } while (sVar5 * 4 - lVar7 != 0);
    *(undefined4 *)(pcVar8 + lVar7) = 0;
    if (((byte)*pbVar12 & 1) == 0) {
      *pbVar12 = SUB41((int)sVar5 << 1,0);
    }
    else {
      *(size_t *)(param_1 + lVar13 * 0x18 + 0x160) = sVar5;
    }
    strftime_l(acStack_cc,100,"%b",&local_110,*(__locale_t *)param_1);
    local_2a8.__count = 0;
    local_2a8.__value = (_union_27)0x0;
    local_2b0 = acStack_cc;
    local_2c8 = uselocale(*(__locale_t *)param_1);
    sVar5 = mbsrtowcs(local_2a0,&local_2b0,100,&local_2a8);
    FUN_004e6770(&local_2c8);
    if (sVar5 + 1 < 2) goto LAB_004e4294;
    pbVar12 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)(param_1 + lVar13 * 0x18 + 0x278);
    uVar6 = *(ulong *)(param_1 + lVar13 * 0x18 + 0x278);
    uVar1 = 4;
    if (((byte)param_1[lVar13 * 0x18 + 0x278] & 1) != 0) {
      uVar1 = (uVar6 & 0xfffffffffffffffe) - 1;
    }
    uVar10 = (uint)uVar6 & 0xff;
    if (uVar1 <= sVar5 && sVar5 - uVar1 != 0) {
      uVar2 = uVar6 >> 1 & 0x7f;
      if ((uVar6 & 1) != 0) {
        uVar2 = *(ulong *)(param_1 + lVar13 * 0x18 + 0x280);
      }
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      __grow_by(pbVar12,uVar1,sVar5 - uVar1,uVar2,0,uVar2,0);
      uVar10 = (uint)(byte)*pbVar12;
    }
    lVar7 = 0;
    pcVar8 = param_1 + lVar13 * 0x18 + 0x27c;
    if ((uVar10 & 1) != 0) {
      pcVar8 = *(ctype **)(param_1 + lVar13 * 0x18 + 0x288);
    }
    do {
      *(undefined4 *)(pcVar8 + lVar7) = *(undefined4 *)((long)local_2a0 + lVar7);
      lVar7 = lVar7 + 4;
    } while (sVar5 * 4 - lVar7 != 0);
    *(undefined4 *)(pcVar8 + lVar7) = 0;
    if (((byte)*pbVar12 & 1) == 0) {
      *pbVar12 = SUB41((int)sVar5 << 1,0);
    }
    else {
      *(size_t *)(param_1 + lVar13 * 0x18 + 0x280) = sVar5;
    }
    lVar13 = lVar13 + 1;
  } while (lVar13 != 0xc);
  local_110.tm_hour = 1;
  strftime_l(acStack_cc,100,"%p",&local_110,*(__locale_t *)param_1);
  local_2a8.__count = 0;
  local_2a8.__value = (_union_27)0x0;
  local_2b0 = acStack_cc;
  local_2c8 = uselocale(*(__locale_t *)param_1);
  sVar5 = mbsrtowcs(local_2a0,&local_2b0,100,&local_2a8);
  FUN_004e6770(&local_2c8);
  if (sVar5 != 0xffffffffffffffff) {
    uVar6 = *(ulong *)(param_1 + 0x398);
    pbVar12 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)(param_1 + 0x398);
    uVar1 = 4;
    if (((byte)param_1[0x398] & 1) != 0) {
      uVar1 = (uVar6 & 0xfffffffffffffffe) - 1;
    }
    if (sVar5 < uVar1 || sVar5 - uVar1 == 0) {
      pcVar8 = param_1 + 0x39c;
      if ((uVar6 & 1) != 0) {
        pcVar8 = *(ctype **)(param_1 + 0x3a8);
      }
      if (sVar5 != 0) goto LAB_004e4040;
    }
    else {
      uVar2 = uVar6 >> 1 & 0x7f;
      if ((uVar6 & 1) != 0) {
        uVar2 = *(ulong *)(param_1 + 0x3a0);
      }
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      __grow_by(pbVar12,uVar1,sVar5 - uVar1,uVar2,0,uVar2,0);
      pcVar8 = param_1 + 0x39c;
      if (((byte)param_1[0x398] & 1) != 0) {
        pcVar8 = *(ctype **)(param_1 + 0x3a8);
      }
LAB_004e4040:
      lVar13 = sVar5 << 2;
      pcVar9 = pcVar8;
      pwVar11 = local_2a0;
      do {
        lVar13 = lVar13 + -4;
        pcVar8 = pcVar9 + 4;
        *(wchar_t *)pcVar9 = *pwVar11;
        pcVar9 = pcVar8;
        pwVar11 = pwVar11 + 1;
      } while (lVar13 != 0);
    }
    *(wchar_t *)pcVar8 = L'\0';
    if (((byte)*pbVar12 & 1) == 0) {
      *pbVar12 = SUB41((int)sVar5 << 1,0);
    }
    else {
      *(size_t *)(param_1 + 0x3a0) = sVar5;
    }
    local_110.tm_hour = 0xd;
    strftime_l(acStack_cc,100,"%p",&local_110,*(__locale_t *)param_1);
    local_2a8.__count = 0;
    local_2a8.__value = (_union_27)0x0;
    local_2b0 = acStack_cc;
    local_2c8 = uselocale(*(__locale_t *)param_1);
    sVar5 = mbsrtowcs(local_2a0,&local_2b0,100,&local_2a8);
    FUN_004e6770(&local_2c8);
    if (sVar5 != 0xffffffffffffffff) {
      uVar6 = *(ulong *)(param_1 + 0x3b0);
      pbVar12 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 *)(param_1 + 0x3b0);
      uVar1 = 4;
      if (((byte)param_1[0x3b0] & 1) != 0) {
        uVar1 = (uVar6 & 0xfffffffffffffffe) - 1;
      }
      if (sVar5 < uVar1 || sVar5 - uVar1 == 0) {
        pcVar8 = param_1 + 0x3b4;
        if ((uVar6 & 1) != 0) {
          pcVar8 = *(ctype **)(param_1 + 0x3c0);
        }
        if (sVar5 != 0) goto LAB_004e414c;
      }
      else {
        uVar2 = uVar6 >> 1 & 0x7f;
        if ((uVar6 & 1) != 0) {
          uVar2 = *(ulong *)(param_1 + 0x3b8);
        }
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        __grow_by(pbVar12,uVar1,sVar5 - uVar1,uVar2,0,uVar2,0);
        pcVar8 = param_1 + 0x3b4;
        if (((byte)param_1[0x3b0] & 1) != 0) {
          pcVar8 = *(ctype **)(param_1 + 0x3c0);
        }
LAB_004e414c:
        lVar13 = sVar5 << 2;
        pcVar9 = pcVar8;
        pwVar11 = local_2a0;
        do {
          lVar13 = lVar13 + -4;
          pcVar8 = pcVar9 + 4;
          *(wchar_t *)pcVar9 = *pwVar11;
          pcVar9 = pcVar8;
          pwVar11 = pwVar11 + 1;
        } while (lVar13 != 0);
      }
      *(wchar_t *)pcVar8 = L'\0';
      if (((byte)*pbVar12 & 1) == 0) {
        *pbVar12 = SUB41((int)sVar5 << 1,0);
      }
      else {
        *(size_t *)(param_1 + 0x3b8) = sVar5;
      }
      cVar4 = (char)param_1;
      __analyze(cVar4,(ctype *)0x63);
      if (((byte)param_1[0x3c8] & 1) != 0) {
        operator_delete(*(void **)(param_1 + 0x3d8));
      }
      *(undefined8 *)(param_1 + 0x3d8) = local_2b8;
      *(undefined8 *)(param_1 + 0x3d0) = uStack_2c0;
      *(__locale_t *)(param_1 + 0x3c8) = local_2c8;
      __analyze(cVar4,(ctype *)0x72);
      if (((byte)param_1[0x3e0] & 1) != 0) {
        operator_delete(*(void **)(param_1 + 0x3f0));
      }
      *(undefined8 *)(param_1 + 0x3f0) = local_2b8;
      *(undefined8 *)(param_1 + 1000) = uStack_2c0;
      *(__locale_t *)(param_1 + 0x3e0) = local_2c8;
      __analyze(cVar4,(ctype *)0x78);
      if (((byte)param_1[0x3f8] & 1) != 0) {
        operator_delete(*(void **)(param_1 + 0x408));
      }
      *(undefined8 *)(param_1 + 0x408) = local_2b8;
      *(undefined8 *)(param_1 + 0x400) = uStack_2c0;
      *(__locale_t *)(param_1 + 0x3f8) = local_2c8;
      __analyze(cVar4,(ctype *)0x58);
      if (((byte)param_1[0x410] & 1) != 0) {
        operator_delete(*(void **)(param_1 + 0x420));
      }
      *(undefined8 *)(param_1 + 0x420) = local_2b8;
      *(undefined8 *)(param_1 + 0x418) = uStack_2c0;
      *(__locale_t *)(param_1 + 0x410) = local_2c8;
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
      goto LAB_004e42a0;
    }
  }
LAB_004e4294:
  __throw_runtime_error("locale not supported");
LAB_004e42a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004e4ddc  init  size=500

/* std::__ndk1::moneypunct_byname<char, false>::init(char const*) */

void __thiscall
std::__ndk1::moneypunct_byname<char,false>::init(moneypunct_byname<char,false> *this,char *param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  uint uVar1;
  __locale_t __dataset;
  lconv *plVar2;
  ulong uVar3;
  ulong *puVar4;
  undefined8 uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  __locale_t local_50;
  ulong uStack_48;
  void *local_40;
  __locale_t local_28;
  
  __dataset = newlocale(0x1fbf,param_1,(__locale_t)0x0);
  local_28 = __dataset;
  if (__dataset != (__locale_t)0x0) {
    local_50 = uselocale(__dataset);
    plVar2 = localeconv();
                    /* catch() { ... } // from try @ 004e4aac with catch @ 004e4e18 */
    FUN_004e6770(&local_50);
    uVar3 = FUN_004e1154(this + 0x10,plVar2->mon_decimal_point,__dataset);
    if ((uVar3 & 1) == 0) {
      this[0x10] = (moneypunct_byname<char,false>)0xff;
    }
    uVar3 = FUN_004e1154(this + 0x11,plVar2->mon_thousands_sep,__dataset);
    if ((uVar3 & 1) == 0) {
      this[0x11] = (moneypunct_byname<char,false>)0xff;
    }
                    /* try { // try from 004e4e6c to 005e4ebf has its CatchHandler @ 004e4e6c
                       catch(type#1 @ 00000000) { ... } // from try @ 004e4e6c with catch @ 004e4e6c
                       catch(type#1 @ 00000000) { ... } // from try @ 004e4ee0 with catch @ 004e4e6c
                        */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x18),plVar2->mon_grouping);
    this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (this + 0x30);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              (this_00,plVar2->currency_symbol);
    uVar1 = 0;
    if ((byte)plVar2->frac_digits != 0xff) {
      uVar1 = (uint)(byte)plVar2->frac_digits;
    }
    *(uint *)(this + 0x78) = uVar1;
    if (plVar2->p_sign_posn == '\0') {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x48),"()");
    }
    else {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x48),plVar2->positive_sign);
    }
    if (plVar2->n_sign_posn == '\0') {
                    /* try { // try from 004e4edc to 005e4edf has its CatchHandler @ 004e4ff8 */
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x60),"()");
    }
    else {
                    /* try { // try from 004e4ec0 to 005e4ec3 has its CatchHandler @ 004e5000 */
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x60),plVar2->negative_sign);
                    /* try { // try from 004e4ecc to 005e4ecf has its CatchHandler @ 004e4ffc */
    }
                    /* try { // try from 004e4ee0 to 005e5003 has its CatchHandler @ 004e4e6c */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_50,(basic_string *)this_00);
    FUN_004e5000(this + 0x7c,&local_50,0,plVar2->p_cs_precedes,plVar2->p_sep_by_space,
                 plVar2->p_sign_posn);
    FUN_004e5000(this + 0x80,this_00,0,plVar2->n_cs_precedes,plVar2->n_sep_by_space,
                 plVar2->n_sign_posn);
    if (((ulong)local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    FUN_004e1208(&local_28);
    return;
  }
  FUN_002ca5f0(local_68,param_1);
  puVar4 = (ulong *)basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    insert(local_68,0,"moneypunct_byname failed to construct for ");
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = (__locale_t)*puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  uVar5 = FUN_004dbcc8(&local_50);
  if (((ulong)local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  FUN_004e1208(&local_28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4edc with catch @ 004e4ff8
                        */
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e4ecc with catch @ 004e4ffc
                        */
  _Unwind_Resume(uVar5);
}


// ==== 004e53d4  init  size=500

/* std::__ndk1::moneypunct_byname<char, true>::init(char const*) */

void __thiscall
std::__ndk1::moneypunct_byname<char,true>::init(moneypunct_byname<char,true> *this,char *param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_00;
  uint uVar1;
  __locale_t __dataset;
  lconv *plVar2;
  ulong uVar3;
  ulong *puVar4;
  undefined8 uVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  __locale_t local_50;
  ulong uStack_48;
  void *local_40;
  __locale_t local_28;
  
  __dataset = newlocale(0x1fbf,param_1,(__locale_t)0x0);
  local_28 = __dataset;
  if (__dataset != (__locale_t)0x0) {
    local_50 = uselocale(__dataset);
    plVar2 = localeconv();
    FUN_004e6770(&local_50);
    uVar3 = FUN_004e1154(this + 0x10,plVar2->mon_decimal_point,__dataset);
    if ((uVar3 & 1) == 0) {
      this[0x10] = (moneypunct_byname<char,true>)0xff;
    }
    uVar3 = FUN_004e1154(this + 0x11,plVar2->mon_thousands_sep,__dataset);
    if ((uVar3 & 1) == 0) {
      this[0x11] = (moneypunct_byname<char,true>)0xff;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x18),plVar2->mon_grouping);
    this_00 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (this + 0x30);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              (this_00,plVar2->int_curr_symbol);
    uVar1 = 0;
    if ((byte)plVar2->int_frac_digits != 0xff) {
      uVar1 = (uint)(byte)plVar2->int_frac_digits;
    }
    *(uint *)(this + 0x78) = uVar1;
    if (plVar2->int_p_sign_posn == '\0') {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x48),"()");
    }
    else {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x48),plVar2->positive_sign);
    }
    if (plVar2->int_n_sign_posn == '\0') {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x60),"()");
    }
    else {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x60),plVar2->negative_sign);
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_50,(basic_string *)this_00);
    FUN_004e5000(this + 0x7c,&local_50,1,plVar2->int_p_cs_precedes,plVar2->int_p_sep_by_space,
                 plVar2->int_p_sign_posn);
    FUN_004e5000(this + 0x80,this_00,1,plVar2->int_n_cs_precedes,plVar2->int_n_sep_by_space,
                 plVar2->int_n_sign_posn);
    if (((ulong)local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    FUN_004e1208(&local_28);
    return;
  }
  FUN_002ca5f0(local_68,param_1);
  puVar4 = (ulong *)basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    insert(local_68,0,"moneypunct_byname failed to construct for ");
  local_40 = (void *)puVar4[2];
  uStack_48 = puVar4[1];
  local_50 = (__locale_t)*puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  uVar5 = FUN_004dbcc8(&local_50);
  if (((ulong)local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  FUN_004e1208(&local_28);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar5);
}


// ==== 004e55f8  init  size=1188

/* std::__ndk1::moneypunct_byname<wchar_t, false>::init(char const*) */

void __thiscall
std::__ndk1::moneypunct_byname<wchar_t,false>::init
          (moneypunct_byname<wchar_t,false> *this,char *param_1)

{
  uint uVar1;
  ulong uVar2;
  __locale_t __dataset;
  ulong uVar3;
  size_t sVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  moneypunct_byname<wchar_t,false> *pmVar8;
  moneypunct_byname<wchar_t,false> *pmVar9;
  long lVar10;
  __locale_t *pp_Var11;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this_00;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar12;
  char *local_200;
  mbstate_t mStack_1f8;
  __locale_t local_1f0;
  undefined8 uStack_1e8;
  void *local_1e0;
  __locale_t local_58 [2];
  void *local_48;
  __locale_t local_38;
  
  __dataset = newlocale(0x1fbf,param_1,(__locale_t)0x0);
  local_38 = __dataset;
  if (__dataset != (__locale_t)0x0) {
    local_1f0 = uselocale(__dataset);
    param_1 = (char *)localeconv();
    FUN_004e6770(&local_1f0);
    uVar3 = FUN_004e1434(this + 0x10,((lconv *)param_1)->mon_decimal_point,__dataset);
    if ((uVar3 & 1) == 0) {
      *(undefined4 *)(this + 0x10) = 0xffffffff;
    }
    uVar3 = FUN_004e1434(this + 0x14,((lconv *)param_1)->mon_thousands_sep,__dataset);
    if ((uVar3 & 1) == 0) {
      *(undefined4 *)(this + 0x14) = 0xffffffff;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x18),((lconv *)param_1)->mon_grouping);
    local_200 = ((lconv *)param_1)->currency_symbol;
    mStack_1f8.__count = 0;
    mStack_1f8.__value = (_union_27)0x0;
    local_58[0] = uselocale(__dataset);
    sVar4 = mbsrtowcs((wchar_t *)&local_1f0,&local_200,100,&mStack_1f8);
    FUN_004e6770(local_58);
    if (sVar4 == 0xffffffffffffffff) goto LAB_004e5a50;
    this_00 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)(this + 0x30);
    uVar7 = *(ulong *)this_00;
    uVar3 = 4;
    if (((byte)*this_00 & 1) != 0) {
      uVar3 = (uVar7 & 0xfffffffffffffffe) - 1;
    }
    if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
      pmVar8 = this + 0x34;
      if ((uVar7 & 1) != 0) {
        pmVar8 = *(moneypunct_byname<wchar_t,false> **)(this + 0x40);
      }
      if (sVar4 != 0) goto LAB_004e5744;
    }
    else {
      uVar2 = uVar7 >> 1 & 0x7f;
      if ((uVar7 & 1) != 0) {
        uVar2 = *(ulong *)(this + 0x38);
      }
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      __grow_by(this_00,uVar3,sVar4 - uVar3,uVar2,0,uVar2,0);
      pmVar8 = this + 0x34;
      if (((byte)this[0x30] & 1) != 0) {
        pmVar8 = *(moneypunct_byname<wchar_t,false> **)(this + 0x40);
      }
LAB_004e5744:
      lVar10 = sVar4 << 2;
      pmVar9 = pmVar8;
      pp_Var11 = &local_1f0;
      do {
        lVar10 = lVar10 + -4;
        pmVar8 = pmVar9 + 4;
        *(undefined4 *)pmVar9 = *(undefined4 *)pp_Var11;
        pmVar9 = pmVar8;
        pp_Var11 = (__locale_t *)((long)pp_Var11 + 4);
      } while (lVar10 != 0);
    }
    *(undefined4 *)pmVar8 = 0;
    if (((byte)*this_00 & 1) == 0) {
      *this_00 = SUB41((int)sVar4 << 1,0);
    }
    else {
      *(size_t *)(this + 0x38) = sVar4;
    }
                    /* try { // try from 004e5778 to 005e58cb has its CatchHandler @ 004e5778
                       catch() { ... } // from try @ 004e5778 with catch @ 004e5778
                       catch() { ... } // from try @ 004e58d8 with catch @ 004e5778
                       catch() { ... } // from try @ 004e5914 with catch @ 004e5778 */
    uVar1 = 0;
    if ((byte)((lconv *)param_1)->frac_digits != 0xff) {
      uVar1 = (uint)(byte)((lconv *)param_1)->frac_digits;
    }
    *(uint *)(this + 0x78) = uVar1;
    if (((lconv *)param_1)->p_sign_posn == '\0') {
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      assign((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              *)(this + 0x48),L"()");
LAB_004e588c:
      if (((lconv *)param_1)->n_sign_posn == '\0') {
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        assign((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)(this + 0x60),L"()");
        goto LAB_004e5990;
      }
      local_200 = ((lconv *)param_1)->negative_sign;
      mStack_1f8.__count = 0;
      mStack_1f8.__value = (_union_27)0x0;
      local_58[0] = uselocale(local_38);
      sVar4 = mbsrtowcs((wchar_t *)&local_1f0,&local_200,100,&mStack_1f8);
      FUN_004e6770(local_58);
                    /* try { // try from 004e58cc to 005e58d7 has its CatchHandler @ 004e5a44 */
      if (sVar4 == 0xffffffffffffffff) goto LAB_004e5a04;
      pbVar12 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 *)(this + 0x60);
      uVar7 = *(ulong *)pbVar12;
                    /* try { // try from 004e58d8 to 005e5907 has its CatchHandler @ 004e5778 */
      uVar3 = 4;
      if (((byte)*pbVar12 & 1) != 0) {
        uVar3 = (uVar7 & 0xfffffffffffffffe) - 1;
      }
      if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
        pmVar8 = this + 100;
        if ((uVar7 & 1) != 0) {
          pmVar8 = *(moneypunct_byname<wchar_t,false> **)(this + 0x70);
        }
        if (sVar4 != 0) goto LAB_004e595c;
      }
      else {
        uVar2 = uVar7 >> 1 & 0x7f;
        if ((uVar7 & 1) != 0) {
          uVar2 = *(ulong *)(this + 0x68);
        }
                    /* try { // try from 004e5908 to 005e5913 has its CatchHandler @ 004e5a40 */
                    /* try { // try from 004e5914 to 005e5a5f has its CatchHandler @ 004e5778 */
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        __grow_by(pbVar12,uVar3,sVar4 - uVar3,uVar2,0,uVar2,0);
        pmVar8 = this + 100;
        if (((byte)this[0x60] & 1) != 0) {
          pmVar8 = *(moneypunct_byname<wchar_t,false> **)(this + 0x70);
        }
LAB_004e595c:
        lVar10 = sVar4 << 2;
        pmVar9 = pmVar8;
        pp_Var11 = &local_1f0;
        do {
          lVar10 = lVar10 + -4;
          pmVar8 = pmVar9 + 4;
          *(undefined4 *)pmVar9 = *(undefined4 *)pp_Var11;
          pmVar9 = pmVar8;
          pp_Var11 = (__locale_t *)((long)pp_Var11 + 4);
        } while (lVar10 != 0);
      }
      *(undefined4 *)pmVar8 = 0;
      if (((byte)*pbVar12 & 1) == 0) {
        *pbVar12 = SUB41((int)sVar4 << 1,0);
      }
      else {
        *(size_t *)(this + 0x68) = sVar4;
      }
LAB_004e5990:
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      basic_string((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                    *)local_58,(basic_string *)this_00);
      FUN_004e5ae4(this + 0x7c,local_58,0,((lconv *)param_1)->p_cs_precedes,
                   ((lconv *)param_1)->p_sep_by_space,((lconv *)param_1)->p_sign_posn);
      FUN_004e5ae4(this + 0x80,this_00,0,((lconv *)param_1)->n_cs_precedes,
                   ((lconv *)param_1)->n_sep_by_space,((lconv *)param_1)->n_sign_posn);
      if (((ulong)local_58[0] & 1) != 0) {
        operator_delete(local_48);
      }
      FUN_004e1208(&local_38);
      return;
    }
    local_200 = ((lconv *)param_1)->positive_sign;
    mStack_1f8.__count = 0;
    mStack_1f8.__value = (_union_27)0x0;
    local_58[0] = uselocale(local_38);
    sVar4 = mbsrtowcs((wchar_t *)&local_1f0,&local_200,100,&mStack_1f8);
    FUN_004e6770(local_58);
    if (sVar4 != 0xffffffffffffffff) {
      pbVar12 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 *)(this + 0x48);
      uVar7 = *(ulong *)pbVar12;
      uVar3 = 4;
      if (((byte)*pbVar12 & 1) != 0) {
        uVar3 = (uVar7 & 0xfffffffffffffffe) - 1;
      }
      if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
        pmVar8 = this + 0x4c;
        if ((uVar7 & 1) != 0) {
          pmVar8 = *(moneypunct_byname<wchar_t,false> **)(this + 0x58);
        }
        if (sVar4 != 0) goto LAB_004e5858;
      }
      else {
        uVar2 = uVar7 >> 1 & 0x7f;
        if ((uVar7 & 1) != 0) {
          uVar2 = *(ulong *)(this + 0x50);
        }
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        __grow_by(pbVar12,uVar3,sVar4 - uVar3,uVar2,0,uVar2,0);
        pmVar8 = this + 0x4c;
        if (((byte)this[0x48] & 1) != 0) {
          pmVar8 = *(moneypunct_byname<wchar_t,false> **)(this + 0x58);
        }
LAB_004e5858:
        lVar10 = sVar4 << 2;
        pmVar9 = pmVar8;
        pp_Var11 = &local_1f0;
        do {
          lVar10 = lVar10 + -4;
          pmVar8 = pmVar9 + 4;
          *(undefined4 *)pmVar9 = *(undefined4 *)pp_Var11;
          pmVar9 = pmVar8;
          pp_Var11 = (__locale_t *)((long)pp_Var11 + 4);
        } while (lVar10 != 0);
      }
      *(undefined4 *)pmVar8 = 0;
      if (((byte)*pbVar12 & 1) == 0) {
        *pbVar12 = SUB41((int)sVar4 << 1,0);
      }
      else {
        *(size_t *)(this + 0x50) = sVar4;
      }
      goto LAB_004e588c;
    }
LAB_004e5a04:
    __throw_runtime_error("locale not supported");
  }
  FUN_002ca5f0(local_58,param_1);
  puVar5 = (undefined8 *)
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)local_58,0,"moneypunct_byname failed to construct for ");
  local_1e0 = (void *)puVar5[2];
  uStack_1e8 = puVar5[1];
  local_1f0 = (__locale_t)*puVar5;
                    /* catch() { ... } // from try @ 004e5908 with catch @ 004e5a40 */
  puVar5[1] = 0;
  puVar5[2] = 0;
                    /* catch() { ... } // from try @ 004e58cc with catch @ 004e5a44 */
  *puVar5 = 0;
  FUN_004dbcc8(&local_1f0);
LAB_004e5a50:
  uVar6 = __throw_runtime_error("locale not supported");
                    /* catch() { ... } // from try @ 004e5b34 with catch @ 004e5a60 */
  if (((ulong)local_1f0 & 1) != 0) {
    operator_delete(local_1e0);
  }
  if (((ulong)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  FUN_004e1208(&local_38);
                    /* try { // try from 004e5adc to 005e5b33 has its CatchHandler @ 004e5b4c */
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar6);
}


// ==== 004e5ebc  init  size=1188

/* std::__ndk1::moneypunct_byname<wchar_t, true>::init(char const*) */

void __thiscall
std::__ndk1::moneypunct_byname<wchar_t,true>::init
          (moneypunct_byname<wchar_t,true> *this,char *param_1)

{
  uint uVar1;
  ulong uVar2;
  __locale_t __dataset;
  ulong uVar3;
  size_t sVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  moneypunct_byname<wchar_t,true> *pmVar8;
  moneypunct_byname<wchar_t,true> *pmVar9;
  long lVar10;
  __locale_t *pp_Var11;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this_00;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar12;
  char *local_200;
  mbstate_t mStack_1f8;
  __locale_t local_1f0;
  undefined8 uStack_1e8;
  void *local_1e0;
  __locale_t local_58 [2];
  void *local_48;
  __locale_t local_38;
  
                    /* catch() { ... } // from try @ 004e5c70 with catch @ 004e5ee0 */
  __dataset = newlocale(0x1fbf,param_1,(__locale_t)0x0);
                    /* catch() { ... } // from try @ 004e5c24 with catch @ 004e5ee8 */
  local_38 = __dataset;
  if (__dataset != (__locale_t)0x0) {
    local_1f0 = uselocale(__dataset);
    param_1 = (char *)localeconv();
    FUN_004e6770(&local_1f0);
    uVar3 = FUN_004e1434(this + 0x10,((lconv *)param_1)->mon_decimal_point,__dataset);
    if ((uVar3 & 1) == 0) {
      *(undefined4 *)(this + 0x10) = 0xffffffff;
    }
    uVar3 = FUN_004e1434(this + 0x14,((lconv *)param_1)->mon_thousands_sep,__dataset);
    if ((uVar3 & 1) == 0) {
      *(undefined4 *)(this + 0x14) = 0xffffffff;
    }
                    /* catch() { ... } // from try @ 004e5bdc with catch @ 004e5f48 */
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x18),((lconv *)param_1)->mon_grouping);
    local_200 = ((lconv *)param_1)->int_curr_symbol;
    mStack_1f8.__count = 0;
    mStack_1f8.__value = (_union_27)0x0;
    local_58[0] = uselocale(__dataset);
    sVar4 = mbsrtowcs((wchar_t *)&local_1f0,&local_200,100,&mStack_1f8);
    FUN_004e6770(local_58);
                    /* try { // try from 004e5f88 to 005e5fe7 has its CatchHandler @ 004e5f88
                       catch(type#1 @ 00000000) { ... } // from try @ 004e5f88 with catch @ 004e5f88
                       catch(type#1 @ 00000000) { ... } // from try @ 004e6044 with catch @ 004e5f88
                        */
    if (sVar4 == 0xffffffffffffffff) goto LAB_004e6314;
    this_00 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               *)(this + 0x30);
    uVar7 = *(ulong *)this_00;
    uVar3 = 4;
    if (((byte)*this_00 & 1) != 0) {
      uVar3 = (uVar7 & 0xfffffffffffffffe) - 1;
    }
    if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
      pmVar8 = this + 0x34;
      if ((uVar7 & 1) != 0) {
        pmVar8 = *(moneypunct_byname<wchar_t,true> **)(this + 0x40);
      }
      if (sVar4 != 0) goto LAB_004e6008;
    }
    else {
      uVar2 = uVar7 >> 1 & 0x7f;
      if ((uVar7 & 1) != 0) {
        uVar2 = *(ulong *)(this + 0x38);
      }
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      __grow_by(this_00,uVar3,sVar4 - uVar3,uVar2,0,uVar2,0);
                    /* try { // try from 004e5fe8 to 005e6003 has its CatchHandler @ 004e6070 */
      pmVar8 = this + 0x34;
      if (((byte)this[0x30] & 1) != 0) {
        pmVar8 = *(moneypunct_byname<wchar_t,true> **)(this + 0x40);
      }
LAB_004e6008:
      lVar10 = sVar4 << 2;
      pmVar9 = pmVar8;
      pp_Var11 = &local_1f0;
      do {
        lVar10 = lVar10 + -4;
        pmVar8 = pmVar9 + 4;
        *(undefined4 *)pmVar9 = *(undefined4 *)pp_Var11;
        pmVar9 = pmVar8;
        pp_Var11 = (__locale_t *)((long)pp_Var11 + 4);
      } while (lVar10 != 0);
    }
    *(undefined4 *)pmVar8 = 0;
                    /* try { // try from 004e6028 to 005e6043 has its CatchHandler @ 004e606c */
    if (((byte)*this_00 & 1) == 0) {
      *this_00 = SUB41((int)sVar4 << 1,0);
    }
    else {
      *(size_t *)(this + 0x38) = sVar4;
    }
                    /* try { // try from 004e6044 to 005e6073 has its CatchHandler @ 004e5f88 */
    uVar1 = 0;
    if ((byte)((lconv *)param_1)->int_frac_digits != 0xff) {
      uVar1 = (uint)(byte)((lconv *)param_1)->int_frac_digits;
    }
    *(uint *)(this + 0x78) = uVar1;
    if (((lconv *)param_1)->int_p_sign_posn == '\0') {
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      assign((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
              *)(this + 0x48),L"()");
LAB_004e6150:
      if (((lconv *)param_1)->int_n_sign_posn == '\0') {
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        assign((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                *)(this + 0x60),L"()");
        goto LAB_004e6254;
      }
      local_200 = ((lconv *)param_1)->negative_sign;
      mStack_1f8.__count = 0;
      mStack_1f8.__value = (_union_27)0x0;
      local_58[0] = uselocale(local_38);
      sVar4 = mbsrtowcs((wchar_t *)&local_1f0,&local_200,100,&mStack_1f8);
      FUN_004e6770(local_58);
      if (sVar4 == 0xffffffffffffffff) goto LAB_004e62c8;
      pbVar12 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 *)(this + 0x60);
      uVar7 = *(ulong *)pbVar12;
      uVar3 = 4;
      if (((byte)*pbVar12 & 1) != 0) {
        uVar3 = (uVar7 & 0xfffffffffffffffe) - 1;
      }
      if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
        pmVar8 = this + 100;
        if ((uVar7 & 1) != 0) {
          pmVar8 = *(moneypunct_byname<wchar_t,true> **)(this + 0x70);
        }
        if (sVar4 != 0) goto LAB_004e6220;
      }
      else {
        uVar2 = uVar7 >> 1 & 0x7f;
        if ((uVar7 & 1) != 0) {
          uVar2 = *(ulong *)(this + 0x68);
        }
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        __grow_by(pbVar12,uVar3,sVar4 - uVar3,uVar2,0,uVar2,0);
        pmVar8 = this + 100;
        if (((byte)this[0x60] & 1) != 0) {
          pmVar8 = *(moneypunct_byname<wchar_t,true> **)(this + 0x70);
        }
LAB_004e6220:
        lVar10 = sVar4 << 2;
        pmVar9 = pmVar8;
        pp_Var11 = &local_1f0;
        do {
          lVar10 = lVar10 + -4;
          pmVar8 = pmVar9 + 4;
          *(undefined4 *)pmVar9 = *(undefined4 *)pp_Var11;
          pmVar9 = pmVar8;
          pp_Var11 = (__locale_t *)((long)pp_Var11 + 4);
        } while (lVar10 != 0);
      }
      *(undefined4 *)pmVar8 = 0;
      if (((byte)*pbVar12 & 1) == 0) {
        *pbVar12 = SUB41((int)sVar4 << 1,0);
      }
      else {
        *(size_t *)(this + 0x68) = sVar4;
      }
LAB_004e6254:
      basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
      basic_string((basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                    *)local_58,(basic_string *)this_00);
      FUN_004e5ae4(this + 0x7c,local_58,1,((lconv *)param_1)->int_p_cs_precedes,
                   ((lconv *)param_1)->int_p_sep_by_space,((lconv *)param_1)->int_p_sign_posn);
                    /* try { // try from 004e6284 to 005e6357 has its CatchHandler @ 004e6284
                       catch(type#1 @ 00000000) { ... } // from try @ 004e6284 with catch @ 004e6284
                       catch(type#1 @ 00000000) { ... } // from try @ 004e63b4 with catch @ 004e6284
                        */
      FUN_004e5ae4(this + 0x80,this_00,1,((lconv *)param_1)->int_n_cs_precedes,
                   ((lconv *)param_1)->int_n_sep_by_space,((lconv *)param_1)->int_n_sign_posn);
      if (((ulong)local_58[0] & 1) != 0) {
        operator_delete(local_48);
      }
      FUN_004e1208(&local_38);
      return;
    }
    local_200 = ((lconv *)param_1)->positive_sign;
    mStack_1f8.__count = 0;
    mStack_1f8.__value = (_union_27)0x0;
    local_58[0] = uselocale(local_38);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e6028 with catch @ 004e606c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e5fe8 with catch @ 004e6070
                        */
    sVar4 = mbsrtowcs((wchar_t *)&local_1f0,&local_200,100,&mStack_1f8);
    FUN_004e6770(local_58);
    if (sVar4 != 0xffffffffffffffff) {
      pbVar12 = (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 *)(this + 0x48);
      uVar7 = *(ulong *)pbVar12;
      uVar3 = 4;
      if (((byte)*pbVar12 & 1) != 0) {
        uVar3 = (uVar7 & 0xfffffffffffffffe) - 1;
      }
      if (sVar4 < uVar3 || sVar4 - uVar3 == 0) {
        pmVar8 = this + 0x4c;
        if ((uVar7 & 1) != 0) {
          pmVar8 = *(moneypunct_byname<wchar_t,true> **)(this + 0x58);
        }
        if (sVar4 != 0) goto LAB_004e611c;
      }
      else {
        uVar2 = uVar7 >> 1 & 0x7f;
        if ((uVar7 & 1) != 0) {
          uVar2 = *(ulong *)(this + 0x50);
        }
        basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
        __grow_by(pbVar12,uVar3,sVar4 - uVar3,uVar2,0,uVar2,0);
        pmVar8 = this + 0x4c;
        if (((byte)this[0x48] & 1) != 0) {
          pmVar8 = *(moneypunct_byname<wchar_t,true> **)(this + 0x58);
        }
LAB_004e611c:
        lVar10 = sVar4 << 2;
        pmVar9 = pmVar8;
        pp_Var11 = &local_1f0;
        do {
          lVar10 = lVar10 + -4;
          pmVar8 = pmVar9 + 4;
          *(undefined4 *)pmVar9 = *(undefined4 *)pp_Var11;
          pmVar9 = pmVar8;
          pp_Var11 = (__locale_t *)((long)pp_Var11 + 4);
        } while (lVar10 != 0);
      }
      *(undefined4 *)pmVar8 = 0;
      if (((byte)*pbVar12 & 1) == 0) {
        *pbVar12 = SUB41((int)sVar4 << 1,0);
      }
      else {
        *(size_t *)(this + 0x50) = sVar4;
      }
      goto LAB_004e6150;
    }
LAB_004e62c8:
    __throw_runtime_error("locale not supported");
  }
  FUN_002ca5f0(local_58,param_1);
  puVar5 = (undefined8 *)
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                     ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)local_58,0,"moneypunct_byname failed to construct for ");
  local_1e0 = (void *)puVar5[2];
  uStack_1e8 = puVar5[1];
  local_1f0 = (__locale_t)*puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  FUN_004dbcc8(&local_1f0);
LAB_004e6314:
  uVar6 = __throw_runtime_error("locale not supported");
  if (((ulong)local_1f0 & 1) != 0) {
    operator_delete(local_1e0);
  }
  if (((ulong)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
                    /* try { // try from 004e6398 to 005e63b3 has its CatchHandler @ 004e6400 */
  FUN_004e1208(&local_38);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar6);
}


// ==== 0044e058  initialize  size=216

/* folly::detail::AccessSpreaderBase::initialize(folly::detail::AccessSpreaderBase::GlobalState&,
   int (*(&)())(unsigned int*, unsigned int*, void*), folly::CacheLocality const& (&)()) */

undefined8
folly::detail::AccessSpreaderBase::initialize
          (GlobalState *param_1,_func_int_uint_ptr_uint_ptr_void_ptr *param_2,
          _func_CacheLocality_ptr *param_3)

{
  ulong uVar1;
  ulong uVar2;
  GlobalState GVar3;
  ulong uVar4;
  int iVar5;
  CacheLocality *pCVar6;
  uint *extraout_x1;
  ulong uVar7;
  ulong uVar8;
  GlobalState *pGVar9;
  ulong uVar10;
  
                    /* try { // try from 0044e06c to 0054e07b has its CatchHandler @ 0044e188 */
  pCVar6 = (*param_3)();
  uVar8 = *(ulong *)pCVar6;
  uVar7 = 0;
                    /* try { // try from 0044e080 to 0054e08b has its CatchHandler @ 0044e170 */
  pGVar9 = param_1;
  uVar1 = uVar8;
  if (0xe < uVar8 - 1) {
    uVar1 = 0x10;
  }
  do {
                    /* try { // try from 0044e08c to 0054e1bf has its CatchHandler @ 0044de04 */
    uVar2 = uVar7;
    if (uVar7 < 2) {
      uVar2 = 1;
    }
    uVar4 = uVar8;
    if (uVar8 != 0) {
      uVar10 = 0;
      do {
        GVar3 = (GlobalState)0x0;
        if (uVar8 != 0) {
          GVar3 = SUB81((*(long *)(*(long *)(pCVar6 + 0x20) + uVar10 * 8) * uVar2) / uVar8,0);
        }
        pGVar9[uVar10] = GVar3;
        uVar10 = uVar10 + 1;
      } while (uVar1 != uVar10);
    }
    for (; uVar4 < 0x10; uVar4 = uVar2 + uVar4) {
      uVar2 = 0x10 - uVar4;
      if (uVar4 <= 0x10 - uVar4) {
        uVar2 = uVar4;
      }
      if (uVar2 != 0) {
        uVar10 = 0;
        do {
          pGVar9[uVar10 + uVar4] = pGVar9[uVar10];
          uVar10 = uVar10 + 1;
        } while (uVar2 != uVar10);
      }
    }
    uVar7 = uVar7 + 1;
    pGVar9 = pGVar9 + 0x10;
  } while (uVar7 != 0x11);
  iVar5 = (*param_2)((uint *)pCVar6,extraout_x1,param_3);
  FUN_005060e0(iVar5,param_1 + 0x110);
  return 1;
}


// ==== 00457838  insert  size=384

/* std::__ndk1::vector<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, std::__ndk1::allocator<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >
   >::insert(std::__ndk1::__wrap_iter<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const*>,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&&)
    */

basic_string * __thiscall
std::__ndk1::
vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
::insert(vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
         *this,basic_string *param_2,basic_string *param_3)

{
  basic_string *pbVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  __split_buffer<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>&>
  a_Stack_70 [40];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00457860 to 005578c3 has its CatchHandler @ 00457860
                       catch(type#1 @ 00000000) { ... } // from try @ 00457860 with catch @ 00457860
                       catch(type#1 @ 00000000) { ... } // from try @ 004579a0 with catch @ 00457860
                       catch(type#1 @ 00000000) { ... } // from try @ 00457a44 with catch @ 00457860
                        */
  lVar5 = *(long *)this;
  pbVar1 = *(basic_string **)(this + 8);
  lVar3 = (long)param_2 - lVar5 >> 3;
  if (pbVar1 < *(basic_string **)(this + 0x10)) {
    if (param_2 == pbVar1) {
      uVar8 = *(undefined8 *)(param_3 + 8);
      uVar7 = *(undefined8 *)param_3;
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_2 + 8) = uVar8;
      *(undefined8 *)param_2 = uVar7;
      *(undefined8 *)(param_3 + 8) = 0;
      *(undefined8 *)(param_3 + 0x10) = 0;
      *(undefined8 *)param_3 = 0;
      *(basic_string **)(this + 8) = param_2 + 0x18;
    }
    else {
      __move_range(this,param_2,pbVar1,param_2 + 0x18);
      if (((byte)*param_2 & 1) != 0) {
        operator_delete(*(void **)(lVar5 + lVar3 * 8 + 0x10));
      }
      uVar8 = *(undefined8 *)(param_3 + 8);
      uVar7 = *(undefined8 *)param_3;
                    /* try { // try from 004578c4 to 005578df has its CatchHandler @ 00457ad8 */
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_2 + 8) = uVar8;
      *(undefined8 *)param_2 = uVar7;
      *(undefined2 *)param_3 = 0;
    }
  }
  else {
    uVar4 = ((long)pbVar1 - lVar5 >> 3) * -0x5555555555555555 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar4) {
                    /* WARNING: Subroutine does not return */
      __vector_base_common<true>::__throw_length_error();
    }
    lVar5 = (long)*(basic_string **)(this + 0x10) - lVar5 >> 3;
                    /* try { // try from 00457904 to 0055791f has its CatchHandler @ 00457ad4 */
    uVar6 = lVar5 * 0x5555555555555556;
    if (uVar4 <= uVar6) {
      uVar4 = uVar6;
    }
    if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar4 = 0xaaaaaaaaaaaaaaa;
    }
    FUN_002d2468(a_Stack_70,uVar4,lVar3 * -0x5555555555555555,this + 0x10);
    __split_buffer<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>&>
    ::push_back(a_Stack_70,param_3);
                    /* try { // try from 00457944 to 0055795f has its CatchHandler @ 00457ad0 */
    param_2 = (basic_string *)__swap_out_circular_buffer(this,(__split_buffer *)a_Stack_70,param_2);
    FUN_002d24e4(a_Stack_70);
  }
                    /* try { // try from 00457988 to 0055799f has its CatchHandler @ 00457ab0 */
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* try { // try from 004579a0 to 00557a37 has its CatchHandler @ 00457860 */
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004e92e8  insert  size=252

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(unsigned long, unsigned long, char) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,char param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  
  bVar4 = *this;
  uVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar2) {
    if (param_2 != 0) {
      uVar3 = 0x16;
      if (((byte)bVar4 & 1) != 0) {
        uVar3 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
      }
                    /* try { // try from 004e9344 to 005e934b has its CatchHandler @ 004e93ac */
      if (uVar3 - uVar2 < param_2) {
                    /* try { // try from 004e934c to 005e936b has its CatchHandler @ 004e9390 */
        __grow_by(this,uVar3,(uVar2 + param_2) - uVar3,uVar2,param_1,0,param_2);
                    /* try { // try from 004e936c to 005e93c3 has its CatchHandler @ 004e92d4 */
        pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **
                  )(this + 0x10);
      }
      else {
        pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **
                  )(this + 0x10);
        if ((*(ulong *)this & 1) == 0) {
          pbVar5 = this + 1;
        }
        if (uVar2 - param_1 != 0) {
                    /* catch() { ... } // from try @ 004e934c with catch @ 004e9390 */
          memmove(pbVar5 + param_1 + param_2,pbVar5 + param_1,uVar2 - param_1);
        }
      }
      memset(pbVar5 + param_1,(uint)(byte)param_3,param_2);
      lVar1 = uVar2 + param_2;
                    /* catch() { ... } // from try @ 004e9344 with catch @ 004e93ac */
      if (((byte)*this & 1) == 0) {
        *this = SUB41((int)lVar1 << 1,0);
      }
      else {
        *(long *)(this + 8) = lVar1;
      }
      pbVar5[lVar1] =
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 004e95dc  insert  size=272

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(unsigned long, char const*, unsigned long) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,char *param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  
  bVar4 = *this;
  uVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
                    /* try { // try from 004e9604 to 005e964b has its CatchHandler @ 004e9604
                       catch() { ... } // from try @ 004e9604 with catch @ 004e9604
                       catch() { ... } // from try @ 004e965c with catch @ 004e9604
                       catch() { ... } // from try @ 004e968c with catch @ 004e9604
                       catch() { ... } // from try @ 004e96bc with catch @ 004e9604
                       catch() { ... } // from try @ 004e96ec with catch @ 004e9604
                       catch() { ... } // from try @ 004e971c with catch @ 004e9604
                       catch() { ... } // from try @ 004e974c with catch @ 004e9604
                       catch() { ... } // from try @ 004e977c with catch @ 004e9604
                       catch() { ... } // from try @ 004e97ac with catch @ 004e9604
                       catch() { ... } // from try @ 004e97dc with catch @ 004e9604
                       catch() { ... } // from try @ 004e980c with catch @ 004e9604
                       catch() { ... } // from try @ 004e983c with catch @ 004e9604
                       catch() { ... } // from try @ 004e986c with catch @ 004e9604
                       catch() { ... } // from try @ 004e9920 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9970 with catch @ 004e9604
                       catch() { ... } // from try @ 004e99c4 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9a14 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9a68 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9ab8 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9b0c with catch @ 004e9604
                       catch() { ... } // from try @ 004e9b5c with catch @ 004e9604
                       catch() { ... } // from try @ 004e9bb0 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9c00 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9c54 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9ca4 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9cf8 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9d48 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9d9c with catch @ 004e9604
                       catch() { ... } // from try @ 004e9dec with catch @ 004e9604
                       catch() { ... } // from try @ 004e9e40 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9e90 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9ee4 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9f34 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9f88 with catch @ 004e9604
                       catch() { ... } // from try @ 004e9fd8 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea02c with catch @ 004e9604
                       catch() { ... } // from try @ 004ea07c with catch @ 004e9604
                       catch() { ... } // from try @ 004ea0d0 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea120 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea174 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea1c4 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea218 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea268 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea2bc with catch @ 004e9604
                       catch() { ... } // from try @ 004ea30c with catch @ 004e9604
                       catch() { ... } // from try @ 004ea360 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea3b0 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea404 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea454 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea4a8 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea4f8 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea54c with catch @ 004e9604
                       catch() { ... } // from try @ 004ea59c with catch @ 004e9604
                       catch() { ... } // from try @ 004ea5f0 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea640 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea694 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea6e4 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea738 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea788 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea7dc with catch @ 004e9604
                       catch() { ... } // from try @ 004ea82c with catch @ 004e9604
                       catch() { ... } // from try @ 004ea880 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea8d0 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea924 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea974 with catch @ 004e9604
                       catch() { ... } // from try @ 004ea9c8 with catch @ 004e9604
                       catch() { ... } // from try @ 004eaa18 with catch @ 004e9604
                       catch() { ... } // from try @ 004eaa6c with catch @ 004e9604
                       catch() { ... } // from try @ 004eaabc with catch @ 004e9604
                       catch() { ... } // from try @ 004eab10 with catch @ 004e9604
                       catch() { ... } // from try @ 004eab60 with catch @ 004e9604
                       catch() { ... } // from try @ 004eabb4 with catch @ 004e9604
                       catch() { ... } // from try @ 004eac04 with catch @ 004e9604
                       catch() { ... } // from try @ 004eac58 with catch @ 004e9604
                       catch() { ... } // from try @ 004eaca8 with catch @ 004e9604 */
  if (param_1 <= uVar2) {
    uVar3 = 0x16;
    if (((byte)bVar4 & 1) != 0) {
      uVar3 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    }
    if (uVar3 - uVar2 < param_3) {
                    /* try { // try from 004e964c to 005e965b has its CatchHandler @ 004eb3fc */
                    /* try { // try from 004e965c to 005e967b has its CatchHandler @ 004e9604 */
      __grow_by_and_replace(this,uVar3,(uVar2 + param_3) - uVar3,uVar2,param_1,0,param_3,param_2);
    }
    else if (param_3 != 0) {
      pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (this + 0x10);
      if ((*(ulong *)this & 1) == 0) {
        pbVar5 = this + 1;
      }
      if (uVar2 - param_1 != 0) {
                    /* try { // try from 004e967c to 005e968b has its CatchHandler @ 004eb3f8 */
        __src = pbVar5 + param_1;
                    /* try { // try from 004e968c to 005e96ab has its CatchHandler @ 004e9604 */
        uVar3 = param_3;
        if (pbVar5 + uVar2 <= param_2 || param_2 < __src) {
          uVar3 = 0;
        }
        param_2 = param_2 + uVar3;
        memmove(__src + param_3,__src,uVar2 - param_1);
      }
      memmove(pbVar5 + param_1,param_2,param_3);
                    /* try { // try from 004e96ac to 005e96bb has its CatchHandler @ 004eb3f4 */
      lVar1 = uVar2 + param_3;
      if (((byte)*this & 1) == 0) {
                    /* try { // try from 004e96bc to 005e96db has its CatchHandler @ 004e9604 */
        *this = SUB41((int)lVar1 << 1,0);
      }
      else {
        *(long *)(this + 8) = lVar1;
      }
      pbVar5[lVar1] =
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
    }
                    /* try { // try from 004e96dc to 005e96eb has its CatchHandler @ 004eb3f0 */
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 004e9da8  insert  size=56

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(unsigned long, char const*) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,char *param_2)

{
  size_t sVar1;
  
  sVar1 = strlen(param_2);
  insert(this,param_1,param_2,sVar1);
  return;
}


// ==== 004ea684  insert  size=224

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(std::__ndk1::__wrap_iter<char const*>, char) */

basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> * __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          long param_2,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  bool bVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar7;
  
                    /* try { // try from 004ea68c to 005ea693 has its CatchHandler @ 004eb2a0 */
                    /* try { // try from 004ea694 to 005ea6d7 has its CatchHandler @ 004e9604 */
  uVar3 = *(ulong *)(this + 8);
  bVar5 = ((byte)*this & 1) != 0;
  pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (this + 0x10);
  if (!bVar5) {
    pbVar7 = this + 1;
    uVar3 = (ulong)((byte)*this >> 1);
  }
  uVar6 = param_2 - (long)pbVar7;
  uVar2 = 0x16;
  if (bVar5) {
    uVar2 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if (uVar2 == uVar3) {
                    /* try { // try from 004ea6d8 to 005ea6e3 has its CatchHandler @ 004eb298 */
                    /* try { // try from 004ea6e4 to 005ea72f has its CatchHandler @ 004e9604 */
    __grow_by(this,uVar3,1,uVar3,uVar6,0,1);
    pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
  }
  else {
    pbVar7 = this + 1;
    if ((*(ulong *)this & 1) != 0) {
      pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (this + 0x10);
    }
    if (uVar3 - uVar6 != 0) {
      memmove(pbVar7 + uVar6 + 1,pbVar7 + uVar6,uVar3 - uVar6);
    }
  }
  lVar1 = uVar3 + 1;
  pbVar7[uVar6] = param_3;
  pbVar7[lVar1] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  bVar4 = *this;
  if (((byte)bVar4 & 1) == 0) {
                    /* try { // try from 004ea730 to 005ea737 has its CatchHandler @ 004eb294 */
    *this = SUB41((int)lVar1 << 1,0);
                    /* try { // try from 004ea738 to 005ea77b has its CatchHandler @ 004e9604 */
  }
  else {
    *(long *)(this + 8) = lVar1;
  }
  pbVar7 = this + 1;
  if (((byte)bVar4 & 1) != 0) {
    pbVar7 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
  }
  return pbVar7 + uVar6;
}


// ==== 004ea7b0  insert  size=68

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::insert(unsigned long, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,basic_string *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  basic_string bVar3;
  basic_string *pbVar4;
  
  bVar3 = *param_2;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (param_3 <= uVar1) {
    pbVar4 = *(basic_string **)(param_2 + 0x10);
                    /* try { // try from 004ea7d4 to 005ea7db has its CatchHandler @ 004eb288 */
    if (((byte)bVar3 & 1) == 0) {
      pbVar4 = param_2 + 1;
    }
                    /* try { // try from 004ea7dc to 005ea81f has its CatchHandler @ 004e9604 */
    uVar2 = uVar1 - param_3;
    if (param_4 <= uVar1 - param_3) {
      uVar2 = param_4;
    }
    insert(this,param_1,(char *)(pbVar4 + param_3),uVar2);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 004eaec4  insert  size=256

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(unsigned long, unsigned long, wchar_t) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,ulong param_2,wchar_t param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar5;
  
  bVar4 = *this;
  uVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar2) {
    if (param_2 != 0) {
      uVar3 = 4;
      if (((byte)bVar4 & 1) != 0) {
        uVar3 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
      }
      if (uVar3 - uVar2 < param_2) {
        __grow_by(this,uVar3,(uVar2 + param_2) - uVar3,uVar2,param_1,0,param_2);
        pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   **)(this + 0x10);
      }
      else {
        pbVar5 = this + 4;
        if ((*(ulong *)this & 1) != 0) {
          pbVar5 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                     **)(this + 0x10);
        }
        if (uVar2 - param_1 != 0) {
          wmemmove((wchar_t *)(pbVar5 + param_1 * 4 + param_2 * 4),(wchar_t *)(pbVar5 + param_1 * 4)
                   ,uVar2 - param_1);
        }
      }
      wmemset((wchar_t *)(pbVar5 + param_1 * 4),param_3,param_2);
      lVar1 = uVar2 + param_2;
      if (((byte)*this & 1) == 0) {
        *this = SUB41((int)lVar1 << 1,0);
      }
      else {
        *(long *)(this + 8) = lVar1;
      }
      *(undefined4 *)(pbVar5 + lVar1 * 4) = 0;
    }
    return this;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 004eb1e8  insert  size=276

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(unsigned long, wchar_t const*, unsigned long) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t *param_2,ulong param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s2;
  long lVar1;
  ulong uVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  ulong uVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar5;
  
  bVar5 = *this;
  uVar2 = (ulong)((byte)bVar5 >> 1);
  if (((byte)bVar5 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar2) {
                    /* catch() { ... } // from try @ 004eac9c with catch @ 004eb22c */
                    /* catch() { ... } // from try @ 004eac50 with catch @ 004eb234 */
                    /* catch() { ... } // from try @ 004eabf8 with catch @ 004eb238 */
    uVar4 = 4;
    if (((byte)bVar5 & 1) != 0) {
      uVar4 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
    }
                    /* catch() { ... } // from try @ 004eabac with catch @ 004eb240 */
                    /* catch() { ... } // from try @ 004eab54 with catch @ 004eb244 */
    if (uVar4 - uVar2 < param_3) {
                    /* catch() { ... } // from try @ 004eab08 with catch @ 004eb24c */
                    /* catch() { ... } // from try @ 004eaab0 with catch @ 004eb250 */
                    /* catch() { ... } // from try @ 004eaa64 with catch @ 004eb258 */
                    /* catch() { ... } // from try @ 004eaa0c with catch @ 004eb25c */
                    /* catch() { ... } // from try @ 004ea9c0 with catch @ 004eb264 */
                    /* catch() { ... } // from try @ 004ea968 with catch @ 004eb268 */
      __grow_by_and_replace(this,uVar4,(uVar2 + param_3) - uVar4,uVar2,param_1,0,param_3,param_2);
    }
    else {
                    /* catch() { ... } // from try @ 004ea91c with catch @ 004eb270 */
      if (param_3 != 0) {
                    /* catch() { ... } // from try @ 004ea8c4 with catch @ 004eb274 */
                    /* catch() { ... } // from try @ 004ea878 with catch @ 004eb27c */
        pbVar3 = this + 4;
                    /* catch() { ... } // from try @ 004ea820 with catch @ 004eb280 */
        if ((*(ulong *)this & 1) != 0) {
          pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                     **)(this + 0x10);
        }
                    /* catch() { ... } // from try @ 004ea7d4 with catch @ 004eb288 */
        if (uVar2 - param_1 != 0) {
                    /* catch() { ... } // from try @ 004ea77c with catch @ 004eb28c */
          __s2 = pbVar3 + param_1 * 4;
                    /* catch() { ... } // from try @ 004ea730 with catch @ 004eb294 */
                    /* catch() { ... } // from try @ 004ea6d8 with catch @ 004eb298 */
          uVar4 = param_3;
                    /* catch() { ... } // from try @ 004ea68c with catch @ 004eb2a0 */
          if (pbVar3 + uVar2 * 4 <= param_2 || param_2 < __s2) {
            uVar4 = 0;
          }
                    /* catch() { ... } // from try @ 004ea634 with catch @ 004eb2a4 */
          wmemmove((wchar_t *)(__s2 + param_3 * 4),(wchar_t *)__s2,uVar2 - param_1);
          param_2 = param_2 + uVar4;
        }
                    /* catch() { ... } // from try @ 004ea5e8 with catch @ 004eb2ac */
                    /* catch() { ... } // from try @ 004ea590 with catch @ 004eb2b0 */
                    /* catch() { ... } // from try @ 004ea544 with catch @ 004eb2b8 */
        wmemmove((wchar_t *)(pbVar3 + param_1 * 4),param_2,param_3);
                    /* catch() { ... } // from try @ 004ea4ec with catch @ 004eb2bc */
        lVar1 = uVar2 + param_3;
                    /* catch() { ... } // from try @ 004ea4a0 with catch @ 004eb2c4 */
        if (((byte)*this & 1) == 0) {
                    /* catch() { ... } // from try @ 004ea448 with catch @ 004eb2c8 */
          *this = SUB41((int)lVar1 << 1,0);
                    /* catch() { ... } // from try @ 004ea3fc with catch @ 004eb2d0 */
        }
        else {
                    /* catch() { ... } // from try @ 004ea3a4 with catch @ 004eb2d4 */
          *(long *)(this + 8) = lVar1;
        }
        *(undefined4 *)(pbVar3 + lVar1 * 4) = 0;
      }
    }
                    /* catch() { ... } // from try @ 004ea358 with catch @ 004eb2dc */
                    /* catch() { ... } // from try @ 004ea300 with catch @ 004eb2e0 */
                    /* catch() { ... } // from try @ 004ea2b4 with catch @ 004eb2e8 */
                    /* catch() { ... } // from try @ 004ea25c with catch @ 004eb2ec */
    return this;
  }
                    /* catch() { ... } // from try @ 004ea210 with catch @ 004eb2f4 */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004ea1b8 with catch @ 004eb2f8 */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 004eba44  insert  size=56

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(unsigned long, wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t *param_2)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_2);
  insert(this,param_1,param_2,sVar1);
  return;
}


// ==== 004ec37c  insert  size=228

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(std::__ndk1::__wrap_iter<wchar_t const*>, wchar_t) */

basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> * __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,long param_2,undefined4 param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar1;
  long lVar2;
  ulong uVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  ulong uVar5;
  bool bVar6;
  ulong uVar7;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar8;
  
                    /* catch() { ... } // from try @ 004ec4b8 with catch @ 004ec390 */
  pbVar1 = this + 4;
  bVar6 = ((byte)*this & 1) != 0;
  pbVar8 = pbVar1;
  uVar5 = (ulong)((byte)*this >> 1);
  if (bVar6) {
    pbVar8 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
    uVar5 = *(ulong *)(this + 8);
  }
  uVar7 = param_2 - (long)pbVar8 >> 2;
  uVar3 = 4;
  if (bVar6) {
    uVar3 = (*(ulong *)this & 0xfffffffffffffffe) - 1;
  }
  if (uVar3 == uVar5) {
    __grow_by(this,uVar5,1,uVar5,uVar7,0,1);
    pbVar8 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
                    /* try { // try from 004ec3f8 to 005ec4b7 has its CatchHandler @ 004ec508 */
  }
  else {
    pbVar8 = pbVar1;
    if ((*(ulong *)this & 1) != 0) {
      pbVar8 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    if (uVar5 - uVar7 != 0) {
      wmemmove((wchar_t *)(pbVar8 + uVar7 * 4 + 4),(wchar_t *)(pbVar8 + uVar7 * 4),uVar5 - uVar7);
    }
  }
  lVar2 = uVar5 + 1;
  *(undefined4 *)(pbVar8 + uVar7 * 4) = param_3;
  *(undefined4 *)(pbVar8 + lVar2 * 4) = 0;
  bVar4 = *this;
  if (((byte)bVar4 & 1) == 0) {
    *this = SUB41((int)lVar2 << 1,0);
  }
  else {
    *(long *)(this + 8) = lVar2;
  }
  if (((byte)bVar4 & 1) != 0) {
    pbVar1 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
               **)(this + 0x10);
  }
  return pbVar1 + uVar7 * 4;
}


// ==== 004ec4b0  insert  size=72

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::insert(unsigned long, std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&, unsigned long,
   unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::insert(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,basic_string *param_2,ulong param_3,ulong param_4)

{
  ulong uVar1;
  basic_string *pbVar2;
  ulong uVar3;
  basic_string bVar4;
  
  bVar4 = *param_2;
                    /* try { // try from 004ec4b8 to 005ec52f has its CatchHandler @ 004ec390 */
  uVar1 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (param_3 <= uVar1) {
    pbVar2 = param_2 + 4;
    if (((byte)bVar4 & 1) != 0) {
      pbVar2 = *(basic_string **)(param_2 + 0x10);
    }
    uVar3 = uVar1 - param_3;
    if (param_4 <= uVar1 - param_3) {
      uVar3 = param_4;
    }
    insert(this,param_1,(wchar_t *)(pbVar2 + param_3 * 4),uVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 00430f68  insert<std::__ndk1::__wrap_iter<char_const*const*>>  size=520

/* std::__ndk1::enable_if<__is_cpp17_forward_iterator<std::__ndk1::__wrap_iter<char const* const*>
   >::value&&is_constructible<char const*,
   std::__ndk1::iterator_traits<std::__ndk1::__wrap_iter<char const* const*> >::reference>::value,
   std::__ndk1::__wrap_iter<char const**> >::type std::__ndk1::vector<char const*,
   std::__ndk1::allocator<char const*> >::insert<std::__ndk1::__wrap_iter<char const* const*>
   >(std::__ndk1::__wrap_iter<char const* const*>, std::__ndk1::__wrap_iter<char const* const*>,
   std::__ndk1::__wrap_iter<char const* const*>) */

char ** __thiscall
std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::
insert<std::__ndk1::__wrap_iter<char_const*const*>>
          (vector<char_const*,std::__ndk1::allocator<char_const*>> *this,char **param_2,
          undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  char **ppcVar3;
  long lVar4;
  char **ppcVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  void *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  void *pvStack_78;
  vector<char_const*,std::__ndk1::allocator<char_const*>> *local_70;
  long local_68;
  
                    /* try { // try from 00430f68 to 00530f8f has its CatchHandler @ 00431038 */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar11 = (long)param_4 - (long)param_3;
                    /* try { // try from 00430f98 to 00530f9f has its CatchHandler @ 0043103c */
  if (0 < (long)uVar11) {
    ppcVar3 = *(char ***)(this + 8);
                    /* try { // try from 00430fac to 00530fd3 has its CatchHandler @ 00431034 */
    lVar10 = (long)uVar11 >> 3;
    if (*(long *)(this + 0x10) - (long)ppcVar3 >> 3 < lVar10) {
      lVar12 = *(long *)this;
      uVar1 = lVar10 + ((long)ppcVar3 - lVar12 >> 3);
                    /* try { // try from 00430fd4 to 00531077 has its CatchHandler @ 00430eec */
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        __vector_base_common<true>::__throw_length_error();
      }
      lVar6 = *(long *)(this + 0x10) - lVar12;
      uVar9 = lVar6 >> 2;
      if (uVar1 <= uVar9) {
        uVar1 = uVar9;
      }
      local_70 = this + 0x10;
      if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
        uVar1 = 0x1fffffffffffffff;
      }
      if (uVar1 == 0) {
        local_90 = (void *)0x0;
      }
      else {
        if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        local_90 = operator_new(uVar1 << 3);
      }
      uVar9 = uVar11;
      if ((long)uVar11 < 0) {
        uVar9 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar9) {
        uVar9 = 1;
      }
      uVar2 = (long)param_3 - (long)param_4;
      if ((long)param_3 - (long)param_4 <= (long)uVar11) {
        uVar2 = uVar11;
      }
      pvStack_78 = (void *)((long)local_90 + uVar1 * 8);
      local_88 = (undefined8 *)((long)local_90 + ((long)param_2 - lVar12 >> 3) * 8);
      local_80 = local_88 + lVar10;
      lVar10 = uVar9 * (uVar2 >> 3) * 8;
      puVar7 = local_88;
      do {
        lVar10 = lVar10 + -8;
        *puVar7 = *param_3;
        puVar7 = puVar7 + 1;
        param_3 = param_3 + 1;
      } while (lVar10 != 0);
                    /* try { // try from 004310e4 to 005310eb has its CatchHandler @ 0043112c */
                    /* try { // try from 004310ec to 0053114f has its CatchHandler @ 00431078 */
      param_2 = (char **)__swap_out_circular_buffer(this,(__split_buffer *)&local_90,param_2);
      if ((long)local_80 - (long)local_88 != 0) {
        local_80 = local_80 + (((long)local_80 - (long)local_88) - 8U >> 3 ^ 0xffffffffffffffff);
      }
      if (local_90 != (void *)0x0) {
        operator_delete(local_90);
      }
    }
    else {
      lVar12 = (long)ppcVar3 - (long)param_2 >> 3;
      puVar7 = param_4;
      if (lVar12 < lVar10) {
        puVar7 = param_3 + lVar12;
        ppcVar5 = ppcVar3;
                    /* catch() { ... } // from try @ 00430f68 with catch @ 00431038 */
        for (puVar8 = puVar7; puVar8 != param_4; puVar8 = puVar8 + 1) {
          *ppcVar5 = (char *)*puVar8;
          ppcVar5 = ppcVar5 + 1;
        }
        *(char ***)(this + 8) = ppcVar5;
        if ((long)ppcVar3 - (long)param_2 < 1) goto LAB_00431124;
      }
      __move_range(this,param_2,ppcVar3,param_2 + lVar10);
      if ((long)puVar7 - (long)param_3 != 0) {
                    /* try { // try from 00431078 to 005310e3 has its CatchHandler @ 00431078
                       catch() { ... } // from try @ 00431078 with catch @ 00431078
                       catch() { ... } // from try @ 004310ec with catch @ 00431078 */
        memmove(param_2,param_3,(long)puVar7 - (long)param_3);
      }
    }
  }
LAB_00431124:
                    /* catch() { ... } // from try @ 004310e4 with catch @ 0043112c */
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return param_2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00457630  internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>  size=456

/* void folly::detail::internalSplit<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, char,
   std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > > > >(char, folly::Range<char const*>,
   std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > > >, bool) */

void folly::detail::
     internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>
               (char param_1,char *param_2,long param_3,
               vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
               *param_4,long param_5,uint param_6)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
                    /* catch() { ... } // from try @ 004575fc with catch @ 00457654 */
  local_68 = *(long *)(lVar3 + 0x28);
  uVar2 = param_3 - (long)param_2;
  if (uVar2 == 0) {
    if ((param_6 & 1) != 0) goto LAB_004577b8;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = (void *)0x0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_80,param_2,0);
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_90 = local_70;
    std::__ndk1::
    vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
    ::insert(param_4,param_5,&local_a0);
  }
  else {
    uVar5 = 0;
    uVar6 = 0;
    uVar4 = 0;
    do {
      if (param_2[uVar6] == param_1) {
        if ((uVar4 != 0) || ((param_6 & 1) == 0)) {
          if (uVar2 < uVar5) goto LAB_004577e8;
          local_80 = 0;
          uStack_78 = 0;
          uVar1 = uVar2 - uVar5;
          if (uVar4 <= uVar2 - uVar5) {
            uVar1 = uVar4;
          }
          local_70 = (void *)0x0;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&local_80,param_2 + uVar5,uVar1);
          uStack_98 = uStack_78;
          local_a0 = local_80;
          local_90 = local_70;
          param_5 = std::__ndk1::
                    vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
                    ::insert(param_4,param_5,&local_a0);
          if ((local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
          param_5 = param_5 + 0x18;
        }
        uVar5 = uVar6 + 1;
        uVar4 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457750 with catch @ 00457704
                        */
      }
      else {
        uVar4 = uVar4 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 <= uVar2 - 1);
    if ((uVar2 == uVar5) && ((param_6 & 1) != 0)) goto LAB_004577b8;
    if (uVar2 < uVar5) {
LAB_004577e8:
                    /* WARNING: Subroutine does not return */
      throw_exception_<std::out_of_range,char_const*>("index out of range");
    }
    local_80 = 0;
    uStack_78 = 0;
                    /* try { // try from 00457738 to 0055774f has its CatchHandler @ 004577c0 */
    local_70 = (void *)0x0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_80,param_2 + uVar5,(ulong)(param_2 + (uVar2 - (long)(param_2 + uVar5))));
                    /* try { // try from 00457750 to 005577c3 has its CatchHandler @ 00457704 */
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_90 = local_70;
    std::__ndk1::
    vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
    ::insert(param_4,param_5,&local_a0);
  }
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
LAB_004577b8:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457738 with catch @ 004577c0
                        */
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004573d0  internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>  size=544

/* void folly::detail::internalSplit<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >, folly::Range<char const*>,
   std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > > > >(folly::Range<char const*>, folly::Range<char const*>,
   std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > > >, bool) */

void folly::detail::
     internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>
               (undefined1 *param_1,long param_2,char *param_3,long param_4,
               vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
               *param_5,long param_6,uint param_7)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  size_t __n;
  ulong uVar7;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  __n = param_2 - (long)param_1;
  uVar6 = param_4 - (long)param_3;
  if (__n - 1 < uVar6) {
    if (__n == 1) {
                    /* try { // try from 00457440 to 0055745b has its CatchHandler @ 00457538 */
      internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>
                (*param_1,param_3,param_4,param_5,param_6,param_7 & 1);
      goto LAB_004575b0;
    }
    uVar4 = 0;
    uVar5 = 0;
    uVar7 = 0;
    do {
                    /* try { // try from 004574ac to 00557563 has its CatchHandler @ 0045719c */
      iVar3 = memcmp(param_3 + uVar7,param_1,__n);
      if (iVar3 == 0) {
        if ((uVar5 != 0) || ((param_7 & 1) == 0)) {
          if (uVar6 < uVar4) goto LAB_004575e0;
          local_80 = 0;
          uStack_78 = 0;
          uVar1 = uVar6 - uVar4;
          if (uVar5 <= uVar6 - uVar4) {
            uVar1 = uVar5;
          }
          local_70 = (void *)0x0;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&local_80,param_3 + uVar4,uVar1);
          uStack_98 = uStack_78;
          local_a0 = local_80;
          local_90 = local_70;
          param_6 = std::__ndk1::
                    vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
                    ::insert(param_5,param_6,&local_a0);
          if ((local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
          param_6 = param_6 + 0x18;
        }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0045739c with catch @ 00457530
                        */
        uVar5 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457494 with catch @ 00457534
                        */
        uVar4 = uVar7 + __n;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00457440 with catch @ 00457538
                        */
        uVar7 = uVar7 + (__n - 1);
      }
      else {
        uVar5 = uVar5 + 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 <= uVar6 - __n);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0045733c with catch @ 00457558
                        */
    if ((uVar6 == uVar4) && ((param_7 & 1) != 0)) goto LAB_004575b0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004572fc with catch @ 0045755c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004572bc with catch @ 00457560
                        */
    if (uVar6 < uVar4) {
LAB_004575e0:
                    /* WARNING: Subroutine does not return */
      throw_exception_<std::out_of_range,char_const*>("index out of range");
    }
                    /* try { // try from 00457564 to 005575fb has its CatchHandler @ 00457564
                       catch() { ... } // from try @ 00457564 with catch @ 00457564
                       catch() { ... } // from try @ 00457618 with catch @ 00457564 */
    local_80 = 0;
    uStack_78 = 0;
    local_70 = (void *)0x0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_80,param_3 + uVar4,(ulong)(param_3 + (uVar6 - (long)(param_3 + uVar4))));
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_90 = local_70;
    std::__ndk1::
    vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
    ::insert(param_5,param_6,&local_a0);
  }
  else {
    if ((uVar6 == 0) && ((param_7 & 1) != 0)) goto LAB_004575b0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = (void *)0x0;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_80,param_3,uVar6);
    uStack_98 = uStack_78;
    local_a0 = local_80;
    local_90 = local_70;
    std::__ndk1::
    vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
    ::insert(param_5,param_6,&local_a0);
                    /* try { // try from 00457494 to 005574ab has its CatchHandler @ 00457534 */
  }
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
LAB_004575b0:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00484c2c  inverse  size=176

/* Sophus::SE3Base<Sophus::SE3<float, 0> >::inverse() const */

void Sophus::SE3Base<Sophus::SE3<float,0>>::inverse(void)

{
  long lVar1;
  undefined8 *in_x0;
  undefined8 *in_x8;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 *local_60;
  undefined4 local_54;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_70 = CONCAT44(-(float)((ulong)*in_x0 >> 0x20),-(float)*in_x0);
  uStack_68 = CONCAT44(*(undefined4 *)((long)in_x0 + 0xc),-*(float *)(in_x0 + 1));
  SO3Base<Sophus::SO3<float,0>>::normalize((SO3Base<Sophus::SO3<float,0>> *)&local_70);
  local_60 = in_x0 + 2;
  local_54 = 0xbf800000;
  SO3Base<Sophus::SO3<float,0>>::operator*
            ((SO3Base<Sophus::SO3<float,0>> *)&local_70,(MatrixBase *)&local_60);
  in_x8[1] = uStack_68;
  *in_x8 = local_70;
  in_x8[2] = local_48;
  *(undefined4 *)(in_x8 + 3) = local_40;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004bc6fc  iostream_category  size=120

/* std::__ndk1::iostream_category() */

undefined8 * std::__ndk1::iostream_category(void)

{
  int iVar1;
  
  if (((DAT_005641f0 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005641f0), iVar1 != 0)) {
    error_category::error_category((error_category *)&DAT_005641e8);
    DAT_005641e8 = &PTR__error_category_0051be80;
    __cxa_atexit(error_category::~error_category,&DAT_005641e8,&PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_005641f0);
  }
  return &DAT_005641e8;
}


// ==== 00488efc  isRotationValid<double>  size=36

/* bool mr::isRotationValid<double>(double const*) */

bool mr::isRotationValid<double>(double *param_1)

{
  return 9.999999747378752e-06 <
         param_1[2] * param_1[2] + *param_1 * *param_1 +
         param_1[3] * param_1[3] + param_1[1] * param_1[1];
}


// ==== 00488ed4  isRotationValid<float>  size=40

/* bool mr::isRotationValid<float>(float const*) */

bool mr::isRotationValid<float>(float *param_1)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  
  fVar4 = (float)*(undefined8 *)(param_1 + 2);
  fVar5 = (float)((ulong)*(undefined8 *)(param_1 + 2) >> 0x20);
  fVar2 = (float)*(undefined8 *)param_1;
  fVar3 = (float)((ulong)*(undefined8 *)param_1 >> 0x20);
  fVar2 = fVar2 * fVar2;
  fVar3 = fVar3 * fVar3;
  fVar4 = fVar4 * fVar4;
  fVar5 = fVar5 * fVar5;
  auVar6._4_4_ = fVar3;
  auVar6._0_4_ = fVar2;
  auVar6._8_4_ = fVar4;
  auVar6._12_4_ = fVar5;
  auVar1._4_4_ = fVar3;
  auVar1._0_4_ = fVar2;
  auVar1._8_4_ = fVar4;
  auVar1._12_4_ = fVar5;
  auVar6 = NEON_ext(auVar6,auVar1,8,1);
  return 1e-05 < fVar2 + fVar3 + auVar6._0_4_ + auVar6._4_4_;
}


// ==== 0048fdc0  isValid  size=16

/* arvr::logging::FileLogger::isValid() const */

bool __thiscall arvr::logging::FileLogger::isValid(FileLogger *this)

{
  return *(long *)(this + 8) != 0;
}


// ==== 004a88fc  isVersionStamped  size=4

/* sourcecodeversion::isVersionStamped() */

undefined1 sourcecodeversion::isVersionStamped(void)

{
  return DAT_00564008;
}


// ==== 004572a8  is_prefix_of  size=248

/* folly::json_pointer::is_prefix_of(folly::json_pointer const&) const */

undefined8 __thiscall folly::json_pointer::is_prefix_of(json_pointer *this,json_pointer *param_1)

{
  size_t __n;
  size_t sVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  byte *__s1;
  byte *__s2;
  
  pbVar2 = *(byte **)this;
  pbVar4 = *(byte **)(this + 8);
                    /* try { // try from 004572bc to 005572d7 has its CatchHandler @ 00457560 */
  pbVar3 = *(byte **)param_1;
  lVar9 = *(long *)(param_1 + 8) - (long)pbVar3 >> 3;
  uVar10 = ((long)pbVar4 - (long)pbVar2 >> 3) * -0x5555555555555555;
  if (uVar10 < (ulong)(lVar9 * -0x5555555555555555) || uVar10 + lVar9 * 0x5555555555555555 == 0) {
    for (; pbVar2 != pbVar4; pbVar2 = pbVar2 + 0x18) {
      bVar5 = *pbVar2;
                    /* try { // try from 004572fc to 00557317 has its CatchHandler @ 0045755c */
      bVar6 = *pbVar3;
      __n = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        __n = *(size_t *)(pbVar2 + 8);
      }
      sVar1 = (ulong)(bVar6 >> 1);
      if ((bVar6 & 1) != 0) {
        sVar1 = *(size_t *)(pbVar3 + 8);
      }
      if (__n != sVar1) goto LAB_004572e8;
      __s1 = *(byte **)(pbVar2 + 0x10);
      __s2 = *(byte **)(pbVar3 + 0x10);
      if ((bVar5 & 1) == 0) {
        __s1 = pbVar2 + 1;
      }
                    /* try { // try from 0045733c to 00557357 has its CatchHandler @ 00457558 */
      if ((bVar6 & 1) == 0) {
        __s2 = pbVar3 + 1;
      }
      if ((bVar5 & 1) == 0) {
        if (__n != 0) {
          uVar10 = 0;
          do {
                    /* try { // try from 00457358 to 0055739b has its CatchHandler @ 0045719c */
            if (pbVar2[uVar10 + 1] != __s2[uVar10]) goto LAB_004572e8;
            uVar10 = uVar10 + 1;
          } while (bVar5 >> 1 != uVar10);
        }
      }
      else if ((__n != 0) && (iVar7 = memcmp(__s1,__s2,__n), iVar7 != 0)) goto LAB_004572e8;
      pbVar3 = pbVar3 + 0x18;
    }
    uVar8 = 1;
  }
  else {
LAB_004572e8:
    uVar8 = 0;
  }
                    /* try { // try from 0045739c to 005573b7 has its CatchHandler @ 00457530 */
  return uVar8;
}


// ==== 004bc8e4  iword  size=236

/* std::__ndk1::ios_base::iword(int) */

undefined8 * __thiscall std::__ndk1::ios_base::iword(ios_base *this,int param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *__s;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar1 = (long)param_1 + 1;
  if (*(ulong *)(this + 0x68) < uVar1) {
    uVar5 = *(ulong *)(this + 0x68) * 2;
    if (uVar5 < uVar1 || uVar5 - uVar1 == 0) {
      uVar5 = uVar1;
    }
    if (0xffffffffffffffe < uVar1) {
      uVar5 = 0x1fffffffffffffff;
    }
    pvVar4 = realloc(*(void **)(this + 0x58),uVar5 * 8);
                    /* try { // try from 004bc938 to 005bc9b7 has its CatchHandler @ 004bc938
                       catch() { ... } // from try @ 004bc938 with catch @ 004bc938
                       catch() { ... } // from try @ 004bc9d8 with catch @ 004bc938 */
    if (pvVar4 == (void *)0x0) {
                    /* try { // try from 004bc9b8 to 005bc9d7 has its CatchHandler @ 004bcd44 */
      clear(this,*(uint *)(this + 0x20) | 1);
      DAT_00564200 = 0;
      return &DAT_00564200;
    }
    uVar6 = *(ulong *)(this + 0x60);
    *(void **)(this + 0x58) = pvVar4;
    if ((long)uVar6 < (long)uVar5) {
      __s = (void *)((long)pvVar4 + uVar6 * 8);
      pvVar3 = (void *)(uVar5 * 8 + (long)pvVar4);
      pvVar2 = (void *)((long)__s + 8);
      if (pvVar2 <= pvVar3) {
        pvVar2 = pvVar3;
      }
      memset(__s,0,(long)pvVar2 + uVar6 * -8 + ~(ulong)pvVar4 + 8 & 0xfffffffffffffff8);
    }
    *(ulong *)(this + 0x68) = uVar5;
  }
  else {
    pvVar4 = *(void **)(this + 0x58);
    uVar6 = *(ulong *)(this + 0x60);
  }
  if (uVar6 <= uVar1) {
    uVar6 = uVar1;
  }
  *(ulong *)(this + 0x60) = uVar6;
  return (undefined8 *)((long)pvVar4 + (long)param_1 * 8);
}


// ==== 004ef500  join  size=56

/* std::__ndk1::thread::join() */

void __thiscall std::__ndk1::thread::join(thread *this)

{
  int iVar1;
  
  if (*(pthread_t *)this == 0) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = pthread_join(*(pthread_t *)this,(void **)0x0);
    if (iVar1 == 0) {
      *(undefined8 *)this = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __throw_system_error(iVar1,"thread::join failed");
}


// ==== 004573a4  json_pointer  size=44

/* folly::json_pointer::json_pointer(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >) */

void __thiscall folly::json_pointer::json_pointer(json_pointer *this,undefined8 *param_2)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)this = *param_2;
                    /* try { // try from 004573b8 to 0055743f has its CatchHandler @ 0045719c */
  *(undefined8 *)(this + 8) = param_2[1];
  *(undefined8 *)(this + 0x10) = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return;
}


// ==== 004db528  locale  size=28

/* std::__ndk1::locale::locale() */

void __thiscall std::__ndk1::locale::locale(locale *this)

{
  undefined8 *puVar1;
  __shared_count *this_00;
  
  puVar1 = (undefined8 *)__global();
  this_00 = (__shared_count *)*puVar1;
  *(__shared_count **)this = this_00;
  __shared_count::__add_shared(this_00);
  return;
}


// ==== 004db548  locale  size=20

/* std::__ndk1::locale::locale(std::__ndk1::locale const&) */

void __thiscall std::__ndk1::locale::locale(locale *this,locale *param_1)

{
  __shared_count *this_00;
  
  this_00 = *(__shared_count **)param_1;
  *(__shared_count **)this = this_00;
  __shared_count::__add_shared(this_00);
  return;
}


// ==== 004db59c  locale  size=160

/* std::__ndk1::locale::locale(char const*) */

void __thiscall std::__ndk1::locale::locale(locale *this,char *param_1)

{
  __shared_count *this_00;
  undefined8 uVar1;
  void *unaff_x19;
  byte local_38 [16];
  void *local_28;
  
  if (param_1 != (char *)0x0) {
    this_00 = operator_new(0x150);
    FUN_002ca5f0(local_38,param_1);
    FUN_004d99d0(this_00,local_38,0);
    if ((local_38[0] & 1) != 0) {
      operator_delete(local_28);
    }
    *(__shared_count **)this = this_00;
    __shared_count::__add_shared(this_00);
    return;
  }
  uVar1 = __throw_runtime_error("locale constructed with null");
                    /* try { // try from 004db614 to 005db62b has its CatchHandler @ 004db9e0 */
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  operator_delete(unaff_x19);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar1);
}


// ==== 004db640  locale  size=60

/* std::__ndk1::locale::locale(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall std::__ndk1::locale::locale(locale *this,basic_string *param_1)

{
  __shared_count *this_00;
  
  this_00 = operator_new(0x150);
  FUN_004d99d0(this_00,param_1,0);
  *(__shared_count **)this = this_00;
  __shared_count::__add_shared(this_00);
  return;
}


// ==== 004db690  locale  size=184

/* std::__ndk1::locale::locale(std::__ndk1::locale const&, char const*, int) */

void __thiscall std::__ndk1::locale::locale(locale *this,locale *param_1,char *param_2,int param_3)

{
  __shared_count *this_00;
  void *unaff_x19;
  undefined8 uVar1;
  byte local_48 [16];
  void *local_38;
  
  if (param_2 != (char *)0x0) {
                    /* try { // try from 004db6b0 to 005db6c7 has its CatchHandler @ 004db9a0 */
    this_00 = operator_new(0x150);
    uVar1 = *(undefined8 *)param_1;
                    /* try { // try from 004db6c8 to 005db737 has its CatchHandler @ 004dac60 */
    FUN_002ca5f0(local_48,param_2);
    FUN_004da470(this_00,uVar1,local_48,param_3);
    if ((local_48[0] & 1) != 0) {
      operator_delete(local_38);
    }
    *(__shared_count **)this = this_00;
    __shared_count::__add_shared(this_00);
    return;
  }
  uVar1 = __throw_runtime_error("locale constructed with null");
  if ((local_48[0] & 1) != 0) {
    operator_delete(local_38);
  }
  operator_delete(unaff_x19);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar1);
}


// ==== 004db74c  locale  size=80

/* std::__ndk1::locale::locale(std::__ndk1::locale const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, int) */

void __thiscall
std::__ndk1::locale::locale(locale *this,locale *param_1,basic_string *param_2,int param_3)

{
  __shared_count *this_00;
  
                    /* try { // try from 004db74c to 005db783 has its CatchHandler @ 004dac60 */
  this_00 = operator_new(0x150);
  FUN_004da470(this_00,*(undefined8 *)param_1,param_2,param_3);
                    /* try { // try from 004db784 to 005db79f has its CatchHandler @ 004dbd60 */
  *(__shared_count **)this = this_00;
  __shared_count::__add_shared(this_00);
  return;
}


// ==== 004db7b0  locale  size=80

/* std::__ndk1::locale::locale(std::__ndk1::locale const&, std::__ndk1::locale const&, int) */

void __thiscall
std::__ndk1::locale::locale(locale *this,locale *param_1,locale *param_2,int param_3)

{
  __shared_count *this_00;
  
  this_00 = operator_new(0x150);
                    /* try { // try from 004db7d4 to 005db7ef has its CatchHandler @ 004dbd5c */
  FUN_004dab10(this_00,*(undefined8 *)param_1,*(undefined8 *)param_2,param_3);
  *(__shared_count **)this = this_00;
                    /* try { // try from 004db7f0 to 005db813 has its CatchHandler @ 004db97c */
  __shared_count::__add_shared(this_00);
  return;
}


// ==== 0049ed3c  locale_ref<std::__ndk1::locale>  size=8

/* fmt::v8::detail::locale_ref::locale_ref<std::__ndk1::locale>(std::__ndk1::locale const&) */

void __thiscall
fmt::v8::detail::locale_ref::locale_ref<std::__ndk1::locale>(locale_ref *this,locale *param_1)

{
                    /* try { // try from 0049ed3c to 0059ed4b has its CatchHandler @ 0049f2cc */
  *(locale **)this = param_1;
  return;
}


// ==== 00442350  lock  size=76

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::lock()
    */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00442368 to 0054236f has its CatchHandler @ 00442378 */
  FUN_00442710(this,0xe0,auStack_30);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00442368 with catch @ 00442378
                        */
                    /* try { // try from 0044237c to 0054241b has its CatchHandler @ 0044237c
                       catch() { ... } // from try @ 0044237c with catch @ 0044237c
                       catch() { ... } // from try @ 0044243c with catch @ 0044237c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044374c  lock  size=76

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::lock()
    */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
                    /* try { // try from 00443750 to 00543757 has its CatchHandler @ 00443d30 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00443764 to 0054376b has its CatchHandler @ 00443d38 */
                    /* try { // try from 0044376c to 005437a7 has its CatchHandler @ 004432ac */
  FUN_00441108(this,0xe0,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004e7d60  lock  size=84

/* std::__ndk1::__shared_weak_count::lock() */

__shared_weak_count * __thiscall std::__ndk1::__shared_weak_count::lock(__shared_weak_count *this)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  
  lVar1 = *(long *)(this + 8);
                    /* try { // try from 004e7d70 to 005e7dc7 has its CatchHandler @ 004e7cd8 */
  do {
    if (lVar1 == -1) {
      return (__shared_weak_count *)0x0;
    }
    lVar3 = FUN_00506050(lVar1,lVar1 + 1,this + 8);
    bVar2 = lVar3 != lVar1;
    lVar1 = lVar3;
  } while (bVar2);
                    /* catch() { ... } // from try @ 004e7d48 with catch @ 004e7db0 */
  return this;
}


// ==== 004e7dbc  lock  size=64

/* std::__ndk1::__sp_mut::lock() */

int __thiscall std::__ndk1::__sp_mut::lock(__sp_mut *this)

{
  int iVar1;
  int iVar2;
  pthread_mutex_t *__mutex;
  
  iVar2 = 0x11;
  __mutex = *(pthread_mutex_t **)this;
  while( true ) {
    iVar1 = pthread_mutex_trylock(__mutex);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
    sched_yield();
  }
  iVar2 = pthread_mutex_lock(__mutex);
  return iVar2;
}


// ==== 004e7ed8  lock  size=32

/* std::__ndk1::mutex::lock() */

void __thiscall std::__ndk1::mutex::lock(mutex *this)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 == 0) {
    return;
  }
                    /* try { // try from 004e7eec to 005e7f43 has its CatchHandler @ 004e7e54 */
                    /* WARNING: Subroutine does not return */
  __throw_system_error(iVar1,"mutex lock failed");
}


// ==== 004e7fd4  lock  size=32

/* std::__ndk1::recursive_mutex::lock() */

void __thiscall std::__ndk1::recursive_mutex::lock(recursive_mutex *this)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __throw_system_error(iVar1,"recursive_mutex lock failed");
}


// ==== 004e806c  lock  size=92

/* std::__ndk1::timed_mutex::lock() */

void __thiscall std::__ndk1::timed_mutex::lock(timed_mutex *this)

{
  timed_mutex *local_30;
  undefined1 local_28;
  
  local_28 = 1;
  local_30 = this;
  mutex::lock((mutex *)this);
  if (this[0x58] != (timed_mutex)0x0) {
    do {
      condition_variable::wait((condition_variable *)(this + 0x28),(unique_lock *)&local_30);
    } while (this[0x58] != (timed_mutex)0x0);
  }
  this[0x58] = (timed_mutex)0x1;
  FUN_004e80c8(&local_30);
  return;
}


// ==== 004e81c0  lock  size=172

/* std::__ndk1::recursive_timed_mutex::lock() */

void __thiscall std::__ndk1::recursive_timed_mutex::lock(recursive_timed_mutex *this)

{
  pthread_t pVar1;
  pthread_t pVar2;
  recursive_timed_mutex *local_30;
  undefined1 local_28;
  
  pVar1 = pthread_self();
                    /* catch() { ... } // from try @ 004e8274 with catch @ 004e81dc */
  local_28 = 1;
  local_30 = this;
  mutex::lock((mutex *)this);
  pVar2 = *(pthread_t *)(this + 0x60);
  if (pVar1 == 0) {
    if (pVar2 != 0) goto LAB_004e821c;
  }
  else if ((pVar2 == 0) || (pVar1 != pVar2)) {
LAB_004e821c:
    if (*(long *)(this + 0x58) != 0) {
      do {
        condition_variable::wait((condition_variable *)(this + 0x28),(unique_lock *)&local_30);
      } while (*(long *)(this + 0x58) != 0);
    }
    *(undefined8 *)(this + 0x58) = 1;
    *(pthread_t *)(this + 0x60) = pVar1;
    goto LAB_004e8244;
  }
  if (*(long *)(this + 0x58) == -1) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(0xb,"recursive_timed_mutex lock limit reached");
  }
  *(long *)(this + 0x58) = *(long *)(this + 0x58) + 1;
LAB_004e8244:
  FUN_004e80c8(&local_30);
                    /* try { // try from 004e824c to 005e8253 has its CatchHandler @ 004e82b4 */
                    /* try { // try from 004e8254 to 005e8273 has its CatchHandler @ 004e8298 */
  return;
}


// ==== 00440ddc  lock<false,0>  size=112

/* void folly::detail::lock_base<folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>, folly::detail::lock_policy_upgrade>::lock<false, 0>() */

void __thiscall
folly::detail::
lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
::lock<false,0>(lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
                *this)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((*(long *)this == 0) ||
     (this[8] ==
      (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
       )0x1)) {
    check_fail_<false>(this);
  }
  else {
    FUN_00440e7c(*(long *)this,auStack_30);
    this[8] = (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
               )0x1;
    if (*(long *)(lVar1 + 0x28) == local_28) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00441ce0  lock_shared  size=72

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          SharedMutexToken *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00442934(this,param_1,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004428e8  lock_shared  size=76

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lock_shared() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
                    /* try { // try from 004428f0 to 0054291f has its CatchHandler @ 00442790 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00442934(this,0,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00442920 to 0054292b has its CatchHandler @ 00442a58 */
                    /* try { // try from 0044292c to 00542a77 has its CatchHandler @ 00442790 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004430dc  lock_shared  size=72

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          SharedMutexToken *param_1)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00443c7c(this,param_1,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00442078  lock_upgrade  size=72

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lock_upgrade() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_upgrade
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00442d7c(this,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00443474  lock_upgrade  size=72

/* folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lock_upgrade() */

void __thiscall
folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_upgrade
          (SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00440e7c(this,auStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043e560  log  size=768

/* dumpsys_log::DumpsysLogger::log(std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >) */

void __thiscall dumpsys_log::DumpsysLogger::log(DumpsysLogger *this,undefined8 *param_2)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined4 uVar6;
  char *__s;
  size_t sVar7;
  undefined8 uVar8;
  pthread_t pVar9;
  long lVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  DumpsysEvent *pDVar15;
  DumpsysLogger *pDVar16;
  ulong local_f0;
  void *local_e8;
  undefined8 uStack_e0;
  ulong uStack_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 uStack_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 uStack_78;
  DumpsysLogger *local_68;
  undefined1 local_60;
  DumpsysLogger *local_58;
  char local_50;
  long local_48;
  
                    /* try { // try from 0043e560 to 0053e563 has its CatchHandler @ 0043e5d8 */
                    /* try { // try from 0043e564 to 0053e613 has its CatchHandler @ 0043e508 */
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  local_58 = this + 0x78;
  local_50 = '\0';
  folly::detail::
  lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
  ::lock<false,0>((lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
                   *)&local_58);
  lVar10 = 0;
  if (local_58 != (DumpsysLogger *)0x0) {
    lVar10 = -0x70;
  }
  if (local_58[lVar10 + 0x68] == (DumpsysLogger)0x0) {
    pDVar15 = (DumpsysEvent *)*param_2;
    uVar8 = visiontypes::ProcessingClock::now();
    DumpsysEvent::setTimestamp(pDVar15,uVar8);
    pDVar15 = (DumpsysEvent *)*param_2;
    pVar9 = pthread_self();
    DumpsysEvent::setThreadId(pDVar15,pVar9);
                    /* try { // try from 0043e678 to 0053e67b has its CatchHandler @ 0043e744 */
    pDVar16 = local_58;
    if (local_58 == (DumpsysLogger *)0x0) {
      local_60 = false;
    }
    else {
                    /* try { // try from 0043e67c to 0053e77f has its CatchHandler @ 0043e634 */
      bVar1 = local_50 != '\0';
      if (bVar1) {
        FUN_00441108(local_58,0,&local_b0);
        pDVar16 = local_58;
      }
      local_50 = '\0';
      local_58 = (DumpsysLogger *)0x0;
      local_60 = bVar1;
    }
    local_b0 = 0;
    uStack_a8 = uStack_a8 & 0xffffffffffffff00;
    local_68 = pDVar16;
    FUN_0043f8a8(&local_b0);
    uVar6 = DumpsysEvent::getService((DumpsysEvent *)*param_2);
    lVar10 = 0;
    if (pDVar16 != (DumpsysLogger *)0x0) {
      lVar10 = -0x70;
    }
    local_b0 = CONCAT44(local_b0._4_4_,uVar6);
    lVar10 = std::__ndk1::
             __hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent...::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
             ::find<dumpsys_log::enum_wrapper_::ServiceImpl>
                       ((__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
                         *)(pDVar16 + lVar10),(ServiceImpl *)&local_b0);
    pDVar16 = local_68;
    if (lVar10 == 0) {
      lVar10 = 0;
      if (local_68 != (DumpsysLogger *)0x0) {
        lVar10 = -0x70;
      }
      uVar6 = DumpsysEvent::getService((DumpsysEvent *)*param_2);
      std::__ndk1::
      vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
      ::vector((vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
                *)&local_f0,(ulong)*(uint *)this);
      local_a0 = local_e8;
      local_b0 = CONCAT44(local_b0._4_4_,uVar6);
      uStack_a8 = local_f0;
      uStack_d8 = 0;
      if ((long)local_e8 - local_f0 != 0) {
        uStack_d8 = local_f0;
      }
      local_c8 = (long)((long)local_e8 - local_f0) >> 3;
      local_f0 = 0;
      local_e8 = (void *)0x0;
                    /* catch() { ... } // from try @ 0043e678 with catch @ 0043e744 */
      uStack_98 = uStack_e0;
      uStack_e0 = 0;
      uStack_88 = 0;
      uStack_78 = 0;
      uStack_c0 = 0;
      local_d0 = 0;
      local_90 = uStack_d8;
      local_80 = local_c8;
      lVar10 = std::__ndk1::
               __hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent...::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
               ::
               __emplace_unique_key_args<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::pair<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>
                         ((__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
                           *)(pDVar16 + lVar10),(ServiceImpl *)&local_b0,(pair *)&local_b0);
      std::__ndk1::
      __vector_base<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
      ::~__vector_base((__vector_base<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
                        *)&uStack_a8);
      std::__ndk1::
      __vector_base<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
      ::~__vector_base((__vector_base<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
                        *)&local_f0);
    }
                    /* try { // try from 0043e780 to 0053e7df has its CatchHandler @ 0043e780
                       catch() { ... } // from try @ 0043e780 with catch @ 0043e780
                       catch() { ... } // from try @ 0043e7e8 with catch @ 0043e780 */
    uVar12 = *(ulong *)(lVar10 + 0x38);
    if (uVar12 == *(ulong *)(lVar10 + 0x40)) {
      uVar3 = 0;
      if (uVar12 != 0) {
        uVar3 = *(ulong *)(lVar10 + 0x48) / uVar12;
      }
      BasicDumpsysEvent::BasicDumpsysEvent
                ((BasicDumpsysEvent *)&local_b0,
                 *(DumpsysEvent **)
                  (*(long *)(lVar10 + 0x30) + (*(ulong *)(lVar10 + 0x48) - uVar3 * uVar12) * 8));
      lVar2 = 0;
      if (local_68 != (DumpsysLogger *)0x0) {
        lVar2 = -0x70;
      }
      uVar12 = *(ulong *)(local_68 + lVar2 + 0x48);
      uVar3 = *(ulong *)(local_68 + lVar2 + 0x50);
      if (uVar12 == uVar3) {
        uVar13 = 0;
        if (uVar12 != 0) {
          uVar13 = (*(long *)(local_68 + lVar2 + 0x58) + 1U) / uVar12;
        }
        lVar14 = (*(long *)(local_68 + lVar2 + 0x58) + 1U) - uVar13 * uVar12;
        *(long *)(local_68 + lVar2 + 0x58) = lVar14;
      }
      else {
                    /* try { // try from 0043e7e0 to 0053e7e7 has its CatchHandler @ 0043e854 */
        lVar14 = *(long *)(local_68 + lVar2 + 0x58);
        uVar12 = uVar12 + 1;
                    /* try { // try from 0043e7e8 to 0053e88f has its CatchHandler @ 0043e780 */
        *(ulong *)(local_68 + lVar2 + 0x48) = uVar12;
      }
      uVar13 = (uVar12 + lVar14) - 1;
      uVar12 = 0;
      if (uVar3 != 0) {
        uVar12 = uVar13 / uVar3;
      }
      puVar11 = (ulong *)(*(long *)(local_68 + lVar2 + 0x40) + (uVar13 - uVar12 * uVar3) * 0x18);
      puVar11[2] = (ulong)local_a0;
      puVar11[1] = uStack_a8;
      *puVar11 = local_b0;
    }
    ring_view<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,0ul,move_popper<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
    ::push_back<true,void>
              ((ring_view<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,0ul,move_popper<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
                *)(lVar10 + 0x30),(unique_ptr *)param_2);
    FUN_0043f8a8(&local_68);
  }
  else if ((arvr::logging::detail::
            ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)68,(char)117,(char)109,(char)112,(char)115,(char)121,(char)115,(char)76,(char)111,(char)103,(char)103,(char)101,(char)114,(char)0>>
            ::channel[0x10] & 0xe) != 0) {
    __s = (char *)DumpsysEvent::getEvent((DumpsysEvent *)*param_2);
                    /* catch() { ... } // from try @ 0043e560 with catch @ 0043e5d8 */
    DumpsysEvent::getService((DumpsysEvent *)*param_2);
    enum_wrapper_::toString((enum_wrapper_ *)&local_b0);
    sVar7 = strlen(__s);
    uVar12 = local_b0 >> 1 & 0x7f;
    pvVar5 = (void *)((ulong)&local_b0 | 1);
    if ((local_b0 & 1) != 0) {
      uVar12 = uStack_a8;
      pvVar5 = local_a0;
    }
                    /* try { // try from 0043e634 to 0053e677 has its CatchHandler @ 0043e634
                       catch() { ... } // from try @ 0043e634 with catch @ 0043e634
                       catch() { ... } // from try @ 0043e67c with catch @ 0043e634 */
    FUN_0033406c(arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)68,(char)117,(char)109,(char)112,(char)115,(char)121,(char)115,(char)76,(char)111,(char)103,(char)103,(char)101,(char)114,(char)0>>
                 ::channel,2,
                 "Throwing away event {} from service {} as we are currently dumping the state.",
                 0x4d,__s,sVar7,pvVar5,uVar12);
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
  folly::detail::
  lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
  ::~lock_base((lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
                *)&local_58);
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 0043e7e0 with catch @ 0043e854 */
  return;
}


// ==== 0043e8fc  logBasic  size=488

/* dumpsys_log::DumpsysLogger::logBasic(dumpsys_log::BasicDumpsysEvent) */

void __thiscall dumpsys_log::DumpsysLogger::logBasic(DumpsysLogger *this,BasicDumpsysEvent *param_2)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  char *__s;
  size_t sVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  DumpsysLogger *pDVar12;
  undefined8 uVar13;
  DumpsysLogger *local_70;
  undefined1 local_68;
  ulong local_60;
  undefined1 local_58;
  undefined7 uStack_57;
  void *local_50;
  DumpsysLogger *local_48;
  char local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  local_48 = this + 0x78;
  local_40 = '\0';
  folly::detail::
  lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
  ::lock<false,0>((lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
                   *)&local_48);
  lVar2 = 0;
  if (local_48 != (DumpsysLogger *)0x0) {
    lVar2 = -0x70;
  }
  if (local_48[lVar2 + 0x68] == (DumpsysLogger)0x0) {
    uVar7 = visiontypes::ProcessingClock::now();
    BasicDumpsysEvent::setTimestamp(param_2,uVar7);
    pDVar12 = local_48;
    if (local_48 == (DumpsysLogger *)0x0) {
      local_68 = false;
    }
    else {
      bVar1 = local_40 != '\0';
      if (bVar1) {
        FUN_00441108(local_48,0,&local_60);
        pDVar12 = local_48;
      }
      local_40 = '\0';
      local_48 = (DumpsysLogger *)0x0;
      local_68 = bVar1;
    }
    local_60 = 0;
    local_58 = 0;
    local_70 = pDVar12;
    FUN_0043f8a8(&local_60);
    lVar2 = 0;
    if (pDVar12 != (DumpsysLogger *)0x0) {
      lVar2 = -0x70;
    }
    uVar9 = *(ulong *)(pDVar12 + lVar2 + 0x48);
    uVar3 = *(ulong *)(pDVar12 + lVar2 + 0x50);
    if (uVar9 == uVar3) {
      uVar10 = 0;
      if (uVar9 != 0) {
        uVar10 = (*(long *)(pDVar12 + lVar2 + 0x58) + 1U) / uVar9;
      }
      lVar11 = (*(long *)(pDVar12 + lVar2 + 0x58) + 1U) - uVar10 * uVar9;
      *(long *)(pDVar12 + lVar2 + 0x58) = lVar11;
    }
    else {
      lVar11 = *(long *)(pDVar12 + lVar2 + 0x58);
      uVar9 = uVar9 + 1;
      *(ulong *)(pDVar12 + lVar2 + 0x48) = uVar9;
    }
    uVar13 = *(undefined8 *)(param_2 + 8);
    uVar7 = *(undefined8 *)param_2;
    uVar10 = (uVar9 + lVar11) - 1;
    uVar9 = 0;
    if (uVar3 != 0) {
      uVar9 = uVar10 / uVar3;
    }
    puVar8 = (undefined8 *)(*(long *)(pDVar12 + lVar2 + 0x40) + (uVar10 - uVar9 * uVar3) * 0x18);
    puVar8[2] = *(undefined8 *)(param_2 + 0x10);
    puVar8[1] = uVar13;
    *puVar8 = uVar7;
    FUN_0043f8a8(&local_70);
  }
  else if ((arvr::logging::detail::
            ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)68,(char)117,(char)109,(char)112,(char)115,(char)121,(char)115,(char)76,(char)111,(char)103,(char)103,(char)101,(char)114,(char)0>>
            ::channel[0x10] & 0xe) != 0) {
    __s = (char *)BasicDumpsysEvent::getEvent(param_2);
    BasicDumpsysEvent::getService(param_2);
    enum_wrapper_::toString((enum_wrapper_ *)&local_60);
    sVar6 = strlen(__s);
    uVar9 = local_60 >> 1 & 0x7f;
    pvVar5 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      uVar9 = CONCAT71(uStack_57,local_58);
      pvVar5 = local_50;
    }
    FUN_0033406c(arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)68,(char)117,(char)109,(char)112,(char)115,(char)121,(char)115,(char)76,(char)111,(char)103,(char)103,(char)101,(char)114,(char)0>>
                 ::channel,2,
                 "Throwing away event {} from service {} as we are currently dumping the state.",
                 0x4d,__s,sVar6,pvVar5,uVar9);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
  }
  folly::detail::
  lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
  ::~lock_base((lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
                *)&local_48);
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00406e80  logFatal  size=60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* arvr::logging::detail::logFatal(arvr::logging::AllocatingLoggingFmtBuffer<arvr::logging::detail::LoggingFmtBufferState>&)
    */

ulong arvr::logging::detail::logFatal(AllocatingLoggingFmtBuffer *param_1)

{
  logging *plVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  
  plVar1 = *(logging **)(param_1 + 8);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  logFatalError(plVar1,uVar3);
                    /* try { // try from 00406ea4 to 00506eaf has its CatchHandler @ 00407228 */
  auVar5 = __android_log_assert(0,&DAT_00225c39,&DAT_00217171,(int)uVar3 + -0x12,plVar1 + 0x12);
  UNRECOVERED_JUMPTABLE = (code *)getFatalLogHandler();
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    uVar3 = getFatalLogFuncUserData();
                    /* WARNING: Could not recover jumptable at 0x00495a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*UNRECOVERED_JUMPTABLE)(auVar5._0_8_,auVar5._8_8_,uVar3);
    return uVar4;
  }
  uVar2 = fprintf(_stderr,"[FATAL]: %.*s\n",auVar5._8_8_ & 0xffffffff,auVar5._0_8_);
  return (ulong)uVar2;
}


// ==== 00406ebc  logFatalError  size=4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* arvr::logging::logFatalError(fmt::v8::basic_string_view<char>) */

ulong __thiscall arvr::logging::logFatalError(logging *this,ulong param_2)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  ulong uVar3;
  
  UNRECOVERED_JUMPTABLE = (code *)getFatalLogHandler();
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    uVar2 = getFatalLogFuncUserData();
                    /* WARNING: Could not recover jumptable at 0x00495a1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE)(this,param_2,uVar2);
    return uVar3;
  }
  uVar1 = fprintf(_stderr,"[FATAL]: %.*s\n",param_2 & 0xffffffff,this);
  return (ulong)uVar1;
}


// ==== 0049887c  FUN_0049887c  size=180

void FUN_0049887c(long *param_1,undefined8 param_2,uint param_3)

{
  ios_base *this;
  
  param_1[0xe] = (long)&PTR_FUN_0051c758;
  *param_1 = (long)&PTR__basic_ostream_0051c7a0;
  param_1[0xe] = (long)&PTR__basic_ostream_0051c7c8;
  this = (ios_base *)((long)param_1 + *(long *)(*param_1 + -0x18));
  std::__ndk1::ios_base::init(this,param_1 + 1);
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x90) = 0xffffffff;
  *param_1 = (long)&PTR_FUN_0051c730;
                    /* try { // try from 00498900 to 0059890f has its CatchHandler @ 0049898c */
  param_1[0xe] = (long)&PTR_FUN_0051c758;
                    /* try { // try from 00498910 to 005989c3 has its CatchHandler @ 00498784 */
  FUN_002e6b20(param_1 + 1,param_2,param_3 | 0x10);
  return;
}


// ==== 00498e98  FUN_00498e98  size=1184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00498e98(char *param_1,char *param_2,char *param_3,ulong param_4)

{
  ulong uVar1;
  char *pcVar2;
  long lVar3;
  FILE *__stream;
  char *pcVar4;
  int iVar5;
  ulong uVar6;
  basic_ostream *pbVar7;
  size_t sVar8;
  ulong *puVar9;
  FILE *__s;
  uint uVar10;
  undefined1 auVar11 [12];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c8 [16];
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  char *local_80;
  ulong local_70;
  ulong uStack_68;
  char *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    if ((param_4 & 1) == 0) {
                    /* catch() { ... } // from try @ 00499320 with catch @ 004992a4 */
      fprintf(_stderr,"Trying to send TITLE: %s BODY: %s to %s\n",param_2,param_3,param_1);
    }
    else {
                    /* try { // try from 00498f18 to 00598f2b has its CatchHandler @ 0049904c */
      if ((0 < *(int *)PTR_kLogSiteUninitialized_00527258) &&
         (((undefined4 *)PTR_kLogSiteUninitialized_00527258 != &google::kLogSiteUninitialized ||
          (uVar6 = google::InitVLOG3__((int **)&PTR_kLogSiteUninitialized_00527258,&fLI::FLAGS_v,
                                       "third-party/glog/glog-0.3.4/src/logging.cc",1),
          (uVar6 & 1) != 0)))) {
        local_70 = 0;
                    /* try { // try from 00498f2c to 00598f73 has its CatchHandler @ 00498e64 */
        google::LogMessage::Init((char *)&local_70,0x22501c,0x6ae,(_func_void *)0x0);
        pbVar7 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)(uStack_68 + 0x7538),"Trying to send TITLE:",0x15);
                    /* try { // try from 00498f74 to 00598f7f has its CatchHandler @ 00499074 */
        sVar8 = strlen(param_2);
        pbVar7 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar7,param_2,sVar8);
        pbVar7 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar7," BODY:",6);
        sVar8 = strlen(param_3);
        pbVar7 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar7,param_3,sVar8);
                    /* try { // try from 00498fb4 to 0059900b has its CatchHandler @ 00499070 */
        pbVar7 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar7," to ",4);
        sVar8 = strlen(param_1);
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar7,param_1,sVar8);
        google::LogMessage::~LogMessage((LogMessage *)&local_70);
      }
    }
    FUN_002d1014(local_c8,fLS::FLAGS_logmailer_buf,&DAT_0022fcea);
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_c8,param_2);
                    /* try { // try from 0049900c to 0059908f has its CatchHandler @ 00498e64 */
    local_a0 = (void *)puVar9[2];
    uStack_a8 = puVar9[1];
    local_b0 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,"\" ");
    local_80 = (char *)puVar9[2];
    uStack_88 = puVar9[1];
    local_90 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* catch() { ... } // from try @ 00498f18 with catch @ 0049904c */
    puVar9 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_90,param_1);
    local_60 = (char *)puVar9[2];
    uStack_68 = puVar9[1];
    local_70 = *puVar9;
    puVar9[1] = 0;
    puVar9[2] = 0;
    *puVar9 = 0;
                    /* catch() { ... } // from try @ 00498fb4 with catch @ 00499070 */
                    /* catch() { ... } // from try @ 00498f74 with catch @ 00499074 */
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
                    /* try { // try from 00499090 to 0059913f has its CatchHandler @ 00499090
                       catch() { ... } // from try @ 00499090 with catch @ 00499090
                       catch() { ... } // from try @ 004991f8 with catch @ 00499090 */
    if (((byte)local_c8[0] & 1) != 0) {
      operator_delete(local_b8);
    }
    pcVar4 = local_60;
    uVar6 = local_70;
    pcVar2 = (char *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      pcVar2 = local_60;
    }
    __s = popen(pcVar2,"w");
    if (__s == (FILE *)0x0) {
      if ((param_4 & 1) == 0) {
        fprintf(_stderr,"Unable to send mail to %s\n",param_1);
        goto joined_r0x004992d0;
      }
      local_90 = 0;
                    /* try { // try from 0049915c to 0059915f has its CatchHandler @ 0049924c */
                    /* try { // try from 00499164 to 0059916b has its CatchHandler @ 00499250 */
      google::LogMessage::Init((char *)&local_90,0x22501c,0x6c9,(_func_void *)0x2);
      pbVar7 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                         ((basic_ostream *)(uStack_88 + 0x7538),"Unable to send mail to ",0x17);
      sVar8 = strlen(param_1);
                    /* try { // try from 004991a0 to 005991f7 has its CatchHandler @ 00499248 */
      std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                (pbVar7,param_1,sVar8);
      google::LogMessage::~LogMessage((LogMessage *)&local_90);
joined_r0x004991b0:
      uVar10 = (uint)param_1;
    }
    else {
      if (param_3 != (char *)0x0) {
        sVar8 = strlen(param_3);
        fwrite(param_3,1,sVar8,__s);
      }
      iVar5 = pclose(__s);
      __stream = _stderr;
      if (iVar5 == -1) {
        if ((param_4 & 1) == 0) {
          auVar11 = __errno();
                    /* try { // try from 004992f0 to 005992f7 has its CatchHandler @ 0049936c */
          google::StrError((google *)(ulong)*auVar11._0_8_,auVar11._8_4_);
          pcVar2 = (char *)((ulong)&local_90 | 1);
          if ((local_90 & 1) != 0) {
            pcVar2 = local_80;
          }
                    /* try { // try from 00499314 to 0059931f has its CatchHandler @ 0049935c */
          fprintf(__stream,"Problems sending mail to %s: %s\n",param_1,pcVar2);
                    /* try { // try from 00499320 to 00599387 has its CatchHandler @ 004992a4 */
          if ((local_90 & 1) != 0) {
            operator_delete(local_80);
          }
        }
        else {
          local_b0 = 0;
          google::LogMessage::Init((char *)&local_b0,0x22501c,0x6bf,(_func_void *)0x2);
                    /* try { // try from 004991f8 to 0059926b has its CatchHandler @ 00499090 */
          pbVar7 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                             ((basic_ostream *)(uStack_a8 + 0x7538),"Problems sending mail to ",0x19
                             );
          sVar8 = strlen(param_1);
          pbVar7 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                             (pbVar7,param_1,sVar8);
          pbVar7 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                             (pbVar7,": ",2);
          auVar11 = __errno();
          google::StrError((google *)(ulong)*auVar11._0_8_,auVar11._8_4_);
                    /* catch() { ... } // from try @ 00499140 with catch @ 00499248
                       catch() { ... } // from try @ 004991a0 with catch @ 00499248 */
                    /* catch() { ... } // from try @ 0049915c with catch @ 0049924c */
                    /* catch() { ... } // from try @ 00499164 with catch @ 00499250 */
          uVar1 = local_90 >> 1 & 0x7f;
          pcVar2 = (char *)((ulong)&local_90 | 1);
          if ((local_90 & 1) != 0) {
            uVar1 = uStack_88;
            pcVar2 = local_80;
          }
          std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                    (pbVar7,pcVar2,uVar1);
          if ((local_90 & 1) != 0) {
            operator_delete(local_80);
          }
          google::LogMessage::~LogMessage((LogMessage *)&local_b0);
        }
        param_1 = (char *)0x0;
        goto joined_r0x004991b0;
      }
      param_1 = (char *)0x1;
joined_r0x004992d0:
      uVar10 = (uint)param_1;
    }
    if ((uVar6 & 1) != 0) {
      operator_delete(pcVar4);
    }
    if (__s != (FILE *)0x0) goto LAB_00499114;
  }
  uVar10 = 0;
LAB_00499114:
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 00499140 to 00599147 has its CatchHandler @ 00499248 */
    return uVar10 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004994f0  FUN_004994f0  size=392

void FUN_004994f0(long param_1)

{
  void *pvVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  char *__file;
  long lVar6;
  undefined1 auStack_120 [128];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a0 [8];
  ulong local_98;
  void *local_90;
  char *local_88 [4];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_002d2414();
  __file = getenv("TEST_TMPDIR");
  local_88[0] = __file;
                    /* try { // try from 00499540 to 00599543 has its CatchHandler @ 004998f4 */
  local_88[1] = getenv("TMPDIR");
  local_88[2] = getenv("TMP");
                    /* try { // try from 00499558 to 0059955f has its CatchHandler @ 004998f0 */
  lVar6 = 8;
  local_88[3] = "/tmp";
  do {
    if (__file != (char *)0x0) {
      FUN_002ca5f0(local_a0,__file);
                    /* try { // try from 0049958c to 00599593 has its CatchHandler @ 004998fc */
      pvVar1 = (void *)((ulong)local_a0 | 1);
      uVar3 = (ulong)((byte)local_a0[0] >> 1);
      if (((byte)local_a0[0] & 1) != 0) {
        pvVar1 = local_90;
        uVar3 = local_98;
      }
      if (*(char *)((long)pvVar1 + (uVar3 - 1)) != '/') {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(local_a0,"/");
      }
      this = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (param_1 + 8);
                    /* try { // try from 004995c0 to 005995f7 has its CatchHandler @ 00499900 */
      if (this == *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                    **)(param_1 + 0x10)) {
        FUN_002d2738(param_1,local_a0);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(this,(basic_string *)local_a0);
        *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
         (param_1 + 8) = this + 0x18;
      }
      iVar5 = stat(__file,(stat *)auStack_120);
      if ((iVar5 == 0) && ((auStack_120._16_4_ & 0xf000) == 0x4000)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      if (((byte)local_a0[0] & 1) != 0) {
                    /* try { // try from 00499620 to 00599717 has its CatchHandler @ 004998f4 */
        operator_delete(local_90);
      }
      if (!bVar4) {
LAB_00499644:
        if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
    }
    if (lVar6 == 0x20) goto LAB_00499644;
    __file = *(char **)((long)local_88 + lVar6);
    lVar6 = lVar6 + 8;
  } while( true );
}


// ==== 004e8980  logic_error  size=116

/* std::logic_error::logic_error(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall std::logic_error::logic_error(logic_error *this,basic_string *param_1)

{
  size_t sVar1;
  size_t *psVar2;
  basic_string *__s;
  
  *(undefined ***)this = &PTR__logic_error_00522350;
  __s = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __s = param_1 + 1;
  }
  sVar1 = strlen((char *)__s);
  psVar2 = operator_new(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,__s,sVar1 + 1);
  *(size_t **)(this + 8) = psVar2 + 3;
  return;
}


// ==== 004e8a08  logic_error  size=104

/* std::logic_error::logic_error(char const*) */

void __thiscall std::logic_error::logic_error(logic_error *this,char *param_1)

{
  size_t sVar1;
  size_t *psVar2;
  
  *(undefined ***)this = &PTR__logic_error_00522350;
  sVar1 = strlen(param_1);
  psVar2 = operator_new(sVar1 + 0x19);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,param_1,sVar1 + 1);
  *(size_t **)(this + 8) = psVar2 + 3;
  return;
}


// ==== 004e8a84  logic_error  size=48

/* std::logic_error::logic_error(std::logic_error const&) */

void __thiscall std::logic_error::logic_error(logic_error *this,logic_error *param_1)

{
  long lVar1;
  
  *(undefined ***)this = &PTR__logic_error_00522350;
  lVar1 = *(long *)(param_1 + 8);
  *(long *)(this + 8) = lVar1;
  FUN_00506140(1,lVar1 + -8);
                    /* catch() { ... } // from try @ 004e8b48 with catch @ 004e8ab0 */
  return;
}


// ==== 0045daf8  makeConversionError  size=440

/* folly::makeConversionError(folly::ConversionCode, folly::Range<char const*>) */

void folly::makeConversionError
               (runtime_error *param_1,runtime_error param_2,char *param_3,char *param_4)

{
  char cVar1;
  long lVar2;
  size_t __n;
  char *__s;
  void *__dest;
  ulong uVar3;
  ulong local_80;
  size_t local_78;
  void *local_70;
  long local_68;
  
                    /* try { // try from 0045db04 to 0055db97 has its CatchHandler @ 0045da9c */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((param_2 == (runtime_error)0x1) && (param_3 == param_4)) {
                    /* catch() { ... } // from try @ 0045daec with catch @ 0045db5c */
    std::runtime_error::runtime_error(param_1,"Empty input string");
    param_1[0x10] = (runtime_error)0x1;
    *(undefined ***)param_1 = &PTR__runtime_error_00509d08;
    goto LAB_0045dc74;
  }
  __s = (&PTR_s_Success_005192e0)[(ulong)(byte)param_2 * 2];
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
                    /* try { // try from 0045db98 to 0055dbdf has its CatchHandler @ 0045db98
                       catch() { ... } // from try @ 0045db98 with catch @ 0045db98
                       catch() { ... } // from try @ 0045dbe8 with catch @ 0045db98
                       catch() { ... } // from try @ 0045dc74 with catch @ 0045db98
                       catch() { ... } // from try @ 0045dd08 with catch @ 0045db98
                       catch() { ... } // from try @ 0045dd64 with catch @ 0045db98
                       catch() { ... } // from try @ 0045ddc4 with catch @ 0045db98
                       catch() { ... } // from try @ 0045de20 with catch @ 0045db98
                       catch() { ... } // from try @ 0045deb4 with catch @ 0045db98
                       catch() { ... } // from try @ 0045df2c with catch @ 0045db98 */
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_0045dbd4;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar3);
    local_80 = uVar3 | 1;
    local_78 = __n;
    local_70 = __dest;
LAB_0045dbd4:
                    /* try { // try from 0045dbe0 to 0055dbe7 has its CatchHandler @ 0045e00c */
    memcpy(__dest,__s,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0045dbe8 to 0055dc47 has its CatchHandler @ 0045db98 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_80
         ,": ");
  cVar1 = (&DAT_005192e8)[(ulong)(byte)param_2 * 0x10];
  if (cVar1 != '\0') {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_80,1,'\"');
  }
  if (param_3 != param_4) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_80,param_3,(long)param_4 - (long)param_3);
  }
  if (cVar1 != '\0') {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_80,1,'\"');
  }
                    /* try { // try from 0045dc48 to 0055dc57 has its CatchHandler @ 0045dffc */
  std::runtime_error::runtime_error(param_1,(basic_string *)&local_80);
  param_1[0x10] = param_2;
  *(undefined ***)param_1 = &PTR__runtime_error_00509d08;
                    /* try { // try from 0045dc68 to 0055dc73 has its CatchHandler @ 0045dfb4 */
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_0045dc74:
                    /* try { // try from 0045dc74 to 0055dcff has its CatchHandler @ 0045db98 */
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


