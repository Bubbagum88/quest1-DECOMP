// cxx-runtime-and-libs part 18 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00442f74  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::doWait  [symbol]
//   00442f6c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::shouldTimeOut  [symbol]
//   004422ec  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  [symbol]
//   004422f4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  [symbol]
//   0044239c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  [symbol]
//   004423f4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  [symbol]
//   0044249c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  [symbol]
//   004424ac  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::operator=  [symbol]
//   004424d8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::unlock  [symbol]
//   004424c0  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::~WriteHolder  [symbol]
//   004427c4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateAcquired  [symbol]
//   004426d4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateDestroy  [symbol]
//   00442f7c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateLazyCreate  [symbol]
//   004428d0  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateReleased  [symbol]
//   004428cc  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateTryAcquired  [symbol]
//   00442644  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::cleanupTokenlessSharedDeferred  [symbol]
//   00443040  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::deferredReader  [symbol]
//   004426d8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::eligible_for_lock_elision  [symbol]
//   00442700  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::eligible_for_lock_shared_elision  [symbol]
//   004426ec  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::eligible_for_lock_upgrade_elision  [symbol]
//   00442d70  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::futexWakeAll  [symbol]
//   00442350  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock  [symbol]
//   00441ce0  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared  [symbol]
//   004428e8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared  [symbol]
//   00442078  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_upgrade  [symbol]
//   00443060  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::slotValueIsThis  [symbol]
//   00442f8c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tls_lastDeferredReaderSlot  [symbol]
//   00442f80  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tls_lastTokenlessSlot  [symbol]
//   00443054  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tokenfulSlotValue  [symbol]
//   00443058  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tokenlessSlotValue  [symbol]
//   00442ca4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tryUnlockSharedDeferred  [symbol]
//   00442b7c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tryUnlockTokenlessSharedDeferred  [symbol]
//   004427c8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock  [symbol]
//   004429e8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock_shared  [symbol]
//   00442aec  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock_shared  [symbol]
//   00442e30  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock_upgrade  [symbol]
//   00442564  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock  [symbol]
//   00442c38  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlockSharedInline  [symbol]
//   00441ef8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_and_lock_shared  [symbol]
//   00442ce0  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_and_lock_shared  [symbol]
//   00442128  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_and_lock_upgrade  [symbol]
//   00441fbc  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_shared  [symbol]
//   00442b38  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_shared  [symbol]
//   00442278  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade  [symbol]
//   00442450  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock  [symbol]
//   00441e34  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared  [symbol]
//   00442ea4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared  [symbol]
//   004428d4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::wakeRegisteredWaiters  [symbol]
//   00442f98  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::wakeRegisteredWaitersImpl  [symbol]
//   004425e4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::~SharedMutexImpl  [symbol]
//   0044e130  folly::SimpleAllocator::SimpleAllocator  [symbol]
//   0044e1c8  folly::SimpleAllocator::allocateHard  [symbol]
//   0044e14c  folly::SimpleAllocator::~SimpleAllocator  [symbol]
//   00459690  folly::appendCodePointToUtf8  [symbol]
//   00459528  folly::codePointToUtf8  [symbol]
//   0044dfa4  folly::detail::AccessSpreaderBase::degenerateGetcpu  [symbol]
//   0044e058  folly::detail::AccessSpreaderBase::initialize  [symbol]
//   00454180  folly::detail::baseFormatterCallImpl<false,false,folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>  [symbol]
//   00439048  folly::detail::callWithKeyAndPairArgs<folly::dynamic,folly::dynamic,folly::f14::detail::F14BasicMap<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>::emplace<int,decltype(nullptr)>(int&&,decltype(nullptr)&&)::{lambda(auto:1&,(auto:2&&)...)#1},int,int&&,decltype(nullptr)&&,0>  [symbol]
//   00440714  folly::detail::convertTo<long,double>  [symbol]
//   0045a70c  folly::detail::digits_to<char>  [symbol]
//   0045b46c  folly::detail::digits_to<int>  [symbol]
//   0045b984  folly::detail::digits_to<long>  [symbol]
//   0045be94  folly::detail::digits_to<long_long>  [symbol]
//   0045af30  folly::detail::digits_to<short>  [symbol]
//   0045a9f0  folly::detail::digits_to<signed_char>  [symbol]
//   0045acd4  folly::detail::digits_to<unsigned_char>  [symbol]
//   0045b73c  folly::detail::digits_to<unsigned_int>  [symbol]
//   0045bc50  folly::detail::digits_to<unsigned_long>  [symbol]
//   0045c160  folly::detail::digits_to<unsigned_long_long>  [symbol]
//   0045b214  folly::detail::digits_to<unsigned_short>  [symbol]
//   0045de20  folly::detail::futexWaitImpl  [symbol]
//   0045df50  folly::detail::futexWaitImpl  [symbol]
//   0045dccc  folly::detail::futexWakeImpl  [symbol]
//   0045dd00  folly::detail::futexWakeImpl  [symbol]
//   004586a4  folly::detail::insertThousandsGroupingUnsafe  [symbol]
//   00457630  folly::detail::internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>  [symbol]
//   004573d0  folly::detail::internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>  [symbol]
//   00440e4c  folly::detail::lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>::check_fail_<false>  [symbol]
//   00440ddc  folly::detail::lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>::lock<false,0>  [symbol]
//   00449054  folly::detail::reserveInTarget<char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   0044e350  folly::detail::reserveInTarget<char[21],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00459c9c  folly::detail::reserveInTarget<char[30],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   0044b5a8  folly::detail::reserveInTarget<char[8],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   00459330  folly::detail::reserveInTarget<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  [symbol]
//   0045d784  folly::detail::str_to_bool  [symbol]
//   0045a3dc  folly::detail::str_to_floating<double>  [symbol]
//   0045a0a8  folly::detail::str_to_floating<float>  [symbol]
//   0045c3a4  folly::detail::str_to_integral<char>  [symbol]
//   0045cce0  folly::detail::str_to_integral<int>  [symbol]
//   0045d07c  folly::detail::str_to_integral<long>  [symbol]

// ==== 00442f74  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::doWait  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::doWait(std::__ndk1::atomic<unsigned int>&, unsigned
   int, unsigned int) */

undefined8
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
doWait(void)

{
  return 0;
}


// ==== 00442f6c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::shouldTimeOut  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WaitNever::shouldTimeOut() */

undefined8
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WaitNever::
shouldTimeOut(void)

{
  return 1;
}


// ==== 004422ec  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
WriteHolder(WriteHolder *this)

{
  *(undefined8 *)this = 0;
  return;
}


// ==== 004422f4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  size=92

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>*) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
WriteHolder(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
    uVar2 = FUN_00442710(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10
                         ,0xe0,auStack_30,param_12,param_13,param_14,param_15,param_16);
    this = (WriteHolder *)(ulong)uVar2;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this);
}


// ==== 0044239c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  size=88

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
WriteHolder(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  uVar2 = FUN_00442710(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       0xe0,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 004423f4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  size=92

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::UpgradeHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
WriteHolder(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  uVar2 = FUN_00442710(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(ulong **)this,0,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 0044249c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder  size=16

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::WriteHolder(folly::SharedMutexImpl<true, void,
   std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
WriteHolder(WriteHolder *this,undefined8 *param_1)

{
  *(undefined8 *)this = *param_1;
  *param_1 = 0;
  return;
}


// ==== 004424ac  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::operator=  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::TEMPNAMEPLACEHOLDERVALUE(folly::SharedMutexImpl<true,
   void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::WriteHolder&&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
operator=(WriteHolder *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = *param_1;
  *param_1 = uVar1;
  return;
}


// ==== 004424d8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::unlock  size=140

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
    uVar2 = FUN_005061d0(400,(uint *)this_00);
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


// ==== 004424c0  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::~WriteHolder  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::WriteHolder::~WriteHolder() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::WriteHolder::
~WriteHolder(WriteHolder *this)

{
                    /* try { // try from 004424c8 to 004424cb has its CatchHandler @ 004424d4 */
  unlock(this);
  return;
}


// ==== 004427c4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateAcquired  size=4

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateAcquired(folly::annotate_rwlock_level) */

void folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateAcquired(void)

{
  return;
}


// ==== 004426d4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateDestroy  size=4

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateDestroy() */

void folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateDestroy(void)

{
  return;
}


// ==== 00442f7c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateLazyCreate  size=4

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateLazyCreate() */

void folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateLazyCreate(void)

{
  return;
}


// ==== 004428d0  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateReleased  size=4

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateReleased(folly::annotate_rwlock_level) */

void folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateReleased(void)

{
  return;
}


// ==== 004428cc  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::annotateTryAcquired  size=4

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::annotateTryAcquired(bool, folly::annotate_rwlock_level) */

void folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     annotateTryAcquired(void)

{
  return;
}


// ==== 00442644  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::cleanupTokenlessSharedDeferred  size=144

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::cleanupTokenlessSharedDeferred(unsigned int&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
cleanupTokenlessSharedDeferred
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar2 = *(uint *)PTR_cache_00523440;
  if ((uVar2 != 0) ||
     (uVar2 = shared_mutex_detail::getMaxDeferredReadersSlow
                        (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (uint *)PTR_cache_00523440,param_10,param_11,param_12,param_13,param_14,
                         param_15,param_16), uVar2 != 0)) {
    puVar1 = PTR_deferredReaders_00523450;
    uVar4 = 0;
    uVar3 = (ulong)uVar2;
    do {
      if (*(ulong *)(puVar1 + (uVar4 & 0xfffffffc) * 8) == ((ulong)this | 1)) {
        *(undefined8 *)(puVar1 + (uVar4 & 0xfffffffc) * 8) = 0;
        uVar2 = *param_10;
        *param_10 = uVar2 + 0x800;
        if (0xfffff7ff < uVar2) {
          return;
        }
      }
      uVar3 = uVar3 - 1;
      uVar4 = uVar4 + 4;
    } while (uVar3 != 0);
  }
  return;
}


// ==== 00443040  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::deferredReader  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::deferredReader(unsigned int) */

undefined8 * __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
deferredReader(undefined8 param_1_00,int param_2)

{
  return (undefined8 *)(PTR_deferredReaders_00523450 + (ulong)(uint)(param_2 << 2) * 8);
}


// ==== 004426d8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::eligible_for_lock_elision  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::eligible_for_lock_elision() const */

bool __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
eligible_for_lock_elision
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  return (*(uint *)this & 0xfffffaa0) == 0;
}


// ==== 00442700  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::eligible_for_lock_shared_elision  size=16

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::eligible_for_lock_shared_elision() const */

bool __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
eligible_for_lock_shared_elision
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  return (*(uint *)this & 0x80) == 0;
}


// ==== 004426ec  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::eligible_for_lock_upgrade_elision  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::eligible_for_lock_upgrade_elision() const */

bool __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
eligible_for_lock_upgrade_elision
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  return (*(uint *)this & 0xa0) == 0;
}


// ==== 00442d70  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::futexWakeAll  size=12

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::futexWakeAll(unsigned int) */

uint __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::futexWakeAll
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          ulong param_1)

{
  uint uVar1;
  
  uVar1 = detail::futexWakeImpl(this,0x7fffffff,param_1 & 0xffffffff);
  return uVar1;
}


// ==== 00442350  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock  size=76

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic, folly::SharedMutexPolicyDefault>::lock()
    */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00442710(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)this
                       ,0xe0,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00441ce0  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared  size=72

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined2 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00442934(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 004428e8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared  size=76

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lock_shared() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_shared
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00442934(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       (undefined2 *)0x0,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00442078  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_upgrade  size=72

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::lock_upgrade() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::lock_upgrade
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  bVar2 = FUN_00442d7c((ulong *)this);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 00443060  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::slotValueIsThis  size=16

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::slotValueIsThis(unsigned long) */

bool __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
slotValueIsThis(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this
               ,ulong param_1)

{
  return (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
         (param_1 & 0xfffffffffffffffe) == this;
}


// ==== 00442f8c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tls_lastDeferredReaderSlot  size=12

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tls_lastDeferredReaderSlot() */

undefined4 *
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tls_lastDeferredReaderSlot(void)

{
  return (undefined4 *)PTR_non_tl_00523460;
}


// ==== 00442f80  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tls_lastTokenlessSlot  size=12

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tls_lastTokenlessSlot() */

undefined4 *
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tls_lastTokenlessSlot(void)

{
  return (undefined4 *)PTR_non_tl_00523458;
}


// ==== 00443054  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tokenfulSlotValue  size=4

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tokenfulSlotValue() */

void folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
     tokenfulSlotValue(void)

{
  return;
}


// ==== 00443058  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tokenlessSlotValue  size=8

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tokenlessSlotValue() */

ulong __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tokenlessSlotValue(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                   *this)

{
  return (ulong)this | 1;
}


// ==== 00442ca4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tryUnlockSharedDeferred  size=60

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tryUnlockSharedDeferred(unsigned int) */

bool __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tryUnlockSharedDeferred
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          int param_1)

{
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar1;
  
  pSVar1 = (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
           FUN_00506050((long)this,0,
                        (long *)(PTR_deferredReaders_00523450 + (ulong)(uint)(param_1 << 2) * 8));
  return pSVar1 == this;
}


// ==== 00442b7c  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::tryUnlockTokenlessSharedDeferred  size=188

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::tryUnlockTokenlessSharedDeferred() */

undefined8 __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
tryUnlockTokenlessSharedDeferred
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined8 param_10,long *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  
  puVar4 = PTR_non_tl_00523458;
  puVar3 = PTR_deferredReaders_00523450;
  puVar2 = PTR_cache_00523440;
  uVar8 = 0;
  uVar1 = *(uint *)PTR_non_tl_00523458;
  uVar7 = (ulong)this | 1;
  do {
    uVar6 = (ulong)((uVar8 ^ uVar1) << 2);
    if (*(ulong *)(puVar3 + uVar6 * 8) == uVar7) {
      param_11 = (long *)(puVar3 + uVar6 * 8);
      uVar6 = FUN_00506050(uVar7,0,param_11);
      param_10 = extraout_x1;
      param_1 = extraout_q0;
      if (uVar6 == uVar7) {
        *(uint *)puVar4 = uVar8 ^ uVar1;
        return 1;
      }
    }
    uVar5 = *(uint *)puVar2;
    if (uVar5 == 0) {
      uVar5 = shared_mutex_detail::getMaxDeferredReadersSlow
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (uint *)puVar2,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
      param_10 = extraout_x1_00;
      param_1 = extraout_q0_00;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < uVar5);
  return 0;
}


// ==== 004427c8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock  size=80

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock() */

uint __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00442818(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,0xe0,
                       auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004429e8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock_shared  size=80

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock_shared() */

bool __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
try_lock_shared(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
               undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  bVar2 = FUN_00442a38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       (undefined2 *)0x0,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00442aec  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock_shared  size=76

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::try_lock_shared(folly::SharedMutexToken&) */

bool __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
try_lock_shared(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
               undefined2 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  bVar2 = FUN_00442a38(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                       param_10,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00442e30  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::try_lock_upgrade  size=116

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
  ulong uVar4;
  
  do {
    uVar3 = (uint)*(ulong *)this;
    if ((*(ulong *)this & 0xe0) != 0) {
      iVar2 = 1;
      do {
        Yield();
        uVar4 = *(ulong *)this;
        uVar3 = (uint)uVar4;
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
      } while ((uVar4 & 0xe0) != 0);
      if ((uVar4 & 0xe0) != 0) {
        return 0;
      }
    }
    uVar1 = FUN_00505ff0(uVar3,uVar3 | 0x20,(int *)this);
    if (uVar1 == uVar3) {
      return 1;
    }
  } while( true );
}


// ==== 00442564  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock  size=120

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
  uVar2 = FUN_005061d0(400,(uint *)this);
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


// ==== 00442c38  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlockSharedInline  size=108

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlockSharedInline() */

uint __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlockSharedInline(SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>
                   *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00506140(-0x800,(int *)this);
  uVar2 = uVar1 - 0x800;
  if ((uVar2 < 0x800) && ((uVar1 >> 4 & 1) != 0)) {
    uVar2 = FUN_005061d0(0x10,(uint *)this);
    if ((uVar2 >> 4 & 1) != 0) {
      detail::futexWakeImpl(this,0x7fffffff,0x10);
    }
    uVar2 = uVar2 & 0xffffffef;
  }
  return uVar2;
}


// ==== 00441ef8  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_and_lock_shared  size=40

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_and_lock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_and_lock_shared
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined2 *param_1)

{
  unlock_and_lock_shared(this);
  *param_1 = 1;
  return;
}


// ==== 00442ce0  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_and_lock_shared  size=144

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_and_lock_shared() */

ulong __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_and_lock_shared
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

{
  uint uVar1;
  uint uVar2;
  ulong uVar4;
  ulong uVar3;
  
  uVar4 = *(ulong *)this;
  uVar2 = (uint)uVar4;
  uVar1 = FUN_00505ff0(uVar2,(uVar2 & 0xfffffe60) + 0x800,(int *)this);
  uVar3 = (ulong)uVar1;
  if (uVar1 != uVar2) {
    do {
      uVar4 = uVar3;
      uVar1 = (uint)uVar4;
      uVar2 = FUN_00505ff0(uVar1,(uVar1 & 0xfffffe60) + 0x800,(int *)this);
      uVar3 = (ulong)uVar2;
    } while (uVar2 != uVar1);
  }
  if ((uVar4 & 0xf) != 0) {
    uVar1 = detail::futexWakeImpl(this,0x7fffffff,0xf);
    return (ulong)uVar1;
  }
  return uVar3;
}


// ==== 00442128  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_and_lock_upgrade  size=140

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_and_lock_upgrade() */

ulong __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_and_lock_upgrade
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this)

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


// ==== 00441fbc  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_shared  size=92

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_shared(folly::SharedMutexToken&) */

SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> * __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_shared
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          short *param_1)

{
  uint uVar1;
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar2;
  
  if ((*param_1 == 2) &&
     (pSVar2 = (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
               FUN_00506050((long)this,0,
                            (long *)(PTR_deferredReaders_00523450 + (ulong)(ushort)param_1[1] * 0x20
                                    )), pSVar2 == this)) {
    return pSVar2;
  }
  uVar1 = unlockSharedInline(this);
  return (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
         (ulong)uVar1;
}


// ==== 00442b38  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_shared  size=68

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_shared() */

ulong __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_shared
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined8 param_10,long *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  ulong uVar2;
  
  if (((*(ulong *)this & 0x300) != 0) &&
     (uVar2 = tryUnlockTokenlessSharedDeferred
                        (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16),
     (uVar2 & 1) != 0)) {
    return uVar2;
  }
  uVar1 = unlockSharedInline(this);
  return (ulong)uVar1;
}


// ==== 00442278  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade  size=116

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


// ==== 00442450  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock  size=76

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_upgrade_and_lock
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00442710(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)this
                       ,0,auStack_30,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00441e34  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared  size=136

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared(folly::SharedMutexToken&) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
unlock_upgrade_and_lock_shared
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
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


// ==== 00442ea4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::unlock_upgrade_and_lock_shared  size=116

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
  uVar2 = FUN_00506140(0x7e0,(int *)this);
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


// ==== 004428d4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::wakeRegisteredWaiters  size=20

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::wakeRegisteredWaiters(unsigned int&, unsigned int) */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
wakeRegisteredWaiters
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_1,uint param_2)

{
  if ((*param_1 & param_2) == 0) {
    return;
  }
  wakeRegisteredWaitersImpl(this,param_1,param_2);
  return;
}


// ==== 00442f98  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::wakeRegisteredWaitersImpl  size=168

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::wakeRegisteredWaitersImpl(unsigned int&, unsigned int) */

SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> * __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
wakeRegisteredWaitersImpl
          (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this,
          uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *pSVar3;
  
  pSVar3 = this;
  if (((~param_2 & 0xc) == 0) && ((*param_1 & param_2) == 0xc)) {
    uVar1 = detail::futexWakeImpl(this,1,0xc);
    pSVar3 = (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
             (ulong)uVar1;
    if (0 < (int)uVar1) {
      return pSVar3;
    }
  }
  if ((*param_1 & param_2) != 0) {
    uVar2 = FUN_005061d0(param_2,(uint *)this);
    uVar1 = uVar2;
    if ((uVar2 & param_2) != 0) {
      uVar1 = detail::futexWakeImpl(this,0x7fffffff,(ulong)param_2);
    }
    pSVar3 = (SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *)
             (ulong)uVar1;
    *param_1 = uVar2 & ~param_2;
  }
  return pSVar3;
}


// ==== 004425e4  folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::~SharedMutexImpl  size=92

/* folly::SharedMutexImpl<true, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>::~SharedMutexImpl() */

void __thiscall
folly::SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>::
~SharedMutexImpl(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                SharedMutexImpl<true,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault> *this
                ,undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
                undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = *(uint *)this;
  if (0x7ff < local_2c) {
                    /* try { // try from 00442630 to 00442637 has its CatchHandler @ 00442640 */
    cleanupTokenlessSharedDeferred
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,&local_2c,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044e130  folly::SimpleAllocator::SimpleAllocator  size=28

/* folly::SimpleAllocator::SimpleAllocator(unsigned long, unsigned long) */

void __thiscall
folly::SimpleAllocator::SimpleAllocator(SimpleAllocator *this,undefined8 param_1,undefined8 param_2)

{
  *(undefined8 *)(this + 0x40) = param_1;
  *(undefined8 *)(this + 0x48) = param_2;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  return;
}


// ==== 0044e1c8  folly::SimpleAllocator::allocateHard  size=228

/* folly::SimpleAllocator::allocateHard() */

void __thiscall
folly::SimpleAllocator::allocateHard
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SimpleAllocator *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  size_t __alignment;
  undefined8 extraout_x1;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  __alignment = *(size_t *)(this + 0x40);
  local_40 = (void *)0x0;
  iVar4 = posix_memalign(&local_40,__alignment,__alignment);
  piVar5 = (int *)__errno();
  if (iVar4 == 0) {
    *piVar5 = 0;
    *(void **)(this + 0x28) = local_40;
    if (local_40 != (void *)0x0) {
      *(long *)(this + 0x30) = (long)local_40 + *(long *)(this + 0x40);
      plVar2 = *(long **)(this + 0x58);
      if (plVar2 < *(long **)(this + 0x60)) {
        *plVar2 = (long)local_40;
        *(long **)(this + 0x58) = plVar2 + 1;
      }
      else {
        FUN_00450f34(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (vector<void*,std::__ndk1::allocator<void*>> *)(this + 0x50),&local_40,
                     __alignment,param_12,param_13,param_14,param_15,param_16);
      }
      **(undefined8 **)(this + 0x28) = this;
      uVar6 = *(ulong *)(this + 0x48);
      uVar1 = uVar6;
      if (0xf < uVar6) {
        uVar1 = 0x10;
      }
      *(ulong *)(this + 0x28) = *(long *)(this + 0x28) + uVar1 + uVar6;
      if (*(long *)(lVar3 + 0x28) == local_38) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    *piVar5 = iVar4;
    *(undefined8 *)(this + 0x28) = 0;
  }
                    /* WARNING: Subroutine does not return */
  detail::throw_exception_<std::bad_alloc>
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar5,extraout_x1,
             __alignment,param_12,param_13,param_14,param_15,param_16);
}


// ==== 0044e14c  folly::SimpleAllocator::~SimpleAllocator  size=96

/* folly::SimpleAllocator::~SimpleAllocator() */

int __thiscall
folly::SimpleAllocator::~SimpleAllocator
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          SimpleAllocator *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  int iVar2;
  void *this_00;
  undefined8 *puVar3;
  
                    /* try { // try from 0044e160 to 0044e163 has its CatchHandler @ 0044e1ac */
  std::__ndk1::mutex::lock
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(mutex *)this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
  puVar1 = *(undefined8 **)(this + 0x58);
  for (puVar3 = *(undefined8 **)(this + 0x50); puVar3 != puVar1; puVar3 = puVar3 + 1) {
    free((void *)*puVar3);
  }
  std::__ndk1::mutex::unlock((mutex *)this);
  this_00 = *(void **)(this + 0x50);
  if (this_00 != (void *)0x0) {
    *(void **)(this + 0x58) = this_00;
    operator_delete(this_00);
  }
  iVar2 = std::__ndk1::mutex::~mutex((mutex *)this);
  return iVar2;
}


// ==== 00459690  folly::appendCodePointToUtf8  size=268

/* folly::appendCodePointToUtf8(char32_t, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&) */

void folly::appendCodePointToUtf8
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint param_9,
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
               *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  long lVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  bVar1 = SUB41(param_9,0);
  if (param_9 < 0x80) {
    pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             ((ulong)&local_2c | 1);
    local_2c = bVar1;
  }
  else if (param_9 < 0x800) {
    local_2c = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
               ((byte)(param_9 >> 6) | 0xc0);
    local_2b = (byte)bVar1 & 0x3f | 0x80;
    pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             ((ulong)&local_2c | 2);
  }
  else if (param_9 >> 0x10 == 0) {
    local_2c = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
               ((byte)(param_9 >> 0xc) | 0xe0);
    local_2b = (byte)(param_9 >> 6) & 0x3f | 0x80;
    local_2a = (byte)bVar1 & 0x3f | 0x80;
    pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             ((ulong)&local_2c | 3);
  }
  else {
    if (0x10 < param_9 >> 0x10) goto LAB_00459778;
    local_2c = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
               ((byte)(param_9 >> 0x12) | 0xf0);
    local_2b = (byte)(param_9 >> 0xc) & 0x3f | 0x80;
    local_2a = (byte)(param_9 >> 6) & 0x3f | 0x80;
    local_29 = (byte)bVar1 & 0x3f | 0x80;
    pbVar3 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_28;
  }
  FUN_0044bc68(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
               &local_2c,pbVar3,param_12,param_13,param_14,param_15,param_16);
LAB_00459778:
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00459528  folly::codePointToUtf8  size=360

/* folly::codePointToUtf8(char32_t) */

void __thiscall folly::codePointToUtf8(byte *param_1,uint param_2)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  bVar2 = (byte)param_2;
  if (param_2 < 0x80) {
    param_1[1] = bVar2;
    param_1[2] = 0;
    bVar2 = 2;
  }
  else {
    if (param_2 < 0x800) {
      param_1[3] = 0;
      param_1[1] = (byte)(param_2 >> 6) | 0xc0;
      param_1[2] = bVar2 & 0x3f | 0x80;
      *param_1 = 4;
      goto LAB_00459670;
    }
    if (param_2 >> 0x10 == 0) {
      local_1a = bVar2 & 0x3f | 0x80;
      local_1b = (byte)(param_2 >> 6) & 0x3f | 0x80;
      local_1c = (byte)(param_2 >> 0xc) | 0xe0;
      param_1[1] = local_1c;
      param_1[2] = local_1b;
      param_1[3] = local_1a;
      param_1[4] = 0;
      if ((*param_1 & 1) != 0) {
        uVar4 = 3;
LAB_0045966c:
        *(undefined8 *)(param_1 + 8) = uVar4;
        goto LAB_00459670;
      }
      bVar2 = 6;
    }
    else {
      if (0x10 < param_2 >> 0x10) goto LAB_00459670;
      local_1f = (byte)(param_2 >> 0xc) & 0x3f | 0x80;
      lVar3 = 0;
      local_1e = (byte)(param_2 >> 6) & 0x3f | 0x80;
      local_1d = bVar2 & 0x3f | 0x80;
      local_20 = (byte)(param_2 >> 0x12) | 0xf0;
      param_1[2] = local_1f;
      param_1[1] = local_20;
      do {
        param_1[lVar3 + 3] = *(byte *)(((ulong)&local_20 | 2) + lVar3);
        lVar3 = lVar3 + 1;
      } while (lVar3 != 2);
      param_1[5] = 0;
      if ((*param_1 & 1) != 0) {
        uVar4 = 4;
        goto LAB_0045966c;
      }
      bVar2 = 8;
    }
  }
  *param_1 = bVar2;
LAB_00459670:
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044dfa4  folly::detail::AccessSpreaderBase::degenerateGetcpu  size=24

/* folly::detail::AccessSpreaderBase::degenerateGetcpu(unsigned int*, unsigned int*, void*) */

undefined8
folly::detail::AccessSpreaderBase::degenerateGetcpu(undefined4 *param_1,undefined4 *param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  return 0;
}


// ==== 0044e058  folly::detail::AccessSpreaderBase::initialize  size=216

/* folly::detail::AccessSpreaderBase::initialize(folly::detail::AccessSpreaderBase::GlobalState&,
   int (*(&)())(unsigned int*, unsigned int*, void*), folly::CacheLocality const& (&)()) */

undefined8
folly::detail::AccessSpreaderBase::initialize(long param_1,undefined *param_2,undefined *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 uVar3;
  ulong uVar4;
  ulong *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  puVar5 = (ulong *)(*(code *)param_3)();
  uVar8 = *puVar5;
  uVar7 = 0;
  lVar9 = param_1;
  uVar1 = uVar8;
  if (0xe < uVar8 - 1) {
    uVar1 = 0x10;
  }
  do {
    uVar2 = uVar7;
    if (uVar7 < 2) {
      uVar2 = 1;
    }
    uVar4 = uVar8;
    if (uVar8 != 0) {
      uVar10 = 0;
      do {
        uVar3 = 0;
        if (uVar8 != 0) {
          uVar3 = (undefined1)((*(long *)(puVar5[4] + uVar10 * 8) * uVar2) / uVar8);
        }
        *(undefined1 *)(lVar9 + uVar10) = uVar3;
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
          *(undefined1 *)(lVar9 + uVar4 + uVar10) = *(undefined1 *)(lVar9 + uVar10);
          uVar10 = uVar10 + 1;
        } while (uVar2 != uVar10);
      }
    }
    uVar7 = uVar7 + 1;
    lVar9 = lVar9 + 0x10;
  } while (uVar7 != 0x11);
  uVar6 = (*(code *)param_2)();
  FUN_005060e0(uVar6,(undefined8 *)(param_1 + 0x110));
  return 1;
}


// ==== 00454180  folly::detail::baseFormatterCallImpl<false,false,folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>  size=972

/* WARNING: Removing unreachable block (ram,0x00454370) */
/* void folly::detail::baseFormatterCallImpl<false, false,
   folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >
   >(folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >&, unsigned long, int const*,
   std::__ndk1::integral_constant<bool, false> (*)(folly::detail::BaseFormatterBase const&, unsigned
   long), void (* const*)(folly::detail::BaseFormatterBase const&, folly::FormatArg&,
   folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > >&),
   folly::detail::BaseFormatterBase const&) */

void folly::detail::
     baseFormatterCallImpl<false,false,folly::detail::BaseFormatterAppendToString<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
               (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5_00,undefined8 param_6_00,undefined8 param_7,
               undefined8 param_8,undefined8 *param_9,ulong param_10,long param_11,
               undefined8 param_12,long param_13,undefined8 *param_14,undefined8 param_15,
               undefined8 param_16)

{
  char *pcVar1;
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
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  bool bVar17;
  bool bVar18;
  char *pcVar19;
  void *pvVar20;
  ulong *puVar21;
  ulong uVar22;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  long lVar23;
  undefined8 extraout_x1_04;
  long extraout_x1_05;
  undefined8 extraout_x1_06;
  char *pcVar24;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 uVar25;
  long extraout_x1_09;
  ulong *__n;
  long lVar26;
  undefined8 *puVar27;
  int iVar28;
  int iVar29;
  undefined8 extraout_d0;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_d0_10;
  undefined8 uVar30;
  undefined8 extraout_d0_11;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar31 [16];
  undefined8 extraout_d0_04;
  ulong extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined1 auVar32 [16];
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 uVar33;
  undefined8 extraout_var_11;
  undefined1 auStack_108 [4];
  undefined4 local_104;
  undefined1 local_100 [16];
  FormatArg aFStack_e8 [24];
  int local_d0;
  int local_cc;
  int local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  pcVar24 = (char *)*param_14;
  pcVar1 = (char *)param_14[1];
  if (pcVar24 != pcVar1) {
    iVar28 = 0;
    bVar17 = false;
    bVar18 = false;
    lVar26 = param_13;
    puVar27 = param_14;
    do {
      __n = (ulong *)(pcVar1 + -(long)pcVar24);
      pcVar19 = (char *)memchr(pcVar24,0x7b,(size_t)__n);
      uVar25 = extraout_x1;
      uVar30 = extraout_d0;
      uVar33 = extraout_var;
      if (pcVar19 == (char *)0x0) goto LAB_0045444c;
      while (pcVar24 != pcVar19) {
        __n = (ulong *)(pcVar19 + -(long)pcVar24);
        pvVar20 = memchr(pcVar24,0x7d,(size_t)__n);
        if (pvVar20 == (void *)0x0) {
          auVar4._8_8_ = extraout_var_00;
          auVar4._0_8_ = extraout_d0_00;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (auVar4,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,
                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)*param_9,pcVar24,(ulong)__n);
          uVar25 = extraout_x1_01;
          uVar30 = extraout_d0_02;
          uVar33 = extraout_var_02;
          break;
        }
        __n = (ulong *)((char *)((long)pvVar20 + 1) + -(long)pcVar24);
        auVar13._8_8_ = extraout_var_00;
        auVar13._0_8_ = extraout_d0_00;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(auVar13,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 *param_9,pcVar24,(ulong)__n);
        uVar25 = extraout_x1_00;
        uVar30 = extraout_d0_01;
        uVar33 = extraout_var_01;
        if (((char *)((long)pvVar20 + 1) == pcVar19) || (*(char *)((long)pvVar20 + 1) != '}'))
        goto LAB_00454518;
        pcVar24 = (char *)((long)pvVar20 + 2);
      }
      pcVar24 = pcVar19 + 1;
      if (pcVar24 == pcVar1) goto LAB_00454524;
      if (*pcVar24 != '{') {
        __n = (ulong *)(pcVar1 + -(long)pcVar24);
        puVar21 = (ulong *)memchr(pcVar24,0x7d,(size_t)__n);
        uVar25 = extraout_x1_02;
        uVar30 = extraout_d0_03;
        uVar33 = extraout_var_03;
        if (puVar21 != (ulong *)0x0) {
          auVar5._8_8_ = extraout_var_03;
          auVar5._0_8_ = extraout_d0_03;
          __n = puVar21;
          auVar31 = FUN_00455ac4(auVar5,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,
                                 param_7,param_8,aFStack_e8,(long)pcVar24,(long)puVar21,param_12,
                                 lVar26,puVar27,param_15,param_16);
          if (local_98 == 1) goto LAB_004544bc;
          auVar31 = FUN_00454d28(auVar31,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,
                                 param_7,param_8,(undefined8 *)aFStack_e8,extraout_x1_03,__n,
                                 param_12,lVar26,puVar27,param_15,param_16);
          auVar32._8_8_ = extraout_var_04;
          auVar32._0_8_ = extraout_d0_04;
          lVar23 = auVar31._8_8_;
          if (auVar31._0_8_ == lVar23) {
            if (local_d0 == -2) {
              if (local_cc != -1) {
                pcVar24 = "cannot provide width arg index without value arg index";
                goto LAB_00454510;
              }
              if (param_10 <= (ulong)(long)iVar28) goto LAB_004544a8;
              iVar29 = *(int *)(param_11 + (long)iVar28 * 4);
              if (iVar29 < 0) goto LAB_004544ec;
              iVar28 = iVar28 + 1;
              local_d0 = iVar29;
              local_90 = param_10;
            }
            iVar29 = iVar28 + 1;
            bVar18 = true;
            if (bVar17) goto LAB_004543c4;
LAB_004543cc:
            if ((ulong)(long)iVar28 < param_10) {
              pcVar24 = (char *)((long)puVar21 + 1);
              local_90 = param_10;
              (**(code **)(param_13 + (long)iVar28 * 8))(param_14,aFStack_e8,param_9);
              iVar28 = iVar29;
              goto LAB_004543f8;
            }
          }
          else {
            iVar29 = local_d0;
            if (local_d0 != -2) {
LAB_004542fc:
              local_d0 = iVar29;
              local_104 = 0;
              auVar8._8_8_ = extraout_var_04;
              auVar8._0_8_ = extraout_d0_04;
              local_100 = auVar31;
              uVar22 = str_to_integral<int>
                                 (auVar8,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,
                                  param_7,param_8,(long *)local_100,lVar23,__n,param_12,lVar26,
                                  puVar27,param_15,param_16);
              if (((uint)uVar22 & 0xff) == 1) {
                local_104 = (undefined4)(uVar22 >> 0x20);
                local_80 = 1;
                uStack_88 = local_100._8_8_;
                local_90 = local_100._0_8_;
                uVar22 = local_100._0_8_;
                uVar25 = local_100._8_8_;
              }
              else {
                local_90 = CONCAT71(local_90._1_7_,(char)(uVar22 >> 8));
                local_80 = 2;
                uVar22 = extraout_d0_05;
                uVar25 = extraout_var_05;
              }
              __n = (ulong *)local_100;
              local_100._0_8_ = &local_104;
              auVar9._8_8_ = uVar25;
              auVar9._0_8_ = uVar22;
              local_90 = FUN_00454df8(auVar9,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,
                                      param_7,param_8,(byte *)&local_90,auStack_108,__n,param_12,
                                      lVar26,puVar27,param_15,param_16);
              if (((uint)local_90 & 0xff) != 1) {
                auVar10._8_8_ = extraout_var_06;
                auVar10._0_8_ = extraout_d0_06;
                    /* WARNING: Subroutine does not return */
                FUN_00454f7c(auVar10,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,
                             param_8,(undefined8 *)aFStack_e8,"argument index must be integer",__n,
                             param_12,lVar26,puVar27,param_15,param_16);
              }
              auVar11._8_8_ = extraout_var_06;
              auVar11._0_8_ = extraout_d0_06;
              auVar32 = FUN_00454f4c(auVar11,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,
                                     param_7,param_8,(char *)&local_90,extraout_x1_04,__n,param_12,
                                     lVar26,puVar27,param_15,param_16);
              if ((long)local_90 < 0) {
                    /* WARNING: Subroutine does not return */
                FUN_00454f7c(auVar32,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,
                             param_8,(undefined8 *)aFStack_e8,"argument index must be non-negative",
                             __n,param_12,lVar26,puVar27,param_15,param_16);
              }
              bVar17 = true;
              lVar23 = extraout_x1_05;
              iVar29 = iVar28;
              iVar28 = local_90._4_4_;
LAB_004543c4:
              if (!bVar18) goto LAB_004543cc;
              goto LAB_0045453c;
            }
            if (local_cc == -1) {
              pcVar24 = "cannot provide value arg index without width arg index";
LAB_00454510:
              auVar6._8_8_ = extraout_var_04;
              auVar6._0_8_ = extraout_d0_04;
                    /* WARNING: Subroutine does not return */
              FUN_00454f7c(auVar6,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,
                           param_8,(undefined8 *)aFStack_e8,pcVar24,__n,param_12,lVar26,puVar27,
                           param_15,param_16);
            }
            if ((ulong)(long)local_cc < param_10) {
              iVar29 = *(int *)(param_11 + (long)local_cc * 4);
              local_90 = param_10;
              if (iVar29 < 0) {
LAB_004544ec:
                auVar7._8_8_ = extraout_var_04;
                auVar7._0_8_ = extraout_d0_04;
                local_90 = param_10;
                    /* WARNING: Subroutine does not return */
                FUN_00454f7c(auVar7,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,
                             param_8,(undefined8 *)aFStack_e8,
                             "dynamic field width argument must be integral",__n,param_12,lVar26,
                             puVar27,param_15,param_16);
              }
              goto LAB_004542fc;
            }
          }
LAB_004544a8:
          __n = &local_90;
          local_90 = param_10;
          auVar31 = FUN_00455b00(auVar32,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,
                                 param_7,param_8,(undefined8 *)aFStack_e8,
                                 "argument index out of range, max=",__n,param_12,lVar26,puVar27,
                                 param_15,param_16);
LAB_004544bc:
                    /* WARNING: Subroutine does not return */
          FUN_00454f7c(auVar31,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,
                       param_8,(undefined8 *)aFStack_e8,"integer key expected",__n,param_12,lVar26,
                       puVar27,param_15,param_16);
        }
        goto LAB_00454530;
      }
      auVar12._8_8_ = uVar33;
      auVar12._0_8_ = uVar30;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar12,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             *param_9,pcVar24,1);
      pcVar24 = pcVar19 + 2;
LAB_004543f8:
    } while (pcVar24 != pcVar1);
  }
  goto LAB_00454474;
LAB_00454518:
  auVar14._8_8_ = uVar33;
  auVar14._0_8_ = uVar30;
  throw_exception_<folly::BadFormatArg,char_const*>
            (auVar14,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,
             "folly::format: single \'}\' in format string",uVar25,__n,param_12,lVar26,puVar27,
             param_15,param_16);
  uVar25 = extraout_x1_07;
  uVar30 = extraout_d0_09;
  uVar33 = extraout_var_09;
LAB_00454524:
  auVar15._8_8_ = uVar33;
  auVar15._0_8_ = uVar30;
  throw_exception_<folly::BadFormatArg,char_const*>
            (auVar15,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,
             "folly::format: \'}\' at end of format string",uVar25,__n,param_12,lVar26,puVar27,
             param_15,param_16);
  uVar25 = extraout_x1_08;
  uVar30 = extraout_d0_10;
  uVar33 = extraout_var_10;
LAB_00454530:
  auVar16._8_8_ = uVar33;
  auVar16._0_8_ = uVar30;
  throw_exception_<folly::BadFormatArg,char_const*>
            (auVar16,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,
             "folly::format: missing ending \'}\'",uVar25,__n,param_12,lVar26,puVar27,param_15,
             param_16);
  auVar32._8_8_ = extraout_var_11;
  auVar32._0_8_ = extraout_d0_11;
  lVar23 = extraout_x1_09;
LAB_0045453c:
  throw_exception_<folly::BadFormatArg,char_const*>
            (auVar32,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,
             "folly::format: may not have both default and explicit arg indexes",lVar23,__n,param_12
             ,lVar26,puVar27,param_15,param_16);
  goto LAB_00454548;
  while( true ) {
    __n = (ulong *)((char *)((long)pvVar20 + 1) + -(long)pcVar24);
    auVar3._8_8_ = extraout_var_08;
    auVar3._0_8_ = extraout_d0_08;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar3,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           *param_9,pcVar24,(ulong)__n);
    uVar25 = extraout_x1_06;
    uVar30 = extraout_d0_07;
    uVar33 = extraout_var_07;
    if (((char *)((long)pvVar20 + 1) == pcVar1) || (*(char *)((long)pvVar20 + 1) != '}'))
    goto LAB_00454518;
    pcVar24 = (char *)((long)pvVar20 + 2);
    if (pcVar24 == pcVar1) break;
LAB_0045444c:
    pvVar20 = memchr(pcVar24,0x7d,(long)pcVar1 - (long)pcVar24);
    if (pvVar20 == (void *)0x0) {
      auVar31._8_8_ = extraout_var_08;
      auVar31._0_8_ = extraout_d0_08;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar31,param_2_00,param_3_00,param_4_00,param_5_00,param_6_00,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             *param_9,pcVar24,(long)pcVar1 - (long)pcVar24);
      break;
    }
  }
LAB_00454474:
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
LAB_00454548:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00439048  folly::detail::callWithKeyAndPairArgs<folly::dynamic,folly::dynamic,folly::f14::detail::F14BasicMap<folly::dynamic,folly::dynamic,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,std::__ndk1::allocator<std::__ndk1::pair<folly::dynamic_const,folly::dynamic>>>::emplace<int,decltype(nullptr)>(int&&,decltype(nullptr)&&)::{lambda(auto:1&,(auto:2&&)...)#1},int,int&&,decltype(nullptr)&&,0>  size=140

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
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 *param_9,int *param_10,undefined8 *param_11,
               undefined8 *param_12,long param_13,ulong param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  int *piVar4;
  undefined8 uVar5;
  __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
  *this;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  long local_58 [3];
  char local_40;
  long local_38;
  
  uVar8 = param_3_00._8_8_;
  uVar7 = param_3_00._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this = (__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
          *)*param_9;
  piVar4 = (int *)*param_11;
  uVar5 = *param_12;
  auVar6 = FUN_002e5fd4(local_58,param_1_00,param_2_00,uVar7,param_4_00,param_5,param_6,param_7,
                        param_8,(long *)this,param_10,param_11,(long)param_12,param_13,param_14,
                        param_15,param_16);
  if ((local_40 == '\0') || (local_58[0] == 0)) {
    auVar2._8_8_ = uVar8;
    auVar2._0_8_ = uVar7;
    auVar6 = std::__ndk1::
             __hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
             ::__emplace_unique_impl<int,decltype(nullptr)>
                       (auVar6,param_2_00,auVar2,param_4_00,param_5,param_6,param_7,param_8,this,
                        piVar4,uVar5,(long)param_12,param_13,param_14,param_15,param_16);
    local_58[0] = auVar6._0_8_;
    uVar3 = auVar6._8_8_ & 0xff;
  }
  else {
    uVar3 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_58[0],uVar3);
}


// ==== 00440714  folly::detail::convertTo<long,double>  size=228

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
    if ((dVar5 <= 9.223372036854776e+18) &&
       (dVar4 = nextafter(9.223372036854776e+18,0.0),
       (long)(dVar5 - dVar4) <= 0x7fffffffffffffff - (long)dVar4)) goto LAB_004407d0;
  }
  else if ((-9.223372036854776e+18 < dVar5) ||
          ((-9.223372036854776e+18 <= dVar5 &&
           (dVar4 = nextafter(-9.223372036854776e+18,0.0),
           -0x8000000000000000 - (long)dVar4 <= (long)(dVar5 - dVar4))))) {
LAB_004407d0:
    lVar1 = (long)dVar5;
    if (dVar5 == (double)lVar1) {
      uVar2 = 0;
      uVar3 = 1;
      goto LAB_004407e8;
    }
  }
  lVar1 = 0;
  uVar2 = 0xd00;
  uVar3 = 2;
LAB_004407e8:
  auVar6._0_8_ = uVar2 | uVar3;
  auVar6._8_8_ = lVar1;
  return auVar6;
}


// ==== 0045a70c  folly::detail::digits_to<char>  size=740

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
        uVar8 = 2;
        uVar7 = 3;
        do {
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
          uVar6 = (uint)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
                  (uint)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
                  (uint)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
          if (0x270 < uVar6 >> 4) goto LAB_0045a8b8;
          uVar5 = uVar5 & 0xff;
          iVar4 = 1000;
          goto LAB_0045a96c;
        }
        if (uVar7 == 0) {
          uVar9 = 0x200;
          goto LAB_0045a8d0;
        }
      }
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


// ==== 0045b46c  folly::detail::digits_to<int>  size=720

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
  if ((int)cVar2 - 0x30U < 10) {
    bVar3 = false;
LAB_0045b4bc:
    uVar7 = (long)param_2 - (long)param_1;
    uVar10 = uVar7;
    if (9 < uVar7) {
      if ((param_1 < param_2) && (*param_1 == '0')) {
        uVar8 = 1;
        do {
          if (param_2 + -1 == param_1) {
            uVar9 = 0;
            goto LAB_0045b6d4;
          }
          pcVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          uVar7 = uVar7 - 1;
        } while (*pcVar1 == '0');
        uVar10 = uVar7;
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
      uVar5 = 0;
      uVar7 = (long)param_2 - (long)param_1;
      uVar9 = 0x500;
      uVar8 = 2;
      do {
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


// ==== 0045b984  folly::detail::digits_to<long>  size=716

/* folly::Expected<long, folly::ConversionCode> folly::detail::digits_to<long>(char const*, char
   const*) */

undefined1  [16] folly::detail::digits_to<long>(char *param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  cVar4 = *param_1;
  if ((int)cVar4 - 0x30U < 10) {
    bVar1 = false;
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
          pcVar2 = param_1 + 1;
          param_1 = param_1 + 1;
          uVar7 = uVar7 - 1;
        } while (*pcVar2 == '0');
        uVar11 = uVar7;
        if (uVar7 < 0x14) goto LAB_0045ba34;
      }
      if ((uVar7 != 0x14) || (iVar5 = strncmp(param_1,"18446744073709551615",0x14), 0 < iVar5)) {
        uVar10 = 0x700;
        if (bVar1) {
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
      uVar10 = 0x500;
      uVar8 = 2;
      do {
        uVar3 = (ulong)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                (ulong)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                (ulong)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
        if (0x270 < (uint)(uVar3 >> 4)) goto LAB_0045bbec;
        uVar7 = uVar7 - 4;
        lVar6 = uVar3 + lVar6 * 10000;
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
      if (bVar1) {
        bVar1 = -1 < lVar6;
        lVar6 = -lVar6;
        if (bVar1) {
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
    if (cVar4 == '-') {
      bVar1 = true;
LAB_0045b9d0:
      param_1 = param_1 + 1;
      goto LAB_0045b9d4;
    }
    if (cVar4 == '+') {
      bVar1 = false;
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


// ==== 0045be94  folly::detail::digits_to<long_long>  size=716

/* folly::Expected<long long, folly::ConversionCode> folly::detail::digits_to<long long>(char
   const*, char const*) */

undefined1  [16] folly::detail::digits_to<long_long>(char *param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  
  cVar4 = *param_1;
  if ((int)cVar4 - 0x30U < 10) {
    bVar1 = false;
LAB_0045bee4:
    uVar7 = (long)param_2 - (long)param_1;
    uVar11 = uVar7;
    if (0x13 < uVar7) {
      if ((param_1 < param_2) && (*param_1 == '0')) {
        uVar8 = 1;
        do {
          if (param_2 + -1 == param_1) {
            uVar10 = 0;
            goto LAB_0045c0fc;
          }
          pcVar2 = param_1 + 1;
          param_1 = param_1 + 1;
          uVar7 = uVar7 - 1;
        } while (*pcVar2 == '0');
        uVar11 = uVar7;
        if (uVar7 < 0x14) goto LAB_0045bf44;
      }
      if ((uVar7 != 0x14) || (iVar5 = strncmp(param_1,"18446744073709551615",0x14), 0 < iVar5)) {
        uVar10 = 0x700;
        if (bVar1) {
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
        uVar3 = (ulong)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                (ulong)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                (ulong)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                (ulong)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
        if (0x270 < (uint)(uVar3 >> 4)) goto LAB_0045c0fc;
        uVar7 = uVar7 - 4;
        lVar6 = uVar3 + lVar6 * 10000;
        param_1 = param_1 + 4;
      } while (3 < (long)uVar7);
    }
    if (uVar7 == 1) {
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
      if (bVar1) {
        bVar1 = -1 < lVar6;
        lVar6 = -lVar6;
        if (bVar1) {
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
      }
    }
  }
  else {
    if (cVar4 == '-') {
      bVar1 = true;
LAB_0045bee0:
      param_1 = param_1 + 1;
      goto LAB_0045bee4;
    }
    if (cVar4 == '+') {
      bVar1 = false;
      goto LAB_0045bee0;
    }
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


// ==== 0045af30  folly::detail::digits_to<short>  size=740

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
        uVar7 = (uint)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                (uint)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                (uint)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
        if (0x270 < uVar7 >> 4) goto LAB_0045b1a0;
        uVar8 = uVar8 - 4;
        uVar6 = (ulong)(uVar7 + (int)uVar6 * 10000);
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
          if (uVar11 != 0) goto LAB_0045b1b4;
          uVar10 = 0x200;
          goto LAB_0045b188;
        }
        uVar7 = (uint)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
                (uint)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
        if (0x270 < uVar7 >> 4) goto LAB_0045b170;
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


// ==== 0045a9f0  folly::detail::digits_to<signed_char>  size=740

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
      if ((param_1 < param_2) && (*param_1 == '0')) {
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
        if (uVar7 < 3) goto LAB_0045aadc;
      }
      if ((uVar7 != 3) || (iVar4 = strncmp(param_1,"255",3), 0 < iVar4)) {
        uVar9 = 0x700;
        if (bVar3) {
          uVar9 = 0x800;
        }
        uVar8 = 2;
LAB_0045aad0:
        uVar7 = 0;
        goto LAB_0045ac84;
      }
      uVar10 = (long)param_2 - (long)param_1;
      if ((long)uVar10 < 4) {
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
    if (uVar10 == 1) {
      if ((long)*param_1 - 0x30U < 10) {
        uVar6 = (uint)*(ushort *)(&DAT_00255500 + (long)*param_1 * 2);
        iVar4 = 10;
        goto LAB_0045ac50;
      }
LAB_0045ab9c:
      uVar9 = 0x500;
    }
    else {
      if (uVar10 == 2) {
        uVar6 = (uint)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
        if (0x270 < uVar6 >> 4) goto LAB_0045ab9c;
        uVar5 = uVar5 & 0xff;
        iVar4 = 100;
LAB_0045ac50:
        uVar5 = uVar6 + uVar5 * iVar4;
      }
      else {
        if (uVar10 == 3) {
          uVar6 = (uint)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
                  (uint)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
                  (uint)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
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


// ==== 0045acd4  folly::detail::digits_to<unsigned_char>  size=604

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
        uVar4 = (uint)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
        if (0x270 < uVar4 >> 4) goto LAB_0045ae34;
        iVar2 = 100;
      }
      else {
        if (uVar8 != 3) {
          if (uVar5 != 0) goto LAB_0045aeec;
          uVar7 = 0x200;
          goto LAB_0045ae4c;
        }
        uVar4 = (uint)*(ushort *)(&DAT_00255300 + (long)param_1[1] * 2) +
                (uint)*(ushort *)(&DAT_00255100 + (long)*param_1 * 2) +
                (uint)*(ushort *)(&DAT_00255500 + (long)param_1[2] * 2);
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
        param_1 = param_1 + 1;
        uVar5 = uVar5 - 1;
      } while (*pcVar1 == '0');
      if (uVar5 < 3) goto LAB_0045ad70;
    }
    if ((uVar5 == 3) && (iVar2 = strncmp(param_1,"255",3), iVar2 < 1)) {
      uVar8 = (long)param_2 - (long)param_1;
      if ((long)uVar8 < 4) {
        uVar3 = 0;
        uVar5 = 3;
      }
      else {
        uVar3 = 0;
        uVar7 = 0x500;
        uVar6 = 2;
        uVar5 = 3;
        do {
          uVar4 = (uint)*(ushort *)(&DAT_00255100 + (long)param_1[1] * 2) +
                  (uint)*(ushort *)(&DAT_00254f00 + (long)*param_1 * 2) +
                  (uint)*(ushort *)(&DAT_00255300 + (long)param_1[2] * 2) +
                  (uint)*(ushort *)(&DAT_00255500 + (long)param_1[3] * 2);
          if (0x270 < uVar4 >> 4) goto LAB_0045aefc;
          uVar8 = uVar8 - 4;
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


// ==== 0045b73c  folly::detail::digits_to<unsigned_int>  size=584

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
      uVar3 = 0;
      uVar5 = (long)param_2 - (long)param_1;
      uVar7 = 0x500;
      uVar6 = 2;
      do {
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
      uVar4 = (uint)*(ushort *)(&DAT_00255500 + (long)param_1[1] * 2) +
              (uint)*(ushort *)(&DAT_00255300 + (long)*param_1 * 2);
      if (uVar4 >> 4 < 0x271) {
        iVar2 = 100;
        goto LAB_0045b964;
      }
    }
    else {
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
    if ((uVar5 == 10) && (iVar2 = strncmp(param_1,"4294967295",10), iVar2 < 1)) {
      uVar5 = (long)param_2 - (long)param_1;
      uVar8 = 10;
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


// ==== 0045bc50  folly::detail::digits_to<unsigned_long>  size=580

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


// ==== 0045c160  folly::detail::digits_to<unsigned_long_long>  size=580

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


// ==== 0045b214  folly::detail::digits_to<unsigned_short>  size=600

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
      uVar7 = 0x500;
      uVar6 = 2;
      do {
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
  return uVar7 | uVar6 | (uVar3 & 0xffff) << 0x10;
LAB_0045b438:
  uVar3 = 0;
  goto LAB_0045b454;
}


// ==== 0045de20  folly::detail::futexWaitImpl  size=304

/* folly::detail::futexWaitImpl(std::__ndk1::atomic<unsigned int> const*, unsigned int,
   std::__ndk1::chrono::time_point<std::__ndk1::chrono::system_clock,
   std::__ndk1::chrono::duration<long long, std::__ndk1::ratio<1l, 1000000l> > > const*,
   std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,
   std::__ndk1::chrono::duration<long long, std::__ndk1::ratio<1l, 1000000000l> > > const*, unsigned
   int) */

void folly::detail::futexWaitImpl
               (undefined8 param_1,ulong param_2,ulong *param_3,ulong *param_4,ulong param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  undefined8 uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong local_38;
  ulong local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (param_3 == (ulong *)0x0) {
    if (param_4 == (ulong *)0x0) {
      puVar6 = (ulong *)0x0;
      uVar5 = 0x89;
      goto LAB_0045ded0;
    }
    local_30 = *param_4 & ((long)*param_4 >> 0x3f ^ 0xffffffffffffffffU);
    local_38 = local_30 / 1000000000;
    local_30 = local_30 % 1000000000;
    uVar5 = 0x89;
  }
  else {
    uVar7 = *param_3 & ((long)*param_3 >> 0x3f ^ 0xffffffffffffffffU);
    local_38 = uVar7 / 1000000;
    local_30 = (uVar7 % 1000000) * 1000;
    uVar5 = 0x189;
  }
  puVar6 = &local_38;
LAB_0045ded0:
  lVar3 = syscall(0x62,param_1,uVar5,param_2 & 0xffffffff,puVar6,0,param_5 & 0xffffffff);
  if ((int)lVar3 == 0) {
    uVar5 = 1;
  }
  else {
    piVar4 = (int *)__errno();
    iVar1 = *piVar4;
    if (iVar1 == 0x6e) {
      uVar5 = 3;
    }
    else if ((iVar1 == 0xb) || (iVar1 != 4)) {
      uVar5 = 0;
    }
    else {
      uVar5 = 2;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0045df50  folly::detail::futexWaitImpl  size=1124

/* folly::detail::futexWaitImpl(folly::detail::EmulatedFutexAtomic<unsigned int> const*, unsigned
   int, std::__ndk1::chrono::time_point<std::__ndk1::chrono::system_clock,
   std::__ndk1::chrono::duration<long long, std::__ndk1::ratio<1l, 1000000l> > > const*,
   std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,
   std::__ndk1::chrono::duration<long long, std::__ndk1::ratio<1l, 1000000000l> > > const*, unsigned
   int) */

undefined4
folly::detail::futexWaitImpl
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3_00,undefined8 param_4_00
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 *param_9,undefined8 param_10,long *param_11,long *param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
  int iVar9;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  ulong uVar10;
  long lVar11;
  mutex *pmVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 extraout_d0;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_d0_10;
  undefined8 extraout_var;
  undefined1 auVar15 [16];
  undefined8 extraout_d0_00;
  undefined8 extraout_var_00;
  undefined1 auVar16 [16];
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined1 auVar17 [16];
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  mutex *local_f8;
  char local_f0;
  ulong local_e8;
  undefined8 uStack_e0;
  long local_d8;
  long local_d0;
  char local_c8;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  undefined8 uStack_9c;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined4 local_6c;
  long local_68;
  
  local_6c = (undefined4)param_13;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  iVar9 = (int)param_10;
  if (param_11 == (long *)0x0) {
    if (param_12 == (long *)0x0) {
      uVar10 = ~(ulong)param_9 + (long)param_9 * 0x200000;
      uVar10 = (uVar10 ^ uVar10 >> 0x18) * 0x109;
      uVar10 = (uVar10 ^ uVar10 >> 0xe) * 0x15;
      uVar10 = (uVar10 ^ uVar10 >> 0x1c) * 0x80000001;
      this = (mutex *)parking_lot_detail::Bucket::bucketFor
                                (uVar10,param_10,0,0,param_13,param_14,param_15,param_16);
      local_d8 = 0;
      local_d0 = 0;
      local_c8 = '\0';
      uStack_bc = 0;
      local_c4 = 0;
      uStack_ac = 0;
      local_b4 = 0;
      uStack_9c = 0;
      local_a4 = 0;
      uStack_8c = 0;
      local_94 = 0;
      uStack_7c = 0;
      local_84 = 0;
      uStack_e0 = DAT_0054bc60;
      local_74 = 0;
      local_e8 = uVar10;
      FUN_005061a0(1,(long *)(this + 0x38));
      local_f0 = '\x01';
      auVar2._8_8_ = extraout_var_02;
      auVar2._0_8_ = extraout_d0_02;
      local_f8 = this;
                    /* try { // try from 0045e1ac to 0045e1b3 has its CatchHandler @ 0045e3cc */
      auVar17 = std::__ndk1::mutex::lock
                          (auVar2,param_2,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this
                           ,extraout_x1_03,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar13 = *param_9;
      if ((int)uVar13 == iVar9) {
        lVar14 = *(long *)(this + 0x30);
        if (lVar14 == 0) {
          *(ulong **)(this + 0x28) = &local_e8;
          *(ulong **)(this + 0x30) = &local_e8;
        }
        else {
          *(ulong **)(lVar14 + 0x10) = &local_e8;
          *(ulong **)(this + 0x30) = &local_e8;
          local_d0 = lVar14;
        }
      }
      else {
                    /* try { // try from 0045e234 to 0045e23b has its CatchHandler @ 0045e3c0 */
        FUN_0045e4c8(auVar17,param_2,param_3_00,param_4_00,param_5,param_6,param_7,param_8,&local_f8
                     ,extraout_x1_04,param_11,param_12,param_13,param_14,param_15,param_16);
        FUN_00506170(-1,(long *)(this + 0x38));
        auVar17._8_8_ = extraout_var_06;
        auVar17._0_8_ = extraout_d0_06;
      }
      if (local_f0 != '\0') {
        std::__ndk1::mutex::unlock(local_f8);
        auVar17._8_8_ = extraout_var_09;
        auVar17._0_8_ = extraout_d0_09;
      }
      if ((int)uVar13 != iVar9) goto LAB_0045e2e0;
                    /* try { // try from 0045e2ac to 0045e2b7 has its CatchHandler @ 0045e3bc */
      bVar8 = FUN_0045e668(auVar17,param_2,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
                           (long)&local_e8,0x7fffffffffffffff,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      if (bVar8) {
        auVar3._8_8_ = extraout_var_10;
        auVar3._0_8_ = extraout_d0_10;
                    /* try { // try from 0045e2c0 to 0045e2c7 has its CatchHandler @ 0045e3b4 */
        std::__ndk1::mutex::lock
                  (auVar3,param_2,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,
                   extraout_x1_07,param_11,param_12,param_13,param_14,param_15,param_16);
        goto LAB_0045e2c8;
      }
    }
    else {
      uVar10 = ~(ulong)param_9 + (long)param_9 * 0x200000;
      uVar10 = (uVar10 ^ uVar10 >> 0x18) * 0x109;
      uVar10 = (uVar10 ^ uVar10 >> 0xe) * 0x15;
      lVar14 = *param_12;
      uVar10 = (uVar10 ^ uVar10 >> 0x1c) * 0x80000001;
      this = (mutex *)parking_lot_detail::Bucket::bucketFor
                                (uVar10,param_10,0,param_12,param_13,param_14,param_15,param_16);
      local_d8 = 0;
      local_d0 = 0;
      local_c8 = '\0';
      uStack_bc = 0;
      local_c4 = 0;
      uStack_ac = 0;
      local_b4 = 0;
      uStack_9c = 0;
      local_a4 = 0;
      uStack_8c = 0;
      local_94 = 0;
      uStack_7c = 0;
      local_84 = 0;
      uStack_e0 = DAT_0054bc60;
      local_74 = 0;
      local_e8 = uVar10;
      FUN_005061a0(1,(long *)(this + 0x38));
      local_f0 = '\x01';
      auVar4._8_8_ = extraout_var_00;
      auVar4._0_8_ = extraout_d0_00;
      local_f8 = this;
                    /* try { // try from 0045e0dc to 0045e0e3 has its CatchHandler @ 0045e3d4 */
      auVar16 = std::__ndk1::mutex::lock
                          (auVar4,param_2,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this
                           ,extraout_x1_01,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar13 = *param_9;
      if ((int)uVar13 == iVar9) {
        lVar11 = *(long *)(this + 0x30);
        if (lVar11 == 0) {
          *(ulong **)(this + 0x28) = &local_e8;
          *(ulong **)(this + 0x30) = &local_e8;
        }
        else {
          *(ulong **)(lVar11 + 0x10) = &local_e8;
          *(ulong **)(this + 0x30) = &local_e8;
          local_d0 = lVar11;
        }
      }
      else {
                    /* try { // try from 0045e21c to 0045e223 has its CatchHandler @ 0045e3c8 */
        FUN_0045e4c8(auVar16,param_2,param_3_00,param_4_00,param_5,param_6,param_7,param_8,&local_f8
                     ,extraout_x1_02,param_11,param_12,param_13,param_14,param_15,param_16);
        FUN_00506170(-1,(long *)(this + 0x38));
        auVar16._8_8_ = extraout_var_05;
        auVar16._0_8_ = extraout_d0_05;
      }
      if (local_f0 != '\0') {
        std::__ndk1::mutex::unlock(local_f8);
        auVar16._8_8_ = extraout_var_07;
        auVar16._0_8_ = extraout_d0_07;
      }
      if ((int)uVar13 != iVar9) {
LAB_0045e2e0:
        lVar14 = 0;
        goto LAB_0045e2e4;
      }
                    /* try { // try from 0045e26c to 0045e277 has its CatchHandler @ 0045e3c4 */
      bVar8 = FUN_0045e668(auVar16,param_2,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
                           (long)&local_e8,lVar14,param_11,param_12,param_13,param_14,param_15,
                           param_16);
      if (bVar8) {
        auVar5._8_8_ = extraout_var_08;
        auVar5._0_8_ = extraout_d0_08;
                    /* try { // try from 0045e280 to 0045e287 has its CatchHandler @ 0045e3b8 */
        std::__ndk1::mutex::lock
                  (auVar5,param_2,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,
                   extraout_x1_06,param_11,param_12,param_13,param_14,param_15,param_16);
LAB_0045e2c8:
        if (local_c8 == '\0') {
          pmVar12 = this + 0x28;
          if (*(ulong **)pmVar12 == &local_e8) {
            if (*(ulong **)(this + 0x30) == &local_e8) {
              *(undefined8 *)pmVar12 = 0;
              *(undefined8 *)(this + 0x30) = 0;
            }
            else {
              *(long *)pmVar12 = local_d8;
              *(undefined8 *)(local_d8 + 0x18) = 0;
            }
          }
          else if (*(ulong **)(this + 0x30) == &local_e8) {
            *(long *)(this + 0x30) = local_d0;
            *(undefined8 *)(local_d0 + 0x10) = 0;
          }
          else {
            *(long *)(local_d8 + 0x18) = local_d0;
            *(long *)(local_d0 + 0x10) = local_d8;
          }
          FUN_00506170(-1,(long *)(this + 0x38));
          std::__ndk1::mutex::unlock(this);
          lVar14 = 2;
          goto LAB_0045e2e4;
        }
        std::__ndk1::mutex::unlock(this);
      }
    }
  }
  else {
    uVar10 = ~(ulong)param_9 + (long)param_9 * 0x200000;
    uVar10 = (uVar10 ^ uVar10 >> 0x18) * 0x109;
    uVar10 = (uVar10 ^ uVar10 >> 0xe) * 0x15;
    lVar14 = *param_11;
    uVar10 = (uVar10 ^ uVar10 >> 0x1c) * 0x80000001;
    this = (mutex *)parking_lot_detail::Bucket::bucketFor
                              (uVar10,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                              );
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = '\0';
    uStack_bc = 0;
    local_c4 = 0;
    uStack_ac = 0;
    local_b4 = 0;
    uStack_9c = 0;
    local_a4 = 0;
    uStack_8c = 0;
    local_94 = 0;
    uStack_7c = 0;
    local_84 = 0;
    uStack_e0 = DAT_0054bc60;
    local_74 = 0;
    local_e8 = uVar10;
    FUN_005061a0(1,(long *)(this + 0x38));
    local_f0 = '\x01';
    auVar6._8_8_ = extraout_var;
    auVar6._0_8_ = extraout_d0;
    local_f8 = this;
                    /* try { // try from 0045e018 to 0045e01f has its CatchHandler @ 0045e3f4 */
    auVar15 = std::__ndk1::mutex::lock
                        (auVar6,param_2,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,
                         extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar13 = *param_9;
    if ((int)uVar13 == iVar9) {
      lVar11 = *(long *)(this + 0x30);
      if (lVar11 == 0) {
        *(ulong **)(this + 0x28) = &local_e8;
        *(ulong **)(this + 0x30) = &local_e8;
      }
      else {
        *(ulong **)(lVar11 + 0x10) = &local_e8;
        *(ulong **)(this + 0x30) = &local_e8;
        local_d0 = lVar11;
      }
    }
    else {
                    /* try { // try from 0045e10c to 0045e113 has its CatchHandler @ 0045e3dc */
      FUN_0045e4c8(auVar15,param_2,param_3_00,param_4_00,param_5,param_6,param_7,param_8,&local_f8,
                   extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
      FUN_00506170(-1,(long *)(this + 0x38));
      auVar15._8_8_ = extraout_var_01;
      auVar15._0_8_ = extraout_d0_01;
    }
    if (local_f0 != '\0') {
      std::__ndk1::mutex::unlock(local_f8);
      auVar15._8_8_ = extraout_var_03;
      auVar15._0_8_ = extraout_d0_03;
    }
    if ((int)uVar13 != iVar9) goto LAB_0045e2e0;
                    /* try { // try from 0045e1fc to 0045e207 has its CatchHandler @ 0045e3d8 */
    bVar8 = FUN_0045e508(auVar15,param_2,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
                         (long)&local_e8,lVar14,(undefined1 *)param_11,param_12,param_13,param_14,
                         param_15,param_16);
    if (bVar8) {
      auVar7._8_8_ = extraout_var_04;
      auVar7._0_8_ = extraout_d0_04;
                    /* try { // try from 0045e210 to 0045e217 has its CatchHandler @ 0045e3d0 */
      std::__ndk1::mutex::lock
                (auVar7,param_2,param_3_00,param_4_00,param_5,param_6,param_7,param_8,this,
                 extraout_x1_05,param_11,param_12,param_13,param_14,param_15,param_16);
      goto LAB_0045e2c8;
    }
  }
  lVar14 = 1;
LAB_0045e2e4:
  std::__ndk1::condition_variable::~condition_variable((condition_variable *)&uStack_9c);
  iVar9 = std::__ndk1::mutex::~mutex((mutex *)&local_c4);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return *(undefined4 *)(&UNK_00255700 + lVar14 * 4);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar9);
}


// ==== 0045dccc  folly::detail::futexWakeImpl  size=52

/* folly::detail::futexWakeImpl(std::__ndk1::atomic<unsigned int> const*, int, unsigned int) */

uint folly::detail::futexWakeImpl(undefined8 param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  
  lVar1 = syscall(0x62,param_1,0x8a,param_2 & 0xffffffff,0,0,param_3 & 0xffffffff);
  return (uint)lVar1 & ((int)(uint)lVar1 >> 0x1f ^ 0xffffffffU);
}


// ==== 0045dd00  folly::detail::futexWakeImpl  size=268

/* folly::detail::futexWakeImpl(folly::detail::EmulatedFutexAtomic<unsigned int> const*, int,
   unsigned int) */

int folly::detail::futexWakeImpl
              (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              ulong param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  mutex *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  ulong *puVar5;
  ulong *puVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  
  uVar2 = ~param_9 + param_9 * 0x200000;
  uVar2 = (uVar2 ^ uVar2 >> 0x18) * 0x109;
  uVar2 = (uVar2 ^ uVar2 >> 0xe) * 0x15;
  uVar2 = (uVar2 ^ uVar2 >> 0x1c) * 0x80000001;
  uVar1 = (uint)param_11;
  uVar3 = param_10 & 0xffffffff;
  this = (mutex *)parking_lot_detail::Bucket::bucketFor
                            (uVar2,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DataMemoryBarrier(2,3);
  if (*(long *)(this + 0x38) == 0) {
    iVar4 = 0;
  }
  else {
    std::__ndk1::mutex::lock
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,extraout_x1,
               param_11,param_12,param_13,param_14,param_15,param_16);
    if (*(ulong **)(this + 0x28) == (ulong *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      puVar5 = *(ulong **)(this + 0x28);
      do {
        while (((puVar6 = (ulong *)puVar5[2], *puVar5 == uVar2 && (puVar5[1] == DAT_0054bc60)) &&
               ((*(uint *)((long)puVar5 + 0x7c) & uVar1) != 0))) {
          auVar7 = FUN_0045e414((long)this,(long)puVar5);
                    /* try { // try from 0045ddbc to 0045ddc3 has its CatchHandler @ 0045de0c */
          FUN_0045e48c(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)puVar5,
                       extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
          iVar4 = iVar4 + 1;
          if (((int)uVar3 < 2) ||
             (uVar3 = (ulong)((int)uVar3 - 1), puVar5 = puVar6, puVar6 == (ulong *)0x0))
          goto LAB_0045dde8;
        }
        puVar5 = puVar6;
      } while (puVar6 != (ulong *)0x0);
    }
LAB_0045dde8:
    std::__ndk1::mutex::unlock(this);
  }
  return iVar4;
}


// ==== 004586a4  folly::detail::insertThousandsGroupingUnsafe  size=128

/* folly::detail::insertThousandsGroupingUnsafe(char*, char**) */

void folly::detail::insertThousandsGroupingUnsafe(long param_1,long *param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = (int)*param_2 - (int)param_1;
  uVar5 = uVar4 - 1;
  uVar6 = uVar5 / 3 + uVar4;
  *param_2 = *param_2 + (ulong)uVar5 / 3;
  *(undefined1 *)(param_1 + (ulong)uVar6) = 0;
  while( true ) {
    uVar6 = uVar6 - 1;
    uVar3 = uVar4;
    if (2 < uVar4) {
      uVar3 = 3;
    }
    uVar2 = uVar3;
    if (uVar3 < 2) {
      uVar3 = 1;
      uVar2 = uVar3;
    }
    do {
      uVar1 = (ulong)uVar5;
      uVar5 = uVar5 - 1;
      uVar3 = uVar3 - 1;
      *(undefined1 *)(param_1 + (ulong)uVar6) = *(undefined1 *)(param_1 + uVar1);
      uVar6 = uVar6 - 1;
    } while (uVar3 != 0);
    if (uVar6 == 0xffffffff) break;
    *(undefined1 *)(param_1 + (ulong)uVar6) = 0x2c;
    uVar4 = uVar4 - uVar2;
  }
  return;
}


// ==== 00457630  folly::detail::internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>  size=456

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
               (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               char param_9,void *param_10,ulong *param_11,
               vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
               *param_12,byte *param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  byte *pbVar9;
  void *extraout_x1;
  void *extraout_x1_00;
  vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
  *pvVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar16;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar17 [16];
  ulong in_stack_ffffffffffffff60;
  undefined8 in_stack_ffffffffffffff68;
  char *in_stack_ffffffffffffff70;
  undefined8 in_stack_ffffffffffffff78;
  ulong in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  undefined8 uVar18;
  undefined8 uVar19;
  char *in_stack_ffffffffffffff90;
  void *pvVar20;
  
  uVar19 = param_1_00._0_8_;
  uVar16 = param_1_00._8_8_;
  lVar3 = tpidr_el0;
  lVar12 = *(long *)(lVar3 + 0x28);
  uVar2 = (long)param_11 - (long)param_10;
  if (uVar2 == 0) {
    if ((param_14 & 1) != 0) goto LAB_004577b8;
    uVar13 = 0;
    uVar19 = 0;
    pvVar20 = (void *)0x0;
                    /* try { // try from 00457778 to 00457787 has its CatchHandler @ 004577fc */
    pvVar10 = param_12;
    pbVar9 = param_13;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &stack0xffffffffffffff80,param_10,0);
    auVar8._8_8_ = uVar19;
    auVar8._0_8_ = uVar13;
                    /* try { // try from 00457798 to 004577a7 has its CatchHandler @ 004577f8 */
    std::__ndk1::
    vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
    ::insert(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,param_13,
             (undefined8 *)&stack0xffffffffffffff60,pvVar10,pbVar9,param_14,param_15,param_16);
  }
  else {
    uVar14 = 0;
    uVar15 = 0;
    uVar13 = 0;
    pvVar20 = param_10;
    pvVar10 = param_12;
    pbVar9 = param_13;
    uVar11 = param_14;
    do {
      if (*(char *)((long)param_10 + uVar15) == param_9) {
        if ((uVar13 != 0) || ((param_14 & 1) == 0)) {
          if (uVar2 < uVar14) goto LAB_004577e8;
          in_stack_ffffffffffffff60 = 0;
          in_stack_ffffffffffffff68 = 0;
          uVar1 = uVar2 - uVar14;
          if (uVar13 <= uVar2 - uVar14) {
            uVar1 = uVar13;
          }
          in_stack_ffffffffffffff70 = (char *)0x0;
                    /* try { // try from 004576b8 to 004576bf has its CatchHandler @ 0045781c */
          auVar4._8_8_ = uVar16;
          auVar4._0_8_ = uVar19;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&stack0xffffffffffffff80,(void *)((long)param_10 + uVar14),uVar1);
          auVar6._8_8_ = in_stack_ffffffffffffff68;
          auVar6._0_8_ = in_stack_ffffffffffffff60;
          param_11 = (ulong *)&stack0xffffffffffffff60;
          in_stack_ffffffffffffff80 = in_stack_ffffffffffffff60;
          in_stack_ffffffffffffff88 = in_stack_ffffffffffffff68;
          in_stack_ffffffffffffff90 = in_stack_ffffffffffffff70;
                    /* try { // try from 004576d0 to 004576df has its CatchHandler @ 00457808 */
          pbVar9 = std::__ndk1::
                   vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
                   ::insert(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
                            pbVar9,(undefined8 *)&stack0xffffffffffffff60,pvVar10,param_13,uVar11,
                            param_15,param_16);
          pvVar20 = extraout_x1;
          uVar19 = extraout_d0;
          uVar16 = extraout_var;
          if ((in_stack_ffffffffffffff60 & 1) != 0) {
            operator_delete(in_stack_ffffffffffffff70);
            pvVar20 = extraout_x1_00;
            uVar19 = extraout_d0_00;
            uVar16 = extraout_var_00;
          }
          pbVar9 = pbVar9 + 0x18;
        }
        uVar14 = uVar15 + 1;
        uVar13 = 0;
      }
      else {
        uVar13 = uVar13 + 1;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 <= uVar2 - 1);
    if ((uVar2 == uVar14) && ((param_14 & 1) != 0)) goto LAB_004577b8;
    if (uVar2 < uVar14) {
LAB_004577e8:
      auVar17._8_8_ = param_11;
      auVar17._0_8_ = pvVar20;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar17,pvVar10,param_13,uVar11,param_15,
                 param_16,in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,
                 in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,
                 in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,lVar12,unaff_x29,unaff_x30);
    }
    uVar13 = 0;
    uVar18 = 0;
    pvVar20 = (void *)0x0;
                    /* try { // try from 00457740 to 00457747 has its CatchHandler @ 00457804 */
    auVar5._8_8_ = uVar16;
    auVar5._0_8_ = uVar19;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &stack0xffffffffffffff80,(void *)((long)param_10 + uVar14),
           (long)param_10 + (uVar2 - (long)((long)param_10 + uVar14)));
    auVar7._8_8_ = uVar18;
    auVar7._0_8_ = uVar13;
                    /* try { // try from 00457758 to 00457767 has its CatchHandler @ 00457800 */
    std::__ndk1::
    vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
    ::insert(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,pbVar9,
             (undefined8 *)&stack0xffffffffffffff60,pvVar10,param_13,uVar11,param_15,param_16);
  }
  if ((uVar13 & 1) != 0) {
    operator_delete(pvVar20);
  }
LAB_004577b8:
  if (*(long *)(lVar3 + 0x28) == lVar12) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004573d0  folly::detail::internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,folly::Range<char_const*>,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>  size=544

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
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               char *param_9,long param_10,void *param_11,ulong *param_12,
               vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
               *param_13,byte *param_14,ulong param_15,undefined8 param_16)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  byte *pbVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 *puVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *__n;
  ulong uVar16;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar17;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined8 in_stack_ffffffffffffff40;
  vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
  *pvVar20;
  undefined4 in_stack_ffffffffffffff58;
  ulong in_stack_ffffffffffffff60;
  undefined8 in_stack_ffffffffffffff68;
  void *in_stack_ffffffffffffff70;
  void *this;
  undefined8 in_stack_ffffffffffffff78;
  ulong in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  undefined8 uVar21;
  
  uVar10 = (uint)param_15;
  lVar14 = tpidr_el0;
  lVar11 = *(long *)(lVar14 + 0x28);
  __n = (undefined8 *)(param_10 - (long)param_9);
  uVar15 = (long)param_12 - (long)param_11;
  if ((long)__n - 1U < uVar15) {
    if (__n == (undefined8 *)0x1) {
      internalSplit<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::insert_iterator<std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>>>
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,param_11,
                 param_12,param_13,param_14,(ulong)(uVar10 & 1),param_15,param_16);
      goto LAB_004575b0;
    }
    uVar12 = 0;
    uVar13 = 0;
    uVar16 = 0;
    pbVar8 = param_14;
    pvVar20 = param_13;
    do {
      puVar9 = __n;
      iVar7 = memcmp((void *)((long)param_11 + uVar16),param_9,(size_t)__n);
      uVar21 = extraout_x1;
      uVar17 = extraout_d0;
      uVar18 = extraout_var;
      if (iVar7 == 0) {
        if ((uVar13 != 0) || ((uVar10 & 1) == 0)) {
          if (uVar15 < uVar12) goto LAB_004575e0;
          in_stack_ffffffffffffff60 = 0;
          in_stack_ffffffffffffff68 = 0;
          uVar1 = uVar15 - uVar12;
          if (uVar13 <= uVar15 - uVar12) {
            uVar1 = uVar13;
          }
                    /* try { // try from 004574f0 to 004574f7 has its CatchHandler @ 00457614 */
          auVar2._8_8_ = extraout_var;
          auVar2._0_8_ = extraout_d0;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      *)&stack0xffffffffffffff80,(void *)((long)param_11 + uVar12),uVar1);
          auVar5._8_8_ = in_stack_ffffffffffffff68;
          auVar5._0_8_ = in_stack_ffffffffffffff60;
          in_stack_ffffffffffffff70 = (void *)0x0;
                    /* try { // try from 00457508 to 00457517 has its CatchHandler @ 00457600 */
          puVar9 = (undefined8 *)&stack0xffffffffffffff60;
          in_stack_ffffffffffffff80 = in_stack_ffffffffffffff60;
          in_stack_ffffffffffffff88 = in_stack_ffffffffffffff68;
          pbVar8 = std::__ndk1::
                   vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
                   ::insert(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pvVar20,
                            pbVar8,puVar9,param_12,param_13,param_14,param_15,param_16);
          uVar21 = extraout_x1_00;
          uVar17 = extraout_d0_00;
          uVar18 = extraout_var_00;
          if ((in_stack_ffffffffffffff60 & 1) != 0) {
            operator_delete(in_stack_ffffffffffffff70);
            uVar21 = extraout_x1_01;
            uVar17 = extraout_d0_01;
            uVar18 = extraout_var_01;
          }
          pbVar8 = pbVar8 + 0x18;
        }
        uVar13 = 0;
        uVar12 = uVar16 + (long)__n;
        uVar16 = uVar16 + ((long)__n - 1U);
      }
      else {
        uVar13 = uVar13 + 1;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 <= uVar15 - (long)__n);
    if ((uVar15 == uVar12) && ((uVar10 & 1) != 0)) goto LAB_004575b0;
    if (uVar15 < uVar12) {
LAB_004575e0:
      auVar19._8_8_ = puVar9;
      auVar19._0_8_ = uVar21;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar19,param_12,param_13,param_14,param_15,
                 param_16,in_stack_ffffffffffffff40,lVar14,(char *)pvVar20,
                 CONCAT44(uVar10,in_stack_ffffffffffffff58),in_stack_ffffffffffffff60,
                 in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,
                 in_stack_ffffffffffffff80,in_stack_ffffffffffffff88);
    }
    uVar13 = 0;
    uVar21 = 0;
                    /* try { // try from 00457578 to 0045757f has its CatchHandler @ 004575f4 */
    auVar3._8_8_ = uVar18;
    auVar3._0_8_ = uVar17;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &stack0xffffffffffffff80,(void *)((long)param_11 + uVar12),
           (long)param_11 + (uVar15 - (long)((long)param_11 + uVar12)));
    auVar6._8_8_ = uVar21;
    auVar6._0_8_ = uVar13;
    this = (void *)0x0;
                    /* try { // try from 00457590 to 0045759f has its CatchHandler @ 004575f0 */
    std::__ndk1::
    vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
    ::insert(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pvVar20,pbVar8,
             (undefined8 *)&stack0xffffffffffffff60,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    if ((uVar15 == 0) && ((param_15 & 1) != 0)) goto LAB_004575b0;
    uVar13 = 0;
    uVar21 = 0;
                    /* try { // try from 00457464 to 00457473 has its CatchHandler @ 004575fc */
    pbVar8 = param_14;
    pvVar20 = param_13;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &stack0xffffffffffffff80,param_11,uVar15);
    auVar4._8_8_ = uVar21;
    auVar4._0_8_ = uVar13;
    this = (void *)0x0;
                    /* try { // try from 00457484 to 00457493 has its CatchHandler @ 004575f8 */
    std::__ndk1::
    vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>
    ::insert(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pvVar20,param_14,
             (undefined8 *)&stack0xffffffffffffff60,param_12,param_13,pbVar8,param_15,param_16);
  }
  if ((uVar13 & 1) != 0) {
    operator_delete(this);
  }
LAB_004575b0:
  if (*(long *)(lVar14 + 0x28) == lVar11) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00440e4c  folly::detail::lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>::check_fail_<false>  size=48

/* void folly::detail::lock_base<folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>, folly::detail::lock_policy_upgrade>::check_fail_<false>() */

void __thiscall
folly::detail::
lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
::check_fail_<false>
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
          *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  uint uVar2;
  undefined1 extraout_q0 [16];
  undefined1 auVar3 [16];
  
  if (*(long *)this == 0) {
    uVar1 = 1;
  }
  else {
    uVar2 = 0x23;
    if (this[8] ==
        (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
         )0x0) {
      uVar2 = 1;
    }
    uVar1 = (ulong)uVar2;
  }
  auVar3 = FUN_0043fa14(uVar1,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
  throw_exception_<std::__ndk1::system_error,std::__ndk1::error_code>
            (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auVar3._0_8_,
             auVar3._8_8_,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00440ddc  folly::detail::lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>::lock<false,0>  size=112

/* void folly::detail::lock_base<folly::SharedMutexImpl<false, void, std::__ndk1::atomic,
   folly::SharedMutexPolicyDefault>, folly::detail::lock_policy_upgrade>::lock<false, 0>() */

void __thiscall
folly::detail::
lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
::lock<false,0>(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
               *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13
               ,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  if ((*(ulong **)this == (ulong *)0x0) ||
     (this[8] ==
      (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
       )0x1)) {
    check_fail_<false>(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10
                       ,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    FUN_00440e7c(*(ulong **)this);
    this[8] = (lock_base<folly::SharedMutexImpl<false,void,std::__ndk1::atomic,folly::SharedMutexPolicyDefault>,folly::detail::lock_policy_upgrade>
               )0x1;
    if (*(long *)(lVar1 + 0x28) == lVar2) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00449054  folly::detail::reserveInTarget<char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=96

/* void folly::detail::reserveInTarget<char, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*>(char const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >* const&) */

void folly::detail::
     reserveInTarget<char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,byte *param_10,undefined8 *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  uVar1 = (ulong)(*param_10 >> 1);
  if ((*param_10 & 1) != 0) {
    uVar1 = *(ulong *)(param_10 + 8);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(param_1,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
          *param_11,uVar1 + 1,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044e350  folly::detail::reserveInTarget<char[21],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void folly::detail::reserveInTarget<char [21], std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, char [2],
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >*>(char const (&) [21], std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, char const (&) [2], std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >* const&) */

void folly::detail::
     reserveInTarget<char[21],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char[2],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,byte *param_10,undefined8 param_11,
               undefined8 *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  ulong uVar5;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  uVar1 = (ulong)(*param_10 >> 1);
  if ((*param_10 & 1) != 0) {
    uVar1 = *(ulong *)(param_10 + 8);
  }
  uVar5 = uVar1 + 0x15 + _DAT_0020ef20 + _UNK_0020ef28;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar5;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(auVar3,uVar1 + 0x15,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
          *param_12,uVar5,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00459c9c  folly::detail::reserveInTarget<char[30],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=132

/* void folly::detail::reserveInTarget<char [30], unsigned int, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >*>(char const (&) [30], unsigned
   int const&, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >* const&) */

void folly::detail::
     reserveInTarget<char[30],unsigned_int,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1 [16],undefined8 param_2_00,undefined8 param_3_00,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,uint *param_10,undefined8 *param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  lVar2 = 0;
  lVar4 = 0x14;
  do {
    if ((ulong)*param_10 < *(ulong *)(PTR_data_00522da0 + lVar2 * 8)) {
      lVar4 = lVar2;
      if (lVar2 == 0) {
        lVar4 = 1;
      }
      break;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(param_1,param_2_00,param_3_00,param_4,param_5,param_6,param_7,param_8,
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
          *param_11,lVar4 + 0x1e,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0044b5a8  folly::detail::reserveInTarget<char[8],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void folly::detail::reserveInTarget<char [8], std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >, char,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >*>(char const (&) [8], std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, char const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >* const&) */

void folly::detail::
     reserveInTarget<char[8],std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,char,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,undefined8 param_9,byte *param_10,undefined8 param_11,
               undefined8 *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  ulong uVar5;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  uVar1 = (ulong)(*param_10 >> 1);
  if ((*param_10 & 1) != 0) {
    uVar1 = *(ulong *)(param_10 + 8);
  }
  uVar5 = uVar1 + 8 + _DAT_0020f150 + _UNK_0020f158;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar5;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(auVar3,uVar1 + 8,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
          *param_12,uVar5,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00459330  folly::detail::reserveInTarget<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>  size=136

/* void folly::detail::reserveInTarget<folly::Range<char const*>, folly::Range<char const*>,
   folly::Range<char const*>, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> >*>(folly::Range<char const*> const&, folly::Range<char const*>
   const&, folly::Range<char const*> const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >* const&) */

void folly::detail::
     reserveInTarget<folly::Range<char_const*>,folly::Range<char_const*>,folly::Range<char_const*>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>*>
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3_00,
               undefined8 param_4_00,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,long *param_10,long *param_11,undefined8 *param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long lVar4;
  ulong uVar5;
  
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  lVar1 = (param_9[1] - *param_9) + (param_10[1] - *param_10);
  uVar5 = lVar1 + (param_11[1] - *param_11);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar5;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  reserve(auVar3,lVar1,param_3_00,param_4_00,param_5,param_6,param_7,param_8,
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
          *param_12,uVar5,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0045d784  folly::detail::str_to_bool  size=884

/* folly::detail::str_to_bool(folly::Range<char const*>*) */

ulong folly::detail::str_to_bool(ulong *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  bool bVar3;
  byte *pbVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  byte *pbVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  byte bVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = (byte *)param_1[1];
  if (pbVar1 < pbVar2) {
    lVar5 = 0;
    uVar9 = 0x100;
    do {
      bVar12 = pbVar1[lVar5];
      uVar15 = (uint)bVar12;
      if ((4 < uVar15 - 9) && (uVar15 != 0x20)) {
        uVar11 = 0;
        lVar6 = ((long)pbVar2 - (long)pbVar1) - lVar5;
        uVar9 = 0x400;
        uVar13 = 2;
        iVar7 = (int)(char)bVar12;
        if ('X' < (char)bVar12) {
          if ((char)bVar12 < 'o') {
            if (iVar7 != 0x59) {
              if (iVar7 == 0x66) goto LAB_0045da84;
              if (iVar7 == 0x6e) goto LAB_0045d91c;
              goto LAB_0045da6c;
            }
          }
          else {
            if (bVar12 == 0x6f) goto LAB_0045d968;
            if (iVar7 == 0x74) {
LAB_0045d9b8:
              lVar10 = 0;
              bVar12 = 0x74;
              pbVar8 = pbVar1 + lVar5 + 4;
              goto LAB_0045d9d0;
            }
            if (iVar7 != 0x79) goto LAB_0045da6c;
          }
          lVar10 = 0;
          bVar12 = 0x79;
          pbVar8 = pbVar1 + lVar5 + 3;
          goto LAB_0045d8e8;
        }
        if (0x4d < iVar7) {
          if (iVar7 != 0x4e) {
            if (iVar7 != 0x4f) {
              if (iVar7 == 0x54) goto LAB_0045d9b8;
              goto LAB_0045da6c;
            }
LAB_0045d968:
            lVar10 = 0;
            bVar12 = 0x6f;
            pbVar8 = pbVar1 + lVar5 + 2;
            lVar14 = lVar6;
            goto LAB_0045d984;
          }
LAB_0045d91c:
          lVar10 = 0;
          bVar12 = 0x6e;
          pbVar4 = pbVar1 + lVar5 + 2;
          goto LAB_0045d934;
        }
        if (1 < iVar7 - 0x30U) {
          if (iVar7 != 0x46) goto LAB_0045da6c;
LAB_0045da84:
          lVar10 = 0;
          bVar12 = 0x66;
          pbVar4 = pbVar1 + lVar5 + 5;
          goto LAB_0045da9c;
        }
        pbVar4 = pbVar1 + lVar5;
        if ((pbVar2 <= pbVar4) || (9 < iVar7 - 0x30U)) goto LAB_0045dacc;
        uVar11 = 0;
        uVar9 = 0x300;
        uVar13 = 2;
        goto LAB_0045d81c;
      }
      lVar5 = lVar5 + 1;
    } while ((long)pbVar2 - (long)pbVar1 != lVar5);
LAB_0045da68:
    uVar13 = 2;
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    uVar9 = 0x100;
    uVar13 = 2;
  }
  goto LAB_0045da6c;
  while ((uVar11 = (uint)(uVar15 == 0x31), pbVar8 = pbVar2, pbVar2 != pbVar4 &&
         (uVar15 = (uint)*pbVar4, pbVar8 = pbVar4, (int)(char)*pbVar4 - 0x30U < 10))) {
LAB_0045d81c:
    pbVar4 = pbVar4 + 1;
    bVar3 = uVar11 != 0;
    uVar11 = 0;
    if ((bVar3) || ((uVar15 & 0xfffffffe) != 0x30)) goto LAB_0045da6c;
  }
  goto LAB_0045dae0;
  while( true ) {
    bVar12 = "HmdTelemetry_Enter_VR_From_Don"[lVar10 + 0x1d];
    lVar10 = lVar10 + 1;
    lVar14 = lVar14 + -1;
    if (lVar10 == 2) break;
LAB_0045d984:
    if ((lVar14 == 0) || ((pbVar1[lVar5 + lVar10] | 0x20) != bVar12)) {
      lVar10 = 0;
      bVar12 = 0x6f;
      uVar9 = 0x400;
      pbVar4 = pbVar1 + lVar5 + 3;
      goto LAB_0045da34;
    }
  }
  goto LAB_0045da0c;
  while( true ) {
    bVar12 = "hmd_doff"[lVar10 + 6];
    lVar10 = lVar10 + 1;
    lVar6 = lVar6 + -1;
    if (lVar10 == 3) break;
LAB_0045da34:
    if ((lVar6 == 0) || ((pbVar1[lVar5 + lVar10] | 0x20) != bVar12)) goto LAB_0045da68;
  }
  goto LAB_0045dacc;
  while( true ) {
    bVar12 = "IsContextPriorityExtensionPresent: true"[lVar10 + 0x24];
    lVar10 = lVar10 + 1;
    lVar6 = lVar6 + -1;
    if (lVar10 == 4) break;
LAB_0045d9d0:
    if ((lVar6 == 0) || ((pbVar1[lVar5 + lVar10] | 0x20) != bVar12)) goto LAB_0045da04;
  }
  goto LAB_0045da0c;
  while( true ) {
    bVar12 = "IsContextPriorityExtensionPresent: false"[lVar10 + 0x24];
    lVar10 = lVar10 + 1;
    lVar6 = lVar6 + -1;
    if (lVar10 == 5) break;
LAB_0045da9c:
    if ((lVar6 == 0) || ((pbVar1[lVar5 + lVar10] | 0x20) != bVar12)) goto LAB_0045dad4;
  }
  goto LAB_0045dacc;
  while( true ) {
    bVar12 = "MrPassthroughColorMapMonoToMono"[lVar10 + 0x1e];
    lVar10 = lVar10 + 1;
    lVar6 = lVar6 + -1;
    if (lVar10 == 2) break;
LAB_0045d934:
    if ((lVar6 == 0) || ((pbVar1[lVar5 + lVar10] | 0x20) != bVar12)) goto LAB_0045dad4;
  }
LAB_0045dacc:
  uVar11 = 0;
  pbVar8 = pbVar4;
  goto LAB_0045dae0;
LAB_0045dad4:
  uVar11 = 0;
  pbVar8 = pbVar1 + lVar5 + 1;
  goto LAB_0045dae0;
LAB_0045da04:
  pbVar8 = pbVar1 + lVar5 + 1;
  goto LAB_0045da0c;
  while( true ) {
    bVar12 = (&DAT_00216ac7)[lVar10];
    lVar10 = lVar10 + 1;
    lVar6 = lVar6 + -1;
    if (lVar10 == 3) break;
LAB_0045d8e8:
    if ((lVar6 == 0) || ((pbVar1[lVar5 + lVar10] | 0x20) != bVar12)) goto LAB_0045da04;
  }
LAB_0045da0c:
  uVar11 = 1;
LAB_0045dae0:
  uVar9 = 0;
  uVar13 = 1;
  *param_1 = (ulong)pbVar8;
LAB_0045da6c:
  return uVar9 | uVar13 | (ulong)uVar11 << 0x10;
}


// ==== 0045a3dc  folly::detail::str_to_floating<double>  size=812

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* folly::Expected<double, folly::ConversionCode>
   folly::detail::str_to_floating<double>(folly::Range<char const*>*) */

undefined1  [16]
folly::detail::str_to_floating<double>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *******pppppppbVar1;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined *puVar5;
  int iVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  undefined8 extraout_x1_01;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  byte *pbVar12;
  ulong uVar13;
  byte bVar14;
  ulong uVar15;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  ulong uVar16;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  double dVar17;
  undefined8 extraout_d0;
  double dVar18;
  undefined8 extraout_var;
  undefined8 unaff_d8;
  char *unaff_d9;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined4 in_stack_ffffffffffffffb0;
  uint in_stack_ffffffffffffffb4;
  uint uVar21;
  undefined8 in_stack_ffffffffffffffe8;
  
  lVar3 = tpidr_el0;
  lVar10 = *(long *)(lVar3 + 0x28);
  if ((*PTR_conv_00523660 & 1) == 0) {
    iVar6 = __cxa_guard_acquire(PTR_conv_00523660,param_10,param_11,param_12,param_13,param_14,
                                param_15,param_16);
    puVar5 = PTR_conv_00523668;
    uVar4 = _UNK_0020f278;
    uVar7 = _DAT_0020f270;
    param_1_00._8_8_ = extraout_var;
    param_1_00._0_8_ = extraout_d0;
    if (iVar6 != 0) {
      *(undefined4 *)PTR_conv_00523668 = 0xc;
      *(undefined8 *)(puVar5 + 0x18) = 0;
      *(undefined8 *)(puVar5 + 0x20) = 0;
      *(undefined8 *)(puVar5 + 0x10) = uVar4;
      *(undefined8 *)(puVar5 + 8) = uVar7;
      *(undefined2 *)(puVar5 + 0x28) = 0;
      param_1_00 = __cxa_guard_release((undefined4 *)PTR_conv_00523660,extraout_x1_01,param_11,
                                       param_12,param_13,param_14,param_15,param_16);
    }
  }
  pppppppbVar1 = (byte *******)*param_9;
  if (pppppppbVar1 != (byte *******)param_9[1]) {
    uVar8 = (ulong)(uint)((int)(byte *******)param_9[1] - (int)pppppppbVar1);
                    /* try { // try from 0045a424 to 0045a52b has its CatchHandler @ 0045a708 */
    piVar9 = (int *)&stack0xffffffffffffffb4;
    dVar17 = (double)double_conversion::StringToDoubleConverter::StringToDouble
                               (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                (StringToDoubleConverter *)PTR_conv_00523668,pppppppbVar1,uVar8,
                                piVar9,param_13,param_14,param_15,param_16);
    if (NAN(dVar17)) {
      lVar11 = *param_9;
      dVar17 = 0.0;
      if (lVar11 != param_9[1]) {
        uVar13 = 0;
        uVar15 = param_9[1] - lVar11;
        uVar8 = 0x100;
        uVar16 = 2;
        do {
          if ((4 < *(byte *)(lVar11 + uVar13) - 9) && (*(byte *)(lVar11 + uVar13) != 0x20)) {
            uVar8 = uVar15 - uVar13;
            if (uVar8 == 0) goto LAB_0045a4e4;
            pbVar12 = (byte *)(lVar11 + uVar13);
            bVar2 = *pbVar12;
            bVar14 = bVar2;
            if (bVar2 == 0x2d) {
              if (uVar15 - 1 != uVar13) {
                pbVar12 = (byte *)(lVar11 + uVar13 + 1);
                uVar8 = ~uVar13 + uVar15;
                bVar14 = *pbVar12;
                goto LAB_0045a5f8;
              }
LAB_0045a6d0:
              uVar8 = 0x900;
              goto LAB_0045a4e8;
            }
LAB_0045a5f8:
            if ((bVar14 | 0x20) == 0x6e) {
              if (((uVar8 < 3) || ((pbVar12[1] & 0xdf) != 0x41)) || ((pbVar12[2] & 0xdf) != 0x4e))
              goto LAB_0045a6d0;
              dVar18 = NAN;
LAB_0045a6dc:
              lVar11 = 3;
            }
            else {
              if ((((bVar14 | 0x20) != 0x69) || (uVar8 < 3)) ||
                 (((pbVar12[1] & 0xdf) != 0x4e || ((pbVar12[2] & 0xdf) != 0x46))))
              goto LAB_0045a6d0;
              if (((uVar8 < 8) || ((pbVar12[3] & 0xdf) != 0x49)) ||
                 (((pbVar12[4] & 0xdf) != 0x4e ||
                  ((((pbVar12[5] & 0xdf) != 0x49 || ((pbVar12[6] & 0xdf) != 0x54)) ||
                   ((pbVar12[7] & 0xdf) != 0x59)))))) {
                dVar18 = INFINITY;
                goto LAB_0045a6dc;
              }
              dVar18 = INFINITY;
              lVar11 = 8;
            }
            uVar8 = 0;
            dVar17 = -dVar18;
            if (bVar2 != 0x2d) {
              dVar17 = dVar18;
            }
            uVar16 = 1;
            *param_9 = (long)(pbVar12 + lVar11);
            break;
          }
          uVar13 = uVar13 + 1;
        } while (uVar15 != uVar13);
        goto LAB_0045a4ec;
      }
    }
    else {
      uVar16 = (ulong)in_stack_ffffffffffffffb4;
      if ((in_stack_ffffffffffffffb4 != 0) &&
         ((uVar7 = extraout_x1, uVar21 = in_stack_ffffffffffffffb4, dVar17 != 0.0 ||
          (iVar6 = isspace((uint)*(byte *)((long)(int)in_stack_ffffffffffffffb4 + *param_9 + -1)),
          uVar7 = extraout_x1_00, iVar6 == 0)))) {
        lVar11 = *param_9;
        if (1 < (int)in_stack_ffffffffffffffb4) {
          bVar2 = *(byte *)(lVar11 + uVar16 + -1);
          if ((bVar2 == 0x2d) || (bVar2 == 0x2b)) {
            in_stack_ffffffffffffffb4 = in_stack_ffffffffffffffb4 - 1;
            bVar2 = *(byte *)(lVar11 + uVar16 + -2);
            uVar21 = in_stack_ffffffffffffffb4;
          }
          if ((bVar2 | 0x20) == 0x65) {
            in_stack_ffffffffffffffb4 = in_stack_ffffffffffffffb4 - 1;
            uVar21 = in_stack_ffffffffffffffb4;
          }
        }
        if ((ulong)(param_9[1] - lVar11) < (ulong)(long)(int)in_stack_ffffffffffffffb4) {
          auVar19._8_8_ = uVar8;
          auVar19._0_8_ = uVar7;
                    /* WARNING: Subroutine does not return */
          std::out_of_range::out_of_range
                    ((out_of_range *)"index out of range",auVar19,piVar9,param_13,param_14,param_15,
                     param_16,CONCAT44(uVar21,in_stack_ffffffffffffffb0),lVar10,unaff_d9,unaff_d8,
                     unaff_x29,unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19);
        }
        uVar8 = 0;
        *param_9 = lVar11 + (int)in_stack_ffffffffffffffb4;
        uVar16 = 1;
        goto LAB_0045a4ec;
      }
    }
  }
LAB_0045a4e4:
  uVar8 = 0x100;
LAB_0045a4e8:
  dVar17 = 0.0;
  uVar16 = 2;
LAB_0045a4ec:
  if (*(long *)(lVar3 + 0x28) != lVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar20._0_8_ = uVar8 | uVar16;
  auVar20._8_8_ = dVar17;
  return auVar20;
}


// ==== 0045a0a8  folly::detail::str_to_floating<float>  size=816

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* folly::Expected<float, folly::ConversionCode>
   folly::detail::str_to_floating<float>(folly::Range<char const*>*) */

ulong folly::detail::str_to_floating<float>
                (undefined1 param_1_00 [16],undefined1 param_2 [16],undefined8 param_3,
                undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
                undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                undefined8 param_16)

{
  byte *******pppppppbVar1;
  byte bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  int iVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar9;
  undefined8 extraout_x1_01;
  ulong uVar10;
  int *piVar11;
  float fVar12;
  long lVar13;
  long lVar14;
  byte *pbVar15;
  ulong uVar16;
  byte bVar17;
  ulong uVar18;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  ulong uVar19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined4 uVar20;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar21;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 unaff_d8;
  float fVar24;
  char *unaff_d9;
  undefined1 auVar25 [16];
  undefined4 in_stack_ffffffffffffffb0;
  uint in_stack_ffffffffffffffb4;
  uint uVar26;
  undefined8 in_stack_ffffffffffffffe8;
  
  uVar23 = param_2._4_4_;
  uVar22 = param_2._0_4_;
  uVar20 = param_1_00._0_4_;
  uVar21 = param_1_00._4_4_;
  uVar9 = param_1_00._8_8_;
  lVar3 = tpidr_el0;
  lVar13 = *(long *)(lVar3 + 0x28);
  if (((*PTR_conv_00523650 & 1) == 0) &&
     (iVar8 = __cxa_guard_acquire(PTR_conv_00523650,param_10,param_11,param_12,param_13,param_14,
                                  param_15,param_16), puVar7 = PTR_conv_00523658,
     uVar6 = _UNK_0020f278, uVar5 = _DAT_0020f270, uVar20 = extraout_s0_00, uVar21 = extraout_var,
     uVar9 = extraout_var_01, iVar8 != 0)) {
    *(undefined4 *)PTR_conv_00523658 = 0xc;
    *(undefined8 *)(puVar7 + 0x18) = 0;
    *(undefined8 *)(puVar7 + 0x20) = 0;
    *(undefined8 *)(puVar7 + 0x10) = uVar6;
    *(undefined8 *)(puVar7 + 8) = uVar5;
    *(undefined2 *)(puVar7 + 0x28) = 0;
    __cxa_guard_release((undefined4 *)PTR_conv_00523650,extraout_x1_01,param_11,param_12,param_13,
                        param_14,param_15,param_16);
    uVar20 = extraout_s0_01;
    uVar21 = extraout_var_00;
    uVar9 = extraout_var_02;
  }
  pppppppbVar1 = (byte *******)*param_9;
  if (pppppppbVar1 != (byte *******)param_9[1]) {
    uVar10 = (ulong)(uint)((int)(byte *******)param_9[1] - (int)pppppppbVar1);
                    /* try { // try from 0045a0f0 to 0045a1fb has its CatchHandler @ 0045a3d8 */
    piVar11 = (int *)&stack0xffffffffffffffb4;
    auVar4._4_4_ = uVar21;
    auVar4._0_4_ = uVar20;
    auVar4._8_8_ = uVar9;
    double_conversion::StringToDoubleConverter::StringToFloat
              (auVar4,CONCAT44(uVar23,uVar22),param_3,param_4,param_5,param_6,param_7,param_8,
               (StringToDoubleConverter *)PTR_conv_00523658,pppppppbVar1,uVar10,piVar11,param_13,
               param_14,param_15,param_16);
    if (NAN(extraout_s0)) {
      lVar14 = *param_9;
      fVar24 = 0.0;
      if (lVar14 != param_9[1]) {
        uVar16 = 0;
        uVar18 = param_9[1] - lVar14;
        uVar10 = 0x100;
        uVar19 = 2;
        do {
          if ((4 < *(byte *)(lVar14 + uVar16) - 9) && (*(byte *)(lVar14 + uVar16) != 0x20)) {
            uVar10 = uVar18 - uVar16;
            if (uVar10 == 0) goto LAB_0045a1b0;
            pbVar15 = (byte *)(lVar14 + uVar16);
            bVar2 = *pbVar15;
            bVar17 = bVar2;
            if (bVar2 == 0x2d) {
              if (uVar18 - 1 != uVar16) {
                pbVar15 = (byte *)(lVar14 + uVar16 + 1);
                uVar10 = ~uVar16 + uVar18;
                bVar17 = *pbVar15;
                goto LAB_0045a2c8;
              }
LAB_0045a3a0:
              uVar10 = 0x900;
              goto LAB_0045a1b4;
            }
LAB_0045a2c8:
            if ((bVar17 | 0x20) == 0x6e) {
              if (((uVar10 < 3) || ((pbVar15[1] & 0xdf) != 0x41)) || ((pbVar15[2] & 0xdf) != 0x4e))
              goto LAB_0045a3a0;
              fVar12 = NAN;
LAB_0045a3ac:
              lVar14 = 3;
            }
            else {
              if ((((bVar17 | 0x20) != 0x69) || (uVar10 < 3)) ||
                 (((pbVar15[1] & 0xdf) != 0x4e || ((pbVar15[2] & 0xdf) != 0x46))))
              goto LAB_0045a3a0;
              if (((uVar10 < 8) || ((pbVar15[3] & 0xdf) != 0x49)) ||
                 (((pbVar15[4] & 0xdf) != 0x4e ||
                  ((((pbVar15[5] & 0xdf) != 0x49 || ((pbVar15[6] & 0xdf) != 0x54)) ||
                   ((pbVar15[7] & 0xdf) != 0x59)))))) {
                fVar12 = INFINITY;
                goto LAB_0045a3ac;
              }
              fVar12 = INFINITY;
              lVar14 = 8;
            }
            uVar10 = 0;
            fVar24 = -fVar12;
            if (bVar2 != 0x2d) {
              fVar24 = fVar12;
            }
            uVar19 = 1;
            *param_9 = (long)(pbVar15 + lVar14);
            break;
          }
          uVar16 = uVar16 + 1;
        } while (uVar18 != uVar16);
        goto LAB_0045a1b8;
      }
    }
    else {
      uVar19 = (ulong)in_stack_ffffffffffffffb4;
      if ((in_stack_ffffffffffffffb4 != 0) &&
         ((uVar9 = extraout_x1, uVar26 = in_stack_ffffffffffffffb4, extraout_s0 != 0.0 ||
          (iVar8 = isspace((uint)*(byte *)((long)(int)in_stack_ffffffffffffffb4 + *param_9 + -1)),
          uVar9 = extraout_x1_00, iVar8 == 0)))) {
        lVar14 = *param_9;
        if (1 < (int)in_stack_ffffffffffffffb4) {
          bVar2 = *(byte *)(lVar14 + uVar19 + -1);
          if ((bVar2 == 0x2d) || (bVar2 == 0x2b)) {
            in_stack_ffffffffffffffb4 = in_stack_ffffffffffffffb4 - 1;
            bVar2 = *(byte *)(lVar14 + uVar19 + -2);
            uVar26 = in_stack_ffffffffffffffb4;
          }
          if ((bVar2 | 0x20) == 0x65) {
            in_stack_ffffffffffffffb4 = in_stack_ffffffffffffffb4 - 1;
            uVar26 = in_stack_ffffffffffffffb4;
          }
        }
        if ((ulong)(param_9[1] - lVar14) < (ulong)(long)(int)in_stack_ffffffffffffffb4) {
          auVar25._8_8_ = uVar10;
          auVar25._0_8_ = uVar9;
                    /* WARNING: Subroutine does not return */
          std::out_of_range::out_of_range
                    ((out_of_range *)"index out of range",auVar25,piVar11,param_13,param_14,param_15
                     ,param_16,CONCAT44(uVar26,in_stack_ffffffffffffffb0),lVar13,unaff_d9,unaff_d8,
                     unaff_x29,unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19);
        }
        uVar10 = 0;
        *param_9 = lVar14 + (int)in_stack_ffffffffffffffb4;
        uVar19 = 1;
        fVar24 = extraout_s0;
        goto LAB_0045a1b8;
      }
    }
  }
LAB_0045a1b0:
  uVar10 = 0x100;
LAB_0045a1b4:
  fVar24 = 0.0;
  uVar19 = 2;
LAB_0045a1b8:
  if (*(long *)(lVar3 + 0x28) != lVar13) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10 | uVar19 | (ulong)(uint)fVar24 << 0x20;
}


// ==== 0045c3a4  folly::detail::str_to_integral<char>  size=544

/* folly::Expected<char, folly::ConversionCode>
   folly::detail::str_to_integral<char>(folly::Range<char const*>*) */

ulong folly::detail::str_to_integral<char>
                (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  byte *pbVar5;
  detail *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined2 uVar15;
  char cVar16;
  undefined5 in_stack_ffffffffffffffc3;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  pbVar5 = (byte *)*param_9;
  pbVar9 = (byte *)param_9[1];
  if (pbVar5 < pbVar9) {
    uVar7 = 1;
    uVar8 = 2;
    do {
      bVar2 = *pbVar5;
      if ((4 < bVar2 - 9) && (bVar2 != 0x20)) {
        if ((int)(char)bVar2 - 0x30U < 10) {
          bVar4 = false;
        }
        else {
          if ((char)bVar2 == 0x2d) {
            bVar4 = true;
          }
          else {
            if (bVar2 != 0x2b) {
              uVar7 = 6;
              goto LAB_0045c5b4;
            }
            bVar4 = false;
          }
          pbVar5 = pbVar5 + 1;
        }
        if (pbVar9 <= pbVar5) {
          uVar10 = 0;
          uVar8 = 2;
          uVar7 = 2;
          goto LAB_0045c500;
        }
        if (9 < (int)(char)*pbVar5 - 0x30U) {
          uVar7 = 5;
          goto LAB_0045c5b4;
        }
        pbVar11 = pbVar5 + 1;
        pbVar12 = pbVar11;
        if (pbVar9 <= pbVar11) goto LAB_0045c488;
        goto LAB_0045c468;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar9 != pbVar5);
    uVar10 = 0;
    goto LAB_0045c500;
  }
  uVar7 = 1;
  goto LAB_0045c5b4;
  while (pbVar11 = pbVar11 + 1, pbVar12 = pbVar9, pbVar9 != pbVar11) {
LAB_0045c468:
    pbVar12 = pbVar11;
    if (9 < (int)(char)*pbVar11 - 0x30U) break;
  }
LAB_0045c488:
  this = (detail *)digits_to<unsigned_char>((char *)pbVar5,(char *)pbVar12);
  uVar1 = (uint)this & 0xff;
  cVar16 = (char)((ulong)this >> 0x10);
  uVar15 = SUB82(this,0);
  if (uVar1 == 1) {
                    /* try { // try from 0045c4a8 to 0045c59b has its CatchHandler @ 0045c5c8 */
    FUN_00454f4c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 &stack0xffffffffffffffc0,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    uVar10 = (ulong)cVar16;
    if (bVar4) {
      uVar10 = (ulong)(uint)(int)-cVar16;
      if (-cVar16 < 1) {
LAB_0045c4dc:
        if ((ulong)(param_9[1] - *param_9) < (ulong)((long)pbVar12 - *param_9)) {
          auVar13._8_8_ = param_11;
          auVar13._0_8_ = extraout_x1_00;
                    /* WARNING: Subroutine does not return */
          std::out_of_range::out_of_range
                    ((out_of_range *)"index out of range",auVar13,param_12,param_13,param_14,
                     param_15,param_16,CONCAT53(in_stack_ffffffffffffffc3,CONCAT12(cVar16,uVar15)),
                     lVar6,unaff_x29,unaff_x30,unaff_x22,unaff_x21,unaff_x20,unaff_x19,
                     in_stack_00000000,in_stack_00000008);
        }
        uVar7 = 0;
        uVar8 = 1;
        *param_9 = (long)pbVar12;
      }
      else {
        uVar10 = 0;
        uVar8 = 2;
        uVar7 = 8;
      }
    }
    else {
      if (-1 < cVar16) goto LAB_0045c4dc;
      uVar10 = 0;
      uVar8 = 2;
      uVar7 = 7;
    }
    uVar10 = uVar10 & 0xff;
    goto LAB_0045c500;
  }
  if (uVar1 != 2) {
    auVar14._8_8_ = param_11;
    auVar14._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0045c5bc to 0045c5bf has its CatchHandler @ 0045c5c4 */
    throw_exception_<folly::BadExpectedAccess<void>>
              (this,auVar14,param_12,param_13,param_14,param_15,param_16,
               CONCAT53(in_stack_ffffffffffffffc3,(int3)this),lVar6,unaff_x29,unaff_x30,unaff_x22,
               unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008);
  }
  uVar7 = 7;
  if (bVar4) {
    uVar7 = 8;
  }
  if (((uint)this >> 8 & 0xff) != 7) {
    uVar7 = (ulong)this >> 8;
  }
LAB_0045c5b4:
  uVar10 = 0;
  uVar8 = 2;
LAB_0045c500:
  if (*(long *)(lVar3 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (uVar7 & 0xff) << 8 | uVar10 << 0x10 | uVar8;
}


// ==== 0045cce0  folly::detail::str_to_integral<int>  size=548

/* folly::Expected<int, folly::ConversionCode> folly::detail::str_to_integral<int>(folly::Range<char
   const*>*) */

ulong folly::detail::str_to_integral<int>
                (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4
                ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte bVar1;
  long lVar2;
  bool bVar3;
  byte *pbVar4;
  detail *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar5;
  long lVar6;
  byte *pbVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
  pbVar4 = (byte *)*param_9;
  pbVar7 = (byte *)param_9[1];
  if (pbVar4 < pbVar7) {
    iVar9 = 1;
    uVar10 = 2;
    do {
      bVar1 = *pbVar4;
      if ((4 < bVar1 - 9) && (bVar1 != 0x20)) {
        if ((int)(char)bVar1 - 0x30U < 10) {
          bVar3 = false;
        }
        else {
          if ((char)bVar1 == 0x2d) {
            bVar3 = true;
          }
          else {
            if (bVar1 != 0x2b) {
              iVar9 = 6;
              goto LAB_0045cef4;
            }
            bVar3 = false;
          }
          pbVar4 = pbVar4 + 1;
        }
        if (pbVar7 <= pbVar4) {
          uVar8 = 0;
          uVar10 = 2;
          iVar9 = 2;
          goto LAB_0045ce3c;
        }
        if (9 < (int)(char)*pbVar4 - 0x30U) {
          iVar9 = 5;
          goto LAB_0045cef4;
        }
        pbVar11 = pbVar4 + 1;
        pbVar12 = pbVar11;
        if (pbVar7 <= pbVar11) goto LAB_0045cdc4;
        goto LAB_0045cda4;
      }
      pbVar4 = pbVar4 + 1;
    } while (pbVar7 != pbVar4);
    uVar8 = 0;
    goto LAB_0045ce3c;
  }
  iVar9 = 1;
  goto LAB_0045cef4;
  while (pbVar11 = pbVar11 + 1, pbVar12 = pbVar7, pbVar7 != pbVar11) {
LAB_0045cda4:
    pbVar12 = pbVar11;
    if (9 < (int)(char)*pbVar11 - 0x30U) break;
  }
LAB_0045cdc4:
  this = (detail *)digits_to<unsigned_int>((char *)pbVar4,(char *)pbVar12);
  uVar5 = (uint)this & 0xff;
  if (uVar5 == 1) {
                    /* try { // try from 0045cddc to 0045cedb has its CatchHandler @ 0045cf08 */
    FUN_00454f4c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 &stack0xffffffffffffffc0,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    uVar5 = (uint)((ulong)this >> 0x20);
    if (bVar3) {
      uVar5 = -uVar5;
      if ((long)this < 0) {
        uVar8 = 0;
        uVar10 = 2;
        iVar9 = 8;
        goto LAB_0045ce3c;
      }
    }
    else if ((long)this < 0) {
      uVar8 = 0;
      uVar10 = 2;
      iVar9 = 7;
      goto LAB_0045ce3c;
    }
    if ((ulong)(param_9[1] - *param_9) < (ulong)((long)pbVar12 - *param_9)) {
      auVar13._8_8_ = param_11;
      auVar13._0_8_ = extraout_x1_00;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar13,param_12,param_13,param_14,param_15,
                 param_16,this,lVar6,unaff_x29,unaff_x30,unaff_x22,unaff_x21,unaff_x20,unaff_x19,
                 in_stack_00000000,in_stack_00000008);
    }
    iVar9 = 0;
    uVar8 = (ulong)uVar5 << 0x20;
    uVar10 = 1;
    *param_9 = (long)pbVar12;
    goto LAB_0045ce3c;
  }
  if (uVar5 != 2) {
    auVar14._8_8_ = param_11;
    auVar14._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0045cefc to 0045ceff has its CatchHandler @ 0045cf04 */
    throw_exception_<folly::BadExpectedAccess<void>>
              (this,auVar14,param_12,param_13,param_14,param_15,param_16,this,lVar6,unaff_x29,
               unaff_x30,unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008
              );
  }
  iVar9 = 7;
  if (bVar3) {
    iVar9 = 8;
  }
  if (((uint)this >> 8 & 0xff) != 7) {
    iVar9 = (int)((ulong)this >> 8);
  }
LAB_0045cef4:
  uVar8 = 0;
  uVar10 = 2;
LAB_0045ce3c:
  if (*(long *)(lVar2 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (ulong)(uint)(iVar9 << 8) & 0xff00 | uVar10 | uVar8;
}


// ==== 0045d07c  folly::detail::str_to_integral<long>  size=536

/* folly::Expected<long, folly::ConversionCode>
   folly::detail::str_to_integral<long>(folly::Range<char const*>*) */

undefined1  [16]
folly::detail::str_to_integral<long>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,
          undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  byte *pbVar5;
  undefined8 extraout_x1;
  long lVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  ulong uVar10;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  byte *pbVar11;
  byte *pbVar12;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 in_stack_ffffffffffffffb0;
  char *pcVar16;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  pbVar5 = (byte *)*param_9;
  pbVar7 = (byte *)param_9[1];
  if (pbVar5 < pbVar7) {
    iVar9 = 1;
    uVar10 = 2;
    do {
      bVar2 = *pbVar5;
      if ((4 < bVar2 - 9) && (bVar2 != 0x20)) {
        if ((int)(char)bVar2 - 0x30U < 10) {
          bVar4 = false;
        }
        else {
          if ((char)bVar2 == 0x2d) {
            bVar4 = true;
          }
          else {
            if (bVar2 != 0x2b) {
              iVar9 = 6;
              goto LAB_0045d284;
            }
            bVar4 = false;
          }
          pbVar5 = pbVar5 + 1;
        }
        if (pbVar7 <= pbVar5) {
          pcVar8 = (char *)0x0;
          uVar10 = 2;
          iVar9 = 2;
          goto LAB_0045d1d0;
        }
        if (9 < (int)(char)*pbVar5 - 0x30U) {
          iVar9 = 5;
          goto LAB_0045d284;
        }
        pbVar11 = pbVar5 + 1;
        pbVar12 = pbVar11;
        if (pbVar7 <= pbVar11) goto LAB_0045d160;
        goto LAB_0045d140;
      }
      pbVar5 = pbVar5 + 1;
    } while (pbVar7 != pbVar5);
    pcVar8 = (char *)0x0;
    goto LAB_0045d1d0;
  }
  iVar9 = 1;
  goto LAB_0045d284;
  while (pbVar11 = pbVar11 + 1, pbVar12 = pbVar7, pbVar7 != pbVar11) {
LAB_0045d140:
    pbVar12 = pbVar11;
    if (9 < (int)(char)*pbVar11 - 0x30U) break;
  }
LAB_0045d160:
  auVar15 = digits_to<unsigned_long>((char *)pbVar5,(char *)pbVar12);
  auVar14._0_8_ = auVar15._8_8_;
  uVar1 = auVar15._0_4_ & 0xff;
  if (uVar1 == 1) {
                    /* try { // try from 0045d178 to 0045d26b has its CatchHandler @ 0045d298 */
    FUN_00454f4c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 &stack0xffffffffffffffb8,auVar14._0_8_,param_11,param_12,param_13,param_14,param_15
                 ,param_16);
    pcVar16 = auVar15._8_8_;
    if (bVar4) {
      pcVar8 = (char *)-(long)pcVar16;
      if ((long)pcVar16 < 0) {
        pcVar8 = (char *)0x0;
        uVar10 = 2;
        iVar9 = 8;
        goto LAB_0045d1d0;
      }
    }
    else {
      pcVar8 = pcVar16;
      if ((long)pcVar16 < 0) {
        pcVar8 = (char *)0x0;
        uVar10 = 2;
        iVar9 = 7;
        goto LAB_0045d1d0;
      }
    }
    if ((ulong)(param_9[1] - *param_9) < (ulong)((long)pbVar12 - *param_9)) {
      auVar13._8_8_ = param_11;
      auVar13._0_8_ = extraout_x1;
                    /* WARNING: Subroutine does not return */
      std::out_of_range::out_of_range
                ((out_of_range *)"index out of range",auVar13,param_12,param_13,param_14,param_15,
                 param_16,in_stack_ffffffffffffffb0,auVar15._0_8_,pcVar16,lVar6,unaff_x29,unaff_x30,
                 unaff_x22,unaff_x21,unaff_x20,unaff_x19);
    }
    iVar9 = 0;
    uVar10 = 1;
    *param_9 = (long)pbVar12;
    goto LAB_0045d1d0;
  }
  if (uVar1 != 2) {
    auVar14._8_8_ = param_11;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0045d28c to 0045d28f has its CatchHandler @ 0045d294 */
    throw_exception_<folly::BadExpectedAccess<void>>
              (auVar15._0_8_,auVar14,param_12,param_13,param_14,param_15,param_16,
               in_stack_ffffffffffffffb0,auVar15._0_8_,auVar14._0_8_,lVar6,unaff_x29,unaff_x30,
               unaff_x22,unaff_x21,unaff_x20,unaff_x19);
  }
  iVar9 = 7;
  if (bVar4) {
    iVar9 = 8;
  }
  if ((auVar15._0_4_ >> 8 & 0xff) != 7) {
    iVar9 = auVar15._1_4_;
  }
LAB_0045d284:
  pcVar8 = (char *)0x0;
  uVar10 = 2;
LAB_0045d1d0:
  if (*(long *)(lVar3 + 0x28) != lVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar15._0_8_ = (ulong)(uint)(iVar9 << 8) & 0xff00 | uVar10;
  auVar15._8_8_ = pcVar8;
  return auVar15;
}


