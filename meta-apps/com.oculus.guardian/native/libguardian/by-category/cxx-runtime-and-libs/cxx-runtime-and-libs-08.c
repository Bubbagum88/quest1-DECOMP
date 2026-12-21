// cxx-runtime-and-libs part 8 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00464204  __emplace_unique_key_args<void_const*,void_const*&,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>&>  [symbol]
//   00505c34  __emutls_get_address  [symbol]
//   00416974  __erase_unique<unsigned_long>  [symbol]
//   00483c0c  __erase_unique<unsigned_long>  [symbol]
//   004841a4  __erase_unique<unsigned_long>  [symbol]
//   004effd0  __execute  [symbol]
//   004d7d74  __format  [symbol]
//   004d8a08  __format  [symbol]
//   004cfb24  __format_float  [symbol]
//   004cefd8  __format_int  [symbol]
//   004d5f34  __gather_info  [symbol]
//   004d7638  __gather_info  [symbol]
//   004d7bf0  __gather_info  [symbol]
//   004d8884  __gather_info  [symbol]
//   004dba04  __get  [symbol]
//   004d2790  __get_12_hour  [symbol]
//   004d3bd8  __get_12_hour  [symbol]
//   004d29b8  __get_am_pm  [symbol]
//   004d3e98  __get_am_pm  [symbol]
//   004e14dc  __get_base  [symbol]
//   004d26dc  __get_day  [symbol]
//   004d3b24  __get_day  [symbol]
//   004d27ec  __get_day_year_num  [symbol]
//   004d3c34  __get_day_year_num  [symbol]
//   00476d38  __get_deleter  [symbol]
//   00487838  __get_deleter  [symbol]
//   00488e80  __get_deleter  [symbol]
//   004e7db4  __get_deleter  [symbol]
//   004d2738  __get_hour  [symbol]
//   004d3b80  __get_hour  [symbol]
//   004d28a0  __get_minute  [symbol]
//   004d3ce8  __get_minute  [symbol]
//   004d2844  __get_month  [symbol]
//   004d3c8c  __get_month  [symbol]
//   004d20c4  __get_monthname  [symbol]
//   004d3540  __get_monthname  [symbol]
//   004d2b88  __get_percent  [symbol]
//   004d4068  __get_percent  [symbol]
//   004d2a94  __get_second  [symbol]
//   004d3f74  __get_second  [symbol]
//   004e7e20  __get_sp_mut  [symbol]
//   004d2aec  __get_weekday  [symbol]
//   004d3fcc  __get_weekday  [symbol]
//   004d1f80  __get_weekdayname  [symbol]
//   004d33fc  __get_weekdayname  [symbol]
//   004d28f8  __get_white_space  [symbol]
//   004d3d40  __get_white_space  [symbol]
//   004d2204  __get_year  [symbol]
//   004d3680  __get_year  [symbol]
//   004d2b44  __get_year4  [symbol]
//   004d4024  __get_year4  [symbol]
//   004db4a8  __global  [symbol]
//   004e93e4  __grow_by  [symbol]
//   004eafcc  __grow_by  [symbol]
//   004e8e5c  __grow_by_and_replace  [symbol]
//   004ea9d4  __grow_by_and_replace  [symbol]
//   004fd6b4  __gxx_personality_v0  [symbol]
//   004f05ec  __hash_len_0_to_16  [symbol]
//   004f0850  __hash_len_16  [symbol]
//   004f06e4  __hash_len_17_to_32  [symbol]
//   004f0790  __hash_len_33_to_64  [symbol]
//   00440d68  __hash_table  [symbol]
//   00453674  __hash_table  [symbol]
//   004cf114  __identify_padding  [symbol]
//   004dbbcc  __init  [symbol]
//   004e0fa0  __init  [symbol]
//   004e127c  __init  [symbol]
//   004e9050  __init  [symbol]
//   004e951c  __init  [symbol]
//   004e9d24  __init  [symbol]
//   004eabf8  __init  [symbol]
//   004eb11c  __init  [symbol]
//   004eb9b8  __init  [symbol]
//   004eeeb8  __init  [symbol]
//   004642d4  __insert_node_at  [symbol]
//   00450b10  __insertion_sort_3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  [symbol]
//   004b6104  __insertion_sort_incomplete<std::__ndk1::__less<char,char>&,char*>  [symbol]
//   004bb1fc  __insertion_sort_incomplete<std::__ndk1::__less<double,double>&,double*>  [symbol]
//   004baae8  __insertion_sort_incomplete<std::__ndk1::__less<float,float>&,float*>  [symbol]
//   004b8800  __insertion_sort_incomplete<std::__ndk1::__less<int,int>&,int*>  [symbol]
//   004b9398  __insertion_sort_incomplete<std::__ndk1::__less<long,long>&,long*>  [symbol]
//   004bbb1c  __insertion_sort_incomplete<std::__ndk1::__less<long_double,long_double>&,long_double*>  [symbol]
//   004b9f50  __insertion_sort_incomplete<std::__ndk1::__less<long_long,long_long>&,long_long*>  [symbol]
//   004b7a1c  __insertion_sort_incomplete<std::__ndk1::__less<short,short>&,short*>  [symbol]
//   004b6ecc  __insertion_sort_incomplete<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>  [symbol]
//   00450c88  __insertion_sort_incomplete<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  [symbol]
//   004b732c  __insertion_sort_incomplete<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>  [symbol]
//   004b8c84  __insertion_sort_incomplete<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>  [symbol]
//   004b9aac  __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>  [symbol]
//   004ba3f4  __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>  [symbol]
//   004b810c  __insertion_sort_incomplete<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>  [symbol]
//   004b67f8  __insertion_sort_incomplete<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>  [symbol]
//   004db824  __install_ctor  [symbol]
//   00494018  __invoke  [symbol]
//   00494044  __invoke  [symbol]

// ==== 00464204  __emplace_unique_key_args<void_const*,void_const*&,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>&>  size=208

/* std::__ndk1::pair<std::__ndk1::__tree_iterator<std::__ndk1::__value_type<void const*,
   std::__ndk1::__list_iterator<folly::AtForkList::Task, void*> >,
   std::__ndk1::__tree_node<std::__ndk1::__value_type<void const*,
   std::__ndk1::__list_iterator<folly::AtForkList::Task, void*> >, void*>*, long>, bool>
   std::__ndk1::__tree<std::__ndk1::__value_type<void const*,
   std::__ndk1::__list_iterator<folly::AtForkList::Task, void*> >,
   std::__ndk1::__map_value_compare<void const*, std::__ndk1::__value_type<void const*,
   std::__ndk1::__list_iterator<folly::AtForkList::Task, void*> >, std::__ndk1::less<void const*>,
   true>, std::__ndk1::allocator<std::__ndk1::__value_type<void const*,
   std::__ndk1::__list_iterator<folly::AtForkList::Task, void*> > >
   >::__emplace_unique_key_args<void const*, void const*&,
   std::__ndk1::__list_iterator<folly::AtForkList::Task, void*>&>(void const* const&, void const*&,
   std::__ndk1::__list_iterator<folly::AtForkList::Task, void*>&) */

undefined1  [16] __thiscall
std::__ndk1::
__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
::
__emplace_unique_key_args<void_const*,void_const*&,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>&>
          (__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
           *this,void **param_1,void **param_2,__list_iterator *param_3)

{
  bool bVar1;
  __tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
  *p_Var2;
  undefined8 uVar3;
  __tree_end_node *p_Var4;
  __tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
  *p_Var5;
  __tree_node_base *p_Var6;
  undefined1 auVar7 [16];
  
  p_Var4 = (__tree_end_node *)(this + 8);
  p_Var5 = (__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
            *)p_Var4;
  if (*(__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
        **)p_Var4 !=
      (__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
       *)0x0) {
    p_Var2 = *(__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
               **)p_Var4;
    p_Var5 = this + 8;
    do {
      while (p_Var4 = (__tree_end_node *)p_Var2, *param_1 < *(void **)(p_Var4 + 0x20)) {
        p_Var2 = *(__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
                   **)p_Var4;
        p_Var5 = (__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
                  *)p_Var4;
        if (*(__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
              **)p_Var4 ==
            (__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
             *)0x0) goto LAB_0046427c;
      }
      if (*param_1 <= *(void **)(p_Var4 + 0x20)) break;
                    /* try { // try from 0046425c to 0056427f has its CatchHandler @ 0046433c */
      p_Var5 = (__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
                *)(p_Var4 + 8);
      p_Var2 = *(__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
                 **)p_Var5;
    } while (*(__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
               **)p_Var5 !=
             (__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
              *)0x0);
  }
LAB_0046427c:
  p_Var6 = *(__tree_node_base **)p_Var5;
                    /* try { // try from 00464280 to 005642b3 has its CatchHandler @ 004641e8 */
  bVar1 = p_Var6 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var6 = operator_new(0x30);
    uVar3 = *(undefined8 *)param_3;
    *(void **)(p_Var6 + 0x20) = *param_2;
    *(undefined8 *)(p_Var6 + 0x28) = uVar3;
                    /* try { // try from 004642b4 to 005642ff has its CatchHandler @ 0046433c */
    __insert_node_at(this,p_Var4,(__tree_node_base **)p_Var5,p_Var6);
  }
  auVar7[8] = bVar1;
  auVar7._0_8_ = p_Var6;
  auVar7._9_7_ = 0;
  return auVar7;
}


// ==== 00505c34  __emutls_get_address  size=436

void * __emutls_get_address(size_t *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  void *__s;
  ulong uVar2;
  size_t __n;
  size_t sVar3;
  long lVar4;
  
  sVar3 = param_1[2];
  if (sVar3 == 0) {
    pthread_once((pthread_once_t *)&DAT_00565f30,FUN_00505e14);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00565f34);
    sVar3 = param_1[2];
    if (sVar3 == 0) {
                    /* catch() { ... } // from try @ 00505c28 with catch @ 00505c84 */
      sVar3 = DAT_00565f28 + 1;
      DAT_00565f28 = sVar3;
      param_1[2] = sVar3;
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00565f34);
  }
  __ptr = pthread_getspecific(DAT_00565f24);
  if (__ptr == (undefined8 *)0x0) {
    lVar4 = (sVar3 + 0x11 & 0xfffffffffffffff0) - 2;
    __ptr = malloc(lVar4 * 8 + 0x10);
    if (__ptr == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    memset(__ptr + 2,0,lVar4 * 8);
    *__ptr = 1;
  }
  else {
    uVar2 = __ptr[1];
    if (sVar3 <= uVar2) goto LAB_00505d48;
    lVar4 = (sVar3 + 0x11 & 0xfffffffffffffff0) - 2;
    __ptr = realloc(__ptr,lVar4 * 8 + 0x10);
    if (__ptr == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
                    /* try { // try from 00505ce8 to 00605d8f has its CatchHandler @ 00505ce8
                       catch() { ... } // from try @ 00505ce8 with catch @ 00505ce8
                       catch() { ... } // from try @ 00505d9c with catch @ 00505ce8 */
    memset(__ptr + uVar2 + 2,0,(lVar4 - uVar2) * 8);
  }
  __ptr[1] = lVar4;
  pthread_setspecific(DAT_00565f24,__ptr);
LAB_00505d48:
  __s = (void *)__ptr[sVar3 + 1];
  if (__s == (void *)0x0) {
    uVar2 = param_1[1];
    if (uVar2 < 9) {
      uVar2 = 8;
    }
    if ((uVar2 & uVar2 - 1) != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __n = *param_1;
    pvVar1 = malloc(uVar2 + 7 + __n);
    if (pvVar1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
                    /* try { // try from 00505d90 to 00605d9b has its CatchHandler @ 00505e08 */
    __s = (void *)((long)pvVar1 + uVar2 + 7 & -uVar2);
    *(void **)((long)__s + -8) = pvVar1;
                    /* try { // try from 00505d9c to 00605e3f has its CatchHandler @ 00505ce8 */
    if ((void *)param_1[3] == (void *)0x0) {
      memset(__s,0,__n);
    }
    else {
      memcpy(__s,(void *)param_1[3],__n);
    }
    __ptr[sVar3 + 1] = __s;
  }
  return __s;
}


// ==== 00416974  __erase_unique<unsigned_long>  size=52

/* unsigned long std::__ndk1::__hash_table<unsigned long, std::__ndk1::hash<unsigned long>,
   std::__ndk1::equal_to<unsigned long>, std::__ndk1::allocator<unsigned long>
   >::__erase_unique<unsigned long>(unsigned long const&) */

ulong __thiscall
std::__ndk1::
__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
::__erase_unique<unsigned_long>
          (__hash_table<unsigned_long,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::allocator<unsigned_long>>
           *this,ulong *param_1)

{
  long lVar1;
  
  lVar1 = find<unsigned_long>(this,param_1);
  if (lVar1 != 0) {
    erase(this,lVar1);
  }
  return (ulong)(lVar1 != 0);
}


// ==== 00483c0c  __erase_unique<unsigned_long>  size=108

/* unsigned long std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, mr::HandleManager::ManagedState>,
   std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState> > >::__erase_unique<unsigned long>(unsigned long const&) */

ulong __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
::__erase_unique<unsigned_long>
          (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
           *this,ulong *param_1)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_40 [24];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lVar2 = find<unsigned_long>(this,param_1);
  if (lVar2 != 0) {
    remove(auStack_40,this,lVar2);
    FUN_00483a94(auStack_40,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return (ulong)(lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004841a4  __erase_unique<unsigned_long>  size=52

/* unsigned long std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long, void*>,
   std::__ndk1::__unordered_map_hasher<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   void*>, std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   void*>, std::__ndk1::equal_to<unsigned long>, std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long, void*> >
   >::__erase_unique<unsigned long>(unsigned long const&) */

ulong __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
::__erase_unique<unsigned_long>
          (__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
           *this,ulong *param_1)

{
  long lVar1;
  
  lVar1 = find<unsigned_long>(this,param_1);
  if (lVar1 != 0) {
    erase(this,lVar1);
  }
  return (ulong)(lVar1 != 0);
}


// ==== 004effd0  __execute  size=12

/* std::__ndk1::__assoc_sub_state::__execute() */

void std::__ndk1::__assoc_sub_state::__execute(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_004efc04(3);
}


// ==== 004d7d74  __format  size=1092

/* std::__ndk1::__money_put<char>::__format(char*, char*&, char*&, unsigned int, char const*, char
   const*, std::__ndk1::ctype<char> const&, bool, std::__ndk1::money_base::pattern const&, char,
   char, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, int) */

void std::__ndk1::__money_put<char>::__format
               (char *param_1,char **param_2,char **param_3,uint param_4,char *param_5,char *param_6
               ,ctype *param_7,bool param_8,pattern *param_9,char param_10,char param_11,
               basic_string *param_12,basic_string *param_13,basic_string *param_14,int param_15)

{
  ulong uVar1;
  basic_string *pbVar2;
  byte bVar3;
  basic_string bVar4;
  size_t sVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  basic_string *pbVar11;
  char *pcVar12;
  ulong uVar13;
  char *pcVar14;
  uint uVar15;
  byte *pbVar16;
  int iVar17;
  int iVar18;
  char *pcVar19;
  long lVar20;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d7df0 with catch @ 004d7d90
                       catch(type#1 @ 00000000) { ... } // from try @ 004d7e38 with catch @ 004d7d90
                        */
  lVar20 = 0;
                    /* try { // try from 004d7dd4 to 005d7def has its CatchHandler @ 004d7e90 */
                    /* try { // try from 004d7df0 to 005d7e2b has its CatchHandler @ 004d7d90 */
  *param_3 = param_1;
  do {
    switch(param_9[lVar20]) {
    case (pattern)0x0:
      *param_2 = *param_3;
      break;
    case (pattern)0x1:
      *param_2 = *param_3;
      cVar7 = (**(code **)(*(long *)param_7 + 0x38))(param_7,0x20);
      pcVar19 = *param_3;
      *param_3 = pcVar19 + 1;
      *pcVar19 = cVar7;
      break;
    case (pattern)0x2:
      bVar4 = *param_13;
      sVar5 = (ulong)((byte)bVar4 >> 1);
      if (((byte)bVar4 & 1) != 0) {
        sVar5 = *(size_t *)(param_13 + 8);
      }
      if (((param_4 >> 9 & 1) != 0) && (sVar5 != 0)) {
        pcVar19 = *param_3;
        pbVar2 = param_13 + 1;
        if (((byte)bVar4 & 1) != 0) {
          pbVar2 = *(basic_string **)(param_13 + 0x10);
        }
        memmove(pcVar19,pbVar2,sVar5);
        *param_3 = pcVar19 + sVar5;
      }
      break;
    case (pattern)0x3:
      bVar6 = ((byte)*param_14 & 1) != 0;
      uVar13 = (ulong)((byte)*param_14 >> 1);
      if (bVar6) {
        uVar13 = *(ulong *)(param_14 + 8);
      }
      if (uVar13 != 0) {
        pbVar11 = (basic_string *)*param_3;
        pbVar2 = param_14 + 1;
        if (bVar6) {
          pbVar2 = *(basic_string **)(param_14 + 0x10);
        }
        bVar4 = *pbVar2;
        *param_3 = (char *)(pbVar11 + 1);
        *pbVar11 = bVar4;
      }
      break;
    case (pattern)0x4:
      param_5 = param_5 + param_8;
                    /* try { // try from 004d7e2c to 005d7e37 has its CatchHandler @ 004d7e94 */
      pbVar9 = (byte *)param_5;
      if (param_5 < param_6) {
                    /* try { // try from 004d7e38 to 005d7eaf has its CatchHandler @ 004d7d90 */
        pbVar16 = (byte *)param_5;
        do {
          pbVar9 = pbVar16;
          if (((char)*pbVar9 < '\0') ||
             (((uint)*(undefined8 *)(*(long *)(param_7 + 0x10) + (ulong)*pbVar9 * 8) >> 6 & 1) == 0)
             ) break;
          pbVar16 = pbVar9 + 1;
          pbVar9 = (byte *)param_6;
        } while (pbVar16 < param_6);
      }
      pcVar19 = *param_3;
      if (0 < param_15) {
        iVar18 = param_15;
        if (param_5 < pbVar9) {
          do {
            iVar17 = iVar18;
            pbVar9 = pbVar9 + -1;
            pbVar16 = (byte *)*param_3;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d7dd4 with catch @ 004d7e90
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d7e2c with catch @ 004d7e94
                        */
            bVar3 = *pbVar9;
            *param_3 = (char *)(pbVar16 + 1);
            *pbVar16 = bVar3;
            if (pbVar9 <= param_5) break;
            iVar18 = iVar17 + -1;
          } while (iVar17 != 1);
          iVar18 = iVar17 + -1;
          if (iVar17 != 1) goto LAB_004d7f90;
          iVar18 = 0;
          cVar7 = '\0';
        }
        else {
LAB_004d7f90:
          cVar7 = (**(code **)(*(long *)param_7 + 0x38))(param_7,0x30);
        }
        if (0 < iVar18) {
          uVar8 = iVar18 + 1;
          do {
            pcVar12 = *param_3;
            uVar8 = uVar8 - 1;
            *param_3 = pcVar12 + 1;
            *pcVar12 = cVar7;
          } while (1 < uVar8);
        }
        pcVar12 = *param_3;
        *param_3 = pcVar12 + 1;
        *pcVar12 = param_10;
      }
      if (pbVar9 == (byte *)param_5) {
        cVar7 = (**(code **)(*(long *)param_7 + 0x38))(param_7,0x30);
        pcVar12 = *param_3;
        *param_3 = pcVar12 + 1;
        *pcVar12 = cVar7;
      }
      else {
        bVar4 = *param_12;
        uVar13 = (ulong)((byte)bVar4 >> 1);
        if (((byte)bVar4 & 1) != 0) {
          uVar13 = *(ulong *)(param_12 + 8);
        }
        if (uVar13 == 0) {
          uVar8 = 0xffffffff;
        }
        else {
          pbVar2 = param_12 + 1;
          if (((byte)bVar4 & 1) != 0) {
            pbVar2 = *(basic_string **)(param_12 + 0x10);
          }
          uVar8 = (uint)(byte)*pbVar2;
        }
        uVar13 = 0;
        uVar15 = 0;
        do {
          if (uVar15 == uVar8) {
            pcVar12 = *param_3;
            uVar13 = (ulong)((int)uVar13 + 1);
            *param_3 = pcVar12 + 1;
            *pcVar12 = param_11;
            bVar4 = *param_12;
            uVar1 = (ulong)((byte)bVar4 >> 1);
            if (((byte)bVar4 & 1) != 0) {
              uVar1 = *(ulong *)(param_12 + 8);
            }
            if (uVar13 < uVar1) {
              uVar15 = 0;
              pbVar2 = param_12 + 1;
              if (((byte)bVar4 & 1) != 0) {
                pbVar2 = *(basic_string **)(param_12 + 0x10);
              }
              uVar8 = (uint)(byte)pbVar2[uVar13];
              if (uVar8 == 0xff) {
                uVar8 = 0xffffffff;
              }
            }
            else {
              uVar15 = 0;
            }
          }
          pbVar16 = (byte *)*param_3;
          uVar15 = uVar15 + 1;
          pbVar9 = pbVar9 + -1;
          bVar3 = *pbVar9;
          *param_3 = (char *)(pbVar16 + 1);
          *pbVar16 = bVar3;
        } while (pbVar9 != (byte *)param_5);
      }
      if ((pcVar19 != *param_3) && (pcVar12 = *param_3 + -1, pcVar19 < pcVar12)) {
        do {
          pcVar14 = pcVar19 + 1;
          cVar7 = *pcVar19;
          *pcVar19 = *pcVar12;
          pcVar10 = pcVar12 + -1;
          *pcVar12 = cVar7;
          pcVar12 = pcVar10;
          pcVar19 = pcVar14;
        } while (pcVar14 < pcVar10);
      }
    }
    lVar20 = lVar20 + 1;
    if (lVar20 == 4) {
      bVar4 = *param_14;
      uVar13 = (ulong)((byte)bVar4 >> 1);
      if (((byte)bVar4 & 1) != 0) {
        uVar13 = *(ulong *)(param_14 + 8);
      }
      sVar5 = uVar13 - 1;
      if (uVar13 != 0 && sVar5 != 0) {
        pcVar19 = *param_3;
        pbVar2 = param_14 + 1;
        if (((byte)bVar4 & 1) != 0) {
          pbVar2 = *(basic_string **)(param_14 + 0x10);
        }
        memmove(pcVar19,pbVar2 + 1,sVar5);
        *param_3 = pcVar19 + sVar5;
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


// ==== 004d8a08  __format  size=1108

/* std::__ndk1::__money_put<wchar_t>::__format(wchar_t*, wchar_t*&, wchar_t*&, unsigned int, wchar_t
   const*, wchar_t const*, std::__ndk1::ctype<wchar_t> const&, bool,
   std::__ndk1::money_base::pattern const&, wchar_t, wchar_t, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> > const&, std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> > const&, int) */

void std::__ndk1::__money_put<wchar_t>::__format
               (wchar_t *param_1,wchar_t **param_2,wchar_t **param_3,uint param_4,wchar_t *param_5,
               wchar_t *param_6,ctype *param_7,bool param_8,pattern *param_9,wchar_t param_10,
               wchar_t param_11,basic_string *param_12,basic_string *param_13,basic_string *param_14
               ,int param_15)

{
  ulong uVar1;
  basic_string *pbVar2;
  basic_string bVar3;
  bool bVar4;
  wchar_t wVar5;
  ulong uVar6;
  uint uVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  uint uVar10;
  wchar_t *pwVar11;
  wchar_t *pwVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  
                    /* try { // try from 004d8a24 to 005d8a3f has its CatchHandler @ 004d8b70 */
  lVar15 = 0;
                    /* try { // try from 004d8a64 to 005d8a7f has its CatchHandler @ 004d8b6c */
                    /* try { // try from 004d8a80 to 005d8aab has its CatchHandler @ 004d8980 */
  *param_3 = param_1;
  do {
    switch(param_9[lVar15]) {
    case (pattern)0x0:
                    /* try { // try from 004d8aac to 005d8adf has its CatchHandler @ 004d8b50 */
      *param_2 = *param_3;
      break;
    case (pattern)0x1:
      *param_2 = *param_3;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d8a64 with catch @ 004d8b6c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d8a24 with catch @ 004d8b70
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d89e4 with catch @ 004d8b74
                        */
      wVar5 = (**(code **)(*(long *)param_7 + 0x58))(param_7,0x20);
      pwVar12 = *param_3;
      *param_3 = pwVar12 + 1;
      *pwVar12 = wVar5;
      break;
    case (pattern)0x2:
      bVar3 = *param_13;
      uVar6 = (ulong)((byte)bVar3 >> 1);
      if (((byte)bVar3 & 1) != 0) {
        uVar6 = *(ulong *)(param_13 + 8);
      }
      if (((param_4 >> 9 & 1) != 0) && (uVar6 != 0)) {
        pwVar12 = *param_3;
        pbVar2 = param_13 + 4;
        if (((byte)bVar3 & 1) != 0) {
          pbVar2 = *(basic_string **)(param_13 + 0x10);
        }
        memmove(pwVar12,pbVar2,uVar6 << 2);
        *param_3 = pwVar12 + uVar6;
      }
      break;
    case (pattern)0x3:
      bVar4 = ((byte)*param_14 & 1) != 0;
      uVar6 = (ulong)((byte)*param_14 >> 1);
      if (bVar4) {
        uVar6 = *(ulong *)(param_14 + 8);
      }
      if (uVar6 != 0) {
        pwVar12 = *param_3;
        pbVar2 = param_14 + 4;
        if (bVar4) {
          pbVar2 = *(basic_string **)(param_14 + 0x10);
        }
        wVar5 = *(wchar_t *)pbVar2;
        *param_3 = pwVar12 + 1;
        *pwVar12 = wVar5;
                    /* try { // try from 004d8c20 to 005d8c8b has its CatchHandler @ 004d8c20
                       catch(type#1 @ 00000000) { ... } // from try @ 004d8c20 with catch @ 004d8c20
                       catch(type#1 @ 00000000) { ... } // from try @ 004d8ce8 with catch @ 004d8c20
                       catch(type#1 @ 00000000) { ... } // from try @ 004d8d58 with catch @ 004d8c20
                       catch(type#1 @ 00000000) { ... } // from try @ 004d8db8 with catch @ 004d8c20
                        */
      }
      break;
    case (pattern)0x4:
      param_5 = param_5 + param_8;
      pwVar8 = *param_3;
      pwVar12 = param_5;
                    /* try { // try from 004d8ae4 to 005d8aef has its CatchHandler @ 004d8b4c */
      while ((pwVar12 < param_6 &&
             (uVar6 = (**(code **)(*(long *)param_7 + 0x18))(param_7,0x40,*pwVar12),
             (uVar6 & 1) != 0))) {
                    /* try { // try from 004d8af0 to 005d8b77 has its CatchHandler @ 004d8980 */
        pwVar12 = pwVar12 + 1;
      }
      if (0 < param_15) {
        iVar14 = param_15;
        if (param_5 < pwVar12) {
          do {
            iVar13 = iVar14;
            pwVar12 = pwVar12 + -1;
            pwVar11 = *param_3;
            wVar5 = *pwVar12;
            *param_3 = pwVar11 + 1;
            *pwVar11 = wVar5;
            if (pwVar12 <= param_5) break;
            iVar14 = iVar13 + -1;
          } while (iVar13 != 1);
          iVar14 = iVar13 + -1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d8ae4 with catch @ 004d8b4c
                        */
          if (iVar13 != 1) goto LAB_004d8c28;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d8aac with catch @ 004d8b50
                        */
          iVar14 = 0;
          wVar5 = L'\0';
        }
        else {
LAB_004d8c28:
          wVar5 = (**(code **)(*(long *)param_7 + 0x58))(param_7,0x30);
        }
        if (0 < iVar14) {
          uVar7 = iVar14 + 1;
          do {
            pwVar11 = *param_3;
            uVar7 = uVar7 - 1;
            *param_3 = pwVar11 + 1;
            *pwVar11 = wVar5;
          } while (1 < uVar7);
        }
        pwVar11 = *param_3;
        *param_3 = pwVar11 + 1;
        *pwVar11 = param_10;
      }
      if (pwVar12 == param_5) {
        wVar5 = (**(code **)(*(long *)param_7 + 0x58))(param_7,0x30);
        pwVar12 = *param_3;
                    /* try { // try from 004d8ccc to 005d8ce7 has its CatchHandler @ 004d8f74 */
        *param_3 = pwVar12 + 1;
        *pwVar12 = wVar5;
      }
      else {
        bVar3 = *param_12;
                    /* try { // try from 004d8c8c to 005d8ca7 has its CatchHandler @ 004d8f78 */
        uVar6 = (ulong)((byte)bVar3 >> 1);
        if (((byte)bVar3 & 1) != 0) {
          uVar6 = *(ulong *)(param_12 + 8);
        }
        if (uVar6 == 0) {
          uVar7 = 0xffffffff;
        }
        else {
          pbVar2 = param_12 + 1;
          if (((byte)bVar3 & 1) != 0) {
            pbVar2 = *(basic_string **)(param_12 + 0x10);
          }
          uVar7 = (uint)(byte)*pbVar2;
        }
        uVar6 = 0;
        uVar10 = 0;
        do {
                    /* try { // try from 004d8ce8 to 005d8d13 has its CatchHandler @ 004d8c20 */
          if (uVar10 == uVar7) {
            pwVar11 = *param_3;
            uVar6 = (ulong)((int)uVar6 + 1);
            *param_3 = pwVar11 + 1;
            *pwVar11 = param_11;
            bVar3 = *param_12;
            uVar1 = (ulong)((byte)bVar3 >> 1);
            if (((byte)bVar3 & 1) != 0) {
              uVar1 = *(ulong *)(param_12 + 8);
            }
                    /* try { // try from 004d8d14 to 005d8d47 has its CatchHandler @ 004d8f58 */
            if (uVar6 < uVar1) {
              uVar10 = 0;
              pbVar2 = param_12 + 1;
              if (((byte)bVar3 & 1) != 0) {
                pbVar2 = *(basic_string **)(param_12 + 0x10);
              }
              uVar7 = (uint)(byte)pbVar2[uVar6];
              if (uVar7 == 0xff) {
                uVar7 = 0xffffffff;
              }
            }
            else {
              uVar10 = 0;
            }
          }
          pwVar11 = *param_3;
          uVar10 = uVar10 + 1;
          pwVar12 = pwVar12 + -1;
          wVar5 = *pwVar12;
                    /* try { // try from 004d8d4c to 005d8d57 has its CatchHandler @ 004d8f3c */
          *param_3 = pwVar11 + 1;
                    /* try { // try from 004d8d58 to 005d8d97 has its CatchHandler @ 004d8c20 */
          *pwVar11 = wVar5;
        } while (pwVar12 != param_5);
      }
      if ((pwVar8 != *param_3) && (pwVar12 = *param_3 + -1, pwVar8 < pwVar12)) {
        do {
          pwVar9 = pwVar8 + 1;
          wVar5 = *pwVar8;
          *pwVar8 = *pwVar12;
          pwVar11 = pwVar12 + -1;
                    /* try { // try from 004d8d98 to 005d8db7 has its CatchHandler @ 004d8f40 */
          *pwVar12 = wVar5;
          pwVar12 = pwVar11;
          pwVar8 = pwVar9;
        } while (pwVar9 < pwVar11);
      }
    }
    lVar15 = lVar15 + 1;
                    /* try { // try from 004d8db8 to 005d8f7b has its CatchHandler @ 004d8c20 */
    if (lVar15 == 4) {
      bVar3 = *param_14;
      uVar6 = (ulong)((byte)bVar3 >> 1);
      if (((byte)bVar3 & 1) != 0) {
        uVar6 = *(ulong *)(param_14 + 8);
      }
      if (1 < uVar6) {
        pwVar12 = *param_3;
        pbVar2 = param_14 + 4;
        if (((byte)bVar3 & 1) != 0) {
          pbVar2 = *(basic_string **)(param_14 + 0x10);
        }
        memmove(pwVar12,pbVar2 + 4,uVar6 * 4 - 4);
        *param_3 = pwVar12 + (uVar6 - 1);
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


// ==== 004cfb24  __format_float  size=180

/* std::__ndk1::__num_put_base::__format_float(char*, char const*, unsigned int) */

bool std::__ndk1::__num_put_base::__format_float(char *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  char cVar6;
  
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
  while (cVar6 != '\0') {
    param_2 = param_2 + 1;
    *pcVar3 = cVar6;
    pcVar3 = pcVar3 + 1;
    cVar6 = *param_2;
  }
  if (uVar1 == 0x100) {
                    /* try { // try from 004cfb90 to 005cfbc7 has its CatchHandler @ 004cf1e4 */
    bVar2 = (param_3 & 0x4000) == 0;
    cVar5 = 'E';
    cVar6 = 'e';
  }
  else {
                    /* try { // try from 004cfb7c to 005cfb8f has its CatchHandler @ 004cfef0 */
    if (uVar1 == 4) {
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
  }
  if (!bVar2) {
    cVar6 = cVar5;
  }
                    /* try { // try from 004cfbc8 to 005cfbe3 has its CatchHandler @ 004d01a4 */
  *pcVar3 = cVar6;
  return uVar1 != 0x104;
}


// ==== 004cefd8  __format_int  size=124

/* std::__ndk1::__num_put_base::__format_int(char*, char const*, bool, unsigned int) */

void std::__ndk1::__num_put_base::__format_int
               (char *param_1,char *param_2,bool param_3,uint param_4)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  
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
  while (cVar3 != '\0') {
    param_2 = param_2 + 1;
    *pcVar2 = cVar3;
    pcVar2 = pcVar2 + 1;
    cVar3 = *param_2;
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
    if (!param_3) {
      cVar3 = 'u';
    }
  }
  *pcVar2 = cVar3;
  return;
}


// ==== 004d5f34  __gather_info  size=404

/* std::__ndk1::__money_get<char>::__gather_info(bool, std::__ndk1::locale const&,
   std::__ndk1::money_base::pattern&, char&, char&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, int&) */

void std::__ndk1::__money_get<char>::__gather_info
               (bool param_1,locale *param_2,pattern *param_3,char *param_4,char *param_5,
               basic_string *param_6,basic_string *param_7,basic_string *param_8,
               basic_string *param_9,int *param_10)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  undefined1 *puVar5;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
                    /* try { // try from 004d5f34 to 005d5f53 has its CatchHandler @ 004d5e74 */
                    /* catch() { ... } // from try @ 004d5ef0 with catch @ 004d5f40 */
                    /* try { // try from 004d5f54 to 005d5fd3 has its CatchHandler @ 004d5f54
                       catch() { ... } // from try @ 004d5f54 with catch @ 004d5f54
                       catch() { ... } // from try @ 004d6018 with catch @ 004d5f54
                       catch() { ... } // from try @ 004d6064 with catch @ 004d5f54
                       catch() { ... } // from try @ 004d60b0 with catch @ 004d5f54
                       catch() { ... } // from try @ 004d60fc with catch @ 004d5f54
                       catch() { ... } // from try @ 004d6164 with catch @ 004d5f54
                       catch() { ... } // from try @ 004d61fc with catch @ 004d5f54 */
  if (param_1) {
    puVar5 = moneypunct<char,true>::id;
  }
  else {
    puVar5 = moneypunct<char,false>::id;
  }
  plVar4 = (long *)locale::use_facet(param_2,(id *)puVar5);
  uVar2 = (**(code **)(*plVar4 + 0x58))();
  *(undefined4 *)param_3 = uVar2;
  (**(code **)(*plVar4 + 0x40))(&local_68,plVar4);
  if (((byte)*param_9 & 1) != 0) {
    operator_delete(*(void **)(param_9 + 0x10));
  }
  *(undefined8 *)(param_9 + 8) = uStack_60;
  *(undefined8 *)param_9 = local_68;
                    /* try { // try from 004d5fd4 to 005d5fdb has its CatchHandler @ 004d6428 */
  *(undefined8 *)(param_9 + 0x10) = local_58;
  (**(code **)(*plVar4 + 0x38))(&local_68,plVar4);
  if (((byte)*param_8 & 1) != 0) {
    operator_delete(*(void **)(param_8 + 0x10));
  }
  *(undefined8 *)(param_8 + 8) = uStack_60;
  *(undefined8 *)param_8 = local_68;
  *(undefined8 *)(param_8 + 0x10) = local_58;
                    /* try { // try from 004d6010 to 005d6017 has its CatchHandler @ 004d63f8 */
  cVar1 = (**(code **)(*plVar4 + 0x18))(plVar4);
                    /* try { // try from 004d6018 to 005d6057 has its CatchHandler @ 004d5f54 */
  *param_4 = cVar1;
  cVar1 = (**(code **)(*plVar4 + 0x20))(plVar4);
  *param_5 = cVar1;
  (**(code **)(*plVar4 + 0x28))(&local_68,plVar4);
  if (((byte)*param_6 & 1) != 0) {
    operator_delete(*(void **)(param_6 + 0x10));
  }
                    /* try { // try from 004d6058 to 005d6063 has its CatchHandler @ 004d6398 */
  *(undefined8 *)(param_6 + 8) = uStack_60;
  *(undefined8 *)param_6 = local_68;
                    /* try { // try from 004d6064 to 005d60a3 has its CatchHandler @ 004d5f54 */
  *(undefined8 *)(param_6 + 0x10) = local_58;
  (**(code **)(*plVar4 + 0x30))(&local_68,plVar4);
  if (((byte)*param_7 & 1) != 0) {
    operator_delete(*(void **)(param_7 + 0x10));
  }
  *(undefined8 *)(param_7 + 8) = uStack_60;
  *(undefined8 *)param_7 = local_68;
  *(undefined8 *)(param_7 + 0x10) = local_58;
                    /* try { // try from 004d60a4 to 005d60af has its CatchHandler @ 004d6390 */
  iVar3 = (**(code **)(*plVar4 + 0x48))(plVar4);
  *param_10 = iVar3;
                    /* try { // try from 004d60b0 to 005d60ef has its CatchHandler @ 004d5f54 */
  return;
}


// ==== 004d7638  __gather_info  size=404

/* std::__ndk1::__money_get<wchar_t>::__gather_info(bool, std::__ndk1::locale const&,
   std::__ndk1::money_base::pattern&, wchar_t&, wchar_t&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >&, std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> >&,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >&, int&) */

void std::__ndk1::__money_get<wchar_t>::__gather_info
               (bool param_1,locale *param_2,pattern *param_3,wchar_t *param_4,wchar_t *param_5,
               basic_string *param_6,basic_string *param_7,basic_string *param_8,
               basic_string *param_9,int *param_10)

{
  undefined4 uVar1;
  wchar_t wVar2;
  int iVar3;
  long *plVar4;
  undefined1 *puVar5;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (param_1) {
    puVar5 = moneypunct<wchar_t,true>::id;
  }
  else {
    puVar5 = moneypunct<wchar_t,false>::id;
  }
  plVar4 = (long *)locale::use_facet(param_2,(id *)puVar5);
                    /* try { // try from 004d7698 to 005d76af has its CatchHandler @ 004d7904 */
  uVar1 = (**(code **)(*plVar4 + 0x58))();
  *(undefined4 *)param_3 = uVar1;
                    /* try { // try from 004d76b0 to 005d7717 has its CatchHandler @ 004d6eb8 */
  (**(code **)(*plVar4 + 0x40))(&local_68,plVar4);
  if (((byte)*param_9 & 1) != 0) {
    operator_delete(*(void **)(param_9 + 0x10));
  }
  *(undefined8 *)(param_9 + 8) = uStack_60;
  *(undefined8 *)param_9 = local_68;
  *(undefined8 *)(param_9 + 0x10) = local_58;
  (**(code **)(*plVar4 + 0x38))(&local_68,plVar4);
  if (((byte)*param_8 & 1) != 0) {
    operator_delete(*(void **)(param_8 + 0x10));
  }
  *(undefined8 *)(param_8 + 8) = uStack_60;
  *(undefined8 *)param_8 = local_68;
  *(undefined8 *)(param_8 + 0x10) = local_58;
                    /* try { // try from 004d7718 to 005d7733 has its CatchHandler @ 004d7bf4 */
  wVar2 = (**(code **)(*plVar4 + 0x18))(plVar4);
  *param_4 = wVar2;
  wVar2 = (**(code **)(*plVar4 + 0x20))(plVar4);
  *param_5 = wVar2;
                    /* try { // try from 004d7734 to 005d7757 has its CatchHandler @ 004d78f4 */
  (**(code **)(*plVar4 + 0x28))(&local_68,plVar4);
  if (((byte)*param_6 & 1) != 0) {
    operator_delete(*(void **)(param_6 + 0x10));
  }
  *(undefined8 *)(param_6 + 8) = uStack_60;
  *(undefined8 *)param_6 = local_68;
                    /* try { // try from 004d7768 to 005d7783 has its CatchHandler @ 004d7bf0 */
  *(undefined8 *)(param_6 + 0x10) = local_58;
  (**(code **)(*plVar4 + 0x30))(&local_68,plVar4);
  if (((byte)*param_7 & 1) != 0) {
                    /* try { // try from 004d7784 to 005d77a7 has its CatchHandler @ 004d78e8 */
    operator_delete(*(void **)(param_7 + 0x10));
  }
  *(undefined8 *)(param_7 + 8) = uStack_60;
  *(undefined8 *)param_7 = local_68;
  *(undefined8 *)(param_7 + 0x10) = local_58;
  iVar3 = (**(code **)(*plVar4 + 0x48))(plVar4);
  *param_10 = iVar3;
                    /* try { // try from 004d77b8 to 005d77d3 has its CatchHandler @ 004d7bec */
  return;
}


// ==== 004d7bf0  __gather_info  size=388

/* std::__ndk1::__money_put<char>::__gather_info(bool, bool, std::__ndk1::locale const&,
   std::__ndk1::money_base::pattern&, char&, char&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&, int&) */

void std::__ndk1::__money_put<char>::__gather_info
               (bool param_1,bool param_2,locale *param_3,pattern *param_4,char *param_5,
               char *param_6,basic_string *param_7,basic_string *param_8,basic_string *param_9,
               int *param_10)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  undefined1 *puVar5;
  code *pcVar6;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
                    /* catch() { ... } // from try @ 004d7768 with catch @ 004d7bf0 */
                    /* catch() { ... } // from try @ 004d7718 with catch @ 004d7bf4 */
  if (param_1) {
    puVar5 = moneypunct<char,true>::id;
  }
  else {
    puVar5 = moneypunct<char,false>::id;
  }
  plVar4 = (long *)locale::use_facet(param_3,(id *)puVar5);
  if (param_2) {
    uVar2 = (**(code **)(*plVar4 + 0x58))(plVar4);
    *(undefined4 *)param_4 = uVar2;
    pcVar6 = *(code **)(*plVar4 + 0x40);
  }
  else {
    uVar2 = (**(code **)(*plVar4 + 0x50))(plVar4);
    *(undefined4 *)param_4 = uVar2;
    pcVar6 = *(code **)(*plVar4 + 0x38);
  }
  (*pcVar6)(&local_68,plVar4);
  if (((byte)*param_9 & 1) != 0) {
    operator_delete(*(void **)(param_9 + 0x10));
  }
  *(undefined8 *)(param_9 + 8) = uStack_60;
  *(undefined8 *)param_9 = local_68;
  *(undefined8 *)(param_9 + 0x10) = local_58;
  cVar1 = (**(code **)(*plVar4 + 0x18))(plVar4);
  *param_5 = cVar1;
  cVar1 = (**(code **)(*plVar4 + 0x20))(plVar4);
  *param_6 = cVar1;
  (**(code **)(*plVar4 + 0x28))(&local_68,plVar4);
  if (((byte)*param_7 & 1) != 0) {
    operator_delete(*(void **)(param_7 + 0x10));
  }
  *(undefined8 *)(param_7 + 8) = uStack_60;
  *(undefined8 *)param_7 = local_68;
  *(undefined8 *)(param_7 + 0x10) = local_58;
  (**(code **)(*plVar4 + 0x30))(&local_68,plVar4);
  if (((byte)*param_8 & 1) != 0) {
    operator_delete(*(void **)(param_8 + 0x10));
  }
  *(undefined8 *)(param_8 + 8) = uStack_60;
  *(undefined8 *)param_8 = local_68;
  *(undefined8 *)(param_8 + 0x10) = local_58;
  iVar3 = (**(code **)(*plVar4 + 0x48))(plVar4);
  *param_10 = iVar3;
  return;
}


// ==== 004d8884  __gather_info  size=388

/* std::__ndk1::__money_put<wchar_t>::__gather_info(bool, bool, std::__ndk1::locale const&,
   std::__ndk1::money_base::pattern&, wchar_t&, wchar_t&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&,
   std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >&, std::__ndk1::basic_string<wchar_t,
   std::__ndk1::char_traits<wchar_t>, std::__ndk1::allocator<wchar_t> >&, int&) */

void std::__ndk1::__money_put<wchar_t>::__gather_info
               (bool param_1,bool param_2,locale *param_3,pattern *param_4,wchar_t *param_5,
               wchar_t *param_6,basic_string *param_7,basic_string *param_8,basic_string *param_9,
               int *param_10)

{
  undefined4 uVar1;
  wchar_t wVar2;
  int iVar3;
  long *plVar4;
  undefined1 *puVar5;
  code *pcVar6;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d86ac with catch @ 004d8884
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d866c with catch @ 004d8888
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d862c with catch @ 004d888c
                        */
  if (param_1) {
    puVar5 = moneypunct<wchar_t,true>::id;
  }
  else {
    puVar5 = moneypunct<wchar_t,false>::id;
  }
  plVar4 = (long *)locale::use_facet(param_3,(id *)puVar5);
  if (param_2) {
    uVar1 = (**(code **)(*plVar4 + 0x58))(plVar4);
    *(undefined4 *)param_4 = uVar1;
    pcVar6 = *(code **)(*plVar4 + 0x40);
  }
  else {
    uVar1 = (**(code **)(*plVar4 + 0x50))(plVar4);
    *(undefined4 *)param_4 = uVar1;
    pcVar6 = *(code **)(*plVar4 + 0x38);
  }
  (*pcVar6)(&local_68,plVar4);
  if (((byte)*param_9 & 1) != 0) {
    operator_delete(*(void **)(param_9 + 0x10));
  }
  *(undefined8 *)(param_9 + 8) = uStack_60;
  *(undefined8 *)param_9 = local_68;
  *(undefined8 *)(param_9 + 0x10) = local_58;
  wVar2 = (**(code **)(*plVar4 + 0x18))(plVar4);
  *param_5 = wVar2;
  wVar2 = (**(code **)(*plVar4 + 0x20))(plVar4);
  *param_6 = wVar2;
                    /* try { // try from 004d8980 to 005d89e3 has its CatchHandler @ 004d8980
                       catch(type#1 @ 00000000) { ... } // from try @ 004d8980 with catch @ 004d8980
                       catch(type#1 @ 00000000) { ... } // from try @ 004d8a80 with catch @ 004d8980
                       catch(type#1 @ 00000000) { ... } // from try @ 004d8af0 with catch @ 004d8980
                        */
  (**(code **)(*plVar4 + 0x28))(&local_68,plVar4);
  if (((byte)*param_7 & 1) != 0) {
    operator_delete(*(void **)(param_7 + 0x10));
  }
  *(undefined8 *)(param_7 + 8) = uStack_60;
  *(undefined8 *)param_7 = local_68;
  *(undefined8 *)(param_7 + 0x10) = local_58;
  (**(code **)(*plVar4 + 0x30))(&local_68,plVar4);
  if (((byte)*param_8 & 1) != 0) {
    operator_delete(*(void **)(param_8 + 0x10));
  }
  *(undefined8 *)(param_8 + 8) = uStack_60;
  *(undefined8 *)param_8 = local_68;
  *(undefined8 *)(param_8 + 0x10) = local_58;
                    /* try { // try from 004d89e4 to 005d89ff has its CatchHandler @ 004d8b74 */
  iVar3 = (**(code **)(*plVar4 + 0x48))(plVar4);
  *param_10 = iVar3;
  return;
}


// ==== 004dba04  __get  size=92

/* std::__ndk1::locale::id::__get() */

long __thiscall std::__ndk1::locale::id::__get(id *this)

{
  id *local_38;
  code *local_30;
  undefined8 uStack_28;
  undefined8 **local_20;
  id **local_18;
  
  local_30 = __init;
  uStack_28 = 0;
                    /* catch() { ... } // from try @ 004db574 with catch @ 004dba20 */
  if (*(long *)this != -1) {
    local_18 = &local_38;
    local_20 = &local_18;
    local_38 = this;
    __call_once((ulong *)this,&local_20,FUN_004e6df0);
  }
  return (long)*(int *)(this + 8) + -1;
}


// ==== 004d2790  __get_12_hour  size=92

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_12_hour(int&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   >&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_12_hour(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5
             ,undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d2c64(param_2,param_4,param_5,param_6,2);
  if (iVar1 - 1U < 0xc && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004d3bd8  __get_12_hour  size=92

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_12_hour(int&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >, unsigned int&,
   std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_12_hour(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5
             ,undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d41c8(param_2,param_4,param_5,param_6,2);
  if (iVar1 - 1U < 0xc && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004d29b8  __get_am_pm  size=220

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_am_pm(int&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >&,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_am_pm(time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
            *this,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5,
           undefined8 param_6)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar4 = (byte *)(**(code **)(*(long *)(this + 0x10) + 0x10))();
  uVar1 = (ulong)(*pbVar4 >> 1);
  if ((*pbVar4 & 1) != 0) {
    uVar1 = *(ulong *)(pbVar4 + 8);
  }
  uVar2 = (ulong)(pbVar4[0x18] >> 1);
  if ((pbVar4[0x18] & 1) != 0) {
    uVar2 = *(ulong *)(pbVar4 + 0x20);
  }
  if (uVar1 + uVar2 == 0) {
    *param_5 = *param_5 | 4;
  }
  else {
                    /* try { // try from 004d2a3c to 005d2a57 has its CatchHandler @ 004d2b98 */
    pbVar5 = (byte *)FUN_004c97c0(param_2,param_4,pbVar4,pbVar4 + 0x30,param_6,param_5,0);
    iVar3 = *param_1;
    if ((pbVar5 == pbVar4) && (iVar3 == 0xc)) {
      *param_1 = 0;
    }
    else if (((long)pbVar5 - (long)pbVar4 == 0x18) && (iVar3 < 0xc)) {
                    /* try { // try from 004d2a7c to 005d2a97 has its CatchHandler @ 004d2b94 */
      *param_1 = iVar3 + 0xc;
    }
  }
  return;
}


// ==== 004d3e98  __get_am_pm  size=220

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_am_pm(int&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >, unsigned int&,
   std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_am_pm(time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
            *this,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5,
           undefined8 param_6)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar4 = (byte *)(**(code **)(*(long *)(this + 0x10) + 0x10))();
  uVar1 = (ulong)(*pbVar4 >> 1);
  if ((*pbVar4 & 1) != 0) {
    uVar1 = *(ulong *)(pbVar4 + 8);
  }
  uVar2 = (ulong)(pbVar4[0x18] >> 1);
  if ((pbVar4[0x18] & 1) != 0) {
    uVar2 = *(ulong *)(pbVar4 + 0x20);
  }
  if (uVar1 + uVar2 == 0) {
    *param_5 = *param_5 | 4;
                    /* try { // try from 004d3f04 to 005d3f0f has its CatchHandler @ 004d407c */
  }
  else {
                    /* try { // try from 004d3f10 to 005d3f3f has its CatchHandler @ 004d3db0 */
    pbVar5 = (byte *)FUN_004cbc54(param_2,param_4,pbVar4,pbVar4 + 0x30,param_6,param_5,0);
    iVar3 = *param_1;
    if ((pbVar5 == pbVar4) && (iVar3 == 0xc)) {
                    /* try { // try from 004d3f40 to 005d3f4b has its CatchHandler @ 004d4078 */
      *param_1 = 0;
    }
    else {
                    /* try { // try from 004d3f4c to 005d4097 has its CatchHandler @ 004d3db0 */
      if (((long)pbVar5 - (long)pbVar4 == 0x18) && (iVar3 < 0xc)) {
        *param_1 = iVar3 + 0xc;
      }
    }
  }
  return;
}


// ==== 004e14dc  __get_base  size=64

/* std::__ndk1::__num_get_base::__get_base(std::__ndk1::ios_base&) */

undefined8 std::__ndk1::__num_get_base::__get_base(ios_base *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8) & 0x4a;
  if (uVar1 == 0) {
    return 0;
  }
                    /* try { // try from 004e14f0 to 005e1693 has its CatchHandler @ 004e14f0
                       catch() { ... } // from try @ 004e14f0 with catch @ 004e14f0
                       catch() { ... } // from try @ 004e169c with catch @ 004e14f0 */
  if (uVar1 != 0x40) {
    if (uVar1 == 8) {
      return 0x10;
    }
    return 10;
  }
  return 8;
}


// ==== 004d26dc  __get_day  size=92

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_day(int&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >&,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_day(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5,
         undefined8 param_6)

{
  int iVar1;
  
                    /* try { // try from 004d26f4 to 005d270f has its CatchHandler @ 004d2738 */
  iVar1 = FUN_004d2c64(param_2,param_4,param_5,param_6,2);
                    /* try { // try from 004d2710 to 005d2743 has its CatchHandler @ 004d2614 */
  if (iVar1 - 1U < 0x1f && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004d3b24  __get_day  size=92

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_day(int&, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >&, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, unsigned int&, std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_day(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5,
         undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d41c8(param_2,param_4,param_5,param_6,2);
  if (iVar1 - 1U < 0x1f && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004d27ec  __get_day_year_num  size=88

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_day_year_num(int&, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >&, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, unsigned int&, std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_day_year_num(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,
                  uint *param_5,undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d2c64(param_2,param_4,param_5,param_6,3);
  if (iVar1 < 0x16e && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004d3c34  __get_day_year_num  size=88

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_day_year_num(int&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >, unsigned int&,
   std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_day_year_num(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,
                  uint *param_5,undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d41c8(param_2,param_4,param_5,param_6,3);
  if (iVar1 < 0x16e && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 00476d38  __get_deleter  size=80

/* std::__ndk1::__shared_ptr_pointer<reflect::EventHandler<MrEventDataBuffer>*,
   std::__ndk1::shared_ptr<reflect::EventHandler<MrEventDataBuffer>
   >::__shared_ptr_default_delete<reflect::EventHandler<MrEventDataBuffer>,
   reflect::EventHandler<MrEventDataBuffer> >,
   std::__ndk1::allocator<reflect::EventHandler<MrEventDataBuffer> > >::__get_deleter(std::type_info
   const&) const */

__shared_ptr_pointer<reflect::EventHandler<MrEventDataBuffer>*,std::__ndk1::shared_ptr<reflect::EventHandler<MrEventDataBuffer>>::__shared_ptr_default_delete<reflect::EventHandler<MrEventDataBuffer>,reflect::EventHandler<MrEventDataBuffer>>,std::__ndk1::allocator<reflect::EventHandler<MrEventDataBuffer>>>
* __thiscall
std::__ndk1::
__shared_ptr_pointer<reflect::EventHandler<MrEventDataBuffer>*,std::__ndk1::shared_ptr<reflect::EventHandler<MrEventDataBuffer>>::__shared_ptr_default_delete<reflect::EventHandler<MrEventDataBuffer>,reflect::EventHandler<MrEventDataBuffer>>,std::__ndk1::allocator<reflect::EventHandler<MrEventDataBuffer>>>
::__get_deleter(__shared_ptr_pointer<reflect::EventHandler<MrEventDataBuffer>*,std::__ndk1::shared_ptr<reflect::EventHandler<MrEventDataBuffer>>::__shared_ptr_default_delete<reflect::EventHandler<MrEventDataBuffer>,reflect::EventHandler<MrEventDataBuffer>>,std::__ndk1::allocator<reflect::EventHandler<MrEventDataBuffer>>>
                *this,type_info *param_1)

{
  int iVar1;
  __shared_ptr_pointer<reflect::EventHandler<MrEventDataBuffer>*,std::__ndk1::shared_ptr<reflect::EventHandler<MrEventDataBuffer>>::__shared_ptr_default_delete<reflect::EventHandler<MrEventDataBuffer>,reflect::EventHandler<MrEventDataBuffer>>,std::__ndk1::allocator<reflect::EventHandler<MrEventDataBuffer>>>
  *p_Var2;
  
  if ((*(char **)(param_1 + 8) ==
       "NSt6__ndk110shared_ptrIN7reflect12EventHandlerI17MrEventDataBufferEEE27__shared_ptr_default_deleteIS4_S4_EE"
      ) || (iVar1 = strcmp(*(char **)(param_1 + 8),
                           "NSt6__ndk110shared_ptrIN7reflect12EventHandlerI17MrEventDataBufferEEE27__shared_ptr_default_deleteIS4_S4_EE"
                          ), iVar1 == 0)) {
    p_Var2 = this + 0x18;
  }
  else {
    p_Var2 = (__shared_ptr_pointer<reflect::EventHandler<MrEventDataBuffer>*,std::__ndk1::shared_ptr<reflect::EventHandler<MrEventDataBuffer>>::__shared_ptr_default_delete<reflect::EventHandler<MrEventDataBuffer>,reflect::EventHandler<MrEventDataBuffer>>,std::__ndk1::allocator<reflect::EventHandler<MrEventDataBuffer>>>
              *)0x0;
  }
                    /* try { // try from 00476d7c to 00576d9f has its CatchHandler @ 00476d7c
                       catch() { ... } // from try @ 00476d7c with catch @ 00476d7c
                       catch() { ... } // from try @ 00476da8 with catch @ 00476d7c */
  return p_Var2;
}


// ==== 00487838  __get_deleter  size=80

/* std::__ndk1::__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*, void
   (*)(OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*),
   std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler>
   >::__get_deleter(std::type_info const&) const */

__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler>>
* __thiscall
std::__ndk1::
__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler>>
::__get_deleter(__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler>>
                *this,type_info *param_1)

{
  int iVar1;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler>>
  *p_Var2;
  
  if ((*(char **)(param_1 + 8) == "PFvPN5OSSDK16UnifiedTelemetry2v817ITelemetryHandlerEE") ||
     (iVar1 = strcmp(*(char **)(param_1 + 8),"PFvPN5OSSDK16UnifiedTelemetry2v817ITelemetryHandlerEE"
                    ), iVar1 == 0)) {
    p_Var2 = this + 0x20;
  }
  else {
    p_Var2 = (__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*,void(*)(OSSDK::UnifiedTelemetry::v8::ITelemetryHandler*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v8::ITelemetryHandler>>
              *)0x0;
  }
  return p_Var2;
}


// ==== 00488e80  __get_deleter  size=80

/* std::__ndk1::__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*, void
   (*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),
   std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>
   >::__get_deleter(std::type_info const&) const */

__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
* __thiscall
std::__ndk1::
__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
::__get_deleter(__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
                *this,type_info *param_1)

{
  int iVar1;
  __shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
  *p_Var2;
  
  if ((*(char **)(param_1 + 8) == "PFvPN5OSSDK16UnifiedTelemetry2v615ITelemetryEventEE") ||
     (iVar1 = strcmp(*(char **)(param_1 + 8),"PFvPN5OSSDK16UnifiedTelemetry2v615ITelemetryEventEE"),
     iVar1 == 0)) {
    p_Var2 = this + 0x20;
  }
  else {
    p_Var2 = (__shared_ptr_pointer<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*,void(*)(OSSDK::UnifiedTelemetry::v6::ITelemetryEvent*),std::__ndk1::allocator<OSSDK::UnifiedTelemetry::v6::ITelemetryEvent>>
              *)0x0;
  }
  return p_Var2;
}


// ==== 004e7db4  __get_deleter  size=8

/* std::__ndk1::__shared_weak_count::__get_deleter(std::type_info const&) const */

undefined8 std::__ndk1::__shared_weak_count::__get_deleter(type_info *param_1)

{
  return 0;
}


// ==== 004d2738  __get_hour  size=88

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_hour(int&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >&,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_hour(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5,
          undefined8 param_6)

{
  int iVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d26f4 with catch @ 004d2738
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d26b4 with catch @ 004d273c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d2674 with catch @ 004d2740
                        */
  iVar1 = FUN_004d2c64(param_2,param_4,param_5,param_6,2);
  if (iVar1 < 0x18 && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004d3b80  __get_hour  size=88

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_hour(int&, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >&, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, unsigned int&, std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_hour(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5,
          undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d41c8(param_2,param_4,param_5,param_6,2);
  if (iVar1 < 0x18 && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004d28a0  __get_minute  size=88

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_minute(int&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >&,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_minute(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5,
            undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d2c64(param_2,param_4,param_5,param_6,2);
  if (iVar1 < 0x3c && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004d3ce8  __get_minute  size=88

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_minute(int&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >, unsigned int&,
   std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_minute(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5,
            undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d41c8(param_2,param_4,param_5,param_6,2);
  if (iVar1 < 0x3c && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004d2844  __get_month  size=92

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_month(int&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >&,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_month(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5,
           undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d2c64(param_2,param_4,param_5,param_6,2);
  if (iVar1 < 0xd && (*param_5 & 4) == 0) {
    *param_1 = iVar1 + -1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004d3c8c  __get_month  size=92

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_month(int&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >, unsigned int&,
   std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_month(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5,
           undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d41c8(param_2,param_4,param_5,param_6,2);
  if (iVar1 < 0xd && (*param_5 & 4) == 0) {
    *param_1 = iVar1 + -1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004d20c4  __get_monthname  size=172

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_monthname(int&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   >&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_monthname(time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                *this,int *param_1,undefined8 param_2,undefined8 param_4,undefined8 param_5,
               undefined8 param_6)

{
  long lVar1;
  long lVar2;
  
                    /* try { // try from 004d20c8 to 005d20df has its CatchHandler @ 004d2474 */
                    /* try { // try from 004d20e0 to 005d215f has its CatchHandler @ 004d1da0 */
  lVar1 = (**(code **)(*(long *)(this + 0x10) + 8))();
  lVar2 = FUN_004c97c0(param_2,param_4,lVar1,lVar1 + 0x240,param_6,param_5,0);
  if (lVar2 - lVar1 < 0x240) {
    lVar1 = (lVar2 - lVar1 >> 3) * -0x5555555555555555;
    *param_1 = (int)lVar1 +
               ((int)((ulong)(lVar1 / 6 + (lVar1 >> 0x3f)) >> 1) -
               (SUB164(SEXT816(lVar1) * SEXT816(0x2aaaaaaaaaaaaaab),0xc) >> 0x1f)) * -0xc;
  }
                    /* try { // try from 004d2160 to 005d2177 has its CatchHandler @ 004d2434 */
  return;
}


// ==== 004d3540  __get_monthname  size=172

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_monthname(int&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >, unsigned int&,
   std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_monthname(time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                *this,int *param_1,undefined8 param_2,undefined8 param_4,undefined8 param_5,
               undefined8 param_6)

{
  long lVar1;
  long lVar2;
  
                    /* try { // try from 004d3548 to 005d355f has its CatchHandler @ 004d381c */
                    /* try { // try from 004d3560 to 005d35df has its CatchHandler @ 004d32b8 */
  lVar1 = (**(code **)(*(long *)(this + 0x10) + 8))();
  lVar2 = FUN_004cbc54(param_2,param_4,lVar1,lVar1 + 0x240,param_6,param_5,0);
  if (lVar2 - lVar1 < 0x240) {
    lVar1 = (lVar2 - lVar1 >> 3) * -0x5555555555555555;
    *param_1 = (int)lVar1 +
               ((int)((ulong)(lVar1 / 6 + (lVar1 >> 0x3f)) >> 1) -
               (SUB164(SEXT816(lVar1) * SEXT816(0x2aaaaaaaaaaaaaab),0xc) >> 0x1f)) * -0xc;
  }
                    /* try { // try from 004d35e0 to 005d35f7 has its CatchHandler @ 004d37dc */
  return;
}


// ==== 004d2b88  __get_percent  size=220

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_percent(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >&,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_percent(undefined8 param_1_00,long *param_1,undefined8 param_3,uint *param_4,long *param_5)

{
  char cVar1;
  ulong uVar2;
  long *plVar3;
  uint uVar4;
  undefined8 local_28;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d2abc with catch @ 004d2b90
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d2a7c with catch @ 004d2b94
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004d2a3c with catch @ 004d2b98
                        */
  local_28 = param_3;
  uVar2 = FUN_004c9178(param_1,&local_28);
  if ((uVar2 & 1) == 0) {
    plVar3 = (long *)*param_1;
    if ((byte *)plVar3[3] == (byte *)plVar3[4]) {
      uVar4 = (**(code **)(*plVar3 + 0x48))();
    }
    else {
      uVar4 = (uint)*(byte *)plVar3[3];
    }
                    /* try { // try from 004d2be8 to 005d2cab has its CatchHandler @ 004d2be8
                       catch(type#1 @ 00000000) { ... } // from try @ 004d2be8 with catch @ 004d2be8
                       catch(type#1 @ 00000000) { ... } // from try @ 004d2d08 with catch @ 004d2be8
                        */
    cVar1 = (**(code **)(*param_5 + 0x48))(param_5,uVar4,0);
    if (cVar1 == '%') {
      plVar3 = (long *)*param_1;
      if (plVar3[3] == plVar3[4]) {
        (**(code **)(*plVar3 + 0x50))();
      }
      else {
        plVar3[3] = plVar3[3] + 1;
      }
      uVar2 = FUN_004c9178(param_1,&local_28);
      if ((uVar2 & 1) == 0) {
        return;
      }
      uVar4 = 2;
    }
    else {
      uVar4 = 4;
    }
  }
  else {
    uVar4 = 6;
  }
  *param_4 = *param_4 | uVar4;
  return;
}


// ==== 004d4068  __get_percent  size=352

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_percent(std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >&, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, unsigned int&, std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_percent(undefined8 param_1_00,long *param_1,long *param_3,uint *param_4,long *param_5)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  long *plVar5;
  uint uVar6;
  long *plVar7;
  
                    /* catch() { ... } // from try @ 004d3f40 with catch @ 004d4078 */
                    /* catch() { ... } // from try @ 004d3f04 with catch @ 004d407c */
  bVar1 = FUN_004e7504(param_1);
  if (param_3 == (long *)0x0) {
    if ((bVar1 & 1) != 0) goto LAB_004d40f4;
    plVar7 = (long *)0x0;
  }
  else {
                    /* catch() { ... } // from try @ 004d41fc with catch @ 004d4098 */
    if ((int *)param_3[3] == (int *)param_3[4]) {
      iVar4 = (**(code **)(*param_3 + 0x48))(param_3);
    }
    else {
      iVar4 = *(int *)param_3[3];
    }
    plVar7 = (long *)0x0;
    if (iVar4 != -1) {
      plVar7 = param_3;
    }
    if ((bool)(bVar1 & 1) == (iVar4 == -1)) {
LAB_004d40f4:
      uVar6 = 6;
      goto LAB_004d41ac;
    }
  }
  plVar5 = (long *)*param_1;
  if ((undefined4 *)plVar5[3] == (undefined4 *)plVar5[4]) {
    uVar3 = (**(code **)(*plVar5 + 0x48))();
  }
  else {
    uVar3 = *(undefined4 *)plVar5[3];
  }
  cVar2 = (**(code **)(*param_5 + 0x68))(param_5,uVar3,0);
                    /* try { // try from 004d4128 to 005d417f has its CatchHandler @ 004d42a8 */
  if (cVar2 == '%') {
    plVar5 = (long *)*param_1;
    if (plVar5[3] == plVar5[4]) {
      (**(code **)(*plVar5 + 0x50))();
    }
    else {
      plVar5[3] = plVar5[3] + 4;
    }
    bVar1 = FUN_004e7504(param_1);
    if (plVar7 == (long *)0x0) {
      if ((bVar1 & 1) == 0) {
        return;
      }
    }
    else {
      if ((int *)plVar7[3] == (int *)plVar7[4]) {
                    /* try { // try from 004d4190 to 005d41a3 has its CatchHandler @ 004d4274 */
        iVar4 = (**(code **)(*plVar7 + 0x48))(plVar7);
      }
      else {
        iVar4 = *(int *)plVar7[3];
      }
      if (((bVar1 ^ iVar4 == -1) & 1) != 0) {
        return;
      }
    }
    uVar6 = 2;
  }
  else {
    uVar6 = 4;
  }
LAB_004d41ac:
                    /* try { // try from 004d41ac to 005d41e3 has its CatchHandler @ 004d4278 */
  *param_4 = *param_4 | uVar6;
  return;
}


// ==== 004d2a94  __get_second  size=88

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_second(int&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >&,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_second(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5,
            undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d2c64(param_2,param_4,param_5,param_6,2);
                    /* try { // try from 004d2abc to 005d2ad7 has its CatchHandler @ 004d2b90 */
  if (iVar1 < 0x3d && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
                    /* try { // try from 004d2ad8 to 005d2b9b has its CatchHandler @ 004d297c */
  }
  return;
}


// ==== 004d3f74  __get_second  size=88

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_second(int&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >, unsigned int&,
   std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_second(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5,
            undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d41c8(param_2,param_4,param_5,param_6,2);
  if (iVar1 < 0x3d && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004e7e20  __get_sp_mut  size=76

/* std::__ndk1::__get_sp_mut(void const*) */

int std::__ndk1::__get_sp_mut(void *param_1)

{
  long lVar1;
  ulong uVar2;
  
  uVar2 = ((ulong)(uint)((int)param_1 << 3) + 8 ^ (ulong)param_1 >> 0x20) * -0x622015f714c7d297;
  lVar1 = (uVar2 ^ (ulong)param_1 >> 0x20 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
                    /* catch() { ... } // from try @ 004e7eec with catch @ 004e7e54 */
  return (((uint)((ulong)lVar1 >> 0x2f) ^ (uint)lVar1) * 9 & 0xf) * 8 + 0x5272c0;
}


// ==== 004d2aec  __get_weekday  size=88

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_weekday(int&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   >&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_weekday(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5
             ,undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d2c64(param_2,param_4,param_5,param_6,1);
  if (iVar1 < 7 && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004d3fcc  __get_weekday  size=88

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_weekday(int&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >, unsigned int&,
   std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_weekday(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,uint *param_5
             ,undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d41c8(param_2,param_4,param_5,param_6,1);
  if (iVar1 < 7 && (*param_5 & 4) == 0) {
    *param_1 = iVar1;
  }
  else {
    *param_5 = *param_5 | 4;
  }
  return;
}


// ==== 004d1f80  __get_weekdayname  size=176

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_weekdayname(int&, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >&, std::__ndk1::istreambuf_iterator<char,
   std::__ndk1::char_traits<char> >, unsigned int&, std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_weekdayname(time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>
                  *this,int *param_1,undefined8 param_2,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  
                    /* try { // try from 004d1f98 to 005d1faf has its CatchHandler @ 004d24f4 */
  lVar2 = (*(code *)**(undefined8 **)(this + 0x10))();
                    /* try { // try from 004d1fb0 to 005d202f has its CatchHandler @ 004d1da0 */
  lVar3 = FUN_004c97c0(param_2,param_4,lVar2,lVar2 + 0x150,param_6,param_5,0);
  if (lVar3 - lVar2 < 0x150) {
    lVar2 = (lVar3 - lVar2 >> 3) * -0x5555555555555555;
    auVar1 = SEXT816(lVar2) * SEXT816(0x4924924924924925);
    *param_1 = (int)lVar2 + ((int)(auVar1._8_8_ >> 1) - (auVar1._12_4_ >> 0x1f)) * -7;
  }
  return;
}


// ==== 004d33fc  __get_weekdayname  size=176

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_weekdayname(int&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >, unsigned int&,
   std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_weekdayname(time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>
                  *this,int *param_1,undefined8 param_2,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6)

{
  undefined1 auVar1 [16];
  long lVar2;
  long lVar3;
  
                    /* try { // try from 004d3408 to 005d3413 has its CatchHandler @ 004d38a4 */
                    /* try { // try from 004d3414 to 005d3453 has its CatchHandler @ 004d32b8 */
  lVar2 = (*(code *)**(undefined8 **)(this + 0x10))();
  lVar3 = FUN_004cbc54(param_2,param_4,lVar2,lVar2 + 0x150,param_6,param_5,0);
                    /* try { // try from 004d3454 to 005d345f has its CatchHandler @ 004d389c */
  if (lVar3 - lVar2 < 0x150) {
                    /* try { // try from 004d3460 to 005d34af has its CatchHandler @ 004d32b8 */
    lVar2 = (lVar3 - lVar2 >> 3) * -0x5555555555555555;
    auVar1 = SEXT816(lVar2) * SEXT816(0x4924924924924925);
    *param_1 = (int)lVar2 + ((int)(auVar1._8_8_ >> 1) - (auVar1._12_4_ >> 0x1f)) * -7;
  }
  return;
}


// ==== 004d28f8  __get_white_space  size=192

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_white_space(std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >&,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_white_space(undefined8 param_1_00,long *param_1,undefined8 param_3,uint *param_4,long param_5)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 local_28;
  
  local_28 = param_3;
  while (uVar3 = FUN_004c9178(param_1,&local_28), (uVar3 & 1) == 0) {
    plVar4 = (long *)*param_1;
    if ((byte *)plVar4[3] == (byte *)plVar4[4]) {
      uVar2 = (**(code **)(*plVar4 + 0x48))();
      if ((uVar2 >> 7 & 1) != 0) break;
    }
    else {
      bVar1 = *(byte *)plVar4[3];
      uVar2 = (uint)bVar1;
      if ((char)bVar1 < '\0') break;
    }
    if ((*(ulong *)(*(long *)(param_5 + 0x10) + (ulong)(uVar2 & 0xff) * 8) & 1) == 0) break;
    plVar4 = (long *)*param_1;
    if (plVar4[3] == plVar4[4]) {
                    /* try { // try from 004d297c to 005d2a3b has its CatchHandler @ 004d297c
                       catch(type#1 @ 00000000) { ... } // from try @ 004d297c with catch @ 004d297c
                       catch(type#1 @ 00000000) { ... } // from try @ 004d2ad8 with catch @ 004d297c
                        */
      (**(code **)(*plVar4 + 0x50))();
    }
    else {
      plVar4[3] = plVar4[3] + 1;
    }
  }
  uVar3 = FUN_004c9178(param_1,&local_28);
  if ((uVar3 & 1) != 0) {
    *param_4 = *param_4 | 2;
  }
  return;
}


// ==== 004d3d40  __get_white_space  size=344

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >
   >::__get_white_space(std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t>
   >&, std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >, unsigned int&,
   std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_white_space(undefined8 param_1_00,long *param_1,long *param_3,uint *param_4,long *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  
  do {
    uVar4 = FUN_004e7504(param_1);
    if (param_3 == (long *)0x0) {
LAB_004d3da0:
      if ((uVar4 & 1) != 0) {
        bVar1 = FUN_004e7504(param_1);
        goto LAB_004d3e34;
      }
      param_3 = (long *)0x0;
    }
    else {
      if ((int *)param_3[3] == (int *)param_3[4]) {
        iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
      }
      else {
        iVar3 = *(int *)param_3[3];
      }
      if (iVar3 == -1) goto LAB_004d3da0;
      if ((uVar4 & 1) == 0) {
        bVar1 = FUN_004e7504(param_1);
        goto LAB_004d3e48;
      }
    }
    plVar5 = (long *)*param_1;
                    /* try { // try from 004d3db0 to 005d3f03 has its CatchHandler @ 004d3db0
                       catch() { ... } // from try @ 004d3db0 with catch @ 004d3db0
                       catch() { ... } // from try @ 004d3f10 with catch @ 004d3db0
                       catch() { ... } // from try @ 004d3f4c with catch @ 004d3db0 */
    if ((undefined4 *)plVar5[3] == (undefined4 *)plVar5[4]) {
      uVar2 = (**(code **)(*plVar5 + 0x48))();
    }
    else {
      uVar2 = *(undefined4 *)plVar5[3];
    }
    uVar4 = (**(code **)(*param_5 + 0x18))(param_5,1,uVar2);
    if ((uVar4 & 1) == 0) {
      bVar1 = FUN_004e7504(param_1);
      if (param_3 == (long *)0x0) {
LAB_004d3e34:
        if ((bVar1 & 1) == 0) {
          return;
        }
      }
      else {
LAB_004d3e48:
        if ((int *)param_3[3] == (int *)param_3[4]) {
          iVar3 = (**(code **)(*param_3 + 0x48))(param_3);
        }
        else {
          iVar3 = *(int *)param_3[3];
        }
        if (((bVar1 ^ iVar3 == -1) & 1) != 0) {
          return;
        }
      }
      *param_4 = *param_4 | 2;
      return;
    }
    plVar5 = (long *)*param_1;
    if (plVar5[3] == plVar5[4]) {
      (**(code **)(*plVar5 + 0x50))();
    }
    else {
      plVar5[3] = plVar5[3] + 4;
    }
  } while( true );
}


// ==== 004d2204  __get_year  size=92

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_year(int&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >&,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_year(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,byte *param_5,
          undefined8 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
                    /* try { // try from 004d2210 to 005d228f has its CatchHandler @ 004d1da0 */
  iVar3 = FUN_004d2c64(param_2,param_4,param_5,param_6,4);
  if ((*param_5 >> 2 & 1) == 0) {
    iVar1 = iVar3 + 0x76c;
    if (99 < iVar3) {
      iVar1 = iVar3;
    }
    iVar2 = iVar3 + 2000;
    if (0x44 < iVar3) {
      iVar2 = iVar1;
    }
    *param_1 = iVar2 + -0x76c;
  }
  return;
}


// ==== 004d3680  __get_year  size=92

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_year(int&, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >&, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> >, unsigned int&, std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_year(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,byte *param_5,
          undefined8 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
                    /* try { // try from 004d3690 to 005d396f has its CatchHandler @ 004d32b8 */
  iVar3 = FUN_004d41c8(param_2,param_4,param_5,param_6,4);
  if ((*param_5 >> 2 & 1) == 0) {
    iVar1 = iVar3 + 0x76c;
    if (99 < iVar3) {
      iVar1 = iVar3;
    }
    iVar2 = iVar3 + 2000;
    if (0x44 < iVar3) {
      iVar2 = iVar1;
    }
    *param_1 = iVar2 + -0x76c;
  }
  return;
}


// ==== 004d2b44  __get_year4  size=68

/* std::__ndk1::time_get<char, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char>
   > >::__get_year4(int&, std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >&,
   std::__ndk1::istreambuf_iterator<char, std::__ndk1::char_traits<char> >, unsigned int&,
   std::__ndk1::ctype<char> const&) const */

void __thiscall
std::__ndk1::time_get<char,std::__ndk1::istreambuf_iterator<char,std::__ndk1::char_traits<char>>>::
__get_year4(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,byte *param_5,
           undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d2c64(param_2,param_4,param_5,param_6,4);
  if ((*param_5 >> 2 & 1) == 0) {
    *param_1 = iVar1 + -0x76c;
  }
  return;
}


// ==== 004d4024  __get_year4  size=68

/* std::__ndk1::time_get<wchar_t, std::__ndk1::istreambuf_iterator<wchar_t,
   std::__ndk1::char_traits<wchar_t> > >::__get_year4(int&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >&,
   std::__ndk1::istreambuf_iterator<wchar_t, std::__ndk1::char_traits<wchar_t> >, unsigned int&,
   std::__ndk1::ctype<wchar_t> const&) const */

void __thiscall
std::__ndk1::
time_get<wchar_t,std::__ndk1::istreambuf_iterator<wchar_t,std::__ndk1::char_traits<wchar_t>>>::
__get_year4(undefined8 param_1_00,int *param_1,undefined8 param_2,undefined8 param_4,byte *param_5,
           undefined8 param_6)

{
  int iVar1;
  
  iVar1 = FUN_004d41c8(param_2,param_4,param_5,param_6,4);
  if ((*param_5 >> 2 & 1) == 0) {
    *param_1 = iVar1 + -0x76c;
  }
  return;
}


// ==== 004db4a8  __global  size=104

/* std::__ndk1::locale::__global() */

undefined * std::__ndk1::locale::__global(void)

{
  int iVar1;
  locale *plVar2;
  
  if (((DAT_00564388 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00564388), iVar1 != 0)) {
                    /* try { // try from 004db4dc to 005db4f3 has its CatchHandler @ 004dba60 */
    plVar2 = (locale *)classic();
    locale((locale *)&DAT_00564378,plVar2);
                    /* try { // try from 004db4f4 to 005db573 has its CatchHandler @ 004dac60 */
    DAT_00564380 = &DAT_00564378;
    __cxa_guard_release(&DAT_00564388);
  }
  return DAT_00564380;
}


// ==== 004e93e4  __grow_by  size=264

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__grow_by(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned
   long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__grow_by(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
         ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6)

{
  ulong uVar1;
  void *__dest;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  ulong uVar2;
  
  if (-param_1 - 0x11 < param_2) {
                    /* try { // try from 004e94e4 to 005e9503 has its CatchHandler @ 004e9528 */
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
           (this + 0x10);
  if (((byte)*this & 1) == 0) {
    __src = this + 1;
  }
  if (param_1 < 0x7fffffffffffffe7) {
    uVar1 = param_2 + param_1;
    if (param_2 + param_1 <= param_1 * 2) {
      uVar1 = param_1 << 1;
    }
    uVar2 = 0x17;
    if (0x16 < uVar1) {
      uVar2 = uVar1 + 0x10 & 0xfffffffffffffff0;
    }
  }
  else {
    uVar2 = 0xffffffffffffffef;
  }
                    /* catch() { ... } // from try @ 004e9504 with catch @ 004e946c */
  __dest = operator_new(uVar2);
  if (param_4 != 0) {
    memcpy(__dest,__src,param_4);
  }
  if (param_5 + param_4 != param_3) {
    memcpy((void *)((long)__dest + param_6 + param_4),__src + param_5 + param_4,
           param_3 - (param_5 + param_4));
  }
  if (param_1 != 0x16) {
    operator_delete(__src);
  }
  *(void **)(this + 0x10) = __dest;
  *(ulong *)this = uVar2 | 1;
                    /* try { // try from 004e94dc to 005e94e3 has its CatchHandler @ 004e9544 */
  return;
}


// ==== 004eafcc  __grow_by  size=284

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__grow_by(unsigned long, unsigned long, unsigned long,
   unsigned long, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__grow_by(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
            *this,ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,
           ulong param_6)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s2;
  ulong uVar1;
  wchar_t *__s1;
  ulong uVar2;
  
  uVar2 = 0x3fffffffffffffef;
  if (0x3fffffffffffffef - param_1 < param_2) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  __s2 = this + 4;
  if (((byte)*this & 1) != 0) {
    __s2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
             **)(this + 0x10);
  }
  if (param_1 < 0x1fffffffffffffe7) {
    uVar1 = param_2 + param_1;
    if (param_2 + param_1 <= param_1 * 2) {
      uVar1 = param_1 << 1;
    }
    uVar2 = 5;
    if (4 < uVar1) {
      uVar2 = uVar1 + 4 & 0xfffffffffffffffc;
    }
    if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
  }
  __s1 = operator_new(uVar2 << 2);
  if (param_4 != 0) {
    wmemcpy(__s1,(wchar_t *)__s2,param_4);
  }
  if (param_5 + param_4 != param_3) {
    wmemcpy(__s1 + param_4 + param_6,(wchar_t *)(__s2 + param_5 * 4 + param_4 * 4),
            param_3 - (param_5 + param_4));
  }
  if (param_1 != 4) {
    operator_delete(__s2);
  }
  *(wchar_t **)(this + 0x10) = __s1;
  *(ulong *)this = uVar2 | 1;
  return;
}


// ==== 004e8e5c  __grow_by_and_replace  size=308

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__grow_by_and_replace(unsigned long, unsigned long, unsigned long, unsigned long, unsigned
   long, unsigned long, char const*) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
__grow_by_and_replace
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6,
          char *param_7)

{
  long lVar1;
  ulong uVar2;
  size_t __n;
  void *__dest;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__src;
  ulong uVar3;
  
                    /* try { // try from 004e8e5c to 005e8eb3 has its CatchHandler @ 004e8dc4 */
                    /* catch() { ... } // from try @ 004e8e3c with catch @ 004e8e80 */
  if (-param_1 - 0x12 < param_2) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  __src = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
           (this + 0x10);
                    /* catch() { ... } // from try @ 004e8e34 with catch @ 004e8e9c */
  if (((byte)*this & 1) == 0) {
    __src = this + 1;
  }
  if (param_1 < 0x7fffffffffffffe7) {
    uVar2 = param_2 + param_1;
    if (param_2 + param_1 <= param_1 * 2) {
      uVar2 = param_1 << 1;
    }
    uVar3 = 0x17;
    if (0x16 < uVar2) {
      uVar3 = uVar2 + 0x10 & 0xfffffffffffffff0;
    }
  }
  else {
    uVar3 = 0xffffffffffffffef;
  }
  __dest = operator_new(uVar3);
  if (param_4 != 0) {
    memcpy(__dest,__src,param_4);
  }
  if (param_6 != 0) {
    memcpy((void *)((long)__dest + param_4),param_7,param_6);
  }
  __n = param_3 - (param_5 + param_4);
  if (__n != 0) {
                    /* catch() { ... } // from try @ 004e8ffc with catch @ 004e8f40 */
    memcpy((void *)((long)__dest + param_6 + param_4),__src + param_5 + param_4,__n);
  }
  if (param_1 != 0x16) {
    operator_delete(__src);
  }
  lVar1 = param_6 + param_4 + __n;
  *(ulong *)this = uVar3 | 1;
  *(long *)(this + 8) = lVar1;
  *(void **)(this + 0x10) = __dest;
  *(undefined1 *)((long)__dest + lVar1) = 0;
  return;
}


// ==== 004ea9d4  __grow_by_and_replace  size=332

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__grow_by_and_replace(unsigned long, unsigned long, unsigned
   long, unsigned long, unsigned long, unsigned long, wchar_t const*) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__grow_by_and_replace
          (basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
           *this,ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5,ulong param_6
          ,wchar_t *param_7)

{
  long lVar1;
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s2;
  ulong uVar2;
  size_t __n;
  wchar_t *__s1;
  ulong uVar3;
  
  if (0x3fffffffffffffee - param_1 < param_2) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
                    /* try { // try from 004eaa0c to 005eaa17 has its CatchHandler @ 004eb25c */
                    /* try { // try from 004eaa18 to 005eaa63 has its CatchHandler @ 004e9604 */
  __s2 = this + 4;
  if (((byte)*this & 1) != 0) {
    __s2 = *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
             **)(this + 0x10);
  }
  if (param_1 < 0x1fffffffffffffe7) {
    uVar2 = param_2 + param_1;
    if (param_2 + param_1 <= param_1 * 2) {
      uVar2 = param_1 << 1;
    }
    uVar3 = 5;
    if (4 < uVar2) {
      uVar3 = uVar2 + 4 & 0xfffffffffffffffc;
    }
                    /* try { // try from 004eaa64 to 005eaa6b has its CatchHandler @ 004eb258 */
    if (uVar3 >> 0x3e != 0) {
                    /* try { // try from 004eaa6c to 005eaaaf has its CatchHandler @ 004e9604 */
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
  }
  else {
    uVar3 = 0x3fffffffffffffef;
  }
  __s1 = operator_new(uVar3 << 2);
  if (param_4 != 0) {
    wmemcpy(__s1,(wchar_t *)__s2,param_4);
  }
  if (param_6 != 0) {
    wmemcpy(__s1 + param_4,param_7,param_6);
  }
                    /* try { // try from 004eaab0 to 005eaabb has its CatchHandler @ 004eb250 */
  __n = param_3 - (param_5 + param_4);
  if (__n != 0) {
                    /* try { // try from 004eaabc to 005eab07 has its CatchHandler @ 004e9604 */
    wmemcpy(__s1 + param_4 + param_6,(wchar_t *)(__s2 + param_5 * 4 + param_4 * 4),__n);
  }
  if (param_1 != 4) {
    operator_delete(__s2);
  }
  lVar1 = param_6 + param_4 + __n;
  *(ulong *)this = uVar3 | 1;
  *(long *)(this + 8) = lVar1;
  *(wchar_t **)(this + 0x10) = __s1;
  __s1[lVar1] = L'\0';
                    /* try { // try from 004eab08 to 005eab0f has its CatchHandler @ 004eb24c */
                    /* try { // try from 004eab10 to 005eab53 has its CatchHandler @ 004e9604 */
  return;
}


// ==== 004fd6b4  __gxx_personality_v0  size=1268

undefined4 __gxx_personality_v0(int param_1,uint param_2,ulong param_3,long param_4,long param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  uint uVar5;
  undefined1 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  uint local_cc;
  byte *local_c0;
  ulong local_b0;
  byte *pbStack_a8;
  undefined1 *local_a0;
  long lStack_98;
  long local_90;
  undefined4 local_88;
  long local_78;
  byte *local_70;
  byte *local_68;
  
  if (param_1 != 1) {
    return 3;
  }
  if (param_4 == 0) {
    return 3;
  }
  if (param_5 == 0) {
    return 3;
  }
  param_3 = param_3 & 0xffffffffffffff00;
  if ((param_2 != 6) || (param_3 != 0x434c4e47432b2b00)) {
    local_90 = 0;
    pbStack_a8 = (byte *)0x0;
    local_b0 = 0;
    lStack_98 = 0;
    local_a0 = (undefined1 *)0x0;
    local_88 = 3;
    if ((param_2 & 1) == 0) {
      if ((param_2 >> 1 & 1) != 0) {
        if ((~param_2 & 0xc) != 0) goto LAB_004fd79c;
        local_88 = 2;
        goto LAB_004fd738;
      }
    }
    else if ((param_2 & 0xe) == 0) {
LAB_004fd79c:
      puVar6 = (undefined1 *)_Unwind_GetLanguageSpecificData(param_5);
      if (puVar6 == (undefined1 *)0x0) {
        return 8;
      }
      local_cc = (uint)((param_2 & 1) == 0);
      local_a0 = puVar6;
      lVar7 = _Unwind_GetIP(param_5);
      uVar8 = _Unwind_GetRegionStart(param_5);
                    /* try { // try from 004fd7d8 to 005fd80b has its CatchHandler @ 004fd7d8
                       catch(type#1 @ 00000000) { ... } // from try @ 004fd7d8 with catch @ 004fd7d8
                       catch(type#1 @ 00000000) { ... } // from try @ 004fd8e8 with catch @ 004fd7d8
                        */
      local_68 = puVar6 + 1;
      uVar9 = FUN_004fde10(&local_68,*puVar6);
      uVar18 = uVar8;
      if (uVar9 != 0) {
        uVar18 = uVar9;
      }
      pbVar19 = local_68 + 1;
      bVar1 = *local_68;
      if (bVar1 == 0xff) {
                    /* try { // try from 004fd830 to 005fd84f has its CatchHandler @ 004fd8d0 */
        local_c0 = (byte *)0x0;
      }
      else {
        uVar9 = 0;
        uVar16 = 0;
        pbVar20 = pbVar19;
        do {
                    /* try { // try from 004fd80c to 005fd823 has its CatchHandler @ 004fd8b8 */
          pbVar19 = pbVar20 + 1;
          bVar2 = *pbVar20;
          uVar10 = uVar9 & 0x3f;
          uVar9 = uVar9 + 7;
          uVar16 = ((ulong)bVar2 & 0x7f) << uVar10 | uVar16;
          pbVar20 = pbVar19;
        } while ((char)bVar2 < '\0');
                    /* try { // try from 004fd824 to 005fd82f has its CatchHandler @ 004fd8b4 */
        local_c0 = pbVar19 + uVar16;
      }
      uVar9 = 0;
      uVar16 = 0;
      uVar8 = lVar7 + ~uVar8;
      bVar2 = *pbVar19;
      pbVar19 = pbVar19 + 1;
      do {
        pbVar20 = pbVar19 + 1;
        bVar3 = *pbVar19;
                    /* try { // try from 004fd850 to 005fd87b has its CatchHandler @ 004fd8c0 */
        uVar10 = uVar9 & 0x3f;
        uVar9 = uVar9 + 7;
        uVar16 = ((ulong)bVar3 & 0x7f) << uVar10 | uVar16;
        pbVar19 = pbVar20;
      } while ((char)bVar3 < '\0');
      local_70 = pbVar20;
      local_68 = pbVar20;
      do {
        if (pbVar20 + (uVar16 & 0xffffffff) <= local_70) break;
        uVar10 = FUN_004fde10(&local_70,bVar2);
        lVar11 = FUN_004fde10(&local_70,bVar2);
                    /* try { // try from 004fd898 to 005fd89b has its CatchHandler @ 004fd8b0 */
        lVar7 = FUN_004fde10(&local_70,bVar2);
        uVar9 = 0;
        uVar17 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fd898 with catch @ 004fd8b0
                        */
        pbVar19 = local_70;
        do {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fd824 with catch @ 004fd8b4
                        */
          local_70 = pbVar19 + 1;
          bVar3 = *pbVar19;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fd80c with catch @ 004fd8b8
                        */
          uVar4 = uVar9 & 0x3f;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fd850 with catch @ 004fd8c0
                        */
          uVar9 = uVar9 + 7;
          uVar17 = ((ulong)bVar3 & 0x7f) << uVar4 | uVar17;
          pbVar19 = local_70;
        } while ((char)bVar3 < '\0');
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fd830 with catch @ 004fd8d0
                        */
        if ((uVar10 <= uVar8) && (uVar8 < lVar11 + uVar10)) {
          if (lVar7 == 0) {
            return 8;
          }
          lVar7 = lVar7 + uVar18;
          lStack_98 = lVar7;
          if (uVar17 == 0) goto LAB_004fdae8;
          local_cc = 0;
          pbVar20 = pbVar20 + uVar17 + (uVar16 & 0xffffffff) + -1;
          lVar11 = param_4 + 0x20;
          goto LAB_004fd934;
        }
                    /* try { // try from 004fd8e4 to 005fd8e7 has its CatchHandler @ 004fd8f0 */
                    /* try { // try from 004fd8e8 to 005fd8f3 has its CatchHandler @ 004fd7d8 */
      } while (uVar10 <= uVar8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fd8e4 with catch @ 004fd8f0
                        */
                    /* WARNING: Subroutine does not return */
      FUN_004fdde8(param_3 == 0x434c4e47432b2b00,param_4);
    }
    return 3;
  }
  local_b0 = (ulong)*(int *)(param_4 + -0x24);
  pbStack_a8 = *(byte **)(param_4 + -0x20);
  lStack_98 = *(long *)(param_4 + -0x10);
  local_a0 = *(undefined1 **)(param_4 + -0x18);
  local_90 = *(long *)(param_4 + -8);
  goto LAB_004fd738;
LAB_004fd934:
  uVar18 = 0;
  uVar8 = 0;
  pbVar19 = pbVar20;
  do {
    pbVar21 = pbVar19 + 1;
    bVar2 = *pbVar19;
    uVar9 = uVar18 & 0x3f;
    uVar18 = uVar18 + 7;
    uVar8 = ((ulong)bVar2 & 0x7f) << uVar9 | uVar8;
    pbVar19 = pbVar21;
  } while ((char)bVar2 < '\0');
  uVar9 = -1L << (uVar18 & 0x3f);
  if ((uVar18 < 0x40 & bVar2 >> 6) == 0) {
    uVar9 = 0;
  }
  uVar8 = uVar8 | uVar9;
  lVar13 = lVar11;
  if ((long)uVar8 < 1) {
    uVar5 = uVar8 == 0 | local_cc;
    if (((param_2 >> 3 & 1) == 0) && (uVar8 != 0)) {
      if (param_3 == 0x434c4e47432b2b00) {
        lVar14 = FUN_004fcb98(param_4);
        if (lVar14 == 0x434c4e47432b2b01) {
                    /* try { // try from 004fda3c to 005fda3f has its CatchHandler @ 004fda54 */
          lVar13 = *(long *)(param_4 + -0x58);
        }
        if ((lVar13 == 0) || (*(long *)(param_4 + -0x50) == 0)) goto LAB_004fdb98;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fda3c with catch @ 004fda54
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fd9cc with catch @ 004fda58
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fd9b4 with catch @ 004fda5c
                        */
        uVar18 = FUN_004fdf30(uVar8,local_c0,bVar1,*(long *)(param_4 + -0x50),lVar13,param_4);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fd9f8 with catch @ 004fda64
                        */
        goto joined_r0x004fda68;
      }
      goto LAB_004fdb14;
    }
  }
  else {
                    /* try { // try from 004fd984 to 005fd9b3 has its CatchHandler @ 004fd984
                       catch(type#1 @ 00000000) { ... } // from try @ 004fd984 with catch @ 004fd984
                       catch(type#1 @ 00000000) { ... } // from try @ 004fda8c with catch @ 004fd984
                        */
    plVar12 = (long *)FUN_004fdff8(uVar8,local_c0,bVar1,param_3 == 0x434c4e47432b2b00,param_4);
    if (plVar12 == (long *)0x0) {
LAB_004fdb14:
      local_b0 = uVar8;
      pbStack_a8 = pbVar20;
      lVar15 = FUN_004fcb98(param_4);
                    /* try { // try from 004fdb28 to 005fdb53 has its CatchHandler @ 004fdb28
                       catch(type#1 @ 00000000) { ... } // from try @ 004fdb28 with catch @ 004fdb28
                       catch(type#1 @ 00000000) { ... } // from try @ 004fdc18 with catch @ 004fdb28
                        */
      uVar9 = local_b0;
      pbVar19 = pbStack_a8;
      lVar14 = lVar11;
      if (lVar15 == 0x434c4e47432b2b01) {
        lVar13 = *(long *)(param_4 + -0x58);
        lVar14 = lVar13;
      }
      goto LAB_004fdb68;
    }
    uVar5 = local_cc;
    if (param_3 == 0x434c4e47432b2b00) {
      lVar13 = FUN_004fcb98(param_4);
                    /* try { // try from 004fd9b4 to 005fd9cb has its CatchHandler @ 004fda5c */
      local_78 = lVar11;
      if (lVar13 == 0x434c4e47432b2b01) {
        local_78 = *(long *)(param_4 + -0x58);
      }
                    /* try { // try from 004fd9cc to 005fd9d7 has its CatchHandler @ 004fda58 */
                    /* try { // try from 004fd9d8 to 005fd9f7 has its CatchHandler @ 004fda74 */
      if ((local_78 == 0) || (*(long *)(param_4 + -0x50) == 0)) {
LAB_004fdb98:
        __cxa_begin_catch(param_4);
                    /* WARNING: Subroutine does not return */
        FUN_004fd4e4(*(undefined8 *)(param_4 + -0x38));
      }
      uVar18 = (**(code **)(*plVar12 + 0x20))(plVar12,*(long *)(param_4 + -0x50),&local_78);
      lVar13 = local_78;
joined_r0x004fda68:
      uVar5 = local_cc;
      uVar9 = uVar8;
      pbVar19 = pbVar20;
      lVar14 = lVar13;
      if ((uVar18 & 1) != 0) goto LAB_004fdb68;
    }
  }
  local_cc = uVar5;
  uVar18 = 0;
  uVar8 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fd9d8 with catch @ 004fda74
                        */
  pbVar19 = pbVar21;
  do {
    bVar2 = *pbVar19;
    uVar9 = uVar18 & 0x3f;
    uVar18 = uVar18 + 7;
                    /* try { // try from 004fda88 to 005fda8b has its CatchHandler @ 004fda94 */
    uVar8 = ((ulong)bVar2 & 0x7f) << uVar9 | uVar8;
                    /* try { // try from 004fda8c to 005fda97 has its CatchHandler @ 004fd984 */
    pbVar19 = pbVar19 + 1;
  } while ((char)bVar2 < '\0');
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fda88 with catch @ 004fda94
                        */
  uVar9 = -1L << (uVar18 & 0x3f);
  if ((uVar18 < 0x40 & bVar2 >> 6) == 0) {
    uVar9 = 0;
  }
  if ((uVar8 | uVar9) == 0) goto LAB_004fdadc;
  pbVar20 = pbVar21 + (uVar8 | uVar9);
  goto LAB_004fd934;
LAB_004fdadc:
  local_cc = local_cc & (param_2 & 2) >> 1;
LAB_004fdae8:
  if (local_cc == 0) {
    return 8;
  }
  uVar8 = 0;
  pbVar20 = (byte *)0x0;
  lVar13 = 0;
  uVar9 = local_b0;
  pbVar19 = pbStack_a8;
  lVar14 = local_90;
LAB_004fdb68:
  local_90 = lVar14;
  pbStack_a8 = pbVar19;
  local_b0 = uVar9;
  local_88 = 6;
  if ((param_2 & 1) != 0) {
                    /* try { // try from 004fdb6c to 005fdb77 has its CatchHandler @ 004fdbf4 */
    if (param_3 != 0x434c4e47432b2b00) {
      return 6;
    }
                    /* try { // try from 004fdb78 to 005fdb97 has its CatchHandler @ 004fdc00 */
    *(int *)(param_4 + -0x24) = (int)uVar8;
    *(byte **)(param_4 + -0x20) = pbVar20;
    *(undefined1 **)(param_4 + -0x18) = puVar6;
    *(long *)(param_4 + -0x10) = lVar7;
    *(long *)(param_4 + -8) = lVar13;
    return 6;
  }
LAB_004fd738:
  FUN_004fdba8(param_4,param_5,&local_b0);
  return 7;
}


// ==== 004f05ec  __hash_len_0_to_16  size=248

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_0_to_16(char const*, unsigned
   long) */

ulong std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16
                (char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  if (8 < param_2) {
    uVar1 = *(ulong *)(param_1 + (param_2 - 8)) + param_2;
    uVar2 = uVar1 >> (param_2 & 0x3f) | uVar1 << 0x40 - (param_2 & 0x3f);
    uVar1 = (uVar2 ^ *(ulong *)param_1) * -0x622015f714c7d297;
    uVar1 = (uVar1 ^ uVar2 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297 ^ *(ulong *)(param_1 + (param_2 - 8));
  }
  if (3 < param_2) {
    uVar1 = ((uint)(*(int *)param_1 << 3) + param_2 ^ (ulong)*(uint *)(param_1 + (param_2 - 4))) *
            -0x622015f714c7d297;
    uVar1 = (uVar1 ^ *(uint *)(param_1 + (param_2 - 4)) ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
  }
  uVar1 = 0x9ae16a3b2f90404f;
  if (param_2 != 0) {
                    /* try { // try from 004f06d4 to 005f0723 has its CatchHandler @ 004f06d4
                       catch() { ... } // from try @ 004f06d4 with catch @ 004f06d4
                       catch() { ... } // from try @ 004f0764 with catch @ 004f06d4 */
    uVar1 = (param_2 + (ulong)(byte)param_1[param_2 - 1] * 4) * -0x36b62838af619aa9 ^
            (ulong)CONCAT11(param_1[param_2 >> 1],*param_1) * -0x651e95c4d06fbfb1;
    uVar1 = (uVar1 ^ uVar1 >> 0x2f) * -0x651e95c4d06fbfb1;
  }
  return uVar1;
}


// ==== 004f0850  __hash_len_16  size=48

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


// ==== 004f06e4  __hash_len_17_to_32  size=172

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_17_to_32(char const*,
   unsigned long) */

long std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32
               (char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar1 = *(long *)(param_1 + (param_2 - 8)) * -0x651e95c4d06fbfb1;
                    /* try { // try from 004f0724 to 005f0763 has its CatchHandler @ 004f0778 */
  uVar2 = *(long *)param_1 * -0x4b6d499041670d8d - *(ulong *)(param_1 + 8);
  uVar3 = *(ulong *)(param_1 + 8) ^ 0xc949d7c7509e6557;
  uVar3 = *(long *)param_1 * -0x4b6d499041670d8d + param_2 + (uVar3 >> 0x14 | uVar3 << 0x2c) +
          *(long *)(param_1 + (param_2 - 8)) * 0x651e95c4d06fbfb1;
                    /* try { // try from 004f0764 to 005f0793 has its CatchHandler @ 004f06d4 */
  uVar1 = (uVar3 ^ (uVar1 >> 0x1e | uVar1 << 0x22) + (uVar2 >> 0x2b | uVar2 * 0x200000) +
                   *(long *)(param_1 + (param_2 - 0x10)) * -0x3c5a37a36834ced9) *
          -0x622015f714c7d297;
                    /* catch() { ... } // from try @ 004f0724 with catch @ 004f0778 */
  uVar1 = (uVar1 ^ uVar3 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
  return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
}


// ==== 004f0790  __hash_len_33_to_64  size=192

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_33_to_64(char const*,
   unsigned long) */

long std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64
               (char *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar9 = *(long *)param_1 + (*(long *)(param_1 + (param_2 - 0x10)) + param_2) * -0x3c5a37a36834ced9
  ;
  lVar7 = *(long *)(param_1 + 0x18);
  uVar8 = uVar9 + *(long *)(param_1 + 8);
  uVar1 = *(long *)(param_1 + (param_2 - 0x20)) + *(long *)(param_1 + 0x10);
  uVar2 = uVar8 + *(long *)(param_1 + 0x10);
  uVar3 = *(long *)(param_1 + (param_2 - 0x18)) + uVar1;
  uVar4 = *(long *)(param_1 + (param_2 - 8)) + lVar7 + uVar1;
  uVar5 = uVar3 + *(long *)(param_1 + (param_2 - 0x10));
  lVar6 = (uVar8 >> 7 | uVar8 << 0x39) + (uVar9 >> 0x25 | uVar9 * 0x8000000) +
          (uVar9 + lVar7 >> 0x34 | (uVar9 + lVar7) * 0x1000) + (uVar2 >> 0x1f | uVar2 << 0x21);
  uVar8 = (uVar5 + *(long *)(param_1 + (param_2 - 8)) + lVar7 + lVar6) * -0x3c5a37a36834ced9 +
          (uVar2 + lVar7 + (uVar1 >> 0x25 | uVar1 * 0x8000000) + (uVar3 >> 7 | uVar3 << 0x39) +
           (uVar4 >> 0x34 | uVar4 * 0x1000) + (uVar5 >> 0x1f | uVar5 << 0x21)) * -0x651e95c4d06fbfb1
  ;
  uVar8 = lVar6 + (uVar8 ^ uVar8 >> 0x2f) * -0x3c5a37a36834ced9;
  return (uVar8 ^ uVar8 >> 0x2f) * -0x651e95c4d06fbfb1;
}


// ==== 00440d68  __hash_table  size=116

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,
   std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::hash<dumpsys_log::enum_wrapper_::ServiceImpl>,
   std::__ndk1::equal_to<dumpsys_log::enum_wrapper_::ServiceImpl>, true>,
   std::__ndk1::__unordered_map_equal<dumpsys_log::enum_wrapper_::ServiceImpl,
   std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::equal_to<dumpsys_log::enum_wrapper_::ServiceImpl>,
   std::__ndk1::hash<dumpsys_log::enum_wrapper_::ServiceImpl>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > > >
   >::__hash_table(std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,
   std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::hash<dumpsys_log::enum_wrapper_::ServiceImpl>,
   std::__ndk1::equal_to<dumpsys_log::enum_wrapper_::ServiceImpl>, true>,
   std::__ndk1::__unordered_map_equal<dumpsys_log::enum_wrapper_::ServiceImpl,
   std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > >,
   std::__ndk1::equal_to<dumpsys_log::enum_wrapper_::ServiceImpl>,
   std::__ndk1::hash<dumpsys_log::enum_wrapper_::ServiceImpl>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,
   perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > > > > > >&&) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent...::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
::__hash_table(__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
               *this,__hash_table *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar2 = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)this = uVar2;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  lVar3 = *(long *)(param_1 + 0x10);
  *(long *)(this + 0x10) = lVar3;
  lVar5 = *(long *)(param_1 + 0x18);
  *(long *)(this + 0x18) = lVar5;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  if (lVar5 != 0) {
    uVar6 = *(ulong *)(this + 8);
    uVar4 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar4 = uVar6 - 1 & uVar4;
    }
    else if (uVar6 <= uVar4) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar4 / uVar6;
      }
      uVar4 = uVar4 - uVar1 * uVar6;
    }
    *(__hash_table<std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>,std::__ndk1::__unordered_map_hasher<dumpsys_log::enum_wrapper_::ServiceImpl,std::__ndk1::__hash_value_type<dumpsys_log::enum_wrapper_::ServiceImpl,perception::RingBuffer<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent___::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>>>>>
      **)(*(long *)this + uVar4 * 8) = this + 0x10;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}


// ==== 00453674  __hash_table  size=116

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>,
   std::__ndk1::__unordered_map_hasher<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, true>, std::__ndk1::__unordered_map_equal<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicKeyEqual,
   folly::detail::DynamicHasher, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic> >
   >::__hash_table(std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,
   folly::dynamic>, std::__ndk1::__unordered_map_hasher<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicHasher,
   folly::detail::DynamicKeyEqual, true>, std::__ndk1::__unordered_map_equal<folly::dynamic,
   std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic>, folly::detail::DynamicKeyEqual,
   folly::detail::DynamicHasher, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic, folly::dynamic> > >&&) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
::__hash_table(__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
               *this,__hash_table *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar2 = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)this = uVar2;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = 0;
  lVar3 = *(long *)(param_1 + 0x10);
  *(long *)(this + 0x10) = lVar3;
  lVar5 = *(long *)(param_1 + 0x18);
  *(long *)(this + 0x18) = lVar5;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  if (lVar5 != 0) {
    uVar6 = *(ulong *)(this + 8);
    uVar4 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar4 = uVar6 - 1 & uVar4;
    }
    else if (uVar6 <= uVar4) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar4 / uVar6;
      }
      uVar4 = uVar4 - uVar1 * uVar6;
    }
    *(__hash_table<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,std::__ndk1::__unordered_map_hasher<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicHasher,folly::detail::DynamicKeyEqual,true>,std::__ndk1::__unordered_map_equal<folly::dynamic,std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>,folly::detail::DynamicKeyEqual,folly::detail::DynamicHasher,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<folly::dynamic,folly::dynamic>>>
      **)(*(long *)this + uVar4 * 8) = this + 0x10;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}

// ==== 004cf114  __identify_padding  size=108

/* std::__ndk1::__num_put_base::__identify_padding(char*, char*, std::__ndk1::ios_base const&) */

char * std::__ndk1::__num_put_base::__identify_padding
                 (char *param_1,char *param_2,ios_base *param_3)

{
  char cVar1;
  
  if ((*(uint *)(param_3 + 8) & 0xb0) == 0x20) {
    return param_2;
  }
                    /* try { // try from 004cf12c to 005cf197 has its CatchHandler @ 004cf1d0 */
  if ((*(uint *)(param_3 + 8) & 0xb0) == 0x10) {
    cVar1 = *param_1;
    if ((cVar1 == '-') || (cVar1 == '+')) {
      return param_1 + 1;
    }
    if ((1 < (long)param_2 - (long)param_1) &&
       ((cVar1 == '0' && ((byte)(param_1[1] | 0x20U) == 0x78)))) {
      param_1 = param_1 + 2;
    }
  }
  return param_1;
}


// ==== 004dbbcc  __init  size=40

/* std::__ndk1::locale::id::__init() */

void __thiscall std::__ndk1::locale::id::__init(id *this)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004db14c with catch @ 004dbbe0 */
  iVar1 = FUN_00506140(1,&__next_id);
  *(int *)(this + 8) = iVar1 + 1;
  return;
}


// ==== 004e0fa0  __init  size=284

/* std::__ndk1::numpunct_byname<char>::__init(char const*) */

void __thiscall
std::__ndk1::numpunct_byname<char>::__init(numpunct_byname<char> *this,char *param_1)

{
  int iVar1;
  __locale_t __dataset;
  lconv *plVar2;
  ulong *puVar3;
  undefined8 uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_58 [16];
  void *local_48;
  __locale_t local_40;
  ulong uStack_38;
  void *local_30;
  __locale_t local_28;
  
  iVar1 = strcmp(param_1,"C");
  if (iVar1 != 0) {
    __dataset = newlocale(0x1fbf,param_1,(__locale_t)0x0);
    local_28 = __dataset;
    if (__dataset == (__locale_t)0x0) {
      FUN_002ca5f0(local_58,param_1);
      puVar3 = (ulong *)basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::insert(local_58,0,
                                 "numpunct_byname<char>::numpunct_byname failed to construct for ");
      local_30 = (void *)puVar3[2];
      uStack_38 = puVar3[1];
      local_40 = (__locale_t)*puVar3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      uVar4 = FUN_004dbcc8(&local_40);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e10ac with catch @ 004e1088
                        */
      if (((ulong)local_40 & 1) != 0) {
        operator_delete(local_30);
      }
      if (((byte)local_58[0] & 1) != 0) {
                    /* try { // try from 004e10a4 to 005e10ab has its CatchHandler @ 004e10d0 */
        operator_delete(local_48);
                    /* try { // try from 004e10ac to 005e10d3 has its CatchHandler @ 004e1088 */
      }
      FUN_004e1208(&local_28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004e10a4 with catch @ 004e10d0
                        */
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar4);
    }
    local_40 = uselocale(__dataset);
    plVar2 = localeconv();
    FUN_004e6770(&local_40);
    FUN_004e1154(this + 0x10,plVar2->decimal_point,__dataset);
    FUN_004e1154(this + 0x11,plVar2->thousands_sep,__dataset);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x18),plVar2->grouping);
    FUN_004e1208(&local_28);
  }
  return;
}


// ==== 004e127c  __init  size=284

/* std::__ndk1::numpunct_byname<wchar_t>::__init(char const*) */

void __thiscall
std::__ndk1::numpunct_byname<wchar_t>::__init(numpunct_byname<wchar_t> *this,char *param_1)

{
  int iVar1;
  __locale_t __dataset;
  lconv *plVar2;
  ulong *puVar3;
  undefined8 uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_58 [16];
  void *local_48;
  __locale_t local_40;
  ulong uStack_38;
  void *local_30;
  __locale_t local_28;
  
  iVar1 = strcmp(param_1,"C");
  if (iVar1 != 0) {
    __dataset = newlocale(0x1fbf,param_1,(__locale_t)0x0);
    local_28 = __dataset;
    if (__dataset == (__locale_t)0x0) {
      FUN_002ca5f0(local_58,param_1);
      puVar3 = (ulong *)basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::insert(local_58,0,
                                 "numpunct_byname<wchar_t>::numpunct_byname failed to construct for "
                                );
      local_30 = (void *)puVar3[2];
      uStack_38 = puVar3[1];
      local_40 = (__locale_t)*puVar3;
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = 0;
      uVar4 = FUN_004dbcc8(&local_40);
      if (((ulong)local_40 & 1) != 0) {
        operator_delete(local_30);
      }
      if (((byte)local_58[0] & 1) != 0) {
        operator_delete(local_48);
      }
      FUN_004e1208(&local_28);
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar4);
    }
    local_40 = uselocale(__dataset);
    plVar2 = localeconv();
    FUN_004e6770(&local_40);
    FUN_004e1434(this + 0x10,plVar2->decimal_point,__dataset);
    FUN_004e1434(this + 0x14,plVar2->thousands_sep,__dataset);
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
              ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (this + 0x18),plVar2->grouping);
    FUN_004e1208(&local_28);
  }
  return;
}


// ==== 004e9050  __init  size=136

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__init(char const*, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__init
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2,ulong param_3)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  ulong uVar1;
  
                    /* catch() { ... } // from try @ 004e90ec with catch @ 004e9054 */
  if (param_3 < 0xfffffffffffffff0) {
    if (param_3 < 0x17) {
      __dest = this + 1;
      *this = SUB41((int)param_2 << 1,0);
    }
    else {
      uVar1 = param_3 + 0x10 & 0xfffffffffffffff0;
      __dest = operator_new(uVar1);
      *(ulong *)(this + 8) = param_2;
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (this + 0x10) = __dest;
      *(ulong *)this = uVar1 | 1;
    }
    if (param_2 != 0) {
      memcpy(__dest,param_1,param_2);
    }
    __dest[param_2] =
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
                    /* try { // try from 004e90c4 to 005e90cb has its CatchHandler @ 004e912c */
                    /* try { // try from 004e90cc to 005e90eb has its CatchHandler @ 004e9110 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_length_error();
}


// ==== 004e951c  __init  size=132

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__init(char const*, unsigned long) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__init
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          char *param_1,ulong param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__dest;
  ulong uVar1;
  
                    /* catch() { ... } // from try @ 004e94e4 with catch @ 004e9528 */
  if (0xffffffffffffffef < param_2) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (param_2 < 0x17) {
                    /* catch() { ... } // from try @ 004e94dc with catch @ 004e9544 */
    __dest = this + 1;
    *this = SUB41((int)param_2 << 1,0);
    if (param_2 == 0) goto LAB_004e9584;
  }
  else {
    uVar1 = param_2 + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar1);
    *(ulong *)(this + 8) = param_2;
    *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,param_2);
LAB_004e9584:
  __dest[param_2] =
       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0;
  return;
}


// ==== 004e9d24  __init  size=132

/* std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char>
   >::__init(unsigned long, char) */

void __thiscall
std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::__init
          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this,
          ulong param_1,char param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *__s;
  ulong uVar1;
  
  if (0xffffffffffffffef < param_1) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
                    /* try { // try from 004e9d3c to 005e9d47 has its CatchHandler @ 004eb34c */
                    /* try { // try from 004e9d48 to 005e9d93 has its CatchHandler @ 004e9604 */
  if (param_1 < 0x17) {
    __s = this + 1;
    *this = SUB41((int)param_1 << 1,0);
    if (param_1 == 0) goto LAB_004e9d8c;
  }
  else {
    uVar1 = param_1 + 0x10 & 0xfffffffffffffff0;
    __s = operator_new(uVar1);
    *(ulong *)(this + 8) = param_1;
    *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
     (this + 0x10) = __s;
    *(ulong *)this = uVar1 | 1;
  }
  memset(__s,(uint)(byte)param_2,param_1);
LAB_004e9d8c:
  __s[param_1] = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x0
  ;
                    /* try { // try from 004e9d94 to 005e9d9b has its CatchHandler @ 004eb348 */
                    /* try { // try from 004e9d9c to 005e9ddf has its CatchHandler @ 004e9604 */
  return;
}


// ==== 004eabf8  __init  size=140

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__init(wchar_t const*, unsigned long, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__init(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,wchar_t *param_1,ulong param_2,ulong param_3)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  ulong uVar1;
  
                    /* try { // try from 004eabf8 to 005eac03 has its CatchHandler @ 004eb238 */
                    /* try { // try from 004eac04 to 005eac4f has its CatchHandler @ 004e9604 */
  if (param_3 < 0x3ffffffffffffff0) {
    if (param_3 < 5) {
      __s1 = this + 4;
      *this = SUB41((int)param_2 << 1,0);
    }
    else {
      uVar1 = param_3 + 4 & 0xfffffffffffffffc;
      __s1 = operator_new(uVar1 << 2);
      *(ulong *)(this + 8) = param_2;
      *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
       (this + 0x10) = __s1;
      *(ulong *)this = uVar1 | 1;
                    /* try { // try from 004eac50 to 005eac57 has its CatchHandler @ 004eb234 */
    }
    if (param_2 != 0) {
                    /* try { // try from 004eac58 to 005eac9b has its CatchHandler @ 004e9604 */
      wmemcpy((wchar_t *)__s1,param_1,param_2);
    }
    *(undefined4 *)(__s1 + param_2 * 4) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __basic_string_common<true>::__throw_length_error();
}


// ==== 004eb11c  __init  size=136

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__init(wchar_t const*, unsigned long) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__init(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,wchar_t *param_1,ulong param_2)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s1;
  ulong uVar1;
  
  if (0x3fffffffffffffef < param_2) {
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (param_2 < 5) {
    __s1 = this + 4;
    *this = SUB41((int)param_2 << 1,0);
    if (param_2 == 0) goto LAB_004eb188;
  }
  else {
    uVar1 = param_2 + 4 & 0xfffffffffffffffc;
    __s1 = operator_new(uVar1 << 2);
    *(ulong *)(this + 8) = param_2;
    *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
     (this + 0x10) = __s1;
    *(ulong *)this = uVar1 | 1;
  }
  wmemcpy((wchar_t *)__s1,param_1,param_2);
LAB_004eb188:
  *(undefined4 *)(__s1 + param_2 * 4) = 0;
  return;
}


// ==== 004eb9b8  __init  size=136

/* std::__ndk1::basic_string<wchar_t, std::__ndk1::char_traits<wchar_t>,
   std::__ndk1::allocator<wchar_t> >::__init(unsigned long, wchar_t) */

void __thiscall
std::__ndk1::basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
::__init(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>>
         *this,ulong param_1,wchar_t param_2)

{
  basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> *__s;
  ulong uVar1;
  
                    /* catch() { ... } // from try @ 004ebaf8 with catch @ 004eb9d0 */
  if (0x3fffffffffffffef < param_1) {
                    /* try { // try from 004eba38 to 005ebaf7 has its CatchHandler @ 004ebb48 */
                    /* WARNING: Subroutine does not return */
    __basic_string_common<true>::__throw_length_error();
  }
  if (param_1 < 5) {
    __s = this + 4;
    *this = SUB41((int)param_1 << 1,0);
    if (param_1 == 0) goto LAB_004eba24;
  }
  else {
    uVar1 = param_1 + 4 & 0xfffffffffffffffc;
    __s = operator_new(uVar1 << 2);
    *(ulong *)(this + 8) = param_1;
    *(basic_string<wchar_t,std::__ndk1::char_traits<wchar_t>,std::__ndk1::allocator<wchar_t>> **)
     (this + 0x10) = __s;
    *(ulong *)this = uVar1 | 1;
  }
  wmemset((wchar_t *)__s,param_2,param_1);
LAB_004eba24:
  *(undefined4 *)(__s + param_1 * 4) = 0;
  return;
}


// ==== 004eeeb8  __init  size=192

/* std::__ndk1::system_error::__init(std::__ndk1::error_code const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
std::__ndk1::system_error::__init
          (undefined8 *param_1_00,system_error *this,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_1)

{
  ulong uVar1;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  byte local_38 [8];
  ulong local_30;
  char *local_28;
  
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    uVar1 = (ulong)((byte)*param_1 >> 1);
    if (((byte)*param_1 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 8);
    }
    if (uVar1 != 0) {
      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                (param_1,": ");
      iVar2 = *(int *)this;
    }
    (**(code **)(**(long **)(this + 8) + 0x30))(local_38,*(long **)(this + 8),iVar2);
    uVar1 = (ulong)(local_38[0] >> 1);
    pcVar3 = (char *)((ulong)local_38 | 1);
    if ((local_38[0] & 1) != 0) {
      uVar1 = local_30;
      pcVar3 = local_28;
    }
    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
              (param_1,pcVar3,uVar1);
    if ((local_38[0] & 1) != 0) {
      operator_delete(local_28);
    }
  }
  uVar6 = *(undefined8 *)(param_1 + 8);
  uVar5 = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  param_1_00[1] = uVar6;
  *param_1_00 = uVar5;
  param_1_00[2] = uVar4;
  return;
}


// ==== 004642d4  __insert_node_at  size=84

/* std::__ndk1::__tree<std::__ndk1::__value_type<void const*,
   std::__ndk1::__list_iterator<folly::AtForkList::Task, void*> >,
   std::__ndk1::__map_value_compare<void const*, std::__ndk1::__value_type<void const*,
   std::__ndk1::__list_iterator<folly::AtForkList::Task, void*> >, std::__ndk1::less<void const*>,
   true>, std::__ndk1::allocator<std::__ndk1::__value_type<void const*,
   std::__ndk1::__list_iterator<folly::AtForkList::Task, void*> > >
   >::__insert_node_at(std::__ndk1::__tree_end_node<std::__ndk1::__tree_node_base<void*>*>*,
   std::__ndk1::__tree_node_base<void*>*&, std::__ndk1::__tree_node_base<void*>*) */

void __thiscall
std::__ndk1::
__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
::__insert_node_at(__tree<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::__map_value_compare<void_const*,std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>,std::__ndk1::less<void_const*>,true>,std::__ndk1::allocator<std::__ndk1::__value_type<void_const*,std::__ndk1::__list_iterator<folly::AtForkList::Task,void*>>>>
                   *this,__tree_end_node *param_1,__tree_node_base **param_2,
                  __tree_node_base *param_3)

{
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(__tree_end_node **)(param_3 + 0x10) = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
                    /* try { // try from 00464300 to 0056434f has its CatchHandler @ 004641e8 */
    param_3 = *param_2;
  }
  FUN_002d448c(*(undefined8 *)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 00450b10  __insertion_sort_3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  size=376

/* void std::__ndk1::__insertion_sort_3<std::__ndk1::__less<std::__ndk1::tuple<unsigned long,
   unsigned long, unsigned long>, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>
   >&, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*>(std::__ndk1::tuple<unsigned
   long, unsigned long, unsigned long>*, std::__ndk1::tuple<unsigned long, unsigned long, unsigned
   long>*, std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&) */

void std::__ndk1::
     __insertion_sort_3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
               (tuple *param_1,tuple *param_2,__less *param_3)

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
            (param_1,param_1 + 0x18,param_1 + 0x30,param_3);
  if (param_1 + 0x48 != param_2) {
    lVar2 = 0;
    puVar9 = (ulong *)(param_1 + 0x48);
    puVar6 = (ulong *)(param_1 + 0x30);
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
                    /* try { // try from 00450b84 to 00550b9b has its CatchHandler @ 004517ec */
        puVar3[2] = *puVar9;
        lVar10 = lVar2;
        if (puVar6 != (ulong *)param_1) {
          do {
            uVar12 = *(ulong *)(param_1 + lVar10 + 0x18);
                    /* try { // try from 00450b9c to 00550c37 has its CatchHandler @ 0044e1c0 */
            if (uVar4 < uVar12) {
              uVar1 = *(ulong *)(param_1 + lVar10 + 0x20);
            }
            else {
              if (uVar12 < uVar4) goto LAB_00450c10;
              uVar1 = *(ulong *)(param_1 + lVar10 + 0x20);
              if (uVar1 <= uVar5) {
                if (uVar1 < uVar5) goto LAB_00450c10;
                if (*(ulong *)(param_1 + lVar10 + 0x28) <= uVar7) {
                  puVar9 = (ulong *)(param_1 + lVar10 + 0x40);
                  puVar8 = (ulong *)(param_1 + lVar10 + 0x38);
                  puVar6 = (ulong *)(param_1 + lVar10 + 0x30);
                  goto LAB_00450c10;
                }
              }
            }
            *(ulong *)(param_1 + lVar10 + 0x30) = uVar12;
            lVar11 = lVar10 + -0x18;
            puVar8 = puVar6 + -2;
            puVar9 = puVar6 + -1;
            puVar6 = puVar6 + -3;
            *(ulong *)(param_1 + lVar10 + 0x38) = uVar1;
            *(undefined8 *)(param_1 + lVar10 + 0x40) = *(undefined8 *)(param_1 + lVar10 + 0x28);
            lVar10 = lVar11;
          } while (lVar11 != -0x30);
          puVar9 = (ulong *)(param_1 + 0x10);
          puVar6 = (ulong *)param_1;
        }
LAB_00450c10:
        *puVar6 = uVar4;
        *puVar8 = uVar5;
        *puVar9 = uVar7;
      }
      else if (uVar4 <= uVar7) {
        uVar5 = puVar3[1];
                    /* try { // try from 00450c50 to 00550ce3 has its CatchHandler @ 0044e1c0 */
        if ((uVar5 < puVar6[1]) || ((uVar5 <= puVar6[1] && (puVar3[2] < puVar6[2]))))
        goto LAB_00450b68;
      }
      lVar2 = lVar2 + 0x18;
      puVar9 = puVar3 + 3;
      puVar6 = puVar3;
    } while (puVar3 + 3 != (ulong *)param_2);
  }
  return;
}


// ==== 004b6104  __insertion_sort_incomplete<std::__ndk1::__less<char,char>&,char*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<char, char>&, char*>(char*,
   char*, std::__ndk1::__less<char, char>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<char,char>&,char*>
               (char *param_1,char *param_2,__less *param_3)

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
    if ((byte)param_2[-1] < bVar1) {
      *param_1 = param_2[-1];
      param_2[-1] = bVar1;
      return true;
    }
    break;
  case 3:
    FUN_004b5e90(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_004b5f20(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_004b5fb0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b5e90(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 != param_2) {
      lVar3 = 0;
      iVar4 = 0;
      pbVar7 = (byte *)(param_1 + 3);
      pbVar9 = (byte *)(param_1 + 2);
      do {
        pbVar5 = pbVar7;
        bVar1 = *pbVar5;
        bVar6 = *pbVar9;
        lVar2 = lVar3;
        if (bVar1 < bVar6) {
          do {
            lVar8 = lVar2;
            param_1[lVar8 + 3] = bVar6;
            pbVar7 = (byte *)param_1;
            if (lVar8 == -2) goto LAB_004b61d8;
            bVar6 = param_1[lVar8 + 1];
            lVar2 = lVar8 + -1;
          } while (bVar1 < bVar6);
          pbVar7 = (byte *)(param_1 + lVar8 + 2);
LAB_004b61d8:
          iVar4 = iVar4 + 1;
          *pbVar7 = bVar1;
          if (iVar4 == 8) {
            return pbVar5 + 1 == (byte *)param_2;
          }
        }
        lVar3 = lVar3 + 1;
        pbVar7 = pbVar5 + 1;
        pbVar9 = pbVar5;
      } while (pbVar5 + 1 != (byte *)param_2);
    }
  }
  return true;
}


// ==== 004bb1fc  __insertion_sort_incomplete<std::__ndk1::__less<double,double>&,double*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<double, double>&,
   double*>(double*, double*, std::__ndk1::__less<double, double>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<double,double>&,double*>
               (double *param_1,double *param_2,__less *param_3)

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
  
                    /* try { // try from 004bb1fc to 005bb207 has its CatchHandler @ 004bb2cc */
                    /* try { // try from 004bb208 to 005bb22f has its CatchHandler @ 004bb168 */
                    /* try { // try from 004bb230 to 005bb237 has its CatchHandler @ 004bb2c8 */
                    /* try { // try from 004bb238 to 005bb257 has its CatchHandler @ 004bb168 */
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
                    /* try { // try from 004bb258 to 005bb25f has its CatchHandler @ 004bb2c8 */
    }
    break;
  case 3:
    FUN_004baf8c(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_004bb01c(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
                    /* try { // try from 004bb31c to 005bb407 has its CatchHandler @ 004bb31c
                       catch() { ... } // from try @ 004bb31c with catch @ 004bb31c
                       catch() { ... } // from try @ 004bb420 with catch @ 004bb31c */
    FUN_004bb0ac(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
                    /* try { // try from 004bb260 to 005bb27f has its CatchHandler @ 004bb168 */
    FUN_004baf8c(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 != param_2) {
                    /* try { // try from 004bb280 to 005bb28b has its CatchHandler @ 004bb2c8 */
      iVar2 = 0;
      lVar3 = 0x18;
      pdVar6 = param_1 + 3;
      pdVar7 = param_1 + 2;
      do {
        pdVar4 = pdVar6;
                    /* try { // try from 004bb28c to 005bb2cf has its CatchHandler @ 004bb168 */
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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004bb230 with catch @ 004bb2c8
                       catch(type#1 @ 00000000) { ... } // from try @ 004bb258 with catch @ 004bb2c8
                       catch(type#1 @ 00000000) { ... } // from try @ 004bb280 with catch @ 004bb2c8
                        */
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


// ==== 004baae8  __insertion_sort_incomplete<std::__ndk1::__less<float,float>&,float*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<float, float>&, float*>(float*,
   float*, std::__ndk1::__less<float, float>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<float,float>&,float*>
               (float *param_1,float *param_2,__less *param_3)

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
    FUN_004ba878(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
                    /* try { // try from 004bac14 to 005bac7f has its CatchHandler @ 004baae0 */
    FUN_004ba908(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
                    /* try { // try from 004babfc to 005bac13 has its CatchHandler @ 004bac54 */
    FUN_004ba998(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004ba878(param_1,param_1 + 1,param_1 + 2,param_3);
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
                    /* try { // try from 004baba8 to 005babbf has its CatchHandler @ 004bac64 */
            lVar5 = lVar1;
          } while (fVar8 < fVar9);
          pfVar6 = (float *)((long)param_1 + lVar1);
LAB_004babbc:
          iVar2 = iVar2 + 1;
                    /* try { // try from 004babc0 to 005babfb has its CatchHandler @ 004baae0 */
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


// ==== 004b8800  __insertion_sort_incomplete<std::__ndk1::__less<int,int>&,int*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<int, int>&, int*>(int*, int*,
   std::__ndk1::__less<int, int>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<int,int>&,int*>
               (int *param_1,int *param_2,__less *param_3)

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
  
                    /* try { // try from 004b8828 to 005b8843 has its CatchHandler @ 004b8a60 */
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    iVar3 = *param_1;
                    /* try { // try from 004b884c to 005b887f has its CatchHandler @ 004b8a5c */
    if (param_2[-1] < iVar3) {
      *param_1 = param_2[-1];
      param_2[-1] = iVar3;
      return true;
    }
    break;
  case 3:
                    /* try { // try from 004b8908 to 005b89cb has its CatchHandler @ 004b86e0 */
    FUN_004b8590(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_004b8620(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_004b86b0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b8590(param_1,param_1 + 1,param_1 + 2,param_3);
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
                    /* try { // try from 004b88b8 to 005b8907 has its CatchHandler @ 004b8a3c */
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


// ==== 004b9398  __insertion_sort_incomplete<std::__ndk1::__less<long,long>&,long*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long, long>&, long*>(long*,
   long*, std::__ndk1::__less<long, long>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long,long>&,long*>
               (long *param_1,long *param_2,__less *param_3)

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
                    /* catch() { ... } // from try @ 004b9364 with catch @ 004b93e4 */
    if (param_2[-1] < lVar3) {
      *param_1 = param_2[-1];
      param_2[-1] = lVar3;
      return true;
    }
    break;
  case 3:
    FUN_004b9128(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_004b91b8(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_004b9248(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
                    /* catch() { ... } // from try @ 004b9344 with catch @ 004b93fc */
    FUN_004b9128(param_1,param_1 + 1,param_1 + 2,param_3);
                    /* catch() { ... } // from try @ 004b931c with catch @ 004b9414 */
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


// ==== 004bbb1c  __insertion_sort_incomplete<std::__ndk1::__less<long_double,long_double>&,long_double*>  size=424

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long double, long double>&,
   long double*>(long double*, long double*, std::__ndk1::__less<long double, long double>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<long_double,long_double>&,long_double*>
               (longdouble *param_1,longdouble *param_2,__less *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  longdouble *plVar4;
  long lVar5;
  longdouble *plVar6;
  longdouble *plVar7;
  long lVar8;
  longdouble lVar9;
  longdouble lVar10;
  longdouble lVar11;
  longdouble lVar12;
  
                    /* catch() { ... } // from try @ 004bba34 with catch @ 004bbb30
                       catch() { ... } // from try @ 004bbab8 with catch @ 004bbb30 */
                    /* catch() { ... } // from try @ 004bba10 with catch @ 004bbb34
                       catch() { ... } // from try @ 004bba78 with catch @ 004bbb34 */
  switch((long)param_2 - (long)param_1 >> 4) {
  case 0:
  case 1:
    break;
  case 2:
    lVar10 = param_2[-1];
    lVar9 = param_2[-2];
    lVar12 = param_1[1];
    lVar11 = *param_1;
    iVar2 = FUN_005053fc();
    if (iVar2 < 0) {
      param_1[1] = lVar10;
      *param_1 = lVar9;
      param_2[-1] = lVar12;
      param_2[-2] = lVar11;
      return true;
    }
    break;
  case 3:
    FUN_004bb77c(param_1,param_1 + 2,param_2 + -2,param_3);
    break;
  case 4:
    FUN_004bb87c(param_1,param_1 + 2,param_1 + 4,param_2 + -2,param_3);
    break;
  case 5:
    __sort5<std::__ndk1::__less<long_double,long_double>&,long_double*>
              (param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2,param_3);
    break;
  default:
    FUN_004bb77c(param_1,param_1 + 2,param_1 + 4,param_3);
    if (param_1 + 6 != param_2) {
      iVar2 = 0;
      lVar8 = 0x30;
      plVar6 = param_1 + 6;
      plVar7 = param_1 + 4;
      do {
        plVar4 = plVar6;
        lVar11 = plVar4[1];
        lVar9 = *plVar4;
        lVar12 = plVar7[1];
        lVar10 = *plVar7;
        iVar3 = FUN_005053fc();
        lVar5 = lVar8;
        if (iVar3 < 0) {
          do {
            lVar1 = lVar5 + -0x10;
            ((longdouble *)((long)param_1 + lVar5))[1] = lVar12;
            *(longdouble *)((long)param_1 + lVar5) = lVar10;
            plVar6 = param_1;
            if (lVar1 == 0) goto LAB_004bbc24;
            lVar12 = *(longdouble *)((long)param_1 + lVar5 + -0x18);
            lVar10 = *(longdouble *)((long)param_1 + lVar5 + -0x20);
            iVar3 = FUN_005053fc(lVar9);
            lVar5 = lVar1;
          } while (iVar3 < 0);
          plVar6 = (longdouble *)((long)param_1 + lVar1);
LAB_004bbc24:
          iVar2 = iVar2 + 1;
          plVar6[1] = lVar11;
          *plVar6 = lVar9;
          if (iVar2 == 8) {
            return plVar4 + 2 == param_2;
          }
        }
        lVar8 = lVar8 + 0x10;
        plVar6 = plVar4 + 2;
        plVar7 = plVar4;
      } while (plVar4 + 2 != param_2);
    }
  }
  return true;
}


// ==== 004b9f50  __insertion_sort_incomplete<std::__ndk1::__less<long_long,long_long>&,long_long*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long long, long long>&, long
   long*>(long long*, long long*, std::__ndk1::__less<long long, long long>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<long_long,long_long>&,long_long*>
               (longlong *param_1,longlong *param_2,__less *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  longlong *plVar4;
  long lVar5;
  long lVar6;
  longlong *plVar7;
  long lVar8;
  longlong *plVar9;
  
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    break;
  case 2:
    lVar3 = *param_1;
                    /* try { // try from 004b9f98 to 005ba07b has its CatchHandler @ 004b9f98
                       catch() { ... } // from try @ 004b9f98 with catch @ 004b9f98
                       catch() { ... } // from try @ 004ba088 with catch @ 004b9f98 */
    if (param_2[-1] < lVar3) {
      *param_1 = param_2[-1];
      param_2[-1] = lVar3;
      return true;
    }
    break;
  case 3:
    FUN_004b9128(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
                    /* try { // try from 004ba07c to 005ba087 has its CatchHandler @ 004ba13c */
                    /* try { // try from 004ba088 to 005ba183 has its CatchHandler @ 004b9f98 */
    FUN_004b91b8(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_004b9248(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b9128(param_1,param_1 + 1,param_1 + 2,param_3);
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
          plVar7 = (longlong *)((long)param_1 + lVar1);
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


// ==== 004b7a1c  __insertion_sort_incomplete<std::__ndk1::__less<short,short>&,short*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<short, short>&, short*>(short*,
   short*, std::__ndk1::__less<short, short>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<short,short>&,short*>
               (short *param_1,short *param_2,__less *param_3)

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
    FUN_004b77ac(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_004b783c(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
                    /* try { // try from 004b7b34 to 005b7ca3 has its CatchHandler @ 004b7b34
                       catch() { ... } // from try @ 004b7b34 with catch @ 004b7b34
                       catch() { ... } // from try @ 004b7d64 with catch @ 004b7b34 */
    FUN_004b78cc(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b77ac(param_1,param_1 + 1,param_1 + 2,param_3);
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


// ==== 004b6ecc  __insertion_sort_incomplete<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<signed char, signed char>&,
   signed char*>(signed char*, signed char*, std::__ndk1::__less<signed char, signed char>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>
               (signed *param_1,signed *param_2,__less *param_3)

{
  char cVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  char *pcVar5;
  char cVar6;
  char *pcVar7;
  long lVar8;
  char *pcVar9;
  
  switch((long)param_2 - (long)param_1) {
  case 0:
  case 1:
    break;
  case 2:
    cVar1 = *param_1;
                    /* try { // try from 004b6f14 to 005b6f17 has its CatchHandler @ 004b6f70 */
    if ((int)(uint)(byte)param_2[-1] < (int)cVar1) {
                    /* try { // try from 004b6f18 to 005b6fd7 has its CatchHandler @ 004b6c28 */
      *param_1 = param_2[-1];
      param_2[-1] = cVar1;
      return true;
    }
    break;
  case 3:
    FUN_004b6c58(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_004b6ce8(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_004b6d78(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b6c58(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 != param_2) {
      lVar3 = 0;
      iVar4 = 0;
      pcVar7 = param_1 + 3;
      pcVar9 = param_1 + 2;
      do {
        pcVar5 = pcVar7;
        cVar1 = *pcVar5;
        cVar6 = *pcVar9;
        lVar2 = lVar3;
        if (cVar1 < cVar6) {
          do {
                    /* catch() { ... } // from try @ 004b6f14 with catch @ 004b6f70 */
            lVar8 = lVar2;
            param_1[lVar8 + 3] = cVar6;
            pcVar7 = param_1;
            if (lVar8 == -2) goto LAB_004b6fa0;
            cVar6 = param_1[lVar8 + 1];
                    /* catch() { ... } // from try @ 004b6e00 with catch @ 004b6f84 */
            lVar2 = lVar8 + -1;
          } while (cVar1 < cVar6);
          pcVar7 = param_1 + lVar8 + 2;
LAB_004b6fa0:
          iVar4 = iVar4 + 1;
                    /* catch() { ... } // from try @ 004b6d94 with catch @ 004b6fa4 */
          *pcVar7 = cVar1;
                    /* catch() { ... } // from try @ 004b6d70 with catch @ 004b6fa8 */
          if (iVar4 == 8) {
            return pcVar5 + 1 == param_2;
          }
        }
        lVar3 = lVar3 + 1;
        pcVar7 = pcVar5 + 1;
        pcVar9 = pcVar5;
      } while (pcVar5 + 1 != param_2);
    }
  }
  return true;
}


// ==== 00450c88  __insertion_sort_incomplete<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  size=684

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<std::__ndk1::tuple<unsigned
   long, unsigned long, unsigned long>, std::__ndk1::tuple<unsigned long, unsigned long, unsigned
   long> >&, std::__ndk1::tuple<unsigned long, unsigned long, unsigned
   long>*>(std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*,
   std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
               (tuple *param_1,tuple *param_2,__less *param_3)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  long lVar5;
  int extraout_w9;
  int iVar6;
  undefined8 uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  long lVar16;
  long lVar17;
  
  bVar4 = 1;
  switch(((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_00450cd8_caseD_0;
  case 2:
    uVar9 = *(ulong *)(param_2 + -0x18);
    uVar13 = *(ulong *)param_1;
                    /* try { // try from 00450ce4 to 00550cfb has its CatchHandler @ 0045176c */
    if (uVar9 < uVar13) {
LAB_00450cec:
      *(ulong *)param_1 = uVar9;
      *(ulong *)(param_2 + -0x18) = uVar13;
      uVar7 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00450cfc to 00550d93 has its CatchHandler @ 0044e1c0 */
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + -0x10);
      *(undefined8 *)(param_2 + -0x10) = uVar7;
      uVar7 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(param_2 + -8) = uVar7;
    }
    else {
                    /* try { // try from 00450eec to 00550f03 has its CatchHandler @ 004516ac */
      if (uVar9 <= uVar13) {
                    /* try { // try from 00450f04 to 00550f8b has its CatchHandler @ 0044e1c0 */
        if ((*(ulong *)(param_2 + -0x10) < *(ulong *)(param_1 + 8)) ||
           ((*(ulong *)(param_2 + -0x10) <= *(ulong *)(param_1 + 8) &&
            (*(ulong *)(param_2 + -8) < *(ulong *)(param_1 + 0x10))))) goto LAB_00450cec;
      }
    }
    break;
  case 3:
    __sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
              (param_1,param_1 + 0x18,param_2 + -0x18,param_3);
    break;
  case 4:
    __sort4<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
              (param_1,param_1 + 0x18,param_1 + 0x30,param_2 + -0x18,param_3);
    break;
  case 5:
    FUN_00450908(param_1,param_1 + 0x18,param_1 + 0x30,param_1 + 0x48,param_2 + -0x18);
    break;
  default:
    __sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
              (param_1,param_1 + 0x18,param_1 + 0x30,param_3);
    iVar6 = extraout_w9;
    if (param_1 + 0x48 != param_2) {
      lVar5 = 0;
      iVar6 = 0;
      puVar15 = (ulong *)(param_1 + 0x48);
      puVar12 = (ulong *)(param_1 + 0x30);
      do {
        puVar8 = puVar15;
        uVar9 = *puVar8;
        uVar13 = *puVar12;
        if (uVar9 < uVar13) {
          uVar10 = puVar8[1];
LAB_00450d78:
          *puVar8 = uVar13;
          uVar13 = puVar8[2];
          puVar14 = puVar12 + 1;
          puVar8[1] = *puVar14;
          puVar15 = puVar12 + 2;
                    /* try { // try from 00450d94 to 00550dab has its CatchHandler @ 0045172c */
          puVar8[2] = *puVar15;
          lVar16 = lVar5;
          if (puVar12 != (ulong *)param_1) {
            do {
              uVar3 = *(ulong *)(param_1 + lVar16 + 0x18);
                    /* try { // try from 00450dac to 00550e3f has its CatchHandler @ 0044e1c0 */
              if (uVar9 < uVar3) {
                uVar2 = *(ulong *)(param_1 + lVar16 + 0x20);
              }
              else {
                if (uVar3 < uVar9) goto LAB_00450e6c;
                uVar2 = *(ulong *)(param_1 + lVar16 + 0x20);
                if (uVar2 <= uVar10) {
                  if (uVar2 < uVar10) goto LAB_00450e6c;
                  if (*(ulong *)(param_1 + lVar16 + 0x28) <= uVar13) {
                    puVar15 = (ulong *)(param_1 + lVar16 + 0x40);
                    puVar14 = (ulong *)(param_1 + lVar16 + 0x38);
                    puVar12 = (ulong *)(param_1 + lVar16 + 0x30);
                    goto LAB_00450e6c;
                  }
                }
              }
              *(ulong *)(param_1 + lVar16 + 0x30) = uVar3;
              puVar11 = puVar12 + -3;
              puVar14 = puVar12 + -2;
              puVar15 = puVar12 + -1;
              lVar17 = lVar16 + -0x18;
              *(ulong *)(param_1 + lVar16 + 0x38) = uVar2;
              *(undefined8 *)(param_1 + lVar16 + 0x40) = *(undefined8 *)(param_1 + lVar16 + 0x28);
              puVar12 = puVar11;
              lVar16 = lVar17;
            } while (lVar17 != -0x30);
            puVar15 = (ulong *)(param_1 + 0x10);
          }
LAB_00450e6c:
          iVar6 = iVar6 + 1;
          *puVar12 = uVar9;
          *puVar14 = uVar10;
          *puVar15 = uVar13;
          if (iVar6 == 8) {
            bVar1 = puVar8 + 3 == (ulong *)param_2;
            bVar4 = 0;
            goto LAB_00450f2c;
          }
        }
        else if (uVar9 <= uVar13) {
          uVar10 = puVar8[1];
                    /* try { // try from 00450e40 to 00550e57 has its CatchHandler @ 004516ec */
          if ((uVar10 < puVar12[1]) || ((uVar10 <= puVar12[1] && (puVar8[2] < puVar12[2]))))
          goto LAB_00450d78;
        }
        lVar5 = lVar5 + 0x18;
        puVar15 = puVar8 + 3;
        puVar12 = puVar8;
      } while (puVar8 + 3 != (ulong *)param_2);
    }
    bVar1 = (byte)iVar6;
    bVar4 = 1;
LAB_00450f2c:
    bVar4 = bVar4 | bVar1;
    goto switchD_00450cd8_caseD_0;
  }
  bVar4 = 1;
switchD_00450cd8_caseD_0:
  return (bool)(bVar4 & 1);
}


// ==== 004b732c  __insertion_sort_incomplete<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned char, unsigned char>&,
   unsigned char*>(unsigned char*, unsigned char*, std::__ndk1::__less<unsigned char, unsigned
   char>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>
               (uchar *param_1,uchar *param_2,__less *param_3)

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
    FUN_004b5e90(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_004b5f20(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_004b5fb0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b5e90(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 != param_2) {
      lVar3 = 0;
      iVar4 = 0;
      pbVar7 = param_1 + 3;
      pbVar9 = param_1 + 2;
      do {
        pbVar5 = pbVar7;
                    /* try { // try from 004b73bc to 005b73cf has its CatchHandler @ 004b74a4 */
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
                    /* try { // try from 004b747c to 005b74bb has its CatchHandler @ 004b724c */
  return true;
}


// ==== 004b8c84  __insertion_sort_incomplete<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned int, unsigned int>&,
   unsigned int*>(unsigned int*, unsigned int*, std::__ndk1::__less<unsigned int, unsigned int>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>
               (uint *param_1,uint *param_2,__less *param_3)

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
    FUN_004b6588(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_004b6618(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_004b66a8(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
                    /* catch() { ... } // from try @ 004b8d48 with catch @ 004b8dac */
    break;
  default:
    FUN_004b6588(param_1,param_1 + 1,param_1 + 2,param_3);
                    /* catch() { ... } // from try @ 004b8d50 with catch @ 004b8d04 */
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
                    /* try { // try from 004b8d48 to 005b8d4f has its CatchHandler @ 004b8dac */
          } while (uVar1 < uVar6);
          puVar7 = (uint *)((long)param_1 + lVar2);
                    /* try { // try from 004b8d50 to 005b8dcb has its CatchHandler @ 004b8d04 */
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


// ==== 004b9aac  __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned long, unsigned long>&,
   unsigned long*>(unsigned long*, unsigned long*, std::__ndk1::__less<unsigned long, unsigned
   long>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>
               (ulong *param_1,ulong *param_2,__less *param_3)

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
    FUN_004b983c(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_004b98cc(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_004b995c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b983c(param_1,param_1 + 1,param_1 + 2,param_3);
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
                    /* try { // try from 004b9c0c to 005b9c0f has its CatchHandler @ 004b9c28 */
          }
        }
        lVar3 = lVar3 + 8;
                    /* catch() { ... } // from try @ 004b9c10 with catch @ 004b9b98 */
        puVar7 = puVar4 + 1;
        puVar9 = puVar4;
      } while (puVar4 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004ba3f4  __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned long long, unsigned
   long long>&, unsigned long long*>(unsigned long long*, unsigned long long*,
   std::__ndk1::__less<unsigned long long, unsigned long long>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>
               (ulonglong *param_1,ulonglong *param_2,__less *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulonglong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulonglong *puVar7;
  long lVar8;
  ulonglong *puVar9;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ba35c with catch @ 004ba3f4
                       catch(type#1 @ 00000000) { ... } // from try @ 004ba384 with catch @ 004ba3f4
                       catch(type#1 @ 00000000) { ... } // from try @ 004ba3ac with catch @ 004ba3f4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ba2fc with catch @ 004ba3f8
                       catch(type#1 @ 00000000) { ... } // from try @ 004ba328 with catch @ 004ba3f8
                        */
                    /* try { // try from 004ba3fc to 005ba54f has its CatchHandler @ 004ba3fc
                       catch() { ... } // from try @ 004ba3fc with catch @ 004ba3fc
                       catch() { ... } // from try @ 004ba558 with catch @ 004ba3fc */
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
    FUN_004b983c(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_004b98cc(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_004b995c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b983c(param_1,param_1 + 1,param_1 + 2,param_3);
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
          puVar7 = (ulonglong *)((long)param_1 + lVar1);
LAB_004ba4c8:
          iVar2 = iVar2 + 1;
          *puVar7 = uVar5;
          if (iVar2 == 8) {
            return puVar4 + 1 == param_2;
                    /* try { // try from 004ba550 to 005ba557 has its CatchHandler @ 004ba660 */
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


// ==== 004b810c  __insertion_sort_incomplete<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<unsigned short, unsigned
   short>&, unsigned short*>(unsigned short*, unsigned short*, std::__ndk1::__less<unsigned short,
   unsigned short>&) */

bool std::__ndk1::
     __insertion_sort_incomplete<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>
               (ushort *param_1,ushort *param_2,__less *param_3)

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
  
                    /* catch() { ... } // from try @ 004b80e4 with catch @ 004b8140 */
  switch((long)param_2 - (long)param_1 >> 1) {
  case 0:
  case 1:
    break;
  case 2:
    uVar1 = *param_1;
                    /* catch() { ... } // from try @ 004b7fd0 with catch @ 004b8154 */
    if (param_2[-1] < uVar1) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar1;
      return true;
    }
    break;
  case 3:
    FUN_004b7e9c(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_004b7f2c(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_004b7fbc(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
                    /* catch() { ... } // from try @ 004b7f64 with catch @ 004b8174 */
                    /* catch() { ... } // from try @ 004b7f40 with catch @ 004b8178 */
    FUN_004b7e9c(param_1,param_1 + 1,param_1 + 2,param_3);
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


// ==== 004b67f8  __insertion_sort_incomplete<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>  size=356

/* bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<wchar_t, wchar_t>&,
   wchar_t*>(wchar_t*, wchar_t*, std::__ndk1::__less<wchar_t, wchar_t>&) */

bool std::__ndk1::__insertion_sort_incomplete<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>
               (wchar_t *param_1,wchar_t *param_2,__less *param_3)

{
  wchar_t wVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  wchar_t *pwVar5;
  wchar_t wVar6;
  wchar_t *pwVar7;
  long lVar8;
  wchar_t *pwVar9;
  
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    wVar1 = *param_1;
    if ((uint)param_2[-1] < (uint)wVar1) {
      *param_1 = param_2[-1];
      param_2[-1] = wVar1;
      return true;
    }
    break;
  case 3:
    FUN_004b6588(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_004b6618(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_004b66a8(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_004b6588(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 != param_2) {
      iVar3 = 0;
      lVar4 = 0xc;
      pwVar7 = param_1 + 3;
      pwVar9 = param_1 + 2;
      do {
        pwVar5 = pwVar7;
        wVar1 = *pwVar5;
        wVar6 = *pwVar9;
        lVar8 = lVar4;
        if ((uint)wVar1 < (uint)wVar6) {
          do {
            lVar2 = lVar8 + -4;
            *(wchar_t *)((long)param_1 + lVar8) = wVar6;
            pwVar7 = param_1;
            if (lVar2 == 0) goto LAB_004b68cc;
            wVar6 = *(wchar_t *)((long)param_1 + lVar8 + -8);
            lVar8 = lVar2;
          } while ((uint)wVar1 < (uint)wVar6);
          pwVar7 = (wchar_t *)((long)param_1 + lVar2);
LAB_004b68cc:
          iVar3 = iVar3 + 1;
          *pwVar7 = wVar1;
          if (iVar3 == 8) {
            return pwVar5 + 1 == param_2;
          }
        }
        lVar4 = lVar4 + 4;
        pwVar7 = pwVar5 + 1;
        pwVar9 = pwVar5;
      } while (pwVar5 + 1 != param_2);
    }
  }
  return true;
}


// ==== 004db824  __install_ctor  size=92

/* std::__ndk1::locale::__install_ctor(std::__ndk1::locale const&, std::__ndk1::locale::facet*,
   long) */

void __thiscall
std::__ndk1::locale::__install_ctor(locale *this,locale *param_1,facet *param_2,long param_3)

{
  __shared_count *this_00;
  
                    /* try { // try from 004db824 to 005db83f has its CatchHandler @ 004dbd58 */
  if (param_2 == (facet *)0x0) {
    this_00 = *(__shared_count **)param_1;
  }
  else {
                    /* try { // try from 004db840 to 005db867 has its CatchHandler @ 004db970 */
    this_00 = operator_new(0x150);
    FUN_004db218(this_00,*(undefined8 *)param_1,param_2,param_3);
  }
                    /* try { // try from 004db868 to 005dbe37 has its CatchHandler @ 004dac60 */
  *(__shared_count **)this = this_00;
  __shared_count::__add_shared(this_00);
  return;
}


// ==== 00494018  __invoke  size=44

/* IPCVtable::ipc_Initialize::{lambda(ipcInitParms const*)#1}::__invoke(ipcInitParms const) */

void IPCVtable::ipc_Initialize::{lambda(ipcInitParms_const*)#1}::__invoke(void)

{
                    /* try { // try from 0049402c to 0059402f has its CatchHandler @ 00494048 */
                    /* try { // try from 00494030 to 005940e3 has its CatchHandler @ 00493f6c */
  __android_log_print(7,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!","ipc_Initialize")
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00494044  __invoke  size=44

/* IPCVtable::ipc_Shutdown::{lambda()#1}::__invoke() */

void IPCVtable::ipc_Shutdown::{lambda()#1}::__invoke(void)

{
                    /* catch() { ... } // from try @ 0049402c with catch @ 00494048 */
                    /* catch() { ... } // from try @ 00493fe0 with catch @ 00494068 */
  __android_log_print(7,"ipcLoader [RUNTIMEIPC]",
                      "RuntimeIPC: Loader: %s was called but missing from vtable!","ipc_Shutdown");
                    /* WARNING: Subroutine does not return */
  abort();
}


