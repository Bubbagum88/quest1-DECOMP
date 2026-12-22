// cxx-runtime-and-libs part 10 of 35. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0047d374  __rehash  [symbol]
//   0047d95c  __rehash  [symbol]
//   0048391c  __rehash  [symbol]
//   0048402c  __rehash  [symbol]
//   00485e30  __rehash  [symbol]
//   004e7c44  __release_shared  [symbol]
//   004e7cb8  __release_shared  [symbol]
//   004e7d24  __release_weak  [symbol]
//   004f08b4  __rotate  [symbol]
//   004f08c4  __rotate_by_at_least_1  [symbol]
//   004bd1d0  __set_badbit_and_consider_rethrow  [symbol]
//   004bd1f4  __set_failbit_and_consider_rethrow  [symbol]
//   00415860  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&,XrSpace_T*&>  [symbol]
//   0040689c  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>&>  [symbol]
//   00420094  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*&>  [symbol]
//   00420154  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>&>  [symbol]
//   004072d8  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>&>  [symbol]
//   0042ea38  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>&>  [symbol]
//   0041fe8c  __shared_ptr_emplace<OVR::Guardian::GuardianData_const&>  [symbol]
//   00428e8c  __shared_ptr_emplace<OVR::Guardian::RoomEntityData_const&>  [symbol]
//   00428d44  __shared_ptr_emplace<OVR::Guardian::SurfaceData_const&>  [symbol]
//   00427e10  __shared_ptr_emplace<OVR::Guardian::WorkstreamData&>  [symbol]
//   00488814  __shared_ptr_emplace<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&>  [symbol]
//   004f08bc  __shift_mix  [symbol]
//   00450558  __sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  [symbol]
//   0045077c  __sort4<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  [symbol]
//   004bb94c  __sort5<std::__ndk1::__less<long_double,long_double>&,long_double*>  [symbol]
//   004b5b94  __sort<std::__ndk1::__less<char,char>&,char*>  [symbol]
//   004bac4c  __sort<std::__ndk1::__less<double,double>&,double*>  [symbol]
//   004ba558  __sort<std::__ndk1::__less<float,float>&,float*>  [symbol]
//   004b8270  __sort<std::__ndk1::__less<int,int>&,int*>  [symbol]
//   004b8de8  __sort<std::__ndk1::__less<long,long>&,long*>  [symbol]
//   004bb360  __sort<std::__ndk1::__less<long_double,long_double>&,long_double*>  [symbol]
//   004b9c10  __sort<std::__ndk1::__less<long_long,long_long>&,long_long*>  [symbol]
//   004b7490  __sort<std::__ndk1::__less<short,short>&,short*>  [symbol]
//   004b695c  __sort<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>  [symbol]
//   0044fee4  __sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  [symbol]
//   004b7030  __sort<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>  [symbol]
//   004b8964  __sort<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>  [symbol]
//   004b94fc  __sort<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>  [symbol]
//   004ba0b4  __sort<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>  [symbol]
//   004b7b80  __sort<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>  [symbol]
//   004b6268  __sort<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>  [symbol]
//   00415aa8  __split_buffer  [symbol]
//   00433874  __split_buffer  [symbol]
//   0043c0ac  __split_buffer  [symbol]
//   0044e7d4  __split_buffer  [symbol]
//   0044fe04  __split_buffer  [symbol]
//   0047397c  __split_buffer  [symbol]
//   0047e478  __split_buffer  [symbol]
//   00480da4  __split_buffer  [symbol]
//   004ce6cc  __stage2_float_loop  [symbol]
//   004cea58  __stage2_float_loop  [symbol]
//   004ce600  __stage2_float_prep  [symbol]
//   004ce98c  __stage2_float_prep  [symbol]
//   004cb7e4  __stage2_int_loop  [symbol]
//   004ce480  __stage2_int_loop  [symbol]
//   004ce8d8  __stage2_int_prep  [symbol]
//   004cec60  __stage2_int_prep  [symbol]
//   004eff04  __sub_wait  [symbol]
//   00405e40  __swap_out_circular_buffer  [symbol]
//   00415b28  __swap_out_circular_buffer  [symbol]
//   00431a20  __swap_out_circular_buffer  [symbol]
//   004338f0  __swap_out_circular_buffer  [symbol]
//   0043c128  __swap_out_circular_buffer  [symbol]
//   0044e61c  __swap_out_circular_buffer  [symbol]
//   0044fe80  __swap_out_circular_buffer  [symbol]
//   00451088  __swap_out_circular_buffer  [symbol]

// ==== 0047d374  __rehash  size=376

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, std::__ndk1::__unordered_map_hasher<int,
   std::__ndk1::__hash_value_type<int, reflect::TypeInfo_ChainedStructDerived*>,
   std::__ndk1::hash<int>, std::__ndk1::equal_to<int>, true>,
   std::__ndk1::__unordered_map_equal<int, std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*>, std::__ndk1::equal_to<int>, std::__ndk1::hash<int>,
   true>, std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,
   reflect::TypeInfo_ChainedStructDerived*> > >::__rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
::__rehash(__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
           *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (param_1 == 0) {
    pvVar2 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0047d4e8 to 0057d53b has its CatchHandler @ 0047d6cc */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar2 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_1);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
                    /* try { // try from 0047d3f8 to 0057d3ff has its CatchHandler @ 0047d700 */
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar8 = 0;
        if (param_1 != 0) {
          uVar8 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar8 * param_1;
      }
      *(__hash_table<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::__unordered_map_hasher<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::hash<int>,std::__ndk1::equal_to<int>,true>,std::__ndk1::__unordered_map_equal<int,std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<int>,std::__ndk1::hash<int>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<int,reflect::TypeInfo_ChainedStructDerived*>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_1 - 1;
          }
          else if (param_1 <= uVar8) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar8 / param_1;
            }
            uVar8 = uVar8 - uVar1 * param_1;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
              *(long **)(*(long *)this + uVar8 * 8) = plVar5;
                    /* try { // try from 0047d4c8 to 0057d4d7 has its CatchHandler @ 0047d708 */
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while ((int)plVar6[2] == (int)plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
                    /* try { // try from 0047d4b8 to 0057d4c7 has its CatchHandler @ 0047d684 */
              **(undefined8 **)(*(long *)this + uVar8 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar7 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
                    /* try { // try from 0047d4d8 to 0057d4e3 has its CatchHandler @ 0047d6e8 */
  return;
}


// ==== 0047d95c  __rehash  size=376

/* std::__ndk1::__hash_table<reflect::TypeInfo_ChainedStructDerived*,
   std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,
   std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,
   std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*> >::__rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
::__rehash(__hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
           *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (param_1 == 0) {
    pvVar2 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
                    /* try { // try from 0047d974 to 0057da27 has its CatchHandler @ 0047d974
                       catch() { ... } // from try @ 0047d974 with catch @ 0047d974
                       catch() { ... } // from try @ 0047da6c with catch @ 0047d974
                       catch() { ... } // from try @ 0047db04 with catch @ 0047d974 */
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar2 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_1);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar8 = 0;
        if (param_1 != 0) {
          uVar8 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar8 * param_1;
      }
      *(__hash_table<reflect::TypeInfo_ChainedStructDerived*,std::__ndk1::hash<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::equal_to<reflect::TypeInfo_ChainedStructDerived*>,std::__ndk1::allocator<reflect::TypeInfo_ChainedStructDerived*>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
                    /* try { // try from 0047da28 to 0057da4b has its CatchHandler @ 0047db90 */
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_1 - 1;
          }
          else if (param_1 <= uVar8) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar8 / param_1;
            }
            uVar8 = uVar8 - uVar1 * param_1;
          }
                    /* try { // try from 0047da4c to 0057da57 has its CatchHandler @ 0047db80 */
          if (uVar8 != uVar4) {
                    /* try { // try from 0047da5c to 0057da6b has its CatchHandler @ 0047db4c */
            plVar7 = plVar6;
            if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
              *(long **)(*(long *)this + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                    /* try { // try from 0047da6c to 0057daeb has its CatchHandler @ 0047d974 */
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while (plVar6[2] == plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
              **(undefined8 **)(*(long *)this + uVar8 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar7 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0048391c  __rehash  size=376

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, mr::HandleManager::ManagedState>,
   std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long,
   mr::HandleManager::ManagedState> > >::__rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
::__rehash(__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
           *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (param_1 == 0) {
    pvVar2 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar2 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_1);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar8 = 0;
        if (param_1 != 0) {
          uVar8 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar8 * param_1;
      }
      *(__hash_table<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,mr::HandleManager::ManagedState>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_1 - 1;
          }
          else if (param_1 <= uVar8) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar8 / param_1;
            }
            uVar8 = uVar8 - uVar1 * param_1;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
              *(long **)(*(long *)this + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while (plVar6[2] == plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
              **(undefined8 **)(*(long *)this + uVar8 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar7 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0048402c  __rehash  size=376

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long, void*>,
   std::__ndk1::__unordered_map_hasher<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   void*>, std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   void*>, std::__ndk1::equal_to<unsigned long>, std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long, void*> >
   >::__rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
::__rehash(__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
           *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (param_1 == 0) {
    pvVar2 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar2 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_1);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar8 = 0;
        if (param_1 != 0) {
          uVar8 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar8 * param_1;
      }
      *(__hash_table<std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,void*>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,void*>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_1 - 1;
          }
          else if (param_1 <= uVar8) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar8 / param_1;
            }
            uVar8 = uVar8 - uVar1 * param_1;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
              *(long **)(*(long *)this + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while (plVar6[2] == plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
              **(undefined8 **)(*(long *)this + uVar8 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar7 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 00485e30  __rehash  size=392

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float> >,
   std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float> >, std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >,
   std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, true>,
   std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float> >, std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >,
   std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> >, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Pose<float> > > >::__rehash(unsigned long) */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
::__rehash(__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
           *this,ulong param_1)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  
  if (param_1 == 0) {
    pvVar2 = *(void **)this;
    *(undefined8 *)this = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    *(undefined8 *)(this + 8) = 0;
  }
  else {
    if (param_1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar2 = operator_new(param_1 << 3);
    pvVar3 = *(void **)this;
    *(void **)this = pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    *(ulong *)(this + 8) = param_1;
    do {
      *(undefined8 *)(*(long *)this + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_1);
    plVar5 = *(long **)(this + 0x10);
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_1 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_1 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_1 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_1 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_1 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_1 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_1 >> 8)),POPCOUNT((char)param_1))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_1 - 1;
      }
      else if (param_1 <= uVar4) {
        uVar8 = 0;
        if (param_1 != 0) {
          uVar8 = uVar4 / param_1;
        }
        uVar4 = uVar4 - uVar8 * param_1;
      }
      *(__hash_table<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::__unordered_map_hasher<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::__unordered_map_equal<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>,std::__ndk1::equal_to<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,std::__ndk1::hash<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OVR::Pose<float>>>>
        **)(*(long *)this + uVar4 * 8) = this + 0x10;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_1 - 1;
          }
          else if (param_1 <= uVar8) {
            uVar1 = 0;
            if (param_1 != 0) {
              uVar1 = uVar8 / param_1;
            }
            uVar8 = uVar8 - uVar1 * param_1;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*(long *)this + uVar8 * 8) == 0) {
              *(long **)(*(long *)this + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if ((plVar7 == (long *)0x0) || (plVar6[2] != plVar7[2])) break;
              } while (plVar6[3] == plVar7[3]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*(long *)this + uVar8 * 8);
              **(undefined8 **)(*(long *)this + uVar8 * 8) = plVar6;
              plVar6 = plVar5;
            }
          }
          plVar7 = (long *)*plVar6;
          plVar5 = plVar6;
          plVar6 = plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 004e7c44  __release_shared  size=68

/* std::__ndk1::__shared_count::__release_shared() */

bool __thiscall std::__ndk1::__shared_count::__release_shared(__shared_count *this)

{
  long lVar1;
  
  lVar1 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar1 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
  }
  return lVar1 == 0;
}


// ==== 004e7cb8  __release_shared  size=108

/* std::__ndk1::__shared_weak_count::__release_shared() */

void __thiscall std::__ndk1::__shared_weak_count::__release_shared(__shared_weak_count *this)

{
  long lVar1;
  
  lVar1 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar1 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    if ((*(long *)(this + 0x10) == 0) ||
       (lVar1 = FUN_005061a0(0xffffffffffffffff,this + 0x10), lVar1 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x004e7d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x20))(this);
      return;
    }
  }
                    /* catch() { ... } // from try @ 004e7d70 with catch @ 004e7cd8 */
  return;
}


// ==== 004e7d24  __release_weak  size=60

/* std::__ndk1::__shared_weak_count::__release_weak() */

void __thiscall std::__ndk1::__shared_weak_count::__release_weak(__shared_weak_count *this)

{
  long lVar1;
  
  if ((*(long *)(this + 0x10) != 0) && (lVar1 = FUN_005061a0(0xffffffffffffffff), lVar1 != 0)) {
                    /* try { // try from 004e7d48 to 005e7d4f has its CatchHandler @ 004e7db0 */
    return;
  }
                    /* try { // try from 004e7d50 to 005e7d6f has its CatchHandler @ 004e7d94 */
                    /* WARNING: Could not recover jumptable at 0x004e7d5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this);
  return;
}


// ==== 004f08b4  __rotate  size=8

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__rotate(unsigned long, int) */

ulong std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__rotate(ulong param_1,int param_2)

{
  return param_1 >> ((ulong)(uint)param_2 & 0x3f) | param_1 << 0x40 - ((ulong)(uint)param_2 & 0x3f);
}


// ==== 004f08c4  __rotate_by_at_least_1  size=8

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__rotate_by_at_least_1(unsigned long,
   int) */

ulong std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__rotate_by_at_least_1
                (ulong param_1,int param_2)

{
  return param_1 >> ((ulong)(uint)param_2 & 0x3f) | param_1 << 0x40 - ((ulong)(uint)param_2 & 0x3f);
}


// ==== 004bd1d0  __set_badbit_and_consider_rethrow  size=36

/* std::__ndk1::ios_base::__set_badbit_and_consider_rethrow() */

void __thiscall std::__ndk1::ios_base::__set_badbit_and_consider_rethrow(ios_base *this)

{
  *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 1;
  if (((byte)this[0x24] & 1) == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __cxa_rethrow();
}


// ==== 004bd1f4  __set_failbit_and_consider_rethrow  size=36

/* std::__ndk1::ios_base::__set_failbit_and_consider_rethrow() */

void __thiscall std::__ndk1::ios_base::__set_failbit_and_consider_rethrow(ios_base *this)

{
  *(uint *)(this + 0x20) = *(uint *)(this + 0x20) | 4;
  if (((byte)this[0x24] >> 2 & 1) == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __cxa_rethrow();
}


// ==== 00415860  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&,XrSpace_T*&>  size=60

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,
   std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>
   >::__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&,
   XrSpace_T*&>(std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&, XrSpace_T*&) */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
::__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&,XrSpace_T*&>
          (__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
           *this,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
                    /* try { // try from 0041586c to 00515873 has its CatchHandler @ 00415884 */
  *(undefined8 *)(this + 0x10) = 0;
                    /* try { // try from 00415874 to 00515897 has its CatchHandler @ 00415850 */
  *(undefined ***)this = &PTR____shared_ptr_emplace_00517b70;
  *(undefined8 *)(this + 8) = 0;
                    /* catch() { ... } // from try @ 0041586c with catch @ 00415884 */
  OVR::Guardian::SpatialAnchor::SpatialAnchor
            ((SpatialAnchor *)(this + 0x18),*param_3,param_3[1],*param_4);
  return;
}


// ==== 0040689c  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>&>  size=216

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,
   std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>
   >::__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&, XrSpace_T* const&,
   std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>&>(std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&, XrSpace_T* const&,
   std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>&) */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
::
__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>&>
          (__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
           *this,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  __shared_weak_count *this_00;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR____shared_ptr_emplace_00517b70;
  local_58 = *param_5;
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar5 = *param_4;
  local_50 = (__shared_weak_count *)param_5[1];
  if (local_50 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_50 + 8);
  }
  OVR::Guardian::SpatialAnchor::SpatialAnchor
            ((SpatialAnchor *)(this + 0x18),uVar1,uVar2,uVar5,&local_58);
  this_00 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    __shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00420094  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*&>  size=60

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,
   std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>
   >::__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&,
   XrSpace_T*&>(std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*&) */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
::__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*&>
          (__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
           *this,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR____shared_ptr_emplace_00517b70;
  *(undefined8 *)(this + 8) = 0;
  OVR::Guardian::SpatialAnchor::SpatialAnchor
            ((SpatialAnchor *)(this + 0x18),*param_3,param_3[1],*param_4);
  return;
}


// ==== 00420154  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>&>  size=216

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,
   std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>
   >::__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*
   const&,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>&>(std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T* const&,
   std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>&) */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
::
__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::GuardianData>&>
          (__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
           *this,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  __shared_weak_count *this_00;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR____shared_ptr_emplace_00517b70;
  local_58 = *param_5;
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar5 = *param_4;
  local_50 = (__shared_weak_count *)param_5[1];
  if (local_50 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_50 + 8);
  }
  OVR::Guardian::SpatialAnchor::SpatialAnchor
            ((SpatialAnchor *)(this + 0x18),uVar1,uVar2,uVar5,&local_58);
  this_00 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    __shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004072d8  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>&>  size=216

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,
   std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>
   >::__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*
   const&,
   std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>&>(std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T* const&,
   std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>&) */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
::
__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>&>
          (__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
           *this,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  __shared_weak_count *this_00;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR____shared_ptr_emplace_00517b70;
  local_58 = *param_5;
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar5 = *param_4;
  local_50 = (__shared_weak_count *)param_5[1];
  if (local_50 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_50 + 8);
  }
                    /* try { // try from 00407340 to 005073e3 has its CatchHandler @ 00407340
                       catch() { ... } // from try @ 00407340 with catch @ 00407340
                       catch() { ... } // from try @ 004073f0 with catch @ 00407340 */
  OVR::Guardian::SpatialAnchor::SpatialAnchor
            ((SpatialAnchor *)(this + 0x18),uVar1,uVar2,uVar5,&local_58);
  this_00 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    __shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042ea38  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>&>  size=216

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,
   std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>
   >::__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*
   const&,
   std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>&>(std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T* const&,
   std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>&) */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
::
__shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>&>
          (__shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
           *this,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  __shared_weak_count *this_00;
  long lVar4;
  undefined8 uVar5;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR____shared_ptr_emplace_00517b70;
  local_58 = *param_5;
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar5 = *param_4;
                    /* try { // try from 0042ea84 to 0052eaab has its CatchHandler @ 0042ed28 */
  local_50 = (__shared_weak_count *)param_5[1];
  if (local_50 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_50 + 8);
  }
  OVR::Guardian::SpatialAnchor::SpatialAnchor
            ((SpatialAnchor *)(this + 0x18),uVar1,uVar2,uVar5,&local_58);
  this_00 = local_50;
                    /* try { // try from 0042eac8 to 0052eaef has its CatchHandler @ 0042ed2c */
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    __shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* try { // try from 0042eb08 to 0052eb37 has its CatchHandler @ 0042ed7c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041fe8c  __shared_ptr_emplace<OVR::Guardian::GuardianData_const&>  size=248

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::GuardianData,
   std::__ndk1::allocator<OVR::Guardian::GuardianData>
   >::__shared_ptr_emplace<OVR::Guardian::GuardianData
   const&>(std::__ndk1::allocator<OVR::Guardian::GuardianData>, OVR::Guardian::GuardianData const&)
    */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
::__shared_ptr_emplace<OVR::Guardian::GuardianData_const&>
          (__shared_ptr_emplace<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
           *this,undefined8 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  __shared_ptr_emplace<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
  _Var2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
                    /* try { // try from 0041fe90 to 0051fe97 has its CatchHandler @ 0041ffcc */
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR____shared_ptr_emplace_00518238;
  *(undefined8 *)(this + 8) = 0;
  uVar5 = param_3[1];
  uVar4 = *param_3;
  uVar3 = param_3[2];
  *(undefined8 *)(this + 0x30) = param_3[3];
  *(undefined8 *)(this + 0x28) = uVar3;
  *(undefined8 *)(this + 0x20) = uVar5;
  *(undefined8 *)(this + 0x18) = uVar4;
                    /* try { // try from 0041fecc to 0051fedf has its CatchHandler @ 0041ffc8 */
  uVar3 = param_3[4];
  *(undefined8 *)(this + 0x40) = param_3[5];
  *(undefined8 *)(this + 0x38) = uVar3;
  uVar3 = param_3[6];
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_3 + 7);
                    /* try { // try from 0041fee0 to 0051ffe7 has its CatchHandler @ 0041fb9c */
  *(undefined8 *)(this + 0x48) = uVar3;
  uVar3 = *(undefined8 *)((long)param_3 + 0x3c);
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)((long)param_3 + 0x44);
  *(undefined8 *)(this + 0x54) = uVar3;
  memcpy(this + 0x60,param_3 + 9,0x68);
  uVar3 = param_3[0x16];
  *(undefined8 *)(this + 0xd0) = param_3[0x17];
  *(undefined8 *)(this + 200) = uVar3;
  uVar1 = *(undefined4 *)(param_3 + 0x19);
  *(undefined8 *)(this + 0xd8) = param_3[0x18];
  *(undefined4 *)(this + 0xe0) = uVar1;
  uVar3 = *(undefined8 *)((long)param_3 + 0xcc);
  *(undefined8 *)(this + 0xec) = *(undefined8 *)((long)param_3 + 0xd4);
  *(undefined8 *)(this + 0xe4) = uVar3;
  uVar1 = *(undefined4 *)((long)param_3 + 0xe4);
  *(undefined8 *)(this + 0xf4) = *(undefined8 *)((long)param_3 + 0xdc);
  *(undefined4 *)(this + 0xfc) = uVar1;
  _Var2 = *(__shared_ptr_emplace<OVR::Guardian::GuardianData,std::__ndk1::allocator<OVR::Guardian::GuardianData>>
            *)((long)param_3 + 0xec);
  *(undefined4 *)(this + 0x100) = *(undefined4 *)(param_3 + 0x1d);
  this[0x104] = _Var2;
  FUN_0031ba74(this + 0x108,param_3 + 0x1e);
  FUN_0031ba74(this + 0x120,param_3 + 0x21);
  FUN_0031bb14(this + 0x138,param_3 + 0x24);
  *(undefined4 *)(this + 0x150) = *(undefined4 *)(param_3 + 0x27);
  return;
}


// ==== 00428e8c  __shared_ptr_emplace<OVR::Guardian::RoomEntityData_const&>  size=56

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::RoomEntityData,
   std::__ndk1::allocator<OVR::Guardian::RoomEntityData>
   >::__shared_ptr_emplace<OVR::Guardian::RoomEntityData
   const&>(std::__ndk1::allocator<OVR::Guardian::RoomEntityData>, OVR::Guardian::RoomEntityData
   const&) */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
::__shared_ptr_emplace<OVR::Guardian::RoomEntityData_const&>
          (__shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
           *this,undefined8 param_2,undefined8 param_3)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR____shared_ptr_emplace_00517bc0;
  *(undefined8 *)(this + 8) = 0;
  FUN_0031bcfc(this + 0x18,param_3);
  return;
}


// ==== 00428d44  __shared_ptr_emplace<OVR::Guardian::SurfaceData_const&>  size=168

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SurfaceData,
   std::__ndk1::allocator<OVR::Guardian::SurfaceData>
   >::__shared_ptr_emplace<OVR::Guardian::SurfaceData
   const&>(std::__ndk1::allocator<OVR::Guardian::SurfaceData>, OVR::Guardian::SurfaceData const&) */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
::__shared_ptr_emplace<OVR::Guardian::SurfaceData_const&>
          (__shared_ptr_emplace<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
           *this,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR_FUN_0050f878;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x18) = *param_3;
  FUN_002ce240(this + 0x20,param_3 + 1);
  FUN_002ce240(this + 0x38,param_3 + 4);
  uVar2 = param_3[8];
  uVar1 = param_3[7];
  *(undefined8 *)(this + 0x60) = param_3[9];
  *(undefined8 *)(this + 0x58) = uVar2;
  *(undefined8 *)(this + 0x50) = uVar1;
  uVar1 = param_3[10];
  *(undefined8 *)(this + 0x70) = param_3[0xb];
  *(undefined8 *)(this + 0x68) = uVar1;
  uVar1 = param_3[0xc];
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_3 + 0xd);
  *(undefined8 *)(this + 0x78) = uVar1;
  this[0x84] = *(__shared_ptr_emplace<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
                 *)((long)param_3 + 0x6c);
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::basic_string
            ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (this + 0x88),(basic_string *)(param_3 + 0xe));
  this[0xa0] = *(__shared_ptr_emplace<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
                 *)(param_3 + 0x11);
                    /* catch() { ... } // from try @ 00428ca0 with catch @ 00428de0 */
                    /* catch() { ... } // from try @ 00428c64 with catch @ 00428de4 */
  return;
}


// ==== 00427e10  __shared_ptr_emplace<OVR::Guardian::WorkstreamData&>  size=68

/* std::__ndk1::__shared_ptr_emplace<OVR::Guardian::WorkstreamData,
   std::__ndk1::allocator<OVR::Guardian::WorkstreamData>
   >::__shared_ptr_emplace<OVR::Guardian::WorkstreamData&>(std::__ndk1::allocator<OVR::Guardian::WorkstreamData>,
   OVR::Guardian::WorkstreamData&) */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::WorkstreamData,std::__ndk1::allocator<OVR::Guardian::WorkstreamData>>
::__shared_ptr_emplace<OVR::Guardian::WorkstreamData&>
          (__shared_ptr_emplace<OVR::Guardian::WorkstreamData,std::__ndk1::allocator<OVR::Guardian::WorkstreamData>>
           *this,undefined8 param_2,
          __shared_ptr_emplace<OVR::Guardian::WorkstreamData,std::__ndk1::allocator<OVR::Guardian::WorkstreamData>>
          *param_3)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR_FUN_00509ff0;
  *(undefined8 *)(this + 8) = 0;
  this[0x18] = *param_3;
  deque<OVR::Guardian::DataEvent,std::__ndk1::allocator<OVR::Guardian::DataEvent>>::deque
            ((deque<OVR::Guardian::DataEvent,std::__ndk1::allocator<OVR::Guardian::DataEvent>> *)
             (this + 0x20),(deque *)(param_3 + 8));
  return;
}


// ==== 00488814  __shared_ptr_emplace<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&>  size=56

/* std::__ndk1::__shared_ptr_emplace<TelemetryEventWrapper,
   std::__ndk1::allocator<TelemetryEventWrapper>
   >::__shared_ptr_emplace<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&>(std::__ndk1::allocator<TelemetryEventWrapper>,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
std::__ndk1::
__shared_ptr_emplace<TelemetryEventWrapper,std::__ndk1::allocator<TelemetryEventWrapper>>::
__shared_ptr_emplace<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>const&>
          (__shared_ptr_emplace<TelemetryEventWrapper,std::__ndk1::allocator<TelemetryEventWrapper>>
           *this,undefined8 param_2,basic_string *param_3)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR____shared_ptr_emplace_0051b608;
  *(undefined8 *)(this + 8) = 0;
  TelemetryEventWrapper::TelemetryEventWrapper((TelemetryEventWrapper *)(this + 0x18),param_3);
  return;
}


// ==== 004f08bc  __shift_mix  size=8

/* std::__ndk1::__murmur2_or_cityhash<unsigned long, 64ul>::__shift_mix(unsigned long) */

ulong std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::__shift_mix(ulong param_1)

{
  return param_1 ^ param_1 >> 0x2f;
}


// ==== 00450558  __sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  size=548

/* unsigned int std::__ndk1::__sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned
   long, unsigned long>, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*>(std::__ndk1::tuple<unsigned
   long, unsigned long, unsigned long>*, std::__ndk1::tuple<unsigned long, unsigned long, unsigned
   long>*, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*,
   std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&) */

uint std::__ndk1::
     __sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
               (tuple *param_1,tuple *param_2,tuple *param_3,__less *param_4)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  uVar1 = *(ulong *)param_2;
  uVar2 = *(ulong *)param_1;
  if (uVar2 <= uVar1) {
    if (uVar2 < uVar1) {
LAB_004505ac:
      uVar2 = *(ulong *)param_3;
      if (uVar1 <= uVar2) {
        if (uVar1 < uVar2) {
          return 0;
        }
        if (*(ulong *)(param_2 + 8) <= *(ulong *)(param_3 + 8)) {
          if (*(ulong *)(param_2 + 8) < *(ulong *)(param_3 + 8)) {
            return 0;
          }
          if (*(ulong *)(param_2 + 0x10) <= *(ulong *)(param_3 + 0x10)) {
            return 0;
          }
        }
      }
      *(ulong *)param_2 = uVar2;
      *(ulong *)param_3 = uVar1;
      uVar3 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)(param_3 + 8) = uVar3;
      uVar3 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_3 + 0x10) = uVar3;
      uVar1 = *(ulong *)param_2;
      uVar2 = *(ulong *)param_1;
      if (uVar2 <= uVar1) {
        if (uVar2 < uVar1) {
          return 1;
        }
        if (*(ulong *)(param_1 + 8) <= *(ulong *)(param_2 + 8)) {
          if (*(ulong *)(param_1 + 8) < *(ulong *)(param_2 + 8)) {
            return 1;
          }
          if (*(ulong *)(param_1 + 0x10) <= *(ulong *)(param_2 + 0x10)) {
            return 1;
          }
        }
      }
      *(ulong *)param_1 = uVar1;
      *(ulong *)param_2 = uVar2;
      uVar3 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
                    /* try { // try from 00450634 to 0055064b has its CatchHandler @ 004519ec */
      *(undefined8 *)(param_2 + 8) = uVar3;
      uVar3 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 0x10) = uVar3;
      return 2;
    }
                    /* try { // try from 004506f4 to 0055077f has its CatchHandler @ 0044e1c0 */
    if ((*(ulong *)(param_1 + 8) <= *(ulong *)(param_2 + 8)) &&
       ((*(ulong *)(param_1 + 8) < *(ulong *)(param_2 + 8) ||
        (*(ulong *)(param_1 + 0x10) <= *(ulong *)(param_2 + 0x10))))) goto LAB_004505ac;
  }
  uVar4 = *(ulong *)param_3;
  if (uVar1 <= uVar4) {
                    /* try { // try from 0045064c to 005506db has its CatchHandler @ 0044e1c0 */
    if (uVar4 <= uVar1) {
      if ((*(ulong *)(param_3 + 8) < *(ulong *)(param_2 + 8)) ||
         ((*(ulong *)(param_3 + 8) <= *(ulong *)(param_2 + 8) &&
          (*(ulong *)(param_3 + 0x10) < *(ulong *)(param_2 + 0x10))))) goto LAB_00450574;
    }
    *(ulong *)param_1 = uVar1;
    *(ulong *)param_2 = uVar2;
    uVar3 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = uVar3;
    uVar4 = *(ulong *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(ulong *)(param_2 + 0x10) = uVar4;
    uVar1 = *(ulong *)param_3;
    uVar2 = *(ulong *)param_2;
    if (uVar2 <= uVar1) {
      if (uVar2 < uVar1) {
                    /* try { // try from 0045059c to 00550633 has its CatchHandler @ 0044e1c0 */
        return 1;
      }
      if (*(ulong *)(param_2 + 8) <= *(ulong *)(param_3 + 8)) {
        if (*(ulong *)(param_2 + 8) < *(ulong *)(param_3 + 8)) {
          return 1;
        }
        if (uVar4 <= *(ulong *)(param_3 + 0x10)) {
          return 1;
        }
      }
    }
    *(ulong *)param_2 = uVar1;
    *(ulong *)param_3 = uVar2;
    uVar3 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(param_3 + 8) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(param_3 + 0x10) = uVar3;
                    /* try { // try from 004506dc to 005506f3 has its CatchHandler @ 004519ac */
    return 2;
  }
LAB_00450574:
  *(ulong *)param_1 = uVar4;
  *(ulong *)param_3 = uVar2;
  uVar3 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 00450584 to 0055059b has its CatchHandler @ 00451a2c */
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_3 + 8) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(param_3 + 0x10) = uVar3;
  return 1;
}


// ==== 0045077c  __sort4<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  size=396

/* unsigned int std::__ndk1::__sort4<std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned
   long, unsigned long>, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*>(std::__ndk1::tuple<unsigned
   long, unsigned long, unsigned long>*, std::__ndk1::tuple<unsigned long, unsigned long, unsigned
   long>*, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*,
   std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&) */

uint std::__ndk1::
     __sort4<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
               (tuple *param_1,tuple *param_2,tuple *param_3,tuple *param_4,__less *param_5)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  
                    /* try { // try from 00450780 to 00550797 has its CatchHandler @ 0045196c */
                    /* try { // try from 00450798 to 0055082b has its CatchHandler @ 0044e1c0 */
  uVar2 = __sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                    (param_1,param_2,param_3,param_5);
  uVar3 = *(ulong *)param_4;
  uVar5 = *(ulong *)param_3;
  if (uVar5 <= uVar3) {
    if (uVar5 < uVar3) {
      return uVar2;
    }
    if (*(ulong *)(param_3 + 8) <= *(ulong *)(param_4 + 8)) {
      if (*(ulong *)(param_3 + 8) < *(ulong *)(param_4 + 8)) {
        return uVar2;
      }
      if (*(ulong *)(param_3 + 0x10) <= *(ulong *)(param_4 + 0x10)) {
        return uVar2;
      }
    }
  }
  *(ulong *)param_3 = uVar3;
  *(ulong *)param_4 = uVar5;
  uVar4 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(param_4 + 8) = uVar4;
  uVar4 = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)(param_4 + 0x10) = uVar4;
  uVar3 = *(ulong *)param_3;
  uVar5 = *(ulong *)param_2;
  if (uVar5 <= uVar3) {
                    /* try { // try from 0045082c to 00550843 has its CatchHandler @ 0045192c */
    uVar1 = uVar2 + 1;
    if (uVar5 < uVar3) {
      return uVar1;
    }
    if (*(ulong *)(param_2 + 8) <= *(ulong *)(param_3 + 8)) {
                    /* try { // try from 00450844 to 005508db has its CatchHandler @ 0044e1c0 */
      if (*(ulong *)(param_2 + 8) < *(ulong *)(param_3 + 8)) {
        return uVar1;
      }
      if (*(ulong *)(param_2 + 0x10) <= *(ulong *)(param_3 + 0x10)) {
        return uVar1;
      }
    }
  }
  *(ulong *)param_2 = uVar3;
  *(ulong *)param_3 = uVar5;
  uVar4 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_3 + 8) = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(param_3 + 0x10) = uVar4;
  uVar3 = *(ulong *)param_2;
  uVar5 = *(ulong *)param_1;
  if (uVar5 <= uVar3) {
    uVar1 = uVar2 + 2;
    if (uVar5 < uVar3) {
      return uVar1;
    }
    if (*(ulong *)(param_1 + 8) <= *(ulong *)(param_2 + 8)) {
      if (*(ulong *)(param_1 + 8) < *(ulong *)(param_2 + 8)) {
        return uVar1;
      }
      if (*(ulong *)(param_1 + 0x10) <= *(ulong *)(param_2 + 0x10)) {
        return uVar1;
      }
    }
  }
  *(ulong *)param_1 = uVar3;
  *(ulong *)param_2 = uVar5;
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
                    /* try { // try from 004508dc to 005508f3 has its CatchHandler @ 004518ec */
  *(undefined8 *)(param_2 + 8) = uVar4;
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x10) = uVar4;
                    /* try { // try from 004508f4 to 00550987 has its CatchHandler @ 0044e1c0 */
  return uVar2 + 3;
}


// ==== 004bb94c  __sort5<std::__ndk1::__less<long_double,long_double>&,long_double*>  size=268

/* unsigned int std::__ndk1::__sort5<std::__ndk1::__less<long double, long double>&, long
   double*>(long double*, long double*, long double*, long double*, long double*,
   std::__ndk1::__less<long double, long double>&) */

uint std::__ndk1::__sort5<std::__ndk1::__less<long_double,long_double>&,long_double*>
               (longdouble *param_1,longdouble *param_2,longdouble *param_3,longdouble *param_4,
               longdouble *param_5,__less *param_6)

{
  uint uVar1;
  int iVar2;
  longdouble lVar3;
  longdouble lVar4;
  longdouble lVar5;
  longdouble lVar6;
  
                    /* try { // try from 004bb94c to 005bb99b has its CatchHandler @ 004bb834 */
  uVar1 = FUN_004bb87c();
  lVar4 = param_5[1];
  lVar3 = *param_5;
  lVar6 = param_4[1];
  lVar5 = *param_4;
                    /* catch() { ... } // from try @ 004bb8a8 with catch @ 004bb988
                       catch() { ... } // from try @ 004bb900 with catch @ 004bb988 */
  iVar2 = FUN_005053fc();
  if (iVar2 < 0) {
                    /* try { // try from 004bb99c to 005bba0f has its CatchHandler @ 004bb99c
                       catch() { ... } // from try @ 004bb99c with catch @ 004bb99c
                       catch() { ... } // from try @ 004bbaf4 with catch @ 004bb99c */
    param_4[1] = lVar4;
    *param_4 = lVar3;
    param_5[1] = lVar6;
    *param_5 = lVar5;
    lVar4 = param_4[1];
    lVar3 = *param_4;
    lVar6 = param_3[1];
    lVar5 = *param_3;
    iVar2 = FUN_005053fc();
    if (iVar2 < 0) {
      param_3[1] = lVar4;
      *param_3 = lVar3;
      param_4[1] = lVar6;
      *param_4 = lVar5;
      lVar4 = param_3[1];
      lVar3 = *param_3;
      lVar6 = param_2[1];
      lVar5 = *param_2;
      iVar2 = FUN_005053fc();
      if (iVar2 < 0) {
        param_2[1] = lVar4;
        *param_2 = lVar3;
        param_3[1] = lVar6;
        *param_3 = lVar5;
        lVar4 = param_2[1];
        lVar3 = *param_2;
        lVar6 = param_1[1];
        lVar5 = *param_1;
        iVar2 = FUN_005053fc();
        if (iVar2 < 0) {
                    /* try { // try from 004bba10 to 005bba1f has its CatchHandler @ 004bbb34 */
          uVar1 = uVar1 + 4;
          param_1[1] = lVar4;
          *param_1 = lVar3;
          param_2[1] = lVar6;
          *param_2 = lVar5;
        }
        else {
          uVar1 = uVar1 + 3;
        }
      }
      else {
        uVar1 = uVar1 + 2;
                    /* try { // try from 004bba34 to 005bba6f has its CatchHandler @ 004bbb30 */
      }
    }
    else {
      uVar1 = uVar1 + 1;
    }
  }
  return uVar1;
}


// ==== 004b5b94  __sort<std::__ndk1::__less<char,char>&,char*>  size=764

/* void std::__ndk1::__sort<std::__ndk1::__less<char, char>&, char*>(char*, char*,
   std::__ndk1::__less<char, char>&) */

void std::__ndk1::__sort<std::__ndk1::__less<char,char>&,char*>
               (char *param_1,char *param_2,__less *param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  
LAB_004b5bb0:
  pbVar11 = (byte *)(param_2 + -1);
  pbVar9 = (byte *)param_1;
LAB_004b5bb8:
  param_1 = (char *)pbVar9;
  uVar7 = (long)param_2 - (long)param_1;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_004b5dc4_caseD_0;
  case 2:
    bVar2 = *param_1;
    if (bVar2 <= (byte)param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = bVar2;
    return;
  case 3:
                    /* try { // try from 004b5e00 to 005b5e1b has its CatchHandler @ 004b6038 */
    FUN_004b5e90(param_1,param_1 + 1,pbVar11,param_3);
    return;
  case 4:
                    /* try { // try from 004b5e24 to 005b5e57 has its CatchHandler @ 004b6034 */
    FUN_004b5f20(param_1,param_1 + 1,param_1 + 2,pbVar11,param_3);
    return;
  case 5:
    FUN_004b5fb0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,pbVar11,param_3);
    return;
  default:
    if ((long)uVar7 < 0x1f) {
      FUN_004b6064(param_1,param_2,param_3);
      return;
    }
    pbVar9 = (byte *)(param_1 + (uVar7 >> 1));
                    /* try { // try from 004b5bd8 to 005b5be3 has its CatchHandler @ 004b5bfc */
    if (uVar7 < 1000) {
                    /* catch() { ... } // from try @ 004b5bd8 with catch @ 004b5bfc */
                    /* catch() { ... } // from try @ 004b5b24 with catch @ 004b5c0c */
      iVar6 = FUN_004b5e90(param_1,pbVar9,pbVar11,param_3);
    }
    else {
                    /* try { // try from 004b5be4 to 005b5c23 has its CatchHandler @ 004b59b4 */
      iVar6 = FUN_004b5fb0(param_1,param_1 + (uVar7 >> 2),pbVar9,pbVar9 + (uVar7 >> 2),pbVar11,
                           param_3);
    }
    bVar2 = *param_1;
    pbVar8 = pbVar11;
    if (*pbVar9 <= bVar2) break;
    goto LAB_004b5c48;
  }
  while (pbVar8 = pbVar8 + -1, pbVar8 != (byte *)param_1) {
    if (*pbVar8 < *pbVar9) goto code_r0x004b5c3c;
  }
  pbVar8 = (byte *)(param_1 + 1);
  pbVar9 = pbVar8;
  if (*pbVar11 <= bVar2) {
    while( true ) {
      if (pbVar9 == pbVar11) {
        return;
      }
      bVar3 = *pbVar9;
      if (bVar2 < bVar3) break;
      pbVar9 = pbVar9 + 1;
    }
    pbVar8 = pbVar9 + 1;
    *pbVar9 = *pbVar11;
    *pbVar11 = bVar3;
  }
  pbVar10 = pbVar11;
  if (pbVar8 == pbVar11) {
    return;
  }
  while( true ) {
    do {
      pbVar9 = pbVar8;
      pbVar8 = pbVar9 + 1;
      bVar2 = *pbVar9;
    } while (bVar2 <= (byte)*param_1);
    do {
      pbVar10 = pbVar10 + -1;
    } while ((byte)*param_1 < *pbVar10);
    if (pbVar10 <= pbVar9) break;
    *pbVar9 = *pbVar10;
    *pbVar10 = bVar2;
  }
  goto LAB_004b5bb8;
code_r0x004b5c3c:
  iVar6 = iVar6 + 1;
  *param_1 = *pbVar8;
  *pbVar8 = bVar2;
LAB_004b5c48:
  pbVar10 = (byte *)(param_1 + 1);
  pbVar12 = pbVar10;
  if (pbVar10 < pbVar8) {
    while( true ) {
      do {
        pbVar10 = pbVar12;
        pbVar12 = pbVar10 + 1;
        bVar2 = *pbVar10;
      } while (bVar2 < *pbVar9);
      do {
        pbVar8 = pbVar8 + -1;
      } while (*pbVar9 <= *pbVar8);
      if (pbVar8 < pbVar10) break;
      iVar6 = iVar6 + 1;
      pbVar1 = pbVar8;
      if (pbVar10 != pbVar9) {
        pbVar1 = pbVar9;
      }
      *pbVar10 = *pbVar8;
      *pbVar8 = bVar2;
      pbVar9 = pbVar1;
    }
  }
  if (pbVar10 != pbVar9) {
    bVar2 = *pbVar10;
    if (*pbVar9 < bVar2) {
      iVar6 = iVar6 + 1;
      *pbVar10 = *pbVar9;
                    /* try { // try from 004b5cb8 to 005b5dff has its CatchHandler @ 004b5cb8
                       catch() { ... } // from try @ 004b5cb8 with catch @ 004b5cb8
                       catch() { ... } // from try @ 004b5ee0 with catch @ 004b5cb8
                       catch() { ... } // from try @ 004b5fa8 with catch @ 004b5cb8 */
      *pbVar9 = bVar2;
    }
  }
  if (iVar6 == 0) {
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<char,char>&,char*>
                      (param_1,(char *)pbVar10,param_3);
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<char,char>&,char*>
                      ((char *)(pbVar10 + 1),param_2,param_3);
    if (bVar5) goto LAB_004b5da4;
    pbVar9 = pbVar10 + 1;
    if (bVar4) goto LAB_004b5bb8;
  }
  if ((long)param_2 - (long)pbVar10 <= (long)pbVar10 - (long)param_1) {
    __sort<std::__ndk1::__less<char,char>&,char*>((char *)(pbVar10 + 1),param_2,param_3);
    param_2 = (char *)pbVar10;
    goto LAB_004b5bb0;
  }
  __sort<std::__ndk1::__less<char,char>&,char*>(param_1,(char *)pbVar10,param_3);
  pbVar9 = pbVar10 + 1;
  goto LAB_004b5bb8;
LAB_004b5da4:
  param_2 = (char *)pbVar10;
  if (bVar4) {
switchD_004b5dc4_caseD_0:
    return;
  }
  goto LAB_004b5bb0;
}


// ==== 004bac4c  __sort<std::__ndk1::__less<double,double>&,double*>  size=832

/* void std::__ndk1::__sort<std::__ndk1::__less<double, double>&, double*>(double*, double*,
   std::__ndk1::__less<double, double>&) */

void std::__ndk1::__sort<std::__ndk1::__less<double,double>&,double*>
               (double *param_1,double *param_2,__less *param_3)

{
  ulong uVar1;
  double *pdVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  double *pdVar8;
  double *pdVar9;
  ulong uVar10;
  double *pdVar11;
  double *pdVar12;
  double *pdVar13;
  double dVar14;
  double dVar15;
  
                    /* catch() { ... } // from try @ 004babfc with catch @ 004bac54 */
                    /* catch() { ... } // from try @ 004baba8 with catch @ 004bac64 */
LAB_004bac70:
  pdVar12 = param_2 + -1;
  pdVar8 = param_1;
LAB_004bac78:
  param_1 = pdVar8;
  uVar10 = (long)param_2 - (long)param_1;
  uVar6 = (long)uVar10 >> 3;
  switch(uVar6) {
  case 0:
  case 1:
    goto switchD_004baeac_caseD_0;
  case 2:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004bae34 with catch @ 004baecc
                       catch(type#1 @ 00000000) { ... } // from try @ 004bae5c with catch @ 004baecc
                       catch(type#1 @ 00000000) { ... } // from try @ 004bae84 with catch @ 004baecc
                        */
    dVar14 = *param_1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004badd4 with catch @ 004baed0
                       catch(type#1 @ 00000000) { ... } // from try @ 004bae00 with catch @ 004baed0
                        */
    if (dVar14 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = dVar14;
    return;
  case 3:
    FUN_004baf8c(param_1,param_1 + 1,pdVar12,param_3);
    return;
  case 4:
                    /* try { // try from 004baf20 to 005bafe3 has its CatchHandler @ 004baf20
                       catch() { ... } // from try @ 004baf20 with catch @ 004baf20
                       catch() { ... } // from try @ 004baffc with catch @ 004baf20 */
    FUN_004bb01c(param_1,param_1 + 1,param_1 + 2,pdVar12,param_3);
    return;
  case 5:
    FUN_004bb0ac(param_1,param_1 + 1,param_1 + 2,param_1 + 3,pdVar12,param_3);
    return;
  default:
    if ((long)uVar10 < 0xf8) {
      FUN_004bb160(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar6;
    if ((long)uVar6 < 0) {
      uVar1 = uVar6 + 1;
    }
    pdVar8 = (double *)((long)param_1 + (uVar1 & 0x3ffffffffffffffe) * 4);
    if (uVar10 < 0x1f39) {
      iVar5 = FUN_004baf8c(param_1,pdVar8,pdVar12,param_3);
    }
    else {
      uVar10 = uVar6 + 3;
      if (-1 < (long)uVar6) {
        uVar10 = uVar6;
      }
      lVar7 = (uVar10 & 0x7ffffffffffffffc) * 2;
      iVar5 = FUN_004bb0ac(param_1,(long)param_1 + lVar7,pdVar8,(long)pdVar8 + lVar7,pdVar12,param_3
                          );
    }
    dVar14 = *param_1;
    pdVar9 = pdVar12;
    if (*pdVar8 <= dVar14) break;
    goto LAB_004bad30;
  }
  while (pdVar9 = pdVar9 + -1, pdVar9 != param_1) {
    if (*pdVar9 < *pdVar8) goto code_r0x004bad24;
  }
                    /* try { // try from 004bae00 to 005bae0b has its CatchHandler @ 004baed0 */
  pdVar9 = param_1 + 1;
  pdVar8 = pdVar9;
                    /* try { // try from 004bae0c to 005bae33 has its CatchHandler @ 004bad6c */
  if (*pdVar12 <= dVar14) {
    while( true ) {
      if (pdVar8 == pdVar12) {
        return;
      }
      dVar15 = *pdVar8;
      if (dVar14 < dVar15) break;
      pdVar8 = pdVar8 + 1;
    }
    pdVar9 = pdVar8 + 1;
    *pdVar8 = *pdVar12;
    *pdVar12 = dVar15;
  }
                    /* try { // try from 004bae34 to 005bae3b has its CatchHandler @ 004baecc */
  pdVar11 = pdVar12;
  if (pdVar9 == pdVar12) {
    return;
  }
  while( true ) {
    do {
      pdVar8 = pdVar9;
      pdVar9 = pdVar8 + 1;
      dVar14 = *pdVar8;
    } while (dVar14 <= *param_1);
    do {
      pdVar11 = pdVar11 + -1;
                    /* try { // try from 004bae5c to 005bae63 has its CatchHandler @ 004baecc */
    } while (*param_1 < *pdVar11);
                    /* try { // try from 004bae64 to 005bae83 has its CatchHandler @ 004bad6c */
    if (pdVar11 <= pdVar8) break;
    *pdVar8 = *pdVar11;
    *pdVar11 = dVar14;
  }
  goto LAB_004bac78;
code_r0x004bad24:
  iVar5 = iVar5 + 1;
  *param_1 = *pdVar9;
  *pdVar9 = dVar14;
LAB_004bad30:
  pdVar11 = param_1 + 1;
  pdVar13 = pdVar11;
  if (pdVar11 < pdVar9) {
    while( true ) {
      do {
        pdVar11 = pdVar13;
        pdVar13 = pdVar11 + 1;
        dVar14 = *pdVar11;
      } while (dVar14 < *pdVar8);
      do {
        pdVar9 = pdVar9 + -1;
      } while (*pdVar8 <= *pdVar9);
      if (pdVar9 < pdVar11) break;
      iVar5 = iVar5 + 1;
      pdVar2 = pdVar9;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004baddc with catch @ 004bad6c
                       catch(type#1 @ 00000000) { ... } // from try @ 004bae0c with catch @ 004bad6c
                       catch(type#1 @ 00000000) { ... } // from try @ 004bae3c with catch @ 004bad6c
                       catch(type#1 @ 00000000) { ... } // from try @ 004bae64 with catch @ 004bad6c
                       catch(type#1 @ 00000000) { ... } // from try @ 004bae90 with catch @ 004bad6c
                        */
      if (pdVar11 != pdVar8) {
        pdVar2 = pdVar8;
      }
      *pdVar11 = *pdVar9;
      *pdVar9 = dVar14;
      pdVar8 = pdVar2;
    }
  }
  if (pdVar11 != pdVar8) {
    dVar14 = *pdVar11;
    if (*pdVar8 < dVar14) {
      iVar5 = iVar5 + 1;
      *pdVar11 = *pdVar8;
      *pdVar8 = dVar14;
    }
  }
  if (iVar5 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<double,double>&,double*>
                      (param_1,pdVar11,param_3);
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<double,double>&,double*>
                      (pdVar11 + 1,param_2,param_3);
    if (bVar4) goto LAB_004bae8c;
    pdVar8 = pdVar11 + 1;
                    /* try { // try from 004badd4 to 005baddb has its CatchHandler @ 004baed0 */
    if (bVar3) goto LAB_004bac78;
  }
                    /* try { // try from 004baddc to 005badff has its CatchHandler @ 004bad6c */
  if ((long)param_2 - (long)pdVar11 <= (long)pdVar11 - (long)param_1) {
    __sort<std::__ndk1::__less<double,double>&,double*>(pdVar11 + 1,param_2,param_3);
    param_2 = pdVar11;
                    /* try { // try from 004bae84 to 005bae8f has its CatchHandler @ 004baecc */
    goto LAB_004bac70;
  }
  __sort<std::__ndk1::__less<double,double>&,double*>(param_1,pdVar11,param_3);
  pdVar8 = pdVar11 + 1;
  goto LAB_004bac78;
LAB_004bae8c:
  param_2 = pdVar11;
                    /* try { // try from 004bae90 to 005baed3 has its CatchHandler @ 004bad6c */
  if (bVar3) {
switchD_004baeac_caseD_0:
    return;
  }
  goto LAB_004bac70;
}


// ==== 004ba558  __sort<std::__ndk1::__less<float,float>&,float*>  size=800

/* void std::__ndk1::__sort<std::__ndk1::__less<float, float>&, float*>(float*, float*,
   std::__ndk1::__less<float, float>&) */

void std::__ndk1::__sort<std::__ndk1::__less<float,float>&,float*>
               (float *param_1,float *param_2,__less *param_3)

{
  ulong uVar1;
  float *pfVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  ulong uVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  
                    /* try { // try from 004ba558 to 005ba677 has its CatchHandler @ 004ba3fc */
LAB_004ba574:
  pfVar11 = param_2 + -1;
  pfVar7 = param_1;
LAB_004ba57c:
  param_1 = pfVar7;
  uVar9 = (long)param_2 - (long)param_1;
  uVar6 = (long)uVar9 >> 2;
  switch(uVar6) {
  case 0:
  case 1:
    goto switchD_004ba7ac_caseD_0;
  case 2:
                    /* try { // try from 004ba7c8 to 005ba83f has its CatchHandler @ 004ba6c4 */
    fVar13 = *param_1;
    if (fVar13 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = fVar13;
    return;
  case 3:
    FUN_004ba878(param_1,param_1 + 1,pfVar11,param_3);
    return;
  case 4:
                    /* catch() { ... } // from try @ 004ba7b0 with catch @ 004ba824 */
    FUN_004ba908(param_1,param_1 + 1,param_1 + 2,pfVar11,param_3);
    return;
  case 5:
    FUN_004ba998(param_1,param_1 + 1,param_1 + 2,param_1 + 3,pfVar11,param_3);
    return;
  default:
    if ((long)uVar9 < 0x7c) {
      FUN_004baa4c(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar6;
    if ((long)uVar6 < 0) {
      uVar1 = uVar6 + 1;
    }
    pfVar7 = (float *)((long)param_1 + (uVar1 & 0x7ffffffffffffffe) * 2);
    if (uVar9 < 0xf9d) {
      iVar5 = FUN_004ba878(param_1,pfVar7,pfVar11,param_3);
    }
    else {
      uVar9 = uVar6 + 3;
      if (-1 < (long)uVar6) {
        uVar9 = uVar6;
      }
      iVar5 = FUN_004ba998(param_1,(long)param_1 + (uVar9 & 0xfffffffffffffffc),pfVar7,
                           (long)pfVar7 + (uVar9 & 0xfffffffffffffffc),pfVar11,param_3);
    }
    fVar13 = *param_1;
    pfVar8 = pfVar11;
    if (*pfVar7 <= fVar13) break;
    goto LAB_004ba630;
  }
  while (pfVar8 = pfVar8 + -1, pfVar8 != param_1) {
    if (*pfVar8 < *pfVar7) goto code_r0x004ba624;
  }
  pfVar8 = param_1 + 1;
  pfVar7 = pfVar8;
  if (*pfVar11 <= fVar13) {
    while( true ) {
      if (pfVar7 == pfVar11) {
        return;
      }
      fVar14 = *pfVar7;
      if (fVar13 < fVar14) break;
      pfVar7 = pfVar7 + 1;
    }
    pfVar8 = pfVar7 + 1;
    *pfVar7 = *pfVar11;
    *pfVar11 = fVar14;
  }
  pfVar10 = pfVar11;
  if (pfVar8 == pfVar11) {
    return;
  }
  while( true ) {
    do {
      pfVar7 = pfVar8;
      pfVar8 = pfVar7 + 1;
      fVar13 = *pfVar7;
    } while (fVar13 <= *param_1);
    do {
      pfVar10 = pfVar10 + -1;
    } while (*param_1 < *pfVar10);
    if (pfVar10 <= pfVar7) break;
    *pfVar7 = *pfVar10;
    *pfVar10 = fVar13;
  }
  goto LAB_004ba57c;
code_r0x004ba624:
  iVar5 = iVar5 + 1;
  *param_1 = *pfVar8;
  *pfVar8 = fVar13;
LAB_004ba630:
  pfVar10 = param_1 + 1;
  pfVar12 = pfVar10;
  if (pfVar10 < pfVar8) {
    while( true ) {
      do {
        pfVar10 = pfVar12;
        pfVar12 = pfVar10 + 1;
        fVar13 = *pfVar10;
      } while (fVar13 < *pfVar7);
      do {
        pfVar8 = pfVar8 + -1;
      } while (*pfVar7 <= *pfVar8);
                    /* catch() { ... } // from try @ 004ba550 with catch @ 004ba660 */
      if (pfVar8 < pfVar10) break;
      iVar5 = iVar5 + 1;
      pfVar2 = pfVar8;
      if (pfVar10 != pfVar7) {
        pfVar2 = pfVar7;
      }
      *pfVar10 = *pfVar8;
      *pfVar8 = fVar13;
      pfVar7 = pfVar2;
    }
  }
  if (pfVar10 != pfVar7) {
    fVar13 = *pfVar10;
    if (*pfVar7 < fVar13) {
      iVar5 = iVar5 + 1;
      *pfVar10 = *pfVar7;
      *pfVar7 = fVar13;
    }
  }
  if (iVar5 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<float,float>&,float*>
                      (param_1,pfVar10,param_3);
                    /* try { // try from 004ba6c4 to 005ba7af has its CatchHandler @ 004ba6c4
                       catch() { ... } // from try @ 004ba6c4 with catch @ 004ba6c4
                       catch() { ... } // from try @ 004ba7c8 with catch @ 004ba6c4 */
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<float,float>&,float*>
                      (pfVar10 + 1,param_2,param_3);
    if (bVar4) goto LAB_004ba78c;
    pfVar7 = pfVar10 + 1;
    if (bVar3) goto LAB_004ba57c;
  }
  if ((long)param_2 - (long)pfVar10 <= (long)pfVar10 - (long)param_1) {
    __sort<std::__ndk1::__less<float,float>&,float*>(pfVar10 + 1,param_2,param_3);
    param_2 = pfVar10;
    goto LAB_004ba574;
  }
  __sort<std::__ndk1::__less<float,float>&,float*>(param_1,pfVar10,param_3);
  pfVar7 = pfVar10 + 1;
  goto LAB_004ba57c;
LAB_004ba78c:
  param_2 = pfVar10;
  if (bVar3) {
switchD_004ba7ac_caseD_0:
                    /* try { // try from 004ba7b0 to 005ba7c7 has its CatchHandler @ 004ba824 */
    return;
  }
  goto LAB_004ba574;
}


// ==== 004b8270  __sort<std::__ndk1::__less<int,int>&,int*>  size=800

/* void std::__ndk1::__sort<std::__ndk1::__less<int, int>&, int*>(int*, int*,
   std::__ndk1::__less<int, int>&) */

void std::__ndk1::__sort<std::__ndk1::__less<int,int>&,int*>
               (int *param_1,int *param_2,__less *param_3)

{
  ulong uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  int *piVar8;
  int *piVar9;
  ulong uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  
LAB_004b828c:
  piVar12 = param_2 + -1;
  piVar8 = param_1;
LAB_004b8294:
  param_1 = piVar8;
  uVar10 = (long)param_2 - (long)param_1;
  uVar7 = (long)uVar10 >> 2;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_004b84c4_caseD_0;
  case 2:
    iVar6 = *param_1;
    if (iVar6 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = iVar6;
    return;
  case 3:
    FUN_004b8590(param_1,param_1 + 1,piVar12,param_3);
    return;
  case 4:
    FUN_004b8620(param_1,param_1 + 1,param_1 + 2,piVar12,param_3);
    return;
  case 5:
    FUN_004b86b0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,piVar12,param_3);
    return;
  default:
    if ((long)uVar10 < 0x7c) {
                    /* try { // try from 004b858c to 005b859f has its CatchHandler @ 004b8674 */
      FUN_004b8764(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar7;
    if ((long)uVar7 < 0) {
      uVar1 = uVar7 + 1;
    }
    piVar8 = (int *)((long)param_1 + (uVar1 & 0x7ffffffffffffffe) * 2);
    if (uVar10 < 0xf9d) {
      iVar6 = FUN_004b8590(param_1,piVar8,piVar12,param_3);
    }
    else {
      uVar10 = uVar7 + 3;
      if (-1 < (long)uVar7) {
        uVar10 = uVar7;
      }
      iVar6 = FUN_004b86b0(param_1,(long)param_1 + (uVar10 & 0xfffffffffffffffc),piVar8,
                           (long)piVar8 + (uVar10 & 0xfffffffffffffffc),piVar12,param_3);
    }
    iVar3 = *param_1;
    piVar9 = piVar12;
    if (*piVar8 <= iVar3) break;
    goto LAB_004b8348;
  }
  while (piVar9 = piVar9 + -1, piVar9 != param_1) {
    if (*piVar9 < *piVar8) goto code_r0x004b833c;
  }
                    /* try { // try from 004b841c to 005b858b has its CatchHandler @ 004b841c
                       catch() { ... } // from try @ 004b841c with catch @ 004b841c
                       catch() { ... } // from try @ 004b864c with catch @ 004b841c */
  piVar9 = param_1 + 1;
  piVar8 = piVar9;
  if (*piVar12 <= iVar3) {
    while( true ) {
      if (piVar8 == piVar12) {
        return;
      }
      iVar6 = *piVar8;
      if (iVar3 < iVar6) break;
      piVar8 = piVar8 + 1;
    }
    piVar9 = piVar8 + 1;
    *piVar8 = *piVar12;
    *piVar12 = iVar6;
  }
  piVar11 = piVar12;
  if (piVar9 == piVar12) {
    return;
  }
  while( true ) {
    do {
      piVar8 = piVar9;
      piVar9 = piVar8 + 1;
      iVar6 = *piVar8;
    } while (iVar6 <= *param_1);
    do {
      piVar11 = piVar11 + -1;
    } while (*param_1 < *piVar11);
    if (piVar11 <= piVar8) break;
    *piVar8 = *piVar11;
    *piVar11 = iVar6;
  }
  goto LAB_004b8294;
code_r0x004b833c:
  iVar6 = iVar6 + 1;
  *param_1 = *piVar9;
  *piVar9 = iVar3;
LAB_004b8348:
  piVar11 = param_1 + 1;
  piVar13 = piVar11;
  if (piVar11 < piVar9) {
    while( true ) {
      do {
        piVar11 = piVar13;
        piVar13 = piVar11 + 1;
        iVar3 = *piVar11;
      } while (iVar3 < *piVar8);
      do {
        piVar9 = piVar9 + -1;
      } while (*piVar8 <= *piVar9);
      if (piVar9 < piVar11) break;
      iVar6 = iVar6 + 1;
      piVar2 = piVar9;
      if (piVar11 != piVar8) {
        piVar2 = piVar8;
      }
      *piVar11 = *piVar9;
      *piVar9 = iVar3;
      piVar8 = piVar2;
    }
  }
  if (piVar11 != piVar8) {
    iVar3 = *piVar11;
    if (*piVar8 < iVar3) {
      iVar6 = iVar6 + 1;
      *piVar11 = *piVar8;
      *piVar8 = iVar3;
    }
  }
  if (iVar6 == 0) {
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<int,int>&,int*>(param_1,piVar11,param_3)
    ;
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<int,int>&,int*>
                      (piVar11 + 1,param_2,param_3);
    if (bVar5) goto LAB_004b84a4;
    piVar8 = piVar11 + 1;
    if (bVar4) goto LAB_004b8294;
  }
  if ((long)param_2 - (long)piVar11 <= (long)piVar11 - (long)param_1) {
    __sort<std::__ndk1::__less<int,int>&,int*>(piVar11 + 1,param_2,param_3);
    param_2 = piVar11;
    goto LAB_004b828c;
  }
  __sort<std::__ndk1::__less<int,int>&,int*>(param_1,piVar11,param_3);
  piVar8 = piVar11 + 1;
  goto LAB_004b8294;
LAB_004b84a4:
  param_2 = piVar11;
  if (bVar4) {
switchD_004b84c4_caseD_0:
    return;
  }
  goto LAB_004b828c;
}


// ==== 004b8de8  __sort<std::__ndk1::__less<long,long>&,long*>  size=832

/* void std::__ndk1::__sort<std::__ndk1::__less<long, long>&, long*>(long*, long*,
   std::__ndk1::__less<long, long>&) */

void std::__ndk1::__sort<std::__ndk1::__less<long,long>&,long*>
               (long *param_1,long *param_2,__less *param_3)

{
  ulong uVar1;
  long *plVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  
LAB_004b8e0c:
  plVar13 = param_2 + -1;
  plVar8 = param_1;
LAB_004b8e14:
  param_1 = plVar8;
  uVar10 = (long)param_2 - (long)param_1;
  uVar6 = (long)uVar10 >> 3;
  switch(uVar6) {
  case 0:
  case 1:
    goto switchD_004b9048_caseD_0;
  case 2:
    lVar7 = *param_1;
    if (lVar7 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = lVar7;
    return;
  case 3:
                    /* catch() { ... } // from try @ 004b9008 with catch @ 004b9094 */
    FUN_004b9128(param_1,param_1 + 1,plVar13,param_3);
    return;
  case 4:
    FUN_004b91b8(param_1,param_1 + 1,param_1 + 2,plVar13,param_3);
    return;
  case 5:
    FUN_004b9248(param_1,param_1 + 1,param_1 + 2,param_1 + 3,plVar13,param_3);
    return;
  default:
    if ((long)uVar10 < 0xf8) {
      FUN_004b92fc(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar6;
    if ((long)uVar6 < 0) {
      uVar1 = uVar6 + 1;
    }
    plVar8 = (long *)((long)param_1 + (uVar1 & 0x3ffffffffffffffe) * 4);
    if (uVar10 < 0x1f39) {
      iVar5 = FUN_004b9128(param_1,plVar8,plVar13,param_3);
    }
    else {
      uVar10 = uVar6 + 3;
      if (-1 < (long)uVar6) {
        uVar10 = uVar6;
      }
      lVar7 = (uVar10 & 0x7ffffffffffffffc) * 2;
      iVar5 = FUN_004b9248(param_1,(long)param_1 + lVar7,plVar8,(long)plVar8 + lVar7,plVar13,param_3
                          );
    }
    lVar7 = *param_1;
    plVar9 = plVar13;
    if (*plVar8 <= lVar7) break;
    goto LAB_004b8ecc;
  }
  while (plVar9 = plVar9 + -1, plVar9 != param_1) {
    if (*plVar9 < *plVar8) goto code_r0x004b8ec0;
  }
  plVar9 = param_1 + 1;
  plVar8 = plVar9;
  if (*plVar13 <= lVar7) {
    while( true ) {
      if (plVar8 == plVar13) {
        return;
      }
      lVar12 = *plVar8;
      if (lVar7 < lVar12) break;
      plVar8 = plVar8 + 1;
    }
    plVar9 = plVar8 + 1;
    *plVar8 = *plVar13;
    *plVar13 = lVar12;
  }
  plVar11 = plVar13;
  if (plVar9 == plVar13) {
    return;
  }
  while( true ) {
    do {
      plVar8 = plVar9;
      plVar9 = plVar8 + 1;
      lVar7 = *plVar8;
    } while (lVar7 <= *param_1);
    do {
      plVar11 = plVar11 + -1;
    } while (*param_1 < *plVar11);
    if (plVar11 <= plVar8) break;
    *plVar8 = *plVar11;
                    /* try { // try from 004b9008 to 005b900f has its CatchHandler @ 004b9094 */
    *plVar11 = lVar7;
  }
  goto LAB_004b8e14;
code_r0x004b8ec0:
  iVar5 = iVar5 + 1;
  *param_1 = *plVar9;
  *plVar9 = lVar7;
LAB_004b8ecc:
  plVar11 = param_1 + 1;
  plVar14 = plVar11;
  if (plVar11 < plVar9) {
    while( true ) {
      do {
        plVar11 = plVar14;
        plVar14 = plVar11 + 1;
        lVar7 = *plVar11;
      } while (lVar7 < *plVar8);
      do {
        plVar9 = plVar9 + -1;
      } while (*plVar8 <= *plVar9);
      if (plVar9 < plVar11) break;
      iVar5 = iVar5 + 1;
      plVar2 = plVar9;
      if (plVar11 != plVar8) {
        plVar2 = plVar8;
      }
      *plVar11 = *plVar9;
      *plVar9 = lVar7;
      plVar8 = plVar2;
    }
  }
                    /* try { // try from 004b8f1c to 005b9007 has its CatchHandler @ 004b8f1c
                       catch() { ... } // from try @ 004b8f1c with catch @ 004b8f1c
                       catch() { ... } // from try @ 004b9010 with catch @ 004b8f1c */
  if (plVar11 != plVar8) {
    lVar7 = *plVar11;
    if (*plVar8 < lVar7) {
      iVar5 = iVar5 + 1;
      *plVar11 = *plVar8;
      *plVar8 = lVar7;
    }
  }
  if (iVar5 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<long,long>&,long*>
                      (param_1,plVar11,param_3);
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<long,long>&,long*>
                      (plVar11 + 1,param_2,param_3);
    if (bVar4) goto LAB_004b9028;
    plVar8 = plVar11 + 1;
    if (bVar3) goto LAB_004b8e14;
  }
  if ((long)param_2 - (long)plVar11 <= (long)plVar11 - (long)param_1) {
                    /* try { // try from 004b9010 to 005b90af has its CatchHandler @ 004b8f1c */
    __sort<std::__ndk1::__less<long,long>&,long*>(plVar11 + 1,param_2,param_3);
    param_2 = plVar11;
    goto LAB_004b8e0c;
  }
  __sort<std::__ndk1::__less<long,long>&,long*>(param_1,plVar11,param_3);
  plVar8 = plVar11 + 1;
  goto LAB_004b8e14;
LAB_004b9028:
  param_2 = plVar11;
  if (bVar3) {
switchD_004b9048_caseD_0:
    return;
  }
  goto LAB_004b8e0c;
}


// ==== 004bb360  __sort<std::__ndk1::__less<long_double,long_double>&,long_double*>  size=1052

/* void std::__ndk1::__sort<std::__ndk1::__less<long double, long double>&, long double*>(long
   double*, long double*, std::__ndk1::__less<long double, long double>&) */

void std::__ndk1::__sort<std::__ndk1::__less<long_double,long_double>&,long_double*>
               (longdouble *param_1,longdouble *param_2,__less *param_3)

{
  ulong uVar1;
  longdouble *plVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  longdouble *plVar10;
  longdouble *plVar11;
  longdouble *plVar12;
  longdouble *plVar13;
  longdouble *plVar14;
  longdouble *plVar15;
  longdouble lVar16;
  longdouble lVar17;
  longdouble lVar18;
  longdouble lVar19;
  longdouble lVar20;
  
LAB_004bb38c:
  plVar10 = param_2 + -2;
  plVar11 = param_1;
LAB_004bb394:
  param_1 = plVar11;
  uVar9 = (long)param_2 - (long)param_1;
  uVar7 = (long)uVar9 >> 4;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_004bb664_caseD_0;
  case 2:
    lVar18 = param_2[-1];
    lVar16 = param_2[-2];
    lVar17 = param_1[1];
    lVar20 = *param_1;
    iVar6 = FUN_005053fc();
    if (-1 < iVar6) {
      return;
    }
                    /* catch() { ... } // from try @ 004bb744 with catch @ 004bb6a4 */
    param_1[1] = lVar18;
    *param_1 = lVar16;
    param_2[-1] = lVar17;
    param_2[-2] = lVar20;
    return;
  case 3:
    FUN_004bb77c(param_1,param_1 + 2,plVar10,param_3);
    return;
  case 4:
    FUN_004bb87c(param_1,param_1 + 2,param_1 + 4,plVar10,param_3);
    return;
  case 5:
                    /* try { // try from 004bb718 to 005bb743 has its CatchHandler @ 004bb784 */
                    /* try { // try from 004bb744 to 005bb7a3 has its CatchHandler @ 004bb6a4 */
    __sort5<std::__ndk1::__less<long_double,long_double>&,long_double*>
              (param_1,param_1 + 2,param_1 + 4,param_1 + 6,plVar10,param_3);
    return;
  default:
    if ((long)uVar9 < 0x1f0) {
      FUN_004bba58(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar7;
    if ((long)uVar7 < 0) {
      uVar1 = uVar7 + 1;
    }
    plVar11 = param_1 + (uVar1 & 0x1ffffffffffffffe);
    if (uVar9 < 0x3e71) {
                    /* try { // try from 004bb408 to 005bb41f has its CatchHandler @ 004bb47c */
      uVar5 = FUN_004bb77c(param_1,plVar11,plVar10,param_3);
    }
    else {
      uVar9 = uVar7 + 3;
      if (-1 < (long)uVar7) {
        uVar9 = uVar7;
      }
      lVar8 = (uVar9 & 0x3ffffffffffffffc) * 4;
      uVar5 = __sort5<std::__ndk1::__less<long_double,long_double>&,long_double*>
                        (param_1,(longdouble *)((long)param_1 + lVar8),plVar11,
                         (longdouble *)((long)plVar11 + lVar8),plVar10,param_3);
    }
    lVar18 = param_1[1];
    lVar16 = *param_1;
    lVar20 = *plVar11;
                    /* try { // try from 004bb420 to 005bb497 has its CatchHandler @ 004bb31c */
    iVar6 = FUN_005053fc();
    plVar12 = plVar10;
    if (-1 < iVar6) break;
    goto LAB_004bb46c;
  }
  while (plVar14 = plVar12, plVar12 = plVar14 + -2, plVar12 != param_1) {
    lVar19 = plVar14[-1];
    lVar17 = *plVar12;
    iVar6 = FUN_005053fc(lVar17,lVar20);
    if (iVar6 < 0) goto code_r0x004bb458;
  }
  lVar20 = param_2[-1];
  lVar18 = *plVar10;
  plVar12 = param_1 + 2;
  iVar6 = FUN_005053fc(lVar16);
  plVar11 = plVar12;
  if (-1 < iVar6) {
    while( true ) {
      if (plVar11 == plVar10) {
        return;
      }
      lVar19 = plVar11[1];
      lVar17 = *plVar11;
      iVar6 = FUN_005053fc(lVar16);
      if (iVar6 < 0) break;
      plVar11 = plVar11 + 2;
    }
    plVar12 = plVar11 + 2;
    plVar11[1] = lVar20;
    *plVar11 = lVar18;
    param_2[-1] = lVar19;
    *plVar10 = lVar17;
  }
  plVar14 = plVar10;
  if (plVar12 == plVar10) {
    return;
  }
  while( true ) {
    lVar16 = *param_1;
    do {
      plVar11 = plVar12;
      plVar12 = plVar11 + 2;
      lVar20 = plVar11[1];
      lVar18 = *plVar11;
      iVar6 = FUN_005053fc(lVar16);
    } while (-1 < iVar6);
    do {
      plVar13 = plVar14;
      plVar14 = plVar13 + -2;
      lVar19 = plVar13[-1];
      lVar17 = plVar13[-2];
      iVar6 = FUN_005053fc(lVar16);
    } while (iVar6 < 0);
    if (plVar14 <= plVar11) break;
    plVar11[1] = lVar19;
    *plVar11 = lVar17;
    plVar13[-1] = lVar20;
    *plVar14 = lVar18;
  }
  goto LAB_004bb394;
code_r0x004bb458:
  uVar5 = uVar5 + 1;
  param_1[1] = lVar19;
  *param_1 = lVar17;
  plVar14[-1] = lVar18;
  *plVar12 = lVar16;
LAB_004bb46c:
  plVar14 = param_1 + 2;
  plVar13 = plVar14;
  if (plVar14 < plVar12) {
    while( true ) {
      lVar16 = *plVar11;
                    /* catch() { ... } // from try @ 004bb408 with catch @ 004bb47c */
      do {
        plVar14 = plVar13;
        plVar13 = plVar14 + 2;
        lVar20 = plVar14[1];
        lVar18 = *plVar14;
        iVar6 = FUN_005053fc(lVar18,lVar16);
      } while (iVar6 < 0);
      do {
        plVar15 = plVar12;
        plVar12 = plVar15 + -2;
        lVar19 = plVar15[-1];
        lVar17 = plVar15[-2];
        iVar6 = FUN_005053fc(lVar17,lVar16);
      } while (-1 < iVar6);
      if (plVar12 < plVar14) break;
      plVar14[1] = lVar19;
      *plVar14 = lVar17;
      uVar5 = uVar5 + 1;
      plVar2 = plVar12;
      if (plVar14 != plVar11) {
        plVar2 = plVar11;
      }
      plVar15[-1] = lVar20;
      *plVar12 = lVar18;
      plVar11 = plVar2;
    }
  }
  if (plVar14 != plVar11) {
    lVar18 = plVar11[1];
    lVar16 = *plVar11;
    lVar17 = plVar14[1];
    lVar20 = *plVar14;
    iVar6 = FUN_005053fc();
    if (iVar6 < 0) {
      uVar5 = uVar5 + 1;
      plVar14[1] = lVar18;
      *plVar14 = lVar16;
      plVar11[1] = lVar17;
      *plVar11 = lVar20;
    }
  }
  if (uVar5 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<long_double,long_double>&,long_double*>
                      (param_1,plVar14,param_3);
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<long_double,long_double>&,long_double*>
                      (plVar14 + 2,param_2,param_3);
    if (bVar4) goto LAB_004bb644;
    plVar11 = plVar14 + 2;
    if (bVar3) goto LAB_004bb394;
  }
  if ((long)param_2 - (long)plVar14 <= (long)plVar14 - (long)param_1) {
    __sort<std::__ndk1::__less<long_double,long_double>&,long_double*>(plVar14 + 2,param_2,param_3);
    param_2 = plVar14;
    goto LAB_004bb38c;
  }
  __sort<std::__ndk1::__less<long_double,long_double>&,long_double*>(param_1,plVar14,param_3);
  plVar11 = plVar14 + 2;
  goto LAB_004bb394;
LAB_004bb644:
  param_2 = plVar14;
  if (bVar3) {
switchD_004bb664_caseD_0:
    return;
  }
  goto LAB_004bb38c;
}


// ==== 004b9c10  __sort<std::__ndk1::__less<long_long,long_long>&,long_long*>  size=832

/* void std::__ndk1::__sort<std::__ndk1::__less<long long, long long>&, long long*>(long long*, long
   long*, std::__ndk1::__less<long long, long long>&) */

void std::__ndk1::__sort<std::__ndk1::__less<long_long,long_long>&,long_long*>
               (longlong *param_1,longlong *param_2,__less *param_3)

{
  ulong uVar1;
  long *plVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  longlong *plVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  
                    /* try { // try from 004b9c10 to 005b9c3f has its CatchHandler @ 004b9b98 */
                    /* catch() { ... } // from try @ 004b9c0c with catch @ 004b9c28 */
LAB_004b9c34:
  plVar13 = param_2 + -1;
  plVar10 = param_1;
LAB_004b9c3c:
  param_1 = plVar10;
  uVar11 = (long)param_2 - (long)param_1;
  uVar6 = (long)uVar11 >> 3;
  switch(uVar6) {
  case 0:
  case 1:
    goto switchD_004b9e70_caseD_0;
  case 2:
    lVar7 = *param_1;
    if (lVar7 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = lVar7;
    return;
  case 3:
    FUN_004b9128(param_1,param_1 + 1,plVar13,param_3);
    return;
  case 4:
    FUN_004b91b8(param_1,param_1 + 1,param_1 + 2,plVar13,param_3);
    return;
  case 5:
    FUN_004b9248(param_1,param_1 + 1,param_1 + 2,param_1 + 3,plVar13,param_3);
    return;
  default:
    if ((long)uVar11 < 0xf8) {
      FUN_004b92fc(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar6;
    if ((long)uVar6 < 0) {
      uVar1 = uVar6 + 1;
    }
    plVar9 = (long *)((long)param_1 + (uVar1 & 0x3ffffffffffffffe) * 4);
    if (uVar11 < 0x1f39) {
      iVar5 = FUN_004b9128(param_1,plVar9,plVar13,param_3);
    }
    else {
      uVar11 = uVar6 + 3;
      if (-1 < (long)uVar6) {
        uVar11 = uVar6;
      }
      lVar7 = (uVar11 & 0x7ffffffffffffffc) * 2;
      iVar5 = FUN_004b9248(param_1,(long)param_1 + lVar7,plVar9,(long)plVar9 + lVar7,plVar13,param_3
                          );
    }
    lVar7 = *param_1;
                    /* try { // try from 004b9cc0 to 005b9d03 has its CatchHandler @ 004b9cc0
                       catch() { ... } // from try @ 004b9cc0 with catch @ 004b9cc0
                       catch() { ... } // from try @ 004b9d5c with catch @ 004b9cc0 */
    plVar8 = plVar13;
    if (*plVar9 <= lVar7) break;
    goto LAB_004b9cf4;
  }
  while (plVar8 = plVar8 + -1, plVar8 != param_1) {
    if (*plVar8 < *plVar9) goto code_r0x004b9ce8;
  }
  plVar9 = param_1 + 1;
                    /* catch() { ... } // from try @ 004b9d4c with catch @ 004b9dcc */
  plVar8 = plVar9;
  if (*plVar13 <= lVar7) {
    while( true ) {
      if (plVar8 == plVar13) {
        return;
      }
      lVar12 = *plVar8;
                    /* catch() { ... } // from try @ 004b9d2c with catch @ 004b9de4 */
      if (lVar7 < lVar12) break;
      plVar8 = plVar8 + 1;
    }
    plVar9 = plVar8 + 1;
    *plVar8 = *plVar13;
    *plVar13 = lVar12;
  }
  plVar8 = plVar13;
                    /* catch() { ... } // from try @ 004b9d04 with catch @ 004b9dfc */
  if (plVar9 == plVar13) {
    return;
  }
  while( true ) {
    do {
      plVar10 = plVar9;
      plVar9 = plVar10 + 1;
      lVar7 = *plVar10;
    } while (lVar7 <= *param_1);
    do {
      plVar8 = plVar8 + -1;
    } while (*param_1 < *plVar8);
    if (plVar8 <= plVar10) break;
    *plVar10 = *plVar8;
    *plVar8 = lVar7;
  }
  goto LAB_004b9c3c;
code_r0x004b9ce8:
  iVar5 = iVar5 + 1;
  *param_1 = *plVar8;
  *plVar8 = lVar7;
LAB_004b9cf4:
  plVar15 = param_1 + 1;
  plVar14 = plVar15;
  if (plVar15 < plVar8) {
    while( true ) {
      do {
        plVar15 = plVar14;
        plVar14 = plVar15 + 1;
                    /* try { // try from 004b9d04 to 005b9d0f has its CatchHandler @ 004b9dfc */
        lVar7 = *plVar15;
      } while (lVar7 < *plVar9);
      do {
        plVar8 = plVar8 + -1;
      } while (*plVar9 <= *plVar8);
      if (plVar8 < plVar15) break;
                    /* try { // try from 004b9d2c to 005b9d33 has its CatchHandler @ 004b9de4 */
      iVar5 = iVar5 + 1;
      plVar2 = plVar8;
      if (plVar15 != plVar9) {
        plVar2 = plVar9;
      }
      *plVar15 = *plVar8;
      *plVar8 = lVar7;
      plVar9 = plVar2;
    }
  }
  if (plVar15 != plVar9) {
                    /* try { // try from 004b9d4c to 005b9d5b has its CatchHandler @ 004b9dcc */
    lVar7 = *plVar15;
    if (*plVar9 < lVar7) {
                    /* try { // try from 004b9d5c to 005b9e17 has its CatchHandler @ 004b9cc0 */
      iVar5 = iVar5 + 1;
      *plVar15 = *plVar9;
      *plVar9 = lVar7;
    }
  }
  if (iVar5 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<long_long,long_long>&,long_long*>
                      (param_1,plVar15,param_3);
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<long_long,long_long>&,long_long*>
                      (plVar15 + 1,param_2,param_3);
    if (bVar4) goto LAB_004b9e50;
    plVar10 = plVar15 + 1;
    if (bVar3) goto LAB_004b9c3c;
  }
  if ((long)param_2 - (long)plVar15 <= (long)plVar15 - (long)param_1) {
    __sort<std::__ndk1::__less<long_long,long_long>&,long_long*>(plVar15 + 1,param_2,param_3);
    param_2 = plVar15;
    goto LAB_004b9c34;
  }
  __sort<std::__ndk1::__less<long_long,long_long>&,long_long*>(param_1,plVar15,param_3);
  plVar10 = plVar15 + 1;
  goto LAB_004b9c3c;
LAB_004b9e50:
  param_2 = plVar15;
  if (bVar3) {
switchD_004b9e70_caseD_0:
    return;
  }
  goto LAB_004b9c34;
}


// ==== 004b7490  __sort<std::__ndk1::__less<short,short>&,short*>  size=796

/* void std::__ndk1::__sort<std::__ndk1::__less<short, short>&, short*>(short*, short*,
   std::__ndk1::__less<short, short>&) */

void std::__ndk1::__sort<std::__ndk1::__less<short,short>&,short*>
               (short *param_1,short *param_2,__less *param_3)

{
  ulong uVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  short *psVar9;
  short *psVar10;
  ulong uVar11;
  short *psVar12;
  short *psVar13;
  short *psVar14;
  
                    /* catch() { ... } // from try @ 004b7470 with catch @ 004b7494 */
                    /* catch() { ... } // from try @ 004b73bc with catch @ 004b74a4 */
LAB_004b74ac:
  psVar13 = param_2 + -1;
  psVar9 = param_1;
LAB_004b74b4:
  param_1 = psVar9;
  uVar11 = (long)param_2 - (long)param_1;
  uVar8 = (long)uVar11 >> 1;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_004b76e0_caseD_0;
  case 2:
    sVar3 = *param_1;
    if (sVar3 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = sVar3;
    return;
  case 3:
    FUN_004b77ac(param_1,param_1 + 1,psVar13,param_3);
    return;
  case 4:
                    /* try { // try from 004b7738 to 005b77fb has its CatchHandler @ 004b7510 */
    FUN_004b783c(param_1,param_1 + 1,param_1 + 2,psVar13,param_3);
    return;
  case 5:
    FUN_004b78cc(param_1,param_1 + 1,param_1 + 2,param_1 + 3,psVar13,param_3);
    return;
  default:
    if ((long)uVar11 < 0x3e) {
      FUN_004b7980(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar8;
    if ((long)uVar8 < 0) {
      uVar1 = uVar8 + 1;
    }
    psVar9 = (short *)((long)param_1 + (uVar1 & 0xfffffffffffffffe));
    if (uVar11 < 1999) {
      iVar7 = FUN_004b77ac(param_1,psVar9,psVar13,param_3);
    }
    else {
      uVar11 = uVar8 + 3;
      if (-1 < (long)uVar8) {
        uVar11 = uVar8;
      }
                    /* try { // try from 004b7510 to 005b7657 has its CatchHandler @ 004b7510
                       catch() { ... } // from try @ 004b7510 with catch @ 004b7510
                       catch() { ... } // from try @ 004b7738 with catch @ 004b7510
                       catch() { ... } // from try @ 004b7800 with catch @ 004b7510 */
      iVar7 = FUN_004b78cc(param_1,param_1 + ((long)uVar11 >> 2),psVar9,psVar9 + ((long)uVar11 >> 2)
                           ,psVar13,param_3);
    }
    sVar3 = *param_1;
    psVar10 = psVar13;
    if (*psVar9 <= sVar3) break;
    goto LAB_004b7564;
  }
  while (psVar10 = psVar10 + -1, psVar10 != param_1) {
    if (*psVar10 < *psVar9) goto code_r0x004b7558;
  }
  psVar10 = param_1 + 1;
  psVar9 = psVar10;
  if (*psVar13 <= sVar3) {
    while( true ) {
      if (psVar9 == psVar13) {
        return;
      }
      sVar4 = *psVar9;
      if (sVar3 < sVar4) break;
                    /* try { // try from 004b7658 to 005b7673 has its CatchHandler @ 004b7890 */
      psVar9 = psVar9 + 1;
    }
    psVar10 = psVar9 + 1;
    *psVar9 = *psVar13;
    *psVar13 = sVar4;
  }
  psVar12 = psVar13;
  if (psVar10 == psVar13) {
    return;
  }
  while( true ) {
    do {
      psVar9 = psVar10;
      psVar10 = psVar9 + 1;
      sVar3 = *psVar9;
                    /* try { // try from 004b767c to 005b76af has its CatchHandler @ 004b788c */
    } while (sVar3 <= *param_1);
    do {
      psVar12 = psVar12 + -1;
    } while (*param_1 < *psVar12);
    if (psVar12 <= psVar9) break;
    *psVar9 = *psVar12;
    *psVar12 = sVar3;
  }
  goto LAB_004b74b4;
code_r0x004b7558:
  iVar7 = iVar7 + 1;
  *param_1 = *psVar10;
  *psVar10 = sVar3;
LAB_004b7564:
  psVar12 = param_1 + 1;
  psVar14 = psVar12;
  if (psVar12 < psVar10) {
    while( true ) {
      do {
        psVar12 = psVar14;
        psVar14 = psVar12 + 1;
        sVar3 = *psVar12;
      } while (sVar3 < *psVar9);
      do {
        psVar10 = psVar10 + -1;
      } while (*psVar9 <= *psVar10);
      if (psVar10 < psVar12) break;
      iVar7 = iVar7 + 1;
      psVar2 = psVar10;
      if (psVar12 != psVar9) {
        psVar2 = psVar9;
      }
      *psVar12 = *psVar10;
      *psVar10 = sVar3;
      psVar9 = psVar2;
    }
  }
  if (psVar12 != psVar9) {
    sVar3 = *psVar12;
    if (*psVar9 < sVar3) {
      iVar7 = iVar7 + 1;
      *psVar12 = *psVar9;
      *psVar9 = sVar3;
    }
  }
  if (iVar7 == 0) {
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<short,short>&,short*>
                      (param_1,psVar12,param_3);
    bVar6 = __insertion_sort_incomplete<std::__ndk1::__less<short,short>&,short*>
                      (psVar12 + 1,param_2,param_3);
    if (bVar6) goto LAB_004b76c0;
    psVar9 = psVar12 + 1;
    if (bVar5) goto LAB_004b74b4;
  }
  if ((long)param_2 - (long)psVar12 <= (long)psVar12 - (long)param_1) {
    __sort<std::__ndk1::__less<short,short>&,short*>(psVar12 + 1,param_2,param_3);
    param_2 = psVar12;
    goto LAB_004b74ac;
  }
  __sort<std::__ndk1::__less<short,short>&,short*>(param_1,psVar12,param_3);
  psVar9 = psVar12 + 1;
  goto LAB_004b74b4;
LAB_004b76c0:
  param_2 = psVar12;
  if (bVar5) {
switchD_004b76e0_caseD_0:
                    /* try { // try from 004b76e8 to 005b7737 has its CatchHandler @ 004b786c */
    return;
  }
  goto LAB_004b74ac;
}


// ==== 004b695c  __sort<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>  size=764

/* void std::__ndk1::__sort<std::__ndk1::__less<signed char, signed char>&, signed char*>(signed
   char*, signed char*, std::__ndk1::__less<signed char, signed char>&) */

void std::__ndk1::__sort<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>
               (signed *param_1,signed *param_2,__less *param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  
                    /* try { // try from 004b6964 to 005b6ad3 has its CatchHandler @ 004b6964
                       catch() { ... } // from try @ 004b6964 with catch @ 004b6964
                       catch() { ... } // from try @ 004b6b94 with catch @ 004b6964 */
LAB_004b6978:
  pbVar11 = param_2 + -1;
  pbVar9 = param_1;
LAB_004b6980:
  param_1 = pbVar9;
  uVar7 = (long)param_2 - (long)param_1;
                    /* try { // try from 004b6b88 to 005b6b93 has its CatchHandler @ 004b6bac */
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_004b6b8c_caseD_0;
  case 2:
    bVar2 = *param_1;
                    /* catch() { ... } // from try @ 004b6b88 with catch @ 004b6bac */
    if ((int)(char)bVar2 <= (int)(uint)(byte)param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = bVar2;
    return;
                    /* catch() { ... } // from try @ 004b6ad4 with catch @ 004b6bbc */
  case 3:
    FUN_004b6c58(param_1,param_1 + 1,pbVar11,param_3);
    return;
  case 4:
    FUN_004b6ce8(param_1,param_1 + 1,param_1 + 2,pbVar11,param_3);
    return;
  case 5:
                    /* try { // try from 004b6c28 to 005b6d6f has its CatchHandler @ 004b6c28
                       catch() { ... } // from try @ 004b6c28 with catch @ 004b6c28
                       catch() { ... } // from try @ 004b6e50 with catch @ 004b6c28
                       catch() { ... } // from try @ 004b6f18 with catch @ 004b6c28 */
    FUN_004b6d78(param_1,param_1 + 1,param_1 + 2,param_1 + 3,pbVar11,param_3);
    return;
  default:
    if ((long)uVar7 < 0x1f) {
      FUN_004b6e2c(param_1,param_2,param_3);
      return;
    }
    pbVar9 = param_1 + (uVar7 >> 1);
    if (uVar7 < 1000) {
      iVar6 = FUN_004b6c58(param_1,pbVar9,pbVar11,param_3);
    }
    else {
      iVar6 = FUN_004b6d78(param_1,param_1 + (uVar7 >> 2),pbVar9,pbVar9 + (uVar7 >> 2),pbVar11,
                           param_3);
    }
    bVar2 = *param_1;
    pbVar8 = pbVar11;
    if ((char)*pbVar9 <= (char)bVar2) break;
    goto LAB_004b6a10;
  }
  while (pbVar8 = pbVar8 + -1, pbVar8 != param_1) {
    if ((char)*pbVar8 < (char)*pbVar9) goto code_r0x004b6a04;
  }
  pbVar8 = param_1 + 1;
  pbVar9 = pbVar8;
  if ((char)*pbVar11 <= (char)bVar2) {
    while( true ) {
      if (pbVar9 == pbVar11) {
        return;
      }
      bVar3 = *pbVar9;
      if ((char)bVar2 < (char)bVar3) break;
      pbVar9 = pbVar9 + 1;
    }
    pbVar8 = pbVar9 + 1;
    *pbVar9 = *pbVar11;
    *pbVar11 = bVar3;
  }
  pbVar10 = pbVar11;
  if (pbVar8 == pbVar11) {
    return;
  }
  while( true ) {
    do {
      pbVar9 = pbVar8;
      pbVar8 = pbVar9 + 1;
      bVar2 = *pbVar9;
    } while ((char)bVar2 <= (char)*param_1);
    do {
      pbVar10 = pbVar10 + -1;
    } while ((char)*param_1 < (char)*pbVar10);
    if (pbVar10 <= pbVar9) break;
    *pbVar9 = *pbVar10;
    *pbVar10 = bVar2;
  }
  goto LAB_004b6980;
code_r0x004b6a04:
  iVar6 = iVar6 + 1;
  *param_1 = *pbVar8;
  *pbVar8 = bVar2;
LAB_004b6a10:
  pbVar10 = param_1 + 1;
  pbVar12 = pbVar10;
  if (pbVar10 < pbVar8) {
    while( true ) {
      do {
        pbVar10 = pbVar12;
        pbVar12 = pbVar10 + 1;
        bVar2 = *pbVar10;
      } while ((char)bVar2 < (char)*pbVar9);
      do {
        pbVar8 = pbVar8 + -1;
      } while ((char)*pbVar9 <= (char)*pbVar8);
      if (pbVar8 < pbVar10) break;
      iVar6 = iVar6 + 1;
      pbVar1 = pbVar8;
      if (pbVar10 != pbVar9) {
        pbVar1 = pbVar9;
      }
      *pbVar10 = *pbVar8;
      *pbVar8 = bVar2;
      pbVar9 = pbVar1;
    }
  }
  if (pbVar10 != pbVar9) {
    bVar2 = *pbVar10;
    if ((char)*pbVar9 < (char)bVar2) {
      iVar6 = iVar6 + 1;
      *pbVar10 = *pbVar9;
      *pbVar9 = bVar2;
    }
  }
  if (iVar6 == 0) {
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>
                      (param_1,pbVar10,param_3);
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>
                      (pbVar10 + 1,param_2,param_3);
    if (bVar5) goto LAB_004b6b6c;
    pbVar9 = pbVar10 + 1;
    if (bVar4) goto LAB_004b6980;
  }
  if ((long)param_2 - (long)pbVar10 <= (long)pbVar10 - (long)param_1) {
    __sort<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>(pbVar10 + 1,param_2,param_3);
    param_2 = pbVar10;
    goto LAB_004b6978;
  }
                    /* try { // try from 004b6ad4 to 005b6ae7 has its CatchHandler @ 004b6bbc */
  __sort<std::__ndk1::__less<signed_char,signed_char>&,signed_char*>(param_1,pbVar10,param_3);
  pbVar9 = pbVar10 + 1;
  goto LAB_004b6980;
LAB_004b6b6c:
  param_2 = pbVar10;
  if (bVar4) {
switchD_004b6b8c_caseD_0:
                    /* try { // try from 004b6b94 to 005b6bd3 has its CatchHandler @ 004b6964 */
    return;
  }
  goto LAB_004b6978;
}


// ==== 0044fee4  __sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>  size=1652

/* void std::__ndk1::__sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned long,
   unsigned long>, std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>*>(std::__ndk1::tuple<unsigned
   long, unsigned long, unsigned long>*, std::__ndk1::tuple<unsigned long, unsigned long, unsigned
   long>*, std::__ndk1::__less<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>,
   std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&) */

void std::__ndk1::
     __sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
               (tuple *param_1,tuple *param_2,__less *param_3)

{
  long lVar1;
  ulong *puVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  
                    /* try { // try from 0044fef8 to 0054ff83 has its CatchHandler @ 0044e1c0 */
LAB_0044ff18:
  puVar11 = (ulong *)((long)param_2 + -0x18);
  puVar14 = (ulong *)((long)param_2 + -0x30);
  puVar12 = (ulong *)param_1;
LAB_0044ff24:
  param_1 = (tuple *)puVar12;
  uVar6 = (long)param_2 - (long)param_1;
  switch(((long)uVar6 >> 3) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_00450410_caseD_0;
  case 2:
    uVar6 = *(ulong *)((long)param_2 + -0x18);
    uVar9 = *(ulong *)param_1;
    if (uVar9 <= uVar6) {
      if (uVar9 < uVar6) {
        return;
      }
      if (*(ulong *)((long)param_1 + 8) <= *(ulong *)((long)param_2 + -0x10)) {
        if (*(ulong *)((long)param_1 + 8) < *(ulong *)((long)param_2 + -0x10)) {
          return;
        }
        if (*(ulong *)((long)param_1 + 0x10) <= *(ulong *)((long)param_2 + -8)) {
          return;
        }
      }
    }
    *(ulong *)param_1 = uVar6;
    *(ulong *)((long)param_2 + -0x18) = uVar9;
    uVar6 = *(ulong *)((long)param_1 + 8);
                    /* try { // try from 00450434 to 0055044b has its CatchHandler @ 00451aac */
    *(ulong *)((long)param_1 + 8) = *(ulong *)((long)param_2 + -0x10);
    *(ulong *)((long)param_2 + -0x10) = uVar6;
    uVar6 = *(ulong *)((long)param_1 + 0x10);
    *(ulong *)((long)param_1 + 0x10) = *(ulong *)((long)param_2 + -8);
    *(ulong *)((long)param_2 + -8) = uVar6;
    return;
                    /* try { // try from 0045044c to 005504db has its CatchHandler @ 0044e1c0 */
  case 3:
    __sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
              (param_1,(tuple *)((long)param_1 + 0x18),(tuple *)puVar11,param_3);
    return;
  case 4:
    __sort4<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
              (param_1,(tuple *)((long)param_1 + 0x18),(tuple *)((long)param_1 + 0x30),
               (tuple *)puVar11,param_3);
    return;
  case 5:
                    /* try { // try from 004504dc to 005504f3 has its CatchHandler @ 00451a6c */
    FUN_00450908(param_1,(ulong *)((long)param_1 + 0x18),(ulong *)((long)param_1 + 0x30),
                 (ulong *)((long)param_1 + 0x48),puVar11,param_3);
    return;
  }
  if ((long)uVar6 < 0xa8) {
                    /* try { // try from 004504f4 to 00550583 has its CatchHandler @ 0044e1c0 */
    __insertion_sort_3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
              (param_1,param_2,param_3);
    return;
  }
  if ((long)uVar6 < 0x5da9) {
                    /* try { // try from 0044ff9c to 0055002f has its CatchHandler @ 0044e1c0 */
    puVar12 = (ulong *)((long)param_1 + ((ulong)((uint)uVar6 & 0xffff) / 0x30) * 3 * 8);
    uVar5 = __sort3<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                      (param_1,(tuple *)puVar12,(tuple *)puVar11,param_3);
  }
  else {
    puVar12 = (ulong *)((long)param_1 + (uVar6 / 0x30) * 3 * 8);
    lVar1 = (uVar6 / 0x60) * 2 + uVar6 / 0x60;
    uVar5 = FUN_00450908(param_1,(ulong *)((long)param_1 + lVar1 * 8),puVar12,puVar12 + lVar1,
                         puVar11,param_3);
                    /* try { // try from 0044ff84 to 0054ff9b has its CatchHandler @ 00451c6c */
  }
  uVar6 = *(ulong *)param_1;
  uVar9 = *puVar12;
  puVar8 = puVar11;
  if (uVar9 <= uVar6) {
                    /* try { // try from 00450198 to 0055022b has its CatchHandler @ 0044e1c0 */
    puVar13 = puVar14;
    if (uVar6 <= uVar9) {
      if ((*(ulong *)((long)param_1 + 8) < puVar12[1]) ||
         ((*(ulong *)((long)param_1 + 8) <= puVar12[1] &&
          (*(ulong *)((long)param_1 + 0x10) < puVar12[2])))) goto LAB_0044ffc8;
    }
    for (; (ulong *)param_1 != puVar13; puVar13 = puVar13 + -3) {
      uVar10 = *puVar13;
      if (uVar10 < uVar9) {
LAB_004502b8:
        *(ulong *)param_1 = uVar10;
        *puVar13 = uVar6;
        uVar6 = *(ulong *)((long)param_1 + 8);
        uVar5 = uVar5 + 1;
        *(ulong *)((long)param_1 + 8) = puVar13[1];
        puVar13[1] = uVar6;
                    /* try { // try from 004502d8 to 005502ef has its CatchHandler @ 00451b2c */
        uVar6 = *(ulong *)((long)param_1 + 0x10);
        *(ulong *)((long)param_1 + 0x10) = puVar13[2];
        puVar13[2] = uVar6;
        puVar8 = puVar13;
        goto LAB_0044ffc8;
      }
      if (uVar10 <= uVar9) {
        if ((puVar13[1] < puVar12[1]) || ((puVar13[1] <= puVar12[1] && (puVar13[2] < puVar12[2]))))
        goto LAB_004502b8;
      }
    }
    uVar9 = *puVar11;
    puVar12 = (ulong *)((long)param_1 + 0x18);
    if (uVar9 <= uVar6) {
      if (uVar6 <= uVar9) {
                    /* try { // try from 0045022c to 00550243 has its CatchHandler @ 00451b6c */
        if ((*(ulong *)((long)param_1 + 8) < *(ulong *)((long)param_2 + -0x10)) ||
           ((*(ulong *)((long)param_1 + 8) <= *(ulong *)((long)param_2 + -0x10) &&
            (*(ulong *)((long)param_1 + 0x10) < *(ulong *)((long)param_2 + -8)))))
        goto LAB_00450310;
      }
      if (puVar12 == puVar11) {
        return;
      }
      puVar12 = (ulong *)((long)param_1 + 0x30);
                    /* try { // try from 00450244 to 005502d7 has its CatchHandler @ 0044e1c0 */
      while (uVar10 = puVar12[-3], uVar10 <= uVar6) {
        if (uVar6 <= uVar10) {
          if ((*(ulong *)((long)param_1 + 8) < puVar12[-2]) ||
             ((*(ulong *)((long)param_1 + 8) <= puVar12[-2] &&
              (*(ulong *)((long)param_1 + 0x10) < puVar12[-1])))) break;
        }
        puVar12 = puVar12 + 3;
        if ((ulong *)param_2 == puVar12) {
          return;
        }
      }
      puVar12[-3] = uVar9;
      *(ulong *)((long)param_2 + -0x18) = uVar10;
                    /* try { // try from 004502f0 to 00550383 has its CatchHandler @ 0044e1c0 */
      uVar6 = puVar12[-2];
      puVar12[-2] = *(ulong *)((long)param_2 + -0x10);
      *(ulong *)((long)param_2 + -0x10) = uVar6;
      uVar6 = puVar12[-1];
      puVar12[-1] = *(ulong *)((long)param_2 + -8);
      *(ulong *)((long)param_2 + -8) = uVar6;
    }
LAB_00450310:
    if (puVar12 == puVar11) {
      return;
    }
    do {
      uVar9 = *(ulong *)param_1;
      uVar6 = *puVar12;
      while (uVar6 <= uVar9) {
        if (uVar9 <= uVar6) {
          if ((*(ulong *)((long)param_1 + 8) < puVar12[1]) ||
             ((*(ulong *)((long)param_1 + 8) <= puVar12[1] &&
              (*(ulong *)((long)param_1 + 0x10) < puVar12[2])))) break;
        }
        puVar12 = puVar12 + 3;
        uVar6 = *puVar12;
      }
      do {
        do {
          puVar13 = puVar8;
          puVar8 = puVar13 + -3;
          uVar10 = *puVar8;
        } while (uVar9 < uVar10);
        if (uVar10 < uVar9) break;
                    /* try { // try from 00450384 to 0055039b has its CatchHandler @ 00451aec */
      } while ((*(ulong *)((long)param_1 + 8) < puVar13[-2]) ||
              ((*(ulong *)((long)param_1 + 8) <= puVar13[-2] &&
               (*(ulong *)((long)param_1 + 0x10) < puVar13[-1]
                    /* try { // try from 0045039c to 00550433 has its CatchHandler @ 0044e1c0 */))))
      ;
      if (puVar8 <= puVar12) goto LAB_0044ff24;
      *puVar12 = uVar10;
      *puVar8 = uVar6;
      uVar6 = puVar12[1];
      puVar12[1] = puVar13[-2];
      puVar13[-2] = uVar6;
      uVar6 = puVar12[2];
      puVar12[2] = puVar13[-1];
      puVar13[-1] = uVar6;
      puVar12 = puVar12 + 3;
    } while( true );
  }
LAB_0044ffc8:
  puVar13 = (ulong *)((long)param_1 + 0x18);
  if (puVar13 < puVar8) {
LAB_0044ffd4:
    uVar6 = *puVar12;
    do {
      uVar9 = *puVar13;
      if (uVar6 <= uVar9) {
        if (uVar6 < uVar9) goto LAB_0045001c;
        if ((puVar12[1] <= puVar13[1]) && ((puVar12[1] < puVar13[1] || (puVar12[2] <= puVar13[2]))))
        goto LAB_0045001c;
      }
      puVar13 = puVar13 + 3;
    } while( true );
  }
LAB_004500b8:
  if (puVar13 != puVar12) {
    uVar6 = *puVar12;
    uVar9 = *puVar13;
    if (uVar6 < uVar9) {
LAB_00450100:
      *puVar13 = uVar6;
      *puVar12 = uVar9;
      uVar6 = puVar13[1];
      uVar5 = uVar5 + 1;
      puVar13[1] = puVar12[1];
      puVar12[1] = uVar6;
      uVar6 = puVar13[2];
      puVar13[2] = puVar12[2];
      puVar12[2] = uVar6;
    }
    else if (uVar6 <= uVar9) {
                    /* try { // try from 004500dc to 005500f3 has its CatchHandler @ 00451bec */
                    /* try { // try from 004500f4 to 0055017f has its CatchHandler @ 0044e1c0 */
      if ((puVar12[1] < puVar13[1]) || ((puVar12[1] <= puVar13[1] && (puVar12[2] < puVar13[2]))))
      goto LAB_00450100;
    }
  }
  if (uVar5 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                      (param_1,(tuple *)puVar13,param_3);
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
                      ((tuple *)(puVar13 + 3),param_2,param_3);
    if (bVar4) goto LAB_004503f0;
    puVar12 = puVar13 + 3;
    if (bVar3) goto LAB_0044ff24;
  }
  if (((long)param_2 - (long)puVar13 >> 3) * -0x5555555555555555 <=
      ((long)puVar13 - (long)param_1 >> 3) * -0x5555555555555555) {
    __sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
              ((tuple *)(puVar13 + 3),param_2,param_3);
    param_2 = (tuple *)puVar13;
    goto LAB_0044ff18;
  }
                    /* try { // try from 00450180 to 00550197 has its CatchHandler @ 00451bac */
  __sort<std::__ndk1::__less<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&,std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>*>
            (param_1,(tuple *)puVar13,param_3);
  puVar12 = puVar13 + 3;
  goto LAB_0044ff24;
LAB_0045001c:
  uVar10 = puVar8[-3];
  puVar7 = puVar8;
  puVar2 = puVar8 + -3;
  if (uVar6 <= uVar10) {
    do {
                    /* try { // try from 00450030 to 00550047 has its CatchHandler @ 00451c2c */
      if (uVar10 <= uVar6) {
                    /* try { // try from 00450048 to 005500db has its CatchHandler @ 0044e1c0 */
        if ((puVar8[-2] < puVar12[1]) || ((puVar8[-2] <= puVar12[1] && (puVar8[-1] < puVar12[2]))))
        break;
      }
      uVar10 = puVar8[-6];
      puVar8 = puVar8 + -3;
    } while (uVar6 <= uVar10);
    puVar7 = puVar8;
    puVar2 = puVar8 + -3;
  }
  puVar8 = puVar2;
  if (puVar8 < puVar13) goto LAB_004500b8;
  *puVar13 = uVar10;
  *puVar8 = uVar9;
  uVar6 = puVar13[1];
  uVar5 = uVar5 + 1;
  puVar13[1] = puVar7[-2];
  puVar7[-2] = uVar6;
  uVar6 = puVar13[2];
  puVar2 = puVar8;
  if (puVar12 != puVar13) {
    puVar2 = puVar12;
  }
  puVar13[2] = puVar7[-1];
  puVar7[-1] = uVar6;
  puVar13 = puVar13 + 3;
  puVar12 = puVar2;
  goto LAB_0044ffd4;
LAB_004503f0:
  param_2 = (tuple *)puVar13;
  if (bVar3) {
switchD_00450410_caseD_0:
    return;
  }
  goto LAB_0044ff18;
}


// ==== 004b7030  __sort<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>  size=764

/* void std::__ndk1::__sort<std::__ndk1::__less<unsigned char, unsigned char>&, unsigned
   char*>(unsigned char*, unsigned char*, std::__ndk1::__less<unsigned char, unsigned char>&) */

void std::__ndk1::__sort<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>
               (uchar *param_1,uchar *param_2,__less *param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  
LAB_004b704c:
  pbVar11 = param_2 + -1;
  pbVar9 = param_1;
LAB_004b7054:
  param_1 = pbVar9;
  uVar7 = (long)param_2 - (long)param_1;
                    /* try { // try from 004b724c to 005b73bb has its CatchHandler @ 004b724c
                       catch() { ... } // from try @ 004b724c with catch @ 004b724c
                       catch() { ... } // from try @ 004b747c with catch @ 004b724c */
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_004b7260_caseD_0;
  case 2:
    bVar2 = *param_1;
    if (bVar2 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = bVar2;
    return;
  case 3:
    FUN_004b5e90(param_1,param_1 + 1,pbVar11,param_3);
    return;
  case 4:
    FUN_004b5f20(param_1,param_1 + 1,param_1 + 2,pbVar11,param_3);
    return;
  case 5:
    FUN_004b5fb0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,pbVar11,param_3);
    return;
  default:
    if ((long)uVar7 < 0x1f) {
      FUN_004b6064(param_1,param_2,param_3);
      return;
    }
    pbVar9 = param_1 + (uVar7 >> 1);
    if (uVar7 < 1000) {
      iVar6 = FUN_004b5e90(param_1,pbVar9,pbVar11,param_3);
    }
    else {
      iVar6 = FUN_004b5fb0(param_1,param_1 + (uVar7 >> 2),pbVar9,pbVar9 + (uVar7 >> 2),pbVar11,
                           param_3);
    }
    bVar2 = *param_1;
    pbVar8 = pbVar11;
    if (*pbVar9 <= bVar2) break;
    goto LAB_004b70e4;
  }
  while (pbVar8 = pbVar8 + -1, pbVar8 != param_1) {
    if (*pbVar8 < *pbVar9) goto code_r0x004b70d8;
  }
  pbVar8 = param_1 + 1;
  pbVar9 = pbVar8;
  if (*pbVar11 <= bVar2) {
    while( true ) {
      if (pbVar9 == pbVar11) {
        return;
      }
      bVar3 = *pbVar9;
      if (bVar2 < bVar3) break;
      pbVar9 = pbVar9 + 1;
    }
    pbVar8 = pbVar9 + 1;
    *pbVar9 = *pbVar11;
    *pbVar11 = bVar3;
  }
  pbVar10 = pbVar11;
  if (pbVar8 == pbVar11) {
    return;
  }
  while( true ) {
    do {
      pbVar9 = pbVar8;
      pbVar8 = pbVar9 + 1;
      bVar2 = *pbVar9;
    } while (bVar2 <= *param_1);
    do {
      pbVar10 = pbVar10 + -1;
    } while (*param_1 < *pbVar10);
    if (pbVar10 <= pbVar9) break;
    *pbVar9 = *pbVar10;
    *pbVar10 = bVar2;
  }
  goto LAB_004b7054;
code_r0x004b70d8:
  iVar6 = iVar6 + 1;
  *param_1 = *pbVar8;
  *pbVar8 = bVar2;
LAB_004b70e4:
  pbVar10 = param_1 + 1;
  pbVar12 = pbVar10;
  if (pbVar10 < pbVar8) {
    while( true ) {
      do {
        pbVar10 = pbVar12;
        pbVar12 = pbVar10 + 1;
        bVar2 = *pbVar10;
      } while (bVar2 < *pbVar9);
      do {
        pbVar8 = pbVar8 + -1;
      } while (*pbVar9 <= *pbVar8);
      if (pbVar8 < pbVar10) break;
      iVar6 = iVar6 + 1;
      pbVar1 = pbVar8;
      if (pbVar10 != pbVar9) {
        pbVar1 = pbVar9;
      }
      *pbVar10 = *pbVar8;
      *pbVar8 = bVar2;
      pbVar9 = pbVar1;
    }
  }
  if (pbVar10 != pbVar9) {
    bVar2 = *pbVar10;
    if (*pbVar9 < bVar2) {
      iVar6 = iVar6 + 1;
      *pbVar10 = *pbVar9;
      *pbVar9 = bVar2;
    }
  }
  if (iVar6 == 0) {
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>
                      (param_1,pbVar10,param_3);
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>
                      (pbVar10 + 1,param_2,param_3);
    if (bVar5) goto LAB_004b7240;
    pbVar9 = pbVar10 + 1;
    if (bVar4) goto LAB_004b7054;
  }
  if ((long)param_2 - (long)pbVar10 <= (long)pbVar10 - (long)param_1) {
    __sort<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>
              (pbVar10 + 1,param_2,param_3);
    param_2 = pbVar10;
    goto LAB_004b704c;
  }
  __sort<std::__ndk1::__less<unsigned_char,unsigned_char>&,unsigned_char*>(param_1,pbVar10,param_3);
  pbVar9 = pbVar10 + 1;
  goto LAB_004b7054;
LAB_004b7240:
  param_2 = pbVar10;
  if (bVar4) {
switchD_004b7260_caseD_0:
    return;
  }
  goto LAB_004b704c;
}


// ==== 004b8964  __sort<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>  size=800

/* void std::__ndk1::__sort<std::__ndk1::__less<unsigned int, unsigned int>&, unsigned
   int*>(unsigned int*, unsigned int*, std::__ndk1::__less<unsigned int, unsigned int>&) */

void std::__ndk1::__sort<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>
               (uint *param_1,uint *param_2,__less *param_3)

{
  ulong uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  uint *puVar10;
  ulong uVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  
LAB_004b8980:
  puVar13 = param_2 + -1;
  puVar9 = param_1;
LAB_004b8988:
  param_1 = puVar9;
  uVar11 = (long)param_2 - (long)param_1;
  uVar8 = (long)uVar11 >> 2;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_004b8bb8_caseD_0;
  case 2:
    uVar3 = *param_1;
    if (uVar3 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = uVar3;
    return;
  case 3:
    FUN_004b6588(param_1,param_1 + 1,puVar13,param_3);
    return;
  case 4:
    FUN_004b6618(param_1,param_1 + 1,param_1 + 2,puVar13,param_3);
    return;
  case 5:
    FUN_004b66a8(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar13,param_3);
    return;
  default:
    if ((long)uVar11 < 0x7c) {
      FUN_004b675c(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar8;
    if ((long)uVar8 < 0) {
      uVar1 = uVar8 + 1;
    }
    puVar9 = (uint *)((long)param_1 + (uVar1 & 0x7ffffffffffffffe) * 2);
    if (uVar11 < 0xf9d) {
      iVar7 = FUN_004b6588(param_1,puVar9,puVar13,param_3);
    }
    else {
      uVar11 = uVar8 + 3;
      if (-1 < (long)uVar8) {
        uVar11 = uVar8;
      }
                    /* try { // try from 004b89cc to 005b89cf has its CatchHandler @ 004b8a28 */
                    /* try { // try from 004b89d0 to 005b8a8f has its CatchHandler @ 004b86e0 */
      iVar7 = FUN_004b66a8(param_1,(long)param_1 + (uVar11 & 0xfffffffffffffffc),puVar9,
                           (long)puVar9 + (uVar11 & 0xfffffffffffffffc),puVar13,param_3);
    }
    uVar3 = *param_1;
    puVar10 = puVar13;
    if (*puVar9 <= uVar3) break;
    goto LAB_004b8a3c;
  }
  while (puVar10 = puVar10 + -1, puVar10 != param_1) {
                    /* catch() { ... } // from try @ 004b89cc with catch @ 004b8a28 */
    if (*puVar10 < *puVar9) goto code_r0x004b8a30;
  }
  puVar10 = param_1 + 1;
  puVar9 = puVar10;
  if (*puVar13 <= uVar3) {
    while( true ) {
      if (puVar9 == puVar13) {
        return;
      }
      uVar4 = *puVar9;
      if (uVar3 < uVar4) break;
      puVar9 = puVar9 + 1;
    }
    puVar10 = puVar9 + 1;
    *puVar9 = *puVar13;
    *puVar13 = uVar4;
  }
  puVar12 = puVar13;
  if (puVar10 == puVar13) {
    return;
  }
  while( true ) {
    do {
      puVar9 = puVar10;
      puVar10 = puVar9 + 1;
      uVar3 = *puVar9;
    } while (uVar3 <= *param_1);
    do {
      puVar12 = puVar12 + -1;
    } while (*param_1 < *puVar12);
    if (puVar12 <= puVar9) break;
    *puVar9 = *puVar12;
    *puVar12 = uVar3;
  }
  goto LAB_004b8988;
code_r0x004b8a30:
  iVar7 = iVar7 + 1;
  *param_1 = *puVar10;
  *puVar10 = uVar3;
LAB_004b8a3c:
                    /* catch() { ... } // from try @ 004b88b8 with catch @ 004b8a3c */
  puVar12 = param_1 + 1;
  puVar14 = puVar12;
  if (puVar12 < puVar10) {
    while( true ) {
      do {
        puVar12 = puVar14;
        puVar14 = puVar12 + 1;
        uVar3 = *puVar12;
      } while (uVar3 < *puVar9);
      do {
        puVar10 = puVar10 + -1;
                    /* catch() { ... } // from try @ 004b884c with catch @ 004b8a5c */
                    /* catch() { ... } // from try @ 004b8828 with catch @ 004b8a60 */
      } while (*puVar9 <= *puVar10);
      if (puVar10 < puVar12) break;
      iVar7 = iVar7 + 1;
      puVar2 = puVar10;
      if (puVar12 != puVar9) {
        puVar2 = puVar9;
      }
      *puVar12 = *puVar10;
      *puVar10 = uVar3;
      puVar9 = puVar2;
    }
  }
  if (puVar12 != puVar9) {
    uVar3 = *puVar12;
    if (*puVar9 < uVar3) {
      iVar7 = iVar7 + 1;
      *puVar12 = *puVar9;
      *puVar9 = uVar3;
    }
  }
  if (iVar7 == 0) {
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>
                      (param_1,puVar12,param_3);
    bVar6 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>
                      (puVar12 + 1,param_2,param_3);
    if (bVar6) goto LAB_004b8b98;
    puVar9 = puVar12 + 1;
    if (bVar5) goto LAB_004b8988;
  }
  if ((long)param_2 - (long)puVar12 <= (long)puVar12 - (long)param_1) {
    __sort<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>
              (puVar12 + 1,param_2,param_3);
    param_2 = puVar12;
    goto LAB_004b8980;
  }
  __sort<std::__ndk1::__less<unsigned_int,unsigned_int>&,unsigned_int*>(param_1,puVar12,param_3);
  puVar9 = puVar12 + 1;
  goto LAB_004b8988;
LAB_004b8b98:
  param_2 = puVar12;
  if (bVar5) {
switchD_004b8bb8_caseD_0:
    return;
  }
  goto LAB_004b8980;
}


// ==== 004b94fc  __sort<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>  size=832

/* void std::__ndk1::__sort<std::__ndk1::__less<unsigned long, unsigned long>&, unsigned
   long*>(unsigned long*, unsigned long*, std::__ndk1::__less<unsigned long, unsigned long>&) */

void std::__ndk1::__sort<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>
               (ulong *param_1,ulong *param_2,__less *param_3)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong *puVar12;
  ulong *puVar13;
  
LAB_004b9520:
  puVar12 = param_2 + -1;
  puVar8 = param_1;
LAB_004b9528:
  param_1 = puVar8;
  uVar10 = (long)param_2 - (long)param_1;
  uVar6 = (long)uVar10 >> 3;
  switch(uVar6) {
  case 0:
  case 1:
    goto switchD_004b975c_caseD_0;
  case 2:
    uVar6 = *param_1;
                    /* try { // try from 004b9780 to 005b978b has its CatchHandler @ 004b979c */
    if (uVar6 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
                    /* try { // try from 004b978c to 005b97b3 has its CatchHandler @ 004b9740 */
    param_2[-1] = uVar6;
    return;
  case 3:
                    /* catch() { ... } // from try @ 004b9780 with catch @ 004b979c */
    FUN_004b983c(param_1,param_1 + 1,puVar12,param_3);
    return;
  case 4:
    FUN_004b98cc(param_1,param_1 + 1,param_1 + 2,puVar12,param_3);
    return;
  case 5:
    FUN_004b995c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar12,param_3);
    return;
  default:
    if ((long)uVar10 < 0xf8) {
      FUN_004b9a10(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar6;
    if ((long)uVar6 < 0) {
      uVar1 = uVar6 + 1;
    }
    puVar8 = (ulong *)((long)param_1 + (uVar1 & 0x3ffffffffffffffe) * 4);
    if (uVar10 < 0x1f39) {
      iVar5 = FUN_004b983c(param_1,puVar8,puVar12,param_3);
    }
    else {
      uVar10 = uVar6 + 3;
      if (-1 < (long)uVar6) {
        uVar10 = uVar6;
      }
      lVar7 = (uVar10 & 0x7ffffffffffffffc) * 2;
      iVar5 = FUN_004b995c(param_1,(long)param_1 + lVar7,puVar8,(long)puVar8 + lVar7,puVar12,param_3
                          );
    }
    uVar6 = *param_1;
                    /* try { // try from 004b95b0 to 005b968f has its CatchHandler @ 004b95b0
                       catch() { ... } // from try @ 004b95b0 with catch @ 004b95b0
                       catch() { ... } // from try @ 004b969c with catch @ 004b95b0 */
    puVar9 = puVar12;
    if (*puVar8 <= uVar6) break;
    goto LAB_004b95e0;
  }
  while (puVar9 = puVar9 + -1, puVar9 != param_1) {
    if (*puVar9 < *puVar8) goto code_r0x004b95d4;
  }
  puVar9 = param_1 + 1;
  puVar8 = puVar9;
  if (*puVar12 <= uVar6) {
    while( true ) {
      if (puVar8 == puVar12) {
        return;
      }
      uVar10 = *puVar8;
      if (uVar6 < uVar10) break;
      puVar8 = puVar8 + 1;
    }
    puVar9 = puVar8 + 1;
    *puVar8 = *puVar12;
    *puVar12 = uVar10;
  }
  puVar11 = puVar12;
  if (puVar9 == puVar12) {
    return;
  }
  while( true ) {
    do {
      puVar8 = puVar9;
      puVar9 = puVar8 + 1;
      uVar6 = *puVar8;
    } while (uVar6 <= *param_1);
    do {
      puVar11 = puVar11 + -1;
                    /* catch() { ... } // from try @ 004b9690 with catch @ 004b9708 */
    } while (*param_1 < *puVar11);
    if (puVar11 <= puVar8) break;
    *puVar8 = *puVar11;
    *puVar11 = uVar6;
  }
  goto LAB_004b9528;
code_r0x004b95d4:
  iVar5 = iVar5 + 1;
  *param_1 = *puVar9;
  *puVar9 = uVar6;
LAB_004b95e0:
  puVar11 = param_1 + 1;
  puVar13 = puVar11;
  if (puVar11 < puVar9) {
    while( true ) {
      do {
        puVar11 = puVar13;
        puVar13 = puVar11 + 1;
        uVar6 = *puVar11;
      } while (uVar6 < *puVar8);
      do {
        puVar9 = puVar9 + -1;
      } while (*puVar8 <= *puVar9);
      if (puVar9 < puVar11) break;
      iVar5 = iVar5 + 1;
      puVar2 = puVar9;
      if (puVar11 != puVar8) {
        puVar2 = puVar8;
      }
      *puVar11 = *puVar9;
      *puVar9 = uVar6;
      puVar8 = puVar2;
    }
  }
  if (puVar11 != puVar8) {
    uVar6 = *puVar11;
    if (*puVar8 < uVar6) {
      iVar5 = iVar5 + 1;
      *puVar11 = *puVar8;
      *puVar8 = uVar6;
    }
  }
  if (iVar5 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>
                      (param_1,puVar11,param_3);
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>
                      (puVar11 + 1,param_2,param_3);
    if (bVar4) goto LAB_004b973c;
    puVar8 = puVar11 + 1;
    if (bVar3) goto LAB_004b9528;
  }
                    /* try { // try from 004b9690 to 005b969b has its CatchHandler @ 004b9708 */
  if ((long)param_2 - (long)puVar11 <= (long)puVar11 - (long)param_1) {
    __sort<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>
              (puVar11 + 1,param_2,param_3);
    param_2 = puVar11;
    goto LAB_004b9520;
  }
                    /* try { // try from 004b969c to 005b973f has its CatchHandler @ 004b95b0 */
  __sort<std::__ndk1::__less<unsigned_long,unsigned_long>&,unsigned_long*>(param_1,puVar11,param_3);
  puVar8 = puVar11 + 1;
  goto LAB_004b9528;
LAB_004b973c:
  param_2 = puVar11;
                    /* catch() { ... } // from try @ 004b978c with catch @ 004b9740 */
  if (bVar3) {
switchD_004b975c_caseD_0:
    return;
  }
  goto LAB_004b9520;
}


// ==== 004ba0b4  __sort<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>  size=832

/* void std::__ndk1::__sort<std::__ndk1::__less<unsigned long long, unsigned long long>&, unsigned
   long long*>(unsigned long long*, unsigned long long*, std::__ndk1::__less<unsigned long long,
   unsigned long long>&) */

void std::__ndk1::
     __sort<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>
               (ulonglong *param_1,ulonglong *param_2,__less *param_3)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulonglong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  
LAB_004ba0d8:
  puVar12 = param_2 + -1;
  puVar10 = param_1;
LAB_004ba0e0:
  param_1 = puVar10;
  uVar11 = (long)param_2 - (long)param_1;
  uVar6 = (long)uVar11 >> 3;
                    /* try { // try from 004ba304 to 005ba327 has its CatchHandler @ 004ba294 */
  switch(uVar6) {
  case 0:
  case 1:
    goto switchD_004ba314_caseD_0;
  case 2:
                    /* try { // try from 004ba334 to 005ba35b has its CatchHandler @ 004ba294 */
    uVar6 = *param_1;
    if (uVar6 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = uVar6;
    return;
  case 3:
                    /* try { // try from 004ba35c to 005ba363 has its CatchHandler @ 004ba3f4 */
                    /* try { // try from 004ba364 to 005ba383 has its CatchHandler @ 004ba294 */
    FUN_004b983c(param_1,param_1 + 1,puVar12,param_3);
    return;
  case 4:
                    /* try { // try from 004ba384 to 005ba38b has its CatchHandler @ 004ba3f4 */
                    /* try { // try from 004ba38c to 005ba3ab has its CatchHandler @ 004ba294 */
    FUN_004b98cc(param_1,param_1 + 1,param_1 + 2,puVar12,param_3);
    return;
  case 5:
                    /* try { // try from 004ba3ac to 005ba3b7 has its CatchHandler @ 004ba3f4 */
                    /* try { // try from 004ba3b8 to 005ba3fb has its CatchHandler @ 004ba294 */
    FUN_004b995c(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar12,param_3);
    return;
  default:
    if ((long)uVar11 < 0xf8) {
      FUN_004b9a10(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar6;
    if ((long)uVar6 < 0) {
      uVar1 = uVar6 + 1;
    }
    puVar9 = (ulong *)((long)param_1 + (uVar1 & 0x3ffffffffffffffe) * 4);
    if (uVar11 < 0x1f39) {
      iVar5 = FUN_004b983c(param_1,puVar9,puVar12,param_3);
    }
    else {
      uVar11 = uVar6 + 3;
      if (-1 < (long)uVar6) {
        uVar11 = uVar6;
      }
      lVar7 = (uVar11 & 0x7ffffffffffffffc) * 2;
                    /* catch() { ... } // from try @ 004ba07c with catch @ 004ba13c */
      iVar5 = FUN_004b995c(param_1,(long)param_1 + lVar7,puVar9,(long)puVar9 + lVar7,puVar12,param_3
                          );
    }
    uVar6 = *param_1;
    puVar8 = puVar12;
    if (*puVar9 <= uVar6) break;
    goto LAB_004ba198;
  }
  while (puVar8 = puVar8 + -1, puVar8 != param_1) {
    if (*puVar8 < *puVar9) goto code_r0x004ba18c;
  }
  puVar9 = param_1 + 1;
  puVar8 = puVar9;
  if (*puVar12 <= uVar6) {
    while( true ) {
      if (puVar8 == puVar12) {
        return;
      }
      uVar11 = *puVar8;
      if (uVar6 < uVar11) break;
      puVar8 = puVar8 + 1;
    }
    puVar9 = puVar8 + 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004ba304 with catch @ 004ba294
                       catch(type#1 @ 00000000) { ... } // from try @ 004ba334 with catch @ 004ba294
                       catch(type#1 @ 00000000) { ... } // from try @ 004ba364 with catch @ 004ba294
                       catch(type#1 @ 00000000) { ... } // from try @ 004ba38c with catch @ 004ba294
                       catch(type#1 @ 00000000) { ... } // from try @ 004ba3b8 with catch @ 004ba294
                        */
    *puVar8 = *puVar12;
    *puVar12 = uVar11;
  }
  puVar8 = puVar12;
  if (puVar9 == puVar12) {
    return;
  }
  while( true ) {
    do {
      puVar10 = puVar9;
      puVar9 = puVar10 + 1;
      uVar6 = *puVar10;
    } while (uVar6 <= *param_1);
    do {
      puVar8 = puVar8 + -1;
    } while (*param_1 < *puVar8);
    if (puVar8 <= puVar10) break;
    *puVar10 = *puVar8;
    *puVar8 = uVar6;
  }
  goto LAB_004ba0e0;
code_r0x004ba18c:
  iVar5 = iVar5 + 1;
  *param_1 = *puVar8;
  *puVar8 = uVar6;
LAB_004ba198:
  puVar14 = param_1 + 1;
  puVar13 = puVar14;
  if (puVar14 < puVar8) {
    while( true ) {
      do {
        puVar14 = puVar13;
        puVar13 = puVar14 + 1;
        uVar6 = *puVar14;
      } while (uVar6 < *puVar9);
      do {
        puVar8 = puVar8 + -1;
      } while (*puVar9 <= *puVar8);
      if (puVar8 < puVar14) break;
      iVar5 = iVar5 + 1;
      puVar2 = puVar8;
      if (puVar14 != puVar9) {
        puVar2 = puVar9;
      }
      *puVar14 = *puVar8;
      *puVar8 = uVar6;
      puVar9 = puVar2;
    }
  }
  if (puVar14 != puVar9) {
    uVar6 = *puVar14;
    if (*puVar9 < uVar6) {
      iVar5 = iVar5 + 1;
      *puVar14 = *puVar9;
      *puVar9 = uVar6;
    }
  }
  if (iVar5 == 0) {
    bVar3 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>
                      (param_1,puVar14,param_3);
    bVar4 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>
                      (puVar14 + 1,param_2,param_3);
    if (bVar4) goto LAB_004ba2f4;
    puVar10 = puVar14 + 1;
    if (bVar3) goto LAB_004ba0e0;
  }
  if ((long)param_2 - (long)puVar14 <= (long)puVar14 - (long)param_1) {
    __sort<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>
              (puVar14 + 1,param_2,param_3);
    param_2 = puVar14;
    goto LAB_004ba0d8;
  }
  __sort<std::__ndk1::__less<unsigned_long_long,unsigned_long_long>&,unsigned_long_long*>
            (param_1,puVar14,param_3);
  puVar10 = puVar14 + 1;
  goto LAB_004ba0e0;
LAB_004ba2f4:
  param_2 = puVar14;
  if (bVar3) {
switchD_004ba314_caseD_0:
                    /* try { // try from 004ba328 to 005ba333 has its CatchHandler @ 004ba3f8 */
    return;
  }
  goto LAB_004ba0d8;
}


// ==== 004b7b80  __sort<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>  size=796

/* void std::__ndk1::__sort<std::__ndk1::__less<unsigned short, unsigned short>&, unsigned
   short*>(unsigned short*, unsigned short*, std::__ndk1::__less<unsigned short, unsigned short>&)
    */

void std::__ndk1::__sort<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>
               (ushort *param_1,ushort *param_2,__less *param_3)

{
  ulong uVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  ushort *puVar9;
  ushort *puVar10;
  ulong uVar11;
  ushort *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  
LAB_004b7b9c:
  puVar13 = param_2 + -1;
  puVar9 = param_1;
LAB_004b7ba4:
  param_1 = puVar9;
  uVar11 = (long)param_2 - (long)param_1;
  uVar8 = (long)uVar11 >> 1;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_004b7dd0_caseD_0;
  case 2:
    uVar3 = *param_1;
    if (uVar3 <= param_2[-1]) {
      return;
    }
                    /* try { // try from 004b7df8 to 005b7f3f has its CatchHandler @ 004b7df8
                       catch() { ... } // from try @ 004b7df8 with catch @ 004b7df8
                       catch() { ... } // from try @ 004b8020 with catch @ 004b7df8
                       catch() { ... } // from try @ 004b80e8 with catch @ 004b7df8 */
    *param_1 = param_2[-1];
    param_2[-1] = uVar3;
    return;
  case 3:
    FUN_004b7e9c(param_1,param_1 + 1,puVar13,param_3);
    return;
  case 4:
    FUN_004b7f2c(param_1,param_1 + 1,param_1 + 2,puVar13,param_3);
    return;
  case 5:
    FUN_004b7fbc(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar13,param_3);
    return;
  default:
    if ((long)uVar11 < 0x3e) {
      FUN_004b8070(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar8;
    if ((long)uVar8 < 0) {
      uVar1 = uVar8 + 1;
    }
    puVar9 = (ushort *)((long)param_1 + (uVar1 & 0xfffffffffffffffe));
    if (uVar11 < 1999) {
      iVar7 = FUN_004b7e9c(param_1,puVar9,puVar13,param_3);
    }
    else {
      uVar11 = uVar8 + 3;
      if (-1 < (long)uVar8) {
        uVar11 = uVar8;
      }
      iVar7 = FUN_004b7fbc(param_1,param_1 + ((long)uVar11 >> 2),puVar9,puVar9 + ((long)uVar11 >> 2)
                           ,puVar13,param_3);
    }
    uVar3 = *param_1;
    puVar10 = puVar13;
    if (*puVar9 <= uVar3) break;
    goto LAB_004b7c54;
  }
  while (puVar10 = puVar10 + -1, puVar10 != param_1) {
    if (*puVar10 < *puVar9) goto code_r0x004b7c48;
  }
  puVar10 = param_1 + 1;
  puVar9 = puVar10;
  if (*puVar13 <= uVar3) {
    while( true ) {
      if (puVar9 == puVar13) {
        return;
      }
      uVar4 = *puVar9;
      if (uVar3 < uVar4) break;
      puVar9 = puVar9 + 1;
    }
    puVar10 = puVar9 + 1;
    *puVar9 = *puVar13;
    *puVar13 = uVar4;
  }
                    /* try { // try from 004b7d58 to 005b7d63 has its CatchHandler @ 004b7d7c */
  puVar12 = puVar13;
  if (puVar10 == puVar13) {
    return;
  }
  while( true ) {
                    /* try { // try from 004b7d64 to 005b7da3 has its CatchHandler @ 004b7b34 */
    do {
      puVar9 = puVar10;
      puVar10 = puVar9 + 1;
      uVar3 = *puVar9;
    } while (uVar3 <= *param_1);
    do {
      puVar12 = puVar12 + -1;
                    /* catch() { ... } // from try @ 004b7d58 with catch @ 004b7d7c */
    } while (*param_1 < *puVar12);
    if (puVar12 <= puVar9) break;
                    /* catch() { ... } // from try @ 004b7ca4 with catch @ 004b7d8c */
    *puVar9 = *puVar12;
    *puVar12 = uVar3;
  }
  goto LAB_004b7ba4;
code_r0x004b7c48:
  iVar7 = iVar7 + 1;
  *param_1 = *puVar10;
  *puVar10 = uVar3;
LAB_004b7c54:
  puVar12 = param_1 + 1;
  puVar14 = puVar12;
  if (puVar12 < puVar10) {
    while( true ) {
      do {
        puVar12 = puVar14;
        puVar14 = puVar12 + 1;
        uVar3 = *puVar12;
      } while (uVar3 < *puVar9);
      do {
        puVar10 = puVar10 + -1;
      } while (*puVar9 <= *puVar10);
      if (puVar10 < puVar12) break;
      iVar7 = iVar7 + 1;
      puVar2 = puVar10;
      if (puVar12 != puVar9) {
        puVar2 = puVar9;
      }
      *puVar12 = *puVar10;
      *puVar10 = uVar3;
      puVar9 = puVar2;
    }
  }
                    /* try { // try from 004b7ca4 to 005b7cb7 has its CatchHandler @ 004b7d8c */
  if (puVar12 != puVar9) {
    uVar3 = *puVar12;
    if (*puVar9 < uVar3) {
      iVar7 = iVar7 + 1;
      *puVar12 = *puVar9;
      *puVar9 = uVar3;
    }
  }
  if (iVar7 == 0) {
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>
                      (param_1,puVar12,param_3);
    bVar6 = __insertion_sort_incomplete<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>
                      (puVar12 + 1,param_2,param_3);
    if (bVar6) goto LAB_004b7db0;
    puVar9 = puVar12 + 1;
    if (bVar5) goto LAB_004b7ba4;
  }
  if ((long)param_2 - (long)puVar12 <= (long)puVar12 - (long)param_1) {
    __sort<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>
              (puVar12 + 1,param_2,param_3);
    param_2 = puVar12;
    goto LAB_004b7b9c;
  }
  __sort<std::__ndk1::__less<unsigned_short,unsigned_short>&,unsigned_short*>
            (param_1,puVar12,param_3);
  puVar9 = puVar12 + 1;
  goto LAB_004b7ba4;
LAB_004b7db0:
  param_2 = puVar12;
  if (bVar5) {
switchD_004b7dd0_caseD_0:
    return;
  }
  goto LAB_004b7b9c;
}


// ==== 004b6268  __sort<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>  size=800

/* void std::__ndk1::__sort<std::__ndk1::__less<wchar_t, wchar_t>&, wchar_t*>(wchar_t*, wchar_t*,
   std::__ndk1::__less<wchar_t, wchar_t>&) */

void std::__ndk1::__sort<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>
               (wchar_t *param_1,wchar_t *param_2,__less *param_3)

{
  ulong uVar1;
  wchar_t *pwVar2;
  wchar_t wVar3;
  wchar_t wVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  ulong uVar11;
  wchar_t *pwVar12;
  wchar_t *pwVar13;
  wchar_t *pwVar14;
  
LAB_004b6284:
  pwVar13 = param_2 + -1;
  pwVar9 = param_1;
LAB_004b628c:
  param_1 = pwVar9;
  uVar11 = (long)param_2 - (long)param_1;
  uVar8 = (long)uVar11 >> 2;
  switch(uVar8) {
  case 0:
  case 1:
    goto switchD_004b64bc_caseD_0;
  case 2:
    wVar3 = *param_1;
    if ((uint)wVar3 <= (uint)param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = wVar3;
    return;
  case 3:
    FUN_004b6588(param_1,param_1 + 1,pwVar13,param_3);
    return;
  case 4:
                    /* try { // try from 004b6528 to 005b6547 has its CatchHandler @ 004b67e8 */
    FUN_004b6618(param_1,param_1 + 1,param_1 + 2,pwVar13,param_3);
    return;
  case 5:
    FUN_004b66a8(param_1,param_1 + 1,param_1 + 2,param_1 + 3,pwVar13,param_3);
    return;
  default:
    if ((long)uVar11 < 0x7c) {
                    /* try { // try from 004b6578 to 005b6597 has its CatchHandler @ 004b67e4 */
      FUN_004b675c(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar8;
    if ((long)uVar8 < 0) {
      uVar1 = uVar8 + 1;
    }
    pwVar9 = (wchar_t *)((long)param_1 + (uVar1 & 0x7ffffffffffffffe) * 2);
    if (uVar11 < 0xf9d) {
      iVar7 = FUN_004b6588(param_1,pwVar9,pwVar13,param_3);
    }
    else {
      uVar11 = uVar8 + 3;
      if (-1 < (long)uVar8) {
        uVar11 = uVar8;
      }
      iVar7 = FUN_004b66a8(param_1,(long)param_1 + (uVar11 & 0xfffffffffffffffc),pwVar9,
                           (long)pwVar9 + (uVar11 & 0xfffffffffffffffc),pwVar13,param_3);
    }
    wVar3 = *param_1;
    pwVar10 = pwVar13;
    if ((uint)*pwVar9 <= (uint)wVar3) break;
    goto LAB_004b6340;
  }
  while (pwVar10 = pwVar10 + -1, pwVar10 != param_1) {
    if ((uint)*pwVar10 < (uint)*pwVar9) goto code_r0x004b6334;
  }
  pwVar10 = param_1 + 1;
  pwVar9 = pwVar10;
  if ((uint)*pwVar13 <= (uint)wVar3) {
    while( true ) {
                    /* try { // try from 004b6420 to 005b6447 has its CatchHandler @ 004b67d8 */
      if (pwVar9 == pwVar13) {
        return;
      }
      wVar4 = *pwVar9;
      if ((uint)wVar3 < (uint)wVar4) break;
      pwVar9 = pwVar9 + 1;
    }
    pwVar10 = pwVar9 + 1;
    *pwVar9 = *pwVar13;
    *pwVar13 = wVar4;
  }
  pwVar12 = pwVar13;
  if (pwVar10 == pwVar13) {
    return;
  }
  while( true ) {
    do {
      pwVar9 = pwVar10;
      pwVar10 = pwVar9 + 1;
      wVar3 = *pwVar9;
    } while ((uint)wVar3 <= (uint)*param_1);
    do {
      pwVar12 = pwVar12 + -1;
    } while ((uint)*param_1 < (uint)*pwVar12);
    if (pwVar12 <= pwVar9) break;
    *pwVar9 = *pwVar12;
    *pwVar12 = wVar3;
  }
  goto LAB_004b628c;
code_r0x004b6334:
  iVar7 = iVar7 + 1;
  *param_1 = *pwVar10;
  *pwVar10 = wVar3;
LAB_004b6340:
  pwVar12 = param_1 + 1;
  pwVar14 = pwVar12;
  if (pwVar12 < pwVar10) {
    while( true ) {
      do {
        pwVar12 = pwVar14;
        pwVar14 = pwVar12 + 1;
        wVar3 = *pwVar12;
      } while ((uint)wVar3 < (uint)*pwVar9);
      do {
        pwVar10 = pwVar10 + -1;
      } while ((uint)*pwVar9 <= (uint)*pwVar10);
      if (pwVar10 < pwVar12) break;
      iVar7 = iVar7 + 1;
      pwVar2 = pwVar10;
      if (pwVar12 != pwVar9) {
        pwVar2 = pwVar9;
      }
      *pwVar12 = *pwVar10;
      *pwVar10 = wVar3;
      pwVar9 = pwVar2;
    }
  }
  if (pwVar12 != pwVar9) {
    wVar3 = *pwVar12;
    if ((uint)*pwVar9 < (uint)wVar3) {
      iVar7 = iVar7 + 1;
      *pwVar12 = *pwVar9;
      *pwVar9 = wVar3;
    }
  }
  if (iVar7 == 0) {
    bVar5 = __insertion_sort_incomplete<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>
                      (param_1,pwVar12,param_3);
    bVar6 = __insertion_sort_incomplete<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>
                      (pwVar12 + 1,param_2,param_3);
    if (bVar6) goto LAB_004b649c;
    pwVar9 = pwVar12 + 1;
    if (bVar5) goto LAB_004b628c;
  }
                    /* try { // try from 004b63ec to 005b63fb has its CatchHandler @ 004b67ec */
  if ((long)param_2 - (long)pwVar12 <= (long)pwVar12 - (long)param_1) {
    __sort<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>(pwVar12 + 1,param_2,param_3);
    param_2 = pwVar12;
    goto LAB_004b6284;
  }
  __sort<std::__ndk1::__less<wchar_t,wchar_t>&,wchar_t*>(param_1,pwVar12,param_3);
  pwVar9 = pwVar12 + 1;
                    /* try { // try from 004b640c to 005b641b has its CatchHandler @ 004b67dc */
  goto LAB_004b628c;
LAB_004b649c:
  param_2 = pwVar12;
  if (bVar5) {
switchD_004b64bc_caseD_0:
    return;
  }
  goto LAB_004b6284;
}


// ==== 00415aa8  __split_buffer  size=128

/* std::__ndk1::__split_buffer<XrPosef, std::__ndk1::allocator<XrPosef>&>::__split_buffer(unsigned
   long, unsigned long, std::__ndk1::allocator<XrPosef>&) */

void __thiscall
std::__ndk1::__split_buffer<XrPosef,std::__ndk1::allocator<XrPosef>&>::__split_buffer
          (__split_buffer<XrPosef,std::__ndk1::allocator<XrPosef>&> *this,ulong param_1,
          ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x924924924924924 < param_1) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_1 * 0x1c);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x1c);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x1c);
  return;
}


// ==== 00433874  __split_buffer  size=124

/* std::__ndk1::__split_buffer<folly::dynamic,
   std::__ndk1::allocator<folly::dynamic>&>::__split_buffer(unsigned long, unsigned long,
   std::__ndk1::allocator<folly::dynamic>&) */

void __thiscall
std::__ndk1::__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&>::__split_buffer
          (__split_buffer<folly::dynamic,std::__ndk1::allocator<folly::dynamic>&> *this,
          ulong param_1,ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x555555555555555 < param_1) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_1 * 0x30);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x30);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x30);
  return;
}


// ==== 0043c0ac  __split_buffer  size=124

/* std::__ndk1::__split_buffer<OVR::Guardian::MarchingSquares::Edge2d,
   std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&>::__split_buffer(unsigned long,
   unsigned long, std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&) */

void __thiscall
std::__ndk1::
__split_buffer<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&>
::__split_buffer(__split_buffer<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&>
                 *this,ulong param_1,ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
                    /* try { // try from 0043c0b0 to 0053c297 has its CatchHandler @ 0043b9bc */
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_1 * 0x18);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x18);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x18);
  return;
}


// ==== 0044e7d4  __split_buffer  size=124

/* std::__ndk1::__split_buffer<std::__ndk1::vector<unsigned long, std::__ndk1::allocator<unsigned
   long> >, std::__ndk1::allocator<std::__ndk1::vector<unsigned long,
   std::__ndk1::allocator<unsigned long> > >&>::__split_buffer(unsigned long, unsigned long,
   std::__ndk1::allocator<std::__ndk1::vector<unsigned long, std::__ndk1::allocator<unsigned long> >
   >&) */

void __thiscall
std::__ndk1::
__split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
::__split_buffer(__split_buffer<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>,std::__ndk1::allocator<std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>>&>
                 *this,ulong param_1,ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
                    /* try { // try from 0044e7f0 to 0054e7fb has its CatchHandler @ 004523ec */
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
                    /* try { // try from 0044e7fc to 0054e843 has its CatchHandler @ 0044e1c0 */
    if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* try { // try from 0044e844 to 0054e84f has its CatchHandler @ 004523e4 */
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_1 * 0x18);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x18);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x18);
  return;
}


// ==== 0044fe04  __split_buffer  size=124

/* std::__ndk1::__split_buffer<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>,
   std::__ndk1::allocator<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>
   >&>::__split_buffer(unsigned long, unsigned long,
   std::__ndk1::allocator<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >&) */

void __thiscall
std::__ndk1::
__split_buffer<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&>
::__split_buffer(__split_buffer<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>&>
                 *this,ulong param_1,ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < param_1) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0044fe3c to 0054fe53 has its CatchHandler @ 00451cec */
    pvVar1 = operator_new(param_1 * 0x18);
  }
                    /* try { // try from 0044fe54 to 0054fedf has its CatchHandler @ 0044e1c0 */
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x18);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x18);
  return;
}


// ==== 0047397c  __split_buffer  size=124

/* std::__ndk1::__split_buffer<MrShaderUniformValue,
   std::__ndk1::allocator<MrShaderUniformValue>&>::__split_buffer(unsigned long, unsigned long,
   std::__ndk1::allocator<MrShaderUniformValue>&) */

void __thiscall
std::__ndk1::__split_buffer<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>&>::
__split_buffer(__split_buffer<MrShaderUniformValue,std::__ndk1::allocator<MrShaderUniformValue>&>
               *this,ulong param_1,ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x3c3c3c3c3c3c3c3 < param_1) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_1 * 0x44);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x44);
                    /* catch() { ... } // from try @ 00473898 with catch @ 004739d0 */
                    /* catch() { ... } // from try @ 0047385c with catch @ 004739d4 */
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x44);
  return;
}


// ==== 0047e478  __split_buffer  size=124

/* std::__ndk1::__split_buffer<XrVector3f,
   std::__ndk1::allocator<XrVector3f>&>::__split_buffer(unsigned long, unsigned long,
   std::__ndk1::allocator<XrVector3f>&) */

void __thiscall
std::__ndk1::__split_buffer<XrVector3f,std::__ndk1::allocator<XrVector3f>&>::__split_buffer
          (__split_buffer<XrVector3f,std::__ndk1::allocator<XrVector3f>&> *this,ulong param_1,
          ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x1555555555555555 < param_1) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_1 * 0xc);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0xc);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0xc);
  return;
}


// ==== 00480da4  __split_buffer  size=124

/* std::__ndk1::__split_buffer<MrShaderUniformMetadata,
   std::__ndk1::allocator<MrShaderUniformMetadata>&>::__split_buffer(unsigned long, unsigned long,
   std::__ndk1::allocator<MrShaderUniformMetadata>&) */

void __thiscall
std::__ndk1::
__split_buffer<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>&>::
__split_buffer(__split_buffer<MrShaderUniformMetadata,std::__ndk1::allocator<MrShaderUniformMetadata>&>
               *this,ulong param_1,ulong param_2,allocator *param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(allocator **)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x3c3c3c3c3c3c3c3 < param_1) {
                    /* try { // try from 00480e14 to 00580e4f has its CatchHandler @ 004811b0 */
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar1 = operator_new(param_1 * 0x44);
                    /* try { // try from 00480de8 to 00580df7 has its CatchHandler @ 00481234 */
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x44);
                    /* try { // try from 00480df8 to 00580e03 has its CatchHandler @ 004811cc */
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x44);
  return;
}


// ==== 004ce6cc  __stage2_float_loop  size=524

/* std::__ndk1::__num_get<char>::__stage2_float_loop(char, bool&, char&, char*, char*&, char, char,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, unsigned int*, unsigned int*&, unsigned int&, char*) */

undefined8
std::__ndk1::__num_get<char>::__stage2_float_loop
          (char param_1,bool *param_2,char *param_3,char *param_4,char **param_5,char param_6,
          char param_7,basic_string *param_8,uint *param_9,uint **param_10,uint *param_11,
          char *param_12)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  char *pcVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar8;
  
                    /* try { // try from 004ce6d4 to 005ce6d7 has its CatchHandler @ 004ce72c */
                    /* try { // try from 004ce6d8 to 005ce77b has its CatchHandler @ 004ce008 */
  if (param_1 == param_6) {
    if (*param_2 != false) {
      *param_2 = false;
      pcVar5 = *param_5;
      *param_5 = pcVar5 + 1;
      *pcVar5 = '.';
      uVar7 = (ulong)((byte)*param_8 >> 1);
      if (((byte)*param_8 & 1) != 0) {
        uVar7 = *(ulong *)(param_8 + 8);
      }
                    /* catch() { ... } // from try @ 004ce174 with catch @ 004ce71c */
                    /* catch() { ... } // from try @ 004ce0c8 with catch @ 004ce720 */
                    /* catch() { ... } // from try @ 004ce3c8 with catch @ 004ce724 */
      if ((uVar7 != 0) && (puVar6 = *param_10, (long)puVar6 - (long)param_9 < 0xa0)) {
                    /* catch() { ... } // from try @ 004ce180 with catch @ 004ce728
                       catch() { ... } // from try @ 004ce234 with catch @ 004ce728 */
                    /* catch() { ... } // from try @ 004ce6d4 with catch @ 004ce72c */
        uVar2 = *param_11;
                    /* catch() { ... } // from try @ 004ce3f8 with catch @ 004ce730
                       catch() { ... } // from try @ 004ce4e8 with catch @ 004ce730
                       catch() { ... } // from try @ 004ce61c with catch @ 004ce730 */
                    /* catch() { ... } // from try @ 004ce348 with catch @ 004ce734 */
        *param_10 = puVar6 + 1;
                    /* catch() { ... } // from try @ 004ce078 with catch @ 004ce738 */
        *puVar6 = uVar2;
        return 0;
      }
      return 0;
    }
  }
  else {
                    /* catch() { ... } // from try @ 004ce5e8 with catch @ 004ce744 */
                    /* catch() { ... } // from try @ 004ce680 with catch @ 004ce748 */
    if (param_1 == param_7) {
                    /* catch() { ... } // from try @ 004ce4c4 with catch @ 004ce74c */
                    /* catch() { ... } // from try @ 004ce1c4 with catch @ 004ce750 */
      uVar7 = (ulong)((byte)*param_8 >> 1);
      if (((byte)*param_8 & 1) != 0) {
        uVar7 = *(ulong *)(param_8 + 8);
      }
      if (uVar7 != 0) {
        if (*param_2 == false) {
          return 0xffffffff;
        }
        puVar6 = *param_10;
        if (0x9f < (long)puVar6 - (long)param_9) {
          return 0;
        }
                    /* try { // try from 004ce77c to 005ce77f has its CatchHandler @ 004ce788 */
                    /* try { // try from 004ce780 to 005ce78b has its CatchHandler @ 004ce008 */
        uVar2 = *param_11;
                    /* catch() { ... } // from try @ 004ce77c with catch @ 004ce788 */
        *param_10 = puVar6 + 1;
        *puVar6 = uVar2;
        *param_11 = 0;
        return 0;
      }
    }
    lVar8 = 0;
    pcVar5 = param_12 + 0x20;
    do {
      if (param_12[lVar8] == param_1) {
        pcVar5 = param_12 + lVar8;
        break;
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x20);
    uVar7 = (long)pcVar5 - (long)param_12;
    if ((long)uVar7 < 0x20) {
      bVar3 = "0123456789abcdefABCDEFxX+-pPiInN"[uVar7];
      if ((uVar7 & 0xfffffffffffffffe) == 0x16) {
        *param_3 = 'P';
        pbVar4 = (byte *)*param_5;
      }
      else {
        if ((uVar7 & 0xfffffffffffffffe) != 0x18) {
          if (((bVar3 & 0x5f) == *param_3) && (*param_3 = bVar3 & 0x5f | 0x80, *param_2 != false)) {
            *param_2 = false;
            uVar1 = (ulong)((byte)*param_8 >> 1);
            if (((byte)*param_8 & 1) != 0) {
              uVar1 = *(ulong *)(param_8 + 8);
            }
            if ((uVar1 != 0) && (puVar6 = *param_10, (long)puVar6 - (long)param_9 < 0xa0)) {
              uVar2 = *param_11;
              *param_10 = puVar6 + 1;
              *puVar6 = uVar2;
            }
          }
          pbVar4 = (byte *)*param_5;
          *param_5 = (char *)(pbVar4 + 1);
          *pbVar4 = bVar3;
          if (0x15 < (long)uVar7) {
            return 0;
          }
          *param_11 = *param_11 + 1;
          return 0;
        }
        pbVar4 = (byte *)*param_5;
                    /* try { // try from 004ce808 to 005ce8eb has its CatchHandler @ 004ce808
                       catch() { ... } // from try @ 004ce808 with catch @ 004ce808
                       catch() { ... } // from try @ 004ce8f8 with catch @ 004ce808 */
        if ((pbVar4 != (byte *)param_4) && ((pbVar4[-1] & 0x5f) != (*param_3 & 0x7fU))) {
          return 0xffffffff;
        }
      }
      *param_5 = (char *)(pbVar4 + 1);
      *pbVar4 = bVar3;
      return 0;
    }
  }
  return 0xffffffff;
}


// ==== 004cea58  __stage2_float_loop  size=520

/* std::__ndk1::__num_get<wchar_t>::__stage2_float_loop(wchar_t, bool&, char&, char*, char*&,
   wchar_t, wchar_t, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned int*, unsigned int*&, unsigned int&, wchar_t*) */

undefined8
std::__ndk1::__num_get<wchar_t>::__stage2_float_loop
          (wchar_t param_1,bool *param_2,char *param_3,char *param_4,char **param_5,wchar_t param_6,
          wchar_t param_7,basic_string *param_8,uint *param_9,uint **param_10,uint *param_11,
          wchar_t *param_12)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  byte *pbVar4;
  char *pcVar5;
  uint *puVar6;
  ulong uVar7;
  long lVar9;
  wchar_t *pwVar8;
  
  if (param_1 == param_6) {
    if (*param_2 != false) {
      *param_2 = false;
      pcVar5 = *param_5;
      *param_5 = pcVar5 + 1;
      *pcVar5 = '.';
      uVar7 = (ulong)((byte)*param_8 >> 1);
                    /* try { // try from 004cea98 to 005ceaa3 has its CatchHandler @ 004ceb10 */
      if (((byte)*param_8 & 1) != 0) {
        uVar7 = *(ulong *)(param_8 + 8);
      }
                    /* try { // try from 004ceaa4 to 005ceb47 has its CatchHandler @ 004ce9f4 */
      if ((uVar7 != 0) && (puVar6 = *param_10, (long)puVar6 - (long)param_9 < 0xa0)) {
        uVar2 = *param_11;
        *param_10 = puVar6 + 1;
        *puVar6 = uVar2;
        return 0;
      }
      return 0;
    }
  }
  else {
    if (param_1 == param_7) {
      uVar7 = (ulong)((byte)*param_8 >> 1);
      if (((byte)*param_8 & 1) != 0) {
        uVar7 = *(ulong *)(param_8 + 8);
      }
      if (uVar7 != 0) {
        if (*param_2 == false) {
          return 0xffffffff;
        }
        puVar6 = *param_10;
        if (0x9f < (long)puVar6 - (long)param_9) {
          return 0;
        }
        uVar2 = *param_11;
        *param_10 = puVar6 + 1;
                    /* catch() { ... } // from try @ 004cea98 with catch @ 004ceb10 */
        *puVar6 = uVar2;
        *param_11 = 0;
        return 0;
      }
    }
    lVar9 = 0;
    pwVar8 = param_12 + 0x20;
    do {
      if (*(wchar_t *)((long)param_12 + lVar9) == param_1) {
        pwVar8 = (wchar_t *)((long)param_12 + lVar9);
        break;
      }
      lVar9 = lVar9 + 4;
    } while (lVar9 != 0x80);
    uVar7 = (long)pwVar8 - (long)param_12;
    if ((long)uVar7 < 0x7d) {
      bVar3 = "0123456789abcdefABCDEFxX+-pPiInN"[(long)uVar7 >> 2];
      if ((uVar7 & 0xfffffffffffffffb) == 0x58) {
        *param_3 = 'P';
        pbVar4 = (byte *)*param_5;
      }
      else {
        if ((uVar7 & 0xfffffffffffffffb) != 0x60) {
          if (((bVar3 & 0x5f) == *param_3) && (*param_3 = bVar3 & 0x5f | 0x80, *param_2 != false)) {
            *param_2 = false;
            uVar1 = (ulong)((byte)*param_8 >> 1);
            if (((byte)*param_8 & 1) != 0) {
              uVar1 = *(ulong *)(param_8 + 8);
            }
            if ((uVar1 != 0) && (puVar6 = *param_10, (long)puVar6 - (long)param_9 < 0xa0)) {
              uVar2 = *param_11;
              *param_10 = puVar6 + 1;
              *puVar6 = uVar2;
            }
          }
          pbVar4 = (byte *)*param_5;
          *param_5 = (char *)(pbVar4 + 1);
          *pbVar4 = bVar3;
          if (0x54 < (long)uVar7) {
            return 0;
          }
          *param_11 = *param_11 + 1;
          return 0;
        }
        pbVar4 = (byte *)*param_5;
        if ((pbVar4 != (byte *)param_4) && ((pbVar4[-1] & 0x5f) != (*param_3 & 0x7fU))) {
          return 0xffffffff;
        }
      }
      *param_5 = (char *)(pbVar4 + 1);
      *pbVar4 = bVar3;
      return 0;
    }
  }
  return 0xffffffff;
}


// ==== 004ce600  __stage2_float_prep  size=180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__ndk1::__num_get<char>::__stage2_float_prep(std::__ndk1::ios_base&, char*, char&, char&) */

void std::__ndk1::__num_get<char>::__stage2_float_prep
               (ios_base *param_1,char *param_2,char *param_3,char *param_4)

{
  char cVar1;
  long *plVar2;
  locale alStack_28 [8];
  
                    /* try { // try from 004ce61c to 005ce62b has its CatchHandler @ 004ce730 */
  ios_base::getloc();
                    /* try { // try from 004ce62c to 005ce67f has its CatchHandler @ 004ce008 */
  plVar2 = (long *)locale::use_facet(alStack_28,(id *)ctype<char>::id);
  (**(code **)(*plVar2 + 0x40))(plVar2,"0123456789abcdefABCDEFxX+-pPiInN","",param_2);
  plVar2 = (long *)locale::use_facet(alStack_28,(id *)numpunct<char>::id);
  cVar1 = (**(code **)(*plVar2 + 0x18))();
  *param_3 = cVar1;
                    /* try { // try from 004ce680 to 005ce68f has its CatchHandler @ 004ce748 */
  cVar1 = (**(code **)(*plVar2 + 0x20))(plVar2);
  *param_4 = cVar1;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  locale::~locale(alStack_28);
  return;
}


// ==== 004ce98c  __stage2_float_prep  size=180

/* std::__ndk1::__num_get<wchar_t>::__stage2_float_prep(std::__ndk1::ios_base&, wchar_t*, wchar_t&,
   wchar_t&) */

void __thiscall
std::__ndk1::__num_get<wchar_t>::__stage2_float_prep
          (__num_get<wchar_t> *this,ios_base *param_1,wchar_t *param_2,wchar_t *param_3,
          wchar_t *param_4)

{
  wchar_t wVar1;
  long *plVar2;
  locale alStack_28 [8];
  
                    /* catch() { ... } // from try @ 004ce8ec with catch @ 004ce9ac */
  ios_base::getloc();
  plVar2 = (long *)locale::use_facet(alStack_28,(id *)ctype<wchar_t>::id);
  (**(code **)(*plVar2 + 0x60))(plVar2,"0123456789abcdefABCDEFxX+-pPiInN","",param_1);
  plVar2 = (long *)locale::use_facet(alStack_28,(id *)numpunct<wchar_t>::id);
                    /* try { // try from 004ce9f4 to 005cea97 has its CatchHandler @ 004ce9f4
                       catch() { ... } // from try @ 004ce9f4 with catch @ 004ce9f4
                       catch() { ... } // from try @ 004ceaa4 with catch @ 004ce9f4 */
  wVar1 = (**(code **)(*plVar2 + 0x18))();
  *param_2 = wVar1;
  wVar1 = (**(code **)(*plVar2 + 0x20))(plVar2);
  *param_3 = wVar1;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  locale::~locale(alStack_28);
  return;
}


// ==== 004cb7e4  __stage2_int_loop  size=388

/* std::__ndk1::__num_get<char>::__stage2_int_loop(char, int, char*, char*&, unsigned int&, char,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&, unsigned int*, unsigned int*&, char*) */

undefined8
std::__ndk1::__num_get<char>::__stage2_int_loop
          (char param_1,int param_2,char *param_3,char **param_4,uint *param_5,char param_6,
          basic_string *param_7,uint *param_8,uint **param_9,char *param_10)

{
  ulong uVar1;
  uint uVar2;
  undefined8 uVar3;
  char cVar4;
  char *pcVar5;
  uint *puVar6;
  char *pcVar7;
  long lVar8;
  
  pcVar5 = *param_4;
  if (pcVar5 == param_3) {
    if (param_10[0x18] == param_1) {
      cVar4 = '+';
    }
    else {
      if (param_10[0x19] != param_1) goto LAB_004cb7f8;
      cVar4 = '-';
    }
    *param_4 = param_3 + 1;
    *param_3 = cVar4;
LAB_004cb8a0:
    *param_5 = 0;
    return 0;
  }
LAB_004cb7f8:
  uVar1 = (ulong)((byte)*param_7 >> 1);
  if (((byte)*param_7 & 1) != 0) {
    uVar1 = *(ulong *)(param_7 + 8);
  }
  if ((param_1 == param_6) && (uVar1 != 0)) {
    puVar6 = *param_9;
    if (0x9f < (long)puVar6 - (long)param_8) {
      return 0;
    }
    uVar2 = *param_5;
    *param_9 = puVar6 + 1;
    *puVar6 = uVar2;
    goto LAB_004cb8a0;
  }
  lVar8 = 0;
  pcVar7 = param_10 + 0x1a;
  do {
    if (param_10[lVar8] == param_1) {
      pcVar7 = param_10 + lVar8;
      break;
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 0x1a);
  lVar8 = (long)pcVar7 - (long)param_10;
  if (lVar8 < 0x18) {
    if (param_2 != 8) {
      if (param_2 == 0x10) {
        if (0x15 < lVar8) {
          uVar3 = 0xffffffff;
          if ((pcVar5 != param_3) && ((long)pcVar5 - (long)param_3 < 3)) {
            if (pcVar5[-1] != '0') {
              return 0xffffffff;
            }
            *param_5 = 0;
            pcVar5 = *param_4;
            uVar3 = 0;
            cVar4 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar8];
            *param_4 = pcVar5 + 1;
            *pcVar5 = cVar4;
          }
          return uVar3;
        }
        goto LAB_004cb8f4;
      }
      if (param_2 != 10) goto LAB_004cb8f4;
    }
    if (lVar8 < (long)(ulong)(uint)param_2) {
LAB_004cb8f4:
      cVar4 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar8];
      *param_4 = pcVar5 + 1;
      *pcVar5 = cVar4;
      *param_5 = *param_5 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}


// ==== 004ce480  __stage2_int_loop  size=384

/* std::__ndk1::__num_get<wchar_t>::__stage2_int_loop(wchar_t, int, char*, char*&, unsigned int&,
   wchar_t, std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&, unsigned int*, unsigned int*&, wchar_t*) */

undefined8
std::__ndk1::__num_get<wchar_t>::__stage2_int_loop
          (wchar_t param_1,int param_2,char *param_3,char **param_4,uint *param_5,wchar_t param_6,
          basic_string *param_7,uint *param_8,uint **param_9,wchar_t *param_10)

{
  ulong uVar1;
  uint uVar2;
  undefined8 uVar3;
  char cVar4;
  char *pcVar5;
  uint *puVar6;
  long lVar7;
  wchar_t *pwVar8;
  long lVar9;
  
  pcVar5 = *param_4;
  if (pcVar5 == param_3) {
    if (param_10[0x18] == param_1) {
                    /* try { // try from 004ce4e8 to 005ce523 has its CatchHandler @ 004ce730 */
      cVar4 = '+';
    }
    else {
      if (param_10[0x19] != param_1) goto LAB_004ce490;
      cVar4 = '-';
    }
    *param_4 = param_3 + 1;
    *param_3 = cVar4;
LAB_004ce534:
                    /* try { // try from 004ce4c4 to 005ce4cb has its CatchHandler @ 004ce74c */
    *param_5 = 0;
    return 0;
  }
LAB_004ce490:
  uVar1 = (ulong)((byte)*param_7 >> 1);
  if (((byte)*param_7 & 1) != 0) {
    uVar1 = *(ulong *)(param_7 + 8);
  }
  if ((param_1 == param_6) && (uVar1 != 0)) {
    puVar6 = *param_9;
    if (0x9f < (long)puVar6 - (long)param_8) {
      return 0;
    }
    uVar2 = *param_5;
    *param_9 = puVar6 + 1;
    *puVar6 = uVar2;
    goto LAB_004ce534;
  }
  lVar9 = 0;
  pwVar8 = param_10 + 0x1a;
  do {
    if (*(wchar_t *)((long)param_10 + lVar9) == param_1) {
      pwVar8 = (wchar_t *)((long)param_10 + lVar9);
      break;
    }
    lVar9 = lVar9 + 4;
  } while (lVar9 != 0x68);
  lVar9 = (long)pwVar8 - (long)param_10;
  if (lVar9 < 0x5d) {
    lVar7 = lVar9 >> 2;
    if (param_2 != 8) {
      if (param_2 == 0x10) {
        if (0x57 < lVar9) {
          uVar3 = 0xffffffff;
          if ((pcVar5 != param_3) && ((long)pcVar5 - (long)param_3 < 3)) {
            if (pcVar5[-1] != '0') {
              return 0xffffffff;
            }
            *param_5 = 0;
            pcVar5 = *param_4;
            uVar3 = 0;
                    /* try { // try from 004ce5e8 to 005ce5ef has its CatchHandler @ 004ce744 */
            cVar4 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar7];
                    /* try { // try from 004ce5f0 to 005ce61b has its CatchHandler @ 004ce008 */
            *param_4 = pcVar5 + 1;
            *pcVar5 = cVar4;
          }
          return uVar3;
        }
        goto LAB_004ce58c;
      }
      if (param_2 != 10) goto LAB_004ce58c;
    }
    if (lVar7 < (long)(ulong)(uint)param_2) {
LAB_004ce58c:
      cVar4 = "0123456789abcdefABCDEFxX+-pPiInN"[lVar7];
      *param_4 = pcVar5 + 1;
      *pcVar5 = cVar4;
      *param_5 = *param_5 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}


// ==== 004ce8d8  __stage2_int_prep  size=156

/* std::__ndk1::__num_get<char>::__stage2_int_prep(std::__ndk1::ios_base&, char*, char&) */

void __thiscall
std::__ndk1::__num_get<char>::__stage2_int_prep
          (__num_get<char> *this,ios_base *param_1,char *param_2,char *param_3)

{
  char cVar1;
  long *plVar2;
  locale alStack_28 [8];
  
                    /* try { // try from 004ce8ec to 005ce8f7 has its CatchHandler @ 004ce9ac */
  ios_base::getloc();
                    /* try { // try from 004ce8f8 to 005ce9f3 has its CatchHandler @ 004ce808 */
  plVar2 = (long *)locale::use_facet(alStack_28,(id *)ctype<char>::id);
  (**(code **)(*plVar2 + 0x40))(plVar2,"0123456789abcdefABCDEFxX+-pPiInN","pPiInN",param_1);
  plVar2 = (long *)locale::use_facet(alStack_28,(id *)numpunct<char>::id);
  cVar1 = (**(code **)(*plVar2 + 0x20))();
  *param_2 = cVar1;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  locale::~locale(alStack_28);
  return;
}


// ==== 004cec60  __stage2_int_prep  size=156

/* std::__ndk1::__num_get<wchar_t>::__stage2_int_prep(std::__ndk1::ios_base&, wchar_t*, wchar_t&) */

void __thiscall
std::__ndk1::__num_get<wchar_t>::__stage2_int_prep
          (__num_get<wchar_t> *this,ios_base *param_1,wchar_t *param_2,wchar_t *param_3)

{
  wchar_t wVar1;
  long *plVar2;
  locale alStack_28 [8];
  
  ios_base::getloc();
  plVar2 = (long *)locale::use_facet(alStack_28,(id *)ctype<wchar_t>::id);
  (**(code **)(*plVar2 + 0x60))(plVar2,"0123456789abcdefABCDEFxX+-pPiInN","pPiInN",param_1);
  plVar2 = (long *)locale::use_facet(alStack_28,(id *)numpunct<wchar_t>::id);
  wVar1 = (**(code **)(*plVar2 + 0x20))();
  *param_2 = wVar1;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  locale::~locale(alStack_28);
  return;
}


// ==== 004eff04  __sub_wait  size=104

/* std::__ndk1::__assoc_sub_state::__sub_wait(std::__ndk1::unique_lock<std::__ndk1::mutex>&) */

void __thiscall
std::__ndk1::__assoc_sub_state::__sub_wait(__assoc_sub_state *this,unique_lock *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x70);
  if ((uVar1 >> 2 & 1) == 0) {
    if ((uVar1 >> 3 & 1) != 0) {
      *(uint *)(this + 0x70) = uVar1 & 0xfffffff7;
      FUN_0045e4c8(param_1);
                    /* WARNING: Could not recover jumptable at 0x004eff68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)this + 0x18))(this);
      return;
    }
    do {
      condition_variable::wait((condition_variable *)(this + 0x40),param_1);
    } while (((byte)this[0x70] >> 2 & 1) == 0);
  }
  return;
}


// ==== 00405e40  __swap_out_circular_buffer  size=100

/* std::__ndk1::vector<XrSpatialEntityUuidFBX2, std::__ndk1::allocator<XrSpatialEntityUuidFBX2>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<XrSpatialEntityUuidFBX2,
   std::__ndk1::allocator<XrSpatialEntityUuidFBX2>&>&) */

void __thiscall
std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>::
__swap_out_circular_buffer
          (vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>> *this,
          __split_buffer *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(undefined8 *)this,*(undefined8 *)(this + 8),param_1 + 8);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00415b28  __swap_out_circular_buffer  size=100

/* std::__ndk1::vector<XrPosef, std::__ndk1::allocator<XrPosef>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<XrPosef,
   std::__ndk1::allocator<XrPosef>&>&) */

void __thiscall
std::__ndk1::vector<XrPosef,std::__ndk1::allocator<XrPosef>>::__swap_out_circular_buffer
          (vector<XrPosef,std::__ndk1::allocator<XrPosef>> *this,__split_buffer *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(undefined8 *)this,*(undefined8 *)(this + 8),param_1 + 8);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00431a20  __swap_out_circular_buffer  size=164

/* std::__ndk1::vector<char const*, std::__ndk1::allocator<char const*>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<char const*,
   std::__ndk1::allocator<char const*>&>&, char const**) */

undefined8 __thiscall
std::__ndk1::vector<char_const*,std::__ndk1::allocator<char_const*>>::__swap_out_circular_buffer
          (vector<char_const*,std::__ndk1::allocator<char_const*>> *this,__split_buffer *param_1,
          char **param_2)

{
  char **ppcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char **ppcVar5;
  
  uVar4 = *(undefined8 *)(param_1 + 8);
  FUN_002ce988(this + 0x10,*(undefined8 *)this);
  ppcVar1 = *(char ***)(this + 8);
  if (ppcVar1 != param_2) {
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    do {
      ppcVar5 = param_2 + 1;
      *puVar2 = *param_2;
                    /* catch() { ... } // from try @ 004319dc with catch @ 00431a6c */
      puVar2 = (undefined8 *)(*(long *)(param_1 + 0x10) + 8);
      *(undefined8 **)(param_1 + 0x10) = puVar2;
      param_2 = ppcVar5;
    } while (ppcVar1 != ppcVar5);
  }
  uVar3 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar3;
  uVar3 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return uVar4;
}


// ==== 004338f0  __swap_out_circular_buffer  size=144

/* std::__ndk1::vector<folly::dynamic, std::__ndk1::allocator<folly::dynamic>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<folly::dynamic,
   std::__ndk1::allocator<folly::dynamic>&>&) */

void __thiscall
std::__ndk1::vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
__swap_out_circular_buffer
          (vector<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *this,
          __split_buffer *param_1)

{
  long lVar1;
  undefined8 uVar2;
  dynamic *pdVar3;
  dynamic *pdVar4;
  
  pdVar4 = *(dynamic **)this;
  pdVar3 = *(dynamic **)(this + 8);
  lVar1 = *(long *)(param_1 + 8);
  if (pdVar3 != pdVar4) {
    do {
      pdVar3 = pdVar3 + -0x30;
      folly::dynamic::dynamic((dynamic *)(lVar1 + -0x30),pdVar3);
      lVar1 = *(long *)(param_1 + 8) + -0x30;
      *(long *)(param_1 + 8) = lVar1;
    } while (pdVar4 != pdVar3);
    pdVar4 = *(dynamic **)this;
  }
  *(long *)this = lVar1;
  *(dynamic **)(param_1 + 8) = pdVar4;
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0043c128  __swap_out_circular_buffer  size=100

/* std::__ndk1::vector<OVR::Guardian::MarchingSquares::Edge2d,
   std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<OVR::Guardian::MarchingSquares::Edge2d,
   std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>&>&) */

void __thiscall
std::__ndk1::
vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
::__swap_out_circular_buffer
          (vector<OVR::Guardian::MarchingSquares::Edge2d,std::__ndk1::allocator<OVR::Guardian::MarchingSquares::Edge2d>>
           *this,__split_buffer *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(undefined8 *)this,*(undefined8 *)(this + 8),param_1 + 8);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0044e61c  __swap_out_circular_buffer  size=100

/* std::__ndk1::vector<unsigned long, std::__ndk1::allocator<unsigned long>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<unsigned long,
   std::__ndk1::allocator<unsigned long>&>&) */

void __thiscall
std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::__swap_out_circular_buffer
          (vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *this,__split_buffer *param_1
          )

{
  undefined8 uVar1;
  
                    /* try { // try from 0044e62c to 0054e633 has its CatchHandler @ 0045244c */
  FUN_002ce988(this + 0x10,*(undefined8 *)this,*(undefined8 *)(this + 8),param_1 + 8);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
                    /* try { // try from 0044e66c to 0054e673 has its CatchHandler @ 00452444 */
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0044fe80  __swap_out_circular_buffer  size=100

/* std::__ndk1::vector<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long>,
   std::__ndk1::allocator<std::__ndk1::tuple<unsigned long, unsigned long, unsigned long> >
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<std::__ndk1::tuple<unsigned long,
   unsigned long, unsigned long>, std::__ndk1::allocator<std::__ndk1::tuple<unsigned long, unsigned
   long, unsigned long> >&>&) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>>
::__swap_out_circular_buffer
          (vector<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>>
           *this,__split_buffer *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(undefined8 *)this,*(undefined8 *)(this + 8),param_1 + 8);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
                    /* try { // try from 0044fee0 to 0054fef7 has its CatchHandler @ 00451cac */
  return;
}


// ==== 00451088  __swap_out_circular_buffer  size=100

/* std::__ndk1::vector<void*, std::__ndk1::allocator<void*>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<void*,
   std::__ndk1::allocator<void*>&>&) */

void __thiscall
std::__ndk1::vector<void*,std::__ndk1::allocator<void*>>::__swap_out_circular_buffer
          (vector<void*,std::__ndk1::allocator<void*>> *this,__split_buffer *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(undefined8 *)this,*(undefined8 *)(this + 8),param_1 + 8);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = uVar1;
                    /* try { // try from 004510bc to 005510cf has its CatchHandler @ 00451624 */
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
                    /* try { // try from 004510d0 to 00551107 has its CatchHandler @ 0044e1c0 */
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


