// bin_calibrationserver decompiled by Ghidra; functions in address order

// ==== 00107f04  FUN_00107f04  size=1

/* WARNING: Control flow encountered bad instruction data */

void FUN_00107f04(void)

{
  undefined1 in_z3 [32];
  undefined1 in_z4 [32];
  undefined1 in_z19 [32];
  undefined4 in_p0;
  undefined4 in_p2;
  undefined4 in_p3;
  undefined4 in_p5;
  undefined4 in_p12;
  
  SVE_fnmls(in_z19,in_p5,in_z3,in_z4);
  SVE_sel(in_p2,in_p12,in_p3,in_p0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 0010d46c  _start  size=8

void _start(void)

{
  _start_main(&stack0x00000000);
  return;
}


// ==== 0010d474  _start_main  size=72

void _start_main(undefined8 param_1)

{
  ulong *puVar1;
  size_t __n;
  void *__dest;
  ulong uVar2;
  undefined1 auVar3 [16];
  qword *local_30;
  qword *pqStack_28;
  qword *local_20;
  
  pqStack_28 = &__INIT_ARRAY__;
  local_30 = &__PREINIT_ARRAY__;
  local_20 = &__FINI_ARRAY__;
  auVar3 = __libc_init(param_1,0,PTR_main_00123740,&local_30);
  puVar1 = auVar3._0_8_;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  __n = strlen(auVar3._8_8_);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = (void *)((long)puVar1 + 1);
    *(char *)puVar1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0010d538;
  }
  else {
    uVar2 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = operator_new(uVar2);
    puVar1[1] = __n;
    puVar1[2] = (ulong)__dest;
    *puVar1 = uVar2 | 1;
  }
  memcpy(__dest,auVar3._8_8_,__n);
LAB_0010d538:
  *(undefined1 *)((long)__dest + __n) = 0;
  return;
}


// ==== 0010d4bc  std::string::string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  size_t __n;
  string *__dest;
  ulong uVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_0010d538;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar1);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar1 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_0010d538:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 0010d554  std::vector<OVR::OS::CalibrationGroupMetadata,std::allocator<OVR::OS::CalibrationGroupMetadata>>::~vector  size=4

/* std::vector<OVR::OS::CalibrationGroupMetadata, std::allocator<OVR::OS::CalibrationGroupMetadata>
   >::~vector() */

void __thiscall
std::vector<OVR::OS::CalibrationGroupMetadata,std::allocator<OVR::OS::CalibrationGroupMetadata>>::
~vector(vector<OVR::OS::CalibrationGroupMetadata,std::allocator<OVR::OS::CalibrationGroupMetadata>>
        *this)

{
  vector<OVR::OS::CalibrationGroupMetadata,std::allocator<OVR::OS::CalibrationGroupMetadata>>
  *pvVar1;
  vector<OVR::OS::CalibrationGroupMetadata,std::allocator<OVR::OS::CalibrationGroupMetadata>>
  *extraout_x0;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar4 = *(void **)this;
  if (pvVar4 == (void *)0x0) {
    return;
  }
  pvVar3 = *(void **)(this + 8);
  pvVar2 = pvVar4;
  if (pvVar3 != pvVar4) {
    pvVar1 = this;
    do {
      pvVar3 = (void *)((long)pvVar3 + -0x38);
      allocator_traits<std::allocator<OVR::OS::CalibrationGroupMetadata>>::
      __destroy<OVR::OS::CalibrationGroupMetadata>(pvVar1,this + 0x10,(long)pvVar3);
      pvVar1 = extraout_x0;
    } while (pvVar4 != pvVar3);
    pvVar2 = *(void **)this;
  }
  *(void **)(this + 8) = pvVar4;
  operator_delete(pvVar2);
  return;
}


// ==== 0010d558  std::unordered_map<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult,char_const*,std::hash<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult>,std::equal_to<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult>,std::allocator<std::pair<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult_const,char_const*>>>::~unordered_map  size=4

/* std::unordered_map<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult, char const*,
   std::hash<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult>,
   std::equal_to<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult>,
   std::allocator<std::pair<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult const, char
   const*> > >::~unordered_map() */

void __thiscall
std::
unordered_map<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult,char_const*,std::hash<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult>,std::equal_to<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult>,std::allocator<std::pair<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult_const,char_const*>>>
::~unordered_map(unordered_map<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult,char_const*,std::hash<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult>,std::equal_to<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult>,std::allocator<std::pair<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult_const,char_const*>>>
                 *this)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined8 *)*(void **)(this + 0x10);
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 0010d55c  main  size=648

undefined8
main(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
    undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  __compressed_pair_elem<OVR::OS::HighFrequencyOcal,1,false> *this;
  char cVar1;
  bool bVar2;
  long lVar3;
  ICalibrationService *pIVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined1 *puVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar8;
  long *plVar9;
  ICalibrationService *pIVar10;
  undefined8 extraout_d0;
  ServiceHost aSStack_98 [8];
  ICalibrationService *local_90;
  long alStack_88 [5];
  __compressed_pair_elem<OVR::OS::HighFrequencyOcal,1,false> *local_60;
  long *local_58;
  ICalibrationService *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  pIVar4 = (ICalibrationService *)operator_new(0x50);
  android::RefBase::RefBase((RefBase *)(pIVar4 + 0x40));
  oculus::internal::ICalibrationService::ICalibrationService(pIVar4,(long *)&PTR_PTR_001220d8);
  android::BBinder::BBinder((BBinder *)(pIVar4 + 8));
  *(undefined ***)(pIVar4 + 0x40) = &PTR__CalibrationBroker_00122090;
  *(undefined ***)(pIVar4 + 8) = &PTR_queryLocalInterface_00121fd0;
  *(undefined ***)pIVar4 = &PTR__CalibrationBroker_00121f60;
  puVar5 = (undefined8 *)operator_new(0x48);
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = &PTR____shared_ptr_emplace_00122790;
  OVR::OS::CalibrationProvider::CalibrationProvider
            ((CalibrationProvider *)(puVar5 + 3),extraout_x1,param_3,param_4,param_5,param_6,param_7
             ,param_8);
  pIVar10 = pIVar4 + 0x20;
  *(CalibrationProvider **)pIVar10 = (CalibrationProvider *)(puVar5 + 3);
  *(undefined8 *)(pIVar4 + 0x30) = 0;
  *(undefined8 *)(pIVar4 + 0x38) = 0;
  *(undefined8 **)(pIVar4 + 0x28) = puVar5;
  plVar6 = (long *)operator_new(0xa0);
  this = (__compressed_pair_elem<OVR::OS::HighFrequencyOcal,1,false> *)(plVar6 + 3);
  plVar6[1] = 0;
  plVar6[2] = 0;
  puVar5 = &DAT_001253d0;
  *plVar6 = (long)&PTR____shared_ptr_emplace_001227c8;
  std::__compressed_pair_elem<OVR::OS::HighFrequencyOcal,1,false>::
  __compressed_pair_elem<std::shared_ptr<OVR::OS::CalibrationProvider>&,std::vector<OVR::OS::CalibrationGroupMetadata,std::allocator<OVR::OS::CalibrationGroupMetadata>>const&,0ul,1ul>
            (this,extraout_x1_00,(long *)pIVar10,&DAT_001253d0,param_5,param_6,param_7,param_8);
  plVar9 = *(long **)(pIVar4 + 0x38);
  *(__compressed_pair_elem<OVR::OS::HighFrequencyOcal,1,false> **)(pIVar4 + 0x30) = this;
  *(long **)(pIVar4 + 0x38) = plVar6;
  local_60 = this;
  if (plVar9 != (long *)0x0) {
    plVar6 = plVar9 + 1;
    do {
      lVar8 = *plVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar2) {
        *plVar6 = lVar8 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar8 == 0) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      std::__shared_weak_count::__release_weak();
    }
    local_60 = *(__compressed_pair_elem<OVR::OS::HighFrequencyOcal,1,false> **)(pIVar4 + 0x30);
    plVar6 = *(long **)(pIVar4 + 0x38);
    local_58 = plVar6;
    if (plVar6 == (long *)0x0) goto LAB_0010d6a4;
  }
  plVar9 = plVar6 + 1;
  do {
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(plVar9,0x10);
    if (bVar2) {
      *plVar9 = *plVar9 + 1;
      cVar1 = ExclusiveMonitorsStatus();
    }
    local_58 = plVar6;
  } while (cVar1 != '\0');
LAB_0010d6a4:
  puVar7 = OVR::OS::Shutdown::ShutdownGuard::get();
  OVR::OS::installAutoSaveSignalHandler
            (extraout_d0,(long *)&local_60,puVar7,pIVar10,puVar5,param_5,param_6,param_7,param_8);
  if (local_58 != (long *)0x0) {
    plVar6 = local_58 + 1;
    do {
      lVar8 = *plVar6;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar2) {
        *plVar6 = lVar8 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar8 == 0) {
      (**(code **)(*local_58 + 0x10))(local_58);
      std::__shared_weak_count::__release_weak();
    }
  }
  local_90 = pIVar4;
  android::RefBase::incStrong(pIVar4 + *(long *)(*(long *)pIVar4 + -0x18));
  OVR::Sensors::suppressTransportCrashDumps(true);
  local_60 = (__compressed_pair_elem<OVR::OS::HighFrequencyOcal,1,false> *)0x1089c0;
  local_58 = (long *)0xe;
  local_50 = local_90 + 8;
  pIVar4 = (ICalibrationService *)0x0;
  if (local_90 != (ICalibrationService *)0x0) {
    android::RefBase::incStrong(local_50 + *(long *)(*(long *)local_50 + -0x18));
    pIVar4 = local_50;
  }
  local_50 = pIVar4;
  FUN_0010d7e4(alStack_88,&local_60,1);
  OVR::OS::ServiceHost::ServiceHost(aSStack_98,(long)alStack_88);
  FUN_0010f370(alStack_88);
  if (local_50 != (ICalibrationService *)0x0) {
    android::RefBase::decStrong(local_50 + *(long *)(*(long *)local_50 + -0x18));
  }
  OVR::OS::ServiceHost::startThreadPool(aSStack_98);
  if (local_90 != (ICalibrationService *)0x0) {
    android::RefBase::decStrong(local_90 + *(long *)(*(long *)local_90 + -0x18));
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d7e4  FUN_0010d7e4  size=96

void FUN_0010d7e4(long *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  if (param_3 != 0) {
    lVar1 = param_3 * 0x18;
    do {
      FUN_0010f9e4(param_1,param_2,param_2);
      lVar1 = lVar1 + -0x18;
      param_2 = param_2 + 3;
    } while (lVar1 != 0);
  }
  return;
}


// ==== 0010d844  OVR::OS::ServiceHost::ServiceHost  size=308

/* OVR::OS::ServiceHost::ServiceHost(std::unordered_map<std::basic_string_view<char,
   std::char_traits<char> >, android::sp<android::IBinder>, std::hash<std::basic_string_view<char,
   std::char_traits<char> > >, std::equal_to<std::basic_string_view<char, std::char_traits<char> >
   >, std::allocator<std::pair<std::basic_string_view<char, std::char_traits<char> > const,
   android::sp<android::IBinder> > > >) */

void __thiscall OVR::OS::ServiceHost::ServiceHost(ServiceHost *this,long param_1)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar4;
  undefined8 uVar5;
  String16 aSStack_68 [8];
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)this = 0;
  android::defaultServiceManager();
  for (plVar4 = *(long **)(param_1 + 0x10); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    __android_log_print(3,(byte *)"CalibrationService","Registering %.*s",
                        (ulong)*(uint *)(plVar4 + 3),plVar4[2],in_x5,in_x6,in_x7);
    plVar2 = local_60;
    android::String16::String16(aSStack_68,(char *)plVar4[2]);
    uVar3 = (**(code **)(*plVar2 + 0x30))(plVar2,aSStack_68,plVar4 + 4,0,8);
    uVar5 = android::String16::~String16(aSStack_68);
    if (uVar3 != 0) {
      in_x5 = plVar4[2];
      __android_log_assert
                (uVar5,(undefined8 *)"status != android::NO_ERROR",(byte *)"CalibrationService",
                 "Error %x registering %.*s",(ulong)uVar3,(ulong)*(uint *)(plVar4 + 3),in_x5,in_x6,
                 in_x7);
    }
  }
  if (local_60 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d978  OVR::OS::ServiceHost::startThreadPool  size=116

/* OVR::OS::ServiceHost::startThreadPool() */

void __thiscall OVR::OS::ServiceHost::startThreadPool(ServiceHost *this)

{
  long lVar1;
  bool bVar2;
  undefined1 auStack_40 [8];
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long *)this != -1) {
    local_38 = &local_30;
    local_30 = auStack_40;
    std::__call_once((ulong *)this,&local_38,
                     std::
                     __call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::_lambda()_1_&&>>
                    );
  }
  bVar2 = (bool)android::IPCThreadState::self();
  android::IPCThreadState::joinThreadPool(bVar2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d9ec  FUN_0010d9ec  size=76

void FUN_0010d9ec(undefined8 *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  
  puVar1 = (undefined8 *)param_1[2];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    operator_delete(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  operator_delete(pvVar2);
  return;
}


// ==== 0010da38  FUN_0010da38  size=88

void FUN_0010da38(long param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(param_1 + 8);
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5 + 1;
    do {
      lVar4 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 0010da90  OVR::OS::Shutdown::ShutdownGuard::get  size=120

/* OVR::OS::Shutdown::ShutdownGuard::get() */

undefined1 * OVR::OS::Shutdown::ShutdownGuard::get(void)

{
  int iVar1;
  
  if (((get()::singleton_ & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&get()::singleton_), iVar1 != 0)) {
    OVR::OS::Shutdown::ShutdownGuard::ShutdownGuard((ShutdownGuard *)get()::singleton_);
    __cxa_atexit(PTR__ShutdownGuard_00123748,get()::singleton_,&DAT_001253c8);
    __cxa_guard_release(&get()::singleton_);
  }
  return get()::singleton_;
}


// ==== 0010db08  oculus::internal::ICalibrationService::~ICalibrationService  size=4

/* virtual thunk to oculus::internal::ICalibrationService::~ICalibrationService() */

void __thiscall oculus::internal::ICalibrationService::~ICalibrationService(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10db0c);
  (*pcVar1)();
}


// ==== 0010db0c  FUN_0010db0c  size=8

long FUN_0010db0c(long param_1)

{
  return param_1 + 8;
}


// ==== 0010db14  android::BnInterface<oculus::internal::ICalibrationService>::getInterfaceDescriptor  size=4

/* android::BnInterface<oculus::internal::ICalibrationService>::getInterfaceDescriptor() const */

undefined **
android::BnInterface<oculus::internal::ICalibrationService>::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_00123750;
}


// ==== 0010db18  android::BnInterface<oculus::internal::ICalibrationService>::queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::ICalibrationService>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::ICalibrationService>::queryLocalInterface
               (long *param_1_00,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_3;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_00123750;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar4,uVar2,uVar5,uVar3);
  if (iVar1 == 0) {
    *param_1_00 = (long)param_2;
    if (param_2 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)param_2 + *(long *)(*param_2 + -0x18)));
      return;
    }
  }
  else {
    *param_1_00 = 0;
  }
  return;
}


// ==== 0010dbb4  android::BnInterface<oculus::internal::ICalibrationService>::queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::ICalibrationService>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::ICalibrationService>::queryLocalInterface
          (undefined8 *param_1_00,BnInterface<oculus::internal::ICalibrationService> *this,
          undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BnInterface<oculus::internal::ICalibrationService> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_3;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_00123750;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar5,uVar2,uVar6,uVar3);
  if (iVar1 != 0) {
    *param_1_00 = 0;
    return;
  }
  pBVar4 = this + -8;
  *param_1_00 = pBVar4;
  android::RefBase::incStrong(pBVar4 + *(long *)(*(long *)pBVar4 + -0x18));
  return;
}


// ==== 0010dc50  android::BnInterface<oculus::internal::ICalibrationService>::getInterfaceDescriptor  size=8

/* non-virtual thunk to
   android::BnInterface<oculus::internal::ICalibrationService>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<oculus::internal::ICalibrationService>::getInterfaceDescriptor(void)

{
  oculus::internal::ICalibrationService::getInterfaceDescriptor();
  return;
}


// ==== 0010dc58  OVR::OS::(anonymous_namespace)::CalibrationBroker::~CalibrationBroker  size=128

/* OVR::OS::(anonymous namespace)::CalibrationBroker::~CalibrationBroker() */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBroker::~CalibrationBroker(CalibrationBroker *this)

{
  *(undefined ***)(this + 0x40) = &PTR__CalibrationBroker_00122090;
  *(undefined ***)(this + 8) = &PTR_queryLocalInterface_00121fd0;
  *(undefined ***)this = &PTR__CalibrationBroker_00121f60;
  FUN_0010da38((long)(this + 0x30));
  FUN_0010da38((long)(this + 0x20));
  android::BBinder::~BBinder((BBinder *)(this + 8));
  oculus::internal::ICalibrationService::~ICalibrationService((ICalibrationService *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x40));
  return;
}


// ==== 0010dcd8  OVR::OS::(anonymous_namespace)::CalibrationBroker::~CalibrationBroker  size=136

/* OVR::OS::(anonymous namespace)::CalibrationBroker::~CalibrationBroker() */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBroker::~CalibrationBroker(CalibrationBroker *this)

{
  *(undefined ***)(this + 0x40) = &PTR__CalibrationBroker_00122090;
  *(undefined ***)(this + 8) = &PTR_queryLocalInterface_00121fd0;
  *(undefined ***)this = &PTR__CalibrationBroker_00121f60;
  FUN_0010da38((long)(this + 0x30));
  FUN_0010da38((long)(this + 0x20));
  android::BBinder::~BBinder((BBinder *)(this + 8));
  oculus::internal::ICalibrationService::~ICalibrationService((ICalibrationService *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x40));
  operator_delete(this);
  return;
}


// ==== 0010dd60  OVR::OS::(anonymous_namespace)::CalibrationBroker::loadCalibrationFile  size=324

/* OVR::OS::(anonymous namespace)::CalibrationBroker::loadCalibrationFile(android::String16 const&,
   std::vector<unsigned char, std::allocator<unsigned char> >*) */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBroker::loadCalibrationFile
          (CalibrationBroker *this,undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined1 *puVar3;
  void *pvVar4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  string local_80 [16];
  void *local_70;
  String8 local_68;
  undefined7 uStack_67;
  ulong local_60;
  undefined1 *local_58;
  char local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_0010eb6c(param_2,(void *)0x0,(void *)0x0);
  android::String8::String8(&local_68,(wchar16 *)*param_1);
  std::string::string<decltype(nullptr)>(local_80,(char *)CONCAT71(uStack_67,local_68));
  android::String8::~String8(&local_68);
  (**(code **)(**(long **)(this + 0x20) + 0x10))(&local_68,*(long **)(this + 0x20),local_80);
  if (local_50 == '\0') {
    android::binder::Status::fromServiceSpecificError(-2);
  }
  else {
    uVar1 = (ulong)((byte)local_68 >> 1);
    puVar3 = (undefined1 *)((ulong)&local_68 | 1);
    if (((byte)local_68 & 1) != 0) {
      uVar1 = local_60;
      puVar3 = local_58;
    }
    FUN_0010eb04(&local_a0,puVar3,puVar3 + uVar1);
    pvVar4 = (void *)*param_2;
    if (pvVar4 != (void *)0x0) {
      param_2[1] = pvVar4;
      operator_delete(pvVar4);
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
    }
    param_2[1] = uStack_98;
    *param_2 = local_a0;
    param_2[2] = local_90;
    android::binder::Status::ok();
  }
  if ((local_50 != '\0') && (((byte)local_68 & 1) != 0)) {
    operator_delete(local_58);
  }
  if (((byte)local_80[0] & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0010dea4  OVR::OS::(anonymous_namespace)::CalibrationBroker::getCalibrationFileFd  size=328

/* OVR::OS::(anonymous namespace)::CalibrationBroker::getCalibrationFileFd(android::String16 const&,
   android::os::ParcelFileDescriptor*) */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBroker::getCalibrationFileFd
          (CalibrationBroker *this,undefined8 *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  int local_78 [2];
  int local_70;
  undefined4 uStack_6c;
  string local_68 [16];
  void *local_58;
  undefined4 local_50 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_50[0] = 0xffffffff;
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(param_2 + 8),-1,local_50);
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)local_50,-1,0);
  android::String8::String8((String8 *)&local_70,(wchar16 *)*param_1);
  std::string::string<decltype(nullptr)>(local_68,(char *)CONCAT44(uStack_6c,local_70));
  android::String8::~String8((String8 *)&local_70);
  (**(code **)(**(long **)(this + 0x20) + 0x18))(&local_70,*(long **)(this + 0x20),local_68);
  if (local_70 < 0) {
    android::binder::Status::fromServiceSpecificError(-2);
  }
  else {
    local_78[0] = -1;
    android::base::DefaultCloser::Tag(local_70,&local_70,0);
    iVar2 = local_70;
    local_70 = -1;
    android::base::unique_fd_impl<android::base::DefaultCloser>::reset
              ((unique_fd_impl<android::base::DefaultCloser> *)local_78,iVar2,0);
    iVar2 = local_78[0];
    local_78[0] = -1;
    android::base::unique_fd_impl<android::base::DefaultCloser>::reset
              ((unique_fd_impl<android::base::DefaultCloser> *)(param_2 + 8),iVar2,local_78);
    android::base::unique_fd_impl<android::base::DefaultCloser>::reset
              ((unique_fd_impl<android::base::DefaultCloser> *)local_78,-1,0);
    android::binder::Status::ok();
  }
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)&local_70,-1,0);
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010dfec  OVR::OS::(anonymous_namespace)::CalibrationBroker::writeCalibrationData  size=328

/* OVR::OS::(anonymous namespace)::CalibrationBroker::writeCalibrationData(android::String16 const&,
   std::vector<unsigned char, std::allocator<unsigned char> > const&) */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBroker::writeCalibrationData
          (CalibrationBroker *this,undefined8 *param_1,long *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  void *pvVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 local_78;
  undefined8 uStack_70;
  char *local_68;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar4 = hasPermissionToAccessCalibration(1);
  if ((uVar4 & 1) == 0) {
    android::String8::String8((String8 *)local_60,"Permission denied");
    android::binder::Status::fromExceptionCode(-1,(String8 *)local_60);
    android::String8::~String8((String8 *)local_60);
  }
  else {
    android::String8::String8((String8 *)&local_68,(wchar16 *)*param_1);
    std::string::string<decltype(nullptr)>(local_60,local_68);
    android::String8::~String8((String8 *)&local_68);
    plVar5 = *(long **)(this + 0x20);
    gsl::span<unsigned_char_const,18446744073709551615ul>::
    storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>
              ((storage_type<gsl::details::extent_type<18446744073709551615ul>> *)&local_78,*param_2
               ,param_2[1] - *param_2,param_3,param_4,param_5,param_6,param_7);
    uVar3 = (**(code **)(*plVar5 + 0x20))(plVar5,local_60,local_78,uStack_70);
    if (uVar3 == 0) {
      android::binder::Status::ok();
    }
    else {
      pvVar1 = (void *)((ulong)local_60 | 1);
      if (((byte)local_60[0] & 1) != 0) {
        pvVar1 = local_50;
      }
      android::String8::format
                ("Unsupported calibration type: %s, ret=%d",&local_68,pvVar1,(ulong)uVar3);
      android::binder::Status::fromExceptionCode(-3,(String8 *)&local_68);
      android::String8::~String8((String8 *)&local_68);
    }
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e134  OVR::OS::(anonymous_namespace)::CalibrationBroker::getCalibrationClient  size=516

/* OVR::OS::(anonymous namespace)::CalibrationBroker::getCalibrationClient(int, int,
   android::sp<oculus::internal::ICalibrationClient>*) */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBroker::getCalibrationClient
          (CalibrationBroker *this,int param_1,uint param_2,undefined8 *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  ICalibrationService *this_00;
  ClientHandle *pCVar5;
  undefined8 extraout_d0;
  ICalibrationService *local_70;
  int local_64;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = hasPermissionToAccessCalibration(param_2);
  if ((uVar3 & 1) == 0) {
    android::String8::String8((String8 *)&local_60,"Permission denied");
    iVar2 = -1;
  }
  else {
    if (param_1 == 0) {
      local_60 = 0;
      uStack_58 = 0;
      pCVar5 = (ClientHandle *)&local_60;
      local_64 = HighFrequencyOcal::getCalibrationClient
                           (*(HighFrequencyOcal **)(this + 0x30),0,(ulong)param_2,pCVar5,param_4,
                            param_5,param_6,param_7);
      if (local_64 == 3) {
        __android_log_assert
                  (extraout_d0,
                   (undefined8 *)"result == GetCalibrationClientResult::ProducerAlreadyExists",
                   (byte *)"CalibrationService","Producer already exists!",pCVar5,param_4,param_5,
                   param_6,param_7);
        if (local_64 == 0) goto LAB_0010e274;
LAB_0010e210:
        plVar4 = FUN_0010f2bc((long *)&DAT_001253e8,&local_64);
        android::String8::format("Error obtaining a client: %s",&local_70,plVar4[3]);
        android::binder::Status::fromExceptionCode(-8,(String8 *)&local_70);
        android::String8::~String8((String8 *)&local_70);
      }
      else {
        if (local_64 != 0) goto LAB_0010e210;
LAB_0010e274:
        this_00 = (ICalibrationService *)operator_new(0x48);
        android::RefBase::RefBase((RefBase *)(this_00 + 0x38));
        oculus::internal::ICalibrationService::ICalibrationService
                  (this_00,(long *)&PTR_PTR_00122960);
        android::BBinder::BBinder((BBinder *)(this_00 + 8));
        *(undefined ***)(this_00 + 0x38) = &PTR__CalibrationBrokerClient_00122918;
        *(undefined ***)(this_00 + 8) = &PTR_queryLocalInterface_00122858;
        *(undefined ***)this_00 = &PTR__CalibrationBrokerClient_00122808;
        HighFrequencyOcal::ClientHandle::ClientHandle((ClientHandle *)(this_00 + 0x20),&local_60);
        local_70 = this_00;
        android::RefBase::incStrong(this_00 + *(long *)(*(long *)this_00 + -0x18));
        plVar4 = (long *)*param_3;
        if (plVar4 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
        }
        if (plVar4 != (long *)*param_3) {
          android::sp_report_race();
        }
        *param_3 = local_70;
        android::binder::Status::ok();
      }
      HighFrequencyOcal::ClientHandle::~ClientHandle((ClientHandle *)&local_60);
      goto LAB_0010e1c0;
    }
    android::String8::format("Unsupported sensor group provided",&local_60);
    iVar2 = -3;
  }
  android::binder::Status::fromExceptionCode(iVar2,(String8 *)&local_60);
  android::String8::~String8((String8 *)&local_60);
LAB_0010e1c0:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e338  OVR::OS::(anonymous_namespace)::CalibrationBroker::dump  size=48

/* OVR::OS::(anonymous namespace)::CalibrationBroker::dump(int, android::Vector<android::String16>
   const&) */

undefined8 OVR::OS::(anonymous_namespace)::CalibrationBroker::dump(long param_1,int param_2)

{
  HighFrequencyOcal::dump(*(HighFrequencyOcal **)(param_1 + 0x30),param_2);
  dumpPermissions(param_2);
  return 0;
}


// ==== 0010e368  OVR::OS::(anonymous_namespace)::CalibrationBroker::dump  size=48

/* non-virtual thunk to OVR::OS::(anonymous namespace)::CalibrationBroker::dump(int,
   android::Vector<android::String16> const&) */

undefined8 __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBroker::dump(CalibrationBroker *this,int param_1)

{
  HighFrequencyOcal::dump(*(HighFrequencyOcal **)(this + 0x28),param_1);
  dumpPermissions(param_1);
  return 0;
}


// ==== 0010e398  OVR::OS::(anonymous_namespace)::CalibrationBroker::~CalibrationBroker  size=128

/* non-virtual thunk to OVR::OS::(anonymous namespace)::CalibrationBroker::~CalibrationBroker() */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBroker::~CalibrationBroker(CalibrationBroker *this)

{
  *(undefined ***)(this + 0x38) = &PTR__CalibrationBroker_00122090;
  *(undefined ***)this = &PTR_queryLocalInterface_00121fd0;
  *(undefined ***)(this + -8) = &PTR__CalibrationBroker_00121f60;
  FUN_0010da38((long)(this + 0x28));
  FUN_0010da38((long)(this + 0x18));
  android::BBinder::~BBinder((BBinder *)this);
  oculus::internal::ICalibrationService::~ICalibrationService((ICalibrationService *)(this + -8));
  android::RefBase::~RefBase((RefBase *)(this + 0x38));
  return;
}


// ==== 0010e418  OVR::OS::(anonymous_namespace)::CalibrationBroker::~CalibrationBroker  size=136

/* non-virtual thunk to OVR::OS::(anonymous namespace)::CalibrationBroker::~CalibrationBroker() */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBroker::~CalibrationBroker(CalibrationBroker *this)

{
  ICalibrationService *this_00;
  
  *(undefined ***)(this + 0x38) = &PTR__CalibrationBroker_00122090;
  this_00 = (ICalibrationService *)(this + -8);
  *(undefined ***)this = &PTR_queryLocalInterface_00121fd0;
  *(undefined ***)this_00 = &PTR__CalibrationBroker_00121f60;
  FUN_0010da38((long)(this + 0x28));
  FUN_0010da38((long)(this + 0x18));
  android::BBinder::~BBinder((BBinder *)this);
  oculus::internal::ICalibrationService::~ICalibrationService(this_00);
  android::RefBase::~RefBase((RefBase *)(this + 0x38));
  operator_delete(this_00);
  return;
}


// ==== 0010e4a0  OVR::OS::(anonymous_namespace)::CalibrationBroker::~CalibrationBroker  size=140

/* virtual thunk to OVR::OS::(anonymous namespace)::CalibrationBroker::~CalibrationBroker() */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBroker::~CalibrationBroker(CalibrationBroker *this)

{
  ICalibrationService *this_00;
  
  this_00 = (ICalibrationService *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)(this_00 + 0x40) = &PTR__CalibrationBroker_00122090;
  *(undefined ***)(this_00 + 8) = &PTR_queryLocalInterface_00121fd0;
  *(undefined ***)this_00 = &PTR__CalibrationBroker_00121f60;
  FUN_0010da38((long)(this_00 + 0x30));
  FUN_0010da38((long)(this_00 + 0x20));
  android::BBinder::~BBinder((BBinder *)(this_00 + 8));
  oculus::internal::ICalibrationService::~ICalibrationService(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 0x40));
  return;
}


// ==== 0010e52c  OVR::OS::(anonymous_namespace)::CalibrationBroker::~CalibrationBroker  size=148

/* virtual thunk to OVR::OS::(anonymous namespace)::CalibrationBroker::~CalibrationBroker() */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBroker::~CalibrationBroker(CalibrationBroker *this)

{
  ICalibrationService *this_00;
  
  this_00 = (ICalibrationService *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)(this_00 + 0x40) = &PTR__CalibrationBroker_00122090;
  *(undefined ***)(this_00 + 8) = &PTR_queryLocalInterface_00121fd0;
  *(undefined ***)this_00 = &PTR__CalibrationBroker_00121f60;
  FUN_0010da38((long)(this_00 + 0x30));
  FUN_0010da38((long)(this_00 + 0x20));
  android::BBinder::~BBinder((BBinder *)(this_00 + 8));
  oculus::internal::ICalibrationService::~ICalibrationService(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 0x40));
  operator_delete(this_00);
  return;
}


// ==== 0010e5c0  std::__shared_ptr_emplace<OVR::OS::CalibrationProvider,std::allocator<OVR::OS::CalibrationProvider>>::~__shared_ptr_emplace  size=180

/* std::__shared_ptr_emplace<OVR::OS::CalibrationProvider,
   std::allocator<OVR::OS::CalibrationProvider> >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::CalibrationProvider,std::allocator<OVR::OS::CalibrationProvider>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::CalibrationProvider,std::allocator<OVR::OS::CalibrationProvider>>
           *this)

{
  undefined *puVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x40);
  *(undefined ***)this = &PTR____shared_ptr_emplace_00122790;
  puVar1 = PTR_vtable_00123758;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined **)(this + 0x18) = puVar1 + 0x10;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = *(long **)(this + 0x38);
  *(undefined8 *)(this + 0x38) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = *(long **)(this + 0x30);
  *(undefined8 *)(this + 0x30) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x28);
  *(undefined8 *)(this + 0x28) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x20) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 0010e674  std::__shared_ptr_emplace<OVR::OS::CalibrationProvider,std::allocator<OVR::OS::CalibrationProvider>>::~__shared_ptr_emplace  size=188

/* std::__shared_ptr_emplace<OVR::OS::CalibrationProvider,
   std::allocator<OVR::OS::CalibrationProvider> >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::CalibrationProvider,std::allocator<OVR::OS::CalibrationProvider>>
::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::CalibrationProvider,std::allocator<OVR::OS::CalibrationProvider>>
           *this)

{
  undefined *puVar1;
  long *plVar2;
  
  plVar2 = *(long **)(this + 0x40);
  *(undefined ***)this = &PTR____shared_ptr_emplace_00122790;
  puVar1 = PTR_vtable_00123758;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined **)(this + 0x18) = puVar1 + 0x10;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = *(long **)(this + 0x38);
  *(undefined8 *)(this + 0x38) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = *(long **)(this + 0x30);
  *(undefined8 *)(this + 0x30) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x28);
  *(undefined8 *)(this + 0x28) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x20) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0010e730  FUN_0010e730  size=12

void FUN_0010e730(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0010e738. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined8 **)(param_1 + 0x18))();
  return;
}


// ==== 0010e740  std::__shared_ptr_emplace<OVR::OS::HighFrequencyOcal,std::allocator<OVR::OS::HighFrequencyOcal>>::~__shared_ptr_emplace  size=92

/* std::__shared_ptr_emplace<OVR::OS::HighFrequencyOcal, std::allocator<OVR::OS::HighFrequencyOcal>
   >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::HighFrequencyOcal,std::allocator<OVR::OS::HighFrequencyOcal>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::HighFrequencyOcal,std::allocator<OVR::OS::HighFrequencyOcal>>
           *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_001227c8;
  std::mutex::~mutex((mutex *)(this + 0x78));
  FUN_0010e9c0((undefined8 *)(this + 0x50));
  FUN_0010ea38((undefined8 *)(this + 0x28));
  FUN_0010da38((long)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 0010e79c  std::__shared_ptr_emplace<OVR::OS::HighFrequencyOcal,std::allocator<OVR::OS::HighFrequencyOcal>>::~__shared_ptr_emplace  size=100

/* std::__shared_ptr_emplace<OVR::OS::HighFrequencyOcal, std::allocator<OVR::OS::HighFrequencyOcal>
   >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::HighFrequencyOcal,std::allocator<OVR::OS::HighFrequencyOcal>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::HighFrequencyOcal,std::allocator<OVR::OS::HighFrequencyOcal>>
           *this)

{
  *(undefined ***)this = &PTR____shared_ptr_emplace_001227c8;
  std::mutex::~mutex((mutex *)(this + 0x78));
  FUN_0010e9c0((undefined8 *)(this + 0x50));
  FUN_0010ea38((undefined8 *)(this + 0x28));
  FUN_0010da38((long)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 0010e800  FUN_0010e800  size=72

void FUN_0010e800(long param_1)

{
  std::mutex::~mutex((mutex *)(param_1 + 0x78));
  FUN_0010e9c0((undefined8 *)(param_1 + 0x50));
  FUN_0010ea38((undefined8 *)(param_1 + 0x28));
  FUN_0010da38(param_1 + 0x18);
  return;
}


// ==== 0010e848  std::__compressed_pair_elem<OVR::OS::HighFrequencyOcal,1,false>::__compressed_pair_elem<std::shared_ptr<OVR::OS::CalibrationProvider>&,std::vector<OVR::OS::CalibrationGroupMetadata,std::allocator<OVR::OS::CalibrationGroupMetadata>>const&,0ul,1ul>  size=220

/* std::__compressed_pair_elem<OVR::OS::HighFrequencyOcal, 1,
   false>::__compressed_pair_elem<std::shared_ptr<OVR::OS::CalibrationProvider>&,
   std::vector<OVR::OS::CalibrationGroupMetadata, std::allocator<OVR::OS::CalibrationGroupMetadata>
   > const&, 0ul, 1ul>(std::piecewise_construct_t,
   std::tuple<std::shared_ptr<OVR::OS::CalibrationProvider>&,
   std::vector<OVR::OS::CalibrationGroupMetadata, std::allocator<OVR::OS::CalibrationGroupMetadata>
   > const&>, std::__tuple_indices<0ul, 1ul>) */

void __thiscall
std::__compressed_pair_elem<OVR::OS::HighFrequencyOcal,1,false>::
__compressed_pair_elem<std::shared_ptr<OVR::OS::CalibrationProvider>&,std::vector<OVR::OS::CalibrationGroupMetadata,std::allocator<OVR::OS::CalibrationGroupMetadata>>const&,0ul,1ul>
          (__compressed_pair_elem<OVR::OS::HighFrequencyOcal,1,false> *this,undefined8 param_1,
          long *param_2,long *param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  long local_48;
  long lStack_40;
  long local_38;
  long *local_30;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  local_38 = *param_2;
  local_30 = (long *)param_2[1];
  if (local_30 != (long *)0x0) {
    plVar1 = local_30 + 1;
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  gsl::span<unsigned_char_const,18446744073709551615ul>::
  storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>
            ((storage_type<gsl::details::extent_type<18446744073709551615ul>> *)&local_48,*param_3,
             (param_3[1] - *param_3 >> 3) * 0x6db6db6db6db6db7,param_3,param_4,param_5,param_6,
             param_7);
  OVR::OS::HighFrequencyOcal::HighFrequencyOcal
            ((HighFrequencyOcal *)this,&local_38,local_48,lStack_40,param_4,param_5,param_6,param_7)
  ;
  if (local_30 != (long *)0x0) {
    plVar1 = local_30 + 1;
    do {
      lVar5 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar5 == 0) {
      (**(code **)(*local_30 + 0x10))(local_30);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e924  gsl::span<unsigned_char_const,18446744073709551615ul>::storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>  size=156

/* gsl::span<unsigned char const,
   18446744073709551615ul>::storage_type<gsl::details::extent_type<18446744073709551615ul>
   >::storage_type<unsigned long>(unsigned char const*, unsigned long) */

void __thiscall
gsl::span<unsigned_char_const,18446744073709551615ul>::
storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>
          (storage_type<gsl::details::extent_type<18446744073709551615ul>> *this,long param_1,
          long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  FILE *__stream;
  char *pcVar1;
  char *pcVar2;
  
  *(long *)this = param_2;
  if (param_2 == -1) {
    __stream = *(FILE **)PTR_stderr_00123760;
    pcVar2 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 372 `size != dynamic_extent`"
    ;
  }
  else {
    *(long *)(this + 8) = param_1;
    if ((param_1 != 0) || (param_2 == 0)) {
      return;
    }
    __stream = *(FILE **)PTR_stderr_00123760;
    pcVar2 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 663 `data || ExtentType::size() == 0`"
    ;
  }
  pcVar1 = pcVar2;
  fprintf(__stream,"%s: %s\n","CalibrationService");
  ___android_log_write(7,(byte *)"CalibrationService",pcVar2,pcVar1,param_4,param_5,param_6,param_7)
  ;
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 0010e9c0  FUN_0010e9c0  size=60

void FUN_0010e9c0(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0010e9fc(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0010e9fc  FUN_0010e9fc  size=60

void FUN_0010e9fc(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      FUN_0010da38((long)(param_2 + 3));
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 0010ea38  FUN_0010ea38  size=60

void FUN_0010ea38(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0010ea74((long)param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0010ea74  FUN_0010ea74  size=76

void FUN_0010ea74(long param_1,undefined8 *param_2)

{
  long lVar1;
  long extraout_x0;
  undefined8 *puVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    lVar1 = param_1 + 0x10;
    do {
      puVar2 = (undefined8 *)*param_2;
      std::
      allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::CalibrationGroupMetadata>,void*>>>
      ::__destroy<std::pair<int_const,OVR::OS::CalibrationGroupMetadata>>
                (param_1,lVar1,(long)(param_2 + 2));
      operator_delete(param_2);
      param_1 = extraout_x0;
      param_2 = puVar2;
    } while (puVar2 != (undefined8 *)0x0);
  }
  return;
}


// ==== 0010eac0  std::allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::CalibrationGroupMetadata>,void*>>>::__destroy<std::pair<int_const,OVR::OS::CalibrationGroupMetadata>>  size=68

/* void std::allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<int,
   OVR::OS::CalibrationGroupMetadata>, void*> > >::__destroy<std::pair<int const,
   OVR::OS::CalibrationGroupMetadata> >(std::integral_constant<bool, false>,
   std::allocator<std::__hash_node<std::__hash_value_type<int, OVR::OS::CalibrationGroupMetadata>,
   void*> >&, std::pair<int const, OVR::OS::CalibrationGroupMetadata>*) */

void std::
     allocator_traits<std::allocator<std::__hash_node<std::__hash_value_type<int,OVR::OS::CalibrationGroupMetadata>,void*>>>
     ::__destroy<std::pair<int_const,OVR::OS::CalibrationGroupMetadata>>
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  if ((*(byte *)(param_3 + 0x28) & 1) != 0) {
    operator_delete(*(void **)(param_3 + 0x38));
  }
  if ((*(byte *)(param_3 + 0x10) & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x20));
  return;
}


// ==== 0010eb04  FUN_0010eb04  size=104

void FUN_0010eb04(undefined8 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (((long)param_3 - (long)param_2 != 0) &&
     (std::vector<unsigned_char,std::allocator<unsigned_char>>::__vallocate
                (param_1,(long)param_3 - (long)param_2,param_3), param_2 != param_3)) {
    puVar1 = (undefined1 *)param_1[1];
    do {
      puVar2 = param_2 + 1;
      *puVar1 = *param_2;
      puVar1 = (undefined1 *)(param_1[1] + 1);
      param_1[1] = puVar1;
      param_2 = puVar2;
    } while (param_3 != puVar2);
  }
  return;
}


// ==== 0010eb6c  FUN_0010eb6c  size=276

void FUN_0010eb6c(undefined8 *param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  size_t __n;
  undefined8 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  ulong uVar6;
  void *__src;
  ulong uVar7;
  long lVar8;
  size_t __n_00;
  void *pvVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  
  uVar7 = param_1[2];
  pvVar9 = (void *)*param_1;
  __n_00 = (long)param_3 - (long)param_2;
  if (uVar7 - (long)pvVar9 < __n_00) {
    if (pvVar9 != (void *)0x0) {
      param_1[1] = pvVar9;
      operator_delete(pvVar9);
      uVar7 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if ((long)__n_00 < 0) {
      auVar10 = std::__vector_base_common<true>::__throw_length_error();
      uVar7 = auVar10._8_8_;
      puVar2 = auVar10._0_8_;
      if (-1 < (long)uVar7) {
        pvVar9 = operator_new(uVar7);
        *puVar2 = pvVar9;
        puVar2[1] = pvVar9;
        puVar2[2] = (long)pvVar9 + uVar7;
        return;
      }
      auVar11 = std::__vector_base_common<true>::__throw_length_error();
      iVar5 = auVar11._8_4_;
      piVar3 = auVar11._0_8_;
      puVar4 = (undefined4 *)__errno();
      uVar1 = *puVar4;
      if (*piVar3 != -1) {
        android::base::DefaultCloser::Close(*piVar3);
      }
      *piVar3 = iVar5;
      if (iVar5 != -1) {
        android::base::DefaultCloser::Tag(iVar5,param_3,piVar3);
      }
      *puVar4 = uVar1;
      return;
    }
    if (uVar7 < 0x3fffffffffffffff) {
      uVar6 = __n_00;
      if (__n_00 <= uVar7 << 1) {
        uVar6 = uVar7 << 1;
      }
    }
    else {
      uVar6 = 0x7fffffffffffffff;
    }
    std::vector<unsigned_char,std::allocator<unsigned_char>>::__vallocate(param_1,uVar6,param_3);
    pvVar9 = (void *)param_1[1];
    __src = param_2;
  }
  else {
    uVar7 = param_1[1] - (long)pvVar9;
    __src = (void *)((long)param_2 + uVar7);
    if (__n_00 <= uVar7) {
      __src = param_3;
    }
    __n = (long)__src - (long)param_2;
    if (__n != 0) {
      memmove(pvVar9,param_2,__n);
    }
    if (__n_00 <= uVar7) {
      lVar8 = (long)pvVar9 + __n;
      goto LAB_0010ec5c;
    }
    __n_00 = (long)param_3 - (long)__src;
    if ((long)__n_00 < 1) {
      return;
    }
    pvVar9 = (void *)param_1[1];
  }
  memcpy(pvVar9,__src,__n_00);
  lVar8 = param_1[1] + __n_00;
LAB_0010ec5c:
  param_1[1] = lVar8;
  return;
}


// ==== 0010ec80  std::vector<unsigned_char,std::allocator<unsigned_char>>::__vallocate  size=64

/* std::vector<unsigned char, std::allocator<unsigned char> >::__vallocate(unsigned long) */

void std::vector<unsigned_char,std::allocator<unsigned_char>>::__vallocate
               (undefined8 *param_1,ulong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auVar6 [12];
  
  if (-1 < (long)param_2) {
    pvVar2 = operator_new(param_2);
    *param_1 = pvVar2;
    param_1[1] = pvVar2;
    param_1[2] = (long)pvVar2 + param_2;
    return;
  }
  auVar6 = std::__vector_base_common<true>::__throw_length_error();
  iVar5 = auVar6._8_4_;
  piVar3 = auVar6._0_8_;
  puVar4 = (undefined4 *)__errno();
  uVar1 = *puVar4;
  if (*piVar3 != -1) {
    android::base::DefaultCloser::Close(*piVar3);
  }
  *piVar3 = iVar5;
  if (iVar5 != -1) {
    android::base::DefaultCloser::Tag(iVar5,param_3,piVar3);
  }
  *puVar4 = uVar1;
  return;
}


// ==== 0010ecc0  android::base::unique_fd_impl<android::base::DefaultCloser>::reset  size=120

/* android::base::unique_fd_impl<android::base::DefaultCloser>::reset(int, void*) */

void __thiscall
android::base::unique_fd_impl<android::base::DefaultCloser>::reset
          (unique_fd_impl<android::base::DefaultCloser> *this,int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)__errno();
  uVar1 = *puVar2;
  if (*(int *)this != -1) {
    DefaultCloser::Close(*(int *)this);
  }
  *(int *)this = param_1;
  if (param_1 != -1) {
    DefaultCloser::Tag(param_1,param_2,this);
  }
  *puVar2 = uVar1;
  return;
}


// ==== 0010ed38  android::base::DefaultCloser::Close  size=76

/* android::base::DefaultCloser::Close(int, void*) */

ulong android::base::DefaultCloser::Close(int param_1)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (PTR_android_fdsan_close_with_tag_00123768 != (undefined *)0x0) {
    uVar2 = android_fdsan_create_owner_tag(3);
    uVar3 = android_fdsan_close_with_tag(param_1,uVar2);
    return uVar3;
  }
  uVar1 = close(param_1);
  return (ulong)uVar1;
}


// ==== 0010ed84  android::base::DefaultCloser::Tag  size=92

/* android::base::DefaultCloser::Tag(int, void*, void*) */

void android::base::DefaultCloser::Tag(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (PTR_android_fdsan_exchange_owner_tag_00123770 != (undefined *)0x0) {
    uVar1 = android_fdsan_create_owner_tag(3);
    uVar2 = android_fdsan_create_owner_tag(3,param_3);
    android_fdsan_exchange_owner_tag(param_1,uVar1,uVar2);
  }
  return;
}


// ==== 0010ede0  android::BnInterface<oculus::internal::ICalibrationClient>::getInterfaceDescriptor  size=4

/* android::BnInterface<oculus::internal::ICalibrationClient>::getInterfaceDescriptor() const */

undefined **
android::BnInterface<oculus::internal::ICalibrationClient>::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_00123778;
}


// ==== 0010ede4  android::BnInterface<oculus::internal::ICalibrationClient>::queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::ICalibrationClient>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::ICalibrationClient>::queryLocalInterface
               (long *param_1_00,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_3;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_00123778;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar4,uVar2,uVar5,uVar3);
  if (iVar1 == 0) {
    *param_1_00 = (long)param_2;
    if (param_2 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)param_2 + *(long *)(*param_2 + -0x18)));
      return;
    }
  }
  else {
    *param_1_00 = 0;
  }
  return;
}


// ==== 0010ee80  android::BnInterface<oculus::internal::ICalibrationClient>::queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::ICalibrationClient>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::ICalibrationClient>::queryLocalInterface
          (undefined8 *param_1_00,BnInterface<oculus::internal::ICalibrationClient> *this,
          undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BnInterface<oculus::internal::ICalibrationClient> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_3;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_00123778;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar5,uVar2,uVar6,uVar3);
  if (iVar1 != 0) {
    *param_1_00 = 0;
    return;
  }
  pBVar4 = this + -8;
  *param_1_00 = pBVar4;
  android::RefBase::incStrong(pBVar4 + *(long *)(*(long *)pBVar4 + -0x18));
  return;
}


// ==== 0010ef1c  android::BnInterface<oculus::internal::ICalibrationClient>::getInterfaceDescriptor  size=8

/* non-virtual thunk to
   android::BnInterface<oculus::internal::ICalibrationClient>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<oculus::internal::ICalibrationClient>::getInterfaceDescriptor(void)

{
  oculus::internal::ICalibrationClient::getInterfaceDescriptor();
  return;
}


// ==== 0010ef24  OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::~CalibrationBrokerClient  size=120

/* OVR::OS::(anonymous namespace)::CalibrationBrokerClient::~CalibrationBrokerClient() */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::~CalibrationBrokerClient
          (CalibrationBrokerClient *this)

{
  *(undefined ***)(this + 0x38) = &PTR__CalibrationBrokerClient_00122918;
  *(undefined ***)(this + 8) = &PTR_queryLocalInterface_00122858;
  *(undefined ***)this = &PTR__CalibrationBrokerClient_00122808;
  HighFrequencyOcal::ClientHandle::~ClientHandle((ClientHandle *)(this + 0x20));
  android::BBinder::~BBinder((BBinder *)(this + 8));
  oculus::internal::ICalibrationService::~ICalibrationService((ICalibrationService *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x38));
  return;
}


// ==== 0010ef9c  OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::~CalibrationBrokerClient  size=128

/* OVR::OS::(anonymous namespace)::CalibrationBrokerClient::~CalibrationBrokerClient() */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::~CalibrationBrokerClient
          (CalibrationBrokerClient *this)

{
  *(undefined ***)(this + 0x38) = &PTR__CalibrationBrokerClient_00122918;
  *(undefined ***)(this + 8) = &PTR_queryLocalInterface_00122858;
  *(undefined ***)this = &PTR__CalibrationBrokerClient_00122808;
  HighFrequencyOcal::ClientHandle::~ClientHandle((ClientHandle *)(this + 0x20));
  android::BBinder::~BBinder((BBinder *)(this + 8));
  oculus::internal::ICalibrationService::~ICalibrationService((ICalibrationService *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x38));
  operator_delete(this);
  return;
}


// ==== 0010f01c  OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::getFileDescriptor  size=160

/* OVR::OS::(anonymous
   namespace)::CalibrationBrokerClient::getFileDescriptor(android::os::ParcelFileDescriptor*) */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::getFileDescriptor
          (undefined8 param_1_00,CalibrationBrokerClient *this,long param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  long lVar1;
  int iVar2;
  int local_40 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = HighFrequencyOcal::ClientHandle::getFileDescriptor
                    (param_1_00,(ClientHandle *)(this + 0x20),param_3,param_4,param_5,param_6,
                     param_7,param_8,param_9);
  iVar2 = dup(iVar2);
  local_40[0] = -1;
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)local_40,iVar2,0);
  iVar2 = local_40[0];
  local_40[0] = -1;
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(param_3 + 8),iVar2,local_40);
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)local_40,-1,0);
  android::binder::Status::ok();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f0bc  OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::~CalibrationBrokerClient  size=120

/* non-virtual thunk to OVR::OS::(anonymous
   namespace)::CalibrationBrokerClient::~CalibrationBrokerClient() */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::~CalibrationBrokerClient
          (CalibrationBrokerClient *this)

{
  *(undefined ***)(this + 0x30) = &PTR__CalibrationBrokerClient_00122918;
  *(undefined ***)this = &PTR_queryLocalInterface_00122858;
  *(undefined ***)(this + -8) = &PTR__CalibrationBrokerClient_00122808;
  HighFrequencyOcal::ClientHandle::~ClientHandle((ClientHandle *)(this + 0x18));
  android::BBinder::~BBinder((BBinder *)this);
  oculus::internal::ICalibrationService::~ICalibrationService((ICalibrationService *)(this + -8));
  android::RefBase::~RefBase((RefBase *)(this + 0x30));
  return;
}


// ==== 0010f134  OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::~CalibrationBrokerClient  size=128

/* non-virtual thunk to OVR::OS::(anonymous
   namespace)::CalibrationBrokerClient::~CalibrationBrokerClient() */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::~CalibrationBrokerClient
          (CalibrationBrokerClient *this)

{
  ICalibrationService *this_00;
  
  *(undefined ***)(this + 0x30) = &PTR__CalibrationBrokerClient_00122918;
  this_00 = (ICalibrationService *)(this + -8);
  *(undefined ***)this = &PTR_queryLocalInterface_00122858;
  *(undefined ***)this_00 = &PTR__CalibrationBrokerClient_00122808;
  HighFrequencyOcal::ClientHandle::~ClientHandle((ClientHandle *)(this + 0x18));
  android::BBinder::~BBinder((BBinder *)this);
  oculus::internal::ICalibrationService::~ICalibrationService(this_00);
  android::RefBase::~RefBase((RefBase *)(this + 0x30));
  operator_delete(this_00);
  return;
}


// ==== 0010f1b4  OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::~CalibrationBrokerClient  size=128

/* virtual thunk to OVR::OS::(anonymous
   namespace)::CalibrationBrokerClient::~CalibrationBrokerClient() */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::~CalibrationBrokerClient
          (CalibrationBrokerClient *this)

{
  ICalibrationService *this_00;
  
  this_00 = (ICalibrationService *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)(this_00 + 0x38) = &PTR__CalibrationBrokerClient_00122918;
  *(undefined ***)(this_00 + 8) = &PTR_queryLocalInterface_00122858;
  *(undefined ***)this_00 = &PTR__CalibrationBrokerClient_00122808;
  HighFrequencyOcal::ClientHandle::~ClientHandle((ClientHandle *)(this_00 + 0x20));
  android::BBinder::~BBinder((BBinder *)(this_00 + 8));
  oculus::internal::ICalibrationService::~ICalibrationService(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 0x38));
  return;
}


// ==== 0010f234  OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::~CalibrationBrokerClient  size=136

/* virtual thunk to OVR::OS::(anonymous
   namespace)::CalibrationBrokerClient::~CalibrationBrokerClient() */

void __thiscall
OVR::OS::(anonymous_namespace)::CalibrationBrokerClient::~CalibrationBrokerClient
          (CalibrationBrokerClient *this)

{
  ICalibrationService *this_00;
  
  this_00 = (ICalibrationService *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)(this_00 + 0x38) = &PTR__CalibrationBrokerClient_00122918;
  *(undefined ***)(this_00 + 8) = &PTR_queryLocalInterface_00122858;
  *(undefined ***)this_00 = &PTR__CalibrationBrokerClient_00122808;
  HighFrequencyOcal::ClientHandle::~ClientHandle((ClientHandle *)(this_00 + 0x20));
  android::BBinder::~BBinder((BBinder *)(this_00 + 8));
  oculus::internal::ICalibrationService::~ICalibrationService(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 0x38));
  operator_delete(this_00);
  return;
}


// ==== 0010f2bc  FUN_0010f2bc  size=180

long * FUN_0010f2bc(long *param_1,int *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  undefined2 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  uVar2 = param_1[1];
  if (uVar2 != 0) {
    uVar3 = (ulong)*param_2;
    uVar8 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar2 >> 
                                                  8)),POPCOUNT((char)uVar2))))))));
    uVar7 = NEON_uaddlv(uVar8,1);
    uVar9 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar7);
    if ((uVar9 & 0xffffffff) < 2) {
      uVar4 = uVar2 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar2 <= uVar3) {
        uVar4 = 0;
        if (uVar2 != 0) {
          uVar4 = uVar3 / uVar2;
        }
        uVar4 = uVar3 - uVar4 * uVar2;
      }
    }
    plVar5 = *(long **)(*param_1 + uVar4 * 8);
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 != (long *)0x0) {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar3) {
            if ((int)plVar5[2] == *param_2) {
              return plVar5;
            }
          }
          else {
            if ((uVar9 & 0xffffffff) < 2) {
              uVar6 = uVar6 & uVar2 - 1;
            }
            else if (uVar2 <= uVar6) {
              uVar1 = 0;
              if (uVar2 != 0) {
                uVar1 = uVar6 / uVar2;
              }
              uVar6 = uVar6 - uVar1 * uVar2;
            }
            if (uVar6 != uVar4) {
              return (long *)0x0;
            }
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      return plVar5;
    }
  }
  return (long *)0x0;
}


// ==== 0010f370  FUN_0010f370  size=60

void FUN_0010f370(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0010f3ac(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0010f3ac  FUN_0010f3ac  size=80

void FUN_0010f3ac(undefined8 param_1,undefined8 *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar2 = (undefined8 *)*param_2;
      plVar1 = (long *)param_2[4];
      if (plVar1 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
      }
      operator_delete(param_2);
      param_2 = puVar2;
    } while (puVar2 != (undefined8 *)0x0);
  }
  return;
}


// ==== 0010f3fc  std::__call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::{lambda()#1}&&>>  size=108

/* void std::__call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::{lambda()#1}&&>
   >(void*) */

void std::__call_once_proxy<std::tuple<OVR::OS::ServiceHost::startThreadPool()::_lambda()_1_&&>>
               (void)

{
  long lVar1;
  long lVar2;
  undefined8 local_30;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  android::ProcessState::self();
  android::ProcessState::startThreadPool();
  if (local_30 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_30 + *(long *)(*local_30 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f468  FUN_0010f468  size=124

void FUN_0010f468(long param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_2 != param_3) {
    puVar1 = *(undefined4 **)(param_1 + 8);
    do {
      *puVar1 = *param_2;
      std::string::string((string *)(puVar1 + 2),(string *)(param_2 + 2));
      std::string::string((string *)(puVar1 + 8),(string *)(param_2 + 8));
      param_2 = param_2 + 0xe;
      puVar1 = (undefined4 *)(*(long *)(param_1 + 8) + 0x38);
      *(undefined4 **)(param_1 + 8) = puVar1;
    } while (param_2 != param_3);
  }
  return;
}


// ==== 0010f4e4  FUN_0010f4e4  size=116

void FUN_0010f4e4(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *extraout_x0;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar4 = (void *)*param_1;
  if (pvVar4 == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)param_1[1];
  pvVar2 = pvVar4;
  if (pvVar3 != pvVar4) {
    puVar1 = param_1;
    do {
      pvVar3 = (void *)((long)pvVar3 + -0x38);
      std::allocator_traits<std::allocator<OVR::OS::CalibrationGroupMetadata>>::
      __destroy<OVR::OS::CalibrationGroupMetadata>(puVar1,param_1 + 2,(long)pvVar3);
      puVar1 = extraout_x0;
    } while (pvVar4 != pvVar3);
    pvVar2 = (void *)*param_1;
  }
  param_1[1] = pvVar4;
  operator_delete(pvVar2);
  return;
}


// ==== 0010f558  std::allocator_traits<std::allocator<OVR::OS::CalibrationGroupMetadata>>::__destroy<OVR::OS::CalibrationGroupMetadata>  size=68

/* void std::allocator_traits<std::allocator<OVR::OS::CalibrationGroupMetadata>
   >::__destroy<OVR::OS::CalibrationGroupMetadata>(std::integral_constant<bool, true>,
   std::allocator<OVR::OS::CalibrationGroupMetadata>&, OVR::OS::CalibrationGroupMetadata*) */

void std::allocator_traits<std::allocator<OVR::OS::CalibrationGroupMetadata>>::
     __destroy<OVR::OS::CalibrationGroupMetadata>
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  if ((*(byte *)(param_3 + 0x20) & 1) != 0) {
    operator_delete(*(void **)(param_3 + 0x30));
  }
  if ((*(byte *)(param_3 + 8) & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_3 + 0x18));
  return;
}


// ==== 0010f59c  FUN_0010f59c  size=500

long * FUN_0010f59c(long *param_1,int *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x24;
  undefined2 uVar9;
  undefined8 uVar10;
  long lVar11;
  
  uVar7 = param_1[1];
  uVar8 = (ulong)*param_2;
  if (uVar7 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar3 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar3 < 2) {
      unaff_x24 = uVar7 - 1 & uVar8;
    }
    else {
      unaff_x24 = uVar8;
      if (uVar7 <= uVar8) {
        uVar5 = 0;
        if (uVar7 != 0) {
          uVar5 = uVar8 / uVar7;
        }
        unaff_x24 = uVar8 - uVar5 * uVar7;
      }
    }
    plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
    if (plVar6 != (long *)0x0) {
      while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
        uVar5 = plVar6[1];
        if (uVar5 != uVar8) {
          if (uVar3 < 2) {
            uVar5 = uVar5 & uVar7 - 1;
          }
          else if (uVar7 <= uVar5) {
            uVar1 = 0;
            if (uVar7 != 0) {
              uVar1 = uVar5 / uVar7;
            }
            uVar5 = uVar5 - uVar1 * uVar7;
          }
          if (uVar5 != unaff_x24) break;
        }
        if ((int)plVar6[2] == *param_2) {
          return plVar6;
        }
      }
    }
  }
  plVar6 = (long *)operator_new(0x20);
  lVar11 = param_3[1];
  lVar4 = *param_3;
  *plVar6 = 0;
  plVar6[1] = uVar8;
  plVar6[3] = lVar11;
  plVar6[2] = lVar4;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar3 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar3 <= uVar7) {
      uVar3 = uVar7;
    }
    FUN_0010f790(param_1,uVar3);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x24 = uVar7 - 1 & uVar8;
    }
    else {
      unaff_x24 = uVar8;
      if (uVar7 <= uVar8) {
        uVar3 = 0;
        if (uVar7 != 0) {
          uVar3 = uVar8 / uVar7;
        }
        unaff_x24 = uVar8 - uVar3 * uVar7;
      }
    }
  }
  lVar4 = *param_1;
  plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
  if (plVar2 == (long *)0x0) {
    plVar2 = param_1 + 2;
    *plVar6 = *plVar2;
    *plVar2 = (long)plVar6;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar2;
    if (*plVar6 == 0) goto LAB_0010f768;
    uVar8 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar3 = 0;
      if (uVar7 != 0) {
        uVar3 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar3 * uVar7;
    }
    plVar2 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    *plVar6 = *plVar2;
  }
  *plVar2 = (long)plVar6;
LAB_0010f768:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


// ==== 0010f790  FUN_0010f790  size=228

void FUN_0010f790(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__next_prime(param_2);
  }
  uVar2 = param_1[1];
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      param_2 = uVar1;
      if (uVar1 < uVar2) goto LAB_0010f854;
    }
    return;
  }
LAB_0010f854:
  FUN_0010f874(param_1,param_2);
  return;
}


// ==== 0010f874  FUN_0010f874  size=368

void FUN_0010f874(long *param_1,ulong param_2)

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
  
  if (param_2 == 0) {
    pvVar2 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar2 = operator_new(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = (long)pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_2 != uVar4);
    plVar5 = (long *)param_1[2];
    if (plVar5 != (long *)0x0) {
      uVar4 = plVar5[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar12 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10);
      if ((uVar12 & 0xffffffff) < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar8 = 0;
        if (param_2 != 0) {
          uVar8 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar8 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      if ((long *)*plVar5 != (long *)0x0) {
        plVar6 = (long *)*plVar5;
        do {
          uVar8 = plVar6[1];
          if ((uVar12 & 0xffffffff) < 2) {
            uVar8 = uVar8 & param_2 - 1;
          }
          else if (param_2 <= uVar8) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar8 / param_2;
            }
            uVar8 = uVar8 - uVar1 * param_2;
          }
          if (uVar8 != uVar4) {
            plVar7 = plVar6;
            if (*(long *)(*param_1 + uVar8 * 8) == 0) {
              *(long **)(*param_1 + uVar8 * 8) = plVar5;
              uVar4 = uVar8;
            }
            else {
              do {
                plVar9 = plVar7;
                plVar7 = (long *)*plVar9;
                if (plVar7 == (long *)0x0) break;
              } while ((int)plVar6[2] == (int)plVar7[2]);
              *plVar5 = (long)plVar7;
              *plVar9 = **(long **)(*param_1 + uVar8 * 8);
              **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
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


// ==== 0010f9e4  FUN_0010f9e4  size=624

long * FUN_0010f9e4(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong unaff_x27;
  undefined2 uVar9;
  long *local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar3 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                    (local_80,(ulong *)*param_2,param_2[1]);
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar8 >> 
                                                  8)),POPCOUNT((char)uVar8))))))));
    uVar9 = NEON_uaddlv(uVar4,1);
    uVar6 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar9) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x27 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar8 <= uVar3) {
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar3 / uVar8;
        }
        unaff_x27 = uVar3 - uVar5 * uVar8;
      }
    }
    plVar7 = *(long **)(*param_1 + unaff_x27 * 8);
    if (plVar7 != (long *)0x0) {
      do {
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) goto LAB_0010faec;
        uVar5 = plVar7[1];
        if (uVar5 != uVar3) {
          if (uVar6 < 2) {
            uVar5 = uVar5 & uVar8 - 1;
          }
          else if (uVar8 <= uVar5) {
            uVar1 = 0;
            if (uVar8 != 0) {
              uVar1 = uVar5 / uVar8;
            }
            uVar5 = uVar5 - uVar1 * uVar8;
          }
          if (uVar5 != unaff_x27) goto LAB_0010faec;
        }
        uVar5 = std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()
                          (param_1 + 4,plVar7 + 2,param_2);
      } while ((uVar5 & 1) == 0);
      uVar4 = 0;
      local_80[0] = plVar7;
      goto LAB_0010fc1c;
    }
  }
LAB_0010faec:
  uVar5 = FUN_0010fc54(local_80,(long)param_1,uVar3,param_3);
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
    uVar5 = FUN_0010fcd4(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x27 = uVar8 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar8 <= uVar3) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar3 / uVar8;
        }
        unaff_x27 = uVar3 - uVar6 * uVar8;
      }
    }
  }
  plVar7 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar7 == (long *)0x0) {
    plVar7 = param_1 + 2;
    *local_80[0] = *plVar7;
    *plVar7 = (long)local_80[0];
    *(long **)(*param_1 + unaff_x27 * 8) = plVar7;
    if (*local_80[0] != 0) {
      uVar3 = *(ulong *)(*local_80[0] + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar3 = uVar3 & uVar8 - 1;
      }
      else if (uVar8 <= uVar3) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar3 / uVar8;
        }
        uVar3 = uVar3 - uVar6 * uVar8;
      }
      *(long **)(*param_1 + uVar3 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar7;
    *plVar7 = (long)local_80[0];
  }
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0010fc1c:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return local_80[0];
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5,uVar4);
}


// ==== 0010fc54  FUN_0010fc54  size=128

void FUN_0010fc54(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)operator_new(0x28);
  *param_1 = puVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  uVar3 = *param_4;
  puVar1[3] = param_4[1];
  puVar1[2] = uVar3;
  plVar2 = (long *)param_4[2];
  puVar1[4] = plVar2;
  if (plVar2 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  *(undefined1 *)(param_1 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_3;
  return;
}


// ==== 0010fcd4  FUN_0010fcd4  size=228

void FUN_0010fcd4(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__next_prime(param_2);
  }
  uVar2 = param_1[1];
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      param_2 = uVar1;
      if (uVar1 < uVar2) goto LAB_0010fd98;
    }
    return;
  }
LAB_0010fd98:
  FUN_0011030c(param_1,param_2);
  return;
}


// ==== 0010fdb8  std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()  size=536

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::TEMPNAMEPLACEHOLDERVALUE(void const*, unsigned
   long) */

ulong __thiscall
std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
          (undefined8 param_1_00,ulong *param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  
  if (0x20 < param_3) {
    if (param_3 < 0x41) {
      uVar3 = __hash_len_33_to_64((long *)param_2,param_3);
      return uVar3;
    }
    lVar14 = *(long *)((long)param_2 + (param_3 - 0x30));
    lVar1 = *(long *)((long)param_2 + (param_3 - 0x28));
    lVar2 = *(long *)((long)param_2 + (param_3 - 0x38));
    uVar12 = *(ulong *)((long)param_2 + (param_3 - 0x18));
    lVar6 = *(long *)((long)param_2 + (param_3 - 0x10));
    lVar13 = *(long *)((long)param_2 + (param_3 - 0x40)) + param_3;
    uVar4 = (uVar12 ^ lVar14 + param_3) * -0x622015f714c7d297;
    uVar3 = lVar13 + lVar2 + lVar14;
    lVar7 = *(long *)((long)param_2 + (param_3 - 8));
    uVar10 = lVar2 + lVar6;
    lVar14 = uVar10 + *(long *)((long)param_2 + (param_3 - 0x20)) + -0x4b6d499041670d8d;
    uVar9 = lVar14 + uVar12 + lVar6;
    uVar11 = lVar14 + lVar1 + lVar7;
    puVar5 = param_2 + 4;
    uVar15 = *param_2;
    uVar8 = uVar9 + lVar7;
    uVar9 = (uVar9 >> 0x2c | uVar9 * 0x100000) + lVar14 + (uVar11 >> 0x15 | uVar11 << 0x2b);
    uVar11 = uVar3 + lVar1;
    lVar14 = uVar15 + lVar1 * -0x4b6d499041670d8d;
    uVar12 = (uVar4 ^ uVar12 ^ uVar4 >> 0x2f) * -0x622015f714c7d297;
    uVar4 = (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar12 = lVar1 + lVar13 + uVar4;
    uVar3 = (uVar3 >> 0x2c | uVar3 * 0x100000) + lVar13 + (uVar12 >> 0x15 | uVar12 << 0x2b);
    lVar13 = -(param_3 - 1 & 0xffffffffffffffc0);
    while( true ) {
      lVar13 = lVar13 + 0x40;
      lVar7 = uVar15 + uVar3 * -0x4b6d499041670d8d;
      lVar1 = lVar14 + uVar11 + uVar10;
      lVar14 = (uVar4 + uVar8 >> 0x21 | (uVar4 + uVar8) * 0x80000000) * -0x4b6d499041670d8d;
      lVar2 = lVar14 + uVar9 + *puVar5;
      uVar3 = uVar10 + uVar3 + puVar5[2];
      uVar10 = puVar5[1] + uVar11 + (uVar3 >> 0x2a | uVar3 * 0x400000) * -0x4b6d499041670d8d;
      lVar6 = lVar7 + uVar8;
      uVar12 = lVar2 + puVar5[1] + puVar5[2];
      uVar3 = lVar1 + puVar5[-3];
      uVar15 = lVar7 + puVar5[-3] + puVar5[-2];
      uVar11 = uVar15 + puVar5[-1];
      uVar4 = (uVar3 >> 0x25 | uVar3 * 0x8000000) * -0x4b6d499041670d8d ^ uVar9;
      uVar8 = uVar12 + puVar5[3];
      uVar3 = lVar6 + puVar5[-1] + uVar4;
      uVar9 = uVar10 + puVar5[-2] + lVar2 + puVar5[3];
      uVar3 = (uVar15 >> 0x2c | uVar15 * 0x100000) + lVar7 + (uVar3 >> 0x15 | uVar3 << 0x2b);
      uVar9 = (uVar12 >> 0x2c | uVar12 * 0x100000) + lVar2 + (uVar9 >> 0x15 | uVar9 << 0x2b);
      if (lVar13 == 0) break;
      uVar15 = puVar5[4];
      puVar5 = puVar5 + 8;
    }
    uVar12 = (uVar8 ^ uVar11) * -0x622015f714c7d297;
    uVar11 = (uVar9 ^ uVar3) * -0x622015f714c7d297;
    uVar3 = (uVar12 ^ uVar8 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
    uVar9 = (uVar11 ^ uVar9 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
    uVar9 = lVar14 + (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
    uVar3 = (uVar9 ^ uVar4 + (uVar10 ^ uVar10 >> 0x2f) * -0x4b6d499041670d8d +
                     (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar3 = (uVar3 ^ uVar9 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
    return (uVar3 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  }
  if (param_3 < 0x11) {
    uVar3 = __hash_len_0_to_16(param_2,param_3);
    return uVar3;
  }
  uVar3 = __hash_len_17_to_32((long *)param_2,param_3);
  return uVar3;
}


// ==== 0010ffd0  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16  size=260

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_0_to_16(char const*, unsigned long)
    */

ulong std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_0_to_16
                (ulong *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  if (8 < param_2) {
    uVar2 = *(ulong *)((long)param_1 + (param_2 - 8));
    uVar1 = uVar2 + param_2;
    uVar3 = uVar1 << ((ulong)(uint)-(int)param_2 & 0x3f) | uVar1 >> (param_2 & 0x3f);
    uVar1 = (uVar3 ^ *param_1) * -0x622015f714c7d297;
    uVar1 = (uVar1 ^ uVar3 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297 ^ uVar2;
  }
  if (3 < param_2) {
    uVar1 = (ulong)*(uint *)((long)param_1 + (param_2 - 4));
    uVar2 = ((uint)((int)*param_1 << 3) + param_2 ^ uVar1) * -0x622015f714c7d297;
    uVar1 = (uVar2 ^ uVar1 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
    return (uVar1 ^ uVar1 >> 0x2f) * -0x622015f714c7d297;
  }
  uVar1 = 0x9ae16a3b2f90404f;
  if (param_2 != 0) {
    uVar1 = (ulong)((int)param_2 + (uint)*(byte *)((long)param_1 + (param_2 - 1)) * 4) *
            -0x36b62838af619aa9 ^
            (ulong)CONCAT11(*(undefined1 *)((long)param_1 + (param_2 >> 1)),(char)*param_1) *
            -0x651e95c4d06fbfb1;
    uVar1 = (uVar1 ^ uVar1 >> 0x2f) * -0x651e95c4d06fbfb1;
  }
  return uVar1;
}


// ==== 001100d4  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32  size=184

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_17_to_32(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_17_to_32(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)((long)param_1 + param_2 + -8);
  uVar2 = param_1[1] ^ 0xc949d7c7509e6557;
  uVar3 = *param_1 * -0x4b6d499041670d8d - param_1[1];
  uVar2 = *param_1 * -0x4b6d499041670d8d + param_2 + lVar1 * 0x651e95c4d06fbfb1 +
          (uVar2 >> 0x14 | uVar2 << 0x2c);
  uVar3 = (uVar2 ^ (uVar3 >> 0x2b | uVar3 * 0x200000) +
                   *(long *)((long)param_1 + param_2 + -0x10) * -0x3c5a37a36834ced9 +
                   (lVar1 * -0x41befec400000000 | (ulong)(lVar1 * -0x651e95c4d06fbfb1) >> 0x1e)) *
          -0x622015f714c7d297;
  uVar2 = (uVar3 ^ uVar2 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  return (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
}


// ==== 0011018c  std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64  size=192

/* std::__murmur2_or_cityhash<unsigned long, 64ul>::__hash_len_33_to_64(char const*, unsigned long)
    */

long std::__murmur2_or_cityhash<unsigned_long,64ul>::__hash_len_33_to_64(long *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  lVar7 = *(long *)((long)param_1 + param_2 + -0x10);
  lVar8 = param_1[3];
  uVar10 = *param_1 + (lVar7 + param_2) * -0x3c5a37a36834ced9;
  uVar9 = uVar10 + param_1[1];
  uVar1 = *(long *)((long)param_1 + param_2 + -0x20) + param_1[2];
  uVar2 = uVar9 + param_1[2];
  lVar3 = *(long *)((long)param_1 + param_2 + -8) + lVar8;
  uVar4 = lVar3 + uVar1;
  uVar5 = *(long *)((long)param_1 + param_2 + -0x18) + uVar1;
  uVar6 = uVar5 + lVar7;
  lVar7 = (uVar9 >> 7 | uVar9 << 0x39) + (uVar10 >> 0x25 | uVar10 * 0x8000000) +
          (uVar10 + lVar8 >> 0x34 | (uVar10 + lVar8) * 0x1000) + (uVar2 >> 0x1f | uVar2 << 0x21);
  uVar9 = (uVar6 + lVar3 + lVar7) * -0x3c5a37a36834ced9 +
          (uVar2 + lVar8 + (uVar1 >> 0x25 | uVar1 * 0x8000000) + (uVar5 >> 7 | uVar5 << 0x39) +
           (uVar4 >> 0x34 | uVar4 * 0x1000) + (uVar6 >> 0x1f | uVar6 << 0x21)) * -0x651e95c4d06fbfb1
  ;
  uVar9 = lVar7 + (uVar9 ^ uVar9 >> 0x2f) * -0x3c5a37a36834ced9;
  return (uVar9 ^ uVar9 >> 0x2f) * -0x651e95c4d06fbfb1;
}


// ==== 0011024c  std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()  size=112

/* std::equal_to<std::basic_string_view<char, std::char_traits<char> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::basic_string_view<char, std::char_traits<char> > const&,
   std::basic_string_view<char, std::char_traits<char> > const&) const */

void __thiscall
std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::operator()
          (undefined8 param_1_00,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  undefined8 local_38;
  ulong uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = *param_2;
  uStack_30 = param_2[1];
  if (uStack_30 == param_3[1]) {
    iVar3 = basic_string_view<char,std::char_traits<char>>::compare
                      (&local_38,(void *)*param_3,uStack_30);
    bVar2 = iVar3 == 0;
  }
  else {
    bVar2 = false;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


// ==== 001102bc  std::basic_string_view<char,std::char_traits<char>>::compare  size=80

/* std::basic_string_view<char, std::char_traits<char> >::compare(std::basic_string_view<char,
   std::char_traits<char> >) const */

int std::basic_string_view<char,std::char_traits<char>>::compare
              (undefined8 *param_1,void *param_2,ulong param_3)

{
  size_t __n;
  int iVar1;
  ulong uVar2;
  
  uVar2 = param_1[1];
  __n = param_3;
  if (uVar2 <= param_3) {
    __n = uVar2;
  }
  if ((__n == 0) || (iVar1 = memcmp((void *)*param_1,param_2,__n), iVar1 == 0)) {
    if (uVar2 == param_3) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
      if (uVar2 < param_3) {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


// ==== 0011030c  FUN_0011030c  size=468

void FUN_0011030c(long *param_1,ulong param_2)

{
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  undefined2 uVar10;
  undefined8 uVar11;
  
  if (param_2 == 0) {
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = (long)pvVar1;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
    } while (param_2 != uVar4);
    plVar7 = (long *)param_1[2];
    if (plVar7 != (long *)0x0) {
      uVar4 = plVar7[1];
      uVar11 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar10 = NEON_uaddlv(uVar11,1);
      uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
      if (uVar6 < 2) {
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar9 = 0;
        if (param_2 != 0) {
          uVar9 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar9 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
      plVar5 = (long *)*plVar7;
      if (plVar5 != (long *)0x0) {
        do {
          uVar9 = plVar5[1];
          if (uVar6 < 2) {
            uVar9 = uVar9 & param_2 - 1;
          }
          else if (param_2 <= uVar9) {
            uVar2 = 0;
            if (param_2 != 0) {
              uVar2 = uVar9 / param_2;
            }
            uVar9 = uVar9 - uVar2 * param_2;
          }
          plVar8 = plVar5;
          if (uVar9 != uVar4) {
            if (*(long *)(*param_1 + uVar9 * 8) == 0) {
              *(long **)(*param_1 + uVar9 * 8) = plVar7;
              uVar4 = uVar9;
            }
            else {
              if (*plVar5 != 0) {
                uVar2 = std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::
                        operator()(param_1 + 4,plVar5 + 2,(undefined8 *)(*plVar5 + 0x10));
                while ((uVar2 & 1) != 0) {
                  plVar8 = (long *)*plVar8;
                  if (*plVar8 == 0) break;
                  uVar2 = std::equal_to<std::basic_string_view<char,std::char_traits<char>>>::
                          operator()(param_1 + 4,plVar5 + 2,(undefined8 *)(*plVar8 + 0x10));
                }
              }
              *plVar7 = *plVar8;
              *plVar8 = **(long **)(*param_1 + uVar9 * 8);
              **(undefined8 **)(*param_1 + uVar9 * 8) = plVar5;
              plVar8 = plVar7;
            }
          }
          plVar5 = (long *)*plVar8;
          plVar7 = plVar8;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 001104e0  _GLOBAL__sub_I_CalibrationBroker.cpp  size=332

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _GLOBAL__sub_I_CalibrationBroker_cpp(void)

{
  long lVar1;
  long lVar2;
  ulong local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  void *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  void *local_50;
  undefined8 auStack_48 [2];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_80 = local_80 & 0xffffffff00000000;
  std::string::string<decltype(nullptr)>((string *)&uStack_78,"SLAM cameras and IMU");
  std::string::string<decltype(nullptr)>((string *)&local_60,"online_calibration.json");
  DAT_001253d0 = operator_new(0x38);
  DAT_001253e0 = (long)DAT_001253d0 + 0x38;
  DAT_001253d8 = DAT_001253d0;
  FUN_0010f468(0x1253d0,(undefined4 *)&local_80,(undefined4 *)auStack_48);
  if (((byte)local_60._0_1_ & 1) != 0) {
    operator_delete(local_50);
  }
  if (((byte)uStack_78._0_1_ & 1) != 0) {
    operator_delete(local_68);
  }
  __cxa_atexit(std::
               vector<OVR::OS::CalibrationGroupMetadata,std::allocator<OVR::OS::CalibrationGroupMetadata>>
               ::~vector,&DAT_001253d0,&DAT_001253c8);
  lVar2 = 0;
  uRam00000000001253f0 = 0;
  _DAT_001253e8 = 0;
  uRam0000000000125400 = 0;
  _DAT_001253f8 = 0;
  uStack_78 = _UNK_00121f10;
  local_80 = _DAT_00121f08;
  local_68 = (void *)_UNK_00121f20;
  uStack_70 = _DAT_00121f18;
  uStack_58 = _UNK_00121f30;
  local_60 = _DAT_00121f28;
  auStack_48[0] = _UNK_00121f40;
  local_50 = (void *)_DAT_00121f38;
  DAT_00125408 = 0x3f800000;
  do {
    FUN_0010f59c((long *)&DAT_001253e8,(int *)((long)&local_80 + lVar2),
                 (long *)((long)&local_80 + lVar2));
    lVar2 = lVar2 + 0x10;
  } while (lVar2 != 0x40);
  __cxa_atexit(std::
               unordered_map<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult,char_const*,std::hash<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult>,std::equal_to<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult>,std::allocator<std::pair<OVR::OS::HighFrequencyOcal::GetCalibrationClientResult_const,char_const*>>>
               ::~unordered_map,&DAT_001253e8,&DAT_001253c8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011062c  std::set<std::string,std::less<std::string>,std::allocator<std::string>>::~set  size=8

/* std::set<std::string, std::less<std::string >, std::allocator<std::string > >::~set() */

void __thiscall
std::set<std::string,std::less<std::string>,std::allocator<std::string>>::~set
          (set<std::string,std::less<std::string>,std::allocator<std::string>> *this)

{
  FUN_00110e50(this,*(undefined8 **)(this + 8));
  return;
}


// ==== 00110634  OVR::OS::hasPermissionToAccessCalibration  size=1872

/* OVR::OS::hasPermissionToAccessCalibration(int) */

void OVR::OS::hasPermissionToAccessCalibration(int param_1)

{
  size_t sVar1;
  long lVar2;
  wchar16 *pwVar3;
  wchar16 *pwVar4;
  undefined **ppuVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  ulong uVar9;
  size_t sVar10;
  undefined8 uVar11;
  ulong *puVar12;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar13;
  char *pcVar14;
  long *plVar15;
  long lVar16;
  char *pcVar17;
  char *pcVar18;
  void *pvVar19;
  long *plVar20;
  undefined8 extraout_d0;
  ulong local_250;
  ulong uStack_248;
  char *local_240;
  ulong local_238;
  size_t sStack_230;
  void *local_228;
  ulong local_220 [2];
  char *local_210;
  undefined **local_208;
  String16 *local_200;
  long local_1f8;
  long *local_1e0;
  long *local_1d8;
  long *local_1d0;
  wchar16 *local_1c8;
  undefined **local_1c0;
  size_t sStack_1b8;
  char *local_1b0 [2];
  byte abStack_1a0 [104];
  FILE *local_138;
  undefined4 local_118;
  undefined **local_108 [17];
  undefined8 local_80;
  undefined4 local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_1 == 1) {
    uVar9 = android::PermissionCache::checkCallingPermission((String16 *)&DAT_001254a0);
    if ((uVar9 & 1) == 0) goto LAB_001106e0;
LAB_00110d04:
    uVar11 = 1;
  }
  else {
    if (param_1 == 0) {
      uVar9 = android::PermissionCache::checkCallingPermission((String16 *)&DAT_001254a8);
      if ((uVar9 & 1) != 0) goto LAB_00110d04;
      android::String8::String8((String8 *)&local_1c0,DAT_001254a8);
      ppuVar5 = local_1c0;
      local_238 = 0;
      sStack_230 = 0;
      local_228 = (void *)0x0;
      sVar10 = strlen((char *)local_1c0);
      if (0xffffffffffffffef < sVar10) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar10 < 0x17) {
        pvVar19 = (void *)((ulong)&local_238 | 1);
        local_238 = CONCAT71(local_238._1_7_,(char)((int)sVar10 << 1));
        if (sVar10 != 0) goto LAB_00110708;
      }
      else {
        uVar9 = sVar10 + 0x10 & 0xfffffffffffffff0;
        pvVar19 = operator_new(uVar9);
        local_238 = uVar9 | 1;
        sStack_230 = sVar10;
        local_228 = pvVar19;
LAB_00110708:
        memcpy(pvVar19,ppuVar5,sVar10);
      }
      *(undefined1 *)((long)pvVar19 + sVar10) = 0;
      android::String8::~String8((String8 *)&local_1c0);
      pwVar3 = DAT_001254a8;
      uVar11 = android::String16::size();
      pwVar4 = DAT_001254a8;
      pvVar19 = (void *)android::String16::size();
      iVar7 = strzcmp16(pwVar3,uVar11,pwVar4);
      if (iVar7 != 0) {
        pvVar19 = (void *)((ulong)&local_238 | 1);
        if ((local_238 & 1) != 0) {
          pvVar19 = local_228;
        }
        __android_log_assert
                  (extraout_d0,(undefined8 *)"permission != kReadOnlineCalibrationPermisssion",
                   (byte *)"CalibrationService","%s not supported.",pvVar19,in_x4,in_x5,in_x6,in_x7)
        ;
      }
      android::IPCThreadState::self();
      iVar7 = android::IPCThreadState::getCallingPid();
      uVar8 = android::IPCThreadState::getCallingUid();
      android::defaultServiceManager();
      plVar13 = local_1d0;
      if (local_1d0 == (long *)0x0) {
        __android_log_print(4,(byte *)"CalibrationService","Cannot get default service manager",
                            pvVar19,in_x4,in_x5,in_x6,in_x7);
        android::String16::String16((String16 *)&local_1c8,"");
      }
      else {
        android::String16::String16((String16 *)&local_1c0,"permission");
        (**(code **)(*plVar13 + 0x20))(&local_1d8,plVar13,&local_1c0);
        android::String16::~String16((String16 *)&local_1c0);
        if (local_1d8 == (long *)0x0) {
          __android_log_print(4,(byte *)"CalibrationService","Cannot get permission service",pvVar19
                              ,in_x4,in_x5,in_x6,in_x7);
          android::String16::String16((String16 *)&local_1c8,"");
        }
        else {
          android::IPermissionController::asInterface((sp *)&local_1d8);
          android::VectorImpl::VectorImpl((VectorImpl *)&local_208,8,0);
          local_208 = &PTR__Vector_00122fd0;
          (**(code **)(*local_1e0 + 0x30))(local_1e0,uVar8,&local_208);
          if (local_1f8 == 1) {
            android::String16::String16((String16 *)&local_1c8,local_200);
          }
          else if (local_1f8 == 0) {
            __android_log_print(6,(byte *)"CalibrationService","No packages for calling uid",pvVar19
                                ,in_x4,in_x5,in_x6,in_x7);
            android::String16::String16((String16 *)&local_1c8,"");
          }
          else {
            std::to_string(iVar7);
            puVar12 = (ulong *)std::string::insert((ulong)local_220,(char *)0x0);
            sStack_1b8 = puVar12[1];
            local_1c0 = (undefined **)*puVar12;
            local_1b0[0] = (char *)puVar12[2];
            *puVar12 = 0;
            puVar12[1] = 0;
            puVar12[2] = 0;
            puVar12 = (ulong *)std::string::append((char *)&local_1c0);
            local_240 = (char *)puVar12[2];
            uStack_248 = puVar12[1];
            local_250 = *puVar12;
            puVar12[1] = 0;
            puVar12[2] = 0;
            *puVar12 = 0;
            if (((ulong)local_1c0 & 1) != 0) {
              operator_delete(local_1b0[0]);
            }
            if ((local_220[0] & 1) != 0) {
              operator_delete(local_210);
            }
            pcVar18 = local_240;
            uVar9 = local_250;
            local_108[0] = (undefined **)0x1230c0;
            sStack_1b8 = 0;
            local_1c0 = (undefined **)0x123098;
            std::ios_base::init((ios *)local_108);
            local_78 = 0xffffffff;
            local_1c0 = &PTR__ifstream_00123028;
            local_80 = 0;
            local_108[0] = &PTR__ifstream_00123050;
            std::filebuf::filebuf((filebuf *)local_1b0);
            if (local_138 == (FILE *)0x0) {
              pcVar14 = (char *)((ulong)&local_250 | 1);
              if ((uVar9 & 1) != 0) {
                pcVar14 = pcVar18;
              }
              local_138 = fopen(pcVar14,"r");
              if (local_138 == (FILE *)0x0) goto LAB_0011098c;
              local_118 = 8;
            }
            else {
LAB_0011098c:
              std::ios_base::clear((int)&local_1c0 + (int)local_1c0[-3]);
            }
            if ((abStack_1a0[(long)local_1c0[-3]] & 5) == 0) {
              local_220[1] = 0;
              local_210 = (char *)0x0;
              local_220[0] = 0;
              std::ios_base::getloc();
              plVar13 = (long *)std::locale::use_facet((id *)&local_1c8);
              bVar6 = (**(code **)(*plVar13 + 0x38))(plVar13,10);
              std::locale::~locale((locale *)&local_1c8);
              std::getline<char,std::char_traits<char>,std::allocator<char>>
                        ((istream *)&local_1c0,(byte *)local_220,bVar6);
              pcVar14 = (char *)((ulong)local_220 | 1);
              if ((local_220[0] & 1) != 0) {
                pcVar14 = local_210;
              }
              android::String16::String16((String16 *)&local_1c8,pcVar14);
              if ((local_220[0] & 1) != 0) {
                operator_delete(local_210);
              }
            }
            else {
              __android_log_print(6,(byte *)"CalibrationService",
                                  "Failed to open cmdline file, can\'t determine package name",
                                  pvVar19,in_x4,in_x5,in_x6,in_x7);
              android::String16::String16((String16 *)&local_1c8,"");
            }
            local_108[0] = &PTR__ifstream_00123050;
            local_1c0 = &PTR__ifstream_00123028;
            std::filebuf::~filebuf((filebuf *)local_1b0);
            std::istream::~istream((istream *)&local_1c0);
            std::ios::~ios((ios *)local_108);
            if ((uVar9 & 1) != 0) {
              operator_delete(pcVar18);
            }
          }
          local_208 = &PTR__Vector_00122fd0;
          android::VectorImpl::finish_vector();
          android::VectorImpl::~VectorImpl((VectorImpl *)&local_208);
          if (local_1e0 != (long *)0x0) {
            android::RefBase::decStrong((void *)((long)local_1e0 + *(long *)(*local_1e0 + -0x18)));
          }
        }
        if (local_1d8 != (long *)0x0) {
          android::RefBase::decStrong((void *)((long)local_1d8 + *(long *)(*local_1d8 + -0x18)));
        }
      }
      if (local_1d0 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_1d0 + *(long *)(*local_1d0 + -0x18)));
      }
      android::String8::String8((String8 *)&local_208,local_1c8);
      ppuVar5 = local_208;
      local_1c0 = (undefined **)0x0;
      sStack_1b8 = 0;
      local_1b0[0] = (char *)0x0;
      sVar10 = strlen((char *)local_208);
      if (0xffffffffffffffef < sVar10) {
                    /* WARNING: Subroutine does not return */
        std::__basic_string_common<true>::__throw_length_error();
      }
      if (sVar10 < 0x17) {
        pcVar18 = (char *)((ulong)&local_1c0 | 1);
        local_1c0 = (undefined **)CONCAT71(local_1c0._1_7_,(char)((int)sVar10 << 1));
        if (sVar10 != 0) goto LAB_00110bb4;
      }
      else {
        uVar9 = sVar10 + 0x10 & 0xfffffffffffffff0;
        pcVar18 = (char *)operator_new(uVar9);
        local_1c0 = (undefined **)(uVar9 | 1);
        sStack_1b8 = sVar10;
        local_1b0[0] = pcVar18;
LAB_00110bb4:
        memcpy(pcVar18,ppuVar5,sVar10);
      }
      pcVar18[sVar10] = '\0';
      android::String8::~String8((String8 *)&local_208);
      android::String16::~String16((String16 *)&local_1c8);
      ppuVar5 = local_1c0;
      plVar13 = DAT_001254b0;
      if (DAT_001254b0 != &DAT_001254b8) {
        plVar20 = DAT_001254b0;
        sVar10 = (ulong)local_1c0 >> 1 & 0x7f;
        pcVar18 = (char *)((ulong)&local_1c0 | 1);
        if (((ulong)local_1c0 & 1) != 0) {
          sVar10 = sStack_1b8;
          pcVar18 = local_1b0[0];
        }
        do {
          bVar6 = *(byte *)(plVar20 + 4);
          uVar9 = (ulong)(bVar6 >> 1);
          sVar1 = uVar9;
          if ((bVar6 & 1) != 0) {
            sVar1 = plVar20[5];
          }
          if (sVar1 == sVar10) {
            pvVar19 = (void *)plVar20[6];
            if ((bVar6 & 1) == 0) {
              pvVar19 = (void *)((long)plVar20 + 0x21);
            }
            plVar13 = plVar20;
            if ((bVar6 & 1) == 0) {
              if (sVar10 == 0) break;
              pcVar14 = (char *)((long)plVar20 + 0x21);
              pcVar17 = pcVar18;
              while (*pcVar14 == *pcVar17) {
                uVar9 = uVar9 - 1;
                pcVar14 = pcVar14 + 1;
                pcVar17 = pcVar17 + 1;
                if (uVar9 == 0) goto LAB_00110ce0;
              }
            }
            else if ((sVar10 == 0) || (iVar7 = memcmp(pvVar19,pcVar18,sVar10), iVar7 == 0)) break;
          }
          plVar13 = (long *)plVar20[1];
          if ((long *)plVar20[1] == (long *)0x0) {
            plVar13 = plVar20 + 2;
            plVar15 = (long *)*plVar13;
            if ((long *)*plVar15 != plVar20) {
              do {
                lVar16 = *plVar13;
                plVar13 = (long *)(lVar16 + 0x10);
                plVar15 = (long *)*plVar13;
              } while (*plVar15 != lVar16);
            }
          }
          else {
            do {
              plVar15 = plVar13;
              plVar13 = (long *)*plVar15;
            } while ((long *)*plVar15 != (long *)0x0);
          }
          plVar13 = &DAT_001254b8;
          plVar20 = plVar15;
        } while (plVar15 != &DAT_001254b8);
      }
LAB_00110ce0:
      if (((ulong)ppuVar5 & 1) != 0) {
        operator_delete(local_1b0[0]);
      }
      if ((local_238 & 1) != 0) {
        operator_delete(local_228);
      }
      if (plVar13 != &DAT_001254b8) goto LAB_00110d04;
    }
LAB_001106e0:
    uVar11 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar11);
}


// ==== 00110d84  OVR::OS::dumpPermissions  size=204

/* OVR::OS::dumpPermissions(int) */

int OVR::OS::dumpPermissions(int param_1)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  iVar1 = dprintf(param_1,"Allowed packages:\n");
  plVar5 = DAT_001254b0;
  if (DAT_001254b0 != &DAT_001254b8) {
    do {
      if ((*(byte *)(plVar5 + 4) & 1) == 0) {
        lVar4 = (long)plVar5 + 0x21;
      }
      else {
        lVar4 = plVar5[6];
      }
      iVar1 = dprintf(param_1,"  %s\n",lVar4);
      plVar2 = (long *)plVar5[1];
      if ((long *)plVar5[1] == (long *)0x0) {
        plVar2 = plVar5 + 2;
        plVar3 = (long *)*plVar2;
        if ((long *)*plVar3 != plVar5) {
          do {
            lVar4 = *plVar2;
            plVar2 = (long *)(lVar4 + 0x10);
            plVar3 = (long *)*plVar2;
          } while (*plVar3 != lVar4);
        }
      }
      else {
        do {
          plVar3 = plVar2;
          plVar2 = (long *)*plVar3;
        } while ((long *)*plVar3 != (long *)0x0);
      }
      plVar5 = plVar3;
    } while (plVar3 != &DAT_001254b8);
  }
  return iVar1;
}


// ==== 00110e50  FUN_00110e50  size=80

void FUN_00110e50(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00110e50(param_1,(undefined8 *)*param_2);
    FUN_00110e50(param_1,(undefined8 *)param_2[1]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      operator_delete((void *)param_2[6]);
    }
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 00110ea0  std::ifstream::~ifstream  size=76

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  *(undefined ***)this = &PTR__ifstream_00123028;
  *(undefined ***)(this + 0xb8) = &PTR__ifstream_00123050;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  return;
}


// ==== 00110eec  android::Vector<android::String16>::~Vector  size=48

/* android::Vector<android::String16>::~Vector() */

void __thiscall android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  *(undefined ***)this = &PTR__Vector_00122fd0;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  return;
}


// ==== 00110f1c  android::Vector<android::String16>::~Vector  size=56

/* android::Vector<android::String16>::~Vector() */

void __thiscall android::Vector<android::String16>::~Vector(Vector<android::String16> *this)

{
  *(undefined ***)this = &PTR__Vector_00122fd0;
  android::VectorImpl::finish_vector();
  android::VectorImpl::~VectorImpl((VectorImpl *)this);
  operator_delete(this);
  return;
}


// ==== 00110f54  android::Vector<android::String16>::do_construct  size=56

/* android::Vector<android::String16>::do_construct(void*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_construct
          (undefined8 param_1_00,String16 *param_2,long param_3)

{
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      android::String16::String16(param_2);
      param_2 = param_2 + 8;
    } while (param_3 != 0);
  }
  return;
}


// ==== 00110f8c  android::Vector<android::String16>::do_destroy  size=56

/* android::Vector<android::String16>::do_destroy(void*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_destroy(undefined8 param_1_00,String16 *param_2,long param_3)

{
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      android::String16::~String16(param_2);
      param_2 = param_2 + 8;
    } while (param_3 != 0);
  }
  return;
}


// ==== 00110fc4  android::Vector<android::String16>::do_copy  size=76

/* android::Vector<android::String16>::do_copy(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_copy
          (undefined8 param_1_00,String16 *param_2,String16 *param_3,long param_4)

{
  if (param_4 != 0) {
    do {
      param_4 = param_4 + -1;
      android::String16::String16(param_2,param_3);
      param_2 = param_2 + 8;
      param_3 = param_3 + 8;
    } while (param_4 != 0);
  }
  return;
}


// ==== 00111010  android::Vector<android::String16>::do_splat  size=72

/* android::Vector<android::String16>::do_splat(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_splat
          (undefined8 param_1_00,String16 *param_2,String16 *param_3,long param_4)

{
  if (param_4 != 0) {
    do {
      param_4 = param_4 + -1;
      android::String16::String16(param_2,param_3);
      param_2 = param_2 + 8;
    } while (param_4 != 0);
  }
  return;
}


// ==== 00111058  android::Vector<android::String16>::do_move_forward  size=36

/* android::Vector<android::String16>::do_move_forward(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_move_forward
          (undefined8 param_1_00,void *param_2,void *param_3,long param_4)

{
  memmove(param_2,param_3,param_4 << 3);
  return;
}


// ==== 0011107c  android::Vector<android::String16>::do_move_backward  size=36

/* android::Vector<android::String16>::do_move_backward(void*, void const*, unsigned long) const */

void __thiscall
android::Vector<android::String16>::do_move_backward
          (undefined8 param_1_00,void *param_2,void *param_3,long param_4)

{
  memmove(param_2,param_3,param_4 << 3);
  return;
}


// ==== 001110a0  std::filebuf::filebuf  size=252

/* std::filebuf::filebuf() */

void __thiscall std::filebuf::filebuf(filebuf *this)

{
  long lVar1;
  byte bVar2;
  ulong uVar3;
  undefined8 uVar4;
  locale alStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::streambuf::streambuf((streambuf *)this);
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined ***)this = &PTR__filebuf_001230e0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x9f) = 0;
  std::locale::locale(alStack_40,(locale *)(this + 8));
  uVar3 = std::locale::has_facet((id *)alStack_40);
  std::locale::~locale(alStack_40);
  if ((uVar3 & 1) != 0) {
    std::locale::locale(alStack_40,(locale *)(this + 8));
    uVar4 = std::locale::use_facet((id *)alStack_40);
    *(undefined8 *)(this + 0x80) = uVar4;
    std::locale::~locale(alStack_40);
    bVar2 = (**(code **)(**(long **)(this + 0x80) + 0x38))();
    this[0xa2] = (filebuf)(bVar2 & 1);
  }
  (**(code **)(*(long *)this + 0x18))(this,0,0x1000);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011119c  std::ifstream::~ifstream  size=84

/* std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  *(undefined ***)this = &PTR__ifstream_00123028;
  *(undefined ***)(this + 0xb8) = &PTR__ifstream_00123050;
  filebuf::~filebuf((filebuf *)(this + 0x10));
  std::istream::~istream((istream *)this);
  std::ios::~ios((ios *)(this + 0xb8));
  operator_delete(this);
  return;
}


// ==== 001111f0  std::ifstream::~ifstream  size=88

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)this_00 = &PTR__ifstream_00123028;
  *(undefined ***)(this_00 + 0xb8) = &PTR__ifstream_00123050;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  return;
}


// ==== 00111248  std::ifstream::~ifstream  size=96

/* virtual thunk to std::ifstream::~ifstream() */

void __thiscall std::ifstream::~ifstream(ifstream *this)

{
  istream *this_00;
  
  this_00 = (istream *)(this + *(long *)(*(long *)this + -0x18));
  *(undefined ***)this_00 = &PTR__ifstream_00123028;
  *(undefined ***)(this_00 + 0xb8) = &PTR__ifstream_00123050;
  filebuf::~filebuf((filebuf *)(this_00 + 0x10));
  std::istream::~istream(this_00);
  std::ios::~ios((ios *)(this_00 + 0xb8));
  operator_delete(this_00);
  return;
}


// ==== 001112a8  std::filebuf::~filebuf  size=88

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  *(undefined ***)this = &PTR__filebuf_001230e0;
  close(this);
  if ((this[0xa0] != (filebuf)0x0) && (*(void **)(this + 0x40) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x40));
  }
  if ((this[0xa1] != (filebuf)0x0) && (*(void **)(this + 0x68) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 00111300  std::filebuf::~filebuf  size=36

/* std::filebuf::~filebuf() */

void __thiscall std::filebuf::~filebuf(filebuf *this)

{
  ~filebuf(this);
  operator_delete(this);
  return;
}


// ==== 00111324  std::filebuf::imbue  size=240

/* std::filebuf::imbue(std::locale const&) */

void __thiscall std::filebuf::imbue(filebuf *this,id *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  filebuf fVar3;
  byte bVar4;
  long *plVar5;
  void *pvVar6;
  
  (**(code **)(*(long *)this + 0x30))();
  plVar5 = (long *)std::locale::use_facet(param_1);
  *(long **)(this + 0x80) = plVar5;
  fVar3 = this[0xa2];
  bVar4 = (**(code **)(*plVar5 + 0x38))();
  this[0xa2] = (filebuf)(bVar4 & 1);
  if (fVar3 != (filebuf)(bVar4 & 1)) {
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined8 *)(this + 0x38) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    if ((bVar4 & 1) == 0) {
      if ((this[0xa0] == (filebuf)0x0) && (*(filebuf **)(this + 0x40) != this + 0x58)) {
        this[0xa1] = (filebuf)0x0;
        *(filebuf **)(this + 0x68) = *(filebuf **)(this + 0x40);
        *(ulong *)(this + 0x70) = *(ulong *)(this + 0x60);
        pvVar6 = operator_new__(*(ulong *)(this + 0x60));
        *(void **)(this + 0x40) = pvVar6;
        this[0xa0] = (filebuf)0x1;
      }
      else {
        *(ulong *)(this + 0x70) = *(ulong *)(this + 0x60);
        pvVar6 = operator_new__(*(ulong *)(this + 0x60));
        *(void **)(this + 0x68) = pvVar6;
        this[0xa1] = (filebuf)0x1;
      }
    }
    else {
      if ((this[0xa0] != (filebuf)0x0) && (*(void **)(this + 0x40) != (void *)0x0)) {
        operator_delete__(*(void **)(this + 0x40));
      }
      fVar3 = this[0xa1];
      uVar1 = *(undefined8 *)(this + 0x68);
      uVar2 = *(undefined8 *)(this + 0x70);
      this[0xa1] = (filebuf)0x0;
      *(undefined8 *)(this + 0x68) = 0;
      *(undefined8 *)(this + 0x70) = 0;
      this[0xa0] = fVar3;
      *(undefined8 *)(this + 0x60) = uVar2;
      *(undefined8 *)(this + 0x40) = uVar1;
    }
  }
  return;
}


// ==== 00111414  std::filebuf::setbuf  size=248

/* std::filebuf::setbuf(char*, long) */

filebuf * __thiscall std::filebuf::setbuf(filebuf *this,long param_1,ulong param_2)

{
  filebuf fVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if ((this[0xa0] != (filebuf)0x0) && (*(void **)(this + 0x40) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x40));
  }
  if ((this[0xa1] != (filebuf)0x0) && (*(void **)(this + 0x68) != (void *)0x0)) {
    operator_delete__(*(void **)(this + 0x68));
  }
  *(ulong *)(this + 0x60) = param_2;
  if (param_2 < 9) {
    fVar1 = this[0xa2];
    *(filebuf **)(this + 0x40) = this + 0x58;
    *(undefined8 *)(this + 0x60) = 8;
    this[0xa0] = (filebuf)0x0;
  }
  else {
    fVar1 = this[0xa2];
    if ((param_1 != 0) && (fVar1 != (filebuf)0x0)) {
      *(long *)(this + 0x40) = param_1;
      this[0xa0] = (filebuf)0x0;
      goto LAB_001114a4;
    }
    pvVar2 = operator_new__(param_2);
    *(void **)(this + 0x40) = pvVar2;
    this[0xa0] = (filebuf)0x1;
  }
  if (fVar1 == (filebuf)0x0) {
    if ((long)param_2 < 9) {
      param_2 = 8;
    }
    *(ulong *)(this + 0x70) = param_2;
    if (param_1 != 0) {
      *(long *)(this + 0x68) = param_1;
      this[0xa1] = (filebuf)0x0;
      return this;
    }
    pvVar2 = operator_new__(param_2);
    *(void **)(this + 0x68) = pvVar2;
    this[0xa1] = (filebuf)0x1;
    return this;
  }
LAB_001114a4:
  this[0xa1] = (filebuf)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  return this;
}


// ==== 0011150c  std::filebuf::seekoff  size=192

/* std::filebuf::seekoff(long long, std::ios_base::seekdir, unsigned int) */

undefined1  [16] std::filebuf::seekoff(long *param_1,long param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  __off_t _Var3;
  long lVar4;
  undefined1 auVar5 [16];
  
  if ((long *)param_1[0x10] == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar1 = (**(code **)(*(long *)param_1[0x10] + 0x30))();
  lVar4 = param_1[0xf];
  if (lVar4 != 0) {
    if ((param_2 == 0) || (0 < iVar1)) {
      iVar2 = (**(code **)(*param_1 + 0x30))(param_1);
      lVar4 = 0;
      _Var3 = -1;
      if ((iVar2 != 0) || (2 < param_3)) goto LAB_001115a0;
      _Var3 = iVar1 * param_2;
      if (iVar1 < 1) {
        _Var3 = 0;
      }
      iVar1 = fseeko((FILE *)param_1[0xf],_Var3,param_3);
      if (iVar1 == 0) {
        _Var3 = ftello((FILE *)param_1[0xf]);
        lVar4 = param_1[0x11];
        goto LAB_001115a0;
      }
    }
    lVar4 = 0;
  }
  _Var3 = -1;
LAB_001115a0:
  auVar5._8_8_ = _Var3;
  auVar5._0_8_ = lVar4;
  return auVar5;
}


// ==== 001115cc  std::filebuf::seekpos  size=112

/* std::filebuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

undefined1  [16] __thiscall std::filebuf::seekpos(filebuf *this,undefined8 param_1,__off_t param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((*(long *)(this + 0x78) == 0) || (iVar1 = (**(code **)(*(long *)this + 0x30))(), iVar1 != 0))
     || (iVar1 = fseeko(*(FILE **)(this + 0x78),param_2,0), iVar1 != 0)) {
    param_1 = 0;
    param_2 = -1;
  }
  else {
    *(undefined8 *)(this + 0x88) = param_1;
  }
  auVar2._8_8_ = param_2;
  auVar2._0_8_ = param_1;
  return auVar2;
}


// ==== 0011163c  std::filebuf::sync  size=496

/* std::filebuf::sync() */

undefined4 __thiscall std::filebuf::sync(filebuf *this)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  long lVar6;
  size_t __n;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x78) != 0) {
    if (*(long **)(this + 0x80) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      __throw_bad_cast();
    }
    if ((*(uint *)(this + 0x9c) >> 4 & 1) == 0) {
      if ((*(uint *)(this + 0x9c) >> 3 & 1) != 0) {
        local_50 = *(long *)(this + 0x90);
        if (this[0xa2] == (filebuf)0x0) {
          iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x30))();
          lVar6 = *(long *)(this + 0x50) - *(long *)(this + 0x48);
          if (iVar3 < 1) {
            if (*(long *)(this + 0x18) == *(long *)(this + 0x20)) {
              bVar2 = false;
            }
            else {
              iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x40))
                                (*(long **)(this + 0x80),&local_50,*(undefined8 *)(this + 0x40),
                                 *(long *)(this + 0x48),
                                 *(long *)(this + 0x18) - *(long *)(this + 0x10));
              bVar2 = true;
              lVar6 = ((*(long *)(this + 0x48) + lVar6) - (long)iVar3) - *(long *)(this + 0x40);
            }
          }
          else {
            bVar2 = false;
            lVar6 = lVar6 + (*(long *)(this + 0x20) - *(long *)(this + 0x18)) * (long)iVar3;
          }
        }
        else {
          bVar2 = false;
          lVar6 = *(long *)(this + 0x20) - *(long *)(this + 0x18);
        }
        iVar3 = fseeko(*(FILE **)(this + 0x78),-lVar6,1);
        if (iVar3 != 0) goto LAB_001117cc;
        if (bVar2) {
          *(long *)(this + 0x88) = local_50;
        }
        *(undefined4 *)(this + 0x9c) = 0;
        *(undefined8 *)(this + 0x18) = 0;
        *(undefined8 *)(this + 0x20) = 0;
        *(undefined8 *)(this + 0x10) = 0;
        *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x40);
        *(undefined8 *)(this + 0x50) = *(undefined8 *)(this + 0x40);
      }
    }
    else {
      if (*(long *)(this + 0x30) != *(long *)(this + 0x28)) {
        uVar5 = 0xffffffff;
        iVar3 = (**(code **)(*(long *)this + 0x68))(this,0xffffffff);
        if (iVar3 == -1) goto LAB_001117f8;
      }
      do {
        iVar3 = (**(code **)(**(long **)(this + 0x80) + 0x28))
                          (*(long **)(this + 0x80),this + 0x88,*(long *)(this + 0x40),
                           *(long *)(this + 0x40) + *(long *)(this + 0x60),&local_50);
        __n = local_50 - (long)*(void **)(this + 0x40);
        sVar4 = fwrite(*(void **)(this + 0x40),1,__n,*(FILE **)(this + 0x78));
        if (sVar4 != __n) goto LAB_001117cc;
      } while (iVar3 == 1);
      if ((iVar3 == 2) || (iVar3 = fflush(*(FILE **)(this + 0x78)), iVar3 != 0)) {
LAB_001117cc:
        uVar5 = 0xffffffff;
        goto LAB_001117f8;
      }
    }
  }
  uVar5 = 0;
LAB_001117f8:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar5;
}


// ==== 0011182c  std::filebuf::underflow  size=632

/* std::filebuf::underflow() */

void __thiscall std::filebuf::underflow(filebuf *this)

{
  filebuf *__ptr;
  long lVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  long *plVar5;
  ulong uVar6;
  void *__src;
  long lVar7;
  byte *pbVar8;
  filebuf *pfVar9;
  byte *pbVar10;
  long lVar11;
  size_t __n;
  byte *local_58;
  undefined1 local_4c [4];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0x78) == 0) {
    uVar6 = 0xffffffff;
    goto LAB_00111a6c;
  }
  if (((byte)this[0x9c] >> 3 & 1) == 0) {
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
    lVar7 = 0x70;
    if (this[0xa2] != (filebuf)0x0) {
      lVar7 = 0x60;
    }
    *(undefined8 *)(this + 0x38) = 0;
    lVar11 = 0x68;
    if (this[0xa2] != (filebuf)0x0) {
      lVar11 = 0x40;
    }
    lVar11 = *(long *)(this + lVar11);
    lVar7 = *(long *)(this + lVar7);
    *(undefined4 *)(this + 0x9c) = 8;
    bVar2 = true;
    pbVar8 = (byte *)(lVar11 + lVar7);
    *(long *)(this + 0x10) = lVar11;
    *(byte **)(this + 0x18) = pbVar8;
    *(byte **)(this + 0x20) = pbVar8;
    if (pbVar8 != (byte *)0x0) goto LAB_001118c8;
LAB_001118d8:
    pbVar8 = (byte *)((ulong)local_4c | 1);
    *(undefined1 **)(this + 0x10) = local_4c;
    *(byte **)(this + 0x18) = pbVar8;
    *(byte **)(this + 0x20) = pbVar8;
    if (bVar2) goto LAB_001118cc;
LAB_001118ec:
    pbVar10 = *(byte **)(this + 0x20);
    lVar7 = (long)pbVar10 - *(long *)(this + 0x10);
    if (lVar7 < 0) {
      lVar7 = lVar7 + 1;
    }
    __n = lVar7 >> 1;
    if (3 < __n) {
      __n = 4;
    }
  }
  else {
    pbVar8 = *(byte **)(this + 0x18);
    bVar2 = false;
    if (pbVar8 == (byte *)0x0) goto LAB_001118d8;
LAB_001118c8:
    if (!bVar2) goto LAB_001118ec;
LAB_001118cc:
    pbVar10 = *(byte **)(this + 0x20);
    __n = 0;
  }
  if (pbVar8 == pbVar10) {
    memmove(*(void **)(this + 0x10),pbVar8 + -__n,__n);
    if (this[0xa2] == (filebuf)0x0) {
      __src = *(void **)(this + 0x48);
      lVar7 = *(long *)(this + 0x50);
      if (lVar7 - (long)__src != 0) {
        memmove(*(void **)(this + 0x40),__src,lVar7 - (long)__src);
        __src = *(void **)(this + 0x48);
        lVar7 = *(long *)(this + 0x50);
      }
      pfVar9 = *(filebuf **)(this + 0x40);
      __ptr = pfVar9 + (lVar7 - (long)__src);
      *(filebuf **)(this + 0x48) = __ptr;
      if (pfVar9 == this + 0x58) {
        lVar7 = 8;
      }
      else {
        lVar7 = *(long *)(this + 0x60);
      }
      sVar4 = (long)(pfVar9 + lVar7) - (long)__ptr;
      *(filebuf **)(this + 0x50) = pfVar9 + lVar7;
      *(undefined8 *)(this + 0x90) = *(undefined8 *)(this + 0x88);
      if (*(long *)(this + 0x70) - __n <= sVar4) {
        sVar4 = *(long *)(this + 0x70) - __n;
      }
      sVar4 = fread(__ptr,1,sVar4,*(FILE **)(this + 0x78));
      if (sVar4 != 0) {
        plVar5 = *(long **)(this + 0x80);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          __throw_bad_cast();
        }
        *(size_t *)(this + 0x50) = *(long *)(this + 0x48) + sVar4;
        iVar3 = (**(code **)(*plVar5 + 0x20))
                          (plVar5,this + 0x88,*(undefined8 *)(this + 0x40),
                           *(long *)(this + 0x48) + sVar4,this + 0x48,*(long *)(this + 0x10) + __n,
                           *(long *)(this + 0x10) + *(long *)(this + 0x70),&local_58);
        if (iVar3 == 3) {
          pbVar8 = *(byte **)(this + 0x40);
          local_58 = *(byte **)(this + 0x50);
          *(byte **)(this + 0x10) = pbVar8;
        }
        else {
          pbVar8 = (byte *)(*(long *)(this + 0x10) + __n);
          if (local_58 == pbVar8) goto LAB_00111a94;
        }
LAB_00111a4c:
        *(byte **)(this + 0x18) = pbVar8;
        *(byte **)(this + 0x20) = local_58;
        goto LAB_00111a50;
      }
    }
    else {
      sVar4 = fread((void *)(*(long *)(this + 0x10) + __n),1,
                    (*(long *)(this + 0x20) - *(long *)(this + 0x10)) - __n,*(FILE **)(this + 0x78))
      ;
      if (sVar4 != 0) {
        pbVar8 = (byte *)(*(long *)(this + 0x10) + __n);
        local_58 = pbVar8 + sVar4;
        goto LAB_00111a4c;
      }
    }
LAB_00111a94:
    uVar6 = 0xffffffff;
  }
  else {
LAB_00111a50:
    uVar6 = (ulong)*pbVar8;
  }
  if (*(undefined1 **)(this + 0x10) == local_4c) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
  }
LAB_00111a6c:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00111aa4  std::filebuf::pbackfail  size=96

/* std::filebuf::pbackfail(int) */

uint __thiscall std::filebuf::pbackfail(filebuf *this,uint param_1)

{
  ulong uVar1;
  
  if ((*(long *)(this + 0x78) != 0) &&
     (uVar1 = *(ulong *)(this + 0x18), *(ulong *)(this + 0x10) < uVar1)) {
    if (param_1 == 0xffffffff) {
      *(ulong *)(this + 0x18) = uVar1 - 1;
      return 0;
    }
    if ((((byte)this[0x98] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar1 - 1) == (param_1 & 0xff))) {
      *(ulong *)(this + 0x18) = uVar1 - 1;
      *(char *)(uVar1 - 1) = (char)param_1;
      return param_1;
    }
  }
  return 0xffffffff;
}


// ==== 00111b04  std::filebuf::overflow  size=476

/* std::filebuf::overflow(int) */

void __thiscall std::filebuf::overflow(filebuf *this,int param_1)

{
  undefined8 uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  long *plVar6;
  size_t sVar7;
  undefined1 *puVar8;
  FILE *__s;
  void *__ptr;
  void *pvVar9;
  void *local_70;
  long local_68;
  undefined1 local_5c [4];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(long *)(this + 0x78) != 0) {
    __write_mode(this);
    puVar8 = *(undefined1 **)(this + 0x30);
    uVar1 = *(undefined8 *)(this + 0x38);
    pvVar9 = *(void **)(this + 0x28);
    __ptr = pvVar9;
    if (param_1 != -1) {
      if (puVar8 == (undefined1 *)0x0) {
        puVar8 = local_5c;
        *(undefined1 **)(this + 0x28) = puVar8;
        *(undefined1 **)(this + 0x30) = puVar8;
        *(ulong *)(this + 0x38) = (ulong)puVar8 | 1;
      }
      *puVar8 = (char)param_1;
      puVar8 = (undefined1 *)(*(long *)(this + 0x30) + 1);
      *(undefined1 **)(this + 0x30) = puVar8;
      __ptr = *(void **)(this + 0x28);
    }
    sVar7 = (long)puVar8 - (long)__ptr;
    if (sVar7 == 0) {
LAB_00111bb0:
      iVar4 = 0;
      if (param_1 != -1) {
        iVar4 = param_1;
      }
      goto LAB_00111c94;
    }
    if (this[0xa2] == (filebuf)0x0) {
      local_68 = *(long *)(this + 0x40);
      plVar6 = *(long **)(this + 0x80);
      if (plVar6 == (long *)0x0) {
LAB_00111cdc:
                    /* WARNING: Subroutine does not return */
        __throw_bad_cast();
      }
      uVar3 = (**(code **)(*plVar6 + 0x18))
                        (plVar6,this + 0x88,__ptr,puVar8,&local_70,local_68,
                         local_68 + *(long *)(this + 0x60),&local_68);
      __ptr = *(void **)(this + 0x28);
      if (local_70 != __ptr) {
        do {
          if (uVar3 == 3) {
            __s = *(FILE **)(this + 0x78);
            sVar7 = *(long *)(this + 0x30) - (long)__ptr;
            goto LAB_00111b98;
          }
          if ((1 < uVar3) ||
             (sVar5 = local_68 - (long)*(void **)(this + 0x40),
             sVar7 = fwrite(*(void **)(this + 0x40),1,sVar5,*(FILE **)(this + 0x78)), sVar7 != sVar5
             )) break;
          if (uVar3 != 1) goto LAB_00111ba8;
          plVar6 = *(long **)(this + 0x80);
          *(void **)(this + 0x28) = local_70;
          *(undefined8 *)(this + 0x38) = *(undefined8 *)(this + 0x30);
          if (plVar6 == (long *)0x0) goto LAB_00111cdc;
          uVar3 = (**(code **)(*plVar6 + 0x18))
                            (plVar6,this + 0x88,local_70,*(undefined8 *)(this + 0x30),&local_70,
                             *(long *)(this + 0x40),*(long *)(this + 0x40) + *(long *)(this + 0x60),
                             &local_68);
          __ptr = *(void **)(this + 0x28);
        } while (local_70 != __ptr);
      }
    }
    else {
      __s = *(FILE **)(this + 0x78);
LAB_00111b98:
      sVar5 = fwrite(__ptr,1,sVar7,__s);
      if (sVar5 == sVar7) {
LAB_00111ba8:
        *(void **)(this + 0x28) = pvVar9;
        *(void **)(this + 0x30) = pvVar9;
        *(undefined8 *)(this + 0x38) = uVar1;
        goto LAB_00111bb0;
      }
    }
  }
  iVar4 = -1;
LAB_00111c94:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 00111ce0  std::filebuf::close  size=120

/* std::filebuf::close() */

FILE * __thiscall std::filebuf::close(filebuf *this)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  
  __stream = *(FILE **)(this + 0x78);
  if (__stream != (FILE *)0x0) {
    iVar1 = (**(code **)(*(long *)this + 0x30))();
    iVar2 = fclose(__stream);
    if (iVar2 == 0) {
      __stream = (FILE *)this;
      if (iVar1 != 0) {
        __stream = (FILE *)0x0;
      }
      *(undefined8 *)(this + 0x78) = 0;
    }
    else {
      __stream = (FILE *)0x0;
    }
    (**(code **)(*(long *)this + 0x18))(this,0,0);
  }
  return __stream;
}


// ==== 00111d58  std::__throw_bad_cast  size=12

/* std::__throw_bad_cast() */

void std::__throw_bad_cast(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00111d64  std::filebuf::__write_mode  size=104

/* std::filebuf::__write_mode() */

void __thiscall std::filebuf::__write_mode(filebuf *this)

{
  long lVar1;
  
  if (((byte)this[0x9c] >> 4 & 1) == 0) {
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x20) = 0;
    if (*(ulong *)(this + 0x60) < 9) {
      *(undefined8 *)(this + 0x28) = 0;
      *(undefined8 *)(this + 0x30) = 0;
      *(undefined8 *)(this + 0x38) = 0;
    }
    else if (this[0xa2] == (filebuf)0x0) {
      lVar1 = *(long *)(this + 0x68);
      *(long *)(this + 0x28) = lVar1;
      *(long *)(this + 0x30) = lVar1;
      *(long *)(this + 0x38) = *(long *)(this + 0x70) + lVar1 + -1;
    }
    else {
      lVar1 = *(long *)(this + 0x40);
      *(long *)(this + 0x28) = lVar1;
      *(long *)(this + 0x30) = lVar1;
      *(ulong *)(this + 0x38) = *(ulong *)(this + 0x60) + lVar1 + -1;
    }
    *(undefined4 *)(this + 0x9c) = 0x10;
  }
  return;
}


// ==== 00111dcc  std::getline<char,std::char_traits<char>,std::allocator<char>>  size=320

/* std::istream& std::getline<char, std::char_traits<char>, std::allocator<char> >(std::istream&,
   std::string&, char) */

istream * std::getline<char,std::char_traits<char>,std::allocator<char>>
                    (istream *param_1,byte *param_2,byte param_3)

{
  byte *pbVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  sentry local_50 [8];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::istream::sentry::sentry(local_50,param_1,true);
  if (local_50[0] != (sentry)0x0) {
    if ((*param_2 & 1) == 0) {
      param_2[0] = 0;
      param_2[1] = 0;
    }
    else {
      **(undefined1 **)(param_2 + 0x10) = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
    }
    do {
      plVar4 = *(long **)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x28);
      pbVar1 = (byte *)plVar4[3];
      if (pbVar1 == (byte *)plVar4[4]) {
        uVar3 = (**(code **)(*plVar4 + 0x50))();
        if (uVar3 == 0xffffffff) goto LAB_00111ec4;
      }
      else {
        plVar4[3] = (long)(pbVar1 + 1);
        uVar3 = (uint)*pbVar1;
      }
      if (((uVar3 & 0xff) == (uint)param_3) ||
         ((std::string::push_back((char)param_2), (*param_2 & 1) != 0 &&
          (*(long *)(param_2 + 8) == -0x11)))) goto LAB_00111ec4;
    } while( true );
  }
LAB_00111edc:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00111ec4:
  std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
  goto LAB_00111edc;
}


// ==== 00111f0c  _GLOBAL__sub_I_Permissions.cpp  size=164

void _GLOBAL__sub_I_Permissions_cpp(void)

{
  undefined *puVar1;
  
  android::String16::String16
            ((String16 *)&DAT_001254a0,"com.oculus.permission.WRITE_ONLINE_CALIBRATION");
  puVar1 = PTR__String16_00123790;
  __cxa_atexit(PTR__String16_00123790,&DAT_001254a0,&DAT_001253c8);
  android::String16::String16
            ((String16 *)&DAT_001254a8,"com.oculus.permission.READ_ONLINE_CALIBRATION");
  __cxa_atexit(puVar1,&DAT_001254a8,&DAT_001253c8);
  DAT_001254b8 = 0;
  DAT_001254c0 = 0;
  DAT_001254b0 = &DAT_001254b8;
  __cxa_atexit(std::set<std::string,std::less<std::string>,std::allocator<std::string>>::~set,
               &DAT_001254b0,&DAT_001253c8);
  return;
}


// ==== 00111fb0  OVR::OS::CalibrationProvider::CalibrationProvider  size=476

/* OVR::OS::CalibrationProvider::CalibrationProvider() */

void __thiscall
OVR::OS::CalibrationProvider::CalibrationProvider
          (CalibrationProvider *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 extraout_d0;
  byte local_58 [16];
  void *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined **)this = PTR_vtable_00123758 + 0x10;
  plVar2 = (long *)operator_new(8);
  *plVar2 = (long)(PTR_vtable_00123798 + 0x10);
  *(long **)(this + 8) = plVar2;
  OVR::Sensors::createCameraProvider();
  *(undefined8 *)(this + 0x18) = 0;
  OVR::Sensors::createImuSensor();
  OVR::Sensors::createMagSensor();
  local_58[10] = 0;
  local_58[0xb] = 0;
  local_58[0xc] = 0;
  local_58[0xd] = 0;
  local_58[0xe] = 0;
  local_58[0xf] = 0;
  local_48 = (void *)0x0;
  local_58[0] = 0x10;
  local_58[1] = 0x43;
  local_58[2] = 0x61;
  local_58[3] = 0x6c;
  local_58[4] = 0x69;
  local_58[5] = 0x62;
  local_58[6] = 0x53;
  local_58[7] = 0x76;
  local_58[8] = 99;
  local_58[9] = 0;
  (**(code **)(**(long **)(this + 0x10) + 0x18))(&local_40,*(long **)(this + 0x10),2,local_58);
  plVar2 = local_40;
  local_40 = (long *)0x0;
  plVar3 = *(long **)(this + 0x18);
  *(long **)(this + 0x18) = plVar2;
  if (plVar3 == (long *)0x0) {
    local_40 = (long *)0x0;
  }
  else {
    (**(code **)(*plVar3 + 8))();
    plVar2 = local_40;
    local_40 = (long *)0x0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (*(long *)(this + 0x18) == 0) {
    local_58[10] = 0;
    local_58[0xb] = 0;
    local_58[0xc] = 0;
    local_58[0xd] = 0;
    local_58[0xe] = 0;
    local_58[0xf] = 0;
    local_48 = (void *)0x0;
    local_58[0] = 0x10;
    local_58[1] = 0x43;
    local_58[2] = 0x61;
    local_58[3] = 0x6c;
    local_58[4] = 0x69;
    local_58[5] = 0x62;
    local_58[6] = 0x53;
    local_58[7] = 0x76;
    local_58[8] = 99;
    local_58[9] = 0;
    uVar4 = (**(code **)(**(long **)(this + 0x10) + 0x18))
                      (&local_40,*(long **)(this + 0x10),10,local_58);
    plVar2 = local_40;
    local_40 = (long *)0x0;
    plVar3 = *(long **)(this + 0x18);
    *(long **)(this + 0x18) = plVar2;
    if (plVar3 == (long *)0x0) {
      local_40 = (long *)0x0;
    }
    else {
      uVar4 = (**(code **)(*plVar3 + 8))();
      plVar2 = local_40;
      local_40 = (long *)0x0;
      if (plVar2 != (long *)0x0) {
        uVar4 = (**(code **)(*plVar2 + 8))();
      }
    }
    if ((local_58[0] & 1) != 0) {
      operator_delete(local_48);
      uVar4 = extraout_d0;
    }
    if (*(long *)(this + 0x18) == 0) {
      __android_log_assert
                (uVar4,(undefined8 *)"headsetCameraStream_ == nullptr",(byte *)"CalibrationProvider"
                 ,"Headset camera stream not found",param_3,param_4,param_5,param_6,param_7);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011218c  OVR::OS::CalibrationProvider::loadCalibration  size=1016

/* OVR::OS::CalibrationProvider::loadCalibration(std::string const&) */

void OVR::OS::CalibrationProvider::loadCalibration
               (string *param_1_00,long param_2,byte *param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  uint *puVar1;
  string *psVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  undefined8 uVar6;
  void *pvVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  undefined8 *puVar11;
  string sVar12;
  ulong uVar13;
  ulong uVar14;
  byte *pbVar15;
  ulong uVar16;
  uint *puVar17;
  uint *local_e8;
  uint *puStack_e0;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  string local_b8 [16];
  void *local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  byte local_88;
  void *local_78;
  uint *local_68;
  uint *puStack_60;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  bVar4 = *param_3;
  uVar14 = *(ulong *)(param_3 + 8);
  uVar16 = (ulong)(bVar4 >> 1);
  uVar13 = uVar16;
  if ((bVar4 & 1) != 0) {
    uVar13 = uVar14;
  }
  if (uVar13 == 0x17) {
    param_6 = 0x17;
    iVar10 = std::string::compare((ulong)param_3,0,(char *)0xffffffffffffffff,0x108b8a);
    bVar4 = *param_3;
    uVar14 = *(ulong *)(param_3 + 8);
    bVar8 = iVar10 == 0;
    uVar16 = (ulong)(bVar4 >> 1);
  }
  else {
    bVar8 = false;
  }
  if ((bVar4 & 1) != 0) {
    uVar16 = uVar14;
  }
  if (uVar16 == 0x17) {
    param_6 = 0x17;
    iVar10 = std::string::compare((ulong)param_3,0,(char *)0xffffffffffffffff,0x108ba2);
    bVar9 = iVar10 == 0;
  }
  else {
    bVar9 = false;
  }
  if ((bool)(bVar8 | bVar9)) {
    (**(code **)(**(long **)(param_2 + 0x18) + 0x10))(&local_68);
    if (local_68 == puStack_60) {
      pbVar15 = *(byte **)(param_3 + 0x10);
      if ((*param_3 & 1) == 0) {
        pbVar15 = param_3 + 1;
      }
      __android_log_print(6,(byte *)"CalibrationProvider",
                          "loadCalibration(%s) failed: No headset camera streams found",pbVar15,
                          param_6,param_7,param_8,param_9);
      *param_1_00 = (string)0x0;
      param_1_00[0x18] = (string)0x0;
    }
    else {
      uVar3 = *local_68;
      (**(code **)(**(long **)(param_2 + 0x10) + 0x10))(&local_e8);
      puVar17 = local_e8;
      if ((local_e8 != puStack_e0) && (*local_e8 != uVar3)) {
        do {
          if (puStack_e0 + -0x1a == local_e8) goto LAB_00112460;
          puVar1 = local_e8 + 0x1a;
          local_e8 = local_e8 + 0x1a;
          puVar17 = local_e8;
        } while (*puVar1 != uVar3);
      }
      if (puVar17 == puStack_e0) {
LAB_00112460:
        pbVar15 = *(byte **)(param_3 + 0x10);
        if ((*param_3 & 1) == 0) {
          pbVar15 = param_3 + 1;
        }
        __android_log_print(6,(byte *)"CalibrationProvider",
                            "loadCalibration(%s) failed: No CameraProperties found for CameraId %u",
                            pbVar15,(ulong)uVar3,param_7,param_8,param_9);
        *param_1_00 = (string)0x0;
        param_1_00[0x18] = (string)0x0;
      }
      else {
        std::string::string((string *)&local_d0,(string *)(puVar17 + 0xe));
        std::string::string(local_b8,(string *)(puVar17 + 0x14));
        psVar2 = local_b8;
        if (!bVar9) {
          psVar2 = (string *)&local_d0;
        }
        if (((byte)*psVar2 & 1) == 0) {
          uVar13 = (ulong)((byte)*psVar2 >> 1);
          if (uVar13 == 0) goto LAB_001124a8;
LAB_001122f4:
          std::string::string(param_1_00,psVar2);
          sVar12 = (string)0x1;
        }
        else {
          uVar13 = *(ulong *)(psVar2 + 8);
          if (uVar13 != 0) goto LAB_001122f4;
LAB_001124a8:
          sVar12 = SUB81(uVar13,0);
          *param_1_00 = (string)0x0;
        }
        param_1_00[0x18] = sVar12;
        if (((byte)local_b8[0] & 1) != 0) {
          operator_delete(local_a8);
        }
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
        }
      }
      std::
      __vector_base<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>::
      ~__vector_base((__vector_base<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>
                      *)&local_e8);
    }
    std::__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>::
    ~__vector_base((__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>
                    *)&local_68);
    goto LAB_00112558;
  }
  bVar4 = *param_3;
  uVar14 = *(ulong *)(param_3 + 8);
  uVar16 = (ulong)(bVar4 >> 1);
  uVar13 = uVar16;
  if ((bVar4 & 1) != 0) {
    uVar13 = uVar14;
  }
  if (uVar13 == 0x14) {
    param_6 = 0x14;
    iVar10 = std::string::compare((ulong)param_3,0,(char *)0xffffffffffffffff,0x108bba);
    if (iVar10 != 0) {
      bVar4 = *param_3;
      uVar14 = *(ulong *)(param_3 + 8);
      uVar16 = (ulong)(bVar4 >> 1);
      goto LAB_00112358;
    }
    puVar11 = *(undefined8 **)(param_2 + 0x20);
LAB_001124e8:
    (**(code **)*puVar11)(&local_d0);
    pvVar7 = local_90;
    uVar6 = uStack_98;
    uVar13 = local_a0;
    local_a0 = 0;
    uStack_98 = 0;
    local_90 = (void *)0x0;
    *(void **)(param_1_00 + 0x10) = pvVar7;
    *(undefined8 *)(param_1_00 + 8) = uVar6;
    *(ulong *)param_1_00 = uVar13;
    param_1_00[0x18] = (string)0x1;
    if (((local_88 & 1) != 0) && (operator_delete(local_78), (local_a0 & 1) != 0)) {
      operator_delete(local_90);
    }
    if (((byte)local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
  }
  else {
LAB_00112358:
    if ((bVar4 & 1) != 0) {
      uVar16 = uVar14;
    }
    if (uVar16 == 0x14) {
      param_6 = 0x14;
      iVar10 = std::string::compare((ulong)param_3,0,(char *)0xffffffffffffffff,0x108bcf);
      if (iVar10 == 0) {
        puVar11 = *(undefined8 **)(param_2 + 0x28);
        goto LAB_001124e8;
      }
    }
    (**(code **)(**(long **)(param_2 + 8) + 0x10))(&local_d0,*(long **)(param_2 + 8),param_3);
    pvVar7 = local_c0;
    uVar6 = uStack_c8;
    uVar13 = local_d0;
    if (local_b8[0] == (string)0x0) {
      pbVar15 = *(byte **)(param_3 + 0x10);
      if ((*param_3 & 1) == 0) {
        pbVar15 = param_3 + 1;
      }
      __android_log_print(6,(byte *)"CalibrationProvider",
                          "loadCalibration(%s) failed: Calibration store didn\'t load any info",
                          pbVar15,param_6,param_7,param_8,param_9);
      *param_1_00 = (string)0x0;
      param_1_00[0x18] = (string)0x0;
      if (local_b8[0] == (string)0x0) goto LAB_00112558;
    }
    else {
      uStack_c8 = 0;
      local_c0 = (void *)0x0;
      local_d0 = 0;
      *(void **)(param_1_00 + 0x10) = pvVar7;
      *(undefined8 *)(param_1_00 + 8) = uVar6;
      *(ulong *)param_1_00 = uVar13;
      param_1_00[0x18] = (string)0x1;
    }
  }
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
LAB_00112558:
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00112584  OVR::OS::CalibrationProvider::getCalibrationFd  size=396

/* OVR::OS::CalibrationProvider::getCalibrationFd(std::string const&) */

void OVR::OS::CalibrationProvider::getCalibrationFd
               (undefined4 *param_1_00,long param_2,byte *param_3)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  
  bVar2 = *param_3;
  uVar4 = *(ulong *)(param_3 + 8);
  uVar6 = (ulong)(bVar2 >> 1);
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x17) {
    iVar3 = std::string::compare((ulong)param_3,0,(char *)0xffffffffffffffff,0x108b8a);
    if (iVar3 == 0) goto LAB_001126c8;
    bVar2 = *param_3;
    uVar4 = *(ulong *)(param_3 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x17) {
    iVar3 = std::string::compare((ulong)param_3,0,(char *)0xffffffffffffffff,0x108ba2);
    if (iVar3 == 0) goto LAB_001126c8;
    bVar2 = *param_3;
    uVar4 = *(ulong *)(param_3 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x14) {
    iVar3 = std::string::compare((ulong)param_3,0,(char *)0xffffffffffffffff,0x108bba);
    if (iVar3 == 0) goto LAB_001126c8;
    bVar2 = *param_3;
    uVar4 = *(ulong *)(param_3 + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar6 = uVar4;
  }
  if ((uVar6 != 0x14) ||
     (iVar3 = std::string::compare((ulong)param_3,0,(char *)0xffffffffffffffff,0x108bcf), iVar3 != 0
     )) {
                    /* WARNING: Could not recover jumptable at 0x001126c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_2 + 8) + 0x18))(param_1_00,*(long **)(param_2 + 8),param_3);
    return;
  }
LAB_001126c8:
  pbVar5 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
  }
  __android_log_print(6,(byte *)"CalibrationProvider","%s: not supporting loading %s file",
                      "getCalibrationFd",pbVar5,in_x5,in_x6,in_x7);
  *param_1_00 = 0xffffffff;
  return;
}


// ==== 00112710  OVR::OS::CalibrationProvider::writeCalibration  size=196

/* OVR::OS::CalibrationProvider::writeCalibration(std::string const&, gsl::span<unsigned char const,
   18446744073709551615ul>) */

undefined8
OVR::OS::CalibrationProvider::writeCalibration
          (long param_1,byte *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  
  bVar2 = *param_2;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 == 0x17) {
    param_5 = 0x17;
    iVar3 = std::string::compare((ulong)param_2,0,(char *)0xffffffffffffffff,0x108ba2);
    if (iVar3 == 0) {
      (**(code **)(**(long **)(param_1 + 0x18) + 0x68))(*(long **)(param_1 + 0x18),param_3,param_4);
      return 0;
    }
    bVar2 = *param_2;
  }
  pbVar4 = *(byte **)(param_2 + 0x10);
  if ((bVar2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  __android_log_print(6,(byte *)"CalibrationProvider","Unsupported calibration type: %s",pbVar4,
                      param_5,param_6,param_7,param_8);
  return 0xffffffa1;
}


// ==== 001127d4  OVR::OS::CalibrationProvider::~CalibrationProvider  size=172

/* OVR::OS::CalibrationProvider::~CalibrationProvider() */

void __thiscall OVR::OS::CalibrationProvider::~CalibrationProvider(CalibrationProvider *this)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_vtable_00123758;
  plVar2 = *(long **)(this + 0x28);
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined **)this = puVar1 + 0x10;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x20) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = *(long **)(this + 0x18);
  *(undefined8 *)(this + 0x18) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x10);
  *(undefined8 *)(this + 0x10) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 8);
  *(undefined8 *)(this + 8) = 0;
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00112870. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// ==== 00112880  OVR::OS::CalibrationProvider::~CalibrationProvider  size=168

/* OVR::OS::CalibrationProvider::~CalibrationProvider() */

void __thiscall OVR::OS::CalibrationProvider::~CalibrationProvider(CalibrationProvider *this)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_vtable_00123758;
  plVar2 = *(long **)(this + 0x28);
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined **)this = puVar1 + 0x10;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x20) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = *(long **)(this + 0x18);
  *(undefined8 *)(this + 0x18) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 0x10);
  *(undefined8 *)(this + 0x10) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = *(long **)(this + 8);
  *(undefined8 *)(this + 8) = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  operator_delete(this);
  return;
}


// ==== 00112928  std::__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>::~__vector_base  size=56

/* std::__vector_base<OVR::Sensors::CameraMetadata, std::allocator<OVR::Sensors::CameraMetadata>
   >::~__vector_base() */

void __thiscall
std::__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>::
~__vector_base(__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>
               *this)

{
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00112960  std::__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>::clear  size=84

/* std::__vector_base<OVR::Sensors::CameraMetadata, std::allocator<OVR::Sensors::CameraMetadata>
   >::clear() */

void __thiscall
std::__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>::clear
          (__vector_base<OVR::Sensors::CameraMetadata,std::allocator<OVR::Sensors::CameraMetadata>>
           *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)this;
  for (lVar2 = *(long *)(this + 8); lVar2 != lVar1; lVar2 = lVar2 + -0x38) {
    __vector_base<std::shared_ptr<OVR::OS::IspStatsBuffer>,std::allocator<std::shared_ptr<OVR::OS::IspStatsBuffer>>>
    ::~__vector_base((__vector_base<std::shared_ptr<OVR::OS::IspStatsBuffer>,std::allocator<std::shared_ptr<OVR::OS::IspStatsBuffer>>>
                      *)(lVar2 + -0x18));
    __vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
    ::~__vector_base((__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                      *)(lVar2 + -0x30));
  }
  *(long *)(this + 8) = lVar1;
  return;
}


// ==== 001129b4  std::__vector_base<std::shared_ptr<OVR::OS::IspStatsBuffer>,std::allocator<std::shared_ptr<OVR::OS::IspStatsBuffer>>>::~__vector_base  size=108

/* std::__vector_base<std::shared_ptr<OVR::OS::IspStatsBuffer>,
   std::allocator<std::shared_ptr<OVR::OS::IspStatsBuffer> > >::~__vector_base() */

void __thiscall
std::
__vector_base<std::shared_ptr<OVR::OS::IspStatsBuffer>,std::allocator<std::shared_ptr<OVR::OS::IspStatsBuffer>>>
::~__vector_base(__vector_base<std::shared_ptr<OVR::OS::IspStatsBuffer>,std::allocator<std::shared_ptr<OVR::OS::IspStatsBuffer>>>
                 *this)

{
  shared_ptr<OVR::OS::IspStatsBuffer> *psVar1;
  shared_ptr<OVR::OS::IspStatsBuffer> *this_00;
  shared_ptr<OVR::OS::IspStatsBuffer> *psVar2;
  
  psVar2 = *(shared_ptr<OVR::OS::IspStatsBuffer> **)this;
  if (psVar2 == (shared_ptr<OVR::OS::IspStatsBuffer> *)0x0) {
    return;
  }
  this_00 = *(shared_ptr<OVR::OS::IspStatsBuffer> **)(this + 8);
  psVar1 = psVar2;
  if (this_00 != psVar2) {
    do {
      this_00 = this_00 + -0x10;
      shared_ptr<OVR::OS::IspStatsBuffer>::~shared_ptr(this_00);
    } while (psVar2 != this_00);
    psVar1 = *(shared_ptr<OVR::OS::IspStatsBuffer> **)this;
  }
  *(shared_ptr<OVR::OS::IspStatsBuffer> **)(this + 8) = psVar2;
  operator_delete(psVar1);
  return;
}


// ==== 00112a20  std::shared_ptr<OVR::OS::IspStatsBuffer>::~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::IspStatsBuffer>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::OS::IspStatsBuffer>::~shared_ptr(shared_ptr<OVR::OS::IspStatsBuffer> *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(this + 8);
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5 + 1;
    do {
      lVar4 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 00112a78  std::__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>::~__vector_base  size=108

/* std::__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,
   std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer> > >::~__vector_base() */

void __thiscall
std::
__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
::~__vector_base(__vector_base<std::shared_ptr<OVR::Sensors::ImageBuffer>,std::allocator<std::shared_ptr<OVR::Sensors::ImageBuffer>>>
                 *this)

{
  shared_ptr<OVR::Sensors::ImageBuffer> *psVar1;
  shared_ptr<OVR::Sensors::ImageBuffer> *this_00;
  shared_ptr<OVR::Sensors::ImageBuffer> *psVar2;
  
  psVar2 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)this;
  if (psVar2 == (shared_ptr<OVR::Sensors::ImageBuffer> *)0x0) {
    return;
  }
  this_00 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)(this + 8);
  psVar1 = psVar2;
  if (this_00 != psVar2) {
    do {
      this_00 = this_00 + -0x10;
      shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr(this_00);
    } while (psVar2 != this_00);
    psVar1 = *(shared_ptr<OVR::Sensors::ImageBuffer> **)this;
  }
  *(shared_ptr<OVR::Sensors::ImageBuffer> **)(this + 8) = psVar2;
  operator_delete(psVar1);
  return;
}


// ==== 00112ae4  std::shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr  size=88

/* std::shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr() */

void __thiscall
std::shared_ptr<OVR::Sensors::ImageBuffer>::~shared_ptr(shared_ptr<OVR::Sensors::ImageBuffer> *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(this + 8);
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5 + 1;
    do {
      lVar4 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 00112b3c  std::__vector_base<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>::~__vector_base  size=168

/* std::__vector_base<OVR::Sensors::CameraProperties, std::allocator<OVR::Sensors::CameraProperties>
   >::~__vector_base() */

void __thiscall
std::__vector_base<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>::
~__vector_base(__vector_base<OVR::Sensors::CameraProperties,std::allocator<OVR::Sensors::CameraProperties>>
               *this)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  
  pvVar1 = *(void **)this;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  pvVar3 = pvVar1;
  pvVar2 = *(void **)(this + 8);
  if (*(void **)(this + 8) != pvVar1) {
    do {
      if ((*(byte *)((long)pvVar2 + -0x18) & 1) != 0) {
        operator_delete(*(void **)((long)pvVar2 + -8));
      }
      if ((*(byte *)((long)pvVar2 + -0x30) & 1) != 0) {
        operator_delete(*(void **)((long)pvVar2 + -0x20));
      }
      if ((*(byte *)((long)pvVar2 + -0x48) & 1) != 0) {
        operator_delete(*(void **)((long)pvVar2 + -0x38));
      }
      pvVar3 = (void *)((long)pvVar2 + -0x68);
      if ((*(byte *)((long)pvVar2 + -0x60) & 1) != 0) {
        operator_delete(*(void **)((long)pvVar2 + -0x50));
      }
      pvVar2 = pvVar3;
    } while (pvVar1 != pvVar3);
    pvVar3 = *(void **)this;
  }
  *(void **)(this + 8) = pvVar1;
  operator_delete(pvVar3);
  return;
}


// ==== 00112be4  OVR::OS::HighFrequencyOcal::HighFrequencyOcal  size=300

/* OVR::OS::HighFrequencyOcal::HighFrequencyOcal(std::shared_ptr<OVR::OS::CalibrationStoreInterface>,
   gsl::span<OVR::OS::CalibrationGroupMetadata const, 18446744073709551615ul>) */

void __thiscall
OVR::OS::HighFrequencyOcal::HighFrequencyOcal
          (HighFrequencyOcal *this,long *param_1,long param_2,long param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long local_60;
  long *plStack_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plStack_58 = (long *)param_1[1];
  local_60 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  lVar6 = param_2;
  lVar7 = param_3;
  gsl::not_null<std::shared_ptr<OVR::OS::CalibrationStoreInterface>>::not_null<void>
            ((not_null<std::shared_ptr<OVR::OS::CalibrationStoreInterface>> *)this,&local_60,param_2
             ,param_3,param_4,param_5,param_6,param_7);
  if (plStack_58 != (long *)0x0) {
    plVar1 = plStack_58 + 1;
    do {
      lVar9 = *plVar1;
      cVar2 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = lVar9 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar9 == 0) {
      (**(code **)(*plStack_58 + 0x10))(plStack_58);
      std::__shared_weak_count::__release_weak();
    }
  }
  *(undefined4 *)(this + 0x30) = 0x3f800000;
  *(undefined4 *)(this + 0x58) = 0x3f800000;
  lStack_88 = param_3 + param_2 * 0x38;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  local_90 = param_3;
  local_80 = lStack_88;
  local_78 = param_3;
  lStack_70 = lStack_88;
  local_68 = param_3;
  bVar4 = gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata_const>::operator==
                    ((span_iterator<OVR::OS::CalibrationGroupMetadata_const> *)&local_78,&local_90,
                     lVar6,lVar7,param_4,param_5,param_6,param_7);
  if (!bVar4) {
    do {
      piVar5 = (int *)gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata_const>::
                      operator*((span_iterator<OVR::OS::CalibrationGroupMetadata_const> *)&local_78)
      ;
      piVar8 = piVar5;
      FUN_001139b0((long *)(this + 0x10),piVar5,piVar5,piVar5);
      gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata_const>::operator++
                ((span_iterator<OVR::OS::CalibrationGroupMetadata_const> *)&local_78);
      bVar4 = gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata_const>::operator==
                        ((span_iterator<OVR::OS::CalibrationGroupMetadata_const> *)&local_78,
                         &local_90,piVar5,piVar8,param_4,param_5,param_6,param_7);
    } while (!bVar4);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112d10  gsl::not_null<std::shared_ptr<OVR::OS::CalibrationStoreInterface>>::not_null<void>  size=140

/* gsl::not_null<std::shared_ptr<OVR::OS::CalibrationStoreInterface>
   >::not_null<void>(std::shared_ptr<OVR::OS::CalibrationStoreInterface>) */

void __thiscall
gsl::not_null<std::shared_ptr<OVR::OS::CalibrationStoreInterface>>::not_null<void>
          (not_null<std::shared_ptr<OVR::OS::CalibrationStoreInterface>> *this,long *param_1,
          undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  
  lVar5 = *param_1;
  *(long *)this = lVar5;
  lVar6 = param_1[1];
  *(long *)(this + 8) = lVar6;
  if (lVar6 != 0) {
    plVar1 = (long *)(lVar6 + 8);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = *plVar1 + 1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    lVar5 = *(long *)this;
  }
  if (lVar5 != 0) {
    return;
  }
  pcVar4 = 
  "GSL Precondition failure at external/Microsoft-GSL/include/gsl/pointers: 83 `ptr_ != nullptr`";
  fprintf(*(FILE **)PTR_stderr_00123760,"%s: %s\n","HighFrequencyOcal");
  ___android_log_write
            (7,(byte *)"HighFrequencyOcal",
             "GSL Precondition failure at external/Microsoft-GSL/include/gsl/pointers: 83 `ptr_ != nullptr`"
             ,pcVar4,param_4,param_5,param_6,param_7);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00112d9c  OVR::OS::HighFrequencyOcal::ClientHandle::~ClientHandle  size=260

/* OVR::OS::HighFrequencyOcal::ClientHandle::~ClientHandle() */

void __thiscall OVR::OS::HighFrequencyOcal::ClientHandle::~ClientHandle(ClientHandle *this)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar6;
  undefined8 extraout_d0;
  
  if (*(long *)(this + 8) != 0) {
    plVar5 = (long *)std::__shared_weak_count::lock();
    if (plVar5 != (long *)0x0) {
      lVar6 = *(long *)this;
      if (lVar6 == 0) {
        plVar1 = plVar5 + 1;
        do {
          lVar6 = *plVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *plVar1 = lVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      else {
        uVar2 = *(uint *)(this + 0x10);
        if (uVar2 == 1) {
          std::__shared_mutex_base::lock();
          *(long *)(lVar6 + 0x40) = *(long *)(lVar6 + 0x40) + -1;
          std::__shared_mutex_base::unlock();
        }
        else {
          if (uVar2 != 0) {
            __android_log_assert
                      (extraout_d0,(undefined8 *)0x0,(byte *)"HighFrequencyOcal",
                       "Unknown client type %d",(ulong)uVar2,in_x4,in_x5,in_x6,in_x7);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          plVar1 = (long *)(lVar6 + 0x38);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar4) {
              *plVar1 = *plVar1 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        plVar1 = plVar5 + 1;
        do {
          lVar6 = *plVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *plVar1 = lVar6 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      if (lVar6 == 0) {
        (**(code **)(*plVar5 + 0x10))(plVar5);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (*(long *)(this + 8) != 0) {
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 00112ea0  OVR::OS::HighFrequencyOcal::ClientHandle::ClientHandle  size=8

/* OVR::OS::HighFrequencyOcal::ClientHandle::ClientHandle(OVR::OS::HighFrequencyOcal::ClientHandle&&)
    */

void __thiscall
OVR::OS::HighFrequencyOcal::ClientHandle::ClientHandle(ClientHandle *this,undefined8 *param_1)

{
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  operator=(this,param_1);
  return;
}


// ==== 00112ea8  OVR::OS::HighFrequencyOcal::ClientHandle::operator=  size=104

/* OVR::OS::HighFrequencyOcal::ClientHandle::TEMPNAMEPLACEHOLDERVALUE(OVR::OS::HighFrequencyOcal::ClientHandle&&)
    */

ClientHandle * __thiscall
OVR::OS::HighFrequencyOcal::ClientHandle::operator=(ClientHandle *this,undefined8 *param_1)

{
  long *plVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  
  uVar2 = *param_1;
  lVar6 = param_1[1];
  if (lVar6 != 0) {
    plVar1 = (long *)(lVar6 + 0x10);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = *plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  lVar5 = *(long *)(this + 8);
  *(undefined8 *)this = uVar2;
  *(long *)(this + 8) = lVar6;
  if (lVar5 != 0) {
    std::__shared_weak_count::__release_weak();
  }
  lVar6 = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if (lVar6 != 0) {
    std::__shared_weak_count::__release_weak();
  }
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 2);
  return this;
}


// ==== 00112f10  OVR::OS::HighFrequencyOcal::ClientHandle::getFileDescriptor  size=224

/* OVR::OS::HighFrequencyOcal::ClientHandle::getFileDescriptor() */

undefined4 __thiscall
OVR::OS::HighFrequencyOcal::ClientHandle::getFileDescriptor
          (undefined8 param_1,ClientHandle *this,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  long *plVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  long *plVar5;
  long lVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  
  if (*(long *)(this + 8) == 0) {
    plVar5 = (long *)0x0;
  }
  else {
    plVar5 = (long *)std::__shared_weak_count::lock();
    param_1 = extraout_d0;
    if ((plVar5 != (long *)0x0) && (lVar6 = *(long *)this, lVar6 != 0)) goto LAB_00112f68;
  }
  __android_log_assert
            (param_1,(undefined8 *)"!context",(byte *)"HighFrequencyOcal","Invalid client handle.",
             param_5,param_6,param_7,param_8,param_9);
  lVar6 = 0;
LAB_00112f68:
  uVar7 = std::mutex::lock();
  if (1 < *(uint *)(this + 0x10)) {
    __android_log_assert
              (uVar7,(undefined8 *)0x0,(byte *)"HighFrequencyOcal","Unknown client type %d",
               (ulong)*(uint *)(this + 0x10),param_6,param_7,param_8,param_9);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar2 = *(undefined4 *)(lVar6 + 0xfc);
  std::mutex::unlock();
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5 + 1;
    do {
      lVar6 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = lVar6 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar6 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
    }
  }
  return uVar2;
}


// ==== 00112ff0  OVR::OS::HighFrequencyOcal::getCalibrationClient  size=756

/* OVR::OS::HighFrequencyOcal::getCalibrationClient(int, OVR::OS::HighFrequencyOcal::ClientType,
   OVR::OS::HighFrequencyOcal::ClientHandle&) */

undefined4 __thiscall
OVR::OS::HighFrequencyOcal::getCalibrationClient
          (HighFrequencyOcal *this,uint param_1,ulong param_2,ClientHandle *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long *plVar1;
  void *pvVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  ClientHandle *pCVar8;
  long lVar9;
  undefined4 uVar10;
  CalibrationGroupMetadata *local_78;
  long *local_70;
  uint local_64;
  CalibrationGroupMetadata *local_60;
  long *local_58;
  void *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  local_58 = (long *)0x0;
  local_50 = (void *)0x0;
  local_60 = (CalibrationGroupMetadata *)0x0;
  uVar7 = param_2;
  pCVar8 = param_3;
  local_64 = param_1;
  ClientHandle::operator=(param_3,&local_60);
  ClientHandle::~ClientHandle((ClientHandle *)&local_60);
  plVar6 = FUN_0010f2bc((long *)(this + 0x10),(int *)&local_64);
  if (plVar6 == (long *)0x0) {
    __android_log_print(6,(byte *)"HighFrequencyOcal","Sensor group %d is not supported",
                        (ulong)local_64,param_4,param_5,param_6,param_7);
    uVar10 = 1;
    goto LAB_001132b4;
  }
  getCalibrationContext
            ((long *)&local_78,(long)this,(CalibrationGroupMetadata *)(plVar6 + 3),uVar7,pCVar8,
             param_4,param_5,param_6,param_7);
  plVar6 = local_70;
  if ((int)param_2 == 1) {
    std::__shared_mutex_base::lock();
    plVar6 = local_70;
    if (*(long *)(local_78 + 0x40) < 1) {
      if (local_70 != (long *)0x0) {
        plVar1 = local_70 + 1;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *plVar1 = *plVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        plVar1 = local_70 + 2;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *plVar1 = *plVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
      }
      local_60 = local_78;
      local_58 = local_70;
      local_50 = (void *)CONCAT44(local_50._4_4_,1);
      ClientHandle::operator=(param_3,&local_60);
      ClientHandle::~ClientHandle((ClientHandle *)&local_60);
      if (plVar6 != (long *)0x0) {
        plVar1 = plVar6 + 1;
        do {
          lVar9 = *plVar1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar4) {
            *plVar1 = lVar9 + -1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (lVar9 == 0) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          std::__shared_weak_count::__release_weak();
        }
      }
      *(long *)(local_78 + 0x40) = *(long *)(local_78 + 0x40) + 1;
      std::__shared_mutex_base::unlock();
      goto LAB_00113278;
    }
    CalibrationGroupMetadata::toString((ulong *)&local_60,local_78);
    pvVar2 = (void *)((ulong)&local_60 | 1);
    if (((ulong)local_60 & 1) != 0) {
      pvVar2 = local_50;
    }
    __android_log_print(5,(byte *)"HighFrequencyOcal",
                        "Producer already available for sensor group %s",pvVar2,param_4,param_5,
                        param_6,param_7);
    if (((ulong)local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    std::__shared_mutex_base::unlock();
    uVar10 = 3;
  }
  else if ((int)param_2 == 0) {
    if (local_70 != (long *)0x0) {
      plVar1 = local_70 + 1;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      plVar1 = local_70 + 2;
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = *plVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
    }
    local_60 = local_78;
    local_58 = local_70;
    local_50 = (void *)((ulong)local_50 & 0xffffffff00000000);
    ClientHandle::operator=(param_3,&local_60);
    ClientHandle::~ClientHandle((ClientHandle *)&local_60);
    if (plVar6 != (long *)0x0) {
      plVar1 = plVar6 + 1;
      do {
        lVar9 = *plVar1;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar4) {
          *plVar1 = lVar9 + -1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (lVar9 == 0) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        std::__shared_weak_count::__release_weak();
      }
    }
    local_78 = local_78 + 0x38;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(local_78,0x10);
      if (bVar4) {
        *(long *)local_78 = *(long *)local_78 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
LAB_00113278:
    uVar10 = 0;
  }
  else {
    __android_log_print(6,(byte *)"HighFrequencyOcal","Invalid client type %d",param_2 & 0xffffffff,
                        param_4,param_5,param_6,param_7);
    uVar10 = 2;
  }
  if (local_70 != (long *)0x0) {
    plVar6 = local_70 + 1;
    do {
      lVar9 = *plVar6;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar6,0x10);
      if (bVar4) {
        *plVar6 = lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar9 == 0) {
      (**(code **)(*local_70 + 0x10))(local_70);
      std::__shared_weak_count::__release_weak();
    }
  }
LAB_001132b4:
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar10;
}


// ==== 001132e4  OVR::OS::HighFrequencyOcal::getCalibrationContext  size=872

/* OVR::OS::HighFrequencyOcal::getCalibrationContext(OVR::OS::CalibrationGroupMetadata const&) */

void OVR::OS::HighFrequencyOcal::getCalibrationContext
               (long *param_1_00,long param_2,CalibrationGroupMetadata *param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  size_t __n;
  size_t sVar1;
  void *pvVar2;
  void *pvVar3;
  CalibrationGroupMetadata CVar4;
  CalibrationGroupMetadata CVar5;
  char cVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  long *plVar10;
  __compressed_pair_elem<OVR::OS::CalibrationContext,1,false> *p_Var11;
  long *plVar12;
  CalibrationGroupMetadata *__s2;
  undefined8 extraout_x1;
  long lVar13;
  ulong uVar14;
  CalibrationGroupMetadata *pCVar15;
  CalibrationGroupMetadata *pCVar16;
  undefined8 uVar17;
  ulong local_b8 [2];
  void *local_a8;
  __compressed_pair_elem<OVR::OS::CalibrationContext,1,false> *local_a0;
  __compressed_pair_elem<OVR::OS::CalibrationContext,1,false> *p_Stack_98;
  void *local_90;
  __compressed_pair_elem<OVR::OS::CalibrationContext,1,false> *local_80;
  __compressed_pair_elem<OVR::OS::CalibrationContext,1,false> *p_Stack_78;
  void *local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  plVar12 = (long *)(param_2 + 0x38);
  p_Stack_98 = (__compressed_pair_elem<OVR::OS::CalibrationContext,1,false> *)0x0;
  local_90 = (void *)0x0;
  local_a0 = (__compressed_pair_elem<OVR::OS::CalibrationContext,1,false> *)0x0;
  std::mutex::lock();
  plVar10 = FUN_0010f2bc(plVar12,(int *)param_3);
  if (plVar10 != (long *)0x0) {
    bVar8 = CalibrationContext::isValid((CalibrationContext *)plVar10[3]);
    if (bVar8) {
      *param_1_00 = plVar10[3];
      lVar13 = plVar10[4];
      param_1_00[1] = lVar13;
      if (lVar13 != 0) {
        plVar12 = (long *)(lVar13 + 8);
        do {
          cVar6 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar12,0x10);
          if (bVar8) {
            *plVar12 = *plVar12 + 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
      goto LAB_00113600;
    }
    __android_log_print(5,(byte *)"HighFrequencyOcal",
                        "[HighFreqOcal] Current shared memory is invalid. Another one will be created"
                        ,param_5,param_6,param_7,param_8,param_9);
    CalibrationContext::getCalibrationData(&local_80,plVar10[3]);
    if (local_a0 != (__compressed_pair_elem<OVR::OS::CalibrationContext,1,false> *)0x0) {
      p_Stack_98 = local_a0;
      operator_delete(local_a0);
    }
    local_90 = local_70;
    p_Stack_98 = p_Stack_78;
    local_a0 = local_80;
    FUN_00113c58(&local_80,plVar12,plVar10);
    std::
    unique_ptr<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>>>>
    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>>>>
             *)&local_80,0);
  }
  plVar10 = *(long **)(param_2 + 0x48);
  if (plVar10 != (long *)0x0) {
    do {
      pCVar16 = (CalibrationGroupMetadata *)plVar10[3];
      CVar4 = pCVar16[0x20];
      CVar5 = param_3[0x20];
      uVar14 = (ulong)((byte)CVar4 >> 1);
      __n = uVar14;
      if (((byte)CVar4 & 1) != 0) {
        __n = *(size_t *)(pCVar16 + 0x28);
      }
      sVar1 = (ulong)((byte)CVar5 >> 1);
      if (((byte)CVar5 & 1) != 0) {
        sVar1 = *(size_t *)(param_3 + 0x28);
      }
      if (__n == sVar1) {
        pCVar15 = *(CalibrationGroupMetadata **)(pCVar16 + 0x30);
        if (((byte)CVar4 & 1) == 0) {
          pCVar15 = pCVar16 + 0x21;
        }
        __s2 = param_3 + 0x21;
        if (((byte)CVar5 & 1) != 0) {
          __s2 = *(CalibrationGroupMetadata **)(param_3 + 0x30);
        }
        if (((byte)CVar4 & 1) == 0) {
          if (__n != 0) {
            pCVar15 = pCVar16 + 0x21;
            do {
              if (*pCVar15 != *__s2) goto LAB_00113508;
              uVar14 = uVar14 - 1;
              pCVar15 = pCVar15 + 1;
              __s2 = __s2 + 1;
            } while (uVar14 != 0);
          }
        }
        else if ((__n != 0) && (iVar9 = memcmp(pCVar15,__s2,__n), iVar9 != 0)) goto LAB_00113508;
        CalibrationGroupMetadata::toString((ulong *)&local_80,pCVar16);
        pvVar2 = (void *)((ulong)&local_80 | 1);
        if (((ulong)local_80 & 1) != 0) {
          pvVar2 = local_70;
        }
        uVar17 = CalibrationGroupMetadata::toString(local_b8,param_3);
        pvVar3 = (void *)((ulong)local_b8 | 1);
        if (((byte)local_b8[0] & 1) != 0) {
          pvVar3 = local_a8;
        }
        __android_log_assert
                  (uVar17,(undefined8 *)"it.second->metadata.diskFileName == metadata.diskFileName",
                   (byte *)"HighFrequencyOcal",
                   "Two different sensor groups share the same diskFileName: %s -  %s",pvVar2,pvVar3
                   ,param_7,param_8,param_9);
        if (((byte)local_b8[0] & 1) != 0) {
          operator_delete(local_a8);
        }
        if (((ulong)local_80 & 1) != 0) {
          operator_delete(local_70);
        }
      }
LAB_00113508:
      plVar10 = (long *)*plVar10;
    } while (plVar10 != (long *)0x0);
  }
  pCVar16 = param_3 + 9;
  if (((byte)param_3[8] & 1) != 0) {
    pCVar16 = *(CalibrationGroupMetadata **)(param_3 + 0x18);
  }
  pCVar15 = param_3 + 0x21;
  if (((byte)param_3[0x20] & 1) != 0) {
    pCVar15 = *(CalibrationGroupMetadata **)(param_3 + 0x30);
  }
  __android_log_print(3,(byte *)"HighFrequencyOcal",
                      "Registering sensor group: %d, description: %s, disk file: %s",
                      (ulong)*(uint *)param_3,pCVar16,pCVar15,param_8,param_9);
  p_Var11 = (__compressed_pair_elem<OVR::OS::CalibrationContext,1,false> *)operator_new(0x148);
  *(undefined8 *)(p_Var11 + 0x10) = 0;
  *(undefined **)p_Var11 = PTR_DAT_001237a0 + 0x10;
  *(undefined8 *)(p_Var11 + 8) = 0;
  std::__compressed_pair_elem<OVR::OS::CalibrationContext,1,false>::
  __compressed_pair_elem<OVR::OS::CalibrationGroupMetadata_const&,std::vector<unsigned_char,std::allocator<unsigned_char>>&,0ul,1ul>
            (p_Var11 + 0x18,extraout_x1,(undefined4 *)param_3,(long *)&local_a0,pCVar16,pCVar15,
             param_8,param_9);
  local_80 = p_Var11 + 0x18;
  p_Stack_78 = p_Var11;
  plVar12 = FUN_00113fbc(plVar12,(int *)param_3,(undefined4 *)param_3,(long *)&local_80);
  *param_1_00 = plVar12[3];
  lVar13 = plVar12[4];
  param_1_00[1] = lVar13;
  if (lVar13 != 0) {
    plVar12 = (long *)(lVar13 + 8);
    do {
      cVar6 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar8) {
        *plVar12 = *plVar12 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
  }
  if (p_Stack_78 != (__compressed_pair_elem<OVR::OS::CalibrationContext,1,false> *)0x0) {
    p_Var11 = p_Stack_78 + 8;
    do {
      lVar13 = *(long *)p_Var11;
      cVar6 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(p_Var11,0x10);
      if (bVar8) {
        *(long *)p_Var11 = lVar13 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (lVar13 == 0) {
      (**(code **)(*(long *)p_Stack_78 + 0x10))(p_Stack_78);
      std::__shared_weak_count::__release_weak();
    }
  }
LAB_00113600:
  std::mutex::unlock();
  if (local_a0 != (__compressed_pair_elem<OVR::OS::CalibrationContext,1,false> *)0x0) {
    p_Stack_98 = local_a0;
    operator_delete(local_a0);
  }
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011364c  OVR::OS::HighFrequencyOcal::saveToDisk  size=4

/* OVR::OS::HighFrequencyOcal::saveToDisk() */

void OVR::OS::HighFrequencyOcal::saveToDisk(void)

{
  return;
}


// ==== 00113650  OVR::OS::HighFrequencyOcal::dump  size=384

/* OVR::OS::HighFrequencyOcal::dump(int) */

void __thiscall OVR::OS::HighFrequencyOcal::dump(HighFrequencyOcal *this,int param_1)

{
  long *plVar1;
  uint *puVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  
  dprintf(param_1,"Calibration contexts\n");
  std::mutex::lock();
  for (plVar7 = *(long **)(this + 0x48); plVar7 != (long *)0x0; plVar7 = (long *)*plVar7) {
    puVar2 = (uint *)plVar7[3];
    plVar3 = (long *)plVar7[4];
    if (plVar3 != (long *)0x0) {
      plVar1 = plVar3 + 1;
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = *plVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
    dprintf(param_1,"  ID: %d\n",(ulong)*puVar2);
    if ((puVar2[2] & 1) == 0) {
      lVar6 = (long)puVar2 + 9;
    }
    else {
      lVar6 = *(long *)(puVar2 + 6);
    }
    dprintf(param_1,"  Description: %s\n",lVar6);
    if ((puVar2[8] & 1) == 0) {
      lVar6 = (long)puVar2 + 0x21;
    }
    else {
      lVar6 = *(long *)(puVar2 + 0xc);
    }
    dprintf(param_1,"  Disk file: %s\n",lVar6);
    dprintf(param_1,"  Number of consumers: %ld\n",*(undefined8 *)(puVar2 + 0xe));
    std::__shared_mutex_base::lock_shared();
    dprintf(param_1,"  Number of producers: %ld\n",*(undefined8 *)(puVar2 + 0x10));
    std::__shared_mutex_base::unlock_shared();
    if (plVar3 != (long *)0x0) {
      plVar1 = plVar3 + 1;
      do {
        lVar6 = *plVar1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar5) {
          *plVar1 = lVar6 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      if (lVar6 == 0) {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        std::__shared_weak_count::__release_weak();
      }
    }
  }
  std::mutex::unlock();
  return;
}


// ==== 001137d0  gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata_const>::operator*  size=168

/* gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata const>::TEMPNAMEPLACEHOLDERVALUE()
   const */

void __thiscall
gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata_const>::operator*
          (span_iterator<OVR::OS::CalibrationGroupMetadata_const> *this)

{
  FILE *__stream;
  char *pcVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  char *pcVar2;
  
  if ((*(ulong *)this == 0) || (*(ulong *)(this + 8) == 0)) {
    __stream = *(FILE **)PTR_stderr_00123760;
    pcVar2 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 146 `begin_ && end_`";
  }
  else {
    if ((*(ulong *)this <= *(ulong *)(this + 0x10)) &&
       (*(ulong *)(this + 0x10) < *(ulong *)(this + 8))) {
      return;
    }
    __stream = *(FILE **)PTR_stderr_00123760;
    pcVar2 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 147 `begin_ <= current_ && current_ < end_`"
    ;
  }
  pcVar1 = pcVar2;
  fprintf(__stream,"%s: %s\n","HighFrequencyOcal");
  ___android_log_write(7,(byte *)"HighFrequencyOcal",pcVar2,pcVar1,in_x4,in_x5,in_x6,in_x7);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00113878  gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata_const>::operator++  size=172

/* gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata const>::TEMPNAMEPLACEHOLDERVALUE()
    */

void __thiscall
gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata_const>::operator++
          (span_iterator<OVR::OS::CalibrationGroupMetadata_const> *this)

{
  FILE *__stream;
  char *pcVar1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar2;
  char *pcVar3;
  
  if (((*(long *)this == 0) || (uVar2 = *(ulong *)(this + 0x10), uVar2 == 0)) ||
     (*(ulong *)(this + 8) == 0)) {
    __stream = *(FILE **)PTR_stderr_00123760;
    pcVar3 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 159 `begin_ && current_ && end_`"
    ;
  }
  else {
    if (uVar2 < *(ulong *)(this + 8)) {
      *(ulong *)(this + 0x10) = uVar2 + 0x38;
      return;
    }
    __stream = *(FILE **)PTR_stderr_00123760;
    pcVar3 = 
    "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 160 `current_ < end_`";
  }
  pcVar1 = pcVar3;
  fprintf(__stream,"%s: %s\n","HighFrequencyOcal");
  ___android_log_write(7,(byte *)"HighFrequencyOcal",pcVar3,pcVar1,in_x4,in_x5,in_x6,in_x7);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00113924  gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata_const>::operator==  size=140

/* bool gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata
   const>::TEMPNAMEPLACEHOLDERVALUE(gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata
   const> const&) const */

bool __thiscall
gsl::details::span_iterator<OVR::OS::CalibrationGroupMetadata_const>::operator==
          (span_iterator<OVR::OS::CalibrationGroupMetadata_const> *this,long *param_1,
          undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  
  if ((*(long *)this == *param_1) && (*(long *)(this + 8) == param_1[1])) {
    return *(long *)(this + 0x10) == param_1[2];
  }
  pcVar1 = 
  "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 244 `begin_ == rhs.begin_ && end_ == rhs.end_`"
  ;
  fprintf(*(FILE **)PTR_stderr_00123760,"%s: %s\n","HighFrequencyOcal");
  ___android_log_write
            (7,(byte *)"HighFrequencyOcal",
             "GSL Precondition failure at external/Microsoft-GSL/include/gsl/span: 244 `begin_ == rhs.begin_ && end_ == rhs.end_`"
             ,pcVar1,param_4,param_5,param_6,param_7);
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 001139b0  FUN_001139b0  size=552

void FUN_001139b0(long *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x23;
  undefined2 uVar9;
  long *local_60 [3];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar8 = param_1[1];
  uVar7 = (ulong)*param_2;
  if (uVar8 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar8 >> 
                                                  8)),POPCOUNT((char)uVar8))))))));
    uVar9 = NEON_uaddlv(uVar4,1);
    uVar5 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar9) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x23 = uVar8 - 1 & uVar7;
    }
    else {
      unaff_x23 = uVar7;
      if (uVar8 <= uVar7) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar7 / uVar8;
        }
        unaff_x23 = uVar7 - uVar6 * uVar8;
      }
    }
    plVar3 = *(long **)(*param_1 + unaff_x23 * 8);
    if (plVar3 != (long *)0x0) {
      do {
        plVar3 = (long *)*plVar3;
        if (plVar3 == (long *)0x0) goto LAB_00113a80;
        uVar6 = plVar3[1];
        if (uVar6 != uVar7) {
          if (uVar5 < 2) {
            uVar6 = uVar6 & uVar8 - 1;
          }
          else if (uVar8 <= uVar6) {
            uVar1 = 0;
            if (uVar8 != 0) {
              uVar1 = uVar6 / uVar8;
            }
            uVar6 = uVar6 - uVar1 * uVar8;
          }
          if (uVar6 != unaff_x23) goto LAB_00113a80;
        }
      } while ((int)plVar3[2] != *param_2);
      uVar4 = 0;
      local_60[0] = plVar3;
      goto LAB_00113bac;
    }
  }
LAB_00113a80:
  FUN_00113bd8(local_60,(long)param_1,uVar7,param_3,param_4);
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar8) {
      uVar5 = uVar8;
    }
    FUN_0010f790(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x23 = uVar8 - 1 & uVar7;
    }
    else {
      unaff_x23 = uVar7;
      if (uVar8 <= uVar7) {
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar7 / uVar8;
        }
        unaff_x23 = uVar7 - uVar5 * uVar8;
      }
    }
  }
  plVar3 = *(long **)(*param_1 + unaff_x23 * 8);
  if (plVar3 == (long *)0x0) {
    plVar3 = param_1 + 2;
    *local_60[0] = *plVar3;
    *plVar3 = (long)local_60[0];
    *(long **)(*param_1 + unaff_x23 * 8) = plVar3;
    if (*local_60[0] != 0) {
      uVar7 = *(ulong *)(*local_60[0] + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar7 = uVar7 & uVar8 - 1;
      }
      else if (uVar8 <= uVar7) {
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar7 / uVar8;
        }
        uVar7 = uVar7 - uVar5 * uVar8;
      }
      *(long **)(*param_1 + uVar7 * 8) = local_60[0];
    }
  }
  else {
    *local_60[0] = *plVar3;
    *plVar3 = (long)local_60[0];
  }
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00113bac:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_60[0],uVar4);
}


// ==== 00113bd8  FUN_00113bd8  size=128

void FUN_00113bd8(undefined8 *param_1,long param_2,undefined8 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x50);
  *param_1 = puVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined4 *)(puVar1 + 2) = *param_4;
  *(undefined4 *)(puVar1 + 3) = *param_5;
  std::string::string((string *)(puVar1 + 4),(string *)(param_5 + 2));
  std::string::string((string *)(puVar1 + 7),(string *)(param_5 + 8));
  *(undefined1 *)(param_1 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_3;
  return;
}


// ==== 00113c58  FUN_00113c58  size=308

void FUN_00113c58(undefined8 *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar3 = param_2[1];
  uVar4 = param_3[1];
  uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar3 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar3)))))))
                  );
  uVar8 = NEON_uaddlv(uVar9,1);
  uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
  if (uVar6 < 2) {
    uVar4 = uVar3 - 1 & uVar4;
  }
  else {
    uVar7 = 0;
    if (uVar3 != 0) {
      uVar7 = uVar4 / uVar3;
    }
    if (uVar3 <= uVar4) {
      uVar4 = uVar4 - uVar7 * uVar3;
    }
  }
  plVar2 = *(long **)(*param_2 + uVar4 * 8);
  do {
    plVar5 = plVar2;
    plVar2 = (long *)*plVar5;
  } while ((long *)*plVar5 != param_3);
  if (plVar5 != param_2 + 2) {
    uVar7 = plVar5[1];
    if (uVar6 < 2) {
      uVar7 = uVar7 & uVar3 - 1;
    }
    else if (uVar3 <= uVar7) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar7 / uVar3;
      }
      uVar7 = uVar7 - uVar1 * uVar3;
    }
    if (uVar7 == uVar4) goto LAB_00113d24;
  }
  if (*param_3 != 0) {
    uVar7 = *(ulong *)(*param_3 + 8);
    if (uVar6 < 2) {
      uVar7 = uVar7 & uVar3 - 1;
    }
    else if (uVar3 <= uVar7) {
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = uVar7 / uVar3;
      }
      uVar7 = uVar7 - uVar1 * uVar3;
    }
    if (uVar7 == uVar4) goto LAB_00113d24;
  }
  *(undefined8 *)(*param_2 + uVar4 * 8) = 0;
LAB_00113d24:
  if (*param_3 != 0) {
    uVar7 = *(ulong *)(*param_3 + 8);
    if (uVar6 < 2) {
      uVar7 = uVar7 & uVar3 - 1;
    }
    else if (uVar3 <= uVar7) {
      uVar6 = 0;
      if (uVar3 != 0) {
        uVar6 = uVar7 / uVar3;
      }
      uVar7 = uVar7 - uVar6 * uVar3;
    }
    if (uVar7 != uVar4) {
      *(long **)(*param_2 + uVar7 * 8) = plVar5;
    }
  }
  *plVar5 = *param_3;
  *param_3 = 0;
  param_2[3] = param_2[3] + -1;
  *param_1 = param_3;
  param_1[1] = param_2 + 2;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


// ==== 00113d8c  std::unique_ptr<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>>>>::reset  size=68

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<int,
   std::shared_ptr<OVR::OS::CalibrationContext> >, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,
   std::shared_ptr<OVR::OS::CalibrationContext> >, void*> > >
   >::reset(std::__hash_node<std::__hash_value_type<int,
   std::shared_ptr<OVR::OS::CalibrationContext> >, void*>*) */

void __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>>>>
::reset(unique_ptr<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>>>>
        *this,undefined8 param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(undefined8 *)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>>>>
         )0x0) {
      FUN_0010da38((long)pvVar1 + 0x18);
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 00113dd0  std::__shared_ptr_emplace<OVR::OS::CalibrationContext,std::allocator<OVR::OS::CalibrationContext>>::~__shared_ptr_emplace  size=128

/* std::__shared_ptr_emplace<OVR::OS::CalibrationContext,
   std::allocator<OVR::OS::CalibrationContext> >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::CalibrationContext,std::allocator<OVR::OS::CalibrationContext>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::CalibrationContext,std::allocator<OVR::OS::CalibrationContext>>
           *this)

{
  *(undefined **)this = PTR_DAT_001237a0 + 0x10;
  std::mutex::~mutex((mutex *)(this + 0x120));
  OVR::OS::CalibrationSharedMemory::~CalibrationSharedMemory
            ((CalibrationSharedMemory *)(this + 0xf0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xb8));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x88));
  std::mutex::~mutex((mutex *)(this + 0x60));
  if (((byte)this[0x38] & 1) != 0) {
    operator_delete(*(void **)(this + 0x48));
  }
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 00113e50  std::__shared_ptr_emplace<OVR::OS::CalibrationContext,std::allocator<OVR::OS::CalibrationContext>>::~__shared_ptr_emplace  size=136

/* std::__shared_ptr_emplace<OVR::OS::CalibrationContext,
   std::allocator<OVR::OS::CalibrationContext> >::~__shared_ptr_emplace() */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::CalibrationContext,std::allocator<OVR::OS::CalibrationContext>>::
~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::CalibrationContext,std::allocator<OVR::OS::CalibrationContext>>
           *this)

{
  *(undefined **)this = PTR_DAT_001237a0 + 0x10;
  std::mutex::~mutex((mutex *)(this + 0x120));
  OVR::OS::CalibrationSharedMemory::~CalibrationSharedMemory
            ((CalibrationSharedMemory *)(this + 0xf0));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0xb8));
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x88));
  std::mutex::~mutex((mutex *)(this + 0x60));
  if (((byte)this[0x38] & 1) != 0) {
    operator_delete(*(void **)(this + 0x48));
  }
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00113ed8  FUN_00113ed8  size=116

void FUN_00113ed8(long param_1)

{
  std::mutex::~mutex((mutex *)(param_1 + 0x120));
  OVR::OS::CalibrationSharedMemory::~CalibrationSharedMemory
            ((CalibrationSharedMemory *)(param_1 + 0xf0));
  std::condition_variable::~condition_variable((condition_variable *)(param_1 + 0xb8));
  std::condition_variable::~condition_variable((condition_variable *)(param_1 + 0x88));
  std::mutex::~mutex((mutex *)(param_1 + 0x60));
  if ((*(byte *)(param_1 + 0x38) & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0x48));
  }
  if ((*(byte *)(param_1 + 0x20) & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(param_1 + 0x30));
  return;
}


// ==== 00113f4c  std::__compressed_pair_elem<OVR::OS::CalibrationContext,1,false>::__compressed_pair_elem<OVR::OS::CalibrationGroupMetadata_const&,std::vector<unsigned_char,std::allocator<unsigned_char>>&,0ul,1ul>  size=112

/* std::__compressed_pair_elem<OVR::OS::CalibrationContext, 1,
   false>::__compressed_pair_elem<OVR::OS::CalibrationGroupMetadata const&, std::vector<unsigned
   char, std::allocator<unsigned char> >&, 0ul, 1ul>(std::piecewise_construct_t,
   std::tuple<OVR::OS::CalibrationGroupMetadata const&, std::vector<unsigned char,
   std::allocator<unsigned char> >&>, std::__tuple_indices<0ul, 1ul>) */

void __thiscall
std::__compressed_pair_elem<OVR::OS::CalibrationContext,1,false>::
__compressed_pair_elem<OVR::OS::CalibrationGroupMetadata_const&,std::vector<unsigned_char,std::allocator<unsigned_char>>&,0ul,1ul>
          (__compressed_pair_elem<OVR::OS::CalibrationContext,1,false> *this,undefined8 param_1,
          undefined4 *param_2,long *param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6
          ,undefined8 param_7)

{
  long lVar1;
  long local_48;
  ulong uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  gsl::span<unsigned_char_const,18446744073709551615ul>::
  storage_type<gsl::details::extent_type<18446744073709551615ul>>::storage_type<unsigned_long>
            ((storage_type<gsl::details::extent_type<18446744073709551615ul>> *)&local_48,*param_3,
             param_3[1] - *param_3,param_3,param_4,param_5,param_6,param_7);
  OVR::OS::CalibrationContext::CalibrationContext
            ((CalibrationContext *)this,param_2,local_48,uStack_40,param_4,param_5,param_6,param_7);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113fbc  FUN_00113fbc  size=620

long * FUN_00113fbc(long *param_1,int *param_2,undefined4 *param_3,long *param_4)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x26;
  undefined2 uVar12;
  long lVar13;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar10 = param_1[1];
  uVar11 = (ulong)*param_2;
  if (uVar10 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar10 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar10))))
                                               ))));
    uVar12 = NEON_uaddlv(uVar5,1);
    uVar7 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar12) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x26 = uVar10 - 1 & uVar11;
    }
    else {
      unaff_x26 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x26 = uVar11 - uVar8 * uVar10;
      }
    }
    plVar9 = *(long **)(*param_1 + unaff_x26 * 8);
    if (plVar9 != (long *)0x0) {
      do {
        plVar9 = (long *)*plVar9;
        if (plVar9 == (long *)0x0) goto LAB_0011409c;
        uVar8 = plVar9[1];
        if (uVar8 != uVar11) {
          if (uVar7 < 2) {
            uVar8 = uVar8 & uVar10 - 1;
          }
          else if (uVar10 <= uVar8) {
            uVar2 = 0;
            if (uVar10 != 0) {
              uVar2 = uVar8 / uVar10;
            }
            uVar8 = uVar8 - uVar2 * uVar10;
          }
          if (uVar8 != unaff_x26) goto LAB_0011409c;
        }
      } while ((int)plVar9[2] != *param_2);
      uVar5 = 0;
      goto LAB_001141f0;
    }
  }
LAB_0011409c:
  plVar1 = param_1 + 2;
  plVar4 = (long *)operator_new(0x28);
  *(undefined4 *)(plVar4 + 2) = *param_3;
  lVar13 = *param_4;
  plVar4[4] = param_4[1];
  plVar4[3] = lVar13;
  *param_4 = 0;
  param_4[1] = 0;
  local_70 = 1;
  *plVar4 = 0;
  plVar4[1] = uVar11;
  local_80 = plVar4;
  plStack_78 = plVar1;
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar7 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar7 <= uVar10) {
      uVar7 = uVar10;
    }
    FUN_0010f790(param_1,uVar7);
    uVar10 = param_1[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x26 = uVar10 - 1 & uVar11;
    }
    else {
      unaff_x26 = uVar11;
      if (uVar10 <= uVar11) {
        uVar7 = 0;
        if (uVar10 != 0) {
          uVar7 = uVar11 / uVar10;
        }
        unaff_x26 = uVar11 - uVar7 * uVar10;
      }
    }
  }
  plVar9 = local_80;
  plVar6 = *(long **)(*param_1 + unaff_x26 * 8);
  if (plVar6 == (long *)0x0) {
    *plVar4 = param_1[2];
    param_1[2] = (long)local_80;
    *(long **)(*param_1 + unaff_x26 * 8) = plVar1;
    if (*local_80 != 0) {
      uVar11 = *(ulong *)(*local_80 + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar11 = uVar11 & uVar10 - 1;
      }
      else if (uVar10 <= uVar11) {
        uVar7 = 0;
        if (uVar10 != 0) {
          uVar7 = uVar11 / uVar10;
        }
        uVar11 = uVar11 - uVar7 * uVar10;
      }
      *(long **)(*param_1 + uVar11 * 8) = local_80;
    }
  }
  else {
    *plVar4 = *plVar6;
    *plVar6 = (long)local_80;
  }
  local_80 = (long *)0x0;
  param_1[3] = param_1[3] + 1;
  param_1 = (long *)std::
                    unique_ptr<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>>>>
                    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<int,std::shared_ptr<OVR::OS::CalibrationContext>>,void*>>>>
                             *)&local_80,0);
  uVar5 = 1;
LAB_001141f0:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return plVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,uVar5);
}


// ==== 00114228  OVR::OS::CalibrationGroupMetadata::toString  size=380

/* OVR::OS::CalibrationGroupMetadata::toString() const */

void __thiscall
OVR::OS::CalibrationGroupMetadata::toString(ulong *param_1,CalibrationGroupMetadata *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  CalibrationGroupMetadata *pCVar6;
  ostream *poVar7;
  undefined *local_170;
  undefined *local_168 [8];
  ulong local_128;
  undefined8 uStack_120;
  void *local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined *local_100 [17];
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_170 = PTR_construction_vtable_001237a8 + 0x18;
  local_100[0] = PTR_construction_vtable_001237a8 + 0x40;
  std::ios_base::init((ios *)local_100);
  local_70 = 0xffffffff;
  puVar1 = PTR_vtable_001237b0 + 0x18;
  puVar2 = PTR_vtable_001237b0 + 0x40;
  local_78 = 0;
  local_170 = puVar1;
  local_100[0] = puVar2;
  std::streambuf::streambuf((streambuf *)local_168);
  uStack_120 = 0;
  local_128 = 0;
  puVar3 = PTR_vtable_001237b8 + 0x10;
  uStack_110 = 0;
  local_118 = (void *)0x0;
  local_108 = 0x10;
  local_168[0] = puVar3;
  poVar7 = (ostream *)std::ostream::operator<<((ostream *)&local_170,*(int *)this);
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x107e86,2);
  uVar4 = (ulong)((byte)this[8] >> 1);
  pCVar6 = this + 9;
  if (((byte)this[8] & 1) != 0) {
    uVar4 = *(ulong *)(this + 0x10);
    pCVar6 = *(CalibrationGroupMetadata **)(this + 0x18);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pCVar6,uVar4);
  std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x108817,1);
  std::stringbuf::str(param_1,(long)local_168);
  local_170 = puVar1;
  local_168[0] = puVar3;
  local_100[0] = puVar2;
  if ((local_128 & 1) != 0) {
    operator_delete(local_118);
  }
  std::streambuf::~streambuf((streambuf *)local_168);
  std::ostream::~ostream((ostream *)&local_170);
  std::ios::~ios((ios *)local_100);
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001143a4  std::ostringstream::~ostringstream  size=132

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_001237b0 + 0x40;
  puVar2 = PTR_vtable_001237b8 + 0x10;
  *(undefined **)this = PTR_vtable_001237b0 + 0x18;
  *(undefined **)(this + 0x70) = puVar1;
  *(undefined **)(this + 8) = puVar2;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::ostream::~ostream((ostream *)this);
  std::ios::~ios((ios *)(this + 0x70));
  return;
}


// ==== 00114428  OVR::OS::CalibrationSharedMemory::CalibrationSharedMemory  size=432

/* OVR::OS::CalibrationSharedMemory::CalibrationSharedMemory(gsl::span<unsigned char const,
   18446744073709551615ul>) */

void __thiscall
OVR::OS::CalibrationSharedMemory::CalibrationSharedMemory
          (CalibrationSharedMemory *this,long param_1,undefined8 param_2,ulong param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined *puVar1;
  long *plVar2;
  int *piVar3;
  uint uVar4;
  undefined8 *puVar5;
  long *plVar6;
  char cVar7;
  bool bVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  uint *puVar12;
  char *pcVar13;
  undefined8 extraout_d0;
  long local_5050;
  undefined1 auStack_5048 [20480];
  long local_48;
  
  lVar9 = tpidr_el0;
  local_48 = *(long *)(lVar9 + 0x28);
  puVar1 = PTR_vtable_001237c8 + 0x10;
  pcVar13 = (char *)0x1;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined **)this = puVar1;
  *(undefined8 *)(this + 0x20) = 0xffffffffffffffff;
  uVar10 = RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData,3,3>::init
                     ((RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData,3,3> *)this,
                      "CalibrationData",1,param_3,param_4,param_5,param_6,param_7);
  if ((uVar10 & 1) == 0) {
    puVar12 = (uint *)__errno();
    param_3 = (ulong)*puVar12;
    pcVar13 = "Failed to allocate memory; ret : %d";
    __android_log_assert
              (extraout_d0,(undefined8 *)"!init(\"CalibrationData\", 1)",(byte *)"HighFrequencyOcal"
               ,"Failed to allocate memory; ret : %d",param_3,param_4,param_5,param_6,param_7);
  }
  lVar11 = native_handle_create(1,0);
  *(long *)(this + 0x28) = lVar11;
  *(undefined4 *)(lVar11 + 0xc) = *(undefined4 *)(this + 0x24);
  puVar5 = *(undefined8 **)(this + 8);
  plVar6 = *(long **)(this + 0x10);
  if (plVar6 != (long *)0x0) {
    plVar2 = plVar6 + 1;
    do {
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar8) {
        *plVar2 = *plVar2 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  *puVar5 = DAT_00108bf0;
  initNotification(lVar11,(pthread_cond_t *)(puVar5 + 0x200),pcVar13,param_3,param_4,param_5,param_6
                   ,param_7);
  local_5050 = param_1;
  __memcpy_chk(auStack_5048,param_2,param_1,0x5000);
  puVar12 = (uint *)(puVar5 + 0x400);
  do {
    uVar4 = *puVar12;
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(puVar12,0x10);
    if (bVar8) {
      *puVar12 = uVar4 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  memcpy(puVar5 + (ulong)(~uVar4 & 1) * 0xa01 + 0x401,&local_5050,0x5008);
  piVar3 = (int *)((long)puVar5 + 0x2004);
  do {
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar8) {
      *piVar3 = *piVar3 + 1;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  puVar5[0x20b] = (ulong)(param_1 != 0);
  if (plVar6 != (long *)0x0) {
    plVar2 = plVar6 + 1;
    do {
      lVar11 = *plVar2;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
      if (bVar8) {
        *plVar2 = lVar11 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (lVar11 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar9 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001145d8  OVR::OS::RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData,3,3>::init  size=612

/* OVR::OS::RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData, 3, 3>::init(char const*,
   unsigned long) */

void __thiscall
OVR::OS::RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData,3,3>::init
          (RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData,3,3> *this,undefined8 param_1,
          long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  char *pcVar11;
  long *plVar12;
  undefined8 local_58;
  long *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar4 = ashmem_create_region(param_1,param_2 * 0xd000);
  local_58._0_4_ = -1;
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)&local_58,iVar4,0);
  iVar4 = (int)local_58;
  local_58 = CONCAT44(local_58._4_4_,0xffffffff);
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(this + 0x20),iVar4,&local_58);
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)&local_58,-1,0);
  *(long *)(this + 0x18) = param_2;
  if (*(int *)(this + 0x20) < 0) {
    pcVar11 = "Failed to allocate shared memory for %s: %s";
  }
  else {
    FUN_0011584c(&local_58,*(int *)(this + 0x20),3,param_2,0);
    plVar10 = local_50;
    uVar7 = local_58;
    local_58 = 0;
    local_50 = (long *)0x0;
    plVar12 = *(long **)(this + 0x10);
    *(undefined8 *)(this + 8) = uVar7;
    *(long **)(this + 0x10) = plVar10;
    if (plVar12 != (long *)0x0) {
      plVar10 = plVar12 + 1;
      do {
        lVar9 = *plVar10;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar10,0x10);
        if (bVar2) {
          *plVar10 = lVar9 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (lVar9 == 0) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (local_50 != (long *)0x0) {
      plVar10 = local_50 + 1;
      do {
        lVar9 = *plVar10;
        cVar1 = '\x01';
        bVar2 = (bool)ExclusiveMonitorPass(plVar10,0x10);
        if (bVar2) {
          *plVar10 = lVar9 + -1;
          cVar1 = ExclusiveMonitorsStatus();
        }
      } while (cVar1 != '\0');
      if (lVar9 == 0) {
        (**(code **)(*local_50 + 0x10))(local_50);
        std::__shared_weak_count::__release_weak();
      }
    }
    if (*(long *)(this + 8) == 0) {
      pcVar11 = "Failed to map shared memory for %s: %s";
    }
    else {
      iVar4 = dup(*(int *)(this + 0x20));
      android::base::unique_fd_impl<android::base::DefaultCloser>::reset
                ((unique_fd_impl<android::base::DefaultCloser> *)(this + 0x24),iVar4,0);
      if (*(int *)(this + 0x24) < 0) {
        pcVar11 = "Failed to duplicate shared memory handle for %s: %s";
      }
      else {
        iVar4 = ashmem_set_prot_region(*(int *)(this + 0x24),3);
        if (iVar4 == 0) {
          if (param_2 != 0) {
            puVar8 = (undefined8 *)(*(long *)(this + 8) + 0x1060);
            do {
              *puVar8 = 0;
              puVar8[500] = 0;
              param_2 = param_2 + -1;
              puVar8 = puVar8 + 0x1a00;
            } while (param_2 != 0);
          }
          uVar7 = 1;
          goto LAB_001147e0;
        }
        pcVar11 = "Failed to set protection on client shared memory %s: %s";
      }
    }
  }
  piVar5 = (int *)__errno();
  pcVar6 = strerror(*piVar5);
  __android_log_print(6,(byte *)"HighFrequencyOcal",pcVar11,param_1,pcVar6,param_5,param_6,param_7);
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(this + 0x24),-1,0);
  plVar10 = *(long **)(this + 0x10);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (plVar10 != (long *)0x0) {
    plVar12 = plVar10 + 1;
    do {
      lVar9 = *plVar12;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(plVar12,0x10);
      if (bVar2) {
        *plVar12 = lVar9 + -1;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if (lVar9 == 0) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      std::__shared_weak_count::__release_weak();
    }
  }
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(this + 0x20),-1,0);
  uVar7 = 0;
LAB_001147e0:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 0011483c  OVR::OS::CalibrationSharedMemory::initNotification  size=452

/* OVR::OS::CalibrationSharedMemory::initNotification(OVR::OS::CalibrationNotification&) */

void __thiscall
OVR::OS::CalibrationSharedMemory::initNotification
          (undefined8 param_1_00,pthread_cond_t *param_2,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  pthread_cond_t *ppVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  pthread_mutexattr_t apStack_38 [2];
  pthread_condattr_t apStack_30 [2];
  long local_28;
  
  lVar5 = tpidr_el0;
  local_28 = *(long *)(lVar5 + 0x28);
  uVar6 = pthread_condattr_init(apStack_30);
  if (uVar6 != 0) {
    __android_log_assert
              (extraout_d0,(undefined8 *)"res != 0",(byte *)"HighFrequencyOcal",
               "pthread_condattr_init failed %d",(ulong)uVar6,param_5,param_6,param_7,param_8);
  }
  uVar6 = pthread_condattr_setpshared(apStack_30,1);
  if (uVar6 != 0) {
    __android_log_assert
              (extraout_d0_00,(undefined8 *)"res != 0",(byte *)"HighFrequencyOcal",
               "pthread_condattr_setpshared failed %d",(ulong)uVar6,param_5,param_6,param_7,param_8)
    ;
  }
  uVar6 = pthread_cond_init(param_2,apStack_30);
  if (uVar6 != 0) {
    __android_log_assert
              (extraout_d0_01,(undefined8 *)"res != 0",(byte *)"HighFrequencyOcal",
               "pthread_cond_init failed %d",(ulong)uVar6,param_5,param_6,param_7,param_8);
  }
  pthread_condattr_destroy(apStack_30);
  uVar6 = pthread_mutexattr_init(apStack_38);
  if (uVar6 != 0) {
    __android_log_assert
              (extraout_d0_02,(undefined8 *)"res != 0",(byte *)"HighFrequencyOcal",
               "pthread_mutexattr_init failed %d",(ulong)uVar6,param_5,param_6,param_7,param_8);
  }
  uVar6 = pthread_mutexattr_setpshared(apStack_38,1);
  if (uVar6 != 0) {
    __android_log_assert
              (extraout_d0_03,(undefined8 *)"res != 0",(byte *)"HighFrequencyOcal",
               "pthread_mutexattr_setpshared failed %d",(ulong)uVar6,param_5,param_6,param_7,param_8
              );
  }
  uVar6 = pthread_mutex_init((pthread_mutex_t *)(param_2 + 1),apStack_38);
  if (uVar6 != 0) {
    __android_log_assert
              (extraout_d0_04,(undefined8 *)"res != 0",(byte *)"HighFrequencyOcal",
               "pthread_mutex_init failed %d",(ulong)uVar6,param_5,param_6,param_7,param_8);
  }
  iVar7 = pthread_mutexattr_destroy(apStack_38);
  ppVar1 = param_2 + 2;
  *(undefined8 *)((long)param_2 + 0x58) = 0;
  do {
    uVar6 = (ppVar1->__data).__lock;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ppVar1,0x10);
    if (bVar4) {
      (ppVar1->__data).__lock = uVar6 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  param_2->__size[(ulong)(~uVar6 & 1) + 0x68] = '\x01';
  piVar2 = (int *)((long)param_2 + 100);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
    if (bVar4) {
      *piVar2 = *piVar2 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (*(long *)(lVar5 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar7);
}


// ==== 00114a00  OVR::OS::CalibrationSharedMemory::~CalibrationSharedMemory  size=180

/* OVR::OS::CalibrationSharedMemory::~CalibrationSharedMemory() */

void __thiscall
OVR::OS::CalibrationSharedMemory::~CalibrationSharedMemory(CalibrationSharedMemory *this)

{
  long *plVar1;
  long *plVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  
  *(undefined **)this = PTR_vtable_001237c8 + 0x10;
  native_handle_delete(*(undefined8 *)(this + 0x28));
  lVar5 = *(long *)(this + 8);
  plVar2 = *(long **)(this + 0x10);
  if (plVar2 == (long *)0x0) {
    pthread_cond_destroy((pthread_cond_t *)(lVar5 + 0x1000));
    pthread_mutex_destroy((pthread_mutex_t *)(lVar5 + 0x1030));
  }
  else {
    plVar1 = plVar2 + 1;
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = *plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    pthread_cond_destroy((pthread_cond_t *)(lVar5 + 0x1000));
    pthread_mutex_destroy((pthread_mutex_t *)(lVar5 + 0x1030));
    do {
      lVar5 = *plVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *plVar1 = lVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar5 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      std::__shared_weak_count::__release_weak();
    }
  }
  RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData,3,3>::~RawSharedMemoryProviderBase
            ((RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData,3,3> *)this);
  return;
}


// ==== 00114ab4  OVR::OS::CalibrationSharedMemory::~CalibrationSharedMemory  size=36

/* OVR::OS::CalibrationSharedMemory::~CalibrationSharedMemory() */

void __thiscall
OVR::OS::CalibrationSharedMemory::~CalibrationSharedMemory(CalibrationSharedMemory *this)

{
  ~CalibrationSharedMemory(this);
  operator_delete(this);
  return;
}


// ==== 00114ad8  OVR::OS::CalibrationSharedMemory::getCalibrationData  size=316

/* OVR::OS::CalibrationSharedMemory::getCalibrationData() */

void OVR::OS::CalibrationSharedMemory::getCalibrationData(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  long local_5070;
  undefined1 auStack_5068 [20480];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  lVar7 = *(long *)(param_2 + 8);
  plVar3 = *(long **)(param_2 + 0x10);
  if (plVar3 != (long *)0x0) {
    plVar1 = plVar3 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  do {
    uVar9 = *(ulong *)(lVar7 + 0x2004);
    puVar2 = (undefined8 *)(lVar7 + 0x2000);
    memcpy(&local_5070,puVar2 + (uVar9 & 1) * 0xa01 + 1,0x5008);
    DataMemoryBarrier(2,3);
    uVar8 = (uint)*puVar2;
    if (uVar8 == (uint)uVar9) break;
    memcpy(&local_5070,puVar2 + ((ulong)~uVar8 & 1) * 0xa01 + 1,0x5008);
    DataMemoryBarrier(2,3);
  } while ((uint)*puVar2 != uVar8);
  if (plVar3 != (long *)0x0) {
    plVar1 = plVar3 + 1;
    do {
      lVar7 = *plVar1;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = lVar7 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (lVar7 == 0) {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      std::__shared_weak_count::__release_weak();
    }
  }
  FUN_00114c14(param_1,auStack_5068,(long)(auStack_5068 + local_5070));
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114c14  FUN_00114c14  size=100

void FUN_00114c14(undefined8 *param_1,void *param_2,long param_3)

{
  ulong __n;
  
  __n = param_3 - (long)param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((__n != 0) &&
     (std::vector<unsigned_char,std::allocator<unsigned_char>>::__vallocate(param_1,__n,param_3),
     0 < (long)__n)) {
    memcpy((void *)param_1[1],param_2,__n);
    param_1[1] = param_1[1] + __n;
  }
  return;
}


// ==== 00114c78  OVR::OS::CalibrationContext::CalibrationContext  size=128

/* OVR::OS::CalibrationContext::CalibrationContext(OVR::OS::CalibrationGroupMetadata const&,
   gsl::span<unsigned char const, 18446744073709551615ul>) */

void __thiscall
OVR::OS::CalibrationContext::CalibrationContext
          (CalibrationContext *this,undefined4 *param_1,long param_2,ulong param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  
  *(undefined4 *)this = *param_1;
  uVar1 = param_3;
  std::string::string((string *)(this + 8),(string *)(param_1 + 2));
  std::string::string((string *)(this + 0x20),(string *)(param_1 + 8));
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  std::__shared_mutex_base::__shared_mutex_base((__shared_mutex_base *)(this + 0x48));
  CalibrationSharedMemory::CalibrationSharedMemory
            ((CalibrationSharedMemory *)(this + 0xd8),param_2,param_3,uVar1,param_4,param_5,param_6,
             param_7);
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  return;
}


// ==== 00114cf8  OVR::OS::CalibrationContext::isValid  size=64

/* OVR::OS::CalibrationContext::isValid() */

bool __thiscall OVR::OS::CalibrationContext::isValid(CalibrationContext *this)

{
  bool bVar1;
  
  std::mutex::lock();
  bVar1 = CalibrationSharedMemory::isValid((CalibrationSharedMemory *)(this + 0xd8));
  std::mutex::unlock();
  return bVar1;
}


// ==== 00114d38  OVR::OS::CalibrationSharedMemory::isValid  size=148

/* OVR::OS::CalibrationSharedMemory::isValid() */

bool __thiscall OVR::OS::CalibrationSharedMemory::isValid(CalibrationSharedMemory *this)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  
  lVar6 = *(long *)(this + 8);
  plVar2 = *(long **)(this + 0x10);
  if (plVar2 != (long *)0x0) {
    plVar1 = plVar2 + 1;
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar5) {
        *plVar1 = *plVar1 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    bVar5 = LocklessUpdater<bool>::GetState((LocklessUpdater<bool> *)(lVar6 + 0x1060));
    do {
      lVar6 = *plVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar6 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    if (lVar6 == 0) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      std::__shared_weak_count::__release_weak();
    }
    return bVar5;
  }
  bVar5 = LocklessUpdater<bool>::GetState((LocklessUpdater<bool> *)(lVar6 + 0x1060));
  return bVar5;
}


// ==== 00114dcc  OVR::OS::CalibrationContext::getCalibrationData  size=68

/* OVR::OS::CalibrationContext::getCalibrationData() */

void OVR::OS::CalibrationContext::getCalibrationData(undefined8 *param_1,long param_2)

{
  std::mutex::lock();
  CalibrationSharedMemory::getCalibrationData(param_1,param_2 + 0xd8);
  std::mutex::unlock();
  return;
}


// ==== 00114e10  std::ostringstream::~ostringstream  size=140

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_001237b0 + 0x40;
  puVar2 = PTR_vtable_001237b8 + 0x10;
  *(undefined **)this_00 = PTR_vtable_001237b0 + 0x18;
  *(undefined **)(this_00 + 0x70) = puVar1;
  *(undefined **)(this_00 + 8) = puVar2;
  if (((byte)this_00[0x48] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 8));
  std::ostream::~ostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x70));
  return;
}


// ==== 00114e9c  std::ostringstream::~ostringstream  size=140

/* std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_001237b0 + 0x40;
  puVar2 = PTR_vtable_001237b8 + 0x10;
  *(undefined **)this = PTR_vtable_001237b0 + 0x18;
  *(undefined **)(this + 0x70) = puVar1;
  *(undefined **)(this + 8) = puVar2;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::ostream::~ostream((ostream *)this);
  std::ios::~ios((ios *)(this + 0x70));
  operator_delete(this);
  return;
}


// ==== 00114f28  std::ostringstream::~ostringstream  size=148

/* virtual thunk to std::ostringstream::~ostringstream() */

void __thiscall std::ostringstream::~ostringstream(ostringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  ostream *this_00;
  
  this_00 = (ostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_001237b0 + 0x40;
  puVar2 = PTR_vtable_001237b8 + 0x10;
  *(undefined **)this_00 = PTR_vtable_001237b0 + 0x18;
  *(undefined **)(this_00 + 0x70) = puVar1;
  *(undefined **)(this_00 + 8) = puVar2;
  if (((byte)this_00[0x48] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 8));
  std::ostream::~ostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x70));
  operator_delete(this_00);
  return;
}


// ==== 00114fbc  std::stringbuf::~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_001237b8 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 00114ffc  std::stringbuf::~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_001237b8 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 00115044  std::stringbuf::seekoff  size=244

/* std::stringbuf::seekoff(long long, std::ios_base::seekdir, unsigned int) */

undefined1  [16] __thiscall
std::stringbuf::seekoff(stringbuf *this,long param_1,int param_2,uint param_3)

{
  ulong uVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  stringbuf *psVar6;
  long lVar7;
  long lVar8;
  
  uVar5 = *(ulong *)(this + 0x30);
  uVar4 = *(ulong *)(this + 0x58);
  if (*(ulong *)(this + 0x58) < uVar5) {
    *(ulong *)(this + 0x58) = uVar5;
    uVar4 = uVar5;
  }
  if (((param_3 & 0x18) != 0) && ((param_2 != 1 || ((param_3 & 0x18) != 0x18)))) {
    if (uVar4 == 0) {
      lVar7 = 0;
      if (param_2 != 0) goto LAB_001150a8;
LAB_00115094:
      lVar8 = 0;
    }
    else {
      if (((byte)this[0x40] & 1) == 0) {
        psVar6 = this + 0x41;
      }
      else {
        psVar6 = *(stringbuf **)(this + 0x50);
      }
      lVar7 = uVar4 - (long)psVar6;
      if (param_2 == 0) goto LAB_00115094;
LAB_001150a8:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_00115104;
        if ((param_3 >> 3 & 1) == 0) {
          lVar8 = uVar5 - *(long *)(this + 0x28);
        }
        else {
          lVar8 = *(long *)(this + 0x18) - *(long *)(this + 0x10);
        }
      }
    }
    uVar1 = lVar8 + param_1;
    uVar3 = 0xffffffffffffffff;
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_00115108;
    if ((uVar1 == 0) ||
       ((((param_3 >> 3 & 1) == 0 || (*(long *)(this + 0x18) != 0)) &&
        (((param_3 >> 4 & 1) == 0 || (uVar5 != 0)))))) {
      if ((param_3 >> 3 & 1) != 0) {
        *(ulong *)(this + 0x18) = *(long *)(this + 0x10) + uVar1;
        *(ulong *)(this + 0x20) = uVar4;
      }
      uVar3 = uVar1;
      if ((param_3 >> 4 & 1) != 0) {
        *(long *)(this + 0x30) = *(long *)(this + 0x28) + (long)(int)uVar1;
      }
      goto LAB_00115108;
    }
  }
LAB_00115104:
  uVar3 = 0xffffffffffffffff;
LAB_00115108:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 00115138  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00115148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 0011514c  std::stringbuf::underflow  size=80

/* std::stringbuf::underflow() */

ulong __thiscall std::stringbuf::underflow(stringbuf *this)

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


// ==== 0011519c  std::stringbuf::pbackfail  size=112

/* std::stringbuf::pbackfail(int) */

uint __thiscall std::stringbuf::pbackfail(stringbuf *this,uint param_1)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = *(ulong *)(this + 0x30);
  uVar1 = *(ulong *)(this + 0x58);
  if (*(ulong *)(this + 0x58) < uVar2) {
    *(ulong *)(this + 0x58) = uVar2;
    uVar1 = uVar2;
  }
  uVar2 = *(ulong *)(this + 0x18);
  if (*(ulong *)(this + 0x10) < uVar2) {
    if (param_1 == 0xffffffff) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      return 0;
    }
    if ((((byte)this[0x60] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar2 - 1) == (param_1 & 0xff))) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      *(char *)(uVar2 - 1) = (char)param_1;
      return param_1;
    }
  }
  return 0xffffffff;
}


// ==== 0011520c  std::stringbuf::overflow  size=384

/* std::stringbuf::overflow(int) */

ulong __thiscall std::stringbuf::overflow(stringbuf *this,uint param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  char cVar4;
  stringbuf *psVar5;
  stringbuf *psVar6;
  stringbuf *psVar7;
  stringbuf *psVar8;
  long lVar9;
  long lVar10;
  stringbuf *local_58;
  
  if (param_1 == 0xffffffff) {
    uVar3 = 0;
  }
  else {
    psVar8 = *(stringbuf **)(this + 0x30);
    psVar5 = *(stringbuf **)(this + 0x38);
    lVar1 = *(long *)(this + 0x10);
    lVar2 = *(long *)(this + 0x18);
    if (psVar8 == psVar5) {
      if (((byte)this[0x60] >> 4 & 1) == 0) {
        return 0xffffffff;
      }
      lVar9 = *(long *)(this + 0x28);
      lVar10 = *(long *)(this + 0x58);
      psVar5 = this + 0x40;
      std::string::push_back((char)psVar5);
      if (((byte)this[0x40] & 1) == 0) {
        cVar4 = '\x16';
      }
      else {
        cVar4 = ((byte)*(undefined8 *)psVar5 & 0xfe) - 1;
      }
      std::string::resize((ulong)psVar5,cVar4);
      if (((byte)*psVar5 & 1) == 0) {
        psVar7 = this + 0x41;
        uVar3 = (ulong)((byte)*psVar5 >> 1);
      }
      else {
        uVar3 = *(ulong *)(this + 0x48);
        psVar7 = *(stringbuf **)(this + 0x50);
      }
      psVar5 = psVar7 + uVar3;
      psVar8 = psVar7 + ((long)psVar8 - lVar9);
      psVar6 = psVar7 + (lVar10 - lVar9);
      *(stringbuf **)(this + 0x30) = psVar8;
      *(stringbuf **)(this + 0x38) = psVar5;
      *(stringbuf **)(this + 0x28) = psVar7;
      *(stringbuf **)(this + 0x58) = psVar6;
    }
    else {
      psVar6 = *(stringbuf **)(this + 0x58);
    }
    local_58 = psVar8 + 1;
    psVar7 = this + 0x58;
    if (psVar6 <= local_58) {
      psVar7 = (stringbuf *)&local_58;
    }
    psVar7 = *(stringbuf **)psVar7;
    *(stringbuf **)(this + 0x58) = psVar7;
    if (((byte)this[0x60] >> 3 & 1) != 0) {
      if (((byte)this[0x40] & 1) == 0) {
        psVar6 = this + 0x41;
      }
      else {
        psVar6 = *(stringbuf **)(this + 0x50);
      }
      *(stringbuf **)(this + 0x10) = psVar6;
      *(stringbuf **)(this + 0x18) = psVar6 + (lVar2 - lVar1);
      *(stringbuf **)(this + 0x20) = psVar7;
    }
    if (psVar8 == psVar5) {
                    /* WARNING: Could not recover jumptable at 0x00115388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(long *)this + 0x68))(this,param_1 & 0xff);
      return uVar3;
    }
    uVar3 = (ulong)(param_1 & 0xff);
    *(stringbuf **)(this + 0x30) = local_58;
    *psVar8 = SUB41(param_1,0);
  }
  return uVar3;
}


// ==== 0011538c  OVR::OS::RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData,3,3>::~RawSharedMemoryProviderBase  size=84

/* OVR::OS::RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData, 3,
   3>::~RawSharedMemoryProviderBase() */

void __thiscall
OVR::OS::RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData,3,3>::
~RawSharedMemoryProviderBase(RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData,3,3> *this)

{
  *(undefined **)this = PTR_DAT_001237d0 + 0x10;
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(this + 0x24),-1,0);
  android::base::unique_fd_impl<android::base::DefaultCloser>::reset
            ((unique_fd_impl<android::base::DefaultCloser> *)(this + 0x20),-1,0);
  FUN_0010da38((long)(this + 8));
  return;
}


// ==== 001153e0  OVR::OS::RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData,3,3>::~RawSharedMemoryProviderBase  size=36

/* OVR::OS::RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData, 3,
   3>::~RawSharedMemoryProviderBase() */

void __thiscall
OVR::OS::RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData,3,3>::
~RawSharedMemoryProviderBase(RawSharedMemoryProviderBase<OVR::OS::CalibrationSharedData,3,3> *this)

{
  ~RawSharedMemoryProviderBase(this);
  operator_delete(this);
  return;
}


// ==== 00115404  OVR::LocklessUpdater<bool>::GetState  size=80

/* OVR::LocklessUpdater<bool>::GetState() const */

bool __thiscall OVR::LocklessUpdater<bool>::GetState(LocklessUpdater<bool> *this)

{
  LocklessUpdater<bool> LVar1;
  uint uVar2;
  
  do {
    LVar1 = this[(*(ulong *)(this + 4) & 1) + 8];
    DataMemoryBarrier(2,3);
    uVar2 = (uint)*(undefined8 *)this;
    if (uVar2 == (uint)*(ulong *)(this + 4)) break;
    LVar1 = this[((ulong)~uVar2 & 1) + 8];
    DataMemoryBarrier(2,3);
  } while ((uint)*(undefined8 *)this != uVar2);
  return LVar1 != (LocklessUpdater<bool>)0x0;
}


// ==== 00115454  std::__put_character_sequence<char,std::char_traits<char>>  size=304

/* std::ostream& std::__put_character_sequence<char, std::char_traits<char> >(std::ostream&, char
   const*, unsigned long) */

ostream * std::__put_character_sequence<char,std::char_traits<char>>
                    (ostream *param_1,long param_2,long param_3)

{
  ostream *poVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  sentry local_70 [16];
  id aiStack_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  std::ostream::sentry::sentry(local_70,param_1);
  if (local_70[0] != (sentry)0x0) {
    poVar1 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    uVar4 = *(uint *)(poVar1 + 0x90);
    plVar6 = *(long **)(poVar1 + 0x28);
    lVar2 = param_2 + param_3;
    if ((*(uint *)(poVar1 + 8) & 0xb0) != 0x20) {
      lVar2 = param_2;
    }
    if (uVar4 == 0xffffffff) {
      std::ios_base::getloc();
      plVar5 = (long *)std::locale::use_facet(aiStack_60);
      uVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
      std::locale::~locale((locale *)aiStack_60);
      uVar4 = uVar4 & 0xff;
      *(uint *)(poVar1 + 0x90) = uVar4;
    }
    plVar6 = __pad_and_output<char,std::char_traits<char>>
                       (plVar6,param_2,lVar2,param_2 + param_3,(long)poVar1,uVar4);
    if (plVar6 == (long *)0x0) {
      std::ios_base::clear((int)param_1 + (int)*(undefined8 *)(*(long *)param_1 + -0x18));
    }
  }
  std::ostream::sentry::~sentry(local_70);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115584  std::__pad_and_output<char,std::char_traits<char>>  size=400

/* std::ostreambuf_iterator<char, std::char_traits<char> > std::__pad_and_output<char,
   std::char_traits<char> >(std::ostreambuf_iterator<char, std::char_traits<char> >, char const*,
   char const*, char const*, std::ios_base&, char) */

long * std::__pad_and_output<char,std::char_traits<char>>
                 (long *param_1,long param_2,long param_3,long param_4,long param_5,int param_6)

{
  ulong __n;
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  undefined8 local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_1 == (long *)0x0) goto LAB_001156dc;
  lVar4 = param_3 - param_2;
  __n = *(long *)(param_5 + 0x18) - (param_4 - param_2);
  if (__n == 0 || *(long *)(param_5 + 0x18) < param_4 - param_2) {
    __n = 0;
  }
  if ((lVar4 < 1) || (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_2,lVar4), lVar2 == lVar4)
     ) {
    if (0 < (long)__n) {
      local_78 = 0;
      local_70 = (void *)0x0;
      local_80 = 0;
      if (__n < 0x17) {
        pvVar5 = (void *)((ulong)&local_80 | 1);
        local_80 = (ulong)(byte)((int)__n << 1);
      }
      else {
        uVar3 = __n + 0x10 & 0xfffffffffffffff0;
        pvVar5 = operator_new(uVar3);
        local_80 = uVar3 | 1;
        local_78 = __n;
        local_70 = pvVar5;
      }
      memset(pvVar5,param_6,__n);
      *(undefined1 *)((long)pvVar5 + __n) = 0;
      pvVar5 = local_70;
      if ((local_80 & 1) == 0) {
        pvVar5 = (void *)((long)&local_80 + 1);
      }
      uVar3 = (**(code **)(*param_1 + 0x60))(param_1,pvVar5,__n);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if (uVar3 != __n) goto LAB_001156d8;
    }
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_001156dc;
    }
  }
LAB_001156d8:
  param_1 = (long *)0x0;
LAB_001156dc:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115714  std::stringbuf::str  size=312

/* std::stringbuf::str() const */

void std::stringbuf::str(ulong *param_1,long param_2)

{
  undefined1 *puVar1;
  ulong uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  
  if ((*(uint *)(param_2 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(param_2 + 0x60) >> 3 & 1) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    puVar3 = *(undefined1 **)(param_2 + 0x10);
    puVar4 = *(undefined1 **)(param_2 + 0x20);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar5 = (long)puVar4 - (long)puVar3;
    if (0xffffffffffffffef < uVar5) {
LAB_00115844:
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)operator_new(uVar2);
      param_1[1] = uVar5;
      param_1[2] = (ulong)puVar1;
      *param_1 = uVar2 | 1;
    }
    for (; puVar3 != puVar4; puVar3 = puVar3 + 1) {
      *puVar1 = *puVar3;
      puVar1 = puVar1 + 1;
    }
  }
  else {
    puVar4 = *(undefined1 **)(param_2 + 0x30);
    puVar3 = *(undefined1 **)(param_2 + 0x58);
    if (*(undefined1 **)(param_2 + 0x58) < puVar4) {
      *(undefined1 **)(param_2 + 0x58) = puVar4;
      puVar3 = puVar4;
    }
    puVar4 = *(undefined1 **)(param_2 + 0x28);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar5 = (long)puVar3 - (long)puVar4;
    if (0xffffffffffffffef < uVar5) goto LAB_00115844;
    if (uVar5 < 0x17) {
      puVar1 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar5 << 1);
    }
    else {
      uVar2 = uVar5 + 0x10 & 0xfffffffffffffff0;
      puVar1 = (undefined1 *)operator_new(uVar2);
      param_1[1] = uVar5;
      param_1[2] = (ulong)puVar1;
      *param_1 = uVar2 | 1;
    }
    for (; puVar4 != puVar3; puVar4 = puVar4 + 1) {
      *puVar1 = *puVar4;
      puVar1 = puVar1 + 1;
    }
  }
  *puVar1 = 0;
  return;
}


// ==== 0011584c  FUN_0011584c  size=132

void FUN_0011584c(undefined8 *param_1,int param_2,int param_3,long param_4,__off_t param_5)

{
  undefined *puVar1;
  void *pvVar2;
  long *plVar3;
  
  pvVar2 = mmap((void *)0x0,param_4 * 0xd000,param_3,1,param_2,param_5);
  if (pvVar2 == (void *)0xffffffffffffffff) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = pvVar2;
    plVar3 = (long *)operator_new(0x28);
    puVar1 = PTR_DAT_001237d8;
    plVar3[2] = 0;
    plVar3[3] = (long)pvVar2;
    plVar3[4] = param_4;
    param_1[1] = plVar3;
    *plVar3 = (long)(puVar1 + 0x10);
    plVar3[1] = 0;
  }
  return;
}


// ==== 001158d0  std::__shared_ptr_pointer<OVR::OS::CalibrationSharedData*,OVR::OS::mapMemory<OVR::OS::CalibrationSharedData>(int,int,unsigned_long,long)::{lambda(void*)#1},std::allocator<OVR::OS::CalibrationSharedData>>::~__shared_ptr_pointer  size=36

/* std::__shared_ptr_pointer<OVR::OS::CalibrationSharedData*,
   OVR::OS::mapMemory<OVR::OS::CalibrationSharedData>(int, int, unsigned long,
   long)::{lambda(void*)#1}, std::allocator<OVR::OS::CalibrationSharedData>
   >::~__shared_ptr_pointer() */

void __thiscall
std::
__shared_ptr_pointer<OVR::OS::CalibrationSharedData*,OVR::OS::mapMemory<OVR::OS::CalibrationSharedData>(int,int,unsigned_long,long)::{lambda(void*)#1},std::allocator<OVR::OS::CalibrationSharedData>>
::~__shared_ptr_pointer
          (__shared_ptr_pointer<OVR::OS::CalibrationSharedData*,OVR::OS::mapMemory<OVR::OS::CalibrationSharedData>(int,int,unsigned_long,long)::_lambda(void*)_1_,std::allocator<OVR::OS::CalibrationSharedData>>
           *this)

{
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 001158f4  FUN_001158f4  size=16

int FUN_001158f4(long param_1)

{
  int iVar1;
  
  iVar1 = munmap(*(void **)(param_1 + 0x18),*(long *)(param_1 + 0x20) * 0xd000);
  return iVar1;
}


// ==== 00115904  std::unique_ptr<OVR::OS::WakePipe,std::default_delete<OVR::OS::WakePipe>>::~unique_ptr  size=8

/* std::unique_ptr<OVR::OS::WakePipe, std::default_delete<OVR::OS::WakePipe> >::~unique_ptr() */

void __thiscall
std::unique_ptr<OVR::OS::WakePipe,std::default_delete<OVR::OS::WakePipe>>::~unique_ptr
          (unique_ptr<OVR::OS::WakePipe,std::default_delete<OVR::OS::WakePipe>> *this)

{
  reset(this,0);
  return;
}


// ==== 0011590c  OVR::OS::installAutoSaveSignalHandler  size=556

/* OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,
   OVR::OS::Shutdown::ShutdownGuard*) */

void OVR::OS::installAutoSaveSignalHandler
               (undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  Poll *this;
  undefined *puVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  WakePipe *this_00;
  ulong uVar8;
  __thread_struct *this_01;
  long lVar9;
  long *plVar10;
  undefined8 extraout_d0;
  thread atStack_70 [8];
  Poll *local_68;
  long *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  if ((DAT_001254d4 & 1) != 0) {
    param_1 = __android_log_assert
                        (param_1,(undefined8 *)"handlerAlreadyInstalled",(byte *)"HighFrequencyOcal"
                         ,"installAutoSaveSignalHandler has already been called",param_5,param_6,
                         param_7,param_8,param_9);
  }
  DAT_001254d4 = 1;
  if (*param_2 == 0) {
    __android_log_assert
              (param_1,(undefined8 *)"highFrequencyOcal == nullptr",(byte *)"HighFrequencyOcal",
               "HighFrequencyOcal pointer should not be null",param_5,param_6,param_7,param_8,
               param_9);
  }
  plVar7 = (long *)operator_new(0xa0);
  plVar7[2] = 0;
  this = (Poll *)(plVar7 + 3);
  puVar1 = PTR_vtable_001237e0 + 0x10;
  plVar10 = plVar7 + 1;
  *plVar10 = 0;
  *plVar7 = (long)puVar1;
  OVR::OS::Poll::Poll(this);
  this_00 = (WakePipe *)operator_new(0x50);
  do {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
    if (bVar4) {
      *plVar10 = *plVar10 + 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  local_68 = this;
  local_60 = plVar7;
  WakePipe::WakePipe(this_00,&local_68);
  if (local_60 != (long *)0x0) {
    plVar10 = local_60 + 1;
    do {
      lVar9 = *plVar10;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar10,0x10);
      if (bVar4) {
        *plVar10 = lVar9 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    if (lVar9 == 0) {
      (**(code **)(*local_60 + 0x10))(local_60);
      std::__shared_weak_count::__release_weak();
    }
  }
  std::unique_ptr<OVR::OS::WakePipe,std::default_delete<OVR::OS::WakePipe>>::reset
            ((unique_ptr<OVR::OS::WakePipe,std::default_delete<OVR::OS::WakePipe>> *)&DAT_001254c8,
             this_00);
  uVar8 = OVR::OS::Pipe::isValid();
  if ((uVar8 & 1) == 0) {
    __android_log_assert
              (extraout_d0,(undefined8 *)"!wakePipe->isValid()",(byte *)"HighFrequencyOcal",
               "Failed to create wakepipe for HighFrequencyOcal signal handler",param_5,param_6,
               param_7,param_8,param_9);
  }
  lVar9 = *param_2;
  lVar2 = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  this_01 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_01);
  local_68 = (Poll *)operator_new(0x30);
  *(__thread_struct **)local_68 = this_01;
  *(Poll **)(local_68 + 8) = this;
  *(long **)(local_68 + 0x10) = plVar7;
  *(long *)(local_68 + 0x18) = lVar9;
  *(long *)(local_68 + 0x20) = lVar2;
  *(undefined8 *)(local_68 + 0x28) = param_3;
  iVar6 = pthread_create((pthread_t *)atStack_70,(pthread_attr_t *)0x0,
                         std::
                         __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::__0>>
                         ,local_68);
  if (iVar6 == 0) {
    local_68 = (Poll *)0x0;
    std::
    unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::$_0>>>
    ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::__0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::__0>>>
                   *)&local_68);
    std::thread::detach();
    signal(0xf,(anonymous_namespace)::sig_handler);
    signal(0xc,(anonymous_namespace)::sig_handler);
    std::thread::~thread(atStack_70);
    if (*(long *)(lVar5 + 0x28) == local_58) {
      return;
    }
  }
  else {
    std::__throw_system_error(iVar6,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115b38  OVR::OS::(anonymous_namespace)::sig_handler  size=20

/* OVR::OS::(anonymous namespace)::sig_handler(int) */

void OVR::OS::(anonymous_namespace)::sig_handler(undefined4 param_1)

{
  DAT_001254d0 = param_1;
  OVR::OS::WakePipe::send();
  return;
}


// ==== 00115b4c  std::shared_ptr<OVR::OS::Poll>::~shared_ptr  size=88

/* std::shared_ptr<OVR::OS::Poll>::~shared_ptr() */

void __thiscall std::shared_ptr<OVR::OS::Poll>::~shared_ptr(shared_ptr<OVR::OS::Poll> *this)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  plVar5 = *(long **)(this + 8);
  if (plVar5 != (long *)0x0) {
    plVar1 = plVar5 + 1;
    do {
      lVar4 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar4 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar4 == 0) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      std::__shared_weak_count::__release_weak();
      return;
    }
  }
  return;
}


// ==== 00115ba4  std::unique_ptr<OVR::OS::WakePipe,std::default_delete<OVR::OS::WakePipe>>::reset  size=60

/* std::unique_ptr<OVR::OS::WakePipe, std::default_delete<OVR::OS::WakePipe>
   >::reset(OVR::OS::WakePipe*) */

void __thiscall
std::unique_ptr<OVR::OS::WakePipe,std::default_delete<OVR::OS::WakePipe>>::reset
          (unique_ptr<OVR::OS::WakePipe,std::default_delete<OVR::OS::WakePipe>> *this,
          undefined8 param_1)

{
  Pipe *this_00;
  
  this_00 = *(Pipe **)this;
  *(undefined8 *)this = param_1;
  if (this_00 != (Pipe *)0x0) {
    OVR::OS::Pipe::~Pipe(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00115be0  std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::~__shared_ptr_emplace  size=52

/* std::__shared_ptr_emplace<OVR::OS::Poll, std::allocator<OVR::OS::Poll> >::~__shared_ptr_emplace()
    */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>> *this)

{
  *(undefined **)this = PTR_vtable_001237e0 + 0x10;
  OVR::OS::Poll::~Poll((Poll *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  return;
}


// ==== 00115c14  std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::~__shared_ptr_emplace  size=60

/* std::__shared_ptr_emplace<OVR::OS::Poll, std::allocator<OVR::OS::Poll> >::~__shared_ptr_emplace()
    */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::~__shared_ptr_emplace
          (__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>> *this)

{
  *(undefined **)this = PTR_vtable_001237e0 + 0x10;
  OVR::OS::Poll::~Poll((Poll *)(this + 0x18));
  std::__shared_weak_count::~__shared_weak_count((__shared_weak_count *)this);
  operator_delete(this);
  return;
}


// ==== 00115c50  std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::__on_zero_shared  size=8

/* std::__shared_ptr_emplace<OVR::OS::Poll, std::allocator<OVR::OS::Poll> >::__on_zero_shared() */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::__on_zero_shared
          (__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>> *this)

{
  OVR::OS::Poll::~Poll((Poll *)(this + 0x18));
  return;
}


// ==== 00115c58  std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::__on_zero_shared_weak  size=4

/* std::__shared_ptr_emplace<OVR::OS::Poll, std::allocator<OVR::OS::Poll> >::__on_zero_shared_weak()
    */

void __thiscall
std::__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>>::__on_zero_shared_weak
          (__shared_ptr_emplace<OVR::OS::Poll,std::allocator<OVR::OS::Poll>> *this)

{
  (*(code *)PTR_operator_delete_001238e0)();
  return;
}


// ==== 00115c5c  OVR::OS::WakePipe::WakePipe  size=140

/* OVR::OS::WakePipe::WakePipe(std::shared_ptr<OVR::OS::Poll>) */

void __thiscall OVR::OS::WakePipe::WakePipe(WakePipe *this,undefined8 *param_1)

{
  long *plVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined8 local_40;
  long *plStack_38;
  long local_28;
  
  lVar4 = tpidr_el0;
  local_28 = *(long *)(lVar4 + 0x28);
  plStack_38 = (long *)param_1[1];
  local_40 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  OVR::OS::Pipe::Pipe((Pipe *)this,&local_40);
  if (plStack_38 != (long *)0x0) {
    plVar1 = plStack_38 + 1;
    do {
      lVar5 = *plVar1;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar3) {
        *plVar1 = lVar5 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (lVar5 == 0) {
      (**(code **)(*plStack_38 + 0x10))(plStack_38);
      std::__shared_weak_count::__release_weak();
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00115ce8  std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::$_0>>  size=40

/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >,
   OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,
   OVR::OS::Shutdown::ShutdownGuard*)::$_0> >(void*) */

void * std::
       __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::__0>>
                 (undefined8 *param_1)

{
  __thread_specific_ptr<std::__thread_struct> *this;
  void *pvVar1;
  
  this = (__thread_specific_ptr<std::__thread_struct> *)std::__thread_local_data();
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  __thread_specific_ptr<std::__thread_struct>::set_pointer(this,pvVar1);
                    /* WARNING: Subroutine does not return */
  __thread_execute<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::__0>
            ((long)param_1);
}


// ==== 00115d10  std::unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::$_0>>>::~unique_ptr  size=84

/* std::unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >,
   OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,
   OVR::OS::Shutdown::ShutdownGuard*)::$_0>,
   std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >,
   OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,
   OVR::OS::Shutdown::ShutdownGuard*)::$_0> > >::~unique_ptr() */

void __thiscall
std::
unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::$_0>>>
::~unique_ptr(unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::__0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::__0>>>
              *this)

{
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this_00;
  
  this_00 = *(unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> **)this;
  *(undefined8 *)this = 0;
  if (this_00 != (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *)0x0)
  {
    FUN_0010da38((long)(this_00 + 0x18));
    shared_ptr<OVR::OS::Poll>::~shared_ptr((shared_ptr<OVR::OS::Poll> *)(this_00 + 8));
    unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(this_00,0);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00115d64  std::__thread_specific_ptr<std::__thread_struct>::set_pointer  size=8

/* std::__thread_specific_ptr<std::__thread_struct>::set_pointer(std::__thread_struct*) */

int __thiscall
std::__thread_specific_ptr<std::__thread_struct>::set_pointer
          (__thread_specific_ptr<std::__thread_struct> *this,void *param_1)

{
  int iVar1;
  
  iVar1 = pthread_setspecific(*(pthread_key_t *)this,param_1);
  return iVar1;
}


// ==== 00115d6c  std::__thread_execute<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::$_0>  size=16

/* void std::__thread_execute<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >,
   OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,
   OVR::OS::Shutdown::ShutdownGuard*)::$_0>(std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >,
   OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,
   OVR::OS::Shutdown::ShutdownGuard*)::$_0>&, std::__tuple_indices<>) */

void std::
     __thread_execute<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::__0>
               (long param_1)

{
                    /* WARNING: Subroutine does not return */
  __invoke<OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::__0>
            ((__0 *)(param_1 + 8));
}


// ==== 00115d7c  std::__invoke<OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::$_0>  size=12

/* decltype
   (((std::forward<OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,
   OVR::OS::Shutdown::ShutdownGuard*)::$_0>)({parm#1}))())
   std::__invoke<OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,
   OVR::OS::Shutdown::ShutdownGuard*)::$_0>(OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,
   OVR::OS::Shutdown::ShutdownGuard*)::$_0&&) */

void std::
     __invoke<OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::__0>
               (__0 *param_1)

{
                    /* WARNING: Subroutine does not return */
  OVR::OS::
  installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)
  ::$_0::operator()(param_1);
}


// ==== 00115d88  OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)::$_0::operator()  size=184

/* OVR::OS::installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,
   OVR::OS::Shutdown::ShutdownGuard*)::$_0::TEMPNAMEPLACEHOLDERVALUE() const */

void __thiscall
OVR::OS::
installAutoSaveSignalHandler(std::shared_ptr<OVR::OS::HighFrequencyOcal>,OVR::OS::Shutdown::ShutdownGuard*)
::$_0::operator()(__0 *this)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if (*(long *)(this + 0x20) != 0) {
    OVR::OS::Shutdown::ShutdownGuard::lock();
  }
  do {
    OVR::OS::Poll::poll((int)*(undefined8 *)this);
    uVar3 = (ulong)DAT_001254d0;
    __android_log_print(3,(byte *)"HighFrequencyOcal","HighFrequencyOcal process signal %d",uVar3,
                        in_x4,in_x5,in_x6,in_x7);
    if (DAT_001254d0 == 0xf) {
      HighFrequencyOcal::saveToDisk();
      if (*(long *)(this + 0x20) != 0) {
        OVR::OS::Shutdown::ShutdownGuard::unlock();
      }
      pcVar2 = "Exiting the process";
      iVar1 = 3;
      goto LAB_00115e34;
    }
  } while (DAT_001254d0 != 0xc);
  pcVar2 = "Exiting calibration_svr due to SIGUSR2.";
  iVar1 = 5;
LAB_00115e34:
  __android_log_print(iVar1,(byte *)"HighFrequencyOcal",pcVar2,uVar3,in_x4,in_x5,in_x6,in_x7);
                    /* WARNING: Subroutine does not return */
  exit(0);
}


// ==== 00115e40  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset  size=60

/* std::unique_ptr<std::__thread_struct, std::default_delete<std::__thread_struct>
   >::reset(std::__thread_struct*) */

void __thiscall
std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
          (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this,
          undefined8 param_1)

{
  __thread_struct *this_00;
  
  this_00 = *(__thread_struct **)this;
  *(undefined8 *)this = param_1;
  if (this_00 != (__thread_struct *)0x0) {
    std::__thread_struct::~__thread_struct(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00115e7c  _GLOBAL__sub_I_HighFrequencyOcalServiceUtil.cpp  size=28

void _GLOBAL__sub_I_HighFrequencyOcalServiceUtil_cpp(void)

{
  __cxa_atexit(std::unique_ptr<OVR::OS::WakePipe,std::default_delete<OVR::OS::WakePipe>>::
               ~unique_ptr,&DAT_001254c8,&DAT_001253c8);
  return;
}


// ==== 00115e98  __android_log_cache_available  size=152

/* __android_log_cache_available(android_log_transport_write*) */

void __android_log_cache_available(long param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = 0;
    do {
      if (((((uVar2 < 8) || (uVar2 - 0x10 < 0xe)) && (uVar2 != 7)) &&
          ((*(long *)(param_1 + 0x40) != 0 &&
           ((uVar2 != 6 || (iVar1 = check_log_uid_permissions(), iVar1 == 0)))))) &&
         ((*(code **)(param_1 + 0x28) == (code *)0x0 ||
          (iVar1 = (**(code **)(param_1 + 0x28))(uVar2), -1 < iVar1)))) {
        *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 1 << (ulong)(uVar2 & 0x1f);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != 0x1e);
  }
  return;
}


// ==== 00115f30  __android_log_close  size=220

ulong __android_log_close(void)

{
  char cVar1;
  bool bVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  EventTagMap *pEVar6;
  undefined8 *puVar7;
  long *plVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  
  uVar9 = __android_log_lock();
  puVar5 = PTR___android_log_persist_write_001237e8;
  uVar10 = (ulong)uVar9;
  PTR___write_to_log_init_00124fd8 = __write_to_log_init;
  plVar8 = (long *)*(long *)PTR___android_log_persist_write_001237e8;
  puVar4 = (undefined8 *)PTR___android_log_transport_write_001237f0;
  while ((plVar3 = plVar8, PTR___android_log_transport_write_001237f0 = (undefined *)puVar4,
         plVar3 != (long *)puVar5 && (plVar3 != (long *)*plVar3))) {
    plVar8 = (long *)*plVar3;
    if ((code *)plVar3[7] != (code *)0x0) {
      uVar10 = (*(code *)plVar3[7])(uVar10);
      plVar8 = (long *)*plVar3;
      puVar4 = (undefined8 *)PTR___android_log_transport_write_001237f0;
    }
  }
  puVar7 = (undefined8 *)*puVar4;
  while ((puVar11 = puVar7, puVar11 != puVar4 && (puVar11 != (undefined8 *)*puVar11))) {
    puVar7 = (undefined8 *)*puVar11;
    if ((code *)puVar11[7] != (code *)0x0) {
      (*(code *)puVar11[7])();
      puVar7 = (undefined8 *)*puVar11;
    }
  }
  __android_log_config_write_close();
  do {
    pEVar6 = DAT_001254d8;
    cVar1 = '\x01';
    bVar2 = (bool)ExclusiveMonitorPass(0x1254d8,0x10);
    if (bVar2) {
      DAT_001254d8 = (EventTagMap *)0x0;
      cVar1 = ExclusiveMonitorsStatus();
    }
  } while (cVar1 != '\0');
  uVar9 = __android_log_unlock();
  if (pEVar6 != (EventTagMap *)0xffffffffffffffff) {
    uVar10 = android_closeEventTagMap(pEVar6);
    return uVar10;
  }
  return (ulong)uVar9;
}


// ==== 0011600c  __write_to_log_init  size=468

/* __write_to_log_init(log_id, iovec*, unsigned long) */

int __write_to_log_init(ulong param_1,undefined8 *param_2,long param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  long *plVar6;
  int iVar7;
  long *plVar8;
  
  puVar5 = (undefined4 *)__errno();
  uVar1 = *puVar5;
  __android_log_lock();
  if ((code *)PTR___write_to_log_init_00124fd8 == __write_to_log_init) {
    __android_log_config_write();
    puVar2 = PTR___android_log_transport_write_001237f0;
    if (*(long **)PTR___android_log_transport_write_001237f0 ==
        (long *)PTR___android_log_transport_write_001237f0) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      plVar6 = *(long **)PTR___android_log_transport_write_001237f0;
      do {
        plVar8 = (long *)*plVar6;
        if (plVar6 == plVar8) break;
        __android_log_cache_available((long)plVar6);
        if ((int)plVar6[3] == 0) {
LAB_001160b8:
          *(long *)(*plVar6 + 8) = plVar6[1];
          *(long *)plVar6[1] = *plVar6;
        }
        else {
          if (((code *)plVar6[6] == (code *)0x0) || (iVar3 = (*(code *)plVar6[6])(), iVar3 < 0)) {
            if ((code *)plVar6[7] != (code *)0x0) {
              (*(code *)plVar6[7])();
            }
            goto LAB_001160b8;
          }
          iVar7 = iVar7 + 1;
        }
        plVar6 = plVar8;
      } while (plVar8 != (long *)puVar2);
    }
    puVar2 = PTR___android_log_persist_write_001237e8;
    if (*(long **)PTR___android_log_persist_write_001237e8 ==
        (long *)PTR___android_log_persist_write_001237e8) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      plVar6 = *(long **)PTR___android_log_persist_write_001237e8;
      do {
        plVar8 = (long *)*plVar6;
        if (plVar6 == plVar8) break;
        __android_log_cache_available((long)plVar6);
        if ((int)plVar6[3] == 0) {
LAB_00116134:
          *(long *)(*plVar6 + 8) = plVar6[1];
          *(long *)plVar6[1] = *plVar6;
        }
        else {
          if (((code *)plVar6[6] == (code *)0x0) || (iVar4 = (*(code *)plVar6[6])(), iVar4 < 0)) {
            if ((code *)plVar6[7] != (code *)0x0) {
              (*(code *)plVar6[7])();
            }
            goto LAB_00116134;
          }
          iVar3 = iVar3 + 1;
        }
        plVar6 = plVar8;
      } while (plVar8 != (long *)puVar2);
    }
    iVar4 = -0x13;
    if (iVar3 != 0 || iVar7 != 0) {
      iVar4 = iVar7;
    }
    if (iVar4 < 0) {
      __android_log_unlock();
      if (*(undefined **)puVar2 != puVar2) {
        __write_to_log_daemon
                  (param_1 & 0xffffffff,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      goto LAB_00116198;
    }
    PTR___write_to_log_init_00124fd8 = __write_to_log_daemon;
  }
  __android_log_unlock();
  iVar4 = (*(code *)PTR___write_to_log_init_00124fd8)(param_1 & 0xffffffff,param_2,param_3);
LAB_00116198:
  *puVar5 = uVar1;
  return iVar4;
}


// ==== 001161e0  ___android_log_write  size=20

void ___android_log_write
               (int param_1,byte *param_2,char *param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ___android_log_buf_write(0,param_1,param_2,param_3,param_5,param_6,param_7,param_8);
  return;
}


// ==== 001161f4  ___android_log_buf_write  size=476

void ___android_log_buf_write
               (int param_1,int param_2,byte *param_3,char *param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  byte *__s;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar5;
  int local_9c;
  byte abStack_98 [32];
  int *local_78;
  undefined8 uStack_70;
  byte *local_68;
  long local_60;
  char *pcStack_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __s = &DAT_0010874b;
  if (param_3 != (byte *)0x0) {
    __s = param_3;
  }
  local_9c = param_2;
  if (param_1 == 1) goto switchD_00116264_caseD_42;
  switch(*__s) {
  case 0x41:
    pcVar4 = "T";
    break;
  default:
    goto switchD_00116264_caseD_42;
  case 0x43:
    pcVar4 = "DMA";
    break;
  case 0x47:
    pcVar4 = "SM";
    break;
  case 0x48:
    pcVar4 = "TC_RIL";
    break;
  case 0x49:
    pcVar4 = "MS";
    goto LAB_001162e8;
  case 0x50:
    pcVar4 = "HONE";
    break;
  case 0x51:
    pcVar4 = "C_RIL";
    sVar3 = 5;
    goto LAB_001162ec;
  case 0x52:
    pcVar4 = "IL";
LAB_001162e8:
    sVar3 = 2;
LAB_001162ec:
    iVar2 = strncmp((char *)(__s + 1),pcVar4,sVar3);
    uVar5 = extraout_d0;
    if (iVar2 != 0) goto switchD_00116264_caseD_42;
    goto LAB_00116324;
  case 0x53:
    iVar2 = strcmp((char *)(__s + 1),"TK");
    uVar5 = extraout_d0_00;
    if (iVar2 != 0) {
      pcVar4 = "MS";
      break;
    }
    goto LAB_00116324;
  }
  iVar2 = strcmp((char *)(__s + 1),pcVar4);
  uVar5 = extraout_d0_01;
  if (iVar2 == 0) {
LAB_00116324:
    snprintf(uVar5,abStack_98,0x20,0x20,"use-Rlog/RLOG-%s",__s,param_6,param_7,param_8);
    param_1 = 1;
    __s = abStack_98;
    param_2 = local_9c;
  }
switchD_00116264_caseD_42:
  if (param_2 == 7) {
    android_set_abort_message(param_4);
  }
  local_78 = &local_9c;
  uStack_70 = 1;
  local_68 = __s;
  sVar3 = strlen((char *)__s);
  local_60 = sVar3 + 1;
  pcStack_58 = param_4;
  sVar3 = strlen(param_4);
  local_50 = sVar3 + 1;
  (*(code *)PTR___write_to_log_init_00124fd8)(param_1,&local_78,3);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001163d0  snprintf  size=164

/* snprintf(char*, unsigned long pass_object_size1, char const*, ...) */

void snprintf(undefined8 param_1_00,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,...)

{
  long lVar1;
  long lVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,param_5,&local_70,param_8,param_9,param_1_00);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116474  ___android_log_vprint  size=124

void ___android_log_vprint
               (int param_1,byte *param_2,char *param_3,undefined8 *param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  char acStack_438 [1024];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_458 = param_4[1];
  local_460 = *param_4;
  uStack_448 = param_4[3];
  uStack_450 = param_4[2];
  vsnprintf(acStack_438,0x400,param_3,&local_460);
  ___android_log_buf_write(0,param_1,param_2,acStack_438,param_5,param_6,param_7,param_8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001164f0  __android_log_print  size=188

void __android_log_print(int param_1,byte *param_2,char *param_3,undefined8 param_4,
                        undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 auStack_4b0 [8];
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined1 *local_460;
  undefined1 *puStack_458;
  undefined1 *puStack_450;
  undefined8 uStack_448;
  char acStack_438 [1024];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puStack_458 = &stack0xfffffffffffffb80;
  puStack_450 = auStack_4b0;
  uStack_448 = 0xffffff80ffffffd8;
  local_4a8 = param_4;
  uStack_4a0 = param_5;
  local_498 = param_6;
  uStack_490 = param_7;
  local_488 = param_8;
  local_460 = (undefined1 *)register0x00000008;
  vsnprintf(acStack_438,0x400,param_3,&local_460);
  ___android_log_buf_write(0,param_1,param_2,acStack_438,param_5,param_6,param_7,param_8);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001165ac  __android_log_buf_print  size=204

void __android_log_buf_print
               (int param_1,int param_2,byte *param_3,char *param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined1 *local_470;
  undefined1 *puStack_468;
  undefined8 *puStack_460;
  undefined8 uStack_458;
  char acStack_448 [1024];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puStack_468 = &stack0xfffffffffffffb70;
  puStack_460 = &local_4b0;
  uStack_458 = 0xffffff80ffffffe0;
  local_4b0 = param_5;
  uStack_4a8 = param_6;
  local_4a0 = param_7;
  uStack_498 = param_8;
  local_470 = (undefined1 *)register0x00000008;
  vsnprintf(acStack_448,0x400,param_4,&local_470);
  ___android_log_buf_write(param_1,param_2,param_3,acStack_448,param_5,param_6,param_7,param_8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116678  __android_log_assert  size=104

void __android_log_assert
               (undefined8 param_1,undefined8 *param_2,byte *param_3,char *param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert
            (param_1,0,param_2,param_3,param_4,(undefined8 *)&stack0xffffffffffffffd0,param_7,
             param_8,param_9);
}


// ==== 001166e0  __android_log_buf_vassert  size=264

/* __android_log_buf_vassert(int, char const*, char const*, char const*, std::__va_list) */

void __android_log_buf_vassert
               (undefined8 param_1_00,int param_2,undefined8 *param_3,byte *param_4,char *param_5,
               undefined8 *param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  undefined8 uVar1;
  long lVar2;
  int *piVar3;
  char local_450 [8];
  char acStack_448 [5];
  char acStack_443 [3];
  char acStack_440 [5];
  char acStack_43b [1003];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (param_5 == (char *)0x0) {
    if (param_3 == (undefined8 *)0x0) {
      acStack_448 = (char  [5])s_Unspecified_assertion_failed_0010792d._8_5_;
      local_450 = (char  [8])s_Unspecified_assertion_failed_0010792d._0_8_;
      acStack_43b._0_8_ = s_Unspecified_assertion_failed_0010792d._21_8_;
      acStack_443 = (char  [3])s_Unspecified_assertion_failed_0010792d._13_3_;
      acStack_440 = (char  [5])s_Unspecified_assertion_failed_0010792d._16_5_;
    }
    else {
      snprintf(param_1_00,local_450,0x400,0x400,"Assertion failed: %s",param_3,param_7,param_8,
               param_9);
      param_6 = param_3;
    }
  }
  else {
    uStack_48 = param_6[1];
    local_50 = *param_6;
    uStack_38 = param_6[3];
    uStack_40 = param_6[2];
    vsnprintf(local_450,0x400,param_5,&local_50);
  }
  do {
    uVar1 = __strlen_chk(local_450,0x400);
    lVar2 = __write_chk(2,local_450,uVar1,0x400);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  do {
    lVar2 = __write_chk(2,&DAT_00108387,1,2);
    if (lVar2 != -1) break;
    piVar3 = (int *)__errno();
  } while (*piVar3 == 4);
  ___android_log_buf_write(param_2,7,param_4,local_450,param_6,param_7,param_8,param_9);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001167e8  __android_log_buf_assert  size=80

void __android_log_buf_assert
               (undefined8 param_1,int param_2,undefined8 *param_3,byte *param_4,char *param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
                    /* WARNING: Subroutine does not return */
  __android_log_buf_vassert
            (param_1,param_2,param_3,param_4,param_5,(undefined8 *)&stack0xffffffffffffffd0,param_7,
             param_8,param_9);
}


// ==== 00116838  ___android_log_bwrite  size=108

void ___android_log_bwrite(undefined4 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 local_4c;
  undefined4 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = &local_4c;
  uStack_40 = 4;
  local_4c = param_1;
  local_38 = param_2;
  uStack_30 = param_3;
  (*(code *)PTR___write_to_log_init_00124fd8)(2,&local_48,2);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001168a4  ___android_log_btwrite  size=124

void ___android_log_btwrite
               (undefined4 param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined1 local_60 [4];
  undefined4 local_5c;
  undefined4 *local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  local_48 = local_60;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_58 = &local_5c;
  uStack_50 = 4;
  uStack_40 = 1;
  local_60[0] = param_2;
  local_5c = param_1;
  local_38 = param_3;
  uStack_30 = param_4;
  (*(code *)PTR___write_to_log_init_00124fd8)(2,&local_58,3);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116920  ___android_log_bswrite  size=156

void ___android_log_bswrite(undefined4 param_1,char *param_2)

{
  long lVar1;
  size_t sVar2;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined4 *local_48;
  undefined8 uStack_40;
  char *local_38;
  ulong uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70[0] = 2;
  local_6c = param_1;
  sVar2 = strlen(param_2);
  local_68 = &local_6c;
  local_58 = local_70;
  uStack_60 = 4;
  local_48 = &local_74;
  uStack_50 = 1;
  uStack_40 = 4;
  local_74 = (undefined4)sVar2;
  uStack_30 = sVar2 & 0xffffffff;
  local_38 = param_2;
  (*(code *)PTR___write_to_log_init_00124fd8)(2,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001169bc  ___android_log_security_bswrite  size=156

void ___android_log_security_bswrite(undefined4 param_1,char *param_2)

{
  long lVar1;
  size_t sVar2;
  undefined4 local_74;
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 *local_68;
  undefined8 uStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined4 *local_48;
  undefined8 uStack_40;
  char *local_38;
  ulong uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70[0] = 2;
  local_6c = param_1;
  sVar2 = strlen(param_2);
  local_68 = &local_6c;
  local_58 = local_70;
  uStack_60 = 4;
  local_48 = &local_74;
  uStack_50 = 1;
  uStack_40 = 4;
  local_74 = (undefined4)sVar2;
  uStack_30 = sVar2 & 0xffffffff;
  local_38 = param_2;
  (*(code *)PTR___write_to_log_init_00124fd8)(6,&local_68,4);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00116a58  __write_to_log_daemon  size=748

/* __write_to_log_daemon(log_id, iovec*, unsigned long) */

uint __write_to_log_daemon
               (ulong param_1,undefined8 *param_2,long param_3,undefined8 param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  bool bVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  size_t sVar14;
  ulong uVar15;
  EventTagMap *pEVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  EventTagMap *pEVar21;
  byte *__string;
  undefined8 *puVar22;
  ulong local_80;
  timespec tStack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar15 = param_1;
  if (param_3 != 0) {
    uVar2 = (uint)param_1;
    lVar18 = 0;
    lVar19 = 8;
    lVar20 = param_3;
    do {
      plVar17 = (long *)((long)param_2 + lVar19);
      lVar20 = lVar20 + -1;
      lVar19 = lVar19 + 0x10;
      lVar18 = *plVar17 + lVar18;
    } while (lVar20 != 0);
    if (lVar18 != 0) {
      puVar13 = (undefined4 *)__errno();
      uVar1 = *puVar13;
      bVar9 = android_log_clockid();
      uVar11 = clock_gettime((uint)bVar9,&tStack_78);
      uVar15 = (ulong)uVar11;
      if ((uVar2 == 2) || (uVar2 == 5)) {
        if ((ulong)param_2[1] < 4) {
          uVar11 = 0xffffffea;
        }
        else {
          local_80 = 0;
          pEVar16 = DAT_001254d8;
          if (DAT_001254d8 == (EventTagMap *)0x0) {
            iVar12 = __android_log_trylock();
            if (DAT_001254d8 != (EventTagMap *)0x0) {
              pEVar16 = DAT_001254d8;
              if (iVar12 == 0) goto LAB_00116d38;
              goto LAB_00116b28;
            }
            pEVar16 = android_openEventTagMap((char *)0x0);
            pEVar21 = pEVar16;
            if (iVar12 == 0) {
              DAT_001254d8 = pEVar16;
              if (pEVar16 == (EventTagMap *)0x0) {
                DAT_001254d8 = (EventTagMap *)0xffffffffffffffff;
              }
LAB_00116d38:
              pEVar16 = DAT_001254d8;
              __android_log_unlock();
              goto LAB_00116b28;
            }
          }
          else {
LAB_00116b28:
            pEVar21 = (EventTagMap *)0x0;
          }
          if (pEVar16 + 1 < (EventTagMap *)0x2) {
            plVar17 = (long *)0x0;
          }
          else {
            plVar17 = android_lookupEventTag_len
                                (pEVar16,(long *)&local_80,(ulong)*(uint *)*param_2,param_4,param_5,
                                 param_6,param_7,param_8);
          }
          bVar9 = __android_log_is_loggable_len(4,(char *)plVar17,local_80,2);
          uVar15 = (ulong)bVar9;
          if (pEVar21 != (EventTagMap *)0x0) {
            uVar15 = android_closeEventTagMap(pEVar21);
          }
          if (!bVar9) goto LAB_00116be4;
LAB_00116c18:
          puVar6 = PTR___android_log_transport_write_001237f0;
          uVar2 = 1 << (ulong)(uVar2 & 0x1f);
          plVar17 = (long *)*(long *)PTR___android_log_transport_write_001237f0;
          uVar8 = 0;
          puVar5 = (undefined8 *)PTR___android_log_persist_write_001237e8;
          while ((uVar11 = uVar8, plVar4 = plVar17,
                 PTR___android_log_persist_write_001237e8 = (undefined *)puVar5,
                 plVar4 != (long *)puVar6 && (plVar4 != (long *)*plVar4))) {
            plVar17 = (long *)*plVar4;
            uVar8 = uVar11;
            if ((*(uint *)(plVar4 + 3) & uVar2) != 0) {
              uVar15 = (*(code *)plVar4[8])(param_1 & 0xffffffff,&tStack_78,param_2,param_3);
              plVar17 = (long *)*plVar4;
              uVar8 = (uint)uVar15;
              puVar5 = (undefined8 *)PTR___android_log_persist_write_001237e8;
              if ((int)uVar11 < 0) {
                uVar8 = uVar11;
              }
            }
          }
          puVar7 = (undefined8 *)*puVar5;
          while ((puVar22 = puVar7, puVar22 != puVar5 && (puVar22 != (undefined8 *)*puVar22))) {
            puVar7 = (undefined8 *)*puVar22;
            if ((*(uint *)(puVar22 + 3) & uVar2) != 0) {
              uVar15 = (*(code *)puVar22[8])(param_1 & 0xffffffff,&tStack_78,param_2,param_3);
              puVar7 = (undefined8 *)*puVar22;
            }
          }
        }
      }
      else {
        if (uVar2 == 6) {
          if ((ulong)param_2[1] < 4) {
            *puVar13 = uVar1;
            goto LAB_00116af8;
          }
          uVar11 = check_log_uid_permissions();
          uVar15 = (ulong)uVar11;
          if ((int)uVar11 < 0) goto LAB_00116ce0;
          bVar10 = __android_log_security();
          uVar15 = (ulong)bVar10;
          if (bVar10 != 0) goto LAB_00116c18;
        }
        else {
          __string = (byte *)*param_2;
          uVar11 = 2;
          uVar15 = 0;
          if ((__string == (byte *)0x0) || (param_2[1] == 0)) {
LAB_00116b70:
            if (__string != (byte *)0x0) goto LAB_00116bf0;
            __string = (byte *)0x0;
          }
          else {
            uVar11 = (uint)*__string;
            uVar15 = param_2[1] - 1;
            if (uVar15 == 0) {
              __string = (byte *)param_2[2];
              uVar15 = 0;
              if (__string != (byte *)0x0) {
                uVar15 = param_2[3];
              }
              goto LAB_00116b70;
            }
            __string = __string + 1;
LAB_00116bf0:
            sVar14 = strnlen((char *)__string,uVar15);
            if (uVar15 <= sVar14) {
              __string = (byte *)0x0;
            }
          }
          bVar9 = __android_log_is_loggable_len(uVar11,(char *)__string,uVar15 - 1,2);
          uVar15 = (ulong)bVar9;
          if (bVar9) goto LAB_00116c18;
        }
LAB_00116be4:
        uVar11 = 0xffffffff;
      }
LAB_00116ce0:
      *puVar13 = uVar1;
      goto LAB_00116ce4;
    }
  }
LAB_00116af8:
  uVar11 = 0xffffffea;
LAB_00116ce4:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar15);
}


// ==== 00116d44  check_log_uid_permissions  size=268

/* check_log_uid_permissions() */

undefined4 check_log_uid_permissions(void)

{
  long lVar1;
  __uid_t _Var2;
  __gid_t _Var3;
  int iVar4;
  __gid_t *__list;
  long lVar5;
  undefined4 uVar6;
  
  uVar6 = 0;
  _Var2 = getuid();
  if (((_Var2 != 0) && (_Var2 != 1000)) && (_Var2 != 0x3ef)) {
    _Var2 = geteuid();
    uVar6 = 0;
    if (((_Var2 != 0) && (uVar6 = 0, _Var2 != 1000)) && (_Var2 != 0x3ef)) {
      uVar6 = 0;
      _Var3 = getgid();
      if (((_Var3 != 0) && (_Var3 != 1000)) && (_Var3 != 0x3ef)) {
        uVar6 = 0;
        _Var3 = getegid();
        if (((_Var3 != 0) && (_Var3 != 1000)) && (_Var3 != 0x3ef)) {
          iVar4 = getgroups(0,(__gid_t *)0x0);
          if (iVar4 < 1) {
LAB_00116e48:
            uVar6 = 0xffffffff;
          }
          else {
            __list = (__gid_t *)calloc((long)iVar4,4);
            if (__list == (__gid_t *)0x0) {
              uVar6 = 0xfffffff4;
            }
            else {
              iVar4 = getgroups(iVar4,__list);
              lVar5 = (long)iVar4;
              do {
                if (lVar5 < 1) {
                  free(__list);
                  goto LAB_00116e48;
                }
                lVar1 = lVar5 + -1;
                lVar5 = lVar5 + -1;
              } while (__list[lVar1] != 0x3ef);
              free(__list);
              uVar6 = 0;
            }
          }
        }
      }
    }
  }
  return uVar6;
}


// ==== 00116e50  __android_log_config_write  size=200

void __android_log_config_write(void)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar3;
  long *plVar4;
  long *plVar5;
  
  puVar2 = PTR_DAT_001237f8;
  uVar1 = *(uint *)PTR_DAT_001237f8;
  if ((uVar1 == 0) || ((uVar1 & 1) != 0)) {
    __android_log_add_transport
              ((long *)PTR___android_log_transport_write_001237f0,
               (long *)PTR_logdLoggerWrite_00123800);
    __android_log_add_transport
              ((long *)PTR___android_log_persist_write_001237e8,(long *)PTR_pmsgLoggerWrite_00123808
              );
    uVar1 = *(uint *)puVar2;
  }
  if ((uVar1 >> 4 & 1) != 0) {
    plVar5 = *(long **)PTR___android_log_transport_write_001237f0;
    plVar4 = (long *)PTR___android_log_transport_write_001237f0;
    if (plVar5 == (long *)PTR___android_log_transport_write_001237f0) {
LAB_00116f04:
      __android_log_add_transport(plVar4,(long *)PTR_stderrLoggerWrite_00123810);
      return;
    }
    do {
      plVar4 = (long *)PTR___android_log_persist_write_001237e8;
      if ((plVar5 == (long *)PTR___android_log_transport_write_001237f0) ||
         (plVar5 == (long *)*plVar5)) goto LAB_00116f04;
      bVar3 = plVar5 != (long *)PTR_stderrLoggerWrite_00123810;
      plVar5 = (long *)*plVar5;
    } while (bVar3);
  }
  return;
}


// ==== 00116f18  __android_log_add_transport  size=204

/* __android_log_add_transport(listnode*, android_log_transport_write*) */

void __android_log_add_transport(long *param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  
  uVar2 = 0;
  do {
    if ((uVar2 < 8) || (uVar2 - 0x10 < 0xe)) {
      plVar3 = (long *)*param_1;
      if (plVar3 == param_1) {
        if (((code *)param_2[5] == (code *)0x0) ||
           (iVar1 = (*(code *)param_2[5])(uVar2), -1 < iVar1)) {
LAB_00116fbc:
          *param_2 = (long)param_1;
          param_2[1] = param_1[1];
          *(long **)param_1[1] = param_2;
          param_1[1] = (long)param_2;
          return;
        }
      }
      else {
        do {
          if (plVar3 == (long *)*plVar3) break;
          if ((code *)plVar3[5] == (code *)0x0) {
            return;
          }
          iVar1 = (*(code *)plVar3[5])(uVar2);
          if ((iVar1 < 0) &&
             (((code *)param_2[5] == (code *)0x0 ||
              (iVar1 = (*(code *)param_2[5])(uVar2), -1 < iVar1)))) goto LAB_00116fbc;
          plVar3 = (long *)*plVar3;
        } while (plVar3 != param_1);
      }
    }
    uVar2 = uVar2 + 1;
    if (uVar2 == 0x1e) {
      return;
    }
  } while( true );
}


// ==== 00116fe4  __android_log_config_write_close  size=132

void __android_log_config_write_close(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  
  puVar3 = PTR___android_log_transport_write_001237f0;
  puVar1 = *(undefined8 **)PTR___android_log_transport_write_001237f0;
  puVar2 = (undefined8 *)PTR___android_log_persist_write_001237e8;
  while ((PTR___android_log_persist_write_001237e8 = (undefined *)puVar2,
         puVar1 != (undefined8 *)puVar3 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    *(undefined4 *)(puVar1 + 3) = 0;
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
    puVar2 = (undefined8 *)PTR___android_log_persist_write_001237e8;
  }
  puVar1 = (undefined8 *)*puVar2;
  while ((puVar1 != puVar2 && (puVar4 = (undefined8 *)*puVar1, puVar1 != puVar4))) {
    *(undefined4 *)(puVar1 + 3) = 0;
    puVar4[1] = puVar1[1];
    *(undefined8 *)puVar1[1] = *puVar1;
    puVar1 = puVar4;
  }
  return;
}


// ==== 00117068  __android_log_lock  size=12

int __android_log_lock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_001254e4);
  return iVar1;
}


// ==== 00117074  __android_log_trylock  size=12

int __android_log_trylock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_001254e4);
  return iVar1;
}


// ==== 00117080  __android_log_unlock  size=12

int __android_log_unlock(void)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_001254e4);
  return iVar1;
}


// ==== 0011708c  stderrAvailable  size=28

/* stderrAvailable(log_id) */

undefined4 stderrAvailable(uint param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffea;
  if ((param_1 < 8 || param_1 - 0x10 < 0xe) && param_1 != 7) {
    uVar1 = 1;
  }
  return uVar1;
}


// ==== 001170a8  stderrOpen  size=380

/* stderrOpen() */

void stderrOpen(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  FILE *__stream;
  long *__ptr;
  undefined4 *puVar6;
  char *pcVar7;
  char *__s;
  undefined8 uVar8;
  bool bVar9;
  char *local_60;
  long local_58;
  
  puVar2 = PTR_stderr_00123760;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*(FILE **)PTR_stderr_00123760 == (FILE *)0x0) ||
     (iVar4 = fileno(*(FILE **)PTR_stderr_00123760), puVar3 = PTR_stderrLoggerWrite_00123810,
     iVar4 < 0)) {
    iVar4 = -9;
    goto LAB_00117108;
  }
  if (*(long *)(PTR_stderrLoggerWrite_00123810 + 0x20) == 0) {
    __ptr = (long *)calloc(1,0x10);
    if (__ptr != (long *)0x0) {
      puVar6 = android_log_format_new();
      *__ptr = (long)puVar6;
      if (puVar6 != (undefined4 *)0x0) {
        pcVar7 = getenv("ANDROID_PRINTF_LOG");
        if (pcVar7 == (char *)0x0) {
LAB_001171cc:
          uVar5 = android_log_formatFromString("threadtime");
          android_log_setPrintFormat(*__ptr,uVar5);
        }
        else {
          __s = strdup(pcVar7);
          local_60 = (char *)0x0;
          pcVar7 = strtok_r(__s,",:; \t\n\r\f",&local_60);
          bVar9 = false;
          while (pcVar7 != (char *)0x0) {
            iVar4 = android_log_formatFromString(pcVar7);
            if ((iVar4 != 0) && (uVar8 = android_log_setPrintFormat(*__ptr,iVar4), 0 < (int)uVar8))
            {
              bVar9 = true;
            }
            pcVar7 = strtok_r((char *)0x0,",:; \t\n\r\f",&local_60);
          }
          free(__s);
          if (!bVar9) goto LAB_001171cc;
        }
        pcVar7 = getenv("ANDROID_LOG_TAGS");
        if (pcVar7 != (char *)0x0) {
          android_log_addFilterString((uint *)*__ptr,pcVar7);
        }
        __stream = *(FILE **)puVar2;
        *(long **)(puVar3 + 0x20) = __ptr;
        goto LAB_001170fc;
      }
      free(__ptr);
    }
    iVar4 = -0xc;
  }
  else {
    __stream = *(FILE **)puVar2;
LAB_001170fc:
    iVar4 = fileno(__stream);
  }
LAB_00117108:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 00117224  stderrClose  size=76

/* stderrClose() */

void stderrClose(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(PTR_stderrLoggerWrite_00123810 + 0x20);
  if (puVar1 != (undefined8 *)0x0) {
    *(undefined8 *)(PTR_stderrLoggerWrite_00123810 + 0x20) = 0;
    if ((void *)*puVar1 != (void *)0x0) {
      android_log_format_free
                ((void *)*puVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      *puVar1 = 0;
    }
    if ((EventTagMap *)puVar1[1] != (EventTagMap *)0x0) {
      android_closeEventTagMap((EventTagMap *)puVar1[1]);
      puVar1[1] = 0;
    }
  }
  return;
}


// ==== 00117270  stderrWrite  size=480

/* stderrWrite(log_id, timespec*, iovec*, unsigned long) */

void stderrWrite(uint param_1,undefined8 *param_2,long param_3,undefined1 *param_4,
                undefined8 param_5,undefined8 *param_6,ulong param_7,undefined8 *param_8)

{
  size_t __n;
  long lVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  int *piVar6;
  EventTagMap *pEVar7;
  undefined1 *puVar8;
  ulong uVar9;
  long lVar10;
  size_t *psVar11;
  long *plVar12;
  undefined *extraout_d0;
  long alStack_18b0 [2];
  int local_18a0;
  char *local_1890;
  long local_1878;
  undefined1 auStack_1870 [1024];
  uint local_1470;
  __pid_t local_146c;
  undefined4 local_1468;
  undefined8 local_1464;
  uint local_145c;
  __uid_t local_1458;
  undefined1 auStack_1454 [5100];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar12 = *(long **)(PTR_stderrLoggerWrite_00123810 + 0x20);
  if (plVar12 == (long *)0x0) {
    uVar4 = 0xfffffff7;
  }
  else {
    uVar4 = 0xffffffea;
    if ((param_3 != 0) && (param_4 != (undefined1 *)0x0)) {
      local_1470 = 0x1c0000;
      puVar8 = param_4;
      local_146c = getpid();
      local_1468 = gettid();
      local_1464 = CONCAT44((int)param_2[1],(int)*param_2);
      local_145c = param_1;
      local_1458 = getuid();
      uVar9 = 0;
      psVar11 = (size_t *)(param_3 + 8);
      do {
        __n = 0xfe4 - (uVar9 & 0xffff);
        if (*psVar11 + (uVar9 & 0xffff) < 0xfe5) {
          __n = *psVar11;
        }
        if (__n != 0) {
          memcpy(auStack_1454 + (uVar9 & 0xffff),(void *)psVar11[-1],__n);
          uVar4 = (local_1470 & 0xffff) + (int)__n;
          uVar9 = (ulong)uVar4;
          local_1470 = CONCAT22(local_1470._2_2_,(short)uVar4);
        }
        param_4 = param_4 + -1;
        psVar11 = psVar11 + 2;
      } while (param_4 != (undefined1 *)0x0);
      if ((param_1 | 4) == 6) {
        pEVar7 = (EventTagMap *)plVar12[1];
        if (pEVar7 == (EventTagMap *)0x0) {
          pEVar7 = android_openEventTagMap((char *)0x0);
          plVar12[1] = (long)pEVar7;
        }
        puVar8 = auStack_1870;
        param_5 = 0x400;
        iVar3 = android_log_processBinaryLogBuffer
                          ((ushort *)&local_1470,alStack_18b0,pEVar7,puVar8,0x400,param_6,param_7,
                           param_8);
      }
      else {
        uVar5 = android_log_processLogBuffer((ushort *)&local_1470,alStack_18b0);
        iVar3 = (int)uVar5;
      }
      if ((iVar3 < 0) && (local_1878 == 0)) {
        uVar4 = 0xffffffea;
      }
      else {
        bVar2 = android_log_shouldPrintLine((int *)*plVar12,local_1890,local_18a0);
        if (bVar2) {
          lVar10 = *plVar12;
          iVar3 = fileno(*(FILE **)PTR_stderr_00123760);
          uVar9 = android_log_printLogLine
                            (extraout_d0,lVar10,iVar3,alStack_18b0,puVar8,param_5,param_6,param_7,
                             param_8);
          if ((int)uVar9 < 0) {
            piVar6 = (int *)__errno();
            uVar4 = 0xffffffea;
            if (*piVar6 != 0) {
              uVar4 = -*piVar6;
            }
            goto LAB_00117418;
          }
        }
        uVar4 = local_1470 & 0xffff;
      }
    }
  }
LAB_00117418:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00117450  android_log_shouldPrintLine  size=104

bool android_log_shouldPrintLine(int *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 2);
  do {
    if (puVar2 == (undefined8 *)0x0) {
LAB_0011749c:
      iVar1 = *param_1;
LAB_001174a0:
      return iVar1 <= param_3;
    }
    iVar1 = strcmp(param_2,(char *)*puVar2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(puVar2 + 1);
      if (iVar1 != 1) goto LAB_001174a0;
      goto LAB_0011749c;
    }
    puVar2 = (undefined8 *)puVar2[2];
  } while( true );
}


// ==== 001174b8  android_log_format_new  size=88

undefined4 * android_log_format_new(void)

{
  bool bVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)calloc(1,0x20);
  *(undefined8 *)(puVar2 + 4) = 1;
  *puVar2 = 2;
  *(undefined4 *)((long)puVar2 + 0x17) = 0;
  bVar1 = android_log_clockid();
  *(bool *)((long)puVar2 + 0x1b) = bVar1;
  DAT_0012550c = 0;
  return puVar2;
}


// ==== 00117510  android_log_format_free  size=188

void android_log_format_free
               (void *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  void *__ptr;
  undefined *__ptr_00;
  void *pvVar1;
  undefined8 extraout_d0;
  undefined8 uVar2;
  undefined8 extraout_d0_00;
  
  __ptr = *(void **)((long)param_1 + 8);
  while (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((long)__ptr + 0x10);
    free(__ptr);
    __ptr = pvVar1;
  }
  free(param_1);
  uVar2 = extraout_d0;
  if ((undefined **)PTR_LOOP_00125048 != &PTR_LOOP_00125048) {
    do {
      __ptr_00 = PTR_LOOP_00125048;
      *(undefined8 *)(*(long *)PTR_LOOP_00125048 + 8) = *(undefined8 *)(PTR_LOOP_00125048 + 8);
      **(undefined8 **)(__ptr_00 + 8) = *(undefined8 *)__ptr_00;
      if (__ptr_00 == PTR_LOOP_00125048) {
        __android_log_assert
                  (uVar2,(undefined8 *)"node == list_head(&convertHead)",(byte *)0x0,
                   "corrupted list",param_4,param_5,param_6,param_7,param_8);
      }
      free(__ptr_00);
      uVar2 = extraout_d0_00;
    } while ((undefined **)PTR_LOOP_00125048 != &PTR_LOOP_00125048);
  }
  return;
}


// ==== 001175cc  android_log_setPrintFormat  size=224

undefined8 android_log_setPrintFormat(long param_1,undefined4 param_2)

{
  switch(param_2) {
  case 9:
    *(undefined1 *)(param_1 + 0x14) = 1;
    return 0;
  case 10:
    *(undefined1 *)(param_1 + 0x15) = 1;
    return 0;
  case 0xb:
    *(undefined1 *)(param_1 + 0x17) = 1;
    return 0;
  case 0xc:
    *(undefined1 *)(param_1 + 0x18) = 1;
    return 0;
  case 0xd:
    *(byte *)(param_1 + 0x19) = *(byte *)(param_1 + 0x19) ^ 1;
    return 0;
  case 0xe:
    *(undefined1 *)(param_1 + 0x1a) = 1;
    return 0;
  case 0xf:
    *(undefined1 *)(param_1 + 0x1b) = 1;
    return 0;
  case 0x10:
    *(undefined1 *)(param_1 + 0x1c) = 1;
    return 0;
  case 0x11:
    *(undefined1 *)(param_1 + 0x1d) = 1;
    DAT_0012550c = 1;
    return 0;
  case 0x12:
    *(undefined1 *)(param_1 + 0x16) = 1;
    return 0;
  default:
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return 1;
  }
}


// ==== 001176ac  android_log_formatFromString  size=852

undefined4 android_log_formatFromString(char *param_1)

{
  int iVar1;
  char *pcVar2;
  char *__s1;
  
  iVar1 = strcmp(param_1,"brief");
  if (iVar1 == 0) {
    DAT_00125510 = 1;
  }
  else {
    iVar1 = strcmp(param_1,"process");
    if (iVar1 == 0) {
      DAT_00125510 = 2;
    }
    else {
      iVar1 = strcmp(param_1,"tag");
      if (iVar1 == 0) {
        DAT_00125510 = 3;
      }
      else {
        iVar1 = strcmp(param_1,"thread");
        if (iVar1 == 0) {
          DAT_00125510 = 4;
        }
        else {
          iVar1 = strcmp(param_1,"raw");
          if (iVar1 == 0) {
            DAT_00125510 = 5;
          }
          else {
            iVar1 = strcmp(param_1,"time");
            if (iVar1 == 0) {
              DAT_00125510 = 6;
            }
            else {
              iVar1 = strcmp(param_1,"threadtime");
              if (iVar1 == 0) {
                DAT_00125510 = 7;
              }
              else {
                iVar1 = strcmp(param_1,"long");
                if (iVar1 == 0) {
                  DAT_00125510 = 8;
                }
                else {
                  iVar1 = strcmp(param_1,"color");
                  if ((iVar1 == 0) || (iVar1 = strcmp(param_1,"colour"), iVar1 == 0)) {
                    DAT_00125510 = 9;
                  }
                  else {
                    iVar1 = strcmp(param_1,"usec");
                    if (iVar1 == 0) {
                      DAT_00125510 = 10;
                    }
                    else {
                      iVar1 = strcmp(param_1,"nsec");
                      if (iVar1 == 0) {
                        DAT_00125510 = 0x12;
                      }
                      else {
                        iVar1 = strcmp(param_1,"printable");
                        if (iVar1 == 0) {
                          DAT_00125510 = 0xb;
                        }
                        else {
                          iVar1 = strcmp(param_1,"year");
                          if (iVar1 == 0) {
                            DAT_00125510 = 0xc;
                          }
                          else {
                            iVar1 = strcmp(param_1,"zone");
                            if (iVar1 == 0) {
                              DAT_00125510 = 0xd;
                            }
                            else {
                              iVar1 = strcmp(param_1,"epoch");
                              if (iVar1 == 0) {
                                DAT_00125510 = 0xe;
                              }
                              else {
                                iVar1 = strcmp(param_1,"monotonic");
                                if (iVar1 == 0) {
                                  DAT_00125510 = 0xf;
                                }
                                else {
                                  iVar1 = strcmp(param_1,"uid");
                                  if (iVar1 == 0) {
                                    DAT_00125510 = 0x10;
                                  }
                                  else {
                                    iVar1 = strcmp(param_1,"descriptive");
                                    if (iVar1 == 0) {
                                      DAT_00125510 = 0x11;
                                    }
                                    else {
                                      pcVar2 = getenv("TZ");
                                      if (pcVar2 == (char *)0x0) {
                                        pcVar2 = (char *)0x0;
                                      }
                                      else {
                                        pcVar2 = strdup(pcVar2);
                                      }
                                      setenv("TZ",param_1,1);
                                      tzset();
                                      __s1 = *(char **)PTR_tzname_00123818;
                                      if ((__s1 == (char *)0x0) ||
                                         ((((iVar1 = strcmp(__s1,"UTC"), iVar1 == 0 ||
                                            (iVar1 = strcmp(__s1,"GMT"), iVar1 == 0)) &&
                                           (iVar1 = strcasecmp(param_1,"UTC"), iVar1 != 0)) &&
                                          (iVar1 = strcasecmp(param_1,"GMT"), iVar1 != 0)))) {
                                        if (pcVar2 == (char *)0x0) {
                                          unsetenv("TZ");
                                        }
                                        else {
                                          setenv("TZ",pcVar2,1);
                                        }
                                        tzset();
                                        DAT_00125510 = 0;
                                      }
                                      else {
                                        DAT_00125510 = 0xd;
                                      }
                                      free(pcVar2);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return DAT_00125510;
}


// ==== 00117a00  android_log_addFilterRule  size=408

undefined4 android_log_addFilterRule(uint *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  char *pcVar6;
  size_t __n;
  uint uVar7;
  
  pcVar4 = strrchr(param_2,0x3a);
  if (pcVar4 == (char *)0x0) {
    __n = strlen(param_2);
  }
  else {
    __n = (long)pcVar4 - (long)param_2;
  }
  if (__n == 0) {
    return 0xffffffff;
  }
  if (param_2[__n] == ':') {
    uVar1 = tolower((uint)(byte)param_2[__n + 1]);
    uVar1 = uVar1 & 0xff;
    uVar7 = uVar1 - 0x30;
    if (uVar7 < 10) {
      if (uVar1 < 0x38) {
        if (uVar7 == 0) {
          return 0xffffffff;
        }
      }
      else {
LAB_00117a74:
        uVar7 = 2;
      }
    }
    else {
      uVar3 = 0xffffffff;
      if (uVar1 < 0x73) {
        switch(uVar1) {
        case 100:
          uVar7 = 3;
          break;
        case 0x65:
          uVar7 = 6;
          break;
        case 0x66:
          uVar7 = 7;
          break;
        case 0x67:
        case 0x68:
          goto switchD_00117aa8_caseD_67;
        case 0x69:
          uVar7 = 4;
          break;
        default:
          if (uVar1 != 0x2a) {
            return 0xffffffff;
          }
          goto LAB_00117ae8;
        }
      }
      else if (uVar1 == 0x73) {
        uVar7 = 8;
      }
      else {
        if (uVar1 == 0x76) goto LAB_00117a74;
        if (uVar1 != 0x77) {
          return 0xffffffff;
        }
        uVar7 = 5;
      }
    }
  }
  else {
LAB_00117ae8:
    uVar7 = 1;
  }
  iVar2 = strncmp("*",param_2,__n);
  if (iVar2 == 0) {
    uVar1 = 3;
    if (uVar7 != 1) {
      uVar1 = uVar7;
    }
    *param_1 = uVar1;
    uVar3 = 0;
  }
  else {
    uVar1 = 2;
    if (uVar7 != 1) {
      uVar1 = uVar7;
    }
    pcVar4 = strdup(param_2);
    pcVar4[__n] = '\0';
    puVar5 = (undefined8 *)calloc(1,0x18);
    pcVar6 = strdup(pcVar4);
    *puVar5 = pcVar6;
    *(uint *)(puVar5 + 1) = uVar1;
    free(pcVar4);
    uVar3 = 0;
    puVar5[2] = *(undefined8 *)(param_1 + 2);
    *(undefined8 **)(param_1 + 2) = puVar5;
  }
switchD_00117aa8_caseD_67:
  return uVar3;
}


// ==== 00117b98  android_log_addFilterString  size=188

undefined4 android_log_addFilterString(uint *param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  char *__ptr;
  char *pcVar3;
  undefined4 uVar4;
  char *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  __ptr = strdup(param_2);
  local_40 = __ptr;
  pcVar3 = strsep(&local_40," \t,");
  do {
    if (pcVar3 == (char *)0x0) {
      uVar4 = 0;
LAB_00117c20:
      free(__ptr);
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return uVar4;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if ((*pcVar3 != '\0') && (iVar2 = android_log_addFilterRule(param_1,pcVar3), iVar2 < 0)) {
      uVar4 = 0xffffffff;
      goto LAB_00117c20;
    }
    pcVar3 = strsep(&local_40," \t,");
  } while( true );
}


// ==== 00117c54  android_log_processLogBuffer  size=368

undefined8 android_log_processLogBuffer(ushort *param_1,long *param_2)

{
  uint uVar1;
  ushort uVar2;
  char *__ptr;
  size_t __size;
  ushort *puVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  
  param_2[6] = 0;
  param_2[7] = 0;
  *param_2 = (long)*(int *)(param_1 + 6);
  param_2[1] = (long)*(int *)(param_1 + 8);
  *(undefined4 *)((long)param_2 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)(param_1 + 4);
  uVar4 = (ulong)*param_1;
  if (*param_1 < 3) {
    __ptr = "+++ LOG: entry too small\n";
    __size = 0x19;
LAB_00117db0:
    fwrite(__ptr,__size,1,*(FILE **)PTR_stderr_00123760);
    return 0xffffffff;
  }
  uVar2 = param_1[1];
  if ((ulong)uVar2 == 0) {
    puVar3 = param_1 + 10;
    goto LAB_00117cd4;
  }
  if (8 < (ushort)(uVar2 - 0x14)) {
    __ptr = "+++ LOG: entry illegal hdr_size\n";
    __size = 0x20;
    goto LAB_00117db0;
  }
  puVar3 = (ushort *)((long)param_1 + (ulong)uVar2);
  if (uVar2 == 0x1c) {
    *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
    uVar4 = (ulong)*param_1;
    if (1 < *param_1) goto LAB_00117cd4;
  }
  else {
LAB_00117cd4:
    iVar5 = -1;
    uVar6 = 1;
    do {
      if (*(byte *)((long)puVar3 + uVar6) == 0) {
        if (iVar5 != -1) goto LAB_00117d54;
        iVar5 = (int)uVar6 + 1;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar4);
    if (iVar5 != -1) goto LAB_00117d4c;
    uVar6 = 1;
    do {
      if ((*(byte *)((long)puVar3 + uVar6) == 0x3a) ||
         (0x5d < (byte)(*(byte *)((long)puVar3 + uVar6) - 0x21))) {
        *(byte *)((long)puVar3 + (uVar6 & 0xffffffff)) = 0;
        uVar4 = (ulong)*param_1;
        iVar5 = (int)uVar6 + 1;
        goto LAB_00117d4c;
      }
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
  }
  iVar5 = (int)uVar4 + -1;
LAB_00117d4c:
  uVar6 = uVar4 - 1;
  *(byte *)((long)puVar3 + uVar6) = 0;
LAB_00117d54:
  uVar1 = 0;
  if (iVar5 <= (int)uVar6) {
    uVar1 = (int)uVar6 - iVar5;
  }
  *(uint *)(param_2 + 2) = (uint)(byte)*puVar3;
  param_2[4] = (long)((long)puVar3 + 1);
  param_2[5] = (long)(iVar5 + -1);
  param_2[6] = (ulong)uVar1;
  param_2[7] = (long)((long)puVar3 + (long)iVar5);
  return 0;
}


// ==== 00117dc4  android_log_processBinaryLogBuffer  size=828

void android_log_processBinaryLogBuffer
               (ushort *param_1,long *param_2,EventTagMap *param_3,undefined1 *param_4,ulong param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  undefined *puVar8;
  undefined1 uVar9;
  uint *puVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  uint *puVar15;
  long extraout_d0;
  long extraout_d0_00;
  long extraout_d0_01;
  long lVar16;
  undefined8 extraout_d0_02;
  long local_98;
  undefined1 *local_90;
  uint *local_88;
  ulong local_80;
  long local_78;
  long *local_70;
  long local_68;
  
  lVar16 = DAT_00108be8;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  puVar15 = (uint *)(param_1 + 10);
  param_2[6] = 0;
  param_2[7] = 0;
  uVar6 = (uint)param_5;
  *param_2 = (long)*(int *)(param_1 + 6);
  iVar3 = *(int *)(param_1 + 8);
  param_2[2] = lVar16;
  param_2[1] = (long)iVar3;
  *(undefined4 *)(param_2 + 3) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((long)param_2 + 0x1c) = *(undefined4 *)(param_1 + 4);
  uVar2 = param_1[1];
  uVar11 = (ulong)uVar2;
  local_88 = puVar15;
  if (uVar11 == 0) {
LAB_00117e8c:
    local_80 = (ulong)*param_1;
    uVar11 = local_80 - 4;
    if (3 < local_80) {
      puVar10 = local_88 + 1;
      uVar1 = *local_88;
      plVar13 = param_2 + 5;
      *plVar13 = 0;
      plVar14 = param_2 + 4;
      *plVar14 = 0;
      local_88 = puVar10;
      local_80 = uVar11;
      if (param_3 == (EventTagMap *)0x0) {
LAB_00117edc:
        puVar8 = &DAT_0010882e;
        param_5 = (ulong)uVar1;
        uVar5 = snprintf(lVar16,param_4,0xffffffffffffffff,(long)(int)uVar6,&DAT_0010882e,param_5,
                         param_6,param_7,param_8);
        if (uVar6 <= uVar5) {
          uVar5 = uVar6 - 1;
        }
        *plVar14 = (long)param_4;
        *plVar13 = (long)(int)uVar5;
        lVar16 = (long)(int)uVar5 + 1;
        param_4 = param_4 + lVar16;
        uVar6 = uVar6 - (int)lVar16;
        lVar16 = extraout_d0_00;
      }
      else {
        puVar8 = param_4;
        plVar7 = android_lookupEventTag_len
                           (param_3,plVar13,(ulong)uVar1,param_4,param_5,param_6,param_7,param_8);
        *plVar14 = (long)plVar7;
        lVar16 = extraout_d0;
        if (plVar7 == (long *)0x0) goto LAB_00117edc;
      }
      local_78 = 0;
      local_70 = (long *)0x0;
      if ((param_3 != (EventTagMap *)0x0) && (DAT_0012550c != '\0')) {
        local_70 = android_lookupEventFormat_len
                             (param_3,&local_78,(ulong)uVar1,puVar8,param_5,param_6,param_7,param_8)
        ;
        lVar16 = extraout_d0_01;
      }
      lVar12 = (long)(int)(uVar6 - 1);
      local_98 = lVar12;
      local_90 = param_4;
      if (local_78 == 0 && uVar11 == 0) {
joined_r0x00117ff4:
        if (uVar11 != 0) {
          if ((uVar11 == 1) && ((char)*local_88 == '\n')) {
            local_88 = (uint *)((long)local_88 + 1);
            uVar6 = 0;
            local_80 = 0;
            goto LAB_00118094;
          }
          fprintf(*(FILE **)PTR_stderr_00123760,"Warning: leftover binary log data (%zu bytes)\n",
                  uVar11);
        }
        uVar6 = 0;
      }
      else {
        uVar6 = android_log_printBinaryEvent
                          (lVar16,(long *)&local_88,&local_80,&local_90,&local_98,&local_70,
                           &local_78,param_7,param_8);
        if ((uVar6 == 1) && (local_70 != (long *)0x0)) {
          if ((ulong)param_1[1] != 0) {
            puVar15 = (uint *)((long)param_1 + (ulong)param_1[1]);
          }
          local_88 = puVar15 + 1;
          local_98 = lVar12;
          local_90 = param_4;
          uVar6 = android_log_printBinaryEvent
                            (extraout_d0_02,(long *)&local_88,&local_80,&local_90,&local_98,
                             (undefined8 *)0x0,(long *)0x0,param_7,param_8);
        }
        if ((int)uVar6 < 0) {
          fwrite("Binary log entry conversion failed\n",0x23,1,*(FILE **)PTR_stderr_00123760);
          uVar9 = 0x21;
        }
        else {
          uVar11 = local_80;
          if (uVar6 == 0) goto joined_r0x00117ff4;
          uVar9 = 0x5e;
        }
        if (local_98 == 0) {
          local_90 = local_90 + -1;
          local_98 = 0;
        }
        else {
          local_98 = local_98 + -1;
        }
        *local_90 = uVar9;
        local_80 = 0;
        uVar6 = uVar6 & (int)uVar6 >> 0x1f;
        local_90 = local_90 + 1;
      }
LAB_00118094:
      *local_90 = 0;
      param_2[6] = (long)local_90 - (long)param_4;
      param_2[7] = (long)param_4;
      goto LAB_001180a4;
    }
  }
  else {
    if (uVar2 - 0x14 < 9) {
      local_88 = (uint *)((long)param_1 + uVar11);
      if (0x17 < uVar2) {
        if (*(int *)(param_1 + 10) == 6) {
          *(undefined4 *)(param_2 + 2) = 5;
          uVar11 = (ulong)param_1[1];
        }
        if (0x1b < (uint)uVar11) {
          *(undefined4 *)((long)param_2 + 0x14) = *(undefined4 *)(param_1 + 0xc);
        }
      }
      goto LAB_00117e8c;
    }
    fwrite("+++ LOG: entry illegal hdr_size\n",0x20,1,*(FILE **)PTR_stderr_00123760);
  }
  uVar6 = 0xffffffff;
LAB_001180a4:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00118100  android_log_printBinaryEvent  size=3284

/* android_log_printBinaryEvent(unsigned char const**, unsigned long*, char**, unsigned long*, char
   const**, unsigned long*) */

void android_log_printBinaryEvent
               (undefined8 param_1_00,long *param_2,ulong *param_3,undefined8 *param_4,
               undefined8 *param_5,undefined8 *param_6,long *param_7,undefined8 param_8,
               undefined8 param_9)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  char *pcVar9;
  char *pcVar10;
  bool bVar11;
  char *pcVar12;
  long lVar13;
  long lVar14;
  char *pcVar15;
  byte *pbVar16;
  ulong uVar17;
  ulong uVar18;
  byte *pbVar19;
  uint uVar20;
  long lVar21;
  undefined8 *puVar22;
  char *pcVar23;
  ulong __n;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 uVar24;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  byte *local_e8;
  char *local_d0;
  long local_a0;
  byte *local_90;
  ulong local_88;
  byte *local_80;
  char *local_78;
  char *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pbVar19 = (byte *)*param_2;
  uVar18 = *param_3;
  pcVar23 = (char *)*param_4;
  pcVar12 = (char *)*param_5;
  local_88 = uVar18;
  local_80 = pbVar19;
  local_78 = pcVar12;
  local_70 = pcVar23;
  if (uVar18 != 0) {
    local_80 = pbVar19 + 1;
    bVar2 = *pbVar19;
    uVar17 = uVar18 - 1;
    local_d0 = pcVar12;
    puVar7 = param_6;
    plVar8 = param_7;
    pcVar10 = pcVar23;
    local_88 = uVar17;
    if (param_6 == (undefined8 *)0x0) goto LAB_0011825c;
    local_90 = (byte *)0x0;
    local_e8 = local_90;
    if (param_7 == (long *)0x0) {
      local_a0 = 0;
      lVar13 = local_a0;
    }
    else {
      pbVar16 = (byte *)*param_6;
      local_a0 = 0;
      lVar13 = local_a0;
      if (pbVar16 != (byte *)0x0) {
        lVar13 = *param_7;
        if (lVar13 != 0) {
          bVar3 = *pbVar16;
          if (bVar3 != 0) {
            iVar5 = isspace((uint)bVar3);
            param_1_00 = extraout_d0;
            if (iVar5 != 0) {
              local_90 = pbVar16 + lVar13;
              do {
                lVar13 = lVar13 + -1;
                if (lVar13 == 0) goto LAB_00118260;
                bVar3 = pbVar16[1];
                pbVar16 = pbVar16 + 1;
                iVar5 = isspace((uint)bVar3);
                param_1_00 = extraout_d0_00;
              } while (iVar5 != 0);
            }
            if (bVar3 == 0x28) {
              local_a0 = lVar13 + -1;
              local_90 = pbVar16 + 1;
              pbVar1 = local_90;
              pcVar15 = pcVar23;
              if (local_a0 != 0) {
                pbVar1 = pbVar16 + lVar13;
                do {
                  iVar5 = isspace((uint)*local_90);
                  param_1_00 = extraout_d0_01;
                  if (iVar5 == 0) {
                    uVar20 = (uint)*local_90;
                    if (*local_90 != 0) {
                      pcVar9 = (char *)0x0;
                      goto LAB_001186f8;
                    }
                    pcVar9 = (char *)0x0;
                    bVar11 = false;
                    goto LAB_001189fc;
                  }
                  local_a0 = local_a0 + -1;
                  local_90 = local_90 + 1;
                } while (local_a0 != 0);
              }
              bVar11 = true;
              local_90 = pbVar1;
              goto joined_r0x00118a10;
            }
            local_a0 = 0;
            lVar13 = local_a0;
            local_e8 = pbVar16;
            goto LAB_0011826c;
          }
        }
LAB_0011825c:
        local_90 = (byte *)0x0;
LAB_00118260:
        local_a0 = 0;
        lVar13 = local_a0;
        local_e8 = local_90;
      }
    }
    goto LAB_0011826c;
  }
  goto LAB_00118518;
  while( true ) {
    if (local_d0 == (char *)0x0) {
      local_d0 = (char *)0x0;
      uVar18 = 1;
      goto LAB_001187d0;
    }
    iVar5 = isspace(uVar20);
    *pcVar15 = (char)uVar20;
    pcVar9 = (char *)0x0;
    if (iVar5 != 0) {
      pcVar9 = pcVar15;
    }
    local_a0 = local_a0 + -1;
    pcVar15 = local_70 + 1;
    local_d0 = local_78 + -1;
    local_90 = pbVar16;
    param_1_00 = extraout_d0_03;
    local_78 = local_d0;
    local_70 = pcVar15;
    if (local_a0 == 0) {
      bVar11 = true;
      goto LAB_001189fc;
    }
    uVar20 = (uint)*pbVar16;
    if (uVar20 == 0) break;
LAB_001186f8:
    pbVar16 = local_90 + 1;
    if ((uVar20 == 0x29) || (uVar20 == 0x7c)) {
      bVar11 = false;
      goto LAB_001189fc;
    }
  }
  bVar11 = false;
LAB_001189fc:
  if (pcVar9 != (char *)0x0) {
    local_78 = pcVar15 + ((long)local_d0 - (long)pcVar9);
    local_d0 = local_78;
    pcVar15 = pcVar9;
    local_70 = pcVar9;
  }
joined_r0x00118a10:
  if (local_d0 != (char *)0x0) {
    if (pcVar23 != pcVar15) {
      *pcVar15 = '=';
      pcVar10 = local_70 + 1;
      local_d0 = local_78 + -1;
      local_78 = local_d0;
      local_70 = pcVar10;
    }
    if (bVar11) {
      local_a0 = 0;
      lVar13 = local_a0;
      local_e8 = local_90;
      goto LAB_0011826c;
    }
    lVar21 = 0;
    local_e8 = local_90 + local_a0;
    do {
      bVar3 = local_90[lVar21];
      iVar5 = isspace((uint)bVar3);
      param_1_00 = extraout_d0_04;
      if (iVar5 == 0) {
        local_e8 = local_90 + lVar21;
        lVar13 = local_a0 - lVar21;
        if (bVar3 != 0x7c) goto LAB_0011826c;
        if (local_a0 + -1 == lVar21) {
          local_a0 = 0;
          lVar13 = local_a0;
          local_e8 = local_e8 + 1;
          goto LAB_0011826c;
        }
        local_e8 = local_e8 + (local_a0 - lVar21);
        goto LAB_00118a50;
      }
      lVar21 = lVar21 + 1;
    } while (local_a0 != lVar21);
    goto LAB_00118784;
  }
LAB_001187c8:
  local_d0 = (char *)0x0;
LAB_001187cc:
  uVar18 = 1;
  goto LAB_001187d0;
LAB_001187a0:
  bVar2 = local_90[lVar21 + 1];
  iVar5 = isspace((uint)bVar2);
  pcVar12 = local_70;
  pcVar23 = local_78;
  if (iVar5 != 0) goto code_r0x001187b4;
  pcVar10 = (char *)0x0;
  if (bVar2 < 0x36) {
    if (bVar2 == 0x32) {
      if ((puVar22 == (undefined8 *)0x0) || (((ulong)puVar22 & 0x3ff) != 0)) {
        puVar6 = &DAT_001078e4;
        goto LAB_00118bec;
      }
      local_70 = local_70 + -lVar13;
      local_d0 = local_d0 + lVar13;
      lVar13 = 0;
      do {
        puVar7 = (undefined8 *)((long)puVar22 + 0x3ff);
        if (-1 < (long)puVar22) {
          puVar7 = puVar22;
        }
        puVar22 = (undefined8 *)((long)puVar7 >> 10);
      } while ((((ulong)puVar22 & 0x3ff) == 0) && (lVar13 = lVar13 + 1, lVar13 != 3));
      local_78 = local_d0;
      iVar5 = snprintf(extraout_d0_05,local_70,0xffffffffffffffff,local_d0,"%ld%cB",puVar22,
                       (ulong)(byte)"KMGTPM: suspend entry "[lVar13],param_8,param_9);
    }
    else {
      if (bVar2 != 0x33) goto LAB_00118d5c;
      if ((long)puVar22 + 999U < 1999) {
LAB_00118b58:
        puVar6 = &DAT_001085e7;
        goto LAB_00118bec;
      }
      if (local_d0 == (char *)0x0) {
        if (local_70[-1] != '0') goto LAB_00118b58;
      }
      else {
        *local_70 = local_70[-1];
      }
      lVar13 = 1;
      local_70[-1] = local_70[-2];
      local_70[-2] = local_70[-3];
      local_70[-3] = '.';
      for (uVar18 = 0;
          (local_d0 = pcVar23 + -uVar18, local_d0 == (char *)0x0 || (pcVar12[uVar18] == '0'));
          uVar18 = uVar18 - 1) {
        local_78 = pcVar23 + lVar13;
        local_70 = pcVar12 + (uVar18 - 1);
        lVar13 = lVar13 + 1;
      }
      if (pcVar12[uVar18] == '.') {
        pcVar12 = pcVar12 + uVar18;
      }
      else {
        pcVar12 = pcVar12 + uVar18 + 1;
        local_d0 = pcVar23 + ~uVar18;
        local_78 = local_d0;
        local_70 = pcVar12;
      }
      iVar5 = snprintf(extraout_d0_05,pcVar12,0xffffffffffffffff,local_d0,&DAT_00107b74,puVar7,
                       plVar8,param_8,param_9);
    }
  }
  else {
    if (bVar2 == 0x36) {
      puVar6 = &DAT_00107ad0;
LAB_00118bec:
      iVar5 = snprintf(extraout_d0_05,local_70,0xffffffffffffffff,local_d0,puVar6,puVar7,plVar8,
                       param_8,param_9);
      goto LAB_00118d58;
    }
    if (bVar2 != 0x73) goto LAB_00118d5c;
    local_d0 = local_d0 + lVar13;
    pcVar12 = local_70 + -lVar13;
    if (puVar22 < (undefined8 *)0x15180) {
      if ((undefined8 *)0x3b < puVar22) {
        uVar24 = extraout_d0_05;
        if ((undefined8 *)0xe0f < puVar22) goto LAB_00118b74;
        pcVar23 = "%lu:";
        goto LAB_00118cd0;
      }
      pcVar23 = "%lus";
      uVar24 = extraout_d0_05;
    }
    else {
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(extraout_d0_05,pcVar12,0xffffffffffffffff,local_d0,"%lud ",
                       (ulong)puVar22 / 0x15180,plVar8,param_8,param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00118d5c;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      puVar22 = (undefined8 *)((ulong)puVar22 % 0x15180 + 0x15180);
      uVar24 = extraout_d0_06;
LAB_00118b74:
      uVar18 = ((ulong)puVar22 & 0xffffffff) / 0xe10 & 0xff;
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,&DAT_0010883a,
                       (ulong)(uint)((int)uVar18 + (int)(uVar18 / 0x18) * -0x18),plVar8,param_8,
                       param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00118d5c;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      pcVar23 = "%02lu:";
      uVar24 = extraout_d0_08;
LAB_00118cd0:
      uVar18 = ((ulong)puVar22 & 0xffffffff) / 0x3c & 0xffff;
      local_78 = local_d0;
      local_70 = pcVar12;
      iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,pcVar23,
                       (ulong)(uint)((int)uVar18 + (int)(uVar18 / 0x3c) * -0x3c),plVar8,param_8,
                       param_9);
      pcVar10 = (char *)(long)iVar5;
      if (local_d0 <= (char *)(long)iVar5) goto LAB_00118d5c;
      pcVar12 = pcVar12 + (long)pcVar10;
      local_d0 = local_d0 + -(long)pcVar10;
      pcVar23 = "%02lu";
      uVar24 = extraout_d0_09;
    }
    local_78 = local_d0;
    local_70 = pcVar12;
    iVar5 = snprintf(uVar24,pcVar12,0xffffffffffffffff,local_d0,pcVar23,
                     (ulong)(uint)((int)puVar22 +
                                  (int)(((ulong)puVar22 & 0xffffffff) / 0x3c) * -0x3c),plVar8,
                     param_8,param_9);
  }
LAB_00118d58:
  pcVar10 = (char *)(long)iVar5;
LAB_00118d5c:
  local_90 = local_90 + lVar21 + 2;
  pcVar12 = local_d0 + -(long)pcVar10;
  lVar14 = (local_a0 - lVar21) + -2;
  if (local_d0 < pcVar10 || pcVar12 == (char *)0x0) {
    if (pcVar10 == (char *)0x0) goto LAB_00118da8;
    uVar18 = 1;
    local_a0 = lVar14;
  }
  else {
    local_70 = local_70 + (long)pcVar10;
    local_d0 = pcVar12;
    local_78 = pcVar12;
LAB_00118da8:
    pbVar16 = local_90;
    if (local_a0 + -2 == lVar21) {
      uVar18 = 0;
      local_a0 = 0;
    }
    else {
LAB_0011857c:
      lVar13 = 0;
      while( true ) {
        bVar2 = pbVar16[lVar13];
        iVar5 = isspace((uint)bVar2);
        if (iVar5 == 0) break;
        lVar13 = lVar13 + 1;
        if (lVar14 == lVar13) {
          uVar18 = 0;
          local_a0 = 0;
          local_90 = pbVar16 + lVar14;
          goto LAB_001187d0;
        }
      }
      pbVar19 = pbVar16 + lVar13;
      if (bVar2 == 0x29) {
        if (lVar14 + -1 == lVar13) {
LAB_001186d0:
          uVar18 = 0;
          local_a0 = 0;
          local_90 = pbVar19 + 1;
        }
        else {
          lVar21 = lVar14 - lVar13;
          do {
            bVar2 = pbVar16[lVar13 + 1];
            iVar5 = isspace((uint)bVar2);
            if (iVar5 == 0) {
              if (bVar2 == 0x2c) {
                uVar18 = 0;
                local_a0 = (lVar14 - lVar13) + -2;
                local_90 = pbVar16 + lVar13 + 2;
              }
              else {
                uVar18 = 0;
                local_a0 = 0;
                local_90 = pbVar16 + lVar13 + 1;
              }
              goto LAB_001187d0;
            }
            lVar13 = lVar13 + 1;
          } while (lVar14 + -1 != lVar13);
          uVar18 = 0;
          local_a0 = 0;
          local_90 = pbVar19 + lVar21;
        }
      }
      else {
        uVar18 = 0;
        local_a0 = 0;
        local_90 = pbVar19;
      }
    }
  }
LAB_001187d0:
  *param_2 = (long)local_80;
  *param_3 = local_88;
  *param_4 = local_70;
  *param_5 = local_d0;
  if (local_90 != (byte *)0x0) {
    *param_6 = local_90;
    *param_7 = local_a0;
  }
  goto LAB_00118808;
code_r0x001187b4:
  lVar21 = lVar21 + 1;
  if (local_a0 + -1 == lVar21) goto LAB_001184e8;
  goto LAB_001187a0;
  while (lVar21 = lVar21 + 1, local_a0 + -1 != lVar21) {
LAB_00118a50:
    bVar3 = local_90[lVar21 + 1];
    iVar5 = isspace((uint)bVar3);
    param_1_00 = extraout_d0_07;
    if (iVar5 == 0) {
      if (((byte)(bVar3 - 0x31) < 5) && (bVar2 != (&BYTE_00108c18)[bVar3])) {
        local_a0 = 0;
        local_d0 = pcVar12;
        pcVar10 = pcVar23;
        lVar13 = local_a0;
        local_e8 = local_90 + lVar21 + 1;
        local_78 = pcVar12;
        local_70 = pcVar23;
      }
      else {
        lVar13 = (local_a0 - lVar21) + -2;
        local_e8 = local_90 + lVar21 + 2;
      }
      goto LAB_0011826c;
    }
  }
LAB_00118784:
  local_a0 = 0;
  local_90 = local_e8;
  lVar13 = local_a0;
  local_e8 = local_90;
LAB_0011826c:
  local_90 = local_e8;
  local_a0 = lVar13;
  switch((ulong)bVar2) {
  case 0:
    if (3 < uVar17) {
      puVar22 = (undefined8 *)(long)*(int *)(pbVar19 + 1);
      local_80 = pbVar19 + 5;
      lVar13 = -5;
LAB_00118468:
      local_88 = uVar18 + lVar13;
      puVar7 = puVar22;
      iVar5 = snprintf(param_1_00,pcVar10,0xffffffffffffffff,local_d0,&DAT_001079a2,puVar22,plVar8,
                       param_8,param_9);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_001187cc;
      lVar13 = (long)iVar5;
      local_70 = pcVar10 + lVar13;
      local_78 = local_d0 + -lVar13;
LAB_001184b4:
      local_d0 = local_78;
      uVar18 = 0;
      if ((local_90 != (byte *)0x0) && (local_a0 != 0)) {
        lVar21 = 0;
        pbVar19 = local_90 + local_a0;
        do {
          bVar2 = local_90[lVar21];
          iVar5 = isspace((uint)bVar2);
          if (iVar5 == 0) {
            pbVar19 = local_90 + lVar21;
            lVar14 = local_a0 - lVar21;
            pbVar16 = pbVar19;
            if (bVar2 != 0x7c) goto LAB_0011857c;
            if (local_a0 + -1 == lVar21) goto LAB_001186d0;
            pbVar19 = pbVar19 + lVar14;
            goto LAB_001187a0;
          }
          lVar21 = lVar21 + 1;
        } while (local_a0 != lVar21);
LAB_001184e8:
        uVar18 = 0;
        local_a0 = 0;
        local_90 = pbVar19;
      }
      goto LAB_001187d0;
    }
    break;
  case 1:
    if (7 < uVar17) {
      puVar22 = *(undefined8 **)(pbVar19 + 1);
      local_80 = pbVar19 + 9;
      lVar13 = -9;
      goto LAB_00118468;
    }
    break;
  case 2:
    if (3 < uVar17) {
      pbVar16 = pbVar19 + 5;
      uVar18 = uVar18 - 5;
      uVar17 = (ulong)*(uint *)(pbVar19 + 1);
      uVar20 = (uint)uVar18;
      if (uVar17 <= uVar18) {
        uVar20 = *(uint *)(pbVar19 + 1);
      }
      if ((local_90 != (byte *)0x0) && (uVar20 == 0)) {
        local_d0 = pcVar12;
        pcVar10 = pcVar23;
        local_78 = pcVar12;
        local_70 = pcVar23;
      }
      __n = (ulong)uVar20;
      local_88 = uVar18;
      local_80 = pbVar16;
      if ((char *)(ulong)uVar20 < local_d0) {
        memcpy(pcVar10,pbVar16,__n);
        local_70 = pcVar10 + __n;
        local_d0 = local_d0 + -__n;
        local_80 = pbVar16 + __n;
        local_88 = uVar18 - __n;
        local_78 = local_d0;
        if (uVar17 <= uVar18) {
          puVar22 = (undefined8 *)0x0;
          lVar13 = 0;
          goto LAB_001184b4;
        }
        uVar18 = 0xffffffff;
      }
      else {
        if (local_d0 != (char *)0x0) {
          memcpy(pcVar10,pbVar16,(size_t)local_d0);
          local_70 = pcVar10 + (long)local_d0;
          local_78 = (char *)0x0;
        }
        local_88 = uVar18 - __n;
        local_d0 = (char *)0x0;
        uVar20 = 1;
        if (uVar18 < uVar17) {
          uVar20 = 0xffffffff;
        }
        uVar18 = (ulong)uVar20;
      }
      local_80 = pbVar16 + __n;
      goto LAB_001187d0;
    }
    break;
  case 3:
    if (uVar17 != 0) {
      local_80 = pbVar19 + 2;
      bVar2 = pbVar19[1];
      local_88 = uVar18 - 2;
      if (local_d0 != (char *)0x0) {
        local_70 = pcVar10 + 1;
        *pcVar10 = '[';
        local_78 = local_78 + -1;
        if (bVar2 != 0) {
          uVar20 = 0;
          do {
            puVar7 = param_6;
            plVar8 = param_7;
            uVar18 = android_log_printBinaryEvent
                               (param_1_00,(long *)&local_80,&local_88,&local_70,&local_78,param_6,
                                param_7,param_8,param_9);
            local_d0 = local_78;
            if ((int)uVar18 != 0) goto LAB_001187d0;
            if ((int)uVar20 < (int)(bVar2 - 1)) {
              if (local_78 == (char *)0x0) goto LAB_001187c8;
              *local_70 = ',';
              local_78 = local_78 + -1;
              local_70 = local_70 + 1;
            }
            uVar20 = uVar20 + 1;
            param_1_00 = extraout_d0_02;
          } while (bVar2 != uVar20);
        }
        if (local_78 != (char *)0x0) {
          puVar22 = (undefined8 *)0x0;
          lVar13 = 0;
          *local_70 = ']';
          local_78 = local_78 + -1;
          local_70 = local_70 + 1;
          goto LAB_001184b4;
        }
        goto LAB_001187c8;
      }
      local_d0 = (char *)0x0;
      goto LAB_001187cc;
    }
    break;
  case 4:
    if (3 < uVar17) {
      local_80 = pbVar19 + 5;
      local_88 = uVar18 - 5;
      iVar5 = snprintf((double)*(float *)(pbVar19 + 1),pcVar10,0xffffffffffffffff,local_d0,
                       &DAT_00107dcb,puVar7,plVar8,param_8,param_9);
      if (local_d0 <= (char *)(long)iVar5) goto LAB_001187cc;
      lVar13 = (long)iVar5;
      local_78 = local_d0 + -lVar13;
      puVar22 = (undefined8 *)0x0;
      local_70 = pcVar10 + lVar13;
      goto LAB_001184b4;
    }
    break;
  default:
    fprintf(*(FILE **)PTR_stderr_00123760,"Unknown binary event type %d\n",(ulong)bVar2);
  }
LAB_00118518:
  uVar18 = 0xffffffff;
LAB_00118808:
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar18);
}


// ==== 00118dd4  FUN_00118dd4  size=172

ulong FUN_00118dd4(byte *param_1,ulong param_2)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  
  bVar2 = *param_1;
  uVar4 = (uint)bVar2;
  if (-1 < (char)bVar2) {
    uVar1 = 1;
    if (uVar4 == 0) {
      uVar1 = 0xffffffffffffffff;
    }
    return uVar1;
  }
  if ((bVar2 >> 6 & 1) != 0) {
    uVar5 = 0;
    uVar9 = 0x40;
    uVar6 = 0x80;
    uVar8 = 1;
    uVar1 = 1;
    do {
      uVar7 = uVar1;
      if (param_2 < uVar7) {
        return 0xffffffffffffffff;
      }
      if ((param_1[uVar7] & 0xc0) != 0x80) {
        return 0xffffffffffffffff;
      }
      uVar3 = uVar8 << 6;
      uVar1 = uVar7 + 1;
      uVar6 = uVar6 | uVar9;
      uVar9 = (int)uVar9 >> 1;
      uVar5 = uVar5 + 6;
    } while (((uVar4 & uVar9) != 0) && (uVar8 = uVar3 | param_1[uVar7] & 0x3f, uVar1 < 5));
    if (uVar7 < 4) {
      if (0x10 < ((uVar4 & ((uVar6 | uVar9) ^ 0xffffffff)) << (ulong)(uVar5 & 0x1f) | uVar3) >> 0x10
         ) {
        uVar1 = 0xffffffffffffffff;
      }
      return uVar1;
    }
  }
  return 0xffffffffffffffff;
}


// ==== 00118e80  android_log_formatLogLine  size=3956

/* WARNING: Removing unreachable block (ram,0x00119114) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * android_log_formatLogLine
                 (undefined *param_1,long param_2,char *param_3,ulong param_4,long *param_5,
                 long *param_6,undefined8 *param_7,ulong param_8,undefined8 *param_9)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  undefined **ppuVar4;
  bool bVar5;
  int iVar6;
  FILE *__stream;
  __ssize_t _Var7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined8 *puVar11;
  undefined **ppuVar12;
  size_t sVar13;
  passwd *ppVar14;
  size_t sVar15;
  undefined1 *puVar16;
  char cVar17;
  undefined *puVar18;
  byte *pbVar19;
  long lVar20;
  undefined **ppuVar21;
  long lVar22;
  timespec *ptVar23;
  char *pcVar24;
  long lVar25;
  char *pcVar26;
  long lVar27;
  undefined *puVar28;
  ulong uVar29;
  long lVar30;
  undefined *puVar31;
  timespec *ptVar32;
  uint uVar33;
  ulong uVar34;
  tm *__tp;
  ulong uVar35;
  float fVar36;
  undefined *extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 uVar37;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 in_stack_fffffffffffffd80;
  undefined4 uVar38;
  char *local_268;
  long local_248;
  long local_240;
  undefined *local_238;
  undefined *local_230;
  undefined *local_218;
  tm local_210;
  size_t local_1d8;
  undefined8 local_1d0;
  timespec local_1c0 [7];
  undefined2 local_142;
  tm atStack_140 [2];
  undefined1 local_c1;
  timespec local_c0 [4];
  long local_78;
  
  uVar38 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  uVar33 = (int)param_5[2] - 2;
  if (uVar33 < 7) {
    uVar33 = *(uint *)(&DAT_00108c9c + (long)(int)uVar33 * 4);
  }
  else {
    uVar33 = 0x3f;
  }
  puVar18 = (undefined *)*param_5;
  ptVar32 = (timespec *)param_5[1];
  local_218 = puVar18;
  if (*(char *)(param_2 + 0x1b) != '\0') {
    bVar5 = android_log_clockid();
    uVar38 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
    param_1 = extraout_d0;
    if (!bVar5) {
      if ((undefined **)PTR_LOOP_00125048 == &PTR_LOOP_00125048) {
        __stream = popen("/system/bin/dmesg","re");
        uVar38 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
        if (__stream == (FILE *)0x0) {
          local_248 = 0;
          local_240 = 0;
          local_238 = (undefined *)0x0;
          local_230 = (undefined *)0x0;
          bVar5 = false;
        }
        else {
          local_1d8 = 0;
          local_1d0 = (char *)0x0;
          _Var7 = getline((char **)&local_1d0,&local_1d8,__stream);
          lVar25 = _UNK_00108c28;
          lVar27 = _DAT_00108c20;
          uVar38 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
          if (_Var7 < 1) {
            local_248 = 0;
            local_240 = 0;
            local_238 = (undefined *)0x0;
            local_230 = (undefined *)0x0;
            bVar5 = false;
          }
          else {
            bVar5 = false;
            local_238 = (undefined *)0x0;
            local_230 = (undefined *)0x0;
            local_248 = 0;
            local_240 = 0;
            do {
              if (*local_1d0 == '<') {
                cVar17 = '<';
                pcVar8 = local_1d0;
                while ((pcVar8 = pcVar8 + 1, cVar17 != '\0' && (cVar17 != '>'))) {
                  cVar17 = *pcVar8;
                }
              }
              else {
                pcVar8 = local_1d0;
                if (*local_1d0 == '[') {
                  do {
                    pcVar8 = pcVar8 + 1;
                  } while (*pcVar8 == ' ');
                  pbVar9 = readSeconds(pcVar8,(ulong *)&local_210);
                  if ((pbVar9 != (byte *)0x0) && (*pbVar9 == 0x5d)) {
                    pcVar8 = strstr((char *)pbVar9,"PM: suspend entry ");
                    pcVar10 = local_1d0;
                    if (pcVar8 == (char *)0x0) {
                      pcVar8 = strstr(local_1d0,"PM: suspend exit ");
                      if (pcVar8 != (char *)0x0) {
                        pcVar8 = pcVar8 + 0x11;
                        goto LAB_00119000;
                      }
                      pcVar8 = strstr(pcVar10,"healthd");
                      if ((pcVar8 != (char *)0x0) &&
                         (pcVar8 = strstr(pcVar8 + 7,": battery "), pcVar8 != (char *)0x0)) {
                        pcVar8 = pcVar8 + 10;
                        goto LAB_00119000;
                      }
                      pcVar8 = strstr(pcVar10,"Suspended for ");
                      if ((pcVar8 == (char *)0x0) ||
                         (pbVar9 = readSeconds(pcVar8 + 0xe,(ulong *)local_1c0),
                         pbVar9 == (byte *)0x0)) goto LAB_00119028;
                      bVar5 = true;
                      local_248._0_4_ = local_210.tm_hour;
                      local_248._4_4_ = local_210.tm_mday;
                      local_240._0_4_ = local_210.tm_sec;
                      local_240._4_4_ = local_210.tm_min;
                      local_238 = (undefined *)local_1c0[0].tv_nsec;
                      local_230 = (undefined *)local_1c0[0].tv_sec;
LAB_001191c8:
                      puVar18 = PTR_PTR_LOOP_00125050;
                      if ((undefined **)PTR_LOOP_00125048 != &PTR_LOOP_00125048) {
                        lVar22 = *(long *)(PTR_PTR_LOOP_00125050 + 0x18) -
                                 *(long *)(PTR_PTR_LOOP_00125050 + 0x28);
                        lVar20 = *(long *)(PTR_PTR_LOOP_00125050 + 0x20);
                        lVar30 = *(long *)(PTR_PTR_LOOP_00125050 + 0x10) - lVar20;
                        if (lVar22 < 0) {
                          lVar22 = lVar22 + 1000000000;
                          lVar30 = lVar30 + -1;
                        }
                        lVar30 = lVar30 - local_240;
                        if (lVar22 - local_248 < 0) {
                          lVar30 = lVar30 + -1;
                        }
                        if (lVar30 < 1) {
                          local_c0[0].tv_nsec = *(long *)(PTR_PTR_LOOP_00125050 + 0x28);
                          local_c0[0].tv_sec = *(__time_t *)(PTR_PTR_LOOP_00125050 + 0x20);
                        }
                        else {
                          local_c0[0].tv_nsec =
                               *(long *)(PTR_PTR_LOOP_00125050 + 0x28) - (long)local_238;
                          local_c0[0].tv_sec = lVar20 - (long)local_230;
                          if (local_c0[0].tv_nsec < 0) {
                            local_c0[0].tv_nsec = local_c0[0].tv_nsec + 1000000000;
                            local_c0[0].tv_sec = local_c0[0].tv_sec + -1;
                          }
                        }
                        local_1c0[0].tv_nsec = local_c0[0].tv_nsec + local_248;
                        local_1c0[0].tv_sec = local_c0[0].tv_sec + local_240;
                        if (999999999 < local_1c0[0].tv_nsec) {
                          local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + -1000000000;
                          local_1c0[0].tv_sec = local_1c0[0].tv_sec + 1;
                        }
                        puVar11 = (undefined8 *)calloc(1,0x30);
                        *puVar11 = &PTR_LOOP_00125048;
                        puVar11[1] = puVar18;
                        puVar11[3] = local_1c0[0].tv_nsec;
                        puVar11[2] = local_1c0[0].tv_sec;
                        puVar11[5] = local_c0[0].tv_nsec;
                        puVar11[4] = local_c0[0].tv_sec;
                        *(undefined8 **)puVar18 = puVar11;
                        PTR_PTR_LOOP_00125050 = (undefined *)puVar11;
                        PTR_PTR_LOOP_00125050 = (undefined *)calloc(1,0x30);
                        *(undefined **)PTR_PTR_LOOP_00125050 = PTR_PTR_LOOP_00125050;
                        *(undefined **)((long)PTR_PTR_LOOP_00125050 + 8) = PTR_PTR_LOOP_00125050;
                        *(long *)((long)PTR_PTR_LOOP_00125050 + 0x18) = local_1c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_00125050 + 0x10) = local_1c0[0].tv_sec;
                        lVar22 = *(long *)((long)PTR_PTR_LOOP_00125050 + 0x10);
                        puVar18 = local_238 + *(long *)((long)PTR_PTR_LOOP_00125050 + 0x18);
                        *(undefined **)((long)PTR_PTR_LOOP_00125050 + 0x10) = local_230 + lVar22;
                        *(undefined **)((long)PTR_PTR_LOOP_00125050 + 0x18) = puVar18;
                        if (999999999 < (long)puVar18) {
                          *(undefined **)((long)PTR_PTR_LOOP_00125050 + 0x10) =
                               local_230 + lVar22 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_00125050 + 0x18) =
                               puVar18 + -1000000000;
                        }
                        *(long *)((long)PTR_PTR_LOOP_00125050 + 0x28) = local_c0[0].tv_nsec;
                        *(__time_t *)((long)PTR_PTR_LOOP_00125050 + 0x20) = local_c0[0].tv_sec;
                        lVar22 = *(long *)((long)PTR_PTR_LOOP_00125050 + 0x20);
                        puVar18 = local_238 + *(long *)((long)PTR_PTR_LOOP_00125050 + 0x28);
                        *(undefined **)((long)PTR_PTR_LOOP_00125050 + 0x20) = local_230 + lVar22;
                        *(undefined **)((long)PTR_PTR_LOOP_00125050 + 0x28) = puVar18;
                        if (999999999 < (long)puVar18) {
                          *(undefined **)((long)PTR_PTR_LOOP_00125050 + 0x20) =
                               local_230 + lVar22 + 1;
                          *(undefined **)((long)PTR_PTR_LOOP_00125050 + 0x28) =
                               puVar18 + -1000000000;
                        }
                        bVar5 = false;
                        *(undefined ***)PTR_PTR_LOOP_00125050 = &PTR_LOOP_00125048;
                        *(undefined8 **)((long)PTR_PTR_LOOP_00125050 + 8) = puVar11;
                        *puVar11 = PTR_PTR_LOOP_00125050;
                      }
                    }
                    else {
                      pcVar8 = pcVar8 + 0x12;
LAB_00119000:
                      pcVar10 = strstr(pcVar8," UTC");
                      if ((((pcVar10 != (char *)0x0) && (0x1c < (long)pcVar10 - (long)pcVar8)) &&
                          (pcVar10[-10] == '.')) &&
                         ((pbVar9 = readSeconds(pcVar10 + -10,(ulong *)local_1c0),
                          pbVar9 != (byte *)0x0 &&
                          (pcVar8 = strptime(pcVar10 + -0x1d,"%Y-%m-%d %H:%M:%S.",atStack_140),
                          pcVar8 != (char *)0x0)))) {
                        pcVar8 = getenv("TZ");
                        if (pcVar8 == (char *)0x0) {
                          local_268 = (char *)0x0;
                        }
                        else {
                          local_268 = strdup(pcVar8);
                        }
                        setenv("TZ","UTC",1);
                        local_1c0[0].tv_sec = mktime(atStack_140);
                        if (local_268 == (char *)0x0) {
                          unsetenv("TZ");
                        }
                        else {
                          setenv("TZ",local_268,1);
                          free(local_268);
                        }
                        puVar11 = (undefined8 *)calloc(1,0x30);
                        *puVar11 = puVar11;
                        puVar11[1] = puVar11;
                        puVar11[3] = local_1c0[0].tv_nsec;
                        puVar11[2] = local_1c0[0].tv_sec;
                        lVar22 = local_1c0[0].tv_nsec - local_210._8_8_;
                        puVar11[5] = lVar22;
                        puVar11[4] = local_1c0[0].tv_sec - local_210._0_8_;
                        if (lVar22 < 0) {
                          puVar11[5] = lVar22 + lVar25;
                          puVar11[4] = (local_1c0[0].tv_sec - local_210._0_8_) + lVar27;
                        }
                        *puVar11 = &PTR_LOOP_00125048;
                        puVar11[1] = PTR_PTR_LOOP_00125050;
                        *(undefined8 **)PTR_PTR_LOOP_00125050 = puVar11;
                        PTR_PTR_LOOP_00125050 = (undefined *)puVar11;
                        if (bVar5) goto LAB_001191c8;
                      }
                    }
                  }
                }
              }
LAB_00119028:
              _Var7 = getline((char **)&local_1d0,&local_1d8,__stream);
              uVar38 = (undefined4)((ulong)in_stack_fffffffffffffd80 >> 0x20);
            } while (0 < _Var7);
          }
          pclose(__stream);
        }
        puVar11 = (undefined8 *)calloc(1,0x30);
        *puVar11 = puVar11;
        puVar11[1] = puVar11;
        clock_gettime(0,(timespec *)(puVar11 + 2));
        clock_gettime(1,local_c0);
        clock_gettime(1,local_1c0);
        lVar27 = local_1c0[0].tv_nsec - local_c0[0].tv_nsec;
        lVar25 = local_1c0[0].tv_sec - local_c0[0].tv_sec;
        if (lVar27 < 0) {
          lVar27 = lVar27 + 1000000000;
          lVar25 = lVar25 + -1;
        }
        local_1c0[0].tv_nsec = local_c0[0].tv_nsec + -lVar27;
        local_1c0[0].tv_sec = local_c0[0].tv_sec + -lVar25;
        if (local_1c0[0].tv_nsec < 0) {
          local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
          local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
        }
        lVar27 = puVar11[3] - local_1c0[0].tv_nsec;
        puVar11[4] = puVar11[2] - local_1c0[0].tv_sec;
        puVar11[5] = lVar27;
        if (lVar27 < 0) {
          puVar11[4] = (puVar11[2] - local_1c0[0].tv_sec) + -1;
          puVar11[5] = lVar27 + 1000000000;
        }
        *puVar11 = &PTR_LOOP_00125048;
        puVar11[1] = PTR_PTR_LOOP_00125050;
        *(undefined8 **)PTR_PTR_LOOP_00125050 = puVar11;
        PTR_PTR_LOOP_00125050 = (undefined *)puVar11;
        if (bVar5) {
          local_c0[0].tv_nsec = puVar11[5] - (long)local_238;
          local_c0[0].tv_sec = puVar11[4] - (long)local_230;
          if (local_c0[0].tv_nsec < 0) {
            local_c0[0].tv_nsec = local_c0[0].tv_nsec + 1000000000;
            local_c0[0].tv_sec = local_c0[0].tv_sec + -1;
          }
          local_1c0[0].tv_nsec = local_c0[0].tv_nsec + local_248;
          local_1c0[0].tv_sec = local_c0[0].tv_sec + local_240;
          if (999999999 < local_1c0[0].tv_nsec) {
            local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + -1000000000;
            local_1c0[0].tv_sec = local_1c0[0].tv_sec + 1;
          }
          puVar11 = (undefined8 *)calloc(1,0x30);
          *puVar11 = puVar11;
          puVar11[1] = puVar11;
          puVar11[3] = local_1c0[0].tv_nsec;
          puVar11[2] = local_1c0[0].tv_sec;
          lVar27 = puVar11[2];
          puVar18 = local_238 + puVar11[3];
          puVar11[2] = local_230 + lVar27;
          puVar11[3] = puVar18;
          if (999999999 < (long)puVar18) {
            puVar11[2] = local_230 + lVar27 + 1;
            puVar11[3] = puVar18 + -1000000000;
          }
          puVar11[5] = local_c0[0].tv_nsec;
          puVar11[4] = local_c0[0].tv_sec;
          lVar27 = puVar11[4];
          local_238 = local_238 + puVar11[5];
          puVar11[4] = local_230 + lVar27;
          puVar11[5] = local_238;
          if (999999999 < (long)local_238) {
            puVar11[4] = local_230 + lVar27 + 1;
            puVar11[5] = local_238 + -1000000000;
          }
          puVar18 = PTR_LOOP_00125048;
          *puVar11 = PTR_LOOP_00125048;
          *(undefined8 **)(puVar18 + 8) = puVar11;
          PTR_LOOP_00125048 = (undefined *)calloc(1,0x30);
          *(undefined8 **)PTR_LOOP_00125048 = puVar11;
          *(undefined ***)((long)PTR_LOOP_00125048 + 8) = &PTR_LOOP_00125048;
          puVar11[1] = PTR_LOOP_00125048;
          *(long *)((long)PTR_LOOP_00125048 + 0x18) = local_1c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_00125048 + 0x10) = local_1c0[0].tv_sec;
          *(long *)((long)PTR_LOOP_00125048 + 0x28) = local_c0[0].tv_nsec;
          *(__time_t *)((long)PTR_LOOP_00125048 + 0x20) = local_c0[0].tv_sec;
          goto LAB_0011958c;
        }
        if ((undefined **)PTR_LOOP_00125048 != &PTR_LOOP_00125048) goto LAB_0011958c;
        local_c0[0].tv_nsec = (long)DAT_00125070;
        puVar18 = (undefined *)*param_5;
        param_1 = DAT_00125068;
LAB_001196f8:
        lVar22 = param_5[1];
        local_c0[0].tv_sec = (__time_t)param_1;
      }
      else {
LAB_0011958c:
        puVar18 = (undefined *)*param_5;
        ppuVar4 = (undefined **)PTR_LOOP_00125048;
        ppuVar21 = (undefined **)PTR_LOOP_00125048;
        do {
          ppuVar12 = ppuVar4;
          if ((long)puVar18 < (long)ppuVar12[2]) {
            local_c0[0].tv_nsec = (long)ppuVar21[5];
            local_c0[0].tv_sec = (__time_t)ppuVar21[4];
            param_1 = (undefined *)local_c0[0].tv_sec;
            if (ppuVar12 == (undefined **)0x0) goto LAB_001196f8;
            goto LAB_001195e4;
          }
        } while (((puVar18 != ppuVar12[2]) || ((long)ppuVar12[3] <= param_5[1])) &&
                (ppuVar4 = (undefined **)*ppuVar12, ppuVar21 = ppuVar12,
                (undefined **)*ppuVar12 != &PTR_LOOP_00125048));
        local_c0[0].tv_nsec = (long)ppuVar21[5];
        local_c0[0].tv_sec = (__time_t)ppuVar21[4];
LAB_001195e4:
        lVar27 = (long)ppuVar12[3] - (long)ppuVar21[3];
        lVar25 = (long)ppuVar12[2] - (long)ppuVar21[2];
        if (lVar27 < 0) {
          lVar27 = lVar27 + 1000000000;
          lVar25 = lVar25 + -1;
        }
        lVar22 = param_5[1];
        puVar28 = (undefined *)(lVar27 + lVar25 * 1000000000);
        local_1c0[0].tv_sec = (__time_t)(puVar18 + -(long)ppuVar21[2]);
        local_1c0[0].tv_nsec = lVar22 - (long)ppuVar21[3];
        if (local_1c0[0].tv_nsec < 0) {
          local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
          local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
        }
        puVar31 = (undefined *)(local_1c0[0].tv_nsec + local_1c0[0].tv_sec * 1000000000);
        param_1 = (undefined *)local_c0[0].tv_sec;
        if (puVar31 < puVar28) {
          local_1c0[0].tv_nsec = (long)(ppuVar12[5] + -local_c0[0].tv_nsec);
          local_1c0[0].tv_sec = (__time_t)(ppuVar12[4] + -local_c0[0].tv_sec);
          if (local_1c0[0].tv_nsec < 0) {
            local_1c0[0].tv_nsec = local_1c0[0].tv_nsec + 1000000000;
            local_1c0[0].tv_sec = local_1c0[0].tv_sec + -1;
          }
          fVar36 = ((float)puVar31 *
                   (float)(long)(local_1c0[0].tv_nsec + local_1c0[0].tv_sec * 1000000000)) /
                   (float)puVar28;
          param_1 = (undefined *)(ulong)(uint)fVar36;
          uVar29 = (ulong)fVar36;
          local_c0[0].tv_sec = local_c0[0].tv_sec + (long)uVar29 / 1000000000;
          if ((long)uVar29 < 0) {
            local_c0[0].tv_nsec = local_c0[0].tv_nsec + uVar29 + (-uVar29 / 1000000000) * 1000000000
            ;
            if (local_c0[0].tv_nsec < 0) {
              local_c0[0].tv_nsec = local_c0[0].tv_nsec + 1000000000;
              local_c0[0].tv_sec = local_c0[0].tv_sec + -1;
            }
          }
          else {
            local_c0[0].tv_nsec = local_c0[0].tv_nsec + uVar29 % 1000000000;
            if (999999999 < local_c0[0].tv_nsec) {
              local_c0[0].tv_sec = local_c0[0].tv_sec + 1;
              local_c0[0].tv_nsec = local_c0[0].tv_nsec + -1000000000;
            }
          }
        }
      }
      ptVar23 = (timespec *)(lVar22 - local_c0[0].tv_nsec);
      puVar18 = puVar18 + (((long)ptVar23 >> 0x3f) - local_c0[0].tv_sec);
      ptVar32 = ptVar23 + 62500000;
      local_218 = puVar18;
      if (-1 < (long)ptVar23) {
        ptVar32 = ptVar23;
      }
    }
  }
  cVar17 = *(char *)(param_2 + 0x1b);
  ptVar23 = (timespec *)(1000000000 - (long)ptVar32);
  if (-1 < (long)puVar18) {
    ptVar23 = ptVar32;
  }
  if (*(char *)(param_2 + 0x1a) == '\0') {
    if (cVar17 != '\0') {
      cVar17 = '\x01';
      goto LAB_0011973c;
    }
    __tp = localtime_r((time_t *)&local_218,&local_210);
    lVar27 = 3;
    if (*(char *)(param_2 + 0x18) != '\0') {
      lVar27 = 0;
    }
    strftime((char *)local_c0,0x40,"%Y-%m-%d %H:%M:%S" + lVar27,__tp);
  }
  else {
LAB_0011973c:
    pcVar8 = "%19lld";
    if (cVar17 != '\0') {
      pcVar8 = "%6lld";
    }
    snprintf(param_1,local_c0,0x40,0x40,pcVar8,puVar18,param_7,param_8,param_9);
    __tp = (tm *)0x0;
  }
  lVar27 = __strlen_chk(local_c0,0x40);
  if (*(char *)(param_2 + 0x16) == '\0') {
    if (*(char *)(param_2 + 0x15) == '\0') {
      ptVar23 = (timespec *)((ulong)ptVar23 / 1000000);
      pcVar8 = ".%03ld";
    }
    else {
      ptVar23 = (timespec *)((ulong)ptVar23 / 1000);
      pcVar8 = ".%06ld";
    }
  }
  else {
    pcVar8 = ".%09ld";
  }
  iVar6 = snprintf(extraout_d0_00,(long)&local_c0[0].tv_sec + lVar27,0xffffffffffffffff,
                   0x40 - lVar27,pcVar8,ptVar23,param_7,param_8,param_9);
  uVar37 = extraout_d0_01;
  if ((__tp != (tm *)0x0) && (*(char *)(param_2 + 0x19) != '\0')) {
    strftime((char *)((long)&local_c0[0].tv_sec + lVar27 + iVar6),0x40 - (lVar27 + iVar6)," %z",__tp
            );
    pcVar8 = (char *)__tp;
    uVar37 = extraout_d0_02;
  }
  if (*(char *)(param_2 + 0x14) == '\0') {
    uVar29 = 0;
    sVar13 = 0;
  }
  else {
    uVar2 = (int)param_5[2] - 3;
    if (uVar2 < 5) {
      ptVar23 = (timespec *)(ulong)*(uint *)(&DAT_00108cb8 + (long)(int)uVar2 * 4);
    }
    else {
      ptVar23 = (timespec *)0xe7;
    }
    pcVar8 = &DAT_00107961;
    iVar6 = snprintf(uVar37,atStack_140,0x80,0x80,&DAT_00107961,ptVar23,param_7,param_8,param_9);
    uVar29 = (ulong)iVar6;
    uVar35 = (ulong)local_1d0 >> 0x20;
    if (0x7f < uVar29) {
      uVar29 = 0x80;
    }
    local_1d0 = (char *)CONCAT44((uint)uVar35 & 0xffffff00,0x6d305b1b);
    __strcpy_chk(local_1c0,&local_1d0,0x80);
    sVar13 = strlen((char *)&local_1d0);
    uVar37 = extraout_d0_03;
  }
  local_1d0 = (char *)((ulong)local_1d0 & 0xffffffffffffff00);
  if (*(char *)(param_2 + 0x1c) != '\0') {
    if ((int)*(__uid_t *)((long)param_5 + 0x14) < 0) {
      pcVar8 = "      ";
      uVar37 = snprintf(uVar37,&local_1d0,0x10,0x10,"      ",ptVar23,param_7,param_8,param_9);
    }
    else {
      ppVar14 = getpwuid(*(__uid_t *)((long)param_5 + 0x14));
      uVar37 = extraout_d0_04;
      if ((ppVar14 == (passwd *)0x0) ||
         (sVar15 = strlen(ppVar14->pw_name), uVar37 = extraout_d0_05, 5 < sVar15)) {
        ptVar23 = (timespec *)(ulong)*(uint *)((long)param_5 + 0x14);
        pcVar8 = &DAT_0010835c;
        uVar37 = snprintf(uVar37,&local_1d0,0x10,0x10,&DAT_0010835c,ptVar23,param_7,param_8,param_9)
        ;
      }
      else {
        ptVar23 = (timespec *)ppVar14->pw_name;
        pcVar8 = &DAT_00108043;
        uVar37 = snprintf(extraout_d0_05,&local_1d0,0x10,0x10,&DAT_00108043,ptVar23,param_7,param_8,
                          param_9);
      }
    }
  }
  switch(*(undefined4 *)(param_2 + 0x10)) {
  case 2:
    uVar34 = 0x80 - sVar13;
    iVar6 = snprintf(uVar37,(long)&local_1c0[0].tv_sec + sVar13,0xffffffffffffffff,uVar34,
                     "  (%.*s)\n",(ulong)*(uint *)(param_5 + 5),param_5[4],param_8,param_9);
    param_8 = (ulong)*(uint *)(param_5 + 3);
    uVar35 = (long)iVar6;
    if (uVar34 <= (ulong)(long)iVar6) {
      uVar35 = uVar34;
    }
    pcVar8 = "%c(%s%5d) ";
    param_7 = &local_1d0;
    ptVar23 = (timespec *)(ulong)uVar33;
    uVar35 = uVar35 + sVar13;
    iVar6 = snprintf(extraout_d0_06,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,
                     0x80 - uVar29,"%c(%s%5d) ",ptVar23,param_7,param_8,param_9);
    bVar5 = false;
    lVar27 = (long)iVar6;
    goto LAB_00119b98;
  case 3:
    param_7 = (undefined8 *)(ulong)*(uint *)(param_5 + 5);
    param_8 = param_5[4];
    pcVar8 = "%c/%-8.*s: ";
    ptVar23 = (timespec *)(ulong)uVar33;
    iVar6 = snprintf(uVar37,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,0x80 - uVar29,
                     "%c/%-8.*s: ",ptVar23,param_7,param_8,param_9);
    break;
  case 4:
    param_8 = (ulong)*(uint *)(param_5 + 3);
    param_9 = (undefined8 *)(ulong)*(uint *)((long)param_5 + 0x1c);
    pcVar8 = "%c(%s%5d:%5d) ";
    param_7 = &local_1d0;
    ptVar23 = (timespec *)(ulong)uVar33;
    iVar6 = snprintf(uVar37,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,0x80 - uVar29,
                     "%c(%s%5d:%5d) ",ptVar23,param_7,param_8,param_9);
    break;
  case 5:
    lVar27 = 0;
    *(undefined1 *)((long)&atStack_140[0].tm_sec + uVar29) = 0;
    *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar13) = 10;
    goto LAB_00119b94;
  case 6:
    param_8 = (ulong)*(uint *)(param_5 + 5);
    param_9 = (undefined8 *)param_5[4];
    pcVar8 = "%s %c/%-8.*s(%s%5d): ";
    ptVar23 = local_c0;
    param_7 = (undefined8 *)(ulong)uVar33;
    iVar6 = snprintf(uVar37,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,0x80 - uVar29,
                     "%s %c/%-8.*s(%s%5d): ",ptVar23,param_7,param_8,param_9,&local_1d0,
                     (int)param_5[3]);
    break;
  case 7:
    puVar16 = (undefined1 *)__strchr_chk(&local_1d0,0x3a,0x10);
    if (puVar16 != (undefined1 *)0x0) {
      *puVar16 = 0x20;
    }
    param_8 = (ulong)*(uint *)(param_5 + 3);
    param_9 = (undefined8 *)(ulong)*(uint *)((long)param_5 + 0x1c);
    pcVar8 = "%s %s%5d %5d %c %-8.*s: ";
    ptVar23 = local_c0;
    param_7 = &local_1d0;
    iVar6 = snprintf(extraout_d0_07,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,
                     0x80 - uVar29,"%s %s%5d %5d %c %-8.*s: ",ptVar23,param_7,param_8,param_9,
                     CONCAT44(uVar38,uVar33),(int)param_5[5],param_5[4]);
    break;
  case 8:
    param_8 = (ulong)*(uint *)(param_5 + 3);
    param_9 = (undefined8 *)(ulong)*(uint *)((long)param_5 + 0x1c);
    pcVar8 = "[ %s %s%5d:%5d %c/%-8.*s ]\n";
    ptVar23 = local_c0;
    param_7 = &local_1d0;
    iVar6 = snprintf(uVar37,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,0x80 - uVar29,
                     "[ %s %s%5d:%5d %c/%-8.*s ]\n",ptVar23,param_7,param_8,param_9,
                     CONCAT44(uVar38,uVar33),(int)param_5[5],param_5[4]);
    lVar27 = (long)iVar6;
    uVar35 = sVar13 + 2;
    *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar13) = 0xa0a;
    *(undefined1 *)((long)&local_1c0[0].tv_sec + sVar13 + 2) = 0;
    bVar5 = true;
    goto LAB_00119b98;
  default:
    param_7 = (undefined8 *)(ulong)*(uint *)(param_5 + 5);
    param_8 = param_5[4];
    pcVar8 = "%c/%-8.*s(%s%5d): ";
    param_9 = &local_1d0;
    ptVar23 = (timespec *)(ulong)uVar33;
    iVar6 = snprintf(uVar37,(long)&atStack_140[0].tm_sec + uVar29,0xffffffffffffffff,0x80 - uVar29,
                     "%c/%-8.*s(%s%5d): ",ptVar23,param_7,param_8,param_9,
                     CONCAT44(uVar38,(int)param_5[3]));
  }
  lVar27 = (long)iVar6;
  *(undefined2 *)((long)&local_1c0[0].tv_sec + sVar13) = 10;
LAB_00119b94:
  bVar5 = false;
  uVar35 = sVar13 + 1;
LAB_00119b98:
  uVar29 = lVar27 + uVar29;
  if (0x7f < uVar29) {
    uVar29 = 0x7f;
    local_c1 = 0;
  }
  if (0x7f < uVar35) {
    uVar35 = 0x7f;
    local_142 = 10;
  }
  if (bVar5) {
    lVar27 = 1;
  }
  else if (param_5[6] < 1) {
    lVar27 = 0;
  }
  else {
    pcVar24 = (char *)param_5[7];
    lVar27 = 0;
    pcVar10 = pcVar24;
    do {
      pcVar26 = pcVar10;
      pcVar10 = pcVar26 + 1;
      if (*pcVar26 == '\n') {
        lVar27 = lVar27 + 1;
      }
    } while (pcVar10 < pcVar24 + param_5[6]);
    if ((pcVar24 < pcVar10) && (*pcVar26 != '\n')) {
      lVar27 = lVar27 + 1;
    }
  }
  if (*(char *)(param_2 + 0x17) == '\0') {
    lVar25 = param_5[6];
  }
  else {
    lVar25 = convertPrintable((char *)0x0,(byte *)param_5[7],param_5[6],pcVar8,ptVar23,param_7,
                              param_8,param_9);
  }
  sVar13 = lVar27 * (uVar35 + uVar29) + 1 + lVar25;
  if ((sVar13 <= param_4) || (param_3 = (char *)malloc(sVar13), param_3 != (char *)0x0)) {
    *param_3 = '\0';
    if (bVar5) {
      strcat(param_3,(char *)atStack_140);
      pcVar10 = param_3 + uVar29;
      if (*(char *)(param_2 + 0x17) == '\0') {
        strncat(pcVar10,(char *)param_5[7],param_5[6]);
        lVar27 = param_5[6];
      }
      else {
        lVar27 = convertPrintable(pcVar10,(byte *)param_5[7],param_5[6],pcVar8,ptVar23,param_7,
                                  param_8,param_9);
      }
      pcVar10 = strcat(pcVar10 + lVar27,(char *)local_1c0);
      pcVar10 = pcVar10 + uVar35;
    }
    else {
      lVar27 = param_5[6];
      pbVar19 = (byte *)param_5[7];
      pcVar10 = param_3;
      pbVar9 = pbVar19;
      do {
        for (pbVar1 = pbVar9; (pbVar1 < pbVar19 + lVar27 && (*pbVar1 != 10)); pbVar1 = pbVar1 + 1) {
        }
        uVar34 = (long)pbVar1 - (long)pbVar9;
        pcVar10 = strcat(pcVar10,(char *)atStack_140);
        pcVar10 = pcVar10 + uVar29;
        if (*(char *)(param_2 + 0x17) == '\0') {
          strncat(pcVar10,(char *)pbVar9,uVar34);
        }
        else {
          uVar34 = convertPrintable(pcVar10,pbVar9,uVar34,pcVar8,ptVar23,param_7,param_8,param_9);
        }
        pcVar10 = strcat(pcVar10 + uVar34,(char *)local_1c0);
        lVar27 = param_5[6];
        pbVar19 = (byte *)param_5[7];
        pcVar10 = pcVar10 + uVar35;
        pbVar9 = pbVar1 + 1;
        if (*pbVar1 != 10) {
          pbVar9 = pbVar1;
        }
      } while (pbVar9 < pbVar19 + lVar27);
    }
    if (param_6 != (long *)0x0) {
      *param_6 = (long)pcVar10 - (long)param_3;
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3;
}


// ==== 00119df4  convertPrintable  size=488

/* convertPrintable(char*, char const*, unsigned long) */

long convertPrintable(char *param_1,byte *param_2,ulong param_3,undefined8 param_4,
                     undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined *puVar5;
  char *__dest;
  undefined8 extraout_d0;
  ushort local_70;
  undefined1 local_6e;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  __dest = param_1;
  if (param_3 != 0) {
    do {
      uVar3 = param_3;
      if (4 < param_3) {
        uVar3 = 5;
      }
      uVar3 = FUN_00118dd4(param_2,uVar3);
      if ((long)uVar3 < 0) {
        puVar5 = &DAT_00108a0e;
        if ((1 < param_3) && (puVar5 = &UNK_00107b76, 9 < param_2[1] - 0x30)) {
          puVar5 = &DAT_00108a0e;
        }
        snprintf(extraout_d0,&local_70,6,6,puVar5,(ulong)*param_2,param_6,param_7,param_8);
        goto LAB_00119f74;
      }
      local_70 = local_70 & 0xff00;
      if (uVar3 == 1) {
        bVar1 = *param_2;
        switch(bVar1) {
        case 7:
          local_6e = 0;
          local_70 = 0x615c;
          break;
        case 8:
          local_6e = 0;
          local_70 = 0x625c;
          break;
        case 9:
          local_70 = 9;
          break;
        case 10:
switchD_00119e90_caseD_a:
          if ((bVar1 < 0x20) || ((char)bVar1 < '\0')) {
            snprintf(extraout_d0,&local_70,6,6,&DAT_00108a0e,(ulong)bVar1,param_6,param_7,param_8);
            if ((char)local_70 != '\0') break;
          }
          goto LAB_00119f1c;
        case 0xb:
          local_6e = 0;
          local_70 = 0x765c;
          break;
        case 0xc:
          local_6e = 0;
          local_70 = 0x665c;
          break;
        case 0xd:
          local_6e = 0;
          local_70 = 0x725c;
          break;
        default:
          if (bVar1 != 0x5c) goto switchD_00119e90_caseD_a;
          local_6e = 0;
          local_70 = 0x5c5c;
        }
LAB_00119f74:
        uVar3 = 1;
      }
      else {
LAB_00119f1c:
        __strncpy_chk(&local_70,param_2,uVar3,6);
        *(undefined1 *)((long)&local_70 + uVar3) = 0;
      }
      if (param_1 != (char *)0x0) {
        strcpy(__dest,(char *)&local_70);
      }
      lVar4 = __strlen_chk(&local_70,6);
      __dest = __dest + lVar4;
      param_3 = param_3 - uVar3;
      param_2 = param_2 + uVar3;
    } while (param_3 != 0);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return (long)__dest - (long)param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00119fdc  android_log_printLogLine  size=260

ulong android_log_printLogLine
                (undefined *param_1,long param_2,int param_3,long *param_4,undefined8 param_5,
                undefined8 param_6,undefined8 *param_7,ulong param_8,undefined8 *param_9)

{
  long lVar1;
  char *__buf;
  ulong uVar2;
  int *piVar3;
  size_t local_250;
  char acStack_248 [512];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  __buf = android_log_formatLogLine
                    (param_1,param_2,acStack_248,0x200,param_4,(long *)&local_250,param_7,param_8,
                     param_9);
  if (__buf == (char *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    do {
      uVar2 = write(param_3,__buf,local_250);
      if (-1 < (int)uVar2) {
        if ((ulong)(long)(int)uVar2 < local_250) {
          fprintf(*(FILE **)PTR_stderr_00123760,"+++ LOG: write partial (%d of %d)\n",
                  uVar2 & 0xffffffff);
        }
        goto LAB_0011a07c;
      }
      piVar3 = (int *)__errno();
    } while (*piVar3 == 4);
    fprintf(*(FILE **)PTR_stderr_00123760,"+++ LOG: write failed (errno=%d)\n");
    uVar2 = 0;
LAB_0011a07c:
    if (__buf != acStack_248) {
      free(__buf);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 0xffffffff;
}


// ==== 0011a0e0  readSeconds  size=168

/* readSeconds(char*, timespec*) */

byte * readSeconds(char *param_1,ulong *param_2)

{
  byte bVar1;
  ulong uVar2;
  byte *pbVar3;
  ulong uVar4;
  char *local_8;
  
  uVar2 = strtoul(param_1,&local_8,10);
  *param_2 = uVar2;
  if (*local_8 == '.') {
    pbVar3 = (byte *)(local_8 + 1);
    param_2[1] = 0;
    bVar1 = local_8[1];
    if (bVar1 - 0x30 < 10) {
      uVar2 = 0;
      uVar4 = 1000000000;
      do {
        if (uVar4 < 10) {
          return pbVar3;
        }
        uVar4 = uVar4 / 10;
        uVar2 = uVar2 + ((ulong)bVar1 - 0x30) * uVar4;
        param_2[1] = uVar2;
        pbVar3 = pbVar3 + 1;
        bVar1 = *pbVar3;
      } while (bVar1 - 0x30 < 10);
    }
  }
  else {
    pbVar3 = (byte *)0x0;
  }
  return pbVar3;
}


// ==== 0011a188  EventTagMap::emplaceUnique  size=604

/* EventTagMap::emplaceUnique(unsigned int, std::pair<MapString, MapString> const&, bool) */

undefined4 __thiscall
EventTagMap::emplaceUnique(EventTagMap *this,uint param_1,undefined8 *param_2,ulong param_3)

{
  EventTagMap *pEVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined4 uVar5;
  uint local_94;
  uint local_90 [2];
  MapString aMStack_88 [16];
  uint local_78 [2];
  MapString aMStack_70 [16];
  uint local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_94 = param_1;
  pthread_rwlock_wrlock((pthread_rwlock_t *)(this + 0x98));
  plVar4 = FUN_0011b840((long *)(this + 0x20),&local_94);
  if (plVar4 == (long *)0x0) {
    local_90[0] = local_94;
    MapString::MapString(aMStack_88,param_2);
    MapString::MapString(aMStack_70,param_2 + 3);
    FUN_0011b8f4((long *)(this + 0x20),local_90,local_90);
    MapString::~MapString(aMStack_70);
    MapString::~MapString(aMStack_88);
    uVar5 = 1;
  }
  else {
    if ((param_3 & 1) != 0) {
      fprintf(*(FILE **)PTR_stderr_00123760,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(plVar4 + 2),(ulong)*(uint *)(plVar4 + 5),plVar4[4],
              (ulong)*(uint *)(plVar4 + 8),plVar4[7],(ulong)local_94,(int)param_2[2],param_2[1],
              (int)param_2[5],param_2[4]);
    }
    uVar5 = 0;
  }
  plVar4 = FUN_0011bb90((long *)(this + 0x48),(long)param_2);
  if (plVar4 == (long *)0x0) {
    MapString::MapString((MapString *)local_90,param_2);
    MapString::MapString((MapString *)local_78,param_2 + 3);
    local_60 = local_94;
    FUN_0011bd50((long *)(this + 0x48),(long)local_90,(undefined8 *)local_90);
    MapString::~MapString((MapString *)local_78);
    MapString::~MapString((MapString *)local_90);
  }
  else {
    if ((param_3 & 1) != 0) {
      fprintf(*(FILE **)PTR_stderr_00123760,
              "EventTagMap: duplicate tag entries %u:%.*s:%.*s and %u:%.*s:%.*s)\n",
              (ulong)*(uint *)(plVar4 + 8),(ulong)*(uint *)(plVar4 + 4),plVar4[3],
              (ulong)*(uint *)(plVar4 + 7),plVar4[6],(ulong)local_94,(int)param_2[2],param_2[1],
              (int)param_2[5],param_2[4]);
    }
    uVar5 = 0;
  }
  pEVar1 = this + 0x70;
  plVar4 = FUN_0011c314((long *)pEVar1,(long)param_2);
  if ((plVar4 == (long *)0x0) || (param_2[5] != 0)) {
    if (plVar4 != (long *)0x0) goto LAB_0011a310;
  }
  else {
    FUN_00113c58((undefined8 *)local_90,(long *)pEVar1,plVar4);
    std::
    unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
    ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
             *)local_90,0);
  }
  MapString::MapString((MapString *)local_90,param_2);
  local_78[0] = local_94;
  FUN_0011c48c((long *)pEVar1,(long)local_90,(long *)local_90);
  MapString::~MapString((MapString *)local_90);
LAB_0011a310:
  iVar3 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0011a3e4  EventTagMap::find  size=128

/* EventTagMap::find(unsigned int) const */

long * __thiscall EventTagMap::find(EventTagMap *this,uint param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_3c = param_1;
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  plVar4 = FUN_0011b840((long *)(this + 0x20),&local_3c);
  plVar1 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
    plVar1 = plVar4 + 3;
  }
  iVar3 = pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return plVar1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 0011a464  EventTagMap::find  size=92

/* EventTagMap::find(std::pair<MapString, MapString>&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  plVar1 = FUN_0011c9c0((long *)(this + 0x48),param_1);
  if (plVar1 == (long *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (undefined4)plVar1[8];
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 0011a4c0  EventTagMap::find  size=92

/* EventTagMap::find(MapString&&) const */

undefined4 __thiscall EventTagMap::find(EventTagMap *this,long param_1)

{
  long *plVar1;
  undefined4 uVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)(this + 0x98));
  plVar1 = FUN_0011cb10((long *)(this + 0x70),param_1);
  if (plVar1 == (long *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (undefined4)plVar1[5];
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x98));
  return uVar2;
}


// ==== 0011a51c  android_openEventTagMap  size=932

EventTagMap * android_openEventTagMap(char *param_1)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  size_t sVar9;
  int *piVar10;
  EventTagMap *this;
  void *pvVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 *puVar14;
  long lVar15;
  ulong uVar16;
  char *pcVar17;
  uint uVar18;
  FILE *pFVar19;
  long lVar20;
  int __flags;
  byte *pbVar21;
  int iVar22;
  int local_88 [2];
  byte *local_80;
  size_t local_78 [3];
  
  lVar3 = tpidr_el0;
  local_78[2] = *(long *)(lVar3 + 0x28);
  lVar20 = 0;
  local_88[0] = -1;
  local_88[1] = -1;
  local_78[0] = 0;
  local_78[1] = 0;
  do {
    pcVar17 = param_1;
    if (param_1 == (char *)0x0) {
      pcVar17 = (&PTR_s__system_etc_event_log_tags_001233b0)[lVar20];
    }
    iVar6 = __open_2(pcVar17,0x80000);
    local_88[lVar20] = iVar6;
    if (iVar6 < 0) {
      if (lVar20 == 0) {
        piVar10 = (int *)__errno();
        iVar22 = *piVar10;
        pFVar19 = *(FILE **)PTR_stderr_00123760;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to open map \'%s\': %s\n",pcVar17,pcVar13);
        goto LAB_0011a83c;
      }
    }
    else {
      sVar9 = lseek(iVar6,0,2);
      local_78[lVar20] = sVar9;
      piVar10 = (int *)__errno();
      iVar22 = *piVar10;
      lseek(iVar6,0,0);
      if ((lVar20 == 0) && ((long)local_78[0] < 0)) {
        pFVar19 = *(FILE **)PTR_stderr_00123760;
        pcVar13 = strerror(iVar22);
        fprintf(pFVar19,"EventTagMap: unable to seek map \'%s\' %s\n",pcVar17,pcVar13);
        goto LAB_0011a818;
      }
      if (param_1 != (char *)0x0) break;
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
  this = (EventTagMap *)operator_new(0xd0);
  uVar7 = EventTagMap::EventTagMap(this);
  piVar12 = (int *)(ulong)uVar7;
  lVar20 = 0;
  piVar10 = local_88;
  do {
    iVar6 = *piVar10;
    if (-1 < iVar6) {
      sVar9 = *(size_t *)((long)local_78 + lVar20);
      iVar22 = 3;
      if (lVar20 != 0) {
        iVar22 = 1;
      }
      __flags = 1;
      if (lVar20 == 0) {
        __flags = 2;
      }
      pvVar11 = mmap((void *)0x0,sVar9,iVar22,__flags,iVar6,0);
      *(void **)(this + lVar20) = pvVar11;
      piVar12 = (int *)__errno();
      iVar22 = *piVar12;
      uVar7 = close(iVar6);
      piVar12 = (int *)(ulong)uVar7;
      lVar15 = *(long *)(this + lVar20);
      *piVar10 = -1;
      if (lVar15 + 1U < 2) {
        if (lVar20 == 0) {
          pFVar19 = *(FILE **)PTR_stderr_00123760;
          pcVar17 = "/system/etc/event-log-tags";
          if (param_1 != (char *)0x0) {
            pcVar17 = param_1;
          }
          pcVar13 = strerror(iVar22);
          fprintf(pFVar19,"EventTagMap: mmap(%s) failed: %s\n",pcVar17,pcVar13);
          EventTagMap::~EventTagMap(this);
          operator_delete(this);
          iVar22 = 0x16;
LAB_0011a818:
          lVar20 = 0;
          do {
            iVar6 = close(*(int *)((long)local_88 + lVar20));
            lVar20 = lVar20 + 4;
          } while (lVar20 != 8);
          piVar10 = (int *)__errno(iVar6);
LAB_0011a83c:
          this = (EventTagMap *)0x0;
          *piVar10 = iVar22;
          goto LAB_0011a844;
        }
      }
      else {
        *(size_t *)(this + lVar20 + 0x10) = sVar9;
      }
    }
    lVar20 = lVar20 + 8;
    piVar10 = piVar10 + 1;
  } while (lVar20 != 0x10);
  lVar20 = 0;
  do {
    pbVar21 = *(byte **)(this + lVar20 * 8);
    uVar16 = *(ulong *)(this + lVar20 * 8 + 0x10);
    local_80 = pbVar21;
    if ((uVar16 == 0) || (pbVar1 = pbVar21 + uVar16, pbVar1[-1] != 10)) {
      if (lVar20 == 0) {
LAB_0011a898:
        puVar14 = (undefined4 *)__errno(piVar12);
        *puVar14 = 0x16;
LAB_0011a8a4:
        EventTagMap::~EventTagMap(this);
        operator_delete(this);
        this = (EventTagMap *)0x0;
        break;
      }
    }
    else if (0 < (long)uVar16) {
      uVar7 = 1;
      bVar4 = 1;
      do {
        bVar2 = *pbVar21;
        local_80 = pbVar21;
        if (bVar2 == 10) {
LAB_0011a6c4:
          uVar7 = uVar7 + 1;
          pbVar21 = local_80;
LAB_0011a6c8:
          bVar5 = 1;
        }
        else {
          bVar5 = 0;
          if ((bVar2 != 0x23) && (!(bool)(bVar4 ^ 1))) {
            uVar18 = (uint)bVar2;
            if (uVar18 - 0x30 < 10) {
              piVar12 = (int *)scanTagLine(this,(long *)&local_80,uVar7);
              if (((int)piVar12 == 0) ||
                 ((lVar20 != 0 && (piVar12 = (int *)__errno(), *piVar12 == 0x1f))))
              goto LAB_0011a6c4;
              goto LAB_0011a8a4;
            }
            uVar8 = isspace(uVar18);
            piVar12 = (int *)(ulong)uVar8;
            if (uVar8 != 0) goto LAB_0011a6c8;
            uVar7 = fprintf(*(FILE **)PTR_stderr_00123760,
                            "EventTagMap: unexpected chars (0x%02x) in tag number on line %d\n",
                            (ulong)uVar18,(ulong)uVar7);
            piVar12 = (int *)(ulong)uVar7;
            goto LAB_0011a898;
          }
        }
        bVar4 = bVar5;
        pbVar21 = pbVar21 + 1;
        local_80 = pbVar21;
      } while (pbVar21 < pbVar1);
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
LAB_0011a844:
  if (*(long *)(lVar3 + 0x28) != local_78[2]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


// ==== 0011a8c0  EventTagMap::EventTagMap  size=84

/* EventTagMap::EventTagMap() */

int __thiscall EventTagMap::EventTagMap(EventTagMap *this)

{
  int iVar1;
  
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x40) = 0x3f800000;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x68) = 0x3f800000;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x90) = 0x3f800000;
  iVar1 = pthread_rwlock_init((pthread_rwlock_t *)(this + 0x98),(pthread_rwlockattr_t *)0x0);
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return iVar1;
}


// ==== 0011a914  EventTagMap::~EventTagMap  size=148

/* EventTagMap::~EventTagMap() */

void __thiscall EventTagMap::~EventTagMap(EventTagMap *this)

{
  long lVar1;
  
  FUN_0011b5b4((long *)(this + 0x20));
  FUN_0011b658((long *)(this + 0x48));
  FUN_0011b6fc((long *)(this + 0x70));
  lVar1 = 0;
  do {
    if (*(void **)(this + lVar1) != (void *)0x0) {
      munmap(*(void **)(this + lVar1),*(size_t *)(this + lVar1 + 0x10));
      *(undefined8 *)(this + lVar1) = 0;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x10);
  pthread_rwlock_destroy((pthread_rwlock_t *)(this + 0x98));
  FUN_0011b78c((undefined8 *)(this + 0x70));
  FUN_0011b7c8((undefined8 *)(this + 0x48));
  FUN_0011b804((undefined8 *)(this + 0x20));
  return;
}


// ==== 0011a9a8  android_closeEventTagMap  size=44

void android_closeEventTagMap(EventTagMap *param_1)

{
  if (param_1 != (EventTagMap *)0x0) {
    EventTagMap::~EventTagMap(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}


// ==== 0011a9d4  android_lookupEventTag_len  size=100

long * android_lookupEventTag_len
                 (EventTagMap *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  uint uVar2;
  
  if (param_2 != (long *)0x0) {
    *param_2 = 0;
  }
  uVar2 = (uint)param_3;
  plVar1 = EventTagMap::find(param_1,uVar2);
  if ((plVar1 != (long *)0x0) ||
     (plVar1 = (long *)__getEventTag(param_1,uVar2,param_3,param_4,param_5,param_6,param_7,param_8),
     plVar1 != (long *)0x0)) {
    if (param_2 != (long *)0x0) {
      *param_2 = plVar1[2];
    }
    plVar1 = (long *)plVar1[1];
  }
  return plVar1;
}


// ==== 0011aa38  __getEventTag  size=304

/* __getEventTag(EventTagMap*, unsigned int) */

void __getEventTag(EventTagMap *param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  size_t sVar7;
  char *local_60;
  char *local_58;
  char *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar6 = (ulong)param_2;
  local_50 = (char *)0x0;
  iVar2 = asprintf(&local_50,"getEventTag id=%u");
  if (0 < iVar2) {
    sVar7 = (size_t)iVar2;
    pcVar3 = (char *)realloc(local_50,sVar7 + 0x1d);
    if (pcVar3 != (char *)0x0) {
      sVar7 = sVar7 + 0x1d;
      local_50 = pcVar3;
    }
    lVar4 = __send_log_msg(local_50,sVar7,uVar6,param_4,param_5,param_6,param_7,param_8);
    if (-1 < lVar4) {
      local_50[sVar7 - 1] = '\0';
      uVar6 = strtoul(local_50,&local_58,10);
      local_60 = local_58;
      if (((uVar6 != 0) && (local_50 != local_58)) && (*local_58 == '\n')) {
        local_60 = local_58 + 1;
        iVar2 = scanTagLine(param_1,(long *)&local_60,0);
        if (iVar2 == 0) {
          free(local_50);
          plVar5 = EventTagMap::find(param_1,param_2);
          goto LAB_0011ab24;
        }
      }
    }
    free(local_50);
  }
  plVar5 = (long *)0x0;
LAB_0011ab24:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar5);
  }
  return;
}


// ==== 0011ab68  android_lookupEventFormat_len  size=100

long * android_lookupEventFormat_len
                 (EventTagMap *param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  uint uVar2;
  
  if (param_2 != (long *)0x0) {
    *param_2 = 0;
  }
  uVar2 = (uint)param_3;
  plVar1 = EventTagMap::find(param_1,uVar2);
  if ((plVar1 != (long *)0x0) ||
     (plVar1 = (long *)__getEventTag(param_1,uVar2,param_3,param_4,param_5,param_6,param_7,param_8),
     plVar1 != (long *)0x0)) {
    if (param_2 != (long *)0x0) {
      *param_2 = plVar1[5];
    }
    plVar1 = (long *)plVar1[4];
  }
  return plVar1;
}


// ==== 0011abcc  android_lookupEventTagNum  size=984

ulong android_lookupEventTagNum
                (EventTagMap *param_1,byte *param_2,byte *param_3,int param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  byte *__n;
  long lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  void *__n_00;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 uVar10;
  ulong uVar11;
  ulong uVar12;
  size_t sVar13;
  void *pvVar14;
  char *local_120;
  ulong local_118;
  void *local_110;
  void *local_108;
  undefined8 local_100;
  byte *pbStack_f8;
  void *local_f0;
  char *local_e0;
  ulong local_d8;
  byte *local_d0;
  void *local_c8;
  undefined8 local_c0;
  byte *pbStack_b8;
  byte *local_b0;
  undefined8 local_a0;
  byte *pbStack_98;
  byte *local_90;
  undefined8 local_88;
  byte *pbStack_80;
  void *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pbVar5 = endOfTag(param_2);
  __n = pbVar5 + -(long)param_2;
  if ((__n == (byte *)0x0) || (*pbVar5 != 0)) {
    puVar6 = (undefined4 *)__errno();
    uVar10 = 0x16;
  }
  else {
    if ((param_4 != 0) && (param_4 < 8)) {
      bVar2 = __android_log_is_debuggable();
      uVar10 = 2;
      if (!bVar2) {
        uVar10 = 3;
      }
      bVar2 = __android_log_is_loggable_len(param_4,(char *)param_2,(ulong)__n,uVar10);
      if (!bVar2) {
        puVar6 = (undefined4 *)__errno();
        uVar10 = 1;
        goto LAB_0011ac28;
      }
    }
    pbVar5 = &DAT_0010874b;
    if (param_3 != (byte *)0x0) {
      pbVar5 = param_3;
    }
    __n_00 = (void *)strlen((char *)pbVar5);
    local_a0 = 0;
    local_88 = 0;
    local_c0 = 0;
    local_d8 = 0;
    local_d0 = pbVar5;
    local_c8 = __n_00;
    pbStack_b8 = param_2;
    local_b0 = __n;
    pbStack_98 = param_2;
    local_90 = __n;
    pbStack_80 = pbVar5;
    local_78 = __n_00;
    uVar3 = EventTagMap::find(param_1,(long)&local_a0);
    uVar12 = (ulong)uVar3;
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_d8);
    MapString::~MapString((MapString *)&local_c0);
    if (uVar3 != 0xffffffff) goto LAB_0011ac30;
    local_e0 = (char *)0x0;
    pbVar8 = param_2;
    pbVar9 = pbVar5;
    iVar4 = asprintf(&local_e0,"getEventTag name=%s format=\"%s\"");
    if (0 < iVar4) {
      sVar13 = (size_t)iVar4;
      local_120 = (char *)realloc(local_e0,sVar13 + 0xf);
      if (local_120 != (char *)0x0) {
        sVar13 = sVar13 + 0xf;
        local_e0 = local_120;
      }
      lVar7 = __send_log_msg(local_e0,sVar13,pbVar8,pbVar9,param_5,param_6,param_7,param_8);
      if (-1 < lVar7) {
        local_e0[sVar13 - 1] = '\0';
        uVar12 = strtoul(local_e0,&local_120,10);
        if ((((uVar12 != 0) && (local_e0 != local_120)) && (*local_120 == '\n')) &&
           ((uVar12 = strtoul(local_120 + 1,&local_120,10), uVar12 - 1 < 0xfffffffe &&
            (*local_120 == '\t')))) {
          free(local_e0);
          local_d0 = (byte *)0x0;
          local_c8 = (void *)0x0;
          local_d8 = 0;
          if ((byte *)0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (__n < (byte *)0x17) {
            pvVar14 = (void *)((ulong)&local_d8 | 1);
            local_d8 = (ulong)(byte)((int)__n << 1);
          }
          else {
            pvVar14 = operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
            local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
            local_d0 = __n;
            local_c8 = pvVar14;
          }
          memcpy(pvVar14,param_2,(size_t)__n);
          *(byte *)((long)pvVar14 + (long)__n) = 0;
          MapString::MapString((MapString *)&local_c0,(string *)&local_d8);
          local_110 = (void *)0x0;
          local_108 = (void *)0x0;
          local_118 = 0;
          if ((void *)0xffffffffffffffef < __n_00) {
                    /* WARNING: Subroutine does not return */
            std::__basic_string_common<true>::__throw_length_error();
          }
          if (__n_00 < (void *)0x17) {
            pvVar14 = (void *)((ulong)&local_118 | 1);
            local_118 = (ulong)(byte)((int)__n_00 << 1);
            if (__n_00 != (void *)0x0) goto LAB_0011aee8;
          }
          else {
            uVar11 = (long)__n_00 + 0x10U & 0xfffffffffffffff0;
            pvVar14 = operator_new(uVar11);
            local_118 = uVar11 | 1;
            local_110 = __n_00;
            local_108 = pvVar14;
LAB_0011aee8:
            memcpy(pvVar14,pbVar5,(size_t)__n_00);
          }
          *(undefined1 *)((long)pvVar14 + (long)__n_00) = 0;
          MapString::MapString((MapString *)&local_100,(string *)&local_118);
          local_a0 = local_c0;
          local_c0 = 0;
          pbStack_98 = pbStack_b8;
          local_90 = local_b0;
          pbStack_80 = pbStack_f8;
          local_88 = local_100;
          local_78 = local_f0;
          local_100 = 0;
          EventTagMap::emplaceUnique(param_1,(uint)uVar12,&local_a0,0);
          MapString::~MapString((MapString *)&local_88);
          MapString::~MapString((MapString *)&local_a0);
          MapString::~MapString((MapString *)&local_100);
          if ((local_118 & 1) != 0) {
            operator_delete(local_108);
          }
          MapString::~MapString((MapString *)&local_c0);
          if ((local_d8 & 1) != 0) {
            operator_delete(local_c8);
          }
          goto LAB_0011ac30;
        }
      }
      free(local_e0);
    }
    local_a0 = 0;
    pbStack_98 = param_2;
    local_90 = __n;
    uVar3 = EventTagMap::find(param_1,(long)&local_a0);
    uVar12 = (ulong)uVar3;
    MapString::~MapString((MapString *)&local_a0);
    if (uVar3 != 0xffffffff) goto LAB_0011ac30;
    puVar6 = (undefined4 *)__errno();
    uVar10 = 3;
  }
LAB_0011ac28:
  uVar12 = 0xffffffff;
  *puVar6 = uVar10;
LAB_0011ac30:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12 & 0xffffffff;
}


// ==== 0011afa4  endOfTag  size=100

/* endOfTag(char const*) */

byte * endOfTag(byte *param_1)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  
  uVar3 = (uint)*param_1;
  if (*param_1 != 0) {
    do {
      iVar1 = isalnum(uVar3);
      if ((iVar1 == 0) && (lVar2 = __strchr_chk("_.-@,",uVar3,6), lVar2 == 0)) {
        return param_1;
      }
      param_1 = param_1 + 1;
      uVar3 = (uint)*param_1;
    } while (uVar3 != 0);
  }
  return param_1;
}


// ==== 0011b008  MapString::~MapString  size=64

/* MapString::~MapString() */

void __thiscall MapString::~MapString(MapString *this)

{
  byte *pbVar1;
  
  pbVar1 = *(byte **)this;
  if (pbVar1 != (byte *)0x0) {
    if ((*pbVar1 & 1) != 0) {
      operator_delete(*(void **)(pbVar1 + 0x10));
    }
    operator_delete(pbVar1);
    return;
  }
  return;
}


// ==== 0011b048  MapString::MapString  size=92

/* MapString::MapString(std::string const&) */

void __thiscall MapString::MapString(MapString *this,string *param_1)

{
  string *this_00;
  string *psVar1;
  ulong uVar2;
  
  this_00 = (string *)operator_new(0x18);
  std::string::string(this_00,param_1);
  *(string **)this = this_00;
  if (((byte)*this_00 & 1) == 0) {
    psVar1 = this_00 + 1;
    uVar2 = (ulong)((byte)*this_00 >> 1);
  }
  else {
    uVar2 = *(ulong *)(this_00 + 8);
    psVar1 = *(string **)(this_00 + 0x10);
  }
  *(string **)(this + 8) = psVar1;
  *(ulong *)(this + 0x10) = uVar2;
  return;
}


// ==== 0011b0a4  MapString::MapString  size=112

/* MapString::MapString(MapString const&) */

void __thiscall MapString::MapString(MapString *this,undefined8 *param_1)

{
  string *psVar1;
  undefined8 uVar2;
  string *psVar3;
  
  psVar3 = (string *)*param_1;
  if (psVar3 == (string *)0x0) {
    *(undefined8 *)this = 0;
    psVar1 = (string *)param_1[1];
  }
  else {
    psVar1 = (string *)operator_new(0x18);
    std::string::string(psVar1,psVar3);
    *(string **)this = psVar1;
    if (((byte)*psVar1 & 1) == 0) {
      psVar1 = psVar1 + 1;
    }
    else {
      psVar1 = *(string **)(psVar1 + 0x10);
    }
  }
  uVar2 = param_1[2];
  *(string **)(this + 8) = psVar1;
  *(undefined8 *)(this + 0x10) = uVar2;
  return;
}


// ==== 0011b114  scanTagLine  size=1184

/* scanTagLine(EventTagMap*, char const*&, int) */

void scanTagLine(EventTagMap *param_1,long *param_2,uint param_3)

{
  byte bVar1;
  long lVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  undefined8 uVar9;
  char *__format;
  undefined4 uVar10;
  byte *__n;
  ulong uVar11;
  void *__dest;
  byte *__src;
  byte *__n_00;
  byte *__src_00;
  byte *local_110;
  ulong local_108;
  byte *local_100;
  void *local_f8;
  undefined8 local_f0;
  byte *pbStack_e8;
  byte *local_e0;
  ulong local_d8;
  byte *local_d0;
  byte *local_c8;
  undefined8 local_c0;
  byte *pbStack_b8;
  byte *local_b0;
  undefined8 local_a0;
  byte *pbStack_98;
  byte *local_90;
  undefined8 local_88;
  byte *pbStack_80;
  byte *local_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uVar11 = (ulong)param_3;
  uVar6 = strtoul((char *)*param_2,(char **)&local_110,10);
  if (local_110 == (byte *)*param_2) {
    if (param_3 != 0) {
      __format = "EventTagMap: malformed tag number on line %d\n";
LAB_0011b234:
      uVar5 = fprintf(*(FILE **)PTR_stderr_00123760,__format,uVar11);
      uVar6 = (ulong)uVar5;
    }
LAB_0011b348:
    puVar7 = (undefined4 *)__errno(uVar6);
    uVar10 = 0x16;
  }
  else {
    __src = local_110;
    if (uVar6 >> 0x20 == 0) {
      do {
        __src = __src + 1;
        bVar1 = *__src;
        if (bVar1 == 10) {
          uVar6 = (ulong)bVar1;
          if (param_3 == 0) goto LAB_0011b348;
          __format = "EventTagMap: missing tag string on line %d\n";
          goto LAB_0011b234;
        }
        iVar4 = isspace((uint)bVar1);
      } while (iVar4 != 0);
      pbVar8 = endOfTag(__src);
      bVar1 = *pbVar8;
      uVar5 = isspace((uint)bVar1);
      if (uVar5 != 0) {
        __n = pbVar8 + -(long)__src;
        if (bVar1 == 10) {
          uVar11 = 10;
          __src_00 = pbVar8;
        }
        else {
          do {
            pbVar8 = pbVar8 + 1;
            bVar1 = *pbVar8;
            uVar11 = (ulong)bVar1;
            iVar4 = isspace((uint)bVar1);
            if (bVar1 == 10) break;
          } while (iVar4 != 0);
          __n_00 = (byte *)0x0;
          if ((bVar1 == 0) || (__src_00 = pbVar8, bVar1 == 0x23)) {
            __src_00 = (byte *)0x0;
            goto LAB_0011b298;
          }
        }
        while ((0x23 < (uint)uVar11 ||
               (pbVar3 = pbVar8, (1L << (uVar11 & 0x3f) & 0x800000401U) == 0))) {
          pbVar8 = pbVar8 + 1;
          uVar11 = (ulong)*pbVar8;
        }
        do {
          pbVar8 = pbVar3;
          __n_00 = pbVar8 + -(long)__src_00;
          if (pbVar8 < __src_00 || __n_00 == (byte *)0x0) break;
          iVar4 = isspace((uint)pbVar8[-1]);
          pbVar3 = pbVar8 + -1;
        } while (iVar4 != 0);
LAB_0011b298:
        do {
          bVar1 = *pbVar8;
          uVar5 = (uint)bVar1;
          if ((bVar1 == 0) || (bVar1 == 10)) goto LAB_0011b2b8;
          if (bVar1 == 0x23) {
            pbVar3 = pbVar8 + 1;
            goto LAB_0011b3c0;
          }
          pbVar8 = pbVar8 + 1;
        } while( true );
      }
      uVar6 = (ulong)uVar5;
      if (param_3 != 0) {
        uVar5 = fprintf(*(FILE **)PTR_stderr_00123760,
                        "EventTagMap: invalid tag char %c on line %d\n",(ulong)bVar1,uVar11);
        uVar6 = (ulong)uVar5;
      }
      goto LAB_0011b348;
    }
    if (param_3 != 0) {
      uVar5 = fprintf(*(FILE **)PTR_stderr_00123760,"EventTagMap: tag number too large on line %d\n"
                      ,uVar11);
      uVar6 = (ulong)uVar5;
    }
    puVar7 = (undefined4 *)__errno(uVar6);
    uVar10 = 0x22;
  }
  goto LAB_0011b350;
LAB_0011b2b8:
  uVar11 = 1;
  goto LAB_0011b2bc;
  while (pbVar3 = pbVar8 + 1, iVar4 != 0) {
LAB_0011b3c0:
    pbVar8 = pbVar3;
    uVar5 = (uint)*pbVar8;
    iVar4 = isspace(uVar5);
    if (uVar5 == 10) break;
  }
  if (uVar5 == 0x75) {
    iVar4 = strncmp((char *)(pbVar8 + 1),"id=",3);
    uVar11 = (ulong)(iVar4 != 0);
  }
  else {
    uVar11 = 1;
  }
LAB_0011b2bc:
  while ((uVar5 != 0 && (uVar5 != 10))) {
    pbVar8 = pbVar8 + 1;
    uVar5 = (uint)*pbVar8;
  }
  *param_2 = (long)pbVar8;
  if (param_3 == 0) {
    local_d0 = (byte *)0x0;
    local_c8 = (byte *)0x0;
    local_d8 = 0;
    if ((byte *)0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (__n < (byte *)0x17) {
      pbVar8 = (byte *)((ulong)&local_d8 | 1);
      local_d8 = (ulong)(byte)((int)__n << 1);
      if (__n != (byte *)0x0) goto LAB_0011b448;
    }
    else {
      pbVar8 = (byte *)operator_new((ulong)(__n + 0x10) & 0xfffffffffffffff0);
      local_d8 = (ulong)(__n + 0x10) & 0xfffffffffffffff0 | 1;
      local_d0 = __n;
      local_c8 = pbVar8;
LAB_0011b448:
      memcpy(pbVar8,__src,(size_t)__n);
    }
    pbVar8[(long)__n] = 0;
    MapString::MapString((MapString *)&local_c0,(string *)&local_d8);
    local_100 = (byte *)0x0;
    local_f8 = (void *)0x0;
    local_108 = 0;
    if ((byte *)0xffffffffffffffef < __n_00) {
                    /* WARNING: Subroutine does not return */
      std::__basic_string_common<true>::__throw_length_error();
    }
    if (__n_00 < (byte *)0x17) {
      __dest = (void *)((ulong)&local_108 | 1);
      local_108 = (ulong)(byte)((int)__n_00 << 1);
      if (__n_00 != (byte *)0x0) goto LAB_0011b4b8;
    }
    else {
      __dest = operator_new((ulong)(__n_00 + 0x10) & 0xfffffffffffffff0);
      local_108 = (ulong)(__n_00 + 0x10) & 0xfffffffffffffff0 | 1;
      local_100 = __n_00;
      local_f8 = __dest;
LAB_0011b4b8:
      memcpy(__dest,__src_00,(size_t)__n_00);
    }
    *(byte *)((long)__dest + (long)__n_00) = 0;
    MapString::MapString((MapString *)&local_f0,(string *)&local_108);
    local_a0 = local_c0;
    local_c0 = 0;
    pbStack_98 = pbStack_b8;
    local_90 = local_b0;
    pbStack_80 = pbStack_e8;
    local_88 = local_f0;
    local_78 = local_e0;
    local_f0 = 0;
    uVar5 = EventTagMap::emplaceUnique(param_1,(uint)uVar6,&local_a0,0);
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_f0);
    if ((local_108 & 1) != 0) {
      operator_delete(local_f8);
    }
    MapString::~MapString((MapString *)&local_c0);
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
  }
  else {
    local_88 = 0;
    local_a0 = 0;
    local_c0 = 0;
    local_d8 = 0;
    local_d0 = __src_00;
    local_c8 = __n_00;
    pbStack_b8 = __src;
    local_b0 = __n;
    pbStack_98 = __src;
    local_90 = __n;
    pbStack_80 = __src_00;
    local_78 = __n_00;
    uVar5 = EventTagMap::emplaceUnique(param_1,(uint)uVar6,&local_a0,uVar11);
    MapString::~MapString((MapString *)&local_88);
    MapString::~MapString((MapString *)&local_a0);
    MapString::~MapString((MapString *)&local_d8);
    MapString::~MapString((MapString *)&local_c0);
  }
  if ((uVar5 & 1) == 0) {
    puVar7 = (undefined4 *)__errno();
    uVar10 = 0x1f;
LAB_0011b350:
    *puVar7 = uVar10;
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


// ==== 0011b5b4  FUN_0011b5b4  size=84

void FUN_0011b5b4(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_0011b608(param_1,(undefined8 *)param_1[2]);
    lVar1 = param_1[1];
    param_1[2] = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 0011b608  FUN_0011b608  size=80

void FUN_0011b608(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      MapString::~MapString((MapString *)(param_2 + 6));
      MapString::~MapString((MapString *)(param_2 + 3));
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 0011b658  FUN_0011b658  size=84

void FUN_0011b658(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_0011b6ac(param_1,(undefined8 *)param_1[2]);
    lVar1 = param_1[1];
    param_1[2] = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 0011b6ac  FUN_0011b6ac  size=80

void FUN_0011b6ac(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      MapString::~MapString((MapString *)(param_2 + 5));
      MapString::~MapString((MapString *)(param_2 + 2));
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 0011b6fc  FUN_0011b6fc  size=84

void FUN_0011b6fc(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1[3] != 0) {
    FUN_0011b750(param_1,(undefined8 *)param_1[2]);
    lVar1 = param_1[1];
    param_1[2] = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    param_1[3] = 0;
  }
  return;
}


// ==== 0011b750  FUN_0011b750  size=60

void FUN_0011b750(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      puVar1 = (undefined8 *)*param_2;
      MapString::~MapString((MapString *)(param_2 + 2));
      operator_delete(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}


// ==== 0011b78c  FUN_0011b78c  size=60

void FUN_0011b78c(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0011b750(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011b7c8  FUN_0011b7c8  size=60

void FUN_0011b7c8(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0011b6ac(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011b804  FUN_0011b804  size=60

void FUN_0011b804(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_0011b608(param_1,(undefined8 *)param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011b840  FUN_0011b840  size=180

long * FUN_0011b840(long *param_1,uint *param_2)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  
  uVar3 = param_1[1];
  if (uVar3 != 0) {
    uVar1 = *param_2;
    uVar4 = (ulong)uVar1;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar10 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8);
    if ((uVar10 & 0xffffffff) < 2) {
      uVar5 = (ulong)((int)uVar3 - 1U & uVar1);
    }
    else {
      uVar5 = uVar4;
      if (uVar3 <= uVar4) {
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = uVar4 / uVar3;
        }
        uVar5 = uVar4 - uVar5 * uVar3;
      }
    }
    plVar6 = *(long **)(*param_1 + uVar5 * 8);
    if (plVar6 != (long *)0x0) {
      plVar6 = (long *)*plVar6;
      if (plVar6 != (long *)0x0) {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar4) {
            if (*(uint *)(plVar6 + 2) == uVar1) {
              return plVar6;
            }
          }
          else {
            if ((uVar10 & 0xffffffff) < 2) {
              uVar7 = uVar7 & uVar3 - 1;
            }
            else if (uVar3 <= uVar7) {
              uVar2 = 0;
              if (uVar3 != 0) {
                uVar2 = uVar7 / uVar3;
              }
              uVar7 = uVar7 - uVar2 * uVar3;
            }
            if (uVar7 != uVar5) {
              return (long *)0x0;
            }
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      return plVar6;
    }
  }
  return (long *)0x0;
}


// ==== 0011b8f4  FUN_0011b8f4  size=556

void FUN_0011b8f4(long *param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x23;
  undefined2 uVar10;
  long *local_60 [3];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar9 = param_1[1];
  uVar1 = *param_2;
  uVar8 = (ulong)uVar1;
  if (uVar9 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar9 >> 
                                                  8)),POPCOUNT((char)uVar9))))))));
    uVar10 = NEON_uaddlv(uVar5,1);
    uVar6 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x23 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x23 = uVar8;
      if (uVar9 <= uVar8) {
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = uVar8 / uVar9;
        }
        unaff_x23 = uVar8 - uVar7 * uVar9;
      }
    }
    plVar4 = *(long **)(*param_1 + unaff_x23 * 8);
    if (plVar4 != (long *)0x0) {
      do {
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) goto LAB_0011b9c4;
        uVar7 = plVar4[1];
        if (uVar7 != uVar8) {
          if (uVar6 < 2) {
            uVar7 = uVar7 & uVar9 - 1;
          }
          else if (uVar9 <= uVar7) {
            uVar2 = 0;
            if (uVar9 != 0) {
              uVar2 = uVar7 / uVar9;
            }
            uVar7 = uVar7 - uVar2 * uVar9;
          }
          if (uVar7 != unaff_x23) goto LAB_0011b9c4;
        }
      } while (*(uint *)(plVar4 + 2) != uVar1);
      uVar5 = 0;
      local_60[0] = plVar4;
      goto LAB_0011baf4;
    }
  }
LAB_0011b9c4:
  FUN_0011bb20(local_60,(long)param_1,uVar8,param_3);
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar9) {
      uVar6 = uVar9;
    }
    FUN_0010f790(param_1,uVar6);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x23 = (ulong)((int)uVar9 - 1U & uVar1);
    }
    else {
      unaff_x23 = uVar8;
      if (uVar9 <= uVar8) {
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar8 / uVar9;
        }
        unaff_x23 = uVar8 - uVar6 * uVar9;
      }
    }
  }
  plVar4 = *(long **)(*param_1 + unaff_x23 * 8);
  if (plVar4 == (long *)0x0) {
    plVar4 = param_1 + 2;
    *local_60[0] = *plVar4;
    *plVar4 = (long)local_60[0];
    *(long **)(*param_1 + unaff_x23 * 8) = plVar4;
    if (*local_60[0] != 0) {
      uVar8 = *(ulong *)(*local_60[0] + 8);
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar8 = uVar8 & uVar9 - 1;
      }
      else if (uVar9 <= uVar8) {
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar8 / uVar9;
        }
        uVar8 = uVar8 - uVar6 * uVar9;
      }
      *(long **)(*param_1 + uVar8 * 8) = local_60[0];
    }
  }
  else {
    *local_60[0] = *plVar4;
    *plVar4 = (long)local_60[0];
  }
  uVar5 = 1;
  param_1[3] = param_1[3] + 1;
LAB_0011baf4:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_60[0],uVar5);
}


// ==== 0011bb20  FUN_0011bb20  size=112

void FUN_0011bb20(undefined8 *param_1,long param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)operator_new(0x48);
  *param_1 = puVar1;
  param_1[1] = param_2 + 0x10;
  *(undefined4 *)(puVar1 + 2) = *param_4;
  uVar2 = *(undefined8 *)(param_4 + 2);
  puVar1[4] = *(undefined8 *)(param_4 + 4);
  puVar1[3] = uVar2;
  uVar2 = *(undefined8 *)(param_4 + 6);
  *(undefined8 *)(param_4 + 2) = 0;
  puVar1[6] = *(undefined8 *)(param_4 + 8);
  puVar1[5] = uVar2;
  uVar2 = *(undefined8 *)(param_4 + 10);
  puVar1[8] = *(undefined8 *)(param_4 + 0xc);
  puVar1[7] = uVar2;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *puVar1 = 0;
  puVar1[1] = param_3;
  return;
}


// ==== 0011bb90  FUN_0011bb90  size=336

long * FUN_0011bb90(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (auStack_70,*(ulong **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar9 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar9 < 2) {
      uVar10 = uVar8 - 1 & uVar4;
    }
    else {
      uVar10 = uVar4;
      if (uVar8 <= uVar4) {
        uVar10 = 0;
        if (uVar8 != 0) {
          uVar10 = uVar4 / uVar8;
        }
        uVar10 = uVar4 - uVar10 * uVar8;
      }
    }
    puVar5 = *(undefined8 **)(*param_1 + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = (long *)*puVar5;
      if (plVar7 != (long *)0x0) {
        do {
          uVar6 = plVar7[1];
          if (uVar6 == uVar4) {
            bVar3 = MapString::operator==((MapString *)(plVar7 + 2),param_2);
            if ((bVar3) &&
               (bVar3 = MapString::operator==((MapString *)(plVar7 + 5),param_2 + 0x18), bVar3))
            break;
          }
          else {
            if (uVar9 < 2) {
              uVar6 = uVar6 & uVar8 - 1;
            }
            else if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != uVar10) goto LAB_0011bca4;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_0011bca8;
    }
  }
LAB_0011bca4:
  plVar7 = (long *)0x0;
LAB_0011bca8:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 0011bce0  MapString::operator==  size=112

/* MapString::TEMPNAMEPLACEHOLDERVALUE(MapString const&) const */

bool __thiscall MapString::operator==(MapString *this,long param_1)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  
  lVar3 = *(long *)(this + 0x10);
  if (lVar3 == *(long *)(param_1 + 0x10)) {
    if ((lVar3 != 0) && (0 < lVar3)) {
      if (**(char **)(this + 8) != **(char **)(param_1 + 8)) goto LAB_0011bd3c;
      if (1 < lVar3) {
        iVar2 = strncmp(*(char **)(this + 8) + 1,*(char **)(param_1 + 8) + 1,lVar3 - 1);
        return iVar2 == 0;
      }
    }
    bVar1 = true;
  }
  else {
LAB_0011bd3c:
    bVar1 = false;
  }
  return bVar1;
}


// ==== 0011bd50  FUN_0011bd50  size=656

long * FUN_0011bd50(long *param_1,long param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong unaff_x27;
  undefined2 uVar11;
  long *local_80 [3];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (local_80,*(ulong **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  uVar10 = param_1[1];
  if (uVar10 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar10 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar10))))
                                               ))));
    uVar11 = NEON_uaddlv(uVar5,1);
    uVar8 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar11) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x27 = uVar10 - 1 & uVar4;
    }
    else {
      unaff_x27 = uVar4;
      if (uVar10 <= uVar4) {
        uVar7 = 0;
        if (uVar10 != 0) {
          uVar7 = uVar4 / uVar10;
        }
        unaff_x27 = uVar4 - uVar7 * uVar10;
      }
    }
    puVar6 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar6 != (undefined8 *)0x0) && (plVar9 = (long *)*puVar6, plVar9 != (long *)0x0)) {
      do {
        uVar7 = plVar9[1];
        if (uVar7 != uVar4) {
          if (uVar8 < 2) {
            uVar7 = uVar7 & uVar10 - 1;
          }
          else if (uVar10 <= uVar7) {
            uVar1 = 0;
            if (uVar10 != 0) {
              uVar1 = uVar7 / uVar10;
            }
            uVar7 = uVar7 - uVar1 * uVar10;
          }
          if (uVar7 != unaff_x27) break;
        }
        bVar3 = MapString::operator==((MapString *)(plVar9 + 2),param_2);
        if (bVar3) {
          bVar3 = MapString::operator==((MapString *)(plVar9 + 5),param_2 + 0x18);
          uVar7 = (ulong)bVar3;
          if (bVar3) {
            uVar5 = 0;
            goto LAB_0011bf9c;
          }
        }
        plVar9 = (long *)*plVar9;
      } while (plVar9 != (long *)0x0);
    }
  }
  uVar7 = FUN_0011bfe0(local_80,(long)param_1,uVar4,param_3);
  if ((uVar10 == 0) || (*(float *)(param_1 + 4) * (float)uVar10 < (float)(param_1[3] + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    uVar7 = FUN_0011c050(param_1,uVar8);
    uVar10 = param_1[1];
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x27 = uVar10 - 1 & uVar4;
    }
    else {
      unaff_x27 = uVar4;
      if (uVar10 <= uVar4) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar4 / uVar10;
        }
        unaff_x27 = uVar4 - uVar8 * uVar10;
      }
    }
  }
  plVar9 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar9 == (long *)0x0) {
    plVar9 = param_1 + 2;
    *local_80[0] = *plVar9;
    *plVar9 = (long)local_80[0];
    *(long **)(*param_1 + unaff_x27 * 8) = plVar9;
    if (*local_80[0] != 0) {
      uVar4 = *(ulong *)(*local_80[0] + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar4 = uVar4 & uVar10 - 1;
      }
      else if (uVar10 <= uVar4) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar4 / uVar10;
        }
        uVar4 = uVar4 - uVar8 * uVar10;
      }
      *(long **)(*param_1 + uVar4 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar9;
    *plVar9 = (long)local_80[0];
  }
  uVar5 = 1;
  param_1[3] = param_1[3] + 1;
  plVar9 = local_80[0];
LAB_0011bf9c:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return plVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar5);
}


// ==== 0011bfe0  FUN_0011bfe0  size=112

void FUN_0011bfe0(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)operator_new(0x48);
  *param_1 = puVar2;
  param_1[1] = param_2 + 0x10;
  uVar3 = *param_4;
  puVar2[3] = param_4[1];
  puVar2[2] = uVar3;
  uVar3 = param_4[2];
  *param_4 = 0;
  puVar2[5] = param_4[3];
  puVar2[4] = uVar3;
  uVar3 = param_4[4];
  puVar2[7] = param_4[5];
  puVar2[6] = uVar3;
  uVar1 = *(undefined4 *)(param_4 + 6);
  param_4[3] = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *puVar2 = 0;
  puVar2[1] = param_3;
  *(undefined4 *)(puVar2 + 8) = uVar1;
  return;
}


// ==== 0011c050  FUN_0011c050  size=228

void FUN_0011c050(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__next_prime(param_2);
  }
  uVar2 = param_1[1];
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      param_2 = uVar1;
      if (uVar1 < uVar2) goto LAB_0011c114;
    }
    return;
  }
LAB_0011c114:
  FUN_0011c134(param_1,param_2);
  return;
}


// ==== 0011c134  FUN_0011c134  size=480

void FUN_0011c134(long *param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar3 = operator_new(param_2 << 3);
    pvVar4 = (void *)*param_1;
    *param_1 = (long)pvVar3;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    uVar5 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (param_2 != uVar5);
    plVar9 = (long *)param_1[2];
    if (plVar9 != (long *)0x0) {
      uVar5 = plVar9[1];
      uVar13 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar12 = NEON_uaddlv(uVar13,1);
      uVar6 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
      if (uVar6 < 2) {
        uVar5 = uVar5 & param_2 - 1;
      }
      else if (param_2 <= uVar5) {
        uVar11 = 0;
        if (param_2 != 0) {
          uVar11 = uVar5 / param_2;
        }
        uVar5 = uVar5 - uVar11 * param_2;
      }
      *(long **)(*param_1 + uVar5 * 8) = param_1 + 2;
      plVar7 = (long *)*plVar9;
      if (plVar7 != (long *)0x0) {
        do {
          uVar11 = plVar7[1];
          if (uVar6 < 2) {
            uVar11 = uVar11 & param_2 - 1;
          }
          else if (param_2 <= uVar11) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar11 / param_2;
            }
            uVar11 = uVar11 - uVar1 * param_2;
          }
          plVar10 = plVar7;
          if (uVar11 != uVar5) {
            if (*(long *)(*param_1 + uVar11 * 8) == 0) {
              *(long **)(*param_1 + uVar11 * 8) = plVar9;
              uVar5 = uVar11;
            }
            else {
              lVar8 = *plVar7;
              if (lVar8 != 0) {
                bVar2 = MapString::operator==((MapString *)(plVar7 + 2),lVar8 + 0x10);
                if (bVar2) {
                  while (bVar2 = MapString::operator==((MapString *)(plVar7 + 5),lVar8 + 0x28),
                        bVar2) {
                    plVar10 = (long *)*plVar10;
                    lVar8 = *plVar10;
                    if ((lVar8 == 0) ||
                       (bVar2 = MapString::operator==((MapString *)(plVar7 + 2),lVar8 + 0x10),
                       !bVar2)) break;
                  }
                }
              }
              *plVar9 = *plVar10;
              *plVar10 = **(long **)(*param_1 + uVar11 * 8);
              **(undefined8 **)(*param_1 + uVar11 * 8) = plVar7;
              plVar10 = plVar9;
            }
          }
          plVar7 = (long *)*plVar10;
          plVar9 = plVar10;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0011c314  FUN_0011c314  size=308

long * FUN_0011c314(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (auStack_60,*(ulong **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar9 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar9 < 2) {
      uVar10 = uVar8 - 1 & uVar4;
    }
    else {
      uVar10 = uVar4;
      if (uVar8 <= uVar4) {
        uVar10 = 0;
        if (uVar8 != 0) {
          uVar10 = uVar4 / uVar8;
        }
        uVar10 = uVar4 - uVar10 * uVar8;
      }
    }
    puVar5 = *(undefined8 **)(*param_1 + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = (long *)*puVar5;
      if (plVar7 != (long *)0x0) {
        do {
          uVar6 = plVar7[1];
          if (uVar6 == uVar4) {
            bVar3 = MapString::operator==((MapString *)(plVar7 + 2),param_2);
            if (bVar3) break;
          }
          else {
            if (uVar9 < 2) {
              uVar6 = uVar6 & uVar8 - 1;
            }
            else if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != uVar10) goto LAB_0011c410;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_0011c414;
    }
  }
LAB_0011c410:
  plVar7 = (long *)0x0;
LAB_0011c414:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 0011c448  std::unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>::reset  size=68

/* std::unique_ptr<std::__hash_node<std::__hash_value_type<MapString, unsigned int>, void*>,
   std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,
   unsigned int>, void*> > > >::reset(std::__hash_node<std::__hash_value_type<MapString, unsigned
   int>, void*>*) */

void __thiscall
std::
unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
::reset(unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
        *this,undefined8 param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(undefined8 *)this = param_1;
  if (pvVar1 != (void *)0x0) {
    if (this[0x10] !=
        (unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
         )0x0) {
      MapString::~MapString((MapString *)((long)pvVar1 + 0x10));
    }
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0011c48c  FUN_0011c48c  size=664

long * FUN_0011c48c(long *param_1,long param_2,long *param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong unaff_x26;
  undefined2 uVar13;
  long lVar14;
  long *local_80;
  long *plStack_78;
  undefined1 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (&local_80,*(ulong **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  uVar12 = param_1[1];
  if (uVar12 != 0) {
    uVar6 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar6,1);
    uVar10 = CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar13) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x26 = uVar12 - 1 & uVar5;
    }
    else {
      unaff_x26 = uVar5;
      if (uVar12 <= uVar5) {
        uVar7 = 0;
        if (uVar12 != 0) {
          uVar7 = uVar5 / uVar12;
        }
        unaff_x26 = uVar5 - uVar7 * uVar12;
      }
    }
    plVar11 = *(long **)(*param_1 + unaff_x26 * 8);
    if (plVar11 != (long *)0x0) {
      do {
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) goto LAB_0011c58c;
        uVar7 = plVar11[1];
        if (uVar7 != uVar5) {
          if (uVar10 < 2) {
            uVar7 = uVar7 & uVar12 - 1;
          }
          else if (uVar12 <= uVar7) {
            uVar2 = 0;
            if (uVar12 != 0) {
              uVar2 = uVar7 / uVar12;
            }
            uVar7 = uVar7 - uVar2 * uVar12;
          }
          if (uVar7 != unaff_x26) goto LAB_0011c58c;
        }
        bVar4 = MapString::operator==((MapString *)(plVar11 + 2),param_2);
        uVar7 = (ulong)bVar4;
      } while (!bVar4);
      uVar6 = 0;
      goto LAB_0011c6ec;
    }
  }
LAB_0011c58c:
  plVar1 = param_1 + 2;
  local_80 = (long *)operator_new(0x30);
  lVar14 = *param_3;
  lVar8 = param_3[2];
  local_80[3] = param_3[1];
  local_80[2] = lVar14;
  local_80[4] = lVar8;
  lVar8 = param_3[3];
  *param_3 = 0;
  local_70 = 1;
  *local_80 = 0;
  local_80[1] = uVar5;
  *(int *)(local_80 + 5) = (int)lVar8;
  plStack_78 = plVar1;
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
    uVar12 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar12) {
      uVar10 = uVar12;
    }
    FUN_0011c724(param_1,uVar10);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x26 = uVar12 - 1 & uVar5;
    }
    else {
      unaff_x26 = uVar5;
      if (uVar12 <= uVar5) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar5 / uVar12;
        }
        unaff_x26 = uVar5 - uVar10 * uVar12;
      }
    }
  }
  plVar11 = local_80;
  plVar9 = *(long **)(*param_1 + unaff_x26 * 8);
  if (plVar9 == (long *)0x0) {
    *local_80 = param_1[2];
    param_1[2] = (long)local_80;
    *(long **)(*param_1 + unaff_x26 * 8) = plVar1;
    if (*local_80 != 0) {
      uVar5 = *(ulong *)(*local_80 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar5 = uVar5 & uVar12 - 1;
      }
      else if (uVar12 <= uVar5) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar5 / uVar12;
        }
        uVar5 = uVar5 - uVar10 * uVar12;
      }
      *(long **)(*param_1 + uVar5 * 8) = local_80;
    }
  }
  else {
    *local_80 = *plVar9;
    *plVar9 = (long)local_80;
  }
  local_80 = (long *)0x0;
  param_1[3] = param_1[3] + 1;
  uVar7 = std::
          unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
          ::reset((unique_ptr<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>,std::__hash_node_destructor<std::allocator<std::__hash_node<std::__hash_value_type<MapString,unsigned_int>,void*>>>>
                   *)&local_80,0);
  uVar6 = 1;
LAB_0011c6ec:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7,uVar6);
}


// ==== 0011c724  FUN_0011c724  size=228

void FUN_0011c724(long *param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__next_prime(param_2);
  }
  uVar2 = param_1[1];
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
      uVar1 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << ((ulong)(uint)-(int)LZCOUNT(uVar1 - 1) & 0x3f);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      param_2 = uVar1;
      if (uVar1 < uVar2) goto LAB_0011c7e8;
    }
    return;
  }
LAB_0011c7e8:
  FUN_0011c808(param_1,param_2);
  return;
}


// ==== 0011c808  FUN_0011c808  size=440

void FUN_0011c808(long *param_1,ulong param_2)

{
  ulong uVar1;
  bool bVar2;
  void *pvVar3;
  void *pvVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar3 = operator_new(param_2 << 3);
    pvVar4 = (void *)*param_1;
    *param_1 = (long)pvVar3;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    uVar5 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (param_2 != uVar5);
    plVar6 = (long *)param_1[2];
    if (plVar6 != (long *)0x0) {
      uVar5 = plVar6[1];
      uVar12 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar11 = NEON_uaddlv(uVar12,1);
      uVar8 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
      if (uVar8 < 2) {
        uVar5 = uVar5 & param_2 - 1;
      }
      else if (param_2 <= uVar5) {
        uVar10 = 0;
        if (param_2 != 0) {
          uVar10 = uVar5 / param_2;
        }
        uVar5 = uVar5 - uVar10 * param_2;
      }
      *(long **)(*param_1 + uVar5 * 8) = param_1 + 2;
      if ((long *)*plVar6 != (long *)0x0) {
        plVar7 = (long *)*plVar6;
        do {
          uVar10 = plVar7[1];
          if (uVar8 < 2) {
            uVar10 = uVar10 & param_2 - 1;
          }
          else if (param_2 <= uVar10) {
            uVar1 = 0;
            if (param_2 != 0) {
              uVar1 = uVar10 / param_2;
            }
            uVar10 = uVar10 - uVar1 * param_2;
          }
          if (uVar10 != uVar5) {
            if (*(long *)(*param_1 + uVar10 * 8) == 0) {
              *(long **)(*param_1 + uVar10 * 8) = plVar6;
              uVar5 = uVar10;
            }
            else {
              plVar9 = plVar7;
              if (*plVar7 != 0) {
                bVar2 = MapString::operator==((MapString *)(plVar7 + 2),*plVar7 + 0x10);
                if (bVar2) {
                  do {
                    plVar9 = (long *)*plVar9;
                    if (*plVar9 == 0) break;
                    bVar2 = MapString::operator==((MapString *)(plVar7 + 2),*plVar9 + 0x10);
                  } while (bVar2);
                }
              }
              *plVar6 = *plVar9;
              *plVar9 = **(long **)(*param_1 + uVar10 * 8);
              **(undefined8 **)(*param_1 + uVar10 * 8) = plVar7;
              plVar7 = plVar6;
            }
          }
          plVar9 = (long *)*plVar7;
          plVar6 = plVar7;
          plVar7 = plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0011c9c0  FUN_0011c9c0  size=336

long * FUN_0011c9c0(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (auStack_70,*(ulong **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar9 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar9 < 2) {
      uVar10 = uVar8 - 1 & uVar4;
    }
    else {
      uVar10 = uVar4;
      if (uVar8 <= uVar4) {
        uVar10 = 0;
        if (uVar8 != 0) {
          uVar10 = uVar4 / uVar8;
        }
        uVar10 = uVar4 - uVar10 * uVar8;
      }
    }
    puVar5 = *(undefined8 **)(*param_1 + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = (long *)*puVar5;
      if (plVar7 != (long *)0x0) {
        do {
          uVar6 = plVar7[1];
          if (uVar4 == uVar6) {
            bVar3 = MapString::operator==((MapString *)(plVar7 + 2),param_2);
            if ((bVar3) &&
               (bVar3 = MapString::operator==((MapString *)(plVar7 + 5),param_2 + 0x18), bVar3))
            break;
          }
          else {
            if (uVar9 < 2) {
              uVar6 = uVar6 & uVar8 - 1;
            }
            else if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != uVar10) goto LAB_0011cad4;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_0011cad8;
    }
  }
LAB_0011cad4:
  plVar7 = (long *)0x0;
LAB_0011cad8:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 0011cb10  FUN_0011cb10  size=308

long * FUN_0011cb10(long *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*(ulong *)(param_2 + 0x10) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = std::__murmur2_or_cityhash<unsigned_long,64ul>::operator()
                      (auStack_60,*(ulong **)(param_2 + 8),*(ulong *)(param_2 + 0x10));
  }
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar9 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar9 < 2) {
      uVar10 = uVar8 - 1 & uVar4;
    }
    else {
      uVar10 = uVar4;
      if (uVar8 <= uVar4) {
        uVar10 = 0;
        if (uVar8 != 0) {
          uVar10 = uVar4 / uVar8;
        }
        uVar10 = uVar4 - uVar10 * uVar8;
      }
    }
    puVar5 = *(undefined8 **)(*param_1 + uVar10 * 8);
    if (puVar5 != (undefined8 *)0x0) {
      plVar7 = (long *)*puVar5;
      if (plVar7 != (long *)0x0) {
        do {
          uVar6 = plVar7[1];
          if (uVar4 == uVar6) {
            bVar3 = MapString::operator==((MapString *)(plVar7 + 2),param_2);
            if (bVar3) break;
          }
          else {
            if (uVar9 < 2) {
              uVar6 = uVar6 & uVar8 - 1;
            }
            else if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != uVar10) goto LAB_0011cc0c;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      goto LAB_0011cc10;
    }
  }
LAB_0011cc0c:
  plVar7 = (long *)0x0;
LAB_0011cc10:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return plVar7;
}


// ==== 0011cc44  __android_log_is_loggable_len  size=64

bool __android_log_is_loggable_len(int param_1,char *param_2,ulong param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = __android_log_level(param_2,param_3,param_4);
  return iVar1 <= param_1 && -1 < iVar1;
}


// ==== 0011cc84  __android_log_level  size=1040

/* __android_log_level(char const*, unsigned long, int) */

undefined4 __android_log_level(char *param_1,ulong param_2,undefined4 param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  uint __c;
  long lVar12;
  long *plVar13;
  char acStack_90 [4];
  undefined4 local_8c;
  undefined8 local_88;
  long local_80;
  undefined8 uStack_78;
  ulong local_70;
  long local_68;
  
  local_88 = tpidr_el0;
  local_68 = *(long *)(local_88 + 0x28);
  uVar2 = 0;
  if (param_1 != (char *)0x0) {
    uVar2 = param_2;
  }
  lVar3 = -(uVar2 + 0x20 & 0xfffffffffffffff0);
  pcVar11 = acStack_90 + lVar3;
  *(undefined1 *)((long)&local_80 + lVar3) = 0;
  *(undefined8 *)((long)&local_88 + lVar3) = s_persist_log_tag__00108d8f._8_8_;
  *(undefined8 *)pcVar11 = s_persist_log_tag__00108d8f._0_8_;
  iVar5 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_001255b8);
  iVar7 = 0;
  iVar9 = iVar5;
  iVar8 = iVar5;
  pcVar10 = DAT_00125540;
  if (iVar5 == 0) {
    lVar12 = 0;
    do {
      if ((*(long *)((long)&DAT_00125558 + lVar12) != 0) &&
         (iVar9 = __system_property_serial(), iVar9 != *(int *)((long)&DAT_00125560 + lVar12))) {
        iVar8 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    lVar12 = 0;
    iVar9 = 0;
    local_8c = param_3;
    do {
      if ((*(long *)((long)&DAT_00125588 + lVar12) != 0) &&
         (iVar7 = __system_property_serial(), iVar7 != *(int *)((long)&DAT_00125590 + lVar12))) {
        iVar9 = 1;
      }
      lVar12 = lVar12 + 0x18;
    } while (lVar12 != 0x30);
    iVar7 = __system_property_area_serial();
    pcVar10 = DAT_00125540;
    param_3 = local_8c;
    if (iVar7 != DAT_00125550) {
      iVar9 = 1;
      iVar8 = 1;
    }
  }
  DAT_00125540 = pcVar10;
  if (uVar2 != 0) {
    if ((iVar5 == 0) &&
       ((((pcVar10 == (char *)0x0 || (*pcVar10 == '\0')) || (*pcVar10 != *param_1)) ||
        (iVar6 = strncmp(pcVar10 + 1,param_1 + 1,DAT_00125548 - 1), iVar6 != 0)))) {
      lVar12 = 0;
      do {
        lVar1 = lVar12 + 0x18;
        *(undefined8 *)((long)&DAT_00125558 + lVar12) = 0;
        (&DAT_00125568)[lVar12] = 0;
        lVar12 = lVar1;
      } while (lVar1 != 0x30);
      if (pcVar10 == (char *)0x0) {
        pcVar10 = (char *)calloc(1,param_2 + 1);
LAB_0011ce50:
        DAT_00125548 = param_2 + 1;
        DAT_00125540 = pcVar10;
        uVar2 = 0;
        if (pcVar10 != (char *)0x0) goto LAB_0011ce70;
      }
      else {
        *pcVar10 = '\0';
        if (DAT_00125548 <= param_2) {
          pcVar10 = (char *)realloc(pcVar10,param_2 + 1);
          goto LAB_0011ce50;
        }
LAB_0011ce70:
        strncpy(pcVar10,param_1,param_2);
        DAT_00125540[param_2] = '\0';
        uVar2 = DAT_00125548;
      }
      DAT_00125548 = uVar2;
      iVar8 = 1;
    }
    strncpy((char *)((long)&local_80 + lVar3),param_1,param_2);
    lVar12 = 0;
    pcVar11[param_2 + 0x10] = '\0';
    pcVar10 = pcVar11;
    do {
      if (iVar5 == 0) {
        plVar13 = (long *)((long)&DAT_00125558 + lVar12);
      }
      else {
        plVar13 = &local_80;
        local_80 = 0;
        local_70 = local_70 & 0xffffffffffffff00;
      }
      if (iVar8 != 0) {
        refresh_cache(plVar13,pcVar10);
      }
      __c = (uint)*(byte *)(plVar13 + 2);
      if (*(byte *)(plVar13 + 2) != 0) goto LAB_0011cefc;
      lVar12 = lVar12 + 0x18;
      pcVar10 = (char *)((long)&local_88 + lVar3);
    } while (lVar12 != 0x30);
  }
  __c = 0;
LAB_0011cefc:
  iVar8 = toupper(__c);
  uVar4 = __c;
  if (((0x16 < iVar8 - 0x41U) || ((1 << (ulong)(iVar8 - 0x41U & 0x1f) & 0x640139U) == 0)) &&
     (iVar8 != 0xfe)) {
    lVar12 = 0;
    *(undefined1 *)((long)&local_88 + lVar3 + 7) = 0;
    do {
      plVar13 = (long *)((long)&DAT_00125588 + lVar12);
      if (iVar5 != 0) {
        uStack_78 = *(undefined8 *)((long)&DAT_00125590 + lVar12);
        local_80 = *plVar13;
        local_70 = *(ulong *)((long)&DAT_00125598 + lVar12);
        if (local_80 != *plVar13) {
          local_80 = 0;
          local_70 = *(ulong *)((long)&DAT_00125598 + lVar12) & 0xffffffffffffff00;
        }
        plVar13 = &local_80;
      }
      if (iVar9 != 0) {
        refresh_cache(plVar13,pcVar11);
      }
      uVar4 = (uint)*(byte *)(plVar13 + 2);
    } while ((*(byte *)(plVar13 + 2) == 0) &&
            (lVar12 = lVar12 + 0x18, pcVar11 = (char *)((long)&local_88 + lVar3), uVar4 = __c,
            lVar12 != 0x30));
  }
  if (iVar5 == 0) {
    DAT_00125550 = iVar7;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001255b8);
  }
  iVar9 = toupper(uVar4);
  if (iVar9 < 0x53) {
    switch(iVar9) {
    case 0x41:
    case 0x46:
      param_3 = 7;
      break;
    case 0x44:
      param_3 = 3;
      break;
    case 0x45:
      param_3 = 6;
      break;
    case 0x49:
      param_3 = 4;
    }
    goto switchD_0011cf70_caseD_42;
  }
  if (iVar9 < 0x57) {
    if (iVar9 != 0x53) {
      if (iVar9 == 0x56) {
        param_3 = 2;
      }
      goto switchD_0011cf70_caseD_42;
    }
  }
  else {
    if (iVar9 == 0x57) {
      param_3 = 5;
      goto switchD_0011cf70_caseD_42;
    }
    if (iVar9 != 0xfe) goto switchD_0011cf70_caseD_42;
  }
  param_3 = 0xffffffff;
switchD_0011cf70_caseD_42:
  if (*(long *)(local_88 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3;
}


// ==== 0011d094  __android_log_is_loggable  size=108

bool __android_log_is_loggable(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  if (param_2 != (char *)0x0) {
    if (*param_2 == '\0') {
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = (char *)strlen(param_2);
    }
  }
  iVar1 = __android_log_level(param_2,(ulong)pcVar2,param_3);
  return iVar1 <= param_1 && -1 < iVar1;
}


// ==== 0011d100  __android_log_is_debuggable  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __android_log_is_debuggable(void)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  long local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  cVar3 = DAT_00125528;
  if (DAT_00125528 == '\0') {
    iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_001255b8);
    if (iVar2 == 0) {
      if (DAT_00125518 == 0) {
        bVar1 = true;
      }
      else {
        iVar2 = __system_property_serial();
        bVar1 = iVar2 == DAT_00125520;
      }
      iVar2 = __system_property_area_serial();
      if ((!bVar1) || (iVar2 != DAT_00125514)) {
        refresh_cache(&DAT_00125518,"ro.debuggable");
        DAT_00125514 = iVar2;
      }
      cVar3 = DAT_00125528;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_001255b8);
    }
    else {
      uStack_48 = _UNK_00108d60;
      local_50 = _DAT_00108d58;
      local_40 = DAT_00108d68;
      refresh_cache(&local_50,"ro.debuggable");
      cVar3 = (char)local_40;
    }
  }
  return cVar3 == '1';
}


// ==== 0011d1e8  refresh_cache  size=224

/* refresh_cache(cache_char*, char const*) */

void refresh_cache(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  char *__s2;
  byte bVar5;
  byte bVar6;
  byte local_94 [92];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*param_1 == 0) {
    lVar4 = __system_property_find(param_2);
    *param_1 = lVar4;
    if (lVar4 == 0) goto LAB_0011d2a0;
  }
  uVar2 = __system_property_serial();
  *(undefined4 *)(param_1 + 1) = uVar2;
  __system_property_read(*param_1,0,local_94);
  bVar6 = 0xff;
  __s2 = "rue";
  bVar5 = local_94[0];
  if (local_94[0] < 0x66) {
    if (local_94[0] == 0x46) {
LAB_0011d27c:
      bVar6 = 0xfe;
      __s2 = "alse";
      goto LAB_0011d288;
    }
    __s2 = "rue";
    if (local_94[0] == 0x54) goto LAB_0011d288;
  }
  else {
    if (local_94[0] != 0x74) {
      if (local_94[0] != 0x66) goto LAB_0011d29c;
      goto LAB_0011d27c;
    }
LAB_0011d288:
    iVar3 = strcasecmp((char *)((ulong)local_94 | 1),__s2);
    bVar5 = bVar6;
    if (iVar3 != 0) {
      bVar5 = local_94[0];
    }
  }
LAB_0011d29c:
  *(byte *)(param_1 + 2) = bVar5;
LAB_0011d2a0:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011d2c8  android_log_clockid  size=256

bool android_log_clockid(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00125058);
  if (iVar2 != 0) {
    uVar3 = (*(code *)PTR_evaluate_persist_ro_001250c8)(&DAT_00125058);
    goto LAB_0011d3a8;
  }
  if (DAT_00125090 == 0) {
LAB_0011d320:
    if (DAT_001250b0 == 0) {
      bVar1 = true;
    }
    else {
      iVar2 = __system_property_serial();
      bVar1 = iVar2 == DAT_001250b8;
    }
  }
  else {
    iVar2 = __system_property_serial();
    if (iVar2 == DAT_00125098) goto LAB_0011d320;
    bVar1 = false;
  }
  iVar2 = __system_property_area_serial();
  if ((!bVar1) || (iVar2 != DAT_00125080)) {
    refresh_cache(&DAT_00125090,PTR_s_persist_logd_timestamp_00125088);
    refresh_cache(&DAT_001250b0,PTR_s_ro_logd_timestamp_001250a8);
    DAT_00125080 = iVar2;
  }
  uVar3 = (*(code *)PTR_evaluate_persist_ro_001250c8)(&DAT_00125058);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00125058);
LAB_0011d3a8:
  iVar2 = tolower(uVar3 & 0xff);
  return iVar2 == 0x6d;
}


// ==== 0011d3c8  evaluate_persist_ro  size=24

/* evaluate_persist_ro(cache2_char const*) */

char evaluate_persist_ro(long param_1)

{
  if (*(char *)(param_1 + 0x48) != '\0') {
    return *(char *)(param_1 + 0x48);
  }
  return *(char *)(param_1 + 0x68);
}


// ==== 0011d3e0  __android_log_security  size=244

undefined1 __android_log_security(void)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_001250d0);
  if (iVar3 == 0) {
    if ((DAT_00125108 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_00125110)) {
      if (DAT_00125128 == 0) {
        bVar1 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar1 = iVar3 == DAT_00125130;
      }
    }
    else {
      bVar1 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar1) || (iVar3 != DAT_001250f8)) {
      refresh_cache(&DAT_00125108,PTR_s_persist_logd_security_00125100);
      refresh_cache(&DAT_00125128,PTR_s_ro_device_owner_00125120);
      DAT_001250f8 = iVar3;
    }
    uVar2 = (*(code *)PTR_evaluate_security_00125140)(&DAT_001250d0);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_001250d0);
    return uVar2;
  }
  uVar2 = (*(code *)PTR_evaluate_security_00125140)(&DAT_001250d0);
  return uVar2;
}


// ==== 0011d4d4  evaluate_security  size=44

/* evaluate_security(cache2_char const*) */

bool evaluate_security(long param_1)

{
  if ((*(char *)(param_1 + 0x68) != '\0') && (*(char *)(param_1 + 0x68) != -2)) {
    return *(char *)(param_1 + 0x48) == -1;
  }
  return false;
}


// ==== 0011d500  __android_logger_property_get_bool  size=480

void __android_logger_property_get_bool(char *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  bool bVar5;
  size_t sVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar9;
  undefined8 extraout_d0;
  undefined8 uVar10;
  long local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  char local_c0 [104];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_d0 = 0;
  local_c0[8] = '\0';
  local_c0[9] = '\0';
  local_c0[10] = '\0';
  local_c0[0xb] = '\0';
  local_c0[0xc] = '\0';
  local_c0[0xd] = '\0';
  local_c0[0xe] = '\0';
  local_c0[0xf] = '\0';
  local_c0[0] = '\0';
  local_c0[1] = '\0';
  local_c0[2] = '\0';
  local_c0[3] = '\0';
  local_c0[4] = '\0';
  local_c0[5] = '\0';
  local_c0[6] = '\0';
  local_c0[7] = '\0';
  local_c0[0x48] = '\0';
  local_c0[0x49] = '\0';
  local_c0[0x4a] = '\0';
  local_c0[0x4b] = '\0';
  local_c0[0x4c] = '\0';
  local_c0[0x4d] = '\0';
  local_c0[0x4e] = '\0';
  local_c0[0x4f] = '\0';
  local_c0[0x40] = '\0';
  local_c0[0x41] = '\0';
  local_c0[0x42] = '\0';
  local_c0[0x43] = '\0';
  local_c0[0x44] = '\0';
  local_c0[0x45] = '\0';
  local_c0[0x46] = '\0';
  local_c0[0x47] = '\0';
  local_c0[0x58] = '\0';
  local_c0[0x59] = '\0';
  local_c0[0x5a] = '\0';
  local_c0[0x5b] = '\0';
  local_c0[0x5c] = '\0';
  local_c0[0x5d] = '\0';
  local_c0[0x5e] = '\0';
  local_c0[0x5f] = '\0';
  local_c0[0x50] = '\0';
  local_c0[0x51] = '\0';
  local_c0[0x52] = '\0';
  local_c0[0x53] = '\0';
  local_c0[0x54] = '\0';
  local_c0[0x55] = '\0';
  local_c0[0x56] = '\0';
  local_c0[0x57] = '\0';
  local_c0[0x28] = '\0';
  local_c0[0x29] = '\0';
  local_c0[0x2a] = '\0';
  local_c0[0x2b] = '\0';
  local_c0[0x2c] = '\0';
  local_c0[0x2d] = '\0';
  local_c0[0x2e] = '\0';
  local_c0[0x2f] = '\0';
  local_c0[0x20] = '\0';
  local_c0[0x21] = '\0';
  local_c0[0x22] = '\0';
  local_c0[0x23] = '\0';
  local_c0[0x24] = '\0';
  local_c0[0x25] = '\0';
  local_c0[0x26] = '\0';
  local_c0[0x27] = '\0';
  local_c0[0x38] = '\0';
  local_c0[0x39] = '\0';
  local_c0[0x3a] = '\0';
  local_c0[0x3b] = '\0';
  local_c0[0x3c] = '\0';
  local_c0[0x3d] = '\0';
  local_c0[0x3e] = '\0';
  local_c0[0x3f] = '\0';
  local_c0[0x30] = '\0';
  local_c0[0x31] = '\0';
  local_c0[0x32] = '\0';
  local_c0[0x33] = '\0';
  local_c0[0x34] = '\0';
  local_c0[0x35] = '\0';
  local_c0[0x36] = '\0';
  local_c0[0x37] = '\0';
  local_c0[0x18] = '\0';
  local_c0[0x19] = '\0';
  local_c0[0x1a] = '\0';
  local_c0[0x1b] = '\0';
  local_c0[0x1c] = '\0';
  local_c0[0x1d] = '\0';
  local_c0[0x1e] = '\0';
  local_c0[0x1f] = '\0';
  local_c0[0x10] = '\0';
  local_c0[0x11] = '\0';
  local_c0[0x12] = '\0';
  local_c0[0x13] = '\0';
  local_c0[0x14] = '\0';
  local_c0[0x15] = '\0';
  local_c0[0x16] = '\0';
  local_c0[0x17] = '\0';
  uStack_c4 = 0;
  uVar4 = uStack_c4;
  uStack_c8 = 0xffffffff;
  uStack_c4 = 0;
  if ((param_2 >> 1 & 1) != 0) {
    sVar6 = strlen(param_1);
    lVar9 = (long)&local_d0 - (sVar6 + 0x18 & 0xfffffffffffffff0);
    snprintf(extraout_d0,lVar9,0xffffffffffffffff,sVar6 + 9,"ro.%s",param_1,in_x5,in_x6,in_x7);
    uVar10 = refresh_cache_property(&local_d0,lVar9);
    local_d0 = 0;
    uStack_c8 = 0xffffffff;
    snprintf(uVar10,lVar9,0xffffffffffffffff,sVar6 + 9,"persist.%s",param_1,in_x5,in_x6,in_x7);
    refresh_cache_property(&local_d0,lVar9);
    uVar4 = uStack_c4;
  }
  uStack_c4 = uVar4;
  uStack_c8 = 0xffffffff;
  local_d0 = 0;
  refresh_cache_property(&local_d0,param_1);
  pcVar7 = check_flag(local_c0,"true");
  if (((ulong)pcVar7 & 1) == 0) {
    pcVar7 = check_flag(local_c0,"false");
    if (((ulong)pcVar7 & 1) == 0) {
      if (local_c0[0] != '\0') {
        param_2 = param_2 & 0xfffffff3;
      }
      pcVar7 = check_flag(local_c0,"eng");
      uVar1 = param_2 | 4;
      if (((ulong)pcVar7 & 1) == 0) {
        uVar1 = param_2;
      }
      pcVar7 = check_flag(local_c0,"svelte");
      uVar2 = uVar1 | 8;
      if (((ulong)pcVar7 & 1) == 0) {
        uVar2 = uVar1;
      }
      if ((uVar2 >> 3 & 1) != 0) {
        uVar8 = __android_logger_property_get_bool("ro.config.low_ram",0);
        bVar5 = false;
        if ((uVar8 & 1) != 0) goto LAB_0011d6b0;
      }
      if ((uVar2 >> 2 & 1) != 0) {
        bVar5 = __android_log_is_debuggable();
        if (!bVar5) goto LAB_0011d6b0;
      }
      bVar5 = (uVar2 & 1) != 0 || (uVar2 & 0xc) != 0;
    }
    else {
      bVar5 = false;
    }
  }
  else {
    bVar5 = true;
  }
LAB_0011d6b0:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar5);
}


// ==== 0011d6e0  refresh_cache_property  size=88

/* refresh_cache_property(cache_property*, char const*) */

void refresh_cache_property(long *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  if (*param_1 == 0) {
    lVar2 = __system_property_find(param_2);
    *param_1 = lVar2;
    if (lVar2 == 0) {
      return;
    }
  }
  uVar1 = __system_property_serial();
  *(undefined4 *)(param_1 + 1) = uVar1;
  __system_property_read(*param_1,0,param_1 + 2);
  return;
}


// ==== 0011d738  check_flag  size=132

/* check_flag(char const*, char const*) */

char * check_flag(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  size_t sVar3;
  long lVar4;
  
  pcVar1 = strcasestr(param_1,param_2);
  pcVar2 = pcVar1;
  if ((pcVar1 != (char *)0x0) &&
     ((pcVar1 == param_1 ||
      (pcVar2 = (char *)__strchr_chk(&DAT_00108da0,pcVar1[-1],9), pcVar2 != (char *)0x0)))) {
    sVar3 = strlen(param_2);
    if (pcVar1[sVar3] == '\0') {
      pcVar2 = (char *)0x1;
    }
    else {
      lVar4 = __strchr_chk(&DAT_00108da0,pcVar1[sVar3],9);
      pcVar2 = (char *)(ulong)(lVar4 != 0);
    }
  }
  return pcVar2;
}


// ==== 0011d7bc  __android_logger_valid_buffer_size  size=200

bool __android_logger_valid_buffer_size(ulong param_1)

{
  bool bVar1;
  long lVar2;
  
  if (param_1 - 0x10000 < 0xfff0001) {
    if (DAT_00125530 == 0) {
      DAT_00125530 = sysconf(0x62);
    }
    if (DAT_00125530 < 1) {
      bVar1 = true;
    }
    else {
      if (DAT_00125538 == 0) {
        lVar2 = sysconf(0x27);
        DAT_00125538 = 0x1000;
        if (1 < lVar2) {
          DAT_00125538 = lVar2;
        }
      }
      lVar2 = DAT_00125530 + 0x3e;
      if (-1 < DAT_00125530 + 0x1f) {
        lVar2 = DAT_00125530 + 0x1f;
      }
      DAT_00125530 = lVar2 >> 5;
      bVar1 = param_1 <= (ulong)(DAT_00125530 * DAT_00125538) ||
              0xfff0000 < DAT_00125530 * DAT_00125538 - 0x10000U;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


// ==== 0011d884  __android_logger_get_buffer_size  size=688

void __android_logger_get_buffer_size(uint param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined1 auStack_1b4 [24];
  undefined1 auStack_19c [28];
  pthread_mutex_t pStack_180;
  int local_158;
  undefined1 *local_150;
  long local_148;
  int local_140;
  undefined1 *local_d8;
  long local_d0;
  int local_c8;
  code *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  memset(&pStack_180,0,0x120);
  local_150 = auStack_19c;
  local_d8 = auStack_1b4;
  local_140 = -1;
  local_c8 = -1;
  local_60 = evaluate_property_get_size;
  iVar3 = pthread_mutex_trylock((pthread_mutex_t *)&DAT_00125148);
  if (iVar3 == 0) {
    if ((DAT_00125180 == 0) || (iVar3 = __system_property_serial(), iVar3 == DAT_00125188)) {
      if (DAT_001251f8 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar2 = iVar3 == DAT_00125200;
      }
    }
    else {
      bVar2 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar2) || (iVar3 != DAT_00125170)) {
      refresh_cache_property(&DAT_00125180,PTR_s_persist_logd_size_00125178);
      refresh_cache_property(&DAT_001251f8,PTR_s_ro_logd_size_001251f0);
      DAT_00125170 = iVar3;
    }
    lVar4 = (*(code *)PTR_evaluate_property_get_size_00125268)(&DAT_00125148);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00125148);
  }
  else {
    lVar4 = (*(code *)PTR_evaluate_property_get_size_00125268)(&DAT_00125148);
  }
  if (lVar4 == 0) {
    uVar5 = __android_logger_property_get_bool("ro.config.low_ram",0);
    lVar4 = 0x10000;
    if ((uVar5 & 1) == 0) {
      lVar4 = 0x40000;
    }
  }
  puVar6 = android_log_id_to_name(param_1);
  snprintf(extraout_d0,auStack_19c,0x1b,0x1b,"%s.%s","persist.logd.size",puVar6,in_x6,in_x7);
  puVar6 = android_log_id_to_name(param_1);
  snprintf(extraout_d0_00,auStack_1b4,0x16,0x16,"%s.%s","ro.logd.size",puVar6,in_x6,in_x7);
  iVar3 = pthread_mutex_trylock(&pStack_180);
  if (iVar3 == 0) {
    if ((local_148 == 0) || (iVar3 = __system_property_serial(), iVar3 == local_140)) {
      if (local_d0 == 0) {
        bVar2 = true;
      }
      else {
        iVar3 = __system_property_serial();
        bVar2 = iVar3 == local_c8;
      }
    }
    else {
      bVar2 = false;
    }
    iVar3 = __system_property_area_serial();
    if ((!bVar2) || (iVar3 != local_158)) {
      refresh_cache_property(&local_148,local_150);
      refresh_cache_property(&local_d0,local_d8);
      local_158 = iVar3;
    }
    lVar7 = (*local_60)(&pStack_180);
    pthread_mutex_unlock(&pStack_180);
  }
  else {
    lVar7 = (*local_60)(&pStack_180);
  }
  if (lVar7 != 0) {
    lVar4 = lVar7;
  }
  lVar7 = 0x40000;
  if (lVar4 != 0) {
    lVar7 = lVar4;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar7);
}


// ==== 0011db34  evaluate_property_get_size  size=56

/* evaluate_property_get_size(cache2_property_size const*) */

void evaluate_property_get_size(long param_1)

{
  ulong uVar1;
  
  uVar1 = property_get_size_from_cache(param_1 + 0x38);
  if (uVar1 != 0) {
    return;
  }
  property_get_size_from_cache(param_1 + 0xb0);
  return;
}


// ==== 0011db6c  property_get_size_from_cache  size=132

/* property_get_size_from_cache(cache_property const*) */

ulong property_get_size_from_cache(long param_1)

{
  byte bVar1;
  bool bVar2;
  ulong uVar3;
  byte *local_8;
  
  uVar3 = strtoul((char *)(param_1 + 0x10),(char **)&local_8,10);
  bVar1 = *local_8;
  if (bVar1 < 0x4d) {
    if (bVar1 == 0) goto LAB_0011dbd4;
    if (bVar1 != 0x4b) {
LAB_0011dbd0:
      uVar3 = 0;
      goto LAB_0011dbd4;
    }
  }
  else {
    if (bVar1 != 0x6d) {
      if (bVar1 == 0x6b) goto LAB_0011dbc8;
      if (bVar1 != 0x4d) goto LAB_0011dbd0;
    }
    uVar3 = uVar3 << 10;
  }
LAB_0011dbc8:
  uVar3 = uVar3 << 10;
LAB_0011dbd4:
  bVar2 = __android_logger_valid_buffer_size(uVar3);
  if (!bVar2) {
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 0011dbf0  android_log_id_to_name  size=36

undefined * android_log_id_to_name(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1;
  if ((7 < param_1) && (uVar1 = 0, param_1 - 0x10 < 0xe)) {
    uVar1 = param_1;
  }
  return (&PTR_DAT_001233c0)[uVar1];
}


// ==== 0011dc14  android_name_to_log_id  size=160

ulong android_name_to_log_id(char *param_1)

{
  int iVar1;
  char *pcVar2;
  ulong uVar3;
  
  if (param_1 != (char *)0x0) {
    pcVar2 = strrchr(param_1,0x2f);
    uVar3 = 0;
    if (pcVar2 != (char *)0x0) {
      param_1 = pcVar2 + 1;
    }
    do {
      if (((uVar3 & 0x7ffffff8) != 8) &&
         (iVar1 = strcmp(param_1,(&PTR_DAT_001233c0)[uVar3]), iVar1 == 0)) goto LAB_0011dca0;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 8);
    uVar3 = 0x10;
    do {
      if (((uVar3 & 0x7ffffff8) != 8) &&
         (iVar1 = strcmp(param_1,(&PTR_DAT_001233c0)[uVar3]), iVar1 == 0)) goto LAB_0011dca0;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x1e);
  }
  uVar3 = 8;
LAB_0011dca0:
  return uVar3 & 0xffffffff;
}


// ==== 0011dcb4  pmsgRead  size=1056

/* pmsgRead(android_log_logger_list*, android_log_transport_context*, log_msg*) */

void pmsgRead(long param_1,long param_2,short *param_3)

{
  uint *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  __uid_t _Var6;
  void *pvVar7;
  ulong uVar8;
  int *piVar9;
  void *pvVar10;
  int iVar11;
  byte *pbVar12;
  ulong uVar13;
  undefined8 uVar14;
  char local_80;
  ushort local_7f;
  ushort local_7d;
  ushort local_7b;
  byte local_79;
  ushort local_78;
  undefined8 local_76;
  byte local_6e;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_76 = 0;
  pvVar7 = memset(param_3,0,0x1404);
  puVar1 = (uint *)(param_2 + 0x10);
  if ((int)*(undefined8 *)puVar1 < 1) {
    pvVar7 = (void *)__open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
    if ((int)pvVar7 < 0) {
LAB_0011e094:
      piVar9 = (int *)__errno(pvVar7);
      goto LAB_0011e098;
    }
    uVar13 = (ulong)pvVar7 & 0xffffffff;
    if ((int)pvVar7 == 0) {
      uVar8 = __open_2("/sys/fs/pstore/pmsg-ramoops-0",0x80000);
      uVar13 = uVar8 & 0xffffffff;
      uVar5 = close(0);
      pvVar7 = (void *)(ulong)uVar5;
      if ((int)uVar8 < 0) goto LAB_0011e094;
    }
    do {
      uVar5 = *puVar1;
      pvVar7 = (void *)(ulong)uVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = (uint)uVar13;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if ((0 < (int)uVar5) && (uVar5 != (uint)uVar13)) {
      uVar5 = close(uVar5);
      pvVar7 = (void *)(ulong)uVar5;
    }
    DAT_001255e0 = 0;
  }
LAB_0011dd80:
  do {
    uVar5 = (uint)DAT_001255e0;
    if (DAT_001255e0 < 0x13) {
      uVar14 = *(undefined8 *)puVar1;
      if (0 < (int)uVar14) {
        while (pvVar7 = (void *)read((int)uVar14,&local_80 + DAT_001255e0,0x13 - (ulong)DAT_001255e0
                                    ), pvVar7 == (void *)0xffffffffffffffff) {
          piVar9 = (int *)__errno();
          if (*piVar9 != 4) goto LAB_0011e098;
        }
        if (-1 < (long)pvVar7) {
          uVar5 = (uint)DAT_001255e0 + (int)pvVar7;
          DAT_001255e0 = (byte)uVar5;
          goto LAB_0011ddd8;
        }
        goto LAB_0011e094;
      }
LAB_0011e024:
      iVar11 = -9;
      goto LAB_0011e0a0;
    }
LAB_0011ddd8:
    if ((uVar5 & 0xff) != 0x13) {
      iVar11 = -0xb;
      if ((uVar5 & 0xff) != 0) {
        iVar11 = -5;
      }
      goto LAB_0011e0a0;
    }
    if (((((local_80 != 'l') || (0xfe3 < local_7f - 0x14)) ||
         ((7 < local_79 && (0xd < local_79 - 0x10)))) || (999999999 < local_76._4_4_)) ||
       (((local_79 | 4) != 6 && (5 < local_6e - 2)))) {
      DAT_001255e0 = 0x13;
      do {
        DAT_001255e0 = DAT_001255e0 - 1;
        pvVar7 = (void *)__memmove_chk(&local_80,(ulong)&local_80 | 1,DAT_001255e0,0x13);
        if (DAT_001255e0 == 0) break;
      } while (local_80 != 'l');
      goto LAB_0011dd80;
    }
    DAT_001255e0 = 0;
    if ((*(uint *)(param_2 + 0x28) >> (ulong)(local_79 & 0x1f) & 1) != 0) {
      uVar5 = *(uint *)(param_1 + 0x28);
      if ((uVar5 != 0) || (*(int *)(param_1 + 0x2c) != 0)) {
        if (((uint)local_76 < uVar5) ||
           ((uVar5 == (uint)local_76 && (local_76._4_4_ < *(uint *)(param_1 + 0x2c)))))
        goto LAB_0011df08;
      }
      if ((*(uint *)(param_1 + 0x30) == 0) || (*(uint *)(param_1 + 0x30) == (uint)local_7b)) {
        _Var6 = get_best_effective_uid((ulong)pvVar7);
        if (((_Var6 - 1000 < 0x25) && ((1L << ((ulong)(_Var6 - 1000) & 0x3f) & 0x1000000081U) != 0))
           || (_Var6 == 0)) {
          pbVar12 = (byte *)(param_3 + 0xe);
          bVar3 = true;
        }
        else {
          if (_Var6 != local_7d) goto LAB_0011df08;
          pbVar12 = (byte *)(param_3 + 0xc);
          bVar3 = false;
        }
        *pbVar12 = local_6e;
        uVar14 = *(undefined8 *)puVar1;
        if ((int)uVar14 < 1) goto LAB_0011e024;
        goto LAB_0011dff4;
      }
    }
LAB_0011df08:
    uVar14 = *(undefined8 *)puVar1;
    if ((int)uVar14 < 1) goto LAB_0011e024;
    while (pvVar10 = (void *)lseek((int)uVar14,0,1), pvVar10 == (void *)0xffffffffffffffff) {
      piVar9 = (int *)__errno();
      if (*piVar9 != 4) goto LAB_0011e098;
    }
    pvVar7 = pvVar10;
    if ((long)pvVar10 < 0) goto LAB_0011e094;
    uVar14 = *(undefined8 *)puVar1;
    if ((int)uVar14 < 1) goto LAB_0011e024;
    while (pvVar7 = (void *)lseek((int)uVar14,(ulong)local_7f - 0x13,1),
          pvVar7 == (void *)0xffffffffffffffff) {
      piVar9 = (int *)__errno();
      if (*piVar9 != 4) goto LAB_0011e098;
    }
    if ((long)pvVar7 < 0) goto LAB_0011e094;
  } while ((long)pvVar7 - (long)pvVar10 == (ulong)local_7f - 0x13);
LAB_0011dfa4:
  iVar11 = -5;
  goto LAB_0011e0a0;
  while (piVar9 = (int *)__errno(), *piVar9 == 4) {
LAB_0011dff4:
    pvVar7 = (void *)read((int)uVar14,pbVar12 + 1,(ulong)local_7f - 0x13);
    if (pvVar7 != (void *)0xffffffffffffffff) {
      if ((long)pvVar7 < 0) goto LAB_0011e094;
      if (pvVar7 != (void *)((ulong)local_7f - 0x13)) goto LAB_0011dfa4;
      *param_3 = local_7f - 0x12;
      uVar5 = 0x1c;
      if (!bVar3) {
        uVar5 = 0x18;
      }
      param_3[1] = (short)uVar5;
      *(uint *)(param_3 + 2) = (uint)local_7b;
      *(uint *)(param_3 + 4) = (uint)local_78;
      *(undefined8 *)(param_3 + 6) = local_76;
      *(uint *)(param_3 + 10) = (uint)local_79;
      if (bVar3) {
        *(uint *)(param_3 + 0xc) = (uint)local_7d;
      }
      iVar11 = (int)pvVar7 + (uVar5 | 1);
      goto LAB_0011e0a0;
    }
  }
LAB_0011e098:
  iVar11 = -*piVar9;
LAB_0011e0a0:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar11);
  }
  return;
}


// ==== 0011e0d4  __android_log_pmsg_file_read  size=1968

void __android_log_pmsg_file_read
               (uint param_1,byte param_2,char *param_3,undefined *param_4,undefined8 param_5)

{
  byte *pbVar1;
  size_t __n;
  byte bVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  long ****pppplVar11;
  size_t sVar12;
  undefined1 *__ptr;
  char *pcVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  char *pcVar17;
  long ****pppplVar18;
  char *pcVar19;
  ulong uVar20;
  long *****ppppplVar21;
  long lVar22;
  byte *pbVar23;
  long *****ppppplVar24;
  long *****ppppplVar25;
  long *****ppppplVar26;
  char *pcVar27;
  undefined1 *__ptr_00;
  long *****ppppplVar28;
  byte *__s1;
  byte *pbVar29;
  long local_1508;
  char *local_1500;
  ulong local_14f8;
  long ****local_14f0;
  long ****local_14e8;
  undefined8 local_14e0;
  undefined8 uStack_14d8;
  undefined8 local_14d0;
  undefined8 uStack_14c8;
  undefined8 local_14c0;
  undefined8 local_14b8;
  undefined8 local_14b0;
  undefined1 auStack_14a8 [16];
  int local_1498 [6];
  uint local_1480;
  undefined2 local_1478;
  ushort local_1476 [7];
  uint local_1468;
  int local_1464;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  local_14b8 = 0;
  if (param_4 == (undefined *)0x0) {
    lVar22 = -0x16;
  }
  else {
    local_14b0 = 0;
    uStack_14c8 = 0;
    local_14d0 = 0;
    local_14b8 = 0;
    local_14c0 = 0;
    uStack_14d8 = 0;
    local_14e0 = 0;
    memset(auStack_14a8,0,0x1438);
    local_14c0 = CONCAT44(local_14c0._4_4_,0x80000800);
    local_1480 = 0xffffff3b;
    if (param_1 != 0xffffffff) {
      local_1480 = 1 << (ulong)(param_1 & 0x1f) & 0xffffff3b;
    }
    if (local_1480 == 0) {
      lVar22 = -0x16;
    }
    else {
      local_14f0 = (long ****)&local_14f0;
      local_14e8 = local_14f0;
      if (param_3 == (char *)0x0) {
        local_1500 = (char *)0x0;
        local_14f8 = 0;
      }
      else {
        pcVar27 = param_3;
        pcVar13 = (char *)0x0;
        pcVar19 = (char *)0x0;
        do {
          pcVar17 = pcVar13;
          pcVar8 = strpbrk(pcVar27,"/:");
          pcVar27 = pcVar8 + 1;
          pcVar13 = pcVar19;
          pcVar19 = pcVar8;
        } while (pcVar8 != (char *)0x0);
        if (pcVar17 != (char *)0x0) {
          param_3 = pcVar17 + 1;
        }
        local_14f8 = strlen(param_3);
        local_1500 = param_3;
      }
      iVar6 = pmsgRead((long)&local_14e0,(long)auStack_14a8,&local_1478);
      if (iVar6 < 1) {
        local_1508 = 0x7fffffffffffffff;
      }
      else {
        do {
          uVar15 = 0x14;
          if (local_1476[0] != 0) {
            uVar15 = (uint)local_1476[0];
          }
          uVar20 = (ulong)uVar15;
          if ((((uVar15 - 0x14 & 0xffff) < 9) && (local_1468 >> 0xb < 0x7d)) &&
             (local_1468 % 1000 == 0)) {
            pbVar1 = (byte *)((long)&local_1478 + uVar20);
            __s1 = (byte *)((long)local_1476 + (uVar20 - 1));
            uVar15 = (uint)*__s1;
            if (*__s1 != 0) {
              pbVar23 = (byte *)0x0;
              lVar22 = (ulong)local_1478 - 2;
              pbVar29 = __s1;
              do {
                iVar6 = isprint(uVar15);
                if (((iVar6 == 0) || (iVar6 = isspace(uVar15), iVar6 != 0)) ||
                   ((lVar22 == 0 ||
                    ((uVar15 == 0x3a && (bVar4 = pbVar23 != (byte *)0x0, pbVar23 = pbVar29, bVar4)))
                    ))) goto LAB_0011e224;
                pbVar29 = pbVar29 + 1;
                uVar15 = (uint)*pbVar29;
                lVar22 = lVar22 + -1;
              } while (uVar15 != 0);
              if (pbVar23 != (byte *)0x0) {
                if ((local_14f8 == 0) ||
                   (iVar6 = strncmp((char *)__s1,local_1500,local_14f8), iVar6 == 0)) {
LAB_0011e35c:
                  iVar6 = local_1464;
                  if ((param_2 == 0) || (param_2 <= *pbVar1)) {
                    for (ppppplVar28 = (long *****)local_14f0; ppppplVar28 != &local_14f0;
                        ppppplVar28 = (long *****)*ppppplVar28) {
                      iVar7 = strcmp((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      if (((iVar7 == 0) && (*(int *)(ppppplVar28 + 4) == iVar6)) &&
                         (*(byte *)((long)ppppplVar28 + 0x24) == *pbVar1)) goto LAB_0011e4c4;
                    }
                    sVar12 = strlen((char *)__s1);
                    ppppplVar28 = (long *****)calloc(1,sVar12 + 0x29);
                    if (ppppplVar28 != (long *****)0x0) {
                      pcVar27 = strcpy((char *)((long)ppppplVar28 + 0x25),(char *)__s1);
                      bVar2 = *pbVar1;
                      *(int *)(ppppplVar28 + 4) = local_1464;
                      *(byte *)((long)ppppplVar28 + 0x24) = bVar2;
                      ppppplVar28[2] = (long ****)(ppppplVar28 + 2);
                      ppppplVar28[3] = (long ****)(ppppplVar28 + 2);
                      pcVar27 = strpbrk(pcVar27,"0123456789");
                      if (pcVar27 == (char *)0x0) {
                        uVar9 = 0;
                      }
                      else {
                        uVar9 = strtoull(pcVar27,(char **)0x0,10);
                      }
                      ppppplVar24 = &local_14f0;
                      ppppplVar21 = (long *****)local_14e8;
                      if ((long *****)local_14e8 != ppppplVar24) {
                        do {
                          ppppplVar24 = ppppplVar21;
                          pcVar27 = strpbrk((char *)((long)ppppplVar24 + 0x25),"0123456789");
                          if (pcVar27 == (char *)0x0) {
                            uVar10 = 0;
                          }
                          else {
                            uVar10 = strtoull(pcVar27,(char **)0x0,10);
                          }
                          iVar6 = -1;
                          if (uVar10 < uVar9) {
                            iVar6 = 1;
                          }
                          if (uVar10 == uVar9) {
                            iVar6 = strcmp((char *)((long)ppppplVar28 + 0x25),
                                           (char *)((long)ppppplVar24 + 0x25));
                          }
                          if (iVar6 < 1) goto LAB_0011e4b0;
                          ppppplVar21 = (long *****)ppppplVar24[1];
                        } while ((long *****)ppppplVar24[1] != &local_14f0);
                        ppppplVar24 = &local_14f0;
                      }
LAB_0011e4b0:
                      *ppppplVar28 = *ppppplVar24;
                      ppppplVar28[1] = (long ****)ppppplVar24;
                      (*ppppplVar24)[1] = (long ***)ppppplVar28;
                      *ppppplVar24 = (long ****)ppppplVar28;
LAB_0011e4c4:
                      ppppplVar21 = ppppplVar28 + 2;
                      ppppplVar24 = (long *****)*ppppplVar21;
                      while (ppppplVar25 = ppppplVar24, ppppplVar25 != ppppplVar21) {
                        ppppplVar24 = (long *****)*ppppplVar25;
                        if (local_1468 == *(uint *)(ppppplVar25 + 4)) {
                          ppppplVar24[1] = ppppplVar25[1];
                          *ppppplVar25[1] = (long ***)*ppppplVar25;
                          free(ppppplVar25);
                        }
                      }
                      uVar16 = (ulong)local_1478;
                      pppplVar11 = (long ****)calloc(1,uVar16 + uVar20 + 0x10);
                      if (pppplVar11 != (long ****)0x0) {
                        memcpy(pppplVar11 + 2,&local_1478,uVar16 + uVar20);
                        for (ppppplVar28 = (long *****)ppppplVar28[3];
                            (ppppplVar24 = ppppplVar21, ppppplVar28 != ppppplVar21 &&
                            (ppppplVar24 = ppppplVar28, local_1468 <= *(uint *)(ppppplVar28 + 4)));
                            ppppplVar28 = (long *****)ppppplVar28[1]) {
                        }
                        *pppplVar11 = (long ***)*ppppplVar24;
                        pppplVar11[1] = (long ***)ppppplVar24;
                        (*ppppplVar24)[1] = (long ***)pppplVar11;
                        *ppppplVar24 = pppplVar11;
                        goto LAB_0011e224;
                      }
                    }
                    local_1508 = -0xc;
                    goto LAB_0011e58c;
                  }
                }
                else {
                  pcVar27 = strchr(local_1500,0x3a);
                  if ((pcVar27 == (char *)0x0) &&
                     (pcVar27 = strchr(local_1500,0x2f), pcVar27 != (char *)0x0)) {
                    sVar12 = (long)pcVar27 - (long)local_1500;
                    uVar16 = sVar12 + 1;
                    if (((pbVar1[uVar16] == 0x3a) &&
                        (iVar6 = strncmp((char *)__s1,local_1500,sVar12), iVar6 == 0)) &&
                       ((local_14f8 < uVar16 || local_14f8 - uVar16 == 0 ||
                        (iVar6 = strncmp((char *)(pbVar1 + sVar12 + 2),pcVar27 + 1,
                                         local_14f8 - uVar16), iVar6 == 0)))) goto LAB_0011e35c;
                  }
                }
              }
            }
          }
LAB_0011e224:
          iVar6 = pmsgRead((long)&local_14e0,(long)auStack_14a8,&local_1478);
        } while (0 < iVar6);
        local_1508 = 0x7fffffffffffffff;
      }
LAB_0011e58c:
      do {
        iVar6 = local_1498[0];
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(local_1498,0x10);
        if (bVar4) {
          local_1498[0] = 0;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      if (0 < iVar6) {
        close(iVar6);
      }
      ppppplVar28 = (long *****)local_14f0;
      if ((long *****)local_14f0 != &local_14f0) {
        do {
          pcVar27 = (char *)((long)ppppplVar28 + 0x25);
          ppppplVar21 = (long *****)*ppppplVar28;
          sVar12 = strlen(pcVar27);
          ppppplVar24 = ppppplVar28 + 2;
          if ((long *****)*ppppplVar24 != ppppplVar24) {
            uVar20 = 0;
            __ptr_00 = (undefined1 *)0x0;
            lVar22 = 0;
            ppppplVar25 = (long *****)*ppppplVar24;
            do {
              ppppplVar26 = (long *****)*ppppplVar25;
              __n = (-2 - sVar12) + (ulong)*(ushort *)(ppppplVar25 + 2);
              if ((long)__n < 1) {
                ppppplVar26[1] = ppppplVar25[1];
                pppplVar11 = *ppppplVar25;
                pppplVar18 = ppppplVar25[1];
LAB_0011e6ec:
                *pppplVar18 = (long ***)pppplVar11;
                free(ppppplVar25);
              }
              else if (__ptr_00 == (undefined1 *)0x0) {
                __ptr_00 = (undefined1 *)malloc(1);
                if (__ptr_00 != (undefined1 *)0x0) {
                  *__ptr_00 = 0;
                  goto LAB_0011e640;
                }
                ppppplVar26[1] = ppppplVar25[1];
                *ppppplVar25[1] = (long ***)*ppppplVar25;
                free(ppppplVar25);
LAB_0011e76c:
                local_1508 = -0xc;
              }
              else {
LAB_0011e640:
                __ptr = __ptr_00;
                if (uVar20 < *(uint *)(ppppplVar25 + 4)) {
                  do {
                    __ptr = (undefined1 *)realloc(__ptr_00,lVar22 + 2);
                    if (__ptr == (undefined1 *)0x0) {
                      free(__ptr_00);
                      (*ppppplVar25)[1] = (long ***)ppppplVar25[1];
                      *ppppplVar25[1] = (long ***)*ppppplVar25;
                      free(ppppplVar25);
                      __ptr_00 = (undefined1 *)0x0;
                      goto LAB_0011e76c;
                    }
                    *(undefined2 *)(__ptr + lVar22) = 0xc;
                    lVar22 = lVar22 + 1;
                    uVar20 = uVar20 + 1000;
                    __ptr_00 = __ptr;
                  } while (uVar20 < *(uint *)(ppppplVar25 + 4));
                }
                lVar14 = lVar22 + __n;
                __ptr_00 = (undefined1 *)realloc(__ptr,lVar14 + 1);
                if (__ptr_00 != (undefined1 *)0x0) {
                  memcpy(__ptr_00 + lVar22,
                         (void *)((long)(ppppplVar25 + 2) +
                                 *(ushort *)((long)ppppplVar25 + 0x12) + sVar12 + 2),__n);
                  __ptr_00[lVar14] = 0;
                  iVar6 = *(int *)(ppppplVar25 + 4);
                  (*ppppplVar25)[1] = (long ***)ppppplVar25[1];
                  pppplVar11 = *ppppplVar25;
                  pppplVar18 = ppppplVar25[1];
                  uVar20 = (ulong)(iVar6 + 1000);
                  lVar22 = lVar14;
                  goto LAB_0011e6ec;
                }
                free(__ptr);
                (*ppppplVar25)[1] = (long ***)ppppplVar25[1];
                *ppppplVar25[1] = (long ***)*ppppplVar25;
                free(ppppplVar25);
                local_1508 = -0xc;
              }
              ppppplVar25 = ppppplVar26;
            } while (ppppplVar26 != ppppplVar24);
            if (__ptr_00 != (undefined1 *)0x0) {
              lVar14 = local_1508;
              if (lVar22 != 0) {
                pcVar13 = strchr(pcVar27,0x3a);
                *pcVar13 = '/';
                lVar14 = (*(code *)param_4)(*(undefined4 *)(ppppplVar28 + 4),
                                            *(undefined1 *)((long)ppppplVar28 + 0x24),pcVar27,
                                            __ptr_00,lVar22,param_5);
                if ((local_1508 < 0) || (lVar14 < 1)) {
                  if (local_1508 <= lVar14) {
                    lVar14 = local_1508;
                  }
                }
                else {
                  lVar22 = 0;
                  if (local_1508 != 0x7fffffffffffffff) {
                    lVar22 = local_1508;
                  }
                  lVar14 = lVar14 + lVar22;
                }
              }
              local_1508 = lVar14;
              free(__ptr_00);
            }
          }
          (*ppppplVar28)[1] = (long ***)ppppplVar28[1];
          *ppppplVar28[1] = (long ***)*ppppplVar28;
          free(ppppplVar28);
          ppppplVar28 = ppppplVar21;
        } while (ppppplVar21 != &local_14f0);
      }
      lVar22 = -2;
      if (local_1508 != 0x7fffffffffffffff) {
        lVar22 = local_1508;
      }
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar22);
  }
  return;
}


// ==== 0011e884  get_best_effective_uid  size=444

/* get_best_effective_uid() */

__uid_t get_best_effective_uid(ulong param_1)

{
  __uid_t _Var1;
  long lVar2;
  long lVar3;
  __uid_t _Var4;
  __uid_t _Var5;
  __gid_t _Var6;
  uint uVar7;
  long lVar8;
  __uid_t _Stack_54;
  __gid_t a_Stack_50 [2];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  _Var1 = DAT_00125270;
  if (DAT_00125270 == 0xffffffff) {
    _Var4 = getuid();
    param_1 = (ulong)_Var4;
    _Var1 = _Var4;
    if (((0x24 < _Var4 - 1000) || ((1L << ((ulong)(_Var4 - 1000) & 0x3f) & 0x1000000081U) == 0)) &&
       (_Var4 != 0)) {
      _Var5 = geteuid();
      param_1 = (ulong)_Var5;
      if (((0x24 < _Var5 - 1000) || ((1L << ((ulong)(_Var5 - 1000) & 0x3f) & 0x1000000081U) == 0))
         && (_Var5 != 0)) {
        _Var6 = getgid();
        param_1 = (ulong)_Var6;
        if (((0x24 < _Var6 - 1000) || ((1L << ((ulong)(_Var6 - 1000) & 0x3f) & 0x1000000081U) == 0))
           && (_Var6 != 0)) {
          _Var6 = getegid();
          param_1 = (ulong)_Var6;
          if (((0x24 < _Var6 - 1000) ||
              ((1L << ((ulong)(_Var6 - 1000) & 0x3f) & 0x1000000081U) == 0)) && (_Var6 != 0)) {
            uVar7 = getgroups(0,(__gid_t *)0x0);
            param_1 = (ulong)uVar7;
            if (0 < (int)uVar7) {
              lVar8 = (long)(int)uVar7;
              lVar3 = -(lVar8 * 4 + 0xfU & 0xfffffffffffffff0);
              uVar7 = getgroups(uVar7,(__gid_t *)((long)a_Stack_50 + lVar3));
              param_1 = (ulong)uVar7;
              while (_Var1 = _Var4, 0 < lVar8) {
                _Var1 = *(__uid_t *)((long)&_Stack_54 + lVar8 * 4 + lVar3);
                if (((_Var1 - 1000 < 0x25) &&
                    ((1L << ((ulong)(_Var1 - 1000) & 0x3f) & 0x1000000081U) != 0)) ||
                   (lVar8 = lVar8 + -1, _Var1 == 0)) break;
              }
            }
            goto LAB_0011e8ec;
          }
        }
      }
      _Var1 = (__uid_t)param_1;
    }
  }
LAB_0011e8ec:
  DAT_00125270 = _Var1;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return DAT_00125270;
}


// ==== 0011ea40  pmsgAvailable  size=108

/* pmsgAvailable(log_id) */

undefined4 pmsgAvailable(uint param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((int)param_1 < 7) && (((param_1 | 4) == 6 || (bVar1 = __android_log_is_debuggable(), bVar1)))
     ) {
    if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_00123808 + 0x20) < 0) {
      iVar2 = access("/dev/pmsg0",2);
      uVar3 = 0;
      if (iVar2 != 0) {
        uVar3 = 0xfffffff7;
      }
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 0011eaac  pmsgOpen  size=140

/* pmsgOpen() */

int pmsgOpen(void)

{
  int __fd;
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  
  puVar3 = PTR_pmsgLoggerWrite_00123808;
  iVar4 = (int)*(undefined8 *)(PTR_pmsgLoggerWrite_00123808 + 0x20);
  if (iVar4 < 0) {
    do {
      iVar4 = __open_2("/dev/pmsg0",0x80001);
      if (iVar4 != -1) break;
      piVar5 = (int *)__errno();
    } while (*piVar5 == 4);
    piVar5 = (int *)(puVar3 + 0x20);
    do {
      __fd = *piVar5;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar2) {
        *piVar5 = iVar4;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    if ((-1 < __fd) && (__fd != iVar4)) {
      close(__fd);
    }
  }
  return iVar4;
}


// ==== 0011eb38  pmsgClose  size=40

/* pmsgClose() */

int pmsgClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_pmsgLoggerWrite_00123808 + 0x20);
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (-1 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 0011eb60  pmsgWrite  size=520

/* pmsgWrite(log_id, timespec*, iovec*, unsigned long) */

void pmsgWrite(int param_1,undefined8 *param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  bool bVar4;
  __uid_t _Var5;
  __pid_t _Var6;
  int *piVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 local_80 [11];
  undefined1 local_75 [13];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar14 = param_4 + 2;
  lVar2 = uVar14 * -0x10;
  local_75._0_8_ = 0;
  if ((param_1 == 2) && (bVar4 = __android_log_is_debuggable(), !bVar4)) {
    if ((ulong)param_3[1] < 4) {
      iVar9 = -0x16;
      goto LAB_0011ed14;
    }
    if (*(int *)*param_3 != 0x534e4554) {
      iVar9 = -1;
      goto LAB_0011ed14;
    }
  }
  puVar3 = PTR_pmsgLoggerWrite_00123808;
  if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_00123808 + 0x20) < 0) {
    iVar9 = -9;
  }
  else {
    local_80[0] = 0x6c;
    local_80._1_2_ = 0x12;
    _Var5 = getuid();
    local_80._3_2_ = (undefined2)_Var5;
    _Var6 = getpid();
    local_80._5_2_ = (undefined2)_Var6;
    local_80[8] = (undefined1)param_1;
    local_80._9_2_ = gettid();
    uVar16 = param_2[1];
    uVar15 = *param_2;
    ((iovec *)(local_80 + lVar2))->iov_base = local_80;
    *(undefined8 *)(local_75 + lVar2 + -3) = 7;
    *(undefined1 **)(local_75 + lVar2 + 5) = local_80 + 8;
    (&local_68)[uVar14 * -2] = 0xb;
    if (uVar14 < 3) {
      uVar14 = 2;
      local_80._1_2_ = 0x12;
    }
    else {
      lVar8 = 0;
      uVar10 = 0;
      plVar11 = (long *)(&stack0xffffffffffffffa8 + lVar2);
      plVar12 = param_3 + 1;
      do {
        plVar11[-1] = plVar12[-1];
        lVar13 = *plVar12;
        uVar10 = lVar13 + uVar10;
        *plVar11 = lVar13;
        if (0xfe4 < uVar10) {
          lVar13 = (lVar13 - uVar10) + 0xfe4;
          *plVar11 = lVar13;
          uVar14 = ((ulong)(lVar13 != 0) - lVar8) + 2;
          local_80._1_2_ = 0xff6;
          goto LAB_0011ecb8;
        }
        lVar8 = lVar8 + -1;
        plVar11 = plVar11 + 2;
        plVar12 = plVar12 + 2;
      } while (-lVar8 != param_4);
      local_80._1_2_ = (short)uVar10 + 0x12;
    }
LAB_0011ecb8:
    local_75._0_8_ = CONCAT44((int)uVar16,(int)uVar15);
    do {
      lVar8 = writev((int)*(undefined8 *)(puVar3 + 0x20),(iovec *)(local_80 + lVar2),(int)uVar14);
      if (lVar8 != -1) {
        if (-1 < lVar8) goto LAB_0011ed08;
        piVar7 = (int *)__errno();
        break;
      }
      piVar7 = (int *)__errno();
    } while (*piVar7 == 4);
    iVar9 = -0x6b;
    if (*piVar7 != 0) {
      iVar9 = -*piVar7;
    }
    lVar8 = (long)iVar9;
LAB_0011ed08:
    iVar9 = (int)lVar8 + -4;
    if (lVar8 < 0x13) {
      iVar9 = (int)lVar8;
    }
  }
LAB_0011ed14:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}


// ==== 0011ed68  __android_log_pmsg_file_write  size=704

ulong __android_log_pmsg_file_write
                (uint param_1,undefined1 param_2,char *param_3,char *param_4,ulong param_5)

{
  undefined8 *puVar1;
  int *piVar2;
  int __fd;
  char cVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  char *__s;
  char *pcVar7;
  size_t sVar8;
  char *pcVar9;
  ulong uVar10;
  ulong uVar11;
  timespec tStack_b0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined8 uStack_90;
  char *local_88;
  long lStack_80;
  char *local_78;
  ulong uStack_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_9c[0] = param_2;
  if ((param_1 < 0x20) && ((7 < param_1 || ((1 << (ulong)(param_1 & 0x1f) & 0xc4U) == 0)))) {
    bVar5 = android_log_clockid();
    clock_gettime((uint)bVar5,&tStack_b0);
    __s = strdup(param_3);
    if (__s == (char *)0x0) {
      param_5 = 0xfffffffffffffff4;
    }
    else {
      pcVar7 = strrchr(__s,0x2f);
      pcVar9 = __s;
      if (pcVar7 != (char *)0x0) {
        *pcVar7 = ':';
        pcVar7 = strrchr(__s,0x2f);
        if (pcVar7 != (char *)0x0) {
          pcVar9 = pcVar7 + 1;
        }
      }
      sVar8 = strlen(pcVar9);
      lStack_80 = sVar8 + 1;
      local_98 = local_9c;
      uStack_90 = 1;
      tStack_b0.tv_nsec = 0;
      local_88 = pcVar9;
      if (param_5 != 0) {
        bVar5 = false;
        puVar1 = (undefined8 *)(PTR_pmsgLoggerWrite_00123808 + 0x20);
        uVar10 = param_5;
        do {
          if (0x3e7ff < tStack_b0.tv_nsec) {
            param_5 = param_5 - uVar10;
            break;
          }
          uVar11 = uVar10;
          if (0xfe2 - sVar8 < uVar10) {
            pcVar9 = param_4 + (0xfe0 - sVar8);
            do {
              pcVar7 = param_4 + (0xfe1 - sVar8);
              if (pcVar9 <= param_4) break;
              cVar3 = *pcVar9;
              pcVar7 = pcVar9;
              pcVar9 = pcVar9 + -1;
            } while (cVar3 != '\n');
            uVar11 = (long)pcVar7 - (long)param_4;
            if ((uVar11 < uVar10) && (*pcVar7 == '\n')) {
              uVar11 = uVar11 + 1;
            }
          }
          local_78 = param_4;
          uStack_70 = uVar11;
          if ((int)*puVar1 < 0) {
            if (!bVar5) {
              __android_log_lock();
            }
            if ((int)*(undefined8 *)(PTR_pmsgLoggerWrite_00123808 + 0x20) < 0) {
              iVar6 = pmsgOpen();
              if (iVar6 < 0) {
                __android_log_unlock();
                free(__s);
                param_5 = 0xfffffffffffffff7;
                goto LAB_0011edd0;
              }
              bVar5 = true;
            }
            else {
              __android_log_unlock();
              bVar5 = false;
            }
          }
          iVar6 = pmsgWrite(param_1,&tStack_b0.tv_sec,&local_98,3);
          if (iVar6 < 1) {
            if (bVar5) {
              piVar2 = (int *)(PTR_pmsgLoggerWrite_00123808 + 0x20);
              do {
                __fd = *piVar2;
                cVar3 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar5) {
                  *piVar2 = -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              if (-1 < __fd) {
                close(__fd);
              }
              __android_log_unlock();
            }
            free(__s);
            param_5 = param_5 - uVar10;
            if (iVar6 != 0) {
              param_5 = (long)iVar6;
            }
            goto LAB_0011edd0;
          }
          uVar10 = uVar10 - uVar11;
          param_4 = param_4 + uVar11;
          tStack_b0.tv_nsec = tStack_b0.tv_nsec + 1000;
        } while (uVar10 != 0);
        if (bVar5) {
          piVar2 = (int *)(PTR_pmsgLoggerWrite_00123808 + 0x20);
          do {
            iVar6 = *piVar2;
            cVar3 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar5) {
              *piVar2 = -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          if (-1 < iVar6) {
            close(iVar6);
          }
          __android_log_unlock();
        }
      }
      free(__s);
    }
  }
  else {
    param_5 = 0xffffffffffffffea;
  }
LAB_0011edd0:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_5;
}


// ==== 0011f028  __send_log_msg  size=20

void __send_log_msg(char *param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  send_log_msg(0,0,param_1,param_2,param_5,param_6,param_7,param_8);
  return;
}


// ==== 0011f03c  send_log_msg  size=536

/* send_log_msg(android_log_logger*, char const*, char*, unsigned long) */

long send_log_msg(long param_1,long param_2,char *param_3,ulong param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int __fd;
  int iVar2;
  size_t sVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  size_t sVar7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar8;
  undefined8 local_70;
  undefined8 uStack_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0;
  local_60 = (void *)0x0;
  local_70 = 0x64676f6c08;
  __fd = socket_local_client((string *)&local_70,1);
  uVar8 = extraout_d0;
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
    uVar8 = extraout_d0_00;
  }
  if (__fd < 0) {
    lVar4 = (long)__fd;
    goto LAB_0011f218;
  }
  if (param_2 != 0) {
    if (param_1 == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (ulong)*(uint *)(param_1 + 0x18);
    }
    snprintf(uVar8,param_3,0xffffffffffffffff,param_4,param_2,uVar6,param_6,param_7,param_8);
  }
  sVar3 = strlen(param_3);
  do {
    lVar4 = write(__fd,param_3,sVar3 + 1);
    if (lVar4 != -1) {
      sVar3 = param_4;
      if (0 < lVar4) goto LAB_0011f134;
      goto LAB_0011f1e4;
    }
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
  } while (iVar2 == 4);
  goto LAB_0011f200;
LAB_0011f134:
  lVar4 = read(__fd,param_3,sVar3);
  if (lVar4 == -1) {
    piVar5 = (int *)__errno();
    iVar2 = *piVar5;
    if (iVar2 != 4) goto LAB_0011f200;
    goto LAB_0011f134;
  }
  if (((lVar4 < 1) || (param_4 < 0x1000)) || (sVar7 = sVar3 - lVar4, sVar7 == 0)) {
LAB_0011f1d8:
    sVar7 = sVar3;
    if (lVar4 < 0) goto LAB_0011f1e4;
  }
  else {
    param_3 = param_3 + lVar4;
    local_70 = CONCAT44(1,__fd);
    while (iVar2 = __poll_chk(&local_70,1,0x14,8), sVar3 = sVar7, iVar2 == -1) {
      piVar5 = (int *)__errno();
      if (*piVar5 != 4) {
        lVar4 = -1;
        goto LAB_0011f1d8;
      }
    }
    if (iVar2 < 1) {
      lVar4 = (long)iVar2;
      goto LAB_0011f1d8;
    }
    if ((local_70 & 0x1000000000000) != 0) goto LAB_0011f134;
    lVar4 = 0;
  }
  lVar4 = (param_4 - sVar7) + lVar4;
LAB_0011f1e4:
  if (lVar4 != -1) {
    close(__fd);
    goto LAB_0011f218;
  }
  piVar5 = (int *)__errno();
  iVar2 = *piVar5;
LAB_0011f200:
  close(__fd);
  if (iVar2 != 0) {
    *piVar5 = iVar2;
  }
  lVar4 = -1;
LAB_0011f218:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return lVar4;
}


// ==== 0011f254  socket_local_client  size=272

/* socket_local_client(std::string const&, int) */

int socket_local_client(string *param_1,uint param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  int __fd;
  int iVar4;
  byte local_c8 [8];
  ulong local_c0;
  void *local_b8;
  sockaddr local_b0;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined6 uStack_58;
  undefined2 local_52;
  undefined6 uStack_50;
  undefined8 uStack_4a;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_b0.sa_data[6] = '\0';
  local_b0.sa_data[7] = '\0';
  local_b0.sa_data[8] = '\0';
  local_b0.sa_data[9] = '\0';
  local_b0.sa_data[10] = '\0';
  local_b0.sa_data[0xb] = '\0';
  local_b0.sa_data[0xc] = '\0';
  local_b0.sa_data[0xd] = '\0';
  uStack_98 = 0;
  uStack_a0 = 0;
  local_b0.sa_family = 1;
  local_b0.sa_data[0] = '\0';
  local_b0.sa_data[1] = '\0';
  local_b0.sa_data[2] = '\0';
  local_b0.sa_data[3] = '\0';
  local_b0.sa_data[4] = '\0';
  local_b0.sa_data[5] = '\0';
  uStack_4a = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_52 = 0;
  uStack_60 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  std::operator+("/dev/socket/",param_1);
  uVar1 = (ulong)(local_c8[0] >> 1);
  if ((local_c8[0] & 1) != 0) {
    uVar1 = local_c0;
  }
  if (uVar1 + 1 < 0x6d) {
    pvVar2 = (void *)((ulong)local_c8 | 1);
    if ((local_c8[0] & 1) != 0) {
      pvVar2 = local_b8;
    }
    __strlcpy_chk((ulong)&local_b0 | 2,pvVar2,0x6c,0x6c);
    __fd = socket(1,param_2 | 0x80000,0);
    if (__fd != 0) {
      iVar4 = connect(__fd,&local_b0,0x6e);
      if (iVar4 != -1) goto LAB_0011f328;
      close(__fd);
    }
  }
  __fd = -1;
LAB_0011f328:
  if ((local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return __fd;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011f364  logdAvailable  size=108

/* logdAvailable(log_id) */

undefined4 logdAvailable(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffea;
  if ((param_1 != 7) && (param_1 - 0x10 < 0xe || param_1 < 8)) {
    if ((int)*(undefined8 *)(PTR_logdLoggerWrite_00123800 + 0x20) < 0) {
      iVar1 = access("/dev/socket/logdw",2);
      uVar2 = 0;
      if (iVar1 != 0) {
        uVar2 = 0xfffffff7;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


// ==== 0011f3d0  logdOpen  size=376

/* logdOpen() */

int logdOpen(int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  undefined *puVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  sockaddr local_a8;
  char cStack_98;
  char cStack_97;
  undefined2 local_96;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined2 uStack_4c;
  undefined6 local_4a;
  undefined2 uStack_44;
  undefined8 uStack_42;
  long local_38;
  
  puVar6 = PTR_logdLoggerWrite_00123800;
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if ((int)*(undefined8 *)(PTR_logdLoggerWrite_00123800 + 0x20) < 0) {
    do {
      uVar8 = socket(1,0x80802,0);
      if (uVar8 != 0xffffffff) {
        if (-1 < (int)uVar8) {
          uStack_42 = 0;
          uStack_44 = 0;
          uStack_4c = 0;
          local_4a = 0;
          uStack_54 = 0;
          uStack_5c = 0;
          local_64 = 0;
          uStack_6c = 0;
          local_74 = 0;
          uStack_7c = 0;
          local_84 = 0;
          uStack_8c = 0;
          local_94 = 0;
          local_a8.sa_family = 1;
          local_96 = 0x77;
          local_a8.sa_data[8] = s__dev_socket_logdw_00107c95[8];
          local_a8.sa_data[9] = s__dev_socket_logdw_00107c95[9];
          local_a8.sa_data[10] = s__dev_socket_logdw_00107c95[10];
          local_a8.sa_data[0xb] = s__dev_socket_logdw_00107c95[0xb];
          local_a8.sa_data[0xc] = s__dev_socket_logdw_00107c95[0xc];
          local_a8.sa_data[0xd] = s__dev_socket_logdw_00107c95[0xd];
          cStack_98 = s__dev_socket_logdw_00107c95[0xe];
          cStack_97 = s__dev_socket_logdw_00107c95[0xf];
          local_a8.sa_data[0] = s__dev_socket_logdw_00107c95[0];
          local_a8.sa_data[1] = s__dev_socket_logdw_00107c95[1];
          local_a8.sa_data[2] = s__dev_socket_logdw_00107c95[2];
          local_a8.sa_data[3] = s__dev_socket_logdw_00107c95[3];
          local_a8.sa_data[4] = s__dev_socket_logdw_00107c95[4];
          local_a8.sa_data[5] = s__dev_socket_logdw_00107c95[5];
          local_a8.sa_data[6] = s__dev_socket_logdw_00107c95[6];
          local_a8.sa_data[7] = s__dev_socket_logdw_00107c95[7];
          goto LAB_0011f47c;
        }
        param_1 = (int *)__errno();
        break;
      }
      param_1 = (int *)__errno();
    } while (*param_1 == 4);
    iVar9 = -*param_1;
  }
  else {
    iVar9 = 0;
  }
  goto LAB_0011f51c;
LAB_0011f47c:
  iVar9 = connect(uVar8,&local_a8,0x6e);
  if (iVar9 == -1) goto code_r0x0011f494;
  if (-1 < iVar9) {
    puVar1 = (uint *)(puVar6 + 0x20);
    do {
      uVar2 = *puVar1;
      param_1 = (int *)(ulong)uVar2;
      cVar4 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar7) {
        *puVar1 = uVar8;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    iVar9 = 0;
    if (((int)uVar2 < 0) || (bVar7 = uVar2 == uVar8, uVar8 = uVar2, bVar7)) goto LAB_0011f51c;
    goto LAB_0011f518;
  }
  piVar10 = (int *)__errno();
  goto LAB_0011f4e4;
code_r0x0011f494:
  piVar10 = (int *)__errno();
  if (*piVar10 != 4) goto LAB_0011f4e4;
  goto LAB_0011f47c;
LAB_0011f4e4:
  iVar3 = *piVar10;
  iVar9 = -iVar3;
  if (((iVar3 == 0x6f) || (iVar3 == 2)) || (iVar3 == 0x6b)) {
    piVar10 = (int *)(puVar6 + 0x20);
    do {
      cVar4 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar10,0x10);
      if (bVar7) {
        *piVar10 = iVar9;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
LAB_0011f518:
  uVar8 = close(uVar8);
  param_1 = (int *)(ulong)uVar8;
LAB_0011f51c:
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return iVar9;
}


// ==== 0011f548  logdClose  size=40

/* logdClose() */

int logdClose(void)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  
  piVar1 = (int *)(PTR_logdLoggerWrite_00123800 + 0x20);
  do {
    iVar4 = *piVar1;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = -9;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (-1 < iVar4) {
    iVar4 = close(iVar4);
    return iVar4;
  }
  return iVar4;
}


// ==== 0011f570  logdWrite  size=948

/* logdWrite(log_id, timespec*, iovec*, unsigned long) */

ulong logdWrite(int *param_1,undefined8 *param_2,long param_3,long param_4)

{
  uint *puVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  bool bVar7;
  __uid_t _Var8;
  uint uVar9;
  uint uVar10;
  int __fd;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  iovec *__iovec;
  int *piVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined1 local_78 [3];
  undefined8 local_75;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar17 = param_4 + 1;
  iVar4 = (int)param_1;
  lVar15 = uVar17 * -0x10;
  __iovec = (iovec *)(auStack_90 + lVar15);
  local_75 = 0;
  __fd = (int)*(undefined8 *)(PTR_logdLoggerWrite_00123800 + 0x20);
  if ((((__fd < 0) && (__fd != -0x6f)) && (__fd != -2)) && (__fd != -0x6b)) {
    piVar16 = (int *)0xfffffff7;
  }
  else {
    _Var8 = getuid();
    if (_Var8 == 0x40c) {
      piVar16 = (int *)0x0;
      param_1 = (int *)(ulong)_Var8;
    }
    else {
      piVar16 = (int *)gettid();
      local_78._1_2_ = SUB82(piVar16,0);
      uVar19 = param_2[1];
      uVar18 = *param_2;
      __iovec->iov_base = local_78;
      *(undefined8 *)(auStack_90 + lVar15 + 8) = 0xb;
      local_75 = CONCAT44((int)uVar19,(int)uVar18);
      if (-1 < __fd) {
        do {
          iVar6 = DAT_001255e8;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x1255e8,0x10);
          if (bVar7) {
            DAT_001255e8 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar6 != 0) {
          auStack_90[0xc] = 0;
          stack0xffffffffffffff7d = iVar6;
          local_78[0] = 6;
          auStack_90._8_4_ = 0x3ee;
          *(undefined1 **)(local_78 + lVar15 + -8) = auStack_90 + 8;
          *(undefined8 *)(local_78 + lVar15) = 9;
          do {
            piVar16 = (int *)writev(__fd,__iovec,2);
            if (piVar16 != (int *)0xffffffffffffffff) {
              if (piVar16 == (int *)0x14) goto LAB_0011f6b8;
              break;
            }
            piVar16 = (int *)__errno();
          } while (*piVar16 == 4);
          do {
            cVar2 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x1255e8,0x10);
            if (bVar7) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_001255e8 = DAT_001255e8 + iVar6;
            }
          } while (cVar2 != '\0');
        }
LAB_0011f6b8:
        do {
          iVar6 = DAT_001255e4;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(0x1255e4,0x10);
          if (bVar7) {
            DAT_001255e4 = 0;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (iVar6 != 0) {
          bVar7 = __android_log_is_loggable_len(4,"liblog",6,2);
          piVar16 = (int *)(ulong)bVar7;
          if (bVar7) {
            local_78[0] = 2;
            auStack_90[0xc] = 0;
            stack0xffffffffffffff7d = iVar6;
            auStack_90._8_4_ = 0x3ee;
            *(undefined1 **)(local_78 + lVar15 + -8) = auStack_90 + 8;
            *(undefined8 *)(local_78 + lVar15) = 9;
            do {
              piVar16 = (int *)writev(__fd,__iovec,2);
              if (piVar16 != (int *)0xffffffffffffffff) {
                if (piVar16 == (int *)0x14) goto LAB_0011f74c;
                break;
              }
              piVar16 = (int *)__errno();
            } while (*piVar16 == 4);
            do {
              cVar2 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(0x1255e4,0x10);
              if (bVar7) {
                cVar2 = ExclusiveMonitorsStatus();
                DAT_001255e4 = DAT_001255e4 + iVar6;
              }
            } while (cVar2 != '\0');
          }
        }
      }
LAB_0011f74c:
      puVar5 = PTR_logdLoggerWrite_00123800;
      local_78[0] = SUB81(param_1,0);
      if (uVar17 < 2) {
        uVar17 = 1;
      }
      else {
        lVar11 = 0;
        uVar12 = 0;
        plVar13 = (long *)(local_78 + lVar15);
        plVar14 = (long *)(param_3 + 8);
        do {
          plVar13[-1] = plVar14[-1];
          lVar15 = *plVar14;
          uVar12 = lVar15 + uVar12;
          *plVar13 = lVar15;
          if (0xfe4 < uVar12) {
            lVar15 = (lVar15 - uVar12) + 0xfe4;
            *plVar13 = lVar15;
            uVar17 = ((ulong)(lVar15 != 0) - lVar11) + 1;
            break;
          }
          lVar11 = lVar11 + -1;
          plVar13 = plVar13 + 2;
          plVar14 = plVar14 + 2;
        } while (-lVar11 != param_4);
      }
      param_1 = piVar16;
      piVar16 = (int *)(long)__fd;
      if (-1 < __fd) {
        do {
          param_1 = (int *)writev(__fd,__iovec,(int)uVar17);
          if (param_1 != (int *)0xffffffffffffffff) {
            piVar16 = param_1;
            if (-1 < (long)param_1) goto LAB_0011f80c;
            param_1 = (int *)__errno();
            break;
          }
          param_1 = (int *)__errno();
        } while (*param_1 == 4);
        piVar16 = (int *)-(long)*param_1;
      }
LAB_0011f80c:
      if (((piVar16 == (int *)0xffffffffffffff91) || (piVar16 == (int *)0xfffffffffffffffe)) ||
         (piVar16 == (int *)0xffffffffffffff95)) {
        uVar9 = __android_log_trylock();
        param_1 = (int *)(ulong)uVar9;
        if (uVar9 != 0) goto LAB_0011f8ec;
        puVar1 = (uint *)(puVar5 + 0x20);
        do {
          uVar9 = *puVar1;
          cVar2 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar7) {
            *puVar1 = (uint)piVar16;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (-1 < (int)uVar9) {
          uVar9 = close(uVar9);
        }
        uVar9 = logdOpen((int *)(ulong)uVar9);
        piVar16 = (int *)(ulong)uVar9;
        uVar10 = __android_log_unlock();
        param_1 = (int *)(ulong)uVar10;
        if ((int)uVar9 < 0) goto LAB_0011f8ec;
        do {
          param_1 = (int *)writev((int)*(undefined8 *)(puVar5 + 0x20),__iovec,(int)uVar17);
          if (param_1 != (int *)0xffffffffffffffff) {
            piVar16 = param_1;
            if (-1 < (long)param_1) goto LAB_0011f898;
            param_1 = (int *)__errno();
            break;
          }
          param_1 = (int *)__errno();
        } while (*param_1 == 4);
        piVar16 = (int *)-(long)*param_1;
      }
LAB_0011f898:
      if ((long)piVar16 < 0xc) {
        if (piVar16 == (int *)0xfffffffffffffff5) {
          do {
            cVar2 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(0x1255e4,0x10);
            if (bVar7) {
              cVar2 = ExclusiveMonitorsStatus();
              DAT_001255e4 = DAT_001255e4 + 1;
            }
          } while (cVar2 != '\0');
          if (iVar4 == 6) {
            do {
              cVar2 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(0x1255e8,0x10);
              if (bVar7) {
                cVar2 = ExclusiveMonitorsStatus();
                DAT_001255e8 = DAT_001255e8 + 1;
              }
            } while (cVar2 != '\0');
          }
          piVar16 = (int *)0xfffffffffffffff5;
        }
      }
      else {
        piVar16 = (int *)((long)piVar16 + -0xb);
      }
    }
  }
LAB_0011f8ec:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return (ulong)piVar16 & 0xffffffff;
}


// ==== 0011f924  oculus::internal::ICalibrationClient::getInterfaceDescriptor  size=12

/* oculus::internal::ICalibrationClient::getInterfaceDescriptor() const */

undefined ** oculus::internal::ICalibrationClient::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_00123778;
}


// ==== 0011f930  std::unique_ptr<oculus::internal::ICalibrationService,std::default_delete<oculus::internal::ICalibrationService>>::~unique_ptr  size=32

/* std::unique_ptr<oculus::internal::ICalibrationService,
   std::default_delete<oculus::internal::ICalibrationService> >::~unique_ptr() */

void __thiscall
std::
unique_ptr<oculus::internal::ICalibrationService,std::default_delete<oculus::internal::ICalibrationService>>
::~unique_ptr(unique_ptr<oculus::internal::ICalibrationService,std::default_delete<oculus::internal::ICalibrationService>>
              *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  *(undefined8 *)this = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0011f948. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 0011f950  oculus::internal::ICalibrationService::ICalibrationService  size=60

/* oculus::internal::ICalibrationService::ICalibrationService() */

void __thiscall
oculus::internal::ICalibrationService::ICalibrationService(ICalibrationService *this,long *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  return;
}


// ==== 0011f98c  oculus::internal::ICalibrationService::~ICalibrationService  size=8

/* oculus::internal::ICalibrationService::~ICalibrationService() */

void __thiscall
oculus::internal::ICalibrationService::~ICalibrationService(ICalibrationService *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 0011f994  oculus::internal::BnCalibrationClient::onTransact  size=304

/* oculus::internal::BnCalibrationClient::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnCalibrationClient::onTransact
              (long *param_1,Parcel *param_2,IBinder *param_3,Parcelable *param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  int local_58 [2];
  String8 aSStack_50 [8];
  ParcelFileDescriptor aPStack_48 [8];
  String8 aSStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((int)param_2 == 1) {
    android::os::ParcelFileDescriptor::ParcelFileDescriptor(aPStack_48);
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      (**(code **)(*param_1 + 0x20))(local_58,param_1,aPStack_48);
      iVar2 = android::binder::Status::writeToParcel((Parcel *)local_58);
      if (iVar2 == 0) {
        if (local_58[0] == 0) {
          iVar2 = android::Parcel::writeParcelable(param_4);
        }
        else {
          iVar2 = 0;
        }
      }
      android::String8::~String8(aSStack_50);
    }
    android::os::ParcelFileDescriptor::~ParcelFileDescriptor(aPStack_48);
  }
  else {
    iVar2 = android::BBinder::onTransact((int)param_1 + 8,param_2,(Parcel *)param_3,(uint)param_4);
  }
  if (iVar2 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar2 = android::binder::Status::writeToParcel((Parcel *)aPStack_48);
    android::String8::~String8(aSStack_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011fac4  oculus::internal::BnCalibrationClient::onTransact  size=8

/* non-virtual thunk to oculus::internal::BnCalibrationClient::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

int __thiscall
oculus::internal::BnCalibrationClient::onTransact
          (BnCalibrationClient *this,Parcel *param_2_00,IBinder *param_2,Parcelable *param_3)

{
  int iVar1;
  
  iVar1 = onTransact((long *)(this + -8),param_2_00,param_2,param_3);
  return iVar1;
}


// ==== 0011facc  _GLOBAL__sub_I_ICalibrationClient.cpp  size=100

void _GLOBAL__sub_I_ICalibrationClient_cpp(void)

{
  __cxa_atexit(PTR__String16_00123820,&PTR_u_oculus_internal_ICalibrationClie_00125308,&DAT_001253c8
              );
  __cxa_atexit(PTR__String16_00123790,PTR_descriptor_00123778,&DAT_001253c8);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::ICalibrationService,std::default_delete<oculus::internal::ICalibrationService>>
               ::~unique_ptr,PTR_DAT_00123828,&DAT_001253c8);
  return;
}


// ==== 0011fb30  oculus::internal::ICalibrationService::getInterfaceDescriptor  size=12

/* oculus::internal::ICalibrationService::getInterfaceDescriptor() const */

undefined ** oculus::internal::ICalibrationService::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_00123750;
}


// ==== 0011fb3c  oculus::internal::BnCalibrationService::onTransact  size=972

/* oculus::internal::BnCalibrationService::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnCalibrationService::onTransact
              (long *param_1,Parcel *param_2,IBinder *param_3,vector *param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long *local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  long *local_78;
  String8 aSStack_70 [8];
  long *local_68;
  void *local_60;
  void *local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  switch((int)param_2) {
  case 1:
    android::String16::String16((String16 *)&local_68);
    local_58 = (void *)0x0;
    uStack_50 = 0;
    local_60 = (void *)0x0;
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readString16((String16 *)param_3);
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 0x20))(&local_78,param_1,&local_68,&local_60);
        iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_78);
        if (iVar2 == 0) {
          if ((int)local_78 == 0) {
            iVar2 = android::Parcel::writeByteVector(param_4);
          }
          else {
            iVar2 = 0;
          }
        }
LAB_0011fdc0:
        android::String8::~String8(aSStack_70);
        goto LAB_0011fdc8;
      }
    }
    break;
  case 2:
    android::String16::String16((String16 *)&local_68);
    android::os::ParcelFileDescriptor::ParcelFileDescriptor((ParcelFileDescriptor *)&local_60);
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readString16((String16 *)param_3);
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 0x28))(&local_78,param_1,&local_68,&local_60);
        iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_78);
        if (iVar2 == 0) {
          if ((int)local_78 == 0) {
            iVar2 = android::Parcel::writeParcelable((Parcelable *)param_4);
          }
          else {
            iVar2 = 0;
          }
        }
        android::String8::~String8(aSStack_70);
      }
    }
    android::os::ParcelFileDescriptor::~ParcelFileDescriptor((ParcelFileDescriptor *)&local_60);
    break;
  case 3:
    android::String16::String16((String16 *)&local_68);
    local_58 = (void *)0x0;
    uStack_50 = 0;
    local_60 = (void *)0x0;
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readString16((String16 *)param_3);
      if ((iVar2 == 0) && (iVar2 = android::Parcel::readByteVector((vector *)param_3), iVar2 == 0))
      {
        (**(code **)(*param_1 + 0x30))(&local_78,param_1,&local_68,&local_60);
        iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_78);
        goto LAB_0011fdc0;
      }
    }
LAB_0011fdc8:
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
    break;
  case 4:
    local_78 = (long *)0x0;
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readInt32((int *)param_3);
      if ((iVar2 == 0) && (iVar2 = android::Parcel::readInt32((int *)param_3), iVar2 == 0)) {
        (**(code **)(*param_1 + 0x38))(&local_60,param_1,uStack_7c,local_80,&local_78);
        iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_60);
        if (iVar2 == 0) {
          if ((int)local_60 == 0) {
            local_88 = local_78;
            if (local_78 != (long *)0x0) {
              android::RefBase::incStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
            }
            android::IInterface::asBinder((sp *)&local_88);
            iVar2 = android::Parcel::writeStrongBinder((sp *)param_4);
            if (local_68 != (long *)0x0) {
              android::RefBase::decStrong((void *)((long)local_68 + *(long *)(*local_68 + -0x18)));
            }
            if (local_88 != (long *)0x0) {
              android::RefBase::decStrong((void *)((long)local_88 + *(long *)(*local_88 + -0x18)));
            }
          }
          else {
            iVar2 = 0;
          }
        }
        android::String8::~String8((String8 *)&local_58);
      }
      if (local_78 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
      }
    }
    goto LAB_0011fe04;
  default:
    iVar2 = android::BBinder::onTransact((int)param_1 + 8,param_2,(Parcel *)param_3,(uint)param_4);
    goto LAB_0011fe04;
  }
  android::String16::~String16((String16 *)&local_68);
LAB_0011fe04:
  if (iVar2 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_60);
    android::String8::~String8((String8 *)&local_58);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}


// ==== 0011ff08  oculus::internal::BnCalibrationService::onTransact  size=8

/* non-virtual thunk to oculus::internal::BnCalibrationService::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

int __thiscall
oculus::internal::BnCalibrationService::onTransact
          (BnCalibrationService *this,Parcel *param_2_00,IBinder *param_2,vector *param_3)

{
  int iVar1;
  
  iVar1 = onTransact((long *)(this + -8),param_2_00,param_2,param_3);
  return iVar1;
}


// ==== 0011ff10  _GLOBAL__sub_I_ICalibrationService.cpp  size=100

void _GLOBAL__sub_I_ICalibrationService_cpp(void)

{
  __cxa_atexit(PTR__String16_00123820,&PTR_u_oculus_internal_ICalibrationServ_00125368,&DAT_001253c8
              );
  __cxa_atexit(PTR__String16_00123790,PTR_descriptor_00123750,&DAT_001253c8);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::ICalibrationService,std::default_delete<oculus::internal::ICalibrationService>>
               ::~unique_ptr,PTR_DAT_00123830,&DAT_001253c8);
  return;
}


// ==== 0011ff80  FUN_0011ff80  size=20

void FUN_0011ff80(void)

{
  (*(code *)PTR_00123848)();
  return;
}


