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


// ==== 0010b998  hardware::oculus::health::ExternalBattery::ExternalBattery  size=336

/* hardware::oculus::health::ExternalBattery::ExternalBattery() */

void __thiscall hardware::oculus::health::ExternalBattery::ExternalBattery(ExternalBattery *this)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  long *local_78;
  undefined8 uStack_70;
  void *local_68;
  return_status arStack_60 [40];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uStack_70 = 0;
  local_68 = (void *)0x0;
  local_78 = (long *)0x746c75616665640e;
  vendor::oculus::hardware::battery::V1_0::IBattery::getService((long *)this,(details *)&local_78,0)
  ;
  if (((ulong)local_78 & 1) != 0) {
    operator_delete(local_68);
  }
  *(undefined8 *)(this + 8) = 0;
  if (*(long *)this == 0) {
    klog_write(3,"<3>External Battery: Error getting Molokini battery service");
  }
  else {
    plVar4 = (long *)operator_new(0x20);
    android::RefBase::RefBase((RefBase *)(plVar4 + 2));
    puVar1 = PTR_vtable_001152b0 + 0x18;
    puVar2 = PTR_vtable_001152b0 + 0x68;
    plVar4[1] = (long)this;
    plVar4[2] = (long)puVar2;
    *plVar4 = (long)puVar1;
    android::sp<hardware::oculus::health::ExternalBattery::DeathRecipient>::operator=
              ((sp<hardware::oculus::health::ExternalBattery::DeathRecipient> *)(this + 8),plVar4);
    plVar4 = *(long **)this;
    local_78 = *(long **)(this + 8);
    if (local_78 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
    }
    (**(code **)(*plVar4 + 0x30))(arStack_60,plVar4,&local_78,0);
    android::hardware::details::return_status::~return_status(arStack_60);
    if (local_78 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010bae8  hardware::oculus::health::ExternalBattery::DeathRecipient::DeathRecipient  size=64

/* hardware::oculus::health::ExternalBattery::DeathRecipient::DeathRecipient(hardware::oculus::health::ExternalBattery*)
    */

void __thiscall
hardware::oculus::health::ExternalBattery::DeathRecipient::DeathRecipient
          (DeathRecipient *this,undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x10));
  puVar1 = PTR_vtable_001152b0 + 0x18;
  puVar2 = PTR_vtable_001152b0 + 0x68;
  *(undefined8 *)(this + 8) = param_1;
  *(undefined **)(this + 0x10) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 0010bb28  android::sp<hardware::oculus::health::ExternalBattery::DeathRecipient>::operator=  size=116

/* android::sp<hardware::oculus::health::ExternalBattery::DeathRecipient>::TEMPNAMEPLACEHOLDERVALUE(hardware::oculus::health::ExternalBattery::DeathRecipient*)
    */

sp<hardware::oculus::health::ExternalBattery::DeathRecipient> * __thiscall
android::sp<hardware::oculus::health::ExternalBattery::DeathRecipient>::operator=
          (sp<hardware::oculus::health::ExternalBattery::DeathRecipient> *this,long *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)param_1 + *(long *)(*param_1 + -0x18)));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(long **)this = param_1;
  return this;
}


// ==== 0010bb9c  hardware::oculus::health::ExternalBattery::isConnected  size=136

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


// ==== 0010bc24  hardware::oculus::health::ExternalBattery::isServiceConnected  size=16

/* hardware::oculus::health::ExternalBattery::isServiceConnected() */

bool __thiscall hardware::oculus::health::ExternalBattery::isServiceConnected(ExternalBattery *this)

{
  return *(long *)this != 0;
}


// ==== 0010bc34  hardware::oculus::health::ExternalBattery::isChargerPlugged  size=128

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


// ==== 0010bcb4  hardware::oculus::health::ExternalBattery::getChargingStatus  size=136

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


// ==== 0010bd3c  hardware::oculus::health::ExternalBattery::getBatteryLevel  size=120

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


// ==== 0010bdb4  hardware::oculus::health::ExternalBattery::getCombinedBatteryLevel  size=64

/* hardware::oculus::health::ExternalBattery::getCombinedBatteryLevel(android::BatteryProperties
   const*) */

int __thiscall
hardware::oculus::health::ExternalBattery::getCombinedBatteryLevel
          (ExternalBattery *this,long param_1)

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


// ==== 0010bdf4  hardware::oculus::health::ExternalBattery::DeathRecipient::DeathRecipient  size=48

/* hardware::oculus::health::ExternalBattery::DeathRecipient::DeathRecipient(hardware::oculus::health::ExternalBattery*)
    */

void __thiscall
hardware::oculus::health::ExternalBattery::DeathRecipient::DeathRecipient
          (DeathRecipient *this,long *param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = param_1[1];
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[2];
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  *(undefined8 *)(this + 8) = param_2;
  return;
}


// ==== 0010be24  hardware::oculus::health::ExternalBattery::DeathRecipient::serviceDied  size=8

/* hardware::oculus::health::ExternalBattery::DeathRecipient::serviceDied(unsigned long,
   android::wp<android::hidl::base::V1_0::IBase> const&) */

void hardware::oculus::health::ExternalBattery::DeathRecipient::serviceDied(long param_1)

{
  handleServiceDeath(*(ExternalBattery **)(param_1 + 8));
  return;
}


// ==== 0010be2c  hardware::oculus::health::ExternalBattery::handleServiceDeath  size=328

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
  vendor::oculus::hardware::battery::V1_0::IBattery::getService
            ((long *)&local_68,(details *)&local_80,0);
  android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::operator=
            ((sp<vendor::oculus::hardware::battery::V1_0::IBattery> *)this,&local_68);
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


// ==== 0010bf74  android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::operator=  size=100

/* android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::TEMPNAMEPLACEHOLDERVALUE(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>&&)
    */

sp<vendor::oculus::hardware::battery::V1_0::IBattery> * __thiscall
android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::operator=
          (sp<vendor::oculus::hardware::battery::V1_0::IBattery> *this,undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(undefined8 *)this = *param_1;
  *param_1 = 0;
  return this;
}


// ==== 0010bfd8  android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::~BpInterface  size=4

/* virtual thunk to
   android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::~BpInterface()
    */

void __thiscall
android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::~BpInterface
          (void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10bfdc);
  (*pcVar1)();
}


// ==== 0010bfdc  hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient  size=8

/* hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient() */

void __thiscall
hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient(DeathRecipient *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return;
}


// ==== 0010bfe4  hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient  size=40

/* hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient() */

void __thiscall
hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient(DeathRecipient *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  operator_delete(this);
  return;
}


// ==== 0010c00c  hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient  size=20

/* virtual thunk to hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient() */

void __thiscall
hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient(DeathRecipient *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 0x10));
  return;
}


// ==== 0010c020  hardware::oculus::health::ExternalBattery::DeathRecipient::~DeathRecipient  size=48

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


// ==== 0010c050  vendor::oculus::hardware::battery::V1_0::static_constructor  size=304

/* vendor::oculus::hardware::battery::V1_0::static_constructor() */

void vendor::oculus::hardware::battery::V1_0::static_constructor
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined *puVar2;
  ConcurrentMap<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>> *this;
  ConcurrentMap<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>
  *this_00;
  undefined ***pppuVar3;
  code *pcVar4;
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
  std::string::string<decltype(nullptr)>(local_88,*(char **)PTR_descriptor_001152b8,param_3);
  pppuVar3 = local_70;
  local_70[0] = &PTR_destroy_00114f50;
  local_50 = local_70;
  android::hardware::
  ConcurrentMap<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>::set
            (this,(byte *)local_88,(long)pppuVar3);
  if (local_70 == local_50) {
    pcVar4 = (code *)(*local_50)[4];
LAB_0010c0d4:
    (*pcVar4)();
  }
  else if (local_50 != (undefined ***)0x0) {
    pcVar4 = (code *)(*local_50)[5];
    goto LAB_0010c0d4;
  }
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  this_00 = (ConcurrentMap<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>
             *)android::hardware::details::getBsConstructorMap();
  std::string::string<decltype(nullptr)>(local_88,*(char **)puVar2,(long)pppuVar3);
  local_70[0] = &PTR_destroy_00114f98;
  local_50 = local_70;
  android::hardware::
  ConcurrentMap<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>::
  set(this_00,(byte *)local_88,(long)local_70);
  if (local_70 == local_50) {
    pcVar4 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_0010c148;
    pcVar4 = (code *)(*local_50)[5];
  }
  (*pcVar4)();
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


// ==== 0010c180  android::hardware::ConcurrentMap<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>::set  size=140

/* android::hardware::ConcurrentMap<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >::set(std::string&&,
   std::function<android::sp<android::hardware::IBinder> (void*)>&&) */

void __thiscall
android::hardware::
ConcurrentMap<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>::set
          (ConcurrentMap<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>
           *this,byte *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  byte *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  local_40 = param_1;
  plVar2 = std::
           __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
           ::
           __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                     ((__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                       *)(this + 0x28),param_1,&DAT_00108d6e,&local_40);
  std::__function::__value_func<android::sp<android::hardware::IBinder>(void*)>::operator=
            ((__value_func<android::sp<android::hardware::IBinder>(void*)> *)(plVar2 + 8),param_2);
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c20c  std::string::string<decltype(nullptr)>  size=152

/* std::string::string<decltype(nullptr)>(char const*) */

void __thiscall std::string::string<decltype(nullptr)>(string *this,char *param_1,long param_2)

{
  long lVar1;
  size_t __n;
  long *plVar2;
  string *__dest;
  ulong uVar3;
  undefined1 auVar4 [16];
  byte *pbStack_70;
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
    pbStack_70 = auVar4._8_8_;
    plVar2 = __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
             ::
             __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                       ((__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                         *)(auVar4._0_8_ + 0x28),auVar4._8_8_,&DAT_00108d6e,&pbStack_70);
    __function::__value_func<android::sp<android::hardware::IBinder>(void*)>::operator=
              ((__value_func<android::sp<android::hardware::IBinder>(void*)> *)(plVar2 + 8),param_2)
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


// ==== 0010c2a4  android::hardware::ConcurrentMap<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>::set  size=140

/* android::hardware::ConcurrentMap<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >::set(std::string&&,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)>&&) */

void __thiscall
android::hardware::
ConcurrentMap<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>::set
          (ConcurrentMap<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>
           *this,byte *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  byte *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  local_40 = param_1;
  plVar2 = std::
           __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
           ::
           __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                     ((__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                       *)(this + 0x28),param_1,&DAT_00108d6e,&local_40);
  std::__function::__value_func<android::sp<android::hardware::IBinder>(void*)>::operator=
            ((__value_func<android::sp<android::hardware::IBinder>(void*)> *)(plVar2 + 8),param_2);
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c330  vendor::oculus::hardware::battery::V1_0::static_destructor  size=208

/* vendor::oculus::hardware::battery::V1_0::static_destructor() */

void vendor::oculus::hardware::battery::V1_0::static_destructor
               (undefined8 param_1,undefined8 param_2,long param_3)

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
  std::string::string<decltype(nullptr)>(local_50,*(char **)PTR_descriptor_001152b8,param_3);
  std::mutex::lock();
  std::
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  ::__erase_unique<std::string>
            ((__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
              *)(lVar3 + 0x28),(byte *)local_50);
  std::mutex::unlock();
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  lVar3 = android::hardware::details::getBsConstructorMap();
  std::string::string<decltype(nullptr)>(local_50,*(char **)puVar2,param_3);
  std::mutex::lock();
  std::
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  ::__erase_unique<std::string>
            ((__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
              *)(lVar3 + 0x28),(byte *)local_50);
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


// ==== 0010c400  vendor::oculus::hardware::battery::V1_0::IBattery::interfaceChain  size=220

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


// ==== 0010c4dc  android::hardware::hidl_vec<android::hardware::hidl_string>::~hidl_vec  size=100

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


// ==== 0010c540  vendor::oculus::hardware::battery::V1_0::IBattery::debug  size=16

/* vendor::oculus::hardware::battery::V1_0::IBattery::debug(android::hardware::hidl_handle const&,
   android::hardware::hidl_vec<android::hardware::hidl_string> const&) */

void vendor::oculus::hardware::battery::V1_0::IBattery::debug(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 0010c550  vendor::oculus::hardware::battery::V1_0::IBattery::interfaceDescriptor  size=148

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


// ==== 0010c5e4  vendor::oculus::hardware::battery::V1_0::IBattery::getHashChain  size=188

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


// ==== 0010c6a0  vendor::oculus::hardware::battery::V1_0::IBattery::setHALInstrumentation  size=16

/* vendor::oculus::hardware::battery::V1_0::IBattery::setHALInstrumentation() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::IBattery::setHALInstrumentation(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 0010c6b0  vendor::oculus::hardware::battery::V1_0::IBattery::linkToDeath  size=32

/* vendor::oculus::hardware::battery::V1_0::IBattery::linkToDeath(android::sp<android::hardware::hidl_death_recipient>
   const&, unsigned long) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::IBattery::linkToDeath
          (undefined8 *param_1_00,undefined8 param_2,long *param_3)

{
  long lVar1;
  
  lVar1 = *param_3;
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  *(bool *)((long)param_1_00 + 0x21) = lVar1 != 0;
  return;
}


// ==== 0010c6d0  vendor::oculus::hardware::battery::V1_0::IBattery::ping  size=16

/* vendor::oculus::hardware::battery::V1_0::IBattery::ping() */

void __thiscall vendor::oculus::hardware::battery::V1_0::IBattery::ping(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 0010c6e0  vendor::oculus::hardware::battery::V1_0::IBattery::getDebugInfo  size=124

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


// ==== 0010c75c  vendor::oculus::hardware::battery::V1_0::IBattery::notifySyspropsChanged  size=44

/* vendor::oculus::hardware::battery::V1_0::IBattery::notifySyspropsChanged() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::IBattery::notifySyspropsChanged(undefined8 *param_1)

{
  android::report_sysprop_change();
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 0010c788  vendor::oculus::hardware::battery::V1_0::IBattery::unlinkToDeath  size=32

/* vendor::oculus::hardware::battery::V1_0::IBattery::unlinkToDeath(android::sp<android::hardware::hidl_death_recipient>
   const&) */

void vendor::oculus::hardware::battery::V1_0::IBattery::unlinkToDeath
               (undefined8 *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  
  lVar1 = *param_3;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(bool *)((long)param_1 + 0x21) = lVar1 != 0;
  return;
}


// ==== 0010c7a8  vendor::oculus::hardware::battery::V1_0::IBattery::castFrom  size=192

/* vendor::oculus::hardware::battery::V1_0::IBattery::castFrom(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>
   const&, bool) */

void vendor::oculus::hardware::battery::V1_0::IBattery::castFrom
               (undefined8 *param_1_00,long *param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)*param_2;
  if (plVar3 == (long *)0x0) {
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    param_1_00[5] = 0;
  }
  else {
    android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
    *(undefined1 *)(param_1_00 + 4) = 0;
    param_1_00[1] = 0;
    *param_1_00 = 0;
    param_1_00[3] = 0;
    param_1_00[2] = 0;
    param_1_00[5] = plVar3;
    if (plVar3 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
      if (plVar3 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c868  vendor::oculus::hardware::battery::V1_0::IBattery::castFrom  size=164

/* vendor::oculus::hardware::battery::V1_0::IBattery::castFrom(android::sp<android::hidl::base::V1_0::IBase>
   const&, bool) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::IBattery::castFrom
          (undefined8 *param_1,IBattery *this,byte param_3)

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
            (param_1,(details *)&local_40,"vendor.oculus.hardware.battery@1.0::IBattery",param_3 & 1
            );
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010c90c  android::hardware::details::castInterface<vendor::oculus::hardware::battery::V1_0::IBattery,android::hidl::base::V1_0::IBase,vendor::oculus::hardware::battery::V1_0::BpHwBattery>  size=484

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
      vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery(this_00,(long)&local_70);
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
                (param_1,(details *)local_60);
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


// ==== 0010caf0  vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery  size=344

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery(android::sp<android::hardware::IBinder>
   const&) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery
          (BpHwBattery *this,long *param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  string local_68 [16];
  void *local_58;
  string local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = param_1[3];
  *(long *)this = lVar3;
  *(long *)(this + *(long *)(lVar3 + -0x18)) = param_1[4];
  lVar3 = param_1[2];
  *(long *)this = lVar3;
  *(long *)(this + *(long *)(lVar3 + -0x18)) = param_1[5];
  android::hardware::IInterface::IInterface((IInterface *)(this + 8));
  android::hardware::BpHwRefBase::BpHwRefBase((BpHwRefBase *)(this + 0x10),(sp *)(param_1 + 8));
  lVar3 = param_1[1];
  *(long *)this = lVar3;
  *(long *)(this + *(long *)(lVar3 + -0x18)) = param_1[10];
  *(long *)(this + 8) = param_1[0xb];
  *(long *)(this + 0x10) = param_1[0xc];
  std::string::string<decltype(nullptr)>(local_50,"vendor.oculus.hardware.battery@1.0",param_2);
  std::string::string<decltype(nullptr)>(local_68,"IBattery",param_2);
  android::hardware::details::HidlInstrumentor::HidlInstrumentor
            ((HidlInstrumentor *)(this + 0x30),local_50,local_68);
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  lVar3 = *param_1;
  *(long *)this = lVar3;
  *(long *)(this + *(long *)(lVar3 + -0x18)) = param_1[0xd];
  puVar2 = PTR_vtable_001152c8;
  *(long *)(this + 8) = param_1[0xe];
  lVar3 = param_1[0xf];
  *(undefined **)(this + 0x30) = puVar2 + 0x120;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(long *)(this + 0x10) = lVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010cc48  vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery  size=360

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery(android::sp<android::hardware::IBinder>
   const&) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery(BpHwBattery *this,long param_1)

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
  std::string::string<decltype(nullptr)>(local_60,"vendor.oculus.hardware.battery@1.0",param_1);
  std::string::string<decltype(nullptr)>(local_78,"IBattery",param_1);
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


// ==== 0010cdb0  vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_isChargerPlugged  size=644

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_isChargerPlugged(android::hardware::IInterface*,
   android::hardware::details::HidlInstrumentor*) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_isChargerPlugged
               (undefined8 *param_1_00,IInterface *param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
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
  }
  puVar3 = PTR_atrace_enabled_tags_001152f0;
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::isChargerPlugged::client");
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
    android::hardware::IInterface::asBinder(param_2);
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
        *(undefined1 *)(param_1_00 + 4) = 0;
        param_1_00[1] = 0;
        *param_1_00 = 0;
        param_1_00[3] = 0;
        param_1_00[2] = 0;
        *(undefined1 *)((long)param_1_00 + 0x21) = local_1c4;
        goto LAB_0010cf24;
      }
      goto LAB_0010ced0;
    }
    local_1f0 = local_1c0;
    std::string::string(local_1e8,(string *)((ulong)&local_1c0 | 8));
    *param_1_00 = local_1f0;
    std::string::string((string *)(param_1_00 + 1),local_1e8);
    *(undefined2 *)(param_1_00 + 4) = 0;
    local_1f8 = local_1d8;
    local_208[0] = local_1e8[0];
  }
  else {
LAB_0010ced0:
    android::hardware::Status::setFromStatusT((int)&local_1c0);
    uVar5 = local_1c0;
    std::string::string(local_208,(string *)((ulong)&local_1c0 | 8));
    *param_1_00 = uVar5;
    std::string::string((string *)(param_1_00 + 1),local_208);
    *(undefined2 *)(param_1_00 + 4) = 0;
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


// ==== 0010d034  vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_getBatteryLevel  size=652

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_getBatteryLevel(android::hardware::IInterface*,
   android::hardware::details::HidlInstrumentor*) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_getBatteryLevel
               (undefined8 *param_1_00,IInterface *param_2)

{
  long lVar1;
  long *plVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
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
  }
  puVar4 = PTR_atrace_enabled_tags_001152f0;
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::getBatteryLevel::client");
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
    android::hardware::IInterface::asBinder(param_2);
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
        *(undefined1 *)(param_1_00 + 4) = 0;
        param_1_00[1] = 0;
        *param_1_00 = 0;
        param_1_00[3] = 0;
        param_1_00[2] = 0;
        *(undefined4 *)((long)param_1_00 + 0x24) = local_1c8;
        goto LAB_0010d1ac;
      }
      goto LAB_0010d154;
    }
    local_1e8 = local_1c0;
    std::string::string(local_1e0,(string *)((ulong)&local_1c0 | 8));
    *param_1_00 = local_1e8;
    std::string::string((string *)(param_1_00 + 1),local_1e0);
    *(undefined1 *)(param_1_00 + 4) = 0;
    *(undefined4 *)((long)param_1_00 + 0x24) = 0;
    local_1f0 = local_1d0;
    local_200[0] = local_1e0[0];
  }
  else {
LAB_0010d154:
    android::hardware::Status::setFromStatusT((int)&local_1c0);
    uVar6 = local_1c0;
    std::string::string(local_200,(string *)((ulong)&local_1c0 | 8));
    *param_1_00 = uVar6;
    std::string::string((string *)(param_1_00 + 1),local_200);
    *(undefined1 *)(param_1_00 + 4) = 0;
    *(undefined4 *)((long)param_1_00 + 0x24) = 0;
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


// ==== 0010d2c0  vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_getStatus  size=652

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_getStatus(android::hardware::IInterface*,
   android::hardware::details::HidlInstrumentor*) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::_hidl_getStatus
               (undefined8 *param_1_00,IInterface *param_2)

{
  long lVar1;
  long *plVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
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
  }
  puVar4 = PTR_atrace_enabled_tags_001152f0;
  if (((byte)PTR_atrace_enabled_tags_001152f0[1] >> 3 & 1) != 0) {
    atrace_begin_body("HIDL::IBattery::getStatus::client");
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
    android::hardware::IInterface::asBinder(param_2);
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
        *(undefined1 *)(param_1_00 + 4) = 0;
        param_1_00[1] = 0;
        *param_1_00 = 0;
        param_1_00[3] = 0;
        param_1_00[2] = 0;
        *(undefined4 *)((long)param_1_00 + 0x24) = local_1c8;
        goto LAB_0010d438;
      }
      goto LAB_0010d3e0;
    }
    local_1e8 = local_1c0;
    std::string::string(local_1e0,(string *)((ulong)&local_1c0 | 8));
    *param_1_00 = local_1e8;
    std::string::string((string *)(param_1_00 + 1),local_1e0);
    *(undefined1 *)(param_1_00 + 4) = 0;
    *(undefined4 *)((long)param_1_00 + 0x24) = 0;
    local_1f0 = local_1d0;
    local_200[0] = local_1e0[0];
  }
  else {
LAB_0010d3e0:
    android::hardware::Status::setFromStatusT((int)&local_1c0);
    uVar6 = local_1c0;
    std::string::string(local_200,(string *)((ulong)&local_1c0 | 8));
    *param_1_00 = uVar6;
    std::string::string((string *)(param_1_00 + 1),local_200);
    *(undefined1 *)(param_1_00 + 4) = 0;
    *(undefined4 *)((long)param_1_00 + 0x24) = 0;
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


// ==== 0010d54c  vendor::oculus::hardware::battery::V1_0::BpHwBattery::isChargerPlugged  size=8

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::isChargerPlugged() */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::isChargerPlugged
               (undefined8 *param_1,long param_2)

{
  _hidl_isChargerPlugged(param_1,(IInterface *)(param_2 + 8));
  return;
}


// ==== 0010d554  vendor::oculus::hardware::battery::V1_0::BpHwBattery::getBatteryLevel  size=8

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::getBatteryLevel() */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::getBatteryLevel
               (undefined8 *param_1,long param_2)

{
  _hidl_getBatteryLevel(param_1,(IInterface *)(param_2 + 8));
  return;
}


// ==== 0010d55c  vendor::oculus::hardware::battery::V1_0::BpHwBattery::getStatus  size=8

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::getStatus() */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::getStatus
               (undefined8 *param_1,long param_2)

{
  _hidl_getStatus(param_1,(IInterface *)(param_2 + 8));
  return;
}


// ==== 0010d564  vendor::oculus::hardware::battery::V1_0::BpHwBattery::interfaceChain  size=164

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::interfaceChain(std::function<void
   (android::hardware::hidl_vec<android::hardware::hidl_string> const&)>) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::interfaceChain
               (undefined8 param_1,long param_2,long *param_3)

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


// ==== 0010d608  vendor::oculus::hardware::battery::V1_0::BpHwBattery::debug  size=24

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


// ==== 0010d620  vendor::oculus::hardware::battery::V1_0::BpHwBattery::interfaceDescriptor  size=164

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::interfaceDescriptor(std::function<void
   (android::hardware::hidl_string const&)>) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::interfaceDescriptor
               (undefined8 param_1,long param_2,long *param_3)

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


// ==== 0010d6c4  vendor::oculus::hardware::battery::V1_0::BpHwBattery::getHashChain  size=164

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::getHashChain(std::function<void
   (android::hardware::hidl_vec<android::hardware::hidl_array<unsigned char, 32ul> > const&)>) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::getHashChain
               (undefined8 param_1,long param_2,long *param_3)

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


// ==== 0010d768  vendor::oculus::hardware::battery::V1_0::BpHwBattery::setHALInstrumentation  size=16

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::setHALInstrumentation() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::setHALInstrumentation(BpHwBattery *this)

{
  android::hidl::base::V1_0::BpHwBase::_hidl_setHALInstrumentation
            ((IInterface *)(this + 8),(HidlInstrumentor *)(this + 0x30));
  return;
}


// ==== 0010d778  vendor::oculus::hardware::battery::V1_0::BpHwBattery::linkToDeath  size=460

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::linkToDeath(android::sp<android::hardware::hidl_death_recipient>
   const&, unsigned long) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::linkToDeath
               (undefined8 *param_1_00,hidl_binder_death_recipient *param_2,sp *param_3,
               ulong param_4)

{
  long lVar1;
  int iVar2;
  hidl_binder_death_recipient *this;
  long *plVar3;
  hidl_binder_death_recipient *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::hardware::ProcessState::self();
  android::hardware::ProcessState::startThreadPool();
  if (local_50 != (hidl_binder_death_recipient *)0x0) {
    android::RefBase::decStrong(local_50 + *(long *)(*(long *)local_50 + -0x18));
  }
  this = (hidl_binder_death_recipient *)operator_new(0x40);
  local_50 = param_2;
  if (param_2 != (hidl_binder_death_recipient *)0x0) {
    android::RefBase::incStrong(param_2 + *(long *)(*(long *)param_2 + -0x18));
  }
  android::hardware::hidl_binder_death_recipient::hidl_binder_death_recipient
            (this,param_3,param_4,(sp *)&local_50);
  if (local_50 != (hidl_binder_death_recipient *)0x0) {
    android::RefBase::decStrong(local_50 + *(long *)(*(long *)local_50 + -0x18));
  }
  std::mutex::lock();
  local_50 = this;
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  if (*(undefined8 **)(param_2 + 0xb8) < *(undefined8 **)(param_2 + 0xc0)) {
    **(undefined8 **)(param_2 + 0xb8) = local_50;
    *(long *)(param_2 + 0xb8) = *(long *)(param_2 + 0xb8) + 8;
  }
  else {
    std::
    vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
    ::__push_back_slow_path<android::sp<android::hardware::hidl_binder_death_recipient>>
              ((vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                *)(param_2 + 0xb0),&local_50);
    if (local_50 != (hidl_binder_death_recipient *)0x0) {
      android::RefBase::decStrong(local_50 + *(long *)(*(long *)local_50 + -0x18));
    }
  }
  plVar3 = *(long **)(param_2 + 0x18);
  local_50 = this;
  android::RefBase::incStrong(this + *(long *)(*(long *)this + -0x18));
  iVar2 = (**(code **)(*plVar3 + 8))(plVar3,&local_50,0,0);
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  *(undefined1 *)(param_1_00 + 4) = 0;
  *(bool *)((long)param_1_00 + 0x21) = iVar2 == 0;
  if (local_50 != (hidl_binder_death_recipient *)0x0) {
    android::RefBase::decStrong(local_50 + *(long *)(*(long *)local_50 + -0x18));
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010d944  vendor::oculus::hardware::battery::V1_0::BpHwBattery::ping  size=16

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::ping() */

void __thiscall vendor::oculus::hardware::battery::V1_0::BpHwBattery::ping(BpHwBattery *this)

{
  android::hidl::base::V1_0::BpHwBase::_hidl_ping
            ((IInterface *)(this + 8),(HidlInstrumentor *)(this + 0x30));
  return;
}


// ==== 0010d954  vendor::oculus::hardware::battery::V1_0::BpHwBattery::getDebugInfo  size=164

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::getDebugInfo(std::function<void
   (android::hidl::base::V1_0::DebugInfo const&)>) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::getDebugInfo
               (undefined8 param_1,long param_2,long *param_3)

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


// ==== 0010d9f8  vendor::oculus::hardware::battery::V1_0::BpHwBattery::notifySyspropsChanged  size=16

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::notifySyspropsChanged() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BpHwBattery::notifySyspropsChanged(BpHwBattery *this)

{
  android::hidl::base::V1_0::BpHwBase::_hidl_notifySyspropsChanged
            ((IInterface *)(this + 8),(HidlInstrumentor *)(this + 0x30));
  return;
}


// ==== 0010da08  vendor::oculus::hardware::battery::V1_0::BpHwBattery::unlinkToDeath  size=432

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::unlinkToDeath(android::sp<android::hardware::hidl_death_recipient>
   const&) */

void vendor::oculus::hardware::battery::V1_0::BpHwBattery::unlinkToDeath
               (undefined8 *param_1_00,long param_2,long *param_3)

{
  long lVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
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
  this = *(sp<android::hardware::hidl_binder_death_recipient> **)(param_2 + 0xb8);
  do {
    psVar6 = this;
    if (psVar6 == *(sp<android::hardware::hidl_binder_death_recipient> **)(param_2 + 0xb0)) {
      *(undefined2 *)(param_1_00 + 4) = 0;
      param_1_00[1] = 0;
      *param_1_00 = 0;
      param_1_00[3] = 0;
      param_1_00[2] = 0;
      goto LAB_0010db80;
    }
    this = psVar6 + -8;
    android::hardware::hidl_binder_death_recipient::getRecipient();
    pvVar2 = local_60;
    if (*param_3 == 0) {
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
  plVar7 = *(long **)(param_2 + 0x18);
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
  psVar8 = *(sp<android::hardware::hidl_binder_death_recipient> **)(param_2 + 0xb8);
  while (psVar6 != psVar8) {
    android::sp<android::hardware::hidl_binder_death_recipient>::operator=
              (this,(undefined8 *)(this + 8));
    psVar6 = this + 0x10;
    this = this + 8;
  }
  std::
  vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
  ::__destruct_at_end((vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                       *)(param_2 + 0xb0),(long *)this);
  *(undefined1 *)(param_1_00 + 4) = 0;
  param_1_00[1] = 0;
  *param_1_00 = 0;
  param_1_00[3] = 0;
  param_1_00[2] = 0;
  *(bool *)((long)param_1_00 + 0x21) = iVar4 == 0;
LAB_0010db80:
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010dbb8  vendor::oculus::hardware::battery::V1_0::BnHwBattery::BnHwBattery  size=480

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::BnHwBattery(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>
   const&) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::BnHwBattery
          (BnHwBattery *this,long *param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
  *p_Var3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  ulong local_70 [2];
  void *local_60;
  long *local_58;
  void *local_50;
  void *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (long *)*param_2;
  plVar4 = param_2;
  if (local_40 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  std::string::string<decltype(nullptr)>
            ((string *)&local_58,"vendor.oculus.hardware.battery@1.0",(long)plVar4);
  std::string::string<decltype(nullptr)>((string *)local_70,"IBattery",(long)plVar4);
  android::hidl::base::V1_0::BnHwBase::BnHwBase
            ((BnHwBase *)this,(sp *)(param_1 + 1),(string *)&local_40,(string *)&local_58);
  if (((byte)local_70[0]._0_1_ & 1) != 0) {
    operator_delete(local_60);
  }
  if (((byte)local_58._0_1_ & 1) != 0) {
    operator_delete(local_48);
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  lVar5 = *param_1;
  *(long *)this = lVar5;
  puVar2 = PTR_vtable_001152f8;
  *(long *)(this + *(long *)(lVar5 + -0x18)) = param_1[7];
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined **)(this + 0x20) = puVar2 + 0x88;
  android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::operator=
            ((sp<vendor::oculus::hardware::battery::V1_0::IBattery> *)(this + 0x80),param_2);
  local_58 = (long *)*param_2;
  if (local_58 == (long *)0x0) {
    local_50 = (void *)0x0;
  }
  else {
    local_50 = (void *)android::RefBase::createWeak
                                 ((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
  }
  local_70[0] = 0;
  p_Var3 = android::hardware::
           ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
           ::get((ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
                  *)PTR_gServicePrioMap_00115300,(ulong *)&local_58,
                 (__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
                  *)local_70);
  uVar6 = *(undefined8 *)p_Var3;
  if (local_58 != (long *)0x0) {
    android::RefBase::weakref_type::decWeak(local_50);
  }
  *(undefined8 *)(this + 8) = uVar6;
  local_58 = (long *)*param_2;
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
             PTR_gServiceSidMap_00115308,(ulong *)&local_58,
             (__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
              *)local_70);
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


// ==== 0010dd98  android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::operator=  size=116

/* android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::TEMPNAMEPLACEHOLDERVALUE(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>
   const&) */

sp<vendor::oculus::hardware::battery::V1_0::IBattery> * __thiscall
android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>::operator=
          (sp<vendor::oculus::hardware::battery::V1_0::IBattery> *this,undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = *(long **)this;
  plVar1 = (long *)*param_1;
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


// ==== 0010de0c  android::hardware::ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>::get  size=88

/* android::hardware::ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,
   android::hardware::details::SchedPrio>::get(android::wp<android::hidl::base::V1_0::IBase> const&,
   android::hardware::details::SchedPrio const&) const */

__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
* __thiscall
android::hardware::
ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>::
get(ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
    *this,ulong *param_1,
   __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
   *param_2)

{
  __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
  *p_Var1;
  
  std::mutex::lock();
  p_Var1 = std::
           __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
           ::find<android::wp<android::hidl::base::V1_0::IBase>>
                     ((__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
                       *)(this + 0x28),param_1);
  if (this + 0x30 !=
      (ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
       *)p_Var1) {
    param_2 = p_Var1 + 0x30;
  }
  std::mutex::unlock();
  return param_2;
}


// ==== 0010de64  android::hardware::ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool>::get  size=88

/* android::hardware::ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,
   bool>::get(android::wp<android::hidl::base::V1_0::IBase> const&, bool const&) const */

__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
* __thiscall
android::hardware::ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool>::get
          (ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool> *this,ulong *param_1,
          __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
          *param_2)

{
  __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
  *p_Var1;
  
  std::mutex::lock();
  p_Var1 = std::
           __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
           ::find<android::wp<android::hidl::base::V1_0::IBase>>
                     ((__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
                       *)(this + 0x28),param_1);
  if (this + 0x30 != (ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,bool> *)p_Var1) {
    param_2 = p_Var1 + 0x30;
  }
  std::mutex::unlock();
  return param_2;
}


// ==== 0010debc  vendor::oculus::hardware::battery::V1_0::BnHwBattery::BnHwBattery  size=488

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::BnHwBattery(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>
   const&) */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::BnHwBattery
          (BnHwBattery *this,long *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  __tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
  *p_Var4;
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
  local_40 = (long *)*param_1;
  if (local_40 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  std::string::string<decltype(nullptr)>
            ((string *)&local_58,"vendor.oculus.hardware.battery@1.0",param_2);
  std::string::string<decltype(nullptr)>((string *)local_70,"IBattery",param_2);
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
  local_58 = (long *)*param_1;
  if (local_58 == (long *)0x0) {
    local_50 = (void *)0x0;
  }
  else {
    local_50 = (void *)android::RefBase::createWeak
                                 ((void *)((long)local_58 + *(long *)(*local_58 + -0x18)));
  }
  local_70[0] = 0;
  p_Var4 = android::hardware::
           ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
           ::get((ConcurrentMap<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>
                  *)PTR_gServicePrioMap_00115300,(ulong *)&local_58,
                 (__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>
                  *)local_70);
  uVar5 = *(undefined8 *)p_Var4;
  if (local_58 != (long *)0x0) {
    android::RefBase::weakref_type::decWeak(local_50);
  }
  *(undefined8 *)(this + 8) = uVar5;
  local_58 = (long *)*param_1;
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
             PTR_gServiceSidMap_00115308,(ulong *)&local_58,
             (__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>
              *)local_70);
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


// ==== 0010e0a4  vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery  size=240

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this,long *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  BnHwBattery *local_50;
  BnHwBattery *local_48;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *param_1;
  *(long *)this = lVar2;
  *(long *)(this + *(long *)(lVar2 + -0x18)) = param_1[7];
  *(undefined **)(this + 0x20) = PTR_vtable_001152f8 + 0x88;
  local_40 = *(ulong *)(this + 0x80);
  local_48 = this;
  local_50 = this;
  if (this != (BnHwBattery *)0x0) {
    local_48 = (BnHwBattery *)android::RefBase::createWeak(this + *(long *)(*(long *)this + -0x18));
  }
  android::hardware::
  ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>::
  eraseIfEqual((ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
                *)PTR_gBnMap_00115318,&local_40,(long)&local_50);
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


// ==== 0010e194  android::hardware::ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>::eraseIfEqual  size=160

/* android::hardware::ConcurrentMap<android::hidl::base::V1_0::IBase const*,
   android::wp<android::hardware::BHwBinder> >::eraseIfEqual(android::hidl::base::V1_0::IBase const*
   const&, android::wp<android::hardware::BHwBinder> const&) */

undefined8 __thiscall
android::hardware::
ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>::
eraseIfEqual(ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
             *this,ulong *param_1,long param_2)

{
  ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
  *pCVar1;
  ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
  *pCVar2;
  ulong uVar3;
  ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
  *pCVar4;
  undefined8 uVar5;
  
  std::mutex::lock();
  pCVar2 = this + 0x30;
  pCVar4 = *(ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
             **)pCVar2;
  if (pCVar4 != (ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
                 *)0x0) {
    uVar3 = *param_1;
    pCVar1 = pCVar2;
    do {
      if (*(ulong *)(pCVar4 + 0x20) >= uVar3) {
        pCVar1 = pCVar4;
      }
      pCVar4 = *(ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
                 **)(pCVar4 + (ulong)(*(ulong *)(pCVar4 + 0x20) < uVar3) * 8);
    } while (pCVar4 != (ConcurrentMap<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>
                        *)0x0);
    if (((pCVar1 != pCVar2) && (*(ulong *)(pCVar1 + 0x20) <= uVar3)) &&
       (*(long *)(pCVar1 + 0x30) == *(long *)(param_2 + 8))) {
      std::
      __tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
      ::erase((__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
               *)(this + 0x28),(long *)pCVar1);
      uVar5 = 1;
      goto LAB_0010e208;
    }
  }
  uVar5 = 0;
LAB_0010e208:
  std::mutex::unlock();
  return uVar5;
}


// ==== 0010e234  vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery  size=44

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this)

{
  ~BnHwBattery(this,(long *)PTR_VTT_00115310);
  android::RefBase::~RefBase((RefBase *)(this + 0x88));
  return;
}


// ==== 0010e260  vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery  size=48

/* non-virtual thunk to vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this)

{
  ~BnHwBattery(this + -0x20,(long *)PTR_VTT_00115310);
  android::RefBase::~RefBase((RefBase *)(this + 0x68));
  return;
}


// ==== 0010e290  vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery  size=56

/* virtual thunk to vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BnHwBattery(this + lVar1,(long *)PTR_VTT_00115310);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x88));
  return;
}


// ==== 0010e2c8  vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery  size=52

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this)

{
  ~BnHwBattery(this,(long *)PTR_VTT_00115310);
  android::RefBase::~RefBase((RefBase *)(this + 0x88));
  operator_delete(this);
  return;
}


// ==== 0010e2fc  vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery  size=8

/* non-virtual thunk to vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this)

{
  ~BnHwBattery(this + -0x20);
  return;
}


// ==== 0010e304  vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery  size=16

/* virtual thunk to vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery() */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::~BnHwBattery(BnHwBattery *this)

{
  ~BnHwBattery(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0010e314  vendor::oculus::hardware::battery::V1_0::BnHwBattery::_hidl_isChargerPlugged  size=400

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


// ==== 0010e4a4  vendor::oculus::hardware::battery::V1_0::BnHwBattery::_hidl_getBatteryLevel  size=396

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


// ==== 0010e630  vendor::oculus::hardware::battery::V1_0::BnHwBattery::_hidl_getStatus  size=396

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


// ==== 0010e7bc  vendor::oculus::hardware::battery::V1_0::BnHwBattery::ping  size=16

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::ping() */

void __thiscall vendor::oculus::hardware::battery::V1_0::BnHwBattery::ping(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 0010e7cc  vendor::oculus::hardware::battery::V1_0::BnHwBattery::getDebugInfo  size=164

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


// ==== 0010e870  vendor::oculus::hardware::battery::V1_0::BnHwBattery::onTransact  size=484

/* vendor::oculus::hardware::battery::V1_0::BnHwBattery::onTransact(unsigned int,
   android::hardware::Parcel const&, android::hardware::Parcel*, unsigned int, std::function<void
   (android::hardware::Parcel&)>) */

int __thiscall
vendor::oculus::hardware::battery::V1_0::BnHwBattery::onTransact
          (BnHwBattery *this,int param_1,char *param_2,Parcel *param_3,uint param_4,long *param_5)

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
              (a_Stack_f0,param_5);
    iVar2 = _hidl_getStatus((long)this,param_2,param_3,(long)a_Stack_f0);
    local_70 = local_d0;
  }
  else if (param_1 == 2) {
    if ((param_4 & 1) != 0) goto LAB_0010e96c;
    p_Var4 = a_Stack_c0;
    std::__function::__value_func<void(android::hardware::Parcel&)>::__value_func
              (a_Stack_c0,param_5);
    iVar2 = _hidl_getBatteryLevel((long)this,param_2,param_3,(long)a_Stack_c0);
    local_70 = local_a0;
  }
  else {
    if (param_1 != 1) {
      std::__function::__value_func<void(android::hardware::Parcel&)>::__value_func
                (a_Stack_120,param_5);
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
              (a_Stack_90,param_5);
    iVar2 = _hidl_isChargerPlugged((long)this,param_2,param_3,(long)a_Stack_90);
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


// ==== 0010ea54  vendor::oculus::hardware::battery::V1_0::BsBattery::BsBattery  size=308

/* vendor::oculus::hardware::battery::V1_0::BsBattery::BsBattery(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>)
    */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BsBattery::BsBattery
          (BsBattery *this,long *param_1,long *param_2)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  string local_78 [16];
  void *local_68;
  string local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar3 = param_1[2];
  *(long *)this = lVar3;
  *(long *)(this + *(long *)(lVar3 + -0x18)) = param_1[3];
  lVar3 = param_1[1];
  *(long *)this = lVar3;
  *(long *)(this + *(long *)(lVar3 + -0x18)) = param_1[4];
  plVar4 = param_2;
  std::string::string<decltype(nullptr)>
            (local_60,"vendor.oculus.hardware.battery@1.0",(long)param_2);
  std::string::string<decltype(nullptr)>(local_78,"IBattery",(long)plVar4);
  android::hardware::details::HidlInstrumentor::HidlInstrumentor
            ((HidlInstrumentor *)(this + 8),local_60,local_78);
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  lVar3 = *param_1;
  *(long *)this = lVar3;
  puVar2 = PTR_vtable_00115320;
  *(long *)(this + *(long *)(lVar3 + -0x18)) = param_1[5];
  *(undefined **)(this + 8) = puVar2 + 0xa8;
  plVar4 = (long *)*param_2;
  *(long **)(this + 0x60) = plVar4;
  if (plVar4 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
  }
  android::hardware::details::TaskRunner::TaskRunner((TaskRunner *)(this + 0x68));
  android::hardware::details::TaskRunner::start((ulong)(this + 0x68));
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010eb88  vendor::oculus::hardware::battery::V1_0::BsBattery::BsBattery  size=288

/* vendor::oculus::hardware::battery::V1_0::BsBattery::BsBattery(android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>)
    */

void __thiscall
vendor::oculus::hardware::battery::V1_0::BsBattery::BsBattery
          (BsBattery *this,long *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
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
  std::string::string<decltype(nullptr)>(local_50,"vendor.oculus.hardware.battery@1.0",param_2);
  std::string::string<decltype(nullptr)>(local_68,"IBattery",param_2);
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
  plVar4 = (long *)*param_1;
  *(long **)(this + 0x60) = plVar4;
  if (plVar4 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
  }
  android::hardware::details::TaskRunner::TaskRunner((TaskRunner *)(this + 0x68));
  android::hardware::details::TaskRunner::start((ulong)(this + 0x68));
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010eca8  vendor::oculus::hardware::battery::V1_0::BsBattery::addOnewayTask  size=180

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


// ==== 0010ed5c  vendor::oculus::hardware::battery::V1_0::IBattery::tryGetService  size=12

/* vendor::oculus::hardware::battery::V1_0::IBattery::tryGetService(std::string const&, bool) */

void vendor::oculus::hardware::battery::V1_0::IBattery::tryGetService
               (long *param_1_00,details *param_2,uint param_3)

{
  android::hardware::details::
  getServiceInternal<vendor::oculus::hardware::battery::V1_0::BpHwBattery,vendor::oculus::hardware::battery::V1_0::IBattery,void,void>
            (param_1_00,param_2,0,(ulong)(param_3 & 1));
  return;
}


// ==== 0010ed68  android::hardware::details::getServiceInternal<vendor::oculus::hardware::battery::V1_0::BpHwBattery,vendor::oculus::hardware::battery::V1_0::IBattery,void,void>  size=348

/* android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>
   android::hardware::details::getServiceInternal<vendor::oculus::hardware::battery::V1_0::BpHwBattery,
   vendor::oculus::hardware::battery::V1_0::IBattery, void, void>(std::string const&, bool, bool) */

void __thiscall
android::hardware::details::
getServiceInternal<vendor::oculus::hardware::battery::V1_0::BpHwBattery,vendor::oculus::hardware::battery::V1_0::IBattery,void,void>
          (long *param_1,details *this,byte param_3,long param_4)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  BpHwBattery *this_00;
  long lVar4;
  string local_80;
  undefined7 uStack_7f;
  void *local_70;
  IBase *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::string::string<decltype(nullptr)>(&local_80,*(char **)PTR_descriptor_001152b8,param_4);
  android::hardware::details::getRawServiceInternal
            (&local_80,(string *)this,(bool)(param_3 & 1),(bool)((byte)param_4 & 1));
  if (((byte)local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (local_50 == (IBase *)0x0) {
    *param_1 = 0;
  }
  else {
    uVar3 = (*(code *)**(undefined8 **)local_50)();
    if ((uVar3 & 1) == 0) {
      vendor::oculus::hardware::battery::V1_0::IBattery::castFrom
                ((undefined8 *)&local_80,(IBattery *)&local_50,0);
      Return::operator_cast_to_sp(param_1,(Return *)&local_80);
      Return<android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>>::~Return
                ((Return<android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>> *)&local_80
                );
    }
    else {
      this_00 = (BpHwBattery *)operator_new(0xd8);
      android::hardware::getOrCreateCachedBinder(local_50);
      vendor::oculus::hardware::battery::V1_0::BpHwBattery::BpHwBattery(this_00,(long)&local_80);
      lVar4 = *(long *)this_00;
      *param_1 = (long)this_00;
      android::RefBase::incStrong(this_00 + *(long *)(lVar4 + -0x18));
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


// ==== 0010eec4  vendor::oculus::hardware::battery::V1_0::IBattery::getService  size=12

/* vendor::oculus::hardware::battery::V1_0::IBattery::getService(std::string const&, bool) */

void vendor::oculus::hardware::battery::V1_0::IBattery::getService
               (long *param_1_00,details *param_2,uint param_3)

{
  android::hardware::details::
  getServiceInternal<vendor::oculus::hardware::battery::V1_0::BpHwBattery,vendor::oculus::hardware::battery::V1_0::IBattery,void,void>
            (param_1_00,param_2,1,(ulong)(param_3 & 1));
  return;
}


// ==== 0010eed0  vendor::oculus::hardware::battery::V1_0::IBattery::registerAsService  size=144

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


// ==== 0010ef60  vendor::oculus::hardware::battery::V1_0::IBattery::registerForNotifications  size=264

/* vendor::oculus::hardware::battery::V1_0::IBattery::registerForNotifications(std::string const&,
   android::sp<android::hidl::manager::V1_0::IServiceNotification> const&) */

bool vendor::oculus::hardware::battery::V1_0::IBattery::registerForNotifications
               (string *param_1,undefined8 param_2)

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


// ==== 0010f068  android::hidl::base::V1_0::IBase::isRemote  size=8

/* android::hidl::base::V1_0::IBase::isRemote() const */

undefined8 android::hidl::base::V1_0::IBase::isRemote(void)

{
  return 0;
}


// ==== 0010f070  android::hidl::base::V1_0::IBase::~IBase  size=8

/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 0010f078  android::hidl::base::V1_0::IBase::~IBase  size=40

/* android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0010f0a0  android::hidl::base::V1_0::IBase::~IBase  size=20

/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 8));
  return;
}


// ==== 0010f0b4  android::hidl::base::V1_0::IBase::~IBase  size=48

/* virtual thunk to android::hidl::base::V1_0::IBase::~IBase() */

void __thiscall android::hidl::base::V1_0::IBase::~IBase(IBase *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 8));
  operator_delete(this + lVar1);
  return;
}


// ==== 0010f0e4  android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::onAsBinder  size=8

/* android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::onAsBinder()
    */

undefined8 __thiscall
android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::onAsBinder
          (BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery> *this)

{
  return *(undefined8 *)(this + 0x18);
}


// ==== 0010f0ec  android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::onAsBinder  size=8

/* non-virtual thunk to
   android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::onAsBinder()
    */

undefined8 __thiscall
android::hardware::BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery>::onAsBinder
          (BpInterface<vendor::oculus::hardware::battery::V1_0::IBattery> *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 0010f0f4  vendor::oculus::hardware::battery::V1_0::BpHwBattery::isRemote  size=8

/* vendor::oculus::hardware::battery::V1_0::BpHwBattery::isRemote() const */

undefined8 vendor::oculus::hardware::battery::V1_0::BpHwBattery::isRemote(void)

{
  return 1;
}


// ==== 0010f0fc  vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery  size=172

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


// ==== 0010f1a8  vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery  size=184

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


// ==== 0010f260  vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery  size=160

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


// ==== 0010f300  vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery  size=180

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


// ==== 0010f3b4  vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery  size=160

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


// ==== 0010f454  vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery  size=176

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


// ==== 0010f504  vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery  size=156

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


// ==== 0010f5a0  vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery  size=180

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


// ==== 0010f654  vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery  size=180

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


// ==== 0010f708  vendor::oculus::hardware::battery::V1_0::BpHwBattery::~BpHwBattery  size=192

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


// ==== 0010f7c8  vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceChain  size=400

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


// ==== 0010f958  vendor::oculus::hardware::battery::V1_0::BsBattery::debug  size=324

/* vendor::oculus::hardware::battery::V1_0::BsBattery::debug(android::hardware::hidl_handle const&,
   android::hardware::hidl_vec<android::hardware::hidl_string> const&) */

void vendor::oculus::hardware::battery::V1_0::BsBattery::debug
               (return_status *param_1_00,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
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
  (**(code **)(**(long **)(param_2 + 0x60) + 0x10))
            (arStack_80,*(long **)(param_2 + 0x60),param_3,param_4);
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_a0 == 0) {
    param_1_00[0x20] = (return_status)0x0;
    *(undefined8 *)(param_1_00 + 8) = 0;
    *(undefined8 *)param_1_00 = 0;
    *(undefined8 *)(param_1_00 + 0x18) = 0;
    *(undefined8 *)(param_1_00 + 0x10) = 0;
    android::hardware::details::return_status::operator=(param_1_00,arStack_80);
  }
  else {
    *(ulong *)param_1_00 = CONCAT44(uStack_9c,local_a0);
    std::string::string((string *)(param_1_00 + 8),local_98);
    param_1_00[0x20] = (return_status)0x0;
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


// ==== 0010fa9c  vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor  size=400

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


// ==== 0010fc2c  vendor::oculus::hardware::battery::V1_0::BsBattery::getHashChain  size=400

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


// ==== 0010fdbc  vendor::oculus::hardware::battery::V1_0::BsBattery::setHALInstrumentation  size=52

/* vendor::oculus::hardware::battery::V1_0::BsBattery::setHALInstrumentation() */

void vendor::oculus::hardware::battery::V1_0::BsBattery::setHALInstrumentation
               (undefined8 *param_1,char param_2)

{
  android::hardware::details::HidlInstrumentor::configureInstrumentation((bool)(param_2 + '\b'));
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


// ==== 0010fdf0  vendor::oculus::hardware::battery::V1_0::BsBattery::linkToDeath  size=376

/* vendor::oculus::hardware::battery::V1_0::BsBattery::linkToDeath(android::sp<android::hardware::hidl_death_recipient>
   const&, unsigned long) */

void vendor::oculus::hardware::battery::V1_0::BsBattery::linkToDeath
               (return_status *param_1_00,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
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
  (**(code **)(**(long **)(param_2 + 0x60) + 0x30))
            (arStack_80,*(long **)(param_2 + 0x60),param_3,param_4);
  android::hardware::details::return_status::assertOk();
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_a0 == 0) {
    param_1_00[0x20] = (return_status)0x0;
    *(undefined8 *)(param_1_00 + 8) = 0;
    *(undefined8 *)param_1_00 = 0;
    *(undefined8 *)(param_1_00 + 0x18) = 0;
    *(undefined8 *)(param_1_00 + 0x10) = 0;
    android::hardware::details::return_status::operator=(param_1_00,arStack_80);
    param_1_00[0x21] = local_5f;
  }
  else {
    std::string::string(local_b8,local_98);
    *(ulong *)param_1_00 = CONCAT44(uStack_9c,local_a0);
    std::string::string((string *)(param_1_00 + 8),local_b8);
    *(undefined2 *)(param_1_00 + 0x20) = 0;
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


// ==== 0010ff68  vendor::oculus::hardware::battery::V1_0::BsBattery::ping  size=300

/* vendor::oculus::hardware::battery::V1_0::BsBattery::ping() */

void vendor::oculus::hardware::battery::V1_0::BsBattery::ping(return_status *param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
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
  (**(code **)(**(long **)(param_2 + 0x60) + 0x38))(arStack_70);
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_90 == 0) {
    param_1[0x20] = (return_status)0x0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    android::hardware::details::return_status::operator=(param_1,arStack_70);
  }
  else {
    *(ulong *)param_1 = CONCAT44(uStack_8c,local_90);
    std::string::string((string *)(param_1 + 8),local_88);
    param_1[0x20] = (return_status)0x0;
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


// ==== 00110094  vendor::oculus::hardware::battery::V1_0::BsBattery::getDebugInfo  size=400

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


// ==== 00110224  vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged  size=312

/* WARNING: Removing unreachable block (ram,0x001102f8) */
/* vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged() */

void vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged
               (undefined8 *param_1,BsBattery *param_2)

{
  long lVar1;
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
  plVar3 = *(long **)(param_2 + 0x60);
  if (plVar3 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  local_50 = (long *)operator_new(0x10);
  *local_50 = (long)&PTR____func_00115028;
  local_50[1] = (long)plVar3;
  addOnewayTask(param_1,param_2);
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


// ==== 0011035c  vendor::oculus::hardware::battery::V1_0::BsBattery::unlinkToDeath  size=360

/* vendor::oculus::hardware::battery::V1_0::BsBattery::unlinkToDeath(android::sp<android::hardware::hidl_death_recipient>
   const&) */

void vendor::oculus::hardware::battery::V1_0::BsBattery::unlinkToDeath
               (return_status *param_1_00,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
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
  (**(code **)(**(long **)(param_2 + 0x60) + 0x50))(arStack_70,*(long **)(param_2 + 0x60),param_3);
  android::hardware::details::return_status::assertOk();
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_90 == 0) {
    param_1_00[0x20] = (return_status)0x0;
    *(undefined8 *)(param_1_00 + 8) = 0;
    *(undefined8 *)param_1_00 = 0;
    *(undefined8 *)(param_1_00 + 0x18) = 0;
    *(undefined8 *)(param_1_00 + 0x10) = 0;
    android::hardware::details::return_status::operator=(param_1_00,arStack_70);
    param_1_00[0x21] = local_4f;
  }
  else {
    std::string::string(local_a8,local_88);
    *(ulong *)param_1_00 = CONCAT44(uStack_8c,local_90);
    std::string::string((string *)(param_1_00 + 8),local_a8);
    *(undefined2 *)(param_1_00 + 0x20) = 0;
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


// ==== 001104c4  vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery  size=120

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


// ==== 0011053c  vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery  size=128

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


// ==== 001105bc  vendor::oculus::hardware::battery::V1_0::BsBattery::isChargerPlugged  size=352

/* vendor::oculus::hardware::battery::V1_0::BsBattery::isChargerPlugged() */

void vendor::oculus::hardware::battery::V1_0::BsBattery::isChargerPlugged
               (return_status *param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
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
  (**(code **)(**(long **)(param_2 + 0x60) + 0x68))(arStack_70);
  android::hardware::details::return_status::assertOk();
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_90 == 0) {
    param_1[0x20] = (return_status)0x0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    android::hardware::details::return_status::operator=(param_1,arStack_70);
    param_1[0x21] = local_4f;
  }
  else {
    std::string::string(local_a8,local_88);
    *(ulong *)param_1 = CONCAT44(uStack_8c,local_90);
    std::string::string((string *)(param_1 + 8),local_a8);
    *(undefined2 *)(param_1 + 0x20) = 0;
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


// ==== 0011071c  vendor::oculus::hardware::battery::V1_0::BsBattery::getBatteryLevel  size=356

/* vendor::oculus::hardware::battery::V1_0::BsBattery::getBatteryLevel() */

void vendor::oculus::hardware::battery::V1_0::BsBattery::getBatteryLevel
               (return_status *param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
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
  (**(code **)(**(long **)(param_2 + 0x60) + 0x70))(arStack_90);
  android::hardware::details::return_status::assertOk();
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_68 == 0) {
    param_1[0x20] = (return_status)0x0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    android::hardware::details::return_status::operator=(param_1,arStack_90);
    *(undefined4 *)(param_1 + 0x24) = local_6c;
  }
  else {
    std::string::string(local_a8,local_60);
    *(ulong *)param_1 = CONCAT44(uStack_64,local_68);
    std::string::string((string *)(param_1 + 8),local_a8);
    param_1[0x20] = (return_status)0x0;
    *(undefined4 *)(param_1 + 0x24) = 0;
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


// ==== 00110880  vendor::oculus::hardware::battery::V1_0::BsBattery::getStatus  size=356

/* vendor::oculus::hardware::battery::V1_0::BsBattery::getStatus() */

void vendor::oculus::hardware::battery::V1_0::BsBattery::getStatus
               (return_status *param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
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
  (**(code **)(**(long **)(param_2 + 0x60) + 0x78))(arStack_90);
  android::hardware::details::return_status::assertOk();
  if ((*puVar2 & 1) == 0) {
    atrace_setup();
  }
  if (((byte)puVar3[1] >> 3 & 1) != 0) {
    atrace_end_body();
  }
  if (local_68 == 0) {
    param_1[0x20] = (return_status)0x0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    android::hardware::details::return_status::operator=(param_1,arStack_90);
    *(undefined4 *)(param_1 + 0x24) = local_6c;
  }
  else {
    std::string::string(local_a8,local_60);
    *(ulong *)param_1 = CONCAT44(uStack_64,local_68);
    std::string::string((string *)(param_1 + 8),local_a8);
    param_1[0x20] = (return_status)0x0;
    *(undefined4 *)(param_1 + 0x24) = 0;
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


// ==== 001109e4  vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery  size=108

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


// ==== 00110a50  vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery  size=128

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


// ==== 00110ad0  vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery  size=132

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


// ==== 00110b54  vendor::oculus::hardware::battery::V1_0::BsBattery::~BsBattery  size=140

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


// ==== 00110be0  std::__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>::~__vector_base  size=56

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


// ==== 00110c18  std::__vector_base<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>::clear  size=96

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


// ==== 00110c78  std::__throw_bad_function_call  size=12

/* std::__throw_bad_function_call() */

void std::__throw_bad_function_call(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00110c84  std::__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>  size=192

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

long * std::
       __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
       ::
       __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                 (__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
                  *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  long lVar2;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  *p_Var3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  p_Var3 = __find_equal<std::string>(param_1,&local_50,param_2);
  plVar6 = *(long **)p_Var3;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x70);
    plVar4 = (long *)*param_4;
    lVar7 = *plVar4;
    lVar5 = plVar4[2];
    plVar6[5] = plVar4[1];
    plVar6[4] = lVar7;
    plVar6[6] = lVar5;
    plVar4[1] = 0;
    plVar4[2] = 0;
    *plVar4 = 0;
    plVar6[0xc] = 0;
    p_Var3 = (__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
              *)__insert_node_at(param_1,local_50,(undefined8 *)p_Var3,plVar6);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(p_Var3,bVar1);
  }
  return plVar6;
}


// ==== 00110d44  std::__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>::__find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> > > >::__find_equal<std::string
   >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string const&) */

__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
* __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
           *this,undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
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
    *param_1 = p_Var5;
    return p_Var5;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(byte **)(param_2 + 0x10);
  p_Var5 = this + 8;
  if ((*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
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
        *param_1 = p_Var7;
        return p_Var5;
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
      *param_1 = p_Var7;
      return p_Var7;
    }
  } while( true );
}


// ==== 00110e68  std::__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>::__insert_node_at  size=84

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
                   *this,long param_1,undefined8 *param_2,long *param_3)

{
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = (long *)*param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>(*(long **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 00110ebc  std::__tree_balance_after_insert<std::__tree_node_base<void*>*>  size=408

/* void 
   std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(long *param_1,long *param_2)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  
  bVar1 = param_2 == param_1;
  *(bool *)(param_2 + 3) = bVar1;
  do {
    if ((bVar1) || (plVar3 = (long *)param_2[2], (char)plVar3[3] != '\0')) {
      return;
    }
    plVar2 = (long *)plVar3[2];
    plVar5 = (long *)*plVar2;
    if (plVar5 == plVar3) {
      if ((plVar2[1] == 0) || (plVar5 = (long *)(plVar2[1] + 0x18), *(char *)plVar5 != '\0')) {
        if ((long *)*plVar3 != param_2) {
          plVar5 = (long *)plVar3[1];
          lVar4 = *plVar5;
          plVar3[1] = lVar4;
          if (lVar4 != 0) {
            *(long **)(lVar4 + 0x10) = plVar3;
            plVar2 = (long *)plVar3[2];
          }
          plVar5[2] = (long)plVar2;
          ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar5;
          *plVar5 = (long)plVar3;
          plVar3[2] = (long)plVar5;
          plVar2 = (long *)plVar5[2];
          plVar3 = plVar5;
        }
        *(undefined1 *)(plVar3 + 3) = 1;
        plVar3 = (long *)*plVar2;
        *(undefined1 *)(plVar2 + 3) = 0;
        lVar4 = plVar3[1];
        *plVar2 = lVar4;
        if (lVar4 != 0) {
          *(long **)(lVar4 + 0x10) = plVar2;
        }
        plVar3[2] = plVar2[2];
        ((undefined8 *)plVar2[2])[*(long **)plVar2[2] != plVar2] = plVar3;
        plVar3[1] = (long)plVar2;
LAB_0011104c:
        plVar2[2] = (long)plVar3;
        return;
      }
    }
    else if ((plVar5 == (long *)0x0) || (plVar5 = plVar5 + 3, (char)*plVar5 != '\0')) {
      if ((long *)*plVar3 == param_2) {
        lVar4 = param_2[1];
        *plVar3 = lVar4;
        if (lVar4 != 0) {
          *(long **)(lVar4 + 0x10) = plVar3;
          plVar2 = (long *)plVar3[2];
        }
        param_2[2] = (long)plVar2;
        ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = param_2;
        param_2[1] = (long)plVar3;
        plVar3[2] = (long)param_2;
        plVar2 = (long *)param_2[2];
        plVar3 = param_2;
      }
      *(undefined1 *)(plVar3 + 3) = 1;
      plVar3 = (long *)plVar2[1];
      *(undefined1 *)(plVar2 + 3) = 0;
      lVar4 = *plVar3;
      plVar2[1] = lVar4;
      if (lVar4 != 0) {
        *(long **)(lVar4 + 0x10) = plVar2;
      }
      plVar3[2] = plVar2[2];
      ((undefined8 *)plVar2[2])[*(long **)plVar2[2] != plVar2] = plVar3;
      *plVar3 = (long)plVar2;
      goto LAB_0011104c;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar5 = '\x01';
    param_2 = plVar2;
  } while( true );
}


// ==== 00111054  std::__function::__value_func<android::sp<android::hardware::IBinder>(void*)>::operator=  size=140

/* std::__function::__value_func<android::sp<android::hardware::IBinder>
   (void*)>::TEMPNAMEPLACEHOLDERVALUE(std::__function::__value_func<android::sp<android::hardware::IBinder>
   (void*)>&&) */

__value_func<android::sp<android::hardware::IBinder>(void*)> * __thiscall
std::__function::__value_func<android::sp<android::hardware::IBinder>(void*)>::operator=
          (__value_func<android::sp<android::hardware::IBinder>(void*)> *this,long param_1)

{
  __value_func<android::sp<android::hardware::IBinder>(void*)> *p_Var1;
  code *pcVar2;
  long lVar3;
  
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
  lVar3 = *(long *)(param_1 + 0x20);
  if (lVar3 == 0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else if (param_1 == lVar3) {
    *(__value_func<android::sp<android::hardware::IBinder>(void*)> **)(this + 0x20) = this;
    (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(long **)(param_1 + 0x20),this);
  }
  else {
    *(long *)(this + 0x20) = lVar3;
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return this;
}


// ==== 001110e0  std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1}>,void(android::hardware::hidl_string_const&)>::destroy  size=4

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


// ==== 001110e4  std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1}>,void(android::hardware::hidl_string_const&)>::~__func  size=4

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


// ==== 001110e8  std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0>,android::sp<android::hardware::IBinder>(void*)>::__clone  size=36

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


// ==== 0011110c  std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0>,android::sp<android::hardware::IBinder>(void*)>::__clone  size=16

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0,
   std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0>,
   android::sp<android::hardware::IBinder>
   (void*)>::__clone(std::__function::__base<android::sp<android::hardware::IBinder> (void*)>*)
   const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0>,android::sp<android::hardware::IBinder>(void*)>
::__clone(undefined8 param_1_00,undefined8 *param_2)

{
  *param_2 = &PTR_destroy_00114f50;
  return;
}


// ==== 0011111c  std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0>,android::sp<android::hardware::IBinder>(void*)>::operator()  size=184

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0,
   std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0>,
   android::sp<android::hardware::IBinder> (void*)>::TEMPNAMEPLACEHOLDERVALUE(void*&&) */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_0>,android::sp<android::hardware::IBinder>(void*)>
::operator()(undefined8 *param_1_00,undefined8 param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  BnHwBattery *this;
  long lVar2;
  long *plVar3;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)*param_3;
  this = (BnHwBattery *)operator_new(0x98);
  local_40 = plVar3;
  if (plVar3 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  vendor::oculus::hardware::battery::V1_0::BnHwBattery::BnHwBattery(this,(long *)&local_40,param_4);
  lVar2 = *(long *)this;
  *param_1_00 = this;
  android::RefBase::incStrong(this + *(long *)(lVar2 + -0x18));
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001111d4  std::__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>  size=192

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

long * std::
       __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
       ::
       __emplace_unique_key_args<std::string,std::piecewise_construct_t_const&,std::tuple<std::string&&>,std::tuple<>>
                 (__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
                  *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

{
  bool bVar1;
  long lVar2;
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  *p_Var3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  p_Var3 = __find_equal<std::string>(param_1,&local_50,param_2);
  plVar6 = *(long **)p_Var3;
  bVar1 = plVar6 == (long *)0x0;
  if (bVar1) {
    plVar6 = (long *)operator_new(0x70);
    plVar4 = (long *)*param_4;
    lVar7 = *plVar4;
    lVar5 = plVar4[2];
    plVar6[5] = plVar4[1];
    plVar6[4] = lVar7;
    plVar6[6] = lVar5;
    plVar4[1] = 0;
    plVar4[2] = 0;
    *plVar4 = 0;
    plVar6[0xc] = 0;
    p_Var3 = (__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
              *)__insert_node_at(param_1,local_50,(undefined8 *)p_Var3,plVar6);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(p_Var3,bVar1);
  }
  return plVar6;
}


// ==== 00111294  std::__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>::__find_equal<std::string>  size=292

/* std::__tree_node_base<void*>*& std::__tree<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >, std::less<std::string >,
   true>, std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> > >
   >::__find_equal<std::string >(std::__tree_end_node<std::__tree_node_base<void*>*>*&, std::string
   const&) */

__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
* __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
::__find_equal<std::string>
          (__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
           *this,undefined8 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  ulong uVar2;
  byte *__s1;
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
    *param_1 = p_Var5;
    return p_Var5;
  }
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(byte **)(param_2 + 0x10);
  p_Var5 = this + 8;
  if ((*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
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
        *param_1 = p_Var7;
        return p_Var5;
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
      *param_1 = p_Var7;
      return p_Var7;
    }
  } while( true );
}


// ==== 001113b8  std::__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>::__insert_node_at  size=84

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
                   *this,long param_1,undefined8 *param_2,long *param_3)

{
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = param_1;
  *param_2 = param_3;
  if (**(long **)this != 0) {
    *(long *)this = **(long **)this;
    param_3 = (long *)*param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>(*(long **)(this + 8),param_3);
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 0011140c  std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1>,android::sp<android::hidl::base::V1_0::IBase>(void*)>::__clone  size=36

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


// ==== 00111430  std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1>,android::sp<android::hidl::base::V1_0::IBase>(void*)>::__clone  size=16

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1,
   std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1>,
   android::sp<android::hidl::base::V1_0::IBase>
   (void*)>::__clone(std::__function::__base<android::sp<android::hidl::base::V1_0::IBase>
   (void*)>*) const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1>,android::sp<android::hidl::base::V1_0::IBase>(void*)>
::__clone(undefined8 param_1_00,undefined8 *param_2)

{
  *param_2 = &PTR_destroy_00114f98;
  return;
}


// ==== 00111440  std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1>,android::sp<android::hidl::base::V1_0::IBase>(void*)>::operator()  size=184

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1,
   std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1>,
   android::sp<android::hidl::base::V1_0::IBase> (void*)>::TEMPNAMEPLACEHOLDERVALUE(void*&&) */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1,std::allocator<vendor::oculus::hardware::battery::V1_0::static_constructor()::$_1>,android::sp<android::hidl::base::V1_0::IBase>(void*)>
::operator()(undefined8 *param_1_00,undefined8 param_2,undefined8 *param_3,long param_4)

{
  long lVar1;
  BsBattery *this;
  long lVar2;
  long *plVar3;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)*param_3;
  this = (BsBattery *)operator_new(0x88);
  local_40 = plVar3;
  if (plVar3 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar3 + *(long *)(*plVar3 + -0x18)));
  }
  vendor::oculus::hardware::battery::V1_0::BsBattery::BsBattery(this,(long *)&local_40,param_4);
  lVar2 = *(long *)this;
  *param_1_00 = this;
  android::RefBase::incStrong(this + *(long *)(lVar2 + -0x18));
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001114f8  std::__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>::__erase_unique<std::string>  size=68

/* unsigned long std::__tree<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> > > >::__erase_unique<std::string
   >(std::string const&) */

bool __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
::__erase_unique<std::string>
          (__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
           *this,byte *param_1)

{
  __tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
  *p_Var1;
  
  p_Var1 = find<std::string>(this,param_1);
  if (this + 8 != p_Var1) {
    erase(this,(long *)p_Var1);
  }
  return this + 8 != p_Var1;
}


// ==== 0011153c  std::__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>::find<std::string>  size=268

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
                    *this,byte *param_1)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  byte *__s2;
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
    __s2 = *(byte **)(param_1 + 0x10);
    p_Var8 = p_Var7;
    if ((*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
      uVar3 = (ulong)(*param_1 >> 1);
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


// ==== 00111648  std::__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>::erase  size=112

/* std::__tree<std::__value_type<std::string, std::function<android::sp<android::hardware::IBinder>
   (void*)> >, std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >, std::less<std::string >, true>,
   std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> > >
   >::erase(std::__tree_const_iterator<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >,
   std::__tree_node<std::__value_type<std::string,
   std::function<android::sp<android::hardware::IBinder> (void*)> >, void*>*, long>) */

long * __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
::erase(__tree<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hardware::IBinder>(void*)>>>>
        *this,long *param_1)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  
  plVar1 = __tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
           ::__remove_node_pointer
                     ((__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
                       *)this,param_1);
  plVar2 = (long *)param_1[0xc];
  if (param_1 + 8 == plVar2) {
    pcVar3 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_00111690;
    pcVar3 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar3)(plVar2);
LAB_00111690:
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    operator_delete((void *)param_1[6]);
  }
  operator_delete(param_1);
  return plVar1;
}


// ==== 001116b8  std::__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>::__remove_node_pointer  size=132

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
           *this,long *param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  plVar1 = (long *)param_1[1];
  if ((long *)param_1[1] == (long *)0x0) {
    plVar1 = param_1 + 2;
    plVar3 = (long *)*plVar1;
    if ((long *)*plVar3 != param_1) {
      do {
        lVar2 = *plVar1;
        plVar1 = (long *)(lVar2 + 0x10);
        plVar3 = (long *)*plVar1;
      } while (*plVar3 != lVar2);
    }
  }
  else {
    do {
      plVar3 = plVar1;
      plVar1 = (long *)*plVar3;
    } while ((long *)*plVar3 != (long *)0x0);
  }
  if (*(long **)this == param_1) {
    *(long **)this = plVar3;
  }
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + -1;
  __tree_remove<std::__tree_node_base<void*>*>(*(long **)(this + 8),param_1);
  return plVar3;
}


// ==== 0011173c  std::__tree_remove<std::__tree_node_base<void*>*>  size=948

/* void std::__tree_remove<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_remove<std::__tree_node_base<void*>*>(long *param_1,long *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  
  plVar4 = (long *)*param_2;
  plVar7 = param_2;
  if (plVar4 == (long *)0x0) {
LAB_0011175c:
    plVar4 = (long *)plVar7[1];
    if (plVar4 != (long *)0x0) goto LAB_00111770;
    bVar1 = false;
  }
  else {
    plVar3 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) {
      do {
        plVar7 = plVar3;
        plVar3 = (long *)*plVar7;
      } while ((long *)*plVar7 != (long *)0x0);
      goto LAB_0011175c;
    }
LAB_00111770:
    bVar1 = true;
    plVar4[2] = plVar7[2];
  }
  puVar2 = (undefined8 *)plVar7[2];
  if ((long *)*puVar2 == plVar7) {
    *puVar2 = plVar4;
    if (plVar7 == param_1) {
      plVar3 = (long *)0x0;
      param_1 = plVar4;
      goto LAB_001117b0;
    }
    puVar2 = (undefined8 *)(plVar7[2] + 8);
  }
  else {
    puVar2[1] = plVar4;
    puVar2 = (undefined8 *)plVar7[2];
  }
  plVar3 = (long *)*puVar2;
LAB_001117b0:
  lVar5 = plVar7[3];
  plVar6 = param_1;
  if (plVar7 != param_2) {
    lVar8 = param_2[2];
    plVar7[2] = lVar8;
    *(long **)(lVar8 + (ulong)(*(long **)param_2[2] != param_2) * 8) = plVar7;
    lVar8 = *param_2;
    *plVar7 = lVar8;
    *(long **)(lVar8 + 0x10) = plVar7;
    lVar8 = param_2[1];
    plVar7[1] = lVar8;
    if (lVar8 != 0) {
      *(long **)(lVar8 + 0x10) = plVar7;
    }
    plVar6 = plVar7;
    if (param_1 != param_2) {
      plVar6 = param_1;
    }
    *(char *)(plVar7 + 3) = (char)param_2[3];
  }
  if (((char)lVar5 != '\0') && (plVar6 != (long *)0x0)) {
    if (!bVar1) {
      while( true ) {
        puVar2 = (undefined8 *)plVar3[2];
        plVar7 = plVar6;
        if ((long *)*puVar2 == plVar3) break;
        if ((char)plVar3[3] == '\0') {
          *(undefined1 *)(plVar3 + 3) = 1;
          *(undefined1 *)(puVar2 + 3) = 0;
          lVar5 = plVar3[2];
          plVar7 = *(long **)(lVar5 + 8);
          lVar8 = *plVar7;
          *(long *)(lVar5 + 8) = lVar8;
          if (lVar8 != 0) {
            *(long *)(lVar8 + 0x10) = lVar5;
          }
          plVar7[2] = *(long *)(lVar5 + 0x10);
          (*(long **)(lVar5 + 0x10))[**(long **)(lVar5 + 0x10) != lVar5] = (long)plVar7;
          *plVar7 = lVar5;
          *(long **)(lVar5 + 0x10) = plVar7;
          plVar7 = plVar3;
          if (plVar6 != (long *)*plVar3) {
            plVar7 = plVar6;
          }
          plVar3 = (long *)((long *)*plVar3)[1];
        }
        lVar5 = *plVar3;
        if ((lVar5 != 0) && (*(char *)(lVar5 + 0x18) == '\0')) {
          lVar8 = plVar3[1];
          if (lVar8 != 0) goto LAB_0011198c;
LAB_00111994:
          *(undefined1 *)(lVar5 + 0x18) = 1;
          plVar7 = (long *)*plVar3;
          *(undefined1 *)(plVar3 + 3) = 0;
          lVar5 = plVar7[1];
          *plVar3 = lVar5;
          if (lVar5 != 0) {
            *(long **)(lVar5 + 0x10) = plVar3;
          }
          plVar7[2] = plVar3[2];
          ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar7;
          plVar7[1] = (long)plVar3;
          plVar3[2] = (long)plVar7;
          plVar3 = plVar7;
LAB_00111a94:
          *(undefined1 *)(plVar3 + 3) = *(undefined1 *)(plVar3[2] + 0x18);
          *(undefined1 *)(plVar3[2] + 0x18) = 1;
          *(undefined1 *)(plVar3[1] + 0x18) = 1;
          plVar7 = (long *)plVar3[2];
          plVar4 = (long *)plVar7[1];
          lVar5 = *plVar4;
          plVar7[1] = lVar5;
          if (lVar5 != 0) {
            *(long **)(lVar5 + 0x10) = plVar7;
          }
          plVar4[2] = plVar7[2];
          ((undefined8 *)plVar7[2])[*(long **)plVar7[2] != plVar7] = plVar4;
          *plVar4 = (long)plVar7;
LAB_00111ae8:
          plVar7[2] = (long)plVar4;
          return;
        }
        lVar8 = plVar3[1];
        if ((lVar8 != 0) && (*(char *)(lVar8 + 0x18) == '\0')) {
LAB_0011198c:
          if (*(char *)(lVar8 + 0x18) != '\0') goto LAB_00111994;
          goto LAB_00111a94;
        }
        plVar6 = (long *)plVar3[2];
        *(undefined1 *)(plVar3 + 3) = 0;
        plVar4 = plVar7;
        if (plVar6 == plVar7) goto LAB_00111978;
LAB_00111948:
        plVar4 = plVar6;
        if ((char)plVar6[3] == '\0') goto LAB_00111978;
        plVar3 = (long *)((undefined8 *)plVar6[2])[*(long **)plVar6[2] == plVar6];
        plVar6 = plVar7;
      }
      if ((char)plVar3[3] == '\0') {
        *(undefined1 *)(plVar3 + 3) = 1;
        *(undefined1 *)(puVar2 + 3) = 0;
        plVar7 = (long *)plVar3[2];
        lVar5 = *plVar7;
        lVar8 = *(long *)(lVar5 + 8);
        *plVar7 = lVar8;
        if (lVar8 != 0) {
          *(long **)(lVar8 + 0x10) = plVar7;
        }
        *(long *)(lVar5 + 0x10) = plVar7[2];
        ((undefined8 *)plVar7[2])[*(long **)plVar7[2] != plVar7] = lVar5;
        *(long **)(lVar5 + 8) = plVar7;
        plVar7[2] = lVar5;
        plVar7 = plVar3;
        if (plVar6 != (long *)plVar3[1]) {
          plVar7 = plVar6;
        }
        plVar3 = *(long **)plVar3[1];
      }
      lVar5 = *plVar3;
      if ((lVar5 == 0) || (*(char *)(lVar5 + 0x18) != '\0')) {
        lVar8 = plVar3[1];
        if ((lVar8 == 0) || (*(char *)(lVar8 + 0x18) != '\0')) {
          plVar6 = (long *)plVar3[2];
          *(undefined1 *)(plVar3 + 3) = 0;
          plVar4 = plVar6;
          if (plVar6 != plVar7) goto LAB_00111948;
LAB_00111978:
          *(undefined1 *)(plVar4 + 3) = 1;
          return;
        }
        if (lVar5 != 0) {
          if (*(char *)(lVar5 + 0x18) == '\0') goto LAB_00111a38;
          lVar8 = plVar3[1];
        }
        *(undefined1 *)(lVar8 + 0x18) = 1;
        plVar7 = (long *)plVar3[1];
        *(undefined1 *)(plVar3 + 3) = 0;
        lVar5 = *plVar7;
        plVar3[1] = lVar5;
        if (lVar5 != 0) {
          *(long **)(lVar5 + 0x10) = plVar3;
        }
        plVar7[2] = plVar3[2];
        ((undefined8 *)plVar3[2])[*(long **)plVar3[2] != plVar3] = plVar7;
        *plVar7 = (long)plVar3;
        plVar3[2] = (long)plVar7;
        plVar3 = plVar7;
      }
LAB_00111a38:
      *(undefined1 *)(plVar3 + 3) = *(undefined1 *)(plVar3[2] + 0x18);
      *(undefined1 *)(plVar3[2] + 0x18) = 1;
      *(undefined1 *)(*plVar3 + 0x18) = 1;
      plVar7 = (long *)plVar3[2];
      plVar4 = (long *)*plVar7;
      lVar5 = plVar4[1];
      *plVar7 = lVar5;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 0x10) = plVar7;
      }
      plVar4[2] = plVar7[2];
      ((undefined8 *)plVar7[2])[*(long **)plVar7[2] != plVar7] = plVar4;
      plVar4[1] = (long)plVar7;
      goto LAB_00111ae8;
    }
    *(undefined1 *)(plVar4 + 3) = 1;
  }
  return;
}


// ==== 00111af0  std::__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>::__erase_unique<std::string>  size=68

/* unsigned long std::__tree<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >,
   std::__map_value_compare<std::string, std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> >, std::less<std::string >,
   true>, std::allocator<std::__value_type<std::string,
   std::function<android::sp<android::hidl::base::V1_0::IBase> (void*)> > >
   >::__erase_unique<std::string >(std::string const&) */

bool __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
::__erase_unique<std::string>
          (__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
           *this,byte *param_1)

{
  __tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
  *p_Var1;
  
  p_Var1 = find<std::string>(this,param_1);
  if (this + 8 != p_Var1) {
    erase(this,(long *)p_Var1);
  }
  return this + 8 != p_Var1;
}


// ==== 00111b34  std::__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>::find<std::string>  size=268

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
                    *this,byte *param_1)

{
  ulong uVar1;
  size_t sVar2;
  ulong uVar3;
  byte *__s2;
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
    __s2 = *(byte **)(param_1 + 0x10);
    p_Var8 = p_Var7;
    if ((*param_1 & 1) == 0) {
      __s2 = param_1 + 1;
      uVar3 = (ulong)(*param_1 >> 1);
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


// ==== 00111c40  std::__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>::erase  size=112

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

long * __thiscall
std::
__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
::erase(__tree<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::__map_value_compare<std::string,std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,std::function<android::sp<android::hidl::base::V1_0::IBase>(void*)>>>>
        *this,long *param_1)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  
  plVar1 = __tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
           ::__remove_node_pointer
                     ((__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
                       *)this,param_1);
  plVar2 = (long *)param_1[0xc];
  if (param_1 + 8 == plVar2) {
    pcVar3 = *(code **)(*plVar2 + 0x20);
  }
  else {
    if (plVar2 == (long *)0x0) goto LAB_00111c88;
    pcVar3 = *(code **)(*plVar2 + 0x28);
  }
  (*pcVar3)(plVar2);
LAB_00111c88:
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    operator_delete((void *)param_1[6]);
  }
  operator_delete(param_1);
  return plVar1;
}


// ==== 00111cb0  android::hardware::hidl_vec<android::hardware::hidl_string>::operator=  size=268

/* android::hardware::hidl_vec<android::hardware::hidl_string>::TEMPNAMEPLACEHOLDERVALUE(std::initializer_list<android::hardware::hidl_string>)
    */

hidl_vec<android::hardware::hidl_string> * __thiscall
android::hardware::hidl_vec<android::hardware::hidl_string>::operator=
          (hidl_vec<android::hardware::hidl_string> *this,hidl_string *param_1,ulong param_2)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  hidl_string *this_00;
  ulong uVar4;
  hidl_string *this_01;
  
  if (param_2 >> 0x20 != 0) {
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
  uVar4 = param_2 & 0xffffffff;
  *(int *)(this + 8) = (int)param_2;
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
  if ((param_2 != 0) && (android::hardware::hidl_string::operator=(this_00,param_1), param_2 != 1))
  {
    lVar2 = 0x10;
    do {
      android::hardware::hidl_string::operator=
                ((hidl_string *)(*(long *)this + lVar2),param_1 + lVar2);
      lVar2 = lVar2 + 0x10;
    } while (param_2 * 0x10 - lVar2 != 0);
  }
  return this;
}


// ==== 00111dbc  android::hardware::hidl_vec<android::hardware::hidl_array<unsigned_char,32ul>>::operator=  size=200

/* android::hardware::hidl_vec<android::hardware::hidl_array<unsigned char, 32ul>
   >::TEMPNAMEPLACEHOLDERVALUE(std::initializer_list<android::hardware::hidl_array<unsigned char,
   32ul> >) */

hidl_vec<android::hardware::hidl_array<unsigned_char,32ul>> * __thiscall
android::hardware::hidl_vec<android::hardware::hidl_array<unsigned_char,32ul>>::operator=
          (hidl_vec<android::hardware::hidl_array<unsigned_char,32ul>> *this,undefined8 *param_1,
          ulong param_2)

{
  undefined8 *puVar1;
  ulong __n;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_2 >> 0x20 != 0) {
    android::hardware::details::logAlwaysFatal("hidl_vec can\'t hold more than 2^32 elements.");
  }
  if ((this[0xc] != (hidl_vec<android::hardware::hidl_array<unsigned_char,32ul>>)0x0) &&
     (*(void **)this != (void *)0x0)) {
    operator_delete__(*(void **)this);
  }
  __n = (param_2 & 0xffffffff) << 5;
  *(int *)(this + 8) = (int)param_2;
  puVar2 = (undefined8 *)operator_new__(__n);
  memset(puVar2,0,__n);
  *(undefined8 **)this = puVar2;
  this[0xc] = (hidl_vec<android::hardware::hidl_array<unsigned_char,32ul>>)0x1;
  if (param_2 != 0) {
    uVar4 = *param_1;
    uVar6 = param_1[3];
    uVar5 = param_1[2];
    puVar2[1] = param_1[1];
    *puVar2 = uVar4;
    puVar2[3] = uVar6;
    puVar2[2] = uVar5;
    if (param_2 != 1) {
      lVar3 = 0x20;
      do {
        puVar2 = (undefined8 *)((long)param_1 + lVar3);
        uVar4 = *puVar2;
        uVar6 = puVar2[3];
        uVar5 = puVar2[2];
        puVar1 = (undefined8 *)(*(long *)this + lVar3);
        lVar3 = lVar3 + 0x20;
        puVar1[1] = puVar2[1];
        *puVar1 = uVar4;
        puVar1[3] = uVar6;
        puVar1[2] = uVar5;
      } while (param_2 * 0x20 - lVar3 != 0);
    }
  }
  return this;
}


// ==== 00111e84  android::hardware::details::StatusOf<bool,android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>>  size=180

/* android::hardware::Return<android::sp<vendor::oculus::hardware::battery::V1_0::IBattery> >
   android::hardware::details::StatusOf<bool,
   android::sp<vendor::oculus::hardware::battery::V1_0::IBattery> >(android::hardware::Return<bool>
   const&) */

void __thiscall
android::hardware::details::
StatusOf<bool,android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>>
          (undefined8 *param_1,details *this)

{
  long lVar1;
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
  *param_1 = uVar2;
  std::string::string((string *)(param_1 + 1),local_50);
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111f38  std::__function::__value_func<void(android::hardware::Parcel&)>::__value_func  size=104

/* std::__function::__value_func<void
   (android::hardware::Parcel&)>::__value_func(std::__function::__value_func<void
   (android::hardware::Parcel&)> const&) */

void __thiscall
std::__function::__value_func<void(android::hardware::Parcel&)>::__value_func
          (__value_func<void(android::hardware::Parcel&)> *this,long *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[4];
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    if (param_1 == plVar2) {
      *(__value_func<void(android::hardware::Parcel&)> **)(this + 0x20) = this;
                    /* WARNING: Could not recover jumptable at 0x00111f9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1[4] + 0x18))((long *)param_1[4],this);
      return;
    }
    uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2);
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}


// ==== 00111fa0  std::vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>::__push_back_slow_path<android::sp<android::hardware::hidl_binder_death_recipient>>  size=336

/* void std::vector<android::sp<android::hardware::hidl_binder_death_recipient>,
   std::allocator<android::sp<android::hardware::hidl_binder_death_recipient> >
   >::__push_back_slow_path<android::sp<android::hardware::hidl_binder_death_recipient>
   >(android::sp<android::hardware::hidl_binder_death_recipient>&&) */

void __thiscall
std::
vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
::__push_back_slow_path<android::sp<android::hardware::hidl_binder_death_recipient>>
          (vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
           *this,undefined8 *param_1)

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
  *puVar3 = *param_1;
  *param_1 = 0;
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


// ==== 001120f0  std::__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>&>::~__split_buffer  size=56

/* std::__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,
   std::allocator<android::sp<android::hardware::hidl_binder_death_recipient> >&>::~__split_buffer()
    */

void __thiscall
std::
__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>&>
::~__split_buffer(__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>&>
                  *this)

{
  __destruct_at_end(this,*(long *)(this + 8));
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00112128  std::__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>&>::__destruct_at_end  size=92

/* std::__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,
   std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>
   >&>::__destruct_at_end(android::sp<android::hardware::hidl_binder_death_recipient>*) */

void __thiscall
std::
__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>&>
::__destruct_at_end(__split_buffer<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>&>
                    *this,long param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = *(long *)(this + 0x10);
  while (lVar1 != param_1) {
    *(long *)(this + 0x10) = lVar1 + -8;
    plVar2 = *(long **)(lVar1 + -8);
    lVar1 = lVar1 + -8;
    if (plVar2 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
      lVar1 = *(long *)(this + 0x10);
    }
  }
  return;
}


// ==== 00112184  std::vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>::__destruct_at_end  size=100

/* std::vector<android::sp<android::hardware::hidl_binder_death_recipient>,
   std::allocator<android::sp<android::hardware::hidl_binder_death_recipient> >
   >::__destruct_at_end(android::sp<android::hardware::hidl_binder_death_recipient>*) */

void __thiscall
std::
vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
::__destruct_at_end(vector<android::sp<android::hardware::hidl_binder_death_recipient>,std::allocator<android::sp<android::hardware::hidl_binder_death_recipient>>>
                    *this,long *param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = *(long **)(this + 8);
  while (plVar1 != param_1) {
    plVar1 = plVar1 + -1;
    plVar2 = (long *)*plVar1;
    if (plVar2 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
    }
  }
  *(long **)(this + 8) = param_1;
  return;
}


// ==== 001121e8  android::sp<android::hardware::hidl_binder_death_recipient>::operator=  size=100

/* android::sp<android::hardware::hidl_binder_death_recipient>::TEMPNAMEPLACEHOLDERVALUE(android::sp<android::hardware::hidl_binder_death_recipient>&&)
    */

sp<android::hardware::hidl_binder_death_recipient> * __thiscall
android::sp<android::hardware::hidl_binder_death_recipient>::operator=
          (sp<android::hardware::hidl_binder_death_recipient> *this,undefined8 *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(undefined8 *)this = *param_1;
  *param_1 = 0;
  return this;
}


// ==== 0011224c  std::__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,android::hardware::details::SchedPrio>>>::find<android::wp<android::hidl::base::V1_0::IBase>>  size=116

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
           *this,ulong *param_1)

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
    uVar2 = *param_1;
    p_Var5 = p_Var4;
    do {
      bVar3 = uVar2 <= *(ulong *)(p_Var6 + 0x20);
      if (*(ulong *)(p_Var6 + 0x20) == uVar2) {
        bVar3 = param_1[1] <= *(ulong *)(p_Var6 + 0x28);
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
        if (*(ulong *)(p_Var5 + 0x28) <= param_1[1]) {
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


// ==== 001122c0  std::__tree<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::__map_value_compare<android::wp<android::hidl::base::V1_0::IBase>,std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>,std::less<android::wp<android::hidl::base::V1_0::IBase>>,true>,std::allocator<std::__value_type<android::wp<android::hidl::base::V1_0::IBase>,bool>>>::find<android::wp<android::hidl::base::V1_0::IBase>>  size=116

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
           *this,ulong *param_1)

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
    uVar2 = *param_1;
    p_Var5 = p_Var4;
    do {
      bVar3 = uVar2 <= *(ulong *)(p_Var6 + 0x20);
      if (*(ulong *)(p_Var6 + 0x20) == uVar2) {
        bVar3 = param_1[1] <= *(ulong *)(p_Var6 + 0x28);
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
        if (*(ulong *)(p_Var5 + 0x28) <= param_1[1]) {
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


// ==== 00112334  std::__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>::erase  size=68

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

long * __thiscall
std::
__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
::erase(__tree<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::__map_value_compare<android::hidl::base::V1_0::IBase_const*,std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>,std::less<android::hidl::base::V1_0::IBase_const*>,true>,std::allocator<std::__value_type<android::hidl::base::V1_0::IBase_const*,android::wp<android::hardware::BHwBinder>>>>
        *this,long *param_1)

{
  long *plVar1;
  
  plVar1 = __remove_node_pointer(this,param_1);
  if (param_1[5] != 0) {
    android::RefBase::weakref_type::decWeak((void *)param_1[6]);
  }
  operator_delete(param_1);
  return plVar1;
}


// ==== 00112378  android::hardware::Return::operator.cast.to.sp  size=76

/* android::hardware::Return<android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>
   >::operator android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>() const */

void __thiscall android::hardware::Return::operator_cast_to_sp(long *param_1,Return *this)

{
  long *plVar1;
  
  android::hardware::details::return_status::assertOk();
  plVar1 = *(long **)(this + 0x28);
  *param_1 = (long)plVar1;
  if (plVar1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 001123c4  android::hardware::Return<android::sp<vendor::oculus::hardware::battery::V1_0::IBattery>>::~Return  size=60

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


// ==== 00112400  std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1}>,void(android::hardware::hidl_string_const&)>::__clone  size=56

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


// ==== 00112438  std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1}>,void(android::hardware::hidl_string_const&)>::__clone  size=24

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
          *this,undefined8 *param_1)

{
  *param_1 = &PTR_destroy_00114fe0;
  param_1[1] = *(undefined8 *)(this + 8);
  return;
}


// ==== 00112450  std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::interfaceDescriptor(std::function<void(android::hardware::hidl_string_const&)>)::{lambda(auto:1_const&)#1}>,void(android::hardware::hidl_string_const&)>::operator()  size=108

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
             *this,undefined8 param_1)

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


// ==== 001124bc  std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>::~__func  size=44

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


// ==== 001124e8  std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>::~__func  size=72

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


// ==== 00112530  std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>::__clone  size=88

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


// ==== 00112588  std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>::__clone  size=44

/* std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},
   std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,
   void ()>::__clone(std::__function::__base<void ()>*) const */

void __thiscall
std::__function::
__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>
::__clone(__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_,std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::_lambda()_1_>,void()>
          *this,undefined8 *param_1)

{
  long *plVar1;
  
  *param_1 = &PTR____func_00115028;
  plVar1 = *(long **)(this + 8);
  param_1[1] = plVar1;
  if (plVar1 != (long *)0x0) {
    android::RefBase::incStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
    return;
  }
  return;
}


// ==== 001125b4  std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>::destroy  size=32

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


// ==== 001125d4  std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>::destroy_deallocate  size=60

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


// ==== 00112610  std::__function::__func<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1},std::allocator<vendor::oculus::hardware::battery::V1_0::BsBattery::notifySyspropsChanged()::{lambda()#1}>,void()>::operator()  size=140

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


