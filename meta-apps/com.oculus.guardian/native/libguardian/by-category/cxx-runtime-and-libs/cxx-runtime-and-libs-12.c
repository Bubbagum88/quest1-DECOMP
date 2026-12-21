// cxx-runtime-and-libs part 12 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0046def0  calcRPCHash<mr::MrSetJsonConfigRequest,MrResult>  [symbol]
//   004745ec  calcRPCHash<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>  [symbol]
//   00474f04  calcRPCHash<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>  [symbol]
//   0047581c  calcRPCHash<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>  [symbol]
//   00439048  callWithKeyAndPairArgs<folly::dynamic,folly::dynamic,folly::f14::detail::F14BasicMap<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>::emplace<int,decltype(nullptr)>(int&&,decltype(nullptr)&&)::{lambda(auto:1&,(auto:2&&)...)#1},int,int&&,decltype(nullptr)&&,0>  [symbol]
//   00442f18  canBlock  [symbol]
//   00442f5c  canBlock  [symbol]
//   00442f20  canTimeOut  [symbol]
//   00442f64  canTimeOut  [symbol]
//   00440e4c  check_fail_<false>  [symbol]
//   004da044  classic  [symbol]
//   004dc6dc  classic_table  [symbol]
//   00442644  cleanupTokenlessSharedDeferred  [symbol]
//   00453b44  clear  [symbol]
//   0047d58c  clear  [symbol]
//   00487b2c  clear  [symbol]
//   004bcc1c  clear  [symbol]
//   004c7c00  close  [symbol]
//   00459528  codePointToUtf8  [symbol]
//   004dd798  codecvt  [symbol]
//   004dd7e0  codecvt  [symbol]
//   004dbbf4  collate_byname  [symbol]
//   004dbd14  collate_byname  [symbol]
//   004dc158  collate_byname  [symbol]
//   004dc22c  collate_byname  [symbol]
//   004a0f60  compare  [symbol]
//   004ea208  compare  [symbol]
//   004ea248  compare  [symbol]
//   004ea2c4  compare  [symbol]
//   004ea43c  compare  [symbol]
//   004ebed0  compare  [symbol]
//   004ebf10  compare  [symbol]
//   004ebf90  compare  [symbol]
//   004ec11c  compare  [symbol]
//   0040af90  compute  [symbol]
//   00440714  convertTo<long,double>  [symbol]
//   004e9bb8  copy  [symbol]
//   004eb834  copy  [symbol]
//   004efe60  copy  [symbol]
//   004bcd08  copyfmt  [symbol]
//   004bd264  copyfmt  [symbol]
//   004bd2f0  copyfmt  [symbol]
//   004a8bb4  count  [symbol]
//   004a8f84  count  [symbol]
//   004a9364  count  [symbol]
//   004844dc  createXrApiHelper  [symbol]
//   004844e4  createXrApiHelper  [symbol]
//   004c92c0  current_exception  [symbol]
//   004e7e70  declare_no_pointers  [symbol]
//   004e7e6c  declare_reachable  [symbol]
//   00443040  deferredReader  [symbol]
//   0044dfa4  degenerateGetcpu  [symbol]
//   00427e68  deque  [symbol]
//   00451c10  destroy  [symbol]
//   0046a8ec  destroy  [symbol]
//   0046a8f0  destroy_deallocate  [symbol]
//   004ef538  detach  [symbol]
//   0045a70c  digits_to<char>  [symbol]
//   0045b46c  digits_to<int>  [symbol]
//   0045b984  digits_to<long>  [symbol]
//   0045be94  digits_to<long_long>  [symbol]
//   0045af30  digits_to<short>  [symbol]
//   0045a9f0  digits_to<signed_char>  [symbol]
//   0045acd4  digits_to<unsigned_char>  [symbol]
//   0045b73c  digits_to<unsigned_int>  [symbol]
//   0045bc50  digits_to<unsigned_long>  [symbol]
//   0045c160  digits_to<unsigned_long_long>  [symbol]
//   0045b214  digits_to<unsigned_short>  [symbol]
//   004a0ef4  divmod_assign  [symbol]
//   00442f30  doWait  [symbol]
//   00442f74  doWait  [symbol]
//   004dd778  do_always_noconv  [symbol]
//   004ddedc  do_always_noconv  [symbol]
//   004de580  do_always_noconv  [symbol]
//   004de88c  do_always_noconv  [symbol]
//   004ded2c  do_always_noconv  [symbol]
//   004df038  do_always_noconv  [symbol]
//   004df13c  do_always_noconv  [symbol]
//   004df3ec  do_always_noconv  [symbol]
//   004df654  do_always_noconv  [symbol]
//   004df9a4  do_always_noconv  [symbol]
//   004dfdf0  do_always_noconv  [symbol]
//   004e0054  do_always_noconv  [symbol]
//   004e0244  do_always_noconv  [symbol]
//   004e03d4  do_always_noconv  [symbol]
//   004e04ec  do_always_noconv  [symbol]
//   004e0a88  do_always_noconv  [symbol]
//   004e0ba0  do_always_noconv  [symbol]
//   004e0cb8  do_always_noconv  [symbol]
//   004d9168  do_close  [symbol]
//   004d9180  do_close  [symbol]
//   004c937c  do_compare  [symbol]
//   004c94bc  do_compare  [symbol]
//   004dbe04  do_compare  [symbol]
//   004dc31c  do_compare  [symbol]
//   004d4bac  do_curr_symbol  [symbol]
//   004d4c10  do_curr_symbol  [symbol]
//   004d4c74  do_curr_symbol  [symbol]
//   004d4cf8  do_curr_symbol  [symbol]
//   004d4d7c  do_curr_symbol  [symbol]
//   004d4dd4  do_curr_symbol  [symbol]
//   004d4e2c  do_curr_symbol  [symbol]
//   004d4e84  do_curr_symbol  [symbol]
//   004d1e0c  do_date_order  [symbol]
//   004d32a8  do_date_order  [symbol]
//   004d4b90  do_decimal_point  [symbol]
//   004d4bf4  do_decimal_point  [symbol]
//   004d4c58  do_decimal_point  [symbol]
//   004d4cdc  do_decimal_point  [symbol]
//   004d4d60  do_decimal_point  [symbol]
//   004d4db8  do_decimal_point  [symbol]
//   004d4e10  do_decimal_point  [symbol]
//   004d4e68  do_decimal_point  [symbol]
//   004e0e40  do_decimal_point  [symbol]
//   004e0e48  do_decimal_point  [symbol]
//   004dd770  do_encoding  [symbol]
//   004dde40  do_encoding  [symbol]
//   004de578  do_encoding  [symbol]
//   004de884  do_encoding  [symbol]
//   004ded24  do_encoding  [symbol]
//   004df030  do_encoding  [symbol]
//   004df134  do_encoding  [symbol]
//   004df3e4  do_encoding  [symbol]
//   004df64c  do_encoding  [symbol]
//   004df99c  do_encoding  [symbol]
//   004dfde8  do_encoding  [symbol]
//   004e004c  do_encoding  [symbol]
//   004e023c  do_encoding  [symbol]
//   004e03cc  do_encoding  [symbol]
//   004e04e4  do_encoding  [symbol]
//   004e0a80  do_encoding  [symbol]
//   004e0b98  do_encoding  [symbol]
//   004e0cb0  do_encoding  [symbol]
//   004e0f2c  do_falsename  [symbol]
//   004e0f3c  do_falsename  [symbol]
//   004d4bd4  do_frac_digits  [symbol]
//   004d4c38  do_frac_digits  [symbol]
//   004d4cbc  do_frac_digits  [symbol]
//   004d4d40  do_frac_digits  [symbol]
//   004d4da0  do_frac_digits  [symbol]
//   004d4df8  do_frac_digits  [symbol]
//   004d4e50  do_frac_digits  [symbol]
//   004d4ea8  do_frac_digits  [symbol]
//   004c95e0  do_get  [symbol]
//   004c9b20  do_get  [symbol]
//   004c9e08  do_get  [symbol]
//   004ca0f0  do_get  [symbol]
//   004ca3d8  do_get  [symbol]
//   004ca6c0  do_get  [symbol]
//   004ca9a8  do_get  [symbol]
//   004cac90  do_get  [symbol]
//   004caf64  do_get  [symbol]
//   004cb238  do_get  [symbol]

// ==== 0046def0  calcRPCHash<mr::MrSetJsonConfigRequest,MrResult>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrSetJsonConfigRequest, MrResult>(char const*) */

uint reflect::calcRPCHash<mr::MrSetJsonConfigRequest,MrResult>(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = mr::MrSetJsonConfigRequest::GetTypeInfo();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = TypeInfoMgr<MrResult>::GetTypeInfo();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 004745ec  calcRPCHash<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrTriangleMeshCreateRequest, mr::MrGenericIpcResponse>(char
   const*) */

uint reflect::calcRPCHash<mr::MrTriangleMeshCreateRequest,mr::MrGenericIpcResponse>(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
                    /* try { // try from 004745f4 to 005746fb has its CatchHandler @ 00474414 */
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = mr::MrTriangleMeshCreateRequest::GetTypeInfo();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = mr::MrGenericIpcResponse::GetTypeInfo();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 00474f04  calcRPCHash<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrTriangleMeshImmutableCreateRequest_Client,
   mr::MrGenericIpcResponse>(char const*) */

uint reflect::calcRPCHash<mr::MrTriangleMeshImmutableCreateRequest_Client,mr::MrGenericIpcResponse>
               (char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = mr::MrTriangleMeshImmutableCreateRequest_Client::GetTypeInfo();
                    /* try { // try from 00474f38 to 00574f4b has its CatchHandler @ 00475720 */
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = mr::MrGenericIpcResponse::GetTypeInfo();
                    /* try { // try from 00474f4c to 00574f77 has its CatchHandler @ 004746fc */
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 0047581c  calcRPCHash<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>  size=84

/* unsigned int reflect::calcRPCHash<mr::MrTriangleMeshUpdateDataRequest_Client, MrResult>(char
   const*) */

uint reflect::calcRPCHash<mr::MrTriangleMeshUpdateDataRequest_Client,MrResult>(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = mr::MrTriangleMeshUpdateDataRequest_Client::GetTypeInfo();
                    /* try { // try from 00475850 to 005758b7 has its CatchHandler @ 00475850
                       catch() { ... } // from try @ 00475850 with catch @ 00475850
                       catch() { ... } // from try @ 004758d0 with catch @ 00475850 */
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = TypeInfoMgr<MrResult>::GetTypeInfo();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}


// ==== 00439048  callWithKeyAndPairArgs<folly::dynamic,folly::dynamic,folly::f14::detail::F14BasicMap<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>::emplace<int,decltype(nullptr)>(int&&,decltype(nullptr)&&)::{lambda(auto:1&,(auto:2&&)...)#1},int,int&&,decltype(nullptr)&&,0>  size=140

/* auto folly::detail::callWithKeyAndPairArgs<folly::dynamic, folly::dynamic,
   folly::f14::detail::F14BasicMap<folly::dynamic, folly::dynamic, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic const,
   folly::dynamic> > >::emplace<int, decltype(nullptr)>(int&&,
   decltype(nullptr)&&)::{lambda(auto:1&, (auto:2&&)...)#1}, int, int&&, decltype(nullptr)&&,
   0>(folly::f14::detail::F14BasicMap<folly::dynamic, folly::dynamic, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic const,
   folly::dynamic> > >::emplace<int, decltype(nullptr)>(int&&,
   decltype(nullptr)&&)::{lambda(auto:1&, (auto:2&&)...)#1}&&, int const&,
   std::__ndk1::tuple<int&&>&&, std::__ndk1::tuple<decltype(nullptr)&&>&&) */

void folly::detail::
     callWithKeyAndPairArgs<folly::dynamic,folly::dynamic,folly::f14::detail::F14BasicMap<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>::emplace<int,decltype(nullptr)>(int&&,decltype(nullptr)&&)::_lambda(auto:1&,(auto:2&&)___)_1_,int,int&&,decltype(nullptr)&&,0>
               (_lambda_auto_1___auto_2________1_ *param_1,int *param_2,tuple *param_3,
               tuple *param_4)

{
  long lVar1;
  ulong uVar2;
  int *piVar3;
  _func_decltype_nullptr **pp_Var4;
  __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
  *this;
  undefined1 auVar5 [16];
  long local_58 [3];
  char local_40;
  long local_38;
  
                    /* try { // try from 0043904c to 0053905b has its CatchHandler @ 00439520 */
                    /* try { // try from 0043905c to 0053912f has its CatchHandler @ 00438dd8 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this = *(__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
           **)param_1;
  piVar3 = *(int **)param_3;
  pp_Var4 = *(_func_decltype_nullptr ***)param_4;
  FUN_002e5fd4(local_58,this);
  if ((local_40 == '\0') || (local_58[0] == 0)) {
    auVar5 = std::__ndk1::
             __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
             ::__emplace_unique_impl<int,decltype(nullptr)>(this,piVar3,pp_Var4);
    local_58[0] = auVar5._0_8_;
    uVar2 = auVar5._8_8_ & 0xff;
  }
  else {
    uVar2 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_58[0],uVar2);
}


// ==== 00442f18  canBlock  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::canBlock() */

undefined8
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::
canBlock(void)

{
  return 1;
}


// ==== 00442f5c  canBlock  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::canBlock() */

undefined8
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
canBlock(void)

{
  return 0;
}


// ==== 00442f20  canTimeOut  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::canTimeOut() */

undefined8
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::
canTimeOut(void)

{
  return 0;
}


// ==== 00442f64  canTimeOut  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::canTimeOut() */

undefined8
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
canTimeOut(void)

{
  return 1;
}


// ==== 00440e4c  check_fail_<false>  size=48

/* void folly::detail::lock_base<folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>, folly::detail::lock_policy_upgrade>::check_fail_<false>() */

void __thiscall
folly::detail::
lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
::check_fail_<false>
          (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
           *this)

{
  undefined4 uVar1;
  
  if (*(long *)this == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0x23;
    if (this[8] ==
        (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
         )0x0) {
      uVar1 = 1;
    }
  }
  FUN_0043fa14(uVar1);
                    /* WARNING: Subroutine does not return */
  throw_exception_<std::__ndk1::system_error,std::__ndk1::error_code>();
}


// ==== 004da044  classic  size=116

/* std::__ndk1::locale::classic() */

undefined8 * std::__ndk1::locale::classic(void)

{
  int iVar1;
  
  if (((DAT_00564370 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00564370), iVar1 != 0)) {
    FUN_004d922c(&DAT_00564fd0,1);
    DAT_00564360 = &DAT_00564fd0;
    DAT_00564368 = &DAT_00564360;
    __cxa_guard_release(&DAT_00564370);
  }
  return DAT_00564368;
}


// ==== 004dc6dc  classic_table  size=12

/* std::__ndk1::ctype<char>::classic_table() */

undefined * std::__ndk1::ctype<char>::classic_table(void)

{
                    /* catch() { ... } // from try @ 004dc554 with catch @ 004dc6dc */
  return &DAT_0025b078;
}


// ==== 00442644  cleanupTokenlessSharedDeferred  size=144

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::cleanupTokenlessSharedDeferred(unsigned int&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
cleanupTokenlessSharedDeferred
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar1 = shared_mutex_detail::getMaxDeferredReaders()::cache;
  if ((shared_mutex_detail::getMaxDeferredReaders()::cache != 0) ||
     (uVar1 = shared_mutex_detail::getMaxDeferredReadersSlow
                        ((relaxed_atomic *)&shared_mutex_detail::getMaxDeferredReaders()::cache),
     uVar1 != 0)) {
    uVar3 = 0;
    uVar2 = (ulong)uVar1;
    do {
      if ((&deferredReaders)[uVar3 & 0xfffffffc] == ((ulong)this | 1)) {
        (&deferredReaders)[uVar3 & 0xfffffffc] = 0;
        uVar1 = *param_1;
        *param_1 = uVar1 + 0x800;
        if (0xfffff7ff < uVar1) {
          return;
        }
      }
      uVar2 = uVar2 - 1;
      uVar3 = uVar3 + 4;
    } while (uVar2 != 0);
  }
  return;
}


// ==== 00453b44  clear  size=84

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>,
   std::__ndk1::__unordered_map_hasher<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, true>, std::__ndk1::__unordered_map_equal<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicKeyEqual,
   folly::detail::DynamicHasher, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic> >
   >::clear() */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
::clear(__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
        *this)

{
  long lVar1;
  long lVar2;
  
  if (*(long *)(this + 0x18) != 0) {
    __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
    lVar1 = *(long *)(this + 8);
    *(undefined8 *)(this + 0x10) = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*(long *)this + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


// ==== 0047d58c  clear  size=100

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, std::__ndk1::__unordered_map_hasher<int,
   std::__ndk1::__hash_value_type<int, reflect::TypeInfo_ChainedStructDerived*>,
   std::__ndk1::hash<int>, std::__ndk1::equal_to<int>, true>,
   std::__ndk1::__unordered_map_equal<int, std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, std::__ndk1::equal_to<int>, std::__ndk1::hash<int>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*> > >::clear() */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
::clear(__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
        *this)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  if (*(long *)(this + 0x18) != 0) {
    puVar1 = *(void **)(this + 0x10);
    while (puVar1 != (void *)0x0) {
      pvVar4 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar4;
    }
    lVar2 = *(long *)(this + 8);
    *(undefined8 *)(this + 0x10) = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*(long *)this + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


// ==== 00487b2c  clear  size=116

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
  *p_Var2;
  __list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
  *p_Var3;
  
  if (*(long *)(this + 0x10) != 0) {
    lVar1 = *(long *)this;
    p_Var2 = *(__list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
               **)(this + 8);
    *(undefined8 *)(*(long *)p_Var2 + 8) = *(undefined8 *)(lVar1 + 8);
    **(undefined8 **)(lVar1 + 8) = *(undefined8 *)p_Var2;
    *(undefined8 *)(this + 0x10) = 0;
    while (p_Var2 != this) {
      p_Var3 = *(__list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
                 **)(p_Var2 + 8);
      shared_ptr<OVR::JSON>::~shared_ptr((shared_ptr<OVR::JSON> *)(p_Var2 + 0x10));
      operator_delete(p_Var2);
      p_Var2 = p_Var3;
    }
  }
  return;
}


// ==== 004bcc1c  clear  size=56

/* std::__ndk1::ios_base::clear(unsigned int) */

void __thiscall std::__ndk1::ios_base::clear(ios_base *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = *(long *)(this + 0x28) == 0 | param_1;
  *(uint *)(this + 0x20) = uVar1;
  if ((*(uint *)(this + 0x24) & uVar1) == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004bcc54("ios_base::clear");
}


// ==== 004c7c00  close  size=100

/* std::__ndk1::basic_filebuf<char, std::__ndk1::char_traits<char> >::close() */

basic_filebuf<char,std::__ndk1::char_traits<char>> * __thiscall
std::__ndk1::basic_filebuf<char,std::__ndk1::char_traits<char>>::close
          (basic_filebuf<char,std::__ndk1::char_traits<char>> *this)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  basic_filebuf<char,std::__ndk1::char_traits<char>> *pbVar3;
  
  __stream = *(FILE **)(this + 0x78);
  pbVar3 = (basic_filebuf<char,std::__ndk1::char_traits<char>> *)0x0;
  if (__stream != (FILE *)0x0) {
    iVar1 = (**(code **)(*(long *)this + 0x30))();
    iVar2 = fclose(__stream);
    *(undefined8 *)(this + 0x78) = 0;
    pbVar3 = this;
    if (iVar2 != 0 || iVar1 != 0) {
      pbVar3 = (basic_filebuf<char,std::__ndk1::char_traits<char>> *)0x0;
    }
    (**(code **)(*(long *)this + 0x18))(this,0,0);
  }
  return pbVar3;
}


// ==== 00459528  codePointToUtf8  size=360

/* folly::codePointToUtf8(char32_t) */

void __thiscall folly::codePointToUtf8(folly *this,wchar32 param_1)

{
  long lVar1;
  uint uVar2;
  byte *in_x8;
  byte bVar3;
  long lVar4;
  undefined8 uVar5;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  long local_18;
  
  uVar2 = (uint)this;
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  in_x8[0] = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  in_x8[3] = 0;
  in_x8[4] = 0;
  in_x8[5] = 0;
  in_x8[6] = 0;
  in_x8[7] = 0;
  in_x8[8] = 0;
  in_x8[9] = 0;
  in_x8[10] = 0;
  in_x8[0xb] = 0;
  in_x8[0xc] = 0;
  in_x8[0xd] = 0;
  in_x8[0xe] = 0;
  in_x8[0xf] = 0;
  in_x8[0x10] = 0;
  in_x8[0x11] = 0;
  in_x8[0x12] = 0;
  in_x8[0x13] = 0;
  in_x8[0x14] = 0;
  in_x8[0x15] = 0;
  in_x8[0x16] = 0;
  in_x8[0x17] = 0;
  bVar3 = (byte)this;
  if (uVar2 < 0x80) {
    in_x8[1] = bVar3;
    in_x8[2] = 0;
    bVar3 = 2;
  }
  else {
    if (uVar2 < 0x800) {
      in_x8[3] = 0;
      in_x8[1] = (byte)(uVar2 >> 6) | 0xc0;
      in_x8[2] = bVar3 & 0x3f | 0x80;
      *in_x8 = 4;
      goto LAB_00459670;
    }
    if (uVar2 >> 0x10 == 0) {
      local_1a = bVar3 & 0x3f | 0x80;
      local_1b = (byte)(uVar2 >> 6) & 0x3f | 0x80;
      local_1c = (byte)(uVar2 >> 0xc) | 0xe0;
      in_x8[1] = local_1c;
      in_x8[2] = local_1b;
      in_x8[3] = local_1a;
      in_x8[4] = 0;
      if ((*in_x8 & 1) != 0) {
        uVar5 = 3;
LAB_0045966c:
        *(undefined8 *)(in_x8 + 8) = uVar5;
        goto LAB_00459670;
      }
      bVar3 = 6;
    }
    else {
      if (0x10 < uVar2 >> 0x10) goto LAB_00459670;
      local_1f = (byte)(uVar2 >> 0xc) & 0x3f | 0x80;
      lVar4 = 0;
      local_1e = (byte)(uVar2 >> 6) & 0x3f | 0x80;
      local_1d = bVar3 & 0x3f | 0x80;
      local_20 = (byte)(uVar2 >> 0x12) | 0xf0;
      in_x8[2] = local_1f;
      in_x8[1] = local_20;
      do {
        in_x8[lVar4 + 3] = *(byte *)(((ulong)&local_20 | 2) + lVar4);
        lVar4 = lVar4 + 1;
      } while (lVar4 != 2);
      in_x8[5] = 0;
      if ((*in_x8 & 1) != 0) {
        uVar5 = 4;
        goto LAB_0045966c;
      }
      bVar3 = 8;
    }
  }
  *in_x8 = bVar3;
LAB_00459670:
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2,param_1);
}


// ==== 004dd798  codecvt  size=52

/* std::__ndk1::codecvt<wchar_t, char, mbstate_t>::codecvt(unsigned long) */

void __thiscall
std::__ndk1::codecvt<wchar_t,char,mbstate_t>::codecvt
          (codecvt<wchar_t,char,mbstate_t> *this,ulong param_1)

{
  undefined8 uVar1;
  
  *(undefined ***)this = &PTR__codecvt_0051ccd0;
  *(ulong *)(this + 8) = param_1 - 1;
  uVar1 = __cloc();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004dd6cc with catch @ 004dd7bc
                        */
  *(undefined8 *)(this + 0x10) = uVar1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004dd68c with catch @ 004dd7c0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004dd64c with catch @ 004dd7c4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004dd60c with catch @ 004dd7c8
                        */
  return;
}


// ==== 004dd7e0  codecvt  size=200

/* std::__ndk1::codecvt<wchar_t, char, mbstate_t>::codecvt(char const*, unsigned long) */

void __thiscall
std::__ndk1::codecvt<wchar_t,char,mbstate_t>::codecvt
          (codecvt<wchar_t,char,mbstate_t> *this,char *param_1,ulong param_2)

{
  __locale_t p_Var1;
  ulong *puVar2;
  undefined8 uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_58 [16];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  *(undefined ***)this = &PTR__codecvt_0051ccd0;
  *(ulong *)(this + 8) = param_2 - 1;
  p_Var1 = newlocale(0x1fbf,param_1,(__locale_t)0x0);
  *(__locale_t *)(this + 0x10) = p_Var1;
  if (p_Var1 != (__locale_t)0x0) {
    return;
  }
  FUN_002ca5f0(local_58,param_1);
                    /* try { // try from 004dd83c to 005dd8ef has its CatchHandler @ 004dd83c
                       catch(type#1 @ 00000000) { ... } // from try @ 004dd83c with catch @ 004dd83c
                       catch(type#1 @ 00000000) { ... } // from try @ 004dda10 with catch @ 004dd83c
                       catch(type#1 @ 00000000) { ... } // from try @ 004ddafc with catch @ 004dd83c
                        */
  puVar2 = (ulong *)basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    insert(local_58,0,
                           "codecvt_byname<wchar_t, char, mbstate_t>::codecvt_byname failed to construct for "
                          );
  local_30 = (void *)puVar2[2];
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  uVar3 = FUN_004dbcc8(&local_40);
  if ((local_40 & 1) != 0) {
    operator_delete(local_30);
  }
  if (((byte)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  __shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}


// ==== 004dbbf4  collate_byname  size=200

/* std::__ndk1::collate_byname<char>::collate_byname(char const*, unsigned long) */

void __thiscall
std::__ndk1::collate_byname<char>::collate_byname
          (collate_byname<char> *this,char *param_1,ulong param_2)

{
  __locale_t p_Var1;
  ulong *puVar2;
  undefined8 uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_58 [16];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  *(undefined ***)this = &PTR__collate_byname_0051caf8;
  *(ulong *)(this + 8) = param_2 - 1;
                    /* catch() { ... } // from try @ 004db0b4 with catch @ 004dbc20 */
  p_Var1 = newlocale(0x1fbf,param_1,(__locale_t)0x0);
  *(__locale_t *)(this + 0x10) = p_Var1;
  if (p_Var1 != (__locale_t)0x0) {
    return;
  }
  FUN_002ca5f0(local_58,param_1);
  puVar2 = (ulong *)basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    insert(local_58,0,
                           "collate_byname<char>::collate_byname failed to construct for ");
                    /* catch() { ... } // from try @ 004db01c with catch @ 004dbc60 */
  local_30 = (void *)puVar2[2];
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  uVar3 = FUN_004dbcc8(&local_40);
  if ((local_40 & 1) != 0) {
    operator_delete(local_30);
  }
                    /* catch() { ... } // from try @ 004daf7c with catch @ 004dbca0 */
  if (((byte)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  __shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}


// ==== 004dbd14  collate_byname  size=160

/* std::__ndk1::collate_byname<char>::collate_byname(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned long) */

void __thiscall
std::__ndk1::collate_byname<char>::collate_byname
          (collate_byname<char> *this,basic_string *param_1,ulong param_2)

{
  __locale_t p_Var1;
  undefined8 uVar2;
  basic_string *pbVar3;
  basic_string *__locale;
  byte local_38 [16];
  void *local_28;
  
                    /* catch() { ... } // from try @ 004dad9c with catch @ 004dbd38 */
  *(undefined ***)this = &PTR__collate_byname_0051caf8;
  *(ulong *)(this + 8) = param_2 - 1;
                    /* catch() { ... } // from try @ 004dad60 with catch @ 004dbd40 */
  __locale = *(basic_string **)(param_1 + 0x10);
                    /* catch() { ... } // from try @ 004dad1c with catch @ 004dbd48 */
  if (((byte)*param_1 & 1) == 0) {
    __locale = param_1 + 1;
  }
                    /* catch() { ... } // from try @ 004dace0 with catch @ 004dbd50 */
  pbVar3 = (basic_string *)0x0;
  p_Var1 = newlocale(0x1fbf,(char *)__locale,(__locale_t)0x0);
                    /* catch() { ... } // from try @ 004db824 with catch @ 004dbd58 */
  *(__locale_t *)(this + 0x10) = p_Var1;
                    /* catch() { ... } // from try @ 004db7d4 with catch @ 004dbd5c */
  if (p_Var1 != (__locale_t)0x0) {
                    /* catch() { ... } // from try @ 004db784 with catch @ 004dbd60 */
    return;
  }
  operator+((__ndk1 *)"collate_byname<char>::collate_byname failed to construct for ",
            (char *)param_1,pbVar3);
  uVar2 = FUN_004dbcc8(local_38);
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  __shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar2);
}


// ==== 004dc158  collate_byname  size=200

/* std::__ndk1::collate_byname<wchar_t>::collate_byname(char const*, unsigned long) */

void __thiscall
std::__ndk1::collate_byname<wchar_t>::collate_byname
          (collate_byname<wchar_t> *this,char *param_1,ulong param_2)

{
  __locale_t p_Var1;
  ulong *puVar2;
  undefined8 uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_58 [16];
  void *local_48;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  *(undefined ***)this = &PTR__collate_byname_0051cb38;
  *(ulong *)(this + 8) = param_2 - 1;
  p_Var1 = newlocale(0x1fbf,param_1,(__locale_t)0x0);
  *(__locale_t *)(this + 0x10) = p_Var1;
  if (p_Var1 != (__locale_t)0x0) {
    return;
  }
  FUN_002ca5f0(local_58,param_1);
  puVar2 = (ulong *)basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    insert(local_58,0,
                           "collate_byname<wchar_t>::collate_byname(size_t refs) failed to construct for "
                          );
  local_30 = (void *)puVar2[2];
  uStack_38 = puVar2[1];
  local_40 = *puVar2;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  uVar3 = FUN_004dbcc8(&local_40);
  if ((local_40 & 1) != 0) {
    operator_delete(local_30);
  }
  if (((byte)local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  __shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar3);
}


// ==== 004dc22c  collate_byname  size=160

/* std::__ndk1::collate_byname<wchar_t>::collate_byname(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned long) */

void __thiscall
std::__ndk1::collate_byname<wchar_t>::collate_byname
          (collate_byname<wchar_t> *this,basic_string *param_1,ulong param_2)

{
  __locale_t p_Var1;
  undefined8 uVar2;
  basic_string *pbVar3;
  basic_string *__locale;
  byte local_38 [16];
  void *local_28;
  
  *(undefined ***)this = &PTR__collate_byname_0051cb38;
  *(ulong *)(this + 8) = param_2 - 1;
  __locale = *(basic_string **)(param_1 + 0x10);
  if (((byte)*param_1 & 1) == 0) {
    __locale = param_1 + 1;
  }
  pbVar3 = (basic_string *)0x0;
  p_Var1 = newlocale(0x1fbf,(char *)__locale,(__locale_t)0x0);
  *(__locale_t *)(this + 0x10) = p_Var1;
  if (p_Var1 != (__locale_t)0x0) {
    return;
  }
  operator+((__ndk1 *)
            "collate_byname<wchar_t>::collate_byname(size_t refs) failed to construct for ",
            (char *)param_1,pbVar3);
  uVar2 = FUN_004dbcc8(local_38);
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_28);
  }
  __shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar2);
}


// ==== 004a0f60  compare  size=160

/* fmt::v8::detail::compare(fmt::v8::detail::bigint const&, fmt::v8::detail::bigint const&) */

undefined4 fmt::v8::detail::compare(bigint *param_1,bigint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar10 = *(uint *)(param_1 + 0x10);
  iVar6 = *(int *)(param_2 + 0x10);
  iVar1 = *(int *)(param_1 + 0xa8) + uVar10;
  iVar2 = *(int *)(param_2 + 0xa8) + iVar6;
  bVar9 = SBORROW4(iVar1,iVar2);
  iVar4 = iVar1 - iVar2;
                    /* try { // try from 004a0f7c to 005a0f87 has its CatchHandler @ 004a12cc */
  if (iVar1 == iVar2) {
    uVar11 = uVar10 - 1;
    uVar12 = iVar6 - 1;
                    /* try { // try from 004a0f88 to 005a0f97 has its CatchHandler @ 004a13a8 */
    uVar3 = uVar11 - uVar12 & ((int)(uVar11 - uVar12) >> 0x1f ^ 0xffffffffU);
    uVar13 = uVar12;
    if ((int)uVar3 < (int)uVar10) {
                    /* try { // try from 004a0f98 to 005a0fa3 has its CatchHandler @ 004a1390 */
      uVar11 = uVar3 - 1;
      uVar13 = uVar3 + iVar6 + ~uVar10;
      do {
        uVar10 = uVar10 - 1;
        uVar7 = *(uint *)(*(long *)(param_1 + 8) + (ulong)uVar10 * 4);
        uVar8 = *(uint *)(*(long *)(param_2 + 8) + (ulong)uVar12 * 4);
        if (uVar7 != uVar8) {
          uVar5 = 0xffffffff;
          if (uVar8 < uVar7) {
            uVar5 = 1;
          }
          return uVar5;
        }
        uVar12 = uVar12 - 1;
      } while ((int)uVar3 < (int)uVar10);
    }
    bVar9 = SBORROW4(uVar11,uVar13);
    iVar4 = uVar11 - uVar13;
                    /* try { // try from 004a0fdc to 005a100f has its CatchHandler @ 004a1374 */
    if (uVar11 == uVar13) {
      return 0;
    }
  }
  uVar5 = 0xffffffff;
  if (iVar4 < 0 == bVar9) {
    uVar5 = 1;
  }
  return uVar5;
}


// ==== 004ea208  compare  size=60

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::compare(char const*) const */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1)

{
  size_t sVar1;
  
                    /* try { // try from 004ea210 to 005ea217 has its CatchHandler @ 004eb2f4 */
                    /* try { // try from 004ea218 to 005ea25b has its CatchHandler @ 004e9604 */
  sVar1 = strlen(param_1);
  compare(this,0,0xffffffffffffffff,param_1,sVar1);
  return;
}


// ==== 004ea248  compare  size=124

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::compare(unsigned long, unsigned long, char const*, unsigned long) const */

uint __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,char *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar3;
  uint uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  
  bVar3 = *this;
                    /* try { // try from 004ea25c to 005ea267 has its CatchHandler @ 004eb2ec */
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
                    /* try { // try from 004ea268 to 005ea2b3 has its CatchHandler @ 004e9604 */
  if ((param_4 == 0xffffffffffffffff) || (uVar1 < param_1)) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range();
  }
  uVar2 = uVar1 - param_1;
  if (param_2 <= uVar1 - param_1) {
    uVar2 = param_2;
  }
  __n = uVar2;
  if (param_4 <= uVar2) {
    __n = param_4;
  }
  if (__n != 0) {
    pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
              (this + 0x10);
    if (((byte)bVar3 & 1) == 0) {
      pbVar5 = this + 1;
    }
    uVar4 = memcmp(pbVar5 + param_1,param_3,__n);
    if (uVar4 != 0) {
      return uVar4;
    }
  }
  uVar4 = (uint)(param_4 < uVar2);
  if (uVar2 < param_4) {
    uVar4 = 0xffffffff;
  }
                    /* try { // try from 004ea2b4 to 005ea2bb has its CatchHandler @ 004eb2e8 */
                    /* try { // try from 004ea2bc to 005ea2ff has its CatchHandler @ 004e9604 */
  return uVar4;
}


// ==== 004ea2c4  compare  size=72

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::compare(unsigned long, unsigned long, char const*) const */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,char *param_3)

{
  size_t sVar1;
  
  sVar1 = strlen(param_3);
                    /* try { // try from 004ea300 to 005ea30b has its CatchHandler @ 004eb2e0 */
  compare(this,param_1,param_2,param_3,sVar1);
  return;
}


// ==== 004ea43c  compare  size=148

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::compare(unsigned long, unsigned long, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&, unsigned long, unsigned
   long) const */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,basic_string *param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  basic_string bVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  basic_string *pbVar5;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_20;
  ulong uStack_18;
  
  bVar3 = *param_3;
                    /* try { // try from 004ea448 to 005ea453 has its CatchHandler @ 004eb2c8 */
  bVar4 = *this;
                    /* try { // try from 004ea454 to 005ea49f has its CatchHandler @ 004e9604 */
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  uVar2 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar2 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar2) {
    local_20 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (this + 0x10);
    if (((byte)bVar4 & 1) == 0) {
      local_20 = this + 1;
    }
    local_20 = local_20 + param_1;
    uStack_18 = uVar2 - param_1;
    if (param_2 <= uVar2 - param_1) {
      uStack_18 = param_2;
    }
    pbVar5 = *(basic_string **)(param_3 + 0x10);
    if (param_4 <= uVar1) {
                    /* try { // try from 004ea4a0 to 005ea4a7 has its CatchHandler @ 004eb2c4 */
      if (((byte)bVar3 & 1) == 0) {
        pbVar5 = param_3 + 1;
      }
                    /* try { // try from 004ea4a8 to 005ea4eb has its CatchHandler @ 004e9604 */
      uVar2 = uVar1 - param_4;
      if (param_5 <= uVar1 - param_4) {
        uVar2 = param_5;
      }
      FUN_00354428(&local_20,pbVar5 + param_4,uVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4aac("string_view::substr");
}


// ==== 004ebed0  compare  size=60

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::compare(wchar_t const*) const */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::compare(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,wchar_t *param_1)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_1);
  compare(this,0,0xffffffffffffffff,param_1,sVar1);
  return;
}


// ==== 004ebf10  compare  size=128

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::compare(unsigned long, unsigned long, wchar_t const*, unsigned
   long) const */

uint __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::compare(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1,ulong param_2,wchar_t *param_3,ulong param_4)

{
  ulong uVar1;
  ulong uVar2;
  size_t __n;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar3;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar4;
  uint uVar5;
  
                    /* try { // try from 004ebf18 to 005ebfd7 has its CatchHandler @ 004ec028 */
  bVar4 = *this;
  uVar1 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if ((param_4 == 0xffffffffffffffff) || (uVar1 < param_1)) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_out_of_range();
  }
  uVar2 = uVar1 - param_1;
  if (param_2 <= uVar1 - param_1) {
    uVar2 = param_2;
  }
  __n = uVar2;
  if (param_4 <= uVar2) {
    __n = param_4;
  }
  if (__n != 0) {
    pbVar3 = this + 4;
    if (((byte)bVar4 & 1) != 0) {
      pbVar3 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                 **)(this + 0x10);
    }
    uVar5 = wmemcmp((wchar_t *)(pbVar3 + param_1 * 4),param_3,__n);
    if (uVar5 != 0) {
      return uVar5;
    }
  }
  uVar5 = (uint)(param_4 < uVar2);
  if (uVar2 < param_4) {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


// ==== 004ebf90  compare  size=72

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::compare(unsigned long, unsigned long, wchar_t const*) const */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::compare(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1,ulong param_2,wchar_t *param_3)

{
  size_t sVar1;
  
  sVar1 = wcslen(param_3);
  compare(this,param_1,param_2,param_3,sVar1);
  return;
}


// ==== 004ec11c  compare  size=156

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::compare(unsigned long, unsigned long,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, unsigned long, unsigned long) const */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::compare(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
          *this,ulong param_1,ulong param_2,basic_string *param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  basic_string *pbVar2;
  ulong uVar3;
  basic_string bVar4;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar5;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *local_20;
  ulong uStack_18;
  
  bVar4 = *param_3;
  bVar5 = *this;
  uVar1 = (ulong)((byte)bVar4 >> 1);
  if (((byte)bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_3 + 8);
  }
  uVar3 = (ulong)((byte)bVar5 >> 1);
  if (((byte)bVar5 & 1) != 0) {
    uVar3 = *(ulong *)(this + 8);
  }
  if (param_1 <= uVar3) {
    local_20 = this + 4;
    if (((byte)bVar5 & 1) != 0) {
      local_20 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   **)(this + 0x10);
    }
    local_20 = local_20 + param_1 * 4;
    uStack_18 = uVar3 - param_1;
    if (param_2 <= uVar3 - param_1) {
      uStack_18 = param_2;
    }
                    /* try { // try from 004ec178 to 005ec1ef has its CatchHandler @ 004ec050 */
    if (param_4 <= uVar1) {
      pbVar2 = param_3 + 4;
      if (((byte)bVar4 & 1) != 0) {
        pbVar2 = *(basic_string **)(param_3 + 0x10);
      }
      uVar3 = uVar1 - param_4;
      if (param_5 <= uVar1 - param_4) {
        uVar3 = param_5;
      }
      FUN_004ee724(&local_20,pbVar2 + param_4 * 4,uVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e4aac("string_view::substr");
}


// ==== 0040af90  compute  size=1596

/* Eigen::JacobiSVD<Eigen::Matrix<double, 3, 3, 0, 3, 3>, 2>::compute(Eigen::Matrix<double, 3, 3, 0,
   3, 3> const&, unsigned int) */

JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> * __thiscall
Eigen::JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>::compute
          (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *this,Matrix *param_1,uint param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  bool bVar4;
  bool bVar5;
  Matrix *pMVar6;
  long lVar7;
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *pJVar8;
  long lVar9;
  long lVar10;
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *pJVar11;
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *pJVar12;
  long lVar13;
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *pJVar14;
  long lVar15;
  Matrix *pMVar16;
  JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2> *pJVar17;
  double dVar18;
  double dVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  double local_98;
  double dStack_90;
  double local_88;
  double dStack_80;
  long local_78;
  
                    /* try { // try from 0040afa4 to 0050afb3 has its CatchHandler @ 0040affc */
                    /* try { // try from 0040afb4 to 0050afbf has its CatchHandler @ 0040aff8 */
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0040afc0 to 0050b03f has its CatchHandler @ 0040aee8 */
  allocate(this,3,3,param_2);
  dVar18 = *(double *)param_1;
  auVar26._0_8_ = ABS(*(double *)(param_1 + 0x20));
  auVar26._8_8_ = ABS(*(double *)(param_1 + 0x28));
  auVar23._8_8_ = ABS(*(double *)(param_1 + 0x38));
  auVar23._0_8_ = ABS(*(double *)(param_1 + 0x30));
  auVar26 = NEON_fmax(auVar26,auVar23,8);
                    /* catch() { ... } // from try @ 0040afb4 with catch @ 0040aff8 */
                    /* catch() { ... } // from try @ 0040afa4 with catch @ 0040affc */
  auVar22._0_8_ = ABS(*(double *)(param_1 + 0x10));
  auVar22._8_8_ = ABS(*(double *)(param_1 + 0x18));
  auVar2._8_8_ = ABS(*(double *)(param_1 + 8));
  auVar2._0_8_ = ABS(dVar18);
                    /* catch() { ... } // from try @ 0040af88 with catch @ 0040b000 */
  auVar23 = NEON_fmax(auVar2,auVar22,8);
                    /* catch() { ... } // from try @ 0040af78 with catch @ 0040b004 */
  auVar23 = NEON_fmax(auVar23,auVar26,8);
                    /* catch() { ... } // from try @ 0040af5c with catch @ 0040b008 */
  auVar23 = NEON_fmaxp(auVar23,auVar23,8);
  dVar24 = ABS(*(double *)(param_1 + 0x40));
  if (ABS(*(double *)(param_1 + 0x40)) <= auVar23._0_8_) {
    dVar24 = auVar23._0_8_;
  }
  dVar25 = 1.0;
                    /* catch() { ... } // from try @ 0040af4c with catch @ 0040b020 */
  if (dVar24 != 0.0) {
    dVar25 = dVar24;
  }
                    /* catch() { ... } // from try @ 0040af2c with catch @ 0040b024 */
  if (*(long *)(this + 0xc0) == *(long *)(this + 200)) {
    lVar9 = 0;
    do {
      pMVar6 = param_1 + lVar9;
      dVar24 = *(double *)pMVar6;
                    /* catch() { ... } // from try @ 0040b1f8 with catch @ 0040b040 */
      lVar15 = lVar9 + 0x18;
      *(double *)(this + lVar9 + 0xe8) = *(double *)(pMVar6 + 8) / dVar25;
      *(double *)(this + lVar9 + 0xe0) = dVar24 / dVar25;
      *(double *)(this + lVar9 + 0xf0) = *(double *)(pMVar6 + 0x10) / dVar25;
      lVar9 = lVar15;
    } while (lVar15 != 0x48);
    if (this[0xab] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
      *(undefined8 *)(this + 0x10) = 0;
      *(undefined8 *)(this + 0x18) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      *(undefined8 *)(this + 0x38) = 0;
      *(undefined8 *)this = 0x3ff0000000000000;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x20) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x40) = 0x3ff0000000000000;
    }
    if (this[0xac] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
      *(undefined8 *)(this + 0x10) = 0;
      *(undefined8 *)(this + 0x18) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      *(undefined8 *)(this + 0x38) = 0;
      *(undefined8 *)this = 0x3ff0000000000000;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x20) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x40) = 0x3ff0000000000000;
    }
    if (this[0xad] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
      *(undefined8 *)(this + 0x58) = 0;
      *(undefined8 *)(this + 0x60) = 0;
      *(undefined8 *)(this + 0x78) = 0;
      *(undefined8 *)(this + 0x80) = 0;
      *(undefined8 *)(this + 0x48) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0x50) = 0;
                    /* try { // try from 0040b0bc to 0050b0cb has its CatchHandler @ 0040b238 */
      *(undefined8 *)(this + 0x68) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0x70) = 0;
      *(undefined8 *)(this + 0x88) = 0x3ff0000000000000;
    }
    if (this[0xae] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
      *(undefined8 *)(this + 0x58) = 0;
      *(undefined8 *)(this + 0x60) = 0;
      *(undefined8 *)(this + 0x78) = 0;
      *(undefined8 *)(this + 0x80) = 0;
      *(undefined8 *)(this + 0x48) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0x50) = 0;
      *(undefined8 *)(this + 0x68) = 0x3ff0000000000000;
      *(undefined8 *)(this + 0x70) = 0;
      *(undefined8 *)(this + 0x88) = 0x3ff0000000000000;
    }
  }
  else {
    *(double *)(this + 0x138) = *(double *)(param_1 + 8) / dVar25;
    *(double *)(this + 0x130) = dVar18 / dVar25;
    dVar24 = *(double *)(param_1 + 0x10);
    *(double *)(this + 0x148) = *(double *)(param_1 + 0x18) / dVar25;
    *(double *)(this + 0x140) = dVar24 / dVar25;
    dVar24 = *(double *)(param_1 + 0x20);
    *(double *)(this + 0x158) = *(double *)(param_1 + 0x28) / dVar25;
    *(double *)(this + 0x150) = dVar24 / dVar25;
    dVar24 = *(double *)(param_1 + 0x30);
    *(double *)(this + 0x168) = *(double *)(param_1 + 0x38) / dVar25;
    *(double *)(this + 0x160) = dVar24 / dVar25;
                    /* try { // try from 0040b11c to 0050b123 has its CatchHandler @ 0040b25c */
    *(double *)(this + 0x170) = *(double *)(param_1 + 0x40) / dVar25;
  }
  pMVar6 = (Matrix *)(this + 0xe0);
                    /* try { // try from 0040b12c to 0050b13b has its CatchHandler @ 0040b258 */
  lVar9 = *(long *)(this + 0xd0);
  dVar24 = ABS(*(double *)(this + 0x120));
                    /* try { // try from 0040b14c to 0050b153 has its CatchHandler @ 0040b240 */
  if (ABS(*(double *)(this + 0x120)) <= ABS(*(double *)(this + 0x100))) {
    dVar24 = ABS(*(double *)(this + 0x100));
  }
  if (dVar24 <= ABS(*(double *)pMVar6)) {
    dVar24 = ABS(*(double *)pMVar6);
  }
  do {
    if (lVar9 < 2) break;
    bVar5 = true;
    lVar15 = 1;
    pJVar12 = this + 0x60;
    pJVar8 = this + 0xe8;
    pJVar11 = this + 0xf8;
    pJVar17 = this;
    do {
      pJVar17 = pJVar17 + 0x18;
      lVar9 = 0;
      pJVar14 = this;
      pMVar16 = pMVar6;
      dVar18 = dVar24;
      do {
                    /* try { // try from 0040b1a8 to 0050b1f7 has its CatchHandler @ 0040b23c */
        dVar19 = dVar18 * 4.440892098500626e-16;
        if (dVar19 <= 2.2250738585072014e-308) {
          dVar19 = 2.2250738585072014e-308;
        }
        if ((dVar19 < ABS(*(double *)(this + (lVar9 * 3 + lVar15) * 8 + 0xe0))) ||
           (dVar24 = dVar18, dVar19 < ABS(*(double *)(this + (lVar9 + lVar15 * 3) * 8 + 0xe0)))) {
                    /* try { // try from 0040b1f8 to 0050b27f has its CatchHandler @ 0040b040 */
          internal::real_2x2_jacobi_svd<Eigen::Matrix<double,3,3,0,3,3>,double,long>
                    (pMVar6,lVar15,lVar9,(JacobiRotation *)&local_88,(JacobiRotation *)&local_98);
          bVar5 = local_88 != 1.0;
          bVar4 = dStack_80 != 0.0;
          if (bVar5 || bVar4) {
            lVar7 = 0;
            do {
              dVar24 = *(double *)(pMVar16 + lVar7);
              dVar19 = *(double *)(pJVar8 + lVar7);
                    /* catch() { ... } // from try @ 0040b0bc with catch @ 0040b238 */
                    /* catch() { ... } // from try @ 0040b1a8 with catch @ 0040b23c */
                    /* catch() { ... } // from try @ 0040b14c with catch @ 0040b240 */
              *(double *)(pJVar8 + lVar7) = dStack_80 * dVar24 + dVar19 * local_88;
              *(double *)(pMVar16 + lVar7) = local_88 * dVar24 - dStack_80 * dVar19;
              lVar7 = lVar7 + 0x18;
                    /* catch() { ... } // from try @ 0040b12c with catch @ 0040b258 */
            } while (lVar7 != 0x48);
          }
                    /* catch() { ... } // from try @ 0040b11c with catch @ 0040b25c */
          if (this[0xab] == (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
            if (this[0xac] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0 && (bVar5 || bVar4))
            goto LAB_0040b280;
          }
          else if (bVar5 || bVar4) {
LAB_0040b280:
            lVar7 = 0;
            do {
              dVar24 = *(double *)(pJVar14 + lVar7);
              dVar19 = *(double *)(pJVar17 + lVar7);
              *(double *)(pJVar17 + lVar7) = dStack_80 * dVar24 + dVar19 * local_88;
              *(double *)(pJVar14 + lVar7) = local_88 * dVar24 - dStack_80 * dVar19;
              lVar7 = lVar7 + 8;
            } while (lVar7 != 0x18);
          }
          if (dStack_90 != 0.0 || local_98 != 1.0) {
            lVar7 = 0;
            do {
              dVar24 = *(double *)(pJVar14 + lVar7 + 0xe0);
              dVar19 = *(double *)(pJVar11 + lVar7);
              *(double *)(pJVar11 + lVar7) = local_98 * dVar19 - dStack_90 * dVar24;
              lVar10 = lVar7 + 8;
              *(double *)(pJVar14 + lVar7 + 0xe0) = local_98 * dVar24 + dVar19 * dStack_90;
              lVar7 = lVar10;
            } while (lVar10 != 0x18);
            if (this[0xad] == (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
              if (this[0xae] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0)
              goto LAB_0040b324;
            }
            else if (dStack_90 != 0.0 || local_98 != 1.0) {
LAB_0040b324:
              lVar7 = 0;
              do {
                dVar24 = *(double *)(pJVar14 + lVar7 + 0x48);
                dVar19 = *(double *)(pJVar12 + lVar7);
                *(double *)(pJVar12 + lVar7) = local_98 * dVar19 - dStack_90 * dVar24;
                lVar10 = lVar7 + 8;
                *(double *)(pJVar14 + lVar7 + 0x48) = local_98 * dVar24 + dVar19 * dStack_90;
                lVar7 = lVar10;
              } while (lVar10 != 0x18);
            }
          }
          bVar5 = false;
                    /* try { // try from 0040b36c to 0050b3db has its CatchHandler @ 0040b36c
                       catch() { ... } // from try @ 0040b36c with catch @ 0040b36c
                       catch() { ... } // from try @ 0040b444 with catch @ 0040b36c */
          dVar24 = ABS(*(double *)(this + lVar9 * 0x20 + 0xe0));
          if (ABS(*(double *)(this + lVar9 * 0x20 + 0xe0)) <=
              ABS(*(double *)(this + lVar15 * 0x20 + 0xe0))) {
            dVar24 = ABS(*(double *)(this + lVar15 * 0x20 + 0xe0));
          }
          if (dVar24 <= dVar18) {
            dVar24 = dVar18;
          }
        }
        lVar9 = lVar9 + 1;
        pMVar16 = pMVar16 + 8;
        pJVar14 = pJVar14 + 0x18;
        dVar18 = dVar24;
      } while (lVar9 != lVar15);
      lVar9 = *(long *)(this + 0xd0);
      lVar15 = lVar15 + 1;
      pJVar8 = pJVar8 + 8;
      pJVar11 = pJVar11 + 0x18;
      pJVar12 = pJVar12 + 0x18;
    } while (lVar15 < lVar9);
  } while (!bVar5);
  if (0 < lVar9) {
    lVar15 = 0;
    pJVar8 = this + 0x10;
    pJVar11 = this + 0xe0;
    do {
      dVar24 = *(double *)pJVar11;
                    /* try { // try from 0040b3dc to 0050b3eb has its CatchHandler @ 0040b490 */
      *(double *)(this + lVar15 * 8 + 0x90) = ABS(dVar24);
      if (this[0xab] == (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) {
        bVar5 = this[0xac] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0;
      }
      else {
        bVar5 = true;
      }
                    /* try { // try from 0040b404 to 0050b443 has its CatchHandler @ 0040b48c */
      if ((dVar24 < 0.0) && (bVar5)) {
        *(double *)(pJVar8 + -8) = -*(double *)(pJVar8 + -8);
        *(double *)(pJVar8 + -0x10) = -*(double *)(pJVar8 + -0x10);
        *(double *)pJVar8 = -*(double *)pJVar8;
      }
      lVar9 = *(long *)(this + 0xd0);
      lVar15 = lVar15 + 1;
      pJVar8 = pJVar8 + 0x18;
      pJVar11 = pJVar11 + 0x20;
    } while (lVar15 < lVar9);
  }
                    /* try { // try from 0040b444 to 0050b4ab has its CatchHandler @ 0040b36c */
  *(long *)(this + 0xb8) = lVar9;
  *(double *)(this + 0x98) = *(double *)(this + 0x98) * dVar25;
  *(double *)(this + 0x90) = *(double *)(this + 0x90) * dVar25;
  *(double *)(this + 0xa0) = dVar25 * *(double *)(this + 0xa0);
  if (0 < lVar9) {
    lVar15 = 0;
    pJVar8 = this + 0xb0;
    lVar7 = -1;
    do {
      lVar10 = lVar9 - lVar15;
      if (lVar10 == 0) {
LAB_0040b580:
        *(long *)(this + 0xb8) = lVar15;
        break;
      }
      dVar24 = *(double *)(this + (3 - lVar10) * 8 + 0x90);
      if (lVar10 < 2) {
        if (dVar24 == 0.0) goto LAB_0040b580;
      }
      else {
                    /* catch() { ... } // from try @ 0040b404 with catch @ 0040b48c */
        lVar13 = 0;
                    /* catch() { ... } // from try @ 0040b3dc with catch @ 0040b490 */
        lVar10 = 0;
        dVar18 = dVar24;
        do {
          dVar25 = *(double *)(pJVar8 + lVar13 * 8 + lVar9 * -8);
          if (dVar18 < dVar25) {
            lVar10 = lVar13 + 1;
            dVar18 = dVar25;
            dVar24 = dVar25;
          }
          lVar13 = lVar13 + 1;
        } while (lVar9 + lVar7 != lVar13);
        if (dVar24 == 0.0) goto LAB_0040b580;
        if (lVar10 != 0) {
          lVar10 = lVar10 + lVar15;
          uVar21 = *(undefined8 *)(this + lVar15 * 8 + 0x90);
          *(undefined8 *)(this + lVar15 * 8 + 0x90) = *(undefined8 *)(this + lVar10 * 8 + 0x90);
          *(undefined8 *)(this + lVar10 * 8 + 0x90) = uVar21;
                    /* try { // try from 0040b4f0 to 0050b51f has its CatchHandler @ 0040b4f0
                       catch() { ... } // from try @ 0040b4f0 with catch @ 0040b4f0
                       catch() { ... } // from try @ 0040b64c with catch @ 0040b4f0 */
          if ((this[0xab] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) ||
             (this[0xac] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0)) {
            pJVar11 = this + lVar10 * 0x18;
            pJVar12 = this + lVar15 * 0x18;
            uVar20 = *(undefined8 *)pJVar11;
            uVar21 = *(undefined8 *)pJVar12;
            uVar3 = *(undefined8 *)(pJVar12 + 8);
            *(undefined8 *)(pJVar12 + 8) = *(undefined8 *)(pJVar11 + 8);
            *(undefined8 *)pJVar12 = uVar20;
            *(undefined8 *)(pJVar11 + 8) = uVar3;
            *(undefined8 *)pJVar11 = uVar21;
            uVar21 = *(undefined8 *)(pJVar11 + 0x10);
            *(undefined8 *)(pJVar11 + 0x10) = *(undefined8 *)(pJVar12 + 0x10);
            *(undefined8 *)(pJVar12 + 0x10) = uVar21;
          }
                    /* try { // try from 0040b520 to 0050b64b has its CatchHandler @ 0040b67c */
          if ((this[0xad] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0) ||
             (this[0xae] != (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x0)) {
            pJVar11 = this + lVar10 * 0x18 + 0x48;
            pJVar12 = this + lVar15 * 0x18 + 0x48;
            uVar20 = *(undefined8 *)pJVar11;
            uVar21 = *(undefined8 *)pJVar12;
            uVar3 = *(undefined8 *)(pJVar12 + 8);
            *(undefined8 *)(pJVar12 + 8) = *(undefined8 *)(pJVar11 + 8);
            *(undefined8 *)pJVar12 = uVar20;
            *(undefined8 *)(pJVar11 + 8) = uVar3;
            *(undefined8 *)pJVar11 = uVar21;
            uVar21 = *(undefined8 *)(pJVar11 + 0x10);
            *(undefined8 *)(pJVar11 + 0x10) = *(undefined8 *)(pJVar12 + 0x10);
            *(undefined8 *)(pJVar12 + 0x10) = uVar21;
          }
        }
      }
      lVar9 = *(long *)(this + 0xd0);
      lVar15 = lVar15 + 1;
      lVar7 = lVar7 + -1;
      pJVar8 = pJVar8 + 8;
    } while (lVar15 < lVar9);
  }
  this[0xa8] = (JacobiSVD<Eigen::Matrix<double,3,3,0,3,3>,2>)0x1;
  if (*(long *)(lVar1 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 00440714  convertTo<long,double>  size=228

/* std::__ndk1::enable_if<((is_integral_v<double>)&&std::is_floating_point<long>::value)||(std::is_floating_point<double>::value&&(is_integral_v<long>)),
   folly::Expected<long, folly::ConversionCode> >::type folly::detail::convertTo<long,
   double>(double const&) */

undefined1  [16] folly::detail::convertTo<long,double>(double *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  
  dVar5 = *param_1;
  if (9.223372036854776e+18 <= dVar5) {
                    /* catch() { ... } // from try @ 004404d0 with catch @ 00440784 */
                    /* catch() { ... } // from try @ 00440488 with catch @ 00440788 */
                    /* catch() { ... } // from try @ 004406d8 with catch @ 0044078c */
                    /* catch() { ... } // from try @ 004406c8 with catch @ 004407a8 */
                    /* catch() { ... } // from try @ 004406bc with catch @ 004407b8 */
                    /* catch() { ... } // from try @ 00440444 with catch @ 004407bc */
    if ((dVar5 <= 9.223372036854776e+18) &&
       (dVar4 = nextafter(9.223372036854776e+18,0.0),
       (long)(dVar5 - dVar4) <= 0x7fffffffffffffff - (long)dVar4)) goto LAB_004407d0;
  }
  else {
                    /* catch() { ... } // from try @ 004406b0 with catch @ 00440760 */
                    /* catch() { ... } // from try @ 00440680 with catch @ 00440764 */
                    /* catch() { ... } // from try @ 00440650 with catch @ 00440768 */
                    /* catch() { ... } // from try @ 00440620 with catch @ 0044076c */
                    /* catch() { ... } // from try @ 004405ec with catch @ 00440770 */
                    /* catch() { ... } // from try @ 004405b8 with catch @ 00440774 */
                    /* catch() { ... } // from try @ 00440580 with catch @ 00440778 */
                    /* catch() { ... } // from try @ 00440548 with catch @ 0044077c */
    if ((-9.223372036854776e+18 < dVar5) ||
       ((-9.223372036854776e+18 <= dVar5 &&
        (dVar4 = nextafter(-9.223372036854776e+18,0.0),
        -0x8000000000000000 - (long)dVar4 <= (long)(dVar5 - dVar4))))) {
LAB_004407d0:
      lVar1 = (long)dVar5;
      if (dVar5 == (double)lVar1) {
                    /* catch() { ... } // from try @ 00440414 with catch @ 004407e0 */
        uVar2 = 0;
        uVar3 = 1;
        goto LAB_004407e8;
      }
    }
  }
  lVar1 = 0;
  uVar2 = 0xd00;
  uVar3 = 2;
LAB_004407e8:
                    /* try { // try from 004407e8 to 0054088b has its CatchHandler @ 004407e8
                       catch(type#1 @ 00000000) { ... } // from try @ 004407e8 with catch @ 004407e8
                       catch(type#1 @ 00000000) { ... } // from try @ 004408a0 with catch @ 004407e8
                       catch(type#1 @ 00000000) { ... } // from try @ 004408e8 with catch @ 004407e8
                        */
  auVar6._0_8_ = uVar2 | uVar3;
  auVar6._8_8_ = lVar1;
  return auVar6;
}


// ==== 004e9bb8  copy  size=92

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::copy(char*, unsigned long, unsigned long) const */

size_t __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::copy
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  size_t __n;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  
  bVar2 = *this;
  uVar1 = (ulong)((byte)bVar2 >> 1);
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_3 <= uVar1) {
    __n = uVar1 - param_3;
    if (param_2 <= uVar1 - param_3) {
      __n = param_2;
    }
    if (__n != 0) {
      pbVar3 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                (this + 0x10);
      if (((byte)bVar2 & 1) == 0) {
        pbVar3 = this + 1;
      }
                    /* try { // try from 004e9bf4 to 005e9bff has its CatchHandler @ 004eb364 */
                    /* try { // try from 004e9c00 to 005e9c4b has its CatchHandler @ 004e9604 */
      memcpy(param_1,pbVar3 + param_3,__n);
    }
    return __n;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 004eb834  copy  size=96

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::copy(wchar_t*, unsigned long, unsigned long) const */

size_t __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::copy(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *this
      ,wchar_t *param_1,ulong param_2,ulong param_3)

{
  ulong uVar1;
  size_t __n;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *pbVar2;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> bVar3;
  
  bVar3 = *this;
  uVar1 = (ulong)((byte)bVar3 >> 1);
  if (((byte)bVar3 & 1) != 0) {
    uVar1 = *(ulong *)(this + 8);
  }
  if (param_3 <= uVar1) {
    __n = uVar1 - param_3;
    if (param_2 <= uVar1 - param_3) {
      __n = param_2;
    }
    if (__n != 0) {
      pbVar2 = this + 4;
      if (((byte)bVar3 & 1) != 0) {
        pbVar2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
                   **)(this + 0x10);
      }
      wmemcpy(param_1,(wchar_t *)(pbVar2 + param_3 * 4),__n);
    }
                    /* try { // try from 004eb884 to 005eb8c3 has its CatchHandler @ 004eb9b4 */
    return __n;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_out_of_range();
}


// ==== 004efe60  copy  size=160

/* std::__ndk1::__assoc_sub_state::copy() */

void __thiscall std::__ndk1::__assoc_sub_state::copy(__assoc_sub_state *this)

{
  undefined8 uVar1;
  long lVar2;
  exception_ptr aeStack_38 [8];
  mutex *local_30;
  char local_28;
  undefined8 local_18;
  
  local_30 = (mutex *)(this + 0x18);
                    /* catch() { ... } // from try @ 004efde4 with catch @ 004efe78 */
  local_28 = '\x01';
  mutex::lock(local_30);
                    /* try { // try from 004efe8c to 005efeaf has its CatchHandler @ 004efe8c
                       catch() { ... } // from try @ 004efe8c with catch @ 004efe8c
                       catch() { ... } // from try @ 004efebc with catch @ 004efe8c */
  __sub_wait(this,(unique_lock *)&local_30);
  local_18 = 0;
  lVar2 = *(long *)(this + 0x10);
  exception_ptr::~exception_ptr((exception_ptr *)&local_18);
  if (lVar2 == 0) {
    if (local_28 != '\0') {
                    /* try { // try from 004efeb0 to 005efebb has its CatchHandler @ 004efee0 */
      mutex::unlock(local_30);
    }
                    /* try { // try from 004efebc to 005efef3 has its CatchHandler @ 004efe8c */
    return;
  }
  exception_ptr::exception_ptr(aeStack_38,(exception_ptr *)(this + 0x10));
  uVar1 = rethrow_exception(aeStack_38);
                    /* catch() { ... } // from try @ 004efeb0 with catch @ 004efee0 */
  exception_ptr::~exception_ptr(aeStack_38);
  if (local_28 != '\0') {
                    /* try { // try from 004efef4 to 005f0047 has its CatchHandler @ 004efef4
                       catch() { ... } // from try @ 004efef4 with catch @ 004efef4
                       catch() { ... } // from try @ 004f0050 with catch @ 004efef4 */
    mutex::unlock(local_30);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar1);
}


// ==== 004bcd08  copyfmt  size=612

/* std::__ndk1::ios_base::copyfmt(std::__ndk1::ios_base const&) */

void __thiscall std::__ndk1::ios_base::copyfmt(ios_base *this,ios_base *param_1)

{
  void *__ptr;
  void *__ptr_00;
  void *__ptr_01;
  void *__ptr_02;
  ulong uVar1;
  
  uVar1 = *(ulong *)(param_1 + 0x48);
  if (*(ulong *)(this + 0x50) < uVar1) {
    __ptr = malloc(uVar1 << 3);
    if (__ptr == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
                    /* catch() { ... } // from try @ 004bc9b8 with catch @ 004bcd44 */
    __ptr_00 = malloc(uVar1 << 2);
    if (__ptr_00 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
  else {
    __ptr_00 = (void *)0x0;
    __ptr = (void *)0x0;
  }
                    /* try { // try from 004bcd60 to 005bce1b has its CatchHandler @ 004bcd60
                       catch() { ... } // from try @ 004bcd60 with catch @ 004bcd60
                       catch() { ... } // from try @ 004bcf0c with catch @ 004bcd60
                       catch() { ... } // from try @ 004bcfcc with catch @ 004bcd60 */
  if (*(ulong *)(this + 0x68) < *(ulong *)(param_1 + 0x60)) {
    __ptr_01 = malloc(*(ulong *)(param_1 + 0x60) << 3);
    if (__ptr_01 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
  else {
    __ptr_01 = (void *)0x0;
  }
  if (*(ulong *)(this + 0x80) < *(ulong *)(param_1 + 0x78)) {
    __ptr_02 = malloc(*(ulong *)(param_1 + 0x78) << 3);
    if (__ptr_02 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_alloc();
    }
  }
  else {
    __ptr_02 = (void *)0x0;
  }
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  locale::operator=((locale *)(this + 0x30),(locale *)(param_1 + 0x30));
  if (*(ulong *)(this + 0x50) < *(ulong *)(param_1 + 0x48)) {
    free(*(void **)(this + 0x38));
    *(void **)(this + 0x38) = __ptr;
    free(*(void **)(this + 0x40));
    *(void **)(this + 0x40) = __ptr_00;
    __ptr = (void *)0x0;
    __ptr_00 = (void *)0x0;
    *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x48);
  }
  *(undefined8 *)(this + 0x48) = 0;
  if (*(long *)(param_1 + 0x48) != 0) {
    uVar1 = 0;
    do {
                    /* try { // try from 004bce1c to 005bcf0b has its CatchHandler @ 004bcfd0 */
      *(undefined8 *)(*(long *)(this + 0x38) + uVar1 * 8) =
           *(undefined8 *)(*(long *)(param_1 + 0x38) + uVar1 * 8);
      *(undefined4 *)(*(long *)(this + 0x40) + *(long *)(this + 0x48) * 4) =
           *(undefined4 *)(*(long *)(param_1 + 0x40) + *(long *)(this + 0x48) * 4);
      uVar1 = *(long *)(this + 0x48) + 1;
      *(ulong *)(this + 0x48) = uVar1;
    } while (uVar1 < *(ulong *)(param_1 + 0x48));
  }
  if (*(ulong *)(this + 0x68) < *(ulong *)(param_1 + 0x60)) {
    free(*(void **)(this + 0x58));
    *(void **)(this + 0x58) = __ptr_01;
    __ptr_01 = (void *)0x0;
    *(undefined8 *)(this + 0x68) = *(undefined8 *)(param_1 + 0x60);
  }
  *(undefined8 *)(this + 0x60) = 0;
  if (*(long *)(param_1 + 0x60) != 0) {
    uVar1 = 0;
    do {
      *(undefined8 *)(*(long *)(this + 0x58) + uVar1 * 8) =
           *(undefined8 *)(*(long *)(param_1 + 0x58) + uVar1 * 8);
      uVar1 = *(long *)(this + 0x60) + 1;
      *(ulong *)(this + 0x60) = uVar1;
    } while (uVar1 < *(ulong *)(param_1 + 0x60));
  }
  if (*(ulong *)(this + 0x80) < *(ulong *)(param_1 + 0x78)) {
    free(*(void **)(this + 0x70));
    *(void **)(this + 0x70) = __ptr_02;
    __ptr_02 = (void *)0x0;
    *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x78);
  }
  *(undefined8 *)(this + 0x78) = 0;
  if (*(long *)(param_1 + 0x78) != 0) {
    uVar1 = 0;
    do {
      *(undefined8 *)(*(long *)(this + 0x70) + uVar1 * 8) =
           *(undefined8 *)(*(long *)(param_1 + 0x70) + uVar1 * 8);
      uVar1 = *(long *)(this + 0x78) + 1;
      *(ulong *)(this + 0x78) = uVar1;
                    /* try { // try from 004bcf0c to 005bcf77 has its CatchHandler @ 004bcd60 */
    } while (uVar1 < *(ulong *)(param_1 + 0x78));
  }
  if (__ptr_02 != (void *)0x0) {
    free(__ptr_02);
  }
  if (__ptr_01 != (void *)0x0) {
    free(__ptr_01);
  }
  if (__ptr_00 != (void *)0x0) {
    free(__ptr_00);
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 004bd264  copyfmt  size=112

/* std::__ndk1::basic_ios<char, std::__ndk1::char_traits<char>
   >::copyfmt(std::__ndk1::basic_ios<char, std::__ndk1::char_traits<char> > const&) */

basic_ios<char,std::__ndk1::char_traits<char>> * __thiscall
std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::copyfmt
          (basic_ios<char,std::__ndk1::char_traits<char>> *this,basic_ios *param_1)

{
  if (this != (basic_ios<char,std::__ndk1::char_traits<char>> *)param_1) {
    ios_base::__call_callbacks((ios_base *)this,0);
                    /* try { // try from 004bd288 to 005bd28f has its CatchHandler @ 004bd3b0 */
    ios_base::copyfmt((ios_base *)this,(ios_base *)param_1);
                    /* try { // try from 004bd29c to 005bd2a3 has its CatchHandler @ 004bd3d0 */
    *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x88);
                    /* try { // try from 004bd2a4 to 005bd2b3 has its CatchHandler @ 004bd3ac */
    *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
    ios_base::__call_callbacks((ios_base *)this,2);
                    /* try { // try from 004bd2b4 to 005bd2c3 has its CatchHandler @ 004bd3a8 */
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    ios_base::clear((ios_base *)this,*(uint *)(this + 0x20));
  }
  return this;
}


// ==== 004bd2f0  copyfmt  size=112

/* std::__ndk1::basic_ios<wchar_t, std::__ndk1::char_traits<wchar_t>
   >::copyfmt(std::__ndk1::basic_ios<wchar_t, std::__ndk1::char_traits<wchar_t> > const&) */

basic_ios<wchar_t,std::__ndk1::char_traits<wchar_t>> * __thiscall
std::__ndk1::basic_ios<wchar_t,std::__ndk1::char_traits<wchar_t>>::copyfmt
          (basic_ios<wchar_t,std::__ndk1::char_traits<wchar_t>> *this,basic_ios *param_1)

{
  if (this != (basic_ios<wchar_t,std::__ndk1::char_traits<wchar_t>> *)param_1) {
                    /* try { // try from 004bd308 to 005bd30f has its CatchHandler @ 004bd3d0 */
    ios_base::__call_callbacks((ios_base *)this,0);
                    /* try { // try from 004bd318 to 005bd33f has its CatchHandler @ 004bd3b8 */
    ios_base::copyfmt((ios_base *)this,(ios_base *)param_1);
    *(undefined8 *)(this + 0x88) = *(undefined8 *)(param_1 + 0x88);
    *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x90);
    ios_base::__call_callbacks((ios_base *)this,2);
                    /* try { // try from 004bd340 to 005bd403 has its CatchHandler @ 004bd234 */
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    ios_base::clear((ios_base *)this,*(uint *)(this + 0x20));
  }
  return this;
}


// ==== 004a8bb4  count  size=12

/* perception::SimpleAggregator<unsigned int>::count() const */

undefined4 __thiscall
perception::SimpleAggregator<unsigned_int>::count(SimpleAggregator<unsigned_int> *this)

{
  return *(undefined4 *)(this + 0xc);
}


// ==== 004a8f84  count  size=12

/* perception::SimpleAggregator<float>::count() const */

undefined4 __thiscall perception::SimpleAggregator<float>::count(SimpleAggregator<float> *this)

{
  return *(undefined4 *)(this + 0xc);
}


// ==== 004a9364  count  size=12

/* perception::SimpleAggregator<double>::count() const */

undefined4 __thiscall perception::SimpleAggregator<double>::count(SimpleAggregator<double> *this)

{
  return *(undefined4 *)(this + 0x18);
}


// ==== 004844dc  createXrApiHelper  size=8

/* mr::xr_api_helper::createXrApiHelper(void*) */

void mr::xr_api_helper::createXrApiHelper(void *param_1)

{
  undefined8 *in_x8;
  
  *in_x8 = 0;
  return;
}


// ==== 004844e4  createXrApiHelper  size=200

/* mr::xr_api_helper::createXrApiHelper(XrSession_T*) */

void __thiscall mr::xr_api_helper::createXrApiHelper(xr_api_helper *this,XrSession_T *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *in_x8;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar3 = operator_new(0x20);
  uStack_58 = 0;
  uStack_48 = 0;
  local_50 = 0x3f800000;
  puVar3[3] = 0;
  *puVar3 = &PTR_FUN_0051b498;
  puVar3[1] = this;
  puVar3[2] = 0;
  uStack_68 = 0;
  local_70 = 0x25;
  local_60 = 0x3b9b71f8;
  uStack_5c = 0;
  iVar2 = xrCreateReferenceSpace(this,&local_70);
  if (-1 < iVar2) {
    local_60 = 2;
    xrCreateReferenceSpace(puVar3[1],&local_70,puVar3 + 3);
  }
  *in_x8 = puVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004c92c0  current_exception  size=24

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::current_exception() */

void std::current_exception(void)

{
  undefined8 uVar1;
  undefined8 *in_x8;
  
  uVar1 = __cxa_current_primary_exception();
  *in_x8 = uVar1;
  return;
}


// ==== 004e7e70  declare_no_pointers  size=4

/* std::__ndk1::declare_no_pointers(char*, unsigned long) */

void std::__ndk1::declare_no_pointers(char *param_1,ulong param_2)

{
  return;
}


// ==== 004e7e6c  declare_reachable  size=4

/* std::__ndk1::declare_reachable(void*) */

void std::__ndk1::declare_reachable(void *param_1)

{
  return;
}


// ==== 00443040  deferredReader  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::deferredReader(unsigned int) */

undefined8 * __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
deferredReader(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
              uint param_1)

{
  return &deferredReaders + (param_1 << 2);
}


// ==== 0044dfa4  degenerateGetcpu  size=24

/* folly::detail::AccessSpreaderBase::degenerateGetcpu(unsigned int*, unsigned int*, void*) */

undefined8
folly::detail::AccessSpreaderBase::degenerateGetcpu(uint *param_1,uint *param_2,void *param_3)

{
  if (param_1 != (uint *)0x0) {
    *param_1 = 0;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
                    /* try { // try from 0044dfb8 to 0054dff3 has its CatchHandler @ 0044de04 */
  return 0;
}


// ==== 00427e68  deque  size=152

/* std::__ndk1::deque<OVR::Guardian::DataEvent, std::__ndk1::allocator<OVR::Guardian::DataEvent>
   >::deque(std::__ndk1::deque<OVR::Guardian::DataEvent,
   std::__ndk1::allocator<OVR::Guardian::DataEvent> > const&) */

void __thiscall
std::__ndk1::deque<OVR::Guardian::DataEvent,std::__ndk1::allocator<OVR::Guardian::DataEvent>>::deque
          (deque<OVR::Guardian::DataEvent,std::__ndk1::allocator<OVR::Guardian::DataEvent>> *this,
          deque *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  uVar5 = *(ulong *)(param_1 + 0x20);
  lVar4 = *(long *)(param_1 + 8);
  plVar1 = (long *)(lVar4 + (uVar5 >> 4 & 0xffffffffffffff8));
  if (*(long *)(param_1 + 0x10) == lVar4) {
    lVar3 = 0;
  }
  else {
    lVar3 = *plVar1 + (uVar5 & 0x7f) * 0x20;
  }
  plVar2 = (long *)(lVar4 + (*(long *)(param_1 + 0x28) + uVar5 >> 4 & 0xffffffffffffff8));
  if (*(long *)(param_1 + 0x10) == lVar4) {
    lVar4 = 0;
  }
  else {
    lVar4 = *plVar2 + (*(long *)(param_1 + 0x28) + uVar5 & 0x7f) * 0x20;
  }
  __append<std::__ndk1::__deque_iterator<OVR::Guardian::DataEvent,OVR::Guardian::DataEvent_const*,OVR::Guardian::DataEvent_const&,OVR::Guardian::DataEvent_const*const*,long,128l>>
            (this,plVar1,lVar3,plVar2,lVar4,0);
  return;
}


// ==== 00451c10  destroy  size=196

/* folly::dynamic::destroy() */

void __thiscall folly::dynamic::destroy(dynamic *this)

{
  long lVar1;
  basic_ostream *pbVar2;
  LogMessageFatal aLStack_38 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00450030 with catch @ 00451c2c */
  switch(*(undefined4 *)this) {
  case 0:
  case 2:
  case 3:
  case 4:
    break;
  case 1:
    std::__ndk1::__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
    ~__vector_base((__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)
                   (this + 8));
    break;
  case 5:
    std::__ndk1::
    __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
    ::~__hash_table((__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
                     *)(this + 8));
    break;
  case 6:
    if (((byte)this[8] & 1) != 0) {
      operator_delete(*(void **)(this + 0x18));
    }
    break;
  default:
                    /* catch() { ... } // from try @ 0044fee0 with catch @ 00451cac */
    google::LogMessageFatal::LogMessageFatal(aLStack_38,"xplat/folly/dynamic.cpp",0x17b);
    pbVar2 = (basic_ostream *)google::LogMessage::stream((LogMessage *)aLStack_38);
    std::__ndk1::operator<<(pbVar2,"Check failed: 0 ");
                    /* WARNING: Subroutine does not return */
    google::LogMessageFatal::~LogMessageFatal(aLStack_38);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 0044ff84 with catch @ 00451c6c */
  return;
}


// ==== 0046a8ec  destroy  size=4

/* std::__ndk1::__function::__func<mr::MrServiceIPCClient::InitClient(_JavaVM*, _JNIEnv*,
   _jobject*)::{lambda(MrEventDataBuffer const&)#1},
   std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*, _JNIEnv*,
   _jobject*)::{lambda(MrEventDataBuffer const&)#1}>, void (MrEventDataBuffer const&)>::destroy() */

void std::__ndk1::__function::
     __func<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::{lambda(MrEventDataBuffer_const&)#1},std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::{lambda(MrEventDataBuffer_const&)#1}>,void(MrEventDataBuffer_const&)>
     ::destroy(void)

{
  return;
}


// ==== 0046a8f0  destroy_deallocate  size=4

/* std::__ndk1::__function::__func<mr::MrServiceIPCClient::InitClient(_JavaVM*, _JNIEnv*,
   _jobject*)::{lambda(MrEventDataBuffer const&)#1},
   std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*, _JNIEnv*,
   _jobject*)::{lambda(MrEventDataBuffer const&)#1}>, void (MrEventDataBuffer
   const&)>::destroy_deallocate() */

void __thiscall
std::__ndk1::__function::
__func<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::{lambda(MrEventDataBuffer_const&)#1},std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::{lambda(MrEventDataBuffer_const&)#1}>,void(MrEventDataBuffer_const&)>
::destroy_deallocate
          (__func<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::_lambda(MrEventDataBuffer_const&)_1_,std::__ndk1::allocator<mr::MrServiceIPCClient::InitClient(_JavaVM*,_JNIEnv*,_jobject*)::_lambda(MrEventDataBuffer_const&)_1_>,void(MrEventDataBuffer_const&)>
           *this)

{
  free(this);
  return;
}


// ==== 004ef538  detach  size=52

/* std::__ndk1::thread::detach() */

void __thiscall std::__ndk1::thread::detach(thread *this)

{
  int iVar1;
  
  if (*(pthread_t *)this == 0) {
    iVar1 = 0x16;
  }
  else {
    iVar1 = pthread_detach(*(pthread_t *)this);
    if (iVar1 == 0) {
      *(undefined8 *)this = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __throw_system_error(iVar1,"thread::detach failed");
}


// ==== 0045a70c  digits_to<char>  size=740

/* folly::Expected<char, folly::ConversionCode> folly::detail::digits_to<char>(char const*, char
   const*) */

ulong folly::detail::digits_to<char>(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  cVar2 = *param_1;
  if ((int)cVar2 - 0x30U < 10) {
    bVar3 = false;
LAB_0045a760:
    uVar7 = (long)param_2 - (long)param_1;
    if (uVar7 < 3) {
LAB_0045a7f8:
      uVar5 = 0;
      uVar10 = uVar7;
    }
    else {
                    /* try { // try from 0045a76c to 0055a797 has its CatchHandler @ 0045ab34 */
      if ((param_1 < param_2) && (*param_1 == '0')) {
        uVar8 = 1;
        do {
          if (param_2 + -1 == param_1) {
            uVar9 = 0;
            goto LAB_0045a7ec;
          }
          pcVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          uVar7 = uVar7 - 1;
        } while (*pcVar1 == '0');
        if (uVar7 < 3) goto LAB_0045a7f8;
      }
      if ((uVar7 != 3) || (iVar4 = strncmp(param_1,"255",3), 0 < iVar4)) {
        uVar9 = 0x700;
        if (bVar3) {
          uVar9 = 0x800;
        }
        uVar8 = 2;
LAB_0045a7ec:
        uVar7 = 0;
        goto LAB_0045a9a0;
      }
      uVar10 = (long)param_2 - (long)param_1;
      if ((long)uVar10 < 4) {
        uVar5 = 0;
        uVar7 = 3;
      }
      else {
        uVar5 = 0;
        uVar9 = 0x500;
                    /* try { // try from 0045a90c to 0055a913 has its CatchHandler @ 0045ab0c */
        uVar8 = 2;
        uVar7 = 3;
        do {
                    /* try { // try from 0045a930 to 0055a947 has its CatchHandler @ 0045ab08 */
          uVar6 = (uint)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                  (uint)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                  (uint)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                  (uint)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
          if (0x270 < uVar6 >> 4) goto LAB_0045a7ec;
          uVar10 = uVar10 - 4;
          uVar5 = uVar6 + uVar5 * 0x10;
          param_1 = param_1 + 4;
        } while (3 < (long)uVar10);
      }
    }
    if (uVar10 == 1) {
      if ((long)*param_1 - 0x30U < 10) {
        uVar6 = (uint)*(ushort *)(&DAT_00255500 + (long)*param_1 * 2);
        iVar4 = 10;
        goto LAB_0045a96c;
      }
LAB_0045a8b8:
      uVar9 = 0x500;
    }
    else {
                    /* try { // try from 0045a808 to 0055a80f has its CatchHandler @ 0045ab30 */
      if (uVar10 == 2) {
        uVar6 = (uint)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
        if (0x270 < uVar6 >> 4) goto LAB_0045a8b8;
        uVar5 = uVar5 & 0xff;
        iVar4 = 100;
LAB_0045a96c:
        uVar5 = uVar6 + uVar5 * iVar4;
      }
      else {
        if (uVar10 == 3) {
                    /* try { // try from 0045a82c to 0055a837 has its CatchHandler @ 0045ab1c */
          uVar6 = (uint)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
                  (uint)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
                  (uint)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
          if (0x270 < uVar6 >> 4) goto LAB_0045a8b8;
          uVar5 = uVar5 & 0xff;
                    /* try { // try from 0045a85c to 0055a863 has its CatchHandler @ 0045ab6c */
          iVar4 = 1000;
          goto LAB_0045a96c;
        }
        if (uVar7 == 0) {
          uVar9 = 0x200;
          goto LAB_0045a8d0;
        }
      }
                    /* try { // try from 0045a970 to 0055a977 has its CatchHandler @ 0045ab6c */
      if (bVar3) {
        uVar5 = (uint)(char)-(char)uVar5;
        if ((int)uVar5 < 1) {
LAB_0045a994:
          uVar9 = 0;
          uVar8 = 1;
          uVar7 = (ulong)uVar5;
          goto LAB_0045a9a0;
        }
        uVar9 = 0x800;
      }
      else {
        if ((uVar5 >> 7 & 1) == 0) goto LAB_0045a994;
        uVar9 = 0x700;
      }
    }
  }
  else {
                    /* try { // try from 0045a740 to 0055a767 has its CatchHandler @ 0045ab6c */
    if (cVar2 == '-') {
      bVar3 = true;
LAB_0045a75c:
      param_1 = param_1 + 1;
      goto LAB_0045a760;
    }
    bVar3 = false;
    if (cVar2 == '+') goto LAB_0045a75c;
    uVar9 = 0x600;
  }
LAB_0045a8d0:
  uVar7 = 0;
  uVar8 = 2;
LAB_0045a9a0:
  return uVar9 | uVar8 | (uVar7 & 0xff) << 0x10;
}


// ==== 0045b46c  digits_to<int>  size=720

/* folly::Expected<int, folly::ConversionCode> folly::detail::digits_to<int>(char const*, char
   const*) */

ulong folly::detail::digits_to<int>(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  cVar2 = *param_1;
                    /* try { // try from 0045b480 to 0055b48f has its CatchHandler @ 0045b4dc */
  if ((int)cVar2 - 0x30U < 10) {
    bVar3 = false;
LAB_0045b4bc:
    uVar7 = (long)param_2 - (long)param_1;
    uVar10 = uVar7;
    if (9 < uVar7) {
                    /* try { // try from 0045b4d4 to 0055b593 has its CatchHandler @ 0045ab8c */
      if ((param_1 < param_2) && (*param_1 == '0')) {
                    /* catch() { ... } // from try @ 0045b480 with catch @ 0045b4dc */
                    /* catch() { ... } // from try @ 0045b468 with catch @ 0045b4e0 */
        uVar8 = 1;
        do {
                    /* catch() { ... } // from try @ 0045ae28 with catch @ 0045b4e4 */
          if (param_2 + -1 == param_1) {
            uVar9 = 0;
            goto LAB_0045b6d4;
          }
          pcVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          uVar7 = uVar7 - 1;
                    /* catch() { ... } // from try @ 0045ae10 with catch @ 0045b4fc */
                    /* catch() { ... } // from try @ 0045af24 with catch @ 0045b500 */
        } while (*pcVar1 == '0');
                    /* catch() { ... } // from try @ 0045aea4 with catch @ 0045b504 */
        uVar10 = uVar7;
                    /* catch() { ... } // from try @ 0045ae8c with catch @ 0045b508 */
                    /* catch() { ... } // from try @ 0045af50 with catch @ 0045b50c
                       catch() { ... } // from try @ 0045b4a8 with catch @ 0045b50c */
        if (uVar7 < 10) goto LAB_0045b51c;
      }
      if ((uVar7 != 10) || (iVar4 = strncmp(param_1,"4294967295",10), 0 < iVar4)) {
        uVar9 = 0x700;
        if (bVar3) {
          uVar9 = 0x800;
        }
        goto LAB_0045b6bc;
      }
      uVar7 = (long)param_2 - (long)param_1;
      uVar10 = 10;
    }
LAB_0045b51c:
    if ((long)uVar7 < 4) {
      uVar5 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 0045b2a4 with catch @ 0045b528 */
                    /* catch() { ... } // from try @ 0045ad34 with catch @ 0045b52c */
      uVar5 = 0;
      uVar7 = (long)param_2 - (long)param_1;
                    /* catch() { ... } // from try @ 0045ad1c with catch @ 0045b540 */
                    /* catch() { ... } // from try @ 0045b0e8 with catch @ 0045b544 */
                    /* catch() { ... } // from try @ 0045ada4 with catch @ 0045b548 */
                    /* catch() { ... } // from try @ 0045b060 with catch @ 0045b54c */
      uVar9 = 0x500;
                    /* catch() { ... } // from try @ 0045b030 with catch @ 0045b550 */
      uVar8 = 2;
                    /* catch() { ... } // from try @ 0045adc8 with catch @ 0045b554 */
      do {
                    /* catch() { ... } // from try @ 0045aca8 with catch @ 0045b558
                       catch() { ... } // from try @ 0045ae70 with catch @ 0045b558
                       catch() { ... } // from try @ 0045aecc with catch @ 0045b558
                       catch() { ... } // from try @ 0045afc8 with catch @ 0045b558
                       catch() { ... } // from try @ 0045b17c with catch @ 0045b558
                       catch() { ... } // from try @ 0045b438 with catch @ 0045b558 */
                    /* catch() { ... } // from try @ 0045b3b8 with catch @ 0045b55c */
                    /* catch() { ... } // from try @ 0045b110 with catch @ 0045b560 */
                    /* catch() { ... } // from try @ 0045ac4c with catch @ 0045b578 */
        uVar6 = (uint)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                (uint)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                (uint)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
        if (0x270 < uVar6 >> 4) goto LAB_0045b6d4;
        uVar7 = uVar7 - 4;
        uVar5 = uVar6 + uVar5 * 10000;
        param_1 = param_1 + 4;
      } while (3 < (long)uVar7);
    }
    if (uVar7 == 1) {
      if ((long)*param_1 - 0x30U < 10) {
        uVar6 = (uint)*(ushort *)(&DAT_00255500 + (long)*param_1 * 2);
        iVar4 = 10;
        goto LAB_0045b6e0;
      }
LAB_0045b6a4:
      uVar9 = 0x500;
    }
    else {
      if (uVar7 == 2) {
        uVar6 = (uint)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
        if (0x270 < uVar6 >> 4) goto LAB_0045b6a4;
        iVar4 = 100;
LAB_0045b6e0:
        uVar5 = uVar6 + uVar5 * iVar4;
      }
      else {
        if (uVar7 == 3) {
          uVar6 = (uint)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
                  (uint)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
                  (uint)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
          if (0x270 < uVar6 >> 4) goto LAB_0045b6a4;
          iVar4 = 1000;
          goto LAB_0045b6e0;
        }
        if (uVar10 == 0) {
          uVar9 = 0x200;
          goto LAB_0045b6bc;
        }
      }
      if (bVar3) {
        uVar5 = -uVar5;
        if ((int)uVar5 < 1) {
LAB_0045b704:
          uVar9 = 0;
          uVar8 = 1;
          goto LAB_0045b70c;
        }
        uVar9 = 0x800;
      }
      else {
        if (-1 < (int)uVar5) goto LAB_0045b704;
        uVar9 = 0x700;
      }
    }
  }
  else {
    if (cVar2 == '-') {
      bVar3 = true;
                    /* try { // try from 0045b4a8 to 0055b4d3 has its CatchHandler @ 0045b50c */
LAB_0045b4b8:
      param_1 = param_1 + 1;
      goto LAB_0045b4bc;
    }
    bVar3 = false;
    if (cVar2 == '+') goto LAB_0045b4b8;
    uVar9 = 0x600;
  }
LAB_0045b6bc:
  uVar5 = 0;
  uVar8 = 2;
LAB_0045b70c:
  return uVar9 | uVar8 | (ulong)uVar5 << 0x20;
LAB_0045b6d4:
  uVar5 = 0;
  goto LAB_0045b70c;
}


// ==== 0045b984  digits_to<long>  size=716

/* folly::Expected<long, folly::ConversionCode> folly::detail::digits_to<long>(char const*, char
   const*) */

undefined1  [16] folly::detail::digits_to<long>(char *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  cVar3 = *param_1;
  if ((int)cVar3 - 0x30U < 10) {
    bVar4 = false;
LAB_0045b9d4:
    uVar7 = (long)param_2 - (long)param_1;
    uVar11 = uVar7;
    if (0x13 < uVar7) {
      if ((param_1 < param_2) && (*param_1 == '0')) {
        uVar8 = 1;
        do {
          if (param_2 + -1 == param_1) {
            uVar10 = 0;
            goto LAB_0045bbec;
          }
          pcVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          uVar7 = uVar7 - 1;
        } while (*pcVar1 == '0');
                    /* try { // try from 0045ba1c to 0055ba57 has its CatchHandler @ 0045ba1c
                       catch() { ... } // from try @ 0045ba1c with catch @ 0045ba1c
                       catch() { ... } // from try @ 0045ba5c with catch @ 0045ba1c */
        uVar11 = uVar7;
        if (uVar7 < 0x14) goto LAB_0045ba34;
      }
      if ((uVar7 != 0x14) || (iVar5 = strncmp(param_1,"18446744073709551615",0x14), 0 < iVar5)) {
        uVar10 = 0x700;
        if (bVar4) {
          uVar10 = 0x800;
        }
        goto LAB_0045bbd4;
      }
      uVar7 = (long)param_2 - (long)param_1;
      uVar11 = 0x14;
    }
LAB_0045ba34:
    if ((long)uVar7 < 4) {
      lVar6 = 0;
    }
    else {
      lVar6 = 0;
      uVar7 = (long)param_2 - (long)param_1;
                    /* try { // try from 0045ba58 to 0055ba5b has its CatchHandler @ 0045ba70 */
                    /* try { // try from 0045ba5c to 0055ba83 has its CatchHandler @ 0045ba1c */
      uVar10 = 0x500;
      uVar8 = 2;
      do {
                    /* catch() { ... } // from try @ 0045ba58 with catch @ 0045ba70 */
        uVar2 = (ulong)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                (ulong)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                (ulong)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
        if (0x270 < (uint)(uVar2 >> 4)) goto LAB_0045bbec;
        uVar7 = uVar7 - 4;
        lVar6 = uVar2 + lVar6 * 10000;
        param_1 = param_1 + 4;
      } while (3 < (long)uVar7);
    }
    if (uVar7 == 1) {
      if ((long)*param_1 - 0x30U < 10) {
        uVar10 = (ulong)*(ushort *)(&DAT_00255500 + (long)*param_1 * 2);
        lVar9 = 10;
        goto LAB_0045bbf8;
      }
LAB_0045bbbc:
      uVar10 = 0x500;
    }
    else {
      if (uVar7 == 2) {
        uVar10 = (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
                 (ulong)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
        if (0x270 < (uint)(uVar10 >> 4)) goto LAB_0045bbbc;
        lVar9 = 100;
LAB_0045bbf8:
        lVar6 = uVar10 + lVar6 * lVar9;
      }
      else {
        if (uVar7 == 3) {
          uVar10 = (ulong)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
                   (ulong)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
                   (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
          if (0x270 < (uint)(uVar10 >> 4)) goto LAB_0045bbbc;
          lVar9 = 1000;
          goto LAB_0045bbf8;
        }
        if (uVar11 == 0) {
          uVar10 = 0x200;
          goto LAB_0045bbd4;
        }
      }
      if (bVar4) {
        lVar9 = -lVar6;
        bVar4 = lVar6 == 0;
        lVar6 = lVar9;
        if (bVar4 || lVar9 < 0) {
LAB_0045bc1c:
          uVar10 = 0;
          uVar8 = 1;
          goto LAB_0045bc24;
        }
        uVar10 = 0x800;
      }
      else {
        if (-1 < lVar6) goto LAB_0045bc1c;
        uVar10 = 0x700;
      }
    }
  }
  else {
    if (cVar3 == '-') {
      bVar4 = true;
LAB_0045b9d0:
      param_1 = param_1 + 1;
      goto LAB_0045b9d4;
    }
    if (cVar3 == '+') {
      bVar4 = false;
      goto LAB_0045b9d0;
    }
    uVar10 = 0x600;
  }
LAB_0045bbd4:
  lVar6 = 0;
  uVar8 = 2;
LAB_0045bc24:
  auVar12._0_8_ = uVar10 | uVar8;
  auVar12._8_8_ = lVar6;
  return auVar12;
LAB_0045bbec:
  lVar6 = 0;
  goto LAB_0045bc24;
}


// ==== 0045be94  digits_to<long_long>  size=716

/* folly::Expected<long long, folly::ConversionCode> folly::detail::digits_to<long long>(char
   const*, char const*) */

undefined1  [16] folly::detail::digits_to<long_long>(char *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  cVar3 = *param_1;
  if ((int)cVar3 - 0x30U < 10) {
    bVar4 = false;
LAB_0045bee4:
    uVar7 = (long)param_2 - (long)param_1;
                    /* try { // try from 0045bee8 to 0055bef3 has its CatchHandler @ 0045c060 */
    uVar11 = uVar7;
    if (0x13 < uVar7) {
                    /* try { // try from 0045bef4 to 0055bf23 has its CatchHandler @ 0045bd94 */
      if ((param_1 < param_2) && (*param_1 == '0')) {
        uVar8 = 1;
        do {
          if (param_2 + -1 == param_1) {
            uVar10 = 0;
            goto LAB_0045c0fc;
          }
          pcVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          uVar7 = uVar7 - 1;
                    /* try { // try from 0045bf24 to 0055bf2f has its CatchHandler @ 0045c05c */
        } while (*pcVar1 == '0');
        uVar11 = uVar7;
                    /* try { // try from 0045bf30 to 0055c07b has its CatchHandler @ 0045bd94 */
        if (uVar7 < 0x14) goto LAB_0045bf44;
      }
      if ((uVar7 != 0x14) || (iVar5 = strncmp(param_1,"18446744073709551615",0x14), 0 < iVar5)) {
        uVar10 = 0x700;
        if (bVar4) {
          uVar10 = 0x800;
        }
        goto LAB_0045c0e4;
      }
      uVar7 = (long)param_2 - (long)param_1;
      uVar11 = 0x14;
    }
LAB_0045bf44:
    if ((long)uVar7 < 4) {
      lVar6 = 0;
    }
    else {
      lVar6 = 0;
      uVar7 = (long)param_2 - (long)param_1;
      uVar10 = 0x500;
      uVar8 = 2;
      do {
        uVar2 = (ulong)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                (ulong)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                (ulong)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
        if (0x270 < (uint)(uVar2 >> 4)) goto LAB_0045c0fc;
        uVar7 = uVar7 - 4;
        lVar6 = uVar2 + lVar6 * 10000;
        param_1 = param_1 + 4;
      } while (3 < (long)uVar7);
    }
    if (uVar7 == 1) {
                    /* try { // try from 0045c07c to 0055c14b has its CatchHandler @ 0045c07c
                       catch() { ... } // from try @ 0045c07c with catch @ 0045c07c
                       catch() { ... } // from try @ 0045c15c with catch @ 0045c07c */
      if ((long)*param_1 - 0x30U < 10) {
        uVar10 = (ulong)*(ushort *)(&DAT_00255500 + (long)*param_1 * 2);
        lVar9 = 10;
        goto LAB_0045c108;
      }
LAB_0045c0cc:
      uVar10 = 0x500;
    }
    else {
      if (uVar7 == 2) {
        uVar10 = (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
                 (ulong)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
        if (0x270 < (uint)(uVar10 >> 4)) goto LAB_0045c0cc;
        lVar9 = 100;
LAB_0045c108:
        lVar6 = uVar10 + lVar6 * lVar9;
      }
      else {
        if (uVar7 == 3) {
                    /* catch() { ... } // from try @ 0045bf24 with catch @ 0045c05c */
                    /* catch() { ... } // from try @ 0045bee8 with catch @ 0045c060 */
          uVar10 = (ulong)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
                   (ulong)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
                   (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
          if (0x270 < (uint)(uVar10 >> 4)) goto LAB_0045c0cc;
          lVar9 = 1000;
          goto LAB_0045c108;
        }
        if (uVar11 == 0) {
          uVar10 = 0x200;
          goto LAB_0045c0e4;
        }
      }
      if (bVar4) {
        lVar9 = -lVar6;
        bVar4 = lVar6 == 0;
        lVar6 = lVar9;
        if (bVar4 || lVar9 < 0) {
LAB_0045c12c:
          uVar10 = 0;
          uVar8 = 1;
          goto LAB_0045c134;
        }
        uVar10 = 0x800;
      }
      else {
        if (-1 < lVar6) goto LAB_0045c12c;
        uVar10 = 0x700;
                    /* try { // try from 0045c15c to 0055c183 has its CatchHandler @ 0045c07c */
      }
    }
  }
  else {
    if (cVar3 == '-') {
      bVar4 = true;
LAB_0045bee0:
      param_1 = param_1 + 1;
      goto LAB_0045bee4;
    }
    if (cVar3 == '+') {
      bVar4 = false;
      goto LAB_0045bee0;
    }
                    /* try { // try from 0045c14c to 0055c15b has its CatchHandler @ 0045c168 */
    uVar10 = 0x600;
  }
LAB_0045c0e4:
  lVar6 = 0;
  uVar8 = 2;
LAB_0045c134:
  auVar12._0_8_ = uVar10 | uVar8;
  auVar12._8_8_ = lVar6;
  return auVar12;
LAB_0045c0fc:
  lVar6 = 0;
  goto LAB_0045c134;
}


// ==== 0045af30  digits_to<short>  size=740

/* folly::Expected<short, folly::ConversionCode> folly::detail::digits_to<short>(char const*, char
   const*) */

ulong folly::detail::digits_to<short>(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  cVar2 = *param_1;
                    /* try { // try from 0045af50 to 0055afaf has its CatchHandler @ 0045b50c */
  if ((int)cVar2 - 0x30U < 10) {
    bVar4 = false;
LAB_0045af80:
    uVar8 = (long)param_2 - (long)param_1;
    uVar11 = uVar8;
    if (4 < uVar8) {
      if ((param_1 < param_2) && (*param_1 == '0')) {
        uVar9 = 1;
        do {
          if (param_2 + -1 == param_1) {
            uVar10 = 0;
            goto LAB_0045b1a0;
          }
          pcVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          uVar8 = uVar8 - 1;
        } while (*pcVar1 == '0');
                    /* try { // try from 0045afc8 to 0055afcf has its CatchHandler @ 0045b558 */
        uVar11 = uVar8;
        if (uVar8 < 5) goto LAB_0045afe0;
      }
      if ((uVar8 != 5) || (iVar5 = strncmp(param_1,"65535",5), 0 < iVar5)) {
        uVar10 = 0x700;
        if (bVar4) {
          uVar10 = 0x800;
        }
        goto LAB_0045b188;
      }
      uVar8 = (long)param_2 - (long)param_1;
      uVar11 = 5;
    }
LAB_0045afe0:
    if ((long)uVar8 < 4) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      uVar8 = (long)param_2 - (long)param_1;
      uVar10 = 0x500;
      uVar9 = 2;
      do {
                    /* try { // try from 0045b030 to 0055b037 has its CatchHandler @ 0045b550 */
        uVar7 = (uint)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                (uint)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                (uint)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
        if (0x270 < uVar7 >> 4) goto LAB_0045b1a0;
        uVar8 = uVar8 - 4;
        uVar6 = (ulong)(uVar7 + (int)uVar6 * 10000);
                    /* try { // try from 0045b060 to 0055b077 has its CatchHandler @ 0045b54c */
        param_1 = param_1 + 4;
      } while (3 < (long)uVar8);
    }
    if (uVar8 == 1) {
      if (9 < (long)*param_1 - 0x30U) {
LAB_0045b170:
        uVar10 = 0x500;
        goto LAB_0045b188;
      }
      uVar6 = (ulong)((uint)*(ushort *)(&DAT_00255500 + (long)*param_1 * 2) + (uint)uVar6 * 10);
    }
    else {
      if (uVar8 == 2) {
        uVar7 = (uint)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
        if (0x270 < uVar7 >> 4) goto LAB_0045b170;
        iVar5 = 100;
      }
      else {
        if (uVar8 != 3) {
                    /* try { // try from 0045b17c to 0055b187 has its CatchHandler @ 0045b558 */
          if (uVar11 != 0) goto LAB_0045b1b4;
          uVar10 = 0x200;
          goto LAB_0045b188;
        }
                    /* try { // try from 0045b0e8 to 0055b0f7 has its CatchHandler @ 0045b544 */
        uVar7 = (uint)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
                (uint)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
        if (0x270 < uVar7 >> 4) goto LAB_0045b170;
                    /* try { // try from 0045b110 to 0055b117 has its CatchHandler @ 0045b560 */
        iVar5 = 1000;
      }
      uVar6 = (ulong)(uVar7 + ((uint)uVar6 & 0xffff) * iVar5);
    }
LAB_0045b1b4:
    if (bVar4) {
      sVar3 = (short)uVar6;
      uVar6 = (ulong)(uint)(int)-sVar3;
      if (-sVar3 < 1) {
LAB_0045b1d8:
        uVar10 = 0;
        uVar9 = 1;
        goto LAB_0045b1e0;
      }
      uVar10 = 0x800;
    }
    else {
      if (((uint)uVar6 >> 0xf & 1) == 0) goto LAB_0045b1d8;
      uVar10 = 0x700;
    }
  }
  else {
    if (cVar2 == '-') {
      bVar4 = true;
LAB_0045af7c:
      param_1 = param_1 + 1;
      goto LAB_0045af80;
    }
    bVar4 = false;
    if (cVar2 == '+') goto LAB_0045af7c;
    uVar10 = 0x600;
  }
LAB_0045b188:
  uVar6 = 0;
  uVar9 = 2;
LAB_0045b1e0:
  return uVar10 | uVar9 | (uVar6 & 0xffff) << 0x10;
LAB_0045b1a0:
  uVar6 = 0;
  goto LAB_0045b1e0;
}


// ==== 0045a9f0  digits_to<signed_char>  size=740

/* folly::Expected<signed char, folly::ConversionCode> folly::detail::digits_to<signed char>(char
   const*, char const*) */

ulong folly::detail::digits_to<signed_char>(char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  cVar2 = *param_1;
  if ((int)cVar2 - 0x30U < 10) {
    bVar3 = false;
LAB_0045aa44:
    uVar7 = (long)param_2 - (long)param_1;
    if (uVar7 < 3) {
LAB_0045aadc:
      uVar5 = 0;
      uVar10 = uVar7;
    }
    else {
                    /* try { // try from 0045aa50 to 0055aa5f has its CatchHandler @ 0045aac8 */
      if ((param_1 < param_2) && (*param_1 == '0')) {
                    /* try { // try from 0045aa68 to 0055aa77 has its CatchHandler @ 0045aac4 */
        uVar8 = 1;
        do {
          if (param_2 + -1 == param_1) {
            uVar9 = 0;
            goto LAB_0045aad0;
          }
          pcVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          uVar7 = uVar7 - 1;
        } while (*pcVar1 == '0');
                    /* try { // try from 0045aa90 to 0055aabb has its CatchHandler @ 0045ab14 */
        if (uVar7 < 3) goto LAB_0045aadc;
      }
      if ((uVar7 != 3) || (iVar4 = strncmp(param_1,"255",3), 0 < iVar4)) {
                    /* try { // try from 0045aabc to 0055ab8b has its CatchHandler @ 0045a184 */
                    /* catch() { ... } // from try @ 0045aa68 with catch @ 0045aac4 */
                    /* catch() { ... } // from try @ 0045aa50 with catch @ 0045aac8 */
        uVar9 = 0x700;
        if (bVar3) {
          uVar9 = 0x800;
        }
                    /* catch() { ... } // from try @ 0045a3a4 with catch @ 0045aacc */
        uVar8 = 2;
LAB_0045aad0:
        uVar7 = 0;
        goto LAB_0045ac84;
      }
      uVar10 = (long)param_2 - (long)param_1;
      if ((long)uVar10 < 4) {
                    /* try { // try from 0045aca8 to 0055acdb has its CatchHandler @ 0045b558 */
        uVar5 = 0;
        uVar7 = 3;
      }
      else {
        uVar5 = 0;
        uVar9 = 0x500;
        uVar8 = 2;
        uVar7 = 3;
        do {
          uVar6 = (uint)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                  (uint)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                  (uint)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                  (uint)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
          if (0x270 < uVar6 >> 4) goto LAB_0045aad0;
          uVar10 = uVar10 - 4;
          uVar5 = uVar6 + uVar5 * 0x10;
          param_1 = param_1 + 4;
        } while (3 < (long)uVar10);
      }
    }
                    /* catch() { ... } // from try @ 0045a38c with catch @ 0045aae4 */
    if (uVar10 == 1) {
                    /* catch() { ... } // from try @ 0045a6f8 with catch @ 0045ab4c */
                    /* catch() { ... } // from try @ 0045a320 with catch @ 0045ab50 */
                    /* catch() { ... } // from try @ 0045a344 with catch @ 0045ab54 */
      if ((long)*param_1 - 0x30U < 10) {
        uVar6 = (uint)*(ushort *)(&DAT_00255500 + (long)*param_1 * 2);
        iVar4 = 10;
        goto LAB_0045ac50;
      }
LAB_0045ab9c:
      uVar9 = 0x500;
    }
    else {
                    /* catch() { ... } // from try @ 0045a490 with catch @ 0045aae8 */
                    /* catch() { ... } // from try @ 0045a478 with catch @ 0045aaec */
      if (uVar10 == 2) {
                    /* catch() { ... } // from try @ 0045a2ac with catch @ 0045ab6c
                       catch() { ... } // from try @ 0045a464 with catch @ 0045ab6c
                       catch() { ... } // from try @ 0045a4b8 with catch @ 0045ab6c
                       catch() { ... } // from try @ 0045a520 with catch @ 0045ab6c
                       catch() { ... } // from try @ 0045a620 with catch @ 0045ab6c
                       catch() { ... } // from try @ 0045a740 with catch @ 0045ab6c
                       catch() { ... } // from try @ 0045a85c with catch @ 0045ab6c
                       catch() { ... } // from try @ 0045a970 with catch @ 0045ab6c */
                    /* catch() { ... } // from try @ 0045a250 with catch @ 0045ab70 */
                    /* try { // try from 0045ab8c to 0055ac4b has its CatchHandler @ 0045ab8c
                       catch() { ... } // from try @ 0045ab8c with catch @ 0045ab8c
                       catch() { ... } // from try @ 0045b4d4 with catch @ 0045ab8c */
        uVar6 = (uint)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
        if (0x270 < uVar6 >> 4) goto LAB_0045ab9c;
        uVar5 = uVar5 & 0xff;
                    /* try { // try from 0045ac4c to 0055ac93 has its CatchHandler @ 0045b578 */
        iVar4 = 100;
LAB_0045ac50:
        uVar5 = uVar6 + uVar5 * iVar4;
      }
      else {
                    /* catch() { ... } // from try @ 0045a4f8 with catch @ 0045aaf0 */
        if (uVar10 == 3) {
                    /* catch() { ... } // from try @ 0045a4e0 with catch @ 0045ab04 */
                    /* catch() { ... } // from try @ 0045a930 with catch @ 0045ab08 */
                    /* catch() { ... } // from try @ 0045a90c with catch @ 0045ab0c */
                    /* catch() { ... } // from try @ 0045a574 with catch @ 0045ab10 */
                    /* catch() { ... } // from try @ 0045a5a8 with catch @ 0045ab14
                       catch() { ... } // from try @ 0045aa90 with catch @ 0045ab14 */
                    /* catch() { ... } // from try @ 0045a404 with catch @ 0045ab18 */
                    /* catch() { ... } // from try @ 0045a82c with catch @ 0045ab1c */
          uVar6 = (uint)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
                  (uint)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
                  (uint)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
                    /* catch() { ... } // from try @ 0045a808 with catch @ 0045ab30 */
                    /* catch() { ... } // from try @ 0045a76c with catch @ 0045ab34 */
          if (0x270 < uVar6 >> 4) goto LAB_0045ab9c;
          uVar5 = uVar5 & 0xff;
          iVar4 = 1000;
          goto LAB_0045ac50;
        }
        if (uVar7 == 0) {
          uVar9 = 0x200;
          goto LAB_0045abb4;
        }
      }
      if (bVar3) {
        uVar5 = (uint)(char)-(char)uVar5;
        if ((int)uVar5 < 1) {
LAB_0045ac78:
          uVar9 = 0;
          uVar8 = 1;
          uVar7 = (ulong)uVar5;
          goto LAB_0045ac84;
        }
        uVar9 = 0x800;
      }
      else {
        if ((uVar5 >> 7 & 1) == 0) goto LAB_0045ac78;
        uVar9 = 0x700;
      }
    }
  }
  else {
    if (cVar2 == '-') {
      bVar3 = true;
LAB_0045aa40:
      param_1 = param_1 + 1;
      goto LAB_0045aa44;
    }
    bVar3 = false;
    if (cVar2 == '+') goto LAB_0045aa40;
    uVar9 = 0x600;
  }
LAB_0045abb4:
  uVar7 = 0;
  uVar8 = 2;
LAB_0045ac84:
  return uVar9 | uVar8 | (uVar7 & 0xff) << 0x10;
}


// ==== 0045acd4  digits_to<unsigned_char>  size=604

/* folly::Expected<unsigned char, folly::ConversionCode> folly::detail::digits_to<unsigned
   char>(char const*, char const*) */

ulong folly::detail::digits_to<unsigned_char>(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar5 = (long)param_2 - (long)param_1;
  if (uVar5 < 3) {
LAB_0045ad70:
    uVar3 = 0;
    uVar8 = uVar5;
LAB_0045ad74:
    if (uVar8 == 1) {
      if (9 < (long)*param_1 - 0x30U) {
LAB_0045ae34:
        uVar7 = 0x500;
        goto LAB_0045ae4c;
      }
      uVar3 = (ulong)((uint)*(ushort *)(&DAT_00255500 + (long)*param_1 * 2) + (uint)uVar3 * 10);
    }
    else {
      if (uVar8 == 2) {
                    /* try { // try from 0045ae10 to 0055ae1f has its CatchHandler @ 0045b4fc */
        uVar4 = (uint)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
                    /* try { // try from 0045ae28 to 0055ae37 has its CatchHandler @ 0045b4e4 */
        if (0x270 < uVar4 >> 4) goto LAB_0045ae34;
        iVar2 = 100;
      }
      else {
        if (uVar8 != 3) {
          if (uVar5 != 0) goto LAB_0045aeec;
          uVar7 = 0x200;
          goto LAB_0045ae4c;
        }
                    /* try { // try from 0045ada4 to 0055adab has its CatchHandler @ 0045b548 */
        uVar4 = (uint)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
                (uint)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
                    /* try { // try from 0045adc8 to 0055adff has its CatchHandler @ 0045b554 */
        if (0x270 < uVar4 >> 4) goto LAB_0045ae34;
        iVar2 = 1000;
      }
      uVar3 = (ulong)(uVar4 + ((uint)uVar3 & 0xff) * iVar2);
    }
LAB_0045aeec:
    uVar7 = 0;
    uVar6 = 1;
  }
  else {
    if ((param_1 < param_2) && (*param_1 == '0')) {
      uVar6 = 1;
      do {
        if (param_2 + -1 == param_1) {
          uVar7 = 0;
          goto LAB_0045aefc;
        }
        pcVar1 = param_1 + 1;
                    /* try { // try from 0045ad1c to 0055ad2b has its CatchHandler @ 0045b540 */
        param_1 = param_1 + 1;
        uVar5 = uVar5 - 1;
      } while (*pcVar1 == '0');
                    /* try { // try from 0045ad34 to 0055ad43 has its CatchHandler @ 0045b52c */
      if (uVar5 < 3) goto LAB_0045ad70;
    }
    if ((uVar5 == 3) && (iVar2 = strncmp(param_1,"255",3), iVar2 < 1)) {
      uVar8 = (long)param_2 - (long)param_1;
      if ((long)uVar8 < 4) {
        uVar3 = 0;
        uVar5 = 3;
      }
      else {
                    /* try { // try from 0045ae70 to 0055ae7b has its CatchHandler @ 0045b558 */
        uVar3 = 0;
        uVar7 = 0x500;
        uVar6 = 2;
                    /* try { // try from 0045ae8c to 0055ae9b has its CatchHandler @ 0045b508 */
        uVar5 = 3;
        do {
                    /* try { // try from 0045aea4 to 0055aeb3 has its CatchHandler @ 0045b504 */
          uVar4 = (uint)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                  (uint)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                  (uint)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                  (uint)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
          if (0x270 < uVar4 >> 4) goto LAB_0045aefc;
          uVar8 = uVar8 - 4;
                    /* try { // try from 0045aecc to 0055aee3 has its CatchHandler @ 0045b558 */
          uVar3 = (ulong)(uVar4 + (int)uVar3 * 0x10);
          param_1 = param_1 + 4;
        } while (3 < (long)uVar8);
      }
      goto LAB_0045ad74;
    }
    uVar7 = 0x700;
LAB_0045ae4c:
    uVar3 = 0;
    uVar6 = 2;
  }
LAB_0045af00:
  return uVar7 | uVar6 | (uVar3 & 0xff) << 0x10;
LAB_0045aefc:
  uVar3 = 0;
  goto LAB_0045af00;
}


// ==== 0045b73c  digits_to<unsigned_int>  size=584

/* folly::Expected<unsigned int, folly::ConversionCode> folly::detail::digits_to<unsigned int>(char
   const*, char const*) */

ulong folly::detail::digits_to<unsigned_int>(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar5 = (long)param_2 - (long)param_1;
  uVar8 = uVar5;
  if (uVar5 < 10) {
LAB_0045b7ac:
    if ((long)uVar5 < 4) {
      uVar3 = 0;
    }
    else {
                    /* try { // try from 0045b7c4 to 0055b7cf has its CatchHandler @ 0045b844 */
      uVar3 = 0;
      uVar5 = (long)param_2 - (long)param_1;
      uVar7 = 0x500;
      uVar6 = 2;
      do {
                    /* try { // try from 0045b7f0 to 0055b7f3 has its CatchHandler @ 0045b834 */
                    /* try { // try from 0045b7f4 to 0055b87f has its CatchHandler @ 0045b764 */
        uVar4 = (uint)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                (uint)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                (uint)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
        if (0x270 < uVar4 >> 4) goto LAB_0045b958;
        uVar5 = uVar5 - 4;
        uVar3 = uVar4 + uVar3 * 10000;
        param_1 = param_1 + 4;
      } while (3 < (long)uVar5);
    }
    if (uVar5 == 1) {
                    /* try { // try from 0045b8e0 to 0055b8eb has its CatchHandler @ 0045b960 */
      if ((long)*param_1 - 0x30U < 10) {
        uVar4 = (uint)*(ushort *)(&DAT_00255500 + (long)*param_1 * 2);
        iVar2 = 10;
LAB_0045b964:
        uVar3 = uVar4 + uVar3 * iVar2;
LAB_0045b968:
        uVar7 = 0;
        uVar6 = 1;
        goto LAB_0045b970;
      }
    }
    else if (uVar5 == 2) {
                    /* try { // try from 0045b90c to 0055b90f has its CatchHandler @ 0045b950 */
                    /* try { // try from 0045b910 to 0055b99b has its CatchHandler @ 0045b880 */
      uVar4 = (uint)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
              (uint)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
      if (uVar4 >> 4 < 0x271) {
                    /* catch() { ... } // from try @ 0045b8e0 with catch @ 0045b960 */
        iVar2 = 100;
        goto LAB_0045b964;
      }
    }
    else {
                    /* try { // try from 0045b880 to 0055b8df has its CatchHandler @ 0045b880
                       catch() { ... } // from try @ 0045b880 with catch @ 0045b880
                       catch() { ... } // from try @ 0045b910 with catch @ 0045b880 */
      if (uVar5 != 3) {
        if (uVar8 == 0) {
          uVar7 = 0x200;
          goto LAB_0045b940;
        }
        goto LAB_0045b968;
      }
      uVar4 = (uint)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
              (uint)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
              (uint)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
      if (uVar4 >> 4 < 0x271) {
        iVar2 = 1000;
        goto LAB_0045b964;
      }
    }
    uVar7 = 0x500;
  }
  else {
                    /* try { // try from 0045b764 to 0055b7c3 has its CatchHandler @ 0045b764
                       catch() { ... } // from try @ 0045b764 with catch @ 0045b764
                       catch() { ... } // from try @ 0045b7f4 with catch @ 0045b764 */
    if ((param_1 < param_2) && (*param_1 == '0')) {
      uVar6 = 1;
      do {
        if (param_2 + -1 == param_1) {
          uVar7 = 0;
          goto LAB_0045b958;
        }
        pcVar1 = param_1 + 1;
        param_1 = param_1 + 1;
        uVar5 = uVar5 - 1;
      } while (*pcVar1 == '0');
      uVar8 = uVar5;
      if (uVar5 < 10) goto LAB_0045b7ac;
    }
                    /* catch() { ... } // from try @ 0045b7c4 with catch @ 0045b844 */
    if ((uVar5 == 10) && (iVar2 = strncmp(param_1,"4294967295",10), iVar2 < 1)) {
      uVar5 = (long)param_2 - (long)param_1;
      uVar8 = 10;
                    /* catch() { ... } // from try @ 0045b90c with catch @ 0045b950 */
      goto LAB_0045b7ac;
    }
    uVar7 = 0x700;
  }
LAB_0045b940:
  uVar3 = 0;
  uVar6 = 2;
LAB_0045b970:
  return uVar7 | uVar6 | (ulong)uVar3 << 0x20;
LAB_0045b958:
  uVar3 = 0;
  goto LAB_0045b970;
}


// ==== 0045bc50  digits_to<unsigned_long>  size=580

/* folly::Expected<unsigned long, folly::ConversionCode> folly::detail::digits_to<unsigned
   long>(char const*, char const*) */

undefined1  [16] folly::detail::digits_to<unsigned_long>(char *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  uVar5 = (long)param_2 - (long)param_1;
  uVar6 = uVar5;
  if (uVar5 < 0x14) {
LAB_0045bcc0:
    if ((long)uVar5 < 4) {
      lVar4 = 0;
    }
    else {
      lVar4 = 0;
      uVar5 = (long)param_2 - (long)param_1;
      uVar9 = 0x500;
      uVar7 = 2;
      do {
        uVar2 = (ulong)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                (ulong)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                (ulong)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
        if (0x270 < (uint)(uVar2 >> 4)) goto LAB_0045be6c;
        uVar5 = uVar5 - 4;
        lVar4 = uVar2 + lVar4 * 10000;
        param_1 = param_1 + 4;
      } while (3 < (long)uVar5);
    }
    if (uVar5 == 1) {
      if ((long)*param_1 - 0x30U < 10) {
        uVar6 = (ulong)*(ushort *)(&DAT_00255500 + (long)*param_1 * 2);
        lVar8 = 10;
LAB_0045be78:
        lVar4 = uVar6 + lVar4 * lVar8;
LAB_0045be7c:
        uVar9 = 0;
        uVar7 = 1;
        goto LAB_0045be84;
      }
    }
    else if (uVar5 == 2) {
      uVar6 = (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
              (ulong)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
      if ((uint)(uVar6 >> 4) < 0x271) {
        lVar8 = 100;
        goto LAB_0045be78;
      }
    }
    else {
                    /* try { // try from 0045bd94 to 0055bee7 has its CatchHandler @ 0045bd94
                       catch() { ... } // from try @ 0045bd94 with catch @ 0045bd94
                       catch() { ... } // from try @ 0045bef4 with catch @ 0045bd94
                       catch() { ... } // from try @ 0045bf30 with catch @ 0045bd94 */
      if (uVar5 != 3) {
        if (uVar6 == 0) {
          uVar9 = 0x200;
          goto LAB_0045be54;
        }
        goto LAB_0045be7c;
      }
      uVar6 = (ulong)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
              (ulong)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
              (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
      if ((uint)(uVar6 >> 4) < 0x271) {
        lVar8 = 1000;
        goto LAB_0045be78;
      }
    }
    uVar9 = 0x500;
  }
  else {
    if ((param_1 < param_2) && (*param_1 == '0')) {
      uVar7 = 1;
      do {
        if (param_2 + -1 == param_1) {
          uVar9 = 0;
          goto LAB_0045be6c;
        }
        pcVar1 = param_1 + 1;
        param_1 = param_1 + 1;
        uVar5 = uVar5 - 1;
      } while (*pcVar1 == '0');
      uVar6 = uVar5;
      if (uVar5 < 0x14) goto LAB_0045bcc0;
    }
    if ((uVar5 == 0x14) && (iVar3 = strncmp(param_1,"18446744073709551615",0x14), iVar3 < 1)) {
      uVar5 = (long)param_2 - (long)param_1;
      uVar6 = 0x14;
      goto LAB_0045bcc0;
    }
    uVar9 = 0x700;
  }
LAB_0045be54:
  lVar4 = 0;
  uVar7 = 2;
LAB_0045be84:
  auVar10._0_8_ = uVar9 | uVar7;
  auVar10._8_8_ = lVar4;
  return auVar10;
LAB_0045be6c:
  lVar4 = 0;
  goto LAB_0045be84;
}


// ==== 0045c160  digits_to<unsigned_long_long>  size=580

/* folly::Expected<unsigned long long, folly::ConversionCode> folly::detail::digits_to<unsigned long
   long>(char const*, char const*) */

undefined1  [16] folly::detail::digits_to<unsigned_long_long>(char *param_1,char *param_2)

{
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
                    /* catch() { ... } // from try @ 0045c14c with catch @ 0045c168 */
  uVar5 = (long)param_2 - (long)param_1;
  uVar6 = uVar5;
  if (uVar5 < 0x14) {
LAB_0045c1d0:
    if ((long)uVar5 < 4) {
      lVar4 = 0;
    }
    else {
      lVar4 = 0;
      uVar5 = (long)param_2 - (long)param_1;
      uVar9 = 0x500;
      uVar7 = 2;
      do {
        uVar2 = (ulong)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                (ulong)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                (ulong)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
        if (0x270 < (uint)(uVar2 >> 4)) goto LAB_0045c37c;
        uVar5 = uVar5 - 4;
        lVar4 = uVar2 + lVar4 * 10000;
        param_1 = param_1 + 4;
      } while (3 < (long)uVar5);
    }
    if (uVar5 == 1) {
      if ((long)*param_1 - 0x30U < 10) {
        uVar6 = (ulong)*(ushort *)(&DAT_00255500 + (long)*param_1 * 2);
        lVar8 = 10;
LAB_0045c388:
        lVar4 = uVar6 + lVar4 * lVar8;
LAB_0045c38c:
        uVar9 = 0;
        uVar7 = 1;
        goto LAB_0045c394;
      }
    }
    else if (uVar5 == 2) {
      uVar6 = (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
              (ulong)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
      if ((uint)(uVar6 >> 4) < 0x271) {
        lVar8 = 100;
        goto LAB_0045c388;
      }
    }
    else {
      if (uVar5 != 3) {
        if (uVar6 == 0) {
                    /* try { // try from 0045c35c to 0055c35f has its CatchHandler @ 0045c3b4 */
                    /* try { // try from 0045c360 to 0055c3ef has its CatchHandler @ 0045c288 */
          uVar9 = 0x200;
          goto LAB_0045c364;
        }
        goto LAB_0045c38c;
      }
      uVar6 = (ulong)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
              (ulong)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
              (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
      if ((uint)(uVar6 >> 4) < 0x271) {
        lVar8 = 1000;
        goto LAB_0045c388;
      }
    }
    uVar9 = 0x500;
  }
  else {
    if ((param_1 < param_2) && (*param_1 == '0')) {
      uVar7 = 1;
      do {
        if (param_2 + -1 == param_1) {
          uVar9 = 0;
          goto LAB_0045c37c;
        }
        pcVar1 = param_1 + 1;
        param_1 = param_1 + 1;
        uVar5 = uVar5 - 1;
      } while (*pcVar1 == '0');
      uVar6 = uVar5;
      if (uVar5 < 0x14) goto LAB_0045c1d0;
    }
    if ((uVar5 == 0x14) && (iVar3 = strncmp(param_1,"18446744073709551615",0x14), iVar3 < 1)) {
      uVar5 = (long)param_2 - (long)param_1;
      uVar6 = 0x14;
      goto LAB_0045c1d0;
    }
                    /* try { // try from 0045c288 to 0055c35b has its CatchHandler @ 0045c288
                       catch() { ... } // from try @ 0045c288 with catch @ 0045c288
                       catch() { ... } // from try @ 0045c360 with catch @ 0045c288 */
    uVar9 = 0x700;
  }
LAB_0045c364:
  lVar4 = 0;
  uVar7 = 2;
LAB_0045c394:
  auVar10._0_8_ = uVar9 | uVar7;
  auVar10._8_8_ = lVar4;
  return auVar10;
LAB_0045c37c:
  lVar4 = 0;
  goto LAB_0045c394;
}


// ==== 0045b214  digits_to<unsigned_short>  size=600

/* folly::Expected<unsigned short, folly::ConversionCode> folly::detail::digits_to<unsigned
   short>(char const*, char const*) */

ulong folly::detail::digits_to<unsigned_short>(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar5 = (long)param_2 - (long)param_1;
  uVar8 = uVar5;
  if (uVar5 < 5) {
LAB_0045b284:
    if ((long)uVar5 < 4) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      uVar5 = (long)param_2 - (long)param_1;
                    /* try { // try from 0045b2a4 to 0055b2ab has its CatchHandler @ 0045b528 */
      uVar7 = 0x500;
      uVar6 = 2;
      do {
                    /* try { // try from 0045b2c8 to 0055b2df has its CatchHandler @ 0045b510 */
        uVar4 = (uint)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                (uint)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                (uint)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
        if (0x270 < uVar4 >> 4) goto LAB_0045b438;
        uVar5 = uVar5 - 4;
        uVar3 = (ulong)(uVar4 + (int)uVar3 * 10000);
        param_1 = param_1 + 4;
      } while (3 < (long)uVar5);
    }
    if (uVar5 == 1) {
                    /* try { // try from 0045b3b8 to 0055b3bf has its CatchHandler @ 0045b55c */
      if (9 < (long)*param_1 - 0x30U) {
LAB_0045b408:
        uVar7 = 0x500;
        goto LAB_0045b420;
      }
      uVar3 = (ulong)((uint)*(ushort *)(&DAT_00255500 + (long)*param_1 * 2) + (uint)uVar3 * 10);
    }
    else {
      if (uVar5 == 2) {
        uVar4 = (uint)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
        if (0x270 < uVar4 >> 4) goto LAB_0045b408;
        iVar2 = 100;
      }
      else {
        if (uVar5 != 3) {
          if (uVar8 != 0) goto LAB_0045b44c;
          uVar7 = 0x200;
          goto LAB_0045b420;
        }
        uVar4 = (uint)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
                (uint)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
        if (0x270 < uVar4 >> 4) goto LAB_0045b408;
        iVar2 = 1000;
      }
      uVar3 = (ulong)(uVar4 + ((uint)uVar3 & 0xffff) * iVar2);
    }
LAB_0045b44c:
    uVar7 = 0;
    uVar6 = 1;
  }
  else {
    if ((param_1 < param_2) && (*param_1 == '0')) {
      uVar6 = 1;
      do {
        if (param_2 + -1 == param_1) {
          uVar7 = 0;
          goto LAB_0045b438;
        }
        pcVar1 = param_1 + 1;
        param_1 = param_1 + 1;
        uVar5 = uVar5 - 1;
      } while (*pcVar1 == '0');
      uVar8 = uVar5;
      if (uVar5 < 5) goto LAB_0045b284;
    }
    if ((uVar5 == 5) && (iVar2 = strncmp(param_1,"65535",5), iVar2 < 1)) {
      uVar5 = (long)param_2 - (long)param_1;
      uVar8 = 5;
      goto LAB_0045b284;
    }
    uVar7 = 0x700;
LAB_0045b420:
    uVar3 = 0;
    uVar6 = 2;
  }
LAB_0045b454:
                    /* try { // try from 0045b468 to 0055b477 has its CatchHandler @ 0045b4e0 */
  return uVar7 | uVar6 | (uVar3 & 0xffff) << 0x10;
LAB_0045b438:
                    /* try { // try from 0045b438 to 0055b43f has its CatchHandler @ 0045b558 */
  uVar3 = 0;
  goto LAB_0045b454;
}


// ==== 004a0ef4  divmod_assign  size=108

/* fmt::v8::detail::bigint::divmod_assign(fmt::v8::detail::bigint const&) */

int __thiscall fmt::v8::detail::bigint::divmod_assign(bigint *this,bigint *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = compare(this,param_1);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else {
    align(this,param_1);
    iVar1 = 0;
    do {
      subtract_aligned(this,param_1);
      iVar1 = iVar1 + 1;
      iVar2 = compare(this,param_1);
    } while (-1 < iVar2);
  }
  return iVar1;
}


// ==== 00442f30  doWait  size=44

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitForever::doWait(std::__ndk1::atomic<unsigned int>&,
   unsigned int, unsigned int) */

undefined8 __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitForever::
doWait(WaitForever *this,atomic *param_1,uint param_2,uint param_3)

{
                    /* try { // try from 00442f34 to 00543087 has its CatchHandler @ 00442f34
                       catch() { ... } // from try @ 00442f34 with catch @ 00442f34
                       catch() { ... } // from try @ 00443094 with catch @ 00442f34
                       catch() { ... } // from try @ 004430d0 with catch @ 00442f34 */
  detail::futexWaitImpl(param_1,param_2,(time_point *)0x0,(time_point *)0x0,param_3);
  return 1;
}


// ==== 00442f74  doWait  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::doWait(std::__ndk1::atomic<unsigned int>&, unsigned
   int, unsigned int) */

undefined1  [16]
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
doWait(atomic *param_1,uint param_2,uint param_3)

{
  return ZEXT416(param_2) << 0x40;
}


// ==== 004dd778  do_always_noconv  size=8

/* std::__ndk1::codecvt<char, char, mbstate_t>::do_always_noconv() const */

undefined8 std::__ndk1::codecvt<char,char,mbstate_t>::do_always_noconv(void)

{
  return 1;
}


// ==== 004ddedc  do_always_noconv  size=8

/* std::__ndk1::codecvt<wchar_t, char, mbstate_t>::do_always_noconv() const */

undefined8 std::__ndk1::codecvt<wchar_t,char,mbstate_t>::do_always_noconv(void)

{
  return 0;
}


// ==== 004de580  do_always_noconv  size=8

/* std::__ndk1::codecvt<char16_t, char, mbstate_t>::do_always_noconv() const */

undefined8 std::__ndk1::codecvt<char16_t,char,mbstate_t>::do_always_noconv(void)

{
  return 0;
}


// ==== 004de88c  do_always_noconv  size=8

/* std::__ndk1::codecvt<char16_t, char8_t, mbstate_t>::do_always_noconv() const */

undefined8 std::__ndk1::codecvt<char16_t,char8_t,mbstate_t>::do_always_noconv(void)

{
  return 0;
}


// ==== 004ded2c  do_always_noconv  size=8

/* std::__ndk1::codecvt<char32_t, char, mbstate_t>::do_always_noconv() const */

undefined8 std::__ndk1::codecvt<char32_t,char,mbstate_t>::do_always_noconv(void)

{
  return 0;
}


// ==== 004df038  do_always_noconv  size=8

/* std::__ndk1::codecvt<char32_t, char8_t, mbstate_t>::do_always_noconv() const */

undefined8 std::__ndk1::codecvt<char32_t,char8_t,mbstate_t>::do_always_noconv(void)

{
  return 0;
}


// ==== 004df13c  do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf8<wchar_t>::do_always_noconv() const */

undefined8 std::__ndk1::__codecvt_utf8<wchar_t>::do_always_noconv(void)

{
  return 0;
}


// ==== 004df3ec  do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf8<char16_t>::do_always_noconv() const */

undefined8 std::__ndk1::__codecvt_utf8<char16_t>::do_always_noconv(void)

{
  return 0;
}


// ==== 004df654  do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf8<char32_t>::do_always_noconv() const */

undefined8 std::__ndk1::__codecvt_utf8<char32_t>::do_always_noconv(void)

{
  return 0;
}


// ==== 004df9a4  do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf16<wchar_t, false>::do_always_noconv() const */

undefined8 std::__ndk1::__codecvt_utf16<wchar_t,false>::do_always_noconv(void)

{
  return 0;
}


// ==== 004dfdf0  do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf16<wchar_t, true>::do_always_noconv() const */

undefined8 std::__ndk1::__codecvt_utf16<wchar_t,true>::do_always_noconv(void)

{
  return 0;
}


// ==== 004e0054  do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf16<char16_t, false>::do_always_noconv() const */

undefined8 std::__ndk1::__codecvt_utf16<char16_t,false>::do_always_noconv(void)

{
  return 0;
}


// ==== 004e0244  do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf16<char16_t, true>::do_always_noconv() const */

undefined8 std::__ndk1::__codecvt_utf16<char16_t,true>::do_always_noconv(void)

{
                    /* try { // try from 004e0248 to 005e024f has its CatchHandler @ 004e0534 */
  return 0;
}


// ==== 004e03d4  do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf16<char32_t, false>::do_always_noconv() const */

undefined8 std::__ndk1::__codecvt_utf16<char32_t,false>::do_always_noconv(void)

{
  return 0;
}


// ==== 004e04ec  do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf16<char32_t, true>::do_always_noconv() const */

undefined8 std::__ndk1::__codecvt_utf16<char32_t,true>::do_always_noconv(void)

{
  return 0;
}


// ==== 004e0a88  do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_always_noconv() const */

undefined8 std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_always_noconv(void)

{
  return 0;
}


// ==== 004e0ba0  do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_always_noconv() const */

undefined8 std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_always_noconv(void)

{
  return 0;
}


// ==== 004e0cb8  do_always_noconv  size=8

/* std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_always_noconv() const */

undefined8 std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_always_noconv(void)

{
  return 0;
}


// ==== 004d9168  do_close  size=4

/* std::__ndk1::messages<char>::do_close(long) const */

void std::__ndk1::messages<char>::do_close(long param_1)

{
  return;
}


// ==== 004d9180  do_close  size=4

/* std::__ndk1::messages<wchar_t>::do_close(long) const */

void std::__ndk1::messages<wchar_t>::do_close(long param_1)

{
  return;
}


// ==== 004c937c  do_compare  size=96

/* std::__ndk1::collate<char>::do_compare(char const*, char const*, char const*, char const*) const
    */

ulong __thiscall
std::__ndk1::collate<char>::do_compare
          (collate<char> *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  
  pcVar1 = param_1;
  if (param_3 != param_4) {
    pcVar1 = param_1 + ((long)param_4 - (long)param_3);
    do {
      if (param_1 == param_2) {
        return 0xffffffff;
      }
      if ((byte)*param_1 < (byte)*param_3) {
        return 0xffffffff;
      }
      if ((byte)*param_3 < (byte)*param_1) {
        return 1;
      }
      param_1 = param_1 + 1;
      param_3 = param_3 + 1;
    } while (param_3 != param_4);
  }
  return (ulong)(pcVar1 != param_2);
}


// ==== 004c94bc  do_compare  size=80

/* std::__ndk1::collate<wchar_t>::do_compare(wchar_t const*, wchar_t const*, wchar_t const*, wchar_t
   const*) const */

ulong __thiscall
std::__ndk1::collate<wchar_t>::do_compare
          (collate<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t *param_4)

{
  while( true ) {
    if (param_3 == param_4) {
      return (ulong)(param_1 != param_2);
    }
    if (param_1 == param_2) {
      return 0xffffffff;
    }
    if ((uint)*param_1 < (uint)*param_3) {
      return 0xffffffff;
    }
    if ((uint)*param_3 < (uint)*param_1) break;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  }
  return 1;
}


// ==== 004dbe04  do_compare  size=392

/* std::__ndk1::collate_byname<char>::do_compare(char const*, char const*, char const*, char const*)
   const */

uint __thiscall
std::__ndk1::collate_byname<char>::do_compare
          (collate_byname<char> *this,char *param_1,char *param_2,char *param_3,char *param_4)

{
  char *__s2;
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong local_80;
  ulong local_78;
  char *local_70;
  ulong local_68;
  ulong local_60;
  char *local_58;
  
  uVar5 = (long)param_2 - (long)param_1;
  if (0xffffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar5 < 0x17) {
    pcVar7 = (char *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)uVar5 << 1));
  }
  else {
    uVar6 = uVar5 + 0x10 & 0xfffffffffffffff0;
    pcVar7 = operator_new(uVar6);
    local_68 = uVar6 | 1;
    local_60 = uVar5;
    local_58 = pcVar7;
  }
  if (param_1 != param_2) {
    memcpy(pcVar7,param_1,uVar5);
    pcVar7 = pcVar7 + uVar5;
  }
  uVar5 = (long)param_4 - (long)param_3;
  *pcVar7 = '\0';
  if (uVar5 < 0xfffffffffffffff0) {
    if (uVar5 < 0x17) {
      pcVar7 = (char *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)((int)uVar5 << 1));
    }
    else {
      uVar6 = uVar5 + 0x10 & 0xfffffffffffffff0;
      pcVar7 = operator_new(uVar6);
      local_80 = uVar6 | 1;
      local_78 = uVar5;
      local_70 = pcVar7;
    }
    if (param_3 != param_4) {
      memcpy(pcVar7,param_3,uVar5);
      pcVar7 = pcVar7 + uVar5;
    }
    pcVar2 = local_58;
    uVar6 = local_68;
    pcVar1 = local_70;
    uVar5 = local_80;
    *pcVar7 = '\0';
    pcVar7 = (char *)((ulong)&local_68 | 1);
    if ((local_68 & 1) != 0) {
      pcVar7 = local_58;
    }
    __s2 = (char *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      __s2 = local_70;
    }
    iVar3 = strcoll_l(pcVar7,__s2,*(__locale_t *)(this + 0x10));
    if ((uVar5 & 1) != 0) {
      operator_delete(pcVar1);
    }
    if ((uVar6 & 1) != 0) {
      operator_delete(pcVar2);
    }
    uVar4 = (uint)(iVar3 != 0);
    if (iVar3 < 0) {
      uVar4 = 0xffffffff;
    }
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_length_error();
}


// ==== 004dc31c  do_compare  size=408

/* std::__ndk1::collate_byname<wchar_t>::do_compare(wchar_t const*, wchar_t const*, wchar_t const*,
   wchar_t const*) const */

uint __thiscall
std::__ndk1::collate_byname<wchar_t>::do_compare
          (collate_byname<wchar_t> *this,wchar_t *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t *param_4)

{
  wchar_t *__s2;
  ulong uVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  int iVar4;
  uint uVar5;
  wchar_t *pwVar6;
  ulong uVar7;
  ulong local_80;
  long local_78;
  wchar_t *local_70;
  ulong local_68;
  long local_60;
  wchar_t *local_58;
  
  uVar1 = (long)param_2 - (long)param_1;
  if ((long)uVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (uVar1 < 0x14) {
    pwVar6 = (wchar_t *)((ulong)&local_68 | 4);
    local_68 = CONCAT71(local_68._1_7_,(char)(uVar1 >> 1)) & 0xfffffffffffffffe;
  }
  else {
    uVar7 = ((long)uVar1 >> 2) + 4U & 0xfffffffffffffffc;
    pwVar6 = operator_new(uVar7 << 2);
    local_68 = uVar7 | 1;
    local_60 = (long)uVar1 >> 2;
    local_58 = pwVar6;
  }
  if (param_1 != param_2) {
    memcpy(pwVar6,param_1,uVar1 & 0xfffffffffffffffc);
    pwVar6 = (wchar_t *)((long)pwVar6 + (uVar1 & 0xfffffffffffffffc));
  }
  uVar1 = (long)param_4 - (long)param_3;
  *pwVar6 = L'\0';
  if (-1 < (long)uVar1) {
    if (uVar1 < 0x14) {
      pwVar6 = (wchar_t *)((ulong)&local_80 | 4);
      local_80 = CONCAT71(local_80._1_7_,(char)(uVar1 >> 1)) & 0xfffffffffffffffe;
    }
    else {
      uVar7 = ((long)uVar1 >> 2) + 4U & 0xfffffffffffffffc;
      pwVar6 = operator_new(uVar7 << 2);
      local_80 = uVar7 | 1;
      local_78 = (long)uVar1 >> 2;
      local_70 = pwVar6;
    }
    if (param_3 != param_4) {
      memcpy(pwVar6,param_3,uVar1 & 0xfffffffffffffffc);
      pwVar6 = (wchar_t *)((long)pwVar6 + (uVar1 & 0xfffffffffffffffc));
    }
    pwVar3 = local_58;
    uVar7 = local_68;
    pwVar2 = local_70;
    uVar1 = local_80;
    *pwVar6 = L'\0';
    pwVar6 = (wchar_t *)((ulong)&local_68 | 4);
    if ((local_68 & 1) != 0) {
      pwVar6 = local_58;
    }
    __s2 = (wchar_t *)((ulong)&local_80 | 4);
    if ((local_80 & 1) != 0) {
      __s2 = local_70;
    }
    iVar4 = wcscoll_l(pwVar6,__s2,*(__locale_t *)(this + 0x10));
    if ((uVar1 & 1) != 0) {
      operator_delete(pwVar2);
    }
    if ((uVar7 & 1) != 0) {
      operator_delete(pwVar3);
    }
    uVar5 = (uint)(iVar4 != 0);
    if (iVar4 < 0) {
      uVar5 = 0xffffffff;
    }
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_length_error();
}


// ==== 004d4bac  do_curr_symbol  size=12

/* std::__ndk1::moneypunct<char, false>::do_curr_symbol() const */

void __thiscall std::__ndk1::moneypunct<char,false>::do_curr_symbol(moneypunct<char,false> *this)

{
  undefined8 *in_x8;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  return;
}


// ==== 004d4c10  do_curr_symbol  size=12

/* std::__ndk1::moneypunct<char, true>::do_curr_symbol() const */

void __thiscall std::__ndk1::moneypunct<char,true>::do_curr_symbol(moneypunct<char,true> *this)

{
  undefined8 *in_x8;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  return;
}


// ==== 004d4c74  do_curr_symbol  size=12

/* std::__ndk1::moneypunct<wchar_t, false>::do_curr_symbol() const */

void __thiscall
std::__ndk1::moneypunct<wchar_t,false>::do_curr_symbol(moneypunct<wchar_t,false> *this)

{
  undefined8 *in_x8;
  
  *in_x8 = 0;
  in_x8[1] = 0;
                    /* try { // try from 004d4c78 to 005d4c8f has its CatchHandler @ 004d4e7c */
  in_x8[2] = 0;
  return;
}


// ==== 004d4cf8  do_curr_symbol  size=12

/* std::__ndk1::moneypunct<wchar_t, true>::do_curr_symbol() const */

void __thiscall
std::__ndk1::moneypunct<wchar_t,true>::do_curr_symbol(moneypunct<wchar_t,true> *this)

{
  undefined8 *in_x8;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  return;
}


// ==== 004d4d7c  do_curr_symbol  size=12

/* std::__ndk1::moneypunct_byname<char, false>::do_curr_symbol() const */

void std::__ndk1::moneypunct_byname<char,false>::do_curr_symbol(void)

{
  long in_x0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
            (in_x8,(basic_string *)(in_x0 + 0x30));
  return;
}


// ==== 004d4dd4  do_curr_symbol  size=12

/* std::__ndk1::moneypunct_byname<char, true>::do_curr_symbol() const */

void std::__ndk1::moneypunct_byname<char,true>::do_curr_symbol(void)

{
  long in_x0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
            (in_x8,(basic_string *)(in_x0 + 0x30));
  return;
}


// ==== 004d4e2c  do_curr_symbol  size=12

/* std::__ndk1::moneypunct_byname<wchar_t, false>::do_curr_symbol() const */

void std::__ndk1::moneypunct_byname<wchar_t,false>::do_curr_symbol(void)

{
  long in_x0;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *in_x8;
  
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
  basic_string(in_x8,(basic_string *)(in_x0 + 0x30));
  return;
}


// ==== 004d4e84  do_curr_symbol  size=12

/* std::__ndk1::moneypunct_byname<wchar_t, true>::do_curr_symbol() const */

void std::__ndk1::moneypunct_byname<wchar_t,true>::do_curr_symbol(void)

{
  long in_x0;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *in_x8;
  
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>::
  basic_string(in_x8,(basic_string *)(in_x0 + 0x30));
  return;
}


// ==== 004d1e0c  do_date_order  size=8

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_date_order() const */

undefined8
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_date_order(void)

{
  return 2;
}


// ==== 004d32a8  do_date_order  size=8

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::do_date_order() const */

undefined8
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
do_date_order(void)

{
  return 2;
}


// ==== 004d4b90  do_decimal_point  size=8

/* std::__ndk1::moneypunct<char, false>::do_decimal_point() const */

undefined8 std::__ndk1::moneypunct<char,false>::do_decimal_point(void)

{
  return 0xff;
}


// ==== 004d4bf4  do_decimal_point  size=8

/* std::__ndk1::moneypunct<char, true>::do_decimal_point() const */

undefined8 std::__ndk1::moneypunct<char,true>::do_decimal_point(void)

{
                    /* try { // try from 004d4bf4 to 005d4c77 has its CatchHandler @ 004d42bc */
  return 0xff;
}


// ==== 004d4c58  do_decimal_point  size=8

/* std::__ndk1::moneypunct<wchar_t, false>::do_decimal_point() const */

undefined8 std::__ndk1::moneypunct<wchar_t,false>::do_decimal_point(void)

{
  return 0xffffffff;
}


// ==== 004d4cdc  do_decimal_point  size=8

/* std::__ndk1::moneypunct<wchar_t, true>::do_decimal_point() const */

undefined8 std::__ndk1::moneypunct<wchar_t,true>::do_decimal_point(void)

{
  return 0xffffffff;
}


// ==== 004d4d60  do_decimal_point  size=8

/* std::__ndk1::moneypunct_byname<char, false>::do_decimal_point() const */

moneypunct_byname<char,false> __thiscall
std::__ndk1::moneypunct_byname<char,false>::do_decimal_point(moneypunct_byname<char,false> *this)

{
  return this[0x10];
}


// ==== 004d4db8  do_decimal_point  size=8

/* std::__ndk1::moneypunct_byname<char, true>::do_decimal_point() const */

moneypunct_byname<char,true> __thiscall
std::__ndk1::moneypunct_byname<char,true>::do_decimal_point(moneypunct_byname<char,true> *this)

{
  return this[0x10];
}


// ==== 004d4e10  do_decimal_point  size=8

/* std::__ndk1::moneypunct_byname<wchar_t, false>::do_decimal_point() const */

undefined4 __thiscall
std::__ndk1::moneypunct_byname<wchar_t,false>::do_decimal_point
          (moneypunct_byname<wchar_t,false> *this)

{
  return *(undefined4 *)(this + 0x10);
}


// ==== 004d4e68  do_decimal_point  size=8

/* std::__ndk1::moneypunct_byname<wchar_t, true>::do_decimal_point() const */

undefined4 __thiscall
std::__ndk1::moneypunct_byname<wchar_t,true>::do_decimal_point
          (moneypunct_byname<wchar_t,true> *this)

{
  return *(undefined4 *)(this + 0x10);
}


// ==== 004e0e40  do_decimal_point  size=8

/* std::__ndk1::numpunct<char>::do_decimal_point() const */

numpunct<char> __thiscall std::__ndk1::numpunct<char>::do_decimal_point(numpunct<char> *this)

{
  return this[0x10];
}


// ==== 004e0e48  do_decimal_point  size=8

/* std::__ndk1::numpunct<wchar_t>::do_decimal_point() const */

undefined4 __thiscall std::__ndk1::numpunct<wchar_t>::do_decimal_point(numpunct<wchar_t> *this)

{
  return *(undefined4 *)(this + 0x10);
}


// ==== 004dd770  do_encoding  size=8

/* std::__ndk1::codecvt<char, char, mbstate_t>::do_encoding() const */

undefined8 std::__ndk1::codecvt<char,char,mbstate_t>::do_encoding(void)

{
  return 1;
}


// ==== 004dde40  do_encoding  size=124

/* std::__ndk1::codecvt<wchar_t, char, mbstate_t>::do_encoding() const */

ulong __thiscall
std::__ndk1::codecvt<wchar_t,char,mbstate_t>::do_encoding(codecvt<wchar_t,char,mbstate_t> *this)

{
  int iVar1;
  ulong uVar2;
  size_t sVar3;
  __locale_t local_18;
  
  local_18 = uselocale(*(__locale_t *)(this + 0x10));
  iVar1 = mbtowc((wchar_t *)0x0,(char *)0x0,4);
  FUN_004e6770(&local_18);
  if (iVar1 == 0) {
    if (*(__locale_t *)(this + 0x10) == (__locale_t)0x0) {
      uVar2 = 1;
    }
    else {
      local_18 = uselocale(*(__locale_t *)(this + 0x10));
      sVar3 = __ctype_get_mb_cur_max();
      FUN_004e6770(&local_18);
      uVar2 = (ulong)(sVar3 == 1);
                    /* try { // try from 004ddea8 to 005ddec3 has its CatchHandler @ 004de11c */
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


// ==== 004de578  do_encoding  size=8

/* std::__ndk1::codecvt<char16_t, char, mbstate_t>::do_encoding() const */

undefined8 std::__ndk1::codecvt<char16_t,char,mbstate_t>::do_encoding(void)

{
  return 0;
}


// ==== 004de884  do_encoding  size=8

/* std::__ndk1::codecvt<char16_t, char8_t, mbstate_t>::do_encoding() const */

undefined8 std::__ndk1::codecvt<char16_t,char8_t,mbstate_t>::do_encoding(void)

{
  return 0;
}


// ==== 004ded24  do_encoding  size=8

/* std::__ndk1::codecvt<char32_t, char, mbstate_t>::do_encoding() const */

undefined8 std::__ndk1::codecvt<char32_t,char,mbstate_t>::do_encoding(void)

{
  return 0;
}


// ==== 004df030  do_encoding  size=8

/* std::__ndk1::codecvt<char32_t, char8_t, mbstate_t>::do_encoding() const */

undefined8 std::__ndk1::codecvt<char32_t,char8_t,mbstate_t>::do_encoding(void)

{
  return 0;
}


// ==== 004df134  do_encoding  size=8

/* std::__ndk1::__codecvt_utf8<wchar_t>::do_encoding() const */

undefined8 std::__ndk1::__codecvt_utf8<wchar_t>::do_encoding(void)

{
  return 0;
}


// ==== 004df3e4  do_encoding  size=8

/* std::__ndk1::__codecvt_utf8<char16_t>::do_encoding() const */

undefined8 std::__ndk1::__codecvt_utf8<char16_t>::do_encoding(void)

{
  return 0;
}


// ==== 004df64c  do_encoding  size=8

/* std::__ndk1::__codecvt_utf8<char32_t>::do_encoding() const */

undefined8 std::__ndk1::__codecvt_utf8<char32_t>::do_encoding(void)

{
  return 0;
}


// ==== 004df99c  do_encoding  size=8

/* std::__ndk1::__codecvt_utf16<wchar_t, false>::do_encoding() const */

undefined8 std::__ndk1::__codecvt_utf16<wchar_t,false>::do_encoding(void)

{
  return 0;
}


// ==== 004dfde8  do_encoding  size=8

/* std::__ndk1::__codecvt_utf16<wchar_t, true>::do_encoding() const */

undefined8 std::__ndk1::__codecvt_utf16<wchar_t,true>::do_encoding(void)

{
  return 0;
}


// ==== 004e004c  do_encoding  size=8

/* std::__ndk1::__codecvt_utf16<char16_t, false>::do_encoding() const */

undefined8 std::__ndk1::__codecvt_utf16<char16_t,false>::do_encoding(void)

{
  return 0;
}


// ==== 004e023c  do_encoding  size=8

/* std::__ndk1::__codecvt_utf16<char16_t, true>::do_encoding() const */

undefined8 std::__ndk1::__codecvt_utf16<char16_t,true>::do_encoding(void)

{
  return 0;
}


// ==== 004e03cc  do_encoding  size=8

/* std::__ndk1::__codecvt_utf16<char32_t, false>::do_encoding() const */

undefined8 std::__ndk1::__codecvt_utf16<char32_t,false>::do_encoding(void)

{
  return 0;
}


// ==== 004e04e4  do_encoding  size=8

/* std::__ndk1::__codecvt_utf16<char32_t, true>::do_encoding() const */

undefined8 std::__ndk1::__codecvt_utf16<char32_t,true>::do_encoding(void)

{
  return 0;
}


// ==== 004e0a80  do_encoding  size=8

/* std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_encoding() const */

undefined8 std::__ndk1::__codecvt_utf8_utf16<wchar_t>::do_encoding(void)

{
  return 0;
}


// ==== 004e0b98  do_encoding  size=8

/* std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_encoding() const */

undefined8 std::__ndk1::__codecvt_utf8_utf16<char16_t>::do_encoding(void)

{
  return 0;
}


// ==== 004e0cb0  do_encoding  size=8

/* std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_encoding() const */

undefined8 std::__ndk1::__codecvt_utf8_utf16<char32_t>::do_encoding(void)

{
  return 0;
}


// ==== 004e0f2c  do_falsename  size=16

/* std::__ndk1::numpunct<char>::do_falsename() const */

void __thiscall std::__ndk1::numpunct<char>::do_falsename(numpunct<char> *this)

{
  FUN_002ca5f0();
  return;
}


// ==== 004e0f3c  do_falsename  size=16

/* std::__ndk1::numpunct<wchar_t>::do_falsename() const */

void __thiscall std::__ndk1::numpunct<wchar_t>::do_falsename(numpunct<wchar_t> *this)

{
  FUN_004e0e98();
  return;
}


// ==== 004d4bd4  do_frac_digits  size=8

/* std::__ndk1::moneypunct<char, false>::do_frac_digits() const */

undefined8 std::__ndk1::moneypunct<char,false>::do_frac_digits(void)

{
  return 0;
}


// ==== 004d4c38  do_frac_digits  size=8

/* std::__ndk1::moneypunct<char, true>::do_frac_digits() const */

undefined8 std::__ndk1::moneypunct<char,true>::do_frac_digits(void)

{
  return 0;
}


// ==== 004d4cbc  do_frac_digits  size=8

/* std::__ndk1::moneypunct<wchar_t, false>::do_frac_digits() const */

undefined8 std::__ndk1::moneypunct<wchar_t,false>::do_frac_digits(void)

{
  return 0;
}


// ==== 004d4d40  do_frac_digits  size=8

/* std::__ndk1::moneypunct<wchar_t, true>::do_frac_digits() const */

undefined8 std::__ndk1::moneypunct<wchar_t,true>::do_frac_digits(void)

{
  return 0;
}


// ==== 004d4da0  do_frac_digits  size=8

/* std::__ndk1::moneypunct_byname<char, false>::do_frac_digits() const */

undefined4 __thiscall
std::__ndk1::moneypunct_byname<char,false>::do_frac_digits(moneypunct_byname<char,false> *this)

{
  return *(undefined4 *)(this + 0x78);
}


// ==== 004d4df8  do_frac_digits  size=8

/* std::__ndk1::moneypunct_byname<char, true>::do_frac_digits() const */

undefined4 __thiscall
std::__ndk1::moneypunct_byname<char,true>::do_frac_digits(moneypunct_byname<char,true> *this)

{
  return *(undefined4 *)(this + 0x78);
}


// ==== 004d4e50  do_frac_digits  size=8

/* std::__ndk1::moneypunct_byname<wchar_t, false>::do_frac_digits() const */

undefined4 __thiscall
std::__ndk1::moneypunct_byname<wchar_t,false>::do_frac_digits
          (moneypunct_byname<wchar_t,false> *this)

{
  return *(undefined4 *)(this + 0x78);
}


// ==== 004d4ea8  do_frac_digits  size=8

/* std::__ndk1::moneypunct_byname<wchar_t, true>::do_frac_digits() const */

undefined4 __thiscall
std::__ndk1::moneypunct_byname<wchar_t,true>::do_frac_digits(moneypunct_byname<wchar_t,true> *this)

{
  return *(undefined4 *)(this + 0x78);
}


// ==== 004c95e0  do_get  size=380

/* std::__ndk1::num_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_get(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, bool&) const */

undefined8 __thiscall
std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>> *this,
      undefined8 param_2,undefined8 param_3,long param_4,undefined4 *param_5,undefined1 *param_6)

{
  undefined8 uVar1;
  long *plVar2;
  undefined1 *puVar3;
  long lVar4;
  long local_70 [3];
  byte local_58 [16];
  undefined8 local_48;
  undefined8 local_38;
  
  local_38 = param_2;
  if ((*(byte *)(param_4 + 8) & 1) == 0) {
    local_70[0] = -1;
    uVar1 = (**(code **)(*(long *)this + 0x20))(this,param_2,param_3,param_4,param_5,local_70);
    if (local_70[0] == 1) {
      *param_6 = 1;
    }
    else if (local_70[0] == 0) {
      *param_6 = 0;
    }
    else {
      *param_6 = 1;
      *param_5 = 4;
    }
  }
  else {
    ios_base::getloc();
    uVar1 = locale::use_facet((locale *)local_70,(id *)ctype<char>::id);
    locale::~locale((locale *)local_70);
    ios_base::getloc();
    plVar2 = (long *)locale::use_facet((locale *)local_70,(id *)numpunct<char>::id);
    locale::~locale((locale *)local_70);
    (**(code **)(*plVar2 + 0x30))(local_70,plVar2);
    (**(code **)(*plVar2 + 0x38))(local_58,plVar2);
    puVar3 = (undefined1 *)
             FUN_004c97c0(&stack0xffffffffffffffc8,param_3,local_70,&stack0xffffffffffffffc0,uVar1,
                          param_5,1);
    uVar1 = local_38;
                    /* try { // try from 004c96f4 to 005c9703 has its CatchHandler @ 004c9764 */
    lVar4 = 0;
    *param_6 = (long *)puVar3 == local_70;
    do {
                    /* try { // try from 004c9704 to 005c97ab has its CatchHandler @ 004c95cc */
      if ((local_58[lVar4] & 1) != 0) {
        operator_delete(*(void **)((long)&local_48 + lVar4));
      }
      lVar4 = lVar4 + -0x18;
    } while (lVar4 != -0x30);
  }
  return uVar1;
}


// ==== 004c9b20  do_get  size=4

/* std::__ndk1::num_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_get(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, long&) const */

long * __thiscall
std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined8 param_1,long *param_2,undefined8 param_3,__num_get<char> *param_4,uint *param_5,
      undefined8 *param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint uStack_184;
  uint *puStack_180;
  uint auStack_178 [40];
  char *pcStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  char *pcStack_c0;
  basic_string abStack_b8 [8];
  ulong uStack_b0;
  void *pvStack_a8;
  char acStack_9c [4];
  undefined8 uStack_98;
  long *plStack_90;
  ios_base aiStack_84 [28];
  long lStack_68;
  
  lVar3 = tpidr_el0;
  lStack_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else if (uVar1 == 8) {
    iVar9 = 0x10;
  }
  else {
    iVar9 = 10;
  }
  uStack_98 = param_3;
  plStack_90 = param_2;
  __num_get<char>::__stage2_int_prep(param_4,aiStack_84,acStack_9c,(char *)param_4);
  uStack_d0 = 0;
  uStack_c8 = 0;
  pcStack_c0 = (char *)0x0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &uStack_d0,0x16,'\0');
  pcVar11 = (char *)((ulong)&uStack_d0 | 1);
  puStack_180 = auStack_178;
  uStack_184 = 0;
  pcVar10 = pcVar11;
  pcStack_d8 = pcVar11;
  if ((uStack_d0 & 1) != 0) {
    pcVar10 = pcStack_c0;
    pcStack_d8 = pcStack_c0;
  }
  while (uVar7 = FUN_004c9178(&plStack_90,&uStack_98), (uVar7 & 1) == 0) {
    uVar7 = uStack_d0 >> 1 & 0x7f;
    if ((uStack_d0 & 1) != 0) {
      uVar7 = uStack_c8;
    }
    if (pcStack_d8 == pcVar10 + uVar7) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar7 << 1,'\0');
      uVar2 = 0x16;
      if ((uStack_d0 & 1) != 0) {
        uVar2 = (uStack_d0 & 0xfffffffffffffffe) - 1;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar2,'\0');
      pcVar10 = pcVar11;
      if ((uStack_d0 & 1) != 0) {
        pcVar10 = pcStack_c0;
      }
      pcStack_d8 = pcVar10 + uVar7;
    }
    if ((char *)plStack_90[3] == (char *)plStack_90[4]) {
      cVar5 = (**(code **)(*plStack_90 + 0x48))();
    }
    else {
      cVar5 = *(char *)plStack_90[3];
    }
    iVar6 = __num_get<char>::__stage2_int_loop
                      (cVar5,iVar9,pcVar10,&pcStack_d8,&uStack_184,acStack_9c[0],abStack_b8,
                       auStack_178,&puStack_180,(char *)aiStack_84);
    if (iVar6 != 0) break;
    if (plStack_90[3] == plStack_90[4]) {
      (**(code **)(*plStack_90 + 0x50))();
    }
    else {
      plStack_90[3] = plStack_90[3] + 1;
    }
  }
  uVar7 = (ulong)((byte)abStack_b8[0] >> 1);
  if (((byte)abStack_b8[0] & 1) != 0) {
    uVar7 = uStack_b0;
  }
  if ((uVar7 != 0) && ((long)puStack_180 - (long)auStack_178 < 0xa0)) {
    *puStack_180 = uStack_184;
    puStack_180 = puStack_180 + 1;
  }
  uVar8 = FUN_004e6fb4(pcVar10,pcStack_d8,param_5,iVar9);
  *param_6 = uVar8;
  __check_grouping(abStack_b8,auStack_178,puStack_180,param_5);
  uVar7 = FUN_004c9178(&plStack_90,&uStack_98);
  plVar4 = plStack_90;
  if ((uVar7 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((uStack_d0 & 1) != 0) {
    operator_delete(pcStack_c0);
  }
  if (((byte)abStack_b8[0] & 1) != 0) {
    operator_delete(pvStack_a8);
  }
  if (*(long *)(lVar3 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004c9e08  do_get  size=4

/* std::__ndk1::num_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_get(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, long long&) const */

long * __thiscall
std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined8 param_1,long *param_2,undefined8 param_3,__num_get<char> *param_4,uint *param_5,
      undefined8 *param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint uStack_184;
  uint *puStack_180;
  uint auStack_178 [40];
  char *pcStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  char *pcStack_c0;
  basic_string abStack_b8 [8];
  ulong uStack_b0;
  void *pvStack_a8;
  char acStack_9c [4];
  undefined8 uStack_98;
  long *plStack_90;
  ios_base aiStack_84 [28];
  long lStack_68;
  
  lVar3 = tpidr_el0;
  lStack_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else if (uVar1 == 8) {
    iVar9 = 0x10;
  }
  else {
    iVar9 = 10;
  }
  uStack_98 = param_3;
  plStack_90 = param_2;
  __num_get<char>::__stage2_int_prep(param_4,aiStack_84,acStack_9c,(char *)param_4);
  uStack_d0 = 0;
  uStack_c8 = 0;
  pcStack_c0 = (char *)0x0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &uStack_d0,0x16,'\0');
  pcVar11 = (char *)((ulong)&uStack_d0 | 1);
  puStack_180 = auStack_178;
  uStack_184 = 0;
  pcVar10 = pcVar11;
  pcStack_d8 = pcVar11;
  if ((uStack_d0 & 1) != 0) {
    pcVar10 = pcStack_c0;
    pcStack_d8 = pcStack_c0;
  }
  while (uVar7 = FUN_004c9178(&plStack_90,&uStack_98), (uVar7 & 1) == 0) {
    uVar7 = uStack_d0 >> 1 & 0x7f;
    if ((uStack_d0 & 1) != 0) {
      uVar7 = uStack_c8;
    }
    if (pcStack_d8 == pcVar10 + uVar7) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar7 << 1,'\0');
      uVar2 = 0x16;
      if ((uStack_d0 & 1) != 0) {
        uVar2 = (uStack_d0 & 0xfffffffffffffffe) - 1;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar2,'\0');
      pcVar10 = pcVar11;
      if ((uStack_d0 & 1) != 0) {
        pcVar10 = pcStack_c0;
      }
      pcStack_d8 = pcVar10 + uVar7;
    }
    if ((char *)plStack_90[3] == (char *)plStack_90[4]) {
      cVar5 = (**(code **)(*plStack_90 + 0x48))();
    }
    else {
      cVar5 = *(char *)plStack_90[3];
    }
    iVar6 = __num_get<char>::__stage2_int_loop
                      (cVar5,iVar9,pcVar10,&pcStack_d8,&uStack_184,acStack_9c[0],abStack_b8,
                       auStack_178,&puStack_180,(char *)aiStack_84);
    if (iVar6 != 0) break;
    if (plStack_90[3] == plStack_90[4]) {
      (**(code **)(*plStack_90 + 0x50))();
    }
    else {
      plStack_90[3] = plStack_90[3] + 1;
    }
  }
  uVar7 = (ulong)((byte)abStack_b8[0] >> 1);
  if (((byte)abStack_b8[0] & 1) != 0) {
    uVar7 = uStack_b0;
  }
  if ((uVar7 != 0) && ((long)puStack_180 - (long)auStack_178 < 0xa0)) {
    *puStack_180 = uStack_184;
    puStack_180 = puStack_180 + 1;
  }
  uVar8 = FUN_004e6fb4(pcVar10,pcStack_d8,param_5,iVar9);
  *param_6 = uVar8;
  __check_grouping(abStack_b8,auStack_178,puStack_180,param_5);
  uVar7 = FUN_004c9178(&plStack_90,&uStack_98);
  plVar4 = plStack_90;
  if ((uVar7 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((uStack_d0 & 1) != 0) {
    operator_delete(pcStack_c0);
  }
  if (((byte)abStack_b8[0] & 1) != 0) {
    operator_delete(pvStack_a8);
  }
  if (*(long *)(lVar3 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004ca0f0  do_get  size=4

/* std::__ndk1::num_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_get(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, unsigned short&) const */

long * __thiscall
std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined8 param_1,long *param_2,undefined8 param_3,__num_get<char> *param_4,uint *param_5,
      undefined2 *param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint uStack_184;
  uint *puStack_180;
  uint auStack_178 [40];
  char *pcStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  char *pcStack_c0;
  basic_string abStack_b8 [8];
  ulong uStack_b0;
  void *pvStack_a8;
  char acStack_9c [4];
  undefined8 uStack_98;
  long *plStack_90;
  ios_base aiStack_84 [28];
  long lStack_68;
  
  lVar3 = tpidr_el0;
  lStack_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else if (uVar1 == 8) {
    iVar9 = 0x10;
  }
  else {
    iVar9 = 10;
  }
  uStack_98 = param_3;
  plStack_90 = param_2;
  __num_get<char>::__stage2_int_prep(param_4,aiStack_84,acStack_9c,(char *)param_4);
  uStack_d0 = 0;
  uStack_c8 = 0;
  pcStack_c0 = (char *)0x0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &uStack_d0,0x16,'\0');
  pcVar11 = (char *)((ulong)&uStack_d0 | 1);
  puStack_180 = auStack_178;
  uStack_184 = 0;
  pcVar10 = pcVar11;
  pcStack_d8 = pcVar11;
  if ((uStack_d0 & 1) != 0) {
    pcVar10 = pcStack_c0;
    pcStack_d8 = pcStack_c0;
  }
  while (uVar8 = FUN_004c9178(&plStack_90,&uStack_98), (uVar8 & 1) == 0) {
    uVar8 = uStack_d0 >> 1 & 0x7f;
    if ((uStack_d0 & 1) != 0) {
      uVar8 = uStack_c8;
    }
    if (pcStack_d8 == pcVar10 + uVar8) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar8 << 1,'\0');
      uVar2 = 0x16;
      if ((uStack_d0 & 1) != 0) {
        uVar2 = (uStack_d0 & 0xfffffffffffffffe) - 1;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar2,'\0');
      pcVar10 = pcVar11;
      if ((uStack_d0 & 1) != 0) {
        pcVar10 = pcStack_c0;
      }
      pcStack_d8 = pcVar10 + uVar8;
    }
    if ((char *)plStack_90[3] == (char *)plStack_90[4]) {
      cVar5 = (**(code **)(*plStack_90 + 0x48))();
    }
    else {
      cVar5 = *(char *)plStack_90[3];
    }
    iVar7 = __num_get<char>::__stage2_int_loop
                      (cVar5,iVar9,pcVar10,&pcStack_d8,&uStack_184,acStack_9c[0],abStack_b8,
                       auStack_178,&puStack_180,(char *)aiStack_84);
    if (iVar7 != 0) break;
    if (plStack_90[3] == plStack_90[4]) {
      (**(code **)(*plStack_90 + 0x50))();
    }
    else {
      plStack_90[3] = plStack_90[3] + 1;
    }
  }
  uVar8 = (ulong)((byte)abStack_b8[0] >> 1);
  if (((byte)abStack_b8[0] & 1) != 0) {
    uVar8 = uStack_b0;
  }
  if ((uVar8 != 0) && ((long)puStack_180 - (long)auStack_178 < 0xa0)) {
    *puStack_180 = uStack_184;
    puStack_180 = puStack_180 + 1;
  }
  uVar6 = FUN_004e7064(pcVar10,pcStack_d8,param_5,iVar9);
  *param_6 = uVar6;
  __check_grouping(abStack_b8,auStack_178,puStack_180,param_5);
  uVar8 = FUN_004c9178(&plStack_90,&uStack_98);
  plVar4 = plStack_90;
  if ((uVar8 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((uStack_d0 & 1) != 0) {
    operator_delete(pcStack_c0);
  }
  if (((byte)abStack_b8[0] & 1) != 0) {
    operator_delete(pvStack_a8);
  }
  if (*(long *)(lVar3 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004ca3d8  do_get  size=4

/* std::__ndk1::num_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_get(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, unsigned int&) const */

long * __thiscall
std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined8 param_1,long *param_2,undefined8 param_3,__num_get<char> *param_4,uint *param_5,
      undefined4 *param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint uStack_184;
  uint *puStack_180;
  uint auStack_178 [40];
  char *pcStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  char *pcStack_c0;
  basic_string abStack_b8 [8];
  ulong uStack_b0;
  void *pvStack_a8;
  char acStack_9c [4];
  undefined8 uStack_98;
  long *plStack_90;
  ios_base aiStack_84 [28];
  long lStack_68;
  
  lVar3 = tpidr_el0;
  lStack_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else if (uVar1 == 8) {
    iVar9 = 0x10;
  }
  else {
    iVar9 = 10;
  }
  uStack_98 = param_3;
  plStack_90 = param_2;
  __num_get<char>::__stage2_int_prep(param_4,aiStack_84,acStack_9c,(char *)param_4);
  uStack_d0 = 0;
  uStack_c8 = 0;
  pcStack_c0 = (char *)0x0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &uStack_d0,0x16,'\0');
  pcVar11 = (char *)((ulong)&uStack_d0 | 1);
  puStack_180 = auStack_178;
  uStack_184 = 0;
  pcVar10 = pcVar11;
  pcStack_d8 = pcVar11;
  if ((uStack_d0 & 1) != 0) {
    pcVar10 = pcStack_c0;
    pcStack_d8 = pcStack_c0;
  }
  while (uVar8 = FUN_004c9178(&plStack_90,&uStack_98), (uVar8 & 1) == 0) {
    uVar8 = uStack_d0 >> 1 & 0x7f;
    if ((uStack_d0 & 1) != 0) {
      uVar8 = uStack_c8;
    }
    if (pcStack_d8 == pcVar10 + uVar8) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar8 << 1,'\0');
      uVar2 = 0x16;
      if ((uStack_d0 & 1) != 0) {
        uVar2 = (uStack_d0 & 0xfffffffffffffffe) - 1;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar2,'\0');
      pcVar10 = pcVar11;
      if ((uStack_d0 & 1) != 0) {
        pcVar10 = pcStack_c0;
      }
      pcStack_d8 = pcVar10 + uVar8;
    }
    if ((char *)plStack_90[3] == (char *)plStack_90[4]) {
      cVar5 = (**(code **)(*plStack_90 + 0x48))();
    }
    else {
      cVar5 = *(char *)plStack_90[3];
    }
    iVar6 = __num_get<char>::__stage2_int_loop
                      (cVar5,iVar9,pcVar10,&pcStack_d8,&uStack_184,acStack_9c[0],abStack_b8,
                       auStack_178,&puStack_180,(char *)aiStack_84);
    if (iVar6 != 0) break;
    if (plStack_90[3] == plStack_90[4]) {
      (**(code **)(*plStack_90 + 0x50))();
    }
    else {
      plStack_90[3] = plStack_90[3] + 1;
    }
  }
  uVar8 = (ulong)((byte)abStack_b8[0] >> 1);
  if (((byte)abStack_b8[0] & 1) != 0) {
    uVar8 = uStack_b0;
  }
  if ((uVar8 != 0) && ((long)puStack_180 - (long)auStack_178 < 0xa0)) {
    *puStack_180 = uStack_184;
    puStack_180 = puStack_180 + 1;
  }
  uVar7 = FUN_004e7148(pcVar10,pcStack_d8,param_5,iVar9);
  *param_6 = uVar7;
  __check_grouping(abStack_b8,auStack_178,puStack_180,param_5);
  uVar8 = FUN_004c9178(&plStack_90,&uStack_98);
  plVar4 = plStack_90;
  if ((uVar8 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((uStack_d0 & 1) != 0) {
    operator_delete(pcStack_c0);
  }
  if (((byte)abStack_b8[0] & 1) != 0) {
    operator_delete(pvStack_a8);
  }
  if (*(long *)(lVar3 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004ca6c0  do_get  size=4

/* std::__ndk1::num_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_get(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, unsigned long&) const */

long * __thiscall
std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined8 param_1,long *param_2,undefined8 param_3,__num_get<char> *param_4,uint *param_5,
      undefined8 *param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint uStack_184;
  uint *puStack_180;
  uint auStack_178 [40];
  char *pcStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  char *pcStack_c0;
  basic_string abStack_b8 [8];
  ulong uStack_b0;
  void *pvStack_a8;
  char acStack_9c [4];
  undefined8 uStack_98;
  long *plStack_90;
  ios_base aiStack_84 [28];
  long lStack_68;
  
  lVar3 = tpidr_el0;
  lStack_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else if (uVar1 == 8) {
    iVar9 = 0x10;
  }
  else {
    iVar9 = 10;
  }
  uStack_98 = param_3;
  plStack_90 = param_2;
  __num_get<char>::__stage2_int_prep(param_4,aiStack_84,acStack_9c,(char *)param_4);
  uStack_d0 = 0;
  uStack_c8 = 0;
  pcStack_c0 = (char *)0x0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &uStack_d0,0x16,'\0');
  pcVar11 = (char *)((ulong)&uStack_d0 | 1);
  puStack_180 = auStack_178;
  uStack_184 = 0;
  pcVar10 = pcVar11;
  pcStack_d8 = pcVar11;
  if ((uStack_d0 & 1) != 0) {
    pcVar10 = pcStack_c0;
    pcStack_d8 = pcStack_c0;
  }
  while (uVar7 = FUN_004c9178(&plStack_90,&uStack_98), (uVar7 & 1) == 0) {
    uVar7 = uStack_d0 >> 1 & 0x7f;
    if ((uStack_d0 & 1) != 0) {
      uVar7 = uStack_c8;
    }
    if (pcStack_d8 == pcVar10 + uVar7) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar7 << 1,'\0');
      uVar2 = 0x16;
      if ((uStack_d0 & 1) != 0) {
        uVar2 = (uStack_d0 & 0xfffffffffffffffe) - 1;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar2,'\0');
      pcVar10 = pcVar11;
      if ((uStack_d0 & 1) != 0) {
        pcVar10 = pcStack_c0;
      }
      pcStack_d8 = pcVar10 + uVar7;
    }
    if ((char *)plStack_90[3] == (char *)plStack_90[4]) {
      cVar5 = (**(code **)(*plStack_90 + 0x48))();
    }
    else {
      cVar5 = *(char *)plStack_90[3];
    }
    iVar6 = __num_get<char>::__stage2_int_loop
                      (cVar5,iVar9,pcVar10,&pcStack_d8,&uStack_184,acStack_9c[0],abStack_b8,
                       auStack_178,&puStack_180,(char *)aiStack_84);
    if (iVar6 != 0) break;
    if (plStack_90[3] == plStack_90[4]) {
      (**(code **)(*plStack_90 + 0x50))();
    }
    else {
      plStack_90[3] = plStack_90[3] + 1;
    }
  }
  uVar7 = (ulong)((byte)abStack_b8[0] >> 1);
  if (((byte)abStack_b8[0] & 1) != 0) {
    uVar7 = uStack_b0;
  }
  if ((uVar7 != 0) && ((long)puStack_180 - (long)auStack_178 < 0xa0)) {
    *puStack_180 = uStack_184;
    puStack_180 = puStack_180 + 1;
  }
  uVar8 = FUN_004e7228(pcVar10,pcStack_d8,param_5,iVar9);
  *param_6 = uVar8;
  __check_grouping(abStack_b8,auStack_178,puStack_180,param_5);
  uVar7 = FUN_004c9178(&plStack_90,&uStack_98);
  plVar4 = plStack_90;
  if ((uVar7 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((uStack_d0 & 1) != 0) {
    operator_delete(pcStack_c0);
  }
  if (((byte)abStack_b8[0] & 1) != 0) {
    operator_delete(pvStack_a8);
  }
  if (*(long *)(lVar3 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004ca9a8  do_get  size=4

/* std::__ndk1::num_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_get(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, unsigned long long&) const */

long * __thiscall
std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined8 param_1,long *param_2,undefined8 param_3,__num_get<char> *param_4,uint *param_5,
      undefined8 *param_6)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint uStack_184;
  uint *puStack_180;
  uint auStack_178 [40];
  char *pcStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  char *pcStack_c0;
  basic_string abStack_b8 [8];
  ulong uStack_b0;
  void *pvStack_a8;
  char acStack_9c [4];
  undefined8 uStack_98;
  long *plStack_90;
  ios_base aiStack_84 [28];
  long lStack_68;
  
  lVar3 = tpidr_el0;
  lStack_68 = *(long *)(lVar3 + 0x28);
  uVar1 = *(uint *)(param_4 + 8) & 0x4a;
  if (uVar1 == 0) {
    iVar9 = 0;
  }
  else if (uVar1 == 0x40) {
    iVar9 = 8;
  }
  else if (uVar1 == 8) {
    iVar9 = 0x10;
  }
  else {
    iVar9 = 10;
  }
  uStack_98 = param_3;
  plStack_90 = param_2;
  __num_get<char>::__stage2_int_prep(param_4,aiStack_84,acStack_9c,(char *)param_4);
  uStack_d0 = 0;
  uStack_c8 = 0;
  pcStack_c0 = (char *)0x0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &uStack_d0,0x16,'\0');
  pcVar11 = (char *)((ulong)&uStack_d0 | 1);
  puStack_180 = auStack_178;
  uStack_184 = 0;
  pcVar10 = pcVar11;
  pcStack_d8 = pcVar11;
  if ((uStack_d0 & 1) != 0) {
    pcVar10 = pcStack_c0;
    pcStack_d8 = pcStack_c0;
  }
  while (uVar7 = FUN_004c9178(&plStack_90,&uStack_98), (uVar7 & 1) == 0) {
    uVar7 = uStack_d0 >> 1 & 0x7f;
    if ((uStack_d0 & 1) != 0) {
      uVar7 = uStack_c8;
    }
    if (pcStack_d8 == pcVar10 + uVar7) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar7 << 1,'\0');
      uVar2 = 0x16;
      if ((uStack_d0 & 1) != 0) {
        uVar2 = (uStack_d0 & 0xfffffffffffffffe) - 1;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar2,'\0');
      pcVar10 = pcVar11;
      if ((uStack_d0 & 1) != 0) {
        pcVar10 = pcStack_c0;
      }
      pcStack_d8 = pcVar10 + uVar7;
    }
    if ((char *)plStack_90[3] == (char *)plStack_90[4]) {
      cVar5 = (**(code **)(*plStack_90 + 0x48))();
    }
    else {
      cVar5 = *(char *)plStack_90[3];
    }
    iVar6 = __num_get<char>::__stage2_int_loop
                      (cVar5,iVar9,pcVar10,&pcStack_d8,&uStack_184,acStack_9c[0],abStack_b8,
                       auStack_178,&puStack_180,(char *)aiStack_84);
    if (iVar6 != 0) break;
    if (plStack_90[3] == plStack_90[4]) {
      (**(code **)(*plStack_90 + 0x50))();
    }
    else {
      plStack_90[3] = plStack_90[3] + 1;
    }
  }
  uVar7 = (ulong)((byte)abStack_b8[0] >> 1);
  if (((byte)abStack_b8[0] & 1) != 0) {
    uVar7 = uStack_b0;
  }
  if ((uVar7 != 0) && ((long)puStack_180 - (long)auStack_178 < 0xa0)) {
    *puStack_180 = uStack_184;
    puStack_180 = puStack_180 + 1;
  }
  uVar8 = FUN_004e7228(pcVar10,pcStack_d8,param_5,iVar9);
  *param_6 = uVar8;
  __check_grouping(abStack_b8,auStack_178,puStack_180,param_5);
  uVar7 = FUN_004c9178(&plStack_90,&uStack_98);
  plVar4 = plStack_90;
  if ((uVar7 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((uStack_d0 & 1) != 0) {
    operator_delete(pcStack_c0);
  }
  if (((byte)abStack_b8[0] & 1) != 0) {
    operator_delete(pvStack_a8);
  }
  if (*(long *)(lVar3 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar4;
}


// ==== 004cac90  do_get  size=4

/* std::__ndk1::num_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_get(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, float&) const */

long * __thiscall
std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined8 param_1,long *param_2,undefined8 param_3,ios_base *param_4,uint *param_5,
      undefined4 *param_6)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  undefined4 uVar8;
  char acStack_18c [4];
  bool abStack_188 [4];
  uint uStack_184;
  uint *puStack_180;
  uint auStack_178 [40];
  char *pcStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  char *pcStack_c0;
  basic_string abStack_b8 [8];
  ulong uStack_b0;
  void *pvStack_a8;
  char acStack_a0 [4];
  char acStack_9c [4];
  undefined8 uStack_98;
  long *plStack_90;
  char acStack_88 [32];
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  uStack_98 = param_3;
  plStack_90 = param_2;
  __num_get<char>::__stage2_float_prep(param_4,acStack_88,acStack_9c,acStack_a0);
  uStack_d0 = 0;
  uStack_c8 = 0;
  pcStack_c0 = (char *)0x0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &uStack_d0,0x16,'\0');
  pcVar7 = (char *)((ulong)&uStack_d0 | 1);
  if ((uStack_d0 & 1) != 0) {
    pcVar7 = pcStack_c0;
  }
  abStack_188[0] = true;
  acStack_18c[0] = 'E';
  uStack_184 = 0;
  puStack_180 = auStack_178;
  pcStack_d8 = pcVar7;
  while (uVar6 = FUN_004c9178(&plStack_90,&uStack_98), (uVar6 & 1) == 0) {
    uVar6 = uStack_d0 >> 1 & 0x7f;
    if ((uStack_d0 & 1) != 0) {
      uVar6 = uStack_c8;
    }
    if (pcStack_d8 == pcVar7 + uVar6) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar6 << 1,'\0');
      uVar1 = 0x16;
      if ((uStack_d0 & 1) != 0) {
        uVar1 = (uStack_d0 & 0xfffffffffffffffe) - 1;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar1,'\0');
      pcVar7 = (char *)((ulong)&uStack_d0 | 1);
      if ((uStack_d0 & 1) != 0) {
        pcVar7 = pcStack_c0;
      }
      pcStack_d8 = pcVar7 + uVar6;
    }
    if ((char *)plStack_90[3] == (char *)plStack_90[4]) {
      cVar4 = (**(code **)(*plStack_90 + 0x48))();
    }
    else {
      cVar4 = *(char *)plStack_90[3];
    }
    iVar5 = __num_get<char>::__stage2_float_loop
                      (cVar4,abStack_188,acStack_18c,pcVar7,&pcStack_d8,acStack_9c[0],acStack_a0[0],
                       abStack_b8,auStack_178,&puStack_180,&uStack_184,acStack_88);
    if (iVar5 != 0) break;
    if (plStack_90[3] == plStack_90[4]) {
      (**(code **)(*plStack_90 + 0x50))();
    }
    else {
      plStack_90[3] = plStack_90[3] + 1;
    }
  }
  uVar6 = (ulong)((byte)abStack_b8[0] >> 1);
  if (((byte)abStack_b8[0] & 1) != 0) {
    uVar6 = uStack_b0;
  }
  if ((uVar6 != 0 && abStack_188[0] != false) && ((long)puStack_180 - (long)auStack_178 < 0xa0)) {
    *puStack_180 = uStack_184;
    puStack_180 = puStack_180 + 1;
  }
  uVar8 = FUN_004e72fc(pcVar7,pcStack_d8,param_5);
  *param_6 = uVar8;
  __check_grouping(abStack_b8,auStack_178,puStack_180,param_5);
  uVar6 = FUN_004c9178(&plStack_90,&uStack_98);
  plVar3 = plStack_90;
  if ((uVar6 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((uStack_d0 & 1) != 0) {
    operator_delete(pcStack_c0);
  }
  if (((byte)abStack_b8[0] & 1) != 0) {
    operator_delete(pvStack_a8);
  }
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004caf64  do_get  size=4

/* std::__ndk1::num_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_get(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, double&) const */

long * __thiscall
std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined8 param_1,long *param_2,undefined8 param_3,ios_base *param_4,uint *param_5,
      undefined8 *param_6)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  char acStack_18c [4];
  bool abStack_188 [4];
  uint uStack_184;
  uint *puStack_180;
  uint auStack_178 [40];
  char *pcStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  char *pcStack_c0;
  basic_string abStack_b8 [8];
  ulong uStack_b0;
  void *pvStack_a8;
  char acStack_a0 [4];
  char acStack_9c [4];
  undefined8 uStack_98;
  long *plStack_90;
  char acStack_88 [32];
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  uStack_98 = param_3;
  plStack_90 = param_2;
  __num_get<char>::__stage2_float_prep(param_4,acStack_88,acStack_9c,acStack_a0);
  uStack_d0 = 0;
  uStack_c8 = 0;
  pcStack_c0 = (char *)0x0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &uStack_d0,0x16,'\0');
  pcVar7 = (char *)((ulong)&uStack_d0 | 1);
  if ((uStack_d0 & 1) != 0) {
    pcVar7 = pcStack_c0;
  }
  abStack_188[0] = true;
  acStack_18c[0] = 'E';
  uStack_184 = 0;
  puStack_180 = auStack_178;
  pcStack_d8 = pcVar7;
  while (uVar6 = FUN_004c9178(&plStack_90,&uStack_98), (uVar6 & 1) == 0) {
    uVar6 = uStack_d0 >> 1 & 0x7f;
    if ((uStack_d0 & 1) != 0) {
      uVar6 = uStack_c8;
    }
    if (pcStack_d8 == pcVar7 + uVar6) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar6 << 1,'\0');
      uVar1 = 0x16;
      if ((uStack_d0 & 1) != 0) {
        uVar1 = (uStack_d0 & 0xfffffffffffffffe) - 1;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar1,'\0');
      pcVar7 = (char *)((ulong)&uStack_d0 | 1);
      if ((uStack_d0 & 1) != 0) {
        pcVar7 = pcStack_c0;
      }
      pcStack_d8 = pcVar7 + uVar6;
    }
    if ((char *)plStack_90[3] == (char *)plStack_90[4]) {
      cVar4 = (**(code **)(*plStack_90 + 0x48))();
    }
    else {
      cVar4 = *(char *)plStack_90[3];
    }
    iVar5 = __num_get<char>::__stage2_float_loop
                      (cVar4,abStack_188,acStack_18c,pcVar7,&pcStack_d8,acStack_9c[0],acStack_a0[0],
                       abStack_b8,auStack_178,&puStack_180,&uStack_184,acStack_88);
    if (iVar5 != 0) break;
    if (plStack_90[3] == plStack_90[4]) {
      (**(code **)(*plStack_90 + 0x50))();
    }
    else {
      plStack_90[3] = plStack_90[3] + 1;
    }
  }
  uVar6 = (ulong)((byte)abStack_b8[0] >> 1);
  if (((byte)abStack_b8[0] & 1) != 0) {
    uVar6 = uStack_b0;
  }
  if ((uVar6 != 0 && abStack_188[0] != false) && ((long)puStack_180 - (long)auStack_178 < 0xa0)) {
    *puStack_180 = uStack_184;
    puStack_180 = puStack_180 + 1;
  }
  uVar8 = FUN_004e73a8(pcVar7,pcStack_d8,param_5);
  *param_6 = uVar8;
  __check_grouping(abStack_b8,auStack_178,puStack_180,param_5);
  uVar6 = FUN_004c9178(&plStack_90,&uStack_98);
  plVar3 = plStack_90;
  if ((uVar6 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((uStack_d0 & 1) != 0) {
    operator_delete(pcStack_c0);
  }
  if (((byte)abStack_b8[0] & 1) != 0) {
    operator_delete(pvStack_a8);
  }
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004cb238  do_get  size=4

/* std::__ndk1::num_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::do_get(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, std::__ndk1::ios_base&,
   unsigned int&, long double&) const */

long * __thiscall
std::__ndk1::num_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
do_get(undefined8 param_1,long *param_2,undefined8 param_3,ios_base *param_4,uint *param_5,
      undefined1 (*param_6) [16])

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  char cVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  undefined1 auVar8 [16];
  char acStack_18c [4];
  bool abStack_188 [4];
  uint uStack_184;
  uint *puStack_180;
  uint auStack_178 [40];
  char *pcStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  char *pcStack_c0;
  basic_string abStack_b8 [8];
  ulong uStack_b0;
  void *pvStack_a8;
  char acStack_a0 [4];
  char acStack_9c [4];
  undefined8 uStack_98;
  long *plStack_90;
  char acStack_88 [32];
  long lStack_68;
  
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  uStack_98 = param_3;
  plStack_90 = param_2;
  __num_get<char>::__stage2_float_prep(param_4,acStack_88,acStack_9c,acStack_a0);
  uStack_d0 = 0;
  uStack_c8 = 0;
  pcStack_c0 = (char *)0x0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &uStack_d0,0x16,'\0');
  pcVar7 = (char *)((ulong)&uStack_d0 | 1);
  if ((uStack_d0 & 1) != 0) {
    pcVar7 = pcStack_c0;
  }
  abStack_188[0] = true;
  acStack_18c[0] = 'E';
  uStack_184 = 0;
  puStack_180 = auStack_178;
  pcStack_d8 = pcVar7;
  while (uVar6 = FUN_004c9178(&plStack_90,&uStack_98), (uVar6 & 1) == 0) {
    uVar6 = uStack_d0 >> 1 & 0x7f;
    if ((uStack_d0 & 1) != 0) {
      uVar6 = uStack_c8;
    }
    if (pcStack_d8 == pcVar7 + uVar6) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar6 << 1,'\0');
      uVar1 = 0x16;
      if ((uStack_d0 & 1) != 0) {
        uVar1 = (uStack_d0 & 0xfffffffffffffffe) - 1;
      }
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::resize
                ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &uStack_d0,uVar1,'\0');
      pcVar7 = (char *)((ulong)&uStack_d0 | 1);
      if ((uStack_d0 & 1) != 0) {
        pcVar7 = pcStack_c0;
      }
      pcStack_d8 = pcVar7 + uVar6;
    }
    if ((char *)plStack_90[3] == (char *)plStack_90[4]) {
      cVar4 = (**(code **)(*plStack_90 + 0x48))();
    }
    else {
      cVar4 = *(char *)plStack_90[3];
    }
    iVar5 = __num_get<char>::__stage2_float_loop
                      (cVar4,abStack_188,acStack_18c,pcVar7,&pcStack_d8,acStack_9c[0],acStack_a0[0],
                       abStack_b8,auStack_178,&puStack_180,&uStack_184,acStack_88);
    if (iVar5 != 0) break;
    if (plStack_90[3] == plStack_90[4]) {
      (**(code **)(*plStack_90 + 0x50))();
    }
    else {
      plStack_90[3] = plStack_90[3] + 1;
    }
  }
  uVar6 = (ulong)((byte)abStack_b8[0] >> 1);
  if (((byte)abStack_b8[0] & 1) != 0) {
    uVar6 = uStack_b0;
  }
  if ((uVar6 != 0 && abStack_188[0] != false) && ((long)puStack_180 - (long)auStack_178 < 0xa0)) {
    *puStack_180 = uStack_184;
    puStack_180 = puStack_180 + 1;
  }
  auVar8 = FUN_004e7454(pcVar7,pcStack_d8,param_5);
  *param_6 = auVar8;
  __check_grouping(abStack_b8,auStack_178,puStack_180,param_5);
  uVar6 = FUN_004c9178(&plStack_90,&uStack_98);
  plVar3 = plStack_90;
  if ((uVar6 & 1) != 0) {
    *param_5 = *param_5 | 2;
  }
  if ((uStack_d0 & 1) != 0) {
    operator_delete(pcStack_c0);
  }
  if (((byte)abStack_b8[0] & 1) != 0) {
    operator_delete(pvStack_a8);
  }
  if (*(long *)(lVar2 + 0x28) == lStack_68) {
    return plVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


