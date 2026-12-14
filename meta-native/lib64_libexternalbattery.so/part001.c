// lib64_libexternalbattery.so decompiled by Ghidra; functions in address order

// ==== 0010b984  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_00113f30);
  return;
}


// ==== 0010b990  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 0010b998  ExternalBattery  size=336

/* hardware::oculus::health::ExternalBattery::ExternalBattery() */

void __thiscall hardware::oculus::health::ExternalBattery::ExternalBattery(ExternalBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  DeathRecipient *pDVar5;
  long *local_78;
  undefined8 uStack_70;
  void *local_68;
  return_status arStack_60 [40];
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  uStack_70 = 0;
  local_68 = (void *)0x0;
  local_78 = (long *)0x746c75616665640e;
  vendor::oculus::hardware::battery::V1_0::IBattery::getService((string *)&local_78,false);
  if (((ulong)local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  *(undefined8 *)(this + 8) = 0;
  if (*(long *)this == 0) {
    klog_write(3,"<3>External Battery: Error getting Molokini battery service");
  }
  else {
    pDVar5 = (DeathRecipient *)operator_new(0x20);
    android::RefBase::RefBase((RefBase *)(pDVar5 + 0x10));
    puVar1 = PTR_vtable_001152b0 + 0x18;
    puVar2 = PTR_vtable_001152b0 + 0x68;
    *(ExternalBattery **)(pDVar5 + 8) = this;
    *(undefined **)(pDVar5 + 0x10) = puVar2;
    *(undefined **)pDVar5 = puVar1;
    android::sp<hardware::oculus::health::ExternalBattery::DeathRecipient>::operator=
              ((sp<hardware::oculus::health::ExternalBattery::DeathRecipient> *)(this + 8),pDVar5);
    plVar3 = *(long **)this;
    local_78 = *(long **)(this + 8);
    if (local_78 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
    }
    (**(code **)(*plVar3 + 0x30))(arStack_60,plVar3,&local_78,0);
    android::hardware::details::return_status::~return_status(arStack_60);
    if (local_78 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010bae8  DeathRecipient  size=64

/* hardware::oculus::health::ExternalBattery::DeathRecipient::DeathRecipient(hardware::oculus::health::ExternalBattery*)
    */

void __thiscall
hardware::oculus::health::ExternalBattery::DeathRecipient::DeathRecipient
          (DeathRecipient *this,ExternalBattery *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x10));
  puVar1 = PTR_vtable_001152b0 + 0x18;
  puVar2 = PTR_vtable_001152b0 + 0x68;
  *(ExternalBattery **)(this + 8) = param_1;
  *(undefined **)(this + 0x10) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 0010bb28  operator=  size=116

/* android::sp<hardware::oculus::health::ExternalBattery::DeathRecipient>::TEMPNAMEPLACEHOLDERVALUE(hardware::oculus::health::ExternalBattery::DeathRecipient*)
    */

sp<hardware::oculus::health::ExternalBattery::DeathRecipient> * __thiscall
android::sp<hardware::oculus::health::ExternalBattery::DeathRecipient>::operator=
          (sp<hardware::oculus::health::ExternalBattery::DeathRecipient> *this,
          DeathRecipient *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (DeathRecipient *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(DeathRecipient **)this = param_1;
  return this;
}


// ==== 0010bb9c  isConnected  size=136

/* hardware::oculus::health::ExternalBattery::isConnected() */

void __thiscall hardware::oculus::health::ExternalBattery::isConnected(ExternalBattery *this)

{
  long lVar1;
  long *plVar2;
  return_status arStack_50 [36];
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)this;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x78))(arStack_50);
    android::hardware::details::return_status::assertOk();
    android::hardware::details::return_status::~return_status(arStack_50);
    if (local_2c == 0) {
      klog_write(3,"<3>External Battery: Current Molokini status is unknown");
    }
    plVar2 = (long *)(ulong)(local_2c != 1);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar2);
}


// ==== 0010bc24  isServiceConnected  size=16

/* hardware::oculus::health::ExternalBattery::isServiceConnected() */

bool __thiscall hardware::oculus::health::ExternalBattery::isServiceConnected(ExternalBattery *this)

{
  return *(long *)this != 0;
}


// ==== 0010bc34  isChargerPlugged  size=128

/* hardware::oculus::health::ExternalBattery::isChargerPlugged() */

bool __thiscall hardware::oculus::health::ExternalBattery::isChargerPlugged(ExternalBattery *this)

{
  long lVar1;
  bool bVar2;
  return_status arStack_50 [33];
  char local_2f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long **)this == (long *)0x0) {
    bVar2 = false;
  }
  else {
    (**(code **)(**(long **)this + 0x68))(arStack_50);
    android::hardware::details::return_status::assertOk();
    bVar2 = local_2f != '\0';
    android::hardware::details::return_status::~return_status(arStack_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010bcb4  getChargingStatus  size=136

/* hardware::oculus::health::ExternalBattery::getChargingStatus() */

void __thiscall hardware::oculus::health::ExternalBattery::getChargingStatus(ExternalBattery *this)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  return_status arStack_60 [36];
  int local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar3 = *(long **)this;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x78))(arStack_60);
    android::hardware::details::return_status::assertOk();
    android::hardware::details::return_status::~return_status(arStack_60);
    uVar1 = (uint)(local_3c == 3) << 1;
    if (local_3c == 2) {
      uVar1 = 1;
    }
    plVar3 = (long *)(ulong)uVar1;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar3);
}


// ==== 0010bd3c  getBatteryLevel  size=120

/* hardware::oculus::health::ExternalBattery::getBatteryLevel() */

undefined4 __thiscall
hardware::oculus::health::ExternalBattery::getBatteryLevel(ExternalBattery *this)

{
  long lVar1;
  return_status arStack_50 [36];
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*(long **)this == (long *)0x0) {
    local_2c = 0xffffffff;
  }
  else {
    (**(code **)(**(long **)this + 0x70))(arStack_50);
    android::hardware::details::return_status::assertOk();
    android::hardware::details::return_status::~return_status(arStack_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_2c;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010bdb4  getCombinedBatteryLevel  size=64

/* hardware::oculus::health::ExternalBattery::getCombinedBatteryLevel(android::BatteryProperties
   const*) */

int __thiscall
hardware::oculus::health::ExternalBattery::getCombinedBatteryLevel
          (ExternalBattery *this,BatteryProperties *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = getBatteryLevel(this);
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar1 != -1) {
    iVar2 = iVar2 + iVar1;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 1;
    }
    iVar2 = iVar2 >> 1;
  }
  return iVar2;
}


// ==== 0010bdf4  DeathRecipient  size=48

/* hardware::oculus::health::ExternalBattery::DeathRecipient::DeathRecipient(hardware::oculus::health::ExternalBattery*)
    */

void __thiscall
hardware::oculus::health::ExternalBattery::DeathRecipient::DeathRecipient
          (DeathRecipient *this,ExternalBattery *param_1)

{
  undefined8 in_x2;
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x10);
  lVar1 = *(long *)param_1;
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 8) = in_x2;
  return;
}


// ==== 0010be24  serviceDied  size=8

/* hardware::oculus::health::ExternalBattery::DeathRecipient::serviceDied(unsigned long,
   android::wp<android::hidl::base::V1_0::IBase> const&) */

void hardware::oculus::health::ExternalBattery::DeathRecipient::serviceDied
               (ulong param_1,wp *param_2)

{
  handleServiceDeath(*(ExternalBattery **)(param_1 + 8));
  return;
}


// ==== 0010be2c  handleServiceDeath  size=328

/* hardware::oculus::health::ExternalBattery::handleServiceDeath() */

void __thiscall hardware::oculus::health::ExternalBattery::handleServiceDeath(ExternalBattery *this)

{
  long lVar1;
  long *plVar2;
  long *local_80;
  undefined8 uStack_78;
  void *local_70;
  long *local_68;
  return_status arStack_60 [40];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  klog_write(6,"<6>External Battery: Battery service died, restarting...");
  uStack_78 = 0;
  local_70 = (void *)0x0;
  local_80 = (long *)0x746c75616665640e;
  vendor::oculus::hardware::battery::V1_0::IBattery::getService((string *)&local_80,false);
  android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::operator=
            ((sp<vendor::oculus::hardware::battery::V1_0::IBattery> *)this,(sp *)&local_68);
  if (local_68 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_68 + *(long *)(*local_68 + -0x18)));
  }
  if (((ulong)local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  plVar2 = *(long **)this;
  if (plVar2 == (long *)0x0) {
    klog_write(3,"<3>External Battery: Error getting Molokini battery service");
  }
  else {
    local_80 = *(long **)(this + 8);
    if (local_80 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
    }
    (**(code **)(*plVar2 + 0x30))(arStack_60,plVar2,&local_80,0);
    android::hardware::details::return_status::~return_status(arStack_60);
    if (local_80 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010bf74  operator=  size=100

/* android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::TEMPNAMEPLACEHOLDERVALUE(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>&&)
    */

sp<vendor::oculus::hardware::battery::V1_0::IBattery> * __thiscall
android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::operator=
          (sp<vendor::oculus::hardware::battery::V1_0::IBattery> *this,sp *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  return this;
}


// ==== 0010bfd8  ~BpInterface  size=4

/* virtual thunk to
   android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::~BpInterface()
    */

void __thiscall
android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::~BpInterface
          (BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery> *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10bfdc);
  (*pcVar1)();
}


// ==== 0010bfdc  ~DeathRecipient  size=8

/* hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient() */

void __thiscall
hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient(DeathRecipient *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return;
}


// ==== 0010bfe4  ~DeathRecipient  size=40

/* hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient() */

void __thiscall
hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient(DeathRecipient *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  operator_delete(this);
  return;
}


// ==== 0010c00c  ~DeathRecipient  size=20

/* virtual thunk to hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient() */

void __thiscall
hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient(DeathRecipient *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 0x10));
  return;
}


// ==== 0010c020  ~DeathRecipient  size=48

/* virtual thunk to hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient() */

void __thiscall
hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient(DeathRecipient *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x10));
  operator_delete(this + lVar1);
  return;
}


// ==== 0010c050  static_constructor  size=304

/* vendor::oculus::hardware::battery::V1_0::static_constructor() */

void vendor::oculus::hardware::battery::V1_0::static_constructor(void)

{
  long lVar1;
  undefined *puVar2;
  ConcurrentMap<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>> *this;
  ConcurrentMap<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>
  *this_00;
  code *pcVar3;
  string local_88 [16];
  void *local_78;
  undefined **local_70 [4];
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  this = (ConcurrentMap<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>> *
         )android::hardware::details::getBnConstructorMap();
  puVar2 = PTR_descriptor_001152b8;
  std::string::string<decltype(nullptr)>(local_88,*(char **)PTR_descriptor_001152b8);
  local_70[0] = &PTR_destroy_00114f50;
  local_50 = local_70;
  android::hardware::
  ConcurrentMap<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>::set
            (this,local_88,(function *)local_70);
  if (local_70 == local_50) {
    pcVar3 = (code *)(*local_50)[4];
LAB_0010c0d4:
    (*pcVar3)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_50)[5];
    goto LAB_0010c0d4;
  }
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  this_00 = (ConcurrentMap<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>
             *)android::hardware::details::getBsConstructorMap();
  std::string::string<decltype(nullptr)>(local_88,*(char **)puVar2);
  local_70[0] = &PTR_destroy_00114f98;
  local_50 = local_70;
  android::hardware::
  ConcurrentMap<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>::
  set(this_00,local_88,(function *)local_70);
  if (local_70 == local_50) {
    pcVar3 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_0010c148;
    pcVar3 = (code *)(*local_50)[5];
  }
  (*pcVar3)();
LAB_0010c148:
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c180  set  size=140

/* android::hardware::ConcurrentMap<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >::set(std::string&&,
   std::function<android::sp<android::hardware::IBinder> (void*)>&&) */

void __thiscall
android::hardware::
ConcurrentMap<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>::set
          (ConcurrentMap<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>
           *this,string *param_1,function *param_2)

{
  long lVar1;
  long lVar2;
  string *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  local_40 = param_1;
  lVar2 = std::
          __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
          ::
          __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                    ((string *)(this + 0x28),(piecewise_construct_t *)param_1,(tuple *)&DAT_00108d6e
                     ,(tuple *)&local_40);
  std::__function::__value_func<android::sp<android::hardware::IBinder>(void*)>::operator=
            ((__value_func<android::sp<android::hardware::IBinder>(void*)> *)(lVar2 + 0x40),
             (__value_func *)param_2);
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c20c  string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1)

{
  long lVar1;
  size_t __n;
  long lVar2;
  __value_func *in_x2;
  string *__dest;
  ulong uVar3;
  undefined1 auVar4 [16];
  piecewise_construct_t *ppStack_70;
  long lStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  __n = strlen(param_1);
  if (0xffffffffffffffef < __n) {
    auVar4 = std::__basic_string_common<true>::__throw_length_error();
    pcStack_58 = android::hardware::
                 ConcurrentMap<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>
                 ::set;
    lVar1 = tpidr_el0;
    lStack_68 = *(long *)(lVar1 + 0x28);
    puStack_60 = &stack0xffffffffffffffd0;
    std::mutex::lock();
    ppStack_70 = auVar4._8_8_;
    lVar2 = __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
            ::
            __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                      ((string *)(auVar4._0_8_ + 0x28),auVar4._8_8_,(tuple *)&DAT_00108d6e,
                       (tuple *)&ppStack_70);
    __function::__value_func<android::sp<android::hardware::IBinder>(void*)>::operator=
              ((__value_func<android::sp<android::hardware::IBinder>(void*)> *)(lVar2 + 0x40),in_x2)
    ;
    std::mutex::unlock();
    if (*(long *)(lVar1 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (__n < 0x17) {
    __dest = this + 1;
    *this = SUB41((int)__n << 1,0);
    if (__n == 0) goto LAB_0010c288;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (string *)operator_new(uVar3);
    *(size_t *)(this + 8) = __n;
    *(string **)(this + 0x10) = __dest;
    *(ulong *)this = uVar3 | 1;
  }
  memcpy(__dest,param_1,__n);
LAB_0010c288:
  __dest[__n] = (string)0x0;
  return;
}


// ==== 0010c2a4  set  size=140

/* android::hardware::ConcurrentMap<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >::set(std::string&&,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)>&&) */

void __thiscall
android::hardware::
ConcurrentMap<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>::set
          (ConcurrentMap<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>
           *this,string *param_1,function *param_2)

{
  long lVar1;
  long lVar2;
  string *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  local_40 = param_1;
  lVar2 = std::
          __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
          ::
          __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                    ((string *)(this + 0x28),(piecewise_construct_t *)param_1,(tuple *)&DAT_00108d6e
                     ,(tuple *)&local_40);
  std::__function::__value_func<android::sp<android::hardware::IBinder>(void*)>::operator=
            ((__value_func<android::sp<android::hardware::IBinder>(void*)> *)(lVar2 + 0x40),
             (__value_func *)param_2);
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c330  static_destructor  size=208

/* vendor::oculus::hardware::battery::V1_0::static_destructor() */

void vendor::oculus::hardware::battery::V1_0::static_destructor(void)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = android::hardware::details::getBnConstructorMap();
  puVar2 = PTR_descriptor_001152b8;
  std::string::string<decltype(nullptr)>(local_50,*(char **)PTR_descriptor_001152b8);
  std::mutex::lock();
  std::
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  ::__erase_unique<std::string>
            ((__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
              *)(lVar3 + 0x28),local_50);
  std::mutex::unlock();
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  lVar3 = android::hardware::details::getBsConstructorMap();
  std::string::string<decltype(nullptr)>(local_50,*(char **)puVar2);
  std::mutex::lock();
  std::
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  ::__erase_unique<std::string>
            ((__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
              *)(lVar3 + 0x28),local_50);
  std::mutex::unlock();
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c400  interfaceChain  size=220

/* vendor::oculus::hardware::battery::V1_0::IBattery::interfaceChain(std::function<void
   (android::hardware::hidl_vec<android::hardware::hidl_string> const&)>) */

void vendor::oculus::hardware::battery::V1_0::IBattery::interfaceChain
               (undefined8 *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  hidl_string ahStack_58 [16];
  hidl_string ahStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::hardware::hidl_string::hidl_string(ahStack_58,*(char **)PTR_descriptor_001152b8);
  android::hardware::hidl_string::hidl_string(ahStack_48,*(char **)PTR_descriptor_001152c0);
  local_68 = 0;
  uStack_60 = 0x100000000;
  android::hardware::hidl_vec<android::hardware::hidl_string>::operator=
            ((hidl_vec<android::hardware::hidl_string> *)&local_68,ahStack_58,2);
  plVar2 = *(long **)(param_3 + 0x20);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&local_68);
  android::hardware::hidl_vec<android::hardware::hidl_string>::~hidl_vec
            ((hidl_vec<android::hardware::hidl_string> *)&local_68);
  lVar3 = 0x10;
  do {
    android::hardware::hidl_string::~hidl_string(ahStack_58 + lVar3);
    lVar3 = lVar3 + -0x10;
  } while (lVar3 != -0x10);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c4dc  ~hidl_vec  size=100

/* android::hardware::hidl_vec<android::hardware::hidl_string>::~hidl_vec() */

void __thiscall
android::hardware::hidl_vec<android::hardware::hidl_string>::~hidl_vec
          (hidl_vec<android::hardware::hidl_string> *this)

{
  long lVar1;
  long lVar2;
  
  if ((this[0xc] != (hidl_vec<android::hardware::hidl_string>)0x0) &&
     (lVar1 = *(long *)this, lVar1 != 0)) {
    lVar2 = *(long *)(lVar1 + -8);
    if (lVar2 != 0) {
      lVar2 = lVar2 << 4;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar1 + -0x10 + lVar2));
        lVar2 = lVar2 + -0x10;
      } while (lVar2 != 0);
    }
    operator_delete__((long *)(lVar1 + -8));
  }
  *(undefined8 *)this = 0;
  return;
}


// ==== 0010c540  debug  size=16

/* vendor::oculus::hardware::battery::V1_0::IBattery::debug(android::hardware::hidl_handle const&,
   android::hardware::hidl_vec<android::hardware::hidl_string> const&) */

void vendor::oculus::hardware::battery::V1_0::IBattery::debug
               (hidl_handle *param_1,hidl_vec *param_2)

{
  undefined8 *in_x8;
  
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  return;
}


// ==== 0010c550  interfaceDescriptor  size=148

/* vendor::oculus::hardware::battery::V1_0::IBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>) */

void vendor::oculus::hardware::battery::V1_0::IBattery::interfaceDescriptor
               (undefined8 *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  hidl_string ahStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::hardware::hidl_string::hidl_string(ahStack_48,*(char **)PTR_descriptor_001152b8);
  plVar2 = *(long **)(param_3 + 0x20);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,ahStack_48);
  android::hardware::hidl_string::~hidl_string(ahStack_48);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c5e4  getHashChain  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* vendor::oculus::hardware::battery::V1_0::IBattery::getHashChain(std::function<void
   (android::hardware::hidl_vec<android::hardware::hidl_array<unsigned char, 32ul> > const&)>) */

void vendor::oculus::hardware::battery::V1_0::IBattery::getHashChain
               (undefined8 *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  void *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = _UNK_00108d56;
  local_60 = _DAT_00108d4e;
  uStack_48 = _UNK_00108d66;
  uStack_50 = _DAT_00108d5e;
  local_90 = (void *)0x0;
  uStack_88 = 0x100000000;
  android::hardware::hidl_vec<android::hardware::hidl_array<unsigned_char,32ul>>::operator=
            ((hidl_vec<android::hardware::hidl_array<unsigned_char,32ul>> *)&local_90,&local_80,2);
  plVar2 = *(long **)(param_3 + 0x20);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&local_90);
  if ((uStack_88._4_1_ != '\0') && (local_90 != (void *)0x0)) {
    operator_delete__(local_90);
  }
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c6a0  setHALInstrumentation  size=16

/* vendor::oculus::hardware::battery::V1_0::IBattery::setHALInstrumentation() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::IBattery::setHALInstrumentation(IBattery *this)

{
  undefined8 *in_x8;
  
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  return;
}


// ==== 0010c6b0  linkToDeath  size=32

/* vendor::oculus::hardware::battery::V1_0::IBattery::linkToDeath(android::sp<android::hardware::hidl_death_recipient>
   const&, unsigned long) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::IBattery::linkToDeath
          (IBattery *this,sp *param_1,ulong param_2)

{
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = *(long *)param_1;
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  *(bool *)((long)in_x8 + 0x21) = lVar1 != 0;
  return;
}


// ==== 0010c6d0  ping  size=16

/* vendor::oculus::hardware::battery::V1_0::IBattery::ping() */

void __thiscall vendor::oculus::hardware::battery::V1_0::IBattery::ping(IBattery *this)

{
  undefined8 *in_x8;
  
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  return;
}


// ==== 0010c6e0  getDebugInfo  size=124

/* vendor::oculus::hardware::battery::V1_0::IBattery::getDebugInfo(std::function<void
   (android::hidl::base::V1_0::DebugInfo const&)>) */

void vendor::oculus::hardware::battery::V1_0::IBattery::getDebugInfo
               (undefined8 *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  uStack_30 = 1;
  local_40 = 0xffffffff;
  plVar2 = *(long **)(param_3 + 0x20);
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_function_call();
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&local_40);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c75c  notifySyspropsChanged  size=44

/* vendor::oculus::hardware::battery::V1_0::IBattery::notifySyspropsChanged() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::IBattery::notifySyspropsChanged(IBattery *this)

{
  undefined8 *in_x8;
  
  android::report_sysprop_change();
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  return;
}


// ==== 0010c788  unlinkToDeath  size=32

/* vendor::oculus::hardware::battery::V1_0::IBattery::unlinkToDeath(android::sp<android::hardware::hidl_death_recipient>
   const&) */

void vendor::oculus::hardware::battery::V1_0::IBattery::unlinkToDeath(sp *param_1)

{
  long *in_x1;
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = *in_x1;
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  *(bool *)((long)in_x8 + 0x21) = lVar1 != 0;
  return;
}


// ==== 0010c7a8  castFrom  size=192

/* vendor::oculus::hardware::battery::V1_0::IBattery::castFrom(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>
   const&, bool) */

void vendor::oculus::hardware::battery::V1_0::IBattery::castFrom(sp *param_1,bool param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 *in_x8;
  long lVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  
  uVar2 = (ulong)param_2;
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  plVar4 = *(long **)param_1;
  if (plVar4 == (long *)0x0) {
    *(undefined1 *)(in_x8 + 4) = 0;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    in_x8[5] = 0;
  }
  else {
    auVar5 = android::RefBase::incStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
    uVar2 = auVar5._8_8_;
    param_1 = auVar5._0_8_;
    *(undefined1 *)(in_x8 + 4) = 0;
    in_x8[1] = 0;
    *in_x8 = 0;
    in_x8[3] = 0;
    in_x8[2] = 0;
    in_x8[5] = plVar4;
    if (plVar4 != (long *)0x0) {
      auVar5 = android::RefBase::incStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
      uVar2 = auVar5._8_8_;
      param_1 = auVar5._0_8_;
      if (plVar4 != (long *)0x0) {
        auVar5 = android::RefBase::decStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
        uVar2 = auVar5._8_8_;
        param_1 = auVar5._0_8_;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,uVar2);
}


// ==== 0010c868  castFrom  size=164

/* vendor::oculus::hardware::battery::V1_0::IBattery::castFrom(android::sp<android::hidl::base::V1_0::IBase>
   const&, bool) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::IBattery::castFrom(IBattery *this,sp *param_1,bool param_2)

{
  long lVar1;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = *(long **)this;
  if (local_40 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  android::hardware::details::
  castInterface<vendor::oculus::hardware::battery::V1_0::IBattery,android::hidl::base::V1_0::IBase,vendor::oculus::hardware::battery::V1_0::BpHwBattery>
            ((details *)&local_40,"vendor.oculus.hardware.battery@1.0::IBattery",(uint)param_1 & 1);
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c90c  castInterface<vendor::oculus::hardware::battery::V1_0::IBattery,android::hidl::base::V1_0::IBase,vendor::oculus::hardware::battery::V1_0::BpHwBattery>  size=484

/* android::hardware::Return<android::sp<vendor::oculus::hardware::battery::V1_0::IBattery> >
   android::hardware::details::castInterface<vendor::oculus::hardware::battery::V1_0::IBattery,
   android::hidl::base::V1_0::IBase,
   vendor::oculus::hardware::battery::V1_0::BpHwBattery>(android::sp<android::hidl::base::V1_0::IBase>,
   char const*, bool) */

void __thiscall
android::hardware::details::
castInterface<vendor::oculus::hardware::battery::V1_0::IBattery,android::hidl::base::V1_0::IBase,vendor::oculus::hardware::battery::V1_0::BpHwBattery>
          (undefined8 *param_1,details *this,char *param_3,byte param_4)

{
  long lVar1;
  ulong uVar2;
  BpHwBattery *this_00;
  Return *extraout_x1;
  long *plVar3;
  long lVar4;
  long *local_70;
  BpHwBattery *local_68;
  int local_60 [8];
  undefined1 local_40;
  char local_3f;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(IBase **)this == (IBase *)0x0) {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    goto LAB_0010cac8;
  }
  android::hardware::details::canCastInterface(*(IBase **)this,param_3,(bool)(param_4 & 1));
  local_40 = 1;
  if (local_60[0] == 0) {
    android::hardware::details::return_status::assertOk();
    if (local_3f == '\0') goto LAB_0010cab0;
    uVar2 = (**(code **)**(undefined8 **)this)();
    if ((uVar2 & 1) == 0) {
      plVar3 = *(long **)this;
      if (plVar3 == (long *)0x0) goto LAB_0010cab0;
      android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
      *(undefined1 *)(param_1 + 4) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      param_1[5] = plVar3;
      if (plVar3 != (long *)0x0) {
        android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
        if (plVar3 != (long *)0x0) {
          lVar4 = *plVar3;
          goto LAB_0010caa0;
        }
      }
    }
    else {
      this_00 = (BpHwBattery *)operator_new(0xd8);
      android::hardware::getOrCreateCachedBinder(*(IBase **)this);
      vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery(this_00,(sp *)&local_70);
      local_68 = this_00;
      android::RefBase::incStrong(this_00 + *(long *)(*(long *)this_00 + -0x18));
      *(undefined1 *)(param_1 + 4) = 0;
      param_1[1] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      param_1[5] = local_68;
      if (local_68 != (BpHwBattery *)0x0) {
        android::RefBase::incStrong(local_68 + *(long *)(*(long *)local_68 + -0x18));
        if (local_68 != (BpHwBattery *)0x0) {
          android::RefBase::decStrong(local_68 + *(long *)(*(long *)local_68 + -0x18));
        }
      }
      if (local_70 != (long *)0x0) {
        lVar4 = *local_70;
        plVar3 = local_70;
LAB_0010caa0:
        android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(lVar4 + -0x18)));
      }
    }
  }
  else {
    if ((param_4 & 1) != 0) {
      StatusOf<bool,android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>>
                ((details *)local_60,extraout_x1);
      goto LAB_0010cac0;
    }
LAB_0010cab0:
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
  }
LAB_0010cac0:
  android::hardware::details::return_status::~return_status((return_status *)local_60);
LAB_0010cac8:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010caf0  BpHwBattery  size=344

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery(android::sp<android::hardware::IBinder>
   const&) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery(BpHwBattery *this,sp *param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  string local_68 [16];
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = *(long *)(param_1 + 0x18);
  *(long *)this = lVar3;
  *(undefined8 *)(this + *(long *)(lVar3 + -0x18)) = *(undefined8 *)(param_1 + 0x20);
  lVar3 = *(long *)(param_1 + 0x10);
  *(long *)this = lVar3;
  *(undefined8 *)(this + *(long *)(lVar3 + -0x18)) = *(undefined8 *)(param_1 + 0x28);
  android::hardware::IInterface::IInterface((IInterface *)(this + 8));
  android::hardware::BpHwRefBase::BpHwRefBase((BpHwRefBase *)(this + 0x10),param_1 + 0x40);
  lVar3 = *(long *)(param_1 + 8);
  *(long *)this = lVar3;
  *(undefined8 *)(this + *(long *)(lVar3 + -0x18)) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x60);
  std::string::string<decltype(nullptr)>(local_50,"vendor.oculus.hardware.battery@1.0");
  std::string::string<decltype(nullptr)>(local_68,"IBattery");
  android::hardware::details::HidlInstrumentor::HidlInstrumentor
            ((HidlInstrumentor *)(this + 0x30),local_50,local_68);
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  lVar3 = *(long *)param_1;
  *(long *)this = lVar3;
  *(undefined8 *)(this + *(long *)(lVar3 + -0x18)) = *(undefined8 *)(param_1 + 0x68);
  puVar2 = PTR_vtable_001152c8;
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x70);
  uVar4 = *(undefined8 *)(param_1 + 0x78);
  *(undefined **)(this + 0x30) = puVar2 + 0x120;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0x10) = uVar4;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010cc48  BpHwBattery  size=360

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery(android::sp<android::hardware::IBinder>
   const&) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery(BpHwBattery *this,sp *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  string local_78 [16];
  void *local_68;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 200));
  puVar1 = PTR_construction_vtable_001152d0 + 0xd0;
  *(undefined **)this = PTR_construction_vtable_001152d0 + 0x18;
  *(undefined **)(this + 200) = puVar1;
  puVar1 = PTR_VTT_001152d8;
  android::hardware::IInterface::IInterface((IInterface *)(this + 8));
  android::hardware::BpHwRefBase::BpHwRefBase((BpHwRefBase *)(this + 0x10),(sp *)(puVar1 + 0x40));
  puVar1 = PTR_construction_vtable_001152e0 + 0x18;
  puVar2 = PTR_construction_vtable_001152e0 + 0xb8;
  puVar3 = PTR_construction_vtable_001152e0 + 0xe8;
  *(undefined **)(this + 200) = PTR_construction_vtable_001152e0 + 0x148;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  *(undefined **)(this + 0x10) = puVar3;
  std::string::string<decltype(nullptr)>(local_60,"vendor.oculus.hardware.battery@1.0");
  std::string::string<decltype(nullptr)>(local_78,"IBattery");
  android::hardware::details::HidlInstrumentor::HidlInstrumentor
            ((HidlInstrumentor *)(this + 0x30),local_60,local_78);
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  puVar1 = PTR_vtable_001152c8;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined **)(this + 200) = puVar1 + 0x168;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined **)(this + 0x10) = puVar1 + 0xe8;
  *(undefined **)(this + 0x30) = puVar1 + 0x120;
  *(undefined **)(this + 8) = puVar1 + 0xb8;
  *(undefined **)this = puVar1 + 0x18;
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010cdb0  _hidl_isChargerPlugged  size=644

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_isChargerPlugged(android::hardware::IInterface*,
   android::hardware::details::HidlInstrumentor*) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_isChargerPlugged
               (IInterface *param_1,HidlInstrumentor *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  HidlInstrumentor *extraout_x1;
  undefined8 *in_x8;
  code *pcVar6;
  string local_208 [16];
  void *local_1f8;
  undefined8 local_1f0;
  string local_1e8 [16];
  void *local_1d8;
  long *local_1d0;
  undefined1 local_1c4;
  undefined8 local_1c0;
  ulong uStack_1b8;
  undefined8 uStack_1b0;
  void *local_1a8;
  Parcel aPStack_1a0 [136];
  Parcel aPStack_118 [136];
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  puVar2 = PTR_atrace_is_ready_001152e8;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
    param_2 = extraout_x1;
  }
  puVar3 = PTR_atrace_enabled_tags_001152f0;
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::isChargerPlugged::client",param_2);
  }
  android::hardware::Parcel::Parcel(aPStack_118);
  android::hardware::Parcel::Parcel(aPStack_1a0);
  uStack_1b8 = 0;
  local_1c0 = 0;
  local_1a8 = (void *)0x0;
  uStack_1b0 = 0;
  uVar5 = *(undefined8 *)PTR_descriptor_001152b8;
  iVar4 = android::hardware::Parcel::writeInterfaceToken((char *)aPStack_118);
  if (iVar4 == 0) {
    android::hardware::IInterface::asBinder(param_1);
    local_70 = (long *)0x0;
    iVar4 = (**(code **)*local_1d0)(local_1d0,1,aPStack_118,aPStack_1a0,0,alStack_90);
    if (alStack_90 == local_70) {
      pcVar6 = *(code **)(*local_70 + 0x20);
LAB_0010ce94:
      (*pcVar6)(local_70);
    }
    else if (local_70 != (long *)0x0) {
      pcVar6 = *(code **)(*local_70 + 0x28);
      goto LAB_0010ce94;
    }
    if (local_1d0 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_1d0 + *(long *)(*local_1d0 + -0x18)));
    }
    if ((iVar4 != 0) ||
       (iVar4 = android::hardware::readFromParcel((Status *)&local_1c0,aPStack_1a0), iVar4 != 0))
    goto LAB_0010ced0;
    if ((int)local_1c0 == 0) {
      iVar4 = android::hardware::Parcel::readBool((bool *)aPStack_1a0);
      if (iVar4 == 0) {
        android::hardware::Status::setFromStatusT((int)&local_1c0);
        *(undefined1 *)(in_x8 + 4) = 0;
        in_x8[1] = 0;
        *in_x8 = 0;
        in_x8[3] = 0;
        in_x8[2] = 0;
        *(undefined1 *)((long)in_x8 + 0x21) = local_1c4;
        goto LAB_0010cf24;
      }
      goto LAB_0010ced0;
    }
    local_1f0 = local_1c0;
    std::string::string(local_1e8,(string *)((ulong)&local_1c0 | 8));
    *in_x8 = local_1f0;
    std::string::string((string *)(in_x8 + 1),local_1e8);
    *(undefined2 *)(in_x8 + 4) = 0;
    local_1f8 = local_1d8;
    local_208[0] = local_1e8[0];
  }
  else {
LAB_0010ced0:
    android::hardware::Status::setFromStatusT((int)&local_1c0);
    uVar5 = local_1c0;
    std::string::string(local_208,(string *)((ulong)&local_1c0 | 8));
    *in_x8 = uVar5;
    std::string::string((string *)(in_x8 + 1),local_208);
    *(undefined2 *)(in_x8 + 4) = 0;
  }
  if (((byte)local_208[0] & 1) != 0) {
    operator_delete(local_1f8);
  }
LAB_0010cf24:
  if ((uStack_1b8 & 1) != 0) {
    operator_delete(local_1a8);
  }
  android::hardware::Parcel::~Parcel(aPStack_1a0);
  android::hardware::Parcel::~Parcel(aPStack_118);
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d034  _hidl_getBatteryLevel  size=652

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_getBatteryLevel(android::hardware::IInterface*,
   android::hardware::details::HidlInstrumentor*) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_getBatteryLevel
               (IInterface *param_1,HidlInstrumentor *param_2)

{
  long lVar1;
  long *plVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  HidlInstrumentor *extraout_x1;
  undefined8 *in_x8;
  code *pcVar7;
  string local_200 [16];
  void *local_1f0;
  undefined8 local_1e8;
  string local_1e0 [16];
  void *local_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined8 local_1c0;
  ulong uStack_1b8;
  undefined8 uStack_1b0;
  void *local_1a8;
  Parcel aPStack_1a0 [136];
  Parcel aPStack_118 [136];
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  puVar3 = PTR_atrace_is_ready_001152e8;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
    param_2 = extraout_x1;
  }
  puVar4 = PTR_atrace_enabled_tags_001152f0;
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::getBatteryLevel::client",param_2);
  }
  android::hardware::Parcel::Parcel(aPStack_118);
  android::hardware::Parcel::Parcel(aPStack_1a0);
  uStack_1b8 = 0;
  local_1c0 = 0;
  local_1a8 = (void *)0x0;
  uStack_1b0 = 0;
  uVar6 = *(undefined8 *)PTR_descriptor_001152b8;
  iVar5 = android::hardware::Parcel::writeInterfaceToken((char *)aPStack_118);
  if (iVar5 == 0) {
    android::hardware::IInterface::asBinder(param_1);
    local_70 = (long *)0x0;
    iVar5 = (*(code *)**(undefined8 **)CONCAT44(uStack_1c4,local_1c8))
                      ((undefined8 *)CONCAT44(uStack_1c4,local_1c8),2,aPStack_118,aPStack_1a0,0,
                       alStack_90);
    if (alStack_90 == local_70) {
      pcVar7 = *(code **)(*local_70 + 0x20);
LAB_0010d118:
      (*pcVar7)(local_70);
    }
    else if (local_70 != (long *)0x0) {
      pcVar7 = *(code **)(*local_70 + 0x28);
      goto LAB_0010d118;
    }
    plVar2 = (long *)CONCAT44(uStack_1c4,local_1c8);
    if (plVar2 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
    }
    if ((iVar5 != 0) ||
       (iVar5 = android::hardware::readFromParcel((Status *)&local_1c0,aPStack_1a0), iVar5 != 0))
    goto LAB_0010d154;
    if ((int)local_1c0 == 0) {
      iVar5 = android::hardware::Parcel::readInt32((int *)aPStack_1a0);
      if (iVar5 == 0) {
        android::hardware::Status::setFromStatusT((int)&local_1c0);
        *(undefined1 *)(in_x8 + 4) = 0;
        in_x8[1] = 0;
        *in_x8 = 0;
        in_x8[3] = 0;
        in_x8[2] = 0;
        *(undefined4 *)((long)in_x8 + 0x24) = local_1c8;
        goto LAB_0010d1ac;
      }
      goto LAB_0010d154;
    }
    local_1e8 = local_1c0;
    std::string::string(local_1e0,(string *)((ulong)&local_1c0 | 8));
    *in_x8 = local_1e8;
    std::string::string((string *)(in_x8 + 1),local_1e0);
    *(undefined1 *)(in_x8 + 4) = 0;
    *(undefined4 *)((long)in_x8 + 0x24) = 0;
    local_1f0 = local_1d0;
    local_200[0] = local_1e0[0];
  }
  else {
LAB_0010d154:
    android::hardware::Status::setFromStatusT((int)&local_1c0);
    uVar6 = local_1c0;
    std::string::string(local_200,(string *)((ulong)&local_1c0 | 8));
    *in_x8 = uVar6;
    std::string::string((string *)(in_x8 + 1),local_200);
    *(undefined1 *)(in_x8 + 4) = 0;
    *(undefined4 *)((long)in_x8 + 0x24) = 0;
  }
  if (((byte)local_200[0] & 1) != 0) {
    operator_delete(local_1f0);
  }
LAB_0010d1ac:
  if ((uStack_1b8 & 1) != 0) {
    operator_delete(local_1a8);
  }
  android::hardware::Parcel::~Parcel(aPStack_1a0);
  android::hardware::Parcel::~Parcel(aPStack_118);
  if ((*puVar3 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar4[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d2c0  _hidl_getStatus  size=652

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_getStatus(android::hardware::IInterface*,
   android::hardware::details::HidlInstrumentor*) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_getStatus
               (IInterface *param_1,HidlInstrumentor *param_2)

{
  long lVar1;
  long *plVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  HidlInstrumentor *extraout_x1;
  undefined8 *in_x8;
  code *pcVar7;
  string local_200 [16];
  void *local_1f0;
  undefined8 local_1e8;
  string local_1e0 [16];
  void *local_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined8 local_1c0;
  ulong uStack_1b8;
  undefined8 uStack_1b0;
  void *local_1a8;
  Parcel aPStack_1a0 [136];
  Parcel aPStack_118 [136];
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  puVar3 = PTR_atrace_is_ready_001152e8;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
    param_2 = extraout_x1;
  }
  puVar4 = PTR_atrace_enabled_tags_001152f0;
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::getStatus::client",param_2);
  }
  android::hardware::Parcel::Parcel(aPStack_118);
  android::hardware::Parcel::Parcel(aPStack_1a0);
  uStack_1b8 = 0;
  local_1c0 = 0;
  local_1a8 = (void *)0x0;
  uStack_1b0 = 0;
  uVar6 = *(undefined8 *)PTR_descriptor_001152b8;
  iVar5 = android::hardware::Parcel::writeInterfaceToken((char *)aPStack_118);
  if (iVar5 == 0) {
    android::hardware::IInterface::asBinder(param_1);
    local_70 = (long *)0x0;
    iVar5 = (*(code *)**(undefined8 **)CONCAT44(uStack_1c4,local_1c8))
                      ((undefined8 *)CONCAT44(uStack_1c4,local_1c8),3,aPStack_118,aPStack_1a0,0,
                       alStack_90);
    if (alStack_90 == local_70) {
      pcVar7 = *(code **)(*local_70 + 0x20);
LAB_0010d3a4:
      (*pcVar7)(local_70);
    }
    else if (local_70 != (long *)0x0) {
      pcVar7 = *(code **)(*local_70 + 0x28);
      goto LAB_0010d3a4;
    }
    plVar2 = (long *)CONCAT44(uStack_1c4,local_1c8);
    if (plVar2 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
    }
    if ((iVar5 != 0) ||
       (iVar5 = android::hardware::readFromParcel((Status *)&local_1c0,aPStack_1a0), iVar5 != 0))
    goto LAB_0010d3e0;
    if ((int)local_1c0 == 0) {
      iVar5 = android::hardware::Parcel::readUint32((uint *)aPStack_1a0);
      if (iVar5 == 0) {
        android::hardware::Status::setFromStatusT((int)&local_1c0);
        *(undefined1 *)(in_x8 + 4) = 0;
        in_x8[1] = 0;
        *in_x8 = 0;
        in_x8[3] = 0;
        in_x8[2] = 0;
        *(undefined4 *)((long)in_x8 + 0x24) = local_1c8;
        goto LAB_0010d438;
      }
      goto LAB_0010d3e0;
    }
    local_1e8 = local_1c0;
    std::string::string(local_1e0,(string *)((ulong)&local_1c0 | 8));
    *in_x8 = local_1e8;
    std::string::string((string *)(in_x8 + 1),local_1e0);
    *(undefined1 *)(in_x8 + 4) = 0;
    *(undefined4 *)((long)in_x8 + 0x24) = 0;
    local_1f0 = local_1d0;
    local_200[0] = local_1e0[0];
  }
  else {
LAB_0010d3e0:
    android::hardware::Status::setFromStatusT((int)&local_1c0);
    uVar6 = local_1c0;
    std::string::string(local_200,(string *)((ulong)&local_1c0 | 8));
    *in_x8 = uVar6;
    std::string::string((string *)(in_x8 + 1),local_200);
    *(undefined1 *)(in_x8 + 4) = 0;
    *(undefined4 *)((long)in_x8 + 0x24) = 0;
  }
  if (((byte)local_200[0] & 1) != 0) {
    operator_delete(local_1f0);
  }
LAB_0010d438:
  if ((uStack_1b8 & 1) != 0) {
    operator_delete(local_1a8);
  }
  android::hardware::Parcel::~Parcel(aPStack_1a0);
  android::hardware::Parcel::~Parcel(aPStack_118);
  if ((*puVar3 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar4[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d54c  isChargerPlugged  size=8

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::isChargerPlugged() */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::isChargerPlugged(void)

{
  long in_x0;
  HidlInstrumentor *in_x1;
  
  _hidl_isChargerPlugged((IInterface *)(in_x0 + 8),in_x1);
  return;
}


// ==== 0010d554  getBatteryLevel  size=8

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::getBatteryLevel() */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::getBatteryLevel(void)

{
  long in_x0;
  HidlInstrumentor *in_x1;
  
  _hidl_getBatteryLevel((IInterface *)(in_x0 + 8),in_x1);
  return;
}


// ==== 0010d55c  getStatus  size=8

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::getStatus() */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::getStatus(void)

{
  long in_x0;
  HidlInstrumentor *in_x1;
  
  _hidl_getStatus((IInterface *)(in_x0 + 8),in_x1);
  return;
}


// ==== 0010d564  interfaceChain  size=164

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::interfaceChain(std::function<void
   (android::hardware::hidl_vec<android::hardware::hidl_string> const&)>) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::interfaceChain
               (undefined8 param_1,long param_2,__value_func *param_3)

{
  long lVar1;
  code *pcVar2;
  __value_func<void(android::hardware::Parcel&)> a_Stack_80 [32];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__function::__value_func<void(android::hardware::Parcel&)>::__value_func(a_Stack_80,param_3);
  android::hidl::base::V1_0::BpHwBase::_hidl_interfaceChain
            (param_1,param_2 + 8,param_2 + 0x30,a_Stack_80);
  if (a_Stack_80 == (__value_func<void(android::hardware::Parcel&)> *)local_60) {
    pcVar2 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_0010d5dc;
    pcVar2 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar2)();
LAB_0010d5dc:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d608  debug  size=24

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::debug(android::hardware::hidl_handle
   const&, android::hardware::hidl_vec<android::hardware::hidl_string> const&) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::debug
          (BpHwBattery *this,hidl_handle *param_1,hidl_vec *param_2)

{
  android::hidl::base::V1_0::BpHwBase::_hidl_debug
            ((IInterface *)(this + 8),(HidlInstrumentor *)(this + 0x30),param_1,param_2);
  return;
}


// ==== 0010d620  interfaceDescriptor  size=164

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::interfaceDescriptor
               (undefined8 param_1,long param_2,__value_func *param_3)

{
  long lVar1;
  code *pcVar2;
  __value_func<void(android::hardware::Parcel&)> a_Stack_80 [32];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__function::__value_func<void(android::hardware::Parcel&)>::__value_func(a_Stack_80,param_3);
  android::hidl::base::V1_0::BpHwBase::_hidl_interfaceDescriptor
            (param_1,param_2 + 8,param_2 + 0x30,a_Stack_80);
  if (a_Stack_80 == (__value_func<void(android::hardware::Parcel&)> *)local_60) {
    pcVar2 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_0010d698;
    pcVar2 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar2)();
LAB_0010d698:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d6c4  getHashChain  size=164

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::getHashChain(std::function<void
   (android::hardware::hidl_vec<android::hardware::hidl_array<unsigned char, 32ul> > const&)>) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::getHashChain
               (undefined8 param_1,long param_2,__value_func *param_3)

{
  long lVar1;
  code *pcVar2;
  __value_func<void(android::hardware::Parcel&)> a_Stack_80 [32];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__function::__value_func<void(android::hardware::Parcel&)>::__value_func(a_Stack_80,param_3);
  android::hidl::base::V1_0::BpHwBase::_hidl_getHashChain
            (param_1,param_2 + 8,param_2 + 0x30,a_Stack_80);
  if (a_Stack_80 == (__value_func<void(android::hardware::Parcel&)> *)local_60) {
    pcVar2 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_0010d73c;
    pcVar2 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar2)();
LAB_0010d73c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d768  setHALInstrumentation  size=16

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::setHALInstrumentation() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::setHALInstrumentation(BpHwBattery *this)

{
  android::hidl::base::V1_0::BpHwBase::_hidl_setHALInstrumentation
            ((IInterface *)(this + 8),(HidlInstrumentor *)(this + 0x30));
  return;
}


// ==== 0010d778  linkToDeath  size=460

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::linkToDeath(android::sp<android::hardware::hidl_death_recipient>
   const&, unsigned long) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::linkToDeath(sp *param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  hidl_binder_death_recipient *this;
  ulong in_x2;
  undefined8 *in_x8;
  long *plVar3;
  sp *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::hardware::ProcessState::self();
  android::hardware::ProcessState::startThreadPool();
  if (local_50 != (sp *)0x0) {
    android::RefBase::decStrong(local_50 + *(long *)(*(long *)local_50 + -0x18));
  }
  this = (hidl_binder_death_recipient *)operator_new(0x40);
  local_50 = param_1;
  if (param_1 != (sp *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  android::hardware::hidl_binder_death_recipient::hidl_binder_death_recipient
            (this,(sp *)param_2,in_x2,(sp *)&local_50);
  if (local_50 != (sp *)0x0) {
    android::RefBase::decStrong(local_50 + *(long *)(*(long *)local_50 + -0x18));
  }
  std::mutex::lock();
  local_50 = (sp *)this;
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  if (*(undefined8 **)(param_1 + 0xb8) < *(undefined8 **)(param_1 + 0xc0)) {
    **(undefined8 **)(param_1 + 0xb8) = local_50;
    *(long *)(param_1 + 0xb8) = *(long *)(param_1 + 0xb8) + 8;
  }
  else {
    std::
    vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
    ::__push_back_slow_path<android::sp<android::hardware::hidl_binder_death_recipient>>
              ((vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                *)(param_1 + 0xb0),(sp *)&local_50);
    if (local_50 != (sp *)0x0) {
      android::RefBase::decStrong
                ((hidl_binder_death_recipient *)(local_50 + *(long *)(*(long *)local_50 + -0x18)));
    }
  }
  plVar3 = *(long **)(param_1 + 0x18);
  local_50 = (sp *)this;
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  iVar2 = (**(code **)(*plVar3 + 8))(plVar3,&local_50,0,0);
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  *(undefined1 *)(in_x8 + 4) = 0;
  *(bool *)((long)in_x8 + 0x21) = iVar2 == 0;
  if (local_50 != (sp *)0x0) {
    android::RefBase::decStrong
              ((hidl_binder_death_recipient *)(local_50 + *(long *)(*(long *)local_50 + -0x18)));
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d944  ping  size=16

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::ping() */

void __thiscall vendor::oculus::hardware::battery::V1_0::BpHwBattery::ping(BpHwBattery *this)

{
  android::hidl::base::V1_0::BpHwBase::_hidl_ping
            ((IInterface *)(this + 8),(HidlInstrumentor *)(this + 0x30));
  return;
}


// ==== 0010d954  getDebugInfo  size=164

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::getDebugInfo(std::function<void
   (android::hidl::base::V1_0::DebugInfo const&)>) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::getDebugInfo
               (undefined8 param_1,long param_2,__value_func *param_3)

{
  long lVar1;
  code *pcVar2;
  __value_func<void(android::hardware::Parcel&)> a_Stack_80 [32];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::__function::__value_func<void(android::hardware::Parcel&)>::__value_func(a_Stack_80,param_3);
  android::hidl::base::V1_0::BpHwBase::_hidl_getDebugInfo
            (param_1,param_2 + 8,param_2 + 0x30,a_Stack_80);
  if (a_Stack_80 == (__value_func<void(android::hardware::Parcel&)> *)local_60) {
    pcVar2 = *(code **)(*local_60 + 0x20);
  }
  else {
    if (local_60 == (long *)0x0) goto LAB_0010d9cc;
    pcVar2 = *(code **)(*local_60 + 0x28);
  }
  (*pcVar2)();
LAB_0010d9cc:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d9f8  notifySyspropsChanged  size=16

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::notifySyspropsChanged() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::notifySyspropsChanged(BpHwBattery *this)

{
  android::hidl::base::V1_0::BpHwBase::_hidl_notifySyspropsChanged
            ((IInterface *)(this + 8),(HidlInstrumentor *)(this + 0x30));
  return;
}


// ==== 0010da08  unlinkToDeath  size=432

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::unlinkToDeath(android::sp<android::hardware::hidl_death_recipient>
   const&) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::unlinkToDeath(sp *param_1)

{
  long lVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  long *in_x1;
  undefined8 *in_x8;
  sp<android::hardware::hidl_binder_death_recipient> *psVar6;
  sp<android::hardware::hidl_binder_death_recipient> *this;
  long *plVar7;
  sp<android::hardware::hidl_binder_death_recipient> *psVar8;
  long *local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  this = *(sp<android::hardware::hidl_binder_death_recipient> **)(param_1 + 0xb8);
  do {
    psVar6 = this;
    if (psVar6 == *(sp<android::hardware::hidl_binder_death_recipient> **)(param_1 + 0xb0)) {
      *(undefined2 *)(in_x8 + 4) = 0;
      in_x8[1] = 0;
      *in_x8 = 0;
      in_x8[3] = 0;
      in_x8[2] = 0;
      goto LAB_0010db80;
    }
    this = psVar6 + -8;
    android::hardware::hidl_binder_death_recipient::getRecipient();
    pvVar2 = local_60;
    if (*in_x1 == 0) {
      bVar3 = local_68 == (long *)0x0;
    }
    else {
      pvVar5 = (void *)android::RefBase::getWeakRefs();
      bVar3 = pvVar2 == pvVar5;
    }
    if (local_68 != (long *)0x0) {
      android::RefBase::weakref_type::decWeak(local_60);
    }
  } while (!bVar3);
  local_68 = *(long **)this;
  plVar7 = *(long **)(param_1 + 0x18);
  if (local_68 == (long *)0x0) {
    local_60 = (void *)0x0;
  }
  else {
    local_60 = (void *)android::RefBase::createWeak
                                 ((void *)((long)local_68 + *(long *)(*local_68 + -0x18)));
  }
  iVar4 = (**(code **)(*plVar7 + 0x10))(plVar7,&local_68,0,0,0);
  if (local_68 != (long *)0x0) {
    android::RefBase::weakref_type::decWeak(local_60);
  }
  psVar8 = *(sp<android::hardware::hidl_binder_death_recipient> **)(param_1 + 0xb8);
  while (psVar6 != psVar8) {
    android::sp<android::hardware::hidl_binder_death_recipient>::operator=(this,(sp *)(this + 8));
    psVar6 = this + 0x10;
    this = this + 8;
  }
  std::
  vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
  ::__destruct_at_end((vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                       *)(param_1 + 0xb0),(sp *)this);
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  *(bool *)((long)in_x8 + 0x21) = iVar4 == 0;
LAB_0010db80:
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010dbb8  BnHwBattery  size=480

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::BnHwBattery(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>
   const&) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::BnHwBattery(BnHwBattery *this,sp *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  sp *in_x2;
  long lVar4;
  undefined8 uVar5;
  ulong local_70 [2];
  void *local_60;
  long *local_58;
  void *local_50;
  void *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = *(long **)in_x2;
  if (local_40 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  std::string::string<decltype(nullptr)>((string *)&local_58,"vendor.oculus.hardware.battery@1.0");
  std::string::string<decltype(nullptr)>((string *)local_70,"IBattery");
  android::hidl::base::V1_0::BnHwBase::BnHwBase
            ((BnHwBase *)this,param_1 + 8,(string *)&local_40,(string *)&local_58);
  if (((byte)local_70[0]._0_1_ & 1) != 0) {
    operator_delete(local_60);
  }
  if (((byte)local_58._0_1_ & 1) != 0) {
    operator_delete(local_48);
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  lVar4 = *(long *)param_1;
  *(long *)this = lVar4;
  puVar2 = PTR_vtable_001152f8;
  *(undefined8 *)(this + *(long *)(lVar4 + -0x18)) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined **)(this + 0x20) = puVar2 + 0x88;
  android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::operator=
            ((sp<vendor::oculus::hardware::battery::V1_0::IBattery> *)(this + 0x80),in_x2);
  local_58 = *(long **)in_x2;
  if (local_58 == (long *)0x0) {
    local_50 = (void *)0x0;
  }
  else {
    local_50 = (void *)android::RefBase::createWeak
                                 ((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
  }
  local_70[0] = 0;
  puVar3 = (undefined8 *)
           android::hardware::
           ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
           ::get((ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
                  *)PTR_gServicePrioMap_00115300,(wp *)&local_58,(SchedPrio *)local_70);
  uVar5 = *puVar3;
  if (local_58 != (long *)0x0) {
    android::RefBase::weakref_type::decWeak(local_50);
  }
  *(undefined8 *)(this + 8) = uVar5;
  local_58 = *(long **)in_x2;
  if (local_58 == (long *)0x0) {
    local_50 = (void *)0x0;
  }
  else {
    local_50 = (void *)android::RefBase::createWeak
                                 ((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
  }
  local_70[0] = local_70[0] & 0xffffffffffffff00;
  android::hardware::ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool>::get
            ((ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool> *)
             PTR_gServiceSidMap_00115308,(wp *)&local_58,(bool *)local_70);
  android::hardware::BHwBinder::setRequestingSid(SUB81(this,0));
  if (local_58 != (long *)0x0) {
    android::RefBase::weakref_type::decWeak(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010dd98  operator=  size=116

/* android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::TEMPNAMEPLACEHOLDERVALUE(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>
   const&) */

sp<vendor::oculus::hardware::battery::V1_0::IBattery> * __thiscall
android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::operator=
          (sp<vendor::oculus::hardware::battery::V1_0::IBattery> *this,sp *param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = *(long **)this;
  plVar1 = *(long **)param_1;
  if (plVar1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  if (plVar2 != *(long **)this) {
    android::sp_report_race();
  }
  *(long **)this = plVar1;
  return this;
}


// ==== 0010de0c  get  size=88

/* android::hardware::ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,
   android::hardware::details::SchedPrio>::get(android::wp<android::hidl::base::V1_0::IBase> const&,
   android::hardware::details::SchedPrio const&) const */

ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio> *
__thiscall
android::hardware::
ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>::
get(ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
    *this,wp *param_1,SchedPrio *param_2)

{
  ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
  *pCVar1;
  
  std::mutex::lock();
  pCVar1 = (ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
            *)std::
              __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
              ::find<android::wp<android::hidl::base::V1_0::IBase>>
                        ((__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
                          *)(this + 0x28),param_1);
  if (this + 0x30 != pCVar1) {
    param_2 = (SchedPrio *)(pCVar1 + 0x30);
  }
  std::mutex::unlock();
  return (ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
          *)param_2;
}


// ==== 0010de64  get  size=88

/* android::hardware::ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,
   bool>::get(android::wp<android::hidl::base::V1_0::IBase> const&, bool const&) const */

ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool> * __thiscall
android::hardware::ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool>::get
          (ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool> *this,wp *param_1,
          bool *param_2)

{
  ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool> *pCVar1;
  
  std::mutex::lock();
  pCVar1 = (ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool> *)
           std::
           __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
           ::find<android::wp<android::hidl::base::V1_0::IBase>>
                     ((__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
                       *)(this + 0x28),param_1);
  if (this + 0x30 != pCVar1) {
    param_2 = (bool *)(pCVar1 + 0x30);
  }
  std::mutex::unlock();
  return (ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool> *)param_2;
}


// ==== 0010debc  BnHwBattery  size=488

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::BnHwBattery(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>
   const&) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::BnHwBattery(BnHwBattery *this,sp *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong local_70 [2];
  void *local_60;
  long *local_58;
  void *local_50;
  void *local_48;
  long *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0x88));
  local_40 = *(long **)param_1;
  if (local_40 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  std::string::string<decltype(nullptr)>((string *)&local_58,"vendor.oculus.hardware.battery@1.0");
  std::string::string<decltype(nullptr)>((string *)local_70,"IBattery");
  android::hidl::base::V1_0::BnHwBase::BnHwBase
            ((BnHwBase *)this,(sp *)(PTR_VTT_00115310 + 8),(string *)&local_40,(string *)&local_58);
  if (((byte)local_70[0]._0_1_ & 1) != 0) {
    operator_delete(local_60);
  }
  if (((byte)local_58._0_1_ & 1) != 0) {
    operator_delete(local_48);
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  puVar1 = PTR_vtable_001152f8 + 0xd0;
  puVar2 = PTR_vtable_001152f8 + 0x88;
  *(undefined **)this = PTR_vtable_001152f8 + 0x18;
  *(undefined **)(this + 0x88) = puVar1;
  *(undefined **)(this + 0x20) = puVar2;
  *(undefined8 *)(this + 0x80) = 0;
  android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::operator=
            ((sp<vendor::oculus::hardware::battery::V1_0::IBattery> *)(this + 0x80),param_1);
  local_58 = *(long **)param_1;
  if (local_58 == (long *)0x0) {
    local_50 = (void *)0x0;
  }
  else {
    local_50 = (void *)android::RefBase::createWeak
                                 ((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
  }
  local_70[0] = 0;
  puVar4 = (undefined8 *)
           android::hardware::
           ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
           ::get((ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
                  *)PTR_gServicePrioMap_00115300,(wp *)&local_58,(SchedPrio *)local_70);
  uVar5 = *puVar4;
  if (local_58 != (long *)0x0) {
    android::RefBase::weakref_type::decWeak(local_50);
  }
  *(undefined8 *)(this + 8) = uVar5;
  local_58 = *(long **)param_1;
  if (local_58 == (long *)0x0) {
    local_50 = (void *)0x0;
  }
  else {
    local_50 = (void *)android::RefBase::createWeak
                                 ((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
  }
  local_70[0] = local_70[0] & 0xffffffffffffff00;
  android::hardware::ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool>::get
            ((ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool> *)
             PTR_gServiceSidMap_00115308,(wp *)&local_58,(bool *)local_70);
  android::hardware::BHwBinder::setRequestingSid(SUB81(this,0));
  if (local_58 != (long *)0x0) {
    android::RefBase::weakref_type::decWeak(local_50);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e0a4  ~BnHwBattery  size=240

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this)

{
  long lVar1;
  long *in_x1;
  long lVar2;
  long *plVar3;
  BnHwBattery *local_50;
  BnHwBattery *local_48;
  IBase *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *in_x1;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = in_x1[7];
  *(undefined **)(this + 0x20) = PTR_vtable_001152f8 + 0x88;
  local_40 = *(IBase **)(this + 0x80);
  local_48 = this;
  local_50 = this;
  if (this != (BnHwBattery *)0x0) {
    local_48 = (BnHwBattery *)android::RefBase::createWeak(this + *(long *)(*(long *)this + -0x18));
  }
  android::hardware::
  ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>::
  eraseIfEqual((ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
                *)PTR_gBnMap_00115318,&local_40,(wp *)&local_50);
  if (local_50 != (BnHwBattery *)0x0) {
    android::RefBase::weakref_type::decWeak(local_48);
  }
  plVar3 = *(long **)(this + 0x80);
  if (plVar3 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  android::hidl::base::V1_0::BnHwBase::~BnHwBase((BnHwBase *)this);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e194  eraseIfEqual  size=160

/* android::hardware::ConcurrentMap<android::hidl::base::V1_0::IBase const*,
   android::wp<android::hardware::BHwBinder> >::eraseIfEqual(android::hidl::base::V1_0::IBase const*
   const&, android::wp<android::hardware::BHwBinder> const&) */

undefined8 __thiscall
android::hardware::
ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>::
eraseIfEqual(ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
             *this,IBase **param_1,wp *param_2)

{
  ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
  *pCVar1;
  ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
  *pCVar2;
  IBase *pIVar3;
  ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
  *pCVar4;
  undefined8 uVar5;
  
  std::mutex::lock();
  pCVar2 = this + 0x30;
  pCVar4 = *(ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
             **)pCVar2;
  if (pCVar4 != (ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
                 *)0x0) {
    pIVar3 = *param_1;
    pCVar1 = pCVar2;
    do {
      if (*(IBase **)(pCVar4 + 0x20) >= pIVar3) {
        pCVar1 = pCVar4;
      }
      pCVar4 = *(ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
                 **)(pCVar4 + (ulong)(*(IBase **)(pCVar4 + 0x20) < pIVar3) * 8);
    } while (pCVar4 != (ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
                        *)0x0);
    if (((pCVar1 != pCVar2) && (*(IBase **)(pCVar1 + 0x20) <= pIVar3)) &&
       (*(long *)(pCVar1 + 0x30) == *(long *)(param_2 + 8))) {
      std::
      __tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
      ::erase((__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
               *)(this + 0x28));
      uVar5 = 1;
      goto LAB_0010e208;
    }
  }
  uVar5 = 0;
LAB_0010e208:
  std::mutex::unlock();
  return uVar5;
}


// ==== 0010e234  ~BnHwBattery  size=44

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this)

{
  ~BnHwBattery(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x88));
  return;
}


// ==== 0010e260  ~BnHwBattery  size=48

/* non-virtual thunk to vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this)

{
  ~BnHwBattery(this + -0x20);
  android::RefBase::~RefBase((RefBase *)(this + 0x68));
  return;
}


// ==== 0010e290  ~BnHwBattery  size=56

/* virtual thunk to vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BnHwBattery(this + lVar1);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x88));
  return;
}


// ==== 0010e2c8  ~BnHwBattery  size=52

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this)

{
  ~BnHwBattery(this);
  android::RefBase::~RefBase((RefBase *)(this + 0x88));
  operator_delete(this);
  return;
}


// ==== 0010e2fc  ~BnHwBattery  size=8

/* non-virtual thunk to vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this)

{
  ~BnHwBattery(this + -0x20);
  return;
}


// ==== 0010e304  ~BnHwBattery  size=16

/* virtual thunk to vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this)

{
  ~BnHwBattery(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0010e314  _hidl_isChargerPlugged  size=400

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::_hidl_isChargerPlugged(android::hidl::base::V1_0::BnHwBase*,
   android::hardware::Parcel const&, android::hardware::Parcel*, std::function<void
   (android::hardware::Parcel&)>) */

undefined4
vendor::oculus::hardware::battery::V1_0::BnHwBattery::_hidl_isChargerPlugged
          (long param_1,char *param_2,Parcel *param_3,long param_4)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  return_status arStack_70 [8];
  byte local_68;
  void *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar6 = *(undefined8 *)PTR_descriptor_001152b8;
  uVar5 = android::hardware::Parcel::enforceInterface(param_2);
  puVar2 = PTR_atrace_is_ready_001152e8;
  if ((uVar5 & 1) == 0) {
    uVar4 = 0x80000001;
  }
  else {
    if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
      atrace_setup();
    }
    puVar3 = PTR_atrace_enabled_tags_001152f0;
    if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
      atrace_begin_body("HIDL::IBattery::isChargerPlugged::server");
    }
    plVar7 = *(long **)(param_1 + 0x78);
    android::RefBase::incStrong((void *)((long)plVar7 + *(long *)(*plVar7 + -0x18)));
    (**(code **)(*plVar7 + 0x68))(arStack_70);
    android::hardware::details::return_status::assertOk();
    android::hardware::details::return_status::~return_status(arStack_70);
    if (plVar7 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar7 + *(long *)(*plVar7 + -0x18)));
    }
    android::hardware::Status::ok();
    android::hardware::writeToParcel((Status *)arStack_70,param_3);
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    uVar4 = android::hardware::Parcel::writeBool(SUB81(param_3,0));
    if ((*puVar2 & 1) == 0) {
      atrace_setup();
    }
    if (((byte)puVar3[1] >> 3 & 1) != 0) {
      atrace_end_body();
    }
    plVar7 = *(long **)(param_4 + 0x20);
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(*plVar7 + 0x30))(plVar7,param_3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e4a4  _hidl_getBatteryLevel  size=396

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::_hidl_getBatteryLevel(android::hidl::base::V1_0::BnHwBase*,
   android::hardware::Parcel const&, android::hardware::Parcel*, std::function<void
   (android::hardware::Parcel&)>) */

undefined4
vendor::oculus::hardware::battery::V1_0::BnHwBattery::_hidl_getBatteryLevel
          (long param_1,char *param_2,Parcel *param_3,long param_4)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  return_status arStack_70 [8];
  byte local_68;
  void *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar6 = *(undefined8 *)PTR_descriptor_001152b8;
  uVar5 = android::hardware::Parcel::enforceInterface(param_2);
  puVar2 = PTR_atrace_is_ready_001152e8;
  if ((uVar5 & 1) == 0) {
    uVar4 = 0x80000001;
  }
  else {
    if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
      atrace_setup();
    }
    puVar3 = PTR_atrace_enabled_tags_001152f0;
    if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
      atrace_begin_body("HIDL::IBattery::getBatteryLevel::server");
    }
    plVar7 = *(long **)(param_1 + 0x78);
    android::RefBase::incStrong((void *)((long)plVar7 + *(long *)(*plVar7 + -0x18)));
    (**(code **)(*plVar7 + 0x70))(arStack_70);
    android::hardware::details::return_status::assertOk();
    android::hardware::details::return_status::~return_status(arStack_70);
    if (plVar7 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar7 + *(long *)(*plVar7 + -0x18)));
    }
    android::hardware::Status::ok();
    android::hardware::writeToParcel((Status *)arStack_70,param_3);
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    uVar4 = android::hardware::Parcel::writeInt32((int)param_3);
    if ((*puVar2 & 1) == 0) {
      atrace_setup();
    }
    if (((byte)puVar3[1] >> 3 & 1) != 0) {
      atrace_end_body();
    }
    plVar7 = *(long **)(param_4 + 0x20);
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(*plVar7 + 0x30))(plVar7,param_3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e630  _hidl_getStatus  size=396

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::_hidl_getStatus(android::hidl::base::V1_0::BnHwBase*,
   android::hardware::Parcel const&, android::hardware::Parcel*, std::function<void
   (android::hardware::Parcel&)>) */

undefined4
vendor::oculus::hardware::battery::V1_0::BnHwBattery::_hidl_getStatus
          (long param_1,char *param_2,Parcel *param_3,long param_4)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  return_status arStack_70 [8];
  byte local_68;
  void *local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar6 = *(undefined8 *)PTR_descriptor_001152b8;
  uVar5 = android::hardware::Parcel::enforceInterface(param_2);
  puVar2 = PTR_atrace_is_ready_001152e8;
  if ((uVar5 & 1) == 0) {
    uVar4 = 0x80000001;
  }
  else {
    if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
      atrace_setup();
    }
    puVar3 = PTR_atrace_enabled_tags_001152f0;
    if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
      atrace_begin_body("HIDL::IBattery::getStatus::server");
    }
    plVar7 = *(long **)(param_1 + 0x78);
    android::RefBase::incStrong((void *)((long)plVar7 + *(long *)(*plVar7 + -0x18)));
    (**(code **)(*plVar7 + 0x78))(arStack_70);
    android::hardware::details::return_status::assertOk();
    android::hardware::details::return_status::~return_status(arStack_70);
    if (plVar7 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar7 + *(long *)(*plVar7 + -0x18)));
    }
    android::hardware::Status::ok();
    android::hardware::writeToParcel((Status *)arStack_70,param_3);
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    uVar4 = android::hardware::Parcel::writeUint32((uint)param_3);
    if ((*puVar2 & 1) == 0) {
      atrace_setup();
    }
    if (((byte)puVar3[1] >> 3 & 1) != 0) {
      atrace_end_body();
    }
    plVar7 = *(long **)(param_4 + 0x20);
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (**(code **)(*plVar7 + 0x30))(plVar7,param_3);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e7bc  ping  size=16

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::ping() */

void __thiscall vendor::oculus::hardware::battery::V1_0::BnHwBattery::ping(BnHwBattery *this)

{
  undefined8 *in_x8;
  
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  return;
}


// ==== 0010e7cc  getDebugInfo  size=164

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::getDebugInfo(std::function<void
   (android::hidl::base::V1_0::DebugInfo const&)>) */

void vendor::oculus::hardware::battery::V1_0::BnHwBattery::getDebugInfo
               (undefined8 *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = 0;
  local_40 = 0;
  local_50 = 0;
  uVar2 = android::hardware::details::getPidIfSharable();
  local_50 = CONCAT44(local_50._4_4_,uVar2);
  uVar3 = android::hardware::details::debuggable();
  if ((uVar3 & 1) == 0) {
    param_2 = 0;
  }
  local_40 = CONCAT44(local_40._4_4_,1);
  plVar4 = *(long **)(param_3 + 0x20);
  local_48 = param_2;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x30))(plVar4,&local_50);
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_function_call();
}


// ==== 0010e870  onTransact  size=484

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::onTransact(unsigned int,
   android::hardware::Parcel const&, android::hardware::Parcel*, unsigned int, std::function<void
   (android::hardware::Parcel&)>) */

int __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::onTransact
          (BnHwBattery *this,int param_1,undefined8 param_2,Parcel *param_3,uint param_4,
          __value_func *param_6)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  __value_func<void(android::hardware::Parcel&)> *p_Var4;
  Status aSStack_140 [8];
  byte local_138;
  void *local_128;
  __value_func<void(android::hardware::Parcel&)> a_Stack_120 [32];
  __value_func<void(android::hardware::Parcel&)> *local_100;
  __value_func<void(android::hardware::Parcel&)> a_Stack_f0 [32];
  __value_func<void(android::hardware::Parcel&)> *local_d0;
  __value_func<void(android::hardware::Parcel&)> a_Stack_c0 [32];
  __value_func<void(android::hardware::Parcel&)> *local_a0;
  __value_func<void(android::hardware::Parcel&)> a_Stack_90 [32];
  __value_func<void(android::hardware::Parcel&)> *local_70;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_1 == 3) {
    if ((param_4 & 1) != 0) {
LAB_0010e96c:
      iVar2 = -0x80000000;
      goto LAB_0010ea20;
    }
    p_Var4 = a_Stack_f0;
    std::__function::__value_func<void(android::hardware::Parcel&)>::__value_func
              (a_Stack_f0,param_6);
    iVar2 = _hidl_getStatus(this,param_2,param_3,a_Stack_f0);
    local_70 = local_d0;
  }
  else if (param_1 == 2) {
    if ((param_4 & 1) != 0) goto LAB_0010e96c;
    p_Var4 = a_Stack_c0;
    std::__function::__value_func<void(android::hardware::Parcel&)>::__value_func
              (a_Stack_c0,param_6);
    iVar2 = _hidl_getBatteryLevel(this,param_2,param_3,a_Stack_c0);
    local_70 = local_a0;
  }
  else {
    if (param_1 != 1) {
      std::__function::__value_func<void(android::hardware::Parcel&)>::__value_func
                (a_Stack_120,param_6);
      iVar2 = android::hidl::base::V1_0::BnHwBase::onTransact
                        (this,param_1,param_2,param_3,param_4,a_Stack_120);
      if (a_Stack_120 == local_100) {
        pcVar3 = *(code **)(*(long *)local_100 + 0x20);
      }
      else {
        if (local_100 == (__value_func<void(android::hardware::Parcel&)> *)0x0) goto LAB_0010ea20;
        pcVar3 = *(code **)(*(long *)local_100 + 0x28);
      }
      (*pcVar3)(local_100);
      goto LAB_0010ea20;
    }
    if ((param_4 & 1) != 0) goto LAB_0010e96c;
    p_Var4 = a_Stack_90;
    std::__function::__value_func<void(android::hardware::Parcel&)>::__value_func
              (a_Stack_90,param_6);
    iVar2 = _hidl_isChargerPlugged(this,param_2,param_3,a_Stack_90);
  }
  if (p_Var4 == local_70) {
    pcVar3 = *(code **)(*(long *)local_70 + 0x20);
LAB_0010e9c8:
    (*pcVar3)(local_70);
  }
  else if (local_70 != (__value_func<void(android::hardware::Parcel&)> *)0x0) {
    pcVar3 = *(code **)(*(long *)local_70 + 0x28);
    goto LAB_0010e9c8;
  }
  if (iVar2 == -0x7ffffff8) {
    android::hardware::Status::fromExceptionCode(-4);
    iVar2 = android::hardware::writeToParcel(aSStack_140,param_3);
    if ((local_138 & 1) != 0) {
      operator_delete(local_128);
    }
  }
LAB_0010ea20:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ea54  BsBattery  size=308

/* vendor::oculus::hardware::battery::V1_0::BsBattery::BsBattery(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>)
    */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BsBattery::BsBattery
          (BsBattery *this,long *param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  string local_78 [16];
  void *local_68;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar3 = param_2[2];
  *(long *)this = lVar3;
  *(long *)(this + *(long *)(lVar3 + -0x18)) = param_2[3];
  lVar3 = param_2[1];
  *(long *)this = lVar3;
  *(long *)(this + *(long *)(lVar3 + -0x18)) = param_2[4];
  std::string::string<decltype(nullptr)>(local_60,"vendor.oculus.hardware.battery@1.0");
  std::string::string<decltype(nullptr)>(local_78,"IBattery");
  android::hardware::details::HidlInstrumentor::HidlInstrumentor
            ((HidlInstrumentor *)(this + 8),local_60,local_78);
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  lVar3 = *param_2;
  *(long *)this = lVar3;
  puVar2 = PTR_vtable_00115320;
  *(long *)(this + *(long *)(lVar3 + -0x18)) = param_2[5];
  *(undefined **)(this + 8) = puVar2 + 0xa8;
  param_3 = (long *)*param_3;
  *(long **)(this + 0x60) = param_3;
  if (param_3 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)param_3 + *(long *)(*param_3 + -0x18)));
  }
  android::hardware::details::TaskRunner::TaskRunner((TaskRunner *)(this + 0x68));
  android::hardware::details::TaskRunner::start((ulong)(this + 0x68));
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010eb88  BsBattery  size=288

/* vendor::oculus::hardware::battery::V1_0::BsBattery::BsBattery(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>)
    */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BsBattery::BsBattery(BsBattery *this,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  string local_68 [16];
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  android::RefBase::RefBase((RefBase *)(this + 0x78));
  puVar1 = PTR_construction_vtable_00115328 + 0xd0;
  *(undefined **)this = PTR_construction_vtable_00115328 + 0x18;
  *(undefined **)(this + 0x78) = puVar1;
  std::string::string<decltype(nullptr)>(local_50,"vendor.oculus.hardware.battery@1.0");
  std::string::string<decltype(nullptr)>(local_68,"IBattery");
  android::hardware::details::HidlInstrumentor::HidlInstrumentor
            ((HidlInstrumentor *)(this + 8),local_50,local_68);
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  puVar1 = PTR_vtable_00115320 + 0x18;
  puVar2 = PTR_vtable_00115320 + 0xa8;
  *(undefined **)(this + 0x78) = PTR_vtable_00115320 + 0xf0;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  param_2 = (long *)*param_2;
  *(long **)(this + 0x60) = param_2;
  if (param_2 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)param_2 + *(long *)(*param_2 + -0x18)));
  }
  android::hardware::details::TaskRunner::TaskRunner((TaskRunner *)(this + 0x68));
  android::hardware::details::TaskRunner::start((ulong)(this + 0x68));
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010eca8  addOnewayTask  size=180

/* vendor::oculus::hardware::battery::V1_0::BsBattery::addOnewayTask(std::function<void ()>) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BsBattery::addOnewayTask
          (undefined8 *param_1,BsBattery *this)

{
  long lVar1;
  ulong uVar2;
  string *psVar3;
  undefined8 local_60;
  ulong auStack_58 [2];
  void *local_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = android::hardware::details::TaskRunner::push((function *)(this + 0x68));
  if ((uVar2 & 1) == 0) {
    android::hardware::Status::fromExceptionCode
              (-0x81,"Passthrough oneway function queue exceeds maximum size.");
    psVar3 = (string *)auStack_58;
    *param_1 = local_60;
  }
  else {
    psVar3 = (string *)((ulong)&local_60 | 8);
    *param_1 = 0;
    auStack_58[0] = 0;
    local_60 = 0;
    local_48 = (void *)0x0;
    auStack_58[1] = 0;
  }
  std::string::string((string *)(param_1 + 1),psVar3);
  *(undefined1 *)(param_1 + 4) = 0;
  if ((auStack_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ed5c  tryGetService  size=12

/* vendor::oculus::hardware::battery::V1_0::IBattery::tryGetService(std::string const&, bool) */

void vendor::oculus::hardware::battery::V1_0::IBattery::tryGetService(string *param_1,bool param_2)

{
  bool in_w3;
  
  android::hardware::details::
  getServiceInternal<vendor::oculus::hardware::battery::V1_0::BpHwBattery,vendor::oculus::hardware::battery::V1_0::IBattery,void,void>
            ((details *)param_1,(string *)0x0,param_2,in_w3);
  return;
}


// ==== 0010ed68  getServiceInternal<vendor::oculus::hardware::battery::V1_0::BpHwBattery,vendor::oculus::hardware::battery::V1_0::IBattery,void,void>  size=348

/* android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>
   android::hardware::details::getServiceInternal<vendor::oculus::hardware::battery::V1_0::BpHwBattery,
   vendor::oculus::hardware::battery::V1_0::IBattery, void, void>(std::string const&, bool, bool) */

void __thiscall
android::hardware::details::
getServiceInternal<vendor::oculus::hardware::battery::V1_0::BpHwBattery,vendor::oculus::hardware::battery::V1_0::IBattery,void,void>
          (details *this,string *param_1,bool param_2,bool param_3)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  BpHwBattery *this_00;
  undefined1 uVar4;
  undefined8 *in_x8;
  long lVar5;
  string local_80;
  undefined7 uStack_7f;
  void *local_70;
  IBase *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(&local_80,*(char **)PTR_descriptor_001152b8);
  uVar4 = (byte)param_1 & 1;
  android::hardware::details::getRawServiceInternal(&local_80,(string *)this,(bool)uVar4,param_2);
  if (((byte)local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (local_50 == (IBase *)0x0) {
    *in_x8 = 0;
  }
  else {
    uVar3 = (*(code *)**(undefined8 **)local_50)();
    if ((uVar3 & 1) == 0) {
      vendor::oculus::hardware::battery::V1_0::IBattery::castFrom
                ((IBattery *)&local_50,(sp *)0x0,(bool)uVar4);
      Return::operator_cast_to_sp((Return *)&local_80);
      Return<android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>>::~Return
                ((Return<android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>> *)&local_80
                );
    }
    else {
      this_00 = (BpHwBattery *)operator_new(0xd8);
      android::hardware::getOrCreateCachedBinder(local_50);
      vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery(this_00,(sp *)&local_80);
      lVar5 = *(long *)this_00;
      *in_x8 = this_00;
      android::RefBase::incStrong(this_00 + *(long *)(lVar5 + -0x18));
      plVar2 = (long *)CONCAT71(uStack_7f,local_80);
      if (plVar2 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
      }
    }
    if (local_50 != (IBase *)0x0) {
      android::RefBase::decStrong(local_50 + *(long *)(*(long *)local_50 + -0x18));
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010eec4  getService  size=12

/* vendor::oculus::hardware::battery::V1_0::IBattery::getService(std::string const&, bool) */

void vendor::oculus::hardware::battery::V1_0::IBattery::getService(string *param_1,bool param_2)

{
  bool in_w3;
  
  android::hardware::details::
  getServiceInternal<vendor::oculus::hardware::battery::V1_0::BpHwBattery,vendor::oculus::hardware::battery::V1_0::IBattery,void,void>
            ((details *)param_1,(string *)0x1,param_2,in_w3);
  return;
}


// ==== 0010eed0  registerAsService  size=144

/* vendor::oculus::hardware::battery::V1_0::IBattery::registerAsService(std::string const&) */

undefined4 __thiscall
vendor::oculus::hardware::battery::V1_0::IBattery::registerAsService(IBattery *this,string *param_1)

{
  long lVar1;
  undefined4 uVar2;
  IBattery *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = this;
  if (this != (IBattery *)0x0) {
    android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  }
  uVar2 = android::hardware::details::registerAsServiceInternal((sp *)&local_30,param_1);
  if (local_30 != (IBattery *)0x0) {
    android::RefBase::decStrong(local_30 + *(long *)(*(long *)local_30 + -0x18));
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ef60  registerForNotifications  size=264

/* vendor::oculus::hardware::battery::V1_0::IBattery::registerForNotifications(std::string const&,
   android::sp<android::hidl::manager::V1_0::IServiceNotification> const&) */

bool vendor::oculus::hardware::battery::V1_0::IBattery::registerForNotifications
               (string *param_1,sp *param_2)

{
  long lVar1;
  bool bVar2;
  long *local_88;
  hidl_string ahStack_80 [16];
  hidl_string ahStack_70 [16];
  int local_60 [8];
  undefined1 local_40;
  char local_3f;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  android::hardware::defaultServiceManager();
  if (local_88 == (long *)0x0) {
    bVar2 = false;
  }
  else {
    android::hardware::hidl_string::hidl_string
              (ahStack_70,"vendor.oculus.hardware.battery@1.0::IBattery");
    android::hardware::hidl_string::hidl_string(ahStack_80,param_1);
    (**(code **)(*local_88 + 0x90))(local_60,local_88,ahStack_70,ahStack_80,param_2);
    android::hardware::hidl_string::~hidl_string(ahStack_80);
    android::hardware::hidl_string::~hidl_string(ahStack_70);
    local_40 = 1;
    if (local_60[0] == 0) {
      android::hardware::details::return_status::assertOk();
      bVar2 = local_3f != '\0';
    }
    else {
      bVar2 = false;
    }
    android::hardware::details::return_status::~return_status((return_status *)local_60);
    if (local_88 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_88 + *(long *)(*local_88 + -0x18)));
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f068  isRemote  size=8

/* android::hidl::base::V1_0::IBase::isRemote() const */

undefined8 android::hidl::base::V1_0::IBase::isRemote(void)

{
  return 0;
}


// ==== 0010f070  ~IBase  size=8

/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 0010f078  ~IBase  size=40

/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0010f0a0  ~IBase  size=20

/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 8));
  return;
}


// ==== 0010f0b4  ~IBase  size=48

/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 8));
  operator_delete(this + lVar1);
  return;
}


// ==== 0010f0e4  onAsBinder  size=8

/* android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::onAsBinder()
    */

undefined8 __thiscall
android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::onAsBinder
          (BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery> *this)

{
  return *(undefined8 *)(this + 0x18);
}


// ==== 0010f0ec  onAsBinder  size=8

/* non-virtual thunk to
   android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::onAsBinder()
    */

undefined8 __thiscall
android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::onAsBinder
          (BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery> *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 0010f0f4  isRemote  size=8

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::isRemote() const */

undefined8 vendor::oculus::hardware::battery::V1_0::BpHwBattery::isRemote(void)

{
  return 1;
}


// ==== 0010f0fc  ~BpHwBattery  size=172

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery(BpHwBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_001152c8;
  puVar1 = PTR_vtable_001152c8 + 0x18;
  *(undefined **)(this + 200) = PTR_vtable_001152c8 + 0x168;
  *(undefined **)(this + 8) = puVar2 + 0xb8;
  *(undefined **)this = puVar1;
  *(undefined **)(this + 0x10) = puVar2 + 0xe8;
  *(undefined **)(this + 0x30) = puVar2 + 0x120;
  std::
  __vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
  ::~__vector_base((__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                    *)(this + 0xb0));
  std::mutex::~mutex((mutex *)(this + 0x88));
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)(this + 0x30))
  ;
  android::hardware::BpHwRefBase::~BpHwRefBase((BpHwRefBase *)(this + 0x10));
  android::hardware::IInterface::~IInterface((IInterface *)(this + 8));
  android::RefBase::~RefBase((RefBase *)(this + 200));
  return;
}


// ==== 0010f1a8  ~BpHwBattery  size=184

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery(BpHwBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_001152c8;
  puVar1 = PTR_vtable_001152c8 + 0x18;
  *(undefined **)(this + 200) = PTR_vtable_001152c8 + 0x168;
  *(undefined **)(this + 8) = puVar2 + 0xb8;
  *(undefined **)this = puVar1;
  *(undefined **)(this + 0x10) = puVar2 + 0xe8;
  *(undefined **)(this + 0x30) = puVar2 + 0x120;
  std::
  __vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
  ::~__vector_base((__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                    *)(this + 0xb0));
  std::mutex::~mutex((mutex *)(this + 0x88));
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)(this + 0x30))
  ;
  android::hardware::BpHwRefBase::~BpHwRefBase((BpHwRefBase *)(this + 0x10));
  android::hardware::IInterface::~IInterface((IInterface *)(this + 8));
  android::RefBase::~RefBase((RefBase *)(this + 200));
  operator_delete(this);
  return;
}


// ==== 0010f260  ~BpHwBattery  size=160

/* non-virtual thunk to vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery(BpHwBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_001152c8;
  puVar1 = PTR_vtable_001152c8 + 0x18;
  *(undefined **)(this + 0xc0) = PTR_vtable_001152c8 + 0x168;
  *(undefined **)this = puVar2 + 0xb8;
  *(undefined **)(this + -8) = puVar1;
  *(undefined **)(this + 8) = puVar2 + 0xe8;
  *(undefined **)(this + 0x28) = puVar2 + 0x120;
  std::
  __vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
  ::~__vector_base((__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                    *)(this + 0xa8));
  std::mutex::~mutex((mutex *)(this + 0x80));
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)(this + 0x28))
  ;
  android::hardware::BpHwRefBase::~BpHwRefBase((BpHwRefBase *)(this + 8));
  android::hardware::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0xc0));
  return;
}


// ==== 0010f300  ~BpHwBattery  size=180

/* non-virtual thunk to vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery(BpHwBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_001152c8;
  puVar1 = PTR_vtable_001152c8 + 0x18;
  *(undefined **)(this + 0xc0) = PTR_vtable_001152c8 + 0x168;
  *(undefined **)this = puVar2 + 0xb8;
  *(undefined **)(this + -8) = puVar1;
  *(undefined **)(this + 8) = puVar2 + 0xe8;
  *(undefined **)(this + 0x28) = puVar2 + 0x120;
  std::
  __vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
  ::~__vector_base((__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                    *)(this + 0xa8));
  std::mutex::~mutex((mutex *)(this + 0x80));
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)(this + 0x28))
  ;
  android::hardware::BpHwRefBase::~BpHwRefBase((BpHwRefBase *)(this + 8));
  android::hardware::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0xc0));
  operator_delete(this + -8);
  return;
}


// ==== 0010f3b4  ~BpHwBattery  size=160

/* non-virtual thunk to vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery(BpHwBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_001152c8;
  puVar1 = PTR_vtable_001152c8 + 0x18;
  *(undefined **)(this + 0xb8) = PTR_vtable_001152c8 + 0x168;
  *(undefined **)this = puVar2 + 0xe8;
  *(undefined **)(this + -8) = puVar2 + 0xb8;
  *(undefined **)(this + -0x10) = puVar1;
  *(undefined **)(this + 0x20) = puVar2 + 0x120;
  std::
  __vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
  ::~__vector_base((__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                    *)(this + 0xa0));
  std::mutex::~mutex((mutex *)(this + 0x78));
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)(this + 0x20))
  ;
  android::hardware::BpHwRefBase::~BpHwRefBase((BpHwRefBase *)this);
  android::hardware::IInterface::~IInterface((IInterface *)(this + -8));
  android::RefBase::~RefBase((RefBase *)(this + 0xb8));
  return;
}


// ==== 0010f454  ~BpHwBattery  size=176

/* non-virtual thunk to vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery(BpHwBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_001152c8;
  puVar1 = PTR_vtable_001152c8 + 0x18;
  *(undefined **)(this + 0xb8) = PTR_vtable_001152c8 + 0x168;
  *(undefined **)(this + -8) = puVar2 + 0xb8;
  *(undefined **)(this + -0x10) = puVar1;
  *(undefined **)this = puVar2 + 0xe8;
  *(undefined **)(this + 0x20) = puVar2 + 0x120;
  std::
  __vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
  ::~__vector_base((__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                    *)(this + 0xa0));
  std::mutex::~mutex((mutex *)(this + 0x78));
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)(this + 0x20))
  ;
  android::hardware::BpHwRefBase::~BpHwRefBase((BpHwRefBase *)this);
  android::hardware::IInterface::~IInterface((IInterface *)(this + -8));
  android::RefBase::~RefBase((RefBase *)(this + 0xb8));
  operator_delete(this + -0x10);
  return;
}


// ==== 0010f504  ~BpHwBattery  size=156

/* non-virtual thunk to vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery(BpHwBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_001152c8;
  puVar1 = PTR_vtable_001152c8 + 0x18;
  *(undefined **)(this + 0x98) = PTR_vtable_001152c8 + 0x168;
  *(undefined **)(this + -0x28) = puVar2 + 0xb8;
  *(undefined **)(this + -0x30) = puVar1;
  *(undefined **)(this + -0x20) = puVar2 + 0xe8;
  *(undefined **)this = puVar2 + 0x120;
  std::
  __vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
  ::~__vector_base((__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                    *)(this + 0x80));
  std::mutex::~mutex((mutex *)(this + 0x58));
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)this);
  android::hardware::BpHwRefBase::~BpHwRefBase((BpHwRefBase *)(this + -0x20));
  android::hardware::IInterface::~IInterface((IInterface *)(this + -0x28));
  android::RefBase::~RefBase((RefBase *)(this + 0x98));
  return;
}


// ==== 0010f5a0  ~BpHwBattery  size=180

/* non-virtual thunk to vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery(BpHwBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_001152c8;
  puVar1 = PTR_vtable_001152c8 + 0x18;
  *(undefined **)(this + 0x98) = PTR_vtable_001152c8 + 0x168;
  *(undefined **)(this + -0x28) = puVar2 + 0xb8;
  *(undefined **)(this + -0x30) = puVar1;
  *(undefined **)(this + -0x20) = puVar2 + 0xe8;
  *(undefined **)this = puVar2 + 0x120;
  std::
  __vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
  ::~__vector_base((__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                    *)(this + 0x80));
  std::mutex::~mutex((mutex *)(this + 0x58));
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)this);
  android::hardware::BpHwRefBase::~BpHwRefBase((BpHwRefBase *)(this + -0x20));
  android::hardware::IInterface::~IInterface((IInterface *)(this + -0x28));
  android::RefBase::~RefBase((RefBase *)(this + 0x98));
  operator_delete(this + -0x30);
  return;
}


// ==== 0010f654  ~BpHwBattery  size=180

/* virtual thunk to vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery(BpHwBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  BpHwBattery *pBVar5;
  
  puVar1 = PTR_vtable_001152c8 + 0x18;
  puVar2 = PTR_vtable_001152c8 + 0xb8;
  pBVar5 = this + *(long *)(*(long *)this + -0x18);
  puVar3 = PTR_vtable_001152c8 + 0xe8;
  puVar4 = PTR_vtable_001152c8 + 0x120;
  *(undefined **)(pBVar5 + 200) = PTR_vtable_001152c8 + 0x168;
  *(undefined **)(pBVar5 + 8) = puVar2;
  *(undefined **)pBVar5 = puVar1;
  *(undefined **)(pBVar5 + 0x10) = puVar3;
  *(undefined **)(pBVar5 + 0x30) = puVar4;
  std::
  __vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
  ::~__vector_base((__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                    *)(pBVar5 + 0xb0));
  std::mutex::~mutex((mutex *)(pBVar5 + 0x88));
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor
            ((HidlInstrumentor *)(pBVar5 + 0x30));
  android::hardware::BpHwRefBase::~BpHwRefBase((BpHwRefBase *)(pBVar5 + 0x10));
  android::hardware::IInterface::~IInterface((IInterface *)(pBVar5 + 8));
  android::RefBase::~RefBase((RefBase *)(pBVar5 + 200));
  return;
}


// ==== 0010f708  ~BpHwBattery  size=192

/* virtual thunk to vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery(BpHwBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  BpHwBattery *pBVar5;
  
  puVar1 = PTR_vtable_001152c8 + 0x18;
  puVar2 = PTR_vtable_001152c8 + 0xb8;
  pBVar5 = this + *(long *)(*(long *)this + -0x18);
  puVar3 = PTR_vtable_001152c8 + 0xe8;
  puVar4 = PTR_vtable_001152c8 + 0x120;
  *(undefined **)(pBVar5 + 200) = PTR_vtable_001152c8 + 0x168;
  *(undefined **)(pBVar5 + 8) = puVar2;
  *(undefined **)pBVar5 = puVar1;
  *(undefined **)(pBVar5 + 0x10) = puVar3;
  *(undefined **)(pBVar5 + 0x30) = puVar4;
  std::
  __vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
  ::~__vector_base((__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                    *)(pBVar5 + 0xb0));
  std::mutex::~mutex((mutex *)(pBVar5 + 0x88));
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor
            ((HidlInstrumentor *)(pBVar5 + 0x30));
  android::hardware::BpHwRefBase::~BpHwRefBase((BpHwRefBase *)(pBVar5 + 0x10));
  android::hardware::IInterface::~IInterface((IInterface *)(pBVar5 + 8));
  android::RefBase::~RefBase((RefBase *)(pBVar5 + 200));
  operator_delete(pBVar5);
  return;
}


// ==== 0010f7c8  interfaceChain  size=400

/* vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceChain(std::function<void
   (android::hardware::hidl_vec<android::hardware::hidl_string> const&)>) */

void vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceChain
               (return_status *param_1,long param_2,long param_3)

{
  long lVar1;
  code *pcVar2;
  int local_b8;
  undefined4 uStack_b4;
  string local_b0 [16];
  void *local_a0;
  undefined8 local_98;
  string local_90 [16];
  void *local_80;
  undefined **local_70;
  long lStack_68;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_3 + 0x20) == 0) {
    android::hardware::Status::fromExceptionCode(-3,"Null synchronous callback passed.");
    *(undefined8 *)param_1 = local_98;
    std::string::string((string *)(param_1 + 8),local_90);
    param_1[0x20] = (return_status)0x0;
    goto joined_r0x0010f8a0;
  }
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::interfaceChain::passthrough");
  }
  android::hardware::Status::ok();
  local_70 = &PTR_destroy_00114fe0;
  lStack_68 = param_3;
  local_50 = &local_70;
  (**(code **)(**(long **)(param_2 + 0x60) + 8))(&local_98,*(long **)(param_2 + 0x60),&local_70);
  if (&local_70 == local_50) {
    pcVar2 = (code *)(*local_50)[4];
LAB_0010f8b4:
    (*pcVar2)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_50)[5];
    goto LAB_0010f8b4;
  }
  if (local_b8 == 0) {
    param_1[0x20] = (return_status)0x0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    android::hardware::details::return_status::operator=(param_1,(return_status *)&local_98);
  }
  else {
    *(ulong *)param_1 = CONCAT44(uStack_b4,local_b8);
    std::string::string((string *)(param_1 + 8),local_b0);
    param_1[0x20] = (return_status)0x0;
  }
  android::hardware::details::return_status::~return_status((return_status *)&local_98);
  local_80 = local_a0;
  local_90[0] = local_b0[0];
joined_r0x0010f8a0:
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f958  debug  size=324

/* vendor::oculus::hardware::battery::V1_0::BsBattery::debug(android::hardware::hidl_handle const&,
   android::hardware::hidl_vec<android::hardware::hidl_string> const&) */

void vendor::oculus::hardware::battery::V1_0::BsBattery::debug
               (hidl_handle *param_1,hidl_vec *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  return_status *in_x8;
  int local_a0;
  undefined4 uStack_9c;
  string local_98 [16];
  void *local_88;
  return_status arStack_80 [40];
  long local_58;
  
  puVar2 = PTR_atrace_is_ready_001152e8;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  puVar3 = PTR_atrace_enabled_tags_001152f0;
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::debug::passthrough");
  }
  android::hardware::Status::ok();
  (**(code **)(**(long **)(param_1 + 0x60) + 0x10))(arStack_80,*(long **)(param_1 + 0x60),param_2);
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_a0 == 0) {
    in_x8[0x20] = (return_status)0x0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    android::hardware::details::return_status::operator=(in_x8,arStack_80);
  }
  else {
    *(ulong *)in_x8 = CONCAT44(uStack_9c,local_a0);
    std::string::string((string *)(in_x8 + 8),local_98);
    in_x8[0x20] = (return_status)0x0;
  }
  android::hardware::details::return_status::~return_status(arStack_80);
  if (((byte)local_98[0] & 1) != 0) {
    operator_delete(local_88);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fa9c  interfaceDescriptor  size=400

/* vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>) */

void vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor
               (return_status *param_1,long param_2,long param_3)

{
  long lVar1;
  code *pcVar2;
  int local_b8;
  undefined4 uStack_b4;
  string local_b0 [16];
  void *local_a0;
  undefined8 local_98;
  string local_90 [16];
  void *local_80;
  undefined **local_70;
  long lStack_68;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_3 + 0x20) == 0) {
    android::hardware::Status::fromExceptionCode(-3,"Null synchronous callback passed.");
    *(undefined8 *)param_1 = local_98;
    std::string::string((string *)(param_1 + 8),local_90);
    param_1[0x20] = (return_status)0x0;
    goto joined_r0x0010fb74;
  }
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::interfaceDescriptor::passthrough");
  }
  android::hardware::Status::ok();
  local_70 = &PTR_destroy_00114fe0;
  lStack_68 = param_3;
  local_50 = &local_70;
  (**(code **)(**(long **)(param_2 + 0x60) + 0x18))(&local_98,*(long **)(param_2 + 0x60),&local_70);
  if (&local_70 == local_50) {
    pcVar2 = (code *)(*local_50)[4];
LAB_0010fb88:
    (*pcVar2)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_50)[5];
    goto LAB_0010fb88;
  }
  if (local_b8 == 0) {
    param_1[0x20] = (return_status)0x0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    android::hardware::details::return_status::operator=(param_1,(return_status *)&local_98);
  }
  else {
    *(ulong *)param_1 = CONCAT44(uStack_b4,local_b8);
    std::string::string((string *)(param_1 + 8),local_b0);
    param_1[0x20] = (return_status)0x0;
  }
  android::hardware::details::return_status::~return_status((return_status *)&local_98);
  local_80 = local_a0;
  local_90[0] = local_b0[0];
joined_r0x0010fb74:
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fc2c  getHashChain  size=400

/* vendor::oculus::hardware::battery::V1_0::BsBattery::getHashChain(std::function<void
   (android::hardware::hidl_vec<android::hardware::hidl_array<unsigned char, 32ul> > const&)>) */

void vendor::oculus::hardware::battery::V1_0::BsBattery::getHashChain
               (return_status *param_1,long param_2,long param_3)

{
  long lVar1;
  code *pcVar2;
  int local_b8;
  undefined4 uStack_b4;
  string local_b0 [16];
  void *local_a0;
  undefined8 local_98;
  string local_90 [16];
  void *local_80;
  undefined **local_70;
  long lStack_68;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_3 + 0x20) == 0) {
    android::hardware::Status::fromExceptionCode(-3,"Null synchronous callback passed.");
    *(undefined8 *)param_1 = local_98;
    std::string::string((string *)(param_1 + 8),local_90);
    param_1[0x20] = (return_status)0x0;
    goto joined_r0x0010fd04;
  }
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::getHashChain::passthrough");
  }
  android::hardware::Status::ok();
  local_70 = &PTR_destroy_00114fe0;
  lStack_68 = param_3;
  local_50 = &local_70;
  (**(code **)(**(long **)(param_2 + 0x60) + 0x20))(&local_98,*(long **)(param_2 + 0x60),&local_70);
  if (&local_70 == local_50) {
    pcVar2 = (code *)(*local_50)[4];
LAB_0010fd18:
    (*pcVar2)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_50)[5];
    goto LAB_0010fd18;
  }
  if (local_b8 == 0) {
    param_1[0x20] = (return_status)0x0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    android::hardware::details::return_status::operator=(param_1,(return_status *)&local_98);
  }
  else {
    *(ulong *)param_1 = CONCAT44(uStack_b4,local_b8);
    std::string::string((string *)(param_1 + 8),local_b0);
    param_1[0x20] = (return_status)0x0;
  }
  android::hardware::details::return_status::~return_status((return_status *)&local_98);
  local_80 = local_a0;
  local_90[0] = local_b0[0];
joined_r0x0010fd04:
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010fdbc  setHALInstrumentation  size=52

/* vendor::oculus::hardware::battery::V1_0::BsBattery::setHALInstrumentation() */

void vendor::oculus::hardware::battery::V1_0::BsBattery::setHALInstrumentation(void)

{
  char in_w0;
  undefined8 *in_x8;
  
  android::hardware::details::HidlInstrumentor::configureInstrumentation((bool)(in_w0 + '\b'));
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[1] = 0;
  *in_x8 = 0;
  in_x8[3] = 0;
  in_x8[2] = 0;
  return;
}


// ==== 0010fdf0  linkToDeath  size=376

/* vendor::oculus::hardware::battery::V1_0::BsBattery::linkToDeath(android::sp<android::hardware::hidl_death_recipient>
   const&, unsigned long) */

void vendor::oculus::hardware::battery::V1_0::BsBattery::linkToDeath(sp *param_1,ulong param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  return_status *in_x8;
  string local_b8 [16];
  void *local_a8;
  int local_a0;
  undefined4 uStack_9c;
  string local_98 [16];
  void *local_88;
  return_status arStack_80 [33];
  return_status local_5f;
  long local_58;
  
  puVar2 = PTR_atrace_is_ready_001152e8;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  puVar3 = PTR_atrace_enabled_tags_001152f0;
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::linkToDeath::passthrough");
  }
  android::hardware::Status::ok();
  (**(code **)(**(long **)(param_1 + 0x60) + 0x30))(arStack_80,*(long **)(param_1 + 0x60),param_2);
  android::hardware::details::return_status::assertOk();
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_a0 == 0) {
    in_x8[0x20] = (return_status)0x0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    android::hardware::details::return_status::operator=(in_x8,arStack_80);
    in_x8[0x21] = local_5f;
  }
  else {
    std::string::string(local_b8,local_98);
    *(ulong *)in_x8 = CONCAT44(uStack_9c,local_a0);
    std::string::string((string *)(in_x8 + 8),local_b8);
    *(undefined2 *)(in_x8 + 0x20) = 0;
    if (((byte)local_b8[0] & 1) != 0) {
      operator_delete(local_a8);
    }
  }
  android::hardware::details::return_status::~return_status(arStack_80);
  if (((byte)local_98[0] & 1) != 0) {
    operator_delete(local_88);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ff68  ping  size=300

/* vendor::oculus::hardware::battery::V1_0::BsBattery::ping() */

void vendor::oculus::hardware::battery::V1_0::BsBattery::ping(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long in_x0;
  return_status *in_x8;
  int local_90;
  undefined4 uStack_8c;
  string local_88 [16];
  void *local_78;
  return_status arStack_70 [40];
  long local_48;
  
  puVar2 = PTR_atrace_is_ready_001152e8;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  puVar3 = PTR_atrace_enabled_tags_001152f0;
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::ping::passthrough");
  }
  android::hardware::Status::ok();
  (**(code **)(**(long **)(in_x0 + 0x60) + 0x38))(arStack_70);
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_90 == 0) {
    in_x8[0x20] = (return_status)0x0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    android::hardware::details::return_status::operator=(in_x8,arStack_70);
  }
  else {
    *(ulong *)in_x8 = CONCAT44(uStack_8c,local_90);
    std::string::string((string *)(in_x8 + 8),local_88);
    in_x8[0x20] = (return_status)0x0;
  }
  android::hardware::details::return_status::~return_status(arStack_70);
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110094  getDebugInfo  size=400

/* vendor::oculus::hardware::battery::V1_0::BsBattery::getDebugInfo(std::function<void
   (android::hidl::base::V1_0::DebugInfo const&)>) */

void vendor::oculus::hardware::battery::V1_0::BsBattery::getDebugInfo
               (return_status *param_1,long param_2,long param_3)

{
  long lVar1;
  code *pcVar2;
  int local_b8;
  undefined4 uStack_b4;
  string local_b0 [16];
  void *local_a0;
  undefined8 local_98;
  string local_90 [16];
  void *local_80;
  undefined **local_70;
  long lStack_68;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_3 + 0x20) == 0) {
    android::hardware::Status::fromExceptionCode(-3,"Null synchronous callback passed.");
    *(undefined8 *)param_1 = local_98;
    std::string::string((string *)(param_1 + 8),local_90);
    param_1[0x20] = (return_status)0x0;
    goto joined_r0x0011016c;
  }
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::getDebugInfo::passthrough");
  }
  android::hardware::Status::ok();
  local_70 = &PTR_destroy_00114fe0;
  lStack_68 = param_3;
  local_50 = &local_70;
  (**(code **)(**(long **)(param_2 + 0x60) + 0x40))(&local_98,*(long **)(param_2 + 0x60),&local_70);
  if (&local_70 == local_50) {
    pcVar2 = (code *)(*local_50)[4];
LAB_00110180:
    (*pcVar2)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar2 = (code *)(*local_50)[5];
    goto LAB_00110180;
  }
  if (local_b8 == 0) {
    param_1[0x20] = (return_status)0x0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    android::hardware::details::return_status::operator=(param_1,(return_status *)&local_98);
  }
  else {
    *(ulong *)param_1 = CONCAT44(uStack_b4,local_b8);
    std::string::string((string *)(param_1 + 8),local_b0);
    param_1[0x20] = (return_status)0x0;
  }
  android::hardware::details::return_status::~return_status((return_status *)&local_98);
  local_80 = local_a0;
  local_90[0] = local_b0[0];
joined_r0x0011016c:
  if (((byte)local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110224  notifySyspropsChanged  size=312

/* WARNING: Removing unreachable block (ram,0x001102f8) */
/* vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged() */

void vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged(void)

{
  long lVar1;
  long in_x0;
  code *pcVar2;
  long *plVar3;
  byte local_88;
  void *local_78;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::notifySyspropsChanged::passthrough");
  }
  android::hardware::Status::ok();
  plVar3 = *(long **)(in_x0 + 0x60);
  if (plVar3 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  local_50 = (long *)operator_new(0x10);
  *local_50 = (long)&PTR____func_00115028;
  local_50[1] = (long)plVar3;
  addOnewayTask();
  if (alStack_70 == local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_001102f0;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_001102f0:
  if ((local_88 & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0011035c  unlinkToDeath  size=360

/* vendor::oculus::hardware::battery::V1_0::BsBattery::unlinkToDeath(android::sp<android::hardware::hidl_death_recipient>
   const&) */

void vendor::oculus::hardware::battery::V1_0::BsBattery::unlinkToDeath(sp *param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  return_status *in_x8;
  string local_a8 [16];
  void *local_98;
  int local_90;
  undefined4 uStack_8c;
  string local_88 [16];
  void *local_78;
  return_status arStack_70 [33];
  return_status local_4f;
  long local_48;
  
  puVar2 = PTR_atrace_is_ready_001152e8;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  puVar3 = PTR_atrace_enabled_tags_001152f0;
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::unlinkToDeath::passthrough");
  }
  android::hardware::Status::ok();
  (**(code **)(**(long **)(param_1 + 0x60) + 0x50))(arStack_70);
  android::hardware::details::return_status::assertOk();
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_90 == 0) {
    in_x8[0x20] = (return_status)0x0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    android::hardware::details::return_status::operator=(in_x8,arStack_70);
    in_x8[0x21] = local_4f;
  }
  else {
    std::string::string(local_a8,local_88);
    *(ulong *)in_x8 = CONCAT44(uStack_8c,local_90);
    std::string::string((string *)(in_x8 + 8),local_a8);
    *(undefined2 *)(in_x8 + 0x20) = 0;
    if (((byte)local_a8[0] & 1) != 0) {
      operator_delete(local_98);
    }
  }
  android::hardware::details::return_status::~return_status(arStack_70);
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001104c4  ~BsBattery  size=120

/* vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery() */

void __thiscall vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery(BsBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  
  puVar1 = PTR_vtable_00115320 + 0xf0;
  puVar2 = PTR_vtable_00115320 + 0xa8;
  *(undefined **)this = PTR_vtable_00115320 + 0x18;
  *(undefined **)(this + 0x78) = puVar1;
  *(undefined **)(this + 8) = puVar2;
  android::hardware::details::TaskRunner::~TaskRunner((TaskRunner *)(this + 0x68));
  plVar3 = *(long **)(this + 0x60);
  if (plVar3 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)(this + 8));
  android::RefBase::~RefBase((RefBase *)(this + 0x78));
  return;
}


// ==== 0011053c  ~BsBattery  size=128

/* vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery() */

void __thiscall vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery(BsBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  
  puVar1 = PTR_vtable_00115320 + 0xf0;
  puVar2 = PTR_vtable_00115320 + 0xa8;
  *(undefined **)this = PTR_vtable_00115320 + 0x18;
  *(undefined **)(this + 0x78) = puVar1;
  *(undefined **)(this + 8) = puVar2;
  android::hardware::details::TaskRunner::~TaskRunner((TaskRunner *)(this + 0x68));
  plVar3 = *(long **)(this + 0x60);
  if (plVar3 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)(this + 8));
  android::RefBase::~RefBase((RefBase *)(this + 0x78));
  operator_delete(this);
  return;
}


// ==== 001105bc  isChargerPlugged  size=352

/* vendor::oculus::hardware::battery::V1_0::BsBattery::isChargerPlugged() */

void vendor::oculus::hardware::battery::V1_0::BsBattery::isChargerPlugged(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long in_x0;
  return_status *in_x8;
  string local_a8 [16];
  void *local_98;
  int local_90;
  undefined4 uStack_8c;
  string local_88 [16];
  void *local_78;
  return_status arStack_70 [33];
  return_status local_4f;
  long local_48;
  
  puVar2 = PTR_atrace_is_ready_001152e8;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  puVar3 = PTR_atrace_enabled_tags_001152f0;
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::isChargerPlugged::passthrough");
  }
  android::hardware::Status::ok();
  (**(code **)(**(long **)(in_x0 + 0x60) + 0x68))(arStack_70);
  android::hardware::details::return_status::assertOk();
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_90 == 0) {
    in_x8[0x20] = (return_status)0x0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    android::hardware::details::return_status::operator=(in_x8,arStack_70);
    in_x8[0x21] = local_4f;
  }
  else {
    std::string::string(local_a8,local_88);
    *(ulong *)in_x8 = CONCAT44(uStack_8c,local_90);
    std::string::string((string *)(in_x8 + 8),local_a8);
    *(undefined2 *)(in_x8 + 0x20) = 0;
    if (((byte)local_a8[0] & 1) != 0) {
      operator_delete(local_98);
    }
  }
  android::hardware::details::return_status::~return_status(arStack_70);
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011071c  getBatteryLevel  size=356

/* vendor::oculus::hardware::battery::V1_0::BsBattery::getBatteryLevel() */

void vendor::oculus::hardware::battery::V1_0::BsBattery::getBatteryLevel(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long in_x0;
  return_status *in_x8;
  string local_a8 [16];
  void *local_98;
  return_status arStack_90 [36];
  undefined4 local_6c;
  int local_68;
  undefined4 uStack_64;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  puVar2 = PTR_atrace_is_ready_001152e8;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  puVar3 = PTR_atrace_enabled_tags_001152f0;
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::getBatteryLevel::passthrough");
  }
  android::hardware::Status::ok();
  (**(code **)(**(long **)(in_x0 + 0x60) + 0x70))(arStack_90);
  android::hardware::details::return_status::assertOk();
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_68 == 0) {
    in_x8[0x20] = (return_status)0x0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    android::hardware::details::return_status::operator=(in_x8,arStack_90);
    *(undefined4 *)(in_x8 + 0x24) = local_6c;
  }
  else {
    std::string::string(local_a8,local_60);
    *(ulong *)in_x8 = CONCAT44(uStack_64,local_68);
    std::string::string((string *)(in_x8 + 8),local_a8);
    in_x8[0x20] = (return_status)0x0;
    *(undefined4 *)(in_x8 + 0x24) = 0;
    if (((byte)local_a8[0] & 1) != 0) {
      operator_delete(local_98);
    }
  }
  android::hardware::details::return_status::~return_status(arStack_90);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110880  getStatus  size=356

/* vendor::oculus::hardware::battery::V1_0::BsBattery::getStatus() */

void vendor::oculus::hardware::battery::V1_0::BsBattery::getStatus(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  long in_x0;
  return_status *in_x8;
  string local_a8 [16];
  void *local_98;
  return_status arStack_90 [36];
  undefined4 local_6c;
  int local_68;
  undefined4 uStack_64;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  puVar2 = PTR_atrace_is_ready_001152e8;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  puVar3 = PTR_atrace_enabled_tags_001152f0;
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::getStatus::passthrough");
  }
  android::hardware::Status::ok();
  (**(code **)(**(long **)(in_x0 + 0x60) + 0x78))(arStack_90);
  android::hardware::details::return_status::assertOk();
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_68 == 0) {
    in_x8[0x20] = (return_status)0x0;
    *(undefined8 *)(in_x8 + 8) = 0;
    *(undefined8 *)in_x8 = 0;
    *(undefined8 *)(in_x8 + 0x18) = 0;
    *(undefined8 *)(in_x8 + 0x10) = 0;
    android::hardware::details::return_status::operator=(in_x8,arStack_90);
    *(undefined4 *)(in_x8 + 0x24) = local_6c;
  }
  else {
    std::string::string(local_a8,local_60);
    *(ulong *)in_x8 = CONCAT44(uStack_64,local_68);
    std::string::string((string *)(in_x8 + 8),local_a8);
    in_x8[0x20] = (return_status)0x0;
    *(undefined4 *)(in_x8 + 0x24) = 0;
    if (((byte)local_a8[0] & 1) != 0) {
      operator_delete(local_98);
    }
  }
  android::hardware::details::return_status::~return_status(arStack_90);
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001109e4  ~BsBattery  size=108

/* non-virtual thunk to vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery() */

void __thiscall vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery(BsBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  
  puVar1 = PTR_vtable_00115320 + 0xf0;
  puVar2 = PTR_vtable_00115320 + 0xa8;
  *(undefined **)(this + -8) = PTR_vtable_00115320 + 0x18;
  *(undefined **)this = puVar2;
  *(undefined **)(this + 0x70) = puVar1;
  android::hardware::details::TaskRunner::~TaskRunner((TaskRunner *)(this + 0x60));
  plVar3 = *(long **)(this + 0x58);
  if (plVar3 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x70));
  return;
}


// ==== 00110a50  ~BsBattery  size=128

/* non-virtual thunk to vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery() */

void __thiscall vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery(BsBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  
  puVar1 = PTR_vtable_00115320 + 0xf0;
  puVar2 = PTR_vtable_00115320 + 0xa8;
  *(undefined **)(this + -8) = PTR_vtable_00115320 + 0x18;
  *(undefined **)(this + 0x70) = puVar1;
  *(undefined **)this = puVar2;
  android::hardware::details::TaskRunner::~TaskRunner((TaskRunner *)(this + 0x60));
  plVar3 = *(long **)(this + 0x58);
  if (plVar3 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x70));
  operator_delete(this + -8);
  return;
}


// ==== 00110ad0  ~BsBattery  size=132

/* virtual thunk to vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery() */

void __thiscall vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery(BsBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  BsBattery *pBVar3;
  long *plVar4;
  
  pBVar3 = this + *(long *)(*(long *)this + -0x18);
  puVar1 = PTR_vtable_00115320 + 0xf0;
  puVar2 = PTR_vtable_00115320 + 0xa8;
  *(undefined **)pBVar3 = PTR_vtable_00115320 + 0x18;
  *(undefined **)(pBVar3 + 0x78) = puVar1;
  *(undefined **)(pBVar3 + 8) = puVar2;
  android::hardware::details::TaskRunner::~TaskRunner((TaskRunner *)(pBVar3 + 0x68));
  plVar4 = *(long **)(pBVar3 + 0x60);
  if (plVar4 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
  }
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)(pBVar3 + 8));
  android::RefBase::~RefBase((RefBase *)(pBVar3 + 0x78));
  return;
}


// ==== 00110b54  ~BsBattery  size=140

/* virtual thunk to vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery() */

void __thiscall vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery(BsBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  BsBattery *pBVar3;
  long *plVar4;
  
  pBVar3 = this + *(long *)(*(long *)this + -0x18);
  puVar1 = PTR_vtable_00115320 + 0xf0;
  puVar2 = PTR_vtable_00115320 + 0xa8;
  *(undefined **)pBVar3 = PTR_vtable_00115320 + 0x18;
  *(undefined **)(pBVar3 + 0x78) = puVar1;
  *(undefined **)(pBVar3 + 8) = puVar2;
  android::hardware::details::TaskRunner::~TaskRunner((TaskRunner *)(pBVar3 + 0x68));
  plVar4 = *(long **)(pBVar3 + 0x60);
  if (plVar4 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
  }
  android::hardware::details::HidlInstrumentor::~HidlInstrumentor((HidlInstrumentor *)(pBVar3 + 8));
  android::RefBase::~RefBase((RefBase *)(pBVar3 + 0x78));
  operator_delete(pBVar3);
  return;
}


// ==== 00110be0  ~__vector_base  size=56

/* std::__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,
   std::allocator<android::sp<android::hardware::hidl_binder_death_recipient> > >::~__vector_base()
    */

void __thiscall
std::
__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
::~__vector_base(__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                 *this)

{
  if (*(long *)this != 0) {
    clear(this);
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00110c18  clear  size=96

/* std::__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,
   std::allocator<android::sp<android::hardware::hidl_binder_death_recipient> > >::clear() */

void __thiscall
std::
__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
::clear(__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
        *this)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  
  plVar1 = *(long **)this;
  plVar3 = *(long **)(this + 8);
  while (plVar3 != plVar1) {
    plVar3 = plVar3 + -1;
    plVar2 = (long *)*plVar3;
    if (plVar2 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
    }
  }
  *(long **)(this + 8) = plVar1;
  return;
}


// ==== 00110c78  __throw_bad_function_call  size=12

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_function_call() */

void std::__throw_bad_function_call(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00110c84  __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>  size=192

/* std::pair<std::__tree_iterator<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >,
   std::__tree_node<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string, std::function<android::sp<android::hardware::IBinder>
   (void*)> >, std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> > >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string&&>, std::tuple<> >(std::string const&, std::piecewise_construct_t const&,
   std::tuple<std::string&&>&&, std::tuple<>&&) */

__tree_node_base *
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
::
__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
          (string *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  long lVar2;
  __tree_node_base **pp_Var3;
  undefined8 *puVar4;
  undefined8 uVar5;
  __tree_node_base *p_Var6;
  undefined8 uVar7;
  __tree_end_node *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pp_Var3 = __find_equal<std::string>
                      ((__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                        *)param_1,&local_50,(string *)param_2);
  p_Var6 = *pp_Var3;
  bVar1 = p_Var6 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var6 = (__tree_node_base *)operator_new(0x70);
    puVar4 = *(undefined8 **)param_4;
    uVar7 = *puVar4;
    uVar5 = puVar4[2];
    *(undefined8 *)(p_Var6 + 0x28) = puVar4[1];
    *(undefined8 *)(p_Var6 + 0x20) = uVar7;
    *(undefined8 *)(p_Var6 + 0x30) = uVar5;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    *(undefined8 *)(p_Var6 + 0x60) = 0;
    pp_Var3 = (__tree_node_base **)
              __insert_node_at((__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                                *)param_1,local_50,pp_Var3,p_Var6);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pp_Var3,bVar1);
  }
  return p_Var6;
}


// ==== 00110d44  __find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> > > >::__find_equal<std::string
   >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
           *this,__tree_end_node **param_1,string *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  string *__s1;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  *p_Var5;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  *p_Var6;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                 *)0x0) {
    *param_1 = (__tree_end_node *)p_Var5;
    return (__tree_node_base **)p_Var5;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(string **)(param_2 + 0x10);
  p_Var5 = this + 8;
  if (((byte)*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)((byte)*param_2 >> 1);
  }
  do {
    while( true ) {
      p_Var7 = p_Var6;
      _Var3 = p_Var7[0x20];
      uVar1 = (ulong)((byte)_Var3 >> 1);
      if (((byte)_Var3 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var7 + 0x28);
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) break;
      __s1_00 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                  **)(p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_00110ddc;
LAB_00110df4:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_00110e14;
      if (-1 < iVar4) goto LAB_00110e30;
LAB_00110e1c:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
            **)p_Var5 ==
          (__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
           *)0x0) {
LAB_00110e30:
        *param_1 = (__tree_end_node *)p_Var7;
        return (__tree_node_base **)p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                    **)(p_Var7 + 0x30);
        goto LAB_00110df4;
      }
LAB_00110e14:
      if (uVar2 <= uVar1) goto LAB_00110e30;
      goto LAB_00110e1c;
    }
LAB_00110ddc:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
               **)p_Var7;
    if (*(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
          **)p_Var7 ==
        (__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
         *)0x0) {
      *param_1 = (__tree_end_node *)p_Var7;
      return (__tree_node_base **)p_Var7;
    }
  } while( true );
}


// ==== 00110e68  __insert_node_at  size=84

/* std::__tree<std::__value_type<std::string, std::function<android::sp<android::hardware::IBinder>
   (void*)> >, std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
::__insert_node_at(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                   *this,__tree_end_node *param_1,__tree_node_base **param_2,
                  __tree_node_base *param_3)

{
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(__tree_end_node **)(param_3 + 0x10) = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = *param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 00110ebc  __tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  __tree_node_base _Var1;
  __tree_node_base *p_Var2;
  __tree_node_base *p_Var3;
  long *plVar4;
  long lVar5;
  __tree_node_base *p_Var6;
  
  _Var1 = (__tree_node_base)(param_2 == param_1);
  param_2[0x18] = _Var1;
  do {
    if (((bool)_Var1) ||
       (p_Var3 = *(__tree_node_base **)(param_2 + 0x10), p_Var3[0x18] != (__tree_node_base)0x0)) {
      return;
    }
    p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
    p_Var6 = *(__tree_node_base **)p_Var2;
    if (p_Var6 == p_Var3) {
      if ((*(long *)(p_Var2 + 8) == 0) ||
         (p_Var6 = (__tree_node_base *)(*(long *)(p_Var2 + 8) + 0x18),
         *p_Var6 != (__tree_node_base)0x0)) {
        if (*(__tree_node_base **)p_Var3 != param_2) {
          p_Var6 = *(__tree_node_base **)(p_Var3 + 8);
          lVar5 = *(long *)p_Var6;
          *(long *)(p_Var3 + 8) = lVar5;
          if (lVar5 != 0) {
            *(__tree_node_base **)(lVar5 + 0x10) = p_Var3;
            p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
          }
          *(__tree_node_base **)(p_Var6 + 0x10) = p_Var2;
          (*(undefined8 **)(p_Var3 + 0x10))
          [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = p_Var6;
          *(__tree_node_base **)p_Var6 = p_Var3;
          *(__tree_node_base **)(p_Var3 + 0x10) = p_Var6;
          p_Var2 = *(__tree_node_base **)(p_Var6 + 0x10);
          p_Var3 = p_Var6;
        }
        p_Var3[0x18] = (__tree_node_base)0x1;
        plVar4 = *(long **)p_Var2;
        p_Var2[0x18] = (__tree_node_base)0x0;
        lVar5 = plVar4[1];
        *(long *)p_Var2 = lVar5;
        if (lVar5 != 0) {
          *(__tree_node_base **)(lVar5 + 0x10) = p_Var2;
        }
        plVar4[2] = *(long *)(p_Var2 + 0x10);
        (*(undefined8 **)(p_Var2 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var2 + 0x10) != p_Var2] = plVar4;
        plVar4[1] = (long)p_Var2;
LAB_0011104c:
        *(long **)(p_Var2 + 0x10) = plVar4;
        return;
      }
    }
    else if ((p_Var6 == (__tree_node_base *)0x0) ||
            (p_Var6 = p_Var6 + 0x18, *p_Var6 != (__tree_node_base)0x0)) {
      if (*(__tree_node_base **)p_Var3 == param_2) {
        lVar5 = *(long *)(param_2 + 8);
        *(long *)p_Var3 = lVar5;
        if (lVar5 != 0) {
          *(__tree_node_base **)(lVar5 + 0x10) = p_Var3;
          p_Var2 = *(__tree_node_base **)(p_Var3 + 0x10);
        }
        *(__tree_node_base **)(param_2 + 0x10) = p_Var2;
        (*(undefined8 **)(p_Var3 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var3 + 0x10) != p_Var3] = param_2;
        *(__tree_node_base **)(param_2 + 8) = p_Var3;
        *(__tree_node_base **)(p_Var3 + 0x10) = param_2;
        p_Var2 = *(__tree_node_base **)(param_2 + 0x10);
        p_Var3 = param_2;
      }
      p_Var3[0x18] = (__tree_node_base)0x1;
      plVar4 = *(long **)(p_Var2 + 8);
      p_Var2[0x18] = (__tree_node_base)0x0;
      lVar5 = *plVar4;
      *(long *)(p_Var2 + 8) = lVar5;
      if (lVar5 != 0) {
        *(__tree_node_base **)(lVar5 + 0x10) = p_Var2;
      }
      plVar4[2] = *(long *)(p_Var2 + 0x10);
      (*(undefined8 **)(p_Var2 + 0x10))
      [(__tree_node_base *)**(undefined8 **)(p_Var2 + 0x10) != p_Var2] = plVar4;
      *plVar4 = (long)p_Var2;
      goto LAB_0011104c;
    }
    _Var1 = (__tree_node_base)(p_Var2 == param_1);
    p_Var3[0x18] = (__tree_node_base)0x1;
    p_Var2[0x18] = _Var1;
    *p_Var6 = (__tree_node_base)0x1;
    param_2 = p_Var2;
  } while( true );
}


// ==== 00111054  operator=  size=140

/* std::__function::__value_func<android::sp<android::hardware::IBinder>
   (void*)>::TEMPNAMEPLACEHOLDERVALUE(std::__function::__value_func<android::sp<android::hardware::IBinder>
   (void*)>&&) */

__value_func<android::sp<android::hardware::IBinder>(void*)> * __thiscall
std::__function::__value_func<android::sp<android::hardware::IBinder>(void*)>::operator=
          (__value_func<android::sp<android::hardware::IBinder>(void*)> *this,__value_func *param_1)

{
  __value_func<android::sp<android::hardware::IBinder>(void*)> *p_Var1;
  code *pcVar2;
  __value_func *p_Var3;
  
  p_Var1 = *(__value_func<android::sp<android::hardware::IBinder>(void*)> **)(this + 0x20);
  *(undefined8 *)(this + 0x20) = 0;
  if (this == p_Var1) {
    pcVar2 = *(code **)(*(long *)p_Var1 + 0x20);
  }
  else {
    if (p_Var1 == (__value_func<android::sp<android::hardware::IBinder>(void*)> *)0x0)
    goto LAB_00111094;
    pcVar2 = *(code **)(*(long *)p_Var1 + 0x28);
  }
  (*pcVar2)();
LAB_00111094:
  p_Var3 = *(__value_func **)(param_1 + 0x20);
  if (p_Var3 == (__value_func *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else if (param_1 == p_Var3) {
    *(__value_func<android::sp<android::hardware::IBinder>(void*)> **)(this + 0x20) = this;
    (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(long **)(param_1 + 0x20),this);
  }
  else {
    *(__value_func **)(this + 0x20) = p_Var3;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return this;
}


// ==== 001110e0  destroy  size=4

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>)::{lambda(auto:1 const&)#1},
   std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>)::{lambda(auto:1 const&)#1}>, void
   (android::hardware::hidl_string const&)>::destroy() */

void std::__function::
     __func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1}>,void(android::hardware::hidl_string_const&)>
     ::destroy(void)

{
  return;
}


// ==== 001110e4  ~__func  size=4

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>)::{lambda(auto:1 const&)#1},
   std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>)::{lambda(auto:1 const&)#1}>, void
   (android::hardware::hidl_string const&)>::~__func() */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1}>,void(android::hardware::hidl_string_const&)>
::~__func(__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::_lambda(auto:1_const&)_1_,std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::_lambda(auto:1_const&)_1_>,void(android::hardware::hidl_string_const&)>
          *this)

{
  (*(code *)PTR_operator_delete_00115358)();
  return;
}


// ==== 001110e8  __clone  size=36

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0,
   std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0>,
   android::sp<android::hardware::IBinder> (void*)>::__clone() const */

void std::__function::
     __func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0>,android::sp<android::hardware::IBinder>(void*)>
     ::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR_destroy_00114f50;
  return;
}


// ==== 0011110c  __clone  size=16

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0,
   std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0>,
   android::sp<android::hardware::IBinder>
   (void*)>::__clone(std::__function::__base<android::sp<android::hardware::IBinder> (void*)>*)
   const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0>,android::sp<android::hardware::IBinder>(void*)>
::__clone(__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::__0,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::__0>,android::sp<android::hardware::IBinder>(void*)>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR_destroy_00114f50;
  return;
}


// ==== 0011111c  operator()  size=184

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0,
   std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0>,
   android::sp<android::hardware::IBinder> (void*)>::TEMPNAMEPLACEHOLDERVALUE(void*&&) */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0>,android::sp<android::hardware::IBinder>(void*)>
::operator()(__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::__0,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::__0>,android::sp<android::hardware::IBinder>(void*)>
             *this,void **param_1)

{
  long lVar1;
  BnHwBattery *this_00;
  undefined8 *in_x8;
  long lVar2;
  long *plVar3;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)*param_1;
  this_00 = (BnHwBattery *)operator_new(0x98);
  local_40 = plVar3;
  if (plVar3 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  vendor::oculus::hardware::battery::V1_0::BnHwBattery::BnHwBattery(this_00,(sp *)&local_40);
  lVar2 = *(long *)this_00;
  *in_x8 = this_00;
  android::RefBase::incStrong(this_00 + *(long *)(lVar2 + -0x18));
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001111d4  __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>  size=192

/* std::pair<std::__tree_iterator<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >,
   std::__tree_node<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >, void*>*, long>, bool>
   std::__tree<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >, std::less<std::string >,
   true>, std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> > >
   >::__emplace_unique_key_args<std::string, std::piecewise_construct_t const&,
   std::tuple<std::string&&>, std::tuple<> >(std::string const&, std::piecewise_construct_t const&,
   std::tuple<std::string&&>&&, std::tuple<>&&) */

__tree_node_base *
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
::
__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
          (string *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  bool bVar1;
  long lVar2;
  __tree_node_base **pp_Var3;
  undefined8 *puVar4;
  undefined8 uVar5;
  __tree_node_base *p_Var6;
  undefined8 uVar7;
  __tree_end_node *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pp_Var3 = __find_equal<std::string>
                      ((__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                        *)param_1,&local_50,(string *)param_2);
  p_Var6 = *pp_Var3;
  bVar1 = p_Var6 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var6 = (__tree_node_base *)operator_new(0x70);
    puVar4 = *(undefined8 **)param_4;
    uVar7 = *puVar4;
    uVar5 = puVar4[2];
    *(undefined8 *)(p_Var6 + 0x28) = puVar4[1];
    *(undefined8 *)(p_Var6 + 0x20) = uVar7;
    *(undefined8 *)(p_Var6 + 0x30) = uVar5;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    *(undefined8 *)(p_Var6 + 0x60) = 0;
    pp_Var3 = (__tree_node_base **)
              __insert_node_at((__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                                *)param_1,local_50,pp_Var3,p_Var6);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pp_Var3,bVar1);
  }
  return p_Var6;
}


// ==== 00111294  __find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >, std::less<std::string >,
   true>, std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> > >
   >::__find_equal<std::string >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string
   const&) */

__tree_node_base ** __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
           *this,__tree_end_node **param_1,string *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  string *__s1;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  _Var3;
  int iVar4;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  *p_Var5;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  *p_Var6;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  *__s1_00;
  
  p_Var5 = this + 8;
  p_Var6 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
             **)p_Var5;
  if (p_Var6 == (__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                 *)0x0) {
    *param_1 = (__tree_end_node *)p_Var5;
    return (__tree_node_base **)p_Var5;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(string **)(param_2 + 0x10);
  p_Var5 = this + 8;
  if (((byte)*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)((byte)*param_2 >> 1);
  }
  do {
    while( true ) {
      p_Var7 = p_Var6;
      _Var3 = p_Var7[0x20];
      uVar1 = (ulong)((byte)_Var3 >> 1);
      if (((byte)_Var3 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var7 + 0x28);
      }
      __n = uVar1;
      if (uVar2 <= uVar1) {
        __n = uVar2;
      }
      if (__n == 0) break;
      __s1_00 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                  **)(p_Var7 + 0x30);
      p_Var6 = __s1_00;
      if (((byte)_Var3 & 1) == 0) {
        p_Var6 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1,p_Var6,__n);
      if (iVar4 == 0) break;
      if (iVar4 < 0) goto LAB_0011132c;
LAB_00111344:
      if (((byte)_Var3 & 1) == 0) {
        __s1_00 = p_Var7 + 0x21;
      }
      iVar4 = memcmp(__s1_00,__s1,__n);
      if (iVar4 == 0) goto LAB_00111364;
      if (-1 < iVar4) goto LAB_00111380;
LAB_0011136c:
      p_Var5 = p_Var7 + 8;
      p_Var6 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                 **)p_Var5;
      if (*(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
            **)p_Var5 ==
          (__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
           *)0x0) {
LAB_00111380:
        *param_1 = (__tree_end_node *)p_Var7;
        return (__tree_node_base **)p_Var5;
      }
    }
    if (uVar1 <= uVar2) {
      if (__n != 0) {
        __s1_00 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                    **)(p_Var7 + 0x30);
        goto LAB_00111344;
      }
LAB_00111364:
      if (uVar2 <= uVar1) goto LAB_00111380;
      goto LAB_0011136c;
    }
LAB_0011132c:
    p_Var5 = p_Var7;
    p_Var6 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
               **)p_Var7;
    if (*(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
          **)p_Var7 ==
        (__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
         *)0x0) {
      *param_1 = (__tree_end_node *)p_Var7;
      return (__tree_node_base **)p_Var7;
    }
  } while( true );
}


// ==== 001113b8  __insert_node_at  size=84

/* std::__tree<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >, std::less<std::string >,
   true>, std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
::__insert_node_at(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                   *this,__tree_end_node *param_1,__tree_node_base **param_2,
                  __tree_node_base *param_3)

{
  *(undefined8 *)param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(__tree_end_node **)(param_3 + 0x10) = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = *param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 0011140c  __clone  size=36

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1,
   std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1>,
   android::sp<android::hidl::base::V1_0::IBase> (void*)>::__clone() const */

void std::__function::
     __func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1>,android::sp<android::hidl::base::V1_0::IBase>(void*)>
     ::__clone(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR_destroy_00114f98;
  return;
}


// ==== 00111430  __clone  size=16

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1,
   std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1>,
   android::sp<android::hidl::base::V1_0::IBase>
   (void*)>::__clone(std::__function::__base<android::sp<android::hidl::base::V1_0::IBase>
   (void*)>*) const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1>,android::sp<android::hidl::base::V1_0::IBase>(void*)>
::__clone(__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::__1,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::__1>,android::sp<android::hidl::base::V1_0::IBase>(void*)>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR_destroy_00114f98;
  return;
}


// ==== 00111440  operator()  size=184

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1,
   std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1>,
   android::sp<android::hidl::base::V1_0::IBase> (void*)>::TEMPNAMEPLACEHOLDERVALUE(void*&&) */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1>,android::sp<android::hidl::base::V1_0::IBase>(void*)>
::operator()(__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::__1,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::__1>,android::sp<android::hidl::base::V1_0::IBase>(void*)>
             *this,void **param_1)

{
  long lVar1;
  BsBattery *pBVar2;
  undefined8 *in_x8;
  long lVar3;
  long *plVar4;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar4 = (long *)*param_1;
  pBVar2 = (BsBattery *)operator_new(0x88);
  local_40 = plVar4;
  if (plVar4 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
  }
  vendor::oculus::hardware::battery::V1_0::BsBattery::BsBattery(pBVar2,&local_40);
  lVar3 = *(long *)pBVar2;
  *in_x8 = pBVar2;
  android::RefBase::incStrong(pBVar2 + *(long *)(lVar3 + -0x18));
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001114f8  __erase_unique<std::string>  size=68

/* unsigned long std::__tree<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> > > >::__erase_unique<std::string
   >(std::string const&) */

ulong __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
::__erase_unique<std::string>
          (__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
           *this,string *param_1)

{
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  *p_Var1;
  
  p_Var1 = (__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
            *)find<std::string>(this,param_1);
  if (this + 8 != p_Var1) {
    erase(this,p_Var1);
  }
  return (ulong)(this + 8 != p_Var1);
}


// ==== 0011153c  find<std::string>  size=268

/* std::__tree_iterator<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >,
   std::__tree_node<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >, void*>*, long>
   std::__tree<std::__value_type<std::string, std::function<android::sp<android::hardware::IBinder>
   (void*)> >, std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> > > >::find<std::string
   >(std::string const&) */

__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
* __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
::find<std::string>(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                    *this,string *param_1)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  string *__s2;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  _Var4;
  uint uVar5;
  int iVar6;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  *__s1;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  *p_Var8;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  *p_Var9;
  
  p_Var7 = this + 8;
  p_Var9 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
             **)p_Var7;
  if (p_Var9 != (__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                 *)0x0) {
    uVar3 = *(ulong *)(param_1 + 8);
    __s2 = *(string **)(param_1 + 0x10);
    p_Var8 = p_Var7;
    if (((byte)*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
      uVar3 = (ulong)((byte)*param_1 >> 1);
    }
    do {
      _Var4 = p_Var9[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var9 + 0x28);
      }
      sVar2 = uVar3;
      if (uVar1 <= uVar3) {
        sVar2 = uVar1;
      }
      if (sVar2 == 0) {
LAB_001115b4:
        uVar5 = (uint)(uVar3 < uVar1);
        if (uVar1 < uVar3) {
          uVar5 = 0xffffffff;
        }
      }
      else {
        __s1 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                 **)(p_Var9 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          __s1 = p_Var9 + 0x21;
        }
        uVar5 = memcmp(__s1,__s2,sVar2);
        if (uVar5 == 0) goto LAB_001115b4;
      }
      if ((int)uVar5 >= 0) {
        p_Var8 = p_Var9;
      }
      p_Var9 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                 **)(p_Var9 + (ulong)((int)uVar5 < 0) * 8);
    } while (p_Var9 != (__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                        *)0x0);
    if (p_Var8 != p_Var7) {
      _Var4 = p_Var8[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var8 + 0x28);
      }
      sVar2 = uVar1;
      if (uVar3 <= uVar1) {
        sVar2 = uVar3;
      }
      if (sVar2 != 0) {
        p_Var9 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                   **)(p_Var8 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          p_Var9 = p_Var8 + 0x21;
        }
        iVar6 = memcmp(__s2,p_Var9,sVar2);
        if (iVar6 != 0) {
          if (iVar6 < 0) {
            return p_Var7;
          }
          return p_Var8;
        }
      }
      if (uVar1 <= uVar3) {
        return p_Var8;
      }
    }
  }
  return p_Var7;
}


// ==== 00111648  erase  size=112

/* std::__tree<std::__value_type<std::string, std::function<android::sp<android::hardware::IBinder>
   (void*)> >, std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> > >
   >::erase(std::__tree_const_iterator<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >,
   std::__tree_node<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >, void*>*, long>) */

undefined8 __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
::erase(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
        *this,__tree_node *param_2)

{
  undefined8 uVar1;
  __tree_node *p_Var2;
  code *pcVar3;
  
  uVar1 = __tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
          ::__remove_node_pointer
                    ((__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
                      *)this,param_2);
  p_Var2 = *(__tree_node **)(param_2 + 0x60);
  if (param_2 + 0x40 == p_Var2) {
    pcVar3 = *(code **)(*(long *)p_Var2 + 0x20);
  }
  else {
    if (p_Var2 == (__tree_node *)0x0) goto LAB_00111690;
    pcVar3 = *(code **)(*(long *)p_Var2 + 0x28);
  }
  (*pcVar3)(p_Var2);
LAB_00111690:
  if (((byte)param_2[0x20] & 1) != 0) {
    operator_delete(*(void **)(param_2 + 0x30));
  }
  operator_delete(param_2);
  return uVar1;
}


// ==== 001116b8  __remove_node_pointer  size=132

/* std::__tree<std::__value_type<android::hidl::base::V1_0::IBase const*,
   android::wp<android::hardware::BHwBinder> >,
   std::__map_value_compare<android::hidl::base::V1_0::IBase const*,
   std::__value_type<android::hidl::base::V1_0::IBase const*,
   android::wp<android::hardware::BHwBinder> >, std::less<android::hidl::base::V1_0::IBase const*>,
   true>, std::allocator<std::__value_type<android::hidl::base::V1_0::IBase const*,
   android::wp<android::hardware::BHwBinder> > >
   >::__remove_node_pointer(std::__tree_node<std::__value_type<android::hidl::base::V1_0::IBase
   const*, android::wp<android::hardware::BHwBinder> >, void*>*) */

long * __thiscall
std::
__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
::__remove_node_pointer
          (__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
           *this,__tree_node *param_1)

{
  long *plVar1;
  __tree_node *p_Var2;
  long lVar3;
  long *plVar4;
  
  plVar1 = *(long **)(param_1 + 8);
  if (*(long **)(param_1 + 8) == (long *)0x0) {
    p_Var2 = param_1 + 0x10;
    plVar4 = *(long **)p_Var2;
    if ((__tree_node *)*plVar4 != param_1) {
      do {
        lVar3 = *(long *)p_Var2;
        p_Var2 = (__tree_node *)(lVar3 + 0x10);
        plVar4 = *(long **)p_Var2;
      } while (*plVar4 != lVar3);
    }
  }
  else {
    do {
      plVar4 = plVar1;
      plVar1 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
  if (*(__tree_node **)this == param_1) {
    *(long **)this = plVar4;
  }
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + -1;
  __tree_remove<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 8),(__tree_node_base *)param_1);
  return plVar4;
}


// ==== 0011173c  __tree_remove<std::__tree_node_base<void*>*>  size=948

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__tree_remove<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_remove<std::__tree_node_base<void*>*>
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  __tree_node_base _Var1;
  bool bVar2;
  undefined8 *puVar3;
  __tree_node_base *p_Var4;
  __tree_node_base *p_Var5;
  __tree_node_base *p_Var6;
  long *plVar7;
  __tree_node_base *p_Var8;
  long *plVar9;
  long lVar10;
  long lVar11;
  
  p_Var5 = *(__tree_node_base **)param_2;
  p_Var6 = param_2;
  if (p_Var5 == (__tree_node_base *)0x0) {
LAB_0011175c:
    p_Var5 = *(__tree_node_base **)(p_Var6 + 8);
    if (p_Var5 != (__tree_node_base *)0x0) goto LAB_00111770;
    bVar2 = false;
  }
  else {
    p_Var4 = *(__tree_node_base **)(param_2 + 8);
    if (*(__tree_node_base **)(param_2 + 8) != (__tree_node_base *)0x0) {
      do {
        p_Var6 = p_Var4;
        p_Var4 = *(__tree_node_base **)p_Var6;
      } while (*(__tree_node_base **)p_Var6 != (__tree_node_base *)0x0);
      goto LAB_0011175c;
    }
LAB_00111770:
    bVar2 = true;
    *(undefined8 *)(p_Var5 + 0x10) = *(undefined8 *)(p_Var6 + 0x10);
  }
  puVar3 = *(undefined8 **)(p_Var6 + 0x10);
  if ((__tree_node_base *)*puVar3 == p_Var6) {
    *puVar3 = p_Var5;
    if (p_Var6 == param_1) {
      p_Var4 = (__tree_node_base *)0x0;
      param_1 = p_Var5;
      goto LAB_001117b0;
    }
    puVar3 = (undefined8 *)(*(long *)(p_Var6 + 0x10) + 8);
  }
  else {
    puVar3[1] = p_Var5;
    puVar3 = *(undefined8 **)(p_Var6 + 0x10);
  }
  p_Var4 = (__tree_node_base *)*puVar3;
LAB_001117b0:
  _Var1 = p_Var6[0x18];
  p_Var8 = param_1;
  if (p_Var6 != param_2) {
    lVar11 = *(long *)(param_2 + 0x10);
    *(long *)(p_Var6 + 0x10) = lVar11;
    *(__tree_node_base **)
     (lVar11 + (ulong)((__tree_node_base *)**(undefined8 **)(param_2 + 0x10) != param_2) * 8) =
         p_Var6;
    lVar11 = *(long *)param_2;
    *(long *)p_Var6 = lVar11;
    *(__tree_node_base **)(lVar11 + 0x10) = p_Var6;
    lVar11 = *(long *)(param_2 + 8);
    *(long *)(p_Var6 + 8) = lVar11;
    if (lVar11 != 0) {
      *(__tree_node_base **)(lVar11 + 0x10) = p_Var6;
    }
    p_Var8 = p_Var6;
    if (param_1 != param_2) {
      p_Var8 = param_1;
    }
    p_Var6[0x18] = param_2[0x18];
  }
  if ((_Var1 != (__tree_node_base)0x0) && (p_Var8 != (__tree_node_base *)0x0)) {
    if (!bVar2) {
      while( true ) {
        puVar3 = *(undefined8 **)(p_Var4 + 0x10);
        p_Var6 = p_Var8;
        if ((__tree_node_base *)*puVar3 == p_Var4) break;
        if (p_Var4[0x18] == (__tree_node_base)0x0) {
          p_Var4[0x18] = (__tree_node_base)0x1;
          *(undefined1 *)(puVar3 + 3) = 0;
          lVar11 = *(long *)(p_Var4 + 0x10);
          plVar9 = *(long **)(lVar11 + 8);
          lVar10 = *plVar9;
          *(long *)(lVar11 + 8) = lVar10;
          if (lVar10 != 0) {
            *(long *)(lVar10 + 0x10) = lVar11;
          }
          plVar9[2] = *(long *)(lVar11 + 0x10);
          (*(long **)(lVar11 + 0x10))[**(long **)(lVar11 + 0x10) != lVar11] = (long)plVar9;
          *plVar9 = lVar11;
          *(long **)(lVar11 + 0x10) = plVar9;
          p_Var6 = p_Var4;
          if (p_Var8 != *(__tree_node_base **)p_Var4) {
            p_Var6 = p_Var8;
          }
          p_Var4 = *(__tree_node_base **)(*(__tree_node_base **)p_Var4 + 8);
        }
        lVar11 = *(long *)p_Var4;
        if ((lVar11 != 0) && (*(char *)(lVar11 + 0x18) == '\0')) {
          lVar10 = *(long *)(p_Var4 + 8);
          if (lVar10 != 0) goto LAB_0011198c;
LAB_00111994:
          *(undefined1 *)(lVar11 + 0x18) = 1;
          p_Var6 = *(__tree_node_base **)p_Var4;
          p_Var4[0x18] = (__tree_node_base)0x0;
          lVar11 = *(long *)(p_Var6 + 8);
          *(long *)p_Var4 = lVar11;
          if (lVar11 != 0) {
            *(__tree_node_base **)(lVar11 + 0x10) = p_Var4;
          }
          *(undefined8 *)(p_Var6 + 0x10) = *(undefined8 *)(p_Var4 + 0x10);
          (*(undefined8 **)(p_Var4 + 0x10))
          [(__tree_node_base *)**(undefined8 **)(p_Var4 + 0x10) != p_Var4] = p_Var6;
          *(__tree_node_base **)(p_Var6 + 8) = p_Var4;
          *(__tree_node_base **)(p_Var4 + 0x10) = p_Var6;
          p_Var4 = p_Var6;
LAB_00111a94:
          p_Var4[0x18] = *(__tree_node_base *)(*(long *)(p_Var4 + 0x10) + 0x18);
          *(undefined1 *)(*(long *)(p_Var4 + 0x10) + 0x18) = 1;
          *(undefined1 *)(*(long *)(p_Var4 + 8) + 0x18) = 1;
          plVar9 = *(long **)(p_Var4 + 0x10);
          plVar7 = (long *)plVar9[1];
          lVar11 = *plVar7;
          plVar9[1] = lVar11;
          if (lVar11 != 0) {
            *(long **)(lVar11 + 0x10) = plVar9;
          }
          plVar7[2] = plVar9[2];
          ((undefined8 *)plVar9[2])[*(long **)plVar9[2] != plVar9] = plVar7;
          *plVar7 = (long)plVar9;
LAB_00111ae8:
          plVar9[2] = (long)plVar7;
          return;
        }
        lVar10 = *(long *)(p_Var4 + 8);
        if ((lVar10 != 0) && (*(char *)(lVar10 + 0x18) == '\0')) {
LAB_0011198c:
          if (*(char *)(lVar10 + 0x18) != '\0') goto LAB_00111994;
          goto LAB_00111a94;
        }
        p_Var8 = *(__tree_node_base **)(p_Var4 + 0x10);
        p_Var4[0x18] = (__tree_node_base)0x0;
        p_Var5 = p_Var6;
        if (p_Var8 == p_Var6) goto LAB_00111978;
LAB_00111948:
        p_Var5 = p_Var8;
        if (p_Var8[0x18] == (__tree_node_base)0x0) goto LAB_00111978;
        p_Var4 = (__tree_node_base *)
                 (*(undefined8 **)(p_Var8 + 0x10))
                 [(__tree_node_base *)**(undefined8 **)(p_Var8 + 0x10) == p_Var8];
        p_Var8 = p_Var6;
      }
      if (p_Var4[0x18] == (__tree_node_base)0x0) {
        p_Var4[0x18] = (__tree_node_base)0x1;
        *(undefined1 *)(puVar3 + 3) = 0;
        plVar9 = *(long **)(p_Var4 + 0x10);
        lVar11 = *plVar9;
        lVar10 = *(long *)(lVar11 + 8);
        *plVar9 = lVar10;
        if (lVar10 != 0) {
          *(long **)(lVar10 + 0x10) = plVar9;
        }
        *(long *)(lVar11 + 0x10) = plVar9[2];
        ((undefined8 *)plVar9[2])[*(long **)plVar9[2] != plVar9] = lVar11;
        *(long **)(lVar11 + 8) = plVar9;
        plVar9[2] = lVar11;
        p_Var6 = p_Var4;
        if (p_Var8 != *(__tree_node_base **)(p_Var4 + 8)) {
          p_Var6 = p_Var8;
        }
        p_Var4 = *(__tree_node_base **)*(__tree_node_base **)(p_Var4 + 8);
      }
      lVar11 = *(long *)p_Var4;
      if ((lVar11 == 0) || (*(char *)(lVar11 + 0x18) != '\0')) {
        lVar10 = *(long *)(p_Var4 + 8);
        if ((lVar10 == 0) || (*(char *)(lVar10 + 0x18) != '\0')) {
          p_Var8 = *(__tree_node_base **)(p_Var4 + 0x10);
          p_Var4[0x18] = (__tree_node_base)0x0;
          p_Var5 = p_Var8;
          if (p_Var8 != p_Var6) goto LAB_00111948;
LAB_00111978:
          p_Var5[0x18] = (__tree_node_base)0x1;
          return;
        }
        if (lVar11 != 0) {
          if (*(char *)(lVar11 + 0x18) == '\0') goto LAB_00111a38;
          lVar10 = *(long *)(p_Var4 + 8);
        }
        *(undefined1 *)(lVar10 + 0x18) = 1;
        p_Var6 = *(__tree_node_base **)(p_Var4 + 8);
        p_Var4[0x18] = (__tree_node_base)0x0;
        lVar11 = *(long *)p_Var6;
        *(long *)(p_Var4 + 8) = lVar11;
        if (lVar11 != 0) {
          *(__tree_node_base **)(lVar11 + 0x10) = p_Var4;
        }
        *(undefined8 *)(p_Var6 + 0x10) = *(undefined8 *)(p_Var4 + 0x10);
        (*(undefined8 **)(p_Var4 + 0x10))
        [(__tree_node_base *)**(undefined8 **)(p_Var4 + 0x10) != p_Var4] = p_Var6;
        *(__tree_node_base **)p_Var6 = p_Var4;
        *(__tree_node_base **)(p_Var4 + 0x10) = p_Var6;
        p_Var4 = p_Var6;
      }
LAB_00111a38:
      p_Var4[0x18] = *(__tree_node_base *)(*(long *)(p_Var4 + 0x10) + 0x18);
      *(undefined1 *)(*(long *)(p_Var4 + 0x10) + 0x18) = 1;
      *(undefined1 *)(*(long *)p_Var4 + 0x18) = 1;
      plVar9 = *(long **)(p_Var4 + 0x10);
      plVar7 = (long *)*plVar9;
      lVar11 = plVar7[1];
      *plVar9 = lVar11;
      if (lVar11 != 0) {
        *(long **)(lVar11 + 0x10) = plVar9;
      }
      plVar7[2] = plVar9[2];
      ((undefined8 *)plVar9[2])[*(long **)plVar9[2] != plVar9] = plVar7;
      plVar7[1] = (long)plVar9;
      goto LAB_00111ae8;
    }
    p_Var5[0x18] = (__tree_node_base)0x1;
  }
  return;
}


// ==== 00111af0  __erase_unique<std::string>  size=68

/* unsigned long std::__tree<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >, std::less<std::string >,
   true>, std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> > >
   >::__erase_unique<std::string >(std::string const&) */

ulong __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
::__erase_unique<std::string>
          (__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
           *this,string *param_1)

{
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  *p_Var1;
  
  p_Var1 = (__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
            *)find<std::string>(this,param_1);
  if (this + 8 != p_Var1) {
    erase(this,p_Var1);
  }
  return (ulong)(this + 8 != p_Var1);
}


// ==== 00111b34  find<std::string>  size=268

/* std::__tree_iterator<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >,
   std::__tree_node<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >, void*>*, long>
   std::__tree<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >, std::less<std::string >,
   true>, std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> > > >::find<std::string
   >(std::string const&) */

__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
* __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
::find<std::string>(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                    *this,string *param_1)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  string *__s2;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  _Var4;
  uint uVar5;
  int iVar6;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  *__s1;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  *p_Var7;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  *p_Var8;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  *p_Var9;
  
  p_Var7 = this + 8;
  p_Var9 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
             **)p_Var7;
  if (p_Var9 != (__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                 *)0x0) {
    uVar3 = *(ulong *)(param_1 + 8);
    __s2 = *(string **)(param_1 + 0x10);
    p_Var8 = p_Var7;
    if (((byte)*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
      uVar3 = (ulong)((byte)*param_1 >> 1);
    }
    do {
      _Var4 = p_Var9[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var9 + 0x28);
      }
      sVar2 = uVar3;
      if (uVar1 <= uVar3) {
        sVar2 = uVar1;
      }
      if (sVar2 == 0) {
LAB_00111bac:
        uVar5 = (uint)(uVar3 < uVar1);
        if (uVar1 < uVar3) {
          uVar5 = 0xffffffff;
        }
      }
      else {
        __s1 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                 **)(p_Var9 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          __s1 = p_Var9 + 0x21;
        }
        uVar5 = memcmp(__s1,__s2,sVar2);
        if (uVar5 == 0) goto LAB_00111bac;
      }
      if ((int)uVar5 >= 0) {
        p_Var8 = p_Var9;
      }
      p_Var9 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                 **)(p_Var9 + (ulong)((int)uVar5 < 0) * 8);
    } while (p_Var9 != (__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                        *)0x0);
    if (p_Var8 != p_Var7) {
      _Var4 = p_Var8[0x20];
      uVar1 = (ulong)((byte)_Var4 >> 1);
      if (((byte)_Var4 & 1) != 0) {
        uVar1 = *(ulong *)(p_Var8 + 0x28);
      }
      sVar2 = uVar1;
      if (uVar3 <= uVar1) {
        sVar2 = uVar3;
      }
      if (sVar2 != 0) {
        p_Var9 = *(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                   **)(p_Var8 + 0x30);
        if (((byte)_Var4 & 1) == 0) {
          p_Var9 = p_Var8 + 0x21;
        }
        iVar6 = memcmp(__s2,p_Var9,sVar2);
        if (iVar6 != 0) {
          if (iVar6 < 0) {
            return p_Var7;
          }
          return p_Var8;
        }
      }
      if (uVar1 <= uVar3) {
        return p_Var8;
      }
    }
  }
  return p_Var7;
}


// ==== 00111c40  erase  size=112

/* std::__tree<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >, std::less<std::string >,
   true>, std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> > >
   >::erase(std::__tree_const_iterator<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >,
   std::__tree_node<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >, void*>*, long>) */

undefined8 __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
::erase(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
        *this,__tree_node *param_2)

{
  undefined8 uVar1;
  __tree_node *p_Var2;
  code *pcVar3;
  
  uVar1 = __tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
          ::__remove_node_pointer
                    ((__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
                      *)this,param_2);
  p_Var2 = *(__tree_node **)(param_2 + 0x60);
  if (param_2 + 0x40 == p_Var2) {
    pcVar3 = *(code **)(*(long *)p_Var2 + 0x20);
  }
  else {
    if (p_Var2 == (__tree_node *)0x0) goto LAB_00111c88;
    pcVar3 = *(code **)(*(long *)p_Var2 + 0x28);
  }
  (*pcVar3)(p_Var2);
LAB_00111c88:
  if (((byte)param_2[0x20] & 1) != 0) {
    operator_delete(*(void **)(param_2 + 0x30));
  }
  operator_delete(param_2);
  return uVar1;
}


// ==== 00111cb0  operator=  size=268

/* android::hardware::hidl_vec<android::hardware::hidl_string>::TEMPNAMEPLACEHOLDERVALUE(std::initializer_list<android::hardware::hidl_string>)
    */

hidl_vec<android::hardware::hidl_string> * __thiscall
android::hardware::hidl_vec<android::hardware::hidl_string>::operator=
          (hidl_vec<android::hardware::hidl_string> *this,hidl_string *param_2,ulong param_3)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  hidl_string *this_00;
  ulong uVar4;
  hidl_string *this_01;
  
  if (param_3 >> 0x20 != 0) {
    android::hardware::details::logAlwaysFatal("hidl_vec can\'t hold more than 2^32 elements.");
  }
  if ((this[0xc] != (hidl_vec<android::hardware::hidl_string>)0x0) &&
     (lVar2 = *(long *)this, lVar2 != 0)) {
    lVar3 = *(long *)(lVar2 + -8);
    if (lVar3 != 0) {
      lVar3 = lVar3 << 4;
      do {
        android::hardware::hidl_string::~hidl_string((hidl_string *)(lVar2 + -0x10 + lVar3));
        lVar3 = lVar3 + -0x10;
      } while (lVar3 != 0);
    }
    operator_delete__((long *)(lVar2 + -8));
  }
  uVar4 = param_3 & 0xffffffff;
  *(int *)(this + 8) = (int)param_3;
  puVar1 = (ulong *)operator_new__(uVar4 << 4 | 8);
  this_00 = (hidl_string *)(puVar1 + 1);
  *puVar1 = uVar4;
  if (uVar4 != 0) {
    lVar2 = uVar4 << 4;
    this_01 = this_00;
    do {
      android::hardware::hidl_string::hidl_string(this_01);
      lVar2 = lVar2 + -0x10;
      this_01 = this_01 + 0x10;
    } while (lVar2 != 0);
  }
  *(hidl_string **)this = this_00;
  this[0xc] = (hidl_vec<android::hardware::hidl_string>)0x1;
  if ((param_3 != 0) && (android::hardware::hidl_string::operator=(this_00,param_2), param_3 != 1))
  {
    lVar2 = 0x10;
    do {
      android::hardware::hidl_string::operator=
                ((hidl_string *)(*(long *)this + lVar2),param_2 + lVar2);
      lVar2 = lVar2 + 0x10;
    } while (param_3 * 0x10 - lVar2 != 0);
  }
  return this;
}


// ==== 00111dbc  operator=  size=200

/* android::hardware::hidl_vec<android::hardware::hidl_array<unsigned char, 32ul>
   >::TEMPNAMEPLACEHOLDERVALUE(std::initializer_list<android::hardware::hidl_array<unsigned char,
   32ul> >) */

hidl_vec<android::hardware::hidl_array<unsigned_char,32ul>> * __thiscall
android::hardware::hidl_vec<android::hardware::hidl_array<unsigned_char,32ul>>::operator=
          (hidl_vec<android::hardware::hidl_array<unsigned_char,32ul>> *this,undefined8 *param_2,
          ulong param_3)

{
  undefined8 *puVar1;
  ulong __n;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_3 >> 0x20 != 0) {
    android::hardware::details::logAlwaysFatal("hidl_vec can\'t hold more than 2^32 elements.");
  }
  if ((this[0xc] != (hidl_vec<android::hardware::hidl_array<unsigned_char,32ul>>)0x0) &&
     (*(void **)this != (void *)0x0)) {
    operator_delete__(*(void **)this);
  }
  __n = (param_3 & 0xffffffff) << 5;
  *(int *)(this + 8) = (int)param_3;
  puVar2 = (undefined8 *)operator_new__(__n);
  memset(puVar2,0,__n);
  *(undefined8 **)this = puVar2;
  this[0xc] = (hidl_vec<android::hardware::hidl_array<unsigned_char,32ul>>)0x1;
  if (param_3 != 0) {
    uVar4 = *param_2;
    uVar6 = param_2[3];
    uVar5 = param_2[2];
    puVar2[1] = param_2[1];
    *puVar2 = uVar4;
    puVar2[3] = uVar6;
    puVar2[2] = uVar5;
    if (param_3 != 1) {
      lVar3 = 0x20;
      do {
        puVar2 = (undefined8 *)((long)param_2 + lVar3);
        uVar4 = *puVar2;
        uVar6 = puVar2[3];
        uVar5 = puVar2[2];
        puVar1 = (undefined8 *)(*(long *)this + lVar3);
        lVar3 = lVar3 + 0x20;
        puVar1[1] = puVar2[1];
        *puVar1 = uVar4;
        puVar1[3] = uVar6;
        puVar1[2] = uVar5;
      } while (param_3 * 0x20 - lVar3 != 0);
    }
  }
  return this;
}


// ==== 00111e84  StatusOf<bool,android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>>  size=180

/* android::hardware::Return<android::sp<vendor::oculus::hardware::battery::V1_0::IBattery> >
   android::hardware::details::StatusOf<bool,
   android::sp<vendor::oculus::hardware::battery::V1_0::IBattery> >(android::hardware::Return<bool>
   const&) */

void __thiscall
android::hardware::details::
StatusOf<bool,android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>>
          (details *this,Return *param_1)

{
  long lVar1;
  undefined8 *in_x8;
  undefined8 uVar2;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if ((*(int *)this == 0) || (this[0x20] == (details)0x0)) {
    android::hardware::details::logAlwaysFatal
              ("cannot call statusOf on an OK Status or an unchecked status");
  }
  uVar2 = *(undefined8 *)this;
  std::string::string(local_50,(string *)(this + 8));
  *in_x8 = uVar2;
  std::string::string((string *)(in_x8 + 1),local_50);
  *(undefined1 *)(in_x8 + 4) = 0;
  in_x8[5] = 0;
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111f38  __value_func  size=104

/* std::__function::__value_func<void
   (android::hardware::Parcel&)>::__value_func(std::__function::__value_func<void
   (android::hardware::Parcel&)> const&) */

void __thiscall
std::__function::__value_func<void(android::hardware::Parcel&)>::__value_func
          (__value_func<void(android::hardware::Parcel&)> *this,__value_func *param_1)

{
  undefined8 uVar1;
  __value_func *p_Var2;
  
  p_Var2 = *(__value_func **)(param_1 + 0x20);
  if (p_Var2 == (__value_func *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    if (param_1 == p_Var2) {
      *(__value_func<void(android::hardware::Parcel&)> **)(this + 0x20) = this;
                    /* WARNING: Could not recover jumptable at 0x00111f9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(long **)(param_1 + 0x20),this);
      return;
    }
    uVar1 = (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}


// ==== 00111fa0  __push_back_slow_path<android::sp<android::hardware::hidl_binder_death_recipient>>  size=336

/* void std::vector<android::sp<android::hardware::hidl_binder_death_recipient>,
   std::allocator<android::sp<android::hardware::hidl_binder_death_recipient> >
   >::__push_back_slow_path<android::sp<android::hardware::hidl_binder_death_recipient>
   >(android::sp<android::hardware::hidl_binder_death_recipient>&&) */

void __thiscall
std::
vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
::__push_back_slow_path<android::sp<android::hardware::hidl_binder_death_recipient>>
          (vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
           *this,sp *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_58;
  vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
  *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar7 = *(long *)(this + 8) - *(long *)this >> 3;
  uVar8 = lVar7 + 1;
  if (uVar8 >> 0x3d != 0) {
    std::__vector_base_common<true>::__throw_length_error();
    goto LAB_001120ec;
  }
  lVar4 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar4 >> 3) < 0xfffffffffffffff) {
    uVar5 = lVar4 >> 2;
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    local_58 = 0;
    if (uVar8 != 0) {
      if (uVar8 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_00112034;
    }
    pvVar2 = (void *)0x0;
  }
  else {
    uVar8 = 0x1fffffffffffffff;
LAB_00112034:
    local_58 = 0;
    pvVar2 = operator_new(uVar8 << 3);
  }
  puVar3 = (undefined8 *)((long)pvVar2 + lVar7 * 8);
  puVar6 = puVar3 + 1;
  *puVar3 = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  local_70 = *(undefined8 **)this;
  local_60 = *(undefined8 **)(this + 8);
  if (local_60 != local_70) {
    do {
      local_60 = local_60 + -1;
      puVar3[-1] = *local_60;
      *local_60 = 0;
      puVar3 = puVar3 + -1;
    } while (local_70 != local_60);
    local_70 = *(undefined8 **)this;
    local_60 = *(undefined8 **)(this + 8);
  }
  *(undefined8 **)this = puVar3;
  *(undefined8 **)(this + 8) = puVar6;
  local_58 = *(undefined8 *)(this + 0x10);
  *(void **)(this + 0x10) = (void *)((long)pvVar2 + uVar8 * 8);
  local_68 = local_70;
  __split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>&>
  ::~__split_buffer((__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>&>
                     *)&local_70);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_001120ec:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001120f0  ~__split_buffer  size=56

/* std::__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,
   std::allocator<android::sp<android::hardware::hidl_binder_death_recipient> >&>::~__split_buffer()
    */

void __thiscall
std::
__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>&>
::~__split_buffer(__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>&>
                  *this)

{
  __destruct_at_end(this,*(sp **)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00112128  __destruct_at_end  size=92

/* std::__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,
   std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>
   >&>::__destruct_at_end(android::sp<android::hardware::hidl_binder_death_recipient>*) */

void __thiscall
std::
__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>&>
::__destruct_at_end(__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>&>
                    *this,sp *param_1)

{
  sp *psVar1;
  long *plVar2;
  
  psVar1 = *(sp **)(this + 0x10);
  while (psVar1 != param_1) {
    *(sp **)(this + 0x10) = psVar1 + -8;
    plVar2 = *(long **)(psVar1 + -8);
    psVar1 = psVar1 + -8;
    if (plVar2 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
      psVar1 = *(sp **)(this + 0x10);
    }
  }
  return;
}


// ==== 00112184  __destruct_at_end  size=100

/* std::vector<android::sp<android::hardware::hidl_binder_death_recipient>,
   std::allocator<android::sp<android::hardware::hidl_binder_death_recipient> >
   >::__destruct_at_end(android::sp<android::hardware::hidl_binder_death_recipient>*) */

void __thiscall
std::
vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
::__destruct_at_end(vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                    *this,sp *param_1)

{
  sp *psVar1;
  long *plVar2;
  
  psVar1 = *(sp **)(this + 8);
  while (psVar1 != param_1) {
    psVar1 = psVar1 + -8;
    plVar2 = *(long **)psVar1;
    if (plVar2 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
    }
  }
  *(sp **)(this + 8) = param_1;
  return;
}


// ==== 001121e8  operator=  size=100

/* android::sp<android::hardware::hidl_binder_death_recipient>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::hardware::hidl_binder_death_recipient>&&)
    */

sp<android::hardware::hidl_binder_death_recipient> * __thiscall
android::sp<android::hardware::hidl_binder_death_recipient>::operator=
          (sp<android::hardware::hidl_binder_death_recipient> *this,sp *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  return this;
}


// ==== 0011224c  find<android::wp<android::hidl::base::V1_0::IBase>>  size=116

/* std::__tree_const_iterator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,
   android::hardware::details::SchedPrio>,
   std::__tree_node<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,
   android::hardware::details::SchedPrio>, void*>*, long>
   std::__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,
   android::hardware::details::SchedPrio>,
   std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,
   std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,
   android::hardware::details::SchedPrio>, std::less<android::wp<android::hidl::base::V1_0::IBase>
   >, true>, std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,
   android::hardware::details::SchedPrio> > >::find<android::wp<android::hidl::base::V1_0::IBase>
   >(android::wp<android::hidl::base::V1_0::IBase> const&) const */

__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
* __thiscall
std::
__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
::find<android::wp<android::hidl::base::V1_0::IBase>>
          (__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
           *this,wp *param_1)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
  *p_Var4;
  __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
  *p_Var5;
  __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
  *p_Var6;
  
  p_Var4 = this + 8;
  p_Var6 = *(__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
             **)p_Var4;
  if (p_Var6 != (__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
                 *)0x0) {
    uVar2 = *(ulong *)param_1;
    p_Var5 = p_Var4;
    do {
      bVar3 = uVar2 <= *(ulong *)(p_Var6 + 0x20);
      if (*(ulong *)(p_Var6 + 0x20) == uVar2) {
        bVar3 = *(ulong *)(param_1 + 8) <= *(ulong *)(p_Var6 + 0x28);
      }
      lVar1 = 8;
      if (bVar3) {
        lVar1 = 0;
        p_Var5 = p_Var6;
      }
      p_Var6 = *(__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
                 **)(p_Var6 + lVar1);
    } while (p_Var6 != (__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
                        *)0x0);
    if (p_Var5 != p_Var4) {
      if (uVar2 == *(ulong *)(p_Var5 + 0x20)) {
        if (*(ulong *)(p_Var5 + 0x28) <= *(ulong *)(param_1 + 8)) {
          return p_Var5;
        }
      }
      else if (*(ulong *)(p_Var5 + 0x20) <= uVar2) {
        return p_Var5;
      }
    }
  }
  return p_Var4;
}


// ==== 001122c0  find<android::wp<android::hidl::base::V1_0::IBase>>  size=116

/* std::__tree_const_iterator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,
   bool>, std::__tree_node<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>, bool>,
   void*>*, long> std::__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,
   bool>, std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,
   std::__value_type<android::wp<android::hidl::base::V1_0::IBase>, bool>,
   std::less<android::wp<android::hidl::base::V1_0::IBase> >, true>,
   std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>, bool> >
   >::find<android::wp<android::hidl::base::V1_0::IBase>
   >(android::wp<android::hidl::base::V1_0::IBase> const&) const */

__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
* __thiscall
std::
__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
::find<android::wp<android::hidl::base::V1_0::IBase>>
          (__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
           *this,wp *param_1)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
  *p_Var4;
  __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
  *p_Var5;
  __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
  *p_Var6;
  
  p_Var4 = this + 8;
  p_Var6 = *(__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
             **)p_Var4;
  if (p_Var6 != (__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
                 *)0x0) {
    uVar2 = *(ulong *)param_1;
    p_Var5 = p_Var4;
    do {
      bVar3 = uVar2 <= *(ulong *)(p_Var6 + 0x20);
      if (*(ulong *)(p_Var6 + 0x20) == uVar2) {
        bVar3 = *(ulong *)(param_1 + 8) <= *(ulong *)(p_Var6 + 0x28);
      }
      lVar1 = 8;
      if (bVar3) {
        lVar1 = 0;
        p_Var5 = p_Var6;
      }
      p_Var6 = *(__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
                 **)(p_Var6 + lVar1);
    } while (p_Var6 != (__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
                        *)0x0);
    if (p_Var5 != p_Var4) {
      if (uVar2 == *(ulong *)(p_Var5 + 0x20)) {
        if (*(ulong *)(p_Var5 + 0x28) <= *(ulong *)(param_1 + 8)) {
          return p_Var5;
        }
      }
      else if (*(ulong *)(p_Var5 + 0x20) <= uVar2) {
        return p_Var5;
      }
    }
  }
  return p_Var4;
}


// ==== 00112334  erase  size=68

/* std::__tree<std::__value_type<android::hidl::base::V1_0::IBase const*,
   android::wp<android::hardware::BHwBinder> >,
   std::__map_value_compare<android::hidl::base::V1_0::IBase const*,
   std::__value_type<android::hidl::base::V1_0::IBase const*,
   android::wp<android::hardware::BHwBinder> >, std::less<android::hidl::base::V1_0::IBase const*>,
   true>, std::allocator<std::__value_type<android::hidl::base::V1_0::IBase const*,
   android::wp<android::hardware::BHwBinder> > >
   >::erase(std::__tree_const_iterator<std::__value_type<android::hidl::base::V1_0::IBase const*,
   android::wp<android::hardware::BHwBinder> >,
   std::__tree_node<std::__value_type<android::hidl::base::V1_0::IBase const*,
   android::wp<android::hardware::BHwBinder> >, void*>*, long>) */

undefined8 __thiscall
std::
__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
::erase(__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
        *this,__tree_node *param_2)

{
  undefined8 uVar1;
  
  uVar1 = __remove_node_pointer(this,param_2);
  if (*(long *)(param_2 + 0x28) != 0) {
    android::RefBase::weakref_type::decWeak(*(void **)(param_2 + 0x30));
  }
  operator_delete(param_2);
  return uVar1;
}


// ==== 00112378  operator.cast.to.sp  size=76

/* android::hardware::Return<android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>
   >::operator android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>() const */

void __thiscall android::hardware::Return::operator_cast_to_sp(Return *this)

{
  long *in_x8;
  long *plVar1;
  
  android::hardware::details::return_status::assertOk();
  plVar1 = *(long **)(this + 0x28);
  *in_x8 = (long)plVar1;
  if (plVar1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 001123c4  ~Return  size=60

/* android::hardware::Return<android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>
   >::~Return() */

void __thiscall
android::hardware::Return<android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>>::~Return
          (Return<android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>> *this)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 0x28);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  android::hardware::details::return_status::~return_status((return_status *)this);
  return;
}


// ==== 00112400  __clone  size=56

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>)::{lambda(auto:1 const&)#1},
   std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>)::{lambda(auto:1 const&)#1}>, void
   (android::hardware::hidl_string const&)>::__clone() const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1}>,void(android::hardware::hidl_string_const&)>
::__clone(__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::_lambda(auto:1_const&)_1_,std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::_lambda(auto:1_const&)_1_>,void(android::hardware::hidl_string_const&)>
          *this)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR_destroy_00114fe0;
  puVar1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00112438  __clone  size=24

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>)::{lambda(auto:1 const&)#1},
   std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>)::{lambda(auto:1 const&)#1}>, void
   (android::hardware::hidl_string const&)>::__clone(std::__function::__base<void
   (android::hardware::hidl_string const&)>*) const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1}>,void(android::hardware::hidl_string_const&)>
::__clone(__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::_lambda(auto:1_const&)_1_,std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::_lambda(auto:1_const&)_1_>,void(android::hardware::hidl_string_const&)>
          *this,__base *param_1)

{
  *(undefined ***)param_1 = &PTR_destroy_00114fe0;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(this + 8);
  return;
}


// ==== 00112450  operator()  size=108

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>)::{lambda(auto:1 const&)#1},
   std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>)::{lambda(auto:1 const&)#1}>, void
   (android::hardware::hidl_string const&)>::TEMPNAMEPLACEHOLDERVALUE(android::hardware::hidl_string
   const&) */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1}>,void(android::hardware::hidl_string_const&)>
::operator()(__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::_lambda(auto:1_const&)_1_,std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::_lambda(auto:1_const&)_1_>,void(android::hardware::hidl_string_const&)>
             *this,hidl_string *param_1)

{
  long *plVar1;
  
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  plVar1 = *(long **)(*(long *)(this + 8) + 0x20);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001124a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x30))(plVar1,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __throw_bad_function_call();
}


// ==== 001124bc  ~__func  size=44

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},
   std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,
   void ()>::~__func() */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>
::~__func(__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_,std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_>,void()>
          *this)

{
  long *plVar1;
  
  *(undefined ***)this = &PTR____func_00115028;
  plVar1 = *(long **)(this + 8);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 001124e8  ~__func  size=72

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},
   std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,
   void ()>::~__func() */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>
::~__func(__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_,std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_>,void()>
          *this)

{
  long *plVar1;
  
  *(undefined ***)this = &PTR____func_00115028;
  plVar1 = *(long **)(this + 8);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  operator_delete(this);
  return;
}


// ==== 00112530  __clone  size=88

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},
   std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,
   void ()>::__clone() const */

undefined8 * __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>
::__clone(__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_,std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_>,void()>
          *this)

{
  undefined8 *puVar1;
  long *plVar2;
  
  puVar1 = (undefined8 *)operator_new(0x10);
  *puVar1 = &PTR____func_00115028;
  plVar2 = *(long **)(this + 8);
  puVar1[1] = plVar2;
  if (plVar2 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  return puVar1;
}


// ==== 00112588  __clone  size=44

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},
   std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,
   void ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>
::__clone(__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_,std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_>,void()>
          *this,__base *param_1)

{
  long *plVar1;
  
  *(undefined ***)param_1 = &PTR____func_00115028;
  plVar1 = *(long **)(this + 8);
  *(long **)(param_1 + 8) = plVar1;
  if (plVar1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 001125b4  destroy  size=32

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},
   std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,
   void ()>::destroy() */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>
::destroy(__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_,std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_>,void()>
          *this)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 8);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 001125d4  destroy_deallocate  size=60

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},
   std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,
   void ()>::destroy_deallocate() */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>
::destroy_deallocate
          (__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_,std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_>,void()>
           *this)

{
  long *plVar1;
  
  plVar1 = *(long **)(this + 8);
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  operator_delete(this);
  return;
}


// ==== 00112610  operator()  size=140

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},
   std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,
   void ()>::TEMPNAMEPLACEHOLDERVALUE() */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>
::operator()(__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_,std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_>,void()>
             *this)

{
  long lVar1;
  return_status arStack_50 [40];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(this + 8) + 0x48))(arStack_50);
  android::hardware::details::return_status::~return_status(arStack_50);
  if ((*PTR_atrace_is_ready_001152e8 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001126a0  FUN_001126a0  size=20

void FUN_001126a0(void)

{
  (*(code *)PTR_00115340)();
  return;
}

