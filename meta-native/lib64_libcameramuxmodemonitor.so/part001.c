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


// ==== 0010ddb0  CameraMuxModeMonitor  size=364

/* OVR::OS::CameraMuxModeMonitor::CameraMuxModeMonitor(std::function<void
   (oculus::internal::CameraMuxMode const&)>) */

void __thiscall
OVR::OS::CameraMuxModeMonitor::CameraMuxModeMonitor
          (CameraMuxModeMonitor *this,__value_func *param_2)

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
            ((__value_func<void(oculus::internal::CameraMuxMode_const&)> *)(this + 0x10),param_2);
  this_00 = (ICameraMuxModeClient *)operator_new(0x38);
  android::RefBase::RefBase((RefBase *)(this_00 + 0x28));
  oculus::internal::ICameraMuxModeClient::ICameraMuxModeClient(this_00);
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


// ==== 0010df1c  connectSync  size=812

/* OVR::OS::CameraMuxModeMonitor::connectSync() */

void __thiscall OVR::OS::CameraMuxModeMonitor::connectSync(CameraMuxModeMonitor *this)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  sp *extraout_x1;
  sp *extraout_x1_00;
  sp *psVar4;
  long *plVar5;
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
    plVar5 = (long *)CONCAT44(uStack_8c,local_90);
    android::String16::String16((String16 *)&local_78,"cameramuxmodeservice");
    (**(code **)(*plVar5 + 0x20))(&local_70,plVar5,&local_78);
    android::String16::~String16((String16 *)&local_78);
    plVar5 = (long *)CONCAT44(uStack_8c,local_90);
    psVar4 = extraout_x1;
    if (plVar5 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)plVar5 + *(long *)(*plVar5 + -0x18)));
      psVar4 = extraout_x1_00;
    }
    if (local_70 == (long *)0x0) {
      __android_log_buf_print
                (0x10,5,"CameraMuxModeMonitor","Could not connect to \'%s\'","cameramuxmodeservice")
      ;
      bVar1 = false;
    }
    else {
      oculus::internal::ICameraMuxModeService::asInterface
                ((ICameraMuxModeService *)&local_70,psVar4);
      android::sp<oculus::internal::ICameraMuxModeService>::operator=
                ((sp<oculus::internal::ICameraMuxModeService> *)(this + 0x80),(sp *)&local_90);
      plVar5 = (long *)CONCAT44(uStack_8c,local_90);
      if (plVar5 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar5 + *(long *)(*plVar5 + -0x18)));
      }
      __android_log_buf_print(0x10,3,"CameraMuxModeMonitor","Connected to \'cameramuxmodeservice\'")
      ;
      local_78 = *(long **)(this + 0x80);
      if (local_78 != (long *)0x0) {
        android::RefBase::incStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
      }
      android::IInterface::asBinder((sp *)&local_78);
      local_80 = *(long **)(this + 0x48);
      plVar5 = (long *)CONCAT44(uStack_8c,local_90);
      if (local_80 != (long *)0x0) {
        android::RefBase::incStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
      }
      (**(code **)(*plVar5 + 0x30))(plVar5,&local_80,0,0);
      if (local_80 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_80 + *(long *)(*local_80 + -0x18)));
      }
      plVar5 = (long *)CONCAT44(uStack_8c,local_90);
      if (plVar5 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)plVar5 + *(long *)(*plVar5 + -0x18)));
      }
      if (local_78 != (long *)0x0) {
        android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
      }
      local_78 = *(long **)(this + 0x40);
      plVar5 = *(long **)(this + 0x80);
      if (local_78 != (long *)0x0) {
        android::RefBase::incStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
      }
      (**(code **)(*plVar5 + 0x20))(&local_90,plVar5,&local_78);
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


// ==== 0010e248  ~CameraMuxModeMonitor  size=312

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


// ==== 0010e380  disconnectSync  size=424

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
    android::sp<oculus::internal::ICameraMuxModeService>::operator=
              (this_00,(ICameraMuxModeService *)0x0);
  }
  std::mutex::unlock();
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e528  ~CameraMuxMode  size=100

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


// ==== 0010e58c  ~CameraMuxModeMonitor  size=36

/* OVR::OS::CameraMuxModeMonitor::~CameraMuxModeMonitor() */

void __thiscall OVR::OS::CameraMuxModeMonitor::~CameraMuxModeMonitor(CameraMuxModeMonitor *this)

{
  ~CameraMuxModeMonitor(this);
  operator_delete(this);
  return;
}


// ==== 0010e5b0  getCurrentCameraMuxMode  size=56

/* OVR::OS::CameraMuxModeMonitor::getCurrentCameraMuxMode() */

CameraMuxModeMonitor * __thiscall
OVR::OS::CameraMuxModeMonitor::getCurrentCameraMuxMode(CameraMuxModeMonitor *this)

{
  std::mutex::lock();
  std::mutex::unlock();
  return this + 0xb0;
}


// ==== 0010e5e8  shouldUseCameraMuxMode  size=80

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


// ==== 0010e638  shouldUseCameraMuxModeLocked  size=32

/* OVR::OS::CameraMuxModeMonitor::shouldUseCameraMuxModeLocked() */

bool __thiscall
OVR::OS::CameraMuxModeMonitor::shouldUseCameraMuxModeLocked(CameraMuxModeMonitor *this)

{
  if (*(long *)(this + 0xe8) != 0) {
    return *(long *)(this + 0x110) != 0;
  }
  return false;
}


// ==== 0010e658  getConsumerFrameTypeHack  size=244

/* OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypeHack(oculus::internal::CameraMuxModeConsumer)
    */

undefined8 __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypeHack
          (CameraMuxModeMonitor *this,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::mutex::lock();
  uVar2 = oculus::internal::CameraMuxMode::getConsumerFrameTypes
                    ((CameraMuxMode *)(this + 0xb0),param_2);
  std::mutex::unlock();
  local_40 = uVar2;
  lVar3 = std::__count_bool_true<std::__bitset<1ul,18ul>,true>(&local_40,0,0x12);
  if (lVar3 != 1) {
    puVar4 = (undefined8 *)
             LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::operator[]
                       ((LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*> *)
                        &DAT_001165c8,param_2);
    uVar5 = *puVar4;
    uVar2 = std::__count_bool_true<std::__bitset<1ul,18ul>,true>(&local_40,0,0x12);
    __android_log_buf_assert
              (0x10,"frameTypes.count() != 1","CameraMuxModeMonitor",
               "%s: consumer \'%s\' has %zu frame types to consume, expected: 1",
               "getConsumerFrameTypeHack",uVar5,uVar2);
  }
  EnumBitset<OVR::Sensors::FrameType,18ul>::begin
            ((EnumBitset<OVR::Sensors::FrameType,18ul> *)&local_40);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return extraout_x1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e74c  getConsumerFrameTypes  size=80

/* OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypes(oculus::internal::CameraMuxModeConsumer) */

undefined8 __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypes(CameraMuxModeMonitor *this,undefined4 param_2)

{
  undefined8 uVar1;
  
  std::mutex::lock();
  uVar1 = oculus::internal::CameraMuxMode::getConsumerFrameTypes
                    ((CameraMuxMode *)(this + 0xb0),param_2);
  std::mutex::unlock();
  return uVar1;
}


// ==== 0010e79c  operator[]  size=120

/* OVR::OS::LookupTable<9ul, oculus::internal::CameraMuxModeConsumer, char
   const*>::operator[](oculus::internal::CameraMuxModeConsumer) const */

pair * __thiscall
OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::operator[]
          (LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*> *this,
          undefined4 param_2)

{
  long lVar1;
  pair *ppVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  ppVar2 = detail::binary_search<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>
                     ((array *)this,(CameraMuxModeConsumer *)&local_2c);
  if (ppVar2 == (pair *)0x0) {
    __android_log_assert("!result","CameraMuxModeMonitor","lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return ppVar2 + 8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e814  begin  size=60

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


// ==== 0010e850  getConsumerExposureControlledFrameTypes  size=188

/* OVR::OS::CameraMuxModeMonitor::getConsumerExposureControlledFrameTypes(OSSDK::Sensors::v3::PrimaryPurpose)
    */

ulong __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerExposureControlledFrameTypes
          (CameraMuxModeMonitor *this,int param_2)

{
  uint *puVar1;
  long *plVar2;
  ulong uVar3;
  
  std::mutex::lock();
  if ((*(long *)(this + 0xe8) == 0) || (*(long *)(this + 0x110) == 0)) {
    puVar1 = (uint *)LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>::
                     operator[]((LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>
                                 *)&DAT_0010adb8,param_2);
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
        if (*(int *)((long)plVar2 + 0x14) == param_2) {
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


// ==== 0010e90c  operator[]  size=120

/* OVR::OS::LookupTable<5ul, OSSDK::Sensors::v3::PrimaryPurpose,
   OVR::Sensors::FrameType>::operator[](OSSDK::Sensors::v3::PrimaryPurpose) const */

pair * __thiscall
OVR::OS::LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>::operator[]
          (LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType> *this,
          undefined4 param_2)

{
  long lVar1;
  pair *ppVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  ppVar2 = detail::binary_search<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>
                     ((array *)this,(PrimaryPurpose *)&local_2c);
  if (ppVar2 == (pair *)0x0) {
    __android_log_assert("!result","CameraMuxModeMonitor","lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return ppVar2 + 4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010e984  getConsumerExposureControlledFrameTypes  size=300

/* OVR::OS::CameraMuxModeMonitor::getConsumerExposureControlledFrameTypes(std::vector<OSSDK::Sensors::v3::PrimaryPurpose,
   std::allocator<OSSDK::Sensors::v3::PrimaryPurpose> > const&) */

ulong __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerExposureControlledFrameTypes
          (CameraMuxModeMonitor *this,vector *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  long *plVar7;
  int *piVar8;
  ulong uVar9;
  undefined4 *puVar10;
  
  std::mutex::lock();
  if ((*(long *)(this + 0xe8) == 0) || (*(long *)(this + 0x110) == 0)) {
    puVar10 = *(undefined4 **)param_1;
    puVar4 = *(undefined4 **)(param_1 + 8);
    if (puVar10 != puVar4) {
      uVar9 = 0;
      do {
        puVar6 = (uint *)LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>
                         ::operator[]((LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>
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
      piVar2 = *(int **)param_1;
      piVar3 = *(int **)(param_1 + 8);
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


// ==== 0010eab0  getConsumerExposurePrimaryPurpose  size=80

/* OVR::OS::CameraMuxModeMonitor::getConsumerExposurePrimaryPurpose(OVR::Sensors::FrameType const&)
    */

undefined4 __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerExposurePrimaryPurpose
          (CameraMuxModeMonitor *this,FrameType *param_1)

{
  undefined4 uVar1;
  
  std::mutex::lock();
  uVar1 = oculus::internal::CameraMuxMode::getConsumerExposurePrimaryPurpose
                    ((CameraMuxMode *)(this + 0xb0),param_1);
  std::mutex::unlock();
  return uVar1;
}


// ==== 0010eb00  getConsumerFrameTypes  size=124

/* OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypes(std::vector<oculus::internal::CameraMuxModeConsumer,
   std::allocator<oculus::internal::CameraMuxModeConsumer> >) */

ulong __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypes(CameraMuxModeMonitor *this,long *param_2)

{
  undefined4 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  std::mutex::lock();
  puVar1 = (undefined4 *)param_2[1];
  if ((undefined4 *)*param_2 == puVar1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    puVar4 = (undefined4 *)*param_2;
    do {
      puVar5 = puVar4 + 1;
      uVar2 = oculus::internal::CameraMuxMode::getConsumerFrameTypes
                        ((CameraMuxMode *)(this + 0xb0),*puVar4);
      uVar3 = uVar2 | uVar3;
      puVar4 = puVar5;
    } while (puVar1 != puVar5);
  }
  std::mutex::unlock();
  return uVar3;
}


// ==== 0010eb7c  getAllModes  size=108

/* OVR::OS::CameraMuxModeMonitor::getAllModes() */

void OVR::OS::CameraMuxModeMonitor::getAllModes(void)

{
  long lVar1;
  long in_x0;
  undefined8 *in_x8;
  undefined1 auStack_38 [8];
  String8 aSStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *in_x8 = 0;
  in_x8[1] = 0;
  in_x8[2] = 0;
  (**(code **)(**(long **)(in_x0 + 0x80) + 0x38))(auStack_38);
  android::String8::~String8(aSStack_30);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010ebe8  getConsumerFrameTypesForAllModes  size=328

/* OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypesForAllModes(oculus::internal::CameraMuxModeConsumer)
    */

ulong __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypesForAllModes
          (CameraMuxModeMonitor *this,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint *puVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auStack_78 [8];
  String8 aSStack_70 [8];
  long local_68;
  long local_60;
  undefined8 uStack_58;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = param_2;
  std::mutex::lock();
  if ((*(long *)(this + 0xe8) == 0) || (*(long *)(this + 0x110) == 0)) {
    puVar4 = (uint *)LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                     ::operator[]((LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                                   *)&DAT_0010ade0,param_2);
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
        lVar3 = std::
                __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                ::find<oculus::internal::CameraMuxModeConsumer>
                          ((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                            *)(lVar6 + 0x20),(CameraMuxModeConsumer *)&local_4c);
        if (lVar3 != 0) {
          for (puVar4 = *(uint **)(lVar3 + 0x18); puVar4 != *(uint **)(lVar3 + 0x20);
              puVar4 = puVar4 + 1) {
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


// ==== 0010ed30  operator[]  size=120

/* OVR::OS::LookupTable<9ul, oculus::internal::CameraMuxModeConsumer,
   OVR::Sensors::FrameType>::operator[](oculus::internal::CameraMuxModeConsumer) const */

pair * __thiscall
OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>::
operator[](LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType> *this,
          undefined4 param_2)

{
  long lVar1;
  pair *ppVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  ppVar2 = detail::
           binary_search<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                     ((array *)this,(CameraMuxModeConsumer *)&local_2c);
  if (ppVar2 == (pair *)0x0) {
    __android_log_assert("!result","CameraMuxModeMonitor","lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return ppVar2 + 4;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010eda8  getConsumerFrameTypesForAllModes  size=88

/* OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypesForAllModes(std::vector<oculus::internal::CameraMuxModeConsumer,
   std::allocator<oculus::internal::CameraMuxModeConsumer> >) */

ulong __thiscall
OVR::OS::CameraMuxModeMonitor::getConsumerFrameTypesForAllModes
          (CameraMuxModeMonitor *this,long *param_2)

{
  undefined4 *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)param_2[1];
  if ((undefined4 *)*param_2 == puVar1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    puVar4 = (undefined4 *)*param_2;
    do {
      puVar5 = puVar4 + 1;
      uVar2 = getConsumerFrameTypesForAllModes(this,*puVar4);
      uVar3 = uVar2 | uVar3;
      puVar4 = puVar5;
    } while (puVar1 != puVar5);
  }
  return uVar3;
}


// ==== 0010ee00  getExposureControlFrameTypesForAllModes  size=432

/* OVR::OS::CameraMuxModeMonitor::getExposureControlFrameTypesForAllModes(std::vector<OSSDK::Sensors::v3::PrimaryPurpose,
   std::allocator<OSSDK::Sensors::v3::PrimaryPurpose> > const&) */

ulong __thiscall
OVR::OS::CameraMuxModeMonitor::getExposureControlFrameTypesForAllModes
          (CameraMuxModeMonitor *this,vector *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  long *plVar9;
  int *piVar10;
  ulong uVar11;
  undefined4 *puVar12;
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
    puVar12 = *(undefined4 **)param_1;
    puVar4 = *(undefined4 **)(param_1 + 8);
    if (puVar12 == puVar4) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      do {
        puVar7 = (uint *)LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>
                         ::operator[]((LookupTable<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>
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
      piVar2 = *(int **)param_1;
      piVar3 = *(int **)(param_1 + 8);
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


// ==== 0010efb0  connectAsync  size=212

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


// ==== 0010f084  operator=  size=100

/* android::sp<oculus::internal::ICameraMuxModeService>::TEMPNAMEPLACEHOLDERVALUE(android::sp<oculus::internal::ICameraMuxModeService>&&)
    */

sp<oculus::internal::ICameraMuxModeService> * __thiscall
android::sp<oculus::internal::ICameraMuxModeService>::operator=
          (sp<oculus::internal::ICameraMuxModeService> *this,sp *param_1)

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


// ==== 0010f0e8  operator=  size=116

/* android::sp<oculus::internal::ICameraMuxModeService>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::ICameraMuxModeService*)
    */

sp<oculus::internal::ICameraMuxModeService> * __thiscall
android::sp<oculus::internal::ICameraMuxModeService>::operator=
          (sp<oculus::internal::ICameraMuxModeService> *this,ICameraMuxModeService *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (ICameraMuxModeService *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(ICameraMuxModeService **)this = param_1;
  return this;
}


// ==== 0010f15c  binderDied  size=40

/* OVR::OS::CameraMuxModeMonitor::DeathNotifier::binderDied(android::wp<android::IBinder> const&) */

void OVR::OS::CameraMuxModeMonitor::DeathNotifier::binderDied(wp *param_1)

{
  disconnectSync(*(CameraMuxModeMonitor **)(param_1 + 8));
  connectAsync(*(CameraMuxModeMonitor **)(param_1 + 8));
  return;
}


// ==== 0010f184  onCameraMuxModeChanged  size=120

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


// ==== 0010f1fc  operator=  size=116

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
                *)(this + 0x20),*(undefined8 *)(param_1 + 0x30),0);
    *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
    std::
    __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
    ::
    __assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,void*>*>>
              ((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
                *)(this + 0x48),*(undefined8 *)(param_1 + 0x58),0);
    std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
    assign<OVR::Sensors::FrameType*>
              ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
               (this + 0x70),*(FrameType **)(param_1 + 0x70),*(FrameType **)(param_1 + 0x78));
  }
  return this;
}


// ==== 0010f270  onCameraMuxModeChanged  size=40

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


// ==== 0010f298  setActiveCameraMuxMode  size=224

/* OVR::OS::CameraMuxModeMonitor::setActiveCameraMuxMode(std::string) */

void __thiscall
OVR::OS::CameraMuxModeMonitor::setActiveCameraMuxMode(CameraMuxModeMonitor *this,byte *param_2)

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
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  else {
    pbVar2 = *(byte **)(param_2 + 0x10);
  }
  android::String16::String16(aSStack_58,(char *)pbVar2);
  (**(code **)(*plVar3 + 0x30))(auStack_50,plVar3,aSStack_58,local_3c);
  android::String8::~String8(aSStack_48);
  android::String16::~String16(aSStack_58);
  if (local_3c[0] != '\x01') {
    if ((*param_2 & 1) == 0) {
      param_2 = param_2 + 1;
    }
    else {
      param_2 = *(byte **)(param_2 + 0x10);
    }
    __android_log_buf_assert
              (0x10,&DAT_0010a982,"CameraMuxModeMonitor","Could not set mux mode to %s",param_2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0010f378  ~BpInterface  size=4

/* virtual thunk to android::BpInterface<oculus::internal::ICameraMuxModeService>::~BpInterface() */

void __thiscall
android::BpInterface<oculus::internal::ICameraMuxModeService>::~BpInterface
          (BpInterface<oculus::internal::ICameraMuxModeService> *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10f37c);
  (*pcVar1)();
}


// ==== 0010f37c  ~DeathNotifier  size=8

/* OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return;
}


// ==== 0010f384  ~DeathNotifier  size=40

/* OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  operator_delete(this);
  return;
}


// ==== 0010f3ac  ~DeathNotifier  size=20

/* virtual thunk to OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  android::RefBase::~RefBase((RefBase *)(this + *(long *)(*(long *)this + -0x18) + 0x10));
  return;
}


// ==== 0010f3c0  ~DeathNotifier  size=48

/* virtual thunk to OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier() */

void __thiscall OVR::OS::CameraMuxModeMonitor::DeathNotifier::~DeathNotifier(DeathNotifier *this)

{
  long lVar1;
  
  lVar1 = *(long *)(*(long *)this + -0x18);
  android::RefBase::~RefBase((RefBase *)(this + lVar1 + 0x10));
  operator_delete(this + lVar1);
  return;
}


// ==== 0010f3f0  onAsBinder  size=8

/* android::BnInterface<oculus::internal::ICameraMuxModeClient>::onAsBinder() */

BnInterface<oculus::internal::ICameraMuxModeClient> * __thiscall
android::BnInterface<oculus::internal::ICameraMuxModeClient>::onAsBinder
          (BnInterface<oculus::internal::ICameraMuxModeClient> *this)

{
  return this + 8;
}


// ==== 0010f3f8  getInterfaceDescriptor  size=4

/* android::BnInterface<oculus::internal::ICameraMuxModeClient>::getInterfaceDescriptor() const */

void android::BnInterface<oculus::internal::ICameraMuxModeClient>::getInterfaceDescriptor(void)

{
  (*(code *)PTR_getInterfaceDescriptor_001195d8)();
  return;
}


// ==== 0010f3fc  queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::ICameraMuxModeClient>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::ICameraMuxModeClient>::queryLocalInterface
               (String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x1;
  undefined8 *in_x8;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *in_x1;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_00119388;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar4,uVar2,uVar5,uVar3);
  if (iVar1 == 0) {
    *in_x8 = param_1;
    if (param_1 != (String16 *)0x0) {
      android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
      return;
    }
  }
  else {
    *in_x8 = 0;
  }
  return;
}


// ==== 0010f498  queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::ICameraMuxModeClient>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::ICameraMuxModeClient>::queryLocalInterface
          (BnInterface<oculus::internal::ICameraMuxModeClient> *this,String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x8;
  BnInterface<oculus::internal::ICameraMuxModeClient> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *(undefined8 *)param_1;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_00119388;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar5,uVar2,uVar6,uVar3);
  if (iVar1 != 0) {
    *in_x8 = 0;
    return;
  }
  pBVar4 = this + -8;
  *in_x8 = pBVar4;
  android::RefBase::incStrong(pBVar4 + *(long *)(*(long *)pBVar4 + -0x18));
  return;
}


// ==== 0010f534  getInterfaceDescriptor  size=8

/* non-virtual thunk to
   android::BnInterface<oculus::internal::ICameraMuxModeClient>::getInterfaceDescriptor() const */

void __thiscall
android::BnInterface<oculus::internal::ICameraMuxModeClient>::getInterfaceDescriptor
          (BnInterface<oculus::internal::ICameraMuxModeClient> *this)

{
  oculus::internal::ICameraMuxModeClient::getInterfaceDescriptor();
  return;
}


// ==== 0010f53c  ~CameraMuxModeClient  size=64

/* OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient() */

void __thiscall
OVR::OS::CameraMuxModeMonitor::CameraMuxModeClient::~CameraMuxModeClient(CameraMuxModeClient *this)

{
  android::BBinder::~BBinder((BBinder *)(this + 8));
  oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient((ICameraMuxModeClient *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 0010f57c  ~CameraMuxModeClient  size=72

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


// ==== 0010f5c4  ~CameraMuxModeClient  size=72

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


// ==== 0010f60c  ~CameraMuxModeClient  size=80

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


// ==== 0010f65c  ~CameraMuxModeClient  size=72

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


// ==== 0010f6a4  ~CameraMuxModeClient  size=80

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


// ==== 0010f6f4  ~__hash_table  size=76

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


// ==== 0010f740  ~__hash_table  size=60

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
  
  __deallocate_node(this,*(__hash_node_base **)(this + 0x10));
  pvVar1 = *(void **)this;
  *(undefined8 *)this = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 0010f77c  __deallocate_node  size=68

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
::__deallocate_node(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                    *this,__hash_node_base *param_1)

{
  void *pvVar1;
  __hash_node_base *p_Var2;
  
  if (param_1 != (__hash_node_base *)0x0) {
    do {
      pvVar1 = *(void **)(param_1 + 0x18);
      p_Var2 = *(__hash_node_base **)param_1;
      if (pvVar1 != (void *)0x0) {
        *(void **)(param_1 + 0x20) = pvVar1;
        operator_delete(pvVar1);
      }
      operator_delete(param_1);
      param_1 = p_Var2;
    } while (p_Var2 != (__hash_node_base *)0x0);
  }
  return;
}


// ==== 0010f7c0  binary_search<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>  size=116

/* std::pair<oculus::internal::CameraMuxModeConsumer, char const*> const*
   OVR::OS::detail::binary_search<9ul, oculus::internal::CameraMuxModeConsumer, char
   const*>(std::array<std::pair<oculus::internal::CameraMuxModeConsumer, char const*>, 9ul> const&,
   oculus::internal::CameraMuxModeConsumer const&) */

pair * OVR::OS::detail::binary_search<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>
                 (array *param_1,CameraMuxModeConsumer *param_2)

{
  long lVar1;
  array *paVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  iVar4 = *(int *)param_2;
  if (*(int *)param_1 <= iVar4) {
    iVar5 = *(int *)(param_1 + 0x80);
    if (iVar4 <= iVar5) {
      if (iVar5 == iVar4) {
        return (pair *)(param_1 + 0x80);
      }
      lVar6 = 0;
      uVar8 = 8;
      lVar7 = 8;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar3 = lVar1;
        if (*(int *)(param_1 + lVar1 * 0x10) <= iVar4) {
          lVar3 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar3 - lVar6;
        lVar7 = lVar3;
      } while (1 < uVar8);
      paVar2 = param_1 + lVar6 * 0x10;
      if (*(int *)paVar2 != iVar4) {
        paVar2 = (array *)0x0;
      }
      return (pair *)paVar2;
    }
  }
  return (pair *)0x0;
}


// ==== 0010f834  binary_search<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>  size=116

/* std::pair<OSSDK::Sensors::v3::PrimaryPurpose, OVR::Sensors::FrameType> const*
   OVR::OS::detail::binary_search<5ul, OSSDK::Sensors::v3::PrimaryPurpose,
   OVR::Sensors::FrameType>(std::array<std::pair<OSSDK::Sensors::v3::PrimaryPurpose,
   OVR::Sensors::FrameType>, 5ul> const&, OSSDK::Sensors::v3::PrimaryPurpose const&) */

pair * OVR::OS::detail::
       binary_search<5ul,OSSDK::Sensors::v3::PrimaryPurpose,OVR::Sensors::FrameType>
                 (array *param_1,PrimaryPurpose *param_2)

{
  long lVar1;
  array *paVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  uVar4 = *(uint *)param_2;
  if (*(uint *)param_1 <= uVar4) {
    uVar5 = *(uint *)(param_1 + 0x20);
    if (uVar4 <= uVar5) {
      if (uVar5 == uVar4) {
        return (pair *)(param_1 + 0x20);
      }
      lVar6 = 0;
      uVar8 = 4;
      lVar7 = 4;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar3 = lVar1;
        if (*(uint *)(param_1 + lVar1 * 8) <= uVar4) {
          lVar3 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar3 - lVar6;
        lVar7 = lVar3;
      } while (1 < uVar8);
      paVar2 = param_1 + lVar6 * 8;
      if (*(uint *)paVar2 != uVar4) {
        paVar2 = (array *)0x0;
      }
      return (pair *)paVar2;
    }
  }
  return (pair *)0x0;
}


// ==== 0010f8a8  binary_search<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>  size=116

/* std::pair<oculus::internal::CameraMuxModeConsumer, OVR::Sensors::FrameType> const*
   OVR::OS::detail::binary_search<9ul, oculus::internal::CameraMuxModeConsumer,
   OVR::Sensors::FrameType>(std::array<std::pair<oculus::internal::CameraMuxModeConsumer,
   OVR::Sensors::FrameType>, 9ul> const&, oculus::internal::CameraMuxModeConsumer const&) */

pair * OVR::OS::detail::
       binary_search<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                 (array *param_1,CameraMuxModeConsumer *param_2)

{
  long lVar1;
  array *paVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  iVar4 = *(int *)param_2;
  if (*(int *)param_1 <= iVar4) {
    iVar5 = *(int *)(param_1 + 0x40);
    if (iVar4 <= iVar5) {
      if (iVar5 == iVar4) {
        return (pair *)(param_1 + 0x40);
      }
      lVar6 = 0;
      uVar8 = 8;
      lVar7 = 8;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar3 = lVar1;
        if (*(int *)(param_1 + lVar1 * 8) <= iVar4) {
          lVar3 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar3 - lVar6;
        lVar7 = lVar3;
      } while (1 < uVar8);
      paVar2 = param_1 + lVar6 * 8;
      if (*(int *)paVar2 != iVar4) {
        paVar2 = (array *)0x0;
      }
      return (pair *)paVar2;
    }
  }
  return (pair *)0x0;
}


// ==== 0010f91c  __assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,void*>*>>  size=248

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
           *this,__hash_node *param_2,__hash_node *param_3)

{
  __hash_node_base *p_Var1;
  int iVar2;
  long lVar3;
  long lVar4;
  __hash_node *p_Var5;
  __hash_node *p_Var6;
  
  lVar3 = *(long *)(this + 8);
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      *(undefined8 *)(*(long *)this + lVar4 * 8) = 0;
      lVar4 = lVar4 + 1;
    } while (lVar3 != lVar4);
    p_Var5 = *(__hash_node **)(this + 0x10);
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    if ((p_Var5 != (__hash_node *)0x0) && (p_Var6 = p_Var5, param_2 != param_3)) {
      do {
        iVar2 = *(int *)(param_2 + 0x10);
        *(int *)(p_Var6 + 0x10) = iVar2;
        if (param_2 != p_Var6) {
          vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
          assign<OVR::Sensors::FrameType*>
                    ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
                     (p_Var6 + 0x18),*(FrameType **)(param_2 + 0x18),*(FrameType **)(param_2 + 0x20)
                    );
          iVar2 = *(int *)(p_Var6 + 0x10);
        }
        p_Var5 = *(__hash_node **)p_Var6;
        *(long *)(p_Var6 + 8) = (long)iVar2;
        p_Var1 = (__hash_node_base *)
                 __node_insert_multi_prepare(this,(long)iVar2,(__hash_value_type *)(p_Var6 + 0x10));
        __node_insert_multi_perform(this,p_Var6,p_Var1);
        param_2 = *(__hash_node **)param_2;
      } while ((p_Var5 != (__hash_node *)0x0) && (p_Var6 = p_Var5, param_2 != param_3));
    }
    __deallocate_node(this,(__hash_node_base *)p_Var5);
  }
  for (; param_2 != param_3; param_2 = *(__hash_node **)param_2) {
    __emplace_multi<std::pair<oculus::internal::CameraMuxModeConsumer_const,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>const&>
              (this,(pair *)(param_2 + 0x10));
  }
  return;
}


// ==== 0010fa14  __node_insert_multi_prepare  size=336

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
           *this,ulong param_1,__hash_value_type *param_2)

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
        bVar3 = *(int *)(plVar8 + 2) == *(int *)param_2;
      }
      else {
        bVar3 = false;
      }
      bVar1 = (bool)(bVar2 | bVar3);
    } while ((bVar3) || (!bVar2));
  }
  return plVar4;
}


// ==== 0010fb64  __node_insert_multi_perform  size=240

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
           *this,__hash_node *param_1,__hash_node_base *param_2)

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
  uVar2 = *(ulong *)(param_1 + 8);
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
  if (param_2 == (__hash_node_base *)0x0) {
    p_Var5 = this + 0x10;
    *(undefined8 *)param_1 = *(undefined8 *)p_Var5;
    *(__hash_node **)p_Var5 = param_1;
    *(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
      **)(*(long *)this + uVar2 * 8) = p_Var5;
    if (*(long *)param_1 != 0) {
      uVar2 = *(ulong *)(*(long *)param_1 + 8);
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
      *(__hash_node **)(*(long *)this + uVar2 * 8) = param_1;
    }
  }
  else {
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(__hash_node **)param_2 = param_1;
    if (*(long *)param_1 != 0) {
      uVar4 = *(ulong *)(*(long *)param_1 + 8);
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
        *(__hash_node **)(*(long *)this + uVar4 * 8) = param_1;
      }
    }
  }
  *(long *)(this + 0x18) = *(long *)(this + 0x18) + 1;
  return;
}


// ==== 0010fc54  rehash  size=228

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


// ==== 0010fd38  __rehash  size=368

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


// ==== 0010fea8  __emplace_multi<std::pair<oculus::internal::CameraMuxModeConsumer_const,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>const&>  size=116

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

__hash_node * __thiscall
std::
__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
::
__emplace_multi<std::pair<oculus::internal::CameraMuxModeConsumer_const,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>const&>
          (__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
           *this,pair *param_1)

{
  __hash_node *p_Var1;
  __hash_node_base *p_Var2;
  __hash_value_type *p_Var3;
  
  p_Var1 = (__hash_node *)operator_new(0x30);
  p_Var3 = (__hash_value_type *)(p_Var1 + 0x10);
  *(undefined4 *)p_Var3 = *(undefined4 *)param_1;
  vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector
            ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
             (p_Var1 + 0x18),(vector *)(param_1 + 8));
  *(undefined8 *)p_Var1 = 0;
  *(long *)(p_Var1 + 8) = (long)*(int *)p_Var3;
  p_Var2 = (__hash_node_base *)__node_insert_multi_prepare(this,(long)*(int *)p_Var3,p_Var3);
  __node_insert_multi_perform(this,p_Var1,p_Var2);
  return p_Var1;
}


// ==== 0010ff1c  vector  size=100

/* std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType>
   >::vector(std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType> > const&)
    */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          vector *param_1)

{
  size_t __n;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if (*(long *)(param_1 + 8) - *(long *)param_1 != 0) {
    __vallocate(this,*(long *)(param_1 + 8) - *(long *)param_1 >> 2);
    __n = *(long *)(param_1 + 8) - (long)*(void **)param_1;
    if (0 < (long)__n) {
      memcpy(*(void **)(this + 8),*(void **)param_1,__n);
      *(size_t *)(this + 8) = *(long *)(this + 8) + __n;
    }
  }
  return;
}


// ==== 0010ff80  __vallocate  size=68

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


// ==== 0010ffc4  __assign_multi<std::__hash_const_iterator<std::__hash_node<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,void*>*>>  size=220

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
           *this,long *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  __hash_node_base *p_Var3;
  long lVar4;
  long lVar5;
  __hash_node *p_Var6;
  __hash_node *p_Var7;
  
  lVar4 = *(long *)(this + 8);
  if (lVar4 != 0) {
    lVar5 = 0;
    do {
      *(undefined8 *)(*(long *)this + lVar5 * 8) = 0;
      lVar5 = lVar5 + 1;
    } while (lVar4 != lVar5);
    p_Var6 = *(__hash_node **)(this + 0x10);
    *(undefined8 *)(this + 0x10) = 0;
    *(undefined8 *)(this + 0x18) = 0;
    while (p_Var6 != (__hash_node *)0x0) {
      if (param_2 == param_3) goto LAB_0011005c;
      uVar1 = *(uint *)(param_2 + 2);
      *(uint *)(p_Var6 + 0x10) = uVar1;
      uVar2 = *(undefined4 *)((long)param_2 + 0x14);
      p_Var7 = *(__hash_node **)p_Var6;
      *(ulong *)(p_Var6 + 8) = (ulong)uVar1;
      *(undefined4 *)(p_Var6 + 0x14) = uVar2;
      p_Var3 = (__hash_node_base *)
               __node_insert_multi_prepare(this,(ulong)uVar1,(__hash_value_type *)(p_Var6 + 0x10));
      __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
      ::__node_insert_multi_perform
                ((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                  *)this,p_Var6,p_Var3);
      param_2 = (long *)*param_2;
      p_Var6 = p_Var7;
    }
  }
LAB_00110084:
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    __emplace_multi<std::pair<OVR::Sensors::FrameType_const,OSSDK::Sensors::v3::PrimaryPurpose>const&>
              (this,(pair *)(param_2 + 2));
  }
  return;
LAB_0011005c:
  do {
    p_Var7 = *(__hash_node **)p_Var6;
    operator_delete(p_Var6);
    p_Var6 = p_Var7;
  } while (p_Var7 != (__hash_node *)0x0);
  goto LAB_00110084;
}


// ==== 001100a0  __node_insert_multi_prepare  size=336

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
           *this,ulong param_1,__hash_value_type *param_2)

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
        bVar3 = *(int *)(plVar8 + 2) == *(int *)param_2;
      }
      else {
        bVar3 = false;
      }
      bVar1 = (bool)(bVar2 | bVar3);
    } while ((bVar3) || (!bVar2));
  }
  return plVar4;
}


// ==== 001101f0  rehash  size=228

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


// ==== 001102d4  __rehash  size=368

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


// ==== 00110444  __emplace_multi<std::pair<OVR::Sensors::FrameType_const,OSSDK::Sensors::v3::PrimaryPurpose>const&>  size=100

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

__hash_node * __thiscall
std::
__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
::__emplace_multi<std::pair<OVR::Sensors::FrameType_const,OSSDK::Sensors::v3::PrimaryPurpose>const&>
          (__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
           *this,pair *param_1)

{
  __hash_node *p_Var1;
  __hash_node_base *p_Var2;
  ulong uVar3;
  
  p_Var1 = (__hash_node *)operator_new(0x18);
  uVar3 = *(ulong *)param_1 & 0xffffffff;
  *(ulong *)(p_Var1 + 0x10) = *(ulong *)param_1;
  *(undefined8 *)p_Var1 = 0;
  *(ulong *)(p_Var1 + 8) = uVar3;
  p_Var2 = (__hash_node_base *)
           __node_insert_multi_prepare(this,uVar3,(__hash_value_type *)(p_Var1 + 0x10));
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  ::__node_insert_multi_perform
            ((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
              *)this,p_Var1,p_Var2);
  return p_Var1;
}


// ==== 001104a8  assign<OVR::Sensors::FrameType*>  size=316

/* std::enable_if<__is_forward_iterator<OVR::Sensors::FrameType*>::value&&is_constructible<OVR::Sensors::FrameType,
   std::iterator_traits<OVR::Sensors::FrameType*>::reference>::value, void>::type
   std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType>
   >::assign<OVR::Sensors::FrameType*>(OVR::Sensors::FrameType*, OVR::Sensors::FrameType*) */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
assign<OVR::Sensors::FrameType*>
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          FrameType *param_1,FrameType *param_2)

{
  ulong uVar1;
  FrameType *__src;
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
    __src = param_1 + (*(long *)(this + 8) - (long)pvVar4);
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


// ==== 001105e4  __value_func  size=104

/* std::__function::__value_func<void (oculus::internal::CameraMuxMode
   const&)>::__value_func(std::__function::__value_func<void (oculus::internal::CameraMuxMode
   const&)> const&) */

void __thiscall
std::__function::__value_func<void(oculus::internal::CameraMuxMode_const&)>::__value_func
          (__value_func<void(oculus::internal::CameraMuxMode_const&)> *this,__value_func *param_1)

{
  undefined8 uVar1;
  __value_func *p_Var2;
  
  p_Var2 = *(__value_func **)(param_1 + 0x20);
  if (p_Var2 == (__value_func *)0x0) {
    *(undefined8 *)(this + 0x20) = 0;
  }
  else {
    if (param_1 == p_Var2) {
      *(__value_func<void(oculus::internal::CameraMuxMode_const&)> **)(this + 0x20) = this;
                    /* WARNING: Could not recover jumptable at 0x00110648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(param_1 + 0x20) + 0x18))(*(long **)(param_1 + 0x20),this);
      return;
    }
    uVar1 = (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    *(undefined8 *)(this + 0x20) = uVar1;
  }
  return;
}


// ==== 0011064c  __count_bool_true<std::__bitset<1ul,18ul>,true>  size=188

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


// ==== 00110708  ~__vector_base  size=112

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


// ==== 00110778  find<oculus::internal::CameraMuxModeConsumer>  size=180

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
           *this,CameraMuxModeConsumer *param_1)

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
    uVar3 = (ulong)*(int *)param_1;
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
            if ((int)plVar5[2] == *(int *)param_1) {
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


// ==== 0011082c  __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>>  size=160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void* std::__thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,
   std::default_delete<std::__thread_struct> >, OVR::OS::CameraMuxModeMonitor::connectAsync()::$_0>
   >(void*) */

void * std::
       __thread_proxy<std::tuple<std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>,OVR::OS::CameraMuxModeMonitor::connectAsync()::__0>>
                 (void *param_1)

{
  pthread_key_t *ppVar1;
  ulong uVar2;
  void *__pointer;
  CameraMuxModeMonitor *this;
  void *local_8;
  
  local_8 = param_1;
  ppVar1 = (pthread_key_t *)std::__thread_local_data();
                    /* WARNING: Load size is inaccurate */
  __pointer = *param_1;
  *(undefined8 *)param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  this = *(CameraMuxModeMonitor **)((long)param_1 + 8);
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
  return (void *)0x0;
}


// ==== 001108cc  ~unique_ptr  size=64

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
    unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
              (this_00,(__thread_struct *)0x0);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0011090c  reset  size=60

/* std::unique_ptr<std::__thread_struct, std::default_delete<std::__thread_struct>
   >::reset(std::__thread_struct*) */

void __thiscall
std::unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>>::reset
          (unique_ptr<std::__thread_struct,std::default_delete<std::__thread_struct>> *this,
          __thread_struct *param_1)

{
  __thread_struct *this_00;
  
  this_00 = *(__thread_struct **)this;
  *(__thread_struct **)this = param_1;
  if (this_00 != (__thread_struct *)0x0) {
    std::__thread_struct::~__thread_struct(this_00);
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 00110948  __throw_bad_function_call  size=12

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__throw_bad_function_call() */

void std::__throw_bad_function_call(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00110954  getInterfaceDescriptor  size=12

/* oculus::internal::ICameraMuxModeClient::getInterfaceDescriptor() const */

undefined * oculus::internal::ICameraMuxModeClient::getInterfaceDescriptor(void)

{
  return PTR_descriptor_00119388;
}


// ==== 00110960  asInterface  size=196

/* oculus::internal::ICameraMuxModeClient::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::ICameraMuxModeClient::asInterface(ICameraMuxModeClient *this,sp *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  BpCameraMuxModeClient *this_00;
  sp<oculus::internal::ICameraMuxModeClient> *in_x8;
  ICameraMuxModeClient *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)in_x8 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_00119388);
    android::sp<oculus::internal::ICameraMuxModeClient>::operator=(in_x8,local_40);
    if (local_40 != (ICameraMuxModeClient *)0x0) {
      android::RefBase::decStrong(local_40 + *(long *)(*(long *)local_40 + -0x18));
    }
    if (*(long *)in_x8 == 0) {
      this_00 = (BpCameraMuxModeClient *)operator_new(0x38);
      BpCameraMuxModeClient::BpCameraMuxModeClient(this_00,(sp *)this);
      android::sp<oculus::internal::ICameraMuxModeClient>::operator=(in_x8,this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00110a24  operator=  size=116

/* android::sp<oculus::internal::ICameraMuxModeClient>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::ICameraMuxModeClient*)
    */

sp<oculus::internal::ICameraMuxModeClient> * __thiscall
android::sp<oculus::internal::ICameraMuxModeClient>::operator=
          (sp<oculus::internal::ICameraMuxModeClient> *this,ICameraMuxModeClient *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (ICameraMuxModeClient *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(ICameraMuxModeClient **)this = param_1;
  return this;
}


// ==== 00110a98  BpCameraMuxModeClient  size=144

/* oculus::internal::BpCameraMuxModeClient::BpCameraMuxModeClient(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpCameraMuxModeClient::BpCameraMuxModeClient
          (BpCameraMuxModeClient *this,sp *param_1)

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


// ==== 00110b28  operator=  size=116

/* android::sp<oculus::internal::ICameraMuxModeClient>&
   android::sp<oculus::internal::ICameraMuxModeClient>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::BpCameraMuxModeClient*)
    */

sp * __thiscall
android::sp<oculus::internal::ICameraMuxModeClient>::operator=
          (sp<oculus::internal::ICameraMuxModeClient> *this,BpCameraMuxModeClient *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (BpCameraMuxModeClient *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(BpCameraMuxModeClient **)this = param_1;
  return (sp *)this;
}


// ==== 00110b9c  ~unique_ptr  size=32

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


// ==== 00110bbc  setDefaultImpl  size=80

/* oculus::internal::ICameraMuxModeClient::setDefaultImpl(std::unique_ptr<oculus::internal::ICameraMuxModeClient,
   std::default_delete<oculus::internal::ICameraMuxModeClient> >) */

undefined8 oculus::internal::ICameraMuxModeClient::setDefaultImpl(long *param_1)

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


// ==== 00110c0c  getDefaultImpl  size=12

/* oculus::internal::ICameraMuxModeClient::getDefaultImpl() */

undefined * oculus::internal::ICameraMuxModeClient::getDefaultImpl(void)

{
  return PTR_default_impl_001193a8;
}


// ==== 00110c18  ICameraMuxModeClient  size=60

/* oculus::internal::ICameraMuxModeClient::ICameraMuxModeClient() */

void __thiscall
oculus::internal::ICameraMuxModeClient::ICameraMuxModeClient(ICameraMuxModeClient *this)

{
  long *in_x1;
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *in_x1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[3];
  return;
}


// ==== 00110c54  ~ICameraMuxModeClient  size=8

/* oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient() */

void __thiscall
oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient(ICameraMuxModeClient *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 00110c5c  ~ICameraMuxModeClient  size=4

/* oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient() */

void __thiscall
oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient(ICameraMuxModeClient *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x110c60);
  (*pcVar1)();
}


// ==== 00110c60  ~ICameraMuxModeClient  size=4

/* virtual thunk to oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient() */

void __thiscall
oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient(ICameraMuxModeClient *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x110c64);
  (*pcVar1)();
}


// ==== 00110c64  ~ICameraMuxModeClient  size=4

/* oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient() */

void __thiscall
oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient(ICameraMuxModeClient *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x110c68);
  (*pcVar1)();
}


// ==== 00110c68  ~ICameraMuxModeClient  size=4

/* virtual thunk to oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient() */

void __thiscall
oculus::internal::ICameraMuxModeClient::~ICameraMuxModeClient(ICameraMuxModeClient *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x110c6c);
  (*pcVar1)();
}


// ==== 00110c6c  onAsBinder  size=8

/* oculus::internal::ICameraMuxModeClientDefault::onAsBinder() */

undefined8 oculus::internal::ICameraMuxModeClientDefault::onAsBinder(void)

{
  return 0;
}


// ==== 00110c74  onCameraMuxModeChanged  size=8

/* oculus::internal::ICameraMuxModeClientDefault::onCameraMuxModeChanged(oculus::internal::CameraMuxMode
   const&) */

void oculus::internal::ICameraMuxModeClientDefault::onCameraMuxModeChanged(CameraMuxMode *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 00110c7c  BpCameraMuxModeClient  size=144

/* oculus::internal::BpCameraMuxModeClient::BpCameraMuxModeClient(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpCameraMuxModeClient::BpCameraMuxModeClient
          (BpCameraMuxModeClient *this,sp *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *(long *)(param_1 + 0x10);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x28);
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),param_1 + 0x30);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x48);
  lVar1 = *(long *)param_1;
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x58);
  return;
}


// ==== 00110d0c  onCameraMuxModeChanged  size=368

/* oculus::internal::BpCameraMuxModeClient::onCameraMuxModeChanged(oculus::internal::CameraMuxMode
   const&) */

void oculus::internal::BpCameraMuxModeClient::onCameraMuxModeChanged(CameraMuxMode *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 *in_x8;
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
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if ((iVar2 == 0) &&
     (iVar2 = android::Parcel::writeParcelable((Parcelable *)aPStack_c0), iVar2 == 0)) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),1,aPStack_c0,aPStack_138,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_001193a8 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_001193a8 + 0x20))();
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
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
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


// ==== 00110e7c  onTransact  size=352

/* oculus::internal::BnCameraMuxModeClient::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnCameraMuxModeClient::onTransact
              (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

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
    uVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar3 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readParcelable((Parcelable *)param_3);
      if (iVar2 == 0) {
        (**(code **)(*(long *)(ulong)param_1 + 0x20))(aPStack_e0,(long *)(ulong)param_1,&local_d0);
        iVar2 = android::binder::Status::writeToParcel(aPStack_e0);
        android::String8::~String8(aSStack_d8);
      }
    }
    CameraMuxMode::~CameraMuxMode((CameraMuxMode *)&local_d0);
  }
  else {
    iVar2 = android::BBinder::onTransact(param_1 + 8,param_2,param_3,param_4);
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


// ==== 00110fdc  onTransact  size=8

/* non-virtual thunk to oculus::internal::BnCameraMuxModeClient::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

void __thiscall
oculus::internal::BnCameraMuxModeClient::onTransact
          (BnCameraMuxModeClient *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((int)this - 8,(Parcel *)(ulong)param_1,param_2,(uint)param_3);
  return;
}


// ==== 00110fe4  ~ICameraMuxModeClientDefault  size=48

/* oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault() */

void __thiscall
oculus::internal::ICameraMuxModeClientDefault::~ICameraMuxModeClientDefault
          (ICameraMuxModeClientDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 00111014  ~ICameraMuxModeClientDefault  size=56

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


// ==== 0011104c  ~ICameraMuxModeClientDefault  size=60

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


// ==== 00111088  ~ICameraMuxModeClientDefault  size=68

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


// ==== 001110cc  onAsBinder  size=8

/* android::BpInterface<oculus::internal::ICameraMuxModeService>::onAsBinder() */

undefined8 __thiscall
android::BpInterface<oculus::internal::ICameraMuxModeService>::onAsBinder
          (BpInterface<oculus::internal::ICameraMuxModeService> *this)

{
  return *(undefined8 *)(this + 0x10);
}


// ==== 001110d4  ~BpCameraMuxModeClient  size=64

/* oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 00111114  ~BpCameraMuxModeClient  size=36

/* oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  ~BpCameraMuxModeClient(this);
  operator_delete(this);
  return;
}


// ==== 00111138  ~BpCameraMuxModeClient  size=8

/* non-virtual thunk to oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  ~BpCameraMuxModeClient(this + -8);
  return;
}


// ==== 00111140  ~BpCameraMuxModeClient  size=40

/* non-virtual thunk to oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  ~BpCameraMuxModeClient(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 00111168  ~BpCameraMuxModeClient  size=16

/* virtual thunk to oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient() */

void __thiscall
oculus::internal::BpCameraMuxModeClient::~BpCameraMuxModeClient(BpCameraMuxModeClient *this)

{
  ~BpCameraMuxModeClient(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 00111178  ~BpCameraMuxModeClient  size=48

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


// ==== 0011120c  getInterfaceDescriptor  size=12

/* oculus::internal::ICameraMuxModeService::getInterfaceDescriptor() const */

undefined * oculus::internal::ICameraMuxModeService::getInterfaceDescriptor(void)

{
  return PTR_descriptor_001193c8;
}


// ==== 00111218  asInterface  size=196

/* oculus::internal::ICameraMuxModeService::asInterface(android::sp<android::IBinder> const&) */

void __thiscall
oculus::internal::ICameraMuxModeService::asInterface(ICameraMuxModeService *this,sp *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  BpCameraMuxModeService *this_00;
  sp<oculus::internal::ICameraMuxModeService> *in_x8;
  ICameraMuxModeService *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)in_x8 = 0;
  puVar2 = *(undefined8 **)this;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(&local_40,puVar2,PTR_descriptor_001193c8);
    android::sp<oculus::internal::ICameraMuxModeService>::operator=(in_x8,local_40);
    if (local_40 != (ICameraMuxModeService *)0x0) {
      android::RefBase::decStrong(local_40 + *(long *)(*(long *)local_40 + -0x18));
    }
    if (*(long *)in_x8 == 0) {
      this_00 = (BpCameraMuxModeService *)operator_new(0x38);
      BpCameraMuxModeService::BpCameraMuxModeService(this_00,(sp *)this);
      android::sp<oculus::internal::ICameraMuxModeService>::operator=(in_x8,this_00);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001112dc  BpCameraMuxModeService  size=144

/* oculus::internal::BpCameraMuxModeService::BpCameraMuxModeService(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpCameraMuxModeService::BpCameraMuxModeService
          (BpCameraMuxModeService *this,sp *param_1)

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


// ==== 0011136c  operator=  size=116

/* android::sp<oculus::internal::ICameraMuxModeService>&
   android::sp<oculus::internal::ICameraMuxModeService>::TEMPNAMEPLACEHOLDERVALUE(oculus::internal::BpCameraMuxModeService*)
    */

sp * __thiscall
android::sp<oculus::internal::ICameraMuxModeService>::operator=
          (sp<oculus::internal::ICameraMuxModeService> *this,BpCameraMuxModeService *param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)this;
  if (param_1 != (BpCameraMuxModeService *)0x0) {
    android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
  }
  if (plVar1 != (long *)0x0) {
    android::RefBase::decStrong((void *)((long)plVar1 + *(long *)(*plVar1 + -0x18)));
  }
  if (plVar1 != *(long **)this) {
    android::sp_report_race();
  }
  *(BpCameraMuxModeService **)this = param_1;
  return (sp *)this;
}


// ==== 001113e0  setDefaultImpl  size=80

/* oculus::internal::ICameraMuxModeService::setDefaultImpl(std::unique_ptr<oculus::internal::ICameraMuxModeService,
   std::default_delete<oculus::internal::ICameraMuxModeService> >) */

undefined8 oculus::internal::ICameraMuxModeService::setDefaultImpl(long *param_1)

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


// ==== 00111430  getDefaultImpl  size=12

/* oculus::internal::ICameraMuxModeService::getDefaultImpl() */

undefined * oculus::internal::ICameraMuxModeService::getDefaultImpl(void)

{
  return PTR_default_impl_001193e8;
}


// ==== 0011143c  ICameraMuxModeService  size=60

/* oculus::internal::ICameraMuxModeService::ICameraMuxModeService() */

void __thiscall
oculus::internal::ICameraMuxModeService::ICameraMuxModeService(ICameraMuxModeService *this)

{
  long *in_x1;
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *in_x1;
  *(long *)this = lVar1;
  *(long *)(this + *(long *)(lVar1 + -0x18)) = in_x1[3];
  return;
}


// ==== 00111478  ~ICameraMuxModeService  size=8

/* oculus::internal::ICameraMuxModeService::~ICameraMuxModeService() */

void __thiscall
oculus::internal::ICameraMuxModeService::~ICameraMuxModeService(ICameraMuxModeService *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  return;
}


// ==== 00111480  ~ICameraMuxModeService  size=4

/* oculus::internal::ICameraMuxModeService::~ICameraMuxModeService() */

void __thiscall
oculus::internal::ICameraMuxModeService::~ICameraMuxModeService(ICameraMuxModeService *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x111484);
  (*pcVar1)();
}


// ==== 00111484  ~ICameraMuxModeService  size=4

/* virtual thunk to oculus::internal::ICameraMuxModeService::~ICameraMuxModeService() */

void __thiscall
oculus::internal::ICameraMuxModeService::~ICameraMuxModeService(ICameraMuxModeService *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x111488);
  (*pcVar1)();
}


// ==== 00111488  ~ICameraMuxModeService  size=4

/* oculus::internal::ICameraMuxModeService::~ICameraMuxModeService() */

void __thiscall
oculus::internal::ICameraMuxModeService::~ICameraMuxModeService(ICameraMuxModeService *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x11148c);
  (*pcVar1)();
}


// ==== 0011148c  ~ICameraMuxModeService  size=4

/* virtual thunk to oculus::internal::ICameraMuxModeService::~ICameraMuxModeService() */

void __thiscall
oculus::internal::ICameraMuxModeService::~ICameraMuxModeService(ICameraMuxModeService *this)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x111490);
  (*pcVar1)();
}


// ==== 00111490  onAsBinder  size=8

/* oculus::internal::ICameraMuxModeServiceDefault::onAsBinder() */

undefined8 oculus::internal::ICameraMuxModeServiceDefault::onAsBinder(void)

{
  return 0;
}


// ==== 00111498  registerClient  size=8

/* oculus::internal::ICameraMuxModeServiceDefault::registerClient(android::sp<oculus::internal::ICameraMuxModeClient>
   const&) */

void oculus::internal::ICameraMuxModeServiceDefault::registerClient(sp *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 001114a0  unregisterClient  size=8

/* oculus::internal::ICameraMuxModeServiceDefault::unregisterClient(android::sp<oculus::internal::ICameraMuxModeClient>
   const&) */

void oculus::internal::ICameraMuxModeServiceDefault::unregisterClient(sp *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 001114a8  setActiveCameraMuxMode  size=8

/* oculus::internal::ICameraMuxModeServiceDefault::setActiveCameraMuxMode(android::String16 const&,
   bool*) */

void oculus::internal::ICameraMuxModeServiceDefault::setActiveCameraMuxMode
               (String16 *param_1,bool *param_2)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 001114b0  getAllMuxModes  size=8

/* oculus::internal::ICameraMuxModeServiceDefault::getAllMuxModes(std::vector<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode> >*) */

void oculus::internal::ICameraMuxModeServiceDefault::getAllMuxModes(vector *param_1)

{
  android::binder::Status::fromStatusT(-0x4a);
  return;
}


// ==== 001114b8  BpCameraMuxModeService  size=144

/* oculus::internal::BpCameraMuxModeService::BpCameraMuxModeService(android::sp<android::IBinder>
   const&) */

void __thiscall
oculus::internal::BpCameraMuxModeService::BpCameraMuxModeService
          (BpCameraMuxModeService *this,sp *param_1)

{
  long lVar1;
  
  android::IInterface::IInterface((IInterface *)this);
  lVar1 = *(long *)(param_1 + 0x10);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x28);
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 8),param_1 + 0x30);
  lVar1 = *(long *)(param_1 + 8);
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x48);
  lVar1 = *(long *)param_1;
  *(long *)this = lVar1;
  *(undefined8 *)(this + *(long *)(lVar1 + -0x18)) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x58);
  return;
}


// ==== 00111548  registerClient  size=480

/* oculus::internal::BpCameraMuxModeService::registerClient(android::sp<oculus::internal::ICameraMuxModeClient>
   const&) */

void oculus::internal::BpCameraMuxModeService::registerClient(sp *param_1)

{
  long lVar1;
  int iVar2;
  long *in_x1;
  undefined8 *in_x8;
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
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    local_168 = (long *)*in_x1;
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
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),1,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_001193e8 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_001193e8 + 0x20))();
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
  *in_x8 = local_158;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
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


// ==== 00111728  unregisterClient  size=480

/* oculus::internal::BpCameraMuxModeService::unregisterClient(android::sp<oculus::internal::ICameraMuxModeClient>
   const&) */

void oculus::internal::BpCameraMuxModeService::unregisterClient(sp *param_1)

{
  long lVar1;
  int iVar2;
  long *in_x1;
  undefined8 *in_x8;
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
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if (iVar2 == 0) {
    local_168 = (long *)*in_x1;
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
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),2,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_001193e8 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_001193e8 + 0x28))();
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
  *in_x8 = local_158;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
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


// ==== 00111908  setActiveCameraMuxMode  size=396

/* oculus::internal::BpCameraMuxModeService::setActiveCameraMuxMode(android::String16 const&, bool*)
    */

void oculus::internal::BpCameraMuxModeService::setActiveCameraMuxMode
               (String16 *param_1,bool *param_2)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  undefined8 *in_x8;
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
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_d0);
  if ((iVar2 == 0) && (iVar2 = android::Parcel::writeString16((String16 *)aPStack_d0), iVar2 == 0))
  {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),3,aPStack_d0,aPStack_148,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (plVar3 = *(long **)PTR_default_impl_001193e8, plVar3 != (long *)0x0))
      {
        (**(code **)(*plVar3 + 0x30))(plVar3,param_2);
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
  *in_x8 = local_158;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_150);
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


// ==== 00111a94  getAllMuxModes  size=360

/* oculus::internal::BpCameraMuxModeService::getAllMuxModes(std::vector<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode> >*) */

void oculus::internal::BpCameraMuxModeService::getAllMuxModes(vector *param_1)

{
  long lVar1;
  int iVar2;
  vector *in_x1;
  undefined8 *in_x8;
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
  (**(code **)(*(long *)param_1 + 0x18))(param_1);
  iVar2 = android::Parcel::writeInterfaceToken((String16 *)aPStack_c0);
  if (iVar2 == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                      (*(long **)(param_1 + 0x10),4,aPStack_c0,aPStack_138,0);
    if (iVar2 != 0) {
      if ((iVar2 == -0x4a) && (*(long **)PTR_default_impl_001193e8 != (long *)0x0)) {
        (**(code **)(**(long **)PTR_default_impl_001193e8 + 0x38))();
        goto LAB_00111b28;
      }
      goto LAB_00111b0c;
    }
    iVar2 = android::binder::Status::readFromParcel((Parcel *)&local_148);
    if (iVar2 != 0) goto LAB_00111b0c;
    if ((int)local_148 == 0) {
      android::Parcel::readParcelableVector<oculus::internal::CameraMuxMode>(aPStack_138,in_x1);
      goto LAB_00111b0c;
    }
  }
  else {
LAB_00111b0c:
    android::binder::Status::setFromStatusT((int)&local_148);
  }
  *in_x8 = local_148;
  android::String8::String8((String8 *)(in_x8 + 1),aSStack_140);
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


// ==== 00111bfc  readParcelableVector<oculus::internal::CameraMuxMode>  size=208

/* int 
   android::Parcel::readParcelableVector<oculus::internal::CameraMuxMode>(std::vector<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode> >*) const */

int __thiscall
android::Parcel::readParcelableVector<oculus::internal::CameraMuxMode>(Parcel *this,vector *param_1)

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
      resize((vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>
              *)param_1,(long)local_3c);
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


// ==== 00111ccc  onTransact  size=680

/* oculus::internal::BnCameraMuxModeService::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

int oculus::internal::BnCameraMuxModeService::onTransact
              (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  code *pcVar5;
  long *local_78;
  String8 aSStack_70 [8];
  int local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_4c [4];
  long local_48;
  
  plVar3 = (long *)(ulong)param_1;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  switch((int)param_2) {
  case 1:
    local_78 = (long *)0x0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) {
LAB_00111e98:
      iVar2 = -0x7fffffff;
      break;
    }
    iVar2 = android::Parcel::readStrongBinder<oculus::internal::ICameraMuxModeClient>
                      (param_3,(sp *)&local_78);
    if (iVar2 == 0) {
      pcVar5 = *(code **)(*plVar3 + 0x20);
LAB_00111e4c:
      (*pcVar5)(local_68,plVar3,&local_78);
      iVar2 = android::binder::Status::writeToParcel((Parcel *)local_68);
      android::String8::~String8((String8 *)&local_60);
    }
    goto LAB_00111e78;
  case 2:
    local_78 = (long *)0x0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) goto LAB_00111e98;
    iVar2 = android::Parcel::readStrongBinder<oculus::internal::ICameraMuxModeClient>
                      (param_3,(sp *)&local_78);
    if (iVar2 == 0) {
      pcVar5 = *(code **)(*plVar3 + 0x28);
      goto LAB_00111e4c;
    }
LAB_00111e78:
    if (local_78 != (long *)0x0) {
      android::RefBase::decStrong((void *)((long)local_78 + *(long *)(*local_78 + -0x18)));
    }
    break;
  case 3:
    android::String16::String16((String16 *)&local_78);
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      iVar2 = android::Parcel::readString16((String16 *)param_3);
      if (iVar2 == 0) {
        (**(code **)(*plVar3 + 0x30))(local_68,plVar3,&local_78,local_4c);
        iVar2 = android::binder::Status::writeToParcel((Parcel *)local_68);
        if (iVar2 == 0) {
          if (local_68[0] == 0) {
            iVar2 = android::Parcel::writeBool(SUB41(param_4,0));
          }
          else {
            iVar2 = 0;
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
    local_68[0] = 0;
    local_68[1] = 0;
    uVar4 = android::Parcel::checkInterface((IBinder *)param_3);
    if ((uVar4 & 1) == 0) {
      iVar2 = -0x7fffffff;
    }
    else {
      (**(code **)(*plVar3 + 0x38))(&local_78,plVar3,local_68);
      iVar2 = android::binder::Status::writeToParcel((Parcel *)&local_78);
      if (iVar2 == 0) {
        if ((int)local_78 == 0) {
          iVar2 = android::Parcel::writeParcelableVector<oculus::internal::CameraMuxMode>
                            ((Parcel *)(ulong)param_4,(vector *)local_68);
        }
        else {
          iVar2 = 0;
        }
      }
      android::String8::~String8(aSStack_70);
    }
    std::
    __vector_base<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>::
    ~__vector_base((__vector_base<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>
                    *)local_68);
    break;
  default:
    iVar2 = android::BBinder::onTransact(param_1 + 8,param_2,param_3,param_4);
  }
  if (iVar2 == -0x7ffffff8) {
    android::binder::Status::fromExceptionCode(-4);
    iVar2 = android::binder::Status::writeToParcel((Parcel *)local_68);
    android::String8::~String8((String8 *)&local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}


// ==== 00111f74  readStrongBinder<oculus::internal::ICameraMuxModeClient>  size=192

/* int 
   android::Parcel::readStrongBinder<oculus::internal::ICameraMuxModeClient>(android::sp<oculus::internal::ICameraMuxModeClient>*)
   const */

int __thiscall
android::Parcel::readStrongBinder<oculus::internal::ICameraMuxModeClient>(Parcel *this,sp *param_1)

{
  long lVar1;
  int iVar2;
  sp *extraout_x1;
  long *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = (long *)0x0;
  iVar2 = android::Parcel::readStrongBinder((sp *)this);
  if (iVar2 == 0) {
    oculus::internal::ICameraMuxModeClient::asInterface
              ((ICameraMuxModeClient *)&local_40,extraout_x1);
    sp<oculus::internal::ICameraMuxModeClient>::operator=
              ((sp<oculus::internal::ICameraMuxModeClient> *)param_1,(sp *)&local_48);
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


// ==== 00112034  writeParcelableVector<oculus::internal::CameraMuxMode>  size=132

/* int 
   android::Parcel::writeParcelableVector<oculus::internal::CameraMuxMode>(std::vector<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode> > const&) */

int __thiscall
android::Parcel::writeParcelableVector<oculus::internal::CameraMuxMode>
          (Parcel *this,vector *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  
  if ((ulong)((*(long *)(param_1 + 8) - *(long *)param_1 >> 3) * -0xf0f0f0f0f0f0f0f) >> 0x1f == 0) {
    iVar3 = android::Parcel::writeInt32((int)this);
    if (iVar3 == 0) {
      lVar2 = *(long *)(param_1 + 8);
      for (lVar1 = *(long *)param_1; lVar1 != lVar2; lVar1 = lVar1 + 0x88) {
        iVar3 = android::Parcel::writeParcelable((Parcelable *)this);
        if (iVar3 != 0) {
          return iVar3;
        }
      }
      iVar3 = 0;
    }
  }
  else {
    iVar3 = -0x16;
  }
  return iVar3;
}


// ==== 001120b8  onTransact  size=8

/* non-virtual thunk to oculus::internal::BnCameraMuxModeService::onTransact(unsigned int,
   android::Parcel const&, android::Parcel*, unsigned int) */

void __thiscall
oculus::internal::BnCameraMuxModeService::onTransact
          (BnCameraMuxModeService *this,uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  onTransact((int)this - 8,(Parcel *)(ulong)param_1,param_2,(uint)param_3);
  return;
}


// ==== 001120c0  ~ICameraMuxModeServiceDefault  size=48

/* oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault() */

void __thiscall
oculus::internal::ICameraMuxModeServiceDefault::~ICameraMuxModeServiceDefault
          (ICameraMuxModeServiceDefault *this)

{
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 8));
  return;
}


// ==== 001120f0  ~ICameraMuxModeServiceDefault  size=56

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


// ==== 00112128  ~ICameraMuxModeServiceDefault  size=60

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


// ==== 00112164  ~ICameraMuxModeServiceDefault  size=68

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


// ==== 001121a8  ~BpCameraMuxModeService  size=64

/* oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService() */

void __thiscall
oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService(BpCameraMuxModeService *this)

{
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 8));
  android::IInterface::~IInterface((IInterface *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x28));
  return;
}


// ==== 001121e8  ~BpCameraMuxModeService  size=36

/* oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService() */

void __thiscall
oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService(BpCameraMuxModeService *this)

{
  ~BpCameraMuxModeService(this);
  operator_delete(this);
  return;
}


// ==== 0011220c  ~BpCameraMuxModeService  size=8

/* non-virtual thunk to oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService() */

void __thiscall
oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService(BpCameraMuxModeService *this)

{
  ~BpCameraMuxModeService(this + -8);
  return;
}


// ==== 00112214  ~BpCameraMuxModeService  size=40

/* non-virtual thunk to oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService() */

void __thiscall
oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService(BpCameraMuxModeService *this)

{
  ~BpCameraMuxModeService(this + -8);
  operator_delete(this + -8);
  return;
}


// ==== 0011223c  ~BpCameraMuxModeService  size=16

/* virtual thunk to oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService() */

void __thiscall
oculus::internal::BpCameraMuxModeService::~BpCameraMuxModeService(BpCameraMuxModeService *this)

{
  ~BpCameraMuxModeService(this + *(long *)(*(long *)this + -0x18));
  return;
}


// ==== 0011224c  ~BpCameraMuxModeService  size=48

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


// ==== 0011227c  onAsBinder  size=8

/* android::BnInterface<oculus::internal::ICameraMuxModeService>::onAsBinder() */

BnInterface<oculus::internal::ICameraMuxModeService> * __thiscall
android::BnInterface<oculus::internal::ICameraMuxModeService>::onAsBinder
          (BnInterface<oculus::internal::ICameraMuxModeService> *this)

{
  return this + 8;
}


// ==== 00112284  getInterfaceDescriptor  size=12

/* non-virtual thunk to
   android::BnInterface<oculus::internal::ICameraMuxModeService>::getInterfaceDescriptor() const */

undefined * __thiscall
android::BnInterface<oculus::internal::ICameraMuxModeService>::getInterfaceDescriptor
          (BnInterface<oculus::internal::ICameraMuxModeService> *this)

{
  return PTR_descriptor_001193c8;
}


// ==== 00112290  queryLocalInterface  size=156

/* android::BnInterface<oculus::internal::ICameraMuxModeService>::queryLocalInterface(android::String16
   const&) */

void android::BnInterface<oculus::internal::ICameraMuxModeService>::queryLocalInterface
               (String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x1;
  undefined8 *in_x8;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = *in_x1;
  uVar2 = android::String16::size();
  uVar5 = *(undefined8 *)PTR_descriptor_001193c8;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar4,uVar2,uVar5,uVar3);
  if (iVar1 == 0) {
    *in_x8 = param_1;
    if (param_1 != (String16 *)0x0) {
      android::RefBase::incStrong(param_1 + *(long *)(*(long *)param_1 + -0x18));
      return;
    }
  }
  else {
    *in_x8 = 0;
  }
  return;
}


// ==== 0011232c  queryLocalInterface  size=156

/* non-virtual thunk to
   android::BnInterface<oculus::internal::ICameraMuxModeService>::queryLocalInterface(android::String16
   const&) */

void __thiscall
android::BnInterface<oculus::internal::ICameraMuxModeService>::queryLocalInterface
          (BnInterface<oculus::internal::ICameraMuxModeService> *this,String16 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *in_x8;
  BnInterface<oculus::internal::ICameraMuxModeService> *pBVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = *(undefined8 *)param_1;
  uVar2 = android::String16::size();
  uVar6 = *(undefined8 *)PTR_descriptor_001193c8;
  uVar3 = android::String16::size();
  iVar1 = strzcmp16(uVar5,uVar2,uVar6,uVar3);
  if (iVar1 != 0) {
    *in_x8 = 0;
    return;
  }
  pBVar4 = this + -8;
  *in_x8 = pBVar4;
  android::RefBase::incStrong(pBVar4 + *(long *)(*(long *)pBVar4 + -0x18));
  return;
}


// ==== 001123c8  resize  size=136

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


// ==== 00112450  __append  size=448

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
  ulong uVar5;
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
    uVar5 = ((long)plVar6 - *(long *)this >> 3) * -0xf0f0f0f0f0f0f0f;
    uVar2 = uVar5 + param_1;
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
    ::__split_buffer(a_Stack_60,uVar4,uVar5,(allocator *)(this + 0x10));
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
    __swap_out_circular_buffer(this,(__split_buffer *)a_Stack_60);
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


// ==== 00112610  __split_buffer  size=116

/* std::__split_buffer<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode>&>::__split_buffer(unsigned long, unsigned long,
   std::allocator<oculus::internal::CameraMuxMode>&) */

void __thiscall
std::
__split_buffer<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>&>::
__split_buffer(__split_buffer<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>&>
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


// ==== 00112684  __swap_out_circular_buffer  size=152

/* std::vector<oculus::internal::CameraMuxMode, std::allocator<oculus::internal::CameraMuxMode>
   >::__swap_out_circular_buffer(std::__split_buffer<oculus::internal::CameraMuxMode,
   std::allocator<oculus::internal::CameraMuxMode>&>&) */

void __thiscall
std::vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>::
__swap_out_circular_buffer
          (vector<oculus::internal::CameraMuxMode,std::allocator<oculus::internal::CameraMuxMode>>
           *this,__split_buffer *param_1)

{
  long lVar1;
  undefined8 uVar2;
  CameraMuxMode *pCVar3;
  CameraMuxMode *pCVar4;
  
  pCVar4 = *(CameraMuxMode **)this;
  pCVar3 = *(CameraMuxMode **)(this + 8);
  if (pCVar3 == pCVar4) {
    lVar1 = *(long *)(param_1 + 8);
  }
  else {
    lVar1 = *(long *)(param_1 + 8);
    do {
      pCVar3 = pCVar3 + -0x88;
      oculus::internal::CameraMuxMode::CameraMuxMode((CameraMuxMode *)(lVar1 + -0x88),pCVar3);
      lVar1 = *(long *)(param_1 + 8) + -0x88;
      *(long *)(param_1 + 8) = lVar1;
    } while (pCVar4 != pCVar3);
    pCVar4 = *(CameraMuxMode **)this;
  }
  *(long *)this = lVar1;
  *(CameraMuxMode **)(param_1 + 8) = pCVar4;
  uVar2 = *(undefined8 *)(this + 8);
  *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined8 *)param_1 = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 0011271c  ~__split_buffer  size=88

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


// ==== 00112774  CameraMuxMode  size=132

/* oculus::internal::CameraMuxMode::CameraMuxMode(oculus::internal::CameraMuxMode&&) */

void __thiscall
oculus::internal::CameraMuxMode::CameraMuxMode(CameraMuxMode *this,CameraMuxMode *param_1)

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
                  *)(this + 0x20),(__hash_table *)(param_1 + 0x20));
  std::
  __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
  ::__hash_table((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
                  *)(this + 0x48),(__hash_table *)(param_1 + 0x48));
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


// ==== 001127f8  __hash_table  size=116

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
    *(__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
      **)(*(long *)this + uVar4 * 8) = this + 0x10;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}


// ==== 0011286c  __hash_table  size=116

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
    *(__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
      **)(*(long *)this + uVar4 * 8) = this + 0x10;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}


// ==== 001128e0  operator=  size=100

/* android::sp<oculus::internal::ICameraMuxModeClient>::TEMPNAMEPLACEHOLDERVALUE(android::sp<oculus::internal::ICameraMuxModeClient>&&)
    */

sp<oculus::internal::ICameraMuxModeClient> * __thiscall
android::sp<oculus::internal::ICameraMuxModeClient>::operator=
          (sp<oculus::internal::ICameraMuxModeClient> *this,sp *param_1)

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


// ==== 001129a8  writeToParcel  size=384

/* oculus::internal::CameraMuxMode::writeToParcel(android::Parcel*) const */

void __thiscall oculus::internal::CameraMuxMode::writeToParcel(CameraMuxMode *this,Parcel *param_1)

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
  if (param_1 == (Parcel *)0x0) {
    __android_log_print(6,0,"Null parcel");
    uVar5 = 0xffffffea;
  }
  else {
    android::Parcel::writeCString((char *)param_1);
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
                 &local_60,(vector *)(plVar8 + 3));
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


// ==== 00112b28  readFromParcel  size=856

/* oculus::internal::CameraMuxMode::readFromParcel(android::Parcel const*) */

void __thiscall oculus::internal::CameraMuxMode::readFromParcel(CameraMuxMode *this,Parcel *param_1)

{
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  *this_00;
  int iVar1;
  undefined4 uVar2;
  char *__s;
  size_t __n;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  CameraMuxMode *pCVar7;
  int iVar8;
  void *pvVar9;
  ulong uVar10;
  undefined4 local_a4;
  int local_a0;
  undefined4 local_9c;
  int local_98;
  int local_94;
  undefined4 *local_90;
  size_t sStack_88;
  void *local_80;
  undefined4 *local_78 [2];
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (param_1 == (Parcel *)0x0) {
    __android_log_print(6,0,"Null parcel");
    uVar5 = 0xffffffea;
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
  local_90 = (undefined4 *)0x0;
  sStack_88 = 0;
  local_80 = (void *)0x0;
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
    lVar6 = std::__basic_string_common<true>::__throw_length_error();
    std::
    __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
    ::clear((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
             *)(lVar6 + 0x20));
    std::
    __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
    ::clear((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
             *)(lVar6 + 0x48));
    return;
  }
  if (__n < 0x17) {
    pvVar9 = (void *)((ulong)&local_90 | 1);
    local_90 = (undefined4 *)CONCAT71(local_90._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00112bf4;
  }
  else {
    uVar10 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar9 = operator_new(uVar10);
    local_90 = (undefined4 *)(uVar10 | 1);
    sStack_88 = __n;
    local_80 = pvVar9;
LAB_00112bf4:
    memcpy(pvVar9,__s,__n);
  }
  *(undefined1 *)((long)pvVar9 + __n) = 0;
  pCVar7 = this + 8;
  if (((byte)*pCVar7 & 1) == 0) {
    *(undefined2 *)pCVar7 = 0;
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
  *(undefined4 **)pCVar7 = local_90;
  android::Parcel::readInt32((int *)param_1);
  if (0 < local_98) {
    iVar8 = 0;
    do {
      android::Parcel::readInt32((int *)param_1);
      local_78[0] = (undefined4 *)CONCAT44(local_78[0]._4_4_,local_90._0_4_);
      if (*(undefined4 **)(this + 0x78) < *(undefined4 **)(this + 0x80)) {
        **(undefined4 **)(this + 0x78) = local_90._0_4_;
        *(long *)(this + 0x78) = *(long *)(this + 0x78) + 4;
      }
      else {
        std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
        __push_back_slow_path<OVR::Sensors::FrameType>
                  ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
                   (this + 0x70),(FrameType *)local_78);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_98);
  }
  android::Parcel::readInt32((int *)param_1);
  if (0 < local_94) {
    iVar8 = 0;
    do {
      android::Parcel::readInt32((int *)param_1);
      android::Parcel::readInt32((int *)param_1);
      std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::vector
                ((vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *)
                 &local_90,(long)local_a0);
      local_a4 = local_9c;
      local_78[0] = &local_a4;
      lVar3 = std::
              __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
              ::
              __emplace_unique_key_args<oculus::internal::CameraMuxModeConsumer,std::piecewise_construct_t_const&,std::tuple<oculus::internal::CameraMuxModeConsumer&&>,std::tuple<>>
                        (this_00,(piecewise_construct_t *)&local_a4,(tuple *)&DAT_0010aeb4,
                         (tuple *)local_78);
      pvVar9 = *(void **)(lVar3 + 0x18);
      if (pvVar9 != (void *)0x0) {
        *(void **)(lVar3 + 0x20) = pvVar9;
        operator_delete(pvVar9);
        *(undefined8 *)(lVar3 + 0x18) = 0;
        *(undefined8 *)(lVar3 + 0x20) = 0;
        *(undefined8 *)(lVar3 + 0x28) = 0;
      }
      *(size_t *)(lVar3 + 0x20) = sStack_88;
      *(undefined4 **)(lVar3 + 0x18) = local_90;
      *(void **)(lVar3 + 0x28) = local_80;
      if (0 < local_a0) {
        lVar3 = 0;
        do {
          android::Parcel::readInt32((int *)param_1);
          uVar2 = (int)local_78[0];
          local_a4 = local_9c;
          local_90 = &local_a4;
          lVar4 = std::
                  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                  ::
                  __emplace_unique_key_args<oculus::internal::CameraMuxModeConsumer,std::piecewise_construct_t_const&,std::tuple<oculus::internal::CameraMuxModeConsumer&&>,std::tuple<>>
                            (this_00,(piecewise_construct_t *)&local_a4,(tuple *)&DAT_0010aeb4,
                             (tuple *)&local_90);
          *(undefined4 *)(*(long *)(lVar4 + 0x18) + lVar3 * 4) = uVar2;
          lVar3 = lVar3 + 1;
        } while (lVar3 < local_a0);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_94);
  }
  android::Parcel::readInt32((int *)param_1);
  if (0 < (int)local_78[0]) {
    iVar8 = 0;
    do {
      android::Parcel::readInt32((int *)param_1);
      android::Parcel::readInt32((int *)param_1);
      iVar1 = local_a0;
      local_a4 = local_9c;
      local_90 = &local_a4;
      lVar3 = std::
              __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
              ::
              __emplace_unique_key_args<OVR::Sensors::FrameType,std::piecewise_construct_t_const&,std::tuple<OVR::Sensors::FrameType&&>,std::tuple<>>
                        ((FrameType *)(this + 0x48),(piecewise_construct_t *)&local_a4,
                         (tuple *)&DAT_0010aeb4,(tuple *)&local_90);
      *(int *)(lVar3 + 0x14) = iVar1;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)local_78[0]);
  }
  uVar5 = 0;
LAB_00112e44:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 00112e80  reset  size=40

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


// ==== 00112ea8  vector  size=76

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


// ==== 00112ef4  getHumanReadableString  size=1656

/* oculus::internal::CameraMuxMode::getHumanReadableString() const */

void __thiscall oculus::internal::CameraMuxMode::getHumanReadableString(CameraMuxMode *this)

{
  undefined *puVar1;
  ulong uVar2;
  undefined4 *puVar3;
  long lVar4;
  CameraMuxMode *pCVar5;
  undefined *puVar6;
  ostream *poVar7;
  long *plVar8;
  pair *ppVar9;
  size_t sVar10;
  undefined8 *puVar11;
  long *plVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined4 local_198 [2];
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
                     ((ostream *)&local_180,"Mode Name: ",0xb);
  uVar2 = (ulong)((byte)this[8] >> 1);
  pCVar5 = this + 9;
  if (((byte)this[8] & 1) != 0) {
    uVar2 = *(ulong *)(this + 0x10);
    pCVar5 = *(CameraMuxMode **)(this + 0x18);
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,(char *)pCVar5,uVar2);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,"FrameType Configuration: ",0x19);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  puVar3 = *(undefined4 **)(this + 0x78);
  for (puVar13 = *(undefined4 **)(this + 0x70); puVar13 != puVar3; puVar13 = puVar13 + 1) {
    local_198[0] = *puVar13;
    ppVar9 = OVR::OS::detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>
                       ((array *)&DAT_00118cc0,(FrameType *)local_198);
    if (ppVar9 == (pair *)0x0) {
      __android_log_assert(&DAT_0010a982,0,"Invalid FrameType %d",local_198[0]);
      pcVar14 = (char *)0x0;
    }
    else {
      pcVar14 = *(char **)(ppVar9 + 8);
    }
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,pcVar14,sVar10);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7," ",1);
  }
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)(ostream *)&local_180);
  std::ostream::flush();
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,"Consumer To FrameTypes:",0x17);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  for (plVar8 = *(long **)(this + 0x30); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_180,"  ",2);
    puVar11 = (undefined8 *)
              OVR::OS::LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*>::
              operator[]((LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,char_const*> *)
                         &DAT_00118c30,*(undefined4 *)(plVar8 + 2));
    pcVar14 = (char *)*puVar11;
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,pcVar14,sVar10);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,": [",3);
    puVar3 = (undefined4 *)plVar8[4];
    for (puVar13 = (undefined4 *)plVar8[3]; puVar13 != puVar3; puVar13 = puVar13 + 1) {
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                         ((ostream *)&local_180," ",1);
      puVar11 = (undefined8 *)
                OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::operator[]
                          ((LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *)&DAT_00118cc0,
                           *puVar13);
      pcVar14 = (char *)*puVar11;
      sVar10 = strlen(pcVar14);
      poVar7 = std::__put_character_sequence<char,std::char_traits<char>>(poVar7,pcVar14,sVar10);
      std::__put_character_sequence<char,std::char_traits<char>>(poVar7," ",1);
    }
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_180,"]",1)
    ;
    std::ios_base::getloc();
    plVar12 = (long *)std::locale::use_facet((id *)local_198);
    (**(code **)(*plVar12 + 0x38))(plVar12,10);
    std::locale::~locale((locale *)local_198);
    std::ostream::put((char)poVar7);
    std::ostream::flush();
  }
  poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                     ((ostream *)&local_180,"FrameType To Exposure Control Algorithm:",0x28);
  std::ios_base::getloc();
  plVar8 = (long *)std::locale::use_facet((id *)local_198);
  (**(code **)(*plVar8 + 0x38))(plVar8,10);
  std::locale::~locale((locale *)local_198);
  std::ostream::put((char)poVar7);
  std::ostream::flush();
  for (plVar8 = *(long **)(this + 0x58); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    std::__put_character_sequence<char,std::char_traits<char>>((ostream *)&local_180,"  ",2);
    puVar11 = (undefined8 *)
              OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::operator[]
                        ((LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *)&DAT_00118cc0,
                         *(undefined4 *)(plVar8 + 2));
    pcVar14 = (char *)*puVar11;
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,pcVar14,sVar10);
    std::__put_character_sequence<char,std::char_traits<char>>(poVar7,": ",2);
    puVar11 = (undefined8 *)
              OVR::OS::LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>::operator[]
                        ((LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*> *)
                         &DAT_00118de0,*(undefined4 *)((long)plVar8 + 0x14));
    pcVar14 = (char *)*puVar11;
    sVar10 = strlen(pcVar14);
    poVar7 = std::__put_character_sequence<char,std::char_traits<char>>
                       ((ostream *)&local_180,pcVar14,sVar10);
    std::ios_base::getloc();
    plVar12 = (long *)std::locale::use_facet((id *)local_198);
    (**(code **)(*plVar12 + 0x38))(plVar12,10);
    std::locale::~locale((locale *)local_198);
    std::ostream::put((char)poVar7);
    std::ostream::flush();
  }
  std::stringbuf::str();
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


// ==== 0011356c  operator[]  size=116

/* OVR::OS::LookupTable<18ul, OVR::Sensors::FrameType, char
   const*>::operator[](OVR::Sensors::FrameType) const */

pair * __thiscall
OVR::OS::LookupTable<18ul,OVR::Sensors::FrameType,char_const*>::operator[]
          (LookupTable<18ul,OVR::Sensors::FrameType,char_const*> *this,undefined4 param_2)

{
  long lVar1;
  pair *ppVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  ppVar2 = detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>
                     ((array *)this,(FrameType *)&local_2c);
  if (ppVar2 == (pair *)0x0) {
    __android_log_assert("!result",0,"lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return ppVar2 + 8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001135e0  operator[]  size=116

/* OVR::OS::LookupTable<7ul, OSSDK::Sensors::v3::PrimaryPurpose, char
   const*>::operator[](OSSDK::Sensors::v3::PrimaryPurpose) const */

pair * __thiscall
OVR::OS::LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>::operator[]
          (LookupTable<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*> *this,undefined4 param_2)

{
  long lVar1;
  pair *ppVar2;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = param_2;
  ppVar2 = detail::binary_search<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>
                     ((array *)this,(PrimaryPurpose *)&local_2c);
  if (ppVar2 == (pair *)0x0) {
    __android_log_assert("!result",0,"lookup error");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return ppVar2 + 8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00113654  ~stringstream  size=140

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


// ==== 001136e0  isEmpty  size=32

/* oculus::internal::CameraMuxMode::isEmpty() const */

bool __thiscall oculus::internal::CameraMuxMode::isEmpty(CameraMuxMode *this)

{
  if (*(long *)(this + 0x38) != 0) {
    return *(long *)(this + 0x60) == 0;
  }
  return true;
}


// ==== 00113700  getConsumerFrameTypes  size=200

/* oculus::internal::CameraMuxMode::getConsumerFrameTypes(oculus::internal::CameraMuxModeConsumer)
   const */

void __thiscall
oculus::internal::CameraMuxMode::getConsumerFrameTypes(CameraMuxMode *this,undefined4 param_2)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  uint *puVar5;
  undefined4 local_2c;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  local_2c = param_2;
  if ((*(long *)(this + 0x38) == 0) || (*(long *)(this + 0x60) == 0)) {
    puVar5 = (uint *)OVR::OS::
                     LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                     ::operator[]((LookupTable<9ul,oculus::internal::CameraMuxModeConsumer,OVR::Sensors::FrameType>
                                   *)&DAT_0010ae44);
    if (0x11 < *puVar5) {
LAB_001137c0:
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar4 = 1L << ((ulong)*puVar5 & 0x3f);
  }
  else {
    uVar4 = std::
            __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
            ::find<oculus::internal::CameraMuxModeConsumer>
                      ((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
                        *)(this + 0x20),(CameraMuxModeConsumer *)&local_2c);
    if (uVar4 != 0) {
      puVar5 = *(uint **)(uVar4 + 0x18);
      plVar1 = (long *)(uVar4 + 0x20);
      if (puVar5 == (uint *)*plVar1) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
        do {
          uVar2 = *puVar5;
          if (0x11 < uVar2) goto LAB_001137c0;
          puVar5 = puVar5 + 1;
          uVar4 = 1L << ((ulong)uVar2 & 0x3f) | uVar4;
        } while ((uint *)*plVar1 != puVar5);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


// ==== 001137c8  getConsumerExposurePrimaryPurpose  size=124

/* oculus::internal::CameraMuxMode::getConsumerExposurePrimaryPurpose(OVR::Sensors::FrameType
   const&) const */

undefined4 __thiscall
oculus::internal::CameraMuxMode::getConsumerExposurePrimaryPurpose
          (CameraMuxMode *this,FrameType *param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  if (((*(long *)(this + 0x38) == 0) || (*(long *)(this + 0x60) == 0)) ||
     (lVar2 = std::
              __hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
              ::find<OVR::Sensors::FrameType>
                        ((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
                          *)(this + 0x48),param_1), lVar2 == 0)) {
    lVar2 = 0;
    do {
      if (*(int *)param_1 == *(int *)((long)&DAT_0010ae90 + lVar2)) {
        return *(undefined4 *)(&UNK_0010ae8c + lVar2);
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x28);
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(lVar2 + 0x14);
  }
  return uVar1;
}


// ==== 00113844  ~CameraMuxMode  size=36

/* oculus::internal::CameraMuxMode::~CameraMuxMode() */

void __thiscall oculus::internal::CameraMuxMode::~CameraMuxMode(CameraMuxMode *this)

{
  ~CameraMuxMode(this);
  operator_delete(this);
  return;
}


// ==== 00113868  binary_search<18ul,OVR::Sensors::FrameType,char_const*>  size=116

/* std::pair<OVR::Sensors::FrameType, char const*> const* OVR::OS::detail::binary_search<18ul,
   OVR::Sensors::FrameType, char const*>(std::array<std::pair<OVR::Sensors::FrameType, char const*>,
   18ul> const&, OVR::Sensors::FrameType const&) */

pair * OVR::OS::detail::binary_search<18ul,OVR::Sensors::FrameType,char_const*>
                 (array *param_1,FrameType *param_2)

{
  long lVar1;
  array *paVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  uVar4 = *(uint *)param_2;
  if ((*(uint *)param_1 <= uVar4) && (uVar4 <= *(uint *)(param_1 + 0x110))) {
    if (*(uint *)(param_1 + 0x110) != uVar4) {
      lVar5 = 0;
      uVar7 = 0x11;
      lVar6 = 0x11;
      do {
        lVar1 = lVar5 + (uVar7 >> 1);
        lVar3 = lVar1;
        if (*(uint *)(param_1 + lVar1 * 0x10) <= uVar4) {
          lVar3 = lVar6;
          lVar5 = lVar1;
        }
        uVar7 = lVar3 - lVar5;
        lVar6 = lVar3;
      } while (1 < uVar7);
      paVar2 = param_1 + lVar5 * 0x10;
      if (*(uint *)paVar2 != uVar4) {
        paVar2 = (array *)0x0;
      }
      return (pair *)paVar2;
    }
    return (pair *)(param_1 + 0x110);
  }
  return (pair *)0x0;
}


// ==== 001138dc  binary_search<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>  size=116

/* std::pair<OSSDK::Sensors::v3::PrimaryPurpose, char const*> const*
   OVR::OS::detail::binary_search<7ul, OSSDK::Sensors::v3::PrimaryPurpose, char
   const*>(std::array<std::pair<OSSDK::Sensors::v3::PrimaryPurpose, char const*>, 7ul> const&,
   OSSDK::Sensors::v3::PrimaryPurpose const&) */

pair * OVR::OS::detail::binary_search<7ul,OSSDK::Sensors::v3::PrimaryPurpose,char_const*>
                 (array *param_1,PrimaryPurpose *param_2)

{
  long lVar1;
  array *paVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  uVar4 = *(uint *)param_2;
  if (*(uint *)param_1 <= uVar4) {
    uVar5 = *(uint *)(param_1 + 0x60);
    if (uVar4 <= uVar5) {
      if (uVar5 == uVar4) {
        return (pair *)(param_1 + 0x60);
      }
      lVar6 = 0;
      uVar8 = 6;
      lVar7 = 6;
      do {
        lVar1 = lVar6 + (uVar8 >> 1);
        lVar3 = lVar1;
        if (*(uint *)(param_1 + lVar1 * 0x10) <= uVar4) {
          lVar3 = lVar7;
          lVar6 = lVar1;
        }
        uVar8 = lVar3 - lVar6;
        lVar7 = lVar3;
      } while (1 < uVar8);
      paVar2 = param_1 + lVar6 * 0x10;
      if (*(uint *)paVar2 != uVar4) {
        paVar2 = (array *)0x0;
      }
      return (pair *)paVar2;
    }
  }
  return (pair *)0x0;
}


// ==== 00113950  ~stringstream  size=140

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


// ==== 001139dc  ~stringstream  size=148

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


// ==== 00113a70  ~stringstream  size=148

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


// ==== 00113b04  ~stringstream  size=148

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


// ==== 00113b98  ~stringstream  size=156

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


// ==== 00113c34  ~stringbuf  size=64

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


// ==== 00113c74  ~stringbuf  size=72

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


// ==== 00113cbc  seekoff  size=244

/* std::stringbuf::seekoff(long long, std::ios_base::seekdir, unsigned int) */

undefined1  [16] __thiscall
std::stringbuf::seekoff(stringbuf *this,long param_1,int param_3,uint param_4)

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
  if (((param_4 & 0x18) != 0) && ((param_3 != 1 || ((param_4 & 0x18) != 0x18)))) {
    if (uVar4 == 0) {
      lVar7 = 0;
      if (param_3 != 0) goto LAB_00113d20;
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
      if (param_3 == 0) goto LAB_00113d0c;
LAB_00113d20:
      lVar8 = lVar7;
      if (param_3 != 2) {
        if (param_3 != 1) goto LAB_00113d7c;
        if ((param_4 >> 3 & 1) == 0) {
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
       ((((param_4 >> 3 & 1) == 0 || (*(long *)(this + 0x18) != 0)) &&
        (((param_4 >> 4 & 1) == 0 || (uVar5 != 0)))))) {
      if ((param_4 >> 3 & 1) != 0) {
        *(ulong *)(this + 0x18) = *(long *)(this + 0x10) + uVar1;
        *(ulong *)(this + 0x20) = uVar4;
      }
      uVar3 = uVar1;
      if ((param_4 >> 4 & 1) != 0) {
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


// ==== 00113db0  seekpos  size=20

/* std::stringbuf::seekpos(std::fpos<mbstate_t>, unsigned int) */

void __thiscall std::stringbuf::seekpos(stringbuf *this,undefined8 param_2,undefined8 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00113dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x20))(this,param_3,0);
  return;
}


// ==== 00113dc4  underflow  size=80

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


// ==== 00113e14  pbackfail  size=112

/* std::stringbuf::pbackfail(int) */

int __thiscall std::stringbuf::pbackfail(stringbuf *this,int param_1)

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
    if (param_1 == -1) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      return 0;
    }
    if ((((byte)this[0x60] >> 4 & 1) != 0) || ((uint)*(byte *)(uVar2 - 1) == (param_1 & 0xffU))) {
      *(ulong *)(this + 0x18) = uVar2 - 1;
      *(ulong *)(this + 0x20) = uVar1;
      *(char *)(uVar2 - 1) = (char)param_1;
      return param_1;
    }
  }
  return -1;
}


// ==== 00113e84  overflow  size=384

/* std::stringbuf::overflow(int) */

ulong __thiscall std::stringbuf::overflow(stringbuf *this,int param_1)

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
  
  if (param_1 == -1) {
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


// ==== 00114004  __push_back_slow_path<OVR::Sensors::FrameType>  size=284

/* void std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType>
   >::__push_back_slow_path<OVR::Sensors::FrameType>(OVR::Sensors::FrameType&&) */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
__push_back_slow_path<OVR::Sensors::FrameType>
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          FrameType *param_1)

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
  *local_68 = *(undefined4 *)param_1;
  __swap_out_circular_buffer(this,(__split_buffer *)&local_70);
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


// ==== 00114120  __swap_out_circular_buffer  size=120

/* std::vector<OVR::Sensors::FrameType, std::allocator<OVR::Sensors::FrameType>
   >::__swap_out_circular_buffer(std::__split_buffer<OVR::Sensors::FrameType,
   std::allocator<OVR::Sensors::FrameType>&>&) */

void __thiscall
std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>::
__swap_out_circular_buffer
          (vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>> *this,
          __split_buffer *param_1)

{
  void *__src;
  void *__dest;
  size_t __n;
  undefined8 uVar1;
  
  __src = *(void **)this;
  __n = *(long *)(this + 8) - (long)__src;
  __dest = (void *)(*(long *)(param_1 + 8) - __n);
  *(void **)(param_1 + 8) = __dest;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
    __dest = *(void **)(param_1 + 8);
  }
  uVar1 = *(undefined8 *)this;
  *(void **)this = __dest;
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


// ==== 00114198  __emplace_unique_key_args<oculus::internal::CameraMuxModeConsumer,std::piecewise_construct_t_const&,std::tuple<oculus::internal::CameraMuxModeConsumer&&>,std::tuple<>>  size=580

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
               (CameraMuxModeConsumer *param_1,piecewise_construct_t *param_2,tuple *param_3,
               tuple *param_4)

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
  uVar11 = (ulong)*(int *)param_2;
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
      } while ((int)plVar4[2] != *(int *)param_2);
      uVar5 = 0;
      goto LAB_001143ac;
    }
  }
LAB_00114270:
  plVar4 = (long *)operator_new(0x30);
  uVar1 = **(undefined4 **)param_4;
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
    rehash((__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
            *)param_1,uVar8);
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
    *(CameraMuxModeConsumer **)(*(long *)param_1 + unaff_x25 * 8) = param_1 + 0x10;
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


// ==== 001143dc  __emplace_unique_key_args<OVR::Sensors::FrameType,std::piecewise_construct_t_const&,std::tuple<OVR::Sensors::FrameType&&>,std::tuple<>>  size=508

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
                 (FrameType *param_1,piecewise_construct_t *param_2,tuple *param_3,tuple *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  FrameType *pFVar5;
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
  uVar1 = *(uint *)param_2;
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
  uVar2 = **(undefined4 **)param_4;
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
    rehash((__hash_table<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::__unordered_map_hasher<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::hash<OVR::Sensors::FrameType>,true>,std::__unordered_map_equal<OVR::Sensors::FrameType,std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>,std::equal_to<OVR::Sensors::FrameType>,true>,std::allocator<std::__hash_value_type<OVR::Sensors::FrameType,OSSDK::Sensors::v3::PrimaryPurpose>>>
            *)param_1,uVar6);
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
    pFVar5 = param_1 + 0x10;
    *plVar9 = *(long *)pFVar5;
    *(long **)pFVar5 = plVar9;
    *(FrameType **)(lVar7 + unaff_x24 * 8) = pFVar5;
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


// ==== 001145d8  __put_character_sequence<char,std::char_traits<char>>  size=304

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::__put_character_sequence<char, std::char_traits<char> >(std::ostream&, char
   const*, unsigned long) */

ostream * std::__put_character_sequence<char,std::char_traits<char>>
                    (ostream *param_1,char *param_2,ulong param_3)

{
  ostream *poVar1;
  char *pcVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  sentry local_70 [16];
  id aiStack_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  std::ostream::sentry::sentry(local_70,param_1);
  if (local_70[0] != (sentry)0x0) {
    poVar1 = param_1 + *(long *)(*(long *)param_1 + -0x18);
    uVar7 = *(undefined8 *)(poVar1 + 0x28);
    pcVar2 = param_2 + param_3;
    if ((*(uint *)(poVar1 + 8) & 0xb0) != 0x20) {
      pcVar2 = param_2;
    }
    if (*(int *)(poVar1 + 0x90) == -1) {
      std::ios_base::getloc();
      plVar5 = (long *)std::locale::use_facet(aiStack_60);
      uVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,0x20);
      std::locale::~locale((locale *)aiStack_60);
      *(uint *)(poVar1 + 0x90) = uVar4 & 0xff;
    }
    lVar6 = __pad_and_output<char,std::char_traits<char>>
                      (uVar7,param_2,pcVar2,param_2 + param_3,poVar1);
    if (lVar6 == 0) {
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


// ==== 00114708  __pad_and_output<char,std::char_traits<char>>  size=400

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
    param_4 = param_4 - param_3;
    if ((param_4 < 1) ||
       (lVar4 = (**(code **)(*param_1 + 0x60))(param_1,param_3,param_4), lVar4 == param_4)) {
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


// ==== 00114898  str  size=312

/* std::stringbuf::str() const */

void std::stringbuf::str(void)

{
  long in_x0;
  __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
  *this;
  ulong *in_x8;
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  
  if ((*(uint *)(in_x0 + 0x60) >> 4 & 1) == 0) {
    if ((*(uint *)(in_x0 + 0x60) >> 3 & 1) == 0) {
      *in_x8 = 0;
      in_x8[1] = 0;
      in_x8[2] = 0;
      return;
    }
    puVar5 = *(undefined1 **)(in_x0 + 0x10);
    puVar6 = *(undefined1 **)(in_x0 + 0x20);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar7 = (long)puVar6 - (long)puVar5;
    if (0xffffffffffffffef < uVar7) {
LAB_001149c8:
      this = (__hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
              *)std::__basic_string_common<true>::__throw_length_error();
      if (*(long *)(this + 0x18) != 0) {
        __hash_table<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::__unordered_map_hasher<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::hash<oculus::internal::CameraMuxModeConsumer>,true>,std::__unordered_map_equal<oculus::internal::CameraMuxModeConsumer,std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>,std::equal_to<oculus::internal::CameraMuxModeConsumer>,true>,std::allocator<std::__hash_value_type<oculus::internal::CameraMuxModeConsumer,std::vector<OVR::Sensors::FrameType,std::allocator<OVR::Sensors::FrameType>>>>>
        ::__deallocate_node(this,*(__hash_node_base **)(this + 0x10));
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
    if (uVar7 < 0x17) {
      puVar3 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar7 << 1);
    }
    else {
      uVar4 = uVar7 + 0x10 & 0xfffffffffffffff0;
      puVar3 = (undefined1 *)operator_new(uVar4);
      in_x8[1] = uVar7;
      in_x8[2] = (ulong)puVar3;
      *in_x8 = uVar4 | 1;
    }
    for (; puVar5 != puVar6; puVar5 = puVar5 + 1) {
      *puVar3 = *puVar5;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    puVar6 = *(undefined1 **)(in_x0 + 0x30);
    puVar5 = *(undefined1 **)(in_x0 + 0x58);
    if (*(undefined1 **)(in_x0 + 0x58) < puVar6) {
      *(undefined1 **)(in_x0 + 0x58) = puVar6;
      puVar5 = puVar6;
    }
    puVar6 = *(undefined1 **)(in_x0 + 0x28);
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
    uVar7 = (long)puVar5 - (long)puVar6;
    if (0xffffffffffffffef < uVar7) goto LAB_001149c8;
    if (uVar7 < 0x17) {
      puVar3 = (undefined1 *)((long)in_x8 + 1);
      *(char *)in_x8 = (char)((int)uVar7 << 1);
    }
    else {
      uVar4 = uVar7 + 0x10 & 0xfffffffffffffff0;
      puVar3 = (undefined1 *)operator_new(uVar4);
      in_x8[1] = uVar7;
      in_x8[2] = (ulong)puVar3;
      *in_x8 = uVar4 | 1;
    }
    for (; puVar6 != puVar5; puVar6 = puVar6 + 1) {
      *puVar3 = *puVar6;
      puVar3 = puVar3 + 1;
    }
  }
  *puVar3 = 0;
  return;
}


// ==== 001149d0  clear  size=84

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


// ==== 00114a24  clear  size=100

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


// ==== 00114a88  find<oculus::internal::CameraMuxModeConsumer>  size=180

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
           *this,CameraMuxModeConsumer *param_1)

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
    uVar3 = (ulong)*(int *)param_1;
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
            if ((int)plVar5[2] == *(int *)param_1) {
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


// ==== 00114b3c  find<OVR::Sensors::FrameType>  size=180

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
           *this,FrameType *param_1)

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
    uVar1 = *(uint *)param_1;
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

