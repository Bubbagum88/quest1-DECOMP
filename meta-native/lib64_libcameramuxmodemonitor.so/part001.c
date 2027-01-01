// lib64_libcameramuxmodemonitor.so decompiled by Ghidra; functions in address order

// ==== 0010dd9c  __on_dlclose  size=12

void __on_dlclose(void)

{
  __cxa_finalize(&PTR_LOOP_001165a0);
  return;
}


// ==== 0010dda8  __emutls_unregister_key  size=4

void __emutls_unregister_key(void)

{
  return;
}


// ==== 0010ddb0  OVR::OS::CameraMuxModeMonitor::CameraMuxModeMonitor  size=364

/* OVR::OS::CameraMuxModeMonitor::CameraMuxModeMonitor(std::function<void
   (oculus::internal::CameraMuxMode const&)>) */

void __thiscall
OVR::OS::CameraMuxModeMonitor::CameraMuxModeMonitor(CameraMuxModeMonitor *this,long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ICameraMuxModeClient *this_00;
  long *plVar4;
  ulong uVar5;
  
  puVar1 = PTR_vtable_00119360;
  this[8] = (CameraMuxModeMonitor)0x0;
  *(undefined **)this = puVar1 + 0x10;
  std::__function::__value_func<void(oculus::internal::CameraMuxMode_const&)>::__value_func
            ((__value_func<void(oculus::internal::CameraMuxMode_const&)> *)(this + 0x10),param_1);
  this_00 = (ICameraMuxModeClient *)operator_new(0x38);
  android::RefBase::RefBase((RefBase *)(this_00 + 0x28));
  oculus::internal::ICameraMuxModeClient::ICameraMuxModeClient
            (this_00,(long *)(PTR_VTT_00119368 + 0x18));
  android::BBinder::BBinder((BBinder *)(this_00 + 8));
  puVar1 = PTR_vtable_00119370 + 0x18;
  puVar2 = PTR_vtable_00119370 + 0x128;
  puVar3 = PTR_vtable_00119370 + 0x68;
  *(CameraMuxModeMonitor **)(this_00 + 0x20) = this;
  *(undefined **)(this_00 + 0x28) = puVar2;
  *(undefined **)(this_00 + 8) = puVar3;
  *(undefined **)this_00 = puVar1;
  *(ICameraMuxModeClient **)(this + 0x40) = this_00;
  android::RefBase::incStrong((RefBase *)(this_00 + 0x28));
  plVar4 = (long *)operator_new(0x20);
  android::RefBase::RefBase((RefBase *)(plVar4 + 2));
  puVar1 = PTR_vtable_00119378 + 0x18;
  puVar2 = PTR_vtable_00119378 + 0x68;
  plVar4[1] = (long)this;
  plVar4[2] = (long)puVar2;
  *plVar4 = (long)puVar1;
  *(long **)(this + 0x48) = plVar4;
  android::RefBase::incStrong((RefBase *)(plVar4 + 2));
  *(undefined **)(this + 0xb0) = PTR_vtable_00119380 + 0x10;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined4 *)(this + 0xf0) = 0x3f800000;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined4 *)(this + 0x118) = 0x3f800000;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  uVar5 = connectSync(this);
  if ((uVar5 & 1) != 0) {
    return;
  }
  __android_log_assert
            ("!connectSync()","CameraMuxModeMonitor",
             "Could not connect to CameraMuxModeService.  Try running \"adb root\".");
  return;
}


// ==== 0010df1c  OVR::OS::CameraMuxModeMonitor::connectSync  size=812

/* OVR::OS::CameraMuxModeMonitor::connectSync() */

void __thiscall OVR::OS::CameraMuxModeMonitor::connectSync(CameraMuxModeMonitor *this)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  int local_90;
  undefined4 uStack_8c;
  String8 aSStack_88 [8];
  long *local_80;
  long *local_78;
  long *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  do {
    std::mutex::lock();
    if (((byte)this[8] & 1) != 0) {
      std::mutex::unlock();
      uVar3 = 0;
      goto LAB_0010e210;
    }
    __android_log_buf_print
              (0x10,3,"CameraMuxModeMonitor","Connecting to \'%s\'","cameramuxmodeservice");
    android::defaultServiceManager();
    plVar4 = (long *)CONCAT44(uStack_8c,local_90);
    android::String16::String16((String16 *)&local_78,"cameramuxmodeservice");
    (**(code **)(*plVar4 + 0x20))(&local_70,plVar4,&local_78);
    android::String16::~String16((String16 *)&local_78);
    plVar4 = (long *)CONCAT44(uStack_8c,local_90);
    if (plVar4 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
    }
    if (local_70 == (long *)0x0) {
      __android_log_buf_print
                (0x10,5,"CameraMuxModeMonitor","Could not connect to \'%s\'","cameramuxmodeservice")
      ;
      bVar1 = false;
    }
    else {
      oculus::internal::ICameraMuxModeService::asInterface
                ((sp<oculus::internal::ICameraMuxModeService> *)&local_90,
                 (ICameraMuxModeService *)&local_70);
      android::sp<oculus::internal::ICameraMuxModeService>::operator=
                ((sp<oculus::internal::ICameraMuxModeService> *)(this + 0x80),
                 (undefined8 *)&local_90);
      plVar4 = (long *)CONCAT44(uStack_8c,local_90);
      if (plVar4 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
      }
      __android_log_buf_print(0x10,3,"CameraMuxModeMonitor","Connected to \'cameramuxmodeservice\'")
      ;
      local_78 = *(long **)(this + 0x80);
      if (local_78 != (long *)0x0) {
        android::RefBase::incStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
      }
      android::IInterface::asBinder((sp *)&local_78);
      local_80 = *(long **)(this + 0x48);
      plVar4 = (long *)CONCAT44(uStack_8c,local_90);
      if (local_80 != (long *)0x0) {
        android::RefBase::incStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
      }
      (**(code **)(*plVar4 + 0x30))(plVar4,&local_80,0,0);
      if (local_80 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
      }
      plVar4 = (long *)CONCAT44(uStack_8c,local_90);
      if (plVar4 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar4 + *(long *)(*plVar4 + -0x18)));
      }
      if (local_78 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
      }
      local_78 = *(long **)(this + 0x40);
      plVar4 = *(long **)(this + 0x80);
      if (local_78 != (long *)0x0) {
        android::RefBase::incStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
      }
      (**(code **)(*plVar4 + 0x20))(&local_90,plVar4,&local_78);
      if (local_78 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
      }
      bVar1 = local_90 == 0;
      if (!bVar1) {
        __android_log_buf_print
                  (0x10,3,"CameraMuxModeMonitor","Failed to register new client to \'%s\'",
                   "cameramuxmodeservice");
        *(undefined4 *)(this + 8) = 1;
      }
      android::String8::~String8(aSStack_88);
    }
    if (local_70 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_70 + *(long *)(*local_70 + -0x18)));
    }
    std::mutex::unlock();
  } while (!bVar1);
  uVar3 = 1;
LAB_0010e210:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}


// ==== 0010e248  OVR::OS::CameraMuxModeMonitor::~CameraMuxModeMonitor  size=312

/* OVR::OS::CameraMuxModeMonitor::~CameraMuxModeMonitor() */

void __thiscall OVR::OS::CameraMuxModeMonitor::~CameraMuxModeMonitor(CameraMuxModeMonitor *this)

{
  CameraMuxModeMonitor *pCVar1;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar2;
  
  *(undefined **)this = PTR_vtable_00119360 + 0x10;
  std::mutex::lock();
  __android_log_buf_print(0x10,3,"CameraMuxModeMonitor","reached CameraMuxModeMonitor::terminate()")
  ;
  *(undefined4 *)(this + 8) = 1;
  std::mutex::unlock();
  if (*(long *)(this + 0x50) != 0) {
    std::thread::join();
  }
  disconnectSync(this);
  oculus::internal::CameraMuxMode::~CameraMuxMode((CameraMuxMode *)(this + 0xb0));
  std::mutex::~mutex((mutex *)(this + 0x88));
  plVar2 = *(long **)(this + 0x80);
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  std::mutex::~mutex((mutex *)(this + 0x58));
  std::thread::~thread((thread *)(this + 0x50));
  plVar2 = *(long **)(this + 0x48);
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  plVar2 = *(long **)(this + 0x40);
  if (plVar2 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar2 + *(long *)(*plVar2 + -0x18)));
  }
  pCVar1 = *(CameraMuxModeMonitor **)(this + 0x30);
  if (this + 0x10 == pCVar1) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pCVar1 + 0x20);
  }
  else {
    if (pCVar1 == (CameraMuxModeMonitor *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pCVar1 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x0010e36c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 0010e380  OVR::OS::CameraMuxModeMonitor::disconnectSync  size=424

/* OVR::OS::CameraMuxModeMonitor::disconnectSync() */

void __thiscall OVR::OS::CameraMuxModeMonitor::disconnectSync(CameraMuxModeMonitor *this)

{
  long lVar1;
  sp<oculus::internal::ICameraMuxModeService> *this_00;
  long *plVar2;
  long *local_78;
  void *local_70;
  long *local_68;
  long *local_60;
  undefined1 auStack_58 [8];
  String8 aSStack_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  this_00 = (sp<oculus::internal::ICameraMuxModeService> *)(this + 0x80);
  plVar2 = *(long **)this_00;
  if (plVar2 != (long *)0x0) {
    local_78 = *(long **)(this + 0x40);
    if (local_78 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
    }
    (**(code **)(*plVar2 + 0x28))(auStack_58,plVar2,&local_78);
    android::String8::~String8(aSStack_50);
    if (local_78 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
    }
    local_68 = *(long **)this_00;
    if (local_68 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_68 + *(long *)(*local_68 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_68);
    plVar2 = local_60;
    local_78 = *(long **)(this + 0x48);
    if (local_78 == (long *)0x0) {
      local_70 = (void *)0x0;
    }
    else {
      local_70 = (void *)android::RefBase::createWeak
                                   ((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
    }
    (**(code **)(*plVar2 + 0x38))(plVar2,&local_78,0,0,0);
    if (local_78 != (long *)0x0) {
      android::RefBase::weakref_type::decWeak(local_70);
    }
    if (local_60 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_60 + *(long *)(*local_60 + -0x18)));
    }
    if (local_68 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_68 + *(long *)(*local_68 + -0x18)));
    }
    android::sp<oculus::internal::ICameraMuxModeService>::operator=(this_00,(long *)0x0);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e528  oculus::internal::CameraMuxMode::~CameraMuxMode  size=100

/* oculus::internal::CameraMuxMode::~CameraMuxMode() */

void __thiscall oculus::internal::CameraMuxMode::~CameraMuxMode(CameraMuxMode *this)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(this + 0x70);
  *(undefined **)this = PTR_vtable_00119380 + 0x10;
  if (pvVar1 != (void *)0x0) {
    *(void **)(this + 0x78) = pvVar1;
    operator_delete(pvVar1);
  }
  std::
  __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
                   *)(this + 0x48));
  std::
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  ::~__hash_table((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                   *)(this + 0x20));
  if (((byte)this[8] & 1) == 0) {
    return;
  }
  operator_delete(*(void **)(this + 0x18));
  return;
}


// ==== 0010e58c  OVR::OS::CameraMuxModeMonitor::~CameraMuxModeMonitor  size=36

/* OVR::OS::CameraMuxModeMonitor::~CameraMuxModeMonitor() */

void __thiscall OVR::OS::CameraMuxModeMonitor::~CameraMuxModeMonitor(CameraMuxModeMonitor *this)

{
  ~CameraMuxModeMonitor(this);
  operator_delete(this);
  return;
}


// ==== 0010e5b0  OVR::OS::CameraMuxModeMonitor::getCurrentCameraMuxMode  size=56

/* OVR::OS::CameraMuxModeMonitor::getCurrentCameraMuxMode() */

CameraMuxModeMonitor * __thiscall
OVR::OS::CameraMuxModeMonitor::getCurrentCameraMuxMode(CameraMuxModeMonitor *this)

{
  std::mutex::lock();
  std::mutex::unlock();
  return this + 0xb0;
}


// ==== 0010e5e8  OVR::OS::CameraMuxModeMonitor::shouldUseCameraMuxMode  size=80

/* OVR::OS::CameraMuxModeMonitor::shouldUseCameraMuxMode() */

bool __thiscall OVR::OS::CameraMuxModeMonitor::shouldUseCameraMuxMode(CameraMuxModeMonitor *this)

{
  bool bVar1;
  
  std::mutex::lock();
  if (*(long *)(this + 0xe8) == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = *(long *)(this + 0x110) != 0;
  }
  std::mutex::unlock();
  return bVar1;
}


// ==== 0010e638  OVR::OS::CameraMuxModeMonitor::shouldUseCameraMuxModeLocked  size=32

/* OVR::OS::CameraMuxModeMonitor::shouldUseCameraMuxModeLocked() */

bool __thiscall
OVR::OS::CameraMuxModeMonitor::shouldUseCameraMuxModeLocked(CameraMuxModeMonitor *this)

{
  if (*(long *)(this + 0xe8) != 0) {
    return *(long *)(this + 0x110) != 0;
  }
  return false;
}


// ==== 0010e658  OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypeHack  size=244

/* OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypeHack(oculus::internal::CameraMuxModeConsumer)
    */

undefined8 __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypeHack(CameraMuxModeMonitor *this,int param_1)

{
  long lVar1;
  ulong uVar2;
  int *piVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  ulong local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  uVar2 = oculus::internal::CameraMuxMode::getConsumerFrameTypes
                    ((CameraMuxMode *)(this + 0xb0),param_1);
  std::mutex::unlock();
  local_40 = uVar2;
  uVar2 = std::__count_bool_true<std::__bitset<1ul,18ul>,true>(&local_40,0,0x12);
  if (uVar2 != 1) {
    piVar3 = LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::operator[]
                       ((LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*> *)
                        &DAT_001165c8,param_1);
    uVar4 = *(undefined8 *)piVar3;
    uVar2 = std::__count_bool_true<std::__bitset<1ul,18ul>,true>(&local_40,0,0x12);
    __android_log_buf_assert
              (0x10,"frameTypes.count() != 1","CameraMuxModeMonitor",
               "%s: consumer \'%s\' has %zu frame types to consume, expected: 1",
               "getConsumerFrameTypeHack",uVar4,uVar2);
  }
  EnumBitset<OVR::Sensors::FrameType,18ul>::begin
            ((EnumBitset<OVR::Sensors::FrameType,18ul> *)&local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return extraout_x1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e74c  OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypes  size=80

/* OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypes(oculus::internal::CameraMuxModeConsumer) */

undefined8 __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypes(CameraMuxModeMonitor *this,int param_1)

{
  undefined8 uVar1;
  
  std::mutex::lock();
  uVar1 = oculus::internal::CameraMuxMode::getConsumerFrameTypes
                    ((CameraMuxMode *)(this + 0xb0),param_1);
  std::mutex::unlock();
  return uVar1;
}


// ==== 0010e79c  OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::operator[]  size=120

/* OVR::OS::LookupTable<9ul, oculus::internal::CameraMuxModeConsumer, char
   const*>::operator[](oculus::internal::CameraMuxModeConsumer) const */

int * __thiscall
OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::operator[]
          (LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*> *this,int param_1)

{
  long lVar1;
  int *piVar2;
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_1;
  piVar2 = detail::binary_search<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>
                     ((int *)this,&local_2c);
  if (piVar2 == (int *)0x0) {
    __android_log_assert("!result","CameraMuxModeMonitor","lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return piVar2 + 2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e814  OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::begin  size=60

/* OVR::OS::EnumBitset<OVR::Sensors::FrameType, 18ul>::begin() const */

void __thiscall
OVR::OS::EnumBitset<OVR::Sensors::FrameType,18ul>::begin
          (EnumBitset<OVR::Sensors::FrameType,18ul> *this)

{
  ulong uVar1;
  
  if ((*(ulong *)this & 0x3ffff) != 0) {
    uVar1 = 0;
    while ((*(ulong *)this >> (uVar1 & 0x3f) & 1) == 0) {
      uVar1 = uVar1 + 1;
      if (uVar1 == 0x12) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  return;
}


// ==== 0010e850  OVR::OS::CameraMuxModeMonitor::getConsumerExposureControlledFrameTypes  size=188

/* OVR::OS::CameraMuxModeMonitor::getConsumerExposureControlledFrameTypes(OSSDK::Sensors::v3::PrimaryPurpose)
    */

ulong __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerExposureControlledFrameTypes
          (CameraMuxModeMonitor *this,uint param_1)

{
  uint *puVar1;
  long *plVar2;
  ulong uVar3;
  
  std::mutex::lock();
  if ((*(long *)(this + 0xe8) == 0) || (*(long *)(this + 0x110) == 0)) {
    puVar1 = LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>::operator[]
                       ((LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>
                         *)&DAT_0010adb8,param_1);
    if (0x11 < *puVar1) {
LAB_0010e908:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar3 = 1L << ((ulong)*puVar1 & 0x3f);
  }
  else {
    plVar2 = *(long **)(this + 0x108);
    if (plVar2 == (long *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        if (*(uint *)((long)plVar2 + 0x14) == param_1) {
          if (0x11 < *(uint *)(plVar2 + 2)) goto LAB_0010e908;
          uVar3 = 1L << ((ulong)*(uint *)(plVar2 + 2) & 0x3f) | uVar3;
        }
        plVar2 = (long *)*plVar2;
      } while (plVar2 != (long *)0x0);
    }
  }
  std::mutex::unlock();
  return uVar3;
}


// ==== 0010e90c  OVR::OS::LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>::operator[]  size=120

/* OVR::OS::LookupTable<5ul, OSSDK::Sensors::v3::PrimaryPurpose,
   OVR::Sensors::FrameType>::operator[](OSSDK::Sensors::v3::PrimaryPurpose) const */

uint * __thiscall
OVR::OS::LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>::operator[]
          (LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType> *this,
          uint param_1)

{
  long lVar1;
  uint *puVar2;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_1;
  puVar2 = detail::binary_search<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>
                     ((uint *)this,&local_2c);
  if (puVar2 == (uint *)0x0) {
    __android_log_assert("!result","CameraMuxModeMonitor","lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return puVar2 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e984  OVR::OS::CameraMuxModeMonitor::getConsumerExposureControlledFrameTypes  size=300

/* OVR::OS::CameraMuxModeMonitor::getConsumerExposureControlledFrameTypes(std::vector<OSSDK::Sensors::v3::PrimaryPurpose,
   std::allocator<OSSDK::Sensors::v3::PrimaryPurpose> > const&) */

ulong __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerExposureControlledFrameTypes
          (CameraMuxModeMonitor *this,long *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  long *plVar7;
  int *piVar8;
  ulong uVar9;
  uint *puVar10;
  
  std::mutex::lock();
  if ((*(long *)(this + 0xe8) == 0) || (*(long *)(this + 0x110) == 0)) {
    puVar10 = (uint *)*param_1;
    puVar4 = (uint *)param_1[1];
    if (puVar10 != puVar4) {
      uVar9 = 0;
      do {
        puVar6 = LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>::
                 operator[]((LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>
                             *)&DAT_0010adb8,*puVar10);
        if (0x11 < *puVar6) goto LAB_0010eaac;
        puVar10 = puVar10 + 1;
        uVar9 = 1L << ((ulong)*puVar6 & 0x3f) | uVar9;
      } while (puVar4 != puVar10);
      goto LAB_0010ea8c;
    }
  }
  else {
    plVar7 = *(long **)(this + 0x108);
    if (plVar7 != (long *)0x0) {
      piVar2 = (int *)*param_1;
      piVar3 = (int *)param_1[1];
      uVar9 = 0;
      do {
        piVar8 = piVar2;
        if (piVar2 != piVar3) {
          iVar5 = *piVar2;
          while (iVar5 != *(int *)((long)plVar7 + 0x14)) {
            if (piVar3 + -1 == piVar8) goto LAB_0010ea30;
            piVar1 = piVar8 + 1;
            piVar8 = piVar8 + 1;
            iVar5 = *piVar1;
          }
        }
        if (piVar8 != piVar3) {
          if (0x11 < *(uint *)(plVar7 + 2)) {
LAB_0010eaac:
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar9 = 1L << ((ulong)*(uint *)(plVar7 + 2) & 0x3f) | uVar9;
        }
LAB_0010ea30:
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)0x0);
      goto LAB_0010ea8c;
    }
  }
  uVar9 = 0;
LAB_0010ea8c:
  std::mutex::unlock();
  return uVar9;
}


// ==== 0010eab0  OVR::OS::CameraMuxModeMonitor::getConsumerExposurePrimaryPurpose  size=80

/* OVR::OS::CameraMuxModeMonitor::getConsumerExposurePrimaryPurpose(OVR::Sensors::FrameType const&)
    */

undefined4 __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerExposurePrimaryPurpose
          (CameraMuxModeMonitor *this,uint *param_1)

{
  undefined4 uVar1;
  
  std::mutex::lock();
  uVar1 = oculus::internal::CameraMuxMode::getConsumerExposurePrimaryPurpose
                    ((CameraMuxMode *)(this + 0xb0),param_1);
  std::mutex::unlock();
  return uVar1;
}


// ==== 0010eb00  OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypes  size=124

/* OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypes(std::vector<oculus::internal::CameraMuxModeConsumer,
   std::allocator<oculus::internal::CameraMuxModeConsumer> >) */

ulong __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypes(CameraMuxModeMonitor *this,long *param_1)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  int *piVar4;
  int *piVar5;
  
  std::mutex::lock();
  piVar1 = (int *)param_1[1];
  if ((int *)*param_1 == piVar1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    piVar4 = (int *)*param_1;
    do {
      piVar5 = piVar4 + 1;
      uVar2 = oculus::internal::CameraMuxMode::getConsumerFrameTypes
                        ((CameraMuxMode *)(this + 0xb0),*piVar4);
      uVar3 = uVar2 | uVar3;
      piVar4 = piVar5;
    } while (piVar1 != piVar5);
  }
  std::mutex::unlock();
  return uVar3;
}


// ==== 0010eb7c  OVR::OS::CameraMuxModeMonitor::getAllModes  size=108

/* OVR::OS::CameraMuxModeMonitor::getAllModes() */

void OVR::OS::CameraMuxModeMonitor::getAllModes(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined1 auStack_38 [8];
  String8 aSStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  (**(code **)(**(long **)(param_2 + 0x80) + 0x38))(auStack_38);
  android::String8::~String8(aSStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ebe8  OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypesForAllModes  size=328

/* OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypesForAllModes(oculus::internal::CameraMuxModeConsumer)
    */

ulong __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypesForAllModes
          (CameraMuxModeMonitor *this,int param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  uint *puVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auStack_78 [8];
  String8 aSStack_70 [8];
  long local_68;
  long local_60;
  undefined8 uStack_58;
  int local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = param_1;
  std::mutex::lock();
  if ((*(long *)(this + 0xe8) == 0) || (*(long *)(this + 0x110) == 0)) {
    puVar4 = (uint *)LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                     ::operator[]((LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                                   *)&DAT_0010ade0,param_1);
    if (0x11 < *puVar4) {
LAB_0010ed28:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar5 = 1L << ((ulong)*puVar4 & 0x3f);
  }
  else {
    local_60 = 0;
    uStack_58 = 0;
    local_68 = 0;
    (**(code **)(**(long **)(this + 0x80) + 0x38))(auStack_78,*(long **)(this + 0x80),&local_68);
    android::String8::~String8(aSStack_70);
    lVar2 = local_60;
    if (local_68 == local_60) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      lVar6 = local_68;
      do {
        plVar3 = std::
                 __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                 ::find<oculus::internal::CameraMuxModeConsumer>
                           ((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                             *)(lVar6 + 0x20),&local_4c);
        if (plVar3 != (long *)0x0) {
          for (puVar4 = (uint *)plVar3[3]; puVar4 != (uint *)plVar3[4]; puVar4 = puVar4 + 1) {
            if (0x11 < *puVar4) goto LAB_0010ed28;
            uVar5 = 1L << ((ulong)*puVar4 & 0x3f) | uVar5;
          }
        }
        lVar6 = lVar6 + 0x88;
      } while (lVar6 != lVar2);
    }
    std::
    __vector_base<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>::
    ~__vector_base((__vector_base<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>
                    *)&local_68);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ed30  OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>::operator[]  size=120

/* OVR::OS::LookupTable<9ul, oculus::internal::CameraMuxModeConsumer,
   OVR::Sensors::FrameType>::operator[](oculus::internal::CameraMuxModeConsumer) const */

int * __thiscall
OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>::
operator[](LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType> *this,
          int param_1)

{
  long lVar1;
  int *piVar2;
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_1;
  piVar2 = detail::
           binary_search<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                     ((int *)this,&local_2c);
  if (piVar2 == (int *)0x0) {
    __android_log_assert("!result","CameraMuxModeMonitor","lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return piVar2 + 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010eda8  OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypesForAllModes  size=88

/* OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypesForAllModes(std::vector<oculus::internal::CameraMuxModeConsumer,
   std::allocator<oculus::internal::CameraMuxModeConsumer> >) */

ulong __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypesForAllModes
          (CameraMuxModeMonitor *this,long *param_1)

{
  int *piVar1;
  ulong uVar2;
  ulong uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = (int *)param_1[1];
  if ((int *)*param_1 == piVar1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    piVar4 = (int *)*param_1;
    do {
      piVar5 = piVar4 + 1;
      uVar2 = getConsumerFrameTypesForAllModes(this,*piVar4);
      uVar3 = uVar2 | uVar3;
      piVar4 = piVar5;
    } while (piVar1 != piVar5);
  }
  return uVar3;
}


// ==== 0010ee00  OVR::OS::CameraMuxModeMonitor::getExposureControlFrameTypesForAllModes  size=432

/* OVR::OS::CameraMuxModeMonitor::getExposureControlFrameTypesForAllModes(std::vector<OSSDK::Sensors::v3::PrimaryPurpose,
   std::allocator<OSSDK::Sensors::v3::PrimaryPurpose> > const&) */

ulong __thiscall
OVR::OS::CameraMuxModeMonitor::getExposureControlFrameTypesForAllModes
          (CameraMuxModeMonitor *this,long *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  long *plVar9;
  int *piVar10;
  ulong uVar11;
  uint *puVar12;
  undefined1 auStack_80 [8];
  String8 aSStack_78 [8];
  long local_70;
  long local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  std::mutex::lock();
  if ((*(long *)(this + 0xe8) == 0) || (*(long *)(this + 0x110) == 0)) {
    puVar12 = (uint *)*param_1;
    puVar4 = (uint *)param_1[1];
    if (puVar12 == puVar4) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      do {
        puVar7 = LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>::
                 operator[]((LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>
                             *)&DAT_0010adb8,*puVar12);
        if (0x11 < *puVar7) {
LAB_0010efa8:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        puVar12 = puVar12 + 1;
        uVar11 = 1L << ((ulong)*puVar7 & 0x3f) | uVar11;
      } while (puVar4 != puVar12);
    }
  }
  else {
    local_68 = 0;
    uStack_60 = 0;
    local_70 = 0;
    (**(code **)(**(long **)(this + 0x80) + 0x38))(auStack_80,*(long **)(this + 0x80),&local_70);
    android::String8::~String8(aSStack_78);
    if (local_70 == local_68) {
      uVar11 = 0;
    }
    else {
      piVar2 = (int *)*param_1;
      piVar3 = (int *)param_1[1];
      uVar11 = 0;
      lVar8 = local_70;
      do {
        for (plVar9 = *(long **)(lVar8 + 0x58); plVar9 != (long *)0x0; plVar9 = (long *)*plVar9) {
          piVar10 = piVar2;
          if (piVar2 != piVar3) {
            iVar5 = *piVar2;
            while (iVar5 != *(int *)((long)plVar9 + 0x14)) {
              if (piVar3 + -1 == piVar10) goto LAB_0010eef8;
              piVar1 = piVar10 + 1;
              piVar10 = piVar10 + 1;
              iVar5 = *piVar1;
            }
          }
          if (piVar10 != piVar3) {
            if (0x11 < *(uint *)(plVar9 + 2)) goto LAB_0010efa8;
            uVar11 = 1L << ((ulong)*(uint *)(plVar9 + 2) & 0x3f) | uVar11;
          }
LAB_0010eef8:
        }
        lVar8 = lVar8 + 0x88;
      } while (lVar8 != local_68);
    }
    std::
    __vector_base<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>::
    ~__vector_base((__vector_base<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>
                    *)&local_70);
  }
  std::mutex::unlock();
  if (*(long *)(lVar6 + 0x28) == local_58) {
    return uVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010efb0  OVR::OS::CameraMuxModeMonitor::connectAsync  size=212

/* OVR::OS::CameraMuxModeMonitor::connectAsync() */

void __thiscall OVR::OS::CameraMuxModeMonitor::connectAsync(CameraMuxModeMonitor *this)

{
  long lVar1;
  int iVar2;
  __thread_struct *this_00;
  CameraMuxModeMonitor *pCVar3;
  undefined8 *local_48;
  pthread_t local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pCVar3 = this + 0x50;
  if (*(long *)pCVar3 != 0) {
    std::thread::join();
  }
  this_00 = (__thread_struct *)operator_new(8);
  std::__thread_struct::__thread_struct(this_00);
  local_48 = (undefined8 *)operator_new(0x10);
  *local_48 = this_00;
  local_48[1] = this;
  iVar2 = pthread_create(&local_40,(pthread_attr_t *)0x0,
                         std::
                         __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::__0>>
                         ,local_48);
  if (iVar2 == 0) {
    local_48 = (undefined8 *)0x0;
    std::
    unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>>>
    ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::__0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::__0>>>
                   *)&local_48);
    if (*(long *)pCVar3 == 0) {
      *(pthread_t *)pCVar3 = local_40;
      local_40 = 0;
      std::thread::~thread((thread *)&local_40);
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    std::__throw_system_error(iVar2,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 0010f084  android::sp<oculus::internal::ICameraMuxModeService>::operator=  size=100

/* android::sp<oculus::internal::ICameraMuxModeService>::TEMPNAMEPLACEHOLDERVALUE(android::sp<oculus::internal::ICameraMuxModeService>&&)
    */

sp<oculus::internal::ICameraMuxModeService> * __thiscall
android::sp<oculus::internal::ICameraMuxModeService>::operator=
          (sp<oculus::internal::ICameraMuxModeService> *this,undefined8 *param_1)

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


// ==== 0010f0e8  android::sp<oculus::internal::ICameraMuxModeService>::operator=  size=116

/* android::sp<oculus::internal::ICameraMuxModeService>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::ICameraMuxModeService*)
    */

sp<oculus::internal::ICameraMuxModeService> * __thiscall
android::sp<oculus::internal::ICameraMuxModeService>::operator=
          (sp<oculus::internal::ICameraMuxModeService> *this,long *param_1)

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


// ==== 0010f15c  OVR::OS::CameraMuxModeMonitor::DeathNotifier::binderDied  size=40

/* OVR::OS::CameraMuxModeMonitor::DeathNotifier::binderDied(android::wp<android::IBinder> const&) */

void OVR::OS::CameraMuxModeMonitor::DeathNotifier::binderDied(long param_1)

{
  disconnectSync(*(CameraMuxModeMonitor **)(param_1 + 8));
  connectAsync(*(CameraMuxModeMonitor **)(param_1 + 8));
  return;
}


// ==== 0010f184  OVR::OS::CameraMuxModeMonitor::onCameraMuxModeChanged  size=120

/* OVR::OS::CameraMuxModeMonitor::onCameraMuxModeChanged(oculus::internal::CameraMuxMode const&) */

void __thiscall
OVR::OS::CameraMuxModeMonitor::onCameraMuxModeChanged
          (CameraMuxModeMonitor *this,CameraMuxMode *param_1)

{
  long *plVar1;
  
  std::mutex::lock();
  oculus::internal::CameraMuxMode::operator=((CameraMuxMode *)(this + 0xb0),param_1);
  std::mutex::unlock();
  if (*(long *)(this + 0xe8) == 0) {
    return;
  }
  plVar1 = *(long **)(this + 0x30);
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0010f1e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x30))(plVar1,param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__throw_bad_function_call();
}


// ==== 0010f1fc  oculus::internal::CameraMuxMode::operator=  size=116

/* oculus::internal::CameraMuxMode::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::CameraMuxMode const&)
    */

CameraMuxMode * __thiscall
oculus::internal::CameraMuxMode::operator=(CameraMuxMode *this,CameraMuxMode *param_1)

{
  std::string::operator=((string *)(this + 8),(string *)(param_1 + 8));
  if (this != param_1) {
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(param_1 + 0x40);
    std::
    __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
    ::
    __assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,void*>*>>
              ((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                *)(this + 0x20),*(long **)(param_1 + 0x30),(long *)0x0);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
    std::
    __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
    ::
    __assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,void*>*>>
              ((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
                *)(this + 0x48),*(long **)(param_1 + 0x58),(undefined8 *)0x0);
    std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
    assign<OVR::Sensors::FrameType*>
              ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
               (this + 0x70),*(void **)(param_1 + 0x70),*(void **)(param_1 + 0x78));
  }
  return this;
}


// ==== 0010f270  OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::onCameraMuxModeChanged  size=40

/* OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::onCameraMuxModeChanged(oculus::internal::CameraMuxMode
   const&) */

void __thiscall
OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::onCameraMuxModeChanged
          (CameraMuxModeClient *this,CameraMuxMode *param_1)

{
  CameraMuxModeMonitor::onCameraMuxModeChanged(*(CameraMuxModeMonitor **)(this + 0x20),param_1);
  android::binder::Status::ok();
  return;
}


// ==== 0010f298  OVR::OS::CameraMuxModeMonitor::setActiveCameraMuxMode  size=224

/* OVR::OS::CameraMuxModeMonitor::setActiveCameraMuxMode(std::string) */

void __thiscall
OVR::OS::CameraMuxModeMonitor::setActiveCameraMuxMode(CameraMuxModeMonitor *this,byte *param_1)

{
  long lVar1;
  byte *pbVar2;
  long *plVar3;
  String16 aSStack_58 [8];
  undefined1 auStack_50 [8];
  String8 aSStack_48 [12];
  char local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar3 = *(long **)(this + 0x80);
  if ((*param_1 & 1) == 0) {
    pbVar2 = param_1 + 1;
  }
  else {
    pbVar2 = *(byte **)(param_1 + 0x10);
  }
  android::String16::String16(aSStack_58,(char *)pbVar2);
  (**(code **)(*plVar3 + 0x30))(auStack_50,plVar3,aSStack_58,local_3c);
  android::String8::~String8(aSStack_48);
  android::String16::~String16(aSStack_58);
  if (local_3c[0] != '\x01') {
    if ((*param_1 & 1) == 0) {
      pbVar2 = param_1 + 1;
    }
    else {
      pbVar2 = *(byte **)(param_1 + 0x10);
    }
    __android_log_buf_assert
              (0x10,&DAT_0010a982,"CameraMuxModeMonitor","Could not set mux mode to %s",pbVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f378  android::BpInterface<oculus::internal::ICameraMuxModeService>::~BpInterface  size=4

/* virtual thunk to android::BpInterface<oculus::internal::ICameraMuxModeService>::~BpInterface() */

void __thiscall android::BpInterface<oculus::internal::ICameraMuxModeService>::~BpInterface(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10f37c);
  (*pcVar1)();
}


// ==== 0010f37c  OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier  size=8

/* OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return;
}


// ==== 0010f384  OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier  size=40

/* OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  operator_delete(this);
  return;
}


// ==== 0010f3ac  OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier  size=20

/* virtual thunk to OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 0x10));
  return;
}


// ==== 0010f3c0  OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier  size=48

/* virtual thunk to OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x10));
  operator_delete(this + lVar1);
  return;
}


// ==== 0010f3f0  android::BnInterface<oculus::internal::ICameraMuxModeClient>::onAsBinder  size=8

/* android::BnInterface<oculus::internal::ICameraMuxModeClient>::onAsBinder() */

BnInterface<oculus::internal::ICameraMuxModeClient> * __thiscall
android::BnInterface<oculus::internal::ICameraMuxModeClient>::onAsBinder
          (BnInterface<oculus::internal::ICameraMuxModeClient> *this)

{
  return this + 8;
}


// ==== 0010f3f8  android::BnInterface<oculus::internal::ICameraMuxModeClient>::getInterfaceDescriptor  size=4

/* android::BnInterface<oculus::internal::ICameraMuxModeClient>::getInterfaceDescriptor() const */

void android::BnInterface<oculus::internal::ICameraMuxModeClient>::getInterfaceDescriptor(void)

{
  (*(code *)PTR_getInterfaceDescriptor_001195d8)();
  return;
}


// ==== 0010f3fc  android::BnInterface<oculus::internal::ICameraMuxModeClient>::queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::ICameraMuxModeClient>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::ICameraMuxModeClient>::queryLocalInterface
               (long *param_1_00,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_3;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_00119388;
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


// ==== 0010f498  android::BnInterface<oculus::internal::ICameraMuxModeClient>::queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::ICameraMuxModeClient>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::ICameraMuxModeClient>::queryLocalInterface
          (undefined8 *param_1_00,BnInterface<oculus::internal::ICameraMuxModeClient> *this,
          undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BnInterface<oculus::internal::ICameraMuxModeClient> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_3;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_00119388;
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


// ==== 0010f534  android::BnInterface<oculus::internal::ICameraMuxModeClient>::getInterfaceDescriptor  size=8

/* non-virtual thunk to
   android::BnInterface<oculus::internal::ICameraMuxModeClient>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<oculus::internal::ICameraMuxModeClient>::getInterfaceDescriptor(void)

{
  oculus::internal::ICameraMuxModeClient::getInterfaceDescriptor();
  return;
}


// ==== 0010f53c  OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient  size=64

/* OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient() */

void __thiscall
OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient(CameraMuxModeClient *this)

{
  android::BBinder::~BBinder((BBinder *)(this + 8));
  oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient((ICameraMuxModeClient *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 0010f57c  OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient  size=72

/* OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient() */

void __thiscall
OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient(CameraMuxModeClient *this)

{
  android::BBinder::~BBinder((BBinder *)(this + 8));
  oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient((ICameraMuxModeClient *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  operator_delete(this);
  return;
}


// ==== 0010f5c4  OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient  size=72

/* non-virtual thunk to OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient()
    */

void __thiscall
OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient(CameraMuxModeClient *this)

{
  android::BBinder::~BBinder((BBinder *)this);
  oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient((ICameraMuxModeClient *)(this + -8))
  ;
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return;
}


// ==== 0010f60c  OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient  size=80

/* non-virtual thunk to OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient()
    */

void __thiscall
OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient(CameraMuxModeClient *this)

{
  android::BBinder::~BBinder((BBinder *)this);
  oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient((ICameraMuxModeClient *)(this + -8))
  ;
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  operator_delete((ICameraMuxModeClient *)(this + -8));
  return;
}


// ==== 0010f65c  OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient  size=72

/* virtual thunk to OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient() */

void __thiscall
OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient(CameraMuxModeClient *this)

{
  ICameraMuxModeClient *this_00;
  
  this_00 = (ICameraMuxModeClient *)(this + *(long *)(*(long *)this + -0x18));
  android::BBinder::~BBinder((BBinder *)(this_00 + 8));
  oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 0x28));
  return;
}


// ==== 0010f6a4  OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient  size=80

/* virtual thunk to OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient() */

void __thiscall
OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient(CameraMuxModeClient *this)

{
  ICameraMuxModeClient *this_00;
  
  this_00 = (ICameraMuxModeClient *)(this + *(long *)(*(long *)this + -0x18));
  android::BBinder::~BBinder((BBinder *)(this_00 + 8));
  oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 0x28));
  operator_delete(this_00);
  return;
}


// ==== 0010f6f4  std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>::~__hash_table  size=76

/* std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::~__hash_table(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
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


// ==== 0010f740  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::~__hash_table  size=60

/* std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::~__hash_table() */

void __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::~__hash_table(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                *this)

{
  void *pvVar1;
  
  __deallocate_node(this,*(undefined8 **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0010f77c  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::__deallocate_node  size=68

/* std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::__deallocate_node(std::__hash_node_base<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::__deallocate_node(undefined8 param_1_00,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      pvVar1 = (void *)param_2[3];
      puVar2 = (undefined8 *)*param_2;
      if (pvVar1 != (void *)0x0) {
        param_2[4] = pvVar1;
        operator_delete(pvVar1);
      }
      operator_delete(param_2);
      param_2 = puVar2;
    } while (puVar2 != (undefined8 *)0x0);
  }
  return;
}


// ==== 0010f7c0  OVR::OS::detail::binary_search<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>  size=116

/* std::pair<oculus::internal::CameraMuxModeConsumer, char const*> const*
   OVR::OS::detail::binary_search<9ul, oculus::internal::CameraMuxModeConsumer, char
   const*>(std::array<std::pair<oculus::internal::CameraMuxModeConsumer, char const*>, 9ul> const&,
   oculus::internal::CameraMuxModeConsumer const&) */

int * OVR::OS::detail::binary_search<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>
                (int *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  iVar4 = *param_2;
  if (*param_1 <= iVar4) {
    iVar5 = param_1[0x20];
    if (iVar4 <= iVar5) {
      if (iVar5 == iVar4) {
        return param_1 + 0x20;
      }
      lVar6 = 0;
      uVar8 = 8;
      lVar7 = 8;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar2 = lVar1;
        if (param_1[lVar1 * 4] <= iVar4) {
          lVar2 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar2 - lVar6;
        lVar7 = lVar2;
      } while (1 < uVar8);
      piVar3 = param_1 + lVar6 * 4;
      if (*piVar3 != iVar4) {
        piVar3 = (int *)0x0;
      }
      return piVar3;
    }
  }
  return (int *)0x0;
}


// ==== 0010f834  OVR::OS::detail::binary_search<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>  size=116

/* std::pair<OSSDK::Sensors::v3::PrimaryPurpose, OVR::Sensors::FrameType> const*
   OVR::OS::detail::binary_search<5ul, OSSDK::Sensors::v3::PrimaryPurpose,
   OVR::Sensors::FrameType>(std::array<std::pair<OSSDK::Sensors::v3::PrimaryPurpose,
   OVR::Sensors::FrameType>, 5ul> const&, OSSDK::Sensors::v3::PrimaryPurpose const&) */

uint * OVR::OS::detail::
       binary_search<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>
                 (uint *param_1,uint *param_2)

{
  long lVar1;
  long lVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  uVar4 = *param_2;
  if (*param_1 <= uVar4) {
    uVar5 = param_1[8];
    if (uVar4 <= uVar5) {
      if (uVar5 == uVar4) {
        return param_1 + 8;
      }
      lVar6 = 0;
      uVar8 = 4;
      lVar7 = 4;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar2 = lVar1;
        if (param_1[lVar1 * 2] <= uVar4) {
          lVar2 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar2 - lVar6;
        lVar7 = lVar2;
      } while (1 < uVar8);
      puVar3 = param_1 + lVar6 * 2;
      if (*puVar3 != uVar4) {
        puVar3 = (uint *)0x0;
      }
      return puVar3;
    }
  }
  return (uint *)0x0;
}


// ==== 0010f8a8  OVR::OS::detail::binary_search<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>  size=116

/* std::pair<oculus::internal::CameraMuxModeConsumer, OVR::Sensors::FrameType> const*
   OVR::OS::detail::binary_search<9ul, oculus::internal::CameraMuxModeConsumer,
   OVR::Sensors::FrameType>(std::array<std::pair<oculus::internal::CameraMuxModeConsumer,
   OVR::Sensors::FrameType>, 9ul> const&, oculus::internal::CameraMuxModeConsumer const&) */

int * OVR::OS::detail::
      binary_search<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                (int *param_1,int *param_2)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  iVar4 = *param_2;
  if (*param_1 <= iVar4) {
    iVar5 = param_1[0x10];
    if (iVar4 <= iVar5) {
      if (iVar5 == iVar4) {
        return param_1 + 0x10;
      }
      lVar6 = 0;
      uVar8 = 8;
      lVar7 = 8;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar2 = lVar1;
        if (param_1[lVar1 * 2] <= iVar4) {
          lVar2 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar2 - lVar6;
        lVar7 = lVar2;
      } while (1 < uVar8);
      piVar3 = param_1 + lVar6 * 2;
      if (*piVar3 != iVar4) {
        piVar3 = (int *)0x0;
      }
      return piVar3;
    }
  }
  return (int *)0x0;
}


// ==== 0010f91c  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::__assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,void*>*>>  size=248

/* void std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::__assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >, void*>*>
   >(std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >, void*>*>,
   std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >, void*>*>) */

void __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::
__assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,void*>*>>
          (__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
           *this,long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  
  lVar3 = *(long *)(this + 8);
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      *(undefined8 *)(*(long *)this + lVar4 * 8) = 0;
      lVar4 = lVar4 + 1;
    } while (lVar3 != lVar4);
    plVar5 = *(long **)(this + 0x10);
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    if ((plVar5 != (long *)0x0) && (plVar6 = plVar5, param_1 != param_2)) {
      do {
        iVar2 = (int)param_1[2];
        *(int *)(plVar6 + 2) = iVar2;
        if (param_1 != plVar6) {
          vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
          assign<OVR::Sensors::FrameType*>
                    ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
                     (plVar6 + 3),(void *)param_1[3],(void *)param_1[4]);
          iVar2 = (int)plVar6[2];
        }
        plVar5 = (long *)*plVar6;
        plVar6[1] = (long)iVar2;
        plVar1 = __node_insert_multi_prepare(this,(long)iVar2,(int *)(plVar6 + 2));
        __node_insert_multi_perform(this,plVar6,plVar1);
        param_1 = (long *)*param_1;
      } while ((plVar5 != (long *)0x0) && (plVar6 = plVar5, param_1 != param_2));
    }
    __deallocate_node(this,plVar5);
  }
  for (; param_1 != param_2; param_1 = (long *)*param_1) {
    __emplace_multi<std::pair<oculus::internal::CameraMuxModeConsumer_const,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>const&>
              (this,(undefined4 *)(param_1 + 2));
  }
  return;
}


// ==== 0010fa14  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::__node_insert_multi_prepare  size=336

/* std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::__node_insert_multi_prepare(unsigned long,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::__node_insert_multi_prepare
          (__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
           *this,ulong param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar5 = *(ulong *)(this + 8);
  if ((uVar5 == 0) || (*(float *)(this + 0x20) * (float)uVar5 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar5 = (ulong)(uVar5 < 3 || (uVar5 & uVar5 - 1) != 0) | uVar5 << 1;
    uVar6 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    rehash(this,uVar6);
    uVar5 = *(ulong *)(this + 8);
  }
  uVar12 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar5 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar5))))))
                            ));
  uVar11 = NEON_uaddlv(uVar12,1);
  uVar6 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
  if (uVar6 < 2) {
    uVar7 = uVar5 - 1 & param_1;
  }
  else {
    uVar7 = param_1;
    if (uVar5 <= param_1) {
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar7 = param_1 / uVar5;
      }
      uVar7 = param_1 - uVar7 * uVar5;
    }
  }
  plVar8 = *(long **)(*(long *)this + uVar7 * 8);
  if (plVar8 == (long *)0x0) {
    plVar4 = (long *)0x0;
  }
  else {
    bVar1 = false;
    do {
      bVar2 = bVar1;
      plVar4 = plVar8;
      plVar8 = (long *)*plVar4;
      if (plVar8 == (long *)0x0) {
        return plVar4;
      }
      uVar9 = plVar8[1];
      if (uVar6 < 2) {
        uVar10 = uVar9 & uVar5 - 1;
      }
      else {
        uVar10 = uVar9;
        if (uVar5 <= uVar9) {
          uVar10 = 0;
          if (uVar5 != 0) {
            uVar10 = uVar9 / uVar5;
          }
          uVar10 = uVar9 - uVar10 * uVar5;
        }
      }
      if (uVar10 != uVar7) {
        return plVar4;
      }
      if (uVar9 == param_1) {
        bVar3 = (int)plVar8[2] == *param_2;
      }
      else {
        bVar3 = false;
      }
      bVar1 = (bool)(bVar2 | bVar3);
    } while ((bVar3) || (!bVar2));
  }
  return plVar4;
}


// ==== 0010fb64  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::__node_insert_multi_perform  size=240

/* std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::__node_insert_multi_perform(std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >, void*>*,
   std::__hash_node_base<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >, void*>*>*) */

void __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::__node_insert_multi_perform
          (__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
           *this,long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  *p_Var5;
  undefined2 uVar6;
  undefined8 uVar7;
  
  uVar1 = *(ulong *)(this + 8);
  uVar2 = param_1[1];
  uVar7 = CONCAT17(POPCOUNT((char)(uVar1 >> 0x38)),
                   CONCAT16(POPCOUNT((char)(uVar1 >> 0x30)),
                            CONCAT15(POPCOUNT((char)(uVar1 >> 0x28)),
                                     CONCAT14(POPCOUNT((char)(uVar1 >> 0x20)),
                                              CONCAT13(POPCOUNT((char)(uVar1 >> 0x18)),
                                                       CONCAT12(POPCOUNT((char)(uVar1 >> 0x10)),
                                                                CONCAT11(POPCOUNT((char)(uVar1 >> 8)
                                                                                 ),
                                                                         POPCOUNT((char)uVar1)))))))
                  );
  uVar6 = NEON_uaddlv(uVar7,1);
  uVar3 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar6) & 0xffffffff;
  if (uVar3 < 2) {
    uVar2 = uVar1 - 1 & uVar2;
  }
  else if (uVar1 <= uVar2) {
    uVar4 = 0;
    if (uVar1 != 0) {
      uVar4 = uVar2 / uVar1;
    }
    uVar2 = uVar2 - uVar4 * uVar1;
  }
  if (param_2 == (long *)0x0) {
    p_Var5 = this + 0x10;
    *param_1 = *(long *)p_Var5;
    *(long **)p_Var5 = param_1;
    *(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
      **)(*(long *)this + uVar2 * 8) = p_Var5;
    if (*param_1 != 0) {
      uVar2 = *(ulong *)(*param_1 + 8);
      if (uVar3 < 2) {
        uVar2 = uVar2 & uVar1 - 1;
      }
      else if (uVar1 <= uVar2) {
        uVar3 = 0;
        if (uVar1 != 0) {
          uVar3 = uVar2 / uVar1;
        }
        uVar2 = uVar2 - uVar3 * uVar1;
      }
      *(long **)(*(long *)this + uVar2 * 8) = param_1;
    }
  }
  else {
    *param_1 = *param_2;
    *param_2 = (long)param_1;
    if (*param_1 != 0) {
      uVar4 = *(ulong *)(*param_1 + 8);
      if (uVar3 < 2) {
        uVar4 = uVar4 & uVar1 - 1;
      }
      else if (uVar1 <= uVar4) {
        uVar3 = 0;
        if (uVar1 != 0) {
          uVar3 = uVar4 / uVar1;
        }
        uVar4 = uVar4 - uVar3 * uVar1;
      }
      if (uVar4 != uVar2) {
        *(long **)(*(long *)this + uVar4 * 8) = param_1;
      }
    }
  }
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return;
}


// ==== 0010fc54  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::rehash(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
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
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_0010fd18;
    }
    return;
  }
LAB_0010fd18:
  __rehash(this,param_1);
  return;
}


// ==== 0010fd38  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::__rehash  size=368

/* std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::__rehash(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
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
      abort();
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
    } while (param_1 != uVar4);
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
      *(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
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
              } while ((int)plVar6[2] == (int)plVar7[2]);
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


// ==== 0010fea8  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::__emplace_multi<std::pair<oculus::internal::CameraMuxModeConsumer_const,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>const&>  size=116

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >, void*>*>
   std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::__emplace_multi<std::pair<oculus::internal::CameraMuxModeConsumer const,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >
   const&>(std::pair<oculus::internal::CameraMuxModeConsumer const,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::
__emplace_multi<std::pair<oculus::internal::CameraMuxModeConsumer_const,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>const&>
          (__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
           *this,undefined4 *param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)operator_new(0x30);
  plVar2 = plVar1 + 2;
  *(undefined4 *)plVar2 = *param_1;
  vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector
            ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)(plVar1 + 3)
             ,(long *)(param_1 + 2));
  *plVar1 = 0;
  plVar1[1] = (long)(int)*plVar2;
  plVar2 = __node_insert_multi_prepare(this,(long)(int)*plVar2,(int *)plVar2);
  __node_insert_multi_perform(this,plVar1,plVar2);
  return plVar1;
}


// ==== 0010ff1c  std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector  size=100

/* std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType>
   >::vector(std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > const&)
    */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          long *param_1)

{
  size_t __n;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1[1] - *param_1 != 0) {
    __vallocate(this,param_1[1] - *param_1 >> 2);
    __n = param_1[1] - *param_1;
    if (0 < (long)__n) {
      memcpy(*(void **)(this + 8),(void *)*param_1,__n);
      *(size_t *)(this + 8) = *(long *)(this + 8) + __n;
    }
  }
  return;
}


// ==== 0010ff80  std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::__vallocate  size=68

/* std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType>
   >::__vallocate(unsigned long) */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::__vallocate
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          ulong param_1)

{
  void *pvVar1;
  
  if (param_1 >> 0x3e == 0) {
    pvVar1 = operator_new(param_1 << 2);
    *(void **)this = pvVar1;
    *(void **)(this + 8) = pvVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar1 + param_1 * 4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__vector_base_common<true>::__throw_length_error();
}


// ==== 0010ffc4  std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>::__assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,void*>*>>  size=220

/* void std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> >
   >::__assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, void*>*>
   >(std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, void*>*>,
   std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, void*>*>) */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::
__assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,void*>*>>
          (__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
           *this,long *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  
  lVar4 = *(long *)(this + 8);
  if (lVar4 != 0) {
    lVar5 = 0;
    do {
      *(undefined8 *)(*(long *)this + lVar5 * 8) = 0;
      lVar5 = lVar5 + 1;
    } while (lVar4 != lVar5);
    plVar6 = *(long **)(this + 0x10);
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    while (plVar6 != (long *)0x0) {
      if (param_1 == param_2) goto LAB_0011005c;
      uVar1 = *(uint *)(param_1 + 2);
      *(uint *)(plVar6 + 2) = uVar1;
      uVar2 = *(undefined4 *)((long)param_1 + 0x14);
      plVar7 = (long *)*plVar6;
      plVar6[1] = (ulong)uVar1;
      *(undefined4 *)((long)plVar6 + 0x14) = uVar2;
      plVar3 = __node_insert_multi_prepare(this,(ulong)uVar1,(int *)(plVar6 + 2));
      __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
      ::__node_insert_multi_perform
                ((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                  *)this,plVar6,plVar3);
      param_1 = (long *)*param_1;
      plVar6 = plVar7;
    }
  }
LAB_00110084:
  for (; param_1 != param_2; param_1 = (long *)*param_1) {
    __emplace_multi<std::pair<OVR::Sensors::FrameType_const,OSSDK::Sensors::v3::PrimaryPurpose>const&>
              (this,(ulong *)(param_1 + 2));
  }
  return;
LAB_0011005c:
  do {
    plVar3 = (long *)*plVar6;
    operator_delete(plVar6);
    plVar6 = plVar3;
  } while (plVar3 != (long *)0x0);
  goto LAB_00110084;
}


// ==== 001100a0  std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>::__node_insert_multi_prepare  size=336

/* std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::__node_insert_multi_prepare(unsigned long,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::__node_insert_multi_prepare
          (__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
           *this,ulong param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar5 = *(ulong *)(this + 8);
  if ((uVar5 == 0) || (*(float *)(this + 0x20) * (float)uVar5 < (float)(*(long *)(this + 0x18) + 1))
     ) {
    uVar5 = (ulong)(uVar5 < 3 || (uVar5 & uVar5 - 1) != 0) | uVar5 << 1;
    uVar6 = (ulong)((float)(*(long *)(this + 0x18) + 1) / *(float *)(this + 0x20));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    rehash(this,uVar6);
    uVar5 = *(ulong *)(this + 8);
  }
  uVar12 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar5 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar5))))))
                            ));
  uVar11 = NEON_uaddlv(uVar12,1);
  uVar6 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
  if (uVar6 < 2) {
    uVar7 = uVar5 - 1 & param_1;
  }
  else {
    uVar7 = param_1;
    if (uVar5 <= param_1) {
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar7 = param_1 / uVar5;
      }
      uVar7 = param_1 - uVar7 * uVar5;
    }
  }
  plVar8 = *(long **)(*(long *)this + uVar7 * 8);
  if (plVar8 == (long *)0x0) {
    plVar4 = (long *)0x0;
  }
  else {
    bVar1 = false;
    do {
      bVar2 = bVar1;
      plVar4 = plVar8;
      plVar8 = (long *)*plVar4;
      if (plVar8 == (long *)0x0) {
        return plVar4;
      }
      uVar9 = plVar8[1];
      if (uVar6 < 2) {
        uVar10 = uVar9 & uVar5 - 1;
      }
      else {
        uVar10 = uVar9;
        if (uVar5 <= uVar9) {
          uVar10 = 0;
          if (uVar5 != 0) {
            uVar10 = uVar9 / uVar5;
          }
          uVar10 = uVar9 - uVar10 * uVar5;
        }
      }
      if (uVar10 != uVar7) {
        return plVar4;
      }
      if (uVar9 == param_1) {
        bVar3 = (int)plVar8[2] == *param_2;
      }
      else {
        bVar3 = false;
      }
      bVar1 = (bool)(bVar2 | bVar3);
    } while ((bVar3) || (!bVar2));
  }
  return plVar4;
}


// ==== 001101f0  std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>::rehash  size=228

/* std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::rehash(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
         *this,ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 1 == 0) {
    param_1 = 2;
  }
  else if ((param_1 & param_1 - 1) != 0) {
    param_1 = std::__next_prime(param_1);
  }
  uVar2 = *(ulong *)(this + 8);
  if (param_1 <= uVar2) {
    if (param_1 < uVar2) {
      uVar1 = (ulong)((float)*(ulong *)(this + 0x18) / *(float *)(this + 0x20));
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
      if (uVar1 <= param_1) {
        uVar1 = param_1;
      }
      param_1 = uVar1;
      if (uVar1 < uVar2) goto LAB_001102b4;
    }
    return;
  }
LAB_001102b4:
  __rehash(this,param_1);
  return;
}


// ==== 001102d4  std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>::__rehash  size=368

/* std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::__rehash(unsigned long) */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::__rehash(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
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
      abort();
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
    } while (param_1 != uVar4);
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
      *(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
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
              } while ((int)plVar6[2] == (int)plVar7[2]);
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


// ==== 00110444  std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>::__emplace_multi<std::pair<OVR::Sensors::FrameType_const,OSSDK::Sensors::v3::PrimaryPurpose>const&>  size=100

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, void*>*>
   std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::__emplace_multi<std::pair<OVR::Sensors::FrameType const,
   OSSDK::Sensors::v3::PrimaryPurpose> const&>(std::pair<OVR::Sensors::FrameType const,
   OSSDK::Sensors::v3::PrimaryPurpose> const&) */

long * __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::__emplace_multi<std::pair<OVR::Sensors::FrameType_const,OSSDK::Sensors::v3::PrimaryPurpose>const&>
          (__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
           *this,ulong *param_1)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  
  plVar1 = (long *)operator_new(0x18);
  uVar3 = *param_1 & 0xffffffff;
  plVar1[2] = *param_1;
  *plVar1 = 0;
  plVar1[1] = uVar3;
  plVar2 = __node_insert_multi_prepare(this,uVar3,(int *)(plVar1 + 2));
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  ::__node_insert_multi_perform
            ((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
              *)this,plVar1,plVar2);
  return plVar1;
}


// ==== 001104a8  std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::assign<OVR::Sensors::FrameType*>  size=316

/* std::enable_if<__is_forward_iterator<OVR::Sensors::FrameType*>::value&&is_constructible<OVR::Sensors::FrameType,
   std::iterator_traits<OVR::Sensors::FrameType*>::reference>::value, void>::type
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType>
   >::assign<OVR::Sensors::FrameType*>(OVR::Sensors::FrameType*, OVR::Sensors::FrameType*) */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
assign<OVR::Sensors::FrameType*>
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          void *param_1,void *param_2)

{
  ulong uVar1;
  void *__src;
  long lVar2;
  size_t sVar3;
  void *pvVar4;
  ulong uVar5;
  
  lVar2 = *(long *)(this + 0x10);
  pvVar4 = *(void **)this;
  sVar3 = (long)param_2 - (long)param_1;
  uVar5 = (long)sVar3 >> 2;
  if ((ulong)(lVar2 - (long)pvVar4 >> 2) < uVar5) {
    if (pvVar4 != (void *)0x0) {
      *(void **)(this + 8) = pvVar4;
      operator_delete(pvVar4);
      lVar2 = 0;
      *(undefined8 *)this = 0;
      *(undefined8 *)(this + 8) = 0;
      *(undefined8 *)(this + 0x10) = 0;
    }
    if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    if ((ulong)(lVar2 >> 2) < 0x1fffffffffffffff) {
      if (uVar5 <= (ulong)(lVar2 >> 1)) {
        uVar5 = lVar2 >> 1;
      }
    }
    else {
      uVar5 = 0x3fffffffffffffff;
    }
    __vallocate(this,uVar5);
    if ((long)sVar3 < 1) {
      return;
    }
    memcpy(*(void **)(this + 8),param_1,sVar3);
    pvVar4 = (void *)(*(long *)(this + 8) + sVar3);
  }
  else {
    uVar1 = *(long *)(this + 8) - (long)pvVar4 >> 2;
    __src = (void *)((long)param_1 + (*(long *)(this + 8) - (long)pvVar4));
    if (uVar5 <= uVar1) {
      __src = param_2;
    }
    sVar3 = (long)__src - (long)param_1;
    if (sVar3 != 0) {
      memmove(pvVar4,param_1,sVar3);
    }
    if (uVar1 < uVar5) {
      sVar3 = (long)param_2 - (long)__src;
      if ((long)sVar3 < 1) {
        return;
      }
      memcpy(*(void **)(this + 8),__src,sVar3);
      pvVar4 = (void *)(*(long *)(this + 8) + sVar3);
    }
    else {
      pvVar4 = (void *)((long)pvVar4 + ((long)sVar3 >> 2) * 4);
    }
  }
  *(void **)(this + 8) = pvVar4;
  return;
}


// ==== 001105e4  std::__function::__value_func<void(oculus::internal::CameraMuxMode_const&)>::__value_func  size=104

/* std::__function::__value_func<void (oculus::internal::CameraMuxMode
   const&)>::__value_func(std::__function::__value_func<void (oculus::internal::CameraMuxMode
   const&)> const&) */

void __thiscall
std::__function::__value_func<void(oculus::internal::CameraMuxMode_const&)>::__value_func
          (__value_func<void(oculus::internal::CameraMuxMode_const&)> *this,long *param_1)

{
  undefined8 uVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[4];
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    if (param_1 == plVar2) {
      *(__value_func<void(oculus::internal::CameraMuxMode_const&)> **)(this + 0x20) = this;
                    /* WARNING: Could not recover jumptable at 0x00110648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)param_1[4] + 0x18))((long *)param_1[4],this);
      return;
    }
    uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2);
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}


// ==== 0011064c  std::__count_bool_true<std::__bitset<1ul,18ul>,true>  size=188

/* std::__bit_iterator<std::__bitset<1ul, 18ul>, true, 0>::difference_type
   std::__count_bool_true<std::__bitset<1ul, 18ul>, true>(std::__bit_iterator<std::__bitset<1ul,
   18ul>, true, 0>, std::__bitset<1ul, 18ul>::size_type) */

ulong std::__count_bool_true<std::__bitset<1ul,18ul>,true>
                (ulong *param_1,uint param_2,ulong param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  undefined2 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (ulong)(0x40 - param_2);
    uVar2 = param_3;
    if (uVar1 <= param_3) {
      uVar2 = uVar1;
    }
    uVar1 = 0xffffffffffffffffU >> (uVar1 - uVar2 & 0x3f) & -1L << ((ulong)param_2 & 0x3f) &
            *param_1;
    uVar5 = CONCAT17(POPCOUNT((char)(uVar1 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar1 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar1 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar1 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar1 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar1 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar1 >> 
                                                  8)),POPCOUNT((char)uVar1))))))));
    uVar4 = NEON_uaddlv(uVar5,1);
    uVar1 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar4) & 0xffffffff;
    param_3 = param_3 - uVar2;
    param_1 = param_1 + 1;
  }
  uVar2 = param_3 - 0x40;
  if (0x3f < param_3) {
    puVar3 = param_1;
    do {
      uVar6 = *puVar3;
      param_3 = param_3 - 0x40;
      uVar5 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                    CONCAT11(POPCOUNT((char)(uVar6 
                                                  >> 8)),POPCOUNT((char)uVar6))))))));
      uVar4 = NEON_uaddlv(uVar5,1);
      uVar1 = (CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar4) & 0xffffffff) + uVar1;
      puVar3 = puVar3 + 1;
    } while (0x3f < param_3);
    param_1 = param_1 + (uVar2 >> 6) + 1;
    param_3 = uVar2 & 0x3f;
  }
  if (param_3 != 0) {
    uVar2 = *param_1 & 0xffffffffffffffffU >> (-param_3 & 0x3f);
    uVar5 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar2 >> 
                                                  8)),POPCOUNT((char)uVar2))))))));
    uVar4 = NEON_uaddlv(uVar5,1);
    uVar1 = (CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar4) & 0xffffffff) + uVar1;
  }
  return uVar1;
}


// ==== 00110708  std::__vector_base<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>::~__vector_base  size=112

/* std::__vector_base<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode> >::~__vector_base() */

void __thiscall
std::__vector_base<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>
::~__vector_base(__vector_base<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>
                 *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = *(undefined8 **)this;
  if (puVar3 == (undefined8 *)0x0) {
    return;
  }
  puVar2 = *(undefined8 **)(this + 8);
  puVar1 = puVar3;
  if (puVar2 != puVar3) {
    do {
      puVar2 = puVar2 + -0x11;
      (**(code **)*puVar2)(puVar2);
    } while (puVar3 != puVar2);
    puVar1 = *(undefined8 **)this;
  }
  *(undefined8 **)(this + 8) = puVar3;
  operator_delete(puVar1);
  return;
}


// ==== 00110778  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::find<oculus::internal::CameraMuxModeConsumer>  size=180

/* std::__hash_iterator<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >, void*>*>
   std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::find<oculus::internal::CameraMuxModeConsumer>(oculus::internal::CameraMuxModeConsumer const&)
    */

long * __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::find<oculus::internal::CameraMuxModeConsumer>
          (__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
           *this,int *param_1)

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
  
  uVar2 = *(ulong *)(this + 8);
  if (uVar2 != 0) {
    uVar3 = (ulong)*param_1;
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
    plVar5 = *(long **)(*(long *)this + uVar4 * 8);
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 != (long *)0x0) {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar3) {
            if ((int)plVar5[2] == *param_1) {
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


// ==== 0011082c  std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>>  size=160

/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>
   >(void*) */

undefined8
std::
__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::__0>>
          (undefined8 *param_1)

{
  pthread_key_t *ppVar1;
  ulong uVar2;
  void *__pointer;
  CameraMuxModeMonitor *this;
  undefined8 *local_8;
  
  local_8 = param_1;
  ppVar1 = (pthread_key_t *)std::__thread_local_data();
  __pointer = (void *)*param_1;
  *param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  this = (CameraMuxModeMonitor *)param_1[1];
  __android_log_buf_print(0x10,3,"CameraMuxModeMonitor","service connection thread started");
  OVR::OS::Thread::setName(this + 0x50,"CamMuxConnect",0xd);
  uVar2 = OVR::OS::CameraMuxModeMonitor::connectSync(this);
  if ((uVar2 & 1) == 0) {
    __android_log_assert
              ("!connectSync()","CameraMuxModeMonitor","Could not connect to CameraMuxModeService");
  }
  unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>>>
  ::~unique_ptr((unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::__0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::__0>>>
                 *)&local_8);
  return 0;
}


// ==== 001108cc  std::unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>>>::~unique_ptr  size=64

/* std::unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>,
   std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>
   > >::~unique_ptr() */

void __thiscall
std::
unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>>>
::~unique_ptr(unique_ptr<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::__0>,std::default_delete<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::__0>>>
              *this)

{
  unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this_00;
  
  this_00 = *(unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> **)this;
  *(undefined8 *)this = 0;
  if (this_00 != (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *)0x0)
  {
    unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset(this_00,0);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0011090c  std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset  size=60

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


// ==== 00110948  std::__throw_bad_function_call  size=12

/* std::__throw_bad_function_call() */

void std::__throw_bad_function_call(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00110954  oculus::internal::ICameraMuxModeClient::getInterfaceDescriptor  size=12

/* oculus::internal::ICameraMuxModeClient::getInterfaceDescriptor() const */

undefined ** oculus::internal::ICameraMuxModeClient::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_00119388;
}


// ==== 00110960  oculus::internal::ICameraMuxModeClient::asInterface  size=196

/* oculus::internal::ICameraMuxModeClient::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::ICameraMuxModeClient::asInterface
          (sp<oculus::internal::ICameraMuxModeClient> *param_1,ICameraMuxModeClient *this)

{
  long lVar1;
  undefined8 *puVar2;
  BpCameraMuxModeClient *this_00;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)param_1 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_00119388);
    android::sp<oculus::internal::ICameraMuxModeClient>::operator=(param_1,local_40);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    if (*(long *)param_1 == 0) {
      this_00 = (BpCameraMuxModeClient *)operator_new(0x38);
      BpCameraMuxModeClient::BpCameraMuxModeClient(this_00);
      android::sp<oculus::internal::ICameraMuxModeClient>::operator=(param_1,(long *)this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110a24  android::sp<oculus::internal::ICameraMuxModeClient>::operator=  size=116

/* android::sp<oculus::internal::ICameraMuxModeClient>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::ICameraMuxModeClient*)
    */

sp<oculus::internal::ICameraMuxModeClient> * __thiscall
android::sp<oculus::internal::ICameraMuxModeClient>::operator=
          (sp<oculus::internal::ICameraMuxModeClient> *this,long *param_1)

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


// ==== 00110a98  oculus::internal::BpCameraMuxModeClient::BpCameraMuxModeClient  size=144

/* oculus::internal::BpCameraMuxModeClient::BpCameraMuxModeClient(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpCameraMuxModeClient::BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_00119390;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_00119398 + 0x78;
  *(undefined **)this = PTR_construction_vtable_00119398 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_001193a0 + 0x18;
  puVar2 = PTR_vtable_001193a0 + 0x58;
  *(undefined **)(this + 0x28) = PTR_vtable_001193a0 + 0xb8;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 00110b28  android::sp<oculus::internal::ICameraMuxModeClient>::operator=  size=116

/* android::sp<oculus::internal::ICameraMuxModeClient>&
   android::sp<oculus::internal::ICameraMuxModeClient>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::BpCameraMuxModeClient*)
    */

sp<oculus::internal::ICameraMuxModeClient> * __thiscall
android::sp<oculus::internal::ICameraMuxModeClient>::operator=
          (sp<oculus::internal::ICameraMuxModeClient> *this,long *param_1)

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


// ==== 00110b9c  std::unique_ptr<oculus::internal::ICameraMuxModeService,std::default_delete<oculus::internal::ICameraMuxModeService>>::~unique_ptr  size=32

/* std::unique_ptr<oculus::internal::ICameraMuxModeService,
   std::default_delete<oculus::internal::ICameraMuxModeService> >::~unique_ptr() */

void __thiscall
std::
unique_ptr<oculus::internal::ICameraMuxModeService,std::default_delete<oculus::internal::ICameraMuxModeService>>
::~unique_ptr(unique_ptr<oculus::internal::ICameraMuxModeService,std::default_delete<oculus::internal::ICameraMuxModeService>>
              *this)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  *(undefined8 *)this = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00110bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 00110bbc  oculus::internal::ICameraMuxModeClient::setDefaultImpl  size=80

/* oculus::internal::ICameraMuxModeClient::setDefaultImpl(std::unique_ptr<oculus::internal::ICameraMuxModeClient,
   std::default_delete<oculus::internal::ICameraMuxModeClient> >) */

undefined8 oculus::internal::ICameraMuxModeClient::setDefaultImpl(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  puVar1 = PTR_default_impl_001193a8;
  if ((*(long *)PTR_default_impl_001193a8 == 0) && (lVar4 = *param_1, lVar4 != 0)) {
    *param_1 = 0;
    plVar3 = *(long **)puVar1;
    *(long *)puVar1 = lVar4;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00110c0c  oculus::internal::ICameraMuxModeClient::getDefaultImpl  size=12

/* oculus::internal::ICameraMuxModeClient::getDefaultImpl() */

undefined8 * oculus::internal::ICameraMuxModeClient::getDefaultImpl(void)

{
  return (undefined8 *)PTR_default_impl_001193a8;
}


// ==== 00110c18  oculus::internal::ICameraMuxModeClient::ICameraMuxModeClient  size=60

/* oculus::internal::ICameraMuxModeClient::ICameraMuxModeClient() */

void __thiscall
oculus::internal::ICameraMuxModeClient::ICameraMuxModeClient
          (ICameraMuxModeClient *this,long *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  return;
}


// ==== 00110c54  oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient  size=8

/* oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient() */

void __thiscall
oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient(ICameraMuxModeClient *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 00110c5c  oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient  size=4

/* oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient() */

void __thiscall oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x110c60);
  (*pcVar1)();
}


// ==== 00110c60  oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient  size=4

/* virtual thunk to oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient() */

void __thiscall oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x110c64);
  (*pcVar1)();
}


// ==== 00110c64  oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient  size=4

/* oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient() */

void __thiscall oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x110c68);
  (*pcVar1)();
}


// ==== 00110c68  oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient  size=4

/* virtual thunk to oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient() */

void __thiscall oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x110c6c);
  (*pcVar1)();
}


// ==== 00110c6c  oculus::internal::ICameraMuxModeClientDefault::onAsBinder  size=8

/* oculus::internal::ICameraMuxModeClientDefault::onAsBinder() */

undefined8 oculus::internal::ICameraMuxModeClientDefault::onAsBinder(void)

{
  return 0;
}


// ==== 00110c74  oculus::internal::ICameraMuxModeClientDefault::onCameraMuxModeChanged  size=8

/* oculus::internal::ICameraMuxModeClientDefault::onCameraMuxModeChanged(oculus::internal::CameraMuxMode
   const&) */

void oculus::internal::ICameraMuxModeClientDefault::onCameraMuxModeChanged(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 00110c7c  oculus::internal::BpCameraMuxModeClient::BpCameraMuxModeClient  size=144

/* oculus::internal::BpCameraMuxModeClient::BpCameraMuxModeClient(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpCameraMuxModeClient::BpCameraMuxModeClient
          (BpCameraMuxModeClient *this,long *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = param_1[2];
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[5];
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(param_1 + 6));
  lVar1 = param_1[1];
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[8];
  *(long *)(this + 8) = param_1[9];
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[10];
  *(long *)(this + 8) = param_1[0xb];
  return;
}


// ==== 00110d0c  oculus::internal::BpCameraMuxModeClient::onCameraMuxModeChanged  size=368

/* oculus::internal::BpCameraMuxModeClient::onCameraMuxModeChanged(oculus::internal::CameraMuxMode
   const&) */

void oculus::internal::BpCameraMuxModeClient::onCameraMuxModeChanged
               (undefined8 *param_1_00,long *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if ((iVar2 == 0) &&
     (iVar2 = android::Parcel::writeParcelable((Parcelable *)aPStack_c0), iVar2 == 0)) {
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],1,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001193a8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x20))(param_1_00,plVar3,param_3);
        goto LAB_00110db4;
      }
      goto LAB_00110d98;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if ((iVar2 != 0) || ((int)local_148 == 0)) goto LAB_00110d98;
  }
  else {
LAB_00110d98:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1_00 = local_148;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_140);
LAB_00110db4:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00110e7c  oculus::internal::BnCameraMuxModeClient::onTransact  size=352

/* oculus::internal::BnCameraMuxModeClient::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnCameraMuxModeClient::onTransact
              (long *param_1,Parcel *param_2,IBinder *param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  Parcel aPStack_e0 [8];
  String8 aSStack_d8 [8];
  undefined *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((int)param_2 == 1) {
    local_90 = 0x3f800000;
    local_68 = 0x3f800000;
    local_d0 = PTR_vtable_00119380 + 0x10;
    local_98 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_c0 = 0;
    local_c8 = 0;
    uStack_b0 = 0;
    local_b8 = 0;
    uStack_a0 = 0;
    local_a8 = 0;
    uStack_80 = 0;
    local_88 = 0;
    uStack_70 = 0;
    local_78 = 0;
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readParcelable((Parcelable *)param_3);
      if (iVar2 == 0) {
        (**(code **)(*param_1 + 0x20))(aPStack_e0,param_1,&local_d0);
        iVar2 = android::binder::Status::writeToParcel(aPStack_e0);
        android::String8::~String8(aSStack_d8);
      }
    }
    CameraMuxMode::~CameraMuxMode((CameraMuxMode *)&local_d0);
  }
  else {
    iVar2 = android::BBinder::onTransact((int)param_1 + 8,param_2,(Parcel *)param_3,param_4);
  }
  if (iVar2 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_d0);
    android::String8::~String8((String8 *)&local_c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110fdc  oculus::internal::BnCameraMuxModeClient::onTransact  size=8

/* non-virtual thunk to oculus::internal::BnCameraMuxModeClient::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

int __thiscall
oculus::internal::BnCameraMuxModeClient::onTransact
          (BnCameraMuxModeClient *this,Parcel *param_2_00,IBinder *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = onTransact((long *)(this + -8),param_2_00,param_2,param_3);
  return iVar1;
}


// ==== 00110fe4  oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault  size=48

/* oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault() */

void __thiscall
oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault
          (ICameraMuxModeClientDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 00111014  oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault  size=56

/* oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault() */

void __thiscall
oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault
          (ICameraMuxModeClientDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 0011104c  oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault  size=60

/* virtual thunk to oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault() */

void __thiscall
oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault
          (ICameraMuxModeClientDefault *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::IInterface::~IInterface((IInterface *)(this + lVar1));
  android::RefBase::~RefBase((RefBase *)((IInterface *)(this + lVar1) + 8));
  return;
}


// ==== 00111088  oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault  size=68

/* virtual thunk to oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault() */

void __thiscall
oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault
          (ICameraMuxModeClientDefault *this)

{
  IInterface *this_00;
  
  this_00 = (IInterface *)(this + *(long *)(*(long *)this + -0x18));
  android::IInterface::~IInterface(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 8));
  operator_delete(this_00);
  return;
}


// ==== 001110cc  android::BpInterface<oculus::internal::ICameraMuxModeService>::onAsBinder  size=8

/* android::BpInterface<oculus::internal::ICameraMuxModeService>::onAsBinder() */

undefined8 __thiscall
android::BpInterface<oculus::internal::ICameraMuxModeService>::onAsBinder
          (BpInterface<oculus::internal::ICameraMuxModeService> *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 001110d4  oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient  size=64

/* oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 00111114  oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient  size=36

/* oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  ~BpCameraMuxModeClient(this);
  operator_delete(this);
  return;
}


// ==== 00111138  oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient  size=8

/* non-virtual thunk to oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  ~BpCameraMuxModeClient(this + -8);
  return;
}


// ==== 00111140  oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient  size=40

/* non-virtual thunk to oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  ~BpCameraMuxModeClient(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 00111168  oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient  size=16

/* virtual thunk to oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  ~BpCameraMuxModeClient(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00111178  oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient  size=48

/* virtual thunk to oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpCameraMuxModeClient(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 001111a8  _GLOBAL__sub_I_ICameraMuxModeClient.cpp  size=100

void _GLOBAL__sub_I_ICameraMuxModeClient_cpp(void)

{
  __cxa_atexit(PTR__String16_001193b8,&PTR_u_oculus_internal_ICameraMuxModeCl_0011a900,
               &PTR_LOOP_001165a0);
  __cxa_atexit(PTR__String16_001193c0,PTR_descriptor_00119388,&PTR_LOOP_001165a0);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::ICameraMuxModeService,std::default_delete<oculus::internal::ICameraMuxModeService>>
               ::~unique_ptr,PTR_default_impl_001193a8,&PTR_LOOP_001165a0);
  return;
}


// ==== 0011120c  oculus::internal::ICameraMuxModeService::getInterfaceDescriptor  size=12

/* oculus::internal::ICameraMuxModeService::getInterfaceDescriptor() const */

undefined ** oculus::internal::ICameraMuxModeService::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_001193c8;
}


// ==== 00111218  oculus::internal::ICameraMuxModeService::asInterface  size=196

/* oculus::internal::ICameraMuxModeService::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::ICameraMuxModeService::asInterface
          (sp<oculus::internal::ICameraMuxModeService> *param_1,ICameraMuxModeService *this)

{
  long lVar1;
  undefined8 *puVar2;
  BpCameraMuxModeService *this_00;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)param_1 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_001193c8);
    android::sp<oculus::internal::ICameraMuxModeService>::operator=(param_1,local_40);
    if (local_40 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
    }
    if (*(long *)param_1 == 0) {
      this_00 = (BpCameraMuxModeService *)operator_new(0x38);
      BpCameraMuxModeService::BpCameraMuxModeService(this_00);
      android::sp<oculus::internal::ICameraMuxModeService>::operator=(param_1,(long *)this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001112dc  oculus::internal::BpCameraMuxModeService::BpCameraMuxModeService  size=144

/* oculus::internal::BpCameraMuxModeService::BpCameraMuxModeService(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpCameraMuxModeService::BpCameraMuxModeService(BpCameraMuxModeService *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  android::RefBase::RefBase((RefBase *)(this + 0x28));
  puVar2 = PTR_VTT_001193d0;
  android::IInterface::IInterface((IInterface *)this);
  puVar1 = PTR_construction_vtable_001193d8 + 0x90;
  *(undefined **)this = PTR_construction_vtable_001193d8 + 0x18;
  *(undefined **)(this + 0x28) = puVar1;
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(puVar2 + 0x30));
  puVar1 = PTR_vtable_001193e0 + 0x18;
  puVar2 = PTR_vtable_001193e0 + 0x70;
  *(undefined **)(this + 0x28) = PTR_vtable_001193e0 + 0xd0;
  *(undefined **)(this + 8) = puVar2;
  *(undefined **)this = puVar1;
  return;
}


// ==== 0011136c  android::sp<oculus::internal::ICameraMuxModeService>::operator=  size=116

/* android::sp<oculus::internal::ICameraMuxModeService>&
   android::sp<oculus::internal::ICameraMuxModeService>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::BpCameraMuxModeService*)
    */

sp<oculus::internal::ICameraMuxModeService> * __thiscall
android::sp<oculus::internal::ICameraMuxModeService>::operator=
          (sp<oculus::internal::ICameraMuxModeService> *this,long *param_1)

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


// ==== 001113e0  oculus::internal::ICameraMuxModeService::setDefaultImpl  size=80

/* oculus::internal::ICameraMuxModeService::setDefaultImpl(std::unique_ptr<oculus::internal::ICameraMuxModeService,
   std::default_delete<oculus::internal::ICameraMuxModeService> >) */

undefined8 oculus::internal::ICameraMuxModeService::setDefaultImpl(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  puVar1 = PTR_default_impl_001193e8;
  if ((*(long *)PTR_default_impl_001193e8 == 0) && (lVar4 = *param_1, lVar4 != 0)) {
    *param_1 = 0;
    plVar3 = *(long **)puVar1;
    *(long *)puVar1 = lVar4;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


// ==== 00111430  oculus::internal::ICameraMuxModeService::getDefaultImpl  size=12

/* oculus::internal::ICameraMuxModeService::getDefaultImpl() */

undefined8 * oculus::internal::ICameraMuxModeService::getDefaultImpl(void)

{
  return (undefined8 *)PTR_default_impl_001193e8;
}


// ==== 0011143c  oculus::internal::ICameraMuxModeService::ICameraMuxModeService  size=60

/* oculus::internal::ICameraMuxModeService::ICameraMuxModeService() */

void __thiscall
oculus::internal::ICameraMuxModeService::ICameraMuxModeService
          (ICameraMuxModeService *this,long *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[3];
  return;
}


// ==== 00111478  oculus::internal::ICameraMuxModeService::~ICameraMuxModeService  size=8

/* oculus::internal::ICameraMuxModeService::~ICameraMuxModeService() */

void __thiscall
oculus::internal::ICameraMuxModeService::~ICameraMuxModeService(ICameraMuxModeService *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 00111480  oculus::internal::ICameraMuxModeService::~ICameraMuxModeService  size=4

/* oculus::internal::ICameraMuxModeService::~ICameraMuxModeService() */

void __thiscall oculus::internal::ICameraMuxModeService::~ICameraMuxModeService(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x111484);
  (*pcVar1)();
}


// ==== 00111484  oculus::internal::ICameraMuxModeService::~ICameraMuxModeService  size=4

/* virtual thunk to oculus::internal::ICameraMuxModeService::~ICameraMuxModeService() */

void __thiscall oculus::internal::ICameraMuxModeService::~ICameraMuxModeService(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x111488);
  (*pcVar1)();
}


// ==== 00111488  oculus::internal::ICameraMuxModeService::~ICameraMuxModeService  size=4

/* oculus::internal::ICameraMuxModeService::~ICameraMuxModeService() */

void __thiscall oculus::internal::ICameraMuxModeService::~ICameraMuxModeService(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x11148c);
  (*pcVar1)();
}


// ==== 0011148c  oculus::internal::ICameraMuxModeService::~ICameraMuxModeService  size=4

/* virtual thunk to oculus::internal::ICameraMuxModeService::~ICameraMuxModeService() */

void __thiscall oculus::internal::ICameraMuxModeService::~ICameraMuxModeService(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x111490);
  (*pcVar1)();
}


// ==== 00111490  oculus::internal::ICameraMuxModeServiceDefault::onAsBinder  size=8

/* oculus::internal::ICameraMuxModeServiceDefault::onAsBinder() */

undefined8 oculus::internal::ICameraMuxModeServiceDefault::onAsBinder(void)

{
  return 0;
}


// ==== 00111498  oculus::internal::ICameraMuxModeServiceDefault::registerClient  size=8

/* oculus::internal::ICameraMuxModeServiceDefault::registerClient(android::sp<oculus::internal::ICameraMuxModeClient>
   const&) */

void oculus::internal::ICameraMuxModeServiceDefault::registerClient(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 001114a0  oculus::internal::ICameraMuxModeServiceDefault::unregisterClient  size=8

/* oculus::internal::ICameraMuxModeServiceDefault::unregisterClient(android::sp<oculus::internal::ICameraMuxModeClient>
   const&) */

void oculus::internal::ICameraMuxModeServiceDefault::unregisterClient(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 001114a8  oculus::internal::ICameraMuxModeServiceDefault::setActiveCameraMuxMode  size=8

/* oculus::internal::ICameraMuxModeServiceDefault::setActiveCameraMuxMode(android::String16 const&,
   bool*) */

void oculus::internal::ICameraMuxModeServiceDefault::setActiveCameraMuxMode(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 001114b0  oculus::internal::ICameraMuxModeServiceDefault::getAllMuxModes  size=8

/* oculus::internal::ICameraMuxModeServiceDefault::getAllMuxModes(std::vector<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode> >*) */

void oculus::internal::ICameraMuxModeServiceDefault::getAllMuxModes(void)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 001114b8  oculus::internal::BpCameraMuxModeService::BpCameraMuxModeService  size=144

/* oculus::internal::BpCameraMuxModeService::BpCameraMuxModeService(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpCameraMuxModeService::BpCameraMuxModeService
          (BpCameraMuxModeService *this,long *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = param_1[2];
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[5];
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),(sp *)(param_1 + 6));
  lVar1 = param_1[1];
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[8];
  *(long *)(this + 8) = param_1[9];
  lVar1 = *param_1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = param_1[10];
  *(long *)(this + 8) = param_1[0xb];
  return;
}


// ==== 00111548  oculus::internal::BpCameraMuxModeService::registerClient  size=480

/* oculus::internal::BpCameraMuxModeService::registerClient(android::sp<oculus::internal::ICameraMuxModeClient>
   const&) */

void oculus::internal::BpCameraMuxModeService::registerClient
               (undefined8 *param_1_00,long *param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long *local_168;
  long *local_160;
  undefined8 local_158;
  String8 aSStack_150 [8];
  Parcel aPStack_148 [120];
  Parcel aPStack_d0 [120];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    local_168 = (long *)*param_3;
    if (local_168 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_168);
    iVar2 = android::Parcel::writeStrongBinder((sp *)aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_0011163c;
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],1,aPStack_d0,aPStack_148,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001193e8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x20))(param_1_00,plVar3,param_3);
        goto LAB_0011165c;
      }
      goto LAB_0011163c;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if ((iVar2 != 0) || ((int)local_158 == 0)) goto LAB_0011163c;
  }
  else {
LAB_0011163c:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1_00 = local_158;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_150);
LAB_0011165c:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00111728  oculus::internal::BpCameraMuxModeService::unregisterClient  size=480

/* oculus::internal::BpCameraMuxModeService::unregisterClient(android::sp<oculus::internal::ICameraMuxModeClient>
   const&) */

void oculus::internal::BpCameraMuxModeService::unregisterClient
               (undefined8 *param_1_00,long *param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long *local_168;
  long *local_160;
  undefined8 local_158;
  String8 aSStack_150 [8];
  Parcel aPStack_148 [120];
  Parcel aPStack_d0 [120];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    local_168 = (long *)*param_3;
    if (local_168 != (long *)0x0) {
      android::RefBase::incStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    android::IInterface::asBinder((sp *)&local_168);
    iVar2 = android::Parcel::writeStrongBinder((sp *)aPStack_d0);
    if (local_160 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_160 + *(long *)(*local_160 + -0x18)));
    }
    if (local_168 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_168 + *(long *)(*local_168 + -0x18)));
    }
    if (iVar2 != 0) goto LAB_0011181c;
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],2,aPStack_d0,aPStack_148,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001193e8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x28))(param_1_00,plVar3,param_3);
        goto LAB_0011183c;
      }
      goto LAB_0011181c;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if ((iVar2 != 0) || ((int)local_158 == 0)) goto LAB_0011181c;
  }
  else {
LAB_0011181c:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1_00 = local_158;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_150);
LAB_0011183c:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00111908  oculus::internal::BpCameraMuxModeService::setActiveCameraMuxMode  size=396

/* oculus::internal::BpCameraMuxModeService::setActiveCameraMuxMode(android::String16 const&, bool*)
    */

void oculus::internal::BpCameraMuxModeService::setActiveCameraMuxMode
               (undefined8 *param_1_00,long *param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 local_158;
  String8 aSStack_150 [8];
  Parcel aPStack_148 [120];
  Parcel aPStack_d0 [120];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_d0);
  android::Parcel::Parcel(aPStack_148);
  local_158 = 0;
  android::String8::String8(aSStack_150);
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if ((iVar2 == 0) && (iVar2 = android::Parcel::writeString16((String16 *)aPStack_d0), iVar2 == 0))
  {
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],3,aPStack_d0,aPStack_148,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001193e8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x30))(param_1_00,plVar3,param_3,param_4);
        goto LAB_001119b8;
      }
      goto LAB_0011199c;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_158);
    if (iVar2 != 0) goto LAB_0011199c;
    if ((int)local_158 == 0) {
      android::Parcel::readBool((bool *)aPStack_148);
      goto LAB_0011199c;
    }
  }
  else {
LAB_0011199c:
    android::binder::Status::setFromStatusT((int)&local_158);
  }
  *param_1_00 = local_158;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_150);
LAB_001119b8:
  android::String8::~String8(aSStack_150);
  android::Parcel::~Parcel(aPStack_148);
  android::Parcel::~Parcel(aPStack_d0);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00111a94  oculus::internal::BpCameraMuxModeService::getAllMuxModes  size=360

/* oculus::internal::BpCameraMuxModeService::getAllMuxModes(std::vector<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode> >*) */

void oculus::internal::BpCameraMuxModeService::getAllMuxModes
               (undefined8 *param_1_00,long *param_2,
               vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>
               *param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 local_148;
  String8 aSStack_140 [8];
  Parcel aPStack_138 [120];
  Parcel aPStack_c0 [120];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  android::Parcel::Parcel(aPStack_c0);
  android::Parcel::Parcel(aPStack_138);
  local_148 = 0;
  android::String8::String8(aSStack_140);
  (**(code **)(*param_2 + 0x18))(param_2);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(*(long *)param_2[2] + 0x28))((long *)param_2[2],4,aPStack_c0,aPStack_138,0)
    ;
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001193e8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x38))(param_1_00,plVar3,param_3);
        goto LAB_00111b28;
      }
      goto LAB_00111b0c;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_00111b0c;
    if ((int)local_148 == 0) {
      android::Parcel::readParcelableVector<oculus::internal::CameraMuxMode>(aPStack_138,param_3);
      goto LAB_00111b0c;
    }
  }
  else {
LAB_00111b0c:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *param_1_00 = local_148;
  android::String8::String8((String8 *)(param_1_00 + 1),aSStack_140);
LAB_00111b28:
  android::String8::~String8(aSStack_140);
  android::Parcel::~Parcel(aPStack_138);
  android::Parcel::~Parcel(aPStack_c0);
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00111bfc  android::Parcel::readParcelableVector<oculus::internal::CameraMuxMode>  size=208

/* int 
   android::Parcel::readParcelableVector<oculus::internal::CameraMuxMode>(std::vector<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode> >*) const */

int __thiscall
android::Parcel::readParcelableVector<oculus::internal::CameraMuxMode>
          (Parcel *this,
          vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>
          *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int local_3c;
  
  lVar3 = tpidr_el0;
  lVar5 = *(long *)(lVar3 + 0x28);
  iVar4 = android::Parcel::readInt32((int *)this);
  if (iVar4 == 0) {
    if (local_3c < 0) {
      iVar4 = -0x7ffffff8;
    }
    else {
      std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>::
      resize(param_1,(long)local_3c);
      lVar1 = *(long *)param_1;
      lVar2 = *(long *)(param_1 + 8);
      if ((ulong)((lVar2 - lVar1 >> 3) * -0xf0f0f0f0f0f0f0f) < (ulong)(long)local_3c) {
        iVar4 = -0xc;
      }
      else {
        for (; lVar1 != lVar2; lVar1 = lVar1 + 0x88) {
          iVar4 = android::Parcel::readParcelable((Parcelable *)this);
          if (iVar4 != 0) goto LAB_00111c30;
        }
        iVar4 = 0;
      }
    }
  }
LAB_00111c30:
  if (*(long *)(lVar3 + 0x28) == lVar5) {
    return iVar4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00111ccc  oculus::internal::BnCameraMuxModeService::onTransact  size=680

/* oculus::internal::BnCameraMuxModeService::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

ulong oculus::internal::BnCameraMuxModeService::onTransact
                (long *param_1,Parcel *param_2,IBinder *param_3,Parcel *param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  code *pcVar4;
  long *local_78;
  String8 aSStack_70 [8];
  long local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_4c [4];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  switch((int)param_2) {
  case 1:
    local_78 = (long *)0x0;
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
LAB_00111e98:
      uVar3 = 0x80000001;
      break;
    }
    uVar2 = android::Parcel::readStrongBinder<oculus::internal::ICameraMuxModeClient>
                      ((Parcel *)param_3,(sp<oculus::internal::ICameraMuxModeClient> *)&local_78);
    uVar3 = (ulong)uVar2;
    if (uVar2 == 0) {
      pcVar4 = *(code **)(*param_1 + 0x20);
LAB_00111e4c:
      (*pcVar4)(&local_68,param_1,&local_78);
      uVar3 = android::binder::Status::writeToParcel((Parcel *)&local_68);
      uVar3 = uVar3 & 0xffffffff;
      android::String8::~String8((String8 *)&local_60);
    }
    goto LAB_00111e78;
  case 2:
    local_78 = (long *)0x0;
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) goto LAB_00111e98;
    uVar2 = android::Parcel::readStrongBinder<oculus::internal::ICameraMuxModeClient>
                      ((Parcel *)param_3,(sp<oculus::internal::ICameraMuxModeClient> *)&local_78);
    uVar3 = (ulong)uVar2;
    if (uVar2 == 0) {
      pcVar4 = *(code **)(*param_1 + 0x28);
      goto LAB_00111e4c;
    }
LAB_00111e78:
    if (local_78 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
    }
    break;
  case 3:
    android::String16::String16((String16 *)&local_78);
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      uVar3 = 0x80000001;
    }
    else {
      uVar2 = android::Parcel::readString16((String16 *)param_3);
      uVar3 = (ulong)uVar2;
      if (uVar2 == 0) {
        (**(code **)(*param_1 + 0x30))(&local_68,param_1,&local_78,local_4c);
        uVar2 = android::binder::Status::writeToParcel((Parcel *)&local_68);
        uVar3 = (ulong)uVar2;
        if (uVar2 == 0) {
          if ((int)local_68 == 0) {
            uVar3 = android::Parcel::writeBool(SUB81(param_4,0));
            uVar3 = uVar3 & 0xffffffff;
          }
          else {
            uVar3 = 0;
          }
        }
        android::String8::~String8((String8 *)&local_60);
      }
    }
    android::String16::~String16((String16 *)&local_78);
    break;
  case 4:
    local_60 = 0;
    uStack_58 = 0;
    local_68 = 0;
    uVar3 = android::Parcel::checkInterface(param_3);
    if ((uVar3 & 1) == 0) {
      uVar3 = 0x80000001;
    }
    else {
      (**(code **)(*param_1 + 0x38))(&local_78,param_1,&local_68);
      uVar2 = android::binder::Status::writeToParcel((Parcel *)&local_78);
      uVar3 = (ulong)uVar2;
      if (uVar2 == 0) {
        if ((int)local_78 == 0) {
          uVar3 = android::Parcel::writeParcelableVector<oculus::internal::CameraMuxMode>
                            (param_4,&local_68);
          uVar3 = uVar3 & 0xffffffff;
        }
        else {
          uVar3 = 0;
        }
      }
      android::String8::~String8(aSStack_70);
    }
    std::
    __vector_base<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>::
    ~__vector_base((__vector_base<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>
                    *)&local_68);
    break;
  default:
    uVar3 = android::BBinder::onTransact((int)param_1 + 8,param_2,(Parcel *)param_3,(uint)param_4);
    uVar3 = uVar3 & 0xffffffff;
  }
  if ((int)uVar3 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    uVar3 = android::binder::Status::writeToParcel((Parcel *)&local_68);
    uVar3 = uVar3 & 0xffffffff;
    android::String8::~String8((String8 *)&local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}


// ==== 00111f74  android::Parcel::readStrongBinder<oculus::internal::ICameraMuxModeClient>  size=192

/* int 
   android::Parcel::readStrongBinder<oculus::internal::ICameraMuxModeClient>(android::sp<oculus::internal::ICameraMuxModeClient>*)
   const */

int __thiscall
android::Parcel::readStrongBinder<oculus::internal::ICameraMuxModeClient>
          (Parcel *this,sp<oculus::internal::ICameraMuxModeClient> *param_1)

{
  long lVar1;
  int iVar2;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (long *)0x0;
  iVar2 = android::Parcel::readStrongBinder((sp *)this);
  if (iVar2 == 0) {
    oculus::internal::ICameraMuxModeClient::asInterface
              ((sp<oculus::internal::ICameraMuxModeClient> *)&local_48,
               (ICameraMuxModeClient *)&local_40);
    sp<oculus::internal::ICameraMuxModeClient>::operator=(param_1,&local_48);
    if (local_48 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_48 + *(long *)(*local_48 + -0x18)));
    }
    if (*(long *)param_1 == 0) {
      iVar2 = -0x80000000;
    }
  }
  if (local_40 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)local_40 + *(long *)(*local_40 + -0x18)));
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00112034  android::Parcel::writeParcelableVector<oculus::internal::CameraMuxMode>  size=132

/* int 
   android::Parcel::writeParcelableVector<oculus::internal::CameraMuxMode>(std::vector<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode> > const&) */

undefined8 __thiscall
android::Parcel::writeParcelableVector<oculus::internal::CameraMuxMode>(Parcel *this,long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  
  if ((ulong)((param_1[1] - *param_1 >> 3) * -0xf0f0f0f0f0f0f0f) >> 0x1f == 0) {
    uVar3 = android::Parcel::writeInt32((int)this);
    if ((int)uVar3 == 0) {
      lVar2 = param_1[1];
      for (lVar1 = *param_1; lVar1 != lVar2; lVar1 = lVar1 + 0x88) {
        uVar3 = android::Parcel::writeParcelable((Parcelable *)this);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
      }
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xffffffea;
  }
  return uVar3;
}


// ==== 001120b8  oculus::internal::BnCameraMuxModeService::onTransact  size=8

/* non-virtual thunk to oculus::internal::BnCameraMuxModeService::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

void __thiscall
oculus::internal::BnCameraMuxModeService::onTransact
          (BnCameraMuxModeService *this,Parcel *param_2_00,IBinder *param_2,Parcel *param_3)

{
  onTransact((long *)(this + -8),param_2_00,param_2,param_3);
  return;
}


// ==== 001120c0  oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault  size=48

/* oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault() */

void __thiscall
oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault
          (ICameraMuxModeServiceDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 001120f0  oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault  size=56

/* oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault() */

void __thiscall
oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault
          (ICameraMuxModeServiceDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  operator_delete(this);
  return;
}


// ==== 00112128  oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault  size=60

/* virtual thunk to oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault()
    */

void __thiscall
oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault
          (ICameraMuxModeServiceDefault *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::IInterface::~IInterface((IInterface *)(this + lVar1));
  android::RefBase::~RefBase((RefBase *)((IInterface *)(this + lVar1) + 8));
  return;
}


// ==== 00112164  oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault  size=68

/* virtual thunk to oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault()
    */

void __thiscall
oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault
          (ICameraMuxModeServiceDefault *this)

{
  IInterface *this_00;
  
  this_00 = (IInterface *)(this + *(long *)(*(long *)this + -0x18));
  android::IInterface::~IInterface(this_00);
  android::RefBase::~RefBase((RefBase *)(this_00 + 8));
  operator_delete(this_00);
  return;
}


// ==== 001121a8  oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService  size=64

/* oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService() */

void __thiscall
oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService(BpCameraMuxModeService *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 001121e8  oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService  size=36

/* oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService() */

void __thiscall
oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService(BpCameraMuxModeService *this)

{
  ~BpCameraMuxModeService(this);
  operator_delete(this);
  return;
}


// ==== 0011220c  oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService  size=8

/* non-virtual thunk to oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService() */

void __thiscall
oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService(BpCameraMuxModeService *this)

{
  ~BpCameraMuxModeService(this + -8);
  return;
}


// ==== 00112214  oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService  size=40

/* non-virtual thunk to oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService() */

void __thiscall
oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService(BpCameraMuxModeService *this)

{
  ~BpCameraMuxModeService(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 0011223c  oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService  size=16

/* virtual thunk to oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService() */

void __thiscall
oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService(BpCameraMuxModeService *this)

{
  ~BpCameraMuxModeService(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0011224c  oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService  size=48

/* virtual thunk to oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService() */

void __thiscall
oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService(BpCameraMuxModeService *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  ~BpCameraMuxModeService(this + lVar1);
  operator_delete(this + lVar1);
  return;
}


// ==== 0011227c  android::BnInterface<oculus::internal::ICameraMuxModeService>::onAsBinder  size=8

/* android::BnInterface<oculus::internal::ICameraMuxModeService>::onAsBinder() */

BnInterface<oculus::internal::ICameraMuxModeService> * __thiscall
android::BnInterface<oculus::internal::ICameraMuxModeService>::onAsBinder
          (BnInterface<oculus::internal::ICameraMuxModeService> *this)

{
  return this + 8;
}


// ==== 00112284  android::BnInterface<oculus::internal::ICameraMuxModeService>::getInterfaceDescriptor  size=12

/* non-virtual thunk to
   android::BnInterface<oculus::internal::ICameraMuxModeService>::getInterfaceDescriptor() const */

undefined ** __thiscall
android::BnInterface<oculus::internal::ICameraMuxModeService>::getInterfaceDescriptor(void)

{
  return (undefined **)PTR_descriptor_001193c8;
}


// ==== 00112290  android::BnInterface<oculus::internal::ICameraMuxModeService>::queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::ICameraMuxModeService>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::ICameraMuxModeService>::queryLocalInterface
               (long *param_1_00,long *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *param_3;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_001193c8;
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


// ==== 0011232c  android::BnInterface<oculus::internal::ICameraMuxModeService>::queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::ICameraMuxModeService>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::ICameraMuxModeService>::queryLocalInterface
          (undefined8 *param_1_00,BnInterface<oculus::internal::ICameraMuxModeService> *this,
          undefined8 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  BnInterface<oculus::internal::ICameraMuxModeService> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *param_3;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_001193c8;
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


// ==== 001123c8  std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>::resize  size=136

/* std::vector<oculus::internal::CameraMuxMode, std::allocator<oculus::internal::CameraMuxMode>
   >::resize(unsigned long) */

void __thiscall
std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>::resize
          (vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>
           *this,ulong param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar3 = *(undefined8 **)(this + 8);
  lVar1 = (long)puVar3 - *(long *)this >> 3;
  uVar2 = lVar1 * -0xf0f0f0f0f0f0f0f;
  if (uVar2 < param_1) {
    __append(this,param_1 + lVar1 * 0xf0f0f0f0f0f0f0f);
    return;
  }
  if (uVar2 >= param_1 && uVar2 - param_1 != 0) {
    puVar4 = (undefined8 *)(*(long *)this + param_1 * 0x88);
    while (puVar4 != puVar3) {
      puVar3 = puVar3 + -0x11;
      (**(code **)*puVar3)(puVar3);
    }
    *(undefined8 **)(this + 8) = puVar4;
  }
  return;
}


// ==== 00112450  std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>::__append  size=448

/* std::vector<oculus::internal::CameraMuxMode, std::allocator<oculus::internal::CameraMuxMode>
   >::__append(unsigned long) */

void __thiscall
std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>::
__append(vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>
         *this,ulong param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  __split_buffer<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>&>
  a_Stack_60 [16];
  long *local_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  plVar6 = *(long **)(this + 8);
  if ((ulong)((*(long *)(this + 0x10) - (long)plVar6 >> 3) * -0xf0f0f0f0f0f0f0f) < param_1) {
    lVar5 = ((long)plVar6 - *(long *)this >> 3) * -0xf0f0f0f0f0f0f0f;
    uVar2 = lVar5 + param_1;
    if (0x1e1e1e1e1e1e1e1 < uVar2) {
                    /* WARNING: Subroutine does not return */
      std::__vector_base_common<true>::__throw_length_error();
    }
    lVar7 = *(long *)(this + 0x10) - *(long *)this >> 3;
    uVar4 = 0x1e1e1e1e1e1e1e1;
    if (((ulong)(lVar7 * -0xf0f0f0f0f0f0f0f) < 0xf0f0f0f0f0f0f0) &&
       (uVar8 = lVar7 * -0x1e1e1e1e1e1e1e1e, uVar4 = uVar2, uVar2 <= uVar8)) {
      uVar4 = uVar8;
    }
    __split_buffer<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>&>
    ::__split_buffer(a_Stack_60,uVar4,lVar5,this + 0x10);
    puVar1 = PTR_vtable_00119380 + 0x10;
    do {
      local_50[1] = 0;
      *local_50 = 0;
      local_50[3] = 0;
      local_50[2] = 0;
      local_50[5] = 0;
      local_50[4] = 0;
      local_50[7] = 0;
      local_50[6] = 0;
      local_50[9] = 0;
      local_50[8] = 0;
      local_50[0xb] = 0;
      local_50[10] = 0;
      local_50[0xd] = 0;
      local_50[0xc] = 0;
      *local_50 = (long)puVar1;
      local_50[2] = 0;
      local_50[1] = 0;
      local_50[4] = 0;
      local_50[3] = 0;
      local_50[6] = 0;
      local_50[5] = 0;
      local_50[7] = 0;
      *(undefined4 *)(local_50 + 8) = 0x3f800000;
      local_50[10] = 0;
      local_50[9] = 0;
      local_50[0xc] = 0;
      local_50[0xb] = 0;
      *(undefined4 *)(local_50 + 0xd) = 0x3f800000;
      local_50[0xe] = 0;
      local_50[0xf] = 0;
      local_50[0x10] = 0;
      param_1 = param_1 - 1;
      local_50 = local_50 + 0x11;
    } while (param_1 != 0);
    __swap_out_circular_buffer(this,(undefined8 *)a_Stack_60);
    __split_buffer<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>&>
    ::~__split_buffer(a_Stack_60);
  }
  else {
    puVar1 = PTR_vtable_00119380 + 0x10;
    do {
      plVar6[1] = 0;
      *plVar6 = 0;
      plVar6[3] = 0;
      plVar6[2] = 0;
      plVar6[5] = 0;
      plVar6[4] = 0;
      plVar6[7] = 0;
      plVar6[6] = 0;
      plVar6[9] = 0;
      plVar6[8] = 0;
      plVar6[0xb] = 0;
      plVar6[10] = 0;
      plVar6[0xd] = 0;
      plVar6[0xc] = 0;
      *plVar6 = (long)puVar1;
      plVar6[2] = 0;
      plVar6[1] = 0;
      plVar6[4] = 0;
      plVar6[3] = 0;
      plVar6[6] = 0;
      plVar6[5] = 0;
      plVar6[7] = 0;
      *(undefined4 *)(plVar6 + 8) = 0x3f800000;
      plVar6[10] = 0;
      plVar6[9] = 0;
      plVar6[0xc] = 0;
      plVar6[0xb] = 0;
      *(undefined4 *)(plVar6 + 0xd) = 0x3f800000;
      plVar6[0xe] = 0;
      plVar6[0xf] = 0;
      plVar6[0x10] = 0;
      param_1 = param_1 - 1;
      plVar6 = (long *)(*(long *)(this + 8) + 0x88);
      *(long **)(this + 8) = plVar6;
    } while (param_1 != 0);
  }
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00112610  std::__split_buffer<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>&>::__split_buffer  size=116

/* std::__split_buffer<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode>&>::__split_buffer(unsigned long, unsigned long,
   std::allocator<oculus::internal::CameraMuxMode>&) */

void __thiscall
std::
__split_buffer<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>&>::
__split_buffer(__split_buffer<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>&>
               *this,ulong param_1,long param_2,undefined8 param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = param_3;
  if (param_1 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x1e1e1e1e1e1e1e1 < param_1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pvVar1 = operator_new(param_1 * 0x88);
  }
  pvVar2 = (void *)((long)pvVar1 + param_2 * 0x88);
  *(void **)this = pvVar1;
  *(void **)(this + 8) = pvVar2;
  *(void **)(this + 0x10) = pvVar2;
  *(void **)(this + 0x18) = (void *)((long)pvVar1 + param_1 * 0x88);
  return;
}


// ==== 00112684  std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>::__swap_out_circular_buffer  size=152

/* std::vector<oculus::internal::CameraMuxMode, std::allocator<oculus::internal::CameraMuxMode>
   >::__swap_out_circular_buffer(std::__split_buffer<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode>&>&) */

void __thiscall
std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>::
__swap_out_circular_buffer
          (vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>
           *this,undefined8 *param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  
  lVar4 = *(long *)this;
  lVar3 = *(long *)(this + 8);
  if (lVar3 == lVar4) {
    lVar1 = param_1[1];
  }
  else {
    lVar1 = param_1[1];
    do {
      lVar3 = lVar3 + -0x88;
      oculus::internal::CameraMuxMode::CameraMuxMode((CameraMuxMode *)(lVar1 + -0x88),lVar3);
      lVar1 = param_1[1] + -0x88;
      param_1[1] = lVar1;
    } while (lVar4 != lVar3);
    lVar4 = *(long *)this;
  }
  *(long *)this = lVar1;
  param_1[1] = lVar4;
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = param_1[2];
  param_1[2] = uVar2;
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = param_1[3];
  param_1[3] = uVar2;
  *param_1 = param_1[1];
  return;
}


// ==== 0011271c  std::__split_buffer<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>&>::~__split_buffer  size=88

/* std::__split_buffer<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode>&>::~__split_buffer() */

void __thiscall
std::
__split_buffer<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>&>::
~__split_buffer(__split_buffer<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>&>
                *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = *(long *)(this + 8);
  lVar2 = *(long *)(this + 0x10);
  while (lVar2 != lVar1) {
    *(long *)(this + 0x10) = lVar2 + -0x88;
    (*(code *)**(undefined8 **)(lVar2 + -0x88))();
    lVar2 = *(long *)(this + 0x10);
  }
  if (*(void **)this != (void *)0x0) {
    operator_delete(*(void **)this);
    return;
  }
  return;
}


// ==== 00112774  oculus::internal::CameraMuxMode::CameraMuxMode  size=132

/* oculus::internal::CameraMuxMode::CameraMuxMode(oculus::internal::CameraMuxMode&&) */

void __thiscall oculus::internal::CameraMuxMode::CameraMuxMode(CameraMuxMode *this,long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined **)this = PTR_vtable_00119380 + 0x10;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x10) = uVar2;
  *(undefined8 *)(this + 8) = uVar1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  std::
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  ::__hash_table((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                  *)(this + 0x20),(undefined8 *)(param_1 + 0x20));
  std::
  __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
  ::__hash_table((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
                  *)(this + 0x48),(undefined8 *)(param_1 + 0x48));
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(this + 0x78) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  return;
}


// ==== 001127f8  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::__hash_table  size=116

/* std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::__hash_table(std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > > >&&) */

void __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::__hash_table(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
               *this,undefined8 *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar2 = *param_1;
  *param_1 = 0;
  *(undefined8 *)this = uVar2;
  *(undefined8 *)(this + 8) = param_1[1];
  param_1[1] = 0;
  lVar3 = param_1[2];
  *(long *)(this + 0x10) = lVar3;
  lVar5 = param_1[3];
  *(long *)(this + 0x18) = lVar5;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 4);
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
    *(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
      **)(*(long *)this + uVar4 * 8) = this + 0x10;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}


// ==== 0011286c  std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>::__hash_table  size=116

/* std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> >
   >::__hash_table(std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >&&) */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::__hash_table(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
               *this,undefined8 *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  uVar2 = *param_1;
  *param_1 = 0;
  *(undefined8 *)this = uVar2;
  *(undefined8 *)(this + 8) = param_1[1];
  param_1[1] = 0;
  lVar3 = param_1[2];
  *(long *)(this + 0x10) = lVar3;
  lVar5 = param_1[3];
  *(long *)(this + 0x18) = lVar5;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 4);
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
    *(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
      **)(*(long *)this + uVar4 * 8) = this + 0x10;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}


// ==== 001128e0  android::sp<oculus::internal::ICameraMuxModeClient>::operator=  size=100

/* android::sp<oculus::internal::ICameraMuxModeClient>::TEMPNAMEPLACEHOLDERVALUE(android::sp<oculus::internal::ICameraMuxModeClient>&&)
    */

sp<oculus::internal::ICameraMuxModeClient> * __thiscall
android::sp<oculus::internal::ICameraMuxModeClient>::operator=
          (sp<oculus::internal::ICameraMuxModeClient> *this,undefined8 *param_1)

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


// ==== 00112944  _GLOBAL__sub_I_ICameraMuxModeService.cpp  size=100

void _GLOBAL__sub_I_ICameraMuxModeService_cpp(void)

{
  __cxa_atexit(PTR__String16_001193b8,&PTR_u_oculus_internal_ICameraMuxModeSe_0011a960,
               &PTR_LOOP_001165a0);
  __cxa_atexit(PTR__String16_001193c0,PTR_descriptor_001193c8,&PTR_LOOP_001165a0);
  __cxa_atexit(std::
               unique_ptr<oculus::internal::ICameraMuxModeService,std::default_delete<oculus::internal::ICameraMuxModeService>>
               ::~unique_ptr,PTR_default_impl_001193e8,&PTR_LOOP_001165a0);
  return;
}


// ==== 001129a8  oculus::internal::CameraMuxMode::writeToParcel  size=384

/* oculus::internal::CameraMuxMode::writeToParcel(android::Parcel*) const */

void __thiscall oculus::internal::CameraMuxMode::writeToParcel(CameraMuxMode *this,char *param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  void *pvVar7;
  long *plVar8;
  void *local_60;
  void *local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if (param_1 == (char *)0x0) {
    __android_log_print(6,0,"Null parcel");
    uVar5 = 0xffffffea;
  }
  else {
    android::Parcel::writeCString(param_1);
    iVar4 = (int)param_1;
    android::Parcel::writeInt32(iVar4);
    lVar1 = *(long *)(this + 0x78);
    for (lVar6 = *(long *)(this + 0x70); lVar6 != lVar1; lVar6 = lVar6 + 4) {
      android::Parcel::writeInt32(iVar4);
    }
    android::Parcel::writeInt32(iVar4);
    for (plVar8 = *(long **)(this + 0x30); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector
                ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
                 &local_60,plVar8 + 3);
      android::Parcel::writeInt32(iVar4);
      android::Parcel::writeInt32(iVar4);
      pvVar3 = local_58;
      for (pvVar7 = local_60; pvVar7 != pvVar3; pvVar7 = (void *)((long)pvVar7 + 4)) {
        android::Parcel::writeInt32(iVar4);
      }
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        operator_delete(local_60);
      }
    }
    android::Parcel::writeInt32(iVar4);
    for (plVar8 = *(long **)(this + 0x58); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      android::Parcel::writeInt32(iVar4);
      android::Parcel::writeInt32(iVar4);
    }
    uVar5 = 0;
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 00112b28  oculus::internal::CameraMuxMode::readFromParcel  size=856

/* oculus::internal::CameraMuxMode::readFromParcel(android::Parcel const*) */

void __thiscall oculus::internal::CameraMuxMode::readFromParcel(CameraMuxMode *this,int *param_1)

{
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  *this_00;
  int iVar1;
  undefined4 uVar2;
  char *__s;
  size_t __n;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  CameraMuxMode *pCVar8;
  int iVar9;
  void *pvVar10;
  ulong uVar11;
  uint local_a4;
  int local_a0;
  uint local_9c;
  int local_98;
  int local_94;
  uint *local_90;
  size_t sStack_88;
  void *local_80;
  uint *local_78 [2];
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  if (param_1 == (int *)0x0) {
    __android_log_print(6,0,"Null parcel");
    uVar6 = 0xffffffea;
    goto LAB_00112e44;
  }
  this_00 = (__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
             *)(this + 0x20);
  std::
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  ::clear(this_00);
  std::
  __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
  ::clear((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
           *)(this + 0x48));
  __s = (char *)android::Parcel::readCString();
  local_90 = (uint *)0x0;
  sStack_88 = 0;
  local_80 = (void *)0x0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
    lVar7 = std::__basic_string_common<true>::__throw_length_error();
    std::
    __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
    ::clear((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
             *)(lVar7 + 0x20));
    std::
    __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
    ::clear((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
             *)(lVar7 + 0x48));
    return;
  }
  if (__n < 0x17) {
    pvVar10 = (void *)((ulong)&local_90 | 1);
    local_90 = (uint *)CONCAT71(local_90._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00112bf4;
  }
  else {
    uVar11 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar10 = operator_new(uVar11);
    local_90 = (uint *)(uVar11 | 1);
    sStack_88 = __n;
    local_80 = pvVar10;
LAB_00112bf4:
    memcpy(pvVar10,__s,__n);
  }
  *(undefined1 *)((long)pvVar10 + __n) = 0;
  pCVar8 = this + 8;
  if (((byte)*pCVar8 & 1) == 0) {
    *(undefined2 *)pCVar8 = 0;
  }
  else {
    **(undefined1 **)(this + 0x18) = 0;
    *(undefined8 *)(this + 0x10) = 0;
    if (((byte)this[8] & 1) != 0) {
      operator_delete(*(void **)(this + 0x18));
      *(undefined8 *)(this + 8) = 0;
    }
  }
  *(void **)(this + 0x18) = local_80;
  *(size_t *)(this + 0x10) = sStack_88;
  *(uint **)pCVar8 = local_90;
  android::Parcel::readInt32(param_1);
  if (0 < local_98) {
    iVar9 = 0;
    do {
      android::Parcel::readInt32(param_1);
      local_78[0] = (uint *)CONCAT44(local_78[0]._4_4_,local_90._0_4_);
      if (*(undefined4 **)(this + 0x78) < *(undefined4 **)(this + 0x80)) {
        **(undefined4 **)(this + 0x78) = local_90._0_4_;
        *(long *)(this + 0x78) = *(long *)(this + 0x78) + 4;
      }
      else {
        std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
        __push_back_slow_path<OVR::Sensors::FrameType>
                  ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
                   (this + 0x70),(undefined4 *)local_78);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_98);
  }
  android::Parcel::readInt32(param_1);
  if (0 < local_94) {
    iVar9 = 0;
    do {
      android::Parcel::readInt32(param_1);
      android::Parcel::readInt32(param_1);
      std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector
                ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
                 &local_90,(long)local_a0);
      local_a4 = local_9c;
      local_78[0] = &local_a4;
      lVar3 = std::
              __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
              ::
              __emplace_unique_key_args<oculus::internal::CameraMuxModeConsumer,std::piecewise_construct_t_const&,std::tuple<oculus::internal::CameraMuxModeConsumer&&>,std::tuple<>>
                        (this_00,(int *)&local_a4,&DAT_0010aeb4,local_78);
      pvVar10 = *(void **)(lVar3 + 0x18);
      if (pvVar10 != (void *)0x0) {
        *(void **)(lVar3 + 0x20) = pvVar10;
        operator_delete(pvVar10);
        *(undefined8 *)(lVar3 + 0x18) = 0;
        *(undefined8 *)(lVar3 + 0x20) = 0;
        *(undefined8 *)(lVar3 + 0x28) = 0;
      }
      *(size_t *)(lVar3 + 0x20) = sStack_88;
      *(uint **)(lVar3 + 0x18) = local_90;
      *(void **)(lVar3 + 0x28) = local_80;
      if (0 < local_a0) {
        lVar3 = 0;
        do {
          android::Parcel::readInt32(param_1);
          uVar2 = (int)local_78[0];
          local_a4 = local_9c;
          local_90 = &local_a4;
          lVar4 = std::
                  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                  ::
                  __emplace_unique_key_args<oculus::internal::CameraMuxModeConsumer,std::piecewise_construct_t_const&,std::tuple<oculus::internal::CameraMuxModeConsumer&&>,std::tuple<>>
                            (this_00,(int *)&local_a4,&DAT_0010aeb4,&local_90);
          *(undefined4 *)(*(long *)(lVar4 + 0x18) + lVar3 * 4) = uVar2;
          lVar3 = lVar3 + 1;
        } while (lVar3 < local_a0);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_94);
  }
  android::Parcel::readInt32(param_1);
  if (0 < (int)local_78[0]) {
    iVar9 = 0;
    do {
      android::Parcel::readInt32(param_1);
      android::Parcel::readInt32(param_1);
      iVar1 = local_a0;
      local_a4 = local_9c;
      local_90 = &local_a4;
      plVar5 = std::
               __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
               ::
               __emplace_unique_key_args<OVR::Sensors::FrameType,std::piecewise_construct_t_const&,std::tuple<OVR::Sensors::FrameType&&>,std::tuple<>>
                         ((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
                           *)(this + 0x48),&local_a4,&DAT_0010aeb4,&local_90);
      *(int *)((long)plVar5 + 0x14) = iVar1;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)local_78[0]);
  }
  uVar6 = 0;
LAB_00112e44:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00112e80  oculus::internal::CameraMuxMode::reset  size=40

/* oculus::internal::CameraMuxMode::reset() */

void __thiscall oculus::internal::CameraMuxMode::reset(CameraMuxMode *this)

{
  std::
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  ::clear((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
           *)(this + 0x20));
  std::
  __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
  ::clear((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
           *)(this + 0x48));
  return;
}


// ==== 00112ea8  std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector  size=76

/* std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> >::vector(unsigned
   long) */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          ulong param_1)

{
  undefined4 *puVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (param_1 != 0) {
    __vallocate(this,param_1);
    puVar1 = *(undefined4 **)(this + 8);
    do {
      *puVar1 = 0;
      param_1 = param_1 - 1;
      puVar1 = (undefined4 *)(*(long *)(this + 8) + 4);
      *(undefined4 **)(this + 8) = puVar1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 00112ef4  oculus::internal::CameraMuxMode::getHumanReadableString  size=1656

/* oculus::internal::CameraMuxMode::getHumanReadableString() const */

void __thiscall
oculus::internal::CameraMuxMode::getHumanReadableString(ulong *param_1,CameraMuxMode *this)

{
  undefined *puVar1;
  ulong uVar2;
  uint *puVar3;
  long lVar4;
  CameraMuxMode *pCVar5;
  undefined *puVar6;
  ostream *poVar7;
  long *plVar8;
  uint *puVar9;
  size_t sVar10;
  int *piVar11;
  long *plVar12;
  uint *puVar13;
  char *pcVar14;
  uint local_198 [2];
  undefined *local_190;
  undefined8 uStack_188;
  undefined *local_180;
  undefined *local_178 [8];
  ulong local_138;
  undefined8 uStack_130;
  void *local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined *local_110 [17];
  undefined8 local_88;
  undefined4 local_80;
  long local_70;
  
  puVar6 = PTR_vtable_001193f8;
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  local_190 = PTR_construction_vtable_00119400 + 0x18;
  puVar1 = PTR_vtable_001193f8 + 0x40;
  local_110[0] = PTR_construction_vtable_00119400 + 0x40;
  uStack_188 = 0;
  local_180 = puVar1;
  std::ios_base::init((ios *)local_110);
  local_190 = puVar6 + 0x18;
  local_110[0] = puVar6 + 0x68;
  local_80 = 0xffffffff;
  local_88 = 0;
  local_180 = puVar1;
  std::streambuf::streambuf((streambuf *)local_178);
  local_178[0] = PTR_vtable_00119408 + 0x10;
  uStack_130 = 0;
  local_138 = 0;
  uStack_120 = 0;
  local_128 = (void *)0x0;
  local_118 = 0x18;
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,0x10ac41,0xb);
  uVar2 = (ulong)((byte)this[8] >> 1);
  pCVar5 = this + 9;
  if (((byte)this[8] & 1) != 0) {
    uVar2 = *(ulong *)(this + 0x10);
    pCVar5 = *(CameraMuxMode **)(this + 0x18);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(long)pCVar5,uVar2);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,0x10ab2e,0x19);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  puVar3 = *(uint **)(this + 0x78);
  for (puVar13 = *(uint **)(this + 0x70); puVar13 != puVar3; puVar13 = puVar13 + 1) {
    local_198[0] = *puVar13;
    puVar9 = OVR::OS::detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>
                       ((uint *)&DAT_00118cc0,local_198);
    if (puVar9 == (uint *)0x0) {
      __android_log_assert(&DAT_0010a982,0,"Invalid FrameType %d",local_198[0]);
      pcVar14 = (char *)0x0;
    }
    else {
      pcVar14 = *(char **)(puVar9 + 2);
    }
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,(long)pcVar14,sVar10);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x10a9d2,1);
  }
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)(ostream *)&local_180);
  std::ostream::flush();
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,0x10ad29,0x17);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  for (plVar8 = *(long **)(this + 0x30); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_180,0x10aa39,2);
    piVar11 = OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::
              operator[]((LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*> *)
                         &DAT_00118c30,*(int *)(plVar8 + 2));
    pcVar14 = *(char **)piVar11;
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,(long)pcVar14,sVar10);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x10aa3c,3);
    puVar3 = (uint *)plVar8[4];
    for (puVar13 = (uint *)plVar8[3]; puVar13 != puVar3; puVar13 = puVar13 + 1) {
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_180,0x10a9d2,1);
      puVar9 = OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::operator[]
                         ((LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *)&DAT_00118cc0,
                          *puVar13);
      pcVar14 = *(char **)puVar9;
      sVar10 = strlen(pcVar14);
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                         (poVar7,(long)pcVar14,sVar10);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x10a9d2,1);
    }
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,0x10aaab,1);
    std::ios_base::getloc();
    plVar12 = (long *)std::locale::use_facet((id *)local_198);
    (**(code **)(*plVar12 + 0x38))(plVar12,10);
    std::locale::~locale((locale *)local_198);
    std::ostream::put((char)poVar7);
    std::ostream::flush();
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,0x10aae7,0x28);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  for (plVar8 = *(long **)(this + 0x58); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_180,0x10aa39,2);
    puVar13 = OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::operator[]
                        ((LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *)&DAT_00118cc0,
                         *(uint *)(plVar8 + 2));
    pcVar14 = *(char **)puVar13;
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,(long)pcVar14,sVar10);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,0x10ab8d,2);
    puVar13 = OVR::OS::LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>::operator[]
                        ((LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*> *)
                         &DAT_00118de0,*(uint *)((long)plVar8 + 0x14));
    pcVar14 = *(char **)puVar13;
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,(long)pcVar14,sVar10);
    std::ios_base::getloc();
    plVar12 = (long *)std::locale::use_facet((id *)local_198);
    (**(code **)(*plVar12 + 0x38))(plVar12,10);
    std::locale::~locale((locale *)local_198);
    std::ostream::put((char)poVar7);
    std::ostream::flush();
  }
  std::stringbuf::str(param_1,(long)local_178);
  local_190 = PTR_vtable_001193f8 + 0x18;
  local_180 = PTR_vtable_001193f8 + 0x40;
  local_110[0] = PTR_vtable_001193f8 + 0x68;
  local_178[0] = PTR_vtable_00119408 + 0x10;
  if ((local_138 & 1) != 0) {
    operator_delete(local_128);
  }
  std::streambuf::~streambuf((streambuf *)local_178);
  std::iostream::~iostream((iostream *)&local_190);
  std::ios::~ios((ios *)local_110);
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0011356c  OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::operator[]  size=116

/* OVR::OS::LookupTable<18ul, OVR::Sensors::FrameType, char
   const*>::operator[](OVR::Sensors::FrameType) const */

uint * __thiscall
OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::operator[]
          (LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *this,uint param_1)

{
  long lVar1;
  uint *puVar2;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_1;
  puVar2 = detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>((uint *)this,&local_2c);
  if (puVar2 == (uint *)0x0) {
    __android_log_assert("!result",0,"lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return puVar2 + 2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001135e0  OVR::OS::LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>::operator[]  size=116

/* OVR::OS::LookupTable<7ul, OSSDK::Sensors::v3::PrimaryPurpose, char
   const*>::operator[](OSSDK::Sensors::v3::PrimaryPurpose) const */

uint * __thiscall
OVR::OS::LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>::operator[]
          (LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*> *this,uint param_1)

{
  long lVar1;
  uint *puVar2;
  uint local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_1;
  puVar2 = detail::binary_search<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>
                     ((uint *)this,&local_2c);
  if (puVar2 == (uint *)0x0) {
    __android_log_assert("!result",0,"lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return puVar2 + 2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113654  std::stringstream::~stringstream  size=140

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_001193f8 + 0x68;
  puVar2 = PTR_vtable_001193f8 + 0x40;
  puVar3 = PTR_vtable_00119408 + 0x10;
  *(undefined **)this = PTR_vtable_001193f8 + 0x18;
  *(undefined **)(this + 0x80) = puVar1;
  *(undefined **)(this + 0x10) = puVar2;
  *(undefined **)(this + 0x18) = puVar3;
  if (((byte)this[0x58] & 1) != 0) {
    operator_delete(*(void **)(this + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x80));
  return;
}


// ==== 001136e0  oculus::internal::CameraMuxMode::isEmpty  size=32

/* oculus::internal::CameraMuxMode::isEmpty() const */

bool __thiscall oculus::internal::CameraMuxMode::isEmpty(CameraMuxMode *this)

{
  if (*(long *)(this + 0x38) != 0) {
    return *(long *)(this + 0x60) == 0;
  }
  return true;
}


// ==== 00113700  oculus::internal::CameraMuxMode::getConsumerFrameTypes  size=200

/* oculus::internal::CameraMuxMode::getConsumerFrameTypes(oculus::internal::CameraMuxModeConsumer)
   const */

void __thiscall
oculus::internal::CameraMuxMode::getConsumerFrameTypes(CameraMuxMode *this,int param_1)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  uint *puVar5;
  int local_2c;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  local_2c = param_1;
  if ((*(long *)(this + 0x38) == 0) || (*(long *)(this + 0x60) == 0)) {
    puVar5 = (uint *)OVR::OS::
                     LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                     ::operator[]((LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                                   *)&DAT_0010ae44,param_1);
    if (0x11 < *puVar5) {
LAB_001137c0:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    plVar4 = (long *)(1L << ((ulong)*puVar5 & 0x3f));
  }
  else {
    plVar4 = std::
             __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
             ::find<oculus::internal::CameraMuxModeConsumer>
                       ((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                         *)(this + 0x20),&local_2c);
    if (plVar4 != (long *)0x0) {
      puVar5 = (uint *)plVar4[3];
      plVar1 = plVar4 + 4;
      if (puVar5 == (uint *)*plVar1) {
        plVar4 = (long *)0x0;
      }
      else {
        plVar4 = (long *)0x0;
        do {
          uVar2 = *puVar5;
          if (0x11 < uVar2) goto LAB_001137c0;
          puVar5 = puVar5 + 1;
          plVar4 = (long *)(1L << ((ulong)uVar2 & 0x3f) | (ulong)plVar4);
        } while ((uint *)*plVar1 != puVar5);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar4);
  }
  return;
}


// ==== 001137c8  oculus::internal::CameraMuxMode::getConsumerExposurePrimaryPurpose  size=124

/* oculus::internal::CameraMuxMode::getConsumerExposurePrimaryPurpose(OVR::Sensors::FrameType
   const&) const */

undefined4 __thiscall
oculus::internal::CameraMuxMode::getConsumerExposurePrimaryPurpose
          (CameraMuxMode *this,uint *param_1)

{
  undefined4 uVar1;
  long *plVar2;
  long lVar3;
  
  if (((*(long *)(this + 0x38) == 0) || (*(long *)(this + 0x60) == 0)) ||
     (plVar2 = std::
               __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
               ::find<OVR::Sensors::FrameType>
                         ((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
                           *)(this + 0x48),param_1), plVar2 == (long *)0x0)) {
    lVar3 = 0;
    do {
      if (*param_1 == *(uint *)((long)&DAT_0010ae90 + lVar3)) {
        return *(undefined4 *)(&UNK_0010ae8c + lVar3);
      }
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x28);
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)((long)plVar2 + 0x14);
  }
  return uVar1;
}


// ==== 00113844  oculus::internal::CameraMuxMode::~CameraMuxMode  size=36

/* oculus::internal::CameraMuxMode::~CameraMuxMode() */

void __thiscall oculus::internal::CameraMuxMode::~CameraMuxMode(CameraMuxMode *this)

{
  ~CameraMuxMode(this);
  operator_delete(this);
  return;
}


// ==== 00113868  OVR::OS::detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>  size=116

/* std::pair<OVR::Sensors::FrameType, char const*> const* OVR::OS::detail::binary_search<18ul,
   OVR::Sensors::FrameType, char const*>(std::array<std::pair<OVR::Sensors::FrameType, char const*>,
   18ul> const&, OVR::Sensors::FrameType const&) */

uint * OVR::OS::detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>
                 (uint *param_1,uint *param_2)

{
  long lVar1;
  long lVar2;
  uint *puVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  uVar4 = *param_2;
  if ((*param_1 <= uVar4) && (uVar4 <= param_1[0x44])) {
    if (param_1[0x44] != uVar4) {
      lVar5 = 0;
      uVar7 = 0x11;
      lVar6 = 0x11;
      do {
        lVar1 = lVar5 + (uVar7 >> 1);
        lVar2 = lVar1;
        if (param_1[lVar1 * 4] <= uVar4) {
          lVar2 = lVar6;
          lVar5 = lVar1;
        }
        uVar7 = lVar2 - lVar5;
        lVar6 = lVar2;
      } while (1 < uVar7);
      puVar3 = param_1 + lVar5 * 4;
      if (*puVar3 != uVar4) {
        puVar3 = (uint *)0x0;
      }
      return puVar3;
    }
    return param_1 + 0x44;
  }
  return (uint *)0x0;
}


// ==== 001138dc  OVR::OS::detail::binary_search<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>  size=116

/* std::pair<OSSDK::Sensors::v3::PrimaryPurpose, char const*> const*
   OVR::OS::detail::binary_search<7ul, OSSDK::Sensors::v3::PrimaryPurpose, char
   const*>(std::array<std::pair<OSSDK::Sensors::v3::PrimaryPurpose, char const*>, 7ul> const&,
   OSSDK::Sensors::v3::PrimaryPurpose const&) */

uint * OVR::OS::detail::binary_search<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>
                 (uint *param_1,uint *param_2)

{
  long lVar1;
  long lVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  uVar4 = *param_2;
  if (*param_1 <= uVar4) {
    uVar5 = param_1[0x18];
    if (uVar4 <= uVar5) {
      if (uVar5 == uVar4) {
        return param_1 + 0x18;
      }
      lVar6 = 0;
      uVar8 = 6;
      lVar7 = 6;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar2 = lVar1;
        if (param_1[lVar1 * 4] <= uVar4) {
          lVar2 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar2 - lVar6;
        lVar7 = lVar2;
      } while (1 < uVar8);
      puVar3 = param_1 + lVar6 * 4;
      if (*puVar3 != uVar4) {
        puVar3 = (uint *)0x0;
      }
      return puVar3;
    }
  }
  return (uint *)0x0;
}


// ==== 00113950  std::stringstream::~stringstream  size=140

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar1 = PTR_vtable_001193f8;
  *(undefined **)(this + -0x10) = PTR_vtable_001193f8 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_00119408;
  *(undefined **)this = puVar1 + 0x40;
  *(undefined **)(this + 8) = puVar2 + 0x10;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::iostream::~iostream((iostream *)(this + -0x10));
  std::ios::~ios((ios *)(this + 0x70));
  return;
}


// ==== 001139dc  std::stringstream::~stringstream  size=148

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_001193f8;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_001193f8 + 0x68;
  *(undefined **)this_00 = PTR_vtable_001193f8 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_00119408;
  *(undefined **)(this_00 + 0x10) = puVar2 + 0x40;
  *(undefined **)(this_00 + 0x18) = puVar1 + 0x10;
  if (((byte)this_00[0x58] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x80));
  return;
}


// ==== 00113a70  std::stringstream::~stringstream  size=148

/* std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  
  puVar1 = PTR_vtable_001193f8 + 0x68;
  puVar2 = PTR_vtable_001193f8 + 0x40;
  puVar3 = PTR_vtable_00119408 + 0x10;
  *(undefined **)this = PTR_vtable_001193f8 + 0x18;
  *(undefined **)(this + 0x80) = puVar1;
  *(undefined **)(this + 0x10) = puVar2;
  *(undefined **)(this + 0x18) = puVar3;
  if (((byte)this[0x58] & 1) != 0) {
    operator_delete(*(void **)(this + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this + 0x18));
  std::iostream::~iostream((iostream *)this);
  std::ios::~ios((ios *)(this + 0x80));
  operator_delete(this);
  return;
}


// ==== 00113b04  std::stringstream::~stringstream  size=148

/* non-virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  undefined *puVar2;
  iostream *this_00;
  
  puVar1 = PTR_vtable_001193f8;
  this_00 = (iostream *)(this + -0x10);
  *(undefined **)this_00 = PTR_vtable_001193f8 + 0x18;
  *(undefined **)(this + 0x70) = puVar1 + 0x68;
  puVar2 = PTR_vtable_00119408;
  *(undefined **)this = puVar1 + 0x40;
  *(undefined **)(this + 8) = puVar2 + 0x10;
  if (((byte)this[0x48] & 1) != 0) {
    operator_delete(*(void **)(this + 0x58));
  }
  std::streambuf::~streambuf((streambuf *)(this + 8));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this + 0x70));
  operator_delete(this_00);
  return;
}


// ==== 00113b98  std::stringstream::~stringstream  size=156

/* virtual thunk to std::stringstream::~stringstream() */

void __thiscall std::stringstream::~stringstream(stringstream *this)

{
  undefined *puVar1;
  iostream *this_00;
  undefined *puVar2;
  
  puVar2 = PTR_vtable_001193f8;
  this_00 = (iostream *)(this + *(long *)(*(long *)this + -0x18));
  puVar1 = PTR_vtable_001193f8 + 0x68;
  *(undefined **)this_00 = PTR_vtable_001193f8 + 0x18;
  *(undefined **)(this_00 + 0x80) = puVar1;
  puVar1 = PTR_vtable_00119408;
  *(undefined **)(this_00 + 0x10) = puVar2 + 0x40;
  *(undefined **)(this_00 + 0x18) = puVar1 + 0x10;
  if (((byte)this_00[0x58] & 1) != 0) {
    operator_delete(*(void **)(this_00 + 0x68));
  }
  std::streambuf::~streambuf((streambuf *)(this_00 + 0x18));
  std::iostream::~iostream(this_00);
  std::ios::~ios((ios *)(this_00 + 0x80));
  operator_delete(this_00);
  return;
}


// ==== 00113c34  std::stringbuf::~stringbuf  size=64

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00119408 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  return;
}


// ==== 00113c74  std::stringbuf::~stringbuf  size=72

/* std::stringbuf::~stringbuf() */

void __thiscall std::stringbuf::~stringbuf(stringbuf *this)

{
  *(undefined **)this = PTR_vtable_00119408 + 0x10;
  if (((byte)this[0x40] & 1) != 0) {
    operator_delete(*(void **)(this + 0x50));
  }
  std::streambuf::~streambuf((streambuf *)this);
  operator_delete(this);
  return;
}


// ==== 00113cbc  std::stringbuf::seekoff  size=244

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
      if (param_2 != 0) goto LAB_00113d20;
LAB_00113d0c:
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
      if (param_2 == 0) goto LAB_00113d0c;
LAB_00113d20:
      lVar8 = lVar7;
      if (param_2 != 2) {
        if (param_2 != 1) goto LAB_00113d7c;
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
    if (((long)uVar1 < 0) || (lVar7 < (long)uVar1)) goto LAB_00113d80;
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
      goto LAB_00113d80;
    }
  }
LAB_00113d7c:
  uVar3 = 0xffffffffffffffff;
LAB_00113d80:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  return auVar2 << 0x40;
}


// ==== 00113db0  std::stringbuf::seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00113dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_2,0);
  return;
}


// ==== 00113dc4  std::stringbuf::underflow  size=80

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


// ==== 00113e14  std::stringbuf::pbackfail  size=112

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


// ==== 00113e84  std::stringbuf::overflow  size=384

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
                    /* WARNING: Could not recover jumptable at 0x00114000. Too many branches */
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


// ==== 00114004  std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::__push_back_slow_path<OVR::Sensors::FrameType>  size=284

/* void std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType>
   >::__push_back_slow_path<OVR::Sensors::FrameType>(OVR::Sensors::FrameType&&) */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
__push_back_slow_path<OVR::Sensors::FrameType>
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  void *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  void *local_58;
  vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *pvStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar4 = *(long *)(this + 8) - *(long *)this >> 2;
  uVar5 = lVar4 + 1;
  if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar2 = *(long *)(this + 0x10) - *(long *)this;
  pvStack_50 = this + 0x10;
  if ((ulong)(lVar2 >> 2) < 0x1fffffffffffffff) {
    uVar3 = lVar2 >> 1;
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
    local_58 = (void *)0x0;
    if (uVar5 == 0) {
      local_70 = (void *)0x0;
      goto LAB_00114090;
    }
    if (uVar5 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    uVar5 = 0x3fffffffffffffff;
  }
  local_58 = (void *)0x0;
  local_70 = operator_new(uVar5 << 2);
LAB_00114090:
  local_68 = (undefined4 *)((long)local_70 + lVar4 * 4);
  local_58 = (void *)((long)local_70 + uVar5 * 4);
  local_60 = local_68 + 1;
  *local_68 = *param_1;
  __swap_out_circular_buffer(this,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 4U >> 2 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114120  std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::__swap_out_circular_buffer  size=120

/* std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType>
   >::__swap_out_circular_buffer(std::__split_buffer<OVR::Sensors::FrameType,
   std::allocator<OVR::Sensors::FrameType>&>&) */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
__swap_out_circular_buffer
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          undefined8 *param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  __dest = (void *)(param_1[1] - __n);
  param_1[1] = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = (void *)param_1[1];
  }
  uVar1 = *(undefined8 *)this;
  *(void **)this = __dest;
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


// ==== 00114198  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::__emplace_unique_key_args<oculus::internal::CameraMuxModeConsumer,std::piecewise_construct_t_const&,std::tuple<oculus::internal::CameraMuxModeConsumer&&>,std::tuple<>>  size=580

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::__emplace_unique_key_args<oculus::internal::CameraMuxModeConsumer, std::piecewise_construct_t
   const&, std::tuple<oculus::internal::CameraMuxModeConsumer&&>, std::tuple<>
   >(oculus::internal::CameraMuxModeConsumer const&, std::piecewise_construct_t const&,
   std::tuple<oculus::internal::CameraMuxModeConsumer&&>&&, std::tuple<>&&) */

void std::
     __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
     ::
     __emplace_unique_key_args<oculus::internal::CameraMuxModeConsumer,std::piecewise_construct_t_const&,std::tuple<oculus::internal::CameraMuxModeConsumer&&>,std::tuple<>>
               (__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x25;
  undefined2 uVar12;
  
  lVar3 = tpidr_el0;
  lVar6 = *(long *)(lVar3 + 0x28);
  uVar10 = *(ulong *)(param_1 + 8);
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
    uVar8 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x25 = uVar10 - 1 & uVar11;
    }
    else {
      unaff_x25 = uVar11;
      if (uVar10 <= uVar11) {
        uVar9 = 0;
        if (uVar10 != 0) {
          uVar9 = uVar11 / uVar10;
        }
        unaff_x25 = uVar11 - uVar9 * uVar10;
      }
    }
    plVar4 = *(long **)(*(long *)param_1 + unaff_x25 * 8);
    if (plVar4 != (long *)0x0) {
      do {
        plVar4 = (long *)*plVar4;
        if (plVar4 == (long *)0x0) goto LAB_00114270;
        uVar9 = plVar4[1];
        if (uVar9 != uVar11) {
          if (uVar8 < 2) {
            uVar9 = uVar9 & uVar10 - 1;
          }
          else if (uVar10 <= uVar9) {
            uVar2 = 0;
            if (uVar10 != 0) {
              uVar2 = uVar9 / uVar10;
            }
            uVar9 = uVar9 - uVar2 * uVar10;
          }
          if (uVar9 != unaff_x25) goto LAB_00114270;
        }
      } while ((int)plVar4[2] != *param_2);
      uVar5 = 0;
      goto LAB_001143ac;
    }
  }
LAB_00114270:
  plVar4 = (long *)operator_new(0x30);
  uVar1 = *(undefined4 *)*param_4;
  plVar4[4] = 0;
  plVar4[5] = 0;
  plVar4[3] = 0;
  *(undefined4 *)(plVar4 + 2) = uVar1;
  *plVar4 = 0;
  plVar4[1] = uVar11;
  if ((uVar10 == 0) ||
     (*(float *)(param_1 + 0x20) * (float)uVar10 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar8 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar8 <= uVar10) {
      uVar8 = uVar10;
    }
    rehash(param_1,uVar8);
    uVar10 = *(ulong *)(param_1 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x25 = uVar10 - 1 & uVar11;
    }
    else {
      unaff_x25 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x25 = uVar11 - uVar8 * uVar10;
      }
    }
  }
  plVar7 = *(long **)(*(long *)param_1 + unaff_x25 * 8);
  if (plVar7 == (long *)0x0) {
    *plVar4 = *(long *)(param_1 + 0x10);
    *(long **)(param_1 + 0x10) = plVar4;
    *(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
      **)(*(long *)param_1 + unaff_x25 * 8) = param_1 + 0x10;
    if (*plVar4 != 0) {
      uVar11 = *(ulong *)(*plVar4 + 8);
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar11 = uVar11 & uVar10 - 1;
      }
      else if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        uVar11 = uVar11 - uVar8 * uVar10;
      }
      *(long **)(*(long *)param_1 + uVar11 * 8) = plVar4;
    }
  }
  else {
    *plVar4 = *plVar7;
    *plVar7 = (long)plVar4;
  }
  uVar5 = 1;
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
LAB_001143ac:
  if (*(long *)(lVar3 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar4,uVar5);
}


// ==== 001143dc  std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>::__emplace_unique_key_args<OVR::Sensors::FrameType,std::piecewise_construct_t_const&,std::tuple<OVR::Sensors::FrameType&&>,std::tuple<>>  size=508

/* std::pair<std::__hash_iterator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, void*>*>, bool>
   std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::__emplace_unique_key_args<OVR::Sensors::FrameType,
   std::piecewise_construct_t const&, std::tuple<OVR::Sensors::FrameType&&>, std::tuple<>
   >(OVR::Sensors::FrameType const&, std::piecewise_construct_t const&,
   std::tuple<OVR::Sensors::FrameType&&>&&, std::tuple<>&&) */

long * std::
       __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
       ::
       __emplace_unique_key_args<OVR::Sensors::FrameType,std::piecewise_construct_t_const&,std::tuple<OVR::Sensors::FrameType&&>,std::tuple<>>
                 (__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
                  *param_1,uint *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
  *p_Var5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x24;
  undefined2 uVar12;
  undefined8 uVar13;
  
  uVar10 = *(ulong *)(param_1 + 8);
  uVar1 = *param_2;
  uVar11 = (ulong)uVar1;
  if (uVar10 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar10 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar10 
                                                  >> 8)),POPCOUNT((char)uVar10))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar6 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar11;
      if (uVar10 <= uVar11) {
        uVar8 = 0;
        if (uVar10 != 0) {
          uVar8 = uVar11 / uVar10;
        }
        unaff_x24 = uVar11 - uVar8 * uVar10;
      }
    }
    plVar9 = *(long **)(*(long *)param_1 + unaff_x24 * 8);
    if (plVar9 != (long *)0x0) {
      while (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0) {
        uVar8 = plVar9[1];
        if (uVar8 != uVar11) {
          if (uVar6 < 2) {
            uVar8 = uVar8 & uVar10 - 1;
          }
          else if (uVar10 <= uVar8) {
            uVar3 = 0;
            if (uVar10 != 0) {
              uVar3 = uVar8 / uVar10;
            }
            uVar8 = uVar8 - uVar3 * uVar10;
          }
          if (uVar8 != unaff_x24) break;
        }
        if (*(uint *)(plVar9 + 2) == uVar1) {
          return plVar9;
        }
      }
    }
  }
  plVar9 = (long *)operator_new(0x18);
  uVar2 = *(undefined4 *)*param_4;
  *plVar9 = 0;
  plVar9[1] = uVar11;
  *(undefined4 *)(plVar9 + 2) = uVar2;
  *(undefined4 *)((long)plVar9 + 0x14) = 0;
  if ((uVar10 == 0) ||
     (*(float *)(param_1 + 0x20) * (float)uVar10 < (float)(*(long *)(param_1 + 0x18) + 1))) {
    uVar10 = (ulong)(uVar10 < 3 || (uVar10 & uVar10 - 1) != 0) | uVar10 << 1;
    uVar6 = (ulong)((float)(*(long *)(param_1 + 0x18) + 1) / *(float *)(param_1 + 0x20));
    if (uVar6 <= uVar10) {
      uVar6 = uVar10;
    }
    rehash(param_1,uVar6);
    uVar10 = *(ulong *)(param_1 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar10 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar11;
      if (uVar10 <= uVar11) {
        uVar6 = 0;
        if (uVar10 != 0) {
          uVar6 = uVar11 / uVar10;
        }
        unaff_x24 = uVar11 - uVar6 * uVar10;
      }
    }
  }
  lVar7 = *(long *)param_1;
  plVar4 = *(long **)(lVar7 + unaff_x24 * 8);
  if (plVar4 == (long *)0x0) {
    p_Var5 = param_1 + 0x10;
    *plVar9 = *(long *)p_Var5;
    *(long **)p_Var5 = plVar9;
    *(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
      **)(lVar7 + unaff_x24 * 8) = p_Var5;
    if (*plVar9 == 0) goto LAB_001145b0;
    uVar11 = *(ulong *)(*plVar9 + 8);
    if ((uVar10 & uVar10 - 1) == 0) {
      uVar11 = uVar11 & uVar10 - 1;
    }
    else if (uVar10 <= uVar11) {
      uVar6 = 0;
      if (uVar10 != 0) {
        uVar6 = uVar11 / uVar10;
      }
      uVar11 = uVar11 - uVar6 * uVar10;
    }
    plVar4 = (long *)(*(long *)param_1 + uVar11 * 8);
  }
  else {
    *plVar9 = *plVar4;
  }
  *plVar4 = (long)plVar9;
LAB_001145b0:
  *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  return plVar9;
}


// ==== 001145d8  std::__put_character_sequence<char,std::char_traits<char>>  size=304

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


// ==== 00114708  std::__pad_and_output<char,std::char_traits<char>>  size=400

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
  if (param_1 == (long *)0x0) goto LAB_00114860;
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
      if (uVar3 != __n) goto LAB_0011485c;
    }
    lVar4 = param_4 - param_3;
    if ((lVar4 < 1) ||
       (lVar2 = (**(code **)(*param_1 + 0x60))(param_1,param_3,lVar4), lVar2 == lVar4)) {
      *(undefined8 *)(param_5 + 0x18) = 0;
      goto LAB_00114860;
    }
  }
LAB_0011485c:
  param_1 = (long *)0x0;
LAB_00114860:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00114898  std::stringbuf::str  size=312

/* std::stringbuf::str() const */

void std::stringbuf::str(ulong *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  
  if ((*(uint *)(param_2 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(param_2 + 0x60) >> 3 & 1) == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
    puVar6 = *(undefined1 **)(param_2 + 0x10);
    puVar7 = *(undefined1 **)(param_2 + 0x20);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar8 = (long)puVar7 - (long)puVar6;
    if (0xffffffffffffffef < uVar8) {
LAB_001149c8:
      plVar1 = (long *)std::__basic_string_common<true>::__throw_length_error();
      if (plVar1[3] != 0) {
        __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
        ::__deallocate_node(plVar1,(undefined8 *)plVar1[2]);
        lVar2 = plVar1[1];
        plVar1[2] = 0;
        if (lVar2 != 0) {
          lVar3 = 0;
          do {
            *(undefined8 *)(*plVar1 + lVar3 * 8) = 0;
            lVar3 = lVar3 + 1;
          } while (lVar2 != lVar3);
        }
        plVar1[3] = 0;
      }
      return;
    }
    if (uVar8 < 0x17) {
      puVar4 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar8 << 1);
    }
    else {
      uVar5 = uVar8 + 0x10 & 0xfffffffffffffff0;
      puVar4 = (undefined1 *)operator_new(uVar5);
      param_1[1] = uVar8;
      param_1[2] = (ulong)puVar4;
      *param_1 = uVar5 | 1;
    }
    for (; puVar6 != puVar7; puVar6 = puVar6 + 1) {
      *puVar4 = *puVar6;
      puVar4 = puVar4 + 1;
    }
  }
  else {
    puVar7 = *(undefined1 **)(param_2 + 0x30);
    puVar6 = *(undefined1 **)(param_2 + 0x58);
    if (*(undefined1 **)(param_2 + 0x58) < puVar7) {
      *(undefined1 **)(param_2 + 0x58) = puVar7;
      puVar6 = puVar7;
    }
    puVar7 = *(undefined1 **)(param_2 + 0x28);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar8 = (long)puVar6 - (long)puVar7;
    if (0xffffffffffffffef < uVar8) goto LAB_001149c8;
    if (uVar8 < 0x17) {
      puVar4 = (undefined1 *)((long)param_1 + 1);
      *(char *)param_1 = (char)((int)uVar8 << 1);
    }
    else {
      uVar5 = uVar8 + 0x10 & 0xfffffffffffffff0;
      puVar4 = (undefined1 *)operator_new(uVar5);
      param_1[1] = uVar8;
      param_1[2] = (ulong)puVar4;
      *param_1 = uVar5 | 1;
    }
    for (; puVar7 != puVar6; puVar7 = puVar7 + 1) {
      *puVar4 = *puVar7;
      puVar4 = puVar4 + 1;
    }
  }
  *puVar4 = 0;
  return;
}


// ==== 001149d0  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::clear  size=84

/* std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > > >::clear() */

void __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::clear(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
        *this)

{
  long lVar1;
  long lVar2;
  
  if (*(long *)(this + 0x18) != 0) {
    __deallocate_node(this,*(undefined8 **)(this + 0x10));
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


// ==== 00114a24  std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>::clear  size=100

/* std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::clear() */

void __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::clear(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
        *this)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  if (*(long *)(this + 0x18) != 0) {
    puVar1 = (undefined8 *)*(void **)(this + 0x10);
    while (puVar1 != (undefined8 *)0x0) {
      pvVar4 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = (undefined8 *)pvVar4;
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


// ==== 00114a88  std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>::find<oculus::internal::CameraMuxModeConsumer>  size=180

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >, void*>*>
   std::__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::hash<oculus::internal::CameraMuxModeConsumer>, true>,
   std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,
   std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > >,
   std::equal_to<oculus::internal::CameraMuxModeConsumer>, true>,
   std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > > >
   >::find<oculus::internal::CameraMuxModeConsumer>(oculus::internal::CameraMuxModeConsumer const&)
   const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::find<oculus::internal::CameraMuxModeConsumer>
          (__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
           *this,int *param_1)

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
  
  uVar2 = *(ulong *)(this + 8);
  if (uVar2 != 0) {
    uVar3 = (ulong)*param_1;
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
    plVar5 = *(long **)(*(long *)this + uVar4 * 8);
    if (plVar5 != (long *)0x0) {
      plVar5 = (long *)*plVar5;
      if (plVar5 != (long *)0x0) {
        do {
          uVar6 = plVar5[1];
          if (uVar6 == uVar3) {
            if ((int)plVar5[2] == *param_1) {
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


// ==== 00114b3c  std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>::find<OVR::Sensors::FrameType>  size=180

/* std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, void*>*>
   std::__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose>, std::__unordered_map_hasher<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::hash<OVR::Sensors::FrameType>, true>, std::__unordered_map_equal<OVR::Sensors::FrameType,
   std::__hash_value_type<OVR::Sensors::FrameType, OSSDK::Sensors::v3::PrimaryPurpose>,
   std::equal_to<OVR::Sensors::FrameType>, true>,
   std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,
   OSSDK::Sensors::v3::PrimaryPurpose> > >::find<OVR::Sensors::FrameType>(OVR::Sensors::FrameType
   const&) const */

long * __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::find<OVR::Sensors::FrameType>
          (__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
           *this,uint *param_1)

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
  
  uVar3 = *(ulong *)(this + 8);
  if (uVar3 != 0) {
    uVar1 = *param_1;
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
    plVar6 = *(long **)(*(long *)this + uVar5 * 8);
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


// ==== 00114bf0  FUN_00114bf0  size=20

void FUN_00114bf0(void)

{
  (*(code *)PTR_00119430)();
  return;
}


