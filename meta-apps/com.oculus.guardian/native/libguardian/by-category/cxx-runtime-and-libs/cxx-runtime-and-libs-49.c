// cxx-runtime-and-libs part 49 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0042ec88  std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>  [symbol]
//   0042df2c  std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>::reserve  [symbol]
//   0044fe80  std::__ndk1::vector<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>>::__swap_out_circular_buffer  [symbol]
//   004415e8  std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>::__vallocate  [symbol]
//   0044158c  std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>::vector  [symbol]
//   00404870  std::__ndk1::vector<unsigned_int,std::__ndk1::allocator<unsigned_int>>::reserve  [symbol]
//   0044e61c  std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::__swap_out_circular_buffer  [symbol]
//   0044f9f4  std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::__vallocate  [symbol]
//   0044d158  std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::vector  [symbol]
//   00451088  std::__ndk1::vector<void*,std::__ndk1::allocator<void*>>::__swap_out_circular_buffer  [symbol]
//   004e8498  std::__throw_bad_alloc  [symbol]
//   004ff934  std::bad_alloc::bad_alloc  [symbol]
//   004ff948  std::bad_alloc::deleting_destructor  [symbol]
//   004ff960  std::bad_alloc::what  [symbol]
//   0044e45c  std::bad_alloc::~bad_alloc  [symbol]
//   004ff96c  std::bad_array_new_length::bad_array_new_length  [symbol]
//   004ff980  std::bad_array_new_length::deleting_destructor  [symbol]
//   004ff998  std::bad_array_new_length::what  [symbol]
//   004ffb40  std::bad_cast::bad_cast  [symbol]
//   004ffb58  std::bad_cast::deleting_destructor  [symbol]
//   004ffb70  std::bad_cast::what  [symbol]
//   004ffb54  std::bad_cast::~bad_cast  [symbol]
//   004ff910  std::bad_exception::deleting_destructor  [symbol]
//   004ff928  std::bad_exception::what  [symbol]
//   004fdbec  std::bad_exception::~bad_exception  [symbol]
//   004e866c  std::bad_optional_access::deleting_destructor  [symbol]
//   004e8684  std::bad_optional_access::what  [symbol]
//   00314a60  std::bad_optional_access::~bad_optional_access  [symbol]
//   004e8668  std::bad_optional_access::~bad_optional_access  [symbol]
//   004ffb7c  std::bad_typeid::bad_typeid  [symbol]
//   004ffb94  std::bad_typeid::deleting_destructor  [symbol]
//   004ffbac  std::bad_typeid::what  [symbol]
//   004ffb90  std::bad_typeid::~bad_typeid  [symbol]
//   004c92c0  std::current_exception  [symbol]
//   004ffa7c  std::domain_error::deleting_destructor  [symbol]
//   004ff9a4  std::domain_error::~domain_error  [symbol]
//   004ff8ec  std::exception::deleting_destructor  [symbol]
//   004ff904  std::exception::what  [symbol]
//   004c9240  std::exception_ptr::exception_ptr  [symbol]
//   004c9254  std::exception_ptr::operator=  [symbol]
//   004c9238  std::exception_ptr::~exception_ptr  [symbol]
//   004e8694  std::experimental::bad_optional_access::deleting_destructor  [symbol]
//   004e8690  std::experimental::bad_optional_access::~bad_optional_access  [symbol]
//   004fd524  std::get_new_handler  [symbol]
//   004fd4d4  std::get_terminate  [symbol]
//   004fd460  std::get_unexpected  [symbol]
//   004ffa94  std::invalid_argument::deleting_destructor  [symbol]
//   004530f0  std::invalid_argument::invalid_argument  [symbol]
//   00464138  std::invalid_argument::invalid_argument  [symbol]
//   004641bc  std::invalid_argument::invalid_argument  [symbol]
//   004ee618  std::invalid_argument::invalid_argument  [symbol]
//   004ffaac  std::length_error::deleting_destructor  [symbol]
//   002cb93c  std::length_error::length_error  [symbol]
//   00458ffc  std::length_error::length_error  [symbol]
//   0045913c  std::length_error::length_error  [symbol]
//   004ff9f0  std::logic_error::deleting_destructor  [symbol]
//   004e8980  std::logic_error::logic_error  [symbol]
//   004e8a08  std::logic_error::logic_error  [symbol]
//   004e8a84  std::logic_error::logic_error  [symbol]
//   004e8ab4  std::logic_error::operator=  [symbol]
//   004ffa08  std::logic_error::what  [symbol]
//   004c92ec  std::nested_exception::deleting_destructor  [symbol]
//   004c9298  std::nested_exception::nested_exception  [symbol]
//   004c9304  std::nested_exception::rethrow_nested  [symbol]
//   004c92d8  std::nested_exception::~nested_exception  [symbol]
//   004ffac4  std::out_of_range::deleting_destructor  [symbol]
//   002e4afc  std::out_of_range::out_of_range  [symbol]
//   0044bbb4  std::out_of_range::out_of_range  [symbol]
//   0044bc38  std::out_of_range::out_of_range  [symbol]
//   00456704  std::out_of_range::out_of_range  [symbol]
//   00458724  std::out_of_range::out_of_range  [symbol]
//   004ee50c  std::out_of_range::out_of_range  [symbol]
//   004ffaf4  std::overflow_error::deleting_destructor  [symbol]
//   004bc6a8  std::overflow_error::overflow_error  [symbol]
//   004ffadc  std::range_error::deleting_destructor  [symbol]
//   004c9350  std::rethrow_exception  [symbol]
//   004ffa5c  std::runtime_error::deleting_destructor  [symbol]
//   004e8c38  std::runtime_error::operator=  [symbol]
//   004e8b04  std::runtime_error::runtime_error  [symbol]
//   004e8b8c  std::runtime_error::runtime_error  [symbol]
//   004e8c08  std::runtime_error::runtime_error  [symbol]
//   004ffa74  std::runtime_error::what  [symbol]
//   004fd50c  std::set_new_handler  [symbol]
//   004fd68c  std::set_terminate  [symbol]
//   004fd664  std::set_unexpected  [symbol]
//   004fd470  std::terminate  [symbol]
//   004ffb28  std::type_info::deleting_destructor  [symbol]
//   004c921c  std::uncaught_exception  [symbol]
//   004c9234  std::uncaught_exceptions  [symbol]
//   004ffb0c  std::underflow_error::deleting_destructor  [symbol]
//   004fd4c0  std::unexpected  [symbol]
//   0045e4c8  unique_lock::unlock  [tag]
//   00500478  unw_get_fpreg  [symbol]
//   00500534  unw_get_proc_info  [symbol]
//   0050057c  unw_get_proc_name  [symbol]
//   0050035c  unw_get_reg  [symbol]
//   00500234  unw_getcontext  [symbol]
//   005002cc  unw_init_local  [symbol]
//   005005a0  unw_is_fpreg  [symbol]
//   005005c8  unw_is_signal_frame  [symbol]
//   005005bc  unw_regname  [symbol]
//   00500560  unw_resume  [symbol]
//   005004cc  unw_set_fpreg  [symbol]
//   005003b4  unw_set_reg  [symbol]
//   00500528  unw_step  [symbol]
//   004a93e4  viper::DoubleTapSensor::DoubleTapSensor  [symbol]
//   002cb528  FUN_002cb528  [none]
//   002cb8e0  FUN_002cb8e0  [none]
//   002cb8ec  FUN_002cb8ec  [none]
//   002cb96c  FUN_002cb96c  [none]
//   002cb9b8  FUN_002cb9b8  [none]
//   002cbbc4  FUN_002cbbc4  [none]
//   002cbca8  FUN_002cbca8  [none]
//   002cbe60  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SPSErrorStateMachine,std::__ndk1::allocator<OVR::Guardian::SPSErrorStateMachine>>::vfunction3  [class]
//   002cbe94  FUN_002cbe94  [none]
//   002ccfcc  reflect::RuntimeIPCClientBase::vfunction5  [class]
//   002ccfd4  FUN_002ccfd4  [none]
//   002cf00c  FUN_002cf00c  [none]
//   002cf1fc  FUN_002cf1fc  [none]
//   002cf24c  FUN_002cf24c  [none]
//   002cf470  FUN_002cf470  [none]
//   002cfa48  FUN_002cfa48  [none]
//   002cfa98  FUN_002cfa98  [none]
//   002cfaa0  FUN_002cfaa0  [none]
//   002cfc20  FUN_002cfc20  [none]
//   002cfe40  FUN_002cfe40  [none]
//   002cff78  FUN_002cff78  [none]
//   002cffe0  FUN_002cffe0  [none]
//   002d0428  FUN_002d0428  [none]
//   002d0538  FUN_002d0538  [none]
//   002d066c  FUN_002d066c  [none]
//   002d06ec  FUN_002d06ec  [none]
//   002d09fc  FUN_002d09fc  [none]
//   002d0ab4  FUN_002d0ab4  [none]

// ==== 0042ec88  std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>  size=340

/* void std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> >
   >::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>
   >(std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>&&) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
          *this,undefined8 *param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar11;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *puStack_60;
  undefined8 local_58;
  vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
  *local_50;
  long local_48;
  undefined8 *puVar10;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar11 = *(long *)(this + 8) - *(long *)this >> 4;
  uVar1 = lVar11 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    __vector_base_common<true>::__throw_length_error
              (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = this + 0x10;
  lVar5 = *(long *)local_50 - *(long *)this;
  uVar8 = lVar5 >> 3;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x7fffffffffffffe < (ulong)(lVar5 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    pvVar4 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar4 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          uVar1 << 4,param_10,param_11,param_12,param_13,param_14,param_15,param_16)
    ;
  }
  puVar6 = (undefined8 *)((long)pvVar4 + lVar11 * 0x10);
  uVar7 = param_10[1];
  puVar2 = puVar6 + 2;
  *puVar6 = *param_10;
  puVar6[1] = uVar7;
  *param_10 = 0;
  param_10[1] = 0;
  local_70 = *(undefined8 **)this;
  puVar9 = *(undefined8 **)(this + 8);
  puStack_60 = local_70;
  if (*(undefined8 **)(this + 8) != local_70) {
    do {
      puVar10 = puVar9 + -2;
      puVar6[-2] = *puVar10;
      puVar6[-1] = puVar9[-1];
      *puVar10 = 0;
      puVar9[-1] = 0;
      puVar6 = puVar6 + -2;
      puVar9 = puVar10;
    } while (local_70 != puVar10);
    local_70 = *(undefined8 **)this;
    puStack_60 = *(undefined8 **)(this + 8);
  }
  *(undefined8 **)this = puVar6;
  *(undefined8 **)(this + 8) = puVar2;
  local_58 = *(undefined8 *)(this + 0x10);
  *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar1 * 0x10);
  local_68 = local_70;
  FUN_002d26e8(&local_70);
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0042df2c  std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>::reserve  size=268

/* std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > >::reserve(unsigned
   long) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
::reserve(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
         undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
         vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
         *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
         undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *puStack_60;
  long local_58;
  vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>>>
  *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(this + 0x10);
  puVar6 = *(undefined8 **)this;
  if ((ulong)(lVar5 - (long)puVar6 >> 4) < param_10) {
    puVar7 = *(undefined8 **)(this + 8);
    local_50 = this + 0x10;
    if (param_10 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar3 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 << 4,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    lVar1 = (long)pvVar3 + ((long)puVar7 - (long)puVar6);
    lVar4 = lVar1;
    puStack_60 = puVar6;
    if ((long)puVar7 - (long)puVar6 != 0) {
      do {
        puVar8 = puVar7 + -2;
        *(undefined8 *)(lVar4 + -0x10) = *puVar8;
        *(undefined8 *)(lVar4 + -8) = puVar7[-1];
        *puVar8 = 0;
        puVar7[-1] = 0;
        lVar4 = lVar4 + -0x10;
        puVar7 = puVar8;
      } while (puVar6 != puVar8);
      puVar6 = *(undefined8 **)this;
      lVar5 = *(long *)(this + 0x10);
      puStack_60 = *(undefined8 **)(this + 8);
    }
    *(long *)this = lVar4;
    *(long *)(this + 8) = lVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar3 + param_10 * 0x10);
    local_70 = puVar6;
    local_68 = puVar6;
    local_58 = lVar5;
    FUN_002d26e8(&local_70);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0044fe80  std::__ndk1::vector<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>,std::__ndk1::allocator<std::__ndk1::tuple<unsigned_long,unsigned_long,unsigned_long>>>::__swap_out_circular_buffer  size=100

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
           *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(void **)this,*(long *)(this + 8),param_1 + 1);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 004415e8  std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>::__vallocate  size=68

/* std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > >::__vallocate(unsigned long) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
::__vallocate(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
             *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
             undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 >> 0x3d == 0) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 << 3,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 0044158c  std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>::vector  size=72

/* std::__ndk1::vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> >,
   std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,
   std::__ndk1::default_delete<dumpsys_log::DumpsysEvent> > > >::vector(unsigned long) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
::vector(undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
        vector<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>,std::__ndk1::allocator<std::__ndk1::unique_ptr<dumpsys_log::DumpsysEvent,std::__ndk1::default_delete<dumpsys_log::DumpsysEvent>>>>
        *this,ulong param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
        undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *__s;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10 != 0) {
                    /* try { // try from 004415ac to 004415af has its CatchHandler @ 004415d4 */
    __vallocate(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                param_11,param_12,param_13,param_14,param_15,param_16);
    __s = *(void **)(this + 8);
    memset(__s,0,param_10 << 3);
    *(void **)(this + 8) = (void *)((long)__s + param_10 * 8);
  }
  return;
}


// ==== 00404870  std::__ndk1::vector<unsigned_int,std::__ndk1::allocator<unsigned_int>>::reserve  size=216

/* std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> >::reserve(unsigned long)
    */

void __thiscall
std::__ndk1::vector<unsigned_int,std::__ndk1::allocator<unsigned_int>>::reserve
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<unsigned_int,std::__ndk1::allocator<unsigned_int>> *this,ulong param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *local_60;
  long local_58;
  long local_50;
  void *pvStack_48;
  vector<unsigned_int,std::__ndk1::allocator<unsigned_int>> *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)this;
  if ((ulong)(*(long *)(this + 0x10) - lVar2 >> 2) < param_10) {
    lVar3 = *(long *)(this + 8);
    local_40 = this + 0x10;
    if (param_10 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_60 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            param_10 << 2,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
    local_58 = (long)local_60 + (lVar3 - lVar2);
    pvStack_48 = (void *)((long)local_60 + param_10 * 4);
    local_50 = local_58;
                    /* try { // try from 004048dc to 004048e7 has its CatchHandler @ 00404948 */
    FUN_002ce924((undefined8 *)this,&local_60);
    if (local_50 - local_58 != 0) {
      local_50 = local_50 + ((local_50 - local_58) - 4U >> 2 ^ 0xffffffffffffffff) * 4;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0044e61c  std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::__swap_out_circular_buffer  size=100

/* std::__ndk1::vector<unsigned long, std::__ndk1::allocator<unsigned long>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<unsigned long,
   std::__ndk1::allocator<unsigned long>&>&) */

void __thiscall
std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::__swap_out_circular_buffer
          (vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(void **)this,*(long *)(this + 8),param_1 + 1);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 0044f9f4  std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::__vallocate  size=68

/* std::__ndk1::vector<unsigned long, std::__ndk1::allocator<unsigned long> >::__vallocate(unsigned
   long) */

void __thiscall
std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::__vallocate
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *this,ulong param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 >> 0x3d == 0) {
    pvVar1 = operator_new(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 << 3,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_10 * 8);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __vector_base_common<true>::__throw_length_error
            (param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 0044d158  std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::vector  size=72

/* std::__ndk1::vector<unsigned long, std::__ndk1::allocator<unsigned long> >::vector(unsigned long)
    */

void __thiscall
std::__ndk1::vector<unsigned_long,std::__ndk1::allocator<unsigned_long>>::vector
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          vector<unsigned_long,std::__ndk1::allocator<unsigned_long>> *this,ulong param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  void *__s;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_10 != 0) {
                    /* try { // try from 0044d178 to 0044d17b has its CatchHandler @ 0044d1a0 */
    __vallocate(param_1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,param_10,
                param_11,param_12,param_13,param_14,param_15,param_16);
    __s = *(void **)(this + 8);
    memset(__s,0,param_10 << 3);
    *(void **)(this + 8) = (void *)((long)__s + param_10 * 8);
  }
  return;
}


// ==== 00451088  std::__ndk1::vector<void*,std::__ndk1::allocator<void*>>::__swap_out_circular_buffer  size=100

/* std::__ndk1::vector<void*, std::__ndk1::allocator<void*>
   >::__swap_out_circular_buffer(std::__ndk1::__split_buffer<void*,
   std::__ndk1::allocator<void*>&>&) */

void __thiscall
std::__ndk1::vector<void*,std::__ndk1::allocator<void*>>::__swap_out_circular_buffer
          (vector<void*,std::__ndk1::allocator<void*>> *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_002ce988(this + 0x10,*(void **)this,*(long *)(this + 8),param_1 + 1);
  uVar1 = *(undefined8 *)this;
  *(undefined8 *)this = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar1;
  *param_1 = param_1[1];
  return;
}


// ==== 004e8498  std::__throw_bad_alloc  size=44

/* std::__throw_bad_alloc() */

void std::__throw_bad_alloc
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  bad_alloc *this;
  undefined1 extraout_q0 [16];
  
  this = (bad_alloc *)
         __cxa_allocate_exception(8,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  bad_alloc::bad_alloc(this);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_00523118,
              PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,param_12,param_13,
              param_14,param_15,param_16);
}


// ==== 004ff934  std::bad_alloc::bad_alloc  size=20

/* std::bad_alloc::bad_alloc() */

void __thiscall std::bad_alloc::bad_alloc(bad_alloc *this)

{
  this->vftablePtr = (bad_alloc_vftable *)(PTR_vtable_005234d8 + 0x10);
  return;
}


// ==== 004ff948  std::bad_alloc::deleting_destructor  size=24

/* std::bad_alloc::~bad_alloc() */

void __thiscall std::bad_alloc::deleting_destructor(bad_alloc *this)

{
  folly::BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  operator_delete(this);
  return;
}


// ==== 004ff960  std::bad_alloc::what  size=12

/* std::bad_alloc::what() const */

char * __thiscall std::bad_alloc::what(bad_alloc *this)

{
  return "std::bad_alloc";
}


// ==== 0044e45c  std::bad_alloc::~bad_alloc  size=52

/* void folly::throw_exception<std::bad_alloc>(std::bad_alloc&&) */

void __thiscall
std::bad_alloc::~bad_alloc
          (bad_alloc *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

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
                             (8,param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6)
  ;
  *plVar1 = (long)(PTR_vtable_005234d8 + 0x10);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)plVar1,
              PTR_typeinfo_00523118,
              PTR__BadExpectedAccess<folly::json_pointer::parse_error>_00523120,param_2,param_3,
              param_4,param_5,param_6);
}


// ==== 004ff96c  std::bad_array_new_length::bad_array_new_length  size=20

/* std::bad_array_new_length::bad_array_new_length() */

void __thiscall std::bad_array_new_length::bad_array_new_length(bad_array_new_length *this)

{
  this->vftablePtr = (bad_array_new_length_vftable *)(PTR_vtable_00524a18 + 0x10);
  return;
}


// ==== 004ff980  std::bad_array_new_length::deleting_destructor  size=24

/* std::bad_array_new_length::~bad_array_new_length() */

void __thiscall std::bad_array_new_length::deleting_destructor(bad_array_new_length *this)

{
  folly::BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  operator_delete(this);
  return;
}


// ==== 004ff998  std::bad_array_new_length::what  size=12

/* std::bad_array_new_length::what() const */

char * __thiscall std::bad_array_new_length::what(bad_array_new_length *this)

{
  return "bad_array_new_length";
}


// ==== 004ffb40  std::bad_cast::bad_cast  size=20

/* std::bad_cast::bad_cast() */

void __thiscall std::bad_cast::bad_cast(bad_cast *this)

{
  this->vftablePtr = (bad_cast_vftable *)(PTR_vtable_00524a20 + 0x10);
  return;
}


// ==== 004ffb58  std::bad_cast::deleting_destructor  size=24

/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::deleting_destructor(bad_cast *this)

{
  ~bad_cast();
  operator_delete(this);
  return;
}


// ==== 004ffb70  std::bad_cast::what  size=12

/* std::bad_cast::what() const */

char * __thiscall std::bad_cast::what(bad_cast *this)

{
  return "std::bad_cast";
}


// ==== 004ffb54  std::bad_cast::~bad_cast  size=4

/* std::bad_cast::~bad_cast() */

void __thiscall std::bad_cast::~bad_cast(void)

{
  return;
}


// ==== 004ff910  std::bad_exception::deleting_destructor  size=24

/* std::bad_exception::~bad_exception() */

void __thiscall std::bad_exception::deleting_destructor(bad_exception *this)

{
  folly::BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  operator_delete(this);
  return;
}


// ==== 004ff928  std::bad_exception::what  size=12

/* std::bad_exception::what() const */

char * __thiscall std::bad_exception::what(bad_exception *this)

{
  return "std::bad_exception";
}


// ==== 004fdbec  std::bad_exception::~bad_exception  size=456

void __thiscall
std::bad_exception::~bad_exception
          (bad_exception *this,undefined1 param_1 [16],SiClassTypeInfoStructure *param_2,
          undefined ***param_3,bad_exception *param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,ulong *param_9,undefined8 param_10,ulong param_11,
          undefined **param_12,undefined ***param_13,ulong *param_14,undefined8 param_15,
          undefined8 param_16)

{
  bad_exception *pbVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  undefined *puVar5;
  bool bVar6;
  ulong *puVar7;
  bad_exception_vftable *pbVar8;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar12;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  bad_exception_vftable *pbVar13;
  ulong uVar14;
  ulong unaff_x21;
  ulong uVar15;
  bad_exception_vftable *unaff_x23;
  ulong uVar16;
  bad_exception *pbVar17;
  bad_exception_vftable *pbVar18;
  bad_exception *pbVar19;
  byte *pbVar20;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar22 [16];
  undefined **local_68;
  byte *local_58;
  byte *pbVar21;
  
  if (this == (bad_exception *)0x0) {
    puVar7 = __cxa_begin_catch((ulong *)0x0,param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,
                               param_5,param_6);
                    /* WARNING: Subroutine does not return */
    terminate(puVar7,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  }
  __cxa_begin_catch((ulong *)this,param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,
                    param_6);
  bVar6 = FUN_004fcba0((ulong *)this);
  if (bVar6) {
    pbVar18 = this[-8].vftablePtr;
    pbVar8 = this[-7].vftablePtr;
    pbVar17 = this + -0xc;
    unaff_x21 = (ulong)*(int *)((long)&this[-5].vftablePtr + 4);
    unaff_x23 = this[-3].vftablePtr;
    uVar12 = extraout_x1_00;
  }
  else {
    pbVar8 = (bad_exception_vftable *)get_terminate();
    pbVar18 = (bad_exception_vftable *)get_unexpected();
    pbVar17 = (bad_exception *)0x0;
    uVar12 = extraout_x1_01;
  }
                    /* try { // try from 004fdc50 to 004fdc53 has its CatchHandler @ 004fdc54 */
  auVar22 = FUN_004fd4ac((undefined *)pbVar18,uVar12,param_1._8_8_,param_2,param_3,param_4,param_5,
                         param_6);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004fdc50 with catch @ 004fdc54
                        */
  __cxa_begin_catch(auVar22._0_8_,auVar22._8_8_,param_1._8_8_,param_2,param_3,param_4,param_5,
                    param_6);
  uVar15 = param_1._8_8_;
  if (bVar6) {
    local_58 = (byte *)((long)&unaff_x23->~bad_exception + 1);
                    /* try { // try from 004fdc64 to 004fdc6b has its CatchHandler @ 004fddd4 */
    FUN_004fde10(&local_58,(uint)*(byte *)&unaff_x23->~bad_exception);
    bVar3 = *local_58;
    uVar15 = (ulong)bVar3;
    uVar12 = extraout_x1_02;
    if (bVar3 == 0xff) goto LAB_004fdd58;
    uVar14 = 0;
    uVar16 = 0;
    pbVar21 = local_58 + 1;
    do {
      pbVar20 = pbVar21 + 1;
      bVar2 = *pbVar21;
      uVar4 = uVar14 & 0x3f;
      uVar14 = uVar14 + 7;
      uVar16 = ((ulong)bVar2 & 0x7f) << uVar4 | uVar16;
      pbVar21 = pbVar20;
    } while ((char)bVar2 < '\0');
                    /* try { // try from 004fdca0 to 004fdca3 has its CatchHandler @ 004fddd0 */
    auVar22 = __cxa_get_globals_fast();
    uVar12 = auVar22._8_8_;
    puVar9 = auVar22._0_8_;
    pbVar19 = (bad_exception *)*puVar9;
    if (pbVar19 == (bad_exception *)0x0) goto LAB_004fdd58;
    pbVar1 = pbVar19 + 0xc;
                    /* try { // try from 004fdcb4 to 004fdcbb has its CatchHandler @ 004fddcc */
    bVar6 = FUN_004fcba0((ulong *)pbVar1);
    if ((bVar6) && (pbVar19 != pbVar17)) {
      pbVar18 = pbVar19[2].vftablePtr;
                    /* try { // try from 004fdcd0 to 004fdd13 has its CatchHandler @ 004fddc8 */
      lVar10 = FUN_004fcb98(pbVar1);
      if (lVar10 == 0x434c4e47432b2b01) {
        pbVar13 = pbVar19[1].vftablePtr;
      }
      else {
        pbVar13 = (bad_exception_vftable *)(pbVar19 + 0x10);
      }
      uVar14 = (ulong)(uint)bVar3;
      pbVar17 = this;
      bVar6 = FUN_004fdf30(unaff_x21,(long)(pbVar20 + uVar16),uVar14,pbVar18,pbVar13,(ulong *)this,
                           param_5,param_6);
      if (!bVar6) {
        *(int *)&pbVar19[7].vftablePtr = -*(int *)&pbVar19[7].vftablePtr;
        *(int *)(puVar9 + 1) = *(int *)(puVar9 + 1) + 1;
                    /* try { // try from 004fdda4 to 004fddb7 has its CatchHandler @ 004fddc8 */
        __cxa_end_catch();
        __cxa_end_catch();
        puVar7 = __cxa_begin_catch((ulong *)pbVar1,extraout_x1_05,uVar14,pbVar18,pbVar13,pbVar17,
                                   param_5,param_6);
                    /* WARNING: Subroutine does not return */
        __cxa_rethrow(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,puVar7,extraout_x1_06
                      ,uVar14,pbVar18,pbVar13,pbVar17,param_5,param_6);
      }
    }
    puVar5 = PTR_vtable_005249b8;
    local_68 = (undefined **)(PTR_vtable_005249b8 + 0x10);
                    /* try { // try from 004fdd28 to 004fdd47 has its CatchHandler @ 004fddb8 */
    param_3 = &local_68;
    param_2 = (SiClassTypeInfoStructure *)PTR_typeinfo_005249c0;
    bVar6 = FUN_004fdf30(unaff_x21,(long)(pbVar20 + uVar16),uVar15,PTR_typeinfo_005249c0,param_3,
                         (ulong *)this,param_5,param_6);
    if (!bVar6) {
                    /* try { // try from 004fdd60 to 004fdd63 has its CatchHandler @ 004fddb8 */
      __cxa_end_catch();
      plVar11 = (long *)__cxa_allocate_exception
                                  (8,extraout_x1_04,uVar15,param_2,param_3,this,param_5,param_6);
      *plVar11 = (long)(puVar5 + 0x10);
                    /* try { // try from 004fdd74 to 004fdd87 has its CatchHandler @ 004fddb8 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)plVar11,
                  PTR_typeinfo_005249c0,
                  PTR__BadExpectedAccess<folly::json_pointer::parse_error>_005249c8,param_2,param_3,
                  this,param_5,param_6);
    }
    folly::BadExpectedAccess<folly::json_pointer::parse_error>::
    ~BadExpectedAccess<folly::json_pointer::parse_error>();
    param_4 = this;
  }
  __cxa_end_catch();
  uVar12 = extraout_x1_03;
  param_1._8_8_ = uVar15;
LAB_004fdd58:
                    /* WARNING: Subroutine does not return */
  FUN_004fd4e4((undefined *)pbVar8,uVar12,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
}


// ==== 004e866c  std::bad_optional_access::deleting_destructor  size=24

/* std::bad_optional_access::~bad_optional_access() */

void __thiscall std::bad_optional_access::deleting_destructor(bad_optional_access *this)

{
  ~bad_optional_access();
  operator_delete(this);
  return;
}


// ==== 004e8684  std::bad_optional_access::what  size=12

/* std::bad_optional_access::what() const */

char * __thiscall std::bad_optional_access::what(bad_optional_access *this)

{
  return "bad_optional_access";
}


// ==== 00314a60  std::bad_optional_access::~bad_optional_access  size=52

void __thiscall
std::bad_optional_access::~bad_optional_access
          (bad_optional_access *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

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
                             (8,param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6)
  ;
  *plVar1 = (long)(PTR_vtable_00522f50 + 0x10);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)plVar1,
              PTR_typeinfo_00522f58,PTR__bad_optional_access_00522f60,param_2,param_3,param_4,
              param_5,param_6);
}


// ==== 004e8668  std::bad_optional_access::~bad_optional_access  size=4

/* std::bad_optional_access::~bad_optional_access() */

void __thiscall std::bad_optional_access::~bad_optional_access(void)

{
  return;
}


// ==== 004ffb7c  std::bad_typeid::bad_typeid  size=20

/* std::bad_typeid::bad_typeid() */

void __thiscall std::bad_typeid::bad_typeid(bad_typeid *this)

{
  this->vftablePtr = (bad_typeid_vftable *)(PTR_vtable_00524a28 + 0x10);
  return;
}


// ==== 004ffb94  std::bad_typeid::deleting_destructor  size=24

/* std::bad_typeid::~bad_typeid() */

void __thiscall std::bad_typeid::deleting_destructor(bad_typeid *this)

{
  ~bad_typeid();
  operator_delete(this);
  return;
}


// ==== 004ffbac  std::bad_typeid::what  size=12

/* std::bad_typeid::what() const */

char * __thiscall std::bad_typeid::what(bad_typeid *this)

{
  return "std::bad_typeid";
}


// ==== 004ffb90  std::bad_typeid::~bad_typeid  size=4

/* std::bad_typeid::~bad_typeid() */

void __thiscall std::bad_typeid::~bad_typeid(void)

{
  return;
}


// ==== 004c92c0  std::current_exception  size=24

/* std::current_exception() */

void std::current_exception(long *param_1)

{
  long lVar1;
  
  lVar1 = __cxa_current_primary_exception();
  *param_1 = lVar1;
  return;
}


// ==== 004ffa7c  std::domain_error::deleting_destructor  size=24

/* std::domain_error::~domain_error() */

void __thiscall std::domain_error::deleting_destructor(domain_error *this)

{
  ~domain_error(this);
  operator_delete(this);
  return;
}


// ==== 004ff9a4  std::domain_error::~domain_error  size=76

/* std::logic_error::~logic_error() */

void __thiscall std::domain_error::~domain_error(domain_error *this)

{
  int iVar1;
  size_t *psVar2;
  
  psVar2 = (this->data).offset_0x0;
  this->vftablePtr = (domain_error_vftable *)(PTR_vtable_00524958 + 0x10);
  iVar1 = FUN_00506140(-1,(int *)(psVar2 + -1));
  if (iVar1 + -1 < 0) {
    operator_delete(psVar2 + -3);
  }
  folly::BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  return;
}


// ==== 004ff8ec  std::exception::deleting_destructor  size=24

/* std::exception::~exception() */

void __thiscall std::exception::deleting_destructor(exception *this)

{
  folly::BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  operator_delete(this);
  return;
}


// ==== 004ff904  std::exception::what  size=12

/* std::exception::what() const
   std::exception member function inherited by std::__ndk1::bad_function_call */

char * __thiscall std::exception::what(exception *this)

{
  return "std::exception";
}


// ==== 004c9240  std::exception_ptr::exception_ptr  size=20

/* std::exception_ptr::exception_ptr(std::exception_ptr const&) */

void __thiscall std::exception_ptr::exception_ptr(exception_ptr *this,long *param_1)

{
  long lVar1;
  
  lVar1 = *param_1;
  *(long *)this = lVar1;
  __cxa_increment_exception_refcount(lVar1);
  return;
}


// ==== 004c9254  std::exception_ptr::operator=  size=68

/* std::exception_ptr::TEMPNAMEPLACEHOLDERVALUE(std::exception_ptr const&) */

exception_ptr * __thiscall std::exception_ptr::operator=(exception_ptr *this,long *param_1)

{
  if (*(long *)this != *param_1) {
    __cxa_increment_exception_refcount(*param_1);
    __cxa_decrement_exception_refcount(*(long *)this);
    *(long *)this = *param_1;
  }
  return this;
}


// ==== 004c9238  std::exception_ptr::~exception_ptr  size=8

/* std::exception_ptr::~exception_ptr() */

void __thiscall std::exception_ptr::~exception_ptr(exception_ptr *this)

{
  __cxa_decrement_exception_refcount(*(long *)this);
  return;
}


// ==== 004e8694  std::experimental::bad_optional_access::deleting_destructor  size=24

/* std::experimental::bad_optional_access::~bad_optional_access() */

void __thiscall
std::experimental::bad_optional_access::deleting_destructor(bad_optional_access *this)

{
  ~bad_optional_access(this);
  operator_delete(this);
  return;
}


// ==== 004e8690  std::experimental::bad_optional_access::~bad_optional_access  size=4

/* std::experimental::bad_optional_access::~bad_optional_access() */

void __thiscall
std::experimental::bad_optional_access::~bad_optional_access(bad_optional_access *this)

{
  int iVar1;
  size_t *psVar2;
  
  psVar2 = (this->data).offset_0x0;
  this->vftablePtr = (bad_optional_access_vftable *)(PTR_vtable_00524958 + 0x10);
  iVar1 = FUN_00506140(-1,(int *)(psVar2 + -1));
  if (iVar1 + -1 < 0) {
    operator_delete(psVar2 + -3);
  }
  folly::BadExpectedAccess<folly::json_pointer::parse_error>::
  ~BadExpectedAccess<folly::json_pointer::parse_error>();
  return;
}


// ==== 004fd524  std::get_new_handler  size=16

/* std::get_new_handler() */

undefined8 std::get_new_handler(void)

{
  return *(undefined8 *)PTR___cxa_new_handler_005249a8;
}


// ==== 004fd4d4  std::get_terminate  size=16

/* std::get_terminate() */

undefined * std::get_terminate(void)

{
  return *(undefined **)PTR___cxa_terminate_handler_005249a0;
}


// ==== 004fd460  std::get_unexpected  size=16

/* std::get_unexpected() */

undefined * std::get_unexpected(void)

{
  return *(undefined **)PTR___cxa_unexpected_handler_00524998;
}


// ==== 004ffa94  std::invalid_argument::deleting_destructor  size=24

/* std::invalid_argument::~invalid_argument() */

void __thiscall std::invalid_argument::deleting_destructor(invalid_argument *this)

{
  domain_error::~domain_error((domain_error *)this);
  operator_delete(this);
  return;
}


// ==== 004530f0  std::invalid_argument::invalid_argument  size=48

void __thiscall
std::invalid_argument::invalid_argument
          (invalid_argument *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,logic_error *param_9,char *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  logic_error::logic_error
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(logic_error *)this,
             (char *)param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  this->vftablePtr = (invalid_argument_vftable *)(PTR_vtable_005234f8 + 0x10);
  return;
}


// ==== 00464138  std::invalid_argument::invalid_argument  size=72

/* void folly::detail::throw_exception_<std::invalid_argument, char const*>(char const*) */

void __thiscall
std::invalid_argument::invalid_argument
          (invalid_argument *this,undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x8;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  domain_error local_30;
  
  auVar1._8_8_ = in_register_00005008;
  auVar1._0_8_ = in_d0;
  logic_error::logic_error
            (auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(logic_error *)&local_30,(char *)this,
             param_1_00._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_30.vftablePtr = (domain_error_vftable *)(PTR_vtable_005234f8 + 0x10);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
                    /* try { // try from 00464164 to 0046416b has its CatchHandler @ 0046416c */
  folly::throw_exception<std::invalid_argument>
            (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&local_30,extraout_x1,
             param_1_00._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* catch() { ... } // from try @ 00464164 with catch @ 0046416c */
  domain_error::~domain_error(&local_30);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,extraout_x0,
                 extraout_x1_00,param_1_00._8_8_,param_2,param_3,param_4,param_5,param_6);
}


// ==== 004641bc  std::invalid_argument::invalid_argument  size=48

int __thiscall std::invalid_argument::invalid_argument(invalid_argument *this,long param_1)

{
  int iVar1;
  
  iVar1 = logic_error::logic_error((logic_error *)this,param_1);
  this->vftablePtr = (invalid_argument_vftable *)(PTR_vtable_005234f8 + 0x10);
  return iVar1;
}


// ==== 004ee618  std::invalid_argument::invalid_argument  size=228

void __thiscall
std::invalid_argument::invalid_argument
          (invalid_argument *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,byte *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  size_t *__n;
  invalid_argument_vftable *__src;
  logic_error *this_00;
  undefined8 extraout_x1;
  undefined8 uVar1;
  void *__dest;
  ulong uVar2;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_48;
  size_t *local_40;
  void *local_38;
  
  local_38 = (void *)0x0;
  local_48 = 0;
  local_40 = (size_t *)0x0;
  __n = (this->data).offset_0x0;
  __src = this[1].vftablePtr;
  if ((*(byte *)&this->vftablePtr & 1) == 0) {
    __src = (invalid_argument_vftable *)((long)&this->vftablePtr + 1);
    __n = (size_t *)(ulong)(*(byte *)&this->vftablePtr >> 1);
  }
  if (0xffffffffffffffef < (long)__n + 0xfU) {
                    /* try { // try from 004ee650 to 004ee687 has its CatchHandler @ 004ee710 */
                    /* WARNING: Subroutine does not return */
    __ndk1::__basic_string_common<true>::__throw_length_error
              (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_48,param_1._0_8_,param_1._8_8_
               ,param_2,param_3,param_4,param_5,param_6);
  }
  if ((long)__n + 0xfU < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = (ulong)(byte)((int)__n << 1);
    if (__n == (size_t *)0x0) goto LAB_004ee6a8;
  }
  else {
    uVar2 = (long)__n + 0x1fU & 0xfffffffffffffff0;
    __dest = operator_new(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar2,param_1._0_8_,
                          param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,__src,(size_t)__n);
  in_q0 = extraout_q0;
LAB_004ee6a8:
  *(undefined1 *)((long)__dest + (long)__n) = 0;
                    /* try { // try from 004ee6ac to 004ee6bf has its CatchHandler @ 004ee710 */
  uVar1 = 0xf;
  __ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_48,": no conversion",0xf);
  this_00 = (logic_error *)
            __cxa_allocate_exception(0x10,extraout_x1,uVar1,param_2,param_3,param_4,param_5,param_6)
  ;
                    /* try { // try from 004ee6cc to 004ee6d3 has its CatchHandler @ 004ee700 */
  logic_error::logic_error
            (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_00,(byte *)&local_48,
             uVar1,param_2,param_3,param_4,param_5,param_6);
  *(undefined **)this_00 = PTR_vtable_005234f8 + 0x10;
                    /* try { // try from 004ee6e4 to 004ee6fb has its CatchHandler @ 004ee6fc */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this_00,
              PTR_typeinfo_005234e8,PTR__domain_error_005234f0,param_2,param_3,param_4,param_5,
              param_6);
}


// ==== 004ffaac  std::length_error::deleting_destructor  size=24

/* std::length_error::~length_error() */

void __thiscall std::length_error::deleting_destructor(length_error *this)

{
  domain_error::~domain_error((domain_error *)this);
  operator_delete(this);
  return;
}


// ==== 002cb93c  std::length_error::length_error  size=48

void __thiscall
std::length_error::length_error
          (length_error *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,logic_error *param_9,char *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  logic_error::logic_error
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(logic_error *)this,
             (char *)param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  this->vftablePtr = (length_error_vftable *)(PTR_vtable_00522d38 + 0x10);
  return;
}


// ==== 00458ffc  std::length_error::length_error  size=236

void __thiscall
std::length_error::length_error
          (length_error *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,long *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  byte bVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar5;
  length_error_vftable *plVar6;
  undefined1 *__size;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 auVar7 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined *local_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar6 = this->vftablePtr;
  if (plVar6 != (length_error_vftable *)0xffffffffffffffff) {
    __size = (undefined1 *)((long)&plVar6->deleting_destructor + 1);
    if ((undefined1 *)((long)&plVar6->~length_error + 1U) < (undefined1 *)0xfffffffffffffff8) {
      bVar2 = FUN_00458b24(this,param_1._0_8_,(long *)param_1._8_8_,param_2,param_3,param_4,param_5,
                           param_6);
      if (((bVar2 & 1) != 0) &&
         (puVar3 = (undefined1 *)nallocx(__size,0), puVar3 != (undefined1 *)0x0)) {
        __size = puVar3;
      }
      puVar4 = (undefined8 *)malloc((size_t)__size);
      uVar5 = extraout_x1;
      auVar7 = extraout_q0;
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = 1;
        this->vftablePtr = (length_error_vftable *)(__size + -9);
        if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      goto LAB_004590e0;
    }
    logic_error::logic_error
              (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(logic_error *)local_48,"",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    local_48[0] = PTR_vtable_00522d38 + 0x10;
                    /* try { // try from 004590b0 to 004590b7 has its CatchHandler @ 004590ec */
    folly::throw_exception<std::length_error>
              (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)local_48,
               extraout_x1_00,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    in_q0 = extraout_q0_01;
  }
  logic_error::logic_error
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(logic_error *)local_48,"",
             param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_48[0] = PTR_vtable_00522d38 + 0x10;
                    /* try { // try from 004590d8 to 004590df has its CatchHandler @ 004590e8 */
  folly::throw_exception<std::length_error>
            (extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)local_48,extraout_x1_01,
             param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  puVar4 = extraout_x0;
  uVar5 = extraout_x1_02;
  auVar7 = extraout_q0_03;
LAB_004590e0:
                    /* WARNING: Subroutine does not return */
  folly::detail::throw_exception_<std::bad_alloc>
            (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,puVar4,uVar5,param_1._8_8_,param_2,
             param_3,param_4,param_5,param_6);
}


// ==== 0045913c  std::length_error::length_error  size=48

int __thiscall std::length_error::length_error(length_error *this,long param_1)

{
  int iVar1;
  
  iVar1 = logic_error::logic_error((logic_error *)this,param_1);
  this->vftablePtr = (length_error_vftable *)(PTR_vtable_00522d38 + 0x10);
  return iVar1;
}


// ==== 004ff9f0  std::logic_error::deleting_destructor  size=24

/* std::logic_error::~logic_error() */

void __thiscall std::logic_error::deleting_destructor(logic_error *this)

{
  domain_error::~domain_error((domain_error *)this);
  operator_delete(this);
  return;
}


// ==== 004e8980  std::logic_error::logic_error  size=116

/* std::logic_error::logic_error(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall
std::logic_error::logic_error
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          logic_error *this,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t sVar1;
  size_t *psVar2;
  undefined8 extraout_x1;
  byte *__s;
  undefined1 extraout_q0 [16];
  
  *(undefined **)this = PTR_vtable_00524958 + 0x10;
  __s = *(byte **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    __s = param_10 + 1;
  }
  sVar1 = strlen((char *)__s);
                    /* try { // try from 004e89c0 to 004e89c3 has its CatchHandler @ 004e89f4 */
  psVar2 = (size_t *)
           operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        sVar1 + 0x19,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,__s,sVar1 + 1);
  *(size_t **)(this + 8) = psVar2 + 3;
  return;
}


// ==== 004e8a08  std::logic_error::logic_error  size=104

/* std::logic_error::logic_error(char const*) */

void __thiscall
std::logic_error::logic_error
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          logic_error *this,char *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t sVar1;
  size_t *psVar2;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  
  *(undefined **)this = PTR_vtable_00524958 + 0x10;
  sVar1 = strlen(param_10);
                    /* try { // try from 004e8a3c to 004e8a3f has its CatchHandler @ 004e8a70 */
  psVar2 = (size_t *)
           operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        sVar1 + 0x19,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,param_10,sVar1 + 1);
  *(size_t **)(this + 8) = psVar2 + 3;
  return;
}


// ==== 004e8a84  std::logic_error::logic_error  size=48

/* std::logic_error::logic_error(std::logic_error const&) */

int __thiscall std::logic_error::logic_error(logic_error *this,long param_1)

{
  int iVar1;
  size_t *psVar2;
  
  this->vftablePtr = (logic_error_vftable *)(PTR_vtable_00524958 + 0x10);
  psVar2 = *(size_t **)(param_1 + 8);
  (this->data).offset_0x0 = psVar2;
  iVar1 = FUN_00506140(1,(int *)(psVar2 + -1));
  return iVar1;
}


// ==== 004e8ab4  std::logic_error::operator=  size=80

/* std::logic_error::TEMPNAMEPLACEHOLDERVALUE(std::logic_error const&) */

logic_error * __thiscall std::logic_error::operator=(logic_error *this,long param_1)

{
  int iVar1;
  size_t *psVar2;
  size_t *psVar3;
  
  psVar2 = *(size_t **)(param_1 + 8);
  psVar3 = (this->data).offset_0x0;
  (this->data).offset_0x0 = psVar2;
  FUN_00506140(1,(int *)(psVar2 + -1));
  iVar1 = FUN_00506140(-1,(int *)(psVar3 + -1));
  if (iVar1 + -1 < 0) {
    operator_delete(psVar3 + -3);
  }
  return (logic_error *)this;
}


// ==== 004ffa08  std::logic_error::what  size=8

/* std::logic_error::what() const
   std::logic_error member function inherited by std::length_error
   std::logic_error member function inherited by std::invalid_argument
   std::logic_error member function inherited by std::out_of_range
   std::logic_error member function inherited by std::__ndk1::future_error
   std::logic_error member function inherited by folly::BadFormatArg
   std::logic_error member function inherited by folly::FormatKeyNotFoundException
   std::logic_error member function inherited by std::experimental::bad_optional_access
   std::logic_error member function inherited by std::domain_error */

size_t * __thiscall std::logic_error::what(logic_error *this)

{
  return (this->data).offset_0x0;
}


// ==== 004c92ec  std::nested_exception::deleting_destructor  size=24

/* std::nested_exception::~nested_exception() */

void __thiscall std::nested_exception::deleting_destructor(nested_exception *this)

{
  ~nested_exception(this);
  operator_delete(this);
  return;
}


// ==== 004c9298  std::nested_exception::nested_exception  size=40

/* std::nested_exception::nested_exception() */

void __thiscall std::nested_exception::nested_exception(nested_exception *this)

{
  long lVar1;
  
  this->vftablePtr = (nested_exception_vftable *)(PTR_vtable_005246f0 + 0x10);
  lVar1 = __cxa_current_primary_exception();
  (this->data).offset_0x0 = lVar1;
  return;
}


// ==== 004c9304  std::nested_exception::rethrow_nested  size=76

/* std::nested_exception::rethrow_nested() const */

void __thiscall
std::nested_exception::rethrow_nested
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          nested_exception *this,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x8;
  long lVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  exception_ptr aeStack_28 [8];
  undefined8 uStack_18;
  
  uStack_18 = 0;
  lVar2 = *(long *)(this + 8);
  auVar4 = exception_ptr::~exception_ptr((exception_ptr *)&uStack_18);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    terminate(auVar4._0_8_,auVar4._8_8_,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  auVar4 = exception_ptr::exception_ptr(aeStack_28,(long *)(this + 8));
                    /* try { // try from 004c9334 to 004c933b has its CatchHandler @ 004c933c */
  puVar1 = (undefined8 *)
           rethrow_exception(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (long *)aeStack_28,extraout_x1,param_11,param_12,param_13,param_14,
                             param_15,param_16);
                    /* catch() { ... } // from try @ 004c9334 with catch @ 004c933c */
  uVar3 = exception_ptr::~exception_ptr(aeStack_28);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1,
                 extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004c92d8  std::nested_exception::~nested_exception  size=20

/* std::nested_exception::~nested_exception() */

void __thiscall std::nested_exception::~nested_exception(nested_exception *this)

{
  this->vftablePtr = (nested_exception_vftable *)(PTR_vtable_005246f0 + 0x10);
  exception_ptr::~exception_ptr((exception_ptr *)&this->data);
  return;
}


// ==== 004ffac4  std::out_of_range::deleting_destructor  size=24

/* std::out_of_range::~out_of_range() */

void __thiscall std::out_of_range::deleting_destructor(out_of_range *this)

{
  domain_error::~domain_error((domain_error *)this);
  operator_delete(this);
  return;
}


// ==== 002e4afc  std::out_of_range::out_of_range  size=48

void __thiscall
std::out_of_range::out_of_range
          (out_of_range *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,logic_error *param_9,char *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  logic_error::logic_error
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(logic_error *)this,
             (char *)param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  this->vftablePtr = (out_of_range_vftable *)(PTR_vtable_00522d98 + 0x10);
  return;
}


// ==== 0044bbb4  std::out_of_range::out_of_range  size=72

/* void folly::detail::throw_exception_<std::out_of_range, char const*>(char const*) */

void __thiscall
std::out_of_range::out_of_range
          (out_of_range *this,undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x8;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  domain_error local_30;
  
  auVar1._8_8_ = in_register_00005008;
  auVar1._0_8_ = in_d0;
  logic_error::logic_error
            (auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(logic_error *)&local_30,(char *)this,
             param_1_00._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_30.vftablePtr = (domain_error_vftable *)(PTR_vtable_00522d98 + 0x10);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
                    /* try { // try from 0044bbe0 to 0044bbe7 has its CatchHandler @ 0044bbe8 */
  folly::throw_exception<std::out_of_range>
            (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&local_30,extraout_x1,
             param_1_00._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* catch() { ... } // from try @ 0044bbe0 with catch @ 0044bbe8 */
  domain_error::~domain_error(&local_30);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,extraout_x0,
                 extraout_x1_00,param_1_00._8_8_,param_2,param_3,param_4,param_5,param_6);
}


// ==== 0044bc38  std::out_of_range::out_of_range  size=48

int __thiscall std::out_of_range::out_of_range(out_of_range *this,long param_1)

{
  int iVar1;
  
  iVar1 = logic_error::logic_error((logic_error *)this,param_1);
  this->vftablePtr = (out_of_range_vftable *)(PTR_vtable_00522d98 + 0x10);
  return iVar1;
}


// ==== 00456704  std::out_of_range::out_of_range  size=72

/* void folly::detail::throw_exception_<std::out_of_range, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&&>(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >&&) */

void __thiscall
std::out_of_range::out_of_range
          (out_of_range *this,undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,byte *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 *extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x8;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  domain_error local_30;
  
  auVar1._8_8_ = in_register_00005008;
  auVar1._0_8_ = in_d0;
  logic_error::logic_error
            (auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(logic_error *)&local_30,(byte *)this,
             param_1_00._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_30.vftablePtr = (domain_error_vftable *)(PTR_vtable_00522d98 + 0x10);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
                    /* try { // try from 00456730 to 00456737 has its CatchHandler @ 00456738 */
  folly::throw_exception<std::out_of_range>
            (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&local_30,extraout_x1,
             param_1_00._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* catch() { ... } // from try @ 00456730 with catch @ 00456738 */
  domain_error::~domain_error(&local_30);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(extraout_x8,extraout_d0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,extraout_x0,
                 extraout_x1_00,param_1_00._8_8_,param_2,param_3,param_4,param_5,param_6);
}


// ==== 00458724  std::out_of_range::out_of_range  size=264

/* folly::FormatKeyNotFoundException::FormatKeyNotFoundException(folly::Range<char const*>) */

void __thiscall
std::out_of_range::out_of_range
          (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          FormatKeyNotFoundException *this,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  void *pvVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar4;
  undefined8 extraout_x1;
  ulong uVar5;
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78 [16];
  void *local_68;
  ulong local_60;
  undefined8 uStack_58;
  void *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = param_10;
  uStack_40 = param_11;
  auVar2 = FUN_00458878((ulong *)local_78,param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                        param_8,(undefined8 *)PTR_kMessagePrefix_00523590,param_10,param_11,param_12
                        ,param_13,param_14,param_15,param_16);
                    /* try { // try from 0045875c to 0045876b has its CatchHandler @ 0045885c */
  auVar2 = FUN_00458878((ulong *)local_90,auVar2,param_2,param_3,param_4,param_5,param_6,param_7,
                        param_8,&local_48,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  uVar5 = (ulong)(local_90[0] >> 1);
  pvVar3 = (void *)((ulong)local_90 | 1);
  if ((local_90[0] & 1) != 0) {
    uVar5 = local_88;
    pvVar3 = local_80;
  }
                    /* try { // try from 00458788 to 0045878f has its CatchHandler @ 00458844 */
  pbVar4 = __ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           append(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_78,pvVar3,
                  uVar5);
  local_50 = *(void **)(pbVar4 + 0x10);
  uStack_58 = *(undefined8 *)(pbVar4 + 8);
  local_60 = *(ulong *)pbVar4;
  auVar2 = *(undefined1 (*) [16])pbVar4;
  *(undefined8 *)(pbVar4 + 8) = 0;
  *(undefined8 *)(pbVar4 + 0x10) = 0;
  *(undefined8 *)pbVar4 = 0;
                    /* try { // try from 004587a8 to 004587b3 has its CatchHandler @ 0045882c */
  logic_error::logic_error
            (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(logic_error *)this,
             (byte *)&local_60,uVar5,param_12,param_13,param_14,param_15,param_16);
  *(undefined **)this = PTR_vtable_00522d98 + 0x10;
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if ((local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  *(undefined **)this = PTR_vtable_00523598 + 0x10;
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004ee50c  std::out_of_range::out_of_range  size=228

void __thiscall
std::out_of_range::out_of_range
          (out_of_range *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,byte *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  size_t *__n;
  out_of_range_vftable *__src;
  logic_error *this_00;
  undefined8 extraout_x1;
  undefined8 uVar1;
  void *__dest;
  ulong uVar2;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_48;
  size_t *local_40;
  void *local_38;
  
  local_38 = (void *)0x0;
  local_48 = 0;
  local_40 = (size_t *)0x0;
  __n = (this->data).offset_0x0;
  __src = this[1].vftablePtr;
  if ((*(byte *)&this->vftablePtr & 1) == 0) {
    __src = (out_of_range_vftable *)((long)&this->vftablePtr + 1);
    __n = (size_t *)(ulong)(*(byte *)&this->vftablePtr >> 1);
  }
  if (0xffffffffffffffef < (long)__n + 0xeU) {
                    /* try { // try from 004ee544 to 004ee57b has its CatchHandler @ 004ee604 */
                    /* WARNING: Subroutine does not return */
    __ndk1::__basic_string_common<true>::__throw_length_error
              (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_48,param_1._0_8_,param_1._8_8_
               ,param_2,param_3,param_4,param_5,param_6);
  }
  if ((long)__n + 0xeU < 0x17) {
    __dest = (void *)((ulong)&local_48 | 1);
    local_48 = (ulong)(byte)((int)__n << 1);
    if (__n == (size_t *)0x0) goto LAB_004ee59c;
  }
  else {
    uVar2 = (long)__n + 0x1eU & 0xfffffffffffffff0;
    __dest = operator_new(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar2,param_1._0_8_,
                          param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    local_48 = uVar2 | 1;
    local_40 = __n;
    local_38 = __dest;
  }
  memcpy(__dest,__src,(size_t)__n);
  in_q0 = extraout_q0;
LAB_004ee59c:
  *(undefined1 *)((long)__dest + (long)__n) = 0;
                    /* try { // try from 004ee5a0 to 004ee5b3 has its CatchHandler @ 004ee604 */
  uVar1 = 0xe;
  __ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_48,": out of range",0xe);
  this_00 = (logic_error *)
            __cxa_allocate_exception(0x10,extraout_x1,uVar1,param_2,param_3,param_4,param_5,param_6)
  ;
                    /* try { // try from 004ee5c0 to 004ee5c7 has its CatchHandler @ 004ee5f4 */
  logic_error::logic_error
            (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this_00,(byte *)&local_48,
             uVar1,param_2,param_3,param_4,param_5,param_6);
  *(undefined **)this_00 = PTR_vtable_00522d98 + 0x10;
                    /* try { // try from 004ee5d8 to 004ee5ef has its CatchHandler @ 004ee5f0 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this_00,
              PTR_typeinfo_00522d88,PTR__domain_error_00522d90,param_2,param_3,param_4,param_5,
              param_6);
}


// ==== 004ffaf4  std::overflow_error::deleting_destructor  size=24

/* std::overflow_error::~overflow_error() */

void __thiscall std::overflow_error::deleting_destructor(overflow_error *this)

{
  folly::ConversionError::~ConversionError((ConversionError *)this);
  operator_delete(this);
  return;
}


// ==== 004bc6a8  std::overflow_error::overflow_error  size=36

void __thiscall
std::overflow_error::overflow_error
          (overflow_error *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,runtime_error *param_9,char *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  runtime_error::runtime_error
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(runtime_error *)this,
             (char *)param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  this->vftablePtr = (overflow_error_vftable *)(PTR_vtable_00524630 + 0x10);
  return;
}


// ==== 004ffadc  std::range_error::deleting_destructor  size=24

/* std::range_error::~range_error() */

void __thiscall std::range_error::deleting_destructor(range_error *this)

{
  folly::ConversionError::~ConversionError((ConversionError *)this);
  operator_delete(this);
  return;
}


// ==== 004c9350  std::rethrow_exception  size=16

/* std::rethrow_exception(std::exception_ptr) */

void std::rethrow_exception
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  
  auVar1 = __cxa_rethrow_primary_exception
                     (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
  terminate(auVar1._0_8_,auVar1._8_8_,param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 004ffa5c  std::runtime_error::deleting_destructor  size=24

/* std::runtime_error::~runtime_error() */

void __thiscall std::runtime_error::deleting_destructor(runtime_error *this)

{
  folly::ConversionError::~ConversionError((ConversionError *)this);
  operator_delete(this);
  return;
}


// ==== 004e8c38  std::runtime_error::operator=  size=80

/* std::runtime_error::TEMPNAMEPLACEHOLDERVALUE(std::runtime_error const&) */

runtime_error * __thiscall std::runtime_error::operator=(runtime_error *this,long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_1 + 8);
  lVar3 = (this->data).offset_0x0;
  (this->data).offset_0x0 = lVar2;
  FUN_00506140(1,(int *)(lVar2 + -8));
  iVar1 = FUN_00506140(-1,(int *)(lVar3 + -8));
  if (iVar1 + -1 < 0) {
    operator_delete((void *)(lVar3 + -0x18));
  }
  return (runtime_error *)this;
}


// ==== 004e8b04  std::runtime_error::runtime_error  size=116

/* std::runtime_error::runtime_error(std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > const&) */

void __thiscall
std::runtime_error::runtime_error
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          runtime_error *this,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t sVar1;
  size_t *psVar2;
  undefined8 extraout_x1;
  byte *__s;
  undefined1 extraout_q0 [16];
  
  *(undefined **)this = PTR_vtable_00524960 + 0x10;
  __s = *(byte **)(param_10 + 0x10);
  if ((*param_10 & 1) == 0) {
    __s = param_10 + 1;
  }
  sVar1 = strlen((char *)__s);
                    /* try { // try from 004e8b44 to 004e8b47 has its CatchHandler @ 004e8b78 */
  psVar2 = (size_t *)
           operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        sVar1 + 0x19,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,__s,sVar1 + 1);
  *(size_t **)(this + 8) = psVar2 + 3;
  return;
}


// ==== 004e8b8c  std::runtime_error::runtime_error  size=104

/* std::runtime_error::runtime_error(char const*) */

void __thiscall
std::runtime_error::runtime_error
          (undefined1 param_1_00 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          runtime_error *this,char *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t sVar1;
  size_t *psVar2;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  
  *(undefined **)this = PTR_vtable_00524960 + 0x10;
  sVar1 = strlen(param_10);
                    /* try { // try from 004e8bc0 to 004e8bc3 has its CatchHandler @ 004e8bf4 */
  psVar2 = (size_t *)
           operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        sVar1 + 0x19,extraout_x1,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  *psVar2 = sVar1;
  psVar2[1] = sVar1;
  *(undefined4 *)(psVar2 + 2) = 0;
  memcpy(psVar2 + 3,param_10,sVar1 + 1);
  *(size_t **)(this + 8) = psVar2 + 3;
  return;
}


// ==== 004e8c08  std::runtime_error::runtime_error  size=48

/* std::runtime_error::runtime_error(std::runtime_error const&) */

int __thiscall std::runtime_error::runtime_error(runtime_error *this,long param_1)

{
  int iVar1;
  long lVar2;
  
  this->vftablePtr = (runtime_error_vftable *)(PTR_vtable_00524960 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  (this->data).offset_0x0 = lVar2;
  iVar1 = FUN_00506140(1,(int *)(lVar2 + -8));
  return iVar1;
}


// ==== 004ffa74  std::runtime_error::what  size=8

/* std::runtime_error::what() const
   std::runtime_error member function inherited by std::range_error
   std::runtime_error member function inherited by folly::TypeError
   std::runtime_error member function inherited by fmt::v8::format_error
   std::runtime_error member function inherited by std::underflow_error
   std::runtime_error member function inherited by std::overflow_error
   std::runtime_error member function inherited by folly::json::parse_error
   std::runtime_error member function inherited by folly::json::print_error
   std::runtime_error member function inherited by folly::json_pointer::parse_exception
   std::runtime_error member function inherited by std::__ndk1::system_error
   std::runtime_error member function inherited by folly::ConversionError
   std::runtime_error member function inherited by std::__ndk1::ios_base::failure */

long __thiscall std::runtime_error::what(runtime_error *this)

{
  return (this->data).offset_0x0;
}


// ==== 004fd50c  std::set_new_handler  size=24

/* std::set_new_handler(void (*)()) */

void std::set_new_handler(undefined8 param_1)

{
  FUN_005060e0(param_1,(undefined8 *)PTR___cxa_new_handler_005249a8);
  return;
}


// ==== 004fd68c  std::set_terminate  size=40

/* std::set_terminate(void (*)()) */

void std::set_terminate(undefined *param_1)

{
  code *pcVar1;
  
  pcVar1 = FUN_004fd534;
  if (param_1 != (undefined *)0x0) {
    pcVar1 = (code *)param_1;
  }
  FUN_005060e0(pcVar1,(undefined8 *)PTR___cxa_terminate_handler_005249a0);
  return;
}


// ==== 004fd664  std::set_unexpected  size=40

/* std::set_unexpected(void (*)()) */

void std::set_unexpected(undefined *param_1)

{
  code *pcVar1;
  
  pcVar1 = FUN_004fd64c;
  if (param_1 != (undefined *)0x0) {
    pcVar1 = (code *)param_1;
  }
  FUN_005060e0(pcVar1,(undefined8 *)PTR___cxa_unexpected_handler_00524998);
  return;
}


// ==== 004fd470  std::terminate  size=56

/* std::terminate() */

void std::terminate(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 extraout_x1;
  long lVar3;
  undefined1 auVar4 [16];
  
                    /* try { // try from 004fd474 to 004fd49b has its CatchHandler @ 004fd4a8 */
  auVar4 = __cxa_get_globals_fast();
  uVar2 = auVar4._8_8_;
  if (((auVar4._0_8_ != (long *)0x0) && (lVar3 = *auVar4._0_8_, lVar3 != 0)) &&
     (bVar1 = FUN_004fcba0((ulong *)(lVar3 + 0x60)), uVar2 = extraout_x1, bVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004fd4e4(*(undefined **)(lVar3 + 0x28),extraout_x1,param_3,param_4,param_5,param_6,param_7,
                 param_8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004fd4e4(*(undefined **)PTR___cxa_terminate_handler_005249a0,uVar2,param_3,param_4,param_5,
               param_6,param_7,param_8);
}


// ==== 004ffb28  std::type_info::deleting_destructor  size=24

/* std::type_info::~type_info() */

void __thiscall std::type_info::deleting_destructor(type_info *this)

{
  __cxxabiv1::__enum_type_info::~__enum_type_info();
  operator_delete(this);
  return;
}


// ==== 004c921c  std::uncaught_exception  size=24

/* std::uncaught_exception() */

bool std::uncaught_exception(void)

{
  ulong uVar1;
  
  uVar1 = __cxa_uncaught_exceptions();
  return 0 < (int)uVar1;
}


// ==== 004c9234  std::uncaught_exceptions  size=4

/* std::uncaught_exceptions() */

ulong std::uncaught_exceptions(void)

{
  ulong uVar1;
  
  uVar1 = __cxa_get_globals_fast();
  if (uVar1 != 0) {
    uVar1 = (ulong)*(uint *)(uVar1 + 8);
  }
  return uVar1;
}


// ==== 004ffb0c  std::underflow_error::deleting_destructor  size=24

/* std::underflow_error::~underflow_error() */

void __thiscall std::underflow_error::deleting_destructor(underflow_error *this)

{
  folly::ConversionError::~ConversionError((ConversionError *)this);
  operator_delete(this);
  return;
}


// ==== 004fd4c0  std::unexpected  size=20

/* std::unexpected() */

undefined *
std::unexpected(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_004fd4ac(*(undefined **)PTR___cxa_unexpected_handler_00524998,param_2,param_3,param_4,param_5,
               param_6,param_7,param_8);
  return *(undefined **)PTR___cxa_terminate_handler_005249a0;
}


// ==== 0045e4c8  FUN_0045e4c8  size=64

int FUN_0045e4c8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined8 *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  if (*(char *)(param_9 + 1) != '\0') {
    iVar1 = std::__ndk1::mutex::unlock((mutex *)*param_9);
    *(undefined1 *)(param_9 + 1) = 0;
    return iVar1;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__throw_system_error
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
             "unique_lock::unlock: not locked",param_11,param_12,param_13,param_14,param_15,param_16
            );
}


// ==== 00500478  unw_get_fpreg  size=84

undefined8 unw_get_fpreg(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffe672;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
    uVar2 = 0;
    *param_3 = uVar3;
  }
  return uVar2;
}


// ==== 00500534  unw_get_proc_info  size=44

undefined4 unw_get_proc_info(long *param_1,long param_2)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x48))();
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
  
  uVar1 = (**(code **)(*param_1 + 0x60))();
  uVar2 = 0;
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffe674;
  }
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


// ==== 00500234  unw_getcontext  size=152

undefined8
unw_getcontext(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
              undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,long param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
              undefined8 param_17)

{
  undefined8 in_x9;
  undefined8 in_x10;
  undefined8 in_x11;
  undefined8 in_x12;
  undefined8 in_x13;
  undefined8 in_x14;
  undefined8 in_x15;
  undefined8 in_x16;
  undefined8 in_x17;
  undefined8 in_x18;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 unaff_d11;
  undefined8 unaff_d12;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  undefined8 in_d22;
  undefined8 in_d23;
  undefined8 in_d24;
  undefined8 in_d25;
  undefined8 in_d26;
  undefined8 in_d27;
  undefined8 in_d28;
  undefined8 in_d29;
  undefined8 in_d30;
  undefined8 in_d31;
  
  *(long *)param_10 = param_10;
  *(undefined8 *)(param_10 + 8) = param_11;
  *(undefined8 *)(param_10 + 0x10) = param_12;
  *(undefined8 *)(param_10 + 0x18) = param_13;
  *(undefined8 *)(param_10 + 0x20) = param_14;
  *(undefined8 *)(param_10 + 0x28) = param_15;
  *(undefined8 *)(param_10 + 0x30) = param_16;
  *(undefined8 *)(param_10 + 0x38) = param_17;
  *(undefined8 *)(param_10 + 0x40) = param_1;
  *(undefined8 *)(param_10 + 0x48) = in_x9;
  *(undefined8 *)(param_10 + 0x50) = in_x10;
  *(undefined8 *)(param_10 + 0x58) = in_x11;
  *(undefined8 *)(param_10 + 0x60) = in_x12;
  *(undefined8 *)(param_10 + 0x68) = in_x13;
  *(undefined8 *)(param_10 + 0x70) = in_x14;
  *(undefined8 *)(param_10 + 0x78) = in_x15;
  *(undefined8 *)(param_10 + 0x80) = in_x16;
  *(undefined8 *)(param_10 + 0x88) = in_x17;
  *(undefined8 *)(param_10 + 0x90) = in_x18;
  *(undefined8 *)(param_10 + 0x98) = unaff_x19;
  *(undefined8 *)(param_10 + 0xa0) = unaff_x20;
  *(undefined8 *)(param_10 + 0xa8) = unaff_x21;
  *(undefined8 *)(param_10 + 0xb0) = unaff_x22;
  *(undefined8 *)(param_10 + 0xb8) = unaff_x23;
  *(undefined8 *)(param_10 + 0xc0) = unaff_x24;
  *(undefined8 *)(param_10 + 200) = unaff_x25;
  *(undefined8 *)(param_10 + 0xd0) = unaff_x26;
  *(undefined8 *)(param_10 + 0xd8) = unaff_x27;
  *(undefined8 *)(param_10 + 0xe0) = unaff_x28;
  *(undefined8 *)(param_10 + 0xe8) = unaff_x29;
  *(undefined8 *)(param_10 + 0xf0) = unaff_x30;
  *(BADSPACEBASE **)(param_10 + 0xf8) = register0x00000008;
  *(undefined8 *)(param_10 + 0x100) = unaff_x30;
  *(undefined8 *)(param_10 + 0x110) = param_2;
  *(undefined8 *)(param_10 + 0x118) = param_3;
  *(undefined8 *)(param_10 + 0x120) = param_4;
  *(undefined8 *)(param_10 + 0x128) = param_5;
  *(undefined8 *)(param_10 + 0x130) = param_6;
  *(undefined8 *)(param_10 + 0x138) = param_7;
  *(undefined8 *)(param_10 + 0x140) = param_8;
  *(undefined8 *)(param_10 + 0x148) = param_9;
  *(undefined8 *)(param_10 + 0x150) = unaff_d8;
  *(undefined8 *)(param_10 + 0x158) = unaff_d9;
  *(undefined8 *)(param_10 + 0x160) = unaff_d10;
  *(undefined8 *)(param_10 + 0x168) = unaff_d11;
  *(undefined8 *)(param_10 + 0x170) = unaff_d12;
  *(undefined8 *)(param_10 + 0x178) = unaff_d13;
  *(undefined8 *)(param_10 + 0x180) = unaff_d14;
  *(undefined8 *)(param_10 + 0x188) = unaff_d15;
  *(undefined8 *)(param_10 + 400) = in_d16;
  *(undefined8 *)(param_10 + 0x198) = in_d17;
  *(undefined8 *)(param_10 + 0x1a0) = in_d18;
  *(undefined8 *)(param_10 + 0x1a8) = in_d19;
  *(undefined8 *)(param_10 + 0x1b0) = in_d20;
  *(undefined8 *)(param_10 + 0x1b8) = in_d21;
  *(undefined8 *)(param_10 + 0x1c0) = in_d22;
  *(undefined8 *)(param_10 + 0x1c8) = in_d23;
  *(undefined8 *)(param_10 + 0x1d0) = in_d24;
  *(undefined8 *)(param_10 + 0x1d8) = in_d25;
  *(undefined8 *)(param_10 + 0x1e0) = in_d26;
  *(undefined8 *)(param_10 + 0x1e8) = in_d27;
  *(undefined8 *)(param_10 + 0x1f0) = in_d28;
  *(undefined8 *)(param_10 + 0x1f8) = in_d29;
  *(undefined8 *)(param_10 + 0x200) = in_d30;
  *(undefined8 *)(param_10 + 0x208) = in_d31;
  return 0;
}


// ==== 005002cc  unw_init_local  size=52

undefined8 unw_init_local(long *param_1,void *param_2)

{
  FUN_00500300(param_1,param_2,&DAT_005656e0);
  (**(code **)(*param_1 + 0x68))(param_1,0);
  return 0;
}


// ==== 005005a0  unw_is_fpreg  size=28

uint unw_is_fpreg(long *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  return uVar1 & 1;
}


// ==== 005005c8  unw_is_signal_frame  size=28

uint unw_is_signal_frame(long *param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x58))();
  return uVar1 & 1;
}


// ==== 005005bc  unw_regname  size=12

void unw_regname(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x005005c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x70))();
  return;
}


// ==== 00500560  unw_resume  size=28

undefined8 unw_resume(long *param_1)

{
  (**(code **)(*param_1 + 0x50))();
  return 0xffffe674;
}


// ==== 005004cc  unw_set_fpreg  size=92

undefined8 unw_set_fpreg(undefined8 param_1,long *param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*param_2 + 0x28))();
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffe672;
  }
  else {
    (**(code **)(*param_2 + 0x38))(param_1,param_2,param_3);
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 005003b4  unw_set_reg  size=196

undefined8 unw_set_reg(long *param_1,int param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_68 [32];
  long local_48;
  
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if ((uVar1 & 1) == 0) {
    uVar3 = 0xffffe672;
  }
  else {
    (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3);
    if (param_2 == -1) {
      (**(code **)(*param_1 + 0x48))(param_1,auStack_68);
      (**(code **)(*param_1 + 0x68))(param_1,0);
      if (local_48 != 0) {
        lVar2 = (**(code **)(*param_1 + 0x18))(param_1,0xfffffffe);
        (**(code **)(*param_1 + 0x20))(param_1,0xfffffffe,local_48 + lVar2);
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 00500528  unw_step  size=12

void unw_step(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00500530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x40))();
  return;
}


// ==== 004a93e4  viper::DoubleTapSensor::DoubleTapSensor  size=320

/* viper::DoubleTapSensor::DoubleTapSensor(std::__ndk1::function<void (int)>) */

void __thiscall
viper::DoubleTapSensor::DoubleTapSensor
          (DoubleTapSensor *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  char *__s1;
  undefined8 uVar5;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  FUN_002ecb10((long)(this + 0x20),param_1);
                    /* try { // try from 004a9420 to 004a944b has its CatchHandler @ 004a9524 */
  lVar4 = ASensorManager_getInstance();
  *(long *)this = lVar4;
  if (lVar4 == 0) {
    FUN_003bc734();
    lVar4 = *(long *)this;
  }
                    /* try { // try from 004a9450 to 004a9457 has its CatchHandler @ 004a9528 */
  uVar2 = ASensorManager_getSensorList(lVar4,&local_50);
  if (0 < (int)uVar2) {
    lVar4 = 0;
    do {
                    /* try { // try from 004a947c to 004a947f has its CatchHandler @ 004a952c */
      __s1 = (char *)ASensor_getStringType(*(undefined8 *)(local_50 + lVar4));
      iVar3 = strcmp(__s1,"oculus.sensor.doubletap");
      if (iVar3 == 0) {
        lVar4 = *(long *)(local_50 + lVar4);
        *(long *)(this + 8) = lVar4;
        if (lVar4 != 0) goto LAB_004a94d8;
        goto LAB_004a94b4;
      }
      lVar4 = lVar4 + 8;
    } while ((ulong)uVar2 * 8 - lVar4 != 0);
  }
  lVar4 = *(long *)(this + 8);
  if (lVar4 == 0) {
LAB_004a94b4:
                    /* try { // try from 004a94b4 to 004a94f7 has its CatchHandler @ 004a9528 */
    FUN_003bc734();
    lVar4 = *(long *)(this + 8);
  }
LAB_004a94d8:
  uVar5 = ASensor_getName(lVar4);
  FUN_002d140c(4,"arvr/libraries/doubletap/DoubleTapSensor.cpp","Preparing android sensor %s",uVar5,
               param_4,param_5,param_6,param_7);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002cb528  FUN_002cb528  size=92

void FUN_002cb528(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,ulong *param_10,long param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  undefined8 extraout_d0;
  undefined8 uVar4;
  undefined8 extraout_var;
  
  uVar3 = 0;
  uVar4 = 0;
  param_9[1] = 0;
  *param_9 = 0;
  param_9[3] = 0;
  param_9[2] = 0;
  *(undefined4 *)(param_9 + 4) = 0x3f800000;
  if (param_11 != 0) {
    lVar2 = param_11 << 3;
    do {
                    /* try { // try from 002cb558 to 002cb567 has its CatchHandler @ 002cb584 */
      auVar1._8_8_ = uVar4;
      auVar1._0_8_ = uVar3;
      FUN_002cc0b8(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   (long *)param_10,param_12,param_13,param_14,param_15,param_16);
      lVar2 = lVar2 + -8;
      param_10 = param_10 + 1;
      uVar3 = extraout_d0;
      uVar4 = extraout_var;
    } while (lVar2 != 0);
  }
  return;
}


// ==== 002cb8e0  FUN_002cb8e0  size=12

void FUN_002cb8e0(ulong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong *puVar1;
  undefined8 extraout_x1;
  
  puVar1 = __cxa_begin_catch(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
                    /* WARNING: Subroutine does not return */
  std::terminate(puVar1,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8);
}


// ==== 002cb8ec  FUN_002cb8ec  size=60

void FUN_002cb8ec(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  length_error *this;
  char *unaff_x19;
  logic_error *unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  
  this = (length_error *)
         __cxa_allocate_exception
                   (0x10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = param_9;
                    /* try { // try from 002cb908 to 002cb90f has its CatchHandler @ 002cb928 */
  std::length_error::length_error
            (this,auVar1,param_12,param_13,param_14,param_15,param_16,unaff_x29,unaff_x30,unaff_x20,
             unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)this,
              PTR_typeinfo_00522d28,PTR__domain_error_00522d30,param_12,param_13,param_14,param_15,
              param_16);
}


// ==== 002cb96c  FUN_002cb96c  size=76

void FUN_002cb96c(undefined8 *param_1)

{
  undefined8 *this;
  void *pvVar1;
  
  this = (undefined8 *)param_1[2];
  while (this != (undefined8 *)0x0) {
    pvVar1 = (void *)*this;
    operator_delete(this);
    this = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar1);
  return;
}


// ==== 002cb9b8  FUN_002cb9b8  size=504

long * FUN_002cb9b8(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,long *param_9,uint *param_10,long *param_11,
                   undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined2 uVar5;
  float fVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong uVar13;
  ulong unaff_x24;
  undefined1 uVar14;
  undefined1 uVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  undefined8 uVar22;
  long lVar23;
  float fVar24;
  long lVar25;
  float fVar26;
  undefined4 uVar27;
  
  fVar26 = param_3._0_4_;
  uVar27 = param_3._4_4_;
  uVar14 = param_1[0];
  uVar15 = param_1[1];
  cVar16 = param_1[2];
  cVar17 = param_1[3];
  cVar18 = param_1[4];
  cVar19 = param_1[5];
  cVar20 = param_1[6];
  cVar21 = param_1[7];
  uVar22 = param_1._8_8_;
  uVar12 = param_9[1];
  uVar1 = *param_10;
  uVar13 = (ulong)uVar1;
  if (uVar12 != 0) {
    cVar16 = POPCOUNT((char)(uVar12 >> 0x10));
    cVar17 = POPCOUNT((char)(uVar12 >> 0x18));
    cVar18 = POPCOUNT((char)(uVar12 >> 0x20));
    cVar19 = POPCOUNT((char)(uVar12 >> 0x28));
    cVar20 = POPCOUNT((char)(uVar12 >> 0x30));
    cVar21 = POPCOUNT((char)(uVar12 >> 0x38));
    uVar22 = 0;
    uVar5 = NEON_uaddlv(CONCAT17(cVar21,CONCAT16(cVar20,CONCAT15(cVar19,CONCAT14(cVar18,CONCAT13(
                                                  cVar17,CONCAT12(cVar16,CONCAT11(POPCOUNT((char)(
                                                  uVar12 >> 8)),POPCOUNT((char)uVar12)))))))),1);
    uVar14 = (undefined1)uVar5;
    uVar15 = (undefined1)((ushort)uVar5 >> 8);
    uVar3 = CONCAT13(cVar17,CONCAT12(cVar16,uVar5));
    if (uVar3 < 2) {
      unaff_x24 = (ulong)((int)uVar12 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar13;
      if (uVar12 <= uVar13) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar13 / uVar12;
        }
        unaff_x24 = uVar13 - uVar10 * uVar12;
      }
    }
    plVar11 = *(long **)(*param_9 + unaff_x24 * 8);
    if (plVar11 != (long *)0x0) {
      while (plVar11 = (long *)*plVar11, plVar11 != (long *)0x0) {
        uVar10 = plVar11[1];
        if (uVar10 != uVar13) {
          if (uVar3 < 2) {
            uVar10 = uVar10 & uVar12 - 1;
          }
          else if (uVar12 <= uVar10) {
            uVar2 = 0;
            if (uVar12 != 0) {
              uVar2 = uVar10 / uVar12;
            }
            uVar10 = uVar10 - uVar2 * uVar12;
          }
          if (uVar10 != unaff_x24) break;
        }
        if (*(uint *)(plVar11 + 2) == uVar1) {
          return plVar11;
        }
      }
    }
  }
  auVar4[1] = uVar15;
  auVar4[0] = uVar14;
  plVar11 = param_11;
  auVar4[2] = cVar16;
  auVar4[3] = cVar17;
  auVar4[4] = cVar18;
  auVar4[5] = cVar19;
  auVar4[6] = cVar20;
  auVar4[7] = cVar21;
  auVar4._8_8_ = uVar22;
  plVar8 = (long *)operator_new(auVar4,param_2,param_3._0_8_,param_4,param_5,param_6,param_7,param_8
                                ,0x30,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                               );
  lVar23 = param_11[1];
  lVar9 = *param_11;
  lVar25 = param_11[3];
  lVar7 = param_11[2];
  *plVar8 = 0;
  plVar8[1] = uVar13;
  plVar8[3] = lVar23;
  plVar8[2] = lVar9;
  plVar8[5] = lVar25;
  plVar8[4] = lVar7;
  fVar24 = (float)(param_9[3] + 1);
  if (uVar12 == 0) {
LAB_002cbab8:
    fVar6 = fVar24 / *(float *)(param_9 + 4);
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar10 = (ulong)fVar6;
    if (uVar10 <= uVar12) {
      uVar10 = uVar12;
    }
                    /* try { // try from 002cbae4 to 002cbaeb has its CatchHandler @ 002cbbb0 */
    FUN_002cbbc4(ZEXT416((uint)fVar6),ZEXT416((uint)fVar24),CONCAT44(uVar27,fVar26),param_4,param_5,
                 param_6,param_7,param_8,param_9,uVar10,plVar11,param_12,param_13,param_14,param_15,
                 param_16);
    uVar12 = param_9[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar12 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar13;
      if (uVar12 <= uVar13) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar13 / uVar12;
        }
        unaff_x24 = uVar13 - uVar10 * uVar12;
      }
    }
  }
  else {
    fVar26 = *(float *)(param_9 + 4) * (float)uVar12;
    uVar27 = 0;
    if (fVar26 < fVar24) goto LAB_002cbab8;
  }
  lVar9 = *param_9;
  plVar11 = *(long **)(lVar9 + unaff_x24 * 8);
  if (plVar11 == (long *)0x0) {
    plVar11 = param_9 + 2;
    *plVar8 = *plVar11;
    *plVar11 = (long)plVar8;
    *(long **)(lVar9 + unaff_x24 * 8) = plVar11;
    if (*plVar8 == 0) goto LAB_002cbb88;
    uVar13 = *(ulong *)(*plVar8 + 8);
    if ((uVar12 & uVar12 - 1) == 0) {
      uVar13 = uVar13 & uVar12 - 1;
    }
    else if (uVar12 <= uVar13) {
      uVar10 = 0;
      if (uVar12 != 0) {
        uVar10 = uVar13 / uVar12;
      }
      uVar13 = uVar13 - uVar10 * uVar12;
    }
    plVar11 = (long *)(*param_9 + uVar13 * 8);
  }
  else {
    *plVar8 = *plVar11;
  }
  *plVar11 = (long)plVar8;
LAB_002cbb88:
  param_9[3] = param_9[3] + 1;
  return plVar8;
}


// ==== 002cbbc4  FUN_002cbbc4  size=228

void FUN_002cbbc4(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,ulong param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined2 uVar3;
  float fVar4;
  ulong uVar5;
  ulong uVar6;
  ulong extraout_x1;
  ulong uVar7;
  undefined1 extraout_b0;
  undefined1 uVar8;
  undefined1 extraout_b0_00;
  undefined1 extraout_var;
  undefined1 uVar9;
  undefined1 extraout_var_00;
  char extraout_var_01;
  char cVar10;
  char extraout_var_02;
  char extraout_var_03;
  char cVar11;
  char extraout_var_04;
  char extraout_var_05;
  char cVar12;
  char extraout_var_06;
  char extraout_var_07;
  char cVar13;
  char extraout_var_08;
  char extraout_var_09;
  char cVar14;
  char extraout_var_10;
  char extraout_var_11;
  char cVar15;
  char extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 uVar16;
  undefined8 extraout_var_14;
  float fVar17;
  undefined4 uVar18;
  
  fVar17 = param_2._0_4_;
  uVar18 = param_2._4_4_;
  uVar8 = param_1[0];
  uVar9 = param_1[1];
  cVar10 = param_1[2];
  cVar11 = param_1[3];
  cVar12 = param_1[4];
  cVar13 = param_1[5];
  cVar14 = param_1[6];
  cVar15 = param_1[7];
  uVar16 = param_1._8_8_;
  if (param_10 - 1 == 0) {
    uVar5 = 2;
  }
  else {
    uVar5 = param_10;
    if ((param_10 & param_10 - 1) != 0) {
      uVar5 = std::__ndk1::__next_prime
                        (param_1,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_10,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      param_10 = extraout_x1;
      uVar8 = extraout_b0;
      uVar9 = extraout_var;
      cVar10 = extraout_var_01;
      cVar11 = extraout_var_03;
      cVar12 = extraout_var_05;
      cVar13 = extraout_var_07;
      cVar14 = extraout_var_09;
      cVar15 = extraout_var_11;
      uVar16 = extraout_var_13;
    }
  }
  uVar7 = param_9[1];
  uVar6 = uVar5;
  if (uVar7 < uVar5) goto LAB_002cbc88;
  if (uVar7 <= uVar5) {
    return;
  }
  fVar17 = (float)(ulong)param_9[3];
  uVar18 = 0;
  fVar4 = fVar17 / *(float *)(param_9 + 4);
  uVar8 = SUB41(fVar4,0);
  uVar9 = (undefined1)((uint)fVar4 >> 8);
  cVar10 = (char)((uint)fVar4 >> 0x10);
  cVar11 = (char)((uint)fVar4 >> 0x18);
  cVar12 = '\0';
  cVar13 = '\0';
  cVar14 = '\0';
  cVar15 = '\0';
  uVar6 = (ulong)fVar4;
  if (uVar7 < 3) {
LAB_002cbc70:
    auVar1[1] = uVar9;
    auVar1[0] = uVar8;
    auVar1[2] = cVar10;
    auVar1[3] = cVar11;
    auVar1[4] = cVar12;
    auVar1[5] = cVar13;
    auVar1[6] = cVar14;
    auVar1[7] = cVar15;
    auVar1._8_8_ = 0;
    uVar6 = std::__ndk1::__next_prime
                      (auVar1,(ulong)(uint)fVar17,param_3,param_4,param_5,param_6,param_7,param_8,
                       uVar6,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar8 = extraout_b0_00;
    uVar9 = extraout_var_00;
    cVar10 = extraout_var_02;
    cVar11 = extraout_var_04;
    cVar12 = extraout_var_06;
    cVar13 = extraout_var_08;
    cVar14 = extraout_var_10;
    cVar15 = extraout_var_12;
    uVar16 = extraout_var_14;
  }
  else {
    cVar10 = POPCOUNT((char)(uVar7 >> 0x10));
    cVar11 = POPCOUNT((char)(uVar7 >> 0x18));
    cVar12 = POPCOUNT((char)(uVar7 >> 0x20));
    cVar13 = POPCOUNT((char)(uVar7 >> 0x28));
    cVar14 = POPCOUNT((char)(uVar7 >> 0x30));
    cVar15 = POPCOUNT((char)(uVar7 >> 0x38));
    uVar16 = 0;
    uVar3 = NEON_uaddlv(CONCAT17(cVar15,CONCAT16(cVar14,CONCAT15(cVar13,CONCAT14(cVar12,CONCAT13(
                                                  cVar11,CONCAT12(cVar10,CONCAT11(POPCOUNT((char)(
                                                  uVar7 >> 8)),POPCOUNT((char)uVar7)))))))),1);
    uVar8 = (undefined1)uVar3;
    uVar9 = (undefined1)((ushort)uVar3 >> 8);
    if (1 < CONCAT13(cVar11,CONCAT12(cVar10,uVar3))) goto LAB_002cbc70;
    if (1 < uVar6) {
      uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
    }
  }
  if (uVar6 <= uVar5) {
    uVar6 = uVar5;
  }
  if (uVar7 <= uVar6) {
    return;
  }
LAB_002cbc88:
  auVar2[1] = uVar9;
  auVar2[0] = uVar8;
  auVar2[2] = cVar10;
  auVar2[3] = cVar11;
  auVar2[4] = cVar12;
  auVar2[5] = cVar13;
  auVar2[6] = cVar14;
  auVar2[7] = cVar15;
  auVar2._8_8_ = uVar16;
  FUN_002cbca8(auVar2,CONCAT44(uVar18,fVar17),param_3,param_4,param_5,param_6,param_7,param_8,
               param_9,uVar6,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 002cbca8  FUN_002cbca8  size=376

void FUN_002cbca8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  uint uVar2;
  undefined2 uVar3;
  void *pvVar4;
  void *this;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  char cVar11;
  char cVar12;
  
  if (param_10 == 0) {
    pvVar4 = (void *)*param_9;
    *param_9 = 0;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    param_9[1] = 0;
  }
  else {
    if (param_10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar4 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 << 3,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    this = (void *)*param_9;
    *param_9 = (long)pvVar4;
    if (this != (void *)0x0) {
      operator_delete(this);
    }
    uVar5 = 0;
    param_9[1] = param_10;
    do {
      *(undefined8 *)(*param_9 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_10);
    plVar6 = (long *)param_9[2];
    if (plVar6 != (long *)0x0) {
      uVar5 = plVar6[1];
      cVar11 = POPCOUNT((char)(param_10 >> 0x10));
      cVar12 = POPCOUNT((char)(param_10 >> 0x18));
      uVar3 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(param_10 >> 0x38)),
                                   CONCAT16(POPCOUNT((char)(param_10 >> 0x30)),
                                            CONCAT15(POPCOUNT((char)(param_10 >> 0x28)),
                                                     CONCAT14(POPCOUNT((char)(param_10 >> 0x20)),
                                                              CONCAT13(cVar12,CONCAT12(cVar11,
                                                  CONCAT11(POPCOUNT((char)(param_10 >> 8)),
                                                           POPCOUNT((char)param_10)))))))),1);
      uVar2 = CONCAT13(cVar12,CONCAT12(cVar11,uVar3));
      if (uVar2 < 2) {
        uVar5 = uVar5 & param_10 - 1;
      }
      else if (param_10 <= uVar5) {
        uVar9 = 0;
        if (param_10 != 0) {
          uVar9 = uVar5 / param_10;
        }
        uVar5 = uVar5 - uVar9 * param_10;
      }
      *(long **)(*param_9 + uVar5 * 8) = param_9 + 2;
      if ((long *)*plVar6 != (long *)0x0) {
        plVar7 = (long *)*plVar6;
        do {
          uVar9 = plVar7[1];
          if (uVar2 < 2) {
            uVar9 = uVar9 & param_10 - 1;
          }
          else if (param_10 <= uVar9) {
            uVar1 = 0;
            if (param_10 != 0) {
              uVar1 = uVar9 / param_10;
            }
            uVar9 = uVar9 - uVar1 * param_10;
          }
          if (uVar9 != uVar5) {
            plVar8 = plVar7;
            if (*(long *)(*param_9 + uVar9 * 8) == 0) {
              *(long **)(*param_9 + uVar9 * 8) = plVar6;
              uVar5 = uVar9;
            }
            else {
              do {
                plVar10 = plVar8;
                plVar8 = (long *)*plVar10;
                if (plVar8 == (long *)0x0) break;
              } while ((int)plVar7[2] == (int)plVar8[2]);
              *plVar6 = (long)plVar8;
              *plVar10 = **(long **)(*param_9 + uVar9 * 8);
              **(undefined8 **)(*param_9 + uVar9 * 8) = plVar7;
              plVar7 = plVar6;
            }
          }
          plVar8 = (long *)*plVar7;
          plVar6 = plVar7;
          plVar7 = plVar8;
        } while (plVar8 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 002cbe60  std::__ndk1::__shared_ptr_emplace<OVR::Guardian::SPSErrorStateMachine,std::__ndk1::allocator<OVR::Guardian::SPSErrorStateMachine>>::vfunction3  size=12

void __thiscall
std::__ndk1::
__shared_ptr_emplace<OVR::Guardian::SPSErrorStateMachine,std::__ndk1::allocator<OVR::Guardian::SPSErrorStateMachine>>
::vfunction3(__shared_ptr_emplace<OVR::Guardian::SPSErrorStateMachine,std::__ndk1::allocator<OVR::Guardian::SPSErrorStateMachine>>
             *this)

{
                    /* WARNING: Could not recover jumptable at 0x002cbe68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)&(this->data).field_0x10)();
  return;
}


// ==== 002cbe94  FUN_002cbe94  size=12

undefined * FUN_002cbe94(void)

{
  return "ControllerRequiredInvalidState";
}


// ==== 002ccfcc  reflect::RuntimeIPCClientBase::vfunction5  size=8

/* reflect::RuntimeIPCClientBase member function inherited by rssdk::RuntimeSerivceSDKBaseClient
   reflect::RuntimeIPCClientBase member function inherited by rssdk::RuntimeSerivceSDKBaseClient
   reflect::RuntimeIPCClientBase member function inherited by rssdk::RuntimeSerivceSDKBaseClient
   reflect::RuntimeIPCClientBase member function inherited by rssdk::RuntimeServiceSDKClient
   reflect::RuntimeIPCClientBase member function inherited by rssdk::RuntimeServiceSDKClient
   reflect::RuntimeIPCClientBase member function inherited by rssdk::RuntimeServiceSDKClient
   reflect::RuntimeIPCClientBase member function inherited by mr::MrServiceIPCClient
   reflect::RuntimeIPCClientBase member function inherited by mr::MrServiceIPCClient
   reflect::RuntimeIPCClientBase member function inherited by mr::MrServiceIPCClient
   reflect::RuntimeIPCClientBase member function inherited by mr::MrServiceIPCClient */

undefined8 __thiscall reflect::RuntimeIPCClientBase::vfunction5(RuntimeIPCClientBase *this)

{
  return 0;
}


// ==== 002ccfd4  FUN_002ccfd4  size=108

bool FUN_002ccfd4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_9,char *param_10)

{
  size_t sVar1;
  bool bVar2;
  uint uVar3;
  size_t sVar4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 extraout_q0 [16];
  
  sVar4 = strlen(param_10);
  sVar1 = (ulong)((byte)*param_9 >> 1);
  if (((byte)*param_9 & 1) != 0) {
    sVar1 = *(size_t *)(param_9 + 8);
  }
  if (sVar4 == sVar1) {
                    /* try { // try from 002cd010 to 002cd023 has its CatchHandler @ 002cd040 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0
                       ,0xffffffffffffffff,param_10,sVar4,in_x5,in_x6,in_x7);
    bVar2 = uVar3 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


// ==== 002cf00c  FUN_002cf00c  size=464

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002cf00c(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,byte param_17,undefined8 param_18,void *param_19,
                 undefined8 param_20,undefined8 param_21)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long unaff_x20;
  long unaff_x29;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 extraout_var_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar9 = param_3._8_8_;
  uVar8 = param_3._0_8_;
  uRam0000000000528708 = param_2._8_8_;
  _DAT_00528700 = param_2._0_8_;
  uRam0000000000528718 = _UNK_0020f478;
  _DAT_00528710 = _DAT_0020f470;
  uRam0000000000528728 = _UNK_0020f628;
  _DAT_00528720 = _DAT_0020f620;
  DAT_00528738 = 0;
  DAT_00528730 = DAT_0020f7d8;
  DAT_00528740 = 0;
  DAT_00528748 = 0;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar1,_DAT_0020f620,uVar8,param_4,param_5,param_6,param_7,param_8,(ulong *)&param_17
               ,"77777777-7777-7777-7777-777777777777",param_11,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 002cf068 to 002cf073 has its CatchHandler @ 002cf1e0 */
  FUN_002ca240(&param_20,&param_17);
  uRam0000000000528758 = param_21;
  _DAT_00528750 = param_20;
  uVar5 = param_20;
  uVar6 = param_21;
  if ((param_17 & 1) != 0) {
    operator_delete(param_19);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,uVar8,param_4,param_5,param_6,param_7,param_8,(ulong *)&param_17,
               "88888888-8888-8888-8888-888888888888",param_11,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 002cf0a4 to 002cf0af has its CatchHandler @ 002cf1dc */
  FUN_002ca240(&param_20,&param_17);
  uRam0000000000528768 = param_21;
  _DAT_00528760 = param_20;
  if ((param_17 & 1) != 0) {
    operator_delete(param_19);
  }
  uRam0000000000528778 = _UNK_0020f028;
  _DAT_00528770 = _DAT_0020f020;
  uRam0000000000528788 = _UNK_0020f188;
  _DAT_00528780 = _DAT_0020f180;
  uRam0000000000528798 = _UNK_0020f688;
  _DAT_00528790 = _DAT_0020f680;
  uRam00000000005287a8 = _UNK_0020f398;
  _DAT_005287a0 = _DAT_0020f390;
  uRam00000000005287b8 = _UNK_0020f298;
  _DAT_005287b0 = _DAT_0020f290;
  uRam00000000005287c8 = _UNK_0020f148;
  _DAT_005287c0 = _DAT_0020f140;
  DAT_005287d0 = DAT_0020f930;
  DAT_005287e0 = DAT_0020f6e0;
  DAT_005287e8 = 0;
  DAT_005287d8 = 0;
  uRam00000000005287f8 = _UNK_0020f588;
  _DAT_005287f0 = _DAT_0020f580;
  uVar5 = DAT_0020f6e0;
  memcpy(&param_20,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar9;
  auVar4._0_8_ = uVar8;
  FUN_002ca680(auVar3,uVar5,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00528800,
               (uint *)&param_20,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00528800,&PTR_LOOP_005089e0);
  if (*(long *)(unaff_x20 + 0x28) == *(long *)(unaff_x29 + -8)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cf1fc  FUN_002cf1fc  size=60

undefined8 *
FUN_002cf1fc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  
  if (DAT_00528828 == (undefined8 *)0x0) {
    puVar1 = (undefined8 *)
             operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x128,
                          param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002cf220 to 002cf223 has its CatchHandler @ 002cf238 */
    FUN_002cf24c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1,
                 extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    DAT_00528828 = puVar1;
  }
  return DAT_00528828;
}


// ==== 002cf24c  FUN_002cf24c  size=368

void FUN_002cf24c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  __shared_weak_count *p_Var3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar5;
  undefined8 extraout_x1_04;
  undefined8 uVar6;
  __shared_weak_count *this;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined1 auVar7 [16];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  long local_80;
  __shared_weak_count *local_78;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *param_9 = DAT_0020f7b0;
  uVar5 = DAT_0020f898;
  *(undefined4 *)(param_9 + 1) = 100;
  *(undefined4 *)((long)param_9 + 0x14) = 0x3c23d70a;
  *(undefined8 *)((long)param_9 + 0xc) = uVar5;
  param_9[3] = 0;
  param_9[4] = 0;
  param_9[6] = 0;
  param_9[5] = param_9 + 6;
  param_9[7] = 0;
  param_9[8] = 0;
  param_9[0xd] = 0;
  param_9[0xe] = 0;
  param_9[0xc] = 0;
  *(undefined8 *)((long)param_9 + 0x76) = 0;
  param_9[9] = 0;
  *(undefined4 *)(param_9 + 10) = 0;
  uVar6 = 0xa4;
  memset(param_9 + 0x10,0,0xa4);
                    /* try { // try from 002cf2f8 to 002cf303 has its CatchHandler @ 002cf3f4 */
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  auVar7 = FUN_002d209c(&local_80,auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        auStack_70,extraout_x1,uVar6,param_12,param_13,param_14,param_15,param_16);
  p_Var3 = local_78;
  *(undefined8 **)(local_80 + 0x60) = param_9;
  uVar5 = extraout_x1_00;
  if (local_78 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_78 + 1));
    auVar7._8_8_ = extraout_var_00;
    auVar7._0_8_ = extraout_d0_00;
    uVar5 = extraout_x1_01;
  }
  this = (__shared_weak_count *)param_9[4];
  param_9[3] = local_80;
  param_9[4] = p_Var3;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(this + 1)), auVar7._8_8_ = extraout_var_01,
     auVar7._0_8_ = extraout_d0_01, uVar5 = extraout_x1_02, lVar4 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)
              (this,extraout_x1_02,uVar6,param_12,param_13,param_14,param_15,param_16);
    auVar7 = std::__ndk1::__shared_weak_count::__release_weak(this);
    uVar5 = extraout_x1_03;
  }
                    /* try { // try from 002cf350 to 002cf357 has its CatchHandler @ 002cf3bc */
  FUN_002cf470(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)param_9,uVar5,
               uVar6,param_12,param_13,param_14,param_15,param_16);
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar4 == 0)) {
    (*local_78->vftablePtr->__cxa_pure_virtual)
              (local_78,extraout_x1_04,uVar6,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cf470  FUN_002cf470  size=1448

void FUN_002cf470(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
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
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  ulong uVar23;
  __shared_weak_count *p_Var24;
  long lVar25;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  __shared_weak_count *p_Var26;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  uint uVar27;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  undefined4 extraout_s0_43;
  undefined4 extraout_s0_44;
  undefined4 extraout_s0_45;
  undefined4 extraout_s0_46;
  undefined4 extraout_s0_47;
  undefined4 extraout_s0_48;
  undefined4 extraout_s0_49;
  undefined4 uVar28;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 extraout_var_16;
  undefined4 extraout_var_17;
  undefined4 extraout_var_18;
  undefined4 extraout_var_19;
  undefined4 extraout_var_20;
  undefined4 extraout_var_21;
  undefined4 extraout_var_22;
  undefined4 extraout_var_23;
  undefined4 extraout_var_24;
  undefined4 extraout_var_25;
  undefined4 extraout_var_26;
  undefined4 extraout_var_27;
  undefined4 extraout_var_28;
  undefined4 extraout_var_29;
  undefined4 extraout_var_30;
  undefined4 extraout_var_31;
  undefined4 extraout_var_32;
  undefined4 extraout_var_33;
  undefined4 extraout_var_34;
  undefined4 extraout_var_35;
  undefined4 extraout_var_36;
  undefined4 extraout_var_37;
  undefined4 extraout_var_38;
  undefined4 extraout_var_39;
  undefined4 extraout_var_40;
  undefined4 extraout_var_41;
  undefined4 extraout_var_42;
  undefined4 extraout_var_43;
  undefined4 extraout_var_44;
  undefined4 extraout_var_45;
  undefined4 extraout_var_46;
  undefined4 extraout_var_47;
  undefined4 extraout_var_48;
  undefined4 extraout_var_49;
  undefined4 uVar29;
  undefined8 extraout_var_50;
  undefined8 extraout_var_51;
  undefined8 extraout_var_52;
  undefined8 extraout_var_53;
  undefined8 extraout_var_54;
  undefined8 extraout_var_55;
  undefined8 extraout_var_56;
  undefined8 extraout_var_57;
  undefined8 extraout_var_58;
  undefined8 extraout_var_59;
  undefined8 extraout_var_60;
  undefined8 extraout_var_61;
  undefined8 extraout_var_62;
  undefined8 extraout_var_63;
  undefined8 extraout_var_64;
  undefined8 extraout_var_65;
  undefined8 extraout_var_66;
  undefined8 extraout_var_67;
  undefined8 extraout_var_68;
  undefined8 extraout_var_69;
  undefined8 extraout_var_70;
  undefined8 extraout_var_71;
  undefined8 extraout_var_72;
  undefined8 extraout_var_73;
  undefined8 extraout_var_74;
  undefined8 extraout_var_75;
  undefined8 extraout_var_76;
  undefined8 extraout_var_77;
  undefined8 extraout_var_78;
  undefined8 extraout_var_79;
  undefined8 extraout_var_80;
  undefined8 extraout_var_81;
  undefined8 extraout_var_82;
  undefined8 extraout_var_83;
  undefined8 extraout_var_84;
  undefined8 extraout_var_85;
  undefined8 extraout_var_86;
  undefined8 extraout_var_87;
  undefined8 extraout_var_88;
  undefined8 extraout_var_89;
  undefined8 extraout_var_90;
  undefined8 extraout_var_91;
  undefined8 extraout_var_92;
  undefined8 extraout_var_93;
  undefined8 extraout_var_94;
  undefined8 extraout_var_95;
  undefined8 extraout_var_96;
  undefined8 extraout_var_97;
  undefined8 extraout_var_98;
  undefined8 extraout_var_99;
  undefined8 extraout_var_x00100;
  undefined8 uVar30;
  ulong local_58;
  __shared_weak_count *local_50;
  void *local_48;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002d2288((long *)&local_58,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               auStack_40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  p_Var24 = local_50;
  uVar23 = local_58;
  local_58 = 0;
  local_50 = (__shared_weak_count *)0x0;
  p_Var26 = *(__shared_weak_count **)(param_9 + 0x88);
  *(ulong *)(param_9 + 0x80) = uVar23;
  *(__shared_weak_count **)(param_9 + 0x88) = p_Var24;
  uVar28 = extraout_s0;
  uVar29 = extraout_var;
  uVar30 = extraout_var_50;
  if ((p_Var26 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(p_Var26 + 1)), uVar28 = extraout_s0_00,
     uVar29 = extraout_var_00, uVar30 = extraout_var_51, lVar25 == 0)) {
    (*p_Var26->vftablePtr->__cxa_pure_virtual)
              (p_Var26,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var26);
    uVar28 = extraout_s0_01;
    uVar29 = extraout_var_01;
    uVar30 = extraout_var_52;
  }
  p_Var24 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(local_50 + 1)), uVar28 = extraout_s0_02,
     uVar29 = extraout_var_02, uVar30 = extraout_var_53, lVar25 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
    uVar28 = extraout_s0_03;
    uVar29 = extraout_var_03;
    uVar30 = extraout_var_54;
  }
  lVar25 = *(long *)(param_9 + 0x80);
  auVar2._4_4_ = uVar29;
  auVar2._0_4_ = uVar28;
  auVar2._8_8_ = uVar30;
  FUN_002ca5f0(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_58,"**",
               param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002cf524 to 002cf52f has its CatchHandler @ 002cfa2c */
  auVar3._4_4_ = extraout_var_04;
  auVar3._0_4_ = extraout_s0_04;
  auVar3._8_8_ = extraout_var_55;
  FUN_002cfaa0(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)(lVar25 + 8),
               &local_58,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar28 = extraout_s0_05;
  uVar29 = extraout_var_05;
  uVar30 = extraout_var_56;
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
    uVar28 = extraout_s0_06;
    uVar29 = extraout_var_06;
    uVar30 = extraout_var_57;
  }
  **(undefined1 **)(param_9 + 0x80) = 1;
  auVar4._4_4_ = uVar29;
  auVar4._0_4_ = uVar28;
  auVar4._8_8_ = uVar30;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(auVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_9 + 0x80) + 0x68),"");
  *(undefined4 *)(*(long *)(param_9 + 0x80) + 0x80) = 2;
  uVar27 = *(uint *)(param_9 + 0xc);
  lVar25 = *(long *)(param_9 + 0x80);
  *(uint *)(lVar25 + 0x34) = uVar27;
  *(undefined8 *)(lVar25 + 0x38) = 0;
  FUN_002d2288((long *)&local_58,ZEXT416(uVar27),param_2,param_3,param_4,param_5,param_6,param_7,
               param_8,auStack_40,extraout_x1_01,param_11,param_12,param_13,param_14,param_15,
               param_16);
  p_Var24 = local_50;
  uVar23 = local_58;
  local_58 = 0;
  local_50 = (__shared_weak_count *)0x0;
  p_Var26 = *(__shared_weak_count **)(param_9 + 0x98);
  *(ulong *)(param_9 + 0x90) = uVar23;
  *(__shared_weak_count **)(param_9 + 0x98) = p_Var24;
  uVar28 = extraout_s0_07;
  uVar29 = extraout_var_07;
  uVar30 = extraout_var_58;
  if ((p_Var26 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(p_Var26 + 1)), uVar28 = extraout_s0_08,
     uVar29 = extraout_var_08, uVar30 = extraout_var_59, lVar25 == 0)) {
    (*p_Var26->vftablePtr->__cxa_pure_virtual)
              (p_Var26,extraout_x1_02,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var26);
    uVar28 = extraout_s0_09;
    uVar29 = extraout_var_09;
    uVar30 = extraout_var_60;
  }
  p_Var24 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(local_50 + 1)), uVar28 = extraout_s0_10,
     uVar29 = extraout_var_10, uVar30 = extraout_var_61, lVar25 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_03,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
    uVar28 = extraout_s0_11;
    uVar29 = extraout_var_11;
    uVar30 = extraout_var_62;
  }
  lVar25 = *(long *)(param_9 + 0x90);
  auVar5._4_4_ = uVar29;
  auVar5._0_4_ = uVar28;
  auVar5._8_8_ = uVar30;
  FUN_002ca5f0(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_58,"",param_11,
               param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002cf60c to 002cf617 has its CatchHandler @ 002cfa28 */
  auVar6._4_4_ = extraout_var_12;
  auVar6._0_4_ = extraout_s0_12;
  auVar6._8_8_ = extraout_var_63;
  FUN_002cfaa0(auVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)(lVar25 + 8),
               &local_58,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar28 = extraout_s0_13;
  uVar29 = extraout_var_13;
  uVar30 = extraout_var_64;
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
    uVar28 = extraout_s0_14;
    uVar29 = extraout_var_14;
    uVar30 = extraout_var_65;
  }
  **(undefined1 **)(param_9 + 0x90) = 1;
  auVar7._4_4_ = uVar29;
  auVar7._0_4_ = uVar28;
  auVar7._8_8_ = uVar30;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_9 + 0x90) + 0x68),"");
  *(undefined4 *)(*(long *)(param_9 + 0x90) + 0x80) = 2;
  lVar25 = *(long *)(param_9 + 0x90);
  *(undefined4 *)(lVar25 + 0x34) = 0;
  *(undefined8 *)(lVar25 + 0x38) = 0;
  auVar8._4_4_ = extraout_var_15;
  auVar8._0_4_ = extraout_s0_15;
  auVar8._8_8_ = extraout_var_66;
  FUN_002d2288((long *)&local_58,auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               auStack_40,extraout_x1_04,param_11,param_12,param_13,param_14,param_15,param_16);
  p_Var24 = local_50;
  uVar23 = local_58;
  local_58 = 0;
  local_50 = (__shared_weak_count *)0x0;
  p_Var26 = *(__shared_weak_count **)(param_9 + 0xa8);
  *(ulong *)(param_9 + 0xa0) = uVar23;
  *(__shared_weak_count **)(param_9 + 0xa8) = p_Var24;
  uVar28 = extraout_s0_16;
  uVar29 = extraout_var_16;
  uVar30 = extraout_var_67;
  if ((p_Var26 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(p_Var26 + 1)), uVar28 = extraout_s0_17,
     uVar29 = extraout_var_17, uVar30 = extraout_var_68, lVar25 == 0)) {
    (*p_Var26->vftablePtr->__cxa_pure_virtual)
              (p_Var26,extraout_x1_05,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var26);
    uVar28 = extraout_s0_18;
    uVar29 = extraout_var_18;
    uVar30 = extraout_var_69;
  }
  p_Var24 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(local_50 + 1)), uVar28 = extraout_s0_19,
     uVar29 = extraout_var_19, uVar30 = extraout_var_70, lVar25 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_06,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
    uVar28 = extraout_s0_20;
    uVar29 = extraout_var_20;
    uVar30 = extraout_var_71;
  }
  lVar25 = *(long *)(param_9 + 0xa0);
  auVar9._4_4_ = uVar29;
  auVar9._0_4_ = uVar28;
  auVar9._8_8_ = uVar30;
  FUN_002ca5f0(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_58,
               "Up/Down Thumbstick for Nav. X/Y for Select",param_11,param_12,param_13,param_14,
               param_15,param_16);
                    /* try { // try from 002cf6f0 to 002cf6fb has its CatchHandler @ 002cfa24 */
  auVar10._4_4_ = extraout_var_21;
  auVar10._0_4_ = extraout_s0_21;
  auVar10._8_8_ = extraout_var_72;
  FUN_002cfaa0(auVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)(lVar25 + 8),
               &local_58,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar28 = extraout_s0_22;
  uVar29 = extraout_var_22;
  uVar30 = extraout_var_73;
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
    uVar28 = extraout_s0_23;
    uVar29 = extraout_var_23;
    uVar30 = extraout_var_74;
  }
  **(undefined1 **)(param_9 + 0xa0) = 1;
  auVar11._4_4_ = uVar29;
  auVar11._0_4_ = uVar28;
  auVar11._8_8_ = uVar30;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(auVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_9 + 0xa0) + 0x68),"");
  *(undefined4 *)(*(long *)(param_9 + 0xa0) + 0x80) = 2;
  lVar25 = *(long *)(param_9 + 0xa0);
  *(undefined4 *)(lVar25 + 0x34) = 0;
  *(undefined8 *)(lVar25 + 0x38) = 0;
  auVar12._4_4_ = extraout_var_24;
  auVar12._0_4_ = extraout_s0_24;
  auVar12._8_8_ = extraout_var_75;
  FUN_002d2288((long *)&local_58,auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               auStack_40,extraout_x1_07,param_11,param_12,param_13,param_14,param_15,param_16);
  p_Var24 = local_50;
  uVar23 = local_58;
  local_58 = 0;
  local_50 = (__shared_weak_count *)0x0;
  p_Var26 = *(__shared_weak_count **)(param_9 + 0xb8);
  *(ulong *)(param_9 + 0xb0) = uVar23;
  *(__shared_weak_count **)(param_9 + 0xb8) = p_Var24;
  uVar28 = extraout_s0_25;
  uVar29 = extraout_var_25;
  uVar30 = extraout_var_76;
  if ((p_Var26 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(p_Var26 + 1)), uVar28 = extraout_s0_26,
     uVar29 = extraout_var_26, uVar30 = extraout_var_77, lVar25 == 0)) {
    (*p_Var26->vftablePtr->__cxa_pure_virtual)
              (p_Var26,extraout_x1_08,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var26);
    uVar28 = extraout_s0_27;
    uVar29 = extraout_var_27;
    uVar30 = extraout_var_78;
  }
  p_Var24 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(local_50 + 1)), uVar28 = extraout_s0_28,
     uVar29 = extraout_var_28, uVar30 = extraout_var_79, lVar25 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_09,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
    uVar28 = extraout_s0_29;
    uVar29 = extraout_var_29;
    uVar30 = extraout_var_80;
  }
  lVar25 = *(long *)(param_9 + 0xb0);
  auVar13._4_4_ = uVar29;
  auVar13._0_4_ = uVar28;
  auVar13._8_8_ = uVar30;
  FUN_002ca5f0(auVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_58,
               "--------------------",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002cf7d4 to 002cf7df has its CatchHandler @ 002cfa20 */
  auVar14._4_4_ = extraout_var_30;
  auVar14._0_4_ = extraout_s0_30;
  auVar14._8_8_ = extraout_var_81;
  FUN_002cfaa0(auVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)(lVar25 + 8),
               &local_58,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar28 = extraout_s0_31;
  uVar29 = extraout_var_31;
  uVar30 = extraout_var_82;
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
    uVar28 = extraout_s0_32;
    uVar29 = extraout_var_32;
    uVar30 = extraout_var_83;
  }
  **(undefined1 **)(param_9 + 0xb0) = 1;
  auVar15._4_4_ = uVar29;
  auVar15._0_4_ = uVar28;
  auVar15._8_8_ = uVar30;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(auVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_9 + 0xb0) + 0x68),"");
  *(undefined4 *)(*(long *)(param_9 + 0xb0) + 0x80) = 2;
  lVar25 = *(long *)(param_9 + 0xb0);
  *(undefined4 *)(lVar25 + 0x34) = 0;
  *(undefined8 *)(lVar25 + 0x38) = 0;
  auVar16._4_4_ = extraout_var_33;
  auVar16._0_4_ = extraout_s0_33;
  auVar16._8_8_ = extraout_var_84;
  FUN_002d2288((long *)&local_58,auVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               auStack_40,extraout_x1_10,param_11,param_12,param_13,param_14,param_15,param_16);
  p_Var24 = local_50;
  uVar23 = local_58;
  local_58 = 0;
  local_50 = (__shared_weak_count *)0x0;
  p_Var26 = *(__shared_weak_count **)(param_9 + 200);
  *(ulong *)(param_9 + 0xc0) = uVar23;
  *(__shared_weak_count **)(param_9 + 200) = p_Var24;
  uVar28 = extraout_s0_34;
  uVar29 = extraout_var_34;
  uVar30 = extraout_var_85;
  if ((p_Var26 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(p_Var26 + 1)), uVar28 = extraout_s0_35,
     uVar29 = extraout_var_35, uVar30 = extraout_var_86, lVar25 == 0)) {
    (*p_Var26->vftablePtr->__cxa_pure_virtual)
              (p_Var26,extraout_x1_11,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var26);
    uVar28 = extraout_s0_36;
    uVar29 = extraout_var_36;
    uVar30 = extraout_var_87;
  }
  p_Var24 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(local_50 + 1)), uVar28 = extraout_s0_37,
     uVar29 = extraout_var_37, uVar30 = extraout_var_88, lVar25 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_12,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
    uVar28 = extraout_s0_38;
    uVar29 = extraout_var_38;
    uVar30 = extraout_var_89;
  }
  lVar25 = *(long *)(param_9 + 0xc0);
  auVar17._4_4_ = uVar29;
  auVar17._0_4_ = uVar28;
  auVar17._8_8_ = uVar30;
  FUN_002ca5f0(auVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_58,"<",
               param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002cf8b8 to 002cf8c3 has its CatchHandler @ 002cfa1c */
  auVar18._4_4_ = extraout_var_39;
  auVar18._0_4_ = extraout_s0_39;
  auVar18._8_8_ = extraout_var_90;
  FUN_002cfaa0(auVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)(lVar25 + 8),
               &local_58,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar28 = extraout_s0_40;
  uVar29 = extraout_var_40;
  uVar30 = extraout_var_91;
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
    uVar28 = extraout_s0_41;
    uVar29 = extraout_var_41;
    uVar30 = extraout_var_92;
  }
  **(undefined1 **)(param_9 + 0xc0) = 0;
  auVar19._4_4_ = uVar29;
  auVar19._0_4_ = uVar28;
  auVar19._8_8_ = uVar30;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(auVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_9 + 0xc0) + 0x68),"");
  *(undefined4 *)(*(long *)(param_9 + 0xc0) + 0x80) = 2;
  uVar27 = *(uint *)(param_9 + 0x10);
  lVar25 = *(long *)(param_9 + 0xc0);
  *(uint *)(lVar25 + 0x34) = uVar27;
  *(undefined8 *)(lVar25 + 0x38) = 0;
  FUN_002d2288((long *)&local_58,ZEXT416(uVar27),param_2,param_3,param_4,param_5,param_6,param_7,
               param_8,auStack_40,extraout_x1_13,param_11,param_12,param_13,param_14,param_15,
               param_16);
  p_Var24 = local_50;
  uVar23 = local_58;
  local_58 = 0;
  local_50 = (__shared_weak_count *)0x0;
  p_Var26 = *(__shared_weak_count **)(param_9 + 0xd8);
  *(ulong *)(param_9 + 0xd0) = uVar23;
  *(__shared_weak_count **)(param_9 + 0xd8) = p_Var24;
  uVar28 = extraout_s0_42;
  uVar29 = extraout_var_42;
  uVar30 = extraout_var_93;
  if ((p_Var26 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(p_Var26 + 1)), uVar28 = extraout_s0_43,
     uVar29 = extraout_var_43, uVar30 = extraout_var_94, lVar25 == 0)) {
    (*p_Var26->vftablePtr->__cxa_pure_virtual)
              (p_Var26,extraout_x1_14,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var26);
    uVar28 = extraout_s0_44;
    uVar29 = extraout_var_44;
    uVar30 = extraout_var_95;
  }
  p_Var24 = local_50;
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar25 = FUN_005061a0(-1,(long *)(local_50 + 1)), uVar28 = extraout_s0_45,
     uVar29 = extraout_var_45, uVar30 = extraout_var_96, lVar25 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_15,param_11,param_12,param_13,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
    uVar28 = extraout_s0_46;
    uVar29 = extraout_var_46;
    uVar30 = extraout_var_97;
  }
  lVar25 = *(long *)(param_9 + 0xd0);
  auVar20._4_4_ = uVar29;
  auVar20._0_4_ = uVar28;
  auVar20._8_8_ = uVar30;
  FUN_002ca5f0(auVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_58,">",
               param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002cf99c to 002cf9a7 has its CatchHandler @ 002cfa18 */
  auVar21._4_4_ = extraout_var_47;
  auVar21._0_4_ = extraout_s0_47;
  auVar21._8_8_ = extraout_var_98;
  FUN_002cfaa0(auVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long *)(lVar25 + 8),
               &local_58,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar28 = extraout_s0_48;
  uVar29 = extraout_var_48;
  uVar30 = extraout_var_99;
  if ((local_58 & 1) != 0) {
    operator_delete(local_48);
    uVar28 = extraout_s0_49;
    uVar29 = extraout_var_49;
    uVar30 = extraout_var_x00100;
  }
  **(undefined1 **)(param_9 + 0xd0) = 0;
  auVar22._4_4_ = uVar29;
  auVar22._0_4_ = uVar28;
  auVar22._8_8_ = uVar30;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(auVar22,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_9 + 0xd0) + 0x68),"");
  *(undefined4 *)(*(long *)(param_9 + 0xd0) + 0x80) = 2;
  lVar25 = *(long *)(param_9 + 0xd0);
  *(undefined4 *)(lVar25 + 0x34) = *(undefined4 *)(param_9 + 0xc);
  *(undefined8 *)(lVar25 + 0x38) = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cfa48  FUN_002cfa48  size=80

void FUN_002cfa48(long param_1)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  __shared_weak_count *this;
  
  this = *(__shared_weak_count **)(param_1 + 8);
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(-1,(long *)(this + 1)), lVar1 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)(this,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this);
    return;
  }
  return;
}


// ==== 002cfa98  FUN_002cfa98  size=8

void FUN_002cfa98(long param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x58) = param_2;
  return;
}


// ==== 002cfaa0  FUN_002cfaa0  size=384

void FUN_002cfaa0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *puStack_50;
  long local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  puVar2 = (undefined8 *)param_9[1];
  if (puVar2 < (undefined8 *)param_9[2]) {
    uVar9 = param_10[1];
    uVar8 = *param_10;
    puVar2[2] = param_10[2];
    puVar2[1] = uVar9;
    *puVar2 = uVar8;
    param_10[1] = 0;
    param_10[2] = 0;
    *param_10 = 0;
    param_9[1] = (long)(puVar2 + 3);
  }
  else {
    lVar4 = ((long)puVar2 - *param_9 >> 3) * -0x5555555555555555;
    uVar1 = lVar4 + 1;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 lVar4,param_12,param_13,param_14,param_15,param_16);
    }
    lVar5 = param_9[2] - *param_9 >> 3;
    uVar6 = lVar5 * 0x5555555555555556;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    FUN_002d2468(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_60,uVar1,
                 lVar4,param_9 + 2,param_13,param_14,param_15,param_16);
    uVar9 = param_10[1];
    uVar8 = *param_10;
    puStack_50[2] = param_10[2];
    puStack_50[1] = uVar9;
    *puStack_50 = uVar8;
    param_10[1] = 0;
    param_10[2] = 0;
    *param_10 = 0;
    puVar2 = puStack_50 + 3;
    local_60 = (undefined8 *)*param_9;
    puVar7 = (undefined8 *)param_9[1];
    puStack_50 = local_60;
    if (puVar7 != local_60) {
      do {
        uVar9 = puVar7[-2];
        uVar8 = puVar7[-3];
        local_58[-1] = puVar7[-1];
        local_58[-2] = uVar9;
        local_58[-3] = uVar8;
        puVar7[-2] = 0;
        puVar7[-1] = 0;
        puVar7[-3] = 0;
        puVar7 = puVar7 + -3;
        local_58 = local_58 + -3;
      } while (local_60 != puVar7);
      local_60 = (undefined8 *)*param_9;
      puStack_50 = (undefined8 *)param_9[1];
    }
    *param_9 = (long)local_58;
    param_9[1] = (long)puVar2;
    lVar4 = param_9[2];
    param_9[2] = local_48;
    local_58 = local_60;
    local_48 = lVar4;
    FUN_002d24e4(&local_60);
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002cfc20  FUN_002cfc20  size=440

void FUN_002cfc20(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 *puVar5;
  __shared_weak_count *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  float extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar12;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar13;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar14;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  float fVar15;
  undefined4 uVar16;
  byte local_90 [16];
  void *local_80;
  undefined1 *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  fVar15 = param_2._0_4_;
  uVar16 = param_2._4_4_;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  std::__ndk1::mutex::lock
            (param_1,param_2._0_8_,param_3,param_4,param_5,param_6,param_7,param_8,
             (mutex *)(param_9 + 0xfc),param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  lVar10 = *(long *)(param_9 + 0xe0);
  lVar8 = *(long *)(param_9 + 0xe8);
  lVar7 = *(long *)(*(long *)(param_9 + 0x40) + 0x20);
  uVar11 = *(long *)(lVar7 + 0x10) - *(long *)(lVar7 + 8);
  uVar6 = extraout_x1;
  fVar12 = extraout_s0;
  uVar13 = extraout_var;
  uVar14 = extraout_var_06;
  while (lVar8 != lVar10) {
    lVar8 = lVar8 + -0x10;
    FUN_002cfa48(lVar8);
    uVar6 = extraout_x1_00;
    fVar12 = extraout_s0_00;
    uVar13 = extraout_var_00;
    uVar14 = extraout_var_07;
  }
  iVar9 = (int)(uVar11 >> 4);
  *(long *)(param_9 + 0xe8) = lVar10;
  if (0 < iVar9) {
    lVar8 = 0;
    do {
                    /* try { // try from 002cfcb4 to 002cfcbf has its CatchHandler @ 002cfe2c */
      iVar9 = iVar9 + -1;
      auVar3._4_4_ = uVar13;
      auVar3._0_4_ = fVar12;
      auVar3._8_8_ = uVar14;
      FUN_002d2288((long *)&local_78,auVar3,CONCAT44(uVar16,fVar15),param_3,param_4,param_5,param_6,
                   param_7,param_8,local_90,uVar6,param_11,param_12,param_13,param_14,param_15,
                   param_16);
      puVar5 = local_78;
      *local_78 = 1;
                    /* try { // try from 002cfce4 to 002cfceb has its CatchHandler @ 002cfdf4 */
      (**(code **)(**(long **)(*(long *)(*(long *)(*(long *)(param_9 + 0x40) + 0x20) + 8) + lVar8) +
                  0x28))(local_90);
      auVar4._4_4_ = extraout_var_01;
      auVar4._0_4_ = extraout_s0_01;
      auVar4._8_8_ = extraout_var_08;
                    /* try { // try from 002cfcf0 to 002cfcf7 has its CatchHandler @ 002cfddc */
      FUN_002cfaa0(auVar4,CONCAT44(uVar16,fVar15),param_3,param_4,param_5,param_6,param_7,param_8,
                   (long *)(puVar5 + 8),(undefined8 *)local_90,param_11,param_12,param_13,param_14,
                   param_15,param_16);
      uVar6 = extraout_x1_01;
      if ((local_90[0] & 1) != 0) {
        operator_delete(local_80);
        uVar6 = extraout_x1_02;
      }
      fVar15 = (float)iVar9;
      uVar16 = 0;
      fVar12 = *(float *)(param_9 + 4) * fVar15;
      uVar13 = 0;
      uVar14 = 0;
      *(float *)(local_78 + 0x38) = fVar12;
      puVar1 = *(undefined8 **)(param_9 + 0xe8);
      if (puVar1 < *(undefined8 **)(param_9 + 0xf0)) {
        *puVar1 = local_78;
        puVar1[1] = local_70;
        if (local_70 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(local_70 + 1));
          uVar6 = extraout_x1_03;
          fVar12 = extraout_s0_02;
          uVar13 = extraout_var_02;
          uVar14 = extraout_var_09;
        }
        *(undefined8 **)(param_9 + 0xe8) = puVar1 + 2;
      }
      else {
                    /* try { // try from 002cfd50 to 002cfd5b has its CatchHandler @ 002cfdd8 */
        FUN_002d2570(ZEXT416((uint)fVar12),(ulong)(uint)fVar15,param_3,param_4,param_5,param_6,
                     param_7,param_8,(long *)(param_9 + 0xe0),&local_78,param_11,param_12,param_13,
                     param_14,param_15,param_16);
        uVar6 = extraout_x1_04;
        fVar12 = extraout_s0_03;
        uVar13 = extraout_var_03;
        uVar14 = extraout_var_10;
      }
      this = local_70;
      if ((local_70 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(-1,(long *)(local_70 + 1)), uVar6 = extraout_x1_05,
         fVar12 = extraout_s0_04, uVar13 = extraout_var_04, uVar14 = extraout_var_11, lVar7 == 0)) {
        (*this->vftablePtr->__cxa_pure_virtual)
                  (this,extraout_x1_05,param_11,param_12,param_13,param_14,param_15,param_16);
        std::__ndk1::__shared_weak_count::__release_weak(this);
        uVar6 = extraout_x1_06;
        fVar12 = extraout_s0_05;
        uVar13 = extraout_var_05;
        uVar14 = extraout_var_12;
      }
      lVar8 = lVar8 + 0x10;
    } while ((uVar11 >> 4 & 0xffffffff) * 0x10 - lVar8 != 0);
  }
  iVar9 = std::__ndk1::mutex::unlock((mutex *)(param_9 + 0xfc));
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}


// ==== 002cfe40  FUN_002cfe40  size=292

undefined4
FUN_002cfe40(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9
            ,undefined8 param_10,undefined8 param_11,undefined8 param_12,undefined8 param_13,
            undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  undefined8 extraout_x1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 uVar7;
  
  puVar2 = (undefined8 *)(**(code **)(**(long **)(param_9 + 0x58) + 0xd0))(param_1._0_8_);
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  std::__ndk1::mutex::lock
            (auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (mutex *)(param_9 + 0xfc),extraout_x1,param_11,param_12,param_13,param_14,param_15,
             param_16);
  if ((*(char *)(param_9 + 0x62) == '\0') && (*(char *)((long)puVar2 + 2) != '\0')) {
                    /* try { // try from 002cfec0 to 002cfedf has its CatchHandler @ 002cff64 */
    (**(code **)(**(long **)(param_9 + 0x40) + 0x10))();
  }
  else {
    if ((*(char *)(param_9 + 99) != '\0') || (*(char *)((long)puVar2 + 3) == '\0')) {
      if ((*(char *)(param_9 + 0x74) == '\0') && (*(char *)((long)puVar2 + 0x14) != '\0')) {
        uVar3 = 2;
      }
      else if ((*(char *)(param_9 + 0x75) == '\0') && (*(char *)((long)puVar2 + 0x15) != '\0')) {
        uVar3 = 1;
      }
      else if ((*(char *)(param_9 + 0x76) == '\0') && (*(char *)((long)puVar2 + 0x16) != '\0')) {
        uVar3 = 3;
      }
      else {
        if ((*(char *)(param_9 + 0x77) != '\0') || (*(char *)((long)puVar2 + 0x17) == '\0')) {
          uVar4 = 0;
          goto LAB_002cff38;
        }
        uVar3 = 4;
      }
      uVar4 = 0;
      *(undefined4 *)(param_9 + 0xf8) = uVar3;
      goto LAB_002cff38;
    }
    (**(code **)(**(long **)(param_9 + 0x40) + 0x18))();
  }
  uVar4 = 1;
LAB_002cff38:
  uVar5 = *(undefined8 *)((long)puVar2 + 0xe);
  uVar7 = puVar2[1];
  uVar6 = *puVar2;
  *(undefined8 *)(param_9 + 0x76) = *(undefined8 *)((long)puVar2 + 0x16);
  *(undefined8 *)(param_9 + 0x6e) = uVar5;
  *(undefined8 *)(param_9 + 0x68) = uVar7;
  *(undefined8 *)(param_9 + 0x60) = uVar6;
  std::__ndk1::mutex::unlock((mutex *)(param_9 + 0xfc));
  return uVar4;
}


// ==== 002cff78  FUN_002cff78  size=104

uint FUN_002cff78(long param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  lVar2 = *(long *)(*(long *)(param_1 + 0x40) + 0x20);
  if ((lVar2 == 0) ||
     (puVar3 = *(undefined8 **)(lVar2 + 8), puVar3 == *(undefined8 **)(lVar2 + 0x10))) {
    uVar1 = 0;
  }
  else {
    do {
      puVar4 = puVar3 + 2;
      uVar1 = (**(code **)(*(long *)*puVar3 + 0x20))();
      if ((uVar1 & 1) != 0) break;
      puVar3 = puVar4;
    } while (puVar4 != *(undefined8 **)(*(long *)(*(long *)(param_1 + 0x40) + 0x20) + 0x10));
  }
  return uVar1 & 1;
}


// ==== 002cffe0  FUN_002cffe0  size=1060

ulong FUN_002cffe0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  long *plVar2;
  undefined8 uVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  long *plVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  __shared_weak_count *p_Var12;
  long lVar13;
  float fVar14;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar15;
  undefined4 uVar16;
  byte local_70 [8];
  long local_68;
  void *pvStack_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  std::__ndk1::mutex::lock
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             (mutex *)(param_9 + 0xfc),param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  switch(*(undefined4 *)(param_9 + 0xf8)) {
  case 1:
    lVar10 = *(long *)(*(long *)(param_9 + 0x40) + 0x20);
    if ((lVar10 != 0) &&
       (*(int *)(param_9 + 0x50) <
        (int)((ulong)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8)) >> 4) + -1)) {
      iVar8 = *(int *)(param_9 + 0x50) + 1;
      *(int *)(param_9 + 0x50) = iVar8;
      puVar9 = (undefined8 *)
               (*(long *)(*(long *)(*(long *)(param_9 + 0x40) + 0x20) + 8) + (long)iVar8 * 0x10);
LAB_002d01a0:
      uVar3 = *puVar9;
      lVar10 = puVar9[1];
      if (lVar10 != 0) {
        FUN_00506170(1,(long *)(lVar10 + 8));
      }
      p_Var12 = *(__shared_weak_count **)(param_9 + 0x48);
      *(undefined8 *)(param_9 + 0x40) = uVar3;
      *(long *)(param_9 + 0x48) = lVar10;
      if (p_Var12 != (__shared_weak_count *)0x0) {
        lVar10 = FUN_005061a0(-1,(long *)(p_Var12 + 1));
        if (lVar10 == 0) {
          (*p_Var12->vftablePtr->__cxa_pure_virtual)
                    (p_Var12,extraout_x1_01,param_11,param_12,param_13,param_14,param_15,param_16);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
        }
        p_Var12 = (__shared_weak_count *)0x0;
      }
LAB_002d021c:
      *(undefined4 *)(param_9 + 0xf8) = 0;
      if ((int)((ulong)(*(long *)(*(long *)(param_9 + 0x40) + 0x10) -
                       *(long *)(*(long *)(param_9 + 0x40) + 8)) >> 4) < 1) {
        **(undefined1 **)(param_9 + 0xd0) = 0;
      }
      else {
        **(undefined1 **)(param_9 + 0xd0) = 1;
        fVar14 = *(float *)(param_9 + 0x14);
                    /* try { // try from 002d0254 to 002d025b has its CatchHandler @ 002d0408 */
        (**(code **)(**(long **)(param_9 + 0x40) + 0x28))(local_70);
        if ((local_70[0] & 1) == 0) {
          *(float *)(*(long *)(param_9 + 0xd0) + 0x34) =
               fVar14 * (float)(byte)((local_70[0] >> 1) + 1);
        }
        else {
          *(float *)(*(long *)(param_9 + 0xd0) + 0x34) = fVar14 * (float)(local_68 + 1);
          operator_delete(pvStack_60);
        }
        *(undefined4 *)(*(long *)(param_9 + 0xd0) + 0x38) =
             *(undefined4 *)(*(long *)(param_9 + 0x80) + 0x38);
      }
      if (*(long *)(*(long *)(param_9 + 0x40) + 0x20) == *(long *)(param_9 + 0x18)) {
        **(undefined1 **)(param_9 + 0xc0) = 0;
      }
      else {
        **(undefined1 **)(param_9 + 0xc0) = 1;
        *(undefined4 *)(*(long *)(param_9 + 0xc0) + 0x38) =
             *(undefined4 *)(*(long *)(param_9 + 0x80) + 0x38);
      }
      goto LAB_002d02ec;
    }
    break;
  case 2:
    iVar8 = *(int *)(param_9 + 0x50) + -1;
    if ((0 < *(int *)(param_9 + 0x50)) && (*(long *)(*(long *)(param_9 + 0x40) + 0x20) != 0)) {
      *(int *)(param_9 + 0x50) = iVar8;
      puVar9 = (undefined8 *)
               (*(long *)(*(long *)(*(long *)(param_9 + 0x40) + 0x20) + 8) + (long)iVar8 * 0x10);
      goto LAB_002d01a0;
    }
    break;
  case 3:
    lVar10 = *(long *)(*(long *)(param_9 + 0x40) + 0x20);
    if ((lVar10 != 0) && (*(long *)(lVar10 + 0x20) != 0)) {
      lVar13 = *(long *)(*(long *)(param_9 + 0x40) + 0x28);
      if (lVar13 != 0) {
        FUN_00506170(1,(long *)(lVar13 + 8));
      }
      p_Var12 = *(__shared_weak_count **)(param_9 + 0x48);
      *(long *)(param_9 + 0x40) = lVar10;
      *(long *)(param_9 + 0x48) = lVar13;
      if ((p_Var12 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(-1,(long *)(p_Var12 + 1)), lVar10 == 0)) {
        (*p_Var12->vftablePtr->__cxa_pure_virtual)
                  (p_Var12,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
      }
      lVar10 = *(long *)(*(long *)(param_9 + 0x40) + 0x20);
      plVar2 = *(long **)(lVar10 + 8);
      plVar4 = *(long **)(lVar10 + 0x10);
      plVar11 = plVar2;
      if (plVar2 == plVar4) {
LAB_002d01fc:
        if (plVar11 == plVar4) goto LAB_002d0214;
        *(int *)(param_9 + 0x50) = (int)((ulong)((long)plVar11 - (long)plVar2) >> 4);
      }
      else {
        do {
          if (*plVar11 == *(long *)(param_9 + 0x40)) goto LAB_002d01fc;
          plVar11 = plVar11 + 2;
        } while (plVar4 != plVar11);
LAB_002d0214:
        *(undefined4 *)(param_9 + 0x50) = 0;
      }
      p_Var12 = (__shared_weak_count *)0x1;
      goto LAB_002d021c;
    }
    break;
  case 4:
    puVar9 = *(undefined8 **)(*(long *)(param_9 + 0x40) + 8);
    if (0 < (int)((ulong)(*(long *)(*(long *)(param_9 + 0x40) + 0x10) - (long)puVar9) >> 4)) {
      uVar3 = *puVar9;
      lVar10 = puVar9[1];
      if (lVar10 != 0) {
        FUN_00506170(1,(long *)(lVar10 + 8));
      }
      p_Var12 = *(__shared_weak_count **)(param_9 + 0x48);
      *(undefined8 *)(param_9 + 0x40) = uVar3;
      *(long *)(param_9 + 0x48) = lVar10;
      if ((p_Var12 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(-1,(long *)(p_Var12 + 1)), lVar10 == 0)) {
        (*p_Var12->vftablePtr->__cxa_pure_virtual)
                  (p_Var12,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
      }
      goto LAB_002d0214;
    }
  }
  p_Var12 = (__shared_weak_count *)0x0;
  *(undefined4 *)(param_9 + 0xf8) = 0;
LAB_002d02ec:
  if ((*(long *)(param_9 + 0x40) != 0) &&
     (lVar10 = *(long *)(*(long *)(param_9 + 0x40) + 0x20), lVar10 != 0)) {
    iVar8 = (int)((ulong)(*(long *)(lVar10 + 0x10) - *(long *)(lVar10 + 8)) >> 4);
    fVar15 = (float)(int)(iVar8 + ~*(uint *)(param_9 + 0x50));
    uVar16 = 0;
    fVar14 = *(float *)(param_9 + 4) * fVar15;
    *(float *)(*(long *)(param_9 + 0x80) + 0x38) = fVar14;
    *(float *)(*(long *)(param_9 + 0xc0) + 0x38) = fVar14;
    *(float *)(*(long *)(param_9 + 0xd0) + 0x38) = fVar14;
    FUN_002d2414((long *)(*(long *)(param_9 + 0x90) + 8));
    lVar10 = *(long *)(param_9 + 0x90);
    this = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (lVar10 + 0x10);
    pbVar1 = (byte *)(*(long *)(*(long *)(param_9 + 0x40) + 0x20) + 0x30);
    if (this == *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
                 (lVar10 + 0x18)) {
      auVar6._4_4_ = extraout_var;
      auVar6._0_4_ = extraout_s0;
      auVar6._8_8_ = extraout_var_00;
                    /* try { // try from 002d0378 to 002d037b has its CatchHandler @ 002d0404 */
      FUN_002d2738(auVar6,CONCAT44(uVar16,fVar15),param_3,param_4,param_5,param_6,param_7,param_8,
                   (long *)(lVar10 + 8),pbVar1,param_11,param_12,param_13,param_14,param_15,param_16
                  );
    }
    else {
      auVar7._4_4_ = extraout_var;
      auVar7._0_4_ = extraout_s0;
      auVar7._8_8_ = extraout_var_00;
                    /* try { // try from 002d0360 to 002d0367 has its CatchHandler @ 002d0410 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(auVar7,CONCAT44(uVar16,fVar15),param_3,param_4,param_5,param_6,param_7,param_8,
                   this,pbVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
       (lVar10 + 0x10) = this + 0x18;
    }
    *(float *)(*(long *)(param_9 + 0x90) + 0x38) = *(float *)(param_9 + 4) * (float)(iVar8 + 2);
    *(float *)(*(long *)(param_9 + 0xa0) + 0x38) =
         *(float *)(*(long *)(param_9 + 0x90) + 0x38) - *(float *)(param_9 + 4);
    *(float *)(*(long *)(param_9 + 0xb0) + 0x38) =
         *(float *)(*(long *)(param_9 + 0xa0) + 0x38) - *(float *)(param_9 + 4);
  }
  iVar8 = std::__ndk1::mutex::unlock((mutex *)(param_9 + 0xfc));
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar8);
  }
  return (ulong)p_Var12 & 0xffffffff;
}


// ==== 002d0428  FUN_002d0428  size=248

ulong FUN_002d0428(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  ulong param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if (*(long *)(param_9 + 0x38) != 0) {
    auVar5 = std::__ndk1::mutex::lock
                       (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (mutex *)(param_9 + 0xfc),param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
                    /* try { // try from 002d045c to 002d04af has its CatchHandler @ 002d0520 */
    auVar5 = FUN_002d0538(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                          *(undefined1 **)(param_9 + 0x80),param_11,param_12,param_13,param_14,
                          param_15,param_16);
    auVar5 = FUN_002d0538(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                          *(undefined1 **)(param_9 + 0x90),param_11,param_12,param_13,param_14,
                          param_15,param_16);
    auVar5 = FUN_002d0538(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                          *(undefined1 **)(param_9 + 0xa0),param_11,param_12,param_13,param_14,
                          param_15,param_16);
    auVar5 = FUN_002d0538(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                          *(undefined1 **)(param_9 + 0xb0),param_11,param_12,param_13,param_14,
                          param_15,param_16);
    if (**(char **)(param_9 + 0xc0) != '\0') {
      auVar5 = FUN_002d0538(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                            *(char **)(param_9 + 0xc0),param_11,param_12,param_13,param_14,param_15,
                            param_16);
    }
    if (**(char **)(param_9 + 0xd0) != '\0') {
      auVar5 = FUN_002d0538(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                            *(char **)(param_9 + 0xd0),param_11,param_12,param_13,param_14,param_15,
                            param_16);
    }
    lVar2 = *(long *)(param_9 + 0xe0);
    if (0 < (int)((ulong)(*(long *)(param_9 + 0xe8) - lVar2) >> 4)) {
      lVar3 = 0;
      lVar4 = 0;
      do {
                    /* try { // try from 002d04d0 to 002d04d7 has its CatchHandler @ 002d0524 */
        auVar5 = FUN_002d0538(auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              param_10,*(undefined1 **)(lVar2 + lVar3),param_11,param_12,param_13,
                              param_14,param_15,param_16);
        lVar2 = *(long *)(param_9 + 0xe0);
        lVar4 = lVar4 + 1;
        lVar3 = lVar3 + 0x10;
      } while (lVar4 < (int)((ulong)(*(long *)(param_9 + 0xe8) - lVar2) >> 4));
    }
    uVar1 = std::__ndk1::mutex::unlock((mutex *)(param_9 + 0xfc));
    return (ulong)uVar1;
  }
  return param_9;
}


// ==== 002d0538  FUN_002d0538  size=276

void FUN_002d0538(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined1 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined1 *puVar8;
  undefined1 auVar9 [16];
  undefined8 auStack_70 [2];
  undefined1 *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar7 = param_9 + 2;
  puVar8 = (undefined1 *)param_9[1];
  if (puVar8 == (undefined1 *)*plVar7) {
    lVar5 = (long)puVar8 - *param_9 >> 3;
    uVar3 = lVar5 * -0xf0f0f0f0f0f0f0f;
    uVar1 = uVar3 + 1;
    if (0x1e1e1e1e1e1e1e1 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 uVar3,param_12,param_13,param_14,param_15,param_16);
    }
    uVar6 = lVar5 * -0x1e1e1e1e1e1e1e1e;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0xf0f0f0f0f0f0ef < uVar3) {
      uVar1 = 0x1e1e1e1e1e1e1e1;
    }
    plVar4 = plVar7;
    auVar9 = FUN_002d2a28(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_70
                          ,uVar1,uVar3,plVar7,param_13,param_14,param_15,param_16);
                    /* try { // try from 002d05ec to 002d060f has its CatchHandler @ 002d0658 */
    auVar9 = FUN_002d2890(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar7,
                          local_60,param_10,plVar4,param_13,param_14,param_15,param_16);
    local_60 = local_60 + 0x88;
    FUN_002d2aa4(auVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,auStack_70,
                 param_10,plVar4,param_13,param_14,param_15,param_16);
    FUN_002d2b44(auStack_70);
  }
  else {
                    /* try { // try from 002d0578 to 002d0587 has its CatchHandler @ 002d064c */
    FUN_002d2890(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar7,puVar8,
                 param_10,param_12,param_13,param_14,param_15,param_16);
    param_9[1] = (long)(puVar8 + 0x88);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d066c  FUN_002d066c  size=128

void FUN_002d066c(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  uVar7 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  uVar10 = param_4._0_4_;
  uVar11 = param_4._4_4_;
  fVar8 = param_3._0_4_;
  uVar9 = param_3._4_4_;
  if (*(long *)(param_9 + 0x38) != 0) {
    uVar2 = FUN_002cfe40(param_1,uVar6,param_3._0_8_,param_4._0_8_,param_5,param_6,param_7,param_8,
                         param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar4 = FUN_002cffe0(extraout_q0,uVar6,CONCAT44(uVar9,fVar8),CONCAT44(uVar11,uVar10),param_5,
                         param_6,param_7,param_8,param_9,extraout_x1,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar3 = FUN_002cff78(param_9);
    auVar5 = extraout_q0_00;
    if (((((uVar2 & 1) != 0) || ((uVar4 & 1) != 0)) || ((uVar3 & 1) != 0)) &&
       ((*(long *)(param_9 + 0x40) != 0 && (*(long *)(*(long *)(param_9 + 0x40) + 0x20) != 0)))) {
      auVar5._8_8_ = uVar7;
      auVar5._0_8_ = uVar6;
      FUN_002cfc20(extraout_q0_00,auVar5,CONCAT44(uVar9,fVar8),CONCAT44(uVar11,uVar10),param_5,
                   param_6,param_7,param_8,param_9,extraout_x1_00,param_11,param_12,param_13,
                   param_14,param_15,param_16);
      auVar5 = extraout_q0_01;
    }
    auVar1._8_8_ = uVar7;
    auVar1._0_8_ = uVar6;
    FUN_002d06ec(auVar5,auVar1,fVar8,uVar10,param_9);
    return;
  }
  return;
}


// ==== 002d06ec  FUN_002d06ec  size=704

void FUN_002d06ec(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined4 param_4,
                 long param_5)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar4;
  long lVar5;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar6 [16];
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
  long local_b8;
  __shared_weak_count *p_Stack_b0;
  long local_a8;
  __shared_weak_count *p_Stack_a0;
  long local_98;
  __shared_weak_count *p_Stack_90;
  long local_88;
  __shared_weak_count *p_Stack_80;
  long local_78;
  __shared_weak_count *p_Stack_70;
  long local_68;
  __shared_weak_count *p_Stack_60;
  long local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar3 = *(long *)(param_5 + 0xe0);
  uVar4 = *(long *)(param_5 + 0xe8) - lVar3;
  if (0 < (int)(uVar4 >> 4)) {
    lVar5 = 0;
    while( true ) {
      local_58 = *(long *)(lVar3 + lVar5);
      p_Var1 = (__shared_weak_count *)((long *)(lVar3 + lVar5))[1];
      p_Stack_50 = p_Var1;
      if (p_Var1 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var1 + 1));
        param_1 = extraout_q0;
      }
                    /* try { // try from 002d0754 to 002d075f has its CatchHandler @ 002d09c4 */
      param_1 = FUN_002d09fc(param_1,param_2,param_3,param_4,param_5,&local_58);
      if ((p_Var1 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(-1,(long *)(p_Var1 + 1)), param_1 = extraout_q0_00, lVar3 == 0)) {
        (*p_Var1->vftablePtr->__cxa_pure_virtual)
                  (p_Var1,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        param_1 = std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      if ((uVar4 >> 4 & 0xffffffff) * 0x10 + -0x10 == lVar5) break;
      lVar3 = *(long *)(param_5 + 0xe0);
      lVar5 = lVar5 + 0x10;
    }
  }
  local_68 = *(long *)(param_5 + 0x80);
  p_Var1 = *(__shared_weak_count **)(param_5 + 0x88);
  p_Stack_60 = p_Var1;
  if (p_Var1 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(p_Var1 + 1));
    param_1 = extraout_q0_01;
  }
                    /* try { // try from 002d07b8 to 002d07c3 has its CatchHandler @ 002d09c0 */
  auVar6 = FUN_002d09fc(param_1,param_2,param_3,param_4,param_5,&local_68);
  if ((p_Var1 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(p_Var1 + 1)), auVar6 = extraout_q0_02, lVar3 == 0)) {
    (*p_Var1->vftablePtr->__cxa_pure_virtual)
              (p_Var1,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    auVar6 = std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  local_78 = *(long *)(param_5 + 0x90);
  p_Var1 = *(__shared_weak_count **)(param_5 + 0x98);
  p_Stack_70 = p_Var1;
  if (p_Var1 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(p_Var1 + 1));
    auVar6 = extraout_q0_03;
  }
                    /* try { // try from 002d0808 to 002d0813 has its CatchHandler @ 002d09bc */
  auVar6 = FUN_002d09fc(auVar6,param_2,param_3,param_4,param_5,&local_78);
  if ((p_Var1 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(p_Var1 + 1)), auVar6 = extraout_q0_04, lVar3 == 0)) {
    (*p_Var1->vftablePtr->__cxa_pure_virtual)
              (p_Var1,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    auVar6 = std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  local_88 = *(long *)(param_5 + 0xa0);
  p_Var1 = *(__shared_weak_count **)(param_5 + 0xa8);
  p_Stack_80 = p_Var1;
  if (p_Var1 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(p_Var1 + 1));
    auVar6 = extraout_q0_05;
  }
                    /* try { // try from 002d0858 to 002d0863 has its CatchHandler @ 002d09b8 */
  auVar6 = FUN_002d09fc(auVar6,param_2,param_3,param_4,param_5,&local_88);
  if ((p_Var1 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(p_Var1 + 1)), auVar6 = extraout_q0_06, lVar3 == 0)) {
    (*p_Var1->vftablePtr->__cxa_pure_virtual)
              (p_Var1,extraout_x1_02,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    auVar6 = std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  local_98 = *(long *)(param_5 + 0xb0);
  p_Var1 = *(__shared_weak_count **)(param_5 + 0xb8);
  p_Stack_90 = p_Var1;
  if (p_Var1 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(p_Var1 + 1));
    auVar6 = extraout_q0_07;
  }
                    /* try { // try from 002d08a8 to 002d08b3 has its CatchHandler @ 002d09b4 */
  auVar6 = FUN_002d09fc(auVar6,param_2,param_3,param_4,param_5,&local_98);
  if ((p_Var1 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(p_Var1 + 1)), auVar6 = extraout_q0_08, lVar3 == 0)) {
    (*p_Var1->vftablePtr->__cxa_pure_virtual)
              (p_Var1,extraout_x1_03,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    auVar6 = std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  local_a8 = *(long *)(param_5 + 0xc0);
  p_Var1 = *(__shared_weak_count **)(param_5 + 200);
  p_Stack_a0 = p_Var1;
  if (p_Var1 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(p_Var1 + 1));
    auVar6 = extraout_q0_09;
  }
                    /* try { // try from 002d08f8 to 002d0903 has its CatchHandler @ 002d09b0 */
  auVar6 = FUN_002d09fc(auVar6,param_2,param_3,param_4,param_5,&local_a8);
  if ((p_Var1 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(p_Var1 + 1)), auVar6 = extraout_q0_10, lVar3 == 0)) {
    (*p_Var1->vftablePtr->__cxa_pure_virtual)
              (p_Var1,extraout_x1_04,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    auVar6 = std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  local_b8 = *(long *)(param_5 + 0xd0);
  p_Var1 = *(__shared_weak_count **)(param_5 + 0xd8);
  p_Stack_b0 = p_Var1;
  if (p_Var1 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(p_Var1 + 1));
    auVar6 = extraout_q0_11;
  }
                    /* try { // try from 002d0948 to 002d0953 has its CatchHandler @ 002d09ac */
  FUN_002d09fc(auVar6,param_2,param_3,param_4,param_5,&local_b8);
  if ((p_Var1 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(p_Var1 + 1)), lVar3 == 0)) {
    (*p_Var1->vftablePtr->__cxa_pure_virtual)
              (p_Var1,extraout_x1_05,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d09fc  FUN_002d09fc  size=184

void FUN_002d09fc(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined4 param_4,
                 long param_5,long *param_6)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  long lVar4;
  undefined4 extraout_s0;
  float extraout_s0_00;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  float local_40;
  long local_38;
  
  fVar5 = param_2._0_4_;
  uVar6 = param_2._4_4_;
  uVar7 = param_2._8_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_5 + 0x58) + 0x70))(&local_58,param_1._0_4_);
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_00;
  auVar3._4_4_ = uVar6;
  auVar3._0_4_ = fVar5;
  auVar3._8_8_ = uVar7;
  FUN_002d1ec8(auVar2,auVar3,param_3,param_4,(float *)&local_58,(undefined8 *)(*param_6 + 0x34));
  local_40 = param_3 + local_40;
  local_48 = CONCAT44(fVar5 + (float)((ulong)local_48 >> 0x20),extraout_s0_00 + (float)local_48);
  lVar4 = *param_6;
  if (&local_58 != (undefined8 *)(lVar4 + 0x40)) {
    *(undefined8 *)(lVar4 + 0x48) = uStack_50;
    *(undefined8 *)(lVar4 + 0x40) = local_58;
    *(float *)(lVar4 + 0x58) = local_40;
    *(undefined8 *)(lVar4 + 0x50) = local_48;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002d0ab4  FUN_002d0ab4  size=1116

void FUN_002d0ab4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,byte *param_11,long *param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar5;
  long lVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **ppbVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar8;
  int iVar9;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar10;
  long lVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 uVar12;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  byte *pbVar13;
  undefined *puVar14;
  long *plVar15;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **ppbVar16;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> ***pppbVar17;
  undefined8 *puVar18;
  undefined1 *puVar19;
  __shared_weak_count *p_Var20;
  __shared_weak_count *p_Var21;
  undefined1 auVar22 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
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
  undefined1 extraout_q0_11 [16];
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **local_b8;
  __shared_weak_count *local_b0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_a8;
  __shared_weak_count *local_a0;
  void *local_98;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *local_90;
  __shared_weak_count *local_88;
  undefined1 auStack_80 [8];
  undefined8 uStack_78;
  undefined6 uStack_70;
  undefined2 uStack_6a;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  pbVar13 = param_11;
  plVar15 = param_12;
  auVar22 = std::__ndk1::mutex::lock
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (mutex *)(param_9 + 0xfc),param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
                    /* try { // try from 002d0afc to 002d0b07 has its CatchHandler @ 002d0f80 */
  auVar22 = FUN_002d209c((long *)&local_90,auVar22,param_2,param_3,param_4,param_5,param_6,param_7,
                         param_8,&local_a8,extraout_x1,pbVar13,plVar15,param_13,param_14,param_15,
                         param_16);
  *(long *)(local_90 + 0x60) = param_9;
                    /* try { // try from 002d0b10 to 002d0b23 has its CatchHandler @ 002d0f7c */
  auVar22 = std::__ndk1::operator+
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_a8,auVar22,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (__ndk1 *)0x211959,param_11,pbVar13,plVar15,param_13,param_14,param_15,
                       param_16);
                    /* try { // try from 002d0b24 to 002d0b33 has its CatchHandler @ 002d0f64 */
  pbVar10 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (auVar22,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_a8,"|");
  pbVar8 = local_90;
  uVar12 = *(undefined8 *)(pbVar10 + 0x10);
  bVar4 = *pbVar10;
  bVar5 = pbVar10[1];
  uStack_70 = (undefined6)((ulong)*(undefined8 *)(pbVar10 + 8) >> 0x10);
  uStack_78._0_6_ = (undefined6)*(undefined8 *)(pbVar10 + 2);
  uStack_78._6_2_ = (undefined2)((ulong)*(undefined8 *)(pbVar10 + 2) >> 0x30);
  *(undefined8 *)pbVar10 = 0;
  *(undefined8 *)(pbVar10 + 8) = 0;
  *(undefined8 *)(pbVar10 + 0x10) = 0;
  auVar22 = extraout_q0;
  if (((byte)local_90[0x48] & 1) != 0) {
    operator_delete(*(void **)(local_90 + 0x58));
    auVar22 = extraout_q0_00;
  }
  pbVar8[0x48] = bVar4;
  pbVar8[0x49] = bVar5;
  *(ulong *)(pbVar8 + 0x50) = CONCAT62(uStack_70,uStack_78._6_2_);
  *(undefined8 *)(pbVar8 + 0x58) = uVar12;
  *(ulong *)(pbVar8 + 0x4a) = CONCAT26(uStack_78._6_2_,(undefined6)uStack_78);
  if (((byte)local_a8._0_1_ & 1) != 0) {
    operator_delete(local_98);
    auVar22 = extraout_q0_01;
  }
                    /* try { // try from 002d0b98 to 002d0b9f has its CatchHandler @ 002d0f88 */
  auVar22 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=(auVar22,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      local_90 + 0x30,param_10);
  pbVar8 = local_90;
  lVar11 = *param_12;
  lVar3 = param_12[1];
  if (lVar3 != 0) {
    FUN_00506170(1,(long *)(lVar3 + 8));
    auVar22 = extraout_q0_02;
  }
  p_Var20 = *(__shared_weak_count **)(pbVar8 + 0x28);
  *(long *)(pbVar8 + 0x20) = lVar11;
  *(long *)(pbVar8 + 0x28) = lVar3;
  if ((p_Var20 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(-1,(long *)(p_Var20 + 1)), auVar22 = extraout_q0_03, lVar11 == 0)) {
    (*p_Var20->vftablePtr->__cxa_pure_virtual)
              (p_Var20,extraout_x1_00,pbVar13,plVar15,param_13,param_14,param_15,param_16);
    auVar22 = std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  pbVar8 = local_90;
  lVar11 = *param_12;
  local_a8 = local_90;
  local_a0 = local_88;
  if (local_88 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_88 + 1));
    auVar22 = extraout_q0_04;
  }
  plVar1 = *(long **)(lVar11 + 0x10);
  if (plVar1 < *(long **)(lVar11 + 0x18)) {
    *plVar1 = (long)pbVar8;
    plVar1[1] = (long)local_a0;
    *(long **)(lVar11 + 0x10) = plVar1 + 2;
  }
  else {
                    /* try { // try from 002d0c30 to 002d0c37 has its CatchHandler @ 002d0f48 */
    FUN_002d2bec(auVar22,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (long *)(lVar11 + 8),&local_a8,pbVar13,plVar15,param_13,param_14,param_15,param_16)
    ;
    p_Var20 = local_a0;
    if ((local_a0 != (__shared_weak_count *)0x0) &&
       (lVar11 = FUN_005061a0(-1,(long *)(local_a0 + 1)), lVar11 == 0)) {
      (*p_Var20->vftablePtr->__cxa_pure_virtual)
                (p_Var20,extraout_x1_01,pbVar13,plVar15,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
    }
  }
  auVar22 = FUN_002d2d40(*(long **)(*param_12 + 8),*(long **)(*param_12 + 0x10));
                    /* try { // try from 002d0c7c to 002d0c97 has its CatchHandler @ 002d0f88 */
  puVar14 = &DAT_00233072;
  ppbVar16 = &local_a8;
  puVar18 = &uStack_78;
  local_a8 = param_10;
  lVar11 = FUN_002d41dc(auVar22,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)(param_9 + 0x28),(byte *)param_10,&DAT_00233072,ppbVar16,puVar18,
                        param_14,param_15,param_16);
  p_Var20 = local_88;
  pbVar8 = local_90;
  uVar12 = extraout_x1_02;
  auVar22 = extraout_q0_05;
  if (local_88 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_88 + 1));
    uVar12 = extraout_x1_03;
    auVar22 = extraout_q0_06;
  }
  p_Var21 = *(__shared_weak_count **)(lVar11 + 0x40);
  *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
   (lVar11 + 0x38) = pbVar8;
  *(__shared_weak_count **)(lVar11 + 0x40) = p_Var20;
  if ((p_Var21 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(-1,(long *)(p_Var21 + 1)), uVar12 = extraout_x1_04,
     auVar22 = extraout_q0_07, lVar11 == 0)) {
    (*p_Var21->vftablePtr->__cxa_pure_virtual)
              (p_Var21,extraout_x1_04,puVar14,ppbVar16,puVar18,param_14,param_15,param_16);
    auVar22 = std::__ndk1::__shared_weak_count::__release_weak(p_Var21);
    uVar12 = extraout_x1_05;
  }
                    /* try { // try from 002d0ce4 to 002d0cef has its CatchHandler @ 002d0f60 */
  auVar22 = FUN_002d4668(&uStack_78,auVar22,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &local_a8,uVar12,puVar14,ppbVar16,puVar18,param_14,param_15,param_16);
                    /* try { // try from 002d0cf0 to 002d0d03 has its CatchHandler @ 002d0f58 */
  auVar22 = FUN_002d1014((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_a8,auVar22,param_2,param_3,param_4,param_5,param_6,param_7,
                         param_8,(byte *)param_10,"/BACK",puVar14,ppbVar16,puVar18,param_14,param_15
                         ,param_16);
  *(long *)(CONCAT26(uStack_78._6_2_,(undefined6)uStack_78) + 0x60) = param_9;
                    /* try { // try from 002d0d10 to 002d0d2b has its CatchHandler @ 002d0f90 */
  auVar22 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=(auVar22,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(CONCAT26(uStack_78._6_2_,(undefined6)uStack_78) + 0x30),
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_a8);
  auVar22 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                      (auVar22,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(CONCAT26(uStack_78._6_2_,(undefined6)uStack_78) + 0x48)," BACK");
  p_Var20 = local_88;
  pbVar8 = local_90;
  lVar11 = CONCAT26(uStack_78._6_2_,(undefined6)uStack_78);
  if (local_88 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_88 + 1));
    auVar22 = extraout_q0_08;
  }
  p_Var21 = *(__shared_weak_count **)(lVar11 + 0x28);
  *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
   (lVar11 + 0x20) = pbVar8;
  *(__shared_weak_count **)(lVar11 + 0x28) = p_Var20;
  if ((p_Var21 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(-1,(long *)(p_Var21 + 1)), auVar22 = extraout_q0_09, lVar11 == 0)) {
    (*p_Var21->vftablePtr->__cxa_pure_virtual)
              (p_Var21,extraout_x1_06,puVar14,ppbVar16,puVar18,param_14,param_15,param_16);
    auVar22 = std::__ndk1::__shared_weak_count::__release_weak(p_Var21);
  }
  pbVar8 = local_90;
  ppbVar7 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            CONCAT26(uStack_78._6_2_,(undefined6)uStack_78);
  local_b0 = (__shared_weak_count *)CONCAT26(uStack_6a,uStack_70);
  local_b8 = ppbVar7;
  if (local_b0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_b0 + 1));
    auVar22 = extraout_q0_10;
  }
  puVar2 = *(undefined8 **)(pbVar8 + 0x10);
  if (puVar2 < *(undefined8 **)(pbVar8 + 0x18)) {
    *puVar2 = ppbVar7;
    puVar2[1] = local_b0;
    *(undefined8 **)(pbVar8 + 0x10) = puVar2 + 2;
  }
  else {
                    /* try { // try from 002d0dbc to 002d0dc3 has its CatchHandler @ 002d0f10 */
    auVar22 = FUN_002d2bec(auVar22,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (long *)(pbVar8 + 8),&local_b8,puVar14,ppbVar16,puVar18,param_14,param_15
                           ,param_16);
    p_Var20 = local_b0;
    if ((local_b0 != (__shared_weak_count *)0x0) &&
       (lVar11 = FUN_005061a0(-1,(long *)(local_b0 + 1)), auVar22 = extraout_q0_11, lVar11 == 0)) {
      (*p_Var20->vftablePtr->__cxa_pure_virtual)
                (p_Var20,extraout_x1_07,puVar14,ppbVar16,puVar18,param_14,param_15,param_16);
      auVar22 = std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
    }
  }
  local_b8 = &local_a8;
                    /* try { // try from 002d0dfc to 002d0e17 has its CatchHandler @ 002d0f90 */
  puVar14 = &DAT_00233072;
  pppbVar17 = &local_b8;
  puVar19 = auStack_80;
  lVar11 = FUN_002d41dc(auVar22,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)(param_9 + 0x28),(byte *)&local_a8,&DAT_00233072,pppbVar17,puVar19,
                        param_14,param_15,param_16);
  p_Var20 = local_88;
  if (local_88 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_88 + 1));
  }
  p_Var21 = *(__shared_weak_count **)(lVar11 + 0x40);
  *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
   (lVar11 + 0x38) = local_90;
  *(__shared_weak_count **)(lVar11 + 0x40) = p_Var20;
  if ((p_Var21 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(-1,(long *)(p_Var21 + 1)), lVar11 == 0)) {
    (*p_Var21->vftablePtr->__cxa_pure_virtual)
              (p_Var21,extraout_x1_08,puVar14,pppbVar17,puVar19,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var21);
  }
  if (((ulong)local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  p_Var20 = (__shared_weak_count *)CONCAT26(uStack_6a,uStack_70);
  if ((p_Var20 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(-1,(long *)(p_Var20 + 1)), lVar11 == 0)) {
    (*p_Var20->vftablePtr->__cxa_pure_virtual)
              (p_Var20,extraout_x1_09,puVar14,pppbVar17,puVar19,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar11 == 0)) {
    (*local_88->vftablePtr->__cxa_pure_virtual)
              (local_88,extraout_x1_10,puVar14,pppbVar17,puVar19,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(local_88);
  }
  iVar9 = std::__ndk1::mutex::unlock((mutex *)(param_9 + 0xfc));
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar9);
}


